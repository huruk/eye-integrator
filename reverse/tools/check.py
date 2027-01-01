import sys, re, struct, io, json, hashlib
from pathlib import Path
sys.path.insert(0,'.tools/python')
import pefile, unicorn as u
from unicorn.x86_const import *
from PIL import Image
raw=Path('reverse/original.exe').read_bytes()
assert hashlib.sha256(raw).hexdigest()=='5309e40137f9e4786a027476d5eb027dcd04ea98af8ecb1c8778a7a3fc2cf43c'
data=pefile.PE(data=raw).get_memory_mapped_image()
dfm=Path('reverse/resources/10_TMAINFORM_0.dfm').read_text()
Path('assets').mkdir(exist_ok=True)
for name,h in re.findall(r" Name = '(\w+)'.*?Picture.Data = \{([^}]+)",dfm,re.S):
    b=bytes.fromhex(h)[5:]
    im=Image.open(io.BytesIO(b),'r',formats=['DIB'])
    print(name,im.size)
    key=re.search(r"Name = '"+name+r"'.*?TransparentColor = (\w+)",dfm,re.S)[1]
    rgb=im.convert('RGB')
    options={}
    if key!='clNone':
        value=0 if key=='clBlack' else int(key)
        options['transparency']=tuple(value.to_bytes(3,'little'))
    rgb.save('assets/'+name+'.png',**options)
strings={}
for m in re.finditer(b'\xff'*4,data[0x5f650:0x66848]):
    i=m.start()+0x5f658
    n=int.from_bytes(data[i-4:i],'little')
    if 0<n<500 and data[i+n]==0 and min(data[i:i+n])>=32:
        strings[hex(i+0x400000)]=data[i:i+n].decode('cp1251')
Path('texts.js').write_text('const texts='+json.dumps(strings,ensure_ascii=False,indent=2),encoding='utf8')
import subprocess
cases=[(w,h,1) for w,h in [(140,140),(200,100),(100,200),(44,44),(308,308)]]
for w,h,shape in [(142,138,5),(142,138,6)]+cases:
 results=[]
 for num,entry in enumerate([0x4605b4,0x460844,0x460c88,0x460fd0],1):
    cpu=u.Uc(u.UC_ARCH_X86,u.UC_MODE_32)
    cpu.mem_map(0,0x600000)
    cpu.mem_write(0x400000,data)
    for addr in [0x459618,0x461e60,0x45897c,0x45821c]:
        cpu.mem_write(addr,b'\xc3')
    cpu.mem_write(0x45821c,b'\xc2\x08\x00')
    for addr in [0x45d9ec,0x45d514]:
        cpu.mem_write(addr,b'\xe9'+struct.pack('<i',0x500000-addr-5))
    x,y=400-w//2,300-h//2
    t=[0,50,y,y,10][num]
    cpu.mem_write(0x470530,struct.pack('<4i',x,t,x+w,t+h))
    cpu.mem_write(0x470510,struct.pack('<i',3 if num==2 else 1))
    cpu.mem_write(0x4705b0,struct.pack('<i',x))
    for a in [0xed,0xef,0xf6,0xf0+num,0x1ac]:
        cpu.mem_write(0x470400+a,b'\x01')
    cpu.mem_write(0x4705ac,bytes([shape]))
    digest=hashlib.sha256()
    reversal=None
    for frame in range(1,60001):
        cpu.reg_write(UC_X86_REG_EAX,0)
        cpu.reg_write(UC_X86_REG_ESP,0x300000)
        cpu.mem_write(0x300000,struct.pack('<I',0x500000))
        cpu.emu_start(entry,0x500000,count=2000)
        assert cpu.reg_read(UC_X86_REG_EIP)==0x500000
        if cpu.reg_read(UC_X86_REG_ESP)!=0x300004: break
        digest.update(cpu.mem_read(0x470530,16)+cpu.mem_read(0x470510,8))
        if shape>=5:
            points=cpu.mem_read(0x4705b8,24) if shape==5 else cpu.mem_read(0x4705e8,48)
            if num==4 and cpu.mem_read(0x4704ed,1)==b'\x00':
                # BUG-001: verify the Delphi freeze before deriving the web expectation.
                left,top=struct.unpack('<ii',cpu.mem_read(0x470530,8))
                if reversal is None:
                    reversal=left,top,bytes(points)
                x0,y0,frozen=reversal
                assert points==frozen, ('Delphi polygon changed after reversal',frame)
                points=b''.join(struct.pack('<ii',px+left-x0,py+top-y0)
                                for px,py in struct.iter_unpack('<ii',frozen))
            digest.update(points)
    if shape>=5 and num==4:
        assert reversal is not None and frame<60000
    results.append(f'{num} {frame} {digest.hexdigest()}')
 actual=subprocess.check_output(['node','reverse/tools/test.cjs',str(w),str(h),str(shape)],text=True).splitlines()
 assert actual==results,(w,h,actual,results)
 print(w,h,shape,'OK', [row.split()[1] for row in results])
