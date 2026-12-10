import pathlib,sys,re,struct,json
OUT=pathlib.Path(__file__).resolve().parents[1]
ROOT=OUT.parent
from unicorn import Uc,UC_ARCH_X86,UC_MODE_16,UC_HOOK_INTR,UC_HOOK_CODE
from unicorn.x86_const import *
COM=(OUT/'game/DARK.COM').read_bytes()
RAW=(ROOT/'build/t1100.raw').read_bytes()
LISTING=(ROOT/'build/t1100.lst').read_text().splitlines()
SYMS={};pending=[];base=0x180
for line in LISTING:
 source=line[40:].strip()
 if source.startswith('section .bss'):base=0x180+((len(RAW)+3)//4)*4
 m=re.match(r'([A-Za-z_]\w*):$',source)
 if m:pending.append(m[1])
 m=re.match(r'\s*\d+ ([0-9A-F]{8}) ',line)
 if not m:continue
 addr=base+int(m[1],16)
 for label in pending:SYMS[label]=addr
 pending=[]
 m=re.match(r'([A-Za-z_]\w*) (?:db|dw|dd|resb|resw)\b',source)
 if m:SYMS[m[1]]=addr
aliases=[]
for line in LISTING:
 m=re.match(r'(\w+) equ (\w+)$',line[40:].strip())
 if m:aliases.append(m.groups())
for _ in range(5):
 for a,b in aliases:
  if b in SYMS:SYMS[a]=SYMS[b]
STATES=json.loads((OUT/'verification/compiled.json').read_text())['states']
class Machine:
 def __init__(self):
  self.u=Uc(UC_ARCH_X86,UC_MODE_16);self.u.mem_map(0,0x200000);self.linear=0x10000
  for r in ['CS','DS','ES','SS']:self.reg(r,0x1000)
  self.reg('SP',0xfffe);self.reg('IP',0x100);self.reg('EFLAGS',2)
  self.u.mem_write(self.linear+2,struct.pack('<H',0x4000));self.u.mem_write(self.linear+0x100,COM)
  self.files={'A:\\DARK.DAT':(OUT/'game/DARK.DAT').read_bytes()};self.handles={};self.queue=[];self.clock=0;self.pause=False;self.exit=None
  self.u.hook_add(UC_HOOK_INTR,self.interrupt)
  self.u.hook_add(UC_HOOK_CODE,self.stop,None,self.linear+SYMS['loop_main'],self.linear+SYMS['loop_main'])
 def reg(self,k,v=None):
  r=globals()['UC_X86_REG_'+k.upper()]
  if v is None:return self.u.reg_read(r)
  self.u.reg_write(r,v)
 def stop(self,u,a,s,d):
  if self.pause and not self.queue:self.u.emu_stop()
  self.pause=True
 def flag(self,n,on):self.reg('EFLAGS',(self.reg('EFLAGS')|n)if on else(self.reg('EFLAGS')&~n))
 def string(self,seg,off,term=0):
  a=bytearray()
  for i in range(1024):
   c=self.u.mem_read((seg<<4)+off+i,1)[0]
   if c==term:break
   a.append(c)
  return a.decode('ascii')
 def interrupt(self,u,n,d):
  ax=self.reg('AX');ah=ax>>8;al=ax&255
  if n==0x10:
   if ah==15:self.reg('AX',0x5003)
   return
  if n==0x1a:self.reg('DX',self.clock&65535);self.reg('CX',self.clock>>16);return
  if n==0x16:
   if ah==1:
    self.flag(64,not self.queue)
    if self.queue:self.reg('AX',self.queue[0])
   else:self.reg('AX',self.queue.pop(0))
   return
  assert n==0x21,(n,ax)
  bx=self.reg('BX');cx=self.reg('CX');dx=self.reg('DX');ds=self.reg('DS');self.flag(1,False)
  if ah in [0x3d,0x3c]:
   name=self.string(ds,dx)
   if ah==0x3c:self.files[name]=b''
   if name not in self.files:self.flag(1,True);self.reg('AX',2);return
   h=max([4,*self.handles])+1;self.handles[h]=[name,0];self.reg('AX',h)
  elif ah==0x3f:
   name,p=self.handles[bx];b=self.files[name][p:p+cx];self.u.mem_write((ds<<4)+dx,b);self.handles[bx][1]+=len(b);self.reg('AX',len(b))
  elif ah==0x40:
   name,p=self.handles[bx];b=bytes(self.u.mem_read((ds<<4)+dx,cx));self.files[name]=self.files[name][:p]+b+self.files[name][p+cx:];self.handles[bx][1]+=cx;self.reg('AX',cx)
  elif ah==0x3e:del self.handles[bx]
  elif ah==0x42:
   p=(cx<<16)|dx;self.handles[bx][1]=p;self.reg('AX',p&65535);self.reg('DX',p>>16)
  elif ah==9:print(self.string(ds,dx,36))
  elif ah==0x4c:self.exit=al;u.emu_stop()
  else:raise AssertionError(('DOS',hex(ax)))
 def run(self,key=None,secs=0):
  self.pause=False
  self.clock+=secs*18
  if key is not None:self.queue.append(ord(key)if isinstance(key,str)else key)
  self.u.emu_start(self.linear+self.reg('IP'),0x200000,count=3000000)
  assert self.exit is not None or self.reg('IP')==SYMS['loop_main'],('instruction budget exhausted',hex(self.reg('IP')))
  return self
 def read(self,k,n=2):return int.from_bytes(self.u.mem_read(self.linear+SYMS[k],n),'little')
 def write(self,k,v,n=2):self.u.mem_write(self.linear+SYMS[k],v.to_bytes(n,'little'))
 def state(self,k,v=None):
  p=self.linear+SYMS['vars']+STATES.index(k)*4
  if v is not None:self.u.mem_write(p,(v&0xffffffff).to_bytes(4,'little'))
  return int.from_bytes(self.u.mem_read(p,4),'little')
 def call(self,k,**regs):
  for a,v in regs.items():self.reg(a,v)
  old=self.reg('IP');sp=self.reg('SP')-2;self.reg('SP',sp);self.u.mem_write(self.linear+sp,struct.pack('<H',SYMS['loop_main']))
  self.u.emu_start(self.linear+SYMS[k],self.linear+SYMS['loop_main'],count=3000000)
  assert self.reg('IP')==SYMS['loop_main'],(k,'instruction budget exhausted',hex(self.reg('IP')))
  self.reg('IP',old)
  assert self.reg('DS')==0x1000,(k,'DS',hex(self.reg('DS')))
  return self.reg('AX')
 def screen(self):return '\n'.join(bytes(c&127 for c in self.u.mem_read(self.linear+SYMS['screen']+r*80,80)).decode('ascii')for r in range(25))
def suite():
 results=[]
 def check(n,fn):
  fn();results.append({'name':n,'pass':True});print('PASS',n)
 def opening():
  m=Machine().run().run('\r');assert m.state('game.fire.value')==3
  for i in range(121):m.run(secs=1)
  assert m.state('game.builder.level')==4
  assert m.read('forest',1)==1
  assert m.state('game.temperature.value')==3
 check('opening through builder recovery',opening)
 def economy():
  m=Machine().run();m.state('game.population',4);m.call('income');assert m.state('stores.wood')==4
  m.state('game.workers.hunter',2);m.call('income');assert m.state('stores.fur')==1;assert m.state('stores.meat')==1
 check('gatherers and fractional hunter income',economy)
 def costs():
  m=Machine().run();m.state('stores.wood',1000);m.call('craft',bx=SYMS['craft_0']);assert m.state('stores.wood')==990
  m.call('craft',bx=SYMS['craft_0']);assert m.state('stores.wood')==970
 check('escalating trap construction costs',costs)
 def saves():
  m=Machine().run();m.state('stores.wood',70000);m.call('save_game');m.state('stores.wood',0);m.call('load_game');assert m.state('stores.wood')==70000
 check('save load preserves 32 bit resources',saves)
 def world():
  m=Machine().run();m.state('stores.cured meat',10);m.state('outfit.cured meat',10);m.call('embark');assert m.read('view',1)==9
  assert m.u.mem_read(m.linear+SYMS['map']+1860,1)==b'A';assert m.read('water')==10
  m.write('posx',31);m.call('move_world');assert m.read('water')==9
  m.call('die');assert m.read('view',1)==0;assert m.state('outfit.cured meat')==0
 check('world generation travel and death rollback',world)
 def scenes():
  info=json.loads((OUT/'verification/compiled.json').read_text())
  for scene in info['sceneList']:
   m=Machine().run();m.state('game.population',80);m.state('game.buildings.trap',5);m.write('view',9,1)
   try:
    m.call('start_scene',si=SYMS[scene['label']]);m.call('draw')
    assert m.read('scene')==SYMS[scene['label']]
    assert m.reg('SP')==0xfffe
   except Exception as e:raise AssertionError((scene,str(e)))from e
 check('all 273 scene entry callbacks and menus',scenes)
 def endings():
  m=Machine().run();m.state('game.spaceShip.hull',50);m.call('liftoff')
  for i in range(60):m.call('space_tick')
  assert m.read('view',1)==12
 check('launch ascent and ending transition',endings)
 def tools_back():
  m=Machine().run().run(0x5000)
  original=m.read('selected')
  m.run(0x3b00);assert m.read('help',1)==1
  m.run(0x5000).run(0x5000).run('\r');assert m.read('help',1)==2
  m.run(0x011b);assert m.read('help',1)==2 and m.exit is None
  m.run(0x0e08);assert m.read('help',1)==1 and m.read('selected')==2
  m.run(0x0e08);assert m.read('help',1)==0 and m.read('selected')==original
  m.run(0x3b00).run(secs=10);assert m.read('seconds')==0
 check('Tools Controls Backspace unwinds and restores focus; Esc stays inert',tools_back)
 def page_back():
  m=Machine().run();m.run(0x5000).run('\r');assert m.read('view',1)==2
  m.run(0x0e08);assert m.read('view',1)==0 and m.read('selected')==1
  m.write('forest',1,1);m.run('\t').run('\r');assert m.read('view',1)==1
  m.run(0x5000).run('\r');assert m.read('view',1)==4
  m.run(0x0e08);assert m.read('view',1)==1 and m.read('selected')==1
  m.run(0x0e08);assert m.read('view',1)==0
 check('nested build and worker pages return to their actual parent',page_back)
 def pack_back():
  m=Machine().run();m.state('stores.cured meat',10);m.state('outfit.cured meat',10);m.call('embark');m.call('draw')
  for i in range(3):
   m.run('\t');assert m.read('view',1)==10
   m.run('\t'if i%2 else 0x0e08);assert m.read('view',1)==9
  assert m.read('posx')==30 and m.read('posy')==30
  m.run(0x3e00);assert m.read('view',1)==9
 check('Tab remains pack toggle; Backspace returns to map without launching ship',pack_back)
 def cooldowns():
  m=Machine().run().run('\r')
  row=m.screen().splitlines()[4];assert '[##########]'in row and '10s'in row
  fire=m.state('game.fire.value');m.run('\r');assert m.state('game.fire.value')==fire
  for i in range(5):m.run(secs=1)
  assert '[#####-----]'in m.screen().splitlines()[4]
  for i in range(5):m.run(secs=1)
  assert '[----------] READY'in m.screen().splitlines()[4]
  m.run('\r');assert m.state('game.fire.value')==4
 check('fire cooldown shrinks right to left through half to ready; blocks reactivation',cooldowns)
 def weapon_cooldown():
  m=Machine().run();m.write('view',9,1)
  scenes=json.loads((OUT/'verification/compiled.json').read_text())['sceneList']
  scene=next(SYMS[s['label']]for s in scenes if int.from_bytes(m.u.mem_read(m.linear+SYMS[s['label']]+6,2),'little')==1)
  m.call('start_scene',si=scene);m.write('enemyhp',100);m.write('hp',50)
  m.state('outfit.rifle',1);m.state('outfit.bullets',2);m.call('draw')
  entries=[struct.unpack('<4H',m.u.mem_read(m.linear+SYMS['actions']+i*8,8))for i in range(m.read('actioncount'))]
  idx=next(i for i,a in enumerate(entries)if a[0]==11 and a[1]==SYMS['weapon_table']+5*12)
  m.write('selected',idx);m.run('\r');assert m.state('outfit.bullets')==1
  m.run('\r');assert m.state('outfit.bullets')==1
  m.clock+=9;m.run();assert '[########--------]'in m.screen().splitlines()[12+idx]
 check('one second weapon cooldown animates between ticks and does not consume twice',weapon_cooldown)
 def tool_save():
  m=Machine().run().run(0x5000).run(0x3b00).run('\r')
  m.run(0x5000).run('\r');assert m.read('help',1)==0 and m.read('selected')==1
 check('Tools save and load preserve underlying menu focus',tool_save)
 def frames():
  m=Machine().run()
  m.write('shipx',40)
  for view in range(14):
   m.write('view',view,1);m.write('scene',0);m.write('help',0,1);m.call('draw')
   assert all(len(row)==80 for row in m.screen().splitlines())
   for row in [0,24]:assert all(b&128 for b in m.u.mem_read(m.linear+SYMS['screen']+row*80,80))
   for row in range(2,24):
    s=m.screen().splitlines()[row];assert s[0]in '+|' and s[79]in '+|',(view,row,s)
 check('all pages retain 80 columns, borders and monochrome inverse header/footer',frames)
 def history_roundtrip():
  m=Machine().run()
  for i in range(300):
   m.u.mem_write(m.linear+SYMS['textbuf'],('EVENT %03d history test'%i).encode()+b'\0')
   m.call('message',si=SYMS['textbuf'])
  assert m.read('historycount')==256
  m.call('history_fetch',ax=0);assert m.string(0x1000,SYMS['textbuf']).startswith('EVENT 044')
  m.call('history_fetch',ax=255);assert m.string(0x1000,SYMS['textbuf']).startswith('EVENT 299')
  m.call('save_game');assert len(m.files['A:\\DARK.LOG'])==20492
  n=Machine();n.files.update(m.files);n.run()
  assert n.read('historycount')==256
  n.call('history_fetch',ax=255);assert n.string(0x1000,SYMS['textbuf']).startswith('EVENT 299')
  for i in range(9):n.run('\t')
  assert n.read('view',1)==13 and n.read('tabfocus',1)==1
  n.run('\r').run(0x4800);assert n.read('logskip')==1
  for i in range(260):n.run(0x4800)
  assert n.read('logskip')==237
  for i in range(260):n.run(0x5000)
  assert n.read('logskip')==0
 check('256 line history ring survives floppy save/load and scrolls within bounds',history_roundtrip)
 def wrapping_and_split():
  m=Machine().run()
  text='A carefully preserved message with enough words to exceed seventy six columns. '*3
  m.u.mem_write(m.linear+SYMS['textbuf'],text.encode()+b'\0');m.call('message',si=SYMS['textbuf'])
  lines=[]
  for i in range(1,m.read('historycount')):
   m.call('history_fetch',ax=i);line=m.string(0x1000,SYMS['textbuf']);assert len(line)<=76;lines.append(line)
  assert ' '.join(' '.join(lines).split())==' '.join(text.split())
  m.call('draw');screen=m.screen().splitlines()
  assert all(screen[r][53]in '+|'for r in range(2,24))
  assert any('carefully'in screen[r][55:78]for r in range(4,24))
  assert not any('carefully'in screen[r][:53]for r in range(4,24))
  assert all(len(screen[r][55:78])==23 for r in range(4,24))
 check('messages wrap without loss; Events stays inside the right third',wrapping_and_split)
 def tab_arrows():
  m=Machine().run().run('\t');assert m.read('view',1)==1
  m.run(0x4d00);assert m.read('view',1)==2
  m.run(0x4b00);assert m.read('view',1)==1
  m.run(0x4b00);assert m.read('view',1)==0
  m.run(0x4b00);assert m.read('view',1)==13
  m.run(0x4d00);assert m.read('view',1)==0
  m.run(0x5000);assert m.read('tabfocus',1)==0
  before=m.state('game.fire.value');m.run(0x4d00);assert m.state('game.fire.value')==before
 check('Tab plus Left/Right switches tabs with wraparound; Down restores action focus',tab_arrows)
 def floppy_paths_and_bad_history():
  m=Machine().run();m.call('save_game')
  assert set(m.files)=={'A:\\DARK.DAT','A:\\DARK.SAV','A:\\DARK.LOG'}
  m.state('stores.wood',123);bad=bytearray(m.files['A:\\DARK.LOG']);struct.pack_into('<H',bad,6,257);m.files['A:\\DARK.LOG']=bytes(bad)
  m.call('load_history');assert m.read('historycount')==0 and m.state('stores.wood')==123
  assert SYMS['sidebuf']+460<0xfc00
 check('all persistent files target floppy A; invalid history cannot change game state',floppy_paths_and_bad_history)
 def dialogue():
  m=Machine().run()
  raw=json.loads((ROOT/'assets/dialogue.json').read_text(encoding='ascii'))
  assert len(raw)==584
  for i,expected in enumerate(raw):
   m.call('get_text',ax=i)
   assert m.string(0x1000,SYMS['textbuf'])==expected,(i,expected)
 check('all 584 dialogue records decode byte-for-byte',dialogue)
 (OUT/'verification/runtime-tests.json').write_text(json.dumps(results,indent=2))
 print('TOTAL',len(results))
if __name__=='__main__':suite()
