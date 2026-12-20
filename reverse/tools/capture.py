import sys, hashlib, threading, json
from pathlib import Path
sys.path.insert(0,'.tools/python')
import frida
from PIL import Image
exe=next(Path('Интегратор движения глаз').resolve().glob('*.exe'))
assert hashlib.sha256(exe.read_bytes()).hexdigest()=='5309e40137f9e4786a027476d5eb027dcd04ea98af8ecb1c8778a7a3fc2cf43c'
out=Path('reverse/frames')
out.mkdir(exist_ok=True)
done=threading.Event()
seen=set()
def receive(msg,data):
    print(msg,flush=True)
    if 'caller' in msg.get('payload',{}):return
    if data:
        n=msg['payload']['shape']
        im=Image.frombytes('RGB',(800,600),bytes(data),'raw','BGRX')
        if im.getbbox():
            im.save(out/f'exe-{n}.png')
            seen.add(n)
        if len(seen)<6:return
    done.set()
pid=frida.spawn([str(exe)],cwd=str(exe.parent))
try:
    session=frida.attach(pid)
    script=session.create_script(Path('reverse/tools/frame.js').read_text())
    script.on('message',receive)
    script.load()
    frida.resume(pid)
    if not done.wait(10):raise TimeoutError()
    assert seen==set(range(1,7)),seen
finally:
    try:frida.kill(pid)
    except frida.ProcessNotFoundError:pass
