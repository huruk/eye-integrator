// Run after node build.cjs. Measure the app's real animation loop, one tab at a time.
const { chromium } = require('../../.tools/browser/node_modules/playwright-core')
const { pathToFileURL } = require('node:url')
const assert = require('node:assert/strict')

async function main() {
  const browser = await chromium.launch({ channel: 'msedge' })
  try {
    const page = await browser.newPage({ viewport: { width: 1280, height: 850 } })
    const ticks = 300
    console.log('Edge', browser.version(), '1280x850,', ticks, 'ticks per sample')
    const results = []
    for (const order of [['classic','modern'], ['modern','classic']]) {
      for (const mode of order) {
        await page.goto(pathToFileURL('dist/index.html').href + (mode === 'classic' ? '?classic' : ''))
        await page.evaluate(async () => {
          await document.fonts.ready
          await Promise.all(Object.values(images).map(img => img.decode()))
        })
        for (const session of [1,2,3,4]) {
          const {times, steps} = await page.evaluate(async ({n,ticks}) => {
            const next = () => new Promise(resolve => requestAnimationFrame(resolve))
            await next()
            showApp(false)
            selectShape(3)
            startSession(n)
            for (let i=0; i<30; i++) await next()
            const times = [await next()]
            const start = clock.steps
            while(clock.steps-start<ticks) times.push(await next())
            const steps = clock.steps-start
            interrupt()
            return {times, steps}
          }, {n:session,ticks})
          assert(Math.abs((times.at(-1)-times[0])*60/1000-steps)<1.001)
          const gaps = times.slice(1).map((t,i) => t-times[i])
          results.push({mode,session,gaps})
          console.log(mode,session,Math.round(times.at(-1)-times[0]),'ms')
        }
      }
    }
    for (const session of [1,2,3,4]) {
      for (const mode of ['classic','modern']) {
        const gaps = results.filter(r=>r.mode===mode && r.session===session)
          .flatMap(r=>r.gaps).sort((a,b)=>a-b)
        const ms = gaps.reduce((a,b)=>a+b,0)
        console.log(session,mode,'mean duration',Math.round(ms/2),'ms, fps',
          (1000*gaps.length/ms).toFixed(1),'p95',gaps[Math.ceil(.95*gaps.length)-1].toFixed(1),
          'ms, >25 ms',gaps.filter(t=>t>25).length)
      }
    }
  } finally {
    await browser.close()
  }
}
main().catch(error=>{ console.error(error); process.exitCode=1 })
