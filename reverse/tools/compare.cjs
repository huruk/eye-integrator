const {chromium}=require('../../.tools/browser/node_modules/playwright-core')
const fs=require('node:fs')
const dir='reverse/frames/'
;(async()=>{
 const browser=await chromium.launch({channel:'msedge'})
 try{
 const page=await browser.newPage({viewport:{width:800,height:600}})
 await page.route('http://fixture.local/**',r=>r.fulfill({path:new URL(r.request().url()).pathname.slice(1)}))
 await page.goto('http://fixture.local/index.html')
 await page.evaluate(()=>Promise.all(Object.values(images).map(im=>im.decode())))
 const rows=[]
 for(let shape=1;shape<=6;shape++){
 const ref=fs.readFileSync(dir+'exe-'+shape+'.png').toString('base64')
 const {web,diff,...row}=await page.evaluate(async({shape,ref})=>{
 const img=new Image()
 img.src='data:image/png;base64,'+ref
 await img.decode()
 if(img.width!==800||img.height!==600)throw Error('size')
 ctx.drawImage(img,0,0)
 const original=ctx.getImageData(0,0,800,600)
 ctx.fillStyle='black'
 ctx.fillRect(0,0,800,600)
 state.shape=shape
 drawShape()
 const web=canvas.toDataURL()
 const pixels=ctx.getImageData(0,0,800,600)
 let changed=0,area=0,error=0,strong=0
 for(let i=0;i<pixels.data.length;i+=4){
 let peak=0
 for(let j=i;j<i+3;j++){
 const d=Math.abs(original.data[j]-pixels.data[j])
 peak=Math.max(peak,d)
 pixels.data[j]=Math.min(255,4*d)
 }
 const x=i/4%800,y=Math.floor(i/3200)
 if(peak)changed++
 if(x>=280&&x<520&&y>=180&&y<420){
 if(peak)area++
 if(peak>8)strong++
 error+=peak
 }
 }
 ctx.putImageData(pixels,0,0)
 return {shape,changed,area,strong,meanPeak:error/57600,web,diff:canvas.toDataURL()}
 },{shape,ref})
 for(const [name,url] of Object.entries({web,diff}))fs.writeFileSync(dir+name+'-'+shape+'.png',Buffer.from(url.split(',')[1],'base64'))
 rows.push(row)
 }
 console.table(rows)
 fs.writeFileSync(dir+'results.json',JSON.stringify(rows,null,2))
 const names=['Прямоугольник','Скруглённый прямоугольник','Эллипс','Облако','Треугольник','Шестиугольник']
 fs.writeFileSync(dir+'index.html',`<!doctype html><html lang="ru"><meta charset="utf-8">
 <title>Сравнение отрисовки</title><style>body{background:#13161c;color:white;font:16px system-ui;max-width:1000px;margin:4% auto}section{display:flex;gap:12px}figure{margin:0;width:32%;overflow:hidden}div{aspect-ratio:1;overflow:hidden}img{width:333.333%;margin:-75% 0 0 -116.6667%}p{color:#ced7ea}</style>
 <h1>DirectDraw и Canvas</h1><p>Область 240 × 240 на чёрном фоне. Рамка 140 × 140. Разница усилена в 4 раза. Нажмите изображение для открытия полного кадра.</p>
 ${rows.map(({shape,area,strong})=>`<h2>${names[shape-1]}</h2><p>Различаются ${area} из 57 600 пикселей. У ${strong} разница превышает 8 из 255 хотя бы в одном канале.</p><section>${['exe','web','diff'].map((id,j)=>`<figure>${['EXE','Edge','Разница'][j]}<div><a href="${id}-${shape}.png"><img src="${id}-${shape}.png"></a></div></figure>`).join('')}</section>`).join('')}`)
 }finally{await browser.close()}
})()
