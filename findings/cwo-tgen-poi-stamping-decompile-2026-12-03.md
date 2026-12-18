# POI placement / footprint stamping — never-decompiled functions, 0.2.5 (2026-12-03)

Binary: `cubeworld-avx2.dll` 0.2.5, image base `0x180000000`, SHA256
`574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`.
Ghidra project: `re\ghidra-proj\cwo025` (hash verified in-session via
`currentProgram.getExecutableSHA256()`).

Every function below was decompiled **this session from the 0.2.5 project** and extracted to
`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<actualentry>.condensed.c`. Citations of the
form `FUN_xxx.condensed.c:N` refer to that directory; `tgen\FUN_18022f2d0.condensed.c:N` refers to
`re\tgen-decompile\fn\`; `sdec2\FUN_180259250.condensed.c:N` refers to
`re\struct-decomp2\fn2\`. Every quote is verbatim from the decompile.

Record layout used throughout (0x18 stride, `rec + idx*0x18`), reconciled against the brief:
`+0x06 u16 LEVEL`, `+0x0a u16 occupancy nibbles`, `+0x0c/+0x0d u8 corridor/wall tag`, `+0x0e/+0x0f`
prop/object bytes, `+0x12 u8 TYPE`, `+0x13 u8 flags`, `+0x14/+0x15 building kind`, `+0x16`
lane-bit byte, `+0x17` marker bits, `+0x18` next-cell-marked flag, `+0x1a` flag byte, `+0x1b u8
stamped type`, `+0x1c u8 level/variant stamp`, `+0x1d u8 ring bits`.

---

## 0. PROVENANCE — read this first

### 0.1 The early 0.2.1 runs were discarded

My first three decompile batches went through `decompile-safe.ps1`, which targets the
`cwo-v1143` project. That project is the **0.2.1** build (SHA256 `bc312b19…`), not 0.2.5. Those
runs produced 21 function blocks that resolved to **wrong, mid-function addresses** (e.g.
`0x180255be0` → `FUN_1802550a0` size 4324; `0x18023edb0` → `FUN_18023df70` size 25817;
`0x18024ef60` → `FUN_18024ef30` size 996). **All of those files were deleted before any were
cited**, and every target was re-decompiled from `cwo025`.

The "resolves to a different entry" phenomenon in the brief (target 3: "`0x18023edb0` resolves
to `FUN_18023df70`, 25,817 B") is therefore a **0.2.1 artifact**, not a 0.2.5 fact. In 0.2.5,
`0x18023edb0` is its own exact-entry function of **2233 bytes**
(`FUN_18023edb0.condensed.c:1`: `=== FUN_18023edb0 @ 18023edb0  (size 2233) ===`).

### 0.2 Verification method

A read-only Ghidra probe (`Proghash.java`) printed, for all 22 targets plus `0x1804a1ce0`,
`at=FUN_<addr>+<size>` with `containing=` the same function — i.e. every requested address is an
**exact function entry** in 0.2.5 and the sizes match the brief's table exactly (e.g.
`FUN_180255be0+13921`, `FUN_180243760+2558`, `FUN_1804a1ce0+57839`). A PE `.pdata` walk
(pefile, 5364 RUNTIME_FUNCTIONs) independently agreed on every entry.

### 0.3 Files re-done from 0.2.5 (all under `re\decomp\`)

`FUN_180255be0` (13921), `FUN_18023edb0` (2233), `FUN_180268960` (2633), `FUN_1804e6b20` (2200),
`FUN_18023bfa0` (2846), `FUN_18023cac0` (4378), `FUN_18023dc10` (3344), `FUN_18023e950` (1109),
`FUN_18023f690` (390), `FUN_1802446c0` (5394), `FUN_18023f820` (2024), `FUN_18024c420` (599),
`FUN_18024c690` (1192), `FUN_18024cb40` (2143), `FUN_18024d3b0` (1865), `FUN_18024df50` (2573),
`FUN_180249370` (4514), `FUN_180243760` (2558), `FUN_18024e960` (1486), `FUN_18024ef60` (2617),
`FUN_18024db00` (1089), `FUN_1804a1ce0` (57839).

Note: `FUN_18024df50.condensed.c` already existed from another session's
"cwo-tgen-settlement-temple-decompile-2026-12-03" run (same 0.2.5 build, same entry, same 2573 B).
My extract overwrote it with the identical function; only the header lines differ.

---

## 1. TARGET 1 — `FUN_18022f2d0` winner-stamping walk (existing 0.2.5 file)

Entry `0x18022f2d0`, 28084 B, 3069 decompiled lines. The existing file was produced from the
correct 0.2.5 build, so it was read, not re-run. Prior work stopped at "L389"; the full file was
already transcribed by `cwo-tgen-poiplacer-spec.md`, so this section documents the **stamping
semantics** that the spec described only as a lottery.

### 1.1 What a "winner" actually is

`FUN_18022f2d0` is **not a footprint stamper**. It writes exactly **two bytes per winning cell**
and never touches `+0x1b/+0x1c/+0x1d` (the stamped-type / level-stamp / ring bytes that the
room-stampers in §3 use). The two bytes are:

| byte | meaning | evidence |
|---|---|---|
| `+0x14` (u8) | **POI kind**: 1,3,4,5,6 (rare family) or 7,8,9,11 (common family) or forced 9 | `tgen\FUN_18022f2d0.condensed.c:3041` `*(undefined1 *)(puVar63 + 7) = 7;` (puVar63 = rec+6, so +7 ushorts = abs +0x14) |
| `+0x0e` (u8) | **variant/size byte** | `tgen:3056` `*(char *)(puVar63 + 4) = cVar27;` (abs +0x0e) |

There is **no footprint rectangle computed from the kind**. The function is a per-cell lottery
over all 4096 cells; each cell that wins records only *which* POI kind sits on it and a variant.
Footprint geometry is decided later, by the room stampers in §3, which read `+0x14` through the
dispatcher `FUN_18023f690` (§3.1).

### 1.2 The exact stamping sequence per cell (Phase 7, `tgen:1842-3069`)

Outer loop `uVar71` = 0..63 (col, `uVar32 = uVar30 | uVar33` where `uVar30 = px<<6`), inner
`uVar64` = 0..63. Per cell, in order:

1. **Skip guards** — `tgen:1870`: `if (*(char *)(param_4 + 0x18 + lVar48 * 0x18) == '\x01') goto LAB_1802337e0;`
   and `tgen:1873`: `if ((*(byte *)((longlong)puVar63 + 0xd) & 0xfe) == 2) goto LAB_1802337e0;`
   (next-cell already marked; or this cell's `+0x13` flag is 2/3 = too close to a halo candidate).
2. **Basin-walk / hill-climb pre-pass** (`tgen:1875-2859`): if the cell is interior, `+0x12` TYPE
   byte `> 0xc`, and a `mix3(salt 0x7ee1e9c0) & 7 == 0` roll passes, a SIMD max-|ΔLEVEL| scan over
   a growing neighbourhood is run; it converges to a basin cell and OR's `0x20` onto its `+0x1a`.
3. **Validity gate** — `tgen:2862-2868`:
   ```
   uVar46 = 500;
   if (*(char *)(param_4 + 4) == '\x0f') { uVar46 = 0x200; }
   if ((*puVar63 <= uVar46) || (((uVar39 = (ulonglong)uVar50, uVar50 != 4 && (uVar50 != 1)) ||
      ((char)puVar63[7] != '\0')))) goto LAB_1802337e0;
   ```
   i.e. LEVEL must be `> 500` (`> 512` if the area's base tile class byte `rec+4` is `0x0f`),
   the `+0x13` flag must be exactly 1 or 4, and `+0x14` must still be 0.
4. **Density gate** — `tgen:2877-2890`: `FUN_1802394a0(ctx,x,z) > 0.25` (`DAT_1804fe530`) forces
   modulus `0x14` (20) and, if `|noise| < FUN_180239f70(...)`, stamps a **forced kind 9** with
   variant `(mix3(local_1f8*0x27d4eb2f+iVar36) % 18) + 2` (`tgen:2889`).
5. **Lottery** — border cells (`uVar64==0||0x3f||uVar71==0||0x3f`) and interior misses share the
   rare-ticket path (`LAB_1802343c0`); interior hits use `mixGR(counter) % uVar35 == 0` with
   `uVar35 ∈ {100, 400, 20}`. A hit writes `+0x14` from `counter&3` → kind `{7,8,9,11}` and
   `+0x0e` = `mix3(hsalt(absX,absZ,0x1acd3def)) % {20,13,6} + {10,8,4}` (`tgen:3039-3056`).

The counter `local_300` is a **single shared stream** seeded once per area
(`tgen:1833-1835`: `mix3(px*0x165667b1 + pz*0x27d4eb2f + 0xc4dffe0a)`), so placement depends on
scan order — already documented in the spec and confirmed here.

### 1.3 Constants (all read from the 0.2.5 DLL via pefile)

| `.rdata` VA | value | role |
|---|---|---|
| `DAT_1804fe530` | `0.25f` | density threshold (step 4) |
| `DAT_1804fe928` | `0x7fffffff` | fabsf mask |
| `DAT_1804fef74` | `255.0f` | quad-byte → float divisor |
| `DAT_1804fbfd4` | `0.8f` | quad-lane "below 0.8" test |
| `DAT_1804fe5a0` | `0.75f` | rare-cascade lane threshold |
| `DAT_1804fe760` | `0.2f` | secondary promotion threshold |
| `DAT_1804fb6e8` | `0.5f` | noise blend / branch threshold |
| `DAT_180513320` | `-1.4f` | promotion `8.0*-1.4 + 0.75` |
| `DAT_1804fb5c8` | `0.5f` (f64) | promotion noise weight |
| `DAT_1804fe5f0` | `8.0f` | rare-path variant scale (`fVar85*8.0`) |
| `DAT_180513240` | `0.15f` (f64) | noise coord scale |
| `DAT_1804ff050` | `0.01f` (f64) | noise coord scale |
| `DAT_1804ff0d8` | `0.1f` (f64) | noise coord scale |
| `DAT_180501b68` | `0.05f` (f64) | noise coord scale |
| `DAT_1805132f0` | `23123.0` | noise offset |
| `DAT_180501ee8` | `3.0` | noise coord scale |
| `DAT_1805132f8` | `70832.0` | noise offset |
| `DAT_180513300` | `2009393.0` | noise offset |
| `DAT_180513308` | `78743.0` | noise offset |
| `DAT_180513310` | `8213.0` | noise offset |
| `DAT_180513318` | `487202.0` | noise offset |
| `DAT_180513328` | `10010020.0` | noise offset |
| `DAT_180513330` | `677637.0` | noise offset |
| `DAT_1805132b8` | `100000.0f` | distance clamp |
| `DAT_1805132bc` | `0.7225f` (=0.85²) | halo exclusion radius |
| salts | `0xc4dffe0a`, `0x1acd3def`, `0x7ee1e9c0`, `0x2e13c79b` | see spec §3 |

---

## 2. TARGET 2 — `FUN_180255be0` validity helper (13921 B) — FULLY DECODED

Signature: `undefined4 FUN_180255be0(int param_1,int param_2,longlong param_3)` —
`FUN_180255be0.condensed.c:3`. Called by the ordinary-structure sizer `FUN_18024f9b0` as
`FUN_180255be0(originX,originZ,record)`.

### 2.1 Algorithm

It answers: **"is the 21×21 block whose top-left is `(x-1, z-1)` flat and empty enough for a
building?"**

- Row offsets are precomputed as 21 constants: `uVar104 = (z*0x40 - 0x40) & 0xfc0` (row z-1) up to
  `uVar92 = (z*0x40 + 0x500) & 0xfc0` (row z+20): `FUN_180255be0.condensed.c:155-176`.
- Column range: `uVar100 = param_1 - 1` (`:177`), loop `while (param_1 + 0x15U != uVar101)` — i.e.
  x from `x-1` to `x+20` inclusive, 21 columns (`:2036-2037`).
- Wrap guard: if `((char)param_1 + 0x14U & 0x3f) < ((char)param_1 - 1U & 0x3f)` the window wraps
  the 64-cell edge; the SIMD branch is skipped and only the scalar tail runs (`:178-183`).
- Two accumulators over the 441 cells: **max LEVEL**, **min LEVEL** (`uVar91`, `uVar93`, init
  `100000`/`0` in the wrap case, else seeded from `DAT_1805134ac` = 100000 for max-init via
  `vpminud`) and **Σ TYPE byte (`+0x12`)** (`uVar108`).

The verdict (`FUN_180255be0.condensed.c:2038`):
```
return CONCAT31((int3)(uVar91 - uVar93 >> 8),uVar91 - uVar93 < 0x29 && uVar108 < 0x974);
```
i.e. `valid = (maxLEVEL - minLEVEL < 41) && (Σ TYPE < 2420)`.

`Σ TYPE < 2420` over 441 cells means an **average TYPE byte < 5.48**; since TYPE is the terrain
class-ish byte written by `FUN_1801b3ae0`/relaxation (values 1..4 typical, higher = rougher), this
rejects steep or cluttered ground. This corrects the prior doc, which described
`FUN_18024f9b0`'s scan as a "21×21 window … EVERY cell's LEVEL must be >= 0x1fd"; that
`>= 0x1fd` test lives inside `FUN_18024f9b0` itself, and `FUN_180255be0` adds an independent
flatness+emptiness check on top.

### 2.2 Constants

| VA | value | role |
|---|---|---|
| `DAT_1805134ac` | `100000` (u32) | LEVEL max-accumulator seed |

---

## 3. TARGET 5 — room-discovery / geometry cluster under finalizer `FUN_180236130`

### 3.0 Sub-cluster map (who calls whom, verified from the 0.2.5 decompiles)

```
FUN_180236130 (finalizer)
 ├─ FUN_18023bfa0  town/settlement PLANNER ──► FUN_18023f690 (kind dispatcher), FUN_18023f820 (×9), FUN_18024c2a0
 │                                            ├─► FUN_18023cac0 (kind 0x20) ─► 24c420,24c690,24cb40,24a530,23bd30,24d3b0
 │                                            ├─► FUN_18023dc10 (kinds 0x21/0x22) ─► 24c420,24c690,24db00,24cb40,24d3b0
 │                                            ├─► FUN_180243760 (kinds 0xb/0xc) ─► (leaf)
 │                                            ├─► FUN_180249370 (kinds 0x14..0x18) ─► 24a530
 │                                            └─► FUN_1802446c0 (kind 0xe) ─► (leaf)
 ├─ FUN_18023e950  small-room stamper ─► 24a530, 24df50 ─► 24e960 ─► 24ef60 ─► _hypotf   (caller NOT among the decompiled set)
 └─ FUN_18023f820  prop-row stamper ─► 24a530   (called ×9 from FUN_18023bfa0, :232..:348)
```
Evidence: `FUN_18023f690.condensed.c:12` is a `switch(param_1)` whose cases call only the
functions listed under it (grep of the file finds no `FUN_18023e950`/`FUN_18023f820` call).
`FUN_18023bfa0.condensed.c:232` `cVar2 = FUN_18023f820(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);`
(repeated at `:247,:261,:276,:290,:305,:320,:335,:348`). No decompiled function calls
`FUN_18023e950` — its caller is still unidentified (see Honest gaps).

Roles: `FUN_18023f690` = **room-kind dispatcher**; `23cac0`/`23dc10` = **rectangular-room
footprint stampers**; `2446c0`/`249370`/`243760` = **fixed-polyomino stampers**; `23e950` +
`24df50` + `24e960` + `24ef60` = **"is this spot flat/special enough" site-validation chain**;
`24c420`/`24c690`/`24cb40`/`24d3b0`/`24db00` = **door-placement + corridor-carving primitives**;
`23edb0` = **wall-segment tracer** (doorway optimizer input); `268960` = **single-cell
occupancy stamp primitive**.

### 3.1 `FUN_18023f690` (390 B) — room-kind dispatcher

`undefined8 FUN_18023f690(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4, undefined4 param_5)` (`FUN_18023f690.condensed.c:3-5`). A pure `switch(param_1)`:

```
case 7: FUN_180240020   case 8: FUN_180241470   case 9: FUN_180242e00   case 0xa: FUN_180243270
case 0xb/0xc: FUN_180243760(...,uVar2,uVar3) with (0xb,0)/(0xc,1)     (:25-31, :81)
case 0xd: FUN_1802441a0  case 0xe: FUN_1802446c0  case 0xf: FUN_180246890  case 0x10: FUN_180246cb0
case 0x11: FUN_180246ea0  case 0x12: FUN_180247680  case 0x13: FUN_180248100
case 0x14..0x18: FUN_180249370(param_2,param_3,param_4,param_5,param_1)   (:54-60)
case 0x20: FUN_18023cac0   case 0x21/0x22: FUN_18023dc10(..., 0/1)   case 0x23: FUN_180245be0
case 0x24: FUN_1802472a0   default: return 0
```
`FUN_18023f690.condensed.c:12` `switch(param_1) {`; `:64` `uVar1 = FUN_18023cac0(param_2,param_3,param_4);`.

### 3.2 `FUN_18023cac0` (4378 B) — rectangular-room stamper (kind 0x20)

`undefined4 FUN_18023cac0(int param_1,int param_2,longlong param_3,undefined8 param_4)` (`:6`).
- Gate on area class: `(class<10 && (0x335>>class &1)) || (class-0xf)<5` (`:71`).
- Size roll: `mixGR(param_4 + 0x504c414e) % 5`; if `<2` a 4-lane SIMD mixGR yields `(w,h)`
  packed in `local_d0`, else `local_d0 = DAT_180513390` ×2 = **(7,7)** (`:72-123`).
- Up to 128 attempts (`iVar26 != 0x80`), each picks top-left
  `x = mix3((i*0x4f+seed)*0x165667b1 + px*0x27d4eb2f) % (0x3a - w)`,
  `z = mix3((i*0x61+seed)*0x165667b1 + pz*0x27d4eb2f) % (0x3a - h)` (`:136-146`).
- Validate the `(w+2)×(h+2)` clearance box: every cell must have `+0x1b==0`, `+0x0d` tag not in
  the blocked set, `+0x0f==0`, `+0x12==0`(via `puVar2[9]`), `+0x16==0`(`puVar2[10]`), `+0x17==0`,
  TYPE `puVar2[6] < 5`; and `maxLEVEL-minLEVEL < 0x13(19)` and `minLEVEL > 0x1fe(510)`
  (`:157-178`).
- **Door placement** via `FUN_18024c420` (§3.9), then stamp: per interior cell `LEVEL` is re-based
  to the room's base level (`*puVar2 = iVar17 + uVar10`, `+0x0c/+0x0d/+0x0e`-ish bytes zeroed
  at `puVar2+6,+7,+4`) and on wall cells `+0x15 = 0x20`, `+0x0c = local_78` (lane/orientation),
  `+0x0d = 1` (`:293-315`).
- **Door cells**: `+0x1a = 0`, `+0x1d = 1|2` (door side), `+0x13 = bVar8` (door kind), `+8..+9 =
  LEVEL` (`:322-349`).
- Then `FUN_18024cb40` carves the corridor (`:351`), up to 2 wall cells get `+0x14 |= 4` (`:372-374`),
  and with 65% probability (`mixGR(seed+0x25)%100 <= 0x22`) a **courtyard feature** is added via
  `FUN_18023bd30` (`:411-413`, `:645`) with `puVar2[7] = 0x1500; puVar2[4] = 0x800;` (`:646-647`).
- Finally `FUN_18024d3b0` (`:665`).

### 3.3 `FUN_18023dc10` (3344 B) — rectangular-room stamper (kinds 0x21/0x22)

`undefined4 FUN_18023dc10(undefined8 param_1,int param_2,longlong param_3,int param_4,byte param_5)` (`:6`).
Same skeleton as `23cac0` with different class gate `(class<0xc && (0xb3d>>class&1)) || (class-0xf)<5`
(`:71-72`), same size roll `%5`, default (7,7) (`DAT_180513390`), same 128 attempts, same
clearance test (`:141-182`). Differences: wall cells get `+0x15 = 0x21` (param_5==0) or `0x22`
(param_5!=0) (`:311`,`:323`); door cells `+0x17 |= 0x10` and `+0x13 = local_f8` (`:374-376`);
and an extra **"secret room" roll**: when the first size roll is 0 (`local_90==0`) and
`mixGR(seed+0x434f5552)&1 == 0`, a cell is stamped with `+0x14/+0x15 = 0x1a00` (kind 0x1a), `+0x0e = 0`,
`LEVEL+1`, `+0x0f = 0x0d | 0x08*bit`, `+0x11 = cVar8+1`, `+0x16 = (2<<bit)-1`, `+0x17 = 6±` (`:424-451`).
Then `FUN_18024cb40` + `FUN_18024d3b0` (`:456-457`).

The four ASCII-looking salts `0x504c414e` ('PLAN'), `0x5455524e` ('TURN'), `0x434f5552` ('COUR'),
`0x544f5758` ('TOWX'), `0x544f5759` ('TOWY'), `0x464c4f52` ('FLOR') are literal `mixGR` seeds
(`:73`,`:130`,`:425`,`:427`,`:430`,`:435`).

### 3.4 `FUN_1802446c0` (5394 B) — fixed-polyomino stamper (kind 0xe)

`undefined8 FUN_1802446c0(int param_1,int param_2,longlong param_3,int param_4)` (`:3`). Up to
128 attempts; top-left `x = mix3(seed..) % 0x3a`, `z = mix3(..) % 0x3a + 3` (`:64-69`). A
deeply nested **~20-cell clear-check** (every cell `+0x1b==0`, `+0x0d` not blocked, `+0x0f==0`,
`+0x12==0`; `:72-311`) gates the stamp. Per cell: `+8/+0x14/+0x18/+0x0e` zeroed, `+0x1a &= 0xc0`,
`+0x1b = 0xe`, `+0x1c = (uVar26&7 | (mix>>16^mix)&0xc0) + (uVar39&7)*8` (`:324-342`). Returns 0
after all attempts fail (`:941-942`).

### 3.5 `FUN_180249370` (4514 B) — L/cross-shaped fixed-footprint stamper (kinds 0x14..0x18)

`undefined8 FUN_180249370(int param_1,int param_2,longlong param_3,undefined8 param_4,char param_5)` (`:3`).
Two shapes selected by `param_5`: `0x17` = a 4×2-plus-tail 10-cell shape validated cell-by-cell
(`:60-167`), else a 2×3 block via `FUN_18024a530` (`:169`). Per cell: `+8/+0x14/+0x18/+0x0e`
zeroed, `+0x1a &= 0xc0`, `+0x1b = 0x17` (or `param_5`), `+0x1c = variant`; LEVEL/TYPE copied
from the anchor (`:304-332`). Decorative props: 8 cells get `+0x14 = 8` and `+0x0e =
(mixGR(seed+k)%5)+6` with k = 0x00,0x65,0xca,0x12f,0x194,0x1f9,0x25e,0x2c3 (kinds 6..10)
(`:333-385`), `+0x11 = cVar24` (`+0x17`).

### 3.6 `FUN_180243760` (2558 B) — "lowest-hash valid cell" finder (kinds 0xb/0xc)

`undefined8 FUN_180243760(uint param_1,int param_2,longlong param_3,int param_4,undefined1 param_5,char param_6)` (`:5-6`).
- If `param_6 != 0`, a 4-lane SIMD `mix3`-and-`%3` gate can early-return 0 (`:51-78`).
- Scans a **60×60 interior** (`lVar23 = 2..0x3d`, `lVar16 = 0xc4b..0x1744b` step `0x600` = 60
  rows × 60 cols) for cells with `+0x12 TYPE == 1` and `+0x1b == 0` (`:98`), keeping the cell with
  the **smallest** `mix3(px*0x165667b1 + z*0x27d4eb2f + salt)` (`:102-106`). When `param_6!=0`
  the key is a squared distance to two hash-derived anchor points instead
  (`uVar4 = iVar18*iVar18 + iVar6*iVar6`, `:157`).
- Then it **flood-grows a connected cluster of up to 5 cells** from the seed (neighbour test:
  within 2 cells of the seed, `TYPE==1`, `+0x15==0`, `+0x0d` not blocked; `:194-443`) and stamps
  each: `+8..+9 = 0`, `+0xb = 0`, `+2..+5 = 0`, `+0x0e = 0`, `+0x14 &= 0xc0`, `+0x15 = param_5`,
  `+0x16 = (x&7) + (z&7)*8 | (hash&0xc0)` (`:448-458`). Returns 1 (`:461`).

### 3.7 `FUN_18023bfa0` (2846 B) — town/settlement planner

`void FUN_18023bfa0(uint param_1,ulonglong param_2,longlong param_3)` (`:3`). Skips class 0x0d
(`:33`). Picks a target count `uVar16 = 2 - (roll<0x50)` → 1 or 2 (`:45-46`); a per-tile roll
`mix3(hsalt+0xa12979c4)%100` gates the whole pass (`>0x13`). Loops up to 256 attempts; each rolls
a **kind** from `mix3(..+0x7be09570)%100` into a bucket 7..0xe (`:62-74`), dispatches through
`FUN_18023f690` with a seed `mix3(uVar24)` (`:90-92`), and tracks a "used kinds" bitmask `uVar22`
so a kind is only tried once (`:77`). Kind 0xe additionally requires a 35% roll (`:79`), kind 9 a
65% roll (`:86`). After the loop, if fewer than `uVar16` rooms were placed it retries kinds 0x12
and 0x13 (`:112-124`), then calls `FUN_18024c2a0(px,pz,'SONC')` and does a whole-grid scan
(`lVar5 = 0xc3..0x180c3` step `0xc0`) that **returns early if any cell's `+0x1b`-relative byte
is in {1,5,6}** (`:132-167`). Then a "special building" kind is rolled (`cVar2 ∈ {0x24, 0x06, 0x11,
0x14..0x18, 0x0f}`; `:168-197`) and matched against `DAT_18051048c` / `DAT_1805104c4`.

### 3.8 `FUN_18023e950` (1109 B) — small 2×4-room stamper (kind 0xc)

`undefined8 FUN_18023e950(int param_1,int param_2,longlong param_3)` (`:3`). Gate class != 0x0d;
35% roll (`mix3(hsalt+0x5e9ee855)%100 < 0x23`); 192 attempts; anchor from two mix3 rolls `%0x1f`
`+1` into cell coords (`:39-49`). Validity chain `FUN_18024a530 && FUN_18024df50` (`:50-51`). On
success zeroes an **8-cell ring** (`uVar11, uVar14, uVar8, uVar13` and the 4 orthogonal neighbours,
each with `+8/+0xe/+0x14/+0x18 = 0`, LEVEL/TYPE copied from the anchor, `+0x1b/+0x1c = 0`)
(`:64-132`), then writes `+0x14 = 0xc`, `+0x11 = cVar3+1` (door kind) and returns 1 (`:137-139`).

### 3.9 Door/corridor primitives

**`FUN_18024c420` (599 B) — door-position picker.** `void FUN_18024c420(uint *param_1,int param_2,int param_3,longlong param_4,longlong param_5,uint *param_6)` (`:3-4`). For each of the 4
sides (`lVar16 = 0..3`, table `DAT_1805104c7 = {1,2,4,8}`), scans the whole room rect for the
interior cell whose `FUN_18024c690` wall-code equals that side's bit (`:44-45`), and keeps the one
minimising `|x-cx| + |z-cz|` distance-to-centre (`:79-86`); writes `param_4[i] = param_2+x`,
`param_5[i] = param_3+z`. If none found, clears the side's bit in `*param_6` (`:96-99`).

**`FUN_18024c690` (1192 B) — wall-code classifier.** Returns 0 for interior, else a code 2..10
(`bVar4 = 2 / uVar5 = 10` etc.). It applies the shape's orientation (`param_1[2]` = rot 0..3,
`param_1[3]` = quarter-turns) via the `(x,y) -> (6-y, x)` rotation loop (`:40-47`), then tests
border conditions per rotation (`:49-66`).

**`FUN_18024cb40` (2143 B) — corridor carver (BFS).** `void FUN_18024cb40(longlong param_1,uint *param_2,uint param_3,uint param_4,int *param_5,int *param_6,uint param_7,undefined1 param_8)` (`:3-4`). Builds a BFS parent map `local_1d8` over the room rect from the cell nearest
`(3,3)` (`:52-112`), then for each door side bit in `param_7` walks the parent chain from that
door's cell and writes `param_8` into record `+0x13` along the path (`:307-360`, e.g.
`:312-315` `*(undefined1 *)(param_1 + 0x13 + ... ) = param_8;`).

**`FUN_18024d3b0` (1865 B) — randomized corridor carver.** `void FUN_18024d3b0(longlong param_1,int param_2,int param_3,int *param_4,int *param_5,uint param_6,int param_7)` (`:6-7`). 71% gate:
`mixGR(param_7 + 0x2f) % 100 <= 0x2c` else return (`:38-42`). BFS with depth byte `local_9048`
capped at `0x18` (24) (`:83`), neighbour order shuffled per cell by `mixGR(cell + param_7) & 3`
(`:86-90`), LEVEL delta `< 5` between consecutive cells (`:112`), and when a cell with
`+0x0d & 0xfe == 2` (a wall ring) is reached at distance `> 3` from the door (`:115-125`), the
path is traced back and each cell gets `+0x0d = 2` (unless already ring-tagged), `+0x0e = 0`,
`+8 = 0` (`:127-140`).

**`FUN_18024db00` (1089 B) — 4-bit edge-openness mask.** Returns a packed `(uVar5 << 8) | bVar4 | !bVar12 | bVar11 | bVar10` where bits `2,4,8` are "this side's neighbour is a wall" and
`uVar5` (high byte) is an XOR-fold of the edge index (`:224`). It is the leaf `FUN_18024c690`
calls first (`FUN_18024c690.condensed.c:68`).

### 3.10 `FUN_18023f820` (2024 B) — 3-cell prop-row stamper

`undefined8 FUN_18023f820(int param_1,int param_2,longlong param_3,int param_4)` (`:3`). Gate
class != 0x0d; 96 attempts (`iVar7 = 0x60`); anchor via two mix3 rolls `%0x1f`; validity
`FUN_18024a530(param_3, px*0x40+1+uVar17)` (`:41`). Stamps **3 rows × 2-3 cells**: each cell gets
`+8/+0xe/+0x14/+0x18 = 0`, LEVEL/TYPE copied from the anchor, `+0x1b = 6`, `+0x1c = bVar9` (a
hash-derived variant with bits `&0xc0 | &7 | (&7)*8`) (`:55-134`). Then for each of 3 rows, a
25%-per-cell roll (`mixGR(..) & 3 == 0`, `:157`,`:249`) places a prop with kind
`+0x0e/+0x0f = 0x11/0x12/0x13/0x14` (via `psVar1[7] = 0x1200` etc., `:162-178`) and a second
roll `%3` adds a sub-variant `0x114/0x13/0x11` (`:196-205`). Returns 1 (`:281`).

### 3.11 `FUN_18023edb0` (2233 B) — wall-segment tracer (the "boundary scanner")

`void FUN_18023edb0(undefined1 *param_1,longlong param_2,int param_3,uint param_4,char param_5,int param_6)` (`:3-4`). Not a 25 KB function in 0.2.5 — it is its own 2233-byte function.
For each of up to **19 rows** (`iVar12 != 0x13`, `:166`,`:322`) along direction `param_6` (±1),
it probes 7 lateral offsets `{−3,−2,−1,0,+1,+2,+3}` around `param_4` and picks the **nearest
cell whose `+0x13 & 0xfe == 2`** (the wall-ring tag), scoring `|Δ|*4 + {3,2,1,0,1,2,3}`
(`:50-144`). It accumulates `local_6c` (Σx) and `local_70` (Σscore) and records the first and
last open (non-`+0x18==1`) rows. On success writes a 6-field result struct:
`*param_1 = 1; +4 = firstRow; +8 = lastRow; +0xc = Σx; +0x10 = count; +0x14 = Σscore`
(`:304-309`); on failure zeros it (`:325-328`).

### 3.12 Site-validation chain (`FUN_18024df50` → `FUN_18024e960` → `FUN_18024ef60`)

**`FUN_18024df50` (2573 B).** `undefined8 FUN_18024df50(longlong param_1,uint param_2,uint param_3)` (`:8`). Requires all 9 cells of the 3×3 around `(x,z)` to have `LEVEL > 0x1f9 (505)`
and `+0x18 != 1` (`:53-75`). Then an inlined **simplex-noise field** (`_DAT_1804ff130/140/150`,
`DAT_180501b68..b88`, scale 0.05/0.07/3984/12333, ×70) is sampled on a 13×13 lattice
(`iVar5,iVar12 = -6..6`, `:80-88`) and the result is passed to `FUN_18024e960`; if
`roundss(noise+1.5) <= DAT_18051226c (501.0)` it returns 0 (`:418-424`), else returns 1
(`:432`).

**`FUN_18024e960` (1486 B) — weighted-neighbourhood height estimator.** `void FUN_18024e960(longlong param_1,ulonglong param_2,uint param_3,float *param_4)` (`:3`). Walks a
fixed-point bounding box around the query point (`DAT_1804fede4 = 2^32`, `>>0x24` = cell units);
each cell's weight is `(area² × DAT_180501d28=1/256)² × DAT_1804fe4e4` (`:135-138`). Four
occupancy classes (`+0x18 ∈ {1,2,3,4}`) accumulate separately and, when a class covers
`> 0.5` of the weight, the estimate is biased toward that class's mean LEVEL (`:202-238`).
Calls `FUN_18024ef60` (`:215`,`:248`).

**`FUN_18024ef60` (2617 B) — nearest-wall distance metric (uses `_hypotf`).** `float FUN_18024ef60(uint param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)` (`:7`). A
double loop over `iVar17 = -1..0x10`, `iVar18 = -0x10..0x20 step 0x10` (a 17×3 lane scan) that
for each cell classed as a wall/prop (`+0x1b == 0x24` or `0x20`, with `+0x15` kind tests)
computes `_hypotf(_X, fVar27)` (`:161` etc.) and keeps the minimum distance `auVar37`; the
final value is a smoothstep blend: `(local_184 - fVar30) * max(smoothstep²) + fVar30` (`:405-408`).

---

## 4. TARGET 4 — `FUN_180268960` (2633 B) — single-cell occupancy stamp primitive

`void FUN_180268960(longlong *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7)` (`FUN_180268960.condensed.c:3-4`).

Called once by the giant edge-walker `FUN_18025a810` as its only genuine external callee. It
writes **two fields of one record** at a cell mapped through the shape's orientation:
```
pbVar1 = (byte *)(lVar4 + 0x16 + uVar9 * 0x18);  *pbVar1 = *pbVar1 | bVar11;        // +0x16 |= 1<<lane
*(ushort *)(lVar4 + 10 + uVar9 * 0x18) = *(ushort *)(lVar4 + 10 + uVar9 * 0x18) & uVar12 | uVar14;  // +0xa nibble
```
(`:88-92`). `bVar11 = 1 << (param_4 & 0x1f)` (`:50`), `uVar14 = param_7 << (2*param_4)` and
`uVar12 = ~(0xf << (2*param_4))` (`:52-57`). The cell is chosen by rotation `param_1[1] ∈
{1,2,3,else}` and the two mirror flags `+0xc`/`+0xd` (`:62-85`), with anchor `param_1[3]-1` and
size `param_1[2]`/`+0x14`. The function is a 2-cell × 2-cell stamp (the body repeats the same
write at `(param_3, uVar7)`, `(param_3+1, uVar7)`, `(param_3, uVar7+1)`, `(param_3+1, uVar7+1)`).
Seed: `(param_4*0x27d4eb2f + param_5)*0x165667b1 + param_6*0x40a0847f + 0x8a6f93d4`, then
`mix3`, then a `mixGR` with golden-ratio salts `+0x9e3779b9`, `+0x85ebca6b`, `+0xc2b2ae35`,
`+0x27d4eb2f` (`:27-49`).

This confirms the call-graph doc's "`+0x16 |= 1<<lane`, `+0xa &= ~(0xf<<lane)`" pattern and
pins the exact bit math.

---

## 5. TARGET 6 — `FUN_1804e6b20` (2200 B) — zone-column tile classifier

`ushort * FUN_1804e6b20(ushort *param_1,uint param_2,uint param_3,uint param_4,float param_5,float param_6,uint *param_7)` (`FUN_1804e6b20.condensed.c:9-11`).

**It is not the "feature builder with hashed rotation" and has no kind→object dispatch.** It is a
**two-stage simplex-noise tile classifier** that fills a 0x26-ushort result record:

1. `+0x14` (ushort) = `DAT_1804fb290` (1.0) and `+0x1c = 2` (`:51-53`).
2. Stage A: `noise(z*0.01+8437, x*0.01+9843)` (`DAT_1804ff050`=0.01, `DAT_180534030`=8437,
   `DAT_18052f1a8`=9843). If `<= -0.1` (`DAT_1804fe69c`) → kind = `FUN_1804e88b0(x,z)` (a
   separate position-hash classifier). Else stage B: `noise(z*0.01+234234, x*0.01+34234)`
   (`DAT_180534038`, `DAT_180534010`) → `kind = (noise>0) ? 1 : 2`.
3. Eligibility mask `0x88f` (bits 0,1,2,3,7): kinds {0,1,2,3,7} are "land" and get `+0x1c = 6`,
   `uVar6 = 0x86`; everything else falls to the `LAB_1804e6cfe` tail (`:272`,`:278`).
4. A 0x28f5c29-threshold `mixGR` roll (≈1.5%) promotes `+0x1c` to `0x82`/`0x86` (`:285-286`),
   `*param_7 += 2` (`:288`), and `+0x12` (float) = `mixGR(seed+1) % 0x168 (360)` = a
   **hashed rotation angle** (`:291`).
5. Position fields: `+4 = x<<32 | 0x80000000`, `+8 = z<<32 | 0x80000000`, `+0xc = param_4<<32`,
   `+0x10 = 0x999a`, `+0x11 = 0x3d99` (`:292-296`).

The "hashed rotation" the brief refers to is `+0x12 = mixGR(seed+1) % 360` — a **rotation angle
in degrees**, not an object-kind dispatch. The only kind→anything mapping is the `0x88f` bitmask.

---

## 5b. TARGET 7 — `FUN_180259250` (3478 B) — settlement/ruin site selector

Entry `0x180259250`, 3478 B (the brief's 19.9 KB figure is the decompiled-text size; the
function is 3478 machine bytes). Existing 0.2.5 file `re\struct-decomp2\fn2\FUN_180259250.condensed.c`
(542 lines), read in full.

`void FUN_180259250(undefined1 *param_1,uint param_2,int param_3,longlong param_4)` (`:4`).

1. Seeds `uVar34 = hsalt(px,pz) - 0x7abdac` and `uVar33 = mix3(uVar34)` (`:76-78`).
2. A 4-lane SIMD mix3 over the 4 salts at `DAT_180502280` (`{0x52e81374, 0xf935f0a2, 0, 0}`)
   gives an origin candidate `auVar45 = (hash % 0x3c) + (px<<6) + 2` (`:81-116`), clamped
   with `vpminud` against 62 and OR'd with `DAT_1804fb808` (=32) (`:123-135`).
3. Loops the 16 anchors of `DAT_1805023d0` = a **4×4 grid of (dx,dz) ∈ {4,18,32,46}²**
   (`:154-156`, `bVar3 = (&DAT_1805023d0)[lVar32*2]; bVar4 = (&DAT_1805023d1)[lVar32*2];`), calling
   `FUN_18025a430(rec, dx, dz)` as a per-anchor validity test (`:156`).
4. For each valid anchor it computes the LEVEL range over a **15×16-cell block** (`iVar12 !=
   0xf`, 16 lanes; `:179-334`), clips the range to `0xff` (`:336-338`), then tries 4
   orientations (`uVar21 = 0..3`; `:341-539`). Each orientation walks a wall line and, if the
   cells are clear (`+0x14 != 0xc`, `+0x17 == 0`, `+0x0d` not blocked, LEVEL sum `> 0x1f7`),
   reaches `LAB_180259ded` (`:490`).
5. Score = `(edgeLevel - mean*225)*225 | (range << 16) | ((edgeLevel-20) << 32)` (`:505-517`);
   the best (lowest) score wins and the result record is written: `+8 = local_15c`,
   `+0xc = local_160`, `+0x10 = local_154`, `+0x11 = local_150`, `+0x12 = uVar34`, `+0 = uVar14(=1)`,
   `+4 = local_158` (`:480-487`).

---

## 6. BONUS — `FUN_1804a1ce0` (57839 B) — the area generator / bridge-caller

Signature: `undefined4 FUN_1804a1ce0(longlong param_1,longlong param_2,uint param_3,ulonglong param_4,uint param_5,double *param_6)` (`FUN_1804a1ce0.condensed.c:7-9`). 9016 decompiled
lines.

**Plain-English role:** it is the **per-area terrain+structure generator** ("generate this
64×64 area of the world now"). Evidence chain, all at the function's tail:

- `:8259` `FUN_180114f70(local_110,local_140,&local_430);` — seeds the record's base tile.
- `:8264-8303` build the **296-byte `ctx`** (header `local_670/local_66c`, 9 neighbour slots at
  0x20-byte stride = `local_65c…local_554`) with 9 `FUN_180114f70` calls (the other 3 scattered
  calls are at `:918`, `:1221`, `:8259`) = 12 total, matching the byte-scan.
- `:8306` `FUN_18022f2d0(&local_670,local_110,local_140,&uStack_18678,in_stack_fffffffffffe7958);`
  — the POI placer (§1), `mode` = a spilled boolean (`& 0xffffffffffffff00`, `:8305`).
- `:8307` `FUN_180236130(local_110,local_140,&uStack_18678,0);` — the finalizer (rooms).
- `:8311-8329` then **flattens the finished 64×64×0x18 record array into a compact per-cell
  layout**: loops `lVar61 = 0..0xc000 step 0x300` (64 rows), copying per cell a u16 from the
  record's `+6` and 7 more bytes from `+0x0c..` (`:8314-8325`).
- The **two `FUN_18022f120` calls** are `:8711`
  `FUN_18022f120((ulonglong)pdVar69 & 0xffffffff,local_140,pdVar62 + 1,0);` and `:8861`
  `FUN_18022f120(local_128._0_8_,local_188._0_8_,pdVar70 + 1,0);` — both pass literal mode `0`
  (the forced/no-POI path), both on sub-areas (`pdVar62 + 1`, `pdVar70 + 1`).
- The `0x3018`-stride structure (`local_278 + n*0x3018 + 0x3002..0x3005`) is a **separate,
  pre-existing per-area table that this function reads and patches** (`:3863-3933`, `:8462-8492`,
  `:8665`), not the destination of the record flattening above.

So the bridge role is confirmed exactly as the byte-scan predicted: 1 `FUN_18022f2d0`, 1
`FUN_180236130`, 12 `FUN_180114f70`, 2 `FUN_18022f120` — the heaviest user of the Instance-B
pipeline.

---

## 7. Honest gaps

- `FUN_1804a1ce0` was characterized only at its pipeline-bridge region (`:8259-8329`, `:8711`,
  `:8861`) and by structural grep; its remaining ~9000 lines (the big per-pixel loops at `:2004`,
  the `param_5 < 0x11`/`< 0x10` dispatch at `:1415`,`:1991`) were **not** read line-by-line. Its
  "area generator" role is inferred from the bridge calls and the record flattening, which is
  strong but not exhaustive. The destination structure of the `:8311-8329` copy (`pdVar70 +
  local_270`) was not identified.
- **The caller of `FUN_18023e950` was not found** — none of the 23 functions decompiled here
  calls it, so its place in the cluster (and whether `FUN_180236130` calls it directly) is
  unverified.
- `FUN_1802446c0`'s exact 20-cell footprint shape is documented as a set of relative offsets
  derived from the nested clear-check, but the **cell-by-cell list was not transcribed**; its
  "~20 cells" count is read from the nesting depth, not counted.
- `FUN_180259250`'s scoring formula (`(edgeLevel - mean*225)*225 | …`) is transcribed from
  `:505-517`; the geometric meaning of the 225× factor and the exact orientation-walk are
  **plausible but not geometrically decoded**.
- `FUN_18024df50`/`24e960`/`24ef60`'s simplex/noise constants (`DAT_180501b68..b88`,
  `DAT_1804ff130..160`) were read from `.rdata` but the **gradient table origin** is the same
  `DAT_18059bb38` family as `FUN_1800e2850` and was not independently re-derived.
- `FUN_18024c690`'s codes 2..10 were not mapped to named wall sides; codes were transcribed as
  values only.
- `FUN_18023bfa0`'s `DAT_18051048c`/`DAT_1805104c4` tables: `DAT_1805104c4 = {0x0f,0x10,0x12}` was
  read from `.rdata`; `DAT_18051048c` was read as bytes `06 11 0f 14 15 16 17 18` and the search
  loop `while (*pcVar6 != cVar7)` (`:219`) scans it as a byte table — its full length/terminator
  was not determined.
- `FUN_18024c420` writes `param_4[i] = param_2 + x` — the argument order `(param_2,param_3)` is
  the room's local origin, confirmed by `FUN_18023cac0:222` `FUN_18024c420(&local_d0,iVar21 + 3U,iVar18,local_88,local_98,&local_bc);`.
- The brief's target-3 note ("0x18023edb0 resolves to FUN_18023df70, 25,817 B") is **false for
  0.2.5**; `FUN_18023df70` is a real 25,817-byte function but it is a different function, and I
  did not decompile it (out of scope after the correction).

---

## 8. Corrections to existing docs

1. **The `decompile-safe.ps1` wrapper and `cwo-v1143` project are 0.2.1.** All 21 blocks from my
   first three batches were discarded (never cited) and every target re-done from `cwo025`. The
   brief's premise that `0x18023edb0` "resolves to `FUN_18023df70` (25,817 B)" is a 0.2.1
   artifact: in 0.2.5 `FUN_18023edb0` is its own 2233-byte exact-entry function. Any doc that
   cites `FUN_18023df70` as the "boundary scanner" should be corrected.
2. **`cwo-tgen-call-graph-closure-2026-12-01.md` Part 5** lists `FUN_18023edb0` as "boundary
   scanner, not yet read" and `FUN_180255be0` as "not read". Both are now read (§2, §3.11). It
   also gives `FUN_180259250` as "(19.9KB decompile text)" — the function is **3478 machine
   bytes**; the 19.9 KB is text, the same text-vs-bytes unit confusion that doc itself warns
   about in Part 1.
3. **`cwo-tgen-poiplacer-spec.md` §2.2/§3.8** describes `+0x14` as "BUILDING/FEATURE KIND — the
   headline output" written by `FUN_18022f2d0`, and `+0x0e` as the variant byte. Confirmed. It
   does **not** state that the placer never writes `+0x1b/+0x1c/+0x1d`; this report adds that the
   placer is a pure per-cell lottery with **no footprint rectangle** — the footprint is decided
   by the room stampers (§3), which read `+0x14` via `FUN_18023f690`.
4. **`FUN_18024f9b0`'s "21×21 window … EVERY cell's LEVEL must be >= 0x1fd"** (call-graph doc
   Part 2) is `FUN_18024f9b0`'s own test; the *additional* validity helper `FUN_180255be0`
   checks `(maxLEVEL-minLEVEL < 41) && (Σ TYPE < 2420)` over the same 21×21 window — a
   flatness+emptiness check the prior doc did not know about.
5. **`FUN_1804e6b20`** is not a "feature builder with hashed rotation" — it is a two-stage
   simplex-noise tile classifier whose only "rotation" is `+0x12 = mixGR(seed+1) % 360` degrees.
   Its kind→object dispatch is simply the `0x88f` land-mask; Stage 14's "internal tile-kind
   assignment has not been decompiled far enough" is now resolved to that bitmask plus the
   `FUN_1804e88b0` fallback for `noise <= -0.1`.
6. **`FUN_18024df50.condensed.c` already existed** from another session's run; my extract
   overwrote it with the identical 0.2.5 function (only header lines differ).
7. **`cwo-tgen-call-graph-closure-2026-12-01.md` Part 5** presents `FUN_18023e950` and
   `FUN_18023f820` as siblings "from `FUN_180236130`". In the 0.2.5 decompiles, `FUN_18023f820`
   is called ×9 from `FUN_18023bfa0` (not from the dispatcher), and `FUN_18023e950`'s caller was
   not found in the decompiled set (§7).