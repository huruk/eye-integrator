if (!new URLSearchParams(location.search).has('classic')) {
  const el=id=>document.getElementById(id)
  document.body.classList.add('modern')
  el('brand').hidden=false
  el('modernLink').hidden=true
  el('navigation').append(el('back'),el('next'))
  for(const [name,n] of menus.shape){
    const b=document.createElement('button')
    b.title=name
    b.setAttribute('aria-label',name)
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
    const key=[mode,page,session,shape,passes,state.speed,state.width,rect.r-rect.l,rect.b-rect.t].join('/')
    if(key===last)return
    last=key
    const active=['session','split','space'].includes(mode),reading=mode==='intro'
    el('settings').hidden=mode==='menu'||mode==='fade'
    el('expand').hidden=!active
    el('options').hidden=active
    el('live').hidden=el('stop').hidden=!active
    el('skip').hidden=!reading||page>=9
    el('heading').textContent=active?'Сеанс '+session:reading?'Экран '+(page+1)+' из '+introPages.length:'Настройка сеанса'
    if(mode==='space')el('heading').textContent='Звёздное пространство'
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

