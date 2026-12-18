# cwo-cgen PRNG leftovers — verification against real 0.2.5 (2026-12-04)

**Binary:** `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256
`574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`.
**Ghidra project:** `re\ghidra-proj\cwo025` via `re\ghidra025-safe.ps1 -Script DecompCreate.java`.

## Executive verdict

| Item | Verdict | One-line reason |
|---|---|---|
| `position_hash` `>> 6` zone form | **VERIFIED / UNCHANGED** | Decompile of real 0.2.5 `FUN_1800fd5b0` matches the ported formula exactly |
| `position_hash_3d` | **VERIFIED / FIXED** | Was speculative/wrong; real 0.2.5 form is `z*0x26254a26 + y*0x27d4eb2f + x*0x165667b1` then `noise_mix` |
| `% 999` brightness path | **VERIFIED / UNCHANGED** | Confirmed in torso painter `FUN_180466260` and colour primitive `FUN_180438a80`; constants 0.001 and 0.1 are the universal scales |
| `get_dimensions` / `get_color_params` | **NOT VERIFIED / COMMENTS FIXED** | 0.2.1-era synthetic helpers; no equivalent in 0.2.5, stale citations removed/updated |

## 1. `position_hash` `>> 6` zone form — verified

The `position_hash` implementation in `creaturegen/prng.h` was:
```cpp
uint32_t h = (y >> 6) * 0x27d4eb2f + (x >> 6) * 0x165667b1;
h = ((h >> 13) ^ h) * 0x4bf19f61;
return h;
```
Fresh decompile of the real 0.2.5 function `FUN_1800fd5b0` (size 7600) at `0x1800fd5b0` shows:
```cpp
uVar25 = (param_7 >> 6) * 0x27d4eb2f + (param_6 >> 6) * 0x165667b1;
uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
```
This is byte-for-byte the same computation. The caller in the same function then uses `(uVar25 >> 0x10 ^ uVar25) % 100000`, i.e. `noise_mix(position_hash(x,y)) % 100000`, confirming the API split where `position_hash` returns the intermediate state.

**Action:** updated the doc comment in `prng.h` to cite `FUN_1800fd5b0` and mark VERIFIED; kept the code unchanged.

## 2. `position_hash_3d` — verified and fixed

The old implementation called `position_hash(x, y)` (which already `>> 6`s x and y), added z, and applied a different mixer. This does **not** match the real 0.2.5 3D hash.

Real 0.2.5 3D hash form (found in the colour/brightness primitive, e.g. `FUN_180438a80` and the helper decompiled as `FUN_180483da0`):
```cpp
uVar = param_z * 0x26254a26 + param_y * 0x27d4eb2f + param_x * 0x165667b1;
uVar = (uVar >> 0xd ^ uVar) * 0x4bf19f61;
```
The three constants and the mixer are also confirmed by a byte-level scan of the `.text` section; the only two sites where all four constants (`0x26254a26`, `0x27d4eb2f`, `0x165667b1`, `0x4bf19f61`) occur within 200 bytes are at `0x1803e9c16` and `0x18043a7b4`, both inside creaturegen-range functions.

**Action:** replaced `position_hash_3d` in `prng.h` with the real 3D form and updated its doc comment to VERIFIED.

## 3. `% 999` brightness path — verified

The exact per-voxel brightness path is:
```cpp
n = noise_mix(coordinate_state + salt) % 999;
brightness = base + (float)n * scale_a * scale_b;
```
Confirmed in:
- Torso painter `FUN_180466260` (`cgen-painters-clean.txt` lines 264-265, 274-275, 528-529, ...):
  ```cpp
  uVar21 = (uVar18 + 0xb3b56bb4 >> 0xd ^ uVar18 + 0xb3b56bb4) * 0x4bf19f61;
  fVar86 = fVar85 + fVar61 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) * fVar62;
  ```
- Colour primitive `FUN_180438a80` (lines 1266-1267, 1316-1317, ...):
  ```cpp
  fVar87 = fVar80 + (float)((uVar11 >> 0x10 ^ uVar11) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
  ```

The most common scale pair is `0.001 * 0.1`; other painters fold their own amplitude into the two scale factors. The `% 999` is exact and universal.

**Action:** updated `noise_brightness()` doc comment in `prng.h` to describe the verified binary pattern and the common `0.001 * 0.1` scale pair; kept the generic API unchanged.

## 4. `get_dimensions` / `get_color_params` — not verified

These two functions are **not used by any painter** in the repo (only by the standalone `prng.cpp` test driver). Their comments cited `FUN_18044ed00` / `appearance.log`, a 0.2.1-era source.

Investigation against the real 0.2.5 build:
- `0x18044ed00` falls inside `FUN_180448700`, an unrelated large function; there is no standalone `get_dimensions`/`get_color_params` helper at that address.
- No 0.2.5 function matching the generic `salt 2 % 5 *2+13` cube-dimension pattern or the generic `salt 3/4/5/6 → hue/sat/light_a/light_b` colour pattern was found.
- In 0.2.5, dimensions are species-specific (`creature_size.h` tables and seed-dependent formulas in `FUN_180140e60`, e.g. fish width from `hash(body+0x12DAF) % 1000`); colours are written per-species by the handlers in `FUN_180140e60` and by individual part painters.

**Action:** kept the functions and their formulas (to avoid breaking the standalone test driver), but rewrote all surrounding comments in `prng.h` and `prng.cpp` to clearly mark them **UNVERIFIED for 0.2.5** and remove the stale 0.2.1 citations. Also corrected the `lightness_a` doc range from `[80-130]` to `[80-180]` to match the actual `% 100 + 0x50` formula.

## 5. Compile check

MinGW `g++.exe 16.2 -std=c++17 -fsyntax-only -Wall -Wextra`:

| File | Result |
|---|---|
| `creaturegen/prng.cpp` | **0 errors** |
| `creaturegen/painters/head.cpp` | **0 errors** (warnings only, pre-existing unused parameters/variables) |
| `creaturegen/painters/body_base.cpp` | **0 errors** (warnings only, pre-existing) |

## 6. Files changed

- `cwo-cgen/creaturegen/prng.h`
- `cwo-cgen/creaturegen/prng.cpp`

No other files were modified. No `git commit` was made.

## 7. Doc impact (not edited, but now stale)

- `docs/parts/PRNG_SYSTEM.md` §4.3 and table now need updating: `position_hash_3d` is no longer speculative.
- `docs/findings/prng-verification-report.md` likewise needs updating.
- The `position_hash` note in §4 of `PRNG_SYSTEM.md` can be upgraded from "constants confirmed / shift unverified" to "fully verified".
