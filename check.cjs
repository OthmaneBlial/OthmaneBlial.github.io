const assert = require('node:assert/strict');
const html = require('node:fs').readFileSync(__dirname + '/index.html','utf8');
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
    assert.equal(output[0],direction===1?1:2);
    assert.equal(output.at(-1),direction===1?2:1);
    render(1,direction);
    assert(output.every(x=>x===2));
}
assert.equal(html.match(/class=repo /g).length,18);
assert.equal(html.match(/class=app /g).length,6);
assert.equal(html.match(/data:image\/webp;base64,/g).length,12);
assert.doesNotMatch(html.split('<script>')[0],/C\+\+|sculpture|ParkLab/i);
