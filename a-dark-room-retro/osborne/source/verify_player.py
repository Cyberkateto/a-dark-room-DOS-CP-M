import json,queue,time,types,tkinter as tk,hashlib
from PIL import ImageTk
from verify import Machine,SYMS,OUT
from player import Player,Console,make_glyphs,render_frame

def main():
 machine=Machine().run().run();terminal=Console();terminal.feed(machine.console);machine.console.clear()
 driver=Player.__new__(Player);driver.closing=False;driver.keys=queue.Queue()
 events=[('Return','\r'),('Down',''),('Return','\r'),('Right',''),('Left',''),('BackSpace','\b'),('Up',''),('Tab','\t'),('Left',''),('Return','\r'),('F1',''),('Down',''),('Down',''),('Return','\r'),('Escape','\x1b'),('BackSpace','\b'),('BackSpace','\b')]
 observed=[]
 for i,(keysym,char) in enumerate(events):
  assert driver.key(types.SimpleNamespace(keysym=keysym,char=char))=='break'
  key,queued_at=driver.keys.get_nowait();machine.clock+=1;machine.run(key=key)
  data=bytes(machine.console);machine.console.clear()
  for value in data:terminal.feed(bytes([value]))
  expected=bytes(v&127 for v in machine.mem[SYMS['screen']:SYMS['screen']+1248]);assert bytes(terminal.cells)==expected,(i,keysym)
  observed.append({'key':keysym,'byte':key,'view':machine.read('view',1),'selected':machine.read('selected'),'tab_focus':machine.read('tabfocus',1),'tools':machine.read('help',1)})
  if i==0:assert machine.state('game.fire.value')==3
  if i==2:assert machine.read('view',1)==2 and machine.read('tabfocus',1)==1
  if i==3:assert machine.read('view',1)==3
  if i==4:assert machine.read('view',1)==2
  if i==5:assert machine.read('view',1)==0
  if i==7:assert machine.read('view',1)==1 and '[FOR]' in machine.screen().splitlines()[1]
  if i==9:assert machine.read('tabfocus',1)==0
  if i==10:assert machine.read('help',1)==1
  if i in [13,14]:assert machine.read('help',1)==2
  if i==16:assert machine.read('help',1)==0
 root=tk.Tk();root.withdraw();frame=render_frame(terminal.cells,make_glyphs());photo=ImageTk.PhotoImage(frame,master=root)
 actual=ImageTk.getimage(photo).convert('RGB');colors=actual.getcolors(3)
 assert {color for count,color in colors}=={(0,0,0),(102,255,102)},colors
 actual.save(OUT/'verification/player-fixed-frame.png');root.destroy()
 report={'pass':True,'game_sha256':hashlib.sha256((OUT/'game/DARK.COM').read_bytes()).hexdigest(),'keyboard_events':len(events),'matched_cells':len(events)*1248,'tk_foreground':[102,255,102],'keys':observed}
 (OUT/'verification/player-input-render.json').write_text(json.dumps(report,indent=2));print(json.dumps(report))
if __name__=='__main__':main()
