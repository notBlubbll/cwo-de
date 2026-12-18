// permscan.js - uncapped analysis of the worley permutation table (a18, 256B)
// and the 4 noise doubles in the shipped cubeworld-avx2.dll.
// Answers: how many copies of the table exist, where, whether the extra u64
// hits are partial table variants or unrelated data, descriptor identity.
const fs = require('fs');
const DLL = 'C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/cubeworld-avx2.dll';
const b = fs.readFileSync(DLL);

// the 32 u64 immediates of the height-noise static init (heightnoise.c L636-667)
const vals = [
    0xd830f5a5b89a097n, 0xe107e9c235605fc9n, 0x63088e451e67248cn, 0x9406be170a15f025n,
    0x3ec51a004bea78f7n, 0x200b2375cbdbfc5en, 0x573895ed5821b139n, 0xaf44a8ab887d14aen,
    0xa61b308b8647a54an, 0x7ae56f53e79e924dn, 0x295c69dce685d33cn, 0x368f66f428f52e37n,
    0x4950d801a13f1941n, 0xa91259d0bb844cd1n, 0x569fbc748287c4c8n, 0x4003baadc66d64a4n,
    0xca057b7cfae2d934n, 0xd45552ff7e769326n, 0x113a102fe33bcecfn, 0xd5aab7df2a1cbdb6n,
    0x46a39a2c0298f877n, 0x09ac2ba79b6599ddn, 0x6e6c6213fd271681n, 0x6870b9b2e8e0714fn,
    0xc1f222fbe461f6dan, 0xf1a2b3bf0c90d2een, 0x6bef0ef9eb913351n, 0x9d6ac7b51fd6c031n,
    0x2d327973b0cc54b8n, 0x5dcdec8afe96047fn, 0x8df348181d4372den, 0xb49c3dd7424ec380n,
];
const t = [];
for (const v of vals) {
    let x = v;
    const tmp = [];
    for (let j = 0; j < 8; j++) { tmp.push(Number(x & 255n)); x >>= 8n; }
    t.push(...tmp);
}
const pat = Buffer.from(t);

// 1) full 256-byte table copies, uncapped
let bases = [], p = 0;
while ((p = b.indexOf(pat, p)) >= 0) { bases.push(p); p++; }
console.log('=== full 256B table copies (UNCAPPED): ' + bases.length);
for (const x of bases) console.log('  0x' + x.toString(16));

// 2) per-u64 hits uncapped; classify inside/outside full-table copies
console.log('=== per-u64 hits (uncapped):');
let allOutside = new Set();
for (let i = 0; i < 32; i++) {
    const buf = Buffer.from(t.slice(i * 8, i * 8 + 8));
    let hits = [], q = 0;
    while ((q = b.indexOf(buf, q)) >= 0) { hits.push(q); q++; }
    const out = hits.filter(h => !bases.some(bs => h >= bs && h < bs + 256));
    for (const h of out) allOutside.add(h);
    console.log('  u' + String(i).padStart(2) + ' (+0x' + (i * 8).toString(16) + '): ' +
        hits.length + ' hits' + (out.length ? '  OUTSIDE: ' + out.map(x => '0x' + x.toString(16)).join(' ') : ''));
}

// 3) doubles uncapped
console.log('=== noise doubles (uncapped):');
for (const v of [0x3fd76cf5d0b09954n, 0x3fcb0cb174df99c8n, 0x3fd3c6ef372fe950n, 0x3fc1b06d1d200913n]) {
    const buf = Buffer.alloc(8);
    buf.writeBigUInt64LE(v);
    let hits = [], q = 0;
    while ((q = b.indexOf(buf, q)) >= 0) { hits.push(q); q++; }
    console.log('  0x' + v.toString(16) + ' (' +
        Buffer.from(buf).readDoubleLE(0).toPrecision(6) + '): ' +
        (hits.length ? hits.map(x => '0x' + x.toString(16)).join(' ') : 'NONE'));
}

// 4) descriptor identity: 0x520 bytes before each table base
console.log('=== descriptor (0x520B before each base) identity vs first:');
if (bases.length) {
    const d0 = b.subarray(bases[0] - 0x520, bases[0]);
    for (const bs of bases) {
        const d = b.subarray(bs - 0x520, bs);
        console.log('  base 0x' + bs.toString(16) + ': identical=' + d0.equals(d));
    }
}

// 5) analyze outside hits: best 256B window alignment vs the canonical table
console.log('=== outside-hit windows: best alignment vs canonical table:');
for (const h of [...allOutside].sort((a, c) => a - c)) {
    let best = { cnt: -1, o: 0 };
    for (let o = -255; o <= 0; o++) {
        const s = h + o;
        if (s < 0 || s + 256 > b.length) continue;
        let cnt = 0;
        for (let k = 0; k < 256; k++) if (b[s + k] === t[k]) cnt++;
        if (cnt > best.cnt) best = { cnt, o };
    }
    let hex = '  0x' + h.toString(16) + ': best=' + best.cnt + '/256 at win 0x' +
        (h + best.o).toString(16) + '  | ';
    for (let i = -16; i < 24; i += 8)
        hex += b.readBigUInt64LE(h + i).toString(16).padStart(16, '0') + ' ';
    console.log(hex);
}
