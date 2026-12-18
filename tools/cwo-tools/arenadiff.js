// arena-diff: compare stock vs reseeded arena dumps (arenadump.txt A/B).
// usage: node arenadiff.js <run-mitm-dir> <stockPid> <seedPid>
const fs = require('fs');
const path = require('path');
const dir = process.argv[2];
const stockPid = process.argv[3], seedPid = process.argv[4];
if (!dir || !stockPid || !seedPid) { console.log('usage: node arenadiff.js <run-mitm> <stockPid> <seedPid>'); process.exit(1); }
const files = (tag, pid) => fs.readdirSync(dir).filter(f => f.startsWith(`arena-${tag}-${pid}-`));
const parse = f => {
    let m = f.match(/^arena-\w+-\d+-w(\d+)-0x([0-9A-Fa-f]+)\.bin$/);
    if (m) return { f, kind: 'w' + m[1], off: parseInt(m[2], 16) };
    m = f.match(/^arena-\w+-\d+-c0x([0-9A-Fa-f]+)\.bin$/);
    if (m) return { f, kind: 'c', off: parseInt(m[1], 16) };
    return null;
};
const ps = files('stock', stockPid).map(parse).filter(Boolean);
const pe = files('seed', seedPid).map(parse).filter(Boolean);
const key = e => e.kind + ':' + e.off;
const mapS = new Map(ps.map(e => [key(e), e])), mapE = new Map(pe.map(e => [key(e), e]));
console.log(`stock regions: ${ps.length} (${ps.filter(e => e.kind[0] === 'w').length} windows, ${ps.filter(e => e.kind === 'c').length} chunks)`);
console.log(`seed  regions: ${pe.length} (${pe.filter(e => e.kind[0] === 'w').length} windows, ${pe.filter(e => e.kind === 'c').length} chunks)`);
let diffs = 0, sames = 0, zeros = 0;
const nonZero = b => { for (let i = 0; i < b.length; i += 8) if (b[i] | b[i+1] | b[i+2] | b[i+3] | b[i+4] | b[i+5] | b[i+6] | b[i+7]) return true; return false; };
for (const e of ps) {
    const o = mapS.get(key(e)); const n = mapE.get(key(e));
    if (!n) { console.log(`  ${key(e)}: MISSING in seed run`); diffs++; continue; }
    const a = fs.readFileSync(path.join(dir, o.f)), b = fs.readFileSync(path.join(dir, n.f));
    if (a.length !== b.length) { console.log(`  ${key(e)}: size differs`); diffs++; continue; }
    if (!nonZero(a)) { zeros++; continue; }          // all-zero in stock: no information
    let first = -1, cnt = 0;
    for (let i = 0; i < a.length; i++) if (a[i] !== b[i]) { if (first < 0) first = i; if (++cnt >= 6) break; }
    if (cnt === 0) { sames++; if (e.kind[0] === 'w') console.log(`  ${key(e)}: IDENTICAL (non-zero region, len ${a.length})`); continue; }
    diffs++;
    if (e.kind[0] === 'w' || cnt < 40)
        console.log(`  ${key(e)}: DIFFERS - ${cnt >= 6 ? '6+' : cnt} bytes, first@+0x${first.toString(16).toUpperCase()} stock=${a.subarray(first, first + 8).toString('hex')} seed=${b.subarray(first, first + 8).toString('hex')}`);
}
for (const e of pe) if (!mapS.has(key(e))) { console.log(`  ${key(e)}: MISSING in stock run`); diffs++; }
console.log(`\nverdict: ${diffs} differing, ${sames} identical(non-zero), ${zeros} all-zero(skipped)`);
