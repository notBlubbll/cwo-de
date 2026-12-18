# CWO 0.2.5 — lighting constants → UBO / post look (subagent decode, 2026-12-06)

Target: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21b…`, image base
`0x180000000`, Ghidra project `re\ghidra-proj\cwo025`. Method: capstone disassembly of the
producer regions inside the 60,536-byte frame function `FUN_180174520`
(`.pdata` 0x174520..0x18374f) plus direct float dumps of every rip-relative constant.
Built on the primary session's `.opencode-findings\cwo-terrain-voxel-look-2026-12-05.md` §2
and `scan_lighting_producer.py` / `lighting-producer-scan.txt`.

**Ghidra status:** the interior-entry run (`lighting-producer-interior.txt`) FAILED —
`DecompCreate.java` resolves interior address 0x180179079 back to its `.pdata` owner:
`INFO  DecompCreate.java> === FUN_180174520 @ 180174520  (size 60536) ===` then
`INFO  DecompCreate.java> decompile failed: Exception while decompiling 180174520: process: timeout`.
Interior entries do NOT split an over-sized function. Follow-up run decompiling the small
callee `FUN_1801d85d0` (3,766 B) was launched at write time (`lighting-upload-fun.txt`).

## 0. Staging struct ("stg" = 0x18071E8DC) — EXACT map of producer writes

| stg offset | VA | writer (VA) | content |
|---|---|---|---|
| stg+0x00 | 0x18071E8DC | `0x18017938d vmovups [rip + 0x5a5547], xmm11` | final blended vec4 (sun/key colour) |
| stg+0x10, +0x14 | 0x18071E8EC | `0x180179395 vmovlps [rip + 0x5a554f], xmm1` | two lerped floats |
| stg+0x18 | 0x18071E8F4 | `0x1801793b1 vmovss [rip + 0x5a553b], xmm1` | scalar (0.5 at noon) |
| stg+0x20/24/28 | 0x18071E8FC/900/904 | `0x180179696/0x1801796a2/0x1801796ae vmovss` | sun direction xyz |
| stg+0x2c | 0x18071E908 | `0x1801798c2 vmovss [rip + 0x5a503e], xmm0` | 256.0 or 128.0 (quality switch) |
| stg+0x90 | 0x18071E96C | `0x1801795eb/0x1801795f3` | frame-smoothed accumulator |
| scratch2 | 0x18071ECA0 (+0x20,+0x28) | `0x18017a17f`, `0x18017a1b7`, `0x18017a1bf` | sky/aux pair (see §5) |
| scratch3 | 0x18071ECF0 (+0x20 at 0x18071ED10) | `0x18017a18f`, `0x18017a197` | sky/aux pair (see §5) |

Per-pass ymm blocks below the struct: stg−0x20/−0x40 (`0x18017a14d/0x18017a155`),
stg−0x60/−0x80 (`0x180179ff4/0x180179ffc`), stg−0xa0/−0xc0 (`0x180179e2c/0x180179e34`),
stg−0xe0/−0x100 (`0x180179d10/0x180179d18`), stg+0x40/0x48 (`0x18017a170/0x18017a163`).

## 1. Sun direction — EXACT (verbatim block 0x180179603–0x1801796ae)

- Phase → angle: `0x180179603 vmovss xmm0, [rbp + 0x360]` → `0x18017960b vaddss xmm0, xmm0, xmm0`
  → `0x18017960f vmulss xmm9, xmm0, [0x1804fe538]` — **θ = 2π·[rbp+0x360]**; π = 0x1804FE538
  (dumped 3.14159274). `[rbp+0x360]` is written at `0x18017923a vmovss [rbp + 0x360], xmm10`
  from the daylight-curve input — **day phase in turns (INFERRED)**.
- Two library calls on θ: `call [0x18054ca18]` (thunk → 0x54F994) gives f(θ);
  `call [0x18054ca88]` (thunk → 0x54FA08) gives g(θ) — **sin/cos (INFERRED; import names not
  resolved)**.
- Normalisation (verbatim): `xmm7 = 0.2·f` (0.2 = 0x1804FE760 ✓),
  `len = sqrt(g² + (0.2f)² + f²)`, `inv = 1/len`, and the z lane is `−f` via
  `0x180179639 vxorps xmm6, xmm10, [0x1804fb400]` (−0.0 sign mask ✓).
- Sign flip: every lane then gets `×(1 + (−2.0)·xmm14)` —
  `0x18017967e vmulss xmm3, xmm14, [0x1804fba18]` = **−2.0** (dumped ✓);
  xmm14 is the SAME dusk/dawn ramp used by the colour lerps (§2), so the stored direction
  flips at the twilight boundary (INFERRED 0/1 behaviour of xmm14 there).
- **Base direction (before flip): (g(θ), 0.2·f(θ), −f(θ)) / len**, i.e. with f=sin, g=cos:
  `normalize(cos 2πφ, 0.2·sin 2πφ, −sin 2πφ)` — **|y/z| = 0.2**. The viewer's PORT-GUESS
  `LIGHTDIR (0, 0.62, 0.78)` has |y/z| = 0.79 — **4× too steep**; the real sun moves in a
  much flatter arc. At noon (θ = π/2): `(0, 0.1961, −0.9806)`.

## 2. Colour → staging — EXACT chain (0x1801792d2–0x1801793b1), constants dumped

k = daylight float (`xmm0` broadcast at `0x1801792cd`).

1. `step1 = k·(.1,.1,.3,0) + (.7,.7,0,1)` with lane[2] replaced by `0.6 − 0.3k`
   (`0x1801792f3 vblendps xmm6, xmm4, xmm6, 4`; 0.6 = 0x1804FBE50 ✓ dumped 0.6).
2. `step2 = step1 + xmm14·((1,.7,.1,1) − step1)` — warm, const block 0x180512910 hi half ✓.
3. `final = step2 + w·((.05,.05,.2,1) − step2)`, `w = 1 − (1−xmm11)²`
   (`0x18017932f vmulss xmm0, xmm0, xmm0`; `0x180179333 vsubss xmm14, xmm8, xmm0`),
   night const 0x180512920 lo half ✓. → **stored to stg+0x00 (vec4)**.
4. vec2: `a = k·(.2,.3,0,0) + (.5,.5,.5,.5)` (0.5 = 0x1804FB6E8 ✓, endpoints 0x180512930 ✓)
   → `+ xmm14·((.15,.25,0,0) − a)` (0x180512940 ✓)
   → `+ w·((−2.0,−0.9085,0,0) − ·)` (0x180512950 ✓ dumped exactly (−2, −0.9085)).
   → **stg+0x10, stg+0x14** (two floats spanning 0.5 day … −2/−0.9085 night — identity OPEN,
   see §6).
5. scalar: `s = 0.6 − 0.1k` → `+ xmm14·(xmm5 − s)` → `+ xmm14·(0.7 − ·)`
   (0.7 = 0x1804FBFD0 ✓) → **stg+0x18**.

xmm14 = the twilight ramp: `0x18017929a vmulss xmm3, xmm3, [0x1804fe6a0]` = **−20.0** ✓,
`0x1801792a2 vaddss xmm3, xmm8, xmm3` (xmm8 = 1.0), `0x1801792a6 vmaxss xmm14, xmm3, xmm15(0)`
→ `xmm14 = max(0, 1 − 20·Δ)`. Curve breakpoints (0x1801790aa–0x180179153): 1/24, 1/48,
2/24, 22/24, 23/24, 1/3, plus −0.75 = 0x1805128E0 ✓ (`0x18017922e`).
→ xmm14 = 1 at the dawn/dusk boundaries, 0 after Δ ≥ 0.05 of phase. So the WARM colour is the
**twilight tint**, night colour is the night fill.

**Exact noon values** (k → 1, xmm14 → 0, w → 0):

| staging | value at noon |
|---|---|
| stg+0x00 (vec4 colour) | **(0.8, 0.8, 0.3, 1.0)** |
| stg+0x10/+0x14 | (0.7, 0.8) |
| stg+0x18 | 0.5 |

(step1 at k=1: (1·.1+.7, .8, 1·.3·? no — lane2 = 0.6−0.3 = 0.3, 1.0); vec2 a at k=1:
(.2+.5, .3+.5) = (.7,.8); scalar s = 0.6−0.1 = 0.5.)

## 3. fog_distance — EXACT (was OPEN in primary findings — now CLOSED)

Verbatim `0x180179a10`–`0x180179a38`:

```
vmovss xmm0, [rip + 0x5a4eec]      ; stg+0x28 = sunDir.z (stored 5 instrs earlier)
vbroadcastss xmm1, [rip + 0x384f18] ; 0x1804fe928 = abs mask 0x7FFFFFFF
vandps  xmm0, xmm0, xmm1
vmovss xmm7, [rip + 0x381864]      ; 0x1804fb290 = 1.0
vsubss xmm0, xmm7, xmm0            ; X = 1 − |sunDir.z|
vmulss xmm0, xmm0, [rip + 0x381d4c]; 0x1804fb784 = 1000.0
vaddss xmm6, xmm0, [rip + 0x384d4c]; 0x1804fe78c = 200.0
```

**fog_distance = 1000·(1 − |sunDir.z|) + 200** — range 200 (sun overhead, noon) … 1200
(sun on the horizon). It is **sun-elevation driven, NOT a weather/daylight field**: the
question's "weather factor" hypothesis is rejected (the multiplicand is the freshly stored
sunDir.z itself). Dawn/dusk fog = 1200, noon = 200. Viewer's constant `FOG_DISTANCE 1400`
is unsupported by the binary.
The value is then passed to the uploader: `0x180179b0f vmovss [rsp + 0x20], xmm6` before
`0x180179b34 call 0x1801d85d0` with `r9 = &stg+0x20` (sun dir).

## 4. The uploader call sites — 5 calls to 0x1801D85D0 (all pass the sun-dir pointer)

`0x180179b34`, `0x180179cfb`, `0x180179e17`, `0x180179fdf`, `0x18017a138`.
First site args (verbatim): `rdx = &stg−0x324 (0x18071E5B8)`, `rcx = [rbp+0x5a0]`,
`r8 = [rbp+0x6c0]`, `r9 = &stg+0x20`, stack: sun angle + **fog_distance**.
**FUN_1801d85d0 is NOT the UBO uploader — it is the SHADOW-MAP matrix builder** (decompiled,
3,766 B, `lighting-upload-fun.txt`): builds a light-space basis from the sun dir
(`fVar60 = eye + sunDir·param_5`, alternate up-vector when `|sunY| > 0.99` =
DAT_180502220 ✓), transforms the 8 frustum corners, extracts planes, min/max-fits the AABB,
**texel-snaps with `vroundss`** (classic shadow stabilisation), writes a 4×4 matrix to
`param_1` (`*param_1`, `param_1[1..7]`). Args (verbatim from decompile):
`FUN_1801d85d0(out, ?, mat?, float *sunDir, float extent, float angle)` — and the producer's
five call sites pass **extent = xmm6 = the fog_distance** (`0x180179b0f vmovss [rsp+0x20], xmm6`)
and angle = xmm9. → **each cascade's shadow extent = the current fog distance** (200 noon …
1200 horizon) — the shadow draw range literally follows the fog range. The 5 call sites = 5
cascade levels. The actual stg→UBO uniform upload is still OPEN (see §9).

## 5. Sky / aux parameter blocks — EXACT stores (0x18017a150–0x18017a1bf)

- `0x18017a17f vmovups [scratch2], [0x1805129e0]` = **(0.8,0.8,0.6,1) , (0.4,0.4,0.6,1)**;
  scratch2+0x20 ← `0x180512a00` = **(0.09535, −0.28604)** (`vmovsd`, 0x18017a1b7);
  scratch2+0x28 ← immediate `0xbf741620` = **−0.95392** (`mov dword [rip+…], 0xbf741620`).
- `0x18017a18f vmovups [scratch3], [0x1805126a0]` = **(0,0,1,1) , (0,0.6,1,1)**; high half
  duplicated to 0x18071ED10; scratch2's second vec4 (0.4,0.4,0.6,1) copied to 0x18071ED20.
- Nearby documented block `0x180512980` = **(0.7,0.7,0.6,1) , (0.5,0.5,0.6,1)** — the daylight
  neutral pair (matches step1's lane structure).
- Quality table `0x1805114F8` = [128, 128, 0, 256, **1/9, 1/9, 1/16, 0.04**] read indexed at
  `0x1801798e3 vmovss xmm1, [r9 + rcx*4]`; switch const 0x18050B520 = **0.64**.
- `0x18017a004 vmovups ymm0, [0x18050db50]` = identity vec4 pair (1,0,0,0),(0,1,0,0).

## 6. staging → UBO field mapping — PARTIAL (anchor exact, identities INFERRED)

Documented UBO (std140, set 0 binding 4, 480 B): `color`+320, `ambient`+336, `dir`+352,
`world_color_encoding`+396, `sky_color1`+400, `sky_color2`+416, `fog_color`+432,
`sun_color`+448 (`.w` = sun-disc strength), `fog_distance`+464, `shadow_intensity`+468.

**Anchor (EXACT):** stg+0x20 holds a sin/cos-derived 3-float direction and `dir` sits at
UBO+352 → **stg ≈ UBO+320 base, struct = the UBO tail, upload = straight ~160 B copy**.
Under that reading:

| UBO field | offset | staging slot | verdict |
|---|---|---|---|
| `dir` | +352 | stg+0x20/24/28 | **EXACT match** (only hard anchor) |
| `color` (sun/key) | +320 | stg+0x00 vec4 | INFERRED — the 3-step lerped vec4 |
| `ambient` | +336 | stg+0x10/+0x14/+0x18 | INFERRED — (0.7,0.8,0.5) at noon; **the −2/−0.9085 night values make a colour reading doubtful → identity OPEN** |
| `world_color_encoding` | +396 | stg+0x4C | **OPEN — never seen written by the producer** (candidates: the 256/128 store at stg+0x2c is a different slot) |
| `sky_color1/2`, `fog_color`, `sun_color` | +400..+460 | stg+0x50.. | **OPEN** — not observed written in the producer region; likely filled by the uploader from scratch2/scratch3 or per-pass blocks |
| `fog_distance` | +464 | stg+0x90? | **CONFLICT — stg+0x90 (0x18071E96C) holds a frame-smoothed accumulator** (`acc = acc + (1−x)·xmm6`, double-then-float, 0x1801795df–0x1801795f3), *and* +464 would be fog_distance. Likely the accumulator IS the smoothed day-phase for the next frame and the fog value is uploaded separately by 0x1801D85D0 from the xmm6 argument. **Settle via FUN_1801d85d0 decompile (in flight).** |

sun-disc strength (`sun_color.w`), sky1/sky2 runtime values: **OPEN**.

## 7. Post chain — OPEN (not traced; honest)

Nothing in the producer region showed TAA 0.95 / bloom-peak 0.75 / tone-map constants; the
closest candidates are the quality table [1/9, 1/9, 1/16, 0.04] and scratch2/scratch3.
The render-pass call chain after the lighting block (same frame function, verbatim call
sequence from the scan): `0x18017a86d 0x1802a20c0`, `0x18017a880 0x1802af420`,
`0x18017a893 0x1802a6f40`, `0x18017a8a6/0x18017a8b9 0x1802ec030`, `0x18017a8c5 0x1802f9880`,
`0x18017a8d8/0x18017a8fe 0x1801ca8d0`, `0x18017a8eb 0x1802ee0f0`, `0x18017a911 0x1804b2b00`,
`0x18017ab4f 0x18034ee50`, `0x18017b139 0x180322660`, `0x18017b2e1 0x1802dd710` — that is
where TAA/bloom/tonemap order must be read next. **FXAA/SSAO: NOT confirmed absent (OPEN).**
The "half-range color/2" is NOT post — it is the voxel byte pack in `FUN_1800e05e0`
(`DAT_1804fb6e8 = 0.5`, `DAT_1804fef74 = 255.0`, prior findings §1) and stays as is.

## 8. Implementable uniform spec for the viewer (day phase φ = 0..1)

Replacements for the PORT-GUESS palette in `cwo-tgen\web\js\terrain-shader.js` — everything
below is binary-anchored unless tagged:

- `LIGHTDIR = normalize(cos(2πφ), 0.2·sin(2πφ), −sin(2πφ))` (± sign flip at twilight) —
  **flat arc (|y/z| = 0.2)**, not (0, 0.62, 0.78). Noon: (0, 0.196, −0.981).
- `FOG_DISTANCE = 1000·(1 − |lightDir.z|) + 200` → 200 at noon, 1200 at horizon (not 1400).
- `AMBIENT`/sun colour: exact noon formula `(0.8, 0.8, 0.3)` colour + ambient slots
  (0.7, 0.8, 0.5); full day/night blend = the §2 chain with
  `xmm14 = max(0, 1 − 20·dist-to-twilight)`, `w = 1 − (1−nightness)²` — implement with the
  curve breakpoints 1/24, 2/24 (dawn) and 22/24, 23/24 (dusk).
- Fog colour, sky colours, sun-disc strength, encoding, tone-map order: **OPEN — do not
  guess; wait for FUN_1801d85d0 + the render-pass decompile.**

## OPEN list

1. staging→UBO copy in `FUN_1801d85d0` (3,766 B) — ambient slot identity, sky1/sky2,
   fog_color, sun_color + disc, fog_distance staging, shadow_intensity.
2. `world_color_encoding` store + value (never observed in the producer region).
3. The daylight curve's exact outputs k, xmm14, xmm11, xmm5 as functions of
   `[rsi+0x10151958]` (the branches are located; the C is not — the 60 KB owner will not
   decompile; re-decode the branch region 0x179060–0x179200 by hand or with a split script).
4. Post chain (TAA/bloom/tonemap order + FXAA/SSAO presence) — needs the render-pass
   callee decompiles listed in §7.
5. sin/cos import names at 0x18054CA18 / 0x18054CA88 (thunk targets 0x54F994 / 0x54FA08).

## 9. Second Ghidra run (2026-12-06) — four small callees, ALL decompiled clean

Note: the first interior-entry run of the 60 KB owner reproduced the primary session's
timeout verbatim (`decompile failed: Exception while decompiling 180174520: process: timeout`)
— interior addresses get re-attached to their `.pdata` owner. The second run targeted real
function entries only (after clearing the stuck Ghidra mutex holder). Results:

| function | size | identity | evidence |
|---|---|---|---|
| `FUN_1801d85d0` | 3,766 | **shadow-map view matrix builder** | light basis from sun dir, `eye + sunDir·extent`, up-vector eps 0.99 (DAT_180502220 ✓), 8-corner AABB fit, `vroundss` texel snap, 4×4 store to `param_1` |
| `FUN_1801de8a0` | 1,127 | **voxel DDA / aim traversal** (Amanatides-Woo, 32.32 fixed point: DAT_1804fede4 = 2³² ✓, DAT_1804fe4e4 = 2⁻³² ✓, DAT_1804fe550 = 10 ✓) | calls `FUN_1800e0420` (voxel word), material tests `>>0x18 == 10/0x14` and `0xffffff < word` |
| `FUN_1804eec14` | 120 | SRW-lock + condition-variable waiter (task queue gate) | `AcquireSRWLockExclusive(&DAT_18073a4e8)`, `SleepConditionVariableSRW` |
| `FUN_1801d8450` | 370 | **cell property-layer lookup (L1..L4)** | reads `param_1+0xf8/+0x110/+0x128/+0x140` — exactly the layers `FUN_1800e05e0` consumes (primary findings §1 confirmed again) |

New constants (all dumped, SHA-verified build): 0.125 (0x1804FBA90, corner-average in the
shadow fit), 0.0 (0x1804FB530), 0.99 (0x180502220), ±3.4028235e38 (0x1804FBA14 / 0x180512C40,
min/max init), 2.0 (0x1804FBFD8, ortho divisor), 0.512B80 = all-zero permutation table,
0x180512C50 = (−FLT_MAX, −FLT_MAX, +FLT_MAX, +FLT_MAX) plane-init.

**Consequence:** the uniform-upload path (stg → std140 UBO set 0 binding 4) and the whole
post chain live outside these four functions; next targets are the render-pass chain cited in
§7 (`FUN_1802a20c0`, `FUN_1802af420`, `FUN_1802a6f40`, `FUN_1802ec030`, `FUN_1802f9880`,
`FUN_1801ca8d0`, `FUN_1804b2b00` …) — all should decompile in one headless run since each has
a `.pdata` entry.