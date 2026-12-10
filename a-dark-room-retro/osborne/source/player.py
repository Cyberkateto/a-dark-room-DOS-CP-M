from pathlib import Path
import ctypes,hashlib,json,os,queue,sys,threading,time,traceback
import tkinter as tk
from tkinter import messagebox
from PIL import Image,ImageDraw,ImageFont,ImageTk,ImageOps
from verify import Machine,OUT,SYMS

TITLE='A Dark Room - Osborne 1 | Z80 / CP-M 2.2 | 52 x 24'
STATUS=OUT/'verification/player-window.json'
SAVE_NAMES=('DARK.SAV','DARK.BAK')
PHOSPHOR='#66ff66'

def make_glyphs():
 font=ImageFont.truetype('C:/Windows/Fonts/lucon.ttf',10);glyphs={}
 for value in range(32,128):
  glyph=Image.new('L',(8,10),0);draw=ImageDraw.Draw(glyph);draw.fontmode='1';draw.text((1,0),chr(value),font=font,fill=255);glyphs[value]=glyph
 return glyphs

def render_frame(cells,glyphs):
 frame=Image.new('L',(416,240),0)
 for i,value in enumerate(cells):
  if value!=32:frame.paste(glyphs.get(value,glyphs[32]),((i%52)*8,(i//52)*10))
 return ImageOps.colorize(frame.resize((832,480),Image.Resampling.NEAREST),black='#000000',white=PHOSPHOR)

class Console:
 def __init__(self):
  self.cells=bytearray(b' '*1248);self.row=0;self.col=0;self.escape=0
 def feed(self,data):
  for v in data:
   if self.escape==1:
    self.escape=2 if v==61 else 0
   elif self.escape==2:self.row=v-32;self.escape=3
   elif self.escape==3:self.col=v-32;self.escape=0
   elif v==27:self.escape=1
   elif v==26:self.cells[:]=b' '*1248;self.row=self.col=0
   elif v==13:self.col=0
   elif v==10:self.row+=1
   elif 32<=v<128:
    if 0<=self.row<24 and 0<=self.col<52:self.cells[self.row*52+self.col]=v
    self.col+=1

class DesktopMachine(Machine):
 def __init__(self):
  files={name:(OUT/'game'/name).read_bytes() for name in SAVE_NAMES if (OUT/'game'/name).exists()}
  super().__init__(files)
 def persist(self,name):
  target=OUT/'game'/name
  data=self.files.get(name)
  if data is None:
   if target.exists():target.unlink()
   return
  temporary=OUT/'verification'/(name+'.player-tmp')
  temporary.write_bytes(data);os.replace(temporary,target)
 def bdos(self):
  fn=self.m.c;fcb=self.m.de;name=None
  if fn in [16,19]:name=bytes(self.mem[fcb+1:fcb+9]).decode().rstrip()+'.'+bytes(self.mem[fcb+9:fcb+12]).decode().rstrip()
  super().bdos()
  if fn==16 and name in SAVE_NAMES and self.m.a!=255:self.persist(name)

class Player:
 def __init__(self):
  try:ctypes.windll.user32.SetProcessDpiAwarenessContext(ctypes.c_void_p(-4))
  except (AttributeError,OSError):pass
  self.root=tk.Tk();self.root.title(TITLE);self.root.configure(background='black');self.root.resizable(False,False)
  self.canvas=tk.Canvas(self.root,width=832,height=480,background='black',highlightthickness=0,borderwidth=0,takefocus=True)
  self.canvas.pack();self.item=self.canvas.create_image(0,0,anchor='nw')
  self.keys=queue.Queue();self.frames=queue.Queue(maxsize=2);self.events=queue.Queue();self.closing=False;self.ready=False
  self.glyphs=make_glyphs();self.rendered_frames=0;self.lit_pixels=0;self.processed_keys=0;self.last_key=None;self.key_latency_ms=0;self.screen_mismatches=0
  self.root.bind('<KeyPress>',self.key)
  self.root.bind('<Button-1>',lambda event:self.canvas.focus_set())
  self.root.protocol('WM_DELETE_WINDOW',self.close)
  self.root.update_idletasks();x=max(0,(self.root.winfo_screenwidth()-832)//2);y=max(0,(self.root.winfo_screenheight()-480)//2)
  self.root.geometry(f'832x480+{x}+{y}');self.root.deiconify();self.root.lift();self.root.after(100,self.focus)
  self.thread=threading.Thread(target=self.worker,daemon=True);self.thread.start();self.root.after(20,self.refresh)
 def focus(self):
  self.root.lift();self.root.focus_force();self.canvas.focus_set()
 def key(self,event):
  if self.closing:return 'break'
  mapping={'Up':11,'Down':10,'Left':19,'Right':12,'BackSpace':8,'Delete':127,'Tab':9,'Return':13,'KP_Enter':13,'space':32,'Escape':27,'F1':ord('T'),'F2':ord('S'),'F3':ord('L'),'F10':ord('Q')}
  value=mapping.get(event.keysym)
  if value is None and len(event.char)==1 and ord(event.char)<128:value=ord(event.char)
  if value is not None:self.keys.put((value,time.monotonic()))
  return 'break'
 def close(self):
  if not self.closing:self.closing=True;self.root.title(TITLE+' - saving');self.keys.put((ord('Q'),time.monotonic()))
 def worker(self):
  try:
   machine=DesktopMachine();console=Console();start=time.monotonic();last=None;last_status=0
   while not machine.exit:
    machine.clock=int((time.monotonic()-start)*18)
    try:
     key,queued_at=self.keys.get_nowait();self.processed_keys+=1;self.last_key=key;self.key_latency_ms=round((time.monotonic()-queued_at)*1000,1)
    except queue.Empty:key=None
    machine.run(key=key)
    console.feed(machine.console);machine.console.clear();cells=bytes(console.cells)
    if cells!=last:
     expected=bytes(value&127 for value in machine.mem[SYMS['screen']:SYMS['screen']+1248])
     if expected[0] and cells!=expected:self.screen_mismatches+=1
     if self.frames.full():
      try:self.frames.get_nowait()
      except queue.Empty:pass
     self.frames.put_nowait(cells);last=cells
    if time.monotonic()-last_status>1 and cells.strip():
     STATUS.write_text(json.dumps({'pid':os.getpid(),'title':TITLE,'state':'running','columns':52,'rows':24,'seconds':machine.read('seconds'),'view':machine.read('view',1),'foreground':PHOSPHOR,'rendered_frames':self.rendered_frames,'lit_pixels':self.lit_pixels,'processed_keys':self.processed_keys,'last_key':self.last_key,'key_latency_ms':self.key_latency_ms,'pending_keys':self.keys.qsize(),'screen_mismatches':self.screen_mismatches,'game_sha256':hashlib.sha256((OUT/'game/DARK.COM').read_bytes()).hexdigest()},indent=2));last_status=time.monotonic()
    time.sleep(0.012)
   STATUS.write_text(json.dumps({'pid':os.getpid(),'state':'closed','saved':True},indent=2));self.events.put(('exit',None))
  except Exception:
   error=traceback.format_exc();(OUT/'verification/player-error.log').write_text(error);self.events.put(('error',error))
 def refresh(self):
  try:
   kind,data=self.events.get_nowait()
   if kind=='error':messagebox.showerror('A Dark Room',data,parent=self.root)
   self.root.destroy();return
  except queue.Empty:pass
  cells=None
  while True:
   try:cells=self.frames.get_nowait()
   except queue.Empty:break
  if cells is not None:
   frame=render_frame(cells,self.glyphs)
   self.photo=ImageTk.PhotoImage(frame,master=self.root);self.canvas.itemconfigure(self.item,image=self.photo)
   self.rendered_frames+=1;self.lit_pixels=sum(count for count,color in frame.getcolors(3) if color!=(0,0,0))
   if not self.ready:self.ready=True;self.focus()
  self.root.after(20,self.refresh)
 def run(self):self.root.mainloop()

if __name__=='__main__':Player().run()
