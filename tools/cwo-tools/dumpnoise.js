// dumpnoise.js - extract the exact noise-object constants from the game DLL (build 55ece943)
const fs = require('fs');
const PATH = 'C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/cubeworld-avx2.dll';
const IMG = 0x180000000;
const d = fs.readFileSync(PATH);

// PE section table for VA->file
const e = d.readUInt32LE(0x3C), coff = e + 4, nsec = d.readUInt16LE(coff + 2), opt = d.readUInt16LE(coff + 16);
let so = coff + 20 + opt; const secs = [];
for (let i = 0; i < nsec; i++) {
  const nm = d.slice(so, so + 8).toString().replace(/\0.*$/, '');
  const vsz = d.readUInt32LE(so + 8), va = d.readUInt32LE(so + 12), rsz = d.readUInt32LE(so + 16), ra = d.readUInt32LE(so + 20);
  secs.push([nm, va, vsz, ra, rsz]); so += 40;
}
function va2off(va) { const r = va - IMG; for (const [n, v, vsz, ra] of secs) if (v <= r && r < v + vsz) return ra + (r - v); return null; }
function doubles(va, n) { const o = va2off(va), out = []; for (let i = 0; i < n; i++) out.push(d.readDoubleLE(o + i * 8)); return out; }
function f32(va, n) { const o = va2off(va), out = []; for (let i = 0; i < n; i++) out.push(d.readFloatLE(o + i * 4)); return out; }
function u64hex(va, n) { const o = va2off(va), out = []; for (let i = 0; i < n; i++) out.push('0x' + d.readBigUInt64LE(o + i * 8).toString(16).padStart(16, '0')); return out; }

console.log('J1 ctx[0xa20] =', doubles(0x180518f18, 1)[0], '(0x' + d.readBigUInt64LE(va2off(0x180518f18)).toString(16) + ')');
console.log('J2 ctx[0xa28] =', doubles(0x180518f20, 1)[0], '(0x' + d.readBigUInt64LE(va2off(0x180518f20)).toString(16) + ')');
console.log('C1 [180487580] =', doubles(0x180487580, 1)[0]);
console.log('C3 [1804875c8] =', doubles(0x1804875c8, 1)[0]);
console.log('C2 [180487630] =', doubles(0x180487630, 1)[0]);
console.log('rot [18048b040] =', doubles(0x18048b040, 2));
console.log('rot [18048b050] =', doubles(0x18048b050, 2));
console.log('rot [18048b060] =', doubles(0x18048b060, 2));
console.log('K   [18048b070] =', doubles(0x18048b070, 1)[0]);
console.log('LUT (noise obj +0, 0x120 = 12 x 3 doubles) from DAT_18048cc70:');
const lut = doubles(0x18048cc70, 36);
for (let i = 0; i < 12; i++) console.log('  entry', i, lut.slice(i * 3, i * 3 + 3).map(v => v.toExponential(9)).join(', '));
// stock perm table: the 15 identical copies; take the one at file 0x488f20
const a18 = d.slice(0x488f20, 0x488f20 + 256);
console.log('stock a18[0..31]:', Array.from(a18.slice(0, 32)).map(v => v.toString(16).padStart(2, '0')).join(' '));
const h = require('crypto').createHash('sha256').update(a18).digest('hex').slice(0, 16);
console.log('stock a18 sha256:', h);
// also verify copy at another listed file offset
const a18b = d.slice(0x4bbc48, 0x4bbc48 + 256);
console.log('copy@0x4bbc48 identical:', a18.equals(a18b));
