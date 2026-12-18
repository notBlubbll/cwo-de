// test-terrain.js - validate the JS port against ground truth captured from the live game.
'use strict';
const fs = require('fs');
const T = require('./cwo-terrain.js');

// fill the stock table from the DLL (the module ships with only a stub)
const dll = fs.readFileSync('C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/cubeworld-avx2.dll');
const stock = dll.slice(0x488f20, 0x488f20 + 256);
T.STOCK_A18.set(stock);

console.log('J1 =', T.J1, ' J2 =', T.J2, ' K =', T.K_FINAL);

// ground truth: live process read of the runtime table at module+0x518a18, master=0
const gt0 = Buffer.from('b4f8451b4a8e4c8c', 'hex');
const t0 = T.deriveTable(0);
console.log('deriveTable(0)[0..7] =', Buffer.from(t0.slice(0, 8)).toString('hex'), ' match:', Buffer.from(t0.slice(0, 8)).equals(gt0));

// master=1 and master=-1 (0xffffffff) tables for reference
console.log('deriveTable(1)[0..7] =', Buffer.from(T.deriveTable(1).slice(0, 8)).toString('hex'));
console.log('deriveTable(-1)[0..7] =', Buffer.from(T.deriveTable(0xffffffff).slice(0, 8)).toString('hex'));

// sanity: stock table reproduces itself
const ts = T.deriveTable(0);
let same = 0; for (let i = 0; i < 256; i++) if (ts[i] !== stock[i]) same++;
console.log('derived(0) differs from stock in', same, 'of 256 bytes (expected: most)');

// macro heights along a line for master=0 - just show the field is alive
const n = T.makeNoise(T.deriveTable(0));
for (let x = 0; x <= 512; x += 128) {
  const [h1, h2] = T.macroHeight(n, x, 0);
  console.log(`macroHeight(${x},0) = ${h1.toFixed(4)} , ${h2.toFixed(4)}`);
}
