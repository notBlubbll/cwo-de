# THE OFFICIAL WORLD GENERATION - EVERY STAGE, IN ORDER

All addresses are in `cubeworld-avx2.dll` (build 3f902e96). "PORTED" means the
logic is transcribed into delta and building; "decoded" means we know the math
but it is not wired into delta's world.

## STAGE 0 - the random tables
Two noise-table instances, each = 12 gradient doubles (0x120) + a 512-byte perm
+ a derived perm%12.
- table1 `0x1804e3a50` (zone builder)
- table2 `0x1804e6da0` (class/cell-test/recipe)
- table3 `0x18050f618` (biome pass)
- table4 `0x180515b60` (world-map voxel gen)
All four are byte-identical in content (verified) - the official just lazy-inits
per-thread copies. **PORTED**: delta's `cube::perm`/`permMod12`, FNV-verified
against the binary.

## STAGE 1 - noise
`FUN_1800e2760` - 2D simplex, with a coordinate rotation baked in:
`u = (x*0.7 - y*0.7)*0.32`, `v = (x*0.41 + y*0.41)*0.32`, classic F2/G2,
cuboctahedron gradients, `0.5 - r^2` falloff, `*70`. **PORTED** as
`omega::omegaNoise`.

## STAGE 2 - macro relief
`FUN_18010fbb0` - two swapped-coordinate sites:
`out[0] = 5*simplex(x*0.07, z*0.05+12333)`, `out[1] = 5*simplex(z*0.07, x*0.05+3984)`.
**PORTED** as `omega::omegaMacroHeight`.

## STAGE 3 - the landscape sampler (per-tile heights)
`FUN_1800e09a0` - the 4 corner heights of a 16-unit tile, 4 lanes + a top lane:
- site1 `simplex(x*0.015+1883, z*0.015+98984)` -> `v01`; `lanes = v01*50 + (260,120,0,0)`; `top = 10`
- site2 `simplex(x*0.01+431, z*0.01+873)` -> `s2 = n*508+508`, added to all lanes and top
- site3 (only when ctx < 600): `simplex(x*0.03+212312, z*0.03+7674544)` -> `t3 = (n+1)*0.5*60`;
  blend factor `k = 1 - ((ctx-500)/100)^2`, lanes -> `t3 + (300,250,0,0)`, top -> `t3+100`
- `FUN_1800e1ca0` adds the cave/detail layer (two extra sites at `(x*0.1, p4*0.4)` and
  `(z*0.1+98984, p4*0.4)`, lane adds `(320,220,235)`) gated by `param_5 < 0.2`
**PARTIALLY PORTED**: `omega::omegaLandscape` has sites 1-3; the cave layer is pending.

## STAGE 4 - the biome/class recipe (the tile record's driver values)
`FUN_180110110`:
```
rampA = ((simplex(x*0.005+343, z*0.005+9233)+1)*0.5)^2
hSea  = h - 512 + rampA
rampB = (0.5 - h) + (simplex(x*0.02+6654, z*0.02+778)+1)*0.5
rampC = (simplex(x*0.01+244, z*0.01+8938)+1)*0.5*30
out0  = (hSea*-100 + 220)*rampB + (hSea*-60 + 80)*(1-rampB) + rampC
out1  = rampB*30 + (hSea*80 + 40)*(1-rampB) + rampC
```
**PORTED** as `omega::omegaBiomeValues` (constants all low-dword verified).

## STAGE 5 - the region lattice (which tiles are special)
`FUN_180114570` (per-tile test):
```
f = noise(x*0.2+76363, z*0.2+53354) + 0.5
g = noise(x*0.5+6007, z*0.5+120047)*0.1 + f
b = clamp(g, -1, 1);  t = max(b*b*b*300, -300) + 500
return t < 523.0f
```
`FUN_1801142e0` (the selector): hash mix `(v>>0xd ^ v)*0x4bf19f61`, `(v>>0x10 ^ v)`;
gate `E(v) = ((v*0xB6DB6DB7)>>2)|(v*0xC0000000) < 0x924924A` (density exactly 1/28);
a tile is a member iff its own gate passes AND all 8 neighbours' gates FAIL and all
9 cells pass the per-tile test. **Members are therefore NEVER adjacent** - a sparse
isolated lattice, not grown regions (verified: 295 isolated pixels in a 192x192 map).
**PORTED** as `omega::omegaTileClassRaw`/`omegaTileCellTest` with a harness.

## STAGE 6 - the area sample (the class byte)
`FUN_1801122c0` - packs the tile coords, the sampled class byte and three type
hashes: `%5` (class byte 0xf-0x13), `%0x14`, `&7` (the class-weight index).
**PORTED** (the `%5` part, as `omega::omegaTileTypeHash`); the `%0x14`/`&7` parts
need the record context.

## STAGE 7 - the chunk orchestrator
`FUN_1803539b0`: 64x64 tile-grid template (`0x10000f6000077f7f` per 0x18 record,
class defaults 0xd) -> `FUN_1801122c0` (the area sample) -> dispatch on the class:
`0xd` -> `FUN_1801ef5b0` (noise-state init) + `FUN_180353b60` (biome pass, exact=1);
default -> `FUN_18035bb20` (terrain-top pass) -> `FUN_18035a9c0` (the tile fill).
**DECODED** (re/v021/tile-writers.c, class-passes.c).

## STAGE 8 - the class passes
- `FUN_180353b60` (28 KB, the biome pass): per tile, a 56-way hash variant ->
  `FUN_18035d940` (detail sampler) -> writes the record: `+0` = height (i16),
  `+0xc`/`+0xd` = blend bytes, `+0x10` |= 0x40/0x80 flags.
- `FUN_18035bb20` (7.6 KB): calls the biome pass, then `FUN_180374650` (feature
  placer) -> the feature band (+0x1b = 5, +0x1c = subtype over 15 columns), then
  the per-zone spawn loop (the draw hash `((c>>16)^c^0x3d)*9; (h>>4^h)*0x27d4eb2d`).
- `FUN_18035a9c0` (4.2 KB, the fill): water/subtype cleanup, shallow -> class 4,
  the class-7 neighbour cascade.
**DECODED** (class-passes.c, 5879 lines).

## STAGE 9 - the tile record (0x18 bytes)
```
+0x00  coords (u32) / height (i16 after the biome pass)
+0x01  CLASS byte (0xd base, 0xf-0x13 type hash, 4 shallow, 5 feature,
       0x17/0x18 water, 7 cascade)
+0x0c  biome blend byte
+0x0d  biome blend byte (also the class-weight index source)
+0x10  flags (0x40/0x80)
+0x12  u16 weight-class index (template 0x400)
+0x14  subtype (1..6 spawn band, 7..9 feature band)
+0x1b  feature class (5)
+0x1c  feature subtype
```
**DECODED**.

## STAGE 10 - coverage weights and the 8-class blend
- `FUN_1804b6390` - the overlap^2 weight over the window, with a 64x64 bitmask
  gate that contributes a flat 1.0.
- `FUN_1804b3fd0` - the 8-class accumulation, indexed by **record+0xd**.
- `FUN_1804b9780` - the combine: the 4-corner water check (`class&0xfe==2` all-or-none)
  + the smoothstep falloff `f = sqrt(d2)*k+1; f*f*(3-2f)`.
- `FUN_1804b3560` - the same machine in the map variant.
**DECODED** (coverage.c, coverage-weight.c).

## STAGE 11 - voxel colors
`FUN_18048ba90`'s loop:
```
d = min(1, (500-h)/100)                       (skipped when h >= 500)
r = clamp(2(1-s) + s(1-d)*50,  0, 255)
g = clamp(2(1-s) + s(1-d)*80,  0, 255)
b = clamp(2(1-s) + s*200,      0, 255)        (lane 2 has NO (1-d))
s = smoothstep(smoothstep(w)) * 0.75 + 0.25   (w = the coverage weight)
write iff depth <= 79 at idx = (depth*0x559 + i)*3
```
**PORTED** as `omega::omegaVoxelColor` + `omegaCoverageS` (harness-verified).

## STAGE 12 - the zone builder (the scanline)
`FUN_1804bb2b0` - per zone: the 0x22-wide window, class-gated height lane
min-selection, then the block writes. **PARTIAL**: the height core and the class
gating are decoded (terrain-gen-core.c); the block-material selection is not yet
transcribed.

## STAGE 13 - structures / features
`FUN_1804cd290` (the feature builder): places a feature at (x,y,z) with a hashed
rotation (`(hash>>0xf ^ hash) % 360`) and writes the tag-2/tag-6 spawn records.
`FUN_180374650` = the feature placer used by the terrain-top pass.
**DECODED** (feature-builder.c), not ported.

## STAGE 14 - the entity spawn records
Per-zone: a 0x40-byte placement record family (grass details, random spawns,
zone features, class-3 features). The spawn pass `FUN_1800fe0b0` consumes the
chunk's 0x60-byte 'c' records (tag at +0), gates on class bitmask `0x100403`,
height < 501, and a per-zone draw hash, then `FUN_18010af70` assembles the entity
(`FUN_180111000` = the type->size table, `FUN_18010b370`/`FUN_18010b6f0` = the
placement validation). **DECODED** (creature-spawner.c, spawn-fields.c), not ported.

## STAGE 15 - the meshes
`FUN_1800ad9d0` (88.8 KB, the largest function) = the zone mesh builder;
`FUN_18030d4b0` = the zone-mesh allocator ('TOO MANY MESH OBJECTS IN ZONE!',
'instance ID OUT OF RANGE'); `FUN_18049dde0` = a chunk-mesh pass.
**IDENTIFIED**, not decoded line-by-line.
