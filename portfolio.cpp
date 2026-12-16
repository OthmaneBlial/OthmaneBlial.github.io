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
void base64(FILE* source){
    const char* alphabet="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    unsigned char b[3];
    while(auto n=fread(b,1,3,source)){
        unsigned v=b[0]<<16 | (n>1?b[1]<<8:0) | (n>2?b[2]:0);
        for(unsigned j=0;j<4;j++)cout<<(j<=n?alphabet[(v>>(18-6*j))&63]:'=');
    }
    if(ferror(source))exit(1);
}
int main(){
cout<<R"HTML(<!doctype html>
<html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Othmane BLIAL | Software engineer</title>
<meta name="description" content="Othmane BLIAL builds iOS and Android apps and open-source tools with Swift, Kotlin, Rust, JavaScript and TypeScript.">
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
header,nav,.brand,.links,.title,.footer,.tools{display:flex;align-items:center}
header,.title,.footer{justify-content:space-between}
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
figure{position:relative;aspect-ratio:1.04;isolation:isolate;width:100%;margin:auto}
figure:before{content:"";position:absolute;inset:7% 6% 3% 7%;background:var(--accent);border-radius:50%;z-index:-1}
.phone{display:block;width:40%;border-radius:15% / 7%;background:#101010;box-shadow:0 0 0 2px #676660,0 0 0 4px #191919,0 18px 28px #1c0c0640}
figure a{position:absolute;width:37%}figure .phone{width:100%;padding:2.38%}
figure a:first-child{top:5%;left:13%;transform:rotate(-11deg)}
figure a:last-child{top:12%;right:12%;transform:rotate(10deg)}
figure a:focus-visible .phone{outline:4px solid #1972e9;outline-offset:6px}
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
.mobile{display:grid;grid-template-columns:37% 56%;justify-content:space-between;align-items:center}
.apps{margin-top:32px}
.app{width:100%;display:flex;align-items:center;gap:18px;border-top:1px solid var(--rule);padding:16px 0;text-align:left;font-size:clamp(18px,1.65vw,28px);font-weight:550;letter-spacing:-.02em}
.app img{width:52px;border-radius:22%}
.app svg{margin-left:auto;visibility:hidden;flex-shrink:0}
.app[aria-pressed=true] svg,.app:hover svg{visibility:visible}
.app[aria-pressed=true],.app:hover{color:#ff8964}
.preview{display:flex;justify-content:center;gap:7%}
.preview .phone{width:43%;padding:1%;box-shadow:0 0 0 2px #686661,0 0 0 4px #090909}
.details{margin:30px 3.5% 0}
.details h3{display:inline;font-size:25px}
.details small{color:#ff9878;margin-left:12px}
.details p{color:var(--muted);margin-top:9px;min-height:3em}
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
.app{gap:10px;font-size:17px}.app img{width:40px}
}
@media(max-width:760px){
body{font-size:16px}header{height:auto;flex-wrap:wrap;padding:16px 0 12px;row-gap:14px}
nav{order:3;justify-content:space-between;width:100%;font-size:15px;gap:8px}
.brand svg{width:29px;height:29px}.brand{font-size:21px}
.hero,.mobile,.about,.featured{display:block}
.hero{padding:46px 0 32px}.intro{padding:0}h1{font-size:min(18vw,108px)}
.intro p{font-size:20px;margin:21px 0 24px}
figure{max-width:480px;margin:36px auto 0}
.apps{display:flex;justify-content:space-between;margin:26px 0 34px}
.app{width:14%;padding:0 0 9px;border:0;border-bottom:3px solid transparent}
.app img{width:100%}.app span,.app svg{display:none}
.app[aria-pressed=true]{border-color:#ff8964}
.details h3{display:block}.details small{margin:0}
section{padding:56px 0}.title{display:block;margin-bottom:30px}
h2{font-size:clamp(40px,11vw,62px);margin-bottom:16px}
.featured a{display:block;margin-bottom:38px}.featured a:last-child{margin:0}
.featured a:first-child .shot{aspect-ratio:1.55}.featured a:first-child img{width:93%}
h3{margin:17px 0 8px}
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
<p>I build mobile apps and developer tools with Swift, Kotlin, Rust and JavaScript.</p>
<div class="links"><a class="solid" href="#mobile">View apps <svg viewBox="0 0 24 24"><use href="#down"/></svg></a>
<a href="https://github.com/OthmaneBlial" class="underline">GitHub <svg viewBox="0 0 24 24"><use href="#out"/></svg></a></div></div>
<figure>
<a href="#mobile" data-show="0"><img class="phone" src="media/screens/1.webp" alt="Explore MOVA’s 3D exercise coach"></a>
<a href="#mobile" data-show="1"><img class="phone" src="media/screens/2.webp" alt="Explore MINDCRAFT’s practice studio"></a>
</figure></div></div>
<section class="dark" id="mobile"><div class="wrap mobile"><div><h2>Mobile apps</h2>
<p class="note" style="margin-top:18px">Pick an app to explore its screens.</p>
<div class="apps">)HTML";
int index=0;
for(auto p:apps){
    string file=p.name;
    for(auto i=file.find(' ');i!=string::npos;i=file.find(' '))file.erase(i,1);
    cout<<"<button class=app aria-label='"<<p.name<<"' aria-pressed="<<(index==0?"true":"false")
        <<" data-show="<<index++<<" data-platform='"<<p.language<<"' data-description='"<<p.text<<"'>"
        <<"<img alt='' src='media/"<<file<<".webp'><span>"<<p.name<<"</span><svg viewBox='0 0 24 24'><use href='#next'/></svg></button>";
}
cout<<R"HTML(</div></div><div>
<div class="preview"><img class="phone" src="media/screens/0.webp" alt="MOVA exercise library"><img class="phone" src="media/screens/1.webp" alt="Band row demonstration"></div>
<div class="details" aria-live="polite"><h3>)HTML"<<apps[0].name<<"</h3><small>"<<apps[0].language<<"</small><p>"<<apps[0].text<<"</p></div></div></div></section>";
cout<<R"HTML(<div class="wrap"><section id="work"><div class="title"><h2>Open source</h2><a href="#archive" class="underline">Browse the archive <svg viewBox="0 0 24 24"><use href="#down"/></svg></a></div>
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
<p>I’m Othmane BLIAL, a senior full-stack engineer. I work in Swift and Kotlin on mobile, Rust for desktop tools and document processing, and JavaScript and TypeScript on the web.</p>
<p>In PDF Editor Offline, SwiftUI handles the iPhone interface and Rust edits the file on the device. In Lexicon, Kotlin and Jetpack Compose turn a spoken word into a spelling exercise.</p>
<div class="links"><a class="underline" href="#contact">Discuss an app</a><a class="underline" href="https://github.com/OthmaneBlial">GitHub <svg viewBox="0 0 24 24"><use href="#out"/></svg></a></div></div></section></div>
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
const apps=[...document.querySelectorAll('.app')],preview=document.querySelector('.preview');
const captions=['Exercise library','Band row demonstration','Practice studio','Cube unfolding challenge','Résumé templates','Job match report','Local document library','Edit text on a PDF page','Spelling practice','Letter by letter correction','Listening exercise','Dictation results'];
const sources=[)HTML";
for(int i=0;i<index*2;i++){
    string path="media/screens/"+to_string(i)+".webp";
    FILE* file=fopen(path.c_str(),"rb");
    if(!file){perror(path.c_str());return 1;}
    cout<<"'data:image/webp;base64,";
    base64(file);
    fclose(file);
    cout<<"',";
}
cout<<R"HTML(];
const screens=captions.map((alt,i)=>{
  const img=new Image();
  img.className='phone';img.alt=alt;img.src=sources[i];
  return img;
});
let engine,selected=0,generation=0;
if(window.WebAssembly)WebAssembly.instantiate(bytes).then(({instance})=>engine=instance.exports).catch(()=>{});
function animate(before,after,token,direction){
  const {render,surfaces,memory}=engine;
  const w=660,h=1434,size=w*h*4;
  const surfacesAt=(pair,i)=>new Uint8ClampedArray(memory.buffer,surfaces(pair)+size*i,size);
  const frames=after.map((img,i)=>{
    const canvas=document.createElement('canvas');
    canvas.width=w;canvas.height=h;canvas.className='phone';
    const ctx=canvas.getContext('2d',{willReadFrequently:true});
    for(const [pair,source] of [before[i],img].entries()){
      ctx.drawImage(source,0,0,w,h);
      surfacesAt(pair,i).set(ctx.getImageData(0,0,w,h).data);
    }
    return {canvas,ctx,data:new ImageData(surfacesAt(2,i),w,h)};
  });
  const start=performance.now();
  function draw(now){
    if(token!==generation)return;
    const t=(now-start)/340;
    if(t>=1){preview.replaceChildren(...after);return}
    render(t,direction);
    for(const f of frames)f.ctx.putImageData(f.data,0,0);
    requestAnimationFrame(draw);
  }
  preview.replaceChildren(...frames.map(f=>f.canvas));
  draw(start);
}
for(const button of document.querySelectorAll('[data-show]'))button.onclick=async()=>{
  const n=Number(button.dataset.show),token=++generation;
  const pair=screens.slice(n*2,n*2+2);
  const old=selected,app=apps[n];
  selected=n;
  apps.forEach((b,i)=>b.setAttribute('aria-pressed',i===n));
  document.querySelector('.details h3').textContent=app.getAttribute('aria-label');
  document.querySelector('.details small').textContent=app.dataset.platform;
  document.querySelector('.details p').textContent=app.dataset.description;
  if(engine&&n!==old&&!matchMedia('(prefers-reduced-motion: reduce)').matches){
    try{
      await Promise.all(pair.map(img=>img.decode()));
      if(token!==generation)return;
      animate(screens.slice(old*2,old*2+2),pair,token,n-old);
      return;
    }catch{}
  }
  if(token===generation)preview.replaceChildren(...pair);
};
</script></body></html>)HTML";
}
