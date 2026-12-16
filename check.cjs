const assert = require('node:assert/strict');
const html = require('node:fs').readFileSync(__dirname + '/index.html','utf8');
const binary = Buffer.from(html.match(/atob\('([^']+)'/)[1], 'base64');
const {memory,render} = new WebAssembly.Instance(new WebAssembly.Module(binary)).exports;
function snapshot(t) {
    const start = render(t);
    return Buffer.from(memory.buffer.slice(start,start+800*450*4));
}
const first = snapshot(0);
assert.equal(first.length,800*450*4);
assert.ok(!first.equals(snapshot(30)));
assert.ok(first.equals(snapshot(0)));
