#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <string>
using namespace std;
constexpr auto gh="https://github.com/OthmaneBlial/";
struct Project{const char *name,*language,*text,*title=nullptr;int height=0;const char* proof=nullptr;};
constexpr Project archive[]={
    {"awesome-openclaw-examples","HTML","300 AI agent workflows, each with a prompt, a KPI and security notes."},
    {"lightclaw","Python","Approve plans and follow local coding agents from a phone."},
    {"pdf-editor-offline","Rust","Edit, redact, sign and search PDF files without uploading them."},
    {"term_mcp_deepseek","Python","Approve terminal commands before an AI agent runs them."},
    {"universe","Zig","Run Linux programs on a Mac with a custom CPU engine."},
    {"rustdroid","Rust","Inspect an Android build before starting UI tests."},
    {"noOS","Assembly","A BIOS-booted x86 operating system with its own shell."},
    {"droidless","Rust","Run Android apps on a desktop without an emulator."},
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
constexpr Project features[]={
    {"MobaRust","Rust","A free alternative to MobaXterm for macOS, Windows and Linux. Open SSH sessions, move files and manage tunnels in one desktop app.","MobaRust",752,"246 stars, 33 releases, 2,800+ installer downloads"},
    {"FreeComputerUse","TypeScript","A browser agent you teach once. It replays the task on your computer with no model calls, and repairs only the step that changed.","FreeComputerUse",788,"74 stars, 5,400+ npm downloads"},
    {"Regex-For-Humans","JavaScript","Read a pattern in plain English and see how a single character changes the match.","Regex for Humans",609,"42 stars, 3,000+ npm downloads"},
    {"rustframe","Rust","Build desktop tools with TypeScript and SQLite. Research Desk shows how to search and review local documents.","RustFrame",780,"27 stars, 4 releases"}
};
// GitHub star counts read on 23 December 2026. The meter lights one segment per ten stars.
struct Level{const char *repo,*title;int stars;};
constexpr Level levels[]={
    {"MobaRust","MobaRust",246},
    {"awesome-openclaw-examples","OpenClaw Examples",120},
    {"FreeComputerUse","FreeComputerUse",74},
    {"Regex-For-Humans","Regex for Humans",42},
    {"rustframe","RustFrame",27},
    {"lightclaw","LightClaw",22},
    {"pdf-editor-offline","PDF Editor Offline",19},
    {"term_mcp_deepseek","Term MCP",17},
    {"universe","UNIVERSE",16}
};
// Months count from January 2014, so the lanes share one 13-year axis.
struct Job{const char *company,*role,*dates,*text;int start,months;};
constexpr Job jobs[]={
    {"Besteam","Senior Java backend engineer, Paris","Dec 2024 – now","Java 17 and Spring Boot services for health and HR portals.",131,25},
    {"Club Med","Senior front-end engineer, Paris","Nov 2020 – Aug 2024","React and Next.js for the B2C and B2B booking engine.",82,46},
    {"Medscape","Senior full-stack engineer, Paris","May 2019 – Sep 2020","Secure Spring Boot APIs and a Vue.js redesign for a medical platform.",64,17},
    {"HSE24","Senior full-stack engineer, Munich","Feb 2018 – Apr 2019","Java services and React screens for a live shopping channel.",49,15},
    {"Intellcap","Full-stack engineer, Rabat","Jul 2017 – Jan 2018","Live weather, water and energy data on web and mobile.",42,7},
    {"Covalue","Java backend engineer, Rabat","Jan 2016 – Jun 2017","Java EE and Spring back ends for business applications.",24,18},
    {"Freelance","Java backend engineer, Rabat","Jun 2014 – Dec 2015","Custom Java applications for small and medium-sized companies.",5,19}
};
constexpr const char* skills[][2]={
    {"Backend","Java 8 to 17, Spring Boot, Spring Security, Hibernate, REST, GraphQL"},
    {"Front end","React, Next.js, Vue.js, TypeScript, Redux"},
    {"Mobile","Swift, SwiftUI, Kotlin, Jetpack Compose, Metal"},
    {"Data and delivery","PostgreSQL, MySQL, MongoDB, Redis, Docker, AWS, Jenkins, GitLab CI"},
    {"AI tooling","Claude Code, Codex, MCP servers, RAG, agent workflows"},
    {"Education","Engineering degree in computer science and networks, ENSA Tangier, 2014"}
};
struct App{const char *name,*shortName,*file,*platform,*stack,*copy,*screens[2],*play,*apple;};
constexpr App apps[]={
    {"MOVA","MOVA","MOVA","iOS & Android","SwiftUI, Kotlin, Metal",
     "A strength coach for home workouts. Rotate the 3D coach to check your form, see which muscles are working, or follow one of 221 guided sessions.",
     {"Exercise library","Band row demonstration"},"com.stackattack.mova",""},
    {"MINDCRAFT","MINDCRAFT","MINDCRAFT","iOS & Android","JavaScript, Kotlin, Swift",
     "360 activities for memory, logic, focus and spatial reasoning. Unfold a cube, choose the matching faces and track your progress offline.",
     {"Practice studio","Cube unfolding challenge"},"com.stackattack.mindcraft","6846412581"},
    {"NanoCV","NanoCV","NanoCV","iOS & Android","SwiftUI, Kotlin",
     "Build a résumé on a phone with 60 templates. Paste a job description and see which skills the résumé already mentions.",
     {"Résumé templates","Job match report"},"com.nanocv.app","6846566234"},
    {"PDF Editor Offline","PDF Editor","PDFEditorOffline","iOS & Android","Rust, SwiftUI, Kotlin",
     "Edit text, sign a document or rearrange pages. A local Rust engine handles PDF edits on iPhone so the file stays on the device.",
     {"Local document library","Edit text on a PDF page"},"com.stackattack.localpdf","6836254151"},
    {"Lexicon","Lexicon","Lexicon","Android","Kotlin, Jetpack Compose, Room",
     "Listen to a word and type it from memory, in six languages. Lexicon highlights the letters that need another try and saves difficult words for review.",
     {"Spelling practice","Letter by letter correction"},"com.stackattack.lexicon",""},
    {"English Dictation Offline","Dictation","EnglishDictationOffline","iOS & Android","SwiftUI, Kotlin",
     "934 English lessons and 5,001 recorded sentences, all available offline. Type or handwrite what you heard, then compare it word by word.",
     {"Listening exercise","Dictation results"},"com.stackattack.audiodictation","6826295586"}
};
constexpr auto playStore="https://play.google.com/store/apps/details?id=";
constexpr auto appStore="https://apps.apple.com/app/id";
void base64(FILE* source){
    const char* alphabet="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    unsigned char b[3];
    while(auto n=fread(b,1,3,source)){
        unsigned v=b[0]<<16 | (n>1?b[1]<<8:0) | (n>2?b[2]:0);
        for(unsigned j=0;j<4;j++)cout<<(j<=n?alphabet[(v>>(18-6*j))&63]:'=');
    }
    if(ferror(source))exit(1);
}
void embed(const string& path){
    FILE* file=fopen(path.c_str(),"rb");
    if(!file){perror(path.c_str());exit(1);}
    base64(file);
    fclose(file);
}
// The cover lettering is drawn on the same modular grid as the key legends.
struct Letter{char name;int width;const char* path;};
constexpr Letter type[]={
    {'O',101,"M36 0H65Q101 0 101 36V118Q101 154 65 154H36Q0 154 0 118V36Q0 0 36 0M45 31Q35 31 35 42V112Q35 123 45 123H56Q66 123 66 112V42Q66 31 56 31Z"},
    {'T',94,"M0 0H94V32H65V154H29V32H0Z"},
    {'H',101,"M0 0H35V60H66V0H101V154H66V92H35V154H0Z"},
    {'M',137,"M0 0H44L68.5 77L93 0H137V154H104V64L80 140H57L33 64V154H0Z"},
    {'A',114,"M0 154L30 0H84L114 154H78L74 127H40L36 154ZM45 98H69L57 29Z"},
    {'N',104,"M0 0H34L72 84L70 0H104V154H70L32 71L34 154H0Z"},
    {'E',86,"M0 0H86V31H35V61H79V91H35V123H86V154H0Z"},
    {'B',101,"M0 0H66Q98 0 98 32V50Q98 69 84 75Q101 81 101 101V122Q101 154 68 154H0ZM35 30V62H54Q64 62 64 52V40Q64 30 54 30ZM35 91V124H56Q66 124 66 114V101Q66 91 56 91Z"},
    {'L',84,"M0 0H35V122H84V154H0Z"},
    {'S',99,"M0 33Q0 0 34 0H65Q99 0 99 33V51H64V40Q64 31 55 31H44Q35 31 35 40V48Q35 57 45 60L71 67Q99 74 99 103V121Q99 154 65 154H34Q0 154 0 121V102H35V114Q35 123 44 123H55Q64 123 64 114V105Q64 97 55 94L27 86Q0 79 0 53Z"},
    {'K',106,"M0 0H35V59L67 0H105L66 71L106 154H66L42 101L35 114V154H0Z"},
    {'\'',35,"M0 0H35V32L19 60H2L11 35H0Z"},
    {'I',35,"M0 0H35V154H0Z"}
};
void word(const string& name){
    int x=0;
    string paths;
    for(char c:name)for(auto l:type)if(l.name==c){
        paths+="<path transform='translate("+to_string(x)+")' d='"+l.path+"'/>";
        x+=l.width+7;
    }
    cout<<"<svg aria-hidden='true' viewBox='0 0 "<<x-7<<" 154' fill='currentColor' fill-rule='evenodd'>"<<paths<<"</svg>";
}
constexpr auto arrow=R"(<svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use href="#out"/></svg>)";
constexpr auto down=R"(<svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use href="#down"/></svg>)";
constexpr auto arrowRight=R"(<svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use href="#next"/></svg>)";
constexpr auto mark=R"(<svg class="mark" aria-hidden="true" viewBox="0 0 58 45"><path fill="currentColor" d="M0 16h8v13H0zM12 7h8v31h-8zM24 0h8v45h-8zM36 9h8v27h-8zM48 15h8v15h-8z"/></svg>)";
int main(){
cout<<R"HTML(<!doctype html>
<html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Othmane BLIAL — Senior full-stack engineer and app developer in Paris</title>
<meta name="description" content="Senior Java and full-stack engineer in Paris with 12 years of experience, seven published mobile apps and open-source tools with more than 730 GitHub stars.">
<meta name="theme-color" content="#1538ed">
<link rel="icon" href="media/icon.svg" type="image/svg+xml">
<style>
@font-face{font-family:Space;src:url(media/space-grotesk.woff2) format('woff2');font-weight:300 700;font-display:swap}
@font-face{font-family:Saira;src:url(media/saira.woff2) format('woff2');font-weight:100 900;font-display:swap}
:root{--stage:#1538ed;--white:#fafcff;--soft:#eff1f3;--ink:#13151a;--muted:#4e565f;--rule:#c5cbd1;--lime:#d3fc74;
 --pad:clamp(4rem,7.1vw,8.5rem);--gap:clamp(1rem,2vw,2.4rem);--frame:min(92vw,104rem);font-family:Space,sans-serif;
 color:var(--ink);background:var(--soft);scrollbar-color:#949da9 var(--soft);font-size:100%}
*{box-sizing:border-box}
body,h1,h2,h3,p,dialog{margin:0}
body{font-size:1.0625rem;line-height:1.52;letter-spacing:-.016em}
::selection{background:var(--lime);color:var(--ink)}
a,button,input{color:inherit;font:inherit;letter-spacing:inherit}
a{text-decoration:none}
button{border:none;background:none;cursor:pointer;padding:0}
button,a{-webkit-tap-highlight-color:transparent;touch-action:manipulation}
:focus-visible{outline:3px solid var(--stage);outline-offset:4px}
.ico{width:1.14em;height:1.14em;vertical-align:middle;fill:none;stroke:currentColor;stroke-width:1.85;flex:none}
img{display:block;max-width:100%;height:auto}
[hidden]{display:none!important}
h2,h3{font-family:Saira,sans-serif;font-weight:720;letter-spacing:-.037em;line-height:1.05;text-wrap:balance}
h2{font-size:clamp(2.6rem,6.45vw,7.75rem)}
h3{font-size:clamp(2rem,4.35vw,5rem)}
p{text-wrap:pretty}
.wrap{width:var(--frame);margin-inline:auto;container-type:inline-size}
.row,nav,.action,.link,.intro,.open-app,.section-title,.contact-row,header,.footer{display:flex;align-items:center}
.section-title,.contact-row,header,.footer,.intro{justify-content:space-between}
.link,.action{gap:.65rem;display:inline-flex;font-weight:620;font-size:1rem;min-height:44px}
.link:hover,nav a:hover,.email:hover{text-decoration:underline;text-underline-offset:.25em;text-decoration-thickness:1.5px}
.action{color:var(--white);background:var(--ink);padding:.8rem 1.24rem;border-radius:.54rem;gap:1.15rem;line-height:1.2}
.action:hover{background:var(--stage)}
.hero{background:var(--stage);color:var(--white);position:relative;overflow:clip;isolation:isolate}
.hero :focus-visible,footer :focus-visible{outline-color:var(--lime)}
header{height:clamp(5rem,6.9vw,7.25rem);position:relative;z-index:2}
.mark{width:3.1rem;display:block}
nav{gap:clamp(1.7rem,3.8vw,4.7rem);font-size:1rem;font-weight:560}
nav a,.identity{padding-block:.65rem}
.identity{display:flex;align-items:center;gap:1rem}
header .action,footer .action{background:var(--white);color:var(--ink)}
header .action:hover,footer .action:hover{background:var(--lime)}
h1{display:grid;grid-template-columns:779fr 446fr;align-items:start;gap:3.6%;margin-top:clamp(.65rem,1.25vw,1.4rem)}
h1 svg{display:block;width:100%}
.stage{position:relative;display:grid;grid-template-columns:minmax(0,1fr);justify-items:center;margin-top:max(-6.3vw,-7.2rem)}
.instrument{position:relative;width:67.5%;aspect-ratio:3/2;left:1.55%;isolation:isolate;user-select:none;container-type:inline-size}
.instrument>.body{position:absolute;width:100%;height:100%;inset:0;pointer-events:none}
.instrument>.body{mask-image:linear-gradient(90deg,transparent,#000 7%,#000 87%,transparent),linear-gradient(transparent,#000 10%,#000 87%,transparent);mask-composite:intersect}
.instrument .motion{position:absolute;left:8.42105%;top:43.15789%;width:75.4386%;height:35.78947%;pointer-events:none;z-index:1}
.display,.dial,.weights{position:absolute;transform:translate(-50%,-50%) matrix(.972546,-.148821,.041785,.867959,0,0)}
.display{display:block;width:46.8%;height:22.3%;left:35.58%;top:36.936%;color:var(--lime);border-radius:1cqw}
.display canvas{width:100%;height:100%;display:block;filter:drop-shadow(0 0 .45cqw #b9f74728)}
.fallback{display:grid;place-items:center;height:100%;font-size:5.7cqw;font-weight:730;font-family:Saira,sans-serif}
.dial{width:15.5%;height:23.25%;left:70.738%;top:26.15%;border-radius:100%;touch-action:none;cursor:grab}
.dial:active{cursor:grabbing}
.dial canvas{width:100%;height:100%;display:block;pointer-events:none}
.weights{left:46.554%;top:58.56%;width:71.37%;height:18%;display:flex;z-index:2}
.key{display:block;flex:1;position:relative;border-radius:1cqw;outline-offset:0}
.key:before{content:"";position:absolute;left:41.8%;width:7.8%;aspect-ratio:1;top:-8.8%;border-radius:50%}
.key[aria-pressed=true]:before{background:#ff3012;box-shadow:0 0 .6cqw .13cqw #ff2c00bb,inset 0 0 .1cqw .09cqw #ff8a4c}
.key:hover:after,.key:focus-visible:after,.dial:focus-visible:after,.display:focus-visible:after{content:"";position:absolute;inset:2% 4%;border:2px solid var(--white);border-radius:inherit;box-shadow:0 0 0 2px var(--ink)}
.display:focus-visible:after{inset:-4% -1%}
.instrument :focus-visible{outline:none}
.intro{position:absolute;left:0;bottom:15%;width:100%;align-items:flex-end;pointer-events:none}
.intro>div{pointer-events:auto}
.intro p{font-size:clamp(1.38rem,2.27vw,2.8rem);line-height:1.14;letter-spacing:-.038em;font-weight:560;margin-bottom:1.1rem}
.intro .link{font-weight:560;font-size:1rem}
.opener{text-align:right}
.opener p{font-size:clamp(1.04rem,1.24vw,1.385rem);letter-spacing:-.014em;font-weight:490;margin-bottom:.75rem}
.open-app{padding:.51rem 0;font-size:clamp(1.15rem,1.52vw,1.875rem);font-weight:620;letter-spacing:-.024em;gap:.8rem;border-bottom:1.5px solid;width:fit-content;margin-left:auto}
.open-app:hover{color:var(--lime)}
.hero-foot{display:flex;align-items:center;justify-content:space-between;padding:1.5rem 0 2rem;border-top:1px solid #ffffff53;gap:1.5rem}
@media(min-width:58.01rem){
 .hero .wrap{display:flex;flex-direction:column;min-height:min(100svh,57vw + 8.5rem,71rem)}
 .hero-foot{margin-top:auto}
}
@media(min-width:70.01rem) and (max-width:112rem) and (min-aspect-ratio:17/10){
 header{height:5.9vw}
 .instrument{width:clamp(63%,100svh,67.5%)}
 .hero-foot{padding-block:.65rem .82rem}
}
@media(max-width:70rem){
 .instrument{width:72%}.intro p{font-size:clamp(1.25rem,2.4vw,1.66rem)}
 .opener p{font-size:.985rem}.intro .link,.link{font-size:.975rem}
}
@media(max-width:58rem){
 .instrument{width:83%}
 .intro{position:relative;bottom:auto;margin-top:-3.3vw;padding-bottom:2.5rem;gap:1.75rem}
 .intro p{margin:0}.opener p{margin-bottom:.35rem}
 .hero-foot{padding-block:.65rem}
}
@media(max-width:43rem){
 :root{--frame:90vw}
 header{height:4.7rem}
 nav{gap:1rem;font-size:.94rem}
 .mark{width:2.3rem}
 header .action{padding:.69rem .9rem;gap:.45rem;font-size:.93rem}
 h1{margin-top:1.5rem;grid-template-columns:1fr;gap:1.8vw}
 h1 svg:nth-of-type(2){width:57.25%}
 .instrument{width:min(122%,40rem);left:2.8%}
 .stage{margin-top:-2vw}
 .intro{margin-top:.75rem;align-items:flex-start;gap:.7rem;flex-wrap:wrap}
 .intro p{font-size:1.24rem;line-height:1.21;letter-spacing:-.03em}
 .opener p{font-size:.94rem;letter-spacing:-.016em;margin-bottom:.05rem}
 .open-app{font-size:1.05rem;gap:.44rem}
 .hero-foot{font-size:.875rem;gap:1rem}
}
@media(max-width:34rem){
 header{height:auto;flex-wrap:wrap;row-gap:.22rem;padding-top:1.1rem}
 header .mark{width:2.5rem}
 nav{width:100%;order:3;justify-content:space-between;flex-wrap:wrap}
 nav a{padding:.65rem 0}
 h1{margin-top:1.25rem}
 .hero-foot{padding:.65rem 0;gap:.55rem}
 .hero-foot>span span{display:block}
 .intro{padding-bottom:1.7rem}
}
@media(max-width:23rem){
 .intro p{font-size:1.1rem}
 .opener p{font-size:.86rem}
 .open-app{font-size:1rem}
}
@media(min-width:43.01rem){
 header{display:grid;grid-template-columns:1fr auto 1fr}
 header .action{justify-self:end}
 .identity{width:fit-content}
}
@media(min-width:58.01rem) and (max-width:69rem){
 .open-app{font-size:1.04rem;gap:.45rem}
}
@media(max-width:25rem){
 .hero-foot .link{flex:none}
}
@media(max-width:22rem){
 .open-app .verb{display:none}
 .hero-foot .link{font-size:.92rem;gap:.25rem}
}
section{padding-block:var(--pad)}
.section-title{gap:1rem;flex-wrap:wrap;margin-bottom:clamp(1.75rem,3.55vw,4rem)}
#apps{padding-block:clamp(2.6rem,6.65svh,6.4rem)}
#apps .section-title{margin-bottom:clamp(1.5rem,3.8svh,3.4rem)}
.step,.dialog-tools{display:flex;align-items:center;gap:.65rem}
.step span{font-variant-numeric:tabular-nums;margin-right:.65rem;color:var(--muted)}
.step button,.dialog-tools button{display:grid;place-items:center;flex:none;width:46px;height:46px;border:1px solid;border-radius:50%}
.step button:hover{background:var(--ink);color:var(--white)}
.rack{display:grid;grid-template-columns:repeat(6,minmax(0,1fr));gap:clamp(.24rem,.55vw,.54rem)}
.app{display:flex;align-items:center;justify-content:center;gap:.75rem;min-height:44px;background:#dfe3e8;padding:clamp(.7rem,1.66svh,1.1rem) .35rem;border-radius:.68rem;line-height:1;font-size:clamp(.94rem,1.16vw,1.29rem);font-weight:610}
.app img{width:clamp(2.25rem,3.15vw,3.5rem);border-radius:23%}
.app:hover{box-shadow:inset 0 0 0 1.5px currentColor}
.app[aria-pressed=true]{background:var(--ink);color:var(--white)}
.showcase{display:grid;grid-template-columns:43% 51%;justify-content:space-between;align-items:center;margin-top:clamp(2rem,5.15svh,5rem)}
.details{padding-left:3.2vw}
.details h3{margin-bottom:1.1rem}
.details p{color:#343b46;font-size:clamp(1.06rem,1.46vw,1.57rem);line-height:1.5;max-width:41ch}
.tech,.repo small{font-size:clamp(.933rem,1.115vw,1.265rem);font-weight:540;line-height:1.36;letter-spacing:-.006em}
.tech{display:flex;flex-wrap:wrap;gap:.25rem 1rem;margin:1.55rem 0 2.15rem}
.stack{color:var(--muted)}
#inspect{gap:.65rem}
#inspect svg{width:1.25em;height:1.25em}
#inspect use[href="#play"]{fill:currentColor;stroke-width:1}
.preview{display:flex;justify-content:center;gap:6.25%;width:min(100%,max(27rem,62svh));margin:auto}
.device{display:block;position:relative;width:45.8%;flex:none;padding:1.17%;cursor:zoom-in;background:#16181a;border-radius:15.5% / 7.5%;
 box-shadow:0 0 0 1px #23262a,inset 0 0 0 1px #aaaeb7,inset 0 0 0 3px #36393f,0 1.5rem 1.8rem -.83rem #26344f45,0 .5rem .65rem -.4rem #160c0435}
.phone{display:block;width:100%;height:auto;aspect-ratio:660/1434;border-radius:14% / 6.5%;object-fit:cover;background:var(--ink)}
@media(hover:hover){.device:hover{outline:2px solid var(--stage);outline-offset:4px}}
dialog,dialog::backdrop{background:#0d0f15}
dialog{border:0;padding:.5rem;color:var(--white);max-width:96vw;max-height:98dvh;margin:auto}
html:has(dialog[open]){overflow:hidden}
.screen{width:fit-content;margin-inline:auto;position:relative}
.screen video{position:absolute;pointer-events:none;left:4.091%;top:22.734%;width:91.818%;height:40.865%;border-radius:5.5%}
dialog img{max-height:calc(96dvh - 9rem);width:auto;max-width:90vw;border-radius:1rem;margin:auto}
.dialog-tools{justify-content:center;gap:1rem;margin-top:.8rem}
#replay span{font-size:.875rem;font-weight:600}
.dialog-tools button:hover{color:var(--ink);background:var(--white)}
dialog p{text-wrap:balance;text-align:center;margin-top:.6rem;font-size:1rem;overflow-wrap:anywhere}
dialog strong:after{content:" ·";font-weight:400}
@media(min-width:32rem) and (orientation:landscape){
 dialog[open]{display:grid;grid-template-columns:auto minmax(0,clamp(14.5rem,37vw,22rem));grid-template-rows:1fr 1fr;column-gap:5vw}
 .screen{grid-row:span 2}
 dialog img{max-height:92dvh}
 dialog p{align-self:end;margin:0;text-align:left;color:#c3c9d5;font-size:1.125rem;line-height:1.28}
 dialog strong{display:block;color:var(--white);font:680 min(clamp(2rem,4vw,3rem),14dvh)/1.08 Saira,sans-serif;letter-spacing:-.035em;margin-bottom:min(.75rem,3dvh)}
 dialog strong:after{content:none}
 .dialog-tools{justify-content:flex-start;align-self:start;margin-top:min(1.75rem,4dvh);gap:min(1rem,3vw)}
}
#source{background:var(--ink);color:var(--white);--rule:#3b424d}
#source :focus-visible,dialog :focus-visible{outline-color:var(--lime)}
.featured a{display:grid;grid-template-columns:49% 1fr;gap:7%;align-items:center;border-top:1px solid var(--rule);padding-block:clamp(2.3rem,4.35vw,5.1rem)}
.featured a:last-child{padding-bottom:0}
.featured img{width:100%;height:auto;border-radius:.54rem;outline:1px solid #ffffff25;outline-offset:-1px}
.featured h3{margin-bottom:.82rem;font-size:clamp(2.2rem,3.75vw,4.2rem)}
.featured p{color:#c3c9d4;max-width:39ch;font-size:clamp(1.05rem,1.33vw,1.35rem)}
.featured .link{margin-top:1.1rem;color:var(--lime)}
.featured a:hover .link{text-decoration:underline;text-underline-offset:.25em}
.lead{max-width:46ch;color:#c3c9d4;font-size:clamp(1.05rem,1.33vw,1.35rem);margin-top:calc(-1*clamp(.5rem,1.6vw,1.9rem))}
.meter{--s:clamp(.62rem,.86vw,.95rem);--gap-x:clamp(.6rem,1.1vw,1.2rem);list-style:none;padding:0;margin:clamp(2rem,3.6vw,4rem) 0 var(--pad);display:grid;grid-template-columns:repeat(9,minmax(0,1fr));gap:var(--gap-x)}
.meter a{display:block}
.level{display:block;height:calc(var(--s)*25);background:linear-gradient(#d1ff70,#d1ff70) bottom/100% calc(var(--s)*(var(--n) - .15)) no-repeat #262b35;
 mask-image:repeating-linear-gradient(to top,#000 0 calc(var(--s)*.7),#0000 calc(var(--s)*.7) var(--s))}
.meter strong{display:block;margin-top:.9rem;font-weight:625;font-size:clamp(.82rem,1.05vw,1.15rem);line-height:1.22;letter-spacing:-.02em;overflow-wrap:anywhere}
.meter small{font-size:clamp(.82rem,1vw,1.05rem);color:#c3c9d4;font-variant-numeric:tabular-nums}
.meter a:hover .level{background-image:linear-gradient(var(--white),var(--white))}
.meter a:hover strong{text-decoration:underline;text-underline-offset:.2em}
@supports(animation-timeline:view()){
 @media(prefers-reduced-motion:no-preference){
  .level{animation:level linear both;animation-timeline:view();animation-range:entry 30% cover 42%}
 }
}
@keyframes level{from{background-size:100% 0}}
@keyframes level-row{from{background-size:0 100%}}
.featured .proof{margin-top:.9rem;color:var(--white);font-weight:560;font-variant-numeric:tabular-nums}
.stores{display:flex;flex-wrap:wrap;gap:.1rem 1.6rem;margin-top:.8rem}
.stores .link{color:var(--stage)}
.published{display:grid;grid-template-columns:43% 51%;justify-content:space-between;align-items:start;border-top:1px solid var(--rule);margin-top:clamp(2.6rem,5.2vw,5.5rem);padding-top:clamp(1.8rem,3vw,3.2rem)}
.published h3{font-size:clamp(1.7rem,2.9vw,3.2rem)}
.published p{color:#343b46;font-size:clamp(1.05rem,1.33vw,1.35rem);max-width:52ch}
#experience{background:var(--lime)}
#experience .section-title p{font-size:clamp(1.05rem,1.33vw,1.35rem);font-weight:540}
.axis,.jobs li{display:grid;grid-template-columns:27% 29% 1fr;column-gap:4%}
.axis div{grid-column:3;display:grid;grid-template-columns:repeat(13,minmax(0,1fr));font-weight:560;font-size:clamp(.8rem,1vw,.9375rem);font-variant-numeric:tabular-nums;padding-bottom:.35rem}
.axis span{grid-column:span 2}
.axis span:last-child{grid-column:span 1}
.jobs{list-style:none;margin:0;padding:0}
.jobs li{border-top:1px solid #13151a3d;padding-block:clamp(1rem,1.5vw,1.6rem);align-items:center}
.jobs h3{font-size:clamp(1.5rem,2.15vw,2.4rem);margin-bottom:.3rem}
.jobs p{line-height:1.4}
.jobs small{display:block;margin-top:.3rem;font-size:.9375rem;font-weight:600;font-variant-numeric:tabular-nums}
.lane{align-self:stretch;position:relative;min-height:3.4rem;margin-block:calc(-1*clamp(1rem,1.5vw,1.6rem));background:repeating-linear-gradient(to right,#13151a2e 0 1.5px,#0000 1.5px calc(100%/6.5))}
.lane span{position:absolute;top:22%;bottom:22%;left:calc(var(--from)/156*100%);width:calc(var(--for)/156*100%);background:var(--ink);border-radius:.4rem}
.jobs li:first-child .lane span,.jobs li:hover .lane span{background:var(--stage)}
.skills{display:grid;grid-template-columns:repeat(3,minmax(0,1fr));gap:clamp(1.6rem,2.6vw,2.8rem) 4%;margin:0;border-top:1px solid #13151a3d;padding-top:clamp(2rem,3vw,3.2rem)}
.skills dt{font:720 clamp(1.25rem,1.6vw,1.75rem)/1.1 Saira,sans-serif;letter-spacing:-.03em;margin-bottom:.45rem}
.skills dd{margin:0;max-width:38ch}
.tools{gap:.78rem;width:min(100%,20rem);font-size:1rem;border:1px solid #8a939d;border-radius:.55rem;padding:.82rem 1rem}
input{background:transparent;border:0;min-width:0;width:100%;padding:0;caret-color:var(--stage)}
input::placeholder{color:var(--muted)}
.tools:focus-within{outline:3px solid var(--stage);outline-offset:3px}
.tools input:focus-visible{outline:0}
.repo{display:grid;grid-template-columns:29% 1fr 12% auto;gap:var(--gap);align-items:center;padding:1.4rem 0;border-top:1px solid var(--rule)}
.repo strong{font-size:clamp(1.19rem,1.55vw,1.6rem);overflow-wrap:anywhere;letter-spacing:-.027em;line-height:1.22;font-weight:625}
.repo p,#status{color:var(--muted);font-size:1rem}
.repo small{font-size:1rem}
.repo:hover strong,.repo:hover .ico{color:var(--stage)}
.repo:hover strong{text-decoration:underline;text-underline-offset:.18em;text-decoration-thickness:1px}
.archive-end{gap:1rem;flex-wrap:wrap;justify-content:space-between;padding-top:1.5rem;border-top:1px solid var(--rule)}
#about{display:grid;grid-template-columns:49% 47%;justify-content:space-between;align-items:center}
#about img{width:100%;mask-image:linear-gradient(90deg,transparent,#000 13%,#000 85%,transparent),linear-gradient(transparent,#000 8%,#000 90%,transparent);mask-composite:intersect}
#about p{max-width:46ch;font-size:clamp(1.1rem,1.49vw,1.55rem);line-height:1.5;margin-top:1.3rem}
#about .link{margin-top:1.25rem;color:var(--stage)}
footer{background:var(--stage);color:var(--white);padding:var(--pad) 0 1.6rem}
footer h2{display:grid;grid-template-columns:426fr 419fr;gap:3.25%;align-items:start}
footer h2 svg{display:block;width:100%}
footer p{font-size:clamp(1.1rem,1.55vw,1.68rem);max-width:46ch;margin-top:clamp(1.75rem,3.88vw,4rem);line-height:1.45}
.contact-row{justify-content:flex-start;flex-wrap:wrap;gap:1.65rem 3.2vw;margin:1.35rem 0 var(--pad)}
.email{display:inline-flex;align-items:center;gap:.33em;font-weight:550;letter-spacing:-.05em;line-height:1.22;font-size:min(clamp(1.7rem,4.55vw,5.2rem),6.56vw)}
.email:hover{text-decoration-thickness:.045em;text-underline-offset:.15em}
.hero-foot,.footer,.footer .row{flex-wrap:wrap}
.footer{border-top:1px solid #ffffff53;padding-top:1.35rem}
.footer .row{gap:3.2vw}
@media(max-width:70rem){
 .meter{grid-template-columns:repeat(2,minmax(0,1fr));gap:1.5rem 7%}
 .meter a{display:grid;grid-template-columns:1fr auto;align-items:baseline;gap:.5rem 1rem}
 .meter strong{margin:0;font-size:1.0625rem}.meter small{font-size:1rem}
 .level{grid-area:2/1/auto/span 2;height:1rem;background-position:left;background-size:calc(var(--n)*4% - .5%) 100%;mask-image:repeating-linear-gradient(to right,#000 0 2.9%,#0000 2.9% 4%);animation-name:level-row}
 .details{padding-left:0}.showcase{grid-template-columns:45% 51%}
 .app{gap:.48rem}.featured a{gap:5%}
}
@media(max-width:58rem){
 .app{flex-direction:column;gap:.55rem;font-size:.88rem}
 .details h3{font-size:2.55rem}
 .tech{margin:1.25rem 0 1.65rem}
 .featured a{grid-template-columns:48% 47%}
 .featured .link{margin-top:.62rem}
 .repo{grid-template-columns:31% 1fr 17% auto}
 #about{grid-template-columns:40% 58%}
}
@media(max-width:43rem){
 .meter{grid-template-columns:1fr;gap:1.25rem}
 .published{grid-template-columns:1fr;gap:1rem}
 .axis{display:none}
 .jobs li{grid-template-columns:1fr;gap:.55rem;padding-block:1.25rem}
 .lane{min-height:.8rem;margin:.35rem 0 0;background:#13151a1f;border-radius:.3rem}
 .lane span{top:0;bottom:0;border-radius:.3rem}
 .skills{grid-template-columns:1fr;gap:1.3rem}
 .step{gap:.39rem}.step span{display:none}
 .step button{width:44px;height:44px}
 #apps{padding-block:2.5rem 3rem}
 #apps .section-title{margin-bottom:1.33rem}
 .rack{gap:1.25%}
 .app{padding:.32rem .3rem;background:transparent;min-width:0}
 .app img{width:min(100%,3rem)}
 .app span{display:none}
 .showcase{display:flex;flex-direction:column-reverse;gap:2.2rem;margin-top:1.35rem}
 .preview{width:min(99%,max(19rem,50svh))}
 .details{width:100%}
 .details h3{margin:.28rem 0 .76rem;font-size:clamp(1.86rem,8vw,2.38rem)}
 .details p{font-size:1rem}
 .tech{font-size:.94rem;margin:.82rem 0 1.17rem}
 .featured a{display:block;padding:2.5rem 0 2.05rem}
 .featured h3{font-size:2rem;margin:.47rem 0 .65rem}
 .featured img{margin-bottom:1.65rem}
 .featured p,.repo p{font-size:1rem}
 .tools{width:100%}
 .repo{grid-template-columns:1fr auto;gap:.5rem;padding-block:1.25rem}
 .repo p{grid-column:span 2}.repo .ico{grid-area:1/2}
 .repo small{font-size:.92rem;color:var(--stage)}
 #about{grid-template-columns:1fr;gap:2rem;padding-top:2rem}
 #about img{width:min(95%,23rem);margin-inline:auto}
 #about p{margin-top:1rem}
 .email{font-size:6.56vw}
 .contact-row{margin-top:1.25rem}
 .footer .row{gap:1.2rem}
 .footer .link{gap:.34rem}
}
@media(max-width:25rem){
 #apps h2{font-size:9.55vw}
 .section-title{gap:.85rem}
 #source .section-title{gap:.3rem;margin-bottom:1.05rem}
 .footer .row{gap:.93rem}
}
@container(max-width:52rem){
 .intro{position:relative;bottom:auto;flex-wrap:wrap}
 .app{flex-direction:column}
 .details h3{overflow-wrap:anywhere}
}
@container(max-width:28rem){
 header{display:flex;flex-wrap:wrap;height:auto;min-height:4.7rem}
 nav{width:100%;order:3;justify-content:space-between;flex-wrap:wrap}
}
@container(max-width:35rem){
 .app span{display:none}
 .featured h3,.details h3{font-size:min(2rem,8vw)}
 .repo{grid-template-columns:1fr auto;gap:.5rem}
 .repo p{grid-column:span 2}.repo .ico{grid-area:1/2}
}
@container(max-width:17rem){
 nav,.hero-foot,.footer .row{gap:.4rem}
 .intro{gap:.75rem}
 .opener{text-align:left}
 .open-app{margin-left:0}
 h2{font-size:min(2.6rem,11vw)}
 .step span{display:none}
 .footer{align-items:flex-start}
 .footer .row{flex-direction:column;align-items:flex-end}
 .footer .identity{padding-block:0}
}
@media(min-width:32rem) and (max-width:58rem) and (max-height:30rem){
 header{height:auto;min-height:3.85rem;padding-top:0}
 h1{grid-template-columns:779fr 446fr;gap:3.6%;margin-top:.7rem}
 h1 svg:nth-of-type(2){width:100%}
 .stage{margin-top:-6vw}
 .instrument{width:min(70.5%,max(22.5rem,109svh));left:2%}
 @container(min-width:28rem){
  nav{width:auto;order:0}
  .intro{position:absolute;bottom:15%;align-items:flex-end;gap:0;padding:0;margin:0}
  .intro>div{max-width:20.5%}
  .intro p{font-size:clamp(.9rem,2.52vw,1.15rem);line-height:1.18}
  .intro .link,.open-app,.opener p{font-size:clamp(.875rem,2.12vw,1rem);gap:.25rem}
  .opener p{text-wrap:balance}
  .open-app{line-height:1.2;min-height:44px}
  .open-app .verb{display:block}
 }
}
</style></head>
<body id="top">
<svg style="position:absolute;width:0;height:0" aria-hidden="true"><defs>
<path id="out" d="M5 19 19 5M5 5h14v14"/><path id="down" d="M12 3v18m-8-8 8 8 8-8"/>
<path id="play" d="M6 4v16l13-8z"/><path id="pause" d="M8 4v16M16 4v16"/>
<path id="expand" d="M9 4H4v5m11-5h5v5M4 15v5h5m6 0h5v-5"/>
<path id="next" d="M3 12h18m-8-8 8 8-8 8"/>
<path id="github" stroke="none" fill="currentColor" d="M8 0a8 8 0 0 0-2.53 15.59c.4.07.55-.17.55-.39v-1.49c-2.23.49-2.7-.95-2.7-.95-.36-.93-.89-1.18-.89-1.18-.73-.5.05-.49.05-.49.81.06 1.24.83 1.24.83.71 1.23 1.88.87 2.34.67.07-.52.28-.87.51-1.07-1.78-.2-3.65-.89-3.65-3.95 0-.88.31-1.59.83-2.15-.08-.2-.36-1.02.08-2.13 0 0 .68-.22 2.2.82A7.6 7.6 0 0 1 8 3.84c.68 0 1.35.09 2 .27 1.52-1.04 2.2-.82 2.2-.82.44 1.11.16 1.93.08 2.13.52.56.83 1.27.83 2.15 0 3.07-1.88 3.75-3.66 3.95.29.25.55.74.55 1.49v2.19c0 .22.14.47.55.39A8 8 0 0 0 8 0"/>
</defs></svg>
<main>
<div class="hero"><div class="wrap">
<header>
<a href="#top" class="identity" aria-label="Othmane Blial home">)HTML"<<mark<<R"HTML(</a>
<nav aria-label="Portfolio"><a href="#apps">Apps</a><a href="#source">GitHub</a><a href="#experience">Experience</a><a href="#about">About</a></nav>
<a href="#contact" class="action">Get in touch )HTML"<<arrow<<R"HTML(</a>
</header>
<h1 aria-label="Othmane BLIAL">)HTML";word("OTHMANE");word("BLIAL");cout<<R"HTML(</h1>
<div class="stage">
<div class="instrument" role="group" aria-label="Choose an app with the dial, keys 1 to 6 or arrow keys">
<img class="body" fetchpriority="high" src="media/instrument.webp" alt="" width="2280" height="1520">
<canvas class="motion" width="1290" height="408" aria-hidden="true"></canvas>
<a class="display" href="#apps" aria-label="View MOVA"><span class="fallback">MOVA</span><canvas aria-hidden="true" width="448" height="136" hidden></canvas></a>
<div class="weights">
)HTML";
for(int i=0;i<6;i++)cout<<"<button class=key type=button data-show="<<i<<" title='"<<apps[i].name<<"' aria-label='"<<apps[i].name<<"' aria-pressed="<<(i==0?"true":"false")<<"></button>\n";
cout<<R"HTML(</div>
<button type="button" class="dial" aria-label="Next app. Drag or use arrow keys to select." title="Turn to choose an app"><canvas width="256" height="256" aria-hidden="true"></canvas></button>
</div>
<div class="intro">
<div><p>Java engineer,<br>app developer,<br>Paris.</p>
<a class="link" href="https://github.com/OthmaneBlial"><svg aria-hidden="true" class="ico" viewBox="0 0 16 16"><use href="#github"/></svg>GitHub )HTML"<<arrow<<R"HTML(</a></div>
<div class="opener">
<p>Press a key to explore</p>
<a href="#apps" class="open-app"><span><span class="verb">View </span><span class="target">MOVA</span></span>)HTML"<<down<<R"HTML(</a></div>
</div>
</div>
<div class="hero-foot"><span>12 years in software, <span>7 published apps, 738 GitHub stars</span></span><a href="#apps" class="link">See the apps )HTML"<<down<<R"HTML(</a></div>
</div></div>
<section id="apps" class="wrap">
<div class="section-title"><h2>Mobile apps</h2>
<div class="step"><span>01 / 06</span>
<button id="prev-app" aria-label="Previous app"><svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use href="#next" transform="rotate(180 12 12)"/></svg></button>
<button id="next-app" aria-label="Next app">)HTML"<<arrowRight<<R"HTML(</button>
</div></div>
<div class="rack" role="group" aria-label="Mobile apps">
)HTML";
int index=0;
for(auto p:apps){
    cout<<"<button class=app aria-label='"<<p.name<<"' aria-pressed="<<(index==0?"true":"false")
        <<" data-show="<<index++<<" data-short='"<<p.shortName<<"' data-platform='"<<p.platform
        <<"' data-stack='"<<p.stack<<"' data-play='"<<p.play<<"' data-apple='"<<p.apple<<"' data-description='"<<p.copy<<"'>"
        <<"<img alt='' width=52 height=52 src='media/"<<p.file<<".webp'><span>"<<p.shortName<<"</span></button>\n";
}
cout<<R"HTML(</div>
<div class="showcase">
<div class="details">
<div aria-live="polite" aria-atomic="true">
<h3>)HTML"<<apps[0].name<<"</h3><p>"<<apps[0].copy<<"</p>"
    <<"<div class=tech><span class=platform>"<<apps[0].platform<<"</span><span class=stack>"<<apps[0].stack<<R"HTML(</span></div></div>
<button class="action" id="inspect" aria-haspopup="dialog"><svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use href="#play"/></svg><span>Play demo</span></button>
<div class="stores"><a class="link" data-store="apple" hidden>App Store )HTML"<<arrow<<R"HTML(</a><a class="link" data-store="play" href=")HTML"<<playStore<<apps[0].play<<R"HTML(">Google Play )HTML"<<arrow<<R"HTML(</a></div>
</div>
<div class="preview">
<button class="device" aria-haspopup="dialog"><img class="phone" width="660" height="1434" src="media/screens/0.webp" alt="Exercise library"></button>
<button class="device" aria-haspopup="dialog"><img class="phone" width="660" height="1434" src="media/screens/1.webp" alt="Band row demonstration"></button>
</div>
</div>
<div class="published">
<h3>Seven apps on Google Play, four on the App Store</h3>
<div><p>I take an app from the first screen to the store listing: SwiftUI and Jetpack Compose interfaces, offline storage, text and handwriting recognition on the device, 3D in Metal, one-time purchases, translations and updates.</p>
<div class="stores"><a class="link" href="https://apps.apple.com/us/developer/othmane-blial/id6826295588">App Store profile )HTML"<<arrow<<R"HTML(</a>
<a class="link" href="https://play.google.com/store/apps/developer?id=Stack+Attack">Google Play profile )HTML"<<arrow<<R"HTML(</a>
<a class="link" href="https://play.google.com/store/apps/details?id=com.stackattack.audiodictationes">Spanish dictation app )HTML"<<arrow<<R"HTML(</a></div></div>
</div>
</section>
<dialog aria-label="App screenshots">
<div class="screen"><img src="media/screens/0.webp" alt="Exercise library"><video aria-hidden="true" muted playsinline disablepictureinpicture preload="none" hidden></video></div>
<p aria-live="polite" aria-atomic="true"><strong></strong> <span></span></p>
<div class="dialog-tools">
<button aria-label="Previous screen"><svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use href="#next" transform="rotate(180 12 12)"/></svg></button>
<button id="replay" aria-label="Play exercise" hidden><svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use href="#play"/></svg><span hidden>Retry</span></button>
<button autofocus aria-label="Close"><svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><path d="M5 5l14 14m0-14L5 19"/></svg></button>
<button aria-label="Next screen">)HTML"<<arrowRight<<R"HTML(</button>
</div></dialog>
<section id="source"><div class="wrap">
<div class="section-title"><h2>GitHub projects</h2><a href="#archive" class="link">Browse all 23 projects )HTML"<<down<<R"HTML(</a></div>
<p class="lead">738 stars and 133 forks across my public repositories. Each light on the meter is about ten stars, counted in December 2026.</p>
<ul class="meter">
)HTML";
for(auto l:levels)cout<<"<li><a href='"<<gh<<l.repo<<"' style='--n:"<<(l.stars+5)/10<<"'><span class=level></span><strong>"<<l.title<<"</strong><small>"<<l.stars<<" stars</small></a></li>\n";
cout<<R"HTML(</ul>
<div class="featured">
)HTML";
for(auto p:features){
    cout<<"<a href='"<<gh<<p.name<<"'><img loading=lazy width=1400 height="<<p.height<<" alt='' src='media/"<<p.name<<".webp'>"
        <<"<div><h3>"<<p.title<<"</h3><p>"<<p.text
        <<"</p><p class=proof>"<<p.proof<<"</p><span class=link>View on GitHub "<<arrow<<"</span></div></a>\n";
}
cout<<R"HTML(</div></div></section>
<section class="wrap" id="archive">
<div class="section-title"><h2 tabindex="-1">Project archive</h2>
<label class="tools row"><svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><circle cx="10" cy="10" r="7"/><path d="m15 15 6 6"/></svg><input type="search" aria-label="Search projects or languages" placeholder="Find a project or language"></label></div>
<div id="repos">
)HTML";
auto repository=[&](Project p){
    cout<<"<a class=repo href='"<<gh<<p.name<<"'><strong>"<<p.name<<"</strong><p>"<<p.text<<"</p>"
        <<"<small>"<<p.language<<"</small>"<<arrow<<"</a>\n";
};
for(auto p:archive)repository(p);
for(auto p:features)repository(p);
cout<<R"HTML(</div>
<div class="archive-end row">
<span id="status" role="status"></span>
<button class="action" id="more" aria-controls="repos" aria-expanded="false" hidden>Show all projects</button>
</div></section>
<section id="experience"><div class="wrap">
<div class="section-title"><h2>Experience</h2><p>12 years in healthcare, travel, e-commerce and HR</p></div>
<div class="axis" aria-hidden="true"><div>)HTML";
for(int year=2014;year<2027;year+=2)cout<<"<span>"<<year<<"</span>";
cout<<R"HTML(</div></div>
<ol class="jobs">
)HTML";
for(auto j:jobs)cout<<"<li><div><h3>"<<j.company<<"</h3><p>"<<j.role<<"</p></div><div><p>"<<j.text<<"</p><small>"<<j.dates
    <<"</small></div><div class=lane aria-hidden=true><span style='--from:"<<j.start<<";--for:"<<j.months<<"'></span></div></li>\n";
cout<<R"HTML(</ol>
<dl class="skills">
)HTML";
for(auto s:skills)cout<<"<div><dt>"<<s[0]<<"</dt><dd>"<<s[1]<<"</dd></div>\n";
cout<<R"HTML(</dl>
</div></section>
<section id="about" class="wrap">
<img src="media/keycaps.webp" loading="lazy" alt="" width="1632" height="1360">
<div>
<h2>About me</h2>
<p>I’m Othmane BLIAL, a senior full-stack engineer based in Paris. I have worked with Java and Spring since 2014, and with React and Vue on large consumer sites. I also build native apps for iPhone and Android, and desktop tools in Rust.</p>
<p>I care about what still works in airplane mode. In PDF Editor Offline, a Rust engine edits files right on the iPhone. In Lexicon, learners can practice spelling on Android without a connection.</p>
<a class="link" href="#contact">Discuss a project )HTML"<<down<<R"HTML(</a>
</div></section>
</main>
<footer id="contact"><div class="wrap">
<h2 aria-label="Let’s talk">)HTML";word("LET'S");word("TALK");cout<<R"HTML(</h2>
<p>Have an app in mind, or need a senior Java and full-stack engineer? Tell me who it’s for and what they need to do. I work remotely and part-time.</p>
<div class="contact-row">
<a class="email" href="mailto:blial.othmane@gmail.com?subject=Project">blial.othmane@gmail.com )HTML"<<arrow<<R"HTML(</a>
<button id="copy" class="action" hidden><svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><rect x="8" y="8" width="13" height="13" rx="2"/><path d="M5 16a2 2 0 0 1-2-2V5a2 2 0 0 1 2-2h9a2 2 0 0 1 2 2"/></svg><span aria-live="polite">Copy email</span></button>
</div>
<div class="footer"><a class="identity" href="#top" aria-label="Othmane BLIAL home">)HTML"<<mark<<R"HTML(</a>
<div class="row"><a class="link" href="https://github.com/OthmaneBlial">GitHub )HTML"<<arrow<<R"HTML(</a>
<a class="link" href="#top">Back to top <svg class="ico" aria-hidden="true" viewBox="0 0 24 24"><use transform="rotate(180 12 12)" href="#down"/></svg></a></div></div>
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
document.querySelector('a[href="#archive"]').onclick=()=>{
  input.value='';
  expanded=true;
  filter();
};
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
    label.textContent='Email selected';
  }
  clearTimeout(reset);
  reset=setTimeout(()=>label.textContent='Copy email',2400);
};

const reduce=matchMedia('(prefers-reduced-motion: reduce)');
const bytes=Uint8Array.from(atob(')HTML";
    base64(stdin);
cout<<R"HTML('), c=>c.charCodeAt(0));
const apps=[...document.querySelectorAll('.app')],preview=document.querySelector('.preview');
const captions=[)HTML";
for(auto p:apps)for(auto screen:p.screens)cout<<"'"<<screen<<"',";
cout<<R"HTML(];
const sources=[)HTML";
for(int i=0;i<index*2;i++){
    cout<<"'data:image/webp;base64,";
    embed("media/screens/"+to_string(i)+".webp");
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
let zoom=0,failed=false;
function enlarge(i){
  zoom=i;
  failed=false;
  movie.pause();movie.hidden=true;
  if(movie.readyState)movie.currentTime=0;
  if(i===0&&document.activeElement===replay)closeView.focus();
  replay.hidden=selected!==0||zoom!==1;
  const screen=screens[selected*2+i];
  large.src=screen.src;
  large.alt=screen.alt;
  dialog.querySelector('strong').textContent=apps[selected].getAttribute('aria-label');
  movieControl();
  if(!dialog.open)dialog.showModal();
}
devices.forEach((b,i)=>b.onclick=()=>enlarge(i));
const [prev,replay,closeView,next]=dialog.querySelectorAll('button');
const inspect=document.querySelector('#inspect'),movie=dialog.querySelector('video');
replay.onclick=()=>{
  if(!movie.paused){movie.pause();return}
  if(!movie.src)movie.src='media/mova-band-rows.mp4';
  else if(failed||movie.error)movie.load();
  failed=false;
  movieControl();
  movie.play().catch(e=>{if(e.name!=='AbortError')playbackError()});
};
function playbackError(){
  if(!dialog.open||replay.hidden)return;
  failed=true;
  movie.hidden=true;
  movie.pause();
  movieControl();
}
function movieControl(){
  dialog.querySelector('p span').textContent=failed?'Couldn’t play the demo.':large.alt;
  replay.setAttribute('aria-label',failed?'Retry demo':movie.paused?'Play exercise':'Pause exercise');
  replay.querySelector('span').hidden=!failed;
  replay.querySelector('svg').toggleAttribute('hidden',failed);
  replay.querySelector('use').setAttribute('href',movie.paused?'#play':'#pause');
}
movie.onplay=movie.onpause=movieControl;
movie.onerror=playbackError;
movie.onplaying=()=>{movie.hidden=false};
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
const dial=document.querySelector('.dial'),instrument=document.querySelector('.instrument');
const face=instrument.querySelector('.display'),fallback=face.querySelector('.fallback');
let layers,request;
const visible=el=>{
  const r=el.getBoundingClientRect();
  return r.top<innerHeight&&r.bottom>0;
};
function playPanel(startAt=0){
  if(!layers)return;
  cancelAnimationFrame(request);
  const start=performance.now();
  function draw(now){
    const mask=engine.display(selected,reduce.matches?4000:startAt+now-start);
    for(const [i,layer] of layers.entries())if(mask&(1<<i))layer.ctx.putImageData(layer.rgba,0,0);
    if(mask&8)request=requestAnimationFrame(draw);
  }
  draw(start);
}
async function loadRenderer(){
  const {instance}=await WebAssembly.instantiate(bytes);
  engine=instance.exports;
  // Inline the textures so the renderer can read them on file:// as well.
  const textures=['data:image/webp;base64,)HTML";embed("media/coach-strip.webp");cout<<R"HTML(','data:image/webp;base64,)HTML";embed("media/poses.webp");cout<<R"HTML('];
  for(const [i,src] of textures.entries()){
    const img=new Image();
    img.src=src;
    await img.decode();
    const canvas=document.createElement('canvas'),ctx=canvas.getContext('2d',{willReadFrequently:true});
    canvas.width=img.width;canvas.height=img.height;
    ctx.drawImage(img,0,0);
    const data=ctx.getImageData(0,0,img.width,img.height).data;
    new Uint8ClampedArray(engine.memory.buffer,engine.texture(i),data.length).set(data);
  }
  layers=['.display canvas','.dial canvas','.motion'].map((selector,i)=>{
    const canvas=instrument.querySelector(selector);
    const {width,height}=canvas;
    const pixels=new Uint8ClampedArray(engine.memory.buffer,engine.layer(i),width*height*4);
    return {ctx:canvas.getContext('2d'),rgba:new ImageData(pixels,width,height)};
  });
  playPanel(visible(instrument)?300:4000);
  fallback.hidden=true;
  face.querySelector('canvas').hidden=false;
}
if(window.WebAssembly)loadRenderer().catch(()=>{layers=null;engine=null});
reduce.onchange=()=>playPanel(4000);
if(window.IntersectionObserver)new IntersectionObserver(([entry])=>{
  if(!entry.isIntersecting)playPanel(4000);
}).observe(instrument);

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
  inspect.querySelector('span').textContent=selected===0?'Play demo':'View screens';
  inspect.querySelector('use').setAttribute('href',selected===0?'#play':'#expand');
  devices.forEach((b,i)=>b.setAttribute('aria-label','Enlarge '+captions[selected*2+i].toLowerCase()));
}
labelScreens();
const choices=document.querySelectorAll('[data-show]');
async function select(n){
  const token=++generation,old=selected;
  selected=(n+apps.length)%apps.length;
  const app=apps[selected],data=app.dataset,name=app.getAttribute('aria-label');
  const pair=screens.slice(selected*2,selected*2+2);
  labelScreens();
  for(const b of choices)b.setAttribute('aria-pressed',Number(b.dataset.show)===selected);
  document.querySelector('.details h3').textContent=name;
  document.querySelector('.platform').textContent=data.platform;
  document.querySelector('.stack').textContent=data.stack;
  document.querySelector('.details p').textContent=data.description;
  for(const link of document.querySelectorAll('[data-store]')){
    const id=data[link.dataset.store];
    link.hidden=!id;
    link.href=(link.dataset.store==='play'?')HTML"<<playStore<<R"HTML(':')HTML"<<appStore<<R"HTML(')+id;
  }
  document.querySelector('.step span').textContent='0'+(selected+1)+' / 0'+apps.length;
  document.querySelector('.open-app .target').textContent=data.short;
  face.setAttribute('aria-label','View '+name);
  fallback.textContent=data.short;
  playPanel(visible(instrument)?0:4000);
  if(engine&&selected!==old&&!reduce.matches&&visible(preview)){
    try{
      const before=screens.slice(old*2,old*2+2);
      await Promise.all([...before,...pair].map(img=>img.decode()));
      if(token!==generation)return;
      animate(before,pair,token,selected-old);
      return;
    }catch{}
  }
  if(token===generation)showScreens(pair);
}
for(const button of choices)button.onclick=()=>select(Number(button.dataset.show));
document.querySelector('#prev-app').onclick=()=>select(selected-1);
document.querySelector('#next-app').onclick=()=>select(selected+1);
instrument.onkeydown=document.querySelector('.rack').onkeydown=e=>{
  if(e.ctrlKey||e.altKey||e.metaKey)return;
  let n;
  if(e.key==='ArrowLeft')n=selected-1;
  else if(e.key==='ArrowRight')n=selected+1;
  else if(/^[1-6]$/.test(e.key))n=Number(e.key)-1;
  else return;
  e.preventDefault();
  select(n);
  if(e.target.matches('[data-show]'))e.currentTarget.querySelectorAll('[data-show]')[selected].focus({preventScroll:true});
};
let drag;
dial.onpointerdown=e=>{
  if(e.button||!e.isPrimary)return;
  dial.setPointerCapture(e.pointerId);
  drag={id:e.pointerId,x:e.clientX,y:e.clientY,app:selected,moved:false};
};
dial.onpointermove=e=>{
  if(!drag||drag.id!==e.pointerId||!dial.hasPointerCapture(e.pointerId))return;
  const offset=(e.clientX-drag.x)-(e.clientY-drag.y);
  const step=Math.round(offset/Math.max(22,dial.offsetWidth*.26));
  if(step)drag.moved=true;
  const n=Math.min(apps.length-1,Math.max(0,drag.app+step));
  if(n!==selected)select(n);
};
dial.onclick=e=>{if(!e.detail||!drag?.moved)select(selected+1)};
</script></body></html>)HTML";
}
