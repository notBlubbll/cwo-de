# 0.2.5 tree ground truth (class 0x1f) — 2026-12-07

Build `c5c08b24…`, SHA256 `574fe21b…`. The emitter is the lifted machine code in `cwo-tgen/web/wasm/structures-025.wasm` (`FUN_1800e5ea0` + `FUN_1801108b0` + `FUN_180110d90`). The stock export cannot vary the radius: `tools/structures_wasm.cpp:970-972` stores an 8-bit salt as the u16 at cell+4, so bits 8-9 stay 0 and `((u16>>6)&0xc)+0xc` is 12 for every call. A temp probe (not in the repo; the lifted program bytes are unchanged) writes the placer's real record: bits 16-31 of the `seed` argument = the packed u16, bits 8-15 = `b11`, bits 0-7 = the salt byte. Sanity: probe fed the stock salt reproduced the stock seed-0 tree exactly (711 voxels, 0 position misses, 0 colour misses).

The JS port was given the same records through a temp copy of `build()` (repo file not edited). **40 field combinations plus 5 spot checks (far corner, far wall, interior, a gate cell, a straight-wall cell) were byte-identical: same positions, same RGB, same material.** Shape test and colour are not where the viewer diverges.

## 1. What a tree actually is

Not a trunk and not a canopy. Class `0x1f` returns kind 1 for every accepted voxel (`re/decomp/FUN_1801108b0.condensed.c:147` `return 1`), and the emitter stores that as material **8 Leaves** (`organic025.js:402-403`). No wood, no second material (every one of 48 full plots was mats `[8]`).

The shape test (`organic025.js:96-139`, the port of `FUN_1801108b0`) is one SDF:

```96:115:cwo-tgen/web/js/organic025.js
  function shapeTree(cell, x, z, y) {
    const u16 = cell.u4 & 0xffff;
    const c11 = cell.b11 & 0xff;
    const radius = ((u16 >>> 6) & 0x0c) + 0x0c;
    const sx = x + ((c11 & 0x0f) << 4); // lane0, asm 180110b0a-b21
    const sz = z + (c11 & 0xf0);        // lane1
    // ...
    const f = Math.hypot(Math.max(compX, 0), Math.max(compZ, 0))
            + Math.min(Math.max(compX, compZ), 0)
            - radius;
    if (!(f <= 0) || f < F_M25) return 0;
```

`F_M25` is −2.5. In position space that SDF is a **rounded rectangle** (a hedge), not an annulus of radius R:

- Straight walls are 3 voxels thick and do **not** move with R. Near walls occupy `x ∈ {2,3,4}` and `z ∈ {2,3,4}`. Far walls occupy `{16·W−5, 16·W−4, 16·W−3}` and the same in z for H. Measured on all 48 `(R, W, H)` plots with `c4 = 0`: left wall at mid-edge was always `[2,3,4]`, near-z wall always `[2,3,4]`.
- Outer box, R-independent: `x,z` from 2 through `16·W−3` / `16·H−3`. Span = `16·W−4` by `16·H−4`. W ∈ {7,8,9}, H ∈ {6,7,8,9} (`cwo-tree-placer-fields-2026-12-07.md` §3), so the hedge is 108×92 (7×6) up to 140×140 (9×9) voxels.
- `radius ∈ {12,16,20,24}` is the **corner radius** only. A bigger R cuts a larger quarter-round off each corner and deletes columns. It does not scale the rectangle. W/H bits do not change a `b11 = 0` cell at all: R=16, `c4 = 0`, W7H6 vs W9H9 was 664 voxels and the same positions.
- Vertical: every occupied column is a solid extrusion from `ly = −4` up to a ragged cap. No gaps, no branches, no dome, no layers. Cap = `((hash>>>16 ^ hash) >>> 0) % 5 + 6` ∈ {6,7,8,9,10} (`organic025.js:137-139`). Column height is therefore 11..15 voxels: 4 below the column base (`ly −4..−1`) and 7..11 at and above it (`ly 0..cap`). Salt changes which columns get which cap; it does not change the footprint (R=20, W7H6: 1032 columns for salt 0 and for salt 255; voxels 13307 vs 13554).

The earlier note that class `0x1f` "is one hollow annulus of radius {12,16,20,24}" (`.opencode-findings/cwo-2019-tree-drawing-2026-12-07.md:11`) describes the corner cell only. The radius term is the corner round; the straight walls are the rest of the plot.

### Gates (the high nibble, `c4`)

`organic025.js:117-130`. Each set bit cuts a 7-voxel hole (`abs < 4`) through one wall, centred at `((lane·8 + 0x30) | 8)`. Measured on R=16, W=8, H=7 (base 16332 voxels), one bit at a time — 21 columns / ~280 voxels each, and all four together 84 columns / −1112 voxels (they do not overlap):

| bit | wall | hole (measured) | centre the formula gives |
|---|---|---|---|
| 1 | near x (`sx < 16`) | z 53..59, through x 2..4 | z = 56 |
| 2 | far x | z 53..59, through x 123..125 | z = 56 |
| 4 | near z (`sz < 16`) | x 69..75, through z 2..4 | x = 72 (`64\|8`, W=8) |
| 8 | far z | x 69..75, through z 107..109 | x = 72 |

A `b11 = 0` cell does not contain any gate: R=16, `c4 = 0` vs `c4 = 0x0f`, both 664 voxels, same positions. Gates sit at the wall midpoints.

### Where the voxels sit in the plot

The stamper marks only the border `0x1f` (`re/decomp/FUN_18036fc80.condensed.c:109-111`):

```109:111:re/decomp/FUN_18036fc80.condensed.c
          if ((uVar7 == local_d4 || uVar14 == local_d8) || (uVar7 == 0 || uVar14 == 0)) {
            *(undefined1 *)(lVar1 + 0xf) = 0x1f;
            *(undefined1 *)(lVar1 + 9) = 0x10;
```

Running the tree shader on **every** cell of the W×H rectangle, all 48 plots: **interior voxels = 0**. The hedge lies entirely on the rim. A wasm spot check of an interior cell (`b11 = 0x22`, R=24) returned 0, matching the JS. Hole cells (`0x1d`) and the centre cell (`0x1e`) overwrite the kind after the border store (same function, lines 129-153). OPEN: which border cells those overwrites hit. They replace the whole cell; they are not the `c4` gate.

## 2. Per-radius numbers

`ly` is height above the column base. The wasm ground sampler is stubbed to the passed height (`structures_wasm.cpp:731-737`) and the JS port uses `elevAt` which is 0 without TGen (`organic025.js:355-379`), so both bases are flat. OPEN: real `FUN_180111db0` warps that base per column. The XZ footprint below does not depend on it.

### One cell, `b11 = 0`, `c4 = 0`, salt 0 (wasm)

This is the near corner only — the slice `build()` draws today.

| R | voxels | columns | xz bbox | xz span | ly | distinct RGB | cap columns (6..10) |
|---|---|---|---|---|---|---|---|
| 12 | 713 | 55 | [2,15]×[2,15] | 14×14 | −4..10 | 19 | 17, 7, 7, 9, 15 |
| 16 | 664 | 51 | [2,15]×[2,15] | 14×14 | −4..10 | 19 | 20, 3, 3, 6, 19 |
| 20 | 621 | 46 | [3,15]×[3,15] | 13×13 | −4..10 | 17 | 10, 4, 5, 7, 20 |
| 24 | 456 | 36 | [4,15]×[4,15] | 12×12 | −4..10 | 14 | 8, 10, 8, 6, 4 |

Stored channels on these cells: R 40..62, G 24..40, B 12..24 (R=24 narrows to R 42..59, G 24..39). Corner masks, z down the page, x across (`#` = column occupied). R=12 still contains the start of both straight walls; R=24 is only the quarter-arc:

```
R=12                          R=24
................              ................
................              ................
...........#####              ................
........########              ................
.......#########              ...............#
......####......              ..............##
.....###........              ............####
....###.........              ...........####.
...###..........              ..........####..
...###..........              .........###....
...##...........              ........###.....
..###...........              .......###......
..###...........              ......###.......
..###...........              ......###.......
..###...........              .....###........
..###...........              ....###.........
```

Salt 1 / 7 / 255 on the same corner (wasm) moves the count by the cap only: R=12 → 707, 724, 713; R=16 → 650, 655, 684; R=20 → 584, 605, 602; R=24 → 464, 500, 472. ly stays −4..10.

### Full hedge, `c4 = 0`, salt 0 (JS raster, wasm-checked at the corners and both walls)

| R | voxels, smallest (W7 H6) | voxels, largest (W9 H9) | columns W7H6 |
|---|---|---|---|
| 12 | 13945 | 20272 | 1084 |
| 16 | 13731 | 20081 | 1068 |
| 20 | 13307 | 19624 | 1032 |
| 24 | 12717 | 19062 | 992 |

Rim cells that actually contain voxels: 22 (7×6) up to 32 (9×9). Colour over one R=16 W=8 H=7 hedge, salt `0x3c`: 16478 voxels, 412 distinct RGB, R 40..64, G 24..41, B 12..24, and every column is a single colour from base to cap. That is `colourOf`'s tree branch (`organic025.js:221-231`: `(mixed % 0x31)+0x50`, `(mixed>>>8 % 0x23)+0x30`, the B mix) after `storeChannel`'s ×0.5 trunc (`organic025.js:242-248`). `patchWord` over seeds 0..4095 splits the radius evenly: 1024 / 1025 / 1022 / 1025.

## 3. JS vs wasm — where the delta is

Same cell record in, same voxels out. The 4 cells the viewer actually builds (`cellFields`, inferred seed, `b11 = 0`) were also identical to the probe fed those same fields:

| cell | R | u16 | salt | voxels both | position / colour / mat diffs |
|---|---|---|---|---|---|
| (0,0) | 24 | 0x35b | 0 | 456 | 0 |
| (3,7) | 24 | 0x38e | 81 | 467 | 0 |
| (100,250) | 20 | 0x2ef | 155 | 592 | 0 |
| (12345,67890) | 12 | 0x86 | 137 | 721 | 0 |

These counts are the "real" column of `cwo-tree-placer-fields-2026-12-07.md` §6. They are real **given that record**. They are not a game tree: each is the near corner of a hedge whose other ~13k–20k voxels sit in the rest of the rim.

The divergence is `cellFields`, and it is exactly the two values already tagged there:

```332:336:cwo-tgen/web/js/organic025.js
  function cellFields(cellX, cellZ, kind) {
    // INFERRED seed: the planner's own (attempt, seed, ax) mix with the attempt
    // term dropped, keyed by the cell the viewer is drawing.
    const seed = u32(mixStep(u32(Math.imul(cellX | 0, 0x165667b1) + Math.imul(cellZ | 0, 0x27d4eb2f))));
    if (kind === "tree") return { extent: 0x10, u4: patchWord(seed), bb: seed & 0xff, b11: 0 };
```

- **`b11 = 0` is the whole visual miss.** It pins `sx = x`, `sz = z` (`organic025.js:100-101`), i.e. cell (0,0) of the patch. The far walls and the gates are not in that cell, and W/H do not move it. Measured reach of that slice from the cell's own (15,15) corner: 13.89 (R=12), 12.04 (R=20), 11.0 (R=24). A real rim cell with `b11 = col|(row<<4)` (`cwo-tree-placer-fields-2026-12-07.md:196`) draws whichever piece of the hedge crosses it: a straight 3-voxel wall (~600 voxels, e.g. 612 on W7 row-0 col-3) or another corner (652 at the far corner of W8 H7, R=16).
- **The seed is not the plot seed.** `patchWord` itself is the real pack (`organic025.js:310-329`, formula in the placer-fields note §3). Keyed by `mix(cellX, cellZ)` it still produces a legal word — radius uniform, salt = low byte — but not the word of the plot that owns the cell. Two adjacent viewer cells therefore do not share a rectangle, so they cannot form a hedge even if `b11` were fixed.
- Shape test: no delta. Colour: no delta. The unsigned `% 5` cap fix already in the port matches the machine code; nothing further to correct in `FUN_1801108b0` / `FUN_180110d90`.

OPEN, not a port bug: harness `hypotf` is `(float)sqrt((double)x²+(double)y²)` (`structures_wasm.cpp:176-185`), within ~1 ulp of ucrt `_hypotf`. JS `Math.hypot` agreed with it on every voxel compared here. A voxel that lands exactly on `f = 0` or `f = −2.5` could still flip against the real CRT. None did in this set.

## 4. Fix spec

Do not change `shapeTree` or `colourOf`. Feed them the placer's record and emit every rim cell of one plot.

Once a plot seed is known (it is not a function of `(cellX, cellZ)` — `cwo-tree-placer-fields-2026-12-07.md` §8; that gap stays open):

1. `u16 = patchWord(seed)`, one word for the whole plot. `bb = seed & 0xff` on every tree cell (bushes overwrite `+0xb`; trees do not).
2. `W` and `H` come out of that word (`bits 0-1 = W−6`, `bits 2-3 = H−6`). For each border cell `(col, row)` — `col ∈ {0, W−1}` or `row ∈ {0, H−1}` — call the existing `build` with `b11 = col | (row<<4)` and that same `u16` / `bb`. Interior cells contribute nothing.
3. Extent stays `0x10`. Flat ground stays wrong until `FUN_180111db0` is ported; the hedge footprint will not move when it is, only the per-column base.

What that produces, and what the viewer produces today: one settlement hedge of 12.7k–20.3k Leaves voxels, 3 thick, corner radius 12/16/20/24, optional 7-wide gate per side, tops at ly 6..10 — versus a single 456–721 voxel quarter-arc in the high corner of one cell.
