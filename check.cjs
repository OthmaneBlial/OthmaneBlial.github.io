const assert = require('node:assert/strict');
const fs = require('node:fs');
const html = fs.readFileSync(__dirname + '/index.html','utf8');
const binary = Buffer.from(html.match(/atob\('([^']+)'/)[1], 'base64');
const {memory,render,surfaces} = new WebAssembly.Instance(new WebAssembly.Module(binary)).exports;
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
const repos = [...html.matchAll(/class=repo href='([^']+)'/g)].map(m=>m[1]);
assert.equal(repos.length,21);
assert.equal(new Set(repos).size,repos.length);
assert.equal(html.match(/class=app /g).length,6);
const screens = [...html.matchAll(/data:image\/webp;base64,([^']+)/g)];
assert.equal(screens.length,12);
screens.forEach(([,data],i)=>assert.equal(data,fs.readFileSync(__dirname+'/media/screens/'+i+'.webp','base64')));
for(const path of new Set(html.match(/media\/[\w./-]+\.(?:webp|woff2|svg|mp4)/g))){
    assert(fs.statSync(__dirname+'/'+path).size>0,path);
}
assert.doesNotMatch(html.split('<script>')[0],/C\+\+|sculpture|ParkLab/i);
