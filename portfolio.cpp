#include <iostream>
using namespace std;
constexpr auto gh="https://github.com/OthmaneBlial/";
struct Project{const char *name,*language,*text;};
constexpr Project archive[]={
    {"FreeComputerUse","TypeScript","A browser agent that uses Playwright to carry out tasks."},
    {"awesome-openclaw-examples","HTML","A collection of runnable OpenClaw workflows."},
    {"lightclaw","Python","Review plans and follow local coding tasks from a phone."},
    {"pdf-editor-offline","Rust","Search, organize and edit PDF files locally."},
    {"universe","Zig","Experiments in running software across platforms."},
    {"rustdroid","Rust","Inspect an Android build before starting UI tests."},
    {"noOS","Assembly","A BIOS-booted x86 operating system with its own shell."},
    {"Rift","Zig","Run lightweight containers on macOS."},
    {"klyndb","Rust","A desktop client for working with SQL databases."},
    {"pyffmpegcore","Python","Preview FFmpeg commands and verify the resulting media."},
    {"rusdox","Rust","Generate editable Word files and matching PDFs."},
    {"RAGify","Python","Ask questions about documents in a chat interface."},
    {"Postly","Rust","Test REST and GraphQL APIs from a desktop workspace."},
    {"marklight","Rust","Read Markdown in a terminal or a dedicated window."},
    {"Rjest","JavaScript","Run Jest-style tests with a Rust test runner."},
    {"audio-capture","Rust","Record and transcribe speech on the desktop."},
    {"docsmaker","Python","Turn Markdown documentation into a static HTML site."},
    {"React-File-Uploader","JavaScript","Preview files before uploading them in React."}
};
constexpr Project apps[]={
    {"MOVA","iOS and Android","Build a home strength routine and follow an animated coach through each movement."},
    {"MINDCRAFT","iOS and Android","Practice memory and attention offline with short exercises and individual progress records."},
    {"NanoCV","iOS and Android","Turn work experience and education into a formatted résumé on a phone."},
    {"PDF Editor Offline","iOS and Android","Reorder pages, annotate a document and save an edited copy locally."},
    {"Lexicon","Android","Listen to a word, spell it from memory and check the result."},
    {"English Dictation Offline","iOS and Android","Practice listening and writing in English with offline dictation."}
};
int main(){
cout<<R"HTML(<!doctype html>
<html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Othmane BLIAL | Software engineer</title>
<meta name="description" content="Open-source developer tools, mobile apps and interactive C++ graphics by Othmane BLIAL.">
<style>
@font-face{font-family:Bricolage;src:url(media/bricolage.woff2);font-weight:200 800;font-display:swap}
:root{--ink:#1d1b18;--paper:#f8f6f0;--accent:#fa451c;--rule:#ccc9c0;--muted:#595750;scrollbar-color:#89847a var(--paper)}
*{box-sizing:border-box}
body{background:var(--paper);color:var(--ink);font:17px/1.5 Bricolage,sans-serif;margin:0}
::selection{background:#ffbc99;color:#15110c}
a,button,input{color:inherit;font:inherit}
a{text-decoration:none}
button{border:none;background:none;cursor:pointer;padding:0}
a:hover,button:hover{color:#b12a09}
:focus-visible{outline:3px solid #1972e9;outline-offset:4px}
svg{width:1.15em;height:1.15em;vertical-align:middle;fill:none;stroke:currentColor;stroke-width:1.8}
.wrap{width:min(89%,1520px);margin:auto}
header,nav,.brand,.links,.bar,.controls,.title,.footer,.tools{display:flex;align-items:center}
header,.bar,.title,.footer{justify-content:space-between}
header{height:92px;border-bottom:1px solid var(--rule);font-weight:550}
.brand{font-size:23px;font-weight:800;letter-spacing:-.04em;gap:9px}
.brand svg{color:var(--accent);width:38px;height:38px;stroke-width:4}
nav{gap:clamp(20px,3vw,58px)}
.underline{border-bottom:1px solid;padding-block:4px}
h1,h2,h3,p,figure{margin:0}
h1,h2,h3{letter-spacing:-.04em;line-height:1;font-weight:650;text-wrap:balance}
h1{font-size:clamp(72px,8.05vw,145px);line-height:.89;font-weight:750}
h1 span{color:var(--accent)}
.hero{display:grid;grid-template-columns:46% 54%;align-items:center;padding:clamp(32px,4vw,82px) 0}
.intro{padding-bottom:32px}
.intro p{font-size:clamp(20px,1.8vw,31px);line-height:1.31;letter-spacing:-.023em;max-width:19em;margin:32px 0 36px}
.links{gap:30px;font-weight:550}
.solid{display:inline-flex;align-items:center;gap:22px;background:var(--ink);color:white;padding:16px 24px;border-radius:100px}
.solid:hover{background:#ac2809;color:white}
canvas{display:block;width:100%;aspect-ratio:1;cursor:grab;touch-action:pan-y}
canvas:active{cursor:grabbing}
figure{min-width:0}
.bar{margin:auto;width:90%;font-size:15px;font-weight:550}
.controls{gap:7px}
.controls button{width:43px;height:43px;border:1px solid #bab7ae;border-radius:50%}
.controls button:hover{background:var(--ink);color:white}
.controls svg{width:21px;height:21px}
.bar small{display:block;color:var(--muted);font-size:14px}
section{padding:82px 0 104px;border-top:1px solid var(--rule)}
h2{font-size:clamp(48px,5.5vw,96px)}
.title{gap:20px;align-items:baseline;margin-bottom:48px}
.featured{display:grid;grid-template-columns:1fr 1fr;gap:60px 3vw}
.featured a:first-child{grid-column:span 2}
.shot{display:grid;place-items:center;aspect-ratio:1.55;background:#ded9f8;overflow:hidden}
.shot img{width:88%;max-height:90%;object-fit:contain;filter:drop-shadow(0 11px 15px #16122224)}
.featured a:first-child .shot{aspect-ratio:2.24;background:#fa5026}
.featured a:first-child img{width:78%}
.featured a:last-child .shot{background:#c9d8bd}
h3{font-size:clamp(26px,2.4vw,45px);margin:24px 0 10px}
h3 svg{width:.8em;height:.8em}
.featured p,.app p,.repo p,.note{color:var(--muted);max-width:63ch}
.dark{color:var(--paper);background:var(--ink);--muted:#c9c6bb;--rule:#494741}
.dark a:hover{color:#ff8964}
.mobile{display:grid;grid-template-columns:35% 1fr;gap:6%}
.mobile h2{margin-bottom:20px}
.app{display:grid;grid-template-columns:92px 1fr;gap:26px;padding:31px 0;border-bottom:1px solid var(--rule)}
.app:first-child{padding-top:0}.app:last-child{border:0;padding-bottom:0}
.app img{width:100%;border-radius:23%}
.app h3{margin:0 0 9px;font-size:30px}
.app small{color:#ff9878;display:block;margin-top:8px}
.tools{gap:14px;border-bottom:1px solid var(--ink);padding:10px 0}
input{background:transparent;border:0;min-width:0;width:100%;caret-color:#bd2905}
input::placeholder{color:var(--muted)}
.repo{display:grid;grid-template-columns:31% 1fr 15% auto;gap:16px;align-items:center;padding:24px 0;border-top:1px solid var(--rule)}
.repo strong{font-size:clamp(20px,1.75vw,31px);letter-spacing:-.03em;overflow-wrap:anywhere;line-height:1.12}
.repo small{text-align:right;font-size:15px}
[hidden]{display:none!important}
#status{margin:0 0 18px;color:var(--muted)}
.about{display:grid;grid-template-columns:40% 1fr;gap:6%}
.about p{font-size:clamp(21px,2vw,34px);line-height:1.33;letter-spacing:-.02em;margin-bottom:22px}
footer{padding:80px 0 38px;background:var(--accent);color:#1b1009}
footer :focus-visible{outline-color:var(--ink)}footer a:hover{text-decoration:underline;color:inherit}
.email{display:inline-block;font-size:clamp(21px,6.45vw,117px);letter-spacing:-.04em;font-weight:600;line-height:1.15;margin:26px 0 88px}
.email svg{width:.78em;height:.78em}
.footer{border-top:1px solid #521d11;padding-top:24px}
@media(min-width:1500px){figure{max-width:750px}}
@media(max-width:980px){
nav{gap:18px}.hero{grid-template-columns:49% 51%}h1{font-size:8.6vw}
.intro p{font-size:19px}.links{gap:18px}.solid{padding:14px 18px;gap:10px}
.bar{width:100%}.mobile{grid-template-columns:31% 1fr}.app{grid-template-columns:70px 1fr;gap:18px}
}
@media(max-width:760px){
body{font-size:16px}header{height:auto;flex-wrap:wrap;padding:16px 0 12px;row-gap:14px}
nav{order:3;justify-content:space-between;width:100%;font-size:15px;gap:8px}
.brand svg{width:29px;height:29px}.brand{font-size:21px}
.hero,.mobile,.about,.featured{display:block}
.hero{padding:46px 0 32px}.intro{padding:0}h1{font-size:min(18vw,108px)}
.intro p{font-size:20px;margin:21px 0 24px}
figure{max-width:480px;margin:12px auto 0}
.controls{gap:4px}.controls button{width:40px;height:40px}
.bar small{font-size:12px}
section{padding:56px 0}.title{display:block;margin-bottom:30px}
h2{font-size:clamp(40px,11vw,62px);margin-bottom:16px}
.featured a{display:block;margin-bottom:38px}.featured a:last-child{margin:0}
.featured a:first-child .shot{aspect-ratio:1.55}.featured a:first-child img{width:93%}
h3{margin:17px 0 8px}.apps{margin-top:42px}
.app{grid-template-columns:57px 1fr;gap:15px;padding:24px 0}.app h3{font-size:25px}
.repo{grid-template-columns:1fr auto;gap:10px;padding:20px 0}.repo p{grid-column:1/-1}
.repo small{text-align:left;color:var(--muted)}.repo svg{grid-area:1/2}
.about h2{margin-bottom:32px}.about p{font-size:21px}
footer{padding:48px 0 24px}.email{margin:10px 0 60px;font-size:6.9vw}
}
</style></head>
<body id="top">
<svg style="position:absolute;width:0;height:0" aria-hidden="true"><defs>
<path id="out" d="M5 19 19 5M5 5h14v14"/><path id="down" d="M12 3v18m-8-8 8 8 8-8"/>
<path id="next" d="M3 12h18m-8-8 8 8-8 8"/>
</defs></svg>
<header class="wrap">
<a class="brand" href="#top" aria-label="Othmane BLIAL home"><svg viewBox="0 0 40 40" aria-hidden="true">
)HTML";
for(int i=0;i<8;i++)cout<<"<path transform='rotate("<<i*22.5<<" 20 20)' d='M20 1v14m0 10v14'/>";
cout<<R"HTML(</svg>OB</a>
<nav><a href="#mobile">Apps</a><a href="#work">Open source</a><a href="#archive">Archive</a><a href="#about">About</a></nav>
<a href="#contact" class="underline">Get in touch <svg viewBox="0 0 24 24"><use href="#down"/></svg></a>
</header><main><div class="wrap"><div class="hero">
<div class="intro"><h1>Othmane<br>BLIAL<span>.</span></h1>
<p>I build iOS and Android apps, from the first working prototype to the backend that keeps it running.</p>
<div class="links"><a class="solid" href="#mobile">View apps <svg viewBox="0 0 24 24"><use href="#down"/></svg></a>
<a href="https://github.com/OthmaneBlial" class="underline">GitHub <svg viewBox="0 0 24 24"><use href="#out"/></svg></a></div></div>
<figure><canvas width="768" height="768" tabindex="0" aria-label="3D sculpture. Drag or use arrow keys to rotate."></canvas>
<figcaption class="bar"><div><span id="shape" aria-live="polite">Trefoil knot</span><small>C++ / WebAssembly</small></div>
<div class="controls">
<button aria-label="Previous sculpture"><svg viewBox="0 0 24 24"><use transform="rotate(180 12 12)" href="#next"/></svg></button>
<button aria-label="Play animation"><svg viewBox="0 0 24 24"><path d="M6 4v16l13-8z"/></svg></button>
<button aria-label="Next sculpture"><svg viewBox="0 0 24 24"><use href="#next"/></svg></button>
</div></figcaption></figure></div>
</div>
<section class="dark" id="mobile"><div class="wrap mobile"><div><h2>Mobile apps</h2><p class="note">I build apps that work offline, handle documents and guide people through daily practice.</p><p style="margin-top:24px"><a class="underline" href="#contact">Discuss an app <svg viewBox="0 0 24 24"><use href="#down"/></svg></a></p></div><div class="apps">)HTML";
for(auto p:apps){
    string file=p.name;
    for(auto i=file.find(' ');i!=string::npos;i=file.find(' '))file.erase(i,1);
    cout<<"<article class=app><img alt='' src='media/"<<file<<".webp'><div><h3>"<<p.name<<"</h3><p>"<<p.text<<"</p><small>"<<p.language<<"</small></div></article>";
}
cout<<R"HTML(</div></div></section>
<div class="wrap"><section id="work"><div class="title"><h2>Open source</h2><a href="#archive" class="underline">Browse the archive <svg viewBox="0 0 24 24"><use href="#down"/></svg></a></div>
<div class="featured">
)HTML";
auto arrow=R"(<svg viewBox="0 0 24 24"><use href="#out"/></svg>)";
Project features[]={
    {"MobaRust","MobaRust","Connect to a server, run commands and move files in one Rust desktop workspace."},
    {"Regex-For-Humans","Regex for Humans","Read a JavaScript pattern in plain English and test how a single character changes the match."},
    {"rustframe","rustframe","Build local desktop tools with TypeScript and SQLite. Research Desk shows how to search and review documents."}
};
for(auto p:features)cout<<"<a href='"<<gh<<p.name<<"'><div class=shot><img alt='' src='media/"<<p.name<<".webp'></div><h3>"<<p.language<<" "<<arrow<<"</h3><p>"<<p.text<<"</p></a>";
cout<<R"HTML(</div></section><section id="archive"><div class="title"><h2>Project archive</h2>
<label class="tools"><svg viewBox="0 0 24 24"><circle cx="10" cy="10" r="7"/><path d="m15 15 6 6"/></svg><input type="search" aria-label="Search projects or languages" placeholder="Filter projects"></label></div>
<p id="status" role="status">18 public repositories</p>)HTML";
for(auto p:archive)cout<<"<a class=repo href='"<<gh<<p.name<<"'><strong>"<<p.name<<"</strong><p>"<<p.text<<"</p><small>"<<p.language<<"</small>"<<arrow<<"</a>";
cout<<R"HTML(</section>
<section class="about" id="about"><h2>About me</h2><div>
<p>I’m Othmane BLIAL, a senior full-stack engineer. I like working at both ends of a problem. Sometimes that means writing a boot sector in assembly. Other times it means finding the words to explain a regular expression.</p>
<p>The sculpture at the top is a little graphics experiment. My C++ code sweeps a circle along a curve, builds a mesh of triangles and shades the surface one pixel at a time. Drag it to see the folds from another angle.</p>
<div class="links"><a class="underline" href="#top">Try the sculpture</a><a class="underline" href="https://github.com/OthmaneBlial/OthmaneBlial.github.io/blob/portfolio-cpp/scene.cpp">Read the C++ <svg viewBox="0 0 24 24"><use href="#out"/></svg></a></div></div></section></div>
</main><footer id="contact"><div class="wrap"><h2>Have an app in mind?</h2><p style="max-width:48ch;font-size:21px;margin:22px 0">Tell me who it’s for, what they need to do and when you’d like to launch. A rough sketch is welcome.</p><a class="email" href="mailto:blial.othmane@gmail.com?subject=App%20project">blial.othmane@gmail.com <svg viewBox="0 0 24 24"><use href="#out"/></svg></a>
<div class="footer"><a href="https://github.com/OthmaneBlial">GitHub <svg viewBox="0 0 24 24"><use href="#out"/></svg></a><a href="#top">Back to top <svg viewBox="0 0 24 24"><use transform="rotate(180 12 12)" href="#down"/></svg></a></div></div></footer>
<script>
const input=document.querySelector('input'),rows=document.querySelectorAll('.repo');
input.oninput=()=>{
  const text=input.value.trim().toLowerCase();
  let n=0;
  for(const row of rows){
    row.hidden=!row.textContent.toLowerCase().includes(text);
    if(!row.hidden)n++;
  }
  document.querySelector('#status').textContent=n?n+' public '+(n===1?'repository':'repositories'):'No matches. Try Rust, Python or a project name.';
};
const bytes=Uint8Array.from(atob(')HTML";
    const char* alphabet="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    unsigned char b[3];
    while(auto n=fread(b,1,3,stdin)){
        unsigned v=b[0]<<16 | (n>1?b[1]<<8:0) | (n>2?b[2]:0);
        for(unsigned j=0;j<4;j++)cout<<(j<=n?alphabet[(v>>(18-6*j))&63]:'=');
    }
cout<<R"HTML('), c=>c.charCodeAt(0));
WebAssembly.instantiate(bytes).then(({instance})=>{
  const {render,memory}=instance.exports,canvas=document.querySelector('canvas'),ctx=canvas.getContext('2d');
  const [prev,pause,next]=document.querySelectorAll('button');
  let tick=0,mode=0,yaw=0,pitch=0,visible=false,playing=!matchMedia('(prefers-reduced-motion: reduce)').matches;
  const pixels=new ImageData(new Uint8ClampedArray(memory.buffer,render(0,0,0,0),768*768*4),768,768);
  function paint(){render(tick,mode,yaw,pitch);ctx.putImageData(pixels,0,0)}
  function change(step){
    mode=(mode+step+3)%3;
    yaw=pitch=tick=0;
    document.querySelector('#shape').textContent=['Trefoil knot','Wave loop','Figure eight'][mode];
    paint();
  }
  prev.onclick=()=>change(-1);next.onclick=()=>change(1);
  let timer;
  function sync(){
    clearInterval(timer);
    pause.setAttribute('aria-label',playing?'Pause animation':'Play animation');
    pause.querySelector('path').setAttribute('d',playing?'M9 4v16M15 4v16':'M6 4v16l13-8z');
    if(playing&&visible)timer=setInterval(()=>{tick++;paint()},1000/30);
  }
  canvas.onpointerdown=e=>canvas.setPointerCapture(e.pointerId);
  canvas.onpointermove=e=>{
    if(canvas.hasPointerCapture(e.pointerId)){yaw+=e.movementX*.01;pitch-=e.movementY*.01;paint()}
  };
  canvas.onkeydown=e=>{
    if(!e.key.startsWith('Arrow'))return;
    e.preventDefault();
    yaw+=.15*((e.key==='ArrowRight')-(e.key==='ArrowLeft'));
    pitch+=.15*((e.key==='ArrowUp')-(e.key==='ArrowDown'));
    paint();
  };
  pause.onclick=()=>{playing=!playing;sync()};
  new IntersectionObserver(([entry])=>{visible=entry.isIntersecting;sync()}).observe(canvas);
  paint();sync();
}).catch(()=>document.querySelector('figure').hidden=true);
</script></body></html>)HTML";
}
