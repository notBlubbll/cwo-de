// cub2json.js - convert game .cub sprite models to compact JSON for the voxel world page
// .cub format (decoded 2026-10-24): 3x u32LE dims (X, Z, Y), then Y*Z*X voxel records,
// 3 bytes RGB each (0x000000 = empty), index = x + X*(z + Z*y).
'use strict';
const fs = require('fs');
const path = require('path');

const SPRITES = 'C:/Users/User/Downloads/CWOE/releases/55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3/sprites';
const OUT = [
  'C:/Users/User/Desktop/EXPERIMENTS/CWO/CWOL/wwwroot/models.json',
  'C:/Users/User/Downloads/CWOE/wwwroot/models.json',
];

// model -> [scale (world units per sprite voxel), category]
// categories: tree | flora | bush | shroom | misc
const MODELS = {
  'thorn-tree':       [2.2,  'tree'],
  'cactus1':          [2.0,  'tree'],
  'reed':             [1.6,  'flora'],
  'berry-bush':       [1.4,  'bush'],
  'grass':            [0.8,  'flora'],
  'grass2':           [0.8,  'flora'],
  'grass3':           [0.8,  'flora'],
  'grass-dark1':      [0.8,  'flora'],
  'grass-dark2':      [0.8,  'flora'],
  'lava-grass':       [0.8,  'flora'],
  'flowers':          [0.8,  'flora'],
  'flowers2':         [0.8,  'flora'],
  'flowers3':         [0.8,  'flora'],
  'flowers4':         [0.8,  'flora'],
  'cornflower':       [0.8,  'flora'],
  'sunflower':        [0.9,  'flora'],
  'heartflower':      [0.8,  'flora'],
  'cotton-plant':     [0.9,  'flora'],
  'dark-plant1':      [0.9,  'flora'],
  'mean-mushroom':    [1.4,  'shroom'],
  'mushroom-spit':    [1.2,  'shroom'],
  'underwater-plant': [1.2,  'flora'],
  'wood-log':         [1.3,  'misc'],
  'leaf':             [0.8,  'flora'],
  'pumpkin-leaves':   [0.9,  'flora'],
};

function loadCub(file) {
  const b = fs.readFileSync(file);
  const X = b.readUInt32LE(0), Z = b.readUInt32LE(4), Y = b.readUInt32LE(8);
  if ((b.length - 12) !== 3 * X * Y * Z) throw new Error(file + ': size mismatch');
  const vox = [];
  let idx = 12;
  for (let y = 0; y < Y; y++) for (let z = 0; z < Z; z++) for (let x = 0; x < X; x++) {
    const r = b[idx], g = b[idx + 1], bl = b[idx + 2]; idx += 3;
    if (r | g | bl) {
      // center x/z on the model's own pivot, keep y from base
      const cx = x - (X - 1) / 2, cz = z - (Z - 1) / 2;
      vox.push(cx, y, cz, (r << 16) | (g << 8) | bl);
    }
  }
  return { X, Z, Y, vox };
}

const models = [];
let totalVox = 0;
for (const [name, [scale, cat]] of Object.entries(MODELS)) {
  const f = path.join(SPRITES, name + '.cub');
  if (!fs.existsSync(f)) { console.log('MISSING: ' + name); continue; }
  const m = loadCub(f);
  totalVox += m.vox.length / 4;
  models.push({ n: name, s: scale, c: cat, x: m.X, z: m.Z, y: m.Y, v: m.vox });
  console.log(name.padEnd(18), (m.X + 'x' + m.Z + 'x' + m.Y).padEnd(12), 'voxels=' + (m.vox.length / 4));
}

const json = JSON.stringify({ models });
for (const o of OUT) fs.writeFileSync(o, json);
console.log('total voxels: ' + totalVox + ', json bytes: ' + json.length);
console.log('written: ' + OUT.join(', '));
