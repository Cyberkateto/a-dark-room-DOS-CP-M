import argparse
import hashlib
import json
import pathlib
import struct
OUT=pathlib.Path(__file__).resolve().parent.parent
class Floppy:
 def __init__(self,data):
  self.data=bytearray(data)
  assert len(data)==737280
  assert struct.unpack_from('<H',data,11)[0]==512 and data[13]==2
  self.fat=memoryview(self.data)[512:2048]
 def fat_get(self,n):
  at=n*3//2;v=self.fat[at]|self.fat[at+1]<<8
  return (v>>4 if n&1 else v)&4095
 def files(self):
  result={}
  for i in range(112):
   e=self.data[3584+i*32:3616+i*32]
   if not e[0]:break
   if e[0]==229 or e[11]&24:continue
   name=e[:8].decode('ascii').rstrip();ext=e[8:11].decode('ascii').rstrip()
   name+=('.'+ext)if ext else ''
   n=struct.unpack_from('<H',e,26)[0];size=struct.unpack_from('<I',e,28)[0];b=bytearray();seen=set()
   while n>=2 and n<4088:
    assert n not in seen and n<715
    seen.add(n);at=7168+(n-2)*1024;b.extend(self.data[at:at+1024]);n=self.fat_get(n)
   assert len(b)>=size
   result[name]=bytes(b[:size])
  return result
def create(files):
 data=bytearray(737280);data[:512]=(OUT/'source/BOOT.BIN').read_bytes()
 fat=bytearray(1536);fat[:3]=bytes([249,255,255]);cluster=2
 def link(n,v):
  at=n*3//2;old=fat[at]|fat[at+1]<<8
  old=(old&15)|(v<<4)if n&1 else(old&61440)|v
  fat[at]=old&255;fat[at+1]=old>>8
 for i,(name,b)in enumerate(files.items()):
  base,ext=name.split('.')
  assert 0<len(base)<=8 and 0<len(ext)<=3 and i<112
  count=(len(b)+1023)//1024;start=cluster if count else 0
  for j in range(count):
   assert cluster<715,'Floppy is full'
   link(cluster,4095 if j==count-1 else cluster+1)
   at=7168+(cluster-2)*1024;chunk=b[j*1024:(j+1)*1024];data[at:at+len(chunk)]=chunk;cluster+=1
  e=bytearray(32);e[:11]=(base.ljust(8)+ext.ljust(3)).encode('ascii');e[11]=32
  struct.pack_into('<HHHI',e,22,0,(46<<9)|(11<<5)|12,start,len(b))
  data[3584+i*32:3616+i*32]=e
 data[512:2048]=fat;data[2048:3584]=fat
 assert Floppy(data).files()==files
 return bytes(data),cluster
def build(target, original=None):
    game = OUT / 'game'
    files = {name: (game / name).read_bytes() for name in ('DARK.COM', 'DARK.DAT')}
    files['START.BAT'] = b'@echo off\r\nDARK\r\n'
    files['LICENSE.TXT'] = (OUT.parent / 'LICENSE.txt').read_bytes()
    files['ZX0.TXT'] = (OUT.parent / 'third-party/ZX0.txt').read_bytes()
    if original is not None:
        previous = Floppy(original.read_bytes()).files()
        files.update({name: previous[name] for name in ('DARK.SAV', 'DARK.LOG') if name in previous})
    image, _ = create(files)
    target.parent.mkdir(parents=True, exist_ok=True)
    with target.open('xb') as stream:
        stream.write(image)
    print(target)


def main():
    parser = argparse.ArgumentParser(description='Build or inspect a 720 KiB FAT12 data floppy.')
    parser.add_argument('command', choices=('build', 'inspect'))
    parser.add_argument('image', nargs='?', type=pathlib.Path, default=OUT/'media/ADR1100.IMG')
    parser.add_argument('--from-image', type=pathlib.Path, help='Copy progress to the new image.')
    args = parser.parse_args()
    if args.command == 'build':
        build(args.image, args.from_image)
    else:
        files = Floppy(args.image.read_bytes()).files()
        print(json.dumps({name: {'bytes': len(data), 'sha256': hashlib.sha256(data).hexdigest()}
                          for name, data in files.items()}, indent=2))


if __name__ == '__main__':
    main()
