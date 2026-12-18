# CWO 0.2.5 — the terrain voxel word + lighting producer (primary-session decode, 2026-12-06)

Decoded directly in this session from the SHA-verified 0.2.5 build
(`game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21b…`, Ghidra project
`re\ghidra-proj\cwo025`, image base `0x180000000`), after the subagent attempts died to
provider 502s. Ghidra artifacts: `%TEMP%\opencode\FUN_1800e05e0-ghidra.txt`,
`%TEMP%\opencode\lighting-producer-scan.txt` (capstone dataflow), scanner
`%TEMP%\opencode\scan_lighting_producer.py`.

## 1. The terrain voxel word — `FUN_1800e05e0` (535 B) — EXACT

Signature `FUN_1800e05e0(longlong param_1, undefined4 *param_2, uint param_3, uint param_4,
uint param_5)` — param_1 = the zone/world object, param_2 = out voxel word, param_3/param_4 =
x/z (voxel), param_5 = y (voxel).

1. **Cell addressing** (verbatim, `FUN_1800e05e0-ghidra.txt:72-78`):
   `uVar2 = *(uint *)(param_1 + 4);` (cells-per-zone edge, 64)
   `uVar4 = param_3 % (uVar2 << 5);` `uVar5 = param_4 % (uVar2 << 5);` → voxel-in-zone coords
   (zone = 64 cells × 32 voxels per cell = 2048 voxels per axis)
   `puVar1 = ((param_4 >> 5) % uVar2) * *(i64*)(param_1+0xb8) * 0x90d20 + 0x18 + ((param_3 >> 5) % uVar2) * 0x90d20 + *(i64*)(param_1+0xb0);`
   → the 0x18-stride **tile record** for the cell (stride 0x90d20 = 64×64×0x18 + header, as
   documented); `*puVar1` is the record's first u16 = **LEVEL (the column's surface height)**.
2. **Solid / air / water test** (verbatim, `:83-93`): if `y >= LEVEL` and (`y − LEVEL` exceeds
   the zone's `32·cells` depth OR the second height map at `+0xe0/+0xe8` is below y):
   - `y < 0x1f5` (501) → `*param_2 = 0xaffffff` (**water**: material 0x0a, RGB bytes 255)
   - otherwise → `*param_2 = 0xff` (**air**: material 0, RGB 0)
   So a column is solid from y=0 up to `LEVEL` — the terrain is a **heightfield of solid
   columns, no depth strata by y**.
3. **The decider call** (verbatim, `:96-111`): for solid voxels it calls
   `FUN_1800e0800(&rgb, x, z, y, L1, L2, L3, L4, L5, L6)` with the six per-cell property
   layers taken from `param_1+0xf8` (L1), `+0x110` (L2), `+0x128` (L3), `+0x140` (L4),
   `+0x158` (L5), `+0x170` (L6) — confirming the documented layer offsets, and the material
   byte returned at `out+3` (`local_1c`).
4. **The colour pack** (verbatim, `:112-126`): each channel
   `v = min(255.0, max(0, 0.5·c))` — `DAT_1804fb6e8` = **0.5** (the half-intensity factor),
   `DAT_1804fef74` = 255.0 — stored as **bytes** at out+0/+1/+2, the material byte at +3.
   The shader doubles the colour (`inColor * 2`), so byte 127 = full brightness.

**Consequences for the viewer:**
- Our per-column colouring is structurally correct (the decider is per-column, not
  per-voxel-depth) — **there is no strata scheme**; the cliff layering seen in-game comes from
  AO/shading, not per-voxel colour.
- Our renderer currently feeds **full-intensity albedo** to the mesher (a documented deviation
  from the wiring pass, because it "rendered near-black" otherwise). The real pipeline is
  half-intensity bytes + shader ×2. Feeding half-intensity bytes is the 1:1 behaviour and is
  the corrective fix (the near-black symptom was a consequence of mismatched pieces, not a
  reason to keep the deviation).
- Water voxels are material 0x0a with RGB 255 — the visible water colour comes from
  `water.frag`'s sky gradient, not the vertex colour (prior decode).

## 2. The lighting producer (daylight → scratch lighting struct) — dataflow, PARTIAL

The producer site `0x180179079` sits inside a **62 KB frame function** `FUN_180174520`
(`.pdata` bounds `0x174520..0x18374f`), which also calls the section generator
(`FUN_1804d3ab0` region), the materialiser `FUN_1800e05e0` (at `0x18017783d` and
`0x180177a3b`) and the chunk generate functions — i.e. chunk materialisation is driven from
this frame loop. Capstone dataflow (verbatim locations):

- `0x180179079 vmovss xmm0, [rsi+0x10151958]` — the daylight float (site as documented).
- The piecewise curve branches (`0x1801790aa-0x18017917d`): 1/24, 1/48, 23/24, 2/24, 22/24,
  1/3, duskW/duskScale/duskBase — matches the documented curve.
- Colour block (`0x1801792d2-0x180179395`): lerps between
  `vec4(.1,.1,.3,0)·k + vec4(.7,.7,0,1)`, the warm `vec4(1,.7,.1,1)`, the night
  `vec4(.05,.05,.2,1)`, `vec4(-.2,-.1,0,0)`, `vec4(.2,.3,..)`, `vec4(.15,.25,..)`, and 0.7 —
  i.e. a night↔day colour family blend, stores into the scratch struct at
  `0x18071E8DC` (`0x18017938d vmovups [scratch], xmm11`; `0x180179395 vmovlps [scratch], xmm1`;
  `0x1801793b1 vmovss [scratch], 0.7`).
- Sun direction (`0x18017960f-0x1801796ae`): `×pi`, `×0.2`, sin/cos, three stores to the
  scratch sun-dir area — as documented (`normalize(sin θ, 0.2·cos θ, −cos θ)` + `(1−2k)`; the
  `xmm14` identity stays OPEN).
- **Fog distance is dynamic, not a constant** (verbatim, `0x180179a30`):
  `vmulss xmm0, xmm0, [1000.0]` then `vaddss xmm6, xmm0, [200.0]` — the field is multiplied by
  a value read from the scratch struct → **fog_distance = 1000·X + 200**, i.e. a runtime range
  of 200..1200. (The old "1000+200" guess in the shader findings is superseded: it is
  1000·X + 200.) Which scratch field X is = OPEN (the 60 KB function did not decompile in the
  headless run; it needs a second pass with a range entry point).
- `vec4(.8,.8,.6,1,.4,.4,.6,1)` → scratch2 (`0x18017a17f`); `vec4(0,0,1,1,0,.6,1,1)` → scratch3
  (`0x18017a18f`) — likely the sky/TAA-ish parameter pairs; mapping OPEN.

## 3. Still OPEN (honest list)

1. Which scratch vec4 lands in which `LightData` UBO field (sun colour / ambient / fog / sky1 /
   sky2 / sun-disc) — needs the 62 KB frame function decompiled around `0x179000..0x17a200`
   (the headless run skipped the body) plus the staging→UBO copy.
2. The fog-distance source field X (what `0x180179a30` reads).
3. `world_color_encoding`'s runtime store + value.
4. The post chain (TAA history, bloom peak, tone map, half-range store) — not yet traced.

Ported this session: §1 (the voxel word format) — exact and directly actionable.