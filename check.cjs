const assert = require('node:assert/strict');
const fs = require('node:fs');
const html = fs.readFileSync(__dirname + '/index.html','utf8');
const binary = Buffer.from(html.match(/atob\('([^']+)'/)[1], 'base64');
const {memory,render,surfaces,display,layer,texture} = new WebAssembly.Instance(new WebAssembly.Module(binary)).exports;
const pair = n=>new Uint32Array(memory.buffer,surfaces(n),2*660*1434);
const output=pair(2);
pair(0).fill(1);
pair(1).fill(2);
for(const direction of [1,-1]){
    render(0,direction);
    assert(output.every(x=>x===1));
    render(.5,direction);
    const split=direction===1?83:660-83;
    for(const start of [0,660*1434]){
        assert.equal(output[start+split-1],direction===1?1:2);
        assert.equal(output[start+split],direction===1?2:1);
    }
    render(1,direction);
    assert(output.every(x=>x===2));
}
// Feed constant colours into the four travel poses to verify projection and release.
const keys=new Uint32Array(memory.buffer,layer(2),1290*408);
const needle=new Uint32Array(memory.buffer,layer(1),256*256);
const panel=new Uint32Array(memory.buffer,layer(0),448*136);
for(let pose=0;pose<4;pose++){
    new Uint32Array(memory.buffer,texture(1)+keys.byteLength*pose,keys.length).fill(pose+1);
}
assert.equal(display(6,0),0);
const faces=new Set(),angles=new Set();
for(let app=0;app<6;app++){
    assert(display(app,0)&8);
    assert(display(app,100)&4);
    assert.equal(keys[Math.round(175.6-(app-2.5)*30.27)*1290+Math.round(651.9+(app-2.5)*197.82)],4);
    assert(keys.filter(x=>x===4).length>38000);
    assert.equal(display(app,4000)&8,0);
    assert(keys.every(x=>x===0));
    faces.add(Buffer.from(panel.buffer,panel.byteOffset,panel.byteLength).toString('base64'));
    angles.add(needle.findIndex(x=>x));
}
assert.equal(faces.size,6);
assert.equal(angles.size,6);
const repos = [...html.matchAll(/class=repo href='([^']+)'/g)].map(m=>m[1]);
assert.equal(repos.length,23);
assert(html.includes('Browse all 23 projects'));
assert.equal(new Set(repos).size,repos.length);
assert.equal(html.match(/class=app /g).length,6);
assert.equal(html.match(/class=key /g).length,6);
const screens = [...html.matchAll(/data:image\/webp;base64,([^']+)/g)];
for(const image of ['poses','coach-strip']){
    assert.equal(screens.pop()[1],fs.readFileSync(__dirname+'/media/'+image+'.webp','base64'));
}
assert.equal(screens.length,12);
screens.forEach(([,data],i)=>assert.equal(data,fs.readFileSync(__dirname+'/media/screens/'+i+'.webp','base64')));
for(const path of new Set(html.match(/media\/[\w./-]+\.(?:webp|woff2|svg|mp4)/g))){
    assert(fs.statSync(__dirname+'/'+path).size>0,path);
}
assert.doesNotMatch(html.split('<script>')[0],/C\+\+|sculpture|ParkLab/i);
// Each job starts after the previous one ends and stays on the 156-month axis.
const lanes=[...html.matchAll(/--from:(\d+);--for:(\d+)/g)].map(m=>[+m[1],+m[2]]).reverse();
assert.equal(lanes.length,7);
lanes.reduce((end,[from,months])=>{assert(from>=end&&from+months<=156);return from+months},0);
const lit=[...html.matchAll(/--n:(\d+)'>.*?<small>(\d+) stars/g)];
assert.equal(lit.length,9);
for(const [,n,stars] of lit)assert.equal(+n,Math.round(stars/10));
assert.equal(html.match(/data-play='[\w.]+'/g).length,6);
assert.doesNotMatch(html,/\bAON\b/i);
