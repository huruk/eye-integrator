const fs=require('node:fs')
fs.mkdirSync('dist',{recursive:true})
for(const file of ['index.html','modern.js','texts.js','locales.js','instructions.js','research.js','styles.css','modern.css','_headers','nunito-latin.woff2','nunito-cyrillic.woff2','nunito-license.txt']){
  fs.copyFileSync(file,'dist/'+file)
}
const sprites = {}
for (const file of fs.readdirSync('assets').filter(n=>n.endsWith('.png'))) {
  sprites[file.slice(0,-4)]='data:image/png;base64,'+fs.readFileSync('assets/'+file,'base64')
}
fs.writeFileSync('dist/app.js','const embeddedSprites='+JSON.stringify(sprites)+';\n'+fs.readFileSync('app.js','utf8'))
