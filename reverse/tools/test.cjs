global.popup = {};
const fs = require("node:fs"),
  crypto = require("node:crypto");
const source = fs.readFileSync("app.js", "utf8");
const run = new Function(
  "finishSession",
  source.slice(
    source.search(/const state\s*=/),
    source.indexOf("function finishSession"),
  ) + ";return {state,startSession,tick,currentPoints}",
);
for (let i = 1; i <= 4; i++) {
  let done = false;
  const {
    state: a,
    startSession,
    tick,
    currentPoints,
  } = run(() => (done = true));
  const [w = 140, h = 140] = process.argv.slice(2).map(Number);
  a.rect = { l: 400 - w / 2, r: 400 + w / 2, t: 300 - h / 2, b: 300 + h / 2 };
  a.shape = Number(process.argv[4] || 1);
  startSession(i);
  const hash = crypto.createHash("sha256");
  for (let frame = 1; frame <= 60000; frame++) {
    tick();
    if (done) {
      console.log(i, frame, hash.digest("hex"));
      break;
    }
    const { l, t, r, b } = a.rect;
    hash.update(
      new Int32Array([
        l,
        t,
        r,
        b,
        a.speed,
        a.passes,
        ...(a.shape >= 5 ? currentPoints().flat() : []),
      ]),
    );
  }
  if (!done) throw Error("timeout");
}
