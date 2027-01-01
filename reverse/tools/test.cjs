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
  const offsets = () => currentPoints().map(([x,y]) => [x-a.rect.l,y-a.rect.t]);
  const initial = i===4 && a.shape>=5 ? JSON.stringify(offsets()) : null;
  let reversed = false;
  const hash = crypto.createHash("sha256");
  for (let frame = 1; frame <= 60000; frame++) {
    tick();
    if (done) {
      if (initial && !reversed) throw Error("BUG-001: no reversal");
      console.log(i, frame, hash.digest("hex"));
      break;
    }
    const { l, t, r, b } = a.rect;
    if (initial) {
      if (!a.left) reversed = true;
      if (JSON.stringify(offsets()) !== initial)
        throw Error(`BUG-001: polygon detached on tick ${frame}`);
    }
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
