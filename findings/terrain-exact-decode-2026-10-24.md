# EXACT terrain/worldgen decode (2026-10-24, session 3)

Goal: browser voxelworld = game-exact values/logic/scale. All from Ghidra decompiles of
cubeworld-avx2.dll (cwo55 project, 55ece release) + raw binary constant extraction.

## World grid structure (EXACT)
- Zone cell pitch = **8 world units**. Tile = 16 units = 2×2 cells.
- Zone chunk = 64×64 cells (512×512 units), cached records **0x180c0 bytes** each, 64-slot cache
  at world+0x301800 (entry = i32 index; record: x@+0, z@+4, flag@+0x18010, tile grid at +0xe +
  idx*0x18 where idx=(z<<6)|x).
- In-memory macro grid for blends: 0x18-byte records at world+0x6000000 region (FUN_18045b110),
  dims +0x6000000(x) +0x6000004(z), max-1 at +0x6000008/+0x600000c.
- Disk chunk records: **0xc0b8** = 0xb8 header + 64×64×12B entries (i32 height @+8).
- Column builder FUN_180433560 (57KB, cachefuncs.c L1287+, called from FUN_180452380/1804528a0):
  generates 37×37 (0x25=37, 0x559=1369=37²) columns × **80 layers (0x50)** × 3B RGB.
  Height map at out+0x50384, stride 0x25. Caller args: p5=[req+0x18] (column stride),
  p3=[req+0x10], p4=[req+0x14] → 37 steps × stride; stride likely 6 world units
  (terrain voxel ≈ 6×6×6.25 = cubic-ish; 500 height units / 80 layers = 6.25).
- Heights are integers **0..500 (0x1f5)**. worldY = h/8 units (0..62.5) is UNRESOLVED —
  needs live-game comparison. Candidate: layer=floor(h/6.25), 500→80 layers.

## Tile record (0x18 bytes) — EXACT layout (from FUN_18045b110 inner loop, noisecore.c L347-406)
- +0: u16 height (also i32 height@+8 in the 12B disk records)
- +0xa: i8 value (per-type "field5" blended value)
- +0xc: u8 byteC (blended offset added to height)
- +0xd: u8 CLASS (class&0xfe==2 → WATER class; class byte also indexes 8 weight slots
  local_118[0..7] — the float array local_118[0..1],uStack_110,uStack_108,fStack_104,uStack_100,uStack_f8)
- +0xf: u8 TYPE (1 = water-boost; 3..0x18 or 0x1c = boosted; != 1/2/water = normal)
- +0x12: u8 layer/type-selector 1..4 (switch: 1→(local_19c,local_1a0,local_1b0/fStack_180),
  2→(local_1c0,local_1a4,fStack_180?), 3→(local_1c4,local_1a8), 4→(local_1c8,local_1ac))
- +0x13: u8 flag (==1 → adds weight to local_1b0/1b4/1b8/1bc "flag weight")
- Zone-window variant (FUN_180462030 6×6 window, param_1+0x360): +0xf type, +9 byte,
  +2 u16 base, +4 u16 nibbles (4×4-bit), +0x10 byte, +0x15 byte ('#'=0x23 gate for type 0x1c).

## FUN_18045b110 — the column height blend (noisecore.c L78-511) EXCEPT
- Query pos (x,z) as float pair ctx param_4[0..1] → 32.32 fixed: fixed = f*2^32 + (u32<<32).
- Window = pos ±16 units (0x1000000000 fixed), tiles = fixed>>36 (>>32 >>4).
- **weight = (coveredFractionOf16x16Tile)²**: w = ((overlapFixedArea>>32)·2^-32·2^-8)²
  (DAT_18048a44c=2.3283064e-10=2⁻³², DAT_18048da68=0.00390625=2⁻⁸).
- **8× boost** (auVar39=0x41000000=8.0): if class&0xfe==2 OR type∈{1,3..0x18,0x1c} → wBoost=8w else w.
- Accumulators: W=Σw; classW[class]+=w (8 classes); Σ(wBoost·height@+0); Σ(w·byteC@+0xc);
  per type 1..4: (wSum, Σw·(i8@+0xa)); flagW += w if byte@+0x13==1.
- After: hA = Σ(wBoost·h)/W (auVar45/44-ish lane), hB = Σ(w·byteC)/W,
  class1frac = classW[1]/W, class7frac = classW[7]/W, class6/7 pair lanes,
  base = ΣwBoost/W (auVar40 = auVar41[0]+auVar44[0]).
- **Water pushdown** (FUN_1804606f0): only if ALL 4 corner cells of the 16-unit query box are
  class&0xfe==2 → waterF. dx=min(posInCell,8-posInCell... actually min(frac,16-frac) capped 8)
  → waterF = smoothstep(1 - sqrt(dx²+dz²)/8) = f²(3-2f) where f=clamp(1-dist/8,0,1)
  (DAT_18048e088=64=8², DAT_18048e0e8=-0.125, DAT_180487290=1.0, DAT_180487fc8=3.0).
  If 0 < class6+7frac (fVar6) < 1: k = (1-min(waterF·0.16+fVar6,1))/(1-fVar6);
  multiply hA,hB and the class lanes by k.
- Type fallback chain: if classW-of-type ≤0 or its flag ≤0.5, try next type (1,2,3,4);
  chosen → extra = base + (clamp((flagW-0.5)*10,0,1)*0.75+0.25)·(Σw·val)/Σw.
- height = hA + hB + classfracs sum (lanes) [+extra if type found]; **+1.0 if frac>0.5** (round).
  (final combine needs raw asm verify at 0x18045b9xx–baa9 for exact lane order)
- Clamp 0..500: h≤0→0, ≥500 (auVar247)→0 area skip; uVar89=(longlong)(h+0.5).

## FUN_18045e470 — macro coverage weight (noisecore.c L514) EXACT
- Same fixed-point window math but with **period 0x100=256 units** cells: weight per cell =
  ((overlapX·overlapY)/period²)²; cells with the 64×64 bitmask set (test
  ((uVar4-base)|(uVar10-base))<0x40 and bit (1<<(idx&0x3f)) of *(base_table+(idx>>6)*8))
  contribute weight **1.0** flat.
- Column builder: local_268 = FUN_18045e470(x, y, 0x100, ctx); s0 = 3w²-2w³ (smoothstep);
  classIdx = uint(s0·3); **s = (3s0²-2s0³)·0.75+0.25** — the terrain color driver.

## EXACT terrain voxel colors (cachefuncs.c L3284-3321)
- d = min(1, (500-h)/100) (only if h<500 else d=0); s as above.
- byte0 = clamp(2(1-s) + s·(1-d)·50, 0, 255); byte1 = clamp(2(1-s) + s·(1-d)·80, 0, 255);
  byte2 = clamp(s·200 + 2(1-s), 0, 255). RGB order (blue-slate terrain — matches CWO look).
- Voxel write: layer depth = layerY - heightMap[i] must be < 80; idx = (depth·0x559 + i)·3.

## Simplex noise FUN_1800e05e0 (gen-core.c L663; asm verified) EXACT
- u = (x·0.7 + y·(-0.7))·0.32; v = (x·0.41 + y·0.41)·0.32 (rotation baked; DAT_18048b050/
  040/060/058/048/068).
- Skew: t0 = (u+v)·J1 where J1 = state double @+0xa20; cell = floor(u+t0, v+t0);
  unskew t = J2·(i+j), J2 = state double @+0xa28.
- Corners: t=0.5-x0²-y0² (radius 0.5 = DAT_1804875c8); if t>0: t⁴·(g·p) with
  g = gradients[(perm12b[(i1offset)+perm[i&255...]]·3] — gradient table = 12×3 doubles at
  state+0 (idx·24 bytes, only x,y components used).
- Total ·**70.0** (DAT_18048b070), return float32.
- Gradient table (BOTH table1 DAT_1804ba1b0 & table2 DAT_1804bc728, identical):
  (1,1,0)(-1,1,0)(1,-1,0)(-1,-1,0)(1,0,1)(-1,0,1)(1,0,-1)(-1,0,-1)(0,1,1)(0,-1,1)(0,1,-1)(0,-1,-1)
  — IDENTICAL to voxelworld.html LUT ✓. perm table = 0x400 bytes at state+0x620 (raw) and
  +0x820 (perm%12 derived: d = b - (b/3 & 0xfc)*3 ≡ b%12) — matches our b18/d18 ✓.
- **TWO noise states**: table1 (state DAT_1805184f8 ← 1804ba1b0/1804ba2d0) with
  J=0.3660254037844386/0.21132486540518713 (classic F2/G2) — used by column builder;
  table2 (DAT_1805184f8 ← DAT_1804bc728/DAT_1804bc848) with J1=0x3fd76cf5d0b09954
  (≈0.3680902487), J2=0x3fcb0cb174df99c8 (≈0.2113248695) — used by ZONE BUILDER
  (terrain.c). uRam_180518f28=0x3fd3c6ef372fe950, f30=0x3fc1b06d1d200913 (extra J pair,
  probably 3D variant unused in 2D path).

## Noise call sites (EXACT coordinates)
- Column builder (cachefuncs.c L3196-3210): per column x:
  n1 = noise(x·0.05+8411122, z·0.05+884646); n2a = noise(x·0.01+10432, z·0.01+?);
  n2b = noise(x·0.01+7892, ...); n3 = noise(x·0.025+4394, ...);
  tile hashes (x>>4)·0x165667b1 + {-0x52e73c1,-0xa5ce782,-0xf8b5b43,-0x14b9cf04,-0x19e842c5,
  -0x1f16b686,+0xdbbad5b9}; x·0x165667b1-0x6958a407; (x&1)·0.1+0.65 checkerboard; x&0xf.
- Zone builder (terrain.c L6834+): same offsets (0.05+8411122/884646, 0.01+10432, 0.01+7892,
  0.01+8009!, 0.05+884646...) with table2. Gate: n1·0.05+0.2 <= coverage(local_180).
  Zone feature hash: x·0x165667b1 + z·0x27d4eb2f + 0xd946b6d0 (L9039).
  Bilinear corner interpolation of 4 (height,color-vec4?) corners; checkerboard
  ((x>>6)+(z>>6))&1 gate; (x>>1&1)·0.1+0.65.

## Zone builder FUN_180462030 (terrain.c L5704+, 33.5KB) — structure
- Entry: (world_state byte*, cache_base, tileX, tileZ); window = tileX·2±(2..4) → 6×6 cells.
- Lazy-init second noise state (see above); heavy per-tile: computes type/class/height/color +
  structure + sprite spawn records (0x40 bytes) into zone record local_2b0 (budget at
  zoneRec+0x80040, cap 0x2000=8192, msg "too many details in zone").
- Tile type fetch: FUN_1800de1b0(world, &rec, x, z) → rec byte = type; grass type = **8 ('\n')**;
  types 0/0x14 break loops; valid-set bitmask 0x100401 = {0,6,20}; 0x268 = {3,5,6,9}((0x268>>t)&1:
  bits 3,5,6,9).
- Spawn RNG: per-zone float counter local_110[0] (starts zone-seeded, used as uint);
  draw: h=((c>>16)^c^0x3d)·9; h=(h>>4^h)·0x27d4eb2d; h>>=0xf^h; counter++ per draw.
- **Detail sprites on grass**: id = 0x1ac(428) if hash-bit else 0x1ab(427); scale factor
  fVar66 = 0.1 or 0.075; record scale = fVar66·(zoneScalar + draw%1e6/1e6);
  rotation = (draw&3)·0x5a (0/90/180/270°); vec4 scale 1.0; tag 0xc.
- **Rand-spawn** (rare, after 0x1e-scan + 0x1f5 check): id = (rand()&1)+9 → 9 or 10;
  scale 0x3d99999a=0.07; rotation draw%0x168 (0..359); tag 0x40 — uses CRT rand() (nondet?).
- Spawn record: u16 id@+0, u64 pos@+8, u64 (z<<32|0x80000000)@+0x10, u64 (height<<32)@+0x18,
  float scale@+0x20, float rotDeg@+0x24, vec4 scale@+0x28, u8 tag@+0x38.

## Sprite registry (FUN_18033e2e0, 59KB → sprite-registry.c = raw disasm, 370KB)
- Entry stride **0x640b8** bytes (409,912); names written inline as imm64 chunks;
  idTable passed in (RSI, +0/+4/+8...+0x400/+0x404 — 2 sections: 0..255 & 256..511).
- Registration order (code order = first chunk offsets): grass.cub, grass2.cub, grass3.cub,
  lava-grass.cub, leaf.cub, flowers.cub(?), flowers2, flowers3, flowers4, reed.cub, ant.cub,
  alga.cub, wheat.cub, corn.cub, sunflower.cub, cornflower.cub, gray-cube, door.cub, big-door,
  top.cub, pedestal, altar, brazier, bell, cage-base, cage-door, leg-iron, pole, lever-bar,
  lever, gold-key, left-relic, artifact, pouch, hourglass, watch, diary, fork, spoon, comb,
  vase5, -01.cub, -02.cub, gate, window, ...ite.cub, ...vy1-4, bench, stool1, table, bed-table,
  counter, shelf1-3... (extract full list: node scan of .text 0x33e2e0-0x34cbbc, 139 chunks,
  overlap-stitch: chunk2 starts at offset 5 of the name — e.g. 'flowers2'+'rs2.cub' → flowers2.cub).
- .cub voxel → world: 1 voxel = 1 world unit (grass.cub 16 voxels ≈ 1 tile = 16 units ✓).
- details.vert: sprites = voxel cubes, per-face normals (inPos.w = dim 0..5 → ±x/±y/±z),
  Transform mat4 per instance + shift; sunLight = color·max(0,N·L) + color·0.5·(N·H)^10;
  pointLight radius² falloff (1-d/rr)²·clamp((0.25-N·V)·4,0,1); detail_alpha =
  1-smoothstep(0.8·dist, dist, length(pos.xy)) fade.

## Zone tile record init template (FUN_180462030 L5990-6031)
- 0x18-byte template: bytes0-5=0, [6]=0x7f,[7]=0x7f,[8]=0,[9]=0xf6,[0xa]=0,[0xb]=0,[0xc]=1
  (second template abStack_71e: [4]=4 after zeroing, uStack_710: 0x10000f600007f7f =
  bytes: 7f 7f 00 00 f6 0f 00 00?? — bit-packed defaults; uStack_702 = 0x400).

## Rendering (already ported, verified): sky/solid/water shaders, foliage sway, water plane
-0.2 ±0.1 waves 32-unit period, fog k=2·fogDist/1024, Blinn-Phong 0.5/10, desat 0.55 + contrast.

## UNRESOLVED (needs next session)
1. Vertical world scale of h∈[0,500] (units per height unit; layer 6.25 vs /8) — live game compare.
2. Full zone-builder height formula (33KB: corner values + exact gates) — terrain.c L6004-9800.
3. FUN_18045b110 final lane combine exactness (raw asm 0x18045b9xx).
4. FUN_18045f950/FUN_1804608b0 (type-mask extras: param types 1..4, blends
   min(f4·DAT_18048da6c+flagW,1)/flagW vs (1-min)/(1-flagW) shape — gen-core.c L742-855).
5. Sprite idTable values (registry caller) + tree spawn block + sprite world-scale constants.
6. FUN_180114910/FUN_180114520/FUN_1800de820/FUN_18010d250 (zone tile-record mutators).
