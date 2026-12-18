// cwo-terrain.js - exact JS port of Cube World Omega's terrain noise layer (build 55ece943).
// Decoded from the DLL: worley core FUN_1800e05e0, macro height FUN_18010ccf0,
// noise-object init FUN_18010ccf0 L626-685, and our tier-4 seed rekey (plus.c).
'use strict';

// ---- constants (from the DLL, exact) ------------------------------------
const ROT_A = [0.7, -0.7];    // 18048b050
const ROT_B = [0.41, 0.41];   // 18048b050 high / 18048b040
const ROT_S = 0.32;           // 18048b060
const K_FINAL = 70.0;         // 18048b070
const C_ONE = 1.0, C_HALF = 0.5, C_NEG1 = -1.0;
// jitter doubles, written by the static init (decompile literals)
const J1 = f64fromHex('0x3fd76cf5d0b09954');   // ctx[0xa20]
const J2 = f64fromHex('0x3fcb0cb174df99c8');   // ctx[0xa28]

function f64fromHex(h) { const b = new ArrayBuffer(8); new DataView(b).setBigUint64(0, BigInt(h), true); return new DataView(b).getFloat64(0, true); }

// 12 gradient directions (noise object +0, 3 doubles each; DAT_18048cc70)
// FLAT: entry e occupies indices [e*3], [e*3+1], [e*3+2]
const LUT = new Float64Array([
  1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1, 0,
  1, 0, 1, -1, 0, 1, 1, 0, -1, -1, 0, -1,
  0, 1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1,
]);

// stock permutation table (256 bytes, identical in all 15 .rdata copies; file 0x488f20)
const STOCK_A18 = new Uint8Array([
  0x97,0xa0,0x89,0x5b,0x5a,0x0f,0x83,0x0d,0xc9,0x5f,0x60,0x35,0xc2,0xe9,0x07,0xe1,
  0x8c,0x24,0x67,0x1e,0x45,0x8e,0x08,0x63,0x25,0xf0,0x15,0x0a,0x17,0xbe,0x06,0x94,
  0xf7,0x78,0xea,0x4b,0x00,0x1a,0xc5,0x3e,0x5e,0xfc,0xdb,0xcb,0x75,0x23,0x0b,0x20,
  0x39,0xb1,0x21,0x58,0xed,0x95,0x38,0x57,0xae,0x14,0x7d,0x88,0xab,0xa8,0x44,0xaf,
  0x4a,0xa5,0x47,0x86,0x8b,0x30,0x1b,0xa6,0x4d,0x92,0x9e,0xe7,0x53,0x6f,0xe5,0x7a,
  0x3c,0xd3,0x85,0xe6,0xdc,0x69,0x5c,0x29,0x37,0x2e,0xf5,0x28,0xf4,0x66,0x8f,0x36,
  0x41,0x19,0x3f,0xa1,0x01,0xd8,0x50,0x49,0xd1,0x4c,0x84,0xbb,0xd0,0x59,0x12,0xa9,
  0xc8,0xc4,0x87,0x82,0x74,0xbc,0x9f,0x56,0xa4,0x64,0x6d,0xc6,0xad,0xba,0x03,0x40,
  0x34,0xd9,0xe2,0xfa,0x7c,0x7b,0x05,0xca,0x26,0x93,0x76,0x7e,0xff,0x52,0x55,0xd4,
  0xcf,0xce,0x3b,0xe3,0x2f,0x10,0x3a,0x11,0xb6,0xbd,0x1c,0x2a,0xdf,0xb7,0xaa,0xd5,
  0x77,0xf8,0x98,0x02,0x2c,0x9a,0xa3,0x46,0xdd,0x99,0x65,0x9b,0xa7,0x2b,0xac,0x09,
  0x81,0x16,0x27,0xfd,0x13,0x62,0x6c,0x6e,0x4f,0x71,0xe0,0xe8,0xb2,0xb9,0x70,0x68,
  0xda,0xf6,0x61,0xe4,0xfb,0x22,0xf2,0xc1,0xee,0xd2,0x90,0x0c,0xbf,0xb3,0xa2,0xf1,
  0x51,0x33,0x91,0xeb,0xf9,0x0e,0xef,0x6b,0x31,0xc0,0xd6,0x1f,0xb5,0xc7,0x6a,0x9d,
  0xb8,0x54,0xcc,0xb0,0x73,0x79,0x32,0x2d,0x7f,0x04,0x96,0xfe,0x8a,0xec,0xcd,0x5d,
  0xde,0x72,0x43,0x1d,0x18,0x48,0xf3,0x8d,0x80,0xc3,0x4e,0x42,0xd7,0x3d,0x9c,0xb4,
]);

// ---- seed derivation (tier-4, exact port of plus.c) ----------------
function seedAv(h) {                     // the engine's avalanche (unsigned 32-bit C math)
  h = Math.imul((h >>> 13) ^ h, 0x4bf19f61) >>> 0;
  return ((h >>> 16) ^ h) >>> 0;
}

// Build the 256-byte permutation table for a master seed (hex u32 number).
// table[i] = stock[i] ^ seedAv(master ^ (i+1)*0x9e3779b9)   [i = (slot-23)*8 + j]
function deriveTable(master) {
  master = master >>> 0;
  const t = new Uint8Array(256);
  for (let i = 0; i < 256; i++) {
    const salt = Math.imul(i + 1, 0x9e3779b9) >>> 0;
    const kb = seedAv((master ^ salt) >>> 0);
    t[i] = STOCK_A18[i] ^ (kb & 0xff);
  }
  return t;
}

// ---- the noise object (mirrors DAT_1805184f8) ---------------------------
function makeNoise(table) {
  // a18 = table (256), b18 = table repeated (512), d18 = a18 % 12 (512)
  const a18 = table;
  const b18 = new Uint8Array(512), d18 = new Uint8Array(512);
  for (let i = 0; i < 256; i++) { b18[i] = a18[i]; b18[i + 256] = a18[i]; d18[i] = a18[i] % 12; d18[i + 256] = a18[i] % 12; }
  return { a18, b18, d18 };
}

// ---- worley core (FUN_1800e05e0, exact) ---------------------------------
// returns a float; n = noise object
function worley(n, x, y) {
  const u = (x * 0.7 - y * 0.7) * 0.32;
  const v = (x * 0.41 + y * 0.41) * 0.32;
  const s = (u + v) * J1;
  let iu = Math.floor(u + s), iv = Math.floor(v + s);
  const d = J2 * (iu + iv);
  const wx = u - (iu - d), wy = v - (iv - d);
  const gtu = wx > wy ? 1 : 0;        // wx > wy
  const leu = wx <= wy ? 1 : 0;       // wx <= wy
  const ax = d + wx - (gtu ? C_ONE : 0);
  const ay = d + wy - (leu ? C_ONE : 0);
  const bx = 2 * d + wx + C_NEG1;
  const by = 2 * d + wy + C_NEG1;
  let val = 0;
  // corner 1 (at the fractional offsets)
  let t = C_HALF - wx * wx - wy * wy;
  if (t >= 0) {
    const e = n.d18[(iu & 0xff) + n.b18[iv & 0xff]] * 3;
    val += t * t * t * t * (wx * LUT[e] + wy * LUT[e + 1]);
  }
  // corner 2 (the skewed neighbor in the larger-axis direction)
  t = C_HALF - ax * ax - ay * ay;
  if (t >= 0) {
    const e = n.d18[(iu & 0xff) + n.b18[(leu ? 1 : 0) + (iv & 0xff)] + (gtu ? 1 : 0)] * 3;
    val += t * t * t * t * (ax * LUT[e] + ay * LUT[e + 1]);
  }
  // corner 3 (the far diagonal)
  t = C_HALF - bx * bx - by * by;
  if (t >= 0) {
    const e = n.d18[1 + (iu & 0xff) + n.b18[1 + (iv & 0xff)]] * 3;
    val += t * t * t * t * (bx * LUT[e] + by * LUT[e + 1]);
  }
  return val * K_FINAL;
}

// ---- macro height (FUN_18010ccf0, exact) --------------------------------
// returns [h1, h2] - the two 5x-scaled worley samples (the game's float2)
function macroHeight(n, x, z) {
  const w1 = worley(n, x * 0.07, z * 0.05 + 12333.0);
  const w2 = worley(n, z * 0.07, x * 0.05 + 3984.0);
  return [w1 * 5.0, w2 * 5.0];
}

module.exports = { worley, macroHeight, deriveTable, makeNoise, seedAv, STOCK_A18, LUT, J1, J2, K_FINAL };
