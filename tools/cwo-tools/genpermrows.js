// genpermrows.js - emit the 32 seed_sig C rows for the tier-4 reseed (the
// worley permutation table). The table is read DIRECTLY from the DLL's
// .rdata copies (ground truth), with checks: all 15 copies must be identical.
const fs = require('fs');
const DLL = 'C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/cubeworld-avx2.dll';
const b = fs.readFileSync(DLL);
const BASES = [0x488f20, 0x48c190, 0x497b68, 0x4ad310, 0x4ae058, 0x4ae7d0, 0x4aee00,
    0x4af4b0, 0x4b10d8, 0x4b31f8, 0x4b6e58, 0x4b7c90, 0x4b8498, 0x4b96d0, 0x4bbc48];
const t = b.subarray(BASES[0], BASES[0] + 256);
let bad = [];
for (const base of BASES.slice(1)) {
    const c = b.subarray(base, base + 256);
    for (let k = 0; k < 256; k++) if (c[k] !== t[k]) bad.push('0x' + base.toString(16) + '+0x' + k.toString(16));
}
if (bad.length) { console.error('COPY MISMATCH: ' + bad.join(' ')); process.exit(1); }
console.error('table verified: 15 identical copies, first bytes: ' +
    t.slice(0, 8).toString('hex') + ' ... ' + t.slice(248).toString('hex'));
// sanity: u18 slot value as u64 (decompile L654 = 0x113a102fe33bcecf)
console.error('u18 value: 0x' + b.readBigUInt64LE(BASES[0] + 0x90).toString(16));
let out = '';
for (let i = 0; i < 32; i++) {
    const hex = [...t.slice(i * 8, i * 8 + 8)]
        .map(v => '0x' + v.toString(16).toUpperCase().padStart(2, '0')).join(',');
    out += '    { "perm' + String(i).padStart(2, '0') + '", { ' + hex + ' }, 8, 0, 8, ' + (23 + i) + ' },\n';
}
console.log(out);
