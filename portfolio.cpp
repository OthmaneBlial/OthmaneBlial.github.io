#include <iostream>
using namespace std;

int main(){
    cout<<R"HTML(<!doctype html>
<html lang="en"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Othmane BLIAL — Senior Full-Stack Engineer</title>
<style>
*{box-sizing:border-box}
:root{color-scheme:dark;--ice:#a6baff;--line:#232b44;--muted:#b0bbd4}
body{margin:0;background:#060919;color:#fafbff;font:17px/1.55 'Helvetica Neue',Arial,sans-serif}
a{color:inherit;text-decoration:none}
.wrap{width:min(86%,1440px);margin:auto}
header,nav,.actions,.bottom,footer,.brand,.links{display:flex;align-items:center;gap:26px}
header,.bottom,footer{justify-content:space-between}
header,.bottom{position:absolute;left:7%;right:7%;z-index:1}
header{top:0;height:100px;font-size:15px;font-weight:500}
.brand{font:bold 25px monospace;letter-spacing:-2px;gap:12px}
.brand svg{width:36px;fill:var(--ice)}
nav{gap:38px}
.outline,.button,button{display:inline-flex;align-items:center;justify-content:center;gap:14px;border:1px solid #ffffff47;border-radius:9px;padding:11px 20px;background:#080e2299}
.button{padding:15px 25px;font-size:16px;font-weight:600}
.primary,.outline:hover,.button:hover,button:hover{color:#070d21;background:var(--ice);border-color:var(--ice)}
.primary:hover{background:white}
.hero{position:relative;isolation:isolate;display:grid;align-items:center;min-height:max(730px,100svh);overflow:hidden}
canvas{position:absolute;right:0;bottom:0;width:100%;height:100%;z-index:-2;image-rendering:pixelated}
.hero:after{content:"";position:absolute;inset:0;background:linear-gradient(transparent 84%,#060919);z-index:-1}
.intro{padding:124px 0 110px}
.label,.bottom,.tag{font:500 13px/1.5 'SFMono-Regular',Menlo,monospace;text-transform:uppercase;letter-spacing:1.6px;color:var(--ice)}
.label{display:flex;align-items:center;gap:15px}
.label:before{content:"";width:36px;height:2px;background:currentColor}
h1,h2,h3,p{margin:0}
h1{font-size:clamp(90px,9vw,162px);letter-spacing:-.075em;line-height:.91;margin:26px 0}
h1 span{display:block;color:var(--ice);letter-spacing:-.055em}
h1 span:after{content:"";display:inline-block;width:.145em;height:.145em;background:#a6eeff;margin-left:.06em}
p{color:var(--muted)}
.intro p{max-width:min(465px,39vw);font-size:clamp(18px,1.43vw,23px)}
.actions{margin-top:34px;gap:15px}
.button svg,button svg{width:20px;height:20px;fill:currentColor}
.bottom{bottom:30px;font-size:11px;color:var(--muted)}
.bottom a{display:flex;align-items:center;gap:12px}
button{color:white;cursor:pointer;border-radius:50%;width:44px;height:44px;padding:0}
nav a:hover,.links a:hover,.bottom a:hover,article a:hover h3,footer a:hover{color:var(--ice)}
section,footer{padding:90px 0;border-top:1px solid var(--line)}
h2{font-size:clamp(46px,6vw,92px);letter-spacing:-.065em;line-height:1.1;margin:18px 0 42px}
article a{display:grid;grid-template-columns:6% 34% 1fr auto;align-items:center;padding:32px 0;border-top:1px solid var(--line);gap:12px}
h3{font-size:clamp(24px,3vw,48px);letter-spacing:-.05em}
article p{max-width:480px}
.arrow{font-size:26px;color:var(--ice)}
#about{display:grid;grid-template-columns:40% 1fr;gap:24px}
#about p{max-width:660px;font-size:clamp(20px,2vw,32px);letter-spacing:-.025em}
footer a{font-size:clamp(18px,3vw,52px);letter-spacing:-.04em}
@media(min-aspect-ratio: 2/1){.hero{min-height:51vw}}
@media(max-aspect-ratio: 13/10){
canvas{width:108%;height:auto;max-height:85%}
.hero{min-height:max(950px,100svh);align-items:start}
h1{font-size:9.5vw}.intro{margin-block:0;padding-top:145px}.intro p{max-width:370px}
.hero:after{background:linear-gradient(#060919 0%,transparent 40%,transparent 87%,#060919)}
}
@media(max-width:760px),(max-aspect-ratio: 4/5){
header{height:74px;font-size:14px}.brand{font-size:20px;gap:7px}.brand svg{width:27px}
nav{display:none}.outline{padding:8px 13px}
.hero{min-height:max(100svh,calc(504px + 83vw));align-items:start}
canvas{width:min(175%,1100px);right:-9%;max-height:none;mask-image:linear-gradient(transparent,#000 17%)}
.intro{margin-block:0;padding:106px 0 0}.label,.tag{font-size:11px}
h1{font-size:min(18vw,108px);margin:18px 0}
.intro p{max-width:425px;font-size:17px}
.actions{margin-top:23px;gap:10px}.button{font-size:14px;padding:13px 15px;gap:9px}
.bottom{bottom:16px;font-size:10px}
section,footer{padding:54px 0}
article a{grid-template-columns:1fr auto;gap:8px}
article p{grid-row:3;grid-column:1/3}
h3{grid-row:2;font-size:31px}.arrow{grid-row:2}
#about{display:block}footer{align-items:start;flex-direction:column}
}
</style>
<body id="top">
<header>
<a href="#top" class="brand" aria-label="Othmane BLIAL home"><svg viewBox="0 0 13 10" aria-hidden="true"><path fill-rule="evenodd" d="M2 0h1v1H2zm8 0h1v1h-1zM3 1h1v1H3zm6 0h1v1H9zM3 2h7v1h2v1h1v4h-1V6h-1v2H2V6H1v2H0V4h1V3h2zm0 2v2h2V4zm5 0v2h2V4zM2 9h3v1H2zm6 0h3v1H8z"/></svg>OB</a>
<nav><a href="#work">Work</a><a href="#about">About</a><a href="https://github.com/OthmaneBlial">GitHub ↗</a></nav>
<a class="outline" href="#contact">Let's talk ↗</a>
</header>
<main>
<div class="hero">
<canvas width="800" height="450" aria-hidden="true"></canvas>
<div class="wrap intro">
<div class="label">Senior Full-Stack Engineer</div>
<h1>Othmane<span>BLIAL</span></h1>
<p>I build developer tools, native apps, and interactive 3D experiences for the web.</p>
<div class="actions"><a class="button primary" href="#work">View work <svg viewBox="0 0 24 24"><path d="M12 3v17m-7-7 7 7 7-7" fill="none" stroke="currentColor" stroke-width="2"/></svg></a>
<a class="button" href="https://github.com/OthmaneBlial"><svg viewBox="0 0 16 16"><path d="M8 0a8 8 0 0 0-2.53 15.59c.4.07.55-.17.55-.39v-1.49c-2.23.49-2.7-.95-2.7-.95-.36-.93-.89-1.18-.89-1.18-.73-.5.05-.49.05-.49.81.06 1.24.83 1.24.83.71 1.23 1.88.87 2.34.67.07-.52.28-.87.51-1.07-1.78-.2-3.65-.89-3.65-3.95 0-.88.31-1.59.83-2.15-.08-.2-.36-1.02.08-2.13 0 0 .68-.22 2.2.82A7.6 7.6 0 0 1 8 3.84c.68 0 1.35.09 2 .27 1.52-1.04 2.2-.82 2.2-.82.44 1.11.16 1.93.08 2.13.52.56.83 1.27.83 2.15 0 3.07-1.88 3.75-3.66 3.95.29.25.55.74.55 1.49v2.19c0 .22.14.47.55.39A8 8 0 0 0 8 0"/></svg>GitHub</a></div>
</div>
<div class="bottom"><a href="#work">↓ &nbsp; Scroll to explore</a><button type="button" aria-label="Play animation"><svg viewBox="0 0 20 20"><path d="M6 3v14l11-7z"/></svg></button></div>
</div>
<div class="wrap">
<section id="work"><div class="label">Projects</div><h2>Selected work</h2>
)HTML";
    struct Project{const char *name,*url,*description;};
    Project projects[]={
        {"ParkLab","https://learnparking.academy/","Practice parking from the driver’s seat in a 3D simulator. Check the mirrors and replay each maneuver."},
        {"MobaRust","https://github.com/OthmaneBlial/MobaRust","A Rust desktop workspace for remote servers, with SSH terminals, file transfers, and tunnels."},
        {"noOS","https://github.com/OthmaneBlial/noOS","An x86 operating system written in assembly, from the BIOS boot sector to an interrupt-driven shell."},
        {"pyffmpegcore","https://github.com/OthmaneBlial/pyffmpegcore","Preview FFmpeg commands and verify the resulting media from Python, Node.js, or the command line."}
    };
    int i=0;
    for(auto p:projects)
        cout<<"<article><a href=\""<<p.url<<"\"><span class=tag>0"<<++i<<"</span><h3>"<<p.name<<"</h3><p>"<<p.description<<"</p><span class=arrow>↗</span></a></article>\n";
    cout<<R"HTML(</section>
<section id="about"><div><div class="label">About</div><h2>Hi, I’m<br>Othmane.</h2></div>
<p>I like building things that let people see what’s happening under the hood. In ParkLab, that means replaying a tight turn. In pyffmpegcore, it means seeing the command before it runs.<br><br>For this site, I wrote a little pixel renderer in C++. WebAssembly runs it in your browser.</p></section>
<footer id="contact"><div class="label">Get in touch</div><a href="mailto:blial.othmane@gmail.com">blial.othmane@gmail.com ↗</a><a class="tag" href="#top">Top ↑</a></footer>
</div></main>
<script>
const bytes=Uint8Array.from(atob(')HTML";
    const char* alphabet="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    unsigned char b[3];
    while(auto n=fread(b,1,3,stdin)){
        unsigned v=b[0]<<16 | (n>1?b[1]<<8:0) | (n>2?b[2]:0);
        for(unsigned j=0;j<4;j++)cout<<(j<=n?alphabet[(v>>(18-6*j))&63]:'=');
    }
    cout<<R"HTML('), c=>c.charCodeAt(0));
WebAssembly.instantiate(bytes).then(({instance})=>{
  const {render,memory}=instance.exports, canvas=document.querySelector('canvas'), ctx=canvas.getContext('2d');
  const button=document.querySelector('button');
  const pixels=new ImageData(new Uint8ClampedArray(memory.buffer,render(0),800*450*4),800,450);
  ctx.putImageData(pixels,0,0);
  let timer,tick=0,visible=true,playing=!matchMedia('(prefers-reduced-motion: reduce)').matches;
  function sync(){
    clearInterval(timer);
    button.setAttribute('aria-label',playing?'Pause animation':'Play animation');
    button.querySelector('path').setAttribute('d',playing?'M5 4h3v12H5zM12 4h3v12h-3z':'M6 3v14l11-7z');
    if(playing&&visible)timer=setInterval(()=>{render(++tick);ctx.putImageData(pixels,0,0)},1000/30);
  }
  button.onclick=()=>{playing=!playing;sync()};
  new IntersectionObserver(([entry])=>{visible=entry.isIntersecting;sync()}).observe(canvas);
  sync();
});
</script></body></html>)HTML";
}
