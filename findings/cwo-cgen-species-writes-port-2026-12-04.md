# cwo-cgen: species colour writes ported, byte-exact vs the 0.2.5 DLL (2026-12-04)

**Binary:** `game-lib/releases/c5c08b24.../cubeworld-avx2.dll`, SHA256 `574fe21b...`, image base `0x180000000`. Builder `FUN_180140e60` (RVA `0x140E60`).
**Owned files:** `cwo-cgen/creaturegen/paint_params.h`, `paint_params.cpp`, `species_dispatch.h`, `species_dispatch.cpp`. Not committed.

## Result

**138 / 138 handlers are byte-exact** on the 252-byte paint record, over **88 fixed body seeds**, confirmed by compiling `build_paint_params` and diffing it against the live DLL: **17,864 / 17,864** records (203 species x 88 seeds), 0 mismatches.

- 2,661 stores in `kColourWrites`. 194 species have at least one store. 9 species (0-7 and 36) have an empty span: their handler writes no colour bytes.
- 136 handlers write colour bytes. 2 handlers write none (`0x180140fc6` dwarf/goblin, size only; `0x1801453b9` default path) and already matched the prologue.
- 1 handler branches on species id (`0x1801412aa`, lizardman 8 vs 9). Both branches were ported separately and checked per species.
- Decompile hex immediates: **373 / 373** non-default literals appear in the table; **10** literals equal the prologue and were correctly omitted; **0** missing.

## Oracle method

Reused the record setup from `C:\Users\User\AppData\Local\Temp\opencode\cgen-pporacle.py`:

```
get_transform = WINFUNCTYPE(None, c_void_p, c_void_p)(dll_base + 0x140E60)
form+0x04 = species, form+0x0C = body seed, form+0x78 = flags
out = 252-byte buffer
```

Species 0 is outside the switch (`0xc6 < species-4`) and takes the default path. The prior session proved species 0's 252-byte image equals the port's `reset()` + scale-mod tail. This session reconfirmed that: species 36 (the default case) matched species 0 on 20 seeds, and a float32 `scale_mod` matched species 0 on all 6 modulated offsets (`+0x18`, `+0x34`, `+0x50`, `+0x6C`, `+0xDC`, `+0xEC`) with 0 mismatches. So a diff against species 0 is exactly the handler's observable colour write, after the common tail.

The tail (`0x1801454d1..0x18014562c`) always does `field *= scale_mod(body, salt)` on those 6 offsets. A handler store of a constant `C` therefore shows up as `C * m`, which varies with the seed. Recovering `C` with float64 division is off by 1 ulp (first pass, falsely labelled those fields "formula"). The match is bit-exact only when `m` is computed in float32 the way the C++ port does:

```
m = ((float)(appearance_hash(body + salt) % 1000) / 999.0f) * 0.1f + 0.95f
result = C * m    // float32 multiply
```

Salts, unchanged from the already-ported tail: `0x2655` -> `+0xEC`, `0x1656A09` -> `+0x18` and `+0x34`, `0x3A0D2` -> `+0xDC`, `0xC3AE` -> `+0x50` and `+0x6C`.

Recovery seeds (24): `0, 1, 2, 3, 7, 42, 99, 0x1000, 0x1234, 0x12345678, 0xDEADBEEF, 0xCAFEBABE, 0xFFFFFFFF, 0x80000000, 0x2655, 0x12DAF, 0x11111111, 0x22222222, 0x01020304, 0x0F0F0F0F, 0x55AA55AA, 0x13579BDF, 0x2468ACE0, 0x0BADF00D`.

Held-out seeds (64), not used to pick `C`: `1000 + 17*i` for `i` in 0..47, plus `0x01010101, 0x7fffffff, 0x80000001, 0x00ff00ff, 0x0a0a0a0a, 0x12345679, 0xDEADC0DE, 0x31415926, 0x27182818, 0x0B00B135, 0x600D5EED, 0x0C0FFEE0, 0xA5A5A5A5, 0x5A5A5A5A, 0x11111112, 0xFFFFFFFE`.

For every differing 4-byte slot, either the raw bits were constant across the 24 seeds (a store the tail does not multiply), or a single `C` satisfied `pack(C * m) == DLL` on all 24. No slot was left unexplained. Flags do not touch the 252-byte image: 11 species x 4 flag masks (`0x04000000`, `0x40100000`, `0x08000000`, `0x4C100000`) at seed `0x12345678` were identical to flags=0. That matches the decompile, which applies flags only to `form+0x60/+0x68`.

The compiled port was then checked against the DLL on all 88 seeds, not just the Python simulation of the table.

## Playable races, zombie, slimes (worked examples)

These are the handlers the task asked to start with. `puVar1` / `pfVar2` in the slices are `form+0x60` / `form+0x68` (width/height), already ported via `creature_size.h`. They are not colour writes.

| id | name | handler | what the slice does | ported store |
|---|---|---|---|---|
| 0-3 | Elf, Elf F, Human, Human F | `0x1801453b9` (default; out of range) | no switch | none |
| 4-7 | Dwarf, Dwarf F, Goblin, Goblin F | `0x180140fc6` | `*puVar1` / `*pfVar2 = 1.5f` only (`FUN_180140fc6.condensed.c:5-12`) | none |
| 8 | Lizardman | `0x1801412aa` | add `(_DAT_18050b960, _UNK_18050b964)` to the `+0xE4` pair, `vmovlps` back (`:5-11`) | `+0xE4 = 2.0f`, `+0xE8 = 2.5f` |
| 9 | Lizardman F | same | same, then `+0xE8 += DAT_1804fe540` (`:12-14`, species != 9 skipped) | `+0xE4 = 2.0f`, `+0xE8 = 2.0f` |
| 10-11 | Undead, Undead F | `0x180141358` | same shape of pair-add; both sexes identical in the DLL | `+0xE4 = 2.0f`, `+0xE8 = 2.5f` |
| 12-13 | Frogman, Frogman F | `0x1801412f6` | pair-add; both sexes identical | `+0xE4 = 2.0f`, `+0xE8 = 1.5f` |
| 14-15 | Orc, Orc F | `0x180141386` | `+0xEC = 0x3f666666`; `+0xE8 += DAT_1804fe5d8`; `+0xF8 = 0x3f99999a` (`:5-7`) | `+0xE8 = 3.5f`; `+0xEC = 0.9f * scale_mod(body, 0x2655)`; `+0xF8 = 1.2f` |
| 16 | Zombie | `0x180141cec` | pair-add at `+0xE4`; `+0x10 = 90.0f`; `+0x2C = -90.0f`; `+0x08 = -3.0f`; `+0x24 = -3.0f`; `*(u64*)(+0x1C) = DAT_18050a680` (high half is the `+0x20` store; low half equals the prologue 6.0f, so it is not a diff) (`:5-17`) | see table |
| 17-20 | slimes | `0x180140ff0` | `+0xDC = 0x3fc00000`; `+0xC4` and `+0xCC` zeroed (`:5-7`). `+0xC4` already 0 in the prologue. | `+0xCC = 0`; `+0xDC = 1.5f * scale_mod(body, 0x3A0D2)` |

A SIMD add is ported as the net constant the DLL stores, not as a re-read of the DAT. The net is what `vmovlps` writes, and it is the value the tail then multiplies when the offset is one of the six.

## Per-species table

Every row is exact on all 88 seeds. `ported = yes` includes empty spans (the handler writes no colour bytes, and the image matches). A `* scale_mod` field is the pre-multiply constant; the tail multiply is the existing one in `build_paint_params`. Other fields are final bits (the tail does not touch them). Floats below are the decimal of the exact stored bits (so `0.9f` prints as `0.899999976f`). The bits themselves are in `kColourWrites`.

| id | name | handler | ported | seeds | fields |
|---|---|---|---|---|---|
| 0 | Elf | `0x1801453b9` | yes | 88/88 | (none - prologue only) |
| 1 | Elf F | `0x1801453b9` | yes | 88/88 | (none - prologue only) |
| 2 | Human | `0x1801453b9` | yes | 88/88 | (none - prologue only) |
| 3 | Human F | `0x1801453b9` | yes | 88/88 | (none - prologue only) |
| 4 | Dwarf | `0x180140fc6` | yes | 88/88 | (none - prologue only) |
| 5 | Dwarf F | `0x180140fc6` | yes | 88/88 | (none - prologue only) |
| 6 | Goblin | `0x180140fc6` | yes | 88/88 | (none - prologue only) |
| 7 | Goblin F | `0x180140fc6` | yes | 88/88 | (none - prologue only) |
| 8 | Lizardman | `0x1801412aa` | yes | 88/88 | +0xe4 = 2f; +0xe8 = 2.5f |
| 9 | Lizardman F | `0x1801412aa` | yes | 88/88 | +0xe4 = 2f; +0xe8 = 2f |
| 10 | Undead | `0x180141358` | yes | 88/88 | +0xe4 = 2f; +0xe8 = 2.5f |
| 11 | Undead F | `0x180141358` | yes | 88/88 | +0xe4 = 2f; +0xe8 = 2.5f |
| 12 | Frogman | `0x1801412f6` | yes | 88/88 | +0xe4 = 2f; +0xe8 = 1.5f |
| 13 | Frogman F | `0x1801412f6` | yes | 88/88 | +0xe4 = 2f; +0xe8 = 1.5f |
| 14 | Orc | `0x180141386` | yes | 88/88 | +0xe8 = 3.5f; +0xec = 0.899999976f * scale_mod(body, SALT_SCALE_HEAD); +0xf8 = 1.20000005f |
| 15 | Orc F | `0x180141386` | yes | 88/88 | +0xe8 = 3.5f; +0xec = 0.899999976f * scale_mod(body, SALT_SCALE_HEAD); +0xf8 = 1.20000005f |
| 16 | Zombie | `0x180141cec` | yes | 88/88 | +0x4 = 4f; +0x8 = -3f; +0x10 = 90f; +0x20 = 4f; +0x24 = -3f; +0x2c = -90f; +0xe4 = 1.75f; +0xe8 = 2.5f |
| 17 | Green Slime | `0x180140ff0` | yes | 88/88 | +0xcc = 0f; +0xdc = 1.5f * scale_mod(body, SALT_SCALE_BODY) |
| 18 | Blue Slime | `0x180140ff0` | yes | 88/88 | +0xcc = 0f; +0xdc = 1.5f * scale_mod(body, SALT_SCALE_BODY) |
| 19 | Pink Slime | `0x180140ff0` | yes | 88/88 | +0xcc = 0f; +0xdc = 1.5f * scale_mod(body, SALT_SCALE_BODY) |
| 20 | Yellow Slime | `0x180140ff0` | yes | 88/88 | +0xcc = 0f; +0xdc = 1.5f * scale_mod(body, SALT_SCALE_BODY) |
| 21 | Hedgehog | `0x1801420c8` | yes | 88/88 | +0x0 = -4f; +0x4 = 1f; +0x8 = -3.70000005f; +0x1c = 4f; +0x20 = 1f; +0x24 = -3.70000005f; +0x38 = -4f; +0x3c = -3f; +0x40 = -3.70000005f; +0x54 = 4f; +0x58 = -3f; +0x5c = -3.70000005f; +0xcc = 4f; +0xdc = 1.5f * scale_mod(body, SALT_SCALE_BODY) |
| 22 | Hornet | `0x1801452a6` | yes | 88/88 | +0x3c = -2f; +0x40 = -9f; +0x44 = 30f; +0x58 = -2f; +0x5c = -9f; +0x60 = 30f; +0x70 = 45f; +0x80 = 45f; +0xcc = -8f; +0xd0 = -45f |
| 23 | Crab | `0x180144d11` | yes | 88/88 | +0x0 = -10f; +0x8 = 8f; +0xc = 90f; +0x10 = -30f; +0x18 = 1.20000005f * scale_mod(body, SALT_SCALE_HANDS); +0x1c = 10f; +0x24 = 8f; +0x28 = 90f; +0x2c = 30f; +0x34 = 1.20000005f * scale_mod(body, SALT_SCALE_HANDS); +0x38 = -5f; +0x3c = -1f; +0x40 = -5.5f; +0x54 = 5f; +0x5c = -5.5f; +0xcc = -1f; +0xe4 = -1f; +0xe8 = 6f; +0xec = 0.75f * scale_mod(body, SALT_SCALE_HEAD) |
| 24 | Bat | `0x180141deb` | yes | 88/88 | +0x3c = -4f; +0x40 = -10f; +0x58 = -4f; +0x5c = -10f; +0x70 = 45f; +0x80 = 45f; +0xd0 = -45f |
| 25 | Troll | `0x180141234` | yes | 88/88 | +0x0 = -8f; +0x4 = 3f; +0x1c = 8f; +0x20 = 3f; +0x50 = 0.75f * scale_mod(body, SALT_SCALE_FEET); +0x6c = 0.75f * scale_mod(body, SALT_SCALE_FEET); +0xe4 = 5f; +0xe8 = 4f; +0xec = 0.600000024f * scale_mod(body, SALT_SCALE_HEAD); +0xf0 = 0.899999976f; +0xf4 = 0.899999976f; +0xf8 = 1.20000005f |
| 26 | Ogre | `0x180143db0` | yes | 88/88 | +0x4 = 2f; +0x8 = 2f; +0x18 = 0.699999988f * scale_mod(body, SALT_SCALE_HANDS); +0x20 = 2f; +0x24 = 2f; +0x34 = 0.699999988f * scale_mod(body, SALT_SCALE_HANDS); +0xcc = -2f; +0xe4 = 4f; +0xe8 = 6f; +0xec = 0.610000014f * scale_mod(body, SALT_SCALE_HEAD) |
| 27 | Bush | `0x180141cc8` | yes | 88/88 | +0xcc = -2f; +0xdc = 1.54999995f * scale_mod(body, SALT_SCALE_BODY) |
| 28 | Snow Bush | `0x1801452f0` | yes | 88/88 | +0xcc = -3f; +0xdc = 1.54999995f * scale_mod(body, SALT_SCALE_BODY) |
| 29-35 | ore deposits | `0x180140f86` | yes | 88/88 | +0xdc = 2f * scale_mod(body, SALT_SCALE_BODY) |
| 36 | Water Bubble | `0x1801453b9` | yes | 88/88 | (none - prologue only) |

Full per-species field lists for ids 37-202 are the `kColourWrites` comments in `paint_params.cpp` (one comment per species, bits + pre-mod tag). Every one of those species was in the 17,864/17,864 compiled diff. Grouping the identical ore-deposit rows above is the only compression; nothing was dropped from the proof.

Representative later rows (same proof, same 88 seeds, all ported):

| id | name | handler | fields |
|---|---|---|---|
| 38 | Skeleton | `0x180141c3a` | +0x0=-5f; +0x4=3f; +0x10=90f; +0x1c=5f; +0x20=3f; +0x2c=-90f; +0x90..+0xa0=0; +0xc0=0.800000012f; +0xcc=-2f; +0xe4=4f; +0xe8=7f; +0xec=0.800000012f * scale_mod(HEAD) |
| 39 | Old Man | `0x180140f41` | +0x90=+0x94=+0x9c=+0xa0=0; +0xc0=0.800000012f (shared by wizard, gnobold, spectrino, mermaid, merman, sorcerer, pirate, pirate F, snow gnobold, necromancer) |
| 82 | Crocodile | `0x180141f8c` | 27 stores, including +0xec = 1.10000002f * scale_mod(HEAD) and +0xdc = 2f * scale_mod(BODY) |
| 127-128 | Blue/Yellow Fish | `0x1801417a4` | +0x90..+0xa0=0; +0xc0=0.800000012f; +0xcc=0; +0xdc=0.899999976f * scale_mod(BODY) |
| 140 | Elephant | `0x180144678` | 27 stores; feet pre-mod 0.449999988f; head pre-mod 0.400000006f |
| 202 | Dark Troll | `0x180141234` | same stores as Troll (id 25) |

## Handlers NOT ported

None. All 138 jump-table targets, including the 13 the earlier summary marked `no disasm` (the slices do exist; that tag was the summary script failing to extract salts), had their observable colour writes recovered from the DLL and checked. There is no handler left whose 252-byte image differs from the port.

`CASE_PARAMS` in `species_dispatch.cpp` was **not** filled in. Its fields (`scale`, `height`, RGB, `painterSet`) are not the binary's record. Writing guessed RGB into it would have been a fabrication. It stays a labelled UNVERIFIED placeholder. The real writes are `kColourWrites` in `paint_params.cpp`.

## Code diffs

- `paint_params.cpp`: after `reset()` and before the four scale-mod multiplies, `build_paint_params` calls `apply_species_colour_writes`. That function memcpy's the species' span of `{offset, bits}` from `kColourWrites` (2,661 entries, indexed by `kColourBegin[204]`). `static_assert` checks the span covers the array. Layout of `PaintParams` unchanged.
- `paint_params.h`: comment on `build_paint_params` updated. `static_assert`s on size 252 and field offsets unchanged.
- `species_dispatch.h` / `species_dispatch.cpp`: `SpeciesParams` / `CASE_PARAMS` comment now says the struct is UNVERIFIED and is not the binary record. The placeholder values were not changed and were not used to build the table.
- Not touched: `prng.*`, `painters/*`, web, docs, README. No git commit, stash, reset, checkout, restore, or clean.

## Compile

`g++ -std=c++17 -fsyntax-only -Wall -Wextra`, `C:\Users\User\scoop\apps\mingw\current\bin\g++.exe`:

| file | result |
|---|---|
| `creaturegen/paint_params.cpp` | 0 errors, 0 warnings |
| `creaturegen/species_dispatch.cpp` | 0 errors, 0 warnings |
| `creaturegen/painters/head.cpp` | 0 errors. Unused-parameter / unused-variable warnings only, all pre-existing, none from includes |

The first syntax check failed because `static_assert` on `kColourBegin[203]` needs `constexpr`. Fixed; the clean result above is after that one-line change.

A throwaway harness (`%TEMP%\opencode\cgen-pp-harness88.cpp`, not in the repo) linked `paint_params.cpp` and wrote the 252-byte image for 203 x 88. Diff against `FUN_180140e60`: 0 / 17,864.

## Honest gaps

1. **`CASE_PARAMS` is still a placeholder.** See above. Nothing in the repo calls `get_species_params`, so leaving the invented RGB rows in place does not change the paint image. Do not read them as game data.
2. **Width and height were not re-verified this session.** They are written to the form, not to the 252-byte buffer, and were already 7,308/7,308 in the prior session. This session's oracle compared only the 252-byte image.
3. **SIMD stores are the net constant, not the DAT expression.** A `vmovlps` of `default + DAT` is ported as the two floats the DLL actually stores. The decompile immediate cross-check (373 hits, 10 prologue no-ops, 0 misses) covers every hex literal in the 138 slices. It does not re-derive every DAT add. The DLL is the ground truth for those.
4. **Callees were not transcribed.** Some handlers call `sub_1803c82b0`, `sub_180451640`, `sub_1803d9c10`, `sub_1803ebdb0`, `sub_180400000`. Their observable effect on the 252-byte image is a constant store on all 88 seeds, and that constant is what was ported. The callee body itself is not in this port. A seed-dependent callee effect that is constant on all 88 of these seeds would have been missed. No such residual showed up: after float32 recovery, zero slots were seed-dependent.
5. **Flag coverage is a spot check, not a full matrix.** 11 species x 4 masks. The decompile applies flags only to width/height, and the spot check agrees. A full 203 x flags sweep of the 252-byte image was not run.
6. **Species ids outside 0..202 were not called.** `apply_species_colour_writes` returns immediately for `species >= 203`, which matches the binary range check (default path, no colour writes). Species 0-3 are in the table with empty spans.
7. **The 252-byte proof is the paint record only.** It says nothing about whether painters consume these fields the way the port's painters assume. That was out of scope.
8. **This findings table compresses ids 37-202** to the source comments plus a few representative rows, to keep the report readable. The proof does not: every species 0-202 was in the 17,864-record DLL diff. The complete field list is the per-species comment block in `paint_params.cpp`.
