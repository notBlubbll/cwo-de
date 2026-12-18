# cwo-cgen core verification against the real 0.2.5 binary (2026-12-03/04)

**Binary:** `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256
`574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (re-hashed this session), image base `0x180000000`.
**Ghidra project:** `re\ghidra-proj\cwo025` (the 0.2.5 build) via `re\ghidra025-safe.ps1`.
**Build status (fact):** the repo has NO build system (no CMake/sln/Makefile/build script). I compiled the owned files with MinGW
`g++ 16.2 -std=c++17 -Wall -Wextra`: all four owned `.cpp` files compile with **0 errors** (warnings only in `generator.cpp`: 4 unused-parameter
warnings that pre-date this session). There is no git commit; all changes are in the working tree.

## 0. Executive verdict

| Area | Verdict | One-line reason |
|---|---|---|
| `appearance_hash` (0x3d / *9 / 0x27d4eb2d) | **EXACT** | Raw disassembly of the leaf matches the port op-for-op; 32-bit wrapping confirmed |
| "leading `x^=x>>13` / `*0x4bf19f61` step" | **NOT PART of appearance_hash** | That is a *second* hash form (`noise_mix`) used for per-voxel brightness; creaturegen uses **both** |
| 21 documented test vectors | **21/21 PASS** | Python recompute; appearance vectors also DLL-confirmed (`% 1000`) |
| `creature_size.h` (tables + flag rules) | **EXACT** | 10,962/10,962 bit-identical to the live DLL (width/height); 7,308/7,308 via `build_paint_params` |
| 252-byte paint-params struct | **prologue + tail EXACT; species body NOT ported** | Default image is byte-exact; 137 per-species colour writes are not transcribed |
| "7-slot × 0x130 generator / 256-byte struct / normalize()" | **WRONG** | Those are 0.2.1-era addresses; 0.2.5 uses a per-part closure factory + sprite cache |
| `SPECIES_CASE_TABLE` (175 cases, species 4..200) | **WRONG → FIXED** | Real table is `0x180506c10`, 199 entries (4..202), 137 handlers + default |
| "jump table at RVA 0x4ECB14" | **WRONG** | `0x1804ECB14` is inside `.text` and referenced by no instruction |
| 203 species names | **EXACT** | 203/203 match `creature_models.json` |
| "warrior gap" | **CLOSED (was never a generator gap)** | Class does not affect appearance; no code gap in the core |

## 1. Hash family — verdict with verbatim evidence

### 1.1 Raw disassembly of the hash leaf (authoritative 32-bit proof)

From `FUN_180140e60` (the 0.2.5 paint/transform builder), head-scale roll, via `DumpDisasm.java`:

```
1801454d1  MOV  EAX,0x2655
1801454d6  ADD  EAX,dword ptr [RCX + 0xc]      ; x = bodySeed + salt   (RCX = form, +0xC = body seed)
1801454d9  MOV  R8D,EAX
1801454dc  SHR  R8D,0x10                       ; x >> 16
1801454e0  XOR  R8D,EAX                        ; ^ x
1801454e3  XOR  R8D,0x3d                       ; ^ 0x3d
1801454e7  LEA  EAX,[R8 + R8*0x8]              ; * 9   (32-bit LEA => wrapping)
1801454eb  MOV  R8D,EAX
1801454ee  SHR  R8D,0x4                        ; (x >> 4)
1801454f2  XOR  R8D,EAX                        ; ^ x
1801454f5  IMUL EAX,R8D,0x27d4eb2d             ; 32-bit wrapping multiply
1801454fc  MOV  R8D,EAX
1801454ff  SHR  R8D,0xf                        ; (x >> 15)
180145503  XOR  R8D,EAX                        ; ^ x
180145506  IMUL RAX,R8,0x10624dd3 ; SHR RAX,0x26 ; IMUL EAX,EAX,0x3e8 ; SUB R8D,EAX   ; unsigned % 1000
```

- **Three constants confirmed:** `0x3d`, `9` (as `LEA [R8+R8*8]`), `0x27d4eb2d`. Also read from `.rdata`:
  `DAT_1805019e0 = 0x0000003d`, `DAT_1805019e4 = 0x27d4eb2d` (the AVX-2 lanes used in `FUN_180145690`).
- **Exact op order confirmed:** add salt → `>>16` → `^x` → `^0x3d` → `*9` → `>>4` → `^x` → `*0x27d4eb2d` → `>>15` → `^x`.
- **Intermediate multiplies are 32-bit wrapping:** every operand register is 32-bit (`EAX`/`R8D`); `LEA` and `IMUL r32` wrap mod 2^32.
- **No leading `x ^= x>>13` / `*0x4bf19f61`** in this hash. The same leaf is inlined at `0x180145554` (`+0x1656a09`), `0x1801455c2` (`+0x3a0d2`), `0x18014562c` (`+0xc3ae`) and in the closure factory `FUN_180145690` (case `0x19`/`0xca`):
  `uVar7 = (uVar4 + 2 >> 0x10 ^ uVar4 + 2 ^ 0x3d) * 9; uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d; … (uVar7 >> 0xf ^ uVar7) % 0x32`.

### 1.2 `mix` / `roll`: creaturegen uses BOTH forms, in different roles

Byte survey of `.text` (constants as imm32 operands): `0x27d4eb2d` appears in 109 creaturegen-range functions,
`0x4bf19f61` in 70 (e.g. `sub_180466260` ×21, `sub_180459ea0` ×55, `sub_1803ec1b0` ×141).

Decompile of the real torso painter `FUN_180466260` (called with `bodySeed + 0xea`) shows the two forms side by side:

```
// seed -> choice (which colour / structure):  the appearance hash
  uVar17 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
// per-voxel brightness noise:  the 0x4bf19f61 ("mix") family on a coordinate state
  uVar21 = (uVar18 + 0xb3b56bb4 >> 0xd ^ uVar18 + 0xb3b56bb4) * 0x4bf19f61;
  fVar86 = fVar85 + fVar61 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) * fVar62;
  uVar36 = (ulonglong)(uVar18 + 0x165667b1);          // per-voxel stride
  … salts 0xd9dab5da, 0x676ad768, 0x8d90218e, 0x26254a26 likewise …
```

| Form | Formula | Role in creaturegen | Painters (verified) |
|---|---|---|---|
| appearance (`hash9`) | `((x>>16)^x^0x3d)*9; ((x>>4)^x)*0x27d4eb2d; (x>>15)^x` | every seed roll: colours, structure, size | `FUN_180451b50` foot (salts +0..+5, `%0x50 + 0x50`), `FUN_180466260` torso, `FUN_180140e60` (4 scale salts + `0x12daf`), `FUN_180145690` |
| noise (`mix`) | `((s>>13)^s)*0x4bf19f61; (h>>16)^h` | per-voxel brightness on a coordinate state | `FUN_180466260` torso (and 69 other creaturegen-range functions) |

This is the same `mix3` the sibling tgen project binary-verified (`cwo-tgen\web\js\tgen.js:129-134`); my C++ `noise_mix` matches it 10/10 on fixed inputs.

### 1.3 Position-hash constants

`0x165667b1` and `0x27d4eb2f` are confirmed present as **per-voxel strides** in the painters (`uVar18 + 0x165667b1`), and `0x26254a26` is a
fourth stride/salt. The specific zone form `(y>>6)*0x27d4eb2f + (x>>6)*0x165667b1` is cited only from a 0.2.1 address (`FUN_1800fc2a0`) — **UNVERIFIED for 0.2.5**.

## 2. Test-vector table (every vector in `docs/HASH_CONSTANTS.md` and `docs/parts/PRNG_SYSTEM.md`)

| Source | Vector | Documented | Computed | DLL check | Verdict |
|---|---|---|---|---|---|
| HASH_CONSTANTS.md | `appearance_hash(0)` | 0xC0A9496A | 0xc0a9496a | `%1000`=850 ✓ | PASS |
| HASH_CONSTANTS.md | `appearance_hash(1)` | 0x27922C9D | 0x27922c9d | 101 ✓ | PASS |
| HASH_CONSTANTS.md | `appearance_hash(0x12345678)` | 0x45ADCDD4 | 0x45adcdd4 | 324 ✓ | PASS |
| HASH_CONSTANTS.md | `appearance_hash(0x3D)` | 0x00000000 | 0x00000000 | 0 ✓ | PASS |
| HASH_CONSTANTS.md | `position_hash(0,0)` | 0x00000000 | 0x00000000 | n/a | PASS (self-consistent only) |
| HASH_CONSTANTS.md | `position_hash(64,64)` | 0xA9F28F7A | 0xa9f28f7a | n/a | PASS (self-consistent only) |
| HASH_CONSTANTS.md | `position_hash(128,256)` | 0x1013A9FD | 0x1013a9fd | n/a | PASS (self-consistent only) |
| PRNG_SYSTEM.md | `appearance_hash(0xDEADBEEF)` | 0x572e7c2d | 0x572e7c2d | 237 ✓ | PASS |
| PRNG_SYSTEM.md | `salted(0, 2)` | 0xc6793575 | 0xc6793575 | 309 ✓ | PASS |
| PRNG_SYSTEM.md | `salted(0, 3)` | 0x87d06fbe | 0x87d06fbe | 254 ✓ | PASS |
| PRNG_SYSTEM.md | `salted(0x1000, 0xea)` | 0xd7950142 | 0xd7950142 | 626 ✓ | PASS |
| PRNG_SYSTEM.md | `salted(0x1000, 0x13af)` | 0xc2f4ac4a | 0xc2f4ac4a | 794 ✓ | PASS |
| PRNG_SYSTEM.md §3.4 | `salted(0x1234, 2)` | 0x76b80650 | 0x76b80650 | — | PASS |
| PRNG_SYSTEM.md §3.4 | dim index `% 5` | 3 | 3 | — | PASS |
| PRNG_SYSTEM.md §3.4 | `salted(0x1234, 11)` | 0xa9c13277 | 0xa9c13277 | — | PASS |
| PRNG_SYSTEM.md §3.4 | ring `(h&3)+3` | 6 | 6 | — | PASS |
| PRNG_SYSTEM.md §3.4 | Noise[0] `%100000` | 59816 | 59816 | — | PASS |
| PRNG_SYSTEM.md §3.4 | Noise[1] | 60587 | 60587 | — | PASS |
| PRNG_SYSTEM.md §3.4 | Noise[2] | 57989 | 57989 | — | PASS |
| PRNG_SYSTEM.md §3.4 | Noise[3] | 80023 | 80023 | — | PASS |
| prng.h (added) | `salted(0x1000, 0xc823)` | 0x516b2711 | 0x516b2711 | 849 ✓ | PASS |

**21 / 21 PASS — no doc vector needs correcting.** The "DLL check" column is the live DLL: `FUN_180140e60` case `0x7f` (blue fish) sets
`width = ((hash(body+0x12DAF) % 1000)/999*0.5 + 1.2)*0.8`, so calling it with `body = x − 0x12DAF` exposes `hash(x) % 1000` (12/12 match).
That is a mod-1000 constraint; the full 32-bit values rest on the disassembly in §1.1. There is no standalone hash export to call directly.

## 3. Generator core — evidence table

The real pipeline (decompile of `FUN_1803b8890`, the only direct caller of the closure factory per `re\xref025.py`):

```
ulonglong FUN_1803b8890(longlong param_1,longlong *param_2,undefined4 param_3,longlong param_4,longlong param_5)
  // plasma::sprite_manager::resolve_creature_sprite(sprite_handle&, creaturegen::part, creature_state const&, world_thread_pool&)
  local_6c = *(uint *)(param_4 + 4);                 // species
  uStack_64 = *(uint *)(param_4 + 0xc);             // body seed
  uStack_60 = *(uint *)(param_4 + 0x10);             // detail seed
  …LRU: 0x30-byte records, 0x400 capacity, keyed (species, part, body, detail, flag)…
  FUN_180145690(&local_2b8,&local_6c);               // closure factory (std::function<void(plasma::sprite&)>)
  puVar28 = (undefined8 *)(**(code **)*plStack_280)(plStack_280,&uStack_130);   // invoke -> part sprite
  lVar30 = (longlong)local_80 * 0x640c0;             // one part sprite = 0x640C0 bytes
```

| Claim (repo) | Binary evidence | Verdict |
|---|---|---|
| "7 body part slots × 0x130 bytes at +0x000..+0x720" | No such struct. Parts are separate `0x640C0` sprites from per-(species,part) closures; part ids 0,1,2,3,4,5,6,8,9,10,11,12 | **WRONG** |
| "PaintOutput 252 bytes created on stack in FUN_18013a580" | `0x18013A580`/`0x18013A5A0` are not functions in 0.2.5 — both lie inside `FUN_1801362e0` (size 18340, unrelated) | **WRONG** (0.2.1 addresses) |
| "normalize() = FUN_18013a580" | same | **WRONG** |
| "FUN_1803a62b0 finishMesh / FUN_18013ab10 post-process" | `0x18013AB10` is inside `FUN_1801362e0` | **WRONG** |
| "species_id +0x04, seed uint64 +0x10, body_scale +0x60, height +0x68" | form: `+0x04` species ✓, `+0x0c` body seed (uint32) ✗, `+0x60` width (x,y lanes) / `+0x68` height ✓, `+0x78` flags (undocumented) | **PARTIAL** |
| "size table 0x506C10, code 0x140EF7..0x1454D1" | `LEA R11,[0x180506c10]; MOVSXD R10,[R11+R10*4]; ADD R10,R11; JMP R10` at `0x180140f30..f3e` — but this is the **species jump table** of `FUN_180140e60`, not a size table | **PARTIAL** (right addresses, wrong description) |
| Entity width/height for 203 species + flags (`creature_size.h`) | Live DLL, 203 models × 6 seeds × 9 flag sets: 10,962/10,962 bit-identical | **EXACT** |

## 4. 252-byte paint-params struct (`FUN_180140e60` prologue) — every field offset

Verbatim (decompile lines 127–191): `*(undefined4 *)param_2 = 0xc0c00000; … param_2[3] = DAT_18050a530; … *(param_2 + 6) = 0; …
*(undefined8 *)((longlong)param_2 + 0xf4) = uVar10;` and `*(undefined4 *)(param_1 + 0x68) = 0x3fe66666;`

| Offset | Size | Binary content | Old header said | Verdict |
|---|---|---|---|---|
| +0x00 | 4 | `0xC0C00000` = −6.0f | baseValue −6.0f | EXACT |
| +0x04..+0x17 | 20 | zero | `float baseParams[5]` (20 B) | EXACT (size), wrong type label |
| +0x18 | 8 | `{1.0f, 6.0f}` (u64 `0x40c000003f800000`) | "paletteScale = 0.0" | **WRONG** |
| +0x20, +0x28 | 8+8 | zero | `uint8 reserved1[0x14]` | EXACT |
| +0x30 | 4 | zero | (inside reserved1) | EXACT |
| +0x34..+0xF3 | 192 | 6 × 32-byte slots copied from `0x18050a540` | 6 colour slots | EXACT offsets; "HSV" semantics **WRONG** (raw floats: `1,-3,1,-10.5,0,0,0,0.98` …) |
| +0xF4, +0xF8 | 4+4 | `{1.0f, 1.0f}` | "hueWeight/satWeight/valWeight/finalWeight = 0" | **WRONG** |
| total | **252** | writes stop at +0xFB | "~256"; actual C++ `sizeof` was **260** | **WRONG → FIXED (252)** |

Tail of `FUN_180140e60` (verbatim, `0x1801454d1..0x18014562c`): four scale modulations on the body seed, each
`((hash(body+salt) % 1000) / 999.0f) * 0.1f + 0.95f` (DAT_18050ae90 = 999.0, DAT_1804fe518 = 0.1, DAT_180502304 = 0.95):

| salt | target offsets |
|---|---|
| `0x2655` | +0xEC |
| `0x1656A09` | +0x18 (`param_2 + 3`) and +0x34 |
| `0x3A0D2` | +0xDC |
| `0xC3AE` | +0x50 (`param_2 + 10`) and +0x6C |

Size flags (verbatim `0x1801453c6..`): `0x4000000 → *DAT_1804fe5d4 (1.5)`, `0x40100000 → *DAT_1804fe5ac (1.25)` (either/both bits, once),
`0x8000000 → *DAT_1804fe648 (7.0)`; after **each** stage `if (DAT_1804fe5f0 (8.0) < width) scale by 8.0/width`. Species switch range check:
`if (0xc6 < *(int *)(param_1 + 4) - 4U) goto default` → **species 4..202** (not 4..200).

**Oracle result for the rewritten `build_paint_params`:** 203 species × 6 seeds × 6 flag sets = 7,308 calls against the live DLL:
width/height **7,308/7,308 bit-exact**; full 252-byte struct **324/7,308** byte-exact (species 0–7 and 36 on every input). The remaining
species differ only in the bytes their handler writes (not ported). The six modulated fields are exact wherever a handler did not overwrite them (2,304 records).

## 5. Species dispatch and size — evidence table

| Claim | Binary evidence | Verdict |
|---|---|---|
| "Species Jump Table RVA 0x4ECB14, 197 entries, signed rel32" | `0x1804ECB14` is in `.text`; bytes `05 00 ff 15 8c fe 05 00 cc` (code); no `lea/mov` RIP-relative reference anywhere in `.text` | **WRONG** |
| "175 unique handler cases" | came from reading 197×4 bytes of *code* as offsets (only 27/197 "targets" land in `.text`; "handler VAs" like `0x1004ECB14` are not addresses) | **WRONG** |
| "handler_vftable addresses 0x1004ECB14…0x1F24ECB24" | not addresses in this binary | **WRONG** |
| "valid species 4..200 (197)" | range check is `0xc6 < species-4`, i.e. 4..**202** | **WRONG → FIXED** |
| real handler map | table `0x180506c10`: **199 entries, 137 distinct handler targets + default** (`0x1801453b9`, reached by species 36 WATER_BUBBLE via `case 0x24: goto default` and by out-of-range ids) | decoded, **FIXED** |
| "variant sub-dispatch table RVA 0x4ED138, 10 entries, variant byte at +0x08" | `0x1804ED138` is in `.text` (bytes `5f 00 00 85 db…`); factory reads a **part** byte at `param_2[1]` and a variant at `param_2[4]` | **WRONG / UNVERIFIABLE** |
| per-species grouping (e.g. "case 60 = ORC, WATER_BUBBLE, OWL, SNOW_GOLEM, BLUE_TURTLE") | real groups differ, e.g. `{25 Troll, 202 Dark Troll}`, `{127 Blue Fish, 128 Yellow Fish}`, `{10 Undead, 11 Undead F}`, `{17..20 slimes}` | **WRONG → FIXED** |
| `SPECIES_NAMES` 203 names | 203/203 equal `creature_models.json` `"n"` | **EXACT** |
| procedural coverage | live `FUN_180145690` over 203 × 13 slots: **39 species, 163 (species,part) pairs, 74 distinct closures**; `#201 DEMONIC_IDOL` has none, `#202` has 9 parts | **EXACT** (matches prior finding) |
| `FIXED_WIDTH` / `FIXED_SIZE_Z` ×203 | 10,962/10,962 bit-identical width/height vs live DLL | **EXACT** |
| seed-dependent species 127/128/140/142, `0x12DAF` | decompile cases `0x7f/0x80`, `0x8c`, `0x8e` exactly as ported | **EXACT** |
| flag constants and order (×1.5, ×1.25 once, ×7, cap 8.0 each stage) | verbatim tail; DLL: `0x40000000` and `0x00100000` give identical results, "both" is not doubled | **EXACT** |
| `centerAboveFloor = height*0.5 + 0x028F5C28/2^32` | not examined this session | **UNVERIFIED** |

### 5.1 The "warrior gap"

Closed. The earlier finding already concluded (and the user confirmed) that **class does not change appearance**; the visual mismatch was a
seed-digit transcription issue, not a generator gap. The binary has no class term in `FUN_180140e60` or `FUN_180145690`. No code was needed;
the invented `ClassType{WARRIOR,…}` enum has been removed.

## 6. Fixes applied (owned files only)

| File | Before | After |
|---|---|---|
| `creaturegen/prng.h` | header cited `FUN_18044ed00` / `lambda[00] at 18013f350`; no noise hash | cites 0.2.5 addresses with verbatim disassembly; **added `noise_mix()` and `noise_brightness()`**; `position_hash` marked UNVERIFIED for the `>>6` form; test-vector provenance added. Hash formula **unchanged** |
| `creaturegen/prng.cpp` | header said "Binary: c5c08b24…" (a folder name) | correct SHA256; `get_dimensions` / `get_color_params` flagged as not re-verified (their `FUN_18044ed00` citation is 0.2.1) |
| `creaturegen/species_dispatch.h` | `NUM_HANDLER_CASES = 175`, `SPECIES_MAX = 200`, `SPECIES_COUNT = 197`, "returns -1" | `138`, `202`, `199`; added `CASE_DEFAULT = 137` and `procedural_species_has_part()`; out-of-range → `CASE_DEFAULT` like the binary |
| `creaturegen/species_dispatch.cpp` | 197-entry table (175 cases), `HANDLER_INFO` with 175 bogus VAs, 175-row `CASE_PARAMS` | table regenerated from `0x180506c10` (199 rows), `HANDLER_INFO` = 138 real targets, `PROC_TABLE` (39 rows, bit masks) matching the DLL on all 203×13 pairs; `CASE_PARAMS` kept but labelled UNVERIFIED placeholder (138 rows); `#include` restored |
| `creaturegen/generator.h` | "Reverse engineered from FUN_18013a5a0/580"; `CreatureParams` "+0x10 seed uint64"; invented `SpeciesType`/`ClassType` enums | status block with the real pipeline; corrected form offsets; invented enums removed (no users in repo); `init_tables` declared |
| `creaturegen/generator.cpp` | bounds check `x_pos + dx >= 0` (unsigned, always true) and index `stride * (x_pos + dx)` | signed `int64_t col`; index in `uint64_t`. Stale function-name comments corrected |
| `creaturegen/paint_params.h` | "~256 bytes", HSV slots, `sizeof` = 260, `+0x18 = 0.0`, `+0xF4` weights = 0, `SpeciesType` namespace with invented ids (`DRAGON = 0x26`, `ORC = 0x81`…) | exact 252-byte struct with `static_assert`s on size and every offset; verified constants (flags, 4 scale salts, DAT values) |
| `creaturegen/paint_params.cpp` | invented presets (skeleton hue 45, zombie 100, ghost, dragon…), `getSpeciesScale` keyed on wrong ids, `fillPaintParams` | removed; `reset()` = bit-exact prologue; `hashSeed`, `scale_modulation`, `apply_size_flags`, `build_paint_params` (width/height 7,308/7,308 vs DLL) |
| `creaturegen/creature_size.h` | — | **no change** (verified EXACT) |

Compile result after edits: each owned `.cpp` → 0 errors; all four headers can now be included in **one** TU (previously `generator.h` and
`paint_params.h` both defined `plasma::creaturegen::CreatureParams` and `SpeciesType`, which made them mutually exclusive). The painters
(`accessories`, `body_base`, `head`, `limbs`) still compile with 0 errors against the extended `prng.h`. Not committed.

Not changed on purpose: `web/index.html`, `web/css/style.css`, `creaturegen/painters/*`, `docs/`, `README.md`.

## 7. Honest gaps

1. **Per-species colour-slot writes are not ported.** 137 handler bodies in `FUN_180140e60` write species-specific values into the 252-byte
   struct. Only the prologue, the four seed-dependent width formulas, the flag stages and the scale-modulation tail are ported.
   `CASE_PARAMS` in `species_dispatch.cpp` is a placeholder.
2. **`get_dimensions` / `get_color_params` (`prng.cpp`) were not re-verified.** Their source citations are 0.2.1 addresses.
3. **`position_hash`'s `>> 6` zone form is unverified for 0.2.5**; `position_hash_3d` remains speculative. The three documented
   `position_hash` vectors only show the C++ matches the ported formula.
4. **The full 32-bit test vectors rest on disassembly, not on a callable export.** The DLL check covers `% 1000` only.
5. **The header layout of the real `0x640C0`-byte part sprite is not reverse-engineered.** `BodyPartSlot` / `VoxelSpriteHeader` in
   `generator.h` are an abstract output representation, not game memory.
6. **`generator.cpp`'s atlas-blitting pipeline is not in the binary.** It compiles and one real bounds bug was fixed, but it matches no 0.2.5 function.
7. **`centerAboveFloor` and the "variant" semantics were not examined.**
8. **Namespace split:** `prng.h`/`creature_size.h` use `cwo::creaturegen`; `species_dispatch.h` uses global `creaturegen`;
   `paint_params.h`/`generator.h` use `plasma::creaturegen`. Left as-is to avoid breaking the painters.
9. **Runners:** `C:\Users\User\AppData\Local\Temp\opencode\ghidra025-safe.ps1` has argument-binding defects (first address eaten by `-Timeout`,
   arrays joined into one decimal token). Use `re\ghidra025-safe.ps1 -Addrs 0x<addr>` with **one address per run**.

## 8. Doc corrections needed (for the docs agent)

- **Everywhere:** the binary's SHA256 is `574fe21b…`, not `c5c08b24…` (that is the release folder name). Affects `README.md`, `OMEGA_025_GENERATORS.md`, `PRNG_SYSTEM.md`, `GENERATOR_CORE.md`, `SPECIES_HANDLERS.md`, `extract_omega025_all.py` docstring.
- **`README.md` / `GENERATOR_CORE.md`:** remove the 7-slot × 0x130 `BodyPartSlot`, the 252-byte `PaintOutput` voxel header, `normalize()`/`generator()` at `FUN_18013a580`/`FUN_18013a5a0`, and `FUN_1803a62b0`/`FUN_18013ab10` — all 0.2.1-era or unfounded. Replace with the per-part closure pipeline (§3).
- **`SPECIES_HANDLERS.md`:** jump table is `0x180506c10` (199 entries, species 4..202, 137 handlers + default), not `0x4ECB14` with 175 cases / 197 entries; the "Variant sub-dispatch table RVA 0x4ED138" section is unfounded; the "Scale Values by Handler Case" and "Record Layout (+0x08 variant, +0x34 colour slots…)" tables are not from the binary. The full real grouping is in `species_dispatch.cpp` (comment block `HANDLER GROUPS`).
- **`README.md` statistics:** "197 species mapped (IDs 4-200)", "175 unique handlers" → 199 entries (4..202), 137 handlers; "15 salt constants" list is partly 0.2.1-derived.
- **`HASH_CONSTANTS.md`:** all vectors are correct. Add: appearance hash is one of **two** forms; document `noise_mix` (`((s>>13)^s)*0x4bf19f61; (h>>16)^h`) with the `FUN_180466260` citation; note `0x26254a26` is a per-voxel stride, not a "Y multiplier" of the zone hash; the "Lambda Call Sites" table cites 0.2.1 addresses.
- **`PRNG_SYSTEM.md`:** §1.1–1.3 citations (`FUN_18044ed00`, `FUN_18013f350`, `zone-builders.c`) are 0.2.1; §4.1 ("test vectors WRONG") is obsolete; §5.3 "xxHash-style seeds" is speculation. The statement that `0x4bf19f61` is a "position hash" constant should become "per-voxel noise mixer".
- **`OMEGA_025_GENERATORS.md`:** `make_closure` "returns a painter for 39 procedural species" — correct (39 species, 163 pairs, 74 closures). `get_transform` is `FUN_180140e60`: it also writes the 252-byte paint params and applies the flag/scale tail, so "computes per-part transforms" undersells it. The "§4 size rules" bullet list is correct.
- **`creature_size.h` comment** "table 0x506C10" is misleading: `0x506C10` is the species jump table; the fixed width/height values are immediates and DAT loads inside each handler, not a table.
- **Prior findings:** `cwo-cgen-real-dispatch-verified-2026-12-01.md` says the divisor is "50 (verified, NOT 30)" — confirmed: `DAT_1805019f0 = 50`.

## 9. Artifacts (all under `C:\Users\User\AppData\Local\Temp\opencode\`)

`cgen-factory.txt` (factory decompile), `cgen-xform.txt` (`FUN_180140e60` decompile), `cgen-painters-clean.txt` (torso/foot painters),
`cgen-disasm.txt` (hash-leaf disassembly), `cgen-orch-clean.txt` (`FUN_1803b8890`), `cgen-size-oracle.txt`, `cgen-realgroups.txt`,
`cgen-realcells.json`, `cgen-real-dispatch.json`; scripts `cgen-size-cmp.py`, `cgen-pporacle.py`, `cgen-vectors.py`, `cgen-jt3.py`, `cgen-procverify.py`.
