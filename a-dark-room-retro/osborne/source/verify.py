from pathlib import Path
import sys,re,json,struct,time,hashlib
P=Path(__file__).resolve().parent;OUT=P.parent;ROOT=OUT.parent;T1100=ROOT/'t1100'
DIALOGUE=[text.encode('ascii') for text in json.loads((ROOT/'assets/dialogue.json').read_text(encoding='ascii'))]
import z80
SYMS={m[1]:int(m[2],16) for m in re.finditer(r'(?m)^(\w+): EQU 0x([0-9A-Fa-f]+)',(OUT/'verification/DARK.SYM').read_text())}
STATES=json.loads((T1100/'verification/compiled.json').read_text())['states']
class Machine:
 def __init__(self,files=None):
  self.m=z80.Z80Machine();self.mem=self.m.memory
  self.m.set_memory_block(0x100,(OUT/'game/DARK.COM').read_bytes())
  self.putw(6,0xe000);self.m.pc=0x100;self.m.sp=0xeff0
  self.files={'DARK.DAT':(OUT/'game/DARK.DAT').read_bytes()};self.files.update(files or {})
  self.queue=[];self.console=bytearray();self.dma=0x80;self.exit=False;self.clock=0
  self.bank=1;self.vblank=False
  self.m.set_output_callback(self.port_write)
  self.m.set_read_callback(self.hardware_read)
  self.m.mark_addr(0x2c00,self.m.READ_MARK);self.m.mark_addr(0x2c01,self.m.READ_MARK)
  self.m.set_breakpoint(5);self.m.set_breakpoint(0);self.m.set_breakpoint(SYMS['os_ticks']);self.m.set_breakpoint(0xf200)
 def port_write(self,port,value):
  if port&3 in [0,1]:self.bank=port&3
 def hardware_read(self,p):
  if self.bank==0:
   if p==0x2c01:return 128 if self.vblank else 0
   if p==0x2c00:self.vblank=False;return 0
  return self.mem[p]
 def word(self,p):return self.mem[p]|self.mem[p+1]<<8
 def putw(self,p,v):self.mem[p]=v&255;self.mem[p+1]=v>>8&255
 def read(self,k,n=2):return int.from_bytes(self.mem[SYMS[k]:SYMS[k]+n],'little')
 def write(self,k,v,n=2):self.mem[SYMS[k]:SYMS[k]+n]=int(v).to_bytes(n,'little')
 def reg(self,k,v=None):
  p=SYMS['vregs']+{'ax':0,'bx':2,'cx':4,'dx':6,'si':8,'di':10,'bp':12}[k]
  if v is None:return self.word(p)
  self.putw(p,v)
 def state(self,k,v=None):
  p=SYMS['vars']+STATES.index(k)*4
  if v is None:return int.from_bytes(self.mem[p:p+4],'little')
  self.mem[p:p+4]=(v&0xffffffff).to_bytes(4,'little')
 def string(self,p):
  b=bytearray()
  while self.mem[p] and len(b)<2048:b.append(self.mem[p]);p+=1
  return b.decode('ascii')
 def bdos(self):
  n=self.m.c;p=self.m.de;a=0
  if n==2:self.console.append(self.m.e)
  elif n==6:
   a=self.queue.pop(0) if self.queue else 0
  elif n==9:
   while self.mem[p]!=36:self.console.append(self.mem[p]);p+=1
  elif n==26:self.dma=p
  elif n in [15,16,19,22,33,34]:
   name=bytes(self.mem[p+1:p+9]).decode().rstrip()+'.'+bytes(self.mem[p+9:p+12]).decode().rstrip()
   if n==15:a=0 if name in self.files else 255
   elif n==16:a=0
   elif n==19:self.files.pop(name,None)
   elif n==22:self.files[name]=b''
   else:
    r=int.from_bytes(self.mem[p+33:p+36],'little');off=r*128
    if n==33:
     b=self.files.get(name,b'')[off:off+128];a=0 if b else 1
     if b:self.mem[self.dma:self.dma+128]=b.ljust(128,b'\0')
    else:
     b=self.files.get(name,b'').ljust(off,b'\0');self.files[name]=b[:off]+bytes(self.mem[self.dma:self.dma+128])+b[off+128:]
  else:raise AssertionError(('BDOS',n,hex(p)))
  self.m.a=a;self.m.pc=self.word(self.m.sp);self.m.sp=(self.m.sp+2)&65535
 def execute(self,stop,limit=200000000):
  ticks=0
  while ticks<limit:
   self.m.ticks_to_stop=500000
   event=self.m.run();ticks+=500000-self.m.ticks_to_stop
   if self.m.pc==5:self.bdos();continue
   if self.m.pc==0:self.exit=True;return
   if self.m.pc==stop:return
   if self.m.pc==0xf200:raise AssertionError('unexpected native stop')
  raise AssertionError(('timeout',hex(self.m.pc),hex(self.m.iy),self.reg('ax'),self.reg('cx')))
 def run(self,key=None,secs=0):
  if key is not None:self.queue.append(ord(key) if isinstance(key,str) else key)
  self.clock+=secs*18
  if self.m.pc!=0x100:self.write('os_clock',self.clock&65535)
  if self.m.pc==SYMS['os_ticks']:
   self.m.clear_breakpoint(SYMS['os_ticks']);self.m.ticks_to_stop=1;self.m.run();self.m.set_breakpoint(SYMS['os_ticks'])
  self.execute(SYMS['os_ticks'])
  return self
 def call(self,k,**regs):
  for r,v in regs.items():self.reg(r,v)
  old=(self.m.pc,self.m.iy,self.m.sp,self.read('v_sp'),self.read('macro_sp'))
  stacks=(bytes(self.mem[SYMS['v_stack']:SYMS['v_stack_end']]),bytes(self.mem[SYMS['macro_stack']:SYMS['macro_stack']+128]))
  self.m.clear_breakpoint(SYMS['os_ticks'])
  self.mem[0xf100:0xf103]=bytes([40,0,0xf2])
  sp=SYMS['v_stack_end']-2;self.putw(sp,0xf100);self.write('v_sp',sp)
  self.m.pc=SYMS['v_next'];self.m.iy=SYMS[k];self.m.sp=0xeef0
  self.execute(0xf200)
  assert not self.exit,(k,'exit',self.console[-100:])
  self.m.pc,self.m.iy,self.m.sp=old[:3];self.write('v_sp',old[3]);self.write('macro_sp',old[4]);self.m.set_breakpoint(SYMS['os_ticks'])
  self.mem[SYMS['v_stack']:SYMS['v_stack_end']]=stacks[0];self.mem[SYMS['macro_stack']:SYMS['macro_stack']+128]=stacks[1]
  return self.reg('ax')
 def screen(self):return '\n'.join(bytes(v&127 for v in self.mem[SYMS['screen']+r*52:SYMS['screen']+(r+1)*52]).decode('ascii') for r in range(24))
 def native(self,k):
  SYMS['test_native']=0xf300;self.mem[0xf300:0xf304]=bytes([40,SYMS[k]&255,SYMS[k]>>8,29]);return self.call('test_native')
def smoke():
 m=Machine().run().run();print('boot',m.exit,m.read('historycount'));print(m.screen())
 assert not m.exit
 m.run('\r');print('fire',m.state('game.fire.value'))
 assert m.state('game.fire.value')==3
 for i in range(121):m.run(secs=1)
 print('builder',m.state('game.builder.level'),'seconds',m.read('seconds'))
 assert m.state('game.builder.level')==4
 m.call('save_game');print('files',{k:len(v) for k,v in m.files.items()})
def suite():
 results=[]
 def check(name,fn):
  t=time.monotonic();fn();results.append({'name':name,'pass':True,'seconds':round(time.monotonic()-t,3)});print('PASS',name,flush=True)
 def boot():
  m=Machine().run().run().run('\r');assert m.state('game.fire.value')==3
  for i in range(121):m.run(secs=1)
  assert m.state('game.builder.level')==4 and m.read('forest',1)==1
 check('opening and builder recovery',boot)
 def texts():
  raw=DIALOGUE
  m=Machine().run()
  for i,s in enumerate(raw):
   m.call('get_text',ax=i);assert m.string(SYMS['textbuf']).encode()==s,(i,m.string(SYMS['textbuf']),s)
 check('all 584 texts decode without changes',texts)
 def economy():
  m=Machine().run();m.state('game.population',4);m.call('income');assert m.state('stores.wood')==4
  m.state('game.workers.hunter',2);m.call('income');assert m.state('stores.fur')==1 and m.state('stores.meat')==1
  m.state('stores.wood',1000);m.call('craft',bx=SYMS['craft_0']);assert m.state('stores.wood')==990
  m.call('craft',bx=SYMS['craft_0']);assert m.state('stores.wood')==970
 check('income fractions and escalating crafting costs',economy)
 def saves():
  m=Machine().run();m.state('stores.wood',70000);m.call('save_game');m.state('stores.wood',0);m.call('load_game');assert m.state('stores.wood')==70000
  n=Machine(m.files).run();assert n.state('stores.wood')==70000 and n.read('historycount')==m.read('historycount')
 check('32 bit resources and history survive fresh process load',saves)
 def world():
  m=Machine().run();m.state('stores.cured meat',10);m.state('outfit.cured meat',10);m.call('embark');assert m.read('view',1)==9 and m.read('water')==10
  assert m.mem[SYMS['map']+1860]==65
  original=bytes(m.mem[SYMS['map']:SYMS['map']+4653]);m.write('posx',31);m.call('move_world');assert m.read('water')==9
  m.call('die');assert m.read('view',1)==0 and m.state('outfit.cured meat')==0
  assert bytes(m.mem[SYMS['map']:SYMS['map']+4653])==original
 check('61 by 61 world exploration and exact death rollback',world)
 def scenes():
  info=json.loads((T1100/'verification/compiled.json').read_text())
  m=Machine().run();base=bytes(m.mem[SYMS['bss']:SYMS['program_end']]);files=dict(m.files)
  for sc in info['sceneList']:
   m.mem[SYMS['bss']:SYMS['program_end']]=base;m.files=dict(files)
   m.state('game.population',80);m.state('game.buildings.trap',5);m.write('view',9,1)
   try:
    m.call('start_scene',si=SYMS[sc['label']]);m.call('draw')
    assert m.read('scene')==SYMS[sc['label']]
    assert m.read('actioncount')<=64
   except Exception as e:raise AssertionError((sc,str(e))) from e
 check('all 273 scene callbacks and action menus',scenes)
 def history():
  m=Machine().run()
  raw=DIALOGUE;ids=[i for i,s in enumerate(raw) if 0<len(s)<=39 and b'\n' not in s]
  for i in range(300):
   m.call('log_text',ax=ids[i%len(ids)])
  assert m.read('historycount')==256
  m.call('history_fetch',ax=0);assert m.string(SYMS['textbuf']).encode()==raw[ids[44%len(ids)]]
  m.call('history_fetch',ax=255);assert m.string(SYMS['textbuf']).encode()==raw[ids[299%len(ids)]]
  m.call('save_game');saved=dict(m.files);m.call('log_text',ax=ids[1]);m.call('load_game');m.call('history_fetch',ax=255);assert m.string(SYMS['textbuf']).encode()==raw[ids[299%len(ids)]]
  n=Machine(saved).run();n.call('history_fetch',ax=255);assert n.string(SYMS['textbuf']).encode()==raw[ids[299%len(ids)]]
  assert SYMS['saveend']-SYMS['history_ring']==1024
 check('256 reference entries wrap reload and restore exact saved history',history)
 def navigation():
  m=Machine().run().run().run('T');assert m.read('help',1)==1
  m.run(10).run(10).run('\r');assert m.read('help',1)==2
  m.run(27);assert m.read('help',1)==2
  m.run(127);assert m.read('help',1)==1
  m.run(127);assert m.read('help',1)==0
  m.run('\t');assert m.read('view',1)==1 and m.read('tabfocus',1)==1
  m.run(12);assert m.read('view',1)==2
  m.run(19);assert m.read('view',1)==1
 check('Tools Backspace return and Tab plus arrows',navigation)
 def cooldown():
  m=Machine().run().run().run('\r');m.call('draw');assert '[#####]' in m.screen()
  for i in range(5):m.run(secs=1)
  m.call('draw');assert '[##---]' in m.screen(),m.screen()
  for i in range(5):m.run(secs=1)
  m.call('draw');assert '[-----]' in m.screen()
 check('right to left cooldown fill and readiness',cooldown)
 def ending():
  m=Machine().run();m.state('game.spaceShip.hull',50);m.call('liftoff')
  for i in range(60):m.call('space_tick')
  assert m.read('view',1)==12
 check('ship ascent reaches ending',ending)
 def tables():
  source=(T1100/'source/DATA.INC').read_text();m=Machine().run()
  for label,fields in re.findall(r'(?m)^((?:scene|button)_\d+):\ndw ([^\n]+)',source):
   expected=[int(v) if re.fullmatch(r'-?\d+',v) else SYMS[v] for v in fields.split(',')]
   if label.startswith('scene_'):m.reg('si',SYMS[label]);m.native('os_scene_unpack');p=SYMS['active_scene']
   else:m.reg('di',SYMS[label]);m.native('os_button_unpack');p=SYMS['active_button']
   actual=struct.unpack('<'+'H'*len(expected),m.mem[p:p+len(expected)*2]);assert list(actual)==[v&65535 for v in expected],(label,expected,actual)
 check('all 273 scene and 460 choice records match original fields',tables)
 def checkpoint():
  m=Machine().run();m.state('outfit.cured meat',20);m.state('stores.cured meat',20);m.call('embark')
  snapshot=bytes(m.mem[SYMS['map']:SYMS['map']+4653]);m.write('posx',31);m.call('move_world');m.call('save_game')
  m.mem[SYMS['map']+100]=65;m.call('embark');m.call('load_game');m.call('die');assert bytes(m.mem[SYMS['map']:SYMS['map']+4653])==snapshot
 check('save embeds its own exploration checkpoint across later expeditions',checkpoint)
 def badsave():
  m=Machine().run();m.call('save_game');original=m.files['DARK.SAV'];m.state('stores.wood',123456)
  for data in [original[:128],bytes([0])*128,original[:10]+bytes([original[10]^55])+original[11:]]:
   m.files['DARK.SAV']=data;m.call('load_game');assert m.state('stores.wood')==123456
 check('truncated corrupt and incompatible saves preserve live state',badsave)
 def raw_save():
  m=Machine().run();start=SYMS['savestart'];length=SYMS['saveend']-start
  image=bytes(255 if i%2 else 17 for i in range(length));m.mem[start:start+length]=image;m.call('save_game');image=bytes(m.mem[start:start+length])
  assert len(m.files['DARK.SAV'])<=((length+8+127)//128)*128
  assert m.files['DARK.SAV'][5]&128
  m.mem[start:start+length]=bytes(length);m.native('os_load')
  assert bytes(m.mem[start:start+length])==image
 check('incompressible data falls back to raw bounded storage',raw_save)
 def arithmetic():
  import random
  r=random.Random(567)
  m=Machine().run()
  for i in range(150):
   a=r.randrange(2**32);b=r.randrange(2**32);m.call('mul32',ax=a&65535,dx=a>>16,bx=b&65535,cx=b>>16)
   assert m.reg('ax')|(m.reg('dx')<<16)==(a*b)&0xffffffff,(a,b)
   d=r.randrange(1,65536);m.call('div32small',ax=a&65535,dx=a>>16,bx=d)
   assert m.reg('ax')|(m.reg('dx')<<16)==a//d,(a,d)
 check('150 full width multiplication and division cases',arithmetic)
 def clock():
  m=Machine().run();m.write('os_clock',0);m.write('os_frame_fraction',0,1)
  for i in range(60):m.vblank=True;m.native('os_clock_probe');assert m.bank==1 and not m.vblank
  assert m.read('os_clock')==18
 check('video PIA frame clock advances 18 ticks per 60 frames',clock)
 def bounds():
  m=Machine().run();tail=SYMS['screen']+1248;guard=bytes(m.mem[tail:tail+32])
  for view in range(14):
   m.write('view',view,1);m.write('scene',0);m.call('draw');assert len(m.screen().splitlines())==24 and bytes(m.mem[tail:tail+32])==guard
  m.write('view',9,1)
  for x,y in [(0,0),(60,0),(0,60),(60,60)]:m.write('posx',x);m.write('posy',y);m.call('draw');assert sum(row.count('@') for row in m.screen().splitlines())==1
 check('14 pages and map corners remain within 52 by 24 cells',bounds)
 def badresources():
  m=Machine().run();m.files['DARK.DAT']=m.files['DARK.DAT'][:128];m.call('get_text',ax=583);assert m.string(SYMS['textbuf'])==''
 check('short text files fail without overwriting buffers',badresources)
 def history_texts():
  import textwrap
  m=Machine().run();raw=DIALOGUE
  for i,text in enumerate(raw):
   m.write('historyhead',0);m.write('historycount',0);m.call('log_text',ax=i);lines=[]
   for j in range(m.read('historycount')):m.call('history_fetch',ax=j);lines.append(m.string(SYMS['textbuf']))
   assert ' '.join(' '.join(lines).split())==' '.join(text.decode().split()),(i,lines,text)
 check('all 584 messages reconstruct from lossless history references',history_texts)
 def long_labels():
  m=Machine().run();label=m.string(SYMS['reinforcelabel']);m.write('view',8,1);m.state('features.location.spaceShip',1)
  rows=[]
  for seconds in [0,2,19]:
   m.write('seconds',seconds);m.call('draw');rows.append(m.screen().splitlines()[4]);assert label in m.screen().splitlines()[3],m.screen()
  assert len(set(rows))==1
 check('long selected action labels stay fixed and show a complete caption',long_labels)
 def page_controls():
  m=Machine().run();m.write('help',1,1);m.call('draw');assert 'PAUSED' in m.screen().splitlines()[1] and ' RM ' not in m.screen().splitlines()[1]
  m.write('help',0,1);m.write('view',11,1);m.call('draw');assert 'steer' in m.screen().splitlines()[1] and 'Tab:pack' not in m.screen()
  m.write('view',12,1);m.call('draw');assert 'Q:save+quit' in m.screen().splitlines()[1] and 'MAP / PACK' not in m.screen()
  m.write('view',0,1);m.write('tabfocus',1,1);m.call('start_scene',si=SYMS['scene_0']);m.call('draw');assert m.read('tabfocus',1)==0 and 'EVENT' in m.screen().splitlines()[1]
 check('paused event flight and ending pages show active controls only',page_controls)
 def latest_event():
  m=Machine().run();m.call('message',si=SYMS['popmsg']);m.call('draw');right=' '.join(row[34:50].strip() for row in m.screen().splitlines()[4:23]);assert 'a stranger arrives in the night.' in right,right
 check('right events pane includes the newest final line',latest_event)
 def live_updates():
  from player import Console
  m=Machine().run().run();terminal=Console();terminal.feed(m.console);m.console.clear();frames=0
  keys=[13,None,10,13,8,9,12,12,19,13,ord('T'),10,10,13,8,8,9,19,13,8]
  for i in range(400):
   key=keys[i%len(keys)];m.clock+=2;m.run(key=key)
   output=bytes(m.console);m.console.clear()
   for j in range(0,len(output),7):terminal.feed(output[j:j+7])
   expected=bytes(v&127 for v in m.mem[SYMS['screen']:SYMS['screen']+1248])
   assert bytes(terminal.cells)==expected,('live frame',i,key)
   frames+=1
  assert frames==400
 check('400 live timer and keyboard frames match all 1248 terminal cells',live_updates)
 def loaded_live_updates():
  from player import Console
  original=Machine().run().run();original.call('start_scene',si=SYMS['scene_7']);original.write('view',7,1);original.call('save_game')
  m=Machine(original.files).run().run();terminal=Console();terminal.feed(m.console);m.console.clear()
  for key in [None,ord('T'),10,13,8,ord('L'),None,ord('T'),8]:
   m.clock+=2;m.run(key=key);terminal.feed(m.console);m.console.clear()
   expected=bytes(v&127 for v in m.mem[SYMS['screen']:SYMS['screen']+1248]);assert all(32<=v<127 for v in expected)
   assert bytes(terminal.cells)==expected
 check('loaded active scenes and reloads initialize the entire events pane',loaded_live_updates)
 def focus_routes():
  m=Machine().run().run().run(9);assert m.read('tabfocus',1)==1
  old=m.read('selected');m.run(11);assert m.read('selected')==old
  m.run(12);assert m.read('view',1)==2
  m.run(13);assert m.read('tabfocus',1)==1 and m.read('actioncount')==0
  assert '> ' in m.screen().splitlines()[1] or m.screen().splitlines()[1].startswith('>')
  assert '[BLD]' in m.screen().splitlines()[1]
  m.run(8);assert m.read('view',1)==0
  m.run(10);assert m.read('selected')==1
 check('tabs own arrow keys and empty pages retain visible tab focus',focus_routes)
 def reference_callbacks():
  import importlib.util
  path=T1100/'source/verify.py'
  spec=importlib.util.spec_from_file_location('t1100_reference',path);old=importlib.util.module_from_spec(spec);spec.loader.exec_module(old)
  a=old.Machine().run();b=Machine().run();old_end=old.SYMS['side_dirty']+1;a0=bytes(a.u.mem_read(a.linear+old.SYMS['bss'],old_end-old.SYMS['bss']));b0=bytes(b.mem[SYMS['bss']:SYMS['program_end']])
  cases=[]
  for rich in [False,True]:
   for i in range(76):
    a.u.mem_write(a.linear+old.SYMS['bss'],a0);b.mem[SYMS['bss']:SYMS['program_end']]=b0
    if rich:
     for name in STATES:a.state(name,20);b.state(name,20)
    for game in [a,b]:game.write('seed',12345);game.write('posx',30);game.write('posy',30)
    a.call('cb_'+str(i));b.call('cb_'+str(i))
    expected=bytes(a.u.mem_read(a.linear+old.SYMS['vars'],932));actual=bytes(b.mem[SYMS['vars']:SYMS['vars']+932])
    assert actual==expected,('callback state',i,rich)
    assert (a.reg('AX'),a.reg('DX'))==(b.reg('ax'),b.reg('dx')),('callback result',i,rich)
    cases.append({'callback':'cb_'+str(i),'rich':rich,'state_sha256':hashlib.sha256(expected).hexdigest(),'result':[a.reg('AX'),a.reg('DX')]})
  (OUT/'verification/callbacks-reference.json').write_text(json.dumps(cases,indent=2))
 check('76 callbacks in two states match the T1100 machine code',reference_callbacks)
 (OUT/'verification/runtime-tests.json').write_text(json.dumps(results,indent=2))
 print('TOTAL',len(results))
if __name__=='__main__':suite()
