const {
  chromium,
} = require("../../.tools/browser/node_modules/playwright-core");
const { pathToFileURL } = require("node:url");
const assert = require("node:assert/strict");
(async () => {
  const browser = await chromium.launch({ channel: "msedge" });
  try {
    const p = await browser.newPage({ viewport: { width: 800, height: 600 }, hasTouch:true });
    const errors = [];
    p.on("pageerror", (e) => errors.push(e.message));
    p.setDefaultTimeout(3000);
    await p.goto(pathToFileURL("dist/index.html").href);
    await p.setViewportSize({width:360,height:740})
    for(const [code,title] of [['en','Guided session'],['es','Sesión guiada'],['ru','Сеанс с инструкциями']]){
      await p.selectOption('#language',code)
      await p.reload()
      assert.equal(await p.getAttribute('html','lang'),code)
      assert.equal(await p.textContent('[data-action=guided]'),title)
      await p.click('#researchLink')
      assert.equal(await p.locator('#research[open] a[href^="https://"][target="_blank"]').count(),4)
      assert(await p.evaluate(()=>document.querySelector('#research').scrollWidth<=document.querySelector('#research').clientWidth))
      if(code==='es')await p.tap('#research button')
      else await p.keyboard.press('Escape')
      await p.waitForSelector('#research',{state:'hidden'})
      assert(await p.isVisible('#startMenu'))
      await p.evaluate(async code=>{
        await document.fonts.ready
        if(instructions.length!==introPages.length)throw Error('translation count')
        function check(text){
          if(!text.trim() || text.includes('undefined') || (code!=='ru' && /[А-Яа-яЁё]/.test(text)))
            throw Error(code+' page '+state.page+' '+text)
        }
        const panel=document.getElementById('settings')
        check(document.getElementById('brand').querySelector('a').textContent)
        check(window.localizedHelp.join(' '))
        showApp(true,true)
        for(let i=0;i<introPages.length;i++){
          state.page=i
          draw()
          check(article.innerText)
          check(panel.innerText)
          if(article.scrollWidth>article.clientWidth+1 || panel.scrollWidth>panel.clientWidth+1)
            throw Error('overflow '+code+' '+i)
          if(i===24){
            const lines=(window.translatedPages||introPages)[24]
            if(lines.length!==6)throw Error('star caption')
            lines.forEach(check)
          }
        }
        exitApp()
        showApp(false,false,true)
        selectShape(3)
        check(panel.innerText)
        panel.querySelectorAll('[aria-label]').forEach(b=>check(b.getAttribute('aria-label')))
        startSession(1)
        draw()
        check(panel.innerText)
        document.getElementById('pause').click()
        check(panel.innerText)
        exitApp()
      },code)
    }
    console.log('Languages OK: en, es, ru')
    for (const width of [1280,390]) {
      await p.setViewportSize({width,height:850})
      await p.click('[data-action=guided]')
      let nextBox
      async function clickNext(){
        const next=p.locator('#next')
        await next.waitFor()
        const box=await next.boundingBox()
        nextBox ??= box
        assert.deepEqual(box,nextBox,'Next must stay in place')
        await next.click()
      }
      for(let n=1;n<=4;n++){
        for(let i=0;i<(n===1?8:3);i++){
          await p.waitForSelector('#next')
          assert.deepEqual(await p.locator('#settings button:visible').evaluateAll(bs=>bs.map(b=>b.id)),['next'])
          await clickNext()
        }
        await p.waitForSelector('#guidedPlay')
        assert(await p.isHidden('#paths'))
        if(n===1){
          assert(await p.isDisabled('#guidedPlay'))
          await p.click('#shapes button:nth-child(3)')
          await p.fill('#fillColor','#abcdef')
          await p.fill('#lineColor','#ff9933')
          const layout=()=>p.locator('#preview,#shapes,#adjust,#colors,#guidedPlay')
            .evaluateAll(nodes=>nodes.map(node=>node.getBoundingClientRect().toJSON()))
          const circleLayout=await layout()
          await p.click('#shapes button[title="Облако"]')
          assert.deepEqual(await layout(),circleLayout)
          assert.equal(await p.locator('#colors[inert],#adjust .stepper[inert]').count(),2)
          await p.click('#shapes button:nth-child(3)')
          assert.deepEqual(await layout(),circleLayout)
          assert.deepEqual(await p.evaluate(()=>{
            const c=document.querySelector('#preview').getContext('2d')
            return [220,290].map(x=>Array.from(c.getImageData(x,220,1,1).data))
          }),[[171,205,239,255],[255,153,51,255]])
        }else await p.click('#guidedPlay')
        await p.keyboard.press(String(n%4+1))
        assert(await p.evaluate(()=>state.mode==='idle'&&state.shape===3))
        await p.click('#guidedPlay')
        await p.waitForFunction(n=>state.session===n,n)
        await p.click('#stop')
      }
      for(let i=0;i<3;i++)await clickNext()
      await p.waitForFunction(()=>state.mode==='space')
      await p.tap('#pause')
      const spaceTick=await p.evaluate(()=>state.spaceTicks)
      await p.waitForTimeout(100)
      assert.equal(await p.evaluate(()=>state.spaceTicks),spaceTick)
      await p.click('#stop')
      assert(await p.evaluate(()=>!state.paused))
      await p.waitForSelector('#repeat')
      for(let i=0;i<6;i++)await clickNext()
      await p.waitForSelector('#startMenu')
      await p.click('[data-action=sessions]')
      await p.click('#shapes button:nth-child(3)')
      await p.click('#paths button:nth-child(3)')
      await p.click('#expand')
      await p.waitForSelector('#settings',{state:'hidden'})
      await p.touchscreen.tap(width/2,300)
      await p.tap('#pause')
      const snapshot=()=>p.evaluate(()=>[state.paused,clock.steps,renderRect(),stars[0][0]])
      const frozen=await snapshot()
      assert.equal(frozen[0],true)
      assert(await p.evaluate(()=>!!document.fullscreenElement||document.body.classList.contains('compact')))
      if(width===390)await p.setViewportSize({width:850,height:390})
      await p.waitForTimeout(250)
      assert.deepEqual(await snapshot(),frozen)
      await p.tap('#expand')
      await p.waitForFunction(()=>!document.fullscreenElement&&!document.body.classList.contains('compact'))
      assert.deepEqual(await snapshot(),frozen)
      await p.tap('#pause')
      await p.waitForFunction(steps=>clock.steps>steps,frozen[1])
      if(width===390)await p.setViewportSize({width,height:850})
      await p.keyboard.press('Space')
      assert(await p.evaluate(()=>state.paused))
      await p.keyboard.press('Space')
      assert(await p.evaluate(()=>!state.paused))
      await p.click('#expand')
      await p.waitForSelector('#settings',{state:'hidden'})
      await p.keyboard.press('Enter')
      await p.waitForSelector('#paths')
      assert(await p.evaluate(()=>state.mode==='idle'&&state.shape===3&&document.body.scrollWidth<=innerWidth))
      await p.evaluate(()=>{
        function pauseEffect(){
          const pause=document.querySelector('#pause')
          draw()
          pause.click()
          const frozen=JSON.stringify([state.mode,state.distance,state.alpha,state.spaceTicks])
          advanceClock(0)
          advanceClock(60000)
          if(!state.paused||JSON.stringify([state.mode,state.distance,state.alpha,state.spaceTicks])!==frozen)
            throw Error('effect advanced while paused')
          pause.click()
        }
        for(const n of [1,2,3,4]){
          if(n===4)selectShape(4)
          const shape=state.shape
          const rect=JSON.stringify(state.rect)
          startSession(n)
          for(let i=0;state.mode==='session'&&i<60000;i++)tick()
          if(n===2&&state.mode!=='split'||n===4&&state.mode!=='fade')throw Error('missing effect')
          if(n===2||n===4)pauseEffect()
          for(let i=0;i<300&&['split','fade'].includes(state.mode);i++)advanceEffect()
          draw()
          if(state.mode!=='idle'||state.session||state.shape!==shape||JSON.stringify(state.rect)!==rect||
            !article.hidden||!document.querySelector('#next').hidden||document.querySelector('#paths').hidden)
            throw Error('free choice return '+n)
        }
      })
      await p.keyboard.press('Escape')
    }
    await p.setViewportSize({width:800,height:600})
    await p.click('#brand a')
    await p.click("[data-action=start]");
    await p.click("#next");
    await p.click("#back");
    await p.keyboard.press("Space");
    for (let n = 1; n <= 4; n++) {
      await p.click("[data-menu=shape]");
      await p
        .locator("#popup button")
        .nth(n + 1)
        .click();
      await p.keyboard.press(String(n));
      await p.waitForFunction((n) => state.session === n, n);
      await p.keyboard.press("Enter");
      await p.waitForFunction(() => state.mode === "intro");
    }
    await p.evaluate(() => {
      for (let i = 0; i < introPages.length; i++) {
        state.page = i;
        draw();
      }
    });
    const traces=[]
    for(const suffix of ['', '?classic']){
      await p.goto(pathToFileURL('dist/index.html').href+suffix)
      await p.evaluate(()=>{
        showApp(false)
        for(const n of [1,3]){
          selectShape(3)
          startSession(n)
          draw()
          const box=canvas.getBoundingClientRect()
          if(Math.abs(box.width*3-box.height*4)>1 || box.left<-.1 || box.top<-.1)throw Error('viewport')
          const r=state.rect
          const margin=n===1?100:0
          for(let i=0;i<470+margin;i++)tick()
          if(r.r!==-margin)throw Error('left edge')
          tick()
          if(r.r!==-margin-1 || (n===3 && r.b>=0))throw Error('left turn')
          tick()
          if(r.r!==-margin)throw Error('left return')
          for(let i=0;i<941+2*margin;i++)tick()
          if(r.l!==801+margin || (n===3 && r.t<=600))throw Error('right turn')
          tick()
          if(r.l!==800+margin)throw Error('right return')
          interrupt()
        }
      })
      await p.reload()
      traces.push(await p.evaluate(()=>{
        const log=[]
        const record=()=>log.push([state.mode,state.page,state.session,state.shape,state.rect.l,state.rect.t,state.speed,state.passes])
        record()
        showApp(true)
        record()
        for(let n=1;n<=4;n++){
          selectShape(n===4?4:3)
          startSession(n)
          record()
          let count=0
          while(state.mode==='session'&&count++<60000)tick()
          record()
          if(n===2||n===4){
            const expected=n===2?'split':'fade'
            if(state.mode!==expected)throw Error(expected)
            draw()
            if(n===2){
              const original=ctx.drawImage.bind(ctx)
              const positions=[]
              ctx.drawImage=(img,...args)=>{
                if(img!==(window.splitPieces?window.splitPieces()[positions.length]:images.bomb))throw Error('wrong sprite')
                const m=ctx.getTransform()
                positions.push([m.e,m.f].join(','))
                original(img,...args)
              }
              state.distance=4
              drawSplit()
              state.distance=0
              ctx.drawImage=original
              if(positions.join('|')!=='400,296|404,296|404,300|404,304|400,304|396,304|396,300|396,296')throw Error('split coordinates')
            }
            let frames=0
            while(state.mode===expected&&frames++<300)advanceEffect()
            if(frames!==(n===2?251:254))throw Error('effect duration '+frames)
          }
          record()
          if(state.mode!=='intro'||state.page!==[0,9,13,17,21][n])throw Error('transition '+n)
          navigate(1);record();navigate(-1);record()
        }
        while(state.mode==='intro'){navigate(1);record()}
        if(state.mode!=='space')throw Error('missing space')
        const original=ctx.drawImage.bind(ctx)
        let flashes=0
        ctx.drawImage=(...args)=>{flashes++;original(...args)}
        advanceClock(0)
        for(const t of [0,600,659,660,661,662,663,664,665,10859]){
          advanceClock(t*1000/60)
          const before=flashes
          drawSpace()
          if(window.paintSpace){
            const count=t<660?0:t<665?6:t===665?12:36
            if(state.sparkles.length!==count||flashes-before!==count)throw Error('sparkle cadence '+t)
          }else if(flashes-before!==([660,665].includes(t)?6:0)){
            throw Error('classic flash cadence '+t)
          }
        }
        ctx.drawImage=original
        if(state.mode!=='space')throw Error('early space timeout')
        advanceClock(181000)
        if(state.page!==25||state.mode!=='intro')throw Error('space timeout')
        draw()
        document.querySelector('#repeat').click()
        if(state.mode!=='idle'||state.shape!==4)throw Error('restore last shape')
        state.mode='intro'
        while(state.mode==='intro'){navigate(1);record()}
        state.mode='intro';state.page=23;navigate(1);interrupt()
        if(state.page!==25||state.mode!=='intro')throw Error('space skip')
        selectShape(1);startSession(2);finishSession();interrupt()
        if(state.page!==13||state.mode!=='intro')throw Error('split skip')
        exitApp();record()
        return log
      }))
    }
    assert.deepEqual(traces[0],traces[1])
    console.log('Matching checkpoints',traces[0].length)
    await p.evaluate(()=>{
      showApp(false)
      selectShape(3)
      startSession(1)
      advanceClock(0)
      advanceClock(25)
      if(state.rect.l!==329 || renderRect().l!==329.5)throw Error('interpolation')
      document.dispatchEvent(new Event('visibilitychange'))
      advanceClock(60025)
      if(clock.steps!==1 || renderRect().l!==329.5)throw Error('hidden time advanced')
      advanceClock(60050)
      if(clock.steps!==3)throw Error('resume')
      interrupt()

      // Sample complete trajectories with synthetic display timestamps.
      for(const n of [1,2,3,4]){
        const total=[0,46823,4716,37683,45300][n]
        const effect=[0,0,251,0,254][n]
        let baseline
        for(const hz of [60,30,90,120,144]){
          selectShape(n===4?4:3)
          startSession(n)
          const samples=[]
          for(let frame=0;frame<=Math.ceil((total+effect)*hz/60);frame++){
            advanceClock(frame*1000/hz)
            const expected=Math.floor(frame*60/hz)
            if(clock.steps!==expected)throw Error('clock drift '+hz+' Hz at '+frame)
            const mode=expected<total?'session':expected>=total+effect?'intro':n===2?'split':'fade'
            if(state.mode!==mode)throw Error('transition '+n+' at '+expected+' steps, '+hz+' Hz')
            if(frame%hz===0)samples.push([state.rect.l,state.rect.t,state.rect.r,state.rect.b,state.passes,state.speed])
          }
          baseline ??= JSON.stringify(samples)
          if(JSON.stringify(samples)!==baseline)throw Error('trajectory '+n+' at '+hz+' Hz')
        }
      }
    })
    console.log('Timing OK: 30, 60, 90, 120, 144 Hz')
    assert.deepEqual(errors, []);
    console.log("OK", await p.evaluate(() => introPages.map((p) => p.length)));
  } finally {
    await browser.close();
  }
})();
