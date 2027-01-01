const canvas = document.querySelector("#canvas"),
  ctx = canvas.getContext("2d"),
  startMenu = document.querySelector("#startMenu"),
  bar = document.querySelector("#bar"),
  popup = document.querySelector("#popup"),
  lineColor = document.querySelector("#lineColor"),
  fillColor = document.querySelector("#fillColor");
const menus = {
  shape: [
    ["Прямоугольник", 1],
    ["Закругленный прямоугольник", 2],
    ["Круг", 3],
    ["Треугольник", 5],
    ["Шестиугольник", 6],
    ["Произвольная фигура", 4],
  ],
  color: [
    ["Цвет контура", "line"],
    ["Цвет заполнения", "fill"],
  ],
  width: [
    ["Больше", 1],
    ["Меньше", -1],
  ],
  size: [
    ["Больше", 1],
    ["Меньше", -1],
  ],
  session: [
    ["Четвертый", 4],
    ["Третий", 3],
    ["Второй", 2],
    ["Первый", 1],
  ],
};
const help = [
  '"Горячие" клавиши:',
  "+    увеличить скорость",
  "-     уменьшить скорость",
  "Q    толще линии",
  "W   тоньше линии",
  "A    увеличить размер",
  "S    уменьшить размер",
  "R    вращать задний план",
  "Z    растянуть по горизонтали",
  "X    сузить по горизонтали",
  "C    растянуть по вертикали",
  "V    сузить по вертикали",
  "N    следующий экран",
  "B    предыдущий экран",
  "1     первый сеанс",
  "2     второй сеанс",
  "3     третий сеанс",
  "4     четвертый сеанс",
  "ПРОБЕЛ  пропустить начало",
  "ESC          выход",
  "ENTER     прервать сеанс",
];
const images = {};
for (const name of [
  "bomb", "explose", "explose1", "explose2",
  "star",
  "cloud",
  "oreol",
  "oreolt",
  "morestar",
  "barer",
  "isolator",
  "horor",
]) {
  const img = (images[name] = new Image());
  img.src = typeof embeddedSprites === "undefined" ? "assets/" + name + ".png" : embeddedSprites[name];
}
const stars = Array.from({ length: 540 }, () => [
  Math.random() * 800,
  Math.random() * 600,
  Math.floor(Math.random() * 16),
  Math.random() - 0.5,
]);
const cuts = [
  0x463794, 0x463bf0, 0x463f94, 0x464174, 0x4644f4, 0x464674, 0x464950,
  0x464cec, 0x464e98, 0x46511c, 0x465134, 0x4652b8, 0x465388, 0x4653e0,
  0x4654fc, 0x46563c, 0x465664, 0x4656d0, 0x465880, 0x46599c, 0x4659f8,
  0x465a58, 0x465b9c, 0x465bd8, 0x465dc8, 0x465f7c, 0x4661ac, 0x46643c,
  0x4666a8,
];
const introPages = cuts.map((a, i) =>
  Object.entries(texts)
    .filter(([key]) => +key >= a && +key < (cuts[i + 1] || 0x466848))
    .map(([, v]) => v),
);
introPages.splice(
  23,
  0,
  Object.entries(texts)
    .filter(([key]) => +key >= 0x4619b4 && +key <= 0x461ab8)
    .map(([, v]) => v),
);
introPages.splice(13, 0, introPages[9]);

const guidedPages = [8, 12, 16, 20];
function guidedSession() {
  return state.guided ? guidedPages.indexOf(state.page) + 1 : 0;
}
function navigate(d) {
  if(state.mode!=="intro")return;
  if(state.guided){
    if(d<0 || guidedSession())return;
    if(state.page===introPages.length-1)return exitApp();
  }
  state.page = Math.max(0, state.page + d);
  if(state.page===24){
    if(d<0) state.page=23;
    else {
      state.mode="space";
      state.spaceTicks=0;
      state.sparkles=[];
      state.restartClock=true;
      popup.hidden=true;
    }
  }
  if (state.page >= introPages.length) state.mode = "idle";
}
document.querySelector("#next").onclick = () => navigate(1);
document.querySelector("#back").onclick = () => navigate(-1);
const state = {
  guided: false,
  mode: "menu",
  page: 0,
  shape: 0,
  line: "#ffffff",
  fill: "#004080",
  width: 5,
  rect: { l: 330, t: 230, r: 470, b: 370 },
  saved: { l: 330, t: 230 },
  session: 0,
  speed: 0,
  passes: 0,
  left: true,
  right: false,
  up: true,
  down: false,
  leg: "left",
  paused: false,
  help: false,
};
function resetRect() {
  state.rect = { l: 330, t: 230, r: 470, b: 370 };
  state.saved = { l: 330, t: 230 };
}
function showApp(instructions = true, guided = false, freeChoice = false) {
  state.guided = guided;
  state.freeChoice = freeChoice;
  startMenu.hidden = true;
  bar.hidden = false;
  state.mode = instructions ? "intro" : "idle";
  state.page = instructions ? 0 : 4;
  draw();
}
function exitApp() {
  state.paused = false;
  state.guided = false;
  state.freeChoice = false;
  state.help = false;
  state.helpHeight = 0;
  if (state.session) state.rect = { ...state.saved };
  state.mode = "menu";
  state.session = 0;
  state.shape = 0;
  startMenu.hidden = false;
  bar.hidden = true;
  popup.hidden = true;
  draw();
}
function selectShape(n) {
  state.mode = "idle";
  state.shape = n;
  state.session = 0;
  popup.hidden = true;
  draw();
}
function resize(delta) {
  const q = 6 * delta,
    r = state.rect,
    h = r.b - r.t;
  if ((delta > 0 && h < 301) || (delta < 0 && h > 29)) {
    r.l -= q;
    r.r += q;
    r.t -= q;
    r.b += q;
  }
}
function changeWidth(delta) {
  if (state.shape === 4) return;
  state.width = Math.max(0, state.width + (delta > 0 ? 2 : -1));
}
function startSession(n) {
  if(state.guided && (state.mode!=="idle" || guidedSession()!==n))return;
  if (!state.shape) return;
  state.lastShape=state.shape;
  const r = state.rect;
  state.session = n;
  state.mode = "session";
  state.restartClock = true;
  state.passes = 0;
  state.paused = false;
  state.saved = { ...r };
  state.left = true;
  state.right = false;
  state.up = true;
  state.down = false;
  if (n === 1) {
    state.speed = 1;
    const h = r.b - r.t;
    r.t = 50;
    r.b = 50 + h;
  }
  if (n === 2) state.speed = 3;
  if (n === 3) state.speed = 1;
  if (n === 4) {
    state.speed = 1;
    const h = r.b - r.t;
    r.t = 10;
    r.b = 10 + h;
    state.leg = "left";
  }
  popup.hidden = true;
}
function vertices(r, shape) {
  const x = Math.trunc((r.l + r.r) / 2),
    q = Math.trunc((r.b - r.t) / 4);
  return shape === 5
    ? [
        [x, r.t],
        [r.r, r.b],
        [r.l, r.b],
      ]
    : [
        [x, r.t],
        [r.r, r.t + q],
        [r.r, r.t + 3 * q],
        [x, r.b],
        [r.l, r.t + 3 * q],
        [r.l, r.t + q],
      ];
}
function currentPoints() {
  return vertices(state.rect, state.shape);
}
function tick() {
  if (state.mode !== "session" || state.paused || state.speed === 0) return;
  const r = state.rect,
    s = state.speed;
  if (state.session === 1) {
    if (state.left) {
      r.l -= s;
      r.r -= s;
    } else {
      r.l += s;
      r.r += s;
    }
    if (r.r < -100) {
      state.right = state.left;
      state.left = !state.left;
      state.passes++;
    } else if (r.l > 900) {
      state.left = state.right;
      state.right = !state.right;
    }
    if (state.passes === 21 && state.saved.l < r.l) finishSession();
  } else if (state.session === 2) {
    if (state.left) {
      r.l -= s;
      r.r += s;
      r.t -= s;
      r.b += s;
    } else {
      r.l += s;
      r.r -= s;
      r.t += s;
      r.b -= s;
    }
    if (r.b - r.t < r.r - r.l) {
      if (r.t < 276) {
        if (r.l < 100) {
          state.left = false;
        }
      } else {
        state.left = true;
        state.passes++;
        if (state.passes === 7) state.speed += 2;
      }
    } else if (r.l < 376) {
      if (r.t < 50) {
        state.left = false;
      }
    } else {
      state.left = true;
      state.passes++;
      if (state.passes === 14) state.speed += 2;
    }
    if (
      state.passes === 42 &&
      ((r.b - r.t < r.r - r.l && r.t > 260) ||
        (r.b - r.t >= r.r - r.l && r.l > 360))
    )
      finishSession();
  } else if (state.session === 3) {
    const dx = state.left ? -s : s;
    r.l += dx;
    r.r += dx;
    const dy = state.left ? (state.up ? -s : s) : state.up ? s : -s;
    r.t += dy;
    r.b += dy;
    if (state.passes === 10 && state.saved.l < r.l) {
      state.down = state.up;
      state.up = !state.up;
      state.left = true;
      state.right = false;
    }
    if (r.r < 0) {
      state.right = state.left;
      state.left = !state.left;
      state.passes++;
    } else if (r.l > 800) {
      state.left = state.right;
      state.right = !state.right;
    }
    if (state.passes === 21 && state.saved.l < r.l) finishSession();
  } else if (state.session === 4) {
    const first = state.left;
    for (const side of first
      ? ["left", "down", "right", "up"]
      : ["right", "down", "left", "up"]) {
      if (state.leg !== side) continue;
      if (side === "left") {
        r.l -= s;
        r.r -= s;
        if (r.l < 11) state.leg = first ? "down" : "up";
      }
      if (side === "right") {
        r.l += s;
        r.r += s;
        if (r.r > 789) state.leg = first ? "up" : "down";
      }
      if (side === "down") {
        r.t += s;
        r.b += s;
        if (r.b > 589) state.leg = first ? "right" : "left";
      }
      if (side === "up") {
        r.t -= s;
        r.b -= s;
        if (r.t < 11) {
          state.leg = first ? "left" : "right";
          state.passes++;
        }
      }
    }
    if (first && state.passes === 10 && r.l < state.saved.l) {
      state.left = false;
      state.leg = "right";
    }
    if (!first && state.passes === 21 && r.l > state.saved.l) finishSession();
  }
}
function finishSession(manual = false) {
  if (!manual && state.session===2 && state.shape!==4) {
    state.mode="split";
    state.distance=0;
    return;
  }

  if (state.shape === 4 && !manual) {
    state.mode = "fade";
    state.alpha = 255;
    return;
  }
  if (!state.freeChoice) state.page = [0, 9, 13, 17, 21][state.session];
  state.paused = false;
  state.mode = state.freeChoice ? "idle" : "intro";
  state.session = 0;
  state.speed = 0;
  state.shape = state.freeChoice ? state.lastShape : 0;
  state.rect = { ...state.saved };
}
// 0045D514, clockwise from north.
const directions = [[0,-1],[1,-1],[1,0],[1,1],[0,1],[-1,1],[-1,0],[-1,-1]];
function drawSplit(){
  const d=state.distance, angle=d/4;
  const pieces=window.splitPieces?.();
  directions.forEach(([dx,dy],i)=>{
    ctx.save();
    ctx.translate(400+dx*d,300+dy*d);
    const phase=i===7?255:i%2?255-angle:angle;
    ctx.rotate(phase*Math.PI/128);
    if(pieces){
      const piece=pieces[i];
      ctx.drawImage(piece,-piece.width/2,-piece.height/2);
    }else ctx.drawImage(images.bomb,-32,-16,64,32);
    ctx.restore();
  });
}
function endSpace(){
  state.paused=false;
  state.page=25;
  state.mode="intro";
}
function drawSpace(){
  if(window.paintSpace)return window.paintSpace(ctx,clock.fraction);
  if(state.spaceTicks<10*STEP_HZ){
    ctx.save();
    ctx.strokeStyle=ctx.fillStyle="#fff";
    ctx.lineWidth=1;
    ctx.strokeRect(430,220,370,160);
    ctx.textAlign="left";
    ctx.textBaseline="top";
    ctx.font="13px Nunito, sans-serif";
    const lines=introPages[24].slice();
    lines.splice(4,0,lines[2]);
    lines.forEach((line,i)=>ctx.fillText(line.trim(),440,230+20*i,355));
    ctx.restore();
  }else if(state.spaceTicks>=11*STEP_HZ && state.spaceTicks%5===0){
    if(state.flashTick!==state.spaceTicks){
      state.flashTick=state.spaceTicks;
      state.flashes=Array.from({length:6},()=>[Math.floor(Math.random()*800),Math.floor(Math.random()*600)]);
    }
    state.flashes.forEach(([x,y],i)=>{
      const sprite=images[["explose","explose1","explose2"][i%3]];
      ctx.drawImage(sprite,x,y,5,5);
    });
  }
}
function interrupt(){
  if(state.mode==="space")endSpace();
  else if(["session","split","fade"].includes(state.mode))finishSession(true);
}
function advanceEffect(){
  if(state.mode==="split" && (state.distance+=4)>1000)finishSession(true);
  if(state.mode==="fade" && --state.alpha===1)finishSession(true);
}
function polygon(points, ctx) {
  ctx.beginPath();
  points.forEach(([x, y], i) => (i ? ctx.lineTo(x, y) : ctx.moveTo(x, y)));
  ctx.closePath();
}
function drawShape(ctx = canvas.getContext("2d"), r = state.rect) {
  if (!state.shape) return;
  const w = r.r - r.l,
    h = r.b - r.t,
    cx = (r.l + r.r) / 2,
    cy = (r.t + r.b) / 2;
  ctx.lineWidth = state.width;
  ctx.strokeStyle = state.line;
  ctx.fillStyle = state.fill;
  if (state.shape === 1) {
    ctx.beginPath();
    ctx.rect(r.l, r.t, w, h);
  }
  if (state.shape === 2) {
    ctx.beginPath();
    ctx.roundRect(r.l, r.t, w, h, 20);
  }
  if (state.shape === 3) {
    ctx.beginPath();
    ctx.ellipse(cx, cy, Math.abs(w / 2), Math.abs(h / 2), 0, 0, Math.PI * 2);
  }
  if (state.shape === 4) {
    ctx.save();
    if (state.mode === "fade") ctx.globalAlpha = state.alpha / 255;
    if (window.paintCloud) window.paintCloud(ctx, cx, cy, w, h);
    else ctx.drawImage(images.cloud, r.l, r.t, w, h);
    ctx.restore();
    return;
  }
  if (state.shape >= 5) {
    const points=currentPoints();
    if(r!==state.rect){
      const before=vertices(clock.previous,state.shape);
      points.forEach((point,i)=>{
        point[0]=blend(before[i][0],point[0]);
        point[1]=blend(before[i][1],point[1]);
      });
    }
    polygon(points, ctx);
  }
  if (window.paintShape) return window.paintShape(ctx, cx, cy, w, h);
  ctx.drawImage(
    state.shape === 5 ? images.oreolt : images.oreol,
    r.l - 50,
    r.t - 50,
    w + 100,
    h + 100,
  );
  ctx.fill();
  if (state.width) ctx.stroke();
}
// Paragraph boundaries in the fixed-width Delphi text.
const breaks = {
  0:[1,3,4,5,7,9,10,11,12,14,16],1:[1,6,7,8,9,10],
  2:[3,5],3:[2,5,6,8,11,12],4:[2,4,5,6],5:[1,5],
  6:[1],7:[4,5],8:[5,8],10:[2,3,4,5],11:[1,2],12:[1],
  14:[1,2,3],15:[1,2,3,4],17:[1,2],18:[2,3,4,5,6,7],
  19:[1,2,3,4],20:[1],22:[1,2,3,4],25:[1,2,3,4],
  26:[3,5,7,8,9,10],27:[1,2,3,4,5,6,7],28:[2,3,4,6,7],29:[2,3,4,5,6,7,8],30:[4,5]
};
const article=document.getElementById("reading");
function renderReading(visible){
  article.hidden=!visible;
  if(!visible){article.removeAttribute("data-page");return}
  if(article.dataset.page===String(state.page))return;
  article.dataset.page=state.page;
  const groups=window.translatedPages?.[state.page]?.map(p=>[p]) ?? [];
  if(!groups.length)introPages[state.page].forEach((raw,i)=>{
    const line=raw.trim().replace(/\s+/g," ").replace(/ +([?!.,:])/g,"$1");
    if(!i || breaks[state.page]?.includes(i) || line.startsWith("- "))groups.push([]);
    groups.at(-1).push(line);
  });
  const body=document.createElement("div");
  body.className=groups.length<=3?"short":"";
  for(const group of groups){
    const p=document.createElement("p");
    p.textContent=group.join(" ");
    if(p.textContent.startsWith("- "))p.className="item";
    body.append(p);
  }
  article.replaceChildren(body);
  article.scrollTop=0;
}
function draw(rect = state.rect, drift = 0) {
  ctx.clearRect(0, 0, 800, 600);
  ctx.fillStyle = "#000";
  ctx.fillRect(0, 0, 800, 600);
  window.renderControls?.();
  const reading = state.mode === "intro";
  document.querySelector("#next").hidden = !reading || !!guidedSession();
  document.querySelector("#back").hidden = state.guided || !reading || !state.page;
  bar.hidden=!reading && state.mode!=="idle";
  document.getElementById("interrupt").hidden=!["session","space","split"].includes(state.mode);
  document.getElementById("repeat").hidden=!(reading && state.page===25 && state.lastShape);
  const splitting=state.mode==="split";
  if (state.session === 2 && !splitting) {
    const zoom = 1200 + 6 * (rect.t - state.saved.t);
    ctx.save();
    ctx.translate(400, 300);
    if (state.rotate) ctx.rotate((rect.t * Math.PI) / 180);
    ctx.drawImage(images.morestar, -zoom, -zoom, 2 * zoom, 2 * zoom);
    ctx.restore();
  } else if (!splitting || window.splitPieces)
    for (const p of stars) {
      if(drift)p[0] = (p[0] + 800 + p[3]*drift) % 800;
      ctx.drawImage(
        images.star,
        (p[2] % 8) * 16,
        Math.floor(p[2] / 8) * 16,
        16,
        16,
        p[0],
        p[1],
        16,
        16,
      );
    }
  if (["session","fade","space","split"].includes(state.mode)) window.tintStars?.(ctx);
  if(splitting)drawSplit();
  renderReading(reading && !state.help && !state.helpHeight);
  if(state.mode==="space")drawSpace();
  if (state.mode === "idle" && window.drawPreview) window.drawPreview();
  else if (state.mode !== "split") drawShape(ctx, rect);
  state.helpHeight = state.help
    ? Math.min(400, (state.helpHeight || 0) + 20)
    : Math.max(0, (state.helpHeight || 0) - 20);
  if (state.helpHeight) {
    ctx.fillStyle = "#000";
    ctx.fillRect(610, 0, 180, state.helpHeight);
    ctx.strokeStyle = "#fff";
    ctx.lineWidth = 2;
    ctx.strokeRect(610, 0, 180, state.helpHeight);
    if (state.helpHeight < 400) return;
    ctx.textAlign = "left";
    ctx.fillStyle = "#fff";
    ctx.font = "11px Nunito";
    ctx.textBaseline = "top";
    const offsets = [
      15, 40, 55, 80, 95, 120, 135, 150, 175, 190, 205, 220, 240, 255, 275, 290,
      305, 320, 340, 360, 380,
    ];
    (window.localizedHelp || help).forEach((s, i) => ctx.fillText(s, 630, offsets[i], 158));
    ctx.textBaseline = "alphabetic";
  }
}
// Logical steps are independent of display refresh. Only the renderer sees fractions.
const STEP_HZ = 60;
const clock = {last:null, fraction:0, previous:null, steps:0};
function blend(a,b){return a+(b-a)*clock.fraction}
function renderRect(){
  if(state.mode!=="session" || !clock.previous || state.restartClock)return state.rect;
  const a=clock.previous,b=state.rect;
  return {l:blend(a.l,b.l),r:blend(a.r,b.r),t:blend(a.t,b.t),b:blend(a.b,b.b)};
}
function advanceClock(now){
  if(state.paused){
    clock.last=null;
    return 0;
  }
  if(state.restartClock){
    state.restartClock=false;
    Object.assign(clock,{last:null,fraction:0,previous:null,steps:0});
  }
  const drift=clock.last===null ? 0 : Math.max(0,now-clock.last)*STEP_HZ/1000;
  clock.last=now;
  clock.fraction+=drift;
  while(clock.fraction>=1-1e-9){
    clock.fraction=Math.max(0,clock.fraction-1);
    clock.steps++;
    clock.previous=null;
    if(state.mode==="session"){
      clock.previous={...state.rect};
      tick();
    }else if(state.mode==="space"){
      if(++state.spaceTicks>=181*STEP_HZ)endSpace();
      else if(state.spaceTicks>=11*STEP_HZ && state.spaceTicks%5===0)window.addSparkles?.();
    }else advanceEffect();
  }
  return drift;
}
document.addEventListener("visibilitychange",()=>{clock.last=null});
function frame(now) {
  if(!document.hidden){
    const drift=advanceClock(now);
    draw(renderRect(),drift);
  }
  requestAnimationFrame(frame);
}
document.addEventListener("click", (e) => {
  const action = e.target.dataset.action;
  if(action==="interrupt")interrupt();
  if(action==="repeat"){
    if(state.guided)state.page=guidedPages[0];
    selectShape(state.lastShape);
  }
  if(action==="guided")showApp(true,true);
  if (action === "start") showApp(true);
  if (action === "sessions") showApp(false, false, e.target.dataset.freeChoice === "true");
  if (action === "exit") exitApp();
  if (action === "help") {
    state.help = !state.help;
    draw();
  }
  const name = e.target.dataset.menu;
  if (name) {
    const box = e.target.getBoundingClientRect(),
      host = document.querySelector("#screen").getBoundingClientRect();
    popup.innerHTML = "";
    menus[name].forEach(([label, val]) => {
      const b = document.createElement("button");
      b.textContent = label;
      b.onclick = () => {
        popup.hidden = true;
        if (name === "shape") selectShape(val);
        if (name === "session") startSession(val);
        if (name === "size") {
          resize(val);
          draw();
        }
        if (name === "width") {
          changeWidth(val);
          draw();
        }
        if (name === "color") (val === "line" ? lineColor : fillColor).click();
      };
      popup.append(b);
    });
    popup.style.left = `${((box.left - host.left) / host.width) * 100}%`;
    popup.style.bottom = "4.3%";
    popup.hidden = false;
  }
});
lineColor.oninput = (e) => {
  state.line = e.target.value;
  draw();
};
fillColor.oninput = (e) => {
  state.fill = e.target.value;
  draw();
};
document.addEventListener("keydown", (e) => {
  if(e.target.id==="language" || e.target.closest('#research'))return;
  if (e.defaultPrevented || e.altKey || e.metaKey || e.ctrlKey) return;
  if(e.key==="Enter"&&["session","space","split"].includes(state.mode)&&!e.target.closest("#settings button")){
    e.preventDefault();
    interrupt();
    return;
  }
  if (e.key === "Escape") {
    exitApp();
    return;
  }
  if (state.mode === "menu") return;
  if (state.mode === "fade") return;
  const k = e.code.startsWith("Key") ? e.code.slice(3) : e.key.toUpperCase();
  if(state.guided && state.mode==="intro"){
    if(k==="N" || ((e.code==="Space" || e.key==="Enter") && !e.target.closest("button,input,a"))){
      e.preventDefault();
      if(!e.repeat)navigate(1);
    }
    return;
  }
  if (k === "R") state.rotate = !state.rotate;
  if (state.shape && !state.session) {
    const r = state.rect;
    if (k === "Z" || (k === "X" && r.r - r.l >= 2)) {
      const d = k === "Z" ? 1 : -1;
      r.l -= d;
      r.r += d;
    }
    if (k === "C" || (k === "V" && r.b - r.t >= 2)) {
      const d = k === "C" ? 1 : -1;
      r.t -= d;
      r.b += d;
    }
  }
  if (k === "F1") {
    e.preventDefault();
    state.help = !state.help;
  }
  if (state.shape && !state.session) {
    if (k === "Q") changeWidth(1);
    if (k === "W") changeWidth(-1);
    if (k === "A") {
      resize(1);
      resize(1);
    }
    if (k === "S") {
      resize(-1);
      resize(-1);
    }
    if (["1", "2", "3", "4"].includes(e.key)) startSession(+e.key);
  }
  if (e.key === "+") state.speed++;
  if (e.key === "-") state.speed = Math.max(0, state.speed - 1);
  if (e.code === "Space") {
    e.preventDefault();
    if (state.mode === "intro" && state.page < 9) state.mode = "idle";
  }
  if (k === "N" && state.mode === "intro") navigate(1);
  if (k === "B" && state.mode === "intro") navigate(-1);

  draw();
});
requestAnimationFrame(frame);
