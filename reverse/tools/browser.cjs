const {
  chromium,
} = require("../../.tools/browser/node_modules/playwright-core");
const { pathToFileURL } = require("node:url");
const assert = require("node:assert/strict");
(async () => {
  const browser = await chromium.launch({ channel: "msedge" });
  try {
    const p = await browser.newPage({ viewport: { width: 800, height: 600 } });
    const errors = [];
    p.on("pageerror", (e) => errors.push(e.message));
    p.setDefaultTimeout(3000);
    await p.goto(pathToFileURL("dist/index.html").href);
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
      await p.click('#stop')
      await p.waitForSelector('#repeat')
      for(let i=0;i<6;i++)await clickNext()
      await p.waitForSelector('#startMenu')
      await p.click('[data-action=sessions]')
      await p.click('#shapes button:nth-child(3)')
      await p.click('#paths button:nth-child(3)')
      await p.click('#expand')
      await p.waitForSelector('#settings',{state:'hidden'})
      await p.keyboard.press('Enter')
      await p.waitForSelector('#paths')
      assert(await p.evaluate(()=>state.mode==='idle'&&state.shape===3&&document.body.scrollWidth<=innerWidth))
      await p.evaluate(()=>{
        for(const n of [1,2,3,4]){
          if(n===4)selectShape(4)
          const shape=state.shape
          const rect=JSON.stringify(state.rect)
          startSession(n)
          for(let i=0;state.mode==='session'&&i<60000;i++)tick()
          if(n===2&&state.mode!=='split'||n===4&&state.mode!=='fade')throw Error('missing effect')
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
                if(img!==images.bomb)throw Error('wrong sprite')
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
        for(const ms of [0,10000,11000,12000,13000,14000,15000,180000])drawSpace(state.spaceStart+ms)
        ctx.drawImage=original
        if(flashes!==12||state.mode!=='space')throw Error('flash cadence '+flashes)
        drawSpace(state.spaceStart+181000)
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
    assert.deepEqual(errors, []);
    console.log("OK", await p.evaluate(() => introPages.map((p) => p.length)));
  } finally {
    await browser.close();
  }
})();
