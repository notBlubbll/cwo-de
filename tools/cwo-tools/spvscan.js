// spvscan.js - minimal SPIR-V reader: extracts OpName debug names, float/int constants
// and constant composites (vectors/matrices) from the game's compiled shaders.
// SPIR-V: u32 words; word0 of each insn = (wordCount<<16)|opcode.
'use strict';
const fs = require('fs');

const OPCODES = {
  5: 'OpName', 6: 'OpMemberName', 16: 'OpExecutionMode',
  16: 'OpTypeVoid', 17: 'OpTypeBool', 18: 'OpTypeInt', 19: 'OpTypeFloat',
  20: 'OpTypeVector', 21: 'OpTypeMatrix', 22: 'OpTypeImage', 23: 'OpTypeSampler',
  30: 'OpTypeFunction', 29: 'OpTypePointer',
  43: 'OpConstant', 44: 'OpConstantComposite', 50: 'OpSpecConstant',
  27: 'OpTypeStruct',
  41: 'OpConstantTrue', 46: 'OpConstantNull',
};

function str(words) {
  // words[0] = length (with NUL); rest = chars LE
  let s = '';
  for (let i = 1; i < words.length; i++) {
    const w = words[i];
    for (let b = 0; b < 4; b++) { const c = (w >>> (8 * b)) & 0xff; if (c) s += String.fromCharCode(c); }
  }
  return s;
}

function scan(file) {
  const buf = fs.readFileSync(file);
  if (buf.readUInt32LE(0) !== 0x07230203) throw new Error('not SPIR-V: ' + file);
  const bound = buf.readUInt32LE(12);
  const names = new Map();     // id -> name
  const types = new Map();     // id -> type descriptor
  const consts = new Map();    // id -> {kind, val, typeName}
  const composites = new Map();// id -> [component ids]

  let off = 20; // magic, ver, gen, bound, schema
  while (off + 4 <= buf.length) {
    const w0 = buf.readUInt32LE(off);
    const wc = w0 >>> 16, op = w0 & 0xffff;
    if (wc === 0) break;
    const words = [];
    for (let i = 1; i < wc; i++) words.push(buf.readUInt32LE(off + 4 * i));
    const p = off + 4; // for float reinterp of word i: readFloatLE(p + 4*i)

    if (op === 5) names.set(words[0], str(words));
    else if (op === 21) types.set(words[0], (words[1] ? 's' : 'u') + 'int' + words[2]);
    else if (op === 22) types.set(words[0], 'float' + words[1]);
    else if (op === 23) types.set(words[0], 'vec' + words[2] + '<' + (types.get(words[1]) || 't' + words[1]) + '>');
    else if (op === 24) types.set(words[0], 'mat' + words[2] + 'x' + words[3]);
    else if (op === 30) types.set(words[0], 'struct[' + words.slice(1).map(id => types.get(id) || 't' + id).join(',') + ']');
    else if (op === 43) { // OpConstant: type, result, value words
      const tid = words[0], rid = words[1];
      const t = types.get(tid) || 't' + tid;
      let val;
      if (t.startsWith('float32')) val = buf.readFloatLE(p + 8);
      else if (t.startsWith('float64')) val = Number(buf.readDoubleLE(p + 8));
      else if (t.startsWith('int32')) val = buf.readInt32LE(p + 8);
      else val = words.slice(2).map(x => x >>> 0).join(',');
      consts.set(rid, { val, t, name: names.get(rid) });
    }
    else if (op === 50) { // OpSpecConstant
      const tid = words[0], rid = words[1];
      const t = types.get(tid) || 't' + tid;
      let val = words[2];
      if (t.startsWith('float32')) val = buf.readFloatLE(p + 8);
      consts.set(rid, { val, t, spec: true, name: names.get(rid) });
    }
    else if (op === 44) composites.set(words[1], { type: types.get(words[0]), parts: words.slice(2) });
    off += 4 * wc;
  }

  console.log('=== ' + file.split(/[\\/]/).pop() + '  ids=' + bound);
  const namedConsts = [...consts.entries()].filter(([, c]) => c.name).sort((a, b) => a[1].name.localeCompare(b[1].name));
  for (const [id, c] of namedConsts) console.log('  ' + c.name.padEnd(34) + c.t.padEnd(14) + ' = ' + c.val);
  // composites with names
  for (const [id, comp] of composites) {
    const nm = names.get(id);
    const vals = comp.parts.map(pid => consts.get(pid) ? consts.get(pid).val : 'c' + pid).join(', ');
    console.log('  composite ' + (nm || 'c' + id).padEnd(28) + (comp.type || '') + ' = [' + vals + ']');
  }
  // unnamed float constants summary
  const un = [...consts.values()].filter(c => !c.name && String(c.t).startsWith('float'));
  console.log('  unnamed float consts (' + un.length + '): ' + un.map(c => c.val).join(', '));
  console.log('');
}

const dir = 'C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/shaders/';
for (const f of ['water.frag.spv', 'sky.frag.spv', 'solid.frag.spv', 'foliage.vert.spv', 'leaves.vert.spv', 'stars.frag.spv']) {
  try { scan(dir + f); } catch (e) { console.log('ERR ' + f + ': ' + e.message); }
}
