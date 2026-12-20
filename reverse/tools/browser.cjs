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
      await p.click('[data-action=start]')
      await p.click('#next')
      await p.click('#back')
      await p.click('#skip')
      await p.click('#shapes button:nth-child(3)')
      await p.click('#paths button:nth-child(3)')
      await p.click('#expand')
      await p.waitForSelector('#settings',{state:'hidden'})
      await p.keyboard.press('Enter')
      await p.waitForSelector('#next')
      assert(await p.evaluate(()=>state.mode==='intro'&&state.page===17&&document.body.scrollWidth<=innerWidth))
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
          if(state.mode==='fade')finishSession(true)
          record()
          if(state.mode!=='intro'||state.page!==[0,9,13,17,21][n])throw Error('transition '+n)
          navigate(1);record();navigate(-1);record()
        }
        while(state.mode==='intro'){navigate(1);record()}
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
