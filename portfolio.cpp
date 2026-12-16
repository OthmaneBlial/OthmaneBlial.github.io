#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <string>
using namespace std;
constexpr auto gh="https://github.com/OthmaneBlial/";
struct Project{const char *name,*language,*text,*title=nullptr;};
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
<title>Othmane BLIAL | Mobile apps and developer tools</title>
<meta name="description" content="Othmane BLIAL builds iOS and Android apps and open-source tools with Swift, Kotlin, Rust, JavaScript and TypeScript.">
<link rel="icon" href="media/icon.svg" type="image/svg+xml">
<style>
@font-face{font-family:Onest;src:url(media/onest.woff2) format('woff2');font-weight:100 900;font-display:swap}
@font-face{font-family:"Bodoni Moda";src:url(media/bodoni-moda-italic.woff2) format('woff2');font-style:italic;font-weight:400 900;font-display:swap}
@font-face{font-family:"Onest substitute";src:local("Arial");size-adjust:105%}
@font-face{font-family:"Bodoni substitute";src:local("Georgia Italic"),local("Times New Roman Italic");font-style:italic;size-adjust:99%}
:root{
  --paper:#faf8f3;--ink:#171613;--accent:#fa451c;--rule:#ccc9c0;--muted:#595750;--hover:#a9290a;
  --space:clamp(3.75rem,7vw,7.5rem);--label:.9375rem;
  scrollbar-color:#8c887f var(--paper);font-family:Onest,"Onest substitute",sans-serif;
}
*{box-sizing:border-box}
body{margin:0;color:var(--ink);background:var(--paper);font-size:1.0625rem;line-height:1.52;letter-spacing:-.014em}
::selection{background:#ffbf9e;color:#171613}
a,button,input{color:inherit;font:inherit;letter-spacing:inherit}
a{text-decoration:none}
button{border:none;background:none;cursor:pointer;padding:0}
a:hover,button:hover{color:var(--hover)}
:focus-visible{outline:3px solid #166be1;outline-offset:5px}
svg{width:1.18em;height:1.18em;vertical-align:middle;fill:none;stroke:currentColor;stroke-width:1.85;flex:none}
img{display:block;max-width:100%;height:auto}
[hidden]{display:none!important}
h1,h2,h3,p,figure{margin:0}
h1,h2,h3{letter-spacing:-.035em;text-wrap:balance;line-height:1.1;font-weight:655}
p{text-wrap:pretty}
h2{font-size:clamp(2.75rem,5.25vw,5.75rem)}
h3{font-size:clamp(1.625rem,2.4vw,2.625rem);letter-spacing:-.032em}
.serif{font-family:"Bodoni Moda","Bodoni substitute",serif;font-weight:510;font-style:italic;letter-spacing:-.025em}
.wrap{width:min(88%,94rem);margin-inline:auto}
header,nav,.links,.title,.footer,.tools,.pill,.text-link,.email-row,.dialog-tools,.repo small{display:flex;align-items:center}
header,.title,.footer{justify-content:space-between}
header{min-height:5.625rem;border-bottom:1px solid var(--rule);font-size:1rem;font-weight:530;gap:1rem}
.brand{display:grid;align-items:center;min-height:44px}
.brand img{width:3.875rem}
nav{gap:clamp(1.25rem,3vw,3rem);flex-wrap:wrap}
nav a,.text-link{padding-block:.65rem}
nav a:hover,.text-link:hover{text-decoration:underline;text-underline-offset:.28em}
.pill,.text-link,.links{font-size:1rem;font-weight:555}
.pill{display:inline-flex;justify-content:center;gap:.875rem;min-height:46px;padding:.65rem 1.3rem;line-height:1.25;border:1px solid;border-radius:100px}
.pill:hover{color:var(--paper);background:var(--ink);border-color:var(--ink)}
.solid{background:var(--ink);color:#fff;border-color:var(--ink);padding:1.07rem 1.55rem;gap:1.55rem}
.solid:hover{background:var(--hover);border-color:var(--hover)}
.links{gap:1.875rem;flex-wrap:wrap}
.text-link{gap:.47rem}
.hero{display:grid;grid-template-columns:46% 54%;align-items:center;padding:clamp(2rem,4vw,4.5rem) 0}
.intro{min-width:0}
h1{font-size:min(10.65vw,11.38rem);font-weight:775;line-height:.91;letter-spacing:-.031em;margin-left:-.04em}
h1 .serif{display:block;font-size:.941em;line-height:.98;letter-spacing:-.022em;margin-bottom:.005em;margin-left:-.015em}
h1:after{content:"";display:inline-block;width:.147em;height:.147em;border-radius:50%;margin-left:.043em;background:var(--accent)}
.intro p{font-size:clamp(1.1875rem,1.58vw,1.6875rem);line-height:1.45;max-width:22em;text-wrap:pretty;margin:clamp(1.25rem,1.58vw,2rem) 0 clamp(1.75rem,2.4vw,2.875rem);letter-spacing:-.021em}
figure{position:relative;aspect-ratio:1.04;isolation:isolate;width:100%;margin:auto}
figure:before{content:"";position:absolute;inset:7% 6% 3% 7%;background:var(--accent);border-radius:50%;z-index:-1}
.device{display:block;position:relative;background:#0e0e0e;padding:1.15%;border-radius:16% / 7.7%;
  box-shadow:0 0 0 1px #22211f,inset 0 0 0 1px #aaa9a4,inset 0 0 0 3px #363533,0 1.55rem 1.9rem -.78rem #25180f44,0 .5rem .65rem -.35rem #160c042b}
.device .phone{display:block;width:100%;height:auto;aspect-ratio:660/1434;border-radius:14.5% / 6.7%;object-fit:cover;background:#101010}
figure .device{position:absolute;width:38%}
figure .device:first-child{top:3%;left:13%;transform:rotate(-12deg)}
figure .device:last-child{top:12%;right:14%;transform:rotate(9deg)}
.device:focus-visible{outline-color:#1074fb}
.device:before,.device:after{content:"";position:absolute;top:26%;width:1.05%;height:8%;background:#494844;border-radius:2px;left:-.97%;box-shadow:0 .6em 0 -.5px #42413e}
.device:after{top:29%;left:auto;right:-1%;height:12%;box-shadow:none}
.screen{display:block;position:relative}
.screen video{position:absolute;pointer-events:none;left:4.091%;top:22.734%;width:91.818%;height:40.865%;border-radius:5.5%}
section{padding-block:var(--space);border-top:1px solid var(--rule)}
.title{gap:1.5rem;margin-bottom:clamp(1.875rem,3.8vw,4rem);flex-wrap:wrap}
.dark{padding-block:clamp(2.5rem,7.25svh,6.6rem);color:var(--paper);background:var(--ink);--muted:#ccc9c0;--rule:#45443e;--hover:#ff9677;border:0}
.dark :focus-visible,dialog :focus-visible{outline-color:#ff9878}
.mobile{display:grid;grid-template-columns:38% 55%;justify-content:space-between;align-items:center}
.apps{margin-top:clamp(1.8rem,5svh,3.75rem)}
.app{width:100%;display:flex;align-items:center;gap:1.15rem;border-top:1px solid var(--rule);padding:clamp(.84rem,1.9svh,1.1rem) 0;text-align:left;font-size:clamp(1.1875rem,1.58vw,1.625rem);font-weight:515;line-height:1.28;letter-spacing:-.02em}
.app img{width:3rem;border-radius:22%}
.app svg{margin-left:auto;visibility:hidden}
.app[aria-pressed=true] svg{visibility:visible}
.app[aria-pressed=true]{color:var(--hover)}
.app:hover:not([aria-pressed=true]){color:white;text-decoration:underline;text-underline-offset:.2em}
.showcase{width:min(100%,max(27rem,calc(95svh - 8rem)));justify-self:center;container-type:inline-size}
.preview{display:flex;justify-content:center;align-items:flex-start;gap:7%}
.preview .device{width:43%;flex:none;cursor:zoom-in;box-shadow:0 0 0 1px #080807,inset 0 0 0 1.5px #86847d,inset 0 0 0 3px #363533,0 1.5rem 2rem -.6rem #0005}
@media(hover:hover){.preview .device:hover{outline:2px solid #ff9878;outline-offset:3px}}
.details{margin:1.85rem 3.5% 0}
.caption{display:flex;gap:.55rem 1rem;align-items:baseline;flex-wrap:wrap}
.details h3{font-size:clamp(1.375rem,4cqw,1.875rem)}
.details small,.repo small,.featured small,#status{font-size:var(--label);font-weight:520;line-height:1.42;letter-spacing:-.006em}
.details small{color:#ff9878}
.caption button{display:inline-flex;align-items:center;margin-left:auto;gap:.45rem;min-height:44px;font-size:var(--label);font-weight:550;padding-left:.2rem}
.caption button:hover{text-decoration:underline;text-underline-offset:.25em}
.details p{color:var(--muted);max-width:55ch;margin-top:.625rem;min-height:3.14em;line-height:1.57;letter-spacing:0}
@container(max-width:34rem){
  .caption{display:grid;grid-template-columns:1fr auto;gap:.35rem 1rem;align-items:center}
  .caption button{grid-area:1/2/3/3}
}
@container(max-width:27rem){.details p{min-height:4.71em}}
@container(max-width:22rem){
  .caption{row-gap:0}
  .caption h3{grid-column:span 2}
  .caption button{grid-area:auto}
}
dialog,dialog::backdrop{background:#100f0e}
dialog{border:0;padding:.5rem;color:var(--paper);max-width:96vw;max-height:98dvh}
html:has(dialog[open]){overflow:hidden}
dialog .screen{width:fit-content;margin-inline:auto}
dialog img{max-height:calc(96dvh - 9rem);width:auto;max-width:90vw;border-radius:1rem;margin:auto}
.dialog-tools{justify-content:center;gap:1rem;margin-top:.8rem}
.dialog-tools button,.circle{display:inline-grid;place-items:center;width:46px;height:46px;border-radius:50%;border:1px solid;flex-shrink:0}
.dialog-tools button:hover{color:var(--ink);background:var(--paper)}
dialog p{text-wrap:balance;text-align:center;margin-top:.6rem;font-size:var(--label);overflow-wrap:anywhere}
dialog strong:after{content:" ·";font-weight:400}
@media(min-width:32rem) and (orientation:landscape){
  dialog[open]{display:grid;grid-template-columns:auto minmax(0,clamp(14.5rem,37vw,22rem));grid-template-rows:1fr 1fr;column-gap:5vw}
  dialog .screen{grid-row:span 2}
  dialog img{max-height:min(92dvh,98dvh - 1rem)}
  dialog p{align-self:end;margin:0;text-align:left;color:#ccc9c0;font-size:1.125rem;line-height:1.28}
  dialog strong{display:block;color:var(--paper);font-size:min(clamp(2rem,4vw,3rem),14dvh);line-height:1.1;letter-spacing:-.035em;margin-bottom:min(.75rem,3dvh)}
  dialog strong:after{content:none}
  .dialog-tools{justify-content:flex-start;align-self:start;margin-top:min(1.75rem,4dvh);gap:min(1rem,3vw)}
}
.featured{display:grid;grid-template-columns:1fr 1fr;gap:clamp(2.25rem,4.25vw,4.75rem) 3vw}
.featured a:first-child{grid-column:span 2;display:grid;grid-template-columns:63% 1fr;gap:4vw;align-items:center}
.shot{display:grid;place-items:center;aspect-ratio:1.65;background:#e6dff7;overflow:hidden;border-radius:1rem}
.shot img{width:87%;max-height:91%;object-fit:contain;filter:drop-shadow(0 11px 15px #16122224)}
.featured a:first-child .shot{background:#fa542d}
.featured a:last-child .shot{background:#c9d8bd}
.project-info{display:flex;justify-content:space-between;gap:1.25rem;margin-top:1.6rem;align-items:flex-start;overflow-wrap:anywhere}
.featured a:first-child .project-info{display:block;margin:0}
.featured a:first-child h3{font-size:clamp(2.25rem,3.6vw,4.5rem)}
.featured small{display:block;margin-top:.55rem;color:var(--muted)}
.featured p{margin-top:.95rem;max-width:49ch}
.featured a:first-child .circle{margin-top:1.65rem}
.featured a:hover .circle{background:var(--ink);color:var(--paper)}
.featured a:hover h3{text-decoration:underline;text-decoration-thickness:1.5px;text-underline-offset:.15em}
.tools{gap:.72rem;max-width:100%;width:18rem;border:1px solid #908d85;border-radius:100px;padding:.8rem 1.2rem;background:transparent}
input{background:transparent;border:0;min-width:0;width:100%;padding:0;caret-color:#bd2905;font-size:1rem}
input::placeholder{color:var(--muted)}
.tools:focus-within{outline:3px solid #166be1;outline-offset:3px}
.tools input:focus-visible{outline:0}
.repo{display:grid;grid-template-columns:30% 1fr 13% auto;gap:1.25rem;align-items:center;padding:1.4rem 0;border-top:1px solid var(--rule)}
.repo strong{font-size:clamp(1.25rem,1.55vw,1.55rem);letter-spacing:-.027em;overflow-wrap:anywhere;line-height:1.26;font-weight:610}
.repo p{color:var(--muted);font-size:1rem}
.repo small{gap:.55rem;justify-content:flex-start}
.repo small:before{content:"";width:.62rem;height:.62rem;border-radius:50%;background:var(--lang)}
.repo:hover strong{text-decoration:underline;text-decoration-thickness:1px;text-underline-offset:.17em}
.repo:hover svg{color:var(--hover)}
.archive-end{display:flex;align-items:center;gap:1rem;justify-content:space-between;flex-wrap:wrap;padding-top:1.5rem;border-top:1px solid var(--rule)}
#status{color:var(--muted);font-variant-numeric:tabular-nums}
.about{display:grid;grid-template-columns:35% 1fr;gap:7%}
.about p{font-size:clamp(1.1875rem,1.58vw,1.6875rem);line-height:1.5;letter-spacing:-.02em;margin-bottom:1.5rem;max-width:56ch}
.location{display:flex;gap:.55rem;align-items:center;font-size:1rem;letter-spacing:-.01em;color:var(--muted);margin-top:1.2rem}
footer{padding:var(--space) 0 2rem;background:var(--accent);color:#17120e}
footer :focus-visible{outline-color:var(--ink)}
footer .text-link:hover,footer a:hover{color:inherit;text-decoration:underline;text-decoration-thickness:.06em;text-underline-offset:.17em}
footer p{max-width:50ch;font-size:clamp(1.125rem,1.45vw,1.5rem);line-height:1.46;margin-top:1.375rem}
.email-row{gap:1.6rem;flex-wrap:wrap;margin:3.5rem 0 5.5rem}
.email{font-size:clamp(1.5rem,5.75vw,6.1rem);letter-spacing:-.04em;font-weight:560;line-height:1.2;overflow-wrap:anywhere}
.email svg{width:.82em;height:.82em}
.footer{border-top:1px solid #17120e88;padding-top:1.5rem;flex-wrap:wrap;gap:1.25rem}
.footer .links{gap:1.5rem}
@media(max-width:62rem){
  header{min-height:5rem}nav{gap:1.2rem}
  .links{gap:1.25rem}.solid{padding:1rem 1.25rem;gap:1rem}
  .hero{grid-template-columns:48% 52%}
  .app{gap:.8rem;font-size:1.0625rem;padding-block:.85rem}.app img{width:2.5rem}
  .mobile{grid-template-columns:40% 54%}.mobile h2{font-size:4.9vw}
  .featured a:first-child{grid-template-columns:56% 1fr}
  .repo{grid-template-columns:29% 1fr 15% auto;gap:1rem}
  .about{grid-template-columns:31% 1fr}
}
@media(max-width:48rem){
  body{font-size:1rem}
  .wrap{width:89%}
  header{flex-wrap:wrap;padding-top:.85rem;gap:.25rem .75rem}
  nav{order:3;justify-content:space-between;width:100%;gap:.25rem .55rem;font-size:var(--label)}
  nav a{padding:.75rem 0}
  .brand img{width:3.25rem}
  header .pill{padding:.5rem 1rem;gap:.7rem;font-size:var(--label);min-height:42px}
  .hero,.mobile,.about,.featured,.featured a:first-child{display:block}
  .hero{padding:clamp(2rem,7.2vw,3.5rem) 0 clamp(2.75rem,7vw,4rem)}
  h1{font-size:min(22.8vw,8.5rem)}
  .intro p{font-size:clamp(1.125rem,4.7vw,1.375rem);margin:1.45rem 0;text-wrap:pretty}
  figure{max-width:30rem;margin:2.25rem auto 0}
  .title{gap:1rem}
  .mobile h2,h2{font-size:clamp(2.35rem,10.6vw,4rem)}
  .apps{display:flex;justify-content:space-between;margin:1.75rem 0 2.25rem}
  .app{width:15%;justify-content:center;padding:0 0 .58rem;border:0;border-bottom:3px solid transparent}
  .app img{width:min(100%,3.5rem)}.app span,.app svg{display:none}
  .app[aria-pressed=true]{border-color:#ff8964}
  .showcase{width:100%;max-width:34rem;margin:auto}
  .details{margin:1.55rem auto 0;max-width:32rem}
  .details p{min-height:4.75em}
  .app{min-height:44px}
  .app img{max-height:3.5rem;object-fit:contain}
  .featured a{display:block;margin-bottom:2.8rem}.featured a:last-child{margin-bottom:0}
  .project-info,.featured a:first-child .project-info{display:flex;gap:.9rem;margin-top:1.2rem}
  .featured a:first-child h3{font-size:1.625rem}
  .featured a:first-child .circle{margin:0}
  .featured p{margin-top:.65rem}
  .shot{border-radius:.7rem}
  .tools{width:100%}
  .repo{grid-template-columns:1fr auto;gap:.55rem;padding:1.2rem 0}.repo p{grid-column:1/-1}
  .repo svg{grid-area:1/2}
  .about .location{margin:.75rem 0 1.75rem}
  .email-row{margin:2rem 0 3rem;gap:1.25rem}
  .email{font-size:6.62vw}
  .footer .links{gap:.85rem}
}
@media(min-width:43rem) and (max-width:48rem){
  .hero{display:grid;grid-template-columns:50% 50%}
  h1{font-size:10.65vw}
  .intro p{font-size:1.125rem}
  figure{margin-block:0}
  .hero .links{gap:1rem}
  .hero .solid{padding-inline:1rem}
}
@media(max-width:23rem){
  .links{gap:1rem}.solid{padding:.9rem 1rem;gap:.7rem}
  nav{font-size:.875rem}.pill,.text-link{font-size:.9375rem}
  .circle{width:40px;height:40px}
  .caption button{font-size:.875rem}
  .app img{width:100%}
}
.Rust{--lang:#cf6544}.JavaScript{--lang:#d6aa07}.TypeScript{--lang:#3178c6}.Python{--lang:#427193}
.HTML{--lang:#e34c26}.Zig{--lang:#e79c20}.Assembly{--lang:#7360ac}
</style></head>
<body id="top">
<svg style="position:absolute;width:0;height:0" aria-hidden="true"><defs>
<path id="out" d="M5 19 19 5M5 5h14v14"/><path id="down" d="M12 3v18m-8-8 8 8 8-8"/>
<path id="play" d="M6 4v16l13-8z"/>
<path id="pause" d="M8 4v16M16 4v16"/>
<path id="expand" d="M9 4H4v5m11-5h5v5M4 15v5h5m6 0h5v-5"/>
<path id="next" d="M3 12h18m-8-8 8 8-8 8"/>
<path id="github" stroke="none" fill="currentColor" d="M8 0a8 8 0 0 0-2.53 15.59c.4.07.55-.17.55-.39v-1.49c-2.23.49-2.7-.95-2.7-.95-.36-.93-.89-1.18-.89-1.18-.73-.5.05-.49.05-.49.81.06 1.24.83 1.24.83.71 1.23 1.88.87 2.34.67.07-.52.28-.87.51-1.07-1.78-.2-3.65-.89-3.65-3.95 0-.88.31-1.59.83-2.15-.08-.2-.36-1.02.08-2.13 0 0 .68-.22 2.2.82A7.6 7.6 0 0 1 8 3.84c.68 0 1.35.09 2 .27 1.52-1.04 2.2-.82 2.2-.82.44 1.11.16 1.93.08 2.13.52.56.83 1.27.83 2.15 0 3.07-1.88 3.75-3.66 3.95.29.25.55.74.55 1.49v2.19c0 .22.14.47.55.39A8 8 0 0 0 8 0"/>
</defs></svg>
<header class="wrap">
<a class="brand" href="#top" aria-label="Othmane BLIAL home"><img src="media/ob.svg" width="84" height="54" alt=""></a>
<nav aria-label="Portfolio"><a href="#mobile">Apps</a><a href="#work">Open source</a><a href="#archive">Archive</a><a href="#about">About</a></nav>
<a href="#contact" class="pill">Get in touch <svg viewBox="0 0 24 24"><use href="#out"/></svg></a>
</header>
<main>
<div class="wrap hero">
<div class="intro">
<h1><span class="serif">Othmane</span> BLIAL</h1>
<p>I build mobile apps and <span style="white-space:nowrap">open-source</span> tools with Swift, Kotlin, Rust and JavaScript.</p>
<div class="links"><a class="pill solid" href="#mobile">Explore apps <svg viewBox="0 0 24 24"><use href="#down"/></svg></a>
<a href="https://github.com/OthmaneBlial" class="text-link"><svg viewBox="0 0 16 16"><use href="#github"/></svg>GitHub <svg viewBox="0 0 24 24"><use href="#out"/></svg></a></div>
</div>
<figure>
<a class="device" href="#mobile" data-show="0"><span class="screen">
<img class="phone" width="660" height="1434" fetchpriority="high" src="media/screens/1.webp" alt="Explore MOVA’s 3D exercise coach">
<video aria-hidden="true" muted playsinline disablepictureinpicture preload="none" hidden></video>
</span></a>
<a class="device" href="#mobile" data-show="1"><img class="phone" width="660" height="1434" fetchpriority="high" src="media/screens/2.webp" alt="Explore MINDCRAFT’s practice studio"></a>
</figure>
</div>
<section class="dark" id="mobile">
<div class="wrap mobile">
<div><h2>Mobile <span class="serif">apps</span></h2>
<div class="apps" role="group" aria-label="Choose an app">
)HTML";
int index=0;
for(auto p:apps){
    string file=p.name;
    for(auto i=file.find(' ');i!=string::npos;i=file.find(' '))file.erase(i,1);
    cout<<"<button class=app aria-label='"<<p.name<<"' aria-pressed="<<(index==0?"true":"false")
        <<" data-show="<<index++<<" data-platform='"<<p.language<<"' data-description='"<<p.text<<"'>"
        <<"<img alt='' width=52 height=52 src='media/"<<file<<".webp'><span>"<<p.name
        <<"</span><svg viewBox='0 0 24 24'><use href='#next'/></svg></button>\n";
}
cout<<R"HTML(</div></div>
<div class="showcase">
<div class="preview">
<button class="device" aria-haspopup="dialog"><img class="phone" width="660" height="1434" src="media/screens/0.webp" alt="Exercise library"></button>
<button class="device" aria-haspopup="dialog"><img class="phone" width="660" height="1434" src="media/screens/1.webp" alt="Band row demonstration"></button>
</div>
<div class="details" aria-live="polite" aria-atomic="true">
<div class="caption"><h3>)HTML"<<apps[0].name<<"</h3><small>"<<apps[0].language<<R"HTML(</small>
<button id="inspect" aria-haspopup="dialog"><svg viewBox="0 0 24 24"><use href="#play"/></svg><span>Play demo</span></button>
</div><p>)HTML"<<apps[0].text<<"</p></div></div></div></section>\n";
cout<<R"HTML(<dialog aria-label="App screenshots">
<div class="screen"><img src="media/screens/0.webp" alt="Exercise library"><video aria-hidden="true" muted playsinline disablepictureinpicture preload="none" hidden></video></div>
<p aria-live="polite" aria-atomic="true"><strong></strong> <span></span></p>
<div class="dialog-tools">
<button aria-label="Previous screen"><svg viewBox="0 0 24 24"><use href="#next" transform="rotate(180 12 12)"/></svg></button>
<button id="replay" aria-label="Play exercise" hidden><svg viewBox="0 0 24 24"><use href="#play"/></svg></button>
<button autofocus aria-label="Close"><svg viewBox="0 0 24 24"><path d="M5 5l14 14m0-14L5 19"/></svg></button>
<button aria-label="Next screen"><svg viewBox="0 0 24 24"><use href="#next"/></svg></button>
</div></dialog>
<div class="wrap">
<section id="work">
<div class="title"><h2>Open <span class="serif">source</span></h2><a href="#archive" class="text-link">Browse the archive <svg viewBox="0 0 24 24"><use href="#down"/></svg></a></div>
<div class="featured">
)HTML";
constexpr auto arrow=R"(<svg viewBox="0 0 24 24"><use href="#out"/></svg>)";
constexpr Project features[]={
    {"MobaRust","Rust","Connect to a server, run commands and move files in one desktop workspace.","MobaRust"},
    {"Regex-For-Humans","JavaScript","Read a pattern in plain English and see how a single character changes the match.","Regex for Humans"},
    {"rustframe","Rust","Build desktop tools with TypeScript and SQLite. Research Desk shows how to search and review local documents.","rustframe"}
};
for(auto p:features){
    cout<<"<a href='"<<gh<<p.name<<"'><div class=shot><img loading=lazy alt='' src='media/"<<p.name<<".webp'></div>"
        <<"<div class=project-info><div><h3>"<<p.title<<"</h3><small>"<<p.language<<"</small><p>"<<p.text
        <<"</p></div><span class=circle>"<<arrow<<"</span></div></a>\n";
}
cout<<R"HTML(</div></section>
<section id="archive">
<div class="title"><h2 tabindex="-1">Project <span class="serif">archive</span></h2>
<label class="tools"><svg viewBox="0 0 24 24"><circle cx="10" cy="10" r="7"/><path d="m15 15 6 6"/></svg><input type="search" aria-label="Search projects or languages" placeholder="Find a project or language"></label></div>
<div id="repos">
)HTML";
auto repository=[&](Project p){
    cout<<"<a class=repo href='"<<gh<<p.name<<"'><strong>"<<p.name<<"</strong><p>"<<p.text<<"</p>"
        <<"<small class='"<<p.language<<"'>"<<p.language<<"</small>"<<arrow<<"</a>\n";
};
for(auto p:archive)repository(p);
for(auto p:features)repository(p);
cout<<R"HTML(</div>
<div class="archive-end">
<span id="status" role="status"></span>
<button class="pill" id="more" aria-controls="repos" aria-expanded="false" hidden>Show all projects</button>
</div></section>
<section class="about" id="about">
<div><h2>About <span class="serif">me</span></h2>
<div class="location"><svg viewBox="0 0 24 24"><path d="M20 10c0 5-8 12-8 12S4 15 4 10a8 8 0 1 1 16 0z"/><circle cx="12" cy="10" r="3"/></svg>Paris, France</div></div>
<div>
<p>I’m Othmane BLIAL, a senior full-stack engineer. I work in Swift and Kotlin on mobile, Rust for desktop tools and document processing, and JavaScript and TypeScript on the web.</p>
<p>I like building apps that work offline. In PDF Editor Offline, SwiftUI handles the iPhone interface and Rust edits the file on the device. In Lexicon, Kotlin and Jetpack Compose show exactly where a learner misspelled a word.</p>
<div class="links"><a class="text-link" href="#contact">Discuss an app <svg viewBox="0 0 24 24"><use href="#down"/></svg></a></div></div>
</section>
</div>
</main>
<footer id="contact"><div class="wrap">
<h2>Have an app <span class="serif">in mind?</span></h2>
<p>Tell me who it’s for, what they need to do and when you’d like to launch. A rough sketch is welcome.</p>
<div class="email-row">
<a class="email" href="mailto:blial.othmane@gmail.com?subject=App%20project">blial.othmane@gmail.com <svg viewBox="0 0 24 24"><use href="#out"/></svg></a>
<button id="copy" class="pill" hidden><svg viewBox="0 0 24 24"><rect x="8" y="8" width="13" height="13" rx="2"/><path d="M5 16a2 2 0 0 1-2-2V5a2 2 0 0 1 2-2h9a2 2 0 0 1 2 2"/></svg><span aria-live="polite">Copy email</span></button>
</div>
<div class="footer"><a class="brand" href="#top" aria-label="Othmane BLIAL home"><img src="media/ob.svg" width="84" height="54" alt=""></a>
<div class="links"><a class="text-link" href="https://github.com/OthmaneBlial">GitHub <svg viewBox="0 0 24 24"><use href="#out"/></svg></a>
<a class="text-link" href="#top">Back to top <svg viewBox="0 0 24 24"><use transform="rotate(180 12 12)" href="#down"/></svg></a></div></div>
</div></footer>
<script>
const input=document.querySelector('input'),rows=[...document.querySelectorAll('.repo')];
const more=document.querySelector('#more'),statusLine=document.querySelector('#status');
const initial=6;
let expanded=false;
function filter(){
  const query=input.value.trim().toLowerCase().replaceAll('-', ' ');
  let count=0;
  for(const [i,row] of rows.entries()){
    const match=[...row.children].some(el=>el.textContent.toLowerCase().replaceAll('-', ' ').includes(query));
    row.hidden=!match||(!query&&!expanded&&i>=initial);
    if(!row.hidden)count++;
  }
  more.hidden=!!query||rows.length<=initial;
  more.setAttribute('aria-expanded',expanded);
  more.textContent=expanded?'Show fewer projects':'Show all projects';
  statusLine.textContent=count?count+' of '+rows.length+' public repositories':'No matches. Try Rust, Python or a project name.';
}
input.oninput=filter;
more.onclick=()=>{
  expanded=!expanded;
  filter();
  if(expanded)rows[initial].focus();
  else{
    document.querySelector('#archive h2').focus({preventScroll:true});
    document.querySelector('#archive').scrollIntoView();
  }
};
filter();

const email=document.querySelector('.email'),copy=document.querySelector('#copy');
if(navigator.clipboard){
  copy.hidden=false;
  let reset;
  copy.onclick=async()=>{
    const label=copy.querySelector('span');
    try{
      await navigator.clipboard.writeText(email.textContent.trim());
      label.textContent='Copied';
    }catch{
      const range=document.createRange();
      range.selectNodeContents(email);
      const selection=getSelection();
      selection.removeAllRanges();
      selection.addRange(range);
      label.textContent='Selected for copying';
    }
    clearTimeout(reset);
    reset=setTimeout(()=>label.textContent='Copy email',2400);
  };
}

const reduce=matchMedia('(prefers-reduced-motion: reduce)');
const demo=document.querySelector('figure video');
function playDemo(){
  if(reduce.matches||document.hidden||navigator.connection?.saveData||!demo.paused)return;
  if(!demo.src)demo.src='media/mova-band-rows.mp4';
  demo.hidden=false;
  demo.play().catch(()=>demo.hidden=true);
}
demo.onended=()=>demo.hidden=true;
const heroLink=demo.closest('a');
heroLink.onpointerenter=heroLink.onfocus=playDemo;
new IntersectionObserver(([entry])=>{
  if(entry.isIntersecting&&!demo.src)playDemo();
  if(!entry.isIntersecting)demo.pause();
},{threshold:.45}).observe(heroLink);
reduce.onchange=()=>{if(reduce.matches){demo.pause();demo.hidden=true}};

const bytes=Uint8Array.from(atob(')HTML";
    base64(stdin);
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
const devices=[...preview.querySelectorAll('button')];
function showScreens(pair){
  devices.forEach((button,i)=>button.replaceChildren(pair[i]));
}

const dialog=document.querySelector('dialog'),large=dialog.querySelector('img');
let zoom=0;
function enlarge(i){
  zoom=i;
  movie.pause();movie.hidden=true;
  if(movie.readyState)movie.currentTime=0;
  replay.hidden=selected!==0||zoom!==1;
  const screen=screens[selected*2+i];
  large.src=screen.src;
  large.alt=screen.alt;
  dialog.querySelector('strong').textContent=apps[selected].getAttribute('aria-label');
  dialog.querySelector('span').textContent=screen.alt;
  if(!dialog.open)dialog.showModal();
}
devices.forEach((b,i)=>b.onclick=()=>enlarge(i));
const [prev,replay,closeView,next]=dialog.querySelectorAll('button');
const inspect=document.querySelector('#inspect'),movie=dialog.querySelector('video');
replay.onclick=()=>{
  if(!movie.paused){movie.pause();return}
  if(!movie.src)movie.src='media/mova-band-rows.mp4';
  movie.hidden=false;
  movie.play().catch(()=>{movie.hidden=true;replay.hidden=true});
};
function movieControl(){
  replay.setAttribute('aria-label',movie.paused?'Play exercise':'Pause exercise');
  replay.querySelector('use').setAttribute('href',movie.paused?'#play':'#pause');
}
movie.onplay=movie.onpause=movieControl;
dialog.onclose=()=>movie.pause();
inspect.onclick=()=>{
  enlarge(selected===0?1:0);
  if(selected===0)replay.click();
};
prev.onclick=next.onclick=()=>enlarge(1-zoom);
closeView.onclick=()=>dialog.close();
dialog.onkeydown=e=>{
  if(e.key==='ArrowLeft'||e.key==='ArrowRight'){e.preventDefault();enlarge(1-zoom)}
};
dialog.onclick=e=>{if(e.target===dialog)dialog.close()};

let engine,selected=0,generation=0;
function loadRenderer(){
  if(window.WebAssembly&&!engine&&!reduce.matches)
    WebAssembly.instantiate(bytes).then(({instance})=>engine=instance.exports).catch(()=>{});
}
loadRenderer();
reduce.addEventListener('change',loadRenderer);
function animate(before,after,token,direction){
  const {render,surfaces,memory}=engine;
  const w=660,h=1434,size=w*h*4;
  const surfacesAt=(pair,i)=>new Uint8ClampedArray(memory.buffer,surfaces(pair)+size*i,size);
  const frames=after.map((img,i)=>{
    const canvas=document.createElement('canvas');
    canvas.width=w;canvas.height=h;canvas.className='phone';
    const ctx=canvas.getContext('2d',{willReadFrequently:true});
    for(const [pair,source] of [before[i],img].entries()){
      const height=w*source.naturalHeight/source.naturalWidth;
      ctx.drawImage(source,0,(h-height)/2,w,height);
      surfacesAt(pair,i).set(ctx.getImageData(0,0,w,h).data);
    }
    return {canvas,ctx,data:new ImageData(surfacesAt(2,i),w,h)};
  });
  const start=performance.now();
  function draw(now){
    if(token!==generation)return;
    const t=(now-start)/340;
    if(t>=1||reduce.matches){showScreens(after);return}
    render(t,direction);
    for(const f of frames)f.ctx.putImageData(f.data,0,0);
    requestAnimationFrame(draw);
  }
  showScreens(frames.map(f=>f.canvas));
  draw(start);
}
function labelScreens(){
  inspect.querySelector('span').textContent=selected===0?'Play demo':'Enlarge';
  inspect.querySelector('use').setAttribute('href',selected===0?'#play':'#expand');
  devices.forEach((b,i)=>b.setAttribute('aria-label','Enlarge '+captions[selected*2+i].toLowerCase()));
}
labelScreens();
for(const button of document.querySelectorAll('[data-show]'))button.onclick=async()=>{
  const n=Number(button.dataset.show),token=++generation;
  const pair=screens.slice(n*2,n*2+2);
  const old=selected,app=apps[n];
  selected=n;
  labelScreens();
  apps.forEach((b,i)=>b.setAttribute('aria-pressed',i===n));
  document.querySelector('.details h3').textContent=app.getAttribute('aria-label');
  document.querySelector('.details small').textContent=app.dataset.platform;
  document.querySelector('.details p').textContent=app.dataset.description;
  if(engine&&n!==old&&!reduce.matches){
    try{
      await Promise.all(pair.map(img=>img.decode()));
      if(token!==generation)return;
      animate(screens.slice(old*2,old*2+2),pair,token,n-old);
      return;
    }catch{}
  }
  if(token===generation)showScreens(pair);
};
</script></body></html>)HTML";
}
