// permdiff.js - exact inventory of all 256-byte windows that nearly match the
// canonical a18 permutation table: for each window with >=200 matching bytes,
// print the base, the match count and every differing byte (offset, canonical,
// actual). This tells us how many real table copies exist and whether they
// differ from each other at all.
const fs = require('fs');
const DLL = 'C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/cubeworld-avx2.dll';
const b = fs.readFileSync(DLL);
const vals = [
    0xd830f5a5b89a097n, 0xe107e9c235605fc9n, 0x63088e451e67248cn, 0x9406be170a15f025n,
    0x3ec51a004bea78f7n, 0x200b2375cbdbfc5en, 0x573895ed5821b139n, 0xaf44a8ab887d14aen,
    0xa61b308b8647a54an, 0x7ae56f53e79e924dn, 0x295c69dce685d33cn, 0x368f66f428f52e37n,
    0x4950d801a13f1941n, 0xa91259d0bb844cd1n, 0x569fbc748287c4c8n, 0x4003baadc66d64a4n,
    0xca057b7cfae2d934n, 0xd45552ff7e769326n, 0x113a102fe33bcecfn, 0xd5aab7df2a1cbdb6n, /* cecf */
    0x46a39a2c0298f877n, 0x09ac2ba79b6599ddn, 0x6e6c6213fd271681n, 0x6870b9b2e8e0714fn,
    0xc1f222fbe461f6dan, 0xf1a2b3bf0c90d2een, 0x6bef0ef9eb913351n, 0x9d6ac7b51fd6c031n,
    0x2d327973b0cc54b8n, 0x5dcdec8afe96047fn, 0x8df348181d4372den, 0xb49c3dd7424ec380n,
];
const t = [];
for (const v of vals) {
    let x = v;
    for (let j = 0; j < 8; j++) { t.push(Number(x & 255n)); x >>= 8n; }
}
console.log('canonical table first 16 bytes: ' + t.slice(0, 16).map(x => x.toString(16).padStart(2, '0')).join(' '));
// brute-force every aligned window: slide by 1 but only report windows whose
// match count >= 240 (near-copies); group contiguous identical reports.
let found = [];
for (let s = 0; s + 256 <= b.length; s++) {
    let cnt = 0;
    for (let k = 0; k < 256; k += 1) if (b[s + k] === t[k]) cnt++;
    if (cnt >= 240) found.push({ s, cnt });
}
console.log('=== windows with >=240/256 match: ' + found.length);
let shown = 0;
for (const f of found) {
    // skip windows that are just shifted views of an already-reported window
    if (shown++ < 200) {
        let diffs = [];
        for (let k = 0; k < 256; k++) if (b[f.s + k] !== t[k]) diffs.push('+0x' + k.toString(16) + ': ' + t[k].toString(16).padStart(2, '0') + '->' + b[f.s + k].toString(16).padStart(2, '0'));
        console.log('  0x' + f.s.toString(16) + ': ' + f.cnt + '/256  diffs: ' + (diffs.length <= 4 ? diffs.join(' ') : diffs.length + ' bytes'));
    }
}
// aggregate: bases = windows with cnt 256 (exact) vs 255 (one-byte variants)
const exact = found.filter(f => f.cnt === 256);
const near = found.filter(f => f.cnt === 255);
console.log('=== exact copies: ' + exact.length + ' -> ' + exact.map(f => '0x' + f.s.toString(16)).join(' '));
console.log('=== one-byte-variant copies: ' + near.length + ' -> ' + near.map(f => '0x' + f.s.toString(16)).join(' '));
