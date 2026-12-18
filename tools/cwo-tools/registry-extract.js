// registry-extract.js v3 - track register-immediate loads, then place them at their
// stack displacement on the memory write. Handles qword/dword/xmm writes + overlaps.
'use strict';
const fs = require('fs');

const ASM = 'C:/Tools/ghidra-work/scan-out/sprite-registry.c';
const DLL = 'C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/cubeworld-avx2.dll';
const dll = fs.readFileSync(DLL);

const pe = dll.readUInt32LE(0x3c);
const nsec = dll.readUInt16LE(pe + 6), opt = dll.readUInt16LE(pe + 20);
const sec0 = pe + 24 + opt;
const secs = [];
for (let i = 0; i < nsec; i++) {
  const o = sec0 + i * 40;
  secs.push([dll.readUInt32LE(o + 12), dll.readUInt32LE(o + 20), dll.readUInt32LE(o + 16)]);
}
function va2off(va) {
  const r = va - 0x180000000;
  for (const [v, ra, rs] of secs) if (v <= r && r < v + rs) return ra + (r - v);
  return null;
}
function b64(str) { let v = BigInt(str); const b = []; for (let i = 0; i < 8; i++) { b.push(Number(v & 0xffn)); v >>= 8n; } return b; }
function b32(str) { const v = parseInt(str, 16); return [v & 255, (v >> 8) & 255, (v >> 16) & 255, (v >>> 24) & 255]; }

const lines = fs.readFileSync(ASM, 'utf8').split(/\r?\n/);
const entries = [];
let cur = null, section = 0, xmm0 = null;
const regs = {};

for (const raw of lines) {
  const ln = (raw.replace(/^\s*[0-9a-f]{9,12}\s+/, '')).trim();
  if (/^=== FUN_/.test(ln)) { section++; continue; }
  if (section !== 1) continue;

  let mm;
  // VMOVUPS XMM0,xmmword ptr [VA]
  if ((mm = ln.match(/^VMOVUPS XMM0,xmmword ptr \[(0x[0-9a-f]+)\]/i))) {
    const off = va2off(parseInt(mm[1], 16));
    xmm0 = off !== null ? [...dll.slice(off, off + 16)] : null;
    continue;
  }
  // MOV reg,imm64 / imm32  (register load)
  if ((mm = ln.match(/^MOV (R[A-Z0-9]+),(0x[0-9a-f]{12,16})$/i))) { regs[mm[1].toUpperCase()] = b64(mm[2]); continue; }
  if ((mm = ln.match(/^MOV (R[A-Z0-9]+|EDX|ECX|EAX),?(0x[0-9a-f]{6,8})$/i))) { regs[mm[1].toUpperCase()] = b32(mm[2]); continue; }
  // new registration: MOV R1xD,dword ptr [RSI(+off)?]
  if ((mm = ln.match(/^MOV (?:R1[0-5]D|R8D|R9D|EAX|EBX|ECX|EDX|EDI|ESI|EBP),dword ptr \[RSI(?: \+ (0x[0-9a-f]+))?\]/i))) {
    if (cur && cur.name) entries.push(cur);
    cur = { off: mm[1] ? parseInt(mm[1], 16) : 0, writes: [] };
    continue;
  }
  if (!cur) continue;
  // memory writes: [RSP + RAX*1 + 0xD] with register or immediate source
  if ((mm = ln.match(/^(?:MOV|VMOVUPS) (qword|dword|word|byte|xmmword) ptr \[RSP \+ RAX\*0x1 \+ (0x[0-9a-f]+)\],(R[A-Z0-9]+|XMM0|0x[0-9a-f]+)$/i))) {
    const disp = parseInt(mm[2], 16), src = mm[3];
    let bytes = null;
    if (/^XMM0$/i.test(src)) bytes = xmm0;
    else if (/^0x/i.test(src)) bytes = src.length >= 12 ? b64(src) : b32(src);
    else bytes = regs[src.toUpperCase()] || null;
    if (bytes) cur.writes.push([disp, bytes]);
    continue;
  }
  // register name at CALL (end of this sprite's registration)
  if (/CALL 0x18033cfd0/.test(ln) && cur) {
    const buf = [];
    let min = Infinity;
    for (const [d] of cur.writes) min = Math.min(min, d);
    for (const [d, b] of cur.writes) {
      const p = d - min;
      for (let i = 0; i < b.length; i++) buf[p + i] = b[i];
    }
    let s = '';
    for (const c of buf) { if (c === undefined || c === 0) break; if (c >= 32 && c <= 126) s += String.fromCharCode(c); }
    if (s.includes('.cub')) cur.name = s;
  }
}
if (cur && cur.name) entries.push(cur);

const seen = new Set(), out = [];
for (const e of entries) { if (!seen.has(e.off)) { seen.add(e.off); out.push(e); } }

console.log('sprites parsed:', out.length);
fs.writeFileSync('C:/Tools/ghidra-work/scan-out/sprite-table.json', JSON.stringify(out.map(e => ({ off: e.off, name: e.name })), null, 1));
for (const e of out) console.log('0x' + e.off.toString(16).padStart(6, '0'), e.name);
