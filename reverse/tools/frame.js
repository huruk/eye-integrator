let frame=0,start
// Delphi register convention, Self in EAX
const thunk=Memory.alloc(Process.pageSize)
Memory.patchCode(thunk,64,code=>{
 const w=new X86Writer(code,{pc:thunk})
 w.putBytes([0x8b,0x44,0x24,0x04])
 w.putCallAddress(ptr(0x461ae8))
 w.putRet()
 w.flush()
})
Memory.protect(thunk,Process.pageSize,'r-x')
const paint=new NativeFunction(thunk,'void',['pointer'],'mscdecl')
const p='pointer',i='int'
function api(name,ret,...args){
 return new NativeFunction(Process.getModuleByName('gdi32.dll').getExportByName(name),ret,args,'stdcall')
}
// Deterministic fixture, with the sprite and UI layers inactive.
function prepare(){
 if(frame<29||frame>34)return
 ptr(0x46cc48).writeU8(0)
 ptr(0x46cc38).writeU8(0)
 ptr(0x46cc44).writeU8(0)
 ptr(0x4705ac).writeU8(frame-28)
 function ints(a,v){v.forEach((x,j)=>ptr(a+4*j).writeS32(x))}
 ints(0x470530,[330,230,470,370])
 ints(0x4705b8,[400,230,470,370,330,370])
 ints(0x4705e8,[400,230,470,265,470,335,400,370,330,335,330,265])
}
Interceptor.attach(ptr(0x456ffc),{onEnter(){
 if(frame===0)send({caller:this.returnAddress.toString()})
 prepare()
 if(++frame===1)start=Date.now()
 if(frame<30||frame>35)return
 const form=this.context.eax.add(4).readPointer()
 if(!form.add(0x2f4).readPointer().equals(this.context.eax))return send({badOwner:true})
 ptr(0x470524).writeS32(5)
 ptr(0x470580).writeU32(0xffffff)
 ptr(0x470588).writeU32(0x804000)
 const elapsed=Date.now()-start
 const s=this.context.eax.add(0x268).readPointer().add(0x14).readPointer()
 const method=n=>new NativeFunction(s.readPointer().add(n*4).readPointer(),i,[p,p],'stdcall')
 const slot=Memory.alloc(4)
 if(method(17)(s,slot))return send({clear:false})
 const clearDC=slot.readPointer()
 const cleared=api('PatBlt',i,p,i,i,i,i,i)(clearDC,0,0,800,600,0x42)
 method(26)(s,clearDC)
 if(!cleared)return send({clear:false})
 paint(form)
 const hr=method(17)(s,slot)
 if(hr)return send({hr})
 const dc=slot.readPointer()
 try{
 const h=Memory.alloc(40)
 h.writeU32(40);h.add(4).writeU32(800);h.add(8).writeS32(-600)
 h.add(12).writeU16(1);h.add(14).writeU16(32)
 const dest=api('CreateCompatibleDC',p,p)(dc)
 const bmp=api('CreateDIBSection',p,p,p,i,p,p,i)(dc,h,0,slot,NULL,0)
 const select=api('SelectObject',p,p,p)
 const old=select(dest,bmp)
 const ok=api('BitBlt',i,p,i,i,i,i,p,i,i,i)(dest,0,0,800,600,dc,0,0,0xcc0020)
 api('GdiFlush',i)()
 if(ok)send({frame,elapsed,shape:ptr(0x4705ac).readU8()},slot.readPointer().readByteArray(800*600*4))
 else send({ok})
 select(dest,old);api('DeleteObject',i,p)(bmp);api('DeleteDC',i,p)(dest)
 }finally{method(26)(s,dc)}
}})
