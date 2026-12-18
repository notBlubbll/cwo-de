# 0.2.5 rock / boulder generation (2026-12-07)

Build: `cubeworld-avx2.dll` SHA256 `574fe21b…`, Ghidra project `re\ghidra-proj\cwo025`. No new Ghidra run — the walker and the predicate were already decompiled; the dispatcher was re-read from the DLL with capstone and matches the condensed `>> 0x10` fold.

Port: `cwo-tgen\web\js\rocks025.js` → `window.Rocks025.build(cellX, cellZ, kind, groundHeight)`. `app.js` was not touched.

## What the viewer was drawing

`trees2019.js:689-690`:

> `// CaveBuilder.cpp:389 raiseBoulder + :372 ellipsoidContains.`
> `// Zone.cpp:6356 draws BuildingBoulder this way (not the 0.2.5 shrine cross).`

That is the 2019 lineage (noise ellipsoid, `height = max(0, z−centre)`, half-axes `townSize/2`), plus a viewer-only `* 0.32` on the colour (`trees2019.js:718`). It is not the 0.2.5 generator.

`organic025.js:9` kind `"rock"` is also not a boulder:

> `Cell class: 0x1f tree, 0x1e ruin/shrine cross (API kind "rock"), 0x1d bush.`

Materials Leaves 8 + Cave 18. The wasm lift (`tools\structures_wasm.cpp:28` `build_organic`, kind 2 = rock) is this shrine. `.opencode-findings\cwo-tgen-structures-wasm-final-2026-12-05.md:84`: `rock: 330 == 328 + 2` (Leaves + Cave). Those counts are not this generator and were not compared.

## Two different "rocks" in 0.2.5

| what | function | shape | material |
|---|---|---|---|
| landmark ROCK (kind byte 9) | `FUN_18036c220` @ `0x18036c220` via dispatcher case at `0x1804d8b6b`, predicate `FUN_180368d60` @ `0x180368d60` | flat-bottom dome (capped ellipsoid) | **6 Building** |
| landmark band (kinds 8, 11) | `FUN_18036ae60` @ `0x18036ae60`, predicate `FUN_1803686c0` @ `0x1803686c0` | full noise ellipsoid; kind 11 is `×3 >> 2` | 6 |
| settlement ruin (cell class `0x19`/`0x1a`) | `FUN_1800e6c10` @ `0x1800e6c10` | 16×16 Rock mass or slabs, lit slits | **14 Rock** |

`docs\STRUCTURES.md:1961`:

> `case 9 (ROCK) → FUN_18036c220 (capped-fill builder) → FUN_180368d60, radius hash%7+8.`

`docs\STRUCTURES_ENGINE.md:376` is the other one:

> `| 0x19, 0x1a | FUN_1800e6c10 | a rock ruin shell with lit window slits: a Rock(14) mass (0x1a) or Rock slabs/piers (0x19)`

The landscape boulder the viewer substitutes `Trees2019.boulder` for is the kind-9 row, not `FUN_1800e6c10`. `build("ruin")` returns `[]` and says so.

## Dispatcher (asm, not the condensed shift)

Outer cell = X (`imul eax, ebx, 0x165667b1` @ `0x1804d87df`), inner cell = Z (`imul r12d, r13d, 0x27d4eb2f` @ `0x1804d8b71`). Kind test: `byte [record+0xe] - 7 < 5` (`0x1804d88e5` / `add eax, -7` / `cmp eax, 4`).

Kind 9 body `0x1804d8b6b..0x1804d8cde`, `call 0x18036c220` @ `0x1804d8cd9`.

- Centre: `((cell<<4)|5) + (mix % 6)`. X salt `0xbbb20554` (`lea ecx, [rax - 0x444dfaac]` @ `0x1804d8800`), Z salt `0xcc8624d2` (`lea ecx, [rax - 0x3379db2e]` @ `0x1804d87e5`). `% 6` is the `0xaaaaaaab` / `shr 0x22` sequence (`0x1804d8b99`).
- Horizontal radius, both axes: `(mix % 7) + 8`. Salt `0x865a8b2a` (`add eax, 0x865a8b2a` @ `0x1804d880d`). `% 7` is `imul …, 0x24924925` (`0x1804d8c72`). The fold is `shr edx, 0x10` (`0x1804d8c6d`), the same fold the decompile prints at `FUN_1804d3ab0.condensed.c:2443`: `iVar46 = (uVar53 >> 0x10 ^ uVar53) % 7 + 8;`
- Vertical radius `ry` = `movzx edx, byte ptr [r15 + 8]` (`0x1804d8c9f`), stack record `+8`. The kind byte is record `+0xe` (`0x120a - 0x11fc = 0xe`). Those two bytes are 6 apart, which is tile `+0x0e` (variant) vs tile `+0x14` (POI kind). So `ry` is the variant byte. INFERRED: the 12-byte cache unpack was not re-derived, but the placer's only size byte for these kinds is the variant, and a 0 there would suppress every kind-9 rock (`FUN_18036c220` returns immediately when `param_10 == 0`).
- Base Y = `vcvttss2si(xmm11 + biomeHeight)` (`0x1804d8c4c..0x1804d8c50`). `xmm11` is the 0.5 set for this loop. For a positive height, `trunc(h + 0.5)` is round-half-up. The port takes the caller's `groundHeight` as that integer.
- Kind 11 (`0x1804d8a44..0x1804d8a4f`): `r = (mix % 7) + 5`; `cmp byte ptr [r15 + 0xe], 0xb` / `cmovne` keeps the full `r` unless the kind is `0xb`, in which case `r = (r * 3) >> 2`.

Lottery variant (the byte at record `+8` on a hit), from `.opencode-findings\cwo-tgen-poiplacer-spec.md:426-431`: kind 9 / 8 → `(h2 % 13) + 8`, kind 11 → `(h2 % 6) + 4`, `h2 = mix(hsalt(x, z, 0x1acd3def))`. The density-forced kind-9 variant `(mix % 18) + 2` (`:454` of that spec) is a different formula and is **not** what `build()` uses. INFERRED that a caller who only has the kind wants the lottery-hit size.

## Shape

`FUN_180368d60.condensed.c:102` and `:231`:

> `fVar4 = fVar4 * fVar4 * fVar4;`
> `bVar2 = fVar12 * fVar12 + fVar4 * fVar4 + fVar10 * fVar10 <= fVar11;`

Kind 9 (freq `0.075` on n1 = `DAT_180513250`, `0.085` on n2/n3 = `DAT_1805271f0`; weights 0.5 and 0.35 = `DAT_1804fb6e8`, `DAT_1804fe9c4`):

```
max(0, clamp((y−base)/ry + 0.5·n1, −1, 1)³)²
  + ((x−cx)/rx + 0.35·n3)²
  + ((z−cz)/rz + 0.35·n2)²  ≤ 1
```

- n1 = `noise(x·0.075+4374, z·0.075+9898)` (`:35-36`, `:92`)
- n2 = `noise(x·0.085+4374, y·0.085+7665)` (`:106-108`, `:169`) — second input is **Y**
- n3 = `noise(z·0.085+3432, y·0.085+65465)` (`:172-173`, `:229`)

Because `max(0, t³) = 0` for `t ≤ 0`, every cell at or below the centre is inside whenever the horizontal terms are ≤ 1. The walker then starts each column at the terrain surface (`FUN_18036c220.condensed.c:360-363`, `vroundss` imm 9 = floor of `height+0.5`) and climbs to `base + 2·ry` (`:121`, `:131`, `:475`). On flat ground that is a dome sitting on the ground, not a buried sphere.

Walker X/Z for kind 9 is `centre ± radius ± 5` (`FUN_18036c220.condensed.c:113-118`).

Kinds 8/11 (`FUN_1803686c0.condensed.c:221`):

> `bVar2 = fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13 <= DAT_1804fb290;`

```
((y−base)/ry + 0.5·n1)² + ((x−cx)/rx + 0.25·n3)² + ((z−cz)/rz + 0.25·n2)² ≤ 1
```

all three samples at `0.075`. n2's second input is Y (`:101-102`, `:159`): `noise(x·0.075+4374, y·0.075+7665)`. The older summary table that writes `0.075·z+7665` does not match this decompile. Y walk is `base ± 2·ry` (`FUN_18036ae60.condensed.c:149-150`, trip count `4·ry+1` at `:160`), so z goes negative. Both walkers skip `y < 0`.

`noise70` (the port of `FUN_1800e2850`) is already ≈ `[-1, 1]` (`KF = 70` inside `tgen.js`). The `0.5` / `0.35` weights apply to that, not to a raw `×70` sample. Smoke measured `noise70` in `[-0.932, 0.933]`.

## Colour and material

`FUN_18036c220.condensed.c:461`: `local_1d5 = 6;` — material **6**, then `min(255, max(0, 0.5·FUN_1800e1d90))` (`:451-460`, `DAT_1804fb6e8 = 0.5`, `DAT_1804fef74 = 255`). Not Rock(14).

`FUN_1800e1d90` climate weights are whatever `FUN_18036bdd0` wrote. Those are not a function of `(cellX, cellZ, groundHeight)`. The port passes them as 0, so only the grey body runs: lanes at 180 (`DAT_1804fe5d0`), `f = ((n1+n2)·0.5+1)·0.5·0.3`, `n1 = noise(x·0.1, y·0.4)`, `n2 = noise(z·0.1+98984, y·0.4)`. OPEN: the `p5 > 0.6` height tint and the `p8` / `p7` blend are off.

Also not applied (no column buffer): skip where the existing voxel is Solid(1); below y=501 skip air / LightSource (`FUN_18036c220.condensed.c:436-444`). The gates `FUN_1804e5010` / `FUN_18036d650` (`vucomiss` @ `0x1804d8c12`: skip only when solid `> 0` **and** water `> 0`) are the caller's decision — `build()` draws the shape.

## Smoke (`node` + `tgen.js`, ground 100)

Kind 9 (the boulder), five tiles: **2770, 2189, 6239, 5553, 4447** voxels. Spans `19×18×14`, `14×15×19`, `26×25×18`, `20×20×26`, `17×17×25`. `z` starts at 0. `rx` 7..12, `ry` 10..20. Material `{6}` only. Colour bytes 93..115.

Kind 8: 1227..3889, z goes negative (the underground half). Kind 11: **191..748**, `rx` 3..6. `"ruin"` and kind 7 return 0. `NaN` ground returns 0.

Nothing near a 13k hedge. Wasm shrine rock (328–330 Leaves+Cave) is a different function and was not treated as a match.

## 2019 lineage

`CaveBuilder::raiseBoulder` (`trees2019.js:705-711`) is the same idea — a noise-displaced ellipsoid cut by `height = max(0, z−centre)` — with 2019 frequencies `0.02`/`0.04` and `townSize` half-axes. 0.2.5 kind 9 keeps the flat bottom (the `max(0, cube)` does that job) and replaces the radii with the hash rolls above.
