const assert = require('node:assert/strict');
const html = require('node:fs').readFileSync(__dirname + '/index.html','utf8');
const binary = Buffer.from(html.match(/atob\('([^']+)'/)[1], 'base64');
const {memory,render} = new WebAssembly.Instance(new WebAssembly.Module(binary)).exports;
function snapshot(t,mode=0,yaw=0) {
    const start = render(t,mode,yaw,0);
    return Buffer.from(memory.buffer.slice(start,start+768*768*4));
}
const first = snapshot(0);
assert.equal(first.length,768*768*4);
assert.ok(!first.equals(snapshot(30)));
assert.ok(first.equals(snapshot(0)));
assert.ok(!first.equals(snapshot(0,1)));
assert.ok(!first.equals(snapshot(0,2)));
assert.ok(!first.equals(snapshot(0,0,.4)));
assert.equal(html.match(/class=repo /g).length,18);
assert.equal(html.match(/class=app>/g).length,6);
