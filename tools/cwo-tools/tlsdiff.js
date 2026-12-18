// tls-diff: compare stock vs reseeded TLS-block dumps (tlsdump.txt A/B).
// usage: node tlsdiff.js <run-mitm-dir> <stockPid> <seedPid>
// Reports: differing-byte counts per 1MB chunk (sorted), plus focused windows
// (tile table +0x840000, cache +0x59DF800) and overall stats.
const fs = require('fs');
const path = require('path');
const dir = process.argv[2];
const a = fs.readFileSync(path.join(dir, `tls-stock-${process.argv[3]}.bin`));
const b = fs.readFileSync(path.join(dir, `tls-seed-${process.argv[4]}.bin`));
if (a.length !== b.length) { console.log(`size differs: stock ${a.length} vs seed ${b.length}`); }
const n = Math.min(a.length, b.length);
let totalDiff = 0;
const chunks = [];
const CH = 0x100000;
for (let off = 0; off < n; off += CH) {
    const end = Math.min(off + CH, n);
    let c = 0, first = -1;
    for (let i = off; i < end; i++) if (a[i] !== b[i]) { c++; if (first < 0) first = i; }
    if (c > 0) chunks.push({ off, c, first });
    totalDiff += c;
}
console.log(`total differing bytes: ${totalDiff} of ${n} (${(100 * totalDiff / n).toFixed(3)}%), differing 1MB chunks: ${chunks.length}/${Math.ceil(n / CH)}`);
chunks.sort((x, y) => y.c - x.c);
console.log('top differing chunks:');
for (const ch of chunks.slice(0, 25))
    console.log(`  +0x${ch.off.toString(16).toUpperCase()} (${Math.round(ch.off / 1048576)}MB): ${ch.c} bytes, first@+0x${ch.first.toString(16).toUpperCase()}`);
// focused windows
function win(label, start, len) {
    let c = 0, first = -1;
    for (let i = start; i < start + len && i < n; i++) if (a[i] !== b[i]) { c++; if (first < 0) first = i; }
    console.log(`${label}: ${c === 0 ? 'IDENTICAL' : c + ' bytes differ, first@+0x' + first.toString(16).toUpperCase()}`);
    if (c > 0 && c < 4096) {
        let shown = 0;
        for (let i = start; i < start + len && shown < 4; i++)
            if (a[i] !== b[i]) {
                console.log(`    +0x${i.toString(16).toUpperCase()}: stock=${a.subarray(i, i + 8).toString('hex')} seed=${b.subarray(i, i + 8).toString('hex')}`);
                i += 7; shown++;
            }
    }
}
win('tile table  (+0x840000, 128KB)', 0x840000, 0x20000);
win('cache blocks (+0x59DF800, 128KB)', 0x59DF800, 0x20000);
win('TLS head     (+0, 64KB)', 0, 0x10000);
