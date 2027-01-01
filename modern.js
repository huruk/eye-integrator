if (!new URLSearchParams(location.search).has('classic')) {
  const el=id=>document.getElementById(id)
  document.body.classList.add('modern')
  el('brand').hidden=false
  el('modernLink').hidden=true
  // Match the start screen without dimming the moving figure or the space flashes.
  const sky=ctx.createRadialGradient(0,0,0,0,0,Math.SQRT2)
  sky.addColorStop(0,'#18294a')
  sky.addColorStop(.85,'#040c1c')
  window.tintStars=brush=>{
    brush.save()
    brush.globalAlpha=.68
    brush.translate(400,300)
    brush.scale(400,300)
    brush.fillStyle=sky
    brush.fillRect(-1,-1,2,2)
    brush.restore()
  }
  window.paintShape=(brush,x,y,w,h)=>{
    // The engine has already traced the exact path, including off-screen vertices.
    brush.save()
    brush.shadowColor=(state.width?state.line:state.fill)+'66'
    brush.shadowBlur=state.mode==='split'?0:Math.min(34,Math.abs(w)*.22)
    brush.fill()
    brush.shadowBlur=0
    brush.save()
    brush.clip()
    brush.translate(x,y)
    brush.scale(w,h)
    const light=brush.createRadialGradient(-.28,-.4,0,-.28,-.4,.48)
    light.addColorStop(0,'#ffffff52')
    light.addColorStop(.55,'#ffffff20')
    light.addColorStop(1,'#ffffff00')
    brush.fillStyle=light
    brush.fillRect(-.5,-.5,1,1)
    brush.restore()
    if(state.width)brush.stroke()
    brush.restore()
  }
  window.paintCloud=(brush,x,y,w,h)=>{
    brush.translate(x,y)
    brush.scale(w,h)
    const mist=brush.createRadialGradient(-.05,-.06,0,0,0,.5)
    mist.addColorStop(0,'#fffaff')
    mist.addColorStop(.32,'#dedcf9ee')
    mist.addColorStop(.65,'#91c2f59c')
    mist.addColorStop(1,'#519aff00')
    brush.fillStyle=mist
    brush.fillRect(-.5,-.5,1,1)
  }
  // Cut the terminal shape once. The shared engine moves all eight sectors.
  let splitRect, pieces
  window.splitPieces=()=>{
    const r=state.rect
    if(splitRect===r)return pieces
    splitRect=r
    const radius=Math.min(500,Math.ceil(Math.hypot(r.r-r.l,r.b-r.t)/2+state.width+22))
    const tile=()=>{
      const c=document.createElement('canvas')
      c.width=c.height=radius*2
      return c
    }
    const source=tile(), pen=source.getContext('2d')
    pen.translate(radius-400,radius-300)
    drawShape(pen)
    pieces=directions.map(([dx,dy])=>{
      const c=tile(), g=c.getContext('2d')
      const angle=Math.atan2(dy,dx)
      g.translate(radius,radius)
      g.save()
      g.beginPath()
      g.moveTo(0,0)
      g.arc(0,0,radius,angle-Math.PI/8,angle+Math.PI/8)
      g.closePath()
      g.clip()
      g.drawImage(source,-radius,-radius)
      g.globalCompositeOperation='source-atop'
      g.strokeStyle=state.fill+'aa'
      g.lineWidth=3
      g.stroke()
      g.restore()
      const lit=tile(), light=lit.getContext('2d')
      light.shadowBlur=12
      light.shadowColor=(state.width?state.line:state.fill)+'99'
      light.drawImage(c,0,0)
      return lit
    })
    return pieces
  }

  const glints=['#a6d8ff','#ffe4bc','#c1baff'].map(color=>{
    const c=document.createElement('canvas')
    c.width=c.height=40
    const g=c.getContext('2d')
    const glow=g.createRadialGradient(20,20,0,20,20,20)
    glow.addColorStop(0,'#ffffff')
    glow.addColorStop(.09,color)
    glow.addColorStop(.24,color+'66')
    glow.addColorStop(1,color+'00')
    g.fillStyle=glow
    g.fillRect(0,0,40,40)
    return c
  })
  const lifetime=30
  window.addSparkles=()=>{
    const t=state.spaceTicks
    state.sparkles=state.sparkles.filter(s=>t-s.born<lifetime)
    for(let i=0;i<6;i++)state.sparkles.push({
      born:t,x:Math.random()*800,y:Math.random()*600,
      size:14+Math.random()*18,image:glints[i%3]
    })
  }
  window.paintSpace=(g,fraction)=>{
    const t=state.spaceTicks+fraction
    g.save()
    if(t<10*STEP_HZ){
      g.textAlign='center'
      g.textBaseline='middle'
      g.font='600 22px Nunito, sans-serif'
      g.fillStyle='#edf4ff'
      g.shadowColor='#030813'
      g.shadowBlur=6
      g.globalAlpha=Math.min(1,(10*STEP_HZ-t)/30)
      const lines=introPages[24].slice()
      lines.splice(4,0,lines[2])
      lines.forEach((line,i)=>g.fillText(line.trim(),400,300+(i-3)*35,720))
    }
    for(const s of state.sparkles){
      const age=(t-s.born)/lifetime
      if(age>=1)continue
      const pulse=Math.sin(Math.PI*age)**2
      const size=s.size*(.65+.35*pulse)
      g.globalAlpha=.85*pulse
      g.drawImage(s.image,s.x-size/2,s.y-size/2,size,size)
    }
    g.restore()
  }
  const settings=el('settings')
  settings.prepend(el('reading'))
  el('navigation').before(el('repeat'))
  const preview=document.createElement('canvas')
  preview.id='preview'
  preview.width=preview.height=440
  el('options').prepend(preview)
  const brush=preview.getContext('2d')
  brush.translate(-180,-80)
  window.drawPreview=()=>{
    brush.clearRect(180,80,440,440)
    drawShape(brush)
  }
  let hideTimer
  function reveal(){
    if(!document.body.classList.contains('playing'))return
    settings.classList.remove('quiet')
    clearTimeout(hideTimer)
    hideTimer=setTimeout(()=>settings.classList.add('quiet'),2200)
  }
  document.addEventListener('pointermove',reveal)
  document.addEventListener('pointerdown',reveal)
  const primary=startMenu.querySelector('[data-action=start]')
  primary.dataset.action='guided'
  primary.textContent='Сеанс с инструкциями'
  const freeChoice=startMenu.querySelector('[data-action=sessions]')
  freeChoice.textContent='Свободный выбор'
  freeChoice.dataset.freeChoice='true'
  el('guidedPlay').onclick=()=>{
    if(!state.shape && state.page!==guidedPages[0])selectShape(state.lastShape)
    else startSession(guidedSession())
  }
  el('navigation').append(el('back'),el('next'))
  for(const [name,n] of menus.shape){
    const b=document.createElement('button')
    b.title=n===4?'Облако':name
    b.setAttribute('aria-label',b.title)
    b.textContent=['','□','▢','○','☁','△','⬡'][n]
    b.onclick=()=>selectShape(n)
    el('shapes').append(b)
  }
  Array.from(el('paths').children).forEach((b,i)=>b.onclick=()=>startSession(i+1))
  for(const input of [lineColor,fillColor]){
    const label=document.createElement('label')
    label.append(input===lineColor?'Контур':'Заливка',input)
    input.hidden=false
    el('colors').append(label)
  }
  function stepper(parent,title,change){
    const row=document.createElement('div')
    row.className='stepper'
    const output=document.createElement('output')
    row.append(title,output)
    for(const delta of [-1,1]){
      const b=document.createElement('button')
      b.textContent=delta===1?'+':'−'
      b.setAttribute('aria-label',title+' '+b.textContent)
      b.onclick=()=>change(delta)
      row.append(b)
    }
    el(parent).append(row)
    return output
  }
  const size=stepper('adjust','Размер',resize)
  const width=stepper('adjust','Толщина',changeWidth)
  const speed=stepper('speed','Скорость',d=>state.speed=Math.max(0,state.speed+d))
  el('stop').onclick=interrupt
  el('skip').onclick=()=>{state.mode='idle'}
  let last
  window.renderControls=()=>{
    const {mode,page,session,shape,rect,passes}=state
    const key=[state.help,state.guided,mode,page,session,shape,passes,state.speed,state.width,rect.r-rect.l,rect.b-rect.t].join('/')
    if(key===last)return
    last=key
    const active=['session','split','space'].includes(mode),reading=mode==='intro'
    const playing=active||mode==='fade'
    const entering=playing&&!document.body.classList.contains('playing')
    document.body.classList.toggle('playing',playing)
    document.body.classList.toggle('helping',state.help)
    if(entering)reveal()
    if(!playing){
      clearTimeout(hideTimer)
      settings.classList.remove('quiet')
    }
    preview.hidden=!shape||mode!=='idle'
    settings.hidden=mode==='menu'||mode==='fade'
    el('expand').hidden=!active
    el('options').hidden=active
    el('live').hidden=el('stop').hidden=!active
    el('skip').hidden=!reading||page>=9
    el('heading').textContent=active?'Сеанс '+session:reading?'Экран '+(page+1)+' из '+introPages.length:'Настройка сеанса'
    if(mode==='space')el('heading').textContent='Звёздное пространство'
    const step=guidedSession()
    const setup=step>0 && (reading||mode==='idle')
    el('settings').classList.toggle('reading',state.guided && reading && !setup)
    el('choosePath').hidden=el('paths').hidden=state.guided
    el('guidedPlay').hidden=!setup
    el('next').textContent=state.guided && page===introPages.length-1?'Завершить':'Далее →'
    if(state.guided){
      el('options').hidden=!setup
      el('skip').hidden=true
      el('settings').querySelector('[data-action=help]').hidden=true
      if(setup){
        el('heading').textContent='Сеанс '+step+' из 4 · '+['Горизонталь','Масштаб','Диагонали','Периметр'][step-1]
        el('guidedPlay').disabled=!shape && step===1
        el('guidedPlay').textContent=shape?'Начать сеанс '+step:step===1?'Сначала выберите фигуру':'Показать прежнюю фигуру'
      }
    }else el('settings').querySelector('[data-action=help]').hidden=false
    el('adjust').hidden=el('colors').hidden=setup&&!shape
    el('colors').inert=width.parentElement.inert=shape===4
    el('live').hidden=mode!=='session'
    el('progress').textContent='Циклы  '+passes+' / '+(session===2?42:21)
    speed.value=state.speed
    size.value=(rect.r-rect.l)+' × '+(rect.b-rect.t)
    width.value=state.width
    Array.from(el('shapes').children).forEach((b,i)=>b.setAttribute('aria-pressed',menus.shape[i][1]===shape))
    for(const b of el('paths').children)b.disabled=!shape
    if(expanded()&&!active&&mode!=='fade')leaveFullscreen()
  }
  const expanded=()=>document.fullscreenElement||document.body.classList.contains('compact')
  function leaveFullscreen(){
    document.body.classList.remove('compact')
    if(document.fullscreenElement)document.exitFullscreen()
  }
  el('screen').addEventListener('click',()=>{if(expanded())leaveFullscreen()})
  el('expand').onclick=async()=>{
    el('expand').blur()
    try{
      if(document.fullscreenElement)await document.exitFullscreen()
      else await el('shell').requestFullscreen()
    }catch{document.body.classList.toggle('compact')}
  }
  document.addEventListener('keydown',e=>{
    if(e.key==='Escape'&&expanded()){
      e.preventDefault()
      leaveFullscreen()
    }
  },true)
}

