## Room/POI-kind construction family — 21 addresses, independently re-decompiled from real 0.2.5 binary (2026-12-02)

Independent decompile of the 21 "individual POI-kind room layout" addresses named in
`CWO-BUILD/tools/recover_omega_rooms.py`'s `ADDITIONAL` dict (site07…site36, squareKeep/largeTower/
smallTower/singleHouse, makePlan36/applyPlan36/cellPlan36, constructFamily, smallCluster, freeSquare),
run fresh against the real 0.2.5 `cubeworld-avx2.dll` via the `cwo-v1143` Ghidra project. This is a
**documentation** pass, not a line-match against hand-written C++ — for this function family
cubeworld3 only has machine-generated VM op sequences (`OmegaTempleStrokes.inc`, 3.3 MB, not read in
full), not portable source. Everything below is read directly from my own fresh decompile; the
`.inc` file and `OmegaTempleRooms.cpp` are used only as a naming/vocabulary cross-check, explicitly
labelled whenever used that way.

**Command** (single invocation, all 21 addresses, `-analysisTimeoutPerFile 300`, wrapped in a
5-attempt lock-retry loop per the task's instructions):
```
& "C:\Tools\ghidra_11.4.3_PUBLIC\support\analyzeHeadless.bat" "C:\Users\User\Desktop\EXPERIMENTS\CWO\re" cwo-v1143 -process -noanalysis -scriptPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\re" -postScript DecompTargets.java 0x180364CD0 0x180366120 0x180367AB0 0x180367F20 0x180368410 0x180368E50 0x180369370 0x18036C330 0x18036CDB0 0x18036E020 0x18036BF50 0x18036A890 0x18036B540 0x18036B960 0x18036BB50 0x18036F4C0 0x18036FC80 0x180370460 0x180364340 0x1803644D0 0x18036F1E0 -analysisTimeoutPerFile 300
```
Attempt 1 hit `LockException: Unable to lock project!` (a sibling task touching the same project
concurrently); the retry loop slept ~29s and attempt 2 succeeded with exit code 0, **no per-address
timeout needed** — every address resolved to **its own function entry point** (no
`getFunctionContaining` redirect), with sizes 390 B (constructFamily) to 6536 B (site08). All 21
condensed files are saved at `re/decomp/FUN_<addr>.condensed.c`, matching the format of the existing
`FUN_1801b3ae0.condensed.c` example; none pre-existed, so none were skipped.

| # | Label (recovery name) | Address | Resolved entry | Size | Saved as |
|---|---|---|---|---|---|
| 1 | site07 | `0x180364cd0` | `FUN_180364cd0` | 5186 B | `re/decomp/FUN_180364cd0.condensed.c` |
| 2 | site08 | `0x180366120` | `FUN_180366120` | 6536 B | `re/decomp/FUN_180366120.condensed.c` |
| 3 | site09 | `0x180367ab0` | `FUN_180367ab0` | 1113 B | `re/decomp/FUN_180367ab0.condensed.c` |
| 4 | site10 | `0x180367f20` | `FUN_180367f20` | 1242 B | `re/decomp/FUN_180367f20.condensed.c` |
| 5 | site11or12 | `0x180368410` | `FUN_180368410` | 2558 B | `re/decomp/FUN_180368410.condensed.c` |
| 6 | site13 | `0x180368e50` | `FUN_180368e50` | 1289 B | `re/decomp/FUN_180368e50.condensed.c` |
| 7 | site14 | `0x180369370` | `FUN_180369370` | 5394 B | `re/decomp/FUN_180369370.condensed.c` |
| 8 | site18 | `0x18036c330` | `FUN_18036c330` | 2675 B | `re/decomp/FUN_18036c330.condensed.c` |
| 9 | site19 | `0x18036cdb0` | `FUN_18036cdb0` | 4697 B | `re/decomp/FUN_18036cdb0.condensed.c` |
| 10 | site20to24 | `0x18036e020` | `FUN_18036e020` | 4514 B | `re/decomp/FUN_18036e020.condensed.c` |
| 11 | site36 | `0x18036bf50` | `FUN_18036bf50` | 974 B | `re/decomp/FUN_18036bf50.condensed.c` |
| 12 | squareKeep | `0x18036a890` | `FUN_18036a890` | 3242 B | `re/decomp/FUN_18036a890.condensed.c` |
| 13 | largeTower | `0x18036b540` | `FUN_18036b540` | 1039 B | `re/decomp/FUN_18036b540.condensed.c` |
| 14 | smallTower | `0x18036b960` | `FUN_18036b960` | 487 B | `re/decomp/FUN_18036b960.condensed.c` |
| 15 | singleHouse | `0x18036bb50` | `FUN_18036bb50` | 1024 B | `re/decomp/FUN_18036bb50.condensed.c` |
| 16 | makePlan36 | `0x18036f4c0` | `FUN_18036f4c0` | 1965 B | `re/decomp/FUN_18036f4c0.condensed.c` |
| 17 | applyPlan36 | `0x18036fc80` | `FUN_18036fc80` | 1944 B | `re/decomp/FUN_18036fc80.condensed.c` |
| 18 | cellPlan36 | `0x180370460` | `FUN_180370460` | 1650 B | `re/decomp/FUN_180370460.condensed.c` |
| 19 | constructFamily | `0x180364340` | `FUN_180364340` | 390 B | `re/decomp/FUN_180364340.condensed.c` |
| 20 | smallCluster | `0x1803644d0` | `FUN_1803644d0` | 2024 B | `re/decomp/FUN_1803644d0.condensed.c` |
| 21 | freeSquare | `0x18036f1e0` | `FUN_18036f1e0` | 735 B | `re/decomp/FUN_18036f1e0.condensed.c` |

**Headline finding, up front:** `constructFamily` (#19) decompiled to a **fully-resolved, literal
`switch(param_1)`** with Ghidra-recovered decimal/hex case numbers — not an opaque jump table. Those
case numbers are **exactly** the `PoiKind025` selector values from `cwo-tgen/docs/STRUCTURES.md` §1
(0–36), which lets every `siteNN`-style numeric label be pinned to a real named POI kind with hard
evidence rather than guesswork. See §0 below, then the per-address sections.

---

### 0. `constructFamily` — the dispatcher, and the kind-number key to everything else

`0x180364340` → `undefined8 FUN_180364340(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5)`
= `(kind, ax, ay, grid, seed)` — matches `OmegaTempleRooms.cpp:347-357`'s own `probeFamily` test
harness exactly (`k.c = kind; k.d = ax; k.r8 = ay; k.r9 = Grid;` seed at `sp+40`).

Body (full function, only 390 bytes — verbatim, this **is** the whole thing):
```c
  switch(param_1) {
  case 7:
    uVar1 = FUN_180364cd0(param_2,param_3,param_4);
    return uVar1;
  case 8:
    uVar1 = FUN_180366120(param_2,param_3,param_4);
    return uVar1;
  case 9:
    uVar1 = FUN_180367ab0(param_2,param_3,param_4);
    return uVar1;
  case 10:
    uVar1 = FUN_180367f20(param_2,param_3,param_4);
    return uVar1;
  case 0xb:
    uVar3 = 0;
    uVar2 = 0xb;
    break;
  case 0xc:
    uVar3 = 1;
    uVar2 = 0xc;
    break;
  case 0xd:
    uVar1 = FUN_180368e50(param_2,param_3,param_4);
    return uVar1;
  case 0xe:
    uVar1 = FUN_180369370(param_2,param_3,param_4);
    return uVar1;
  case 0xf:
    uVar1 = FUN_18036b540(param_2,param_3,param_4);
    return uVar1;
  case 0x10:
    uVar1 = FUN_18036b960(param_2,param_3,param_4);
    return uVar1;
  case 0x11:
    uVar1 = FUN_18036bb50(param_2,param_3,param_4);
    return uVar1;
  case 0x12:
    uVar1 = FUN_18036c330(param_2,param_3,param_4);
    return uVar1;
  case 0x13:
    uVar1 = FUN_18036cdb0(param_2,param_3,param_4);
    return uVar1;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    uVar1 = FUN_18036e020(param_2,param_3,param_4,param_5,param_1);
    return uVar1;
  default:
    return 0;
  case 0x20:
    uVar1 = FUN_180361770(param_2,param_3,param_4);
    return uVar1;
  case 0x21:
    uVar2 = 0;
    goto LAB_1803644b3;
  case 0x22:
    uVar2 = 1;
LAB_1803644b3:
    uVar1 = FUN_1803628c0(param_2,param_3,param_4,param_5,uVar2);
    return uVar1;
  case 0x23:
    uVar1 = FUN_18036a890(param_2,param_3,param_4);
    return uVar1;
  case 0x24:
    uVar1 = FUN_18036bf50(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = FUN_180368410(param_2,param_3,param_4,param_5,uVar2,uVar3);
  return uVar1;
```
A preceding bounds check (`r10 = uint8_t(kind) - 7; if (r10 >= 0x1d) return 0;`) restricts the whole
switch to `kind ∈ [7, 35]`; `0x24` (36) is reached as the last explicit case.

**Decoded against `STRUCTURES.md`'s 37-selector catalog:**

| case | kind (dec) | STRUCTURES.md name | callee | my label |
|---|---|---|---|---|
| 7 | 7 | CLEARING / FOREST CLEARING / GLADE | `FUN_180364cd0` | site07 |
| 8 | 8 | PLATEAU / HIGHLAND / HEIGHTS | `FUN_180366120` | site08 |
| 9 | 9 | ROCK / BOULDER / MONOLITH | `FUN_180367ab0` | site09 |
| 10 | 10 | RIVERBANK / RIVER SHORE / WATERSIDE | `FUN_180367f20` | site10 |
| 0xb/0xc | 11 / 12 | CURRENT / RAPIDS … **or** SPRING / SOURCE / HEADWATER | `FUN_180368410` (shared, mode flag) | site11or12 |
| 0xd | 13 | CAVE / CAVERN / GROTTO | `FUN_180368e50` | site13 |
| 0xe | 14 | TREE / GREAT TREE / ANCIENT TREE | `FUN_180369370` | site14 |
| 0xf | 15 | TOWER / GREAT TOWER / HIGH TOWER | `FUN_18036b540` | largeTower |
| 0x10 | 16 | WATCHTOWER / LOOKOUT / GUARD TOWER | `FUN_18036b960` | smallTower |
| 0x11 | 17 | CRYPT / TOMB / MAUSOLEUM | `FUN_18036bb50` | singleHouse |
| 0x12 | 18 | HILL / HEIGHT / MOUND | `FUN_18036c330` | site18 |
| 0x13 | 19 | POND / POOL / WATERHOLE | `FUN_18036cdb0` | site19 |
| 0x14–0x18 | 20–24 | RUINED CHAPEL / MAUSOLEUM(21) / OUTPOST / STONE CIRCLE / RUINED ARCHIVE | `FUN_18036e020` (shared, kind forwarded as its own `param_5`) | site20to24 |
| 0x19–0x1f | 25–31 | ROADSIDE INN, FARMSTEAD, LUMBER HUT, ROADSIDE POST, WINDMILL, DUNGEON×2 | **`default: return 0`** — not handled here | — |
| 0x20 | 32 | GRAVEYARD / CEMETERY / BURIAL GROUND | `FUN_180361770` (= already-named `courtyard`) | — |
| 0x21/0x22 | 33 / 34 | FORT / STRONGHOLD … RUINED FORT | `FUN_1803628c0` (= already-named `enclosure`, mode flag) | — |
| 0x23 | 35 | MAGE TOWER | `FUN_18036a890` | squareKeep |
| 0x24 | 36 | GNOLL SETTLEMENT | `FUN_18036bf50` | site36 |

This single switch does almost all the work the task asked for in one shot: it independently
confirms (a) every numeric `siteNN` label really is that literal kind number, straight from a
Ghidra-resolved case value, not an inference; (b) `site11or12` really is kind 11 **or** 12, sharing
one function with a mode flag — and 11 (CURRENT) and 12 (SPRING) are exactly the two kinds that share
the "water" name-grammar bank with RIVERBANK/POND in `STRUCTURES.md` §1a, so the pairing is
thematically sound, not arbitrary; (c) `site20to24` really is kinds 20–24 combined (RUINED CHAPEL,
MAUSOLEUM, OUTPOST, STONE CIRCLE, RUINED ARCHIVE — all small "ruin"-flavoured sites); (d)
`squareKeep`/`largeTower`/`smallTower`/`singleHouse` get real kind numbers (35/15/16/17) that their
descriptive (non-numeric) recovery names had obscured; (e) kinds 25–31 (the village-sub-building and
dungeon kinds) are **explicitly excluded** — they're built by the already-confirmed
`writeVillageLots`/`writeTown` and `undergroundTemple` systems instead, not this family; (f) this
family also reaches two already-named siblings outside the 21 targets, `courtyard` (0x361770, kind
32=GRAVEYARD) and `enclosure` (0x3628c0, kinds 33/34=FORT/RUINED FORT) — a courtyard/enclosure being
reused for a walled graveyard and for forts is a clean semantic fit.

Cross-reference (not primary evidence, per the task's own instruction): grepping (not reading in
full) `OmegaTempleStrokes.inc` shows the exact same call graph at the exact same addresses —
`void constructFamily(RoomContext &k) { // 0x364340` at line 22351, with
`{squareKeep(k);return;}` / `{singleHouse(k);return;}` / `{site36(k);return;}` / `{site09(k);return;}`
etc. immediately following — confirming cubeworld3's own VM-recovered body has the identical shape
(it just doesn't preserve the literal case *numbers* as directly as Ghidra's native switch does,
since the `.inc`'s switch keys on a resolved jump-table *address*, not a kind value).

---

### 1. `site07` → kind 7 = CLEARING, FOREST CLEARING, GLADE

`undefined8 FUN_180364cd0(int param_1,int param_2,longlong param_3,int param_4)` = `(ax, ay, grid, seed)`.
A `do { ... } while(--retries)` loop (128 attempts) hashes a candidate (x,y) with the canonical
finalizer (`h=(h>>13^h)*0x4bf19f61; h=h>>16^h;`), validates an ~8-cell neighborhood is free (chained
`+0x1b == 0` checks, each gated behind the previous), then on success writes the **literal kind
number** into the tile's `+0x1b` byte:
```c
                                                    *(undefined1 *)(param_3 + 0x1b + uVar31 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar31 * 0x18) =
                                                         cVar13;
```
`+0x1c` gets a second, salted-hash "variant" byte alongside the literal kind — the same
`kind@+0x1b / variant@+0x1c` pairing the prior session's finding already established for `areaPass`'s
own inline kind==5 band-stamp. No calls to other named functions were seen in this one (the
neighborhood check is inlined, unlike site09/smallCluster/singleHouse which call `freeSquare`
instead).

---

### 2. `site08` → kind 8 = PLATEAU, HIGHLAND, HEIGHTS

`undefined8 FUN_180366120(int param_1,int param_2,longlong param_3,int param_4)` — same parameter
shape and the same 128-attempt retry-hash-and-check skeleton as site07 (this is easily the largest of
the single-cell stampers, 6536 B, because its neighborhood-validity chain is deeper/wider than
site07's). Confirmed literal kind write:
```c
                                                        (param_3 + 0x1b + uVar38 * 0x18) = 8;
```
(ten separate occurrences of the literal `= 8;` write across different candidate-cell branches of the
same success path — PLATEAU apparently needs to stamp a wider flat area than CLEARING does).

---

### 3. `site09` → kind 9 = ROCK, BOULDER, MONOLITH

`void FUN_180367ab0(int param_1,int param_2,longlong param_3,int param_4)`. Opens with two
independent additive-salt hash chains (`0x2bc357c1`, `0xbeb0ec41`), **calls `freeSquare` directly**
to validate the footprint:
```c
    cVar3 = FUN_18036f1e0(param_3,iVar12 + param_1 * 0x40 + 1,iVar17 + param_2 * 0x40 + 1);
    if (cVar3 != '\0') break;
```
then on success stamps a 3-wide row of cells (`iVar6` loop, 0..2) with literal kind `9`:
```c
    *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 9;
    *(char *)(param_3 + 0x1c + uVar9 * 0x18) = cVar3;
```
plus a conditional "secondary detail" write at `+0xe` (a 35%-odds hashed sub-feature, byte `7` at
offset `+0xe` of a neighboring cell) — a small cluster-of-rocks shape (main rock + maybe a companion
rock), consistent with "ROCK, BOULDER, MONOLITH" sometimes appearing as more than one stone.

---

### 4. `site10` → kind 10 = RIVERBANK, RIVER SHORE, WATERSIDE

`undefined8 FUN_180367f20(int param_1,int param_2,longlong param_3,int param_4)`. Distinctive:
instead of a fixed local shape, it searches a **separate candidate list** (built from salts
`0x19b82269` / `0xdc5c3a1`) and then matches it against a **cardinal-offset table at
`DAT_18050fc50`** (an external small lookup array, read but not modified) to find a cluster of
cells within the same cardinal line — i.e. it is explicitly hunting for an *existing* linear/road-ish
feature to sit beside, matching "riverbank" needing to sit along a line rather than floating freely.
Confirmed literal write:
```c
      *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18) = 10;
      *(byte *)(param_3 + 0x1c + uVar14 * 0x18) =
           (char)uVar18 * '\b' + 0x10U & 0x38 |
           (byte)uVar3 & 7 | ((byte)((uint)iVar10 >> 0x10) ^ (byte)iVar10) & 0xc0;
```

---

### 5. `site11or12` → kinds 11 (CURRENT, RAPIDS, DEEP CURRENT) **or** 12 (SPRING, SOURCE, HEADWATER)

`undefined8 FUN_180368410(uint param_1,int param_2,longlong param_3,int param_4,undefined1 param_5,char param_6)`.
`param_5` is the literal kind byte forwarded by `constructFamily` (`0xb` or `0xc`); `param_6` is the
0/1 mode flag. Uses **AVX2** (`vpinsrd_avx`/`vpmulld_avx`/`vpshufd_avx`/`vpminud_avx`) to vectorize
four parallel hash lanes for a validity pre-check, then falls back to two different scalar search
loops depending on `param_6` (nearest-tile scan vs. quadrant-biased scan) to build a 2–5 cell cluster
list, de-duplicated against cells already chosen. On success it writes the **caller-supplied kind
byte**, not a hardcoded literal:
```c
        pbVar1 = (byte *)(param_3 + 0x14 + uVar7 * 0x18);
        *pbVar1 = *pbVar1 & 0xc0;
        *(undefined1 *)(param_3 + 0x15 + uVar7 * 0x18) = param_5;
        *(byte *)(param_3 + 0x16 + uVar7 * 0x18) = ...
```
**Honest caveat:** this write lands at offsets **`+0x14`/`+0x15`/`+0x16`** measured directly from the
grid base — a *different*, smaller field than the `+0x1a..+0x1c` region every other kind-dispatch
function in this set writes its kind/variant byte to (I checked the arithmetic explicitly:
largeTower/smallTower's `(param_3+6+i*0x18)+0x15` **does** reduce to the same absolute `+0x1b`, but
site11or12's write here has no `+6` added, so it really is a distinct field). I can't independently
confirm *why* from this decompile alone — a plausible but unconfirmed reading is that CURRENT/SPRING
tag a "local detail/subtype" sub-record (the same field region the already-confirmed "detail-12-pass"
at `0x363600` uses) rather than the "whole site" kind field, consistent with being smaller
water-surface decorations layered onto an existing tile rather than independent POI anchors. Flagged
as an open question rather than asserted as fact.

---

### 6. `site13` → kind 13 = CAVE, CAVERN, GROTTO

`undefined8 FUN_180368e50(int param_1,longlong param_2,longlong param_3,uint param_4)` — note the
unusual signature (`param_2` is itself a `longlong`, and the whole function is written as a
giant raw-pointer-offset chain, `pcVar19[-0x619]` etc., rather than the usual `x*0x40+y` indexing
style the other 20 functions use; this looks like a different compiler loop shape for what is
functionally the same 64×64 scan, not a different algorithm). Scans the whole grid for up to 128
loose candidate cells, then salt-picks one and stamps an 8-cell cluster:
```c
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar16 + uVar9) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar16 + uVar9) * 0x18) = cVar13;
```
`0xd` = 13 decimal = CAVE, written to 8 separate cells of the chosen cluster. Kind 13 is the one
value treated specially *everywhere* in this whole area-pass system (the already-confirmed
`primarySite`'s `kind==13` survey-skip, and `runAreaPasses`'s `header[4]==13 → finalizeArea` instead
of `areaPass`) — consistent with caves being an underground feature that doesn't need the normal
standing-surface survey the other kinds get.

---

### 7. `site14` → kind 14 = TREE, GREAT TREE, ANCIENT TREE

`undefined8 FUN_180369370(int param_1,int param_2,longlong param_3,int param_4)` — same 128-retry
hash-and-neighborhood-check skeleton as site07/site08 (this is the third- largest of the single-cell
stampers at 5394 B). Confirmed literal kind write (ten occurrences across different success-branch
copies, same pattern as site08):
```c
                                                        (param_3 + 0x1b + uVar34 * 0x18) = 0xe;
```
`0xe` = 14 = TREE.

---

### 8. `site18` → kind 18 = HILL, HEIGHT, MOUND — the one function that sculpts terrain, not just tags it

`undefined8 FUN_18036c330(int param_1,int param_2,longlong param_3,int param_4)`. This one stands
apart from the whole family: instead of only writing a flag byte onto existing terrain, it actually
**raises the ground height**, using the already-confirmed sibling `siteDistance` (`0x370ae0`, named
`siteDistance` in the recovery dict's `HOST` table) as a radial noise/distance field:
```c
            fVar24 = (float)FUN_180370ae0(iVar10,iVar11,iVar20,iVar21,uVar12);
            if (fVar24 <= fVar25) {
              uVar8 = (ulonglong)(uVar17 & 0xfc0 | uVar22);
              uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                      (int)(longlong)((fVar24 - extraout_XMM0_Da) * fVar25);
              uVar9 = (undefined1)uVar7;
              if (0xfe < uVar7) { uVar9 = 0xff; }
              *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar9;
```
i.e. for every cell inside the `siteDistance`-bounded disc it **adds** a height delta derived from the
same distance field to the tile's existing elevation byte at `+0x12`, clamped to 255 — literally
building a mound. Only after that height-sculpting pass does it stamp the kind byte:
```c
              *(undefined1 *)(param_3 + 0x1b + uVar8 * 0x18) = 0x12;
```
`0x12` = 18 = HILL. **Notable guard, independently confirming the `header[4]` area-level-kind theory
(see §summary):** the function's entry gate is
```c
  bVar5 = *(char *)(param_3 + 4) - 6;
  if ((8 < bVar5) || ((0x1c1U >> (bVar5 & 0x1f) & 1) == 0)) {
```
which, worked out bit by bit, **skips** this function whenever the area's `header[4]` ("dominant
kind already decided for this area", same byte the already-confirmed `primarySite`/`finalizeArea`
check against literal `13`) equals **7, 8, 9, 10, or 11** — i.e. CLEARING, PLATEAU, ROCK, RIVERBANK,
or CURRENT. A hill refuses to form in an area already dominated by one of the *other* natural-feature
kinds in this same family.

---

### 9. `site19` → kind 19 = POND, POOL, WATERHOLE

`ulonglong FUN_18036cdb0(int param_1,int param_2,longlong param_3,int param_4)`. Has its own
`header[4]`-based early-out:
```c
  if (*(char *)(param_3 + 4) == '\a') {
    return 0;
  }
```
— refuses to place a pond if the area's dominant kind is already **7** (CLEARING). Then runs the same
`siteDistance`-bounded disc search style as site18 (calling `FUN_180370ae0` repeatedly with small
integer offsets, comparing against a float threshold) to find and stamp an **11-cell** cluster —
noticeably wider than the single-cell stampers, consistent with a pond needing a visible body-of-water
footprint rather than one tile:
```c
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x13;
```
(`0x13` = 19 = POND, repeated 11 times for the 11 cluster cells).

---

### 10. `site20to24` → kinds 20–24 (RUINED CHAPEL, MAUSOLEUM, OUTPOST, STONE CIRCLE, RUINED ARCHIVE), parametrized

`undefined8 FUN_18036e020(int param_1,int param_2,longlong param_3,undefined8 param_4,char param_5)`
— `param_5` is literally the kind byte `constructFamily` forwards (0x14–0x18 = 20–24), and the body
contains **direct literal comparisons against it**, which is about as clean a piece of "decompile
proves the number" evidence as this task could ask for:
```c
    if (param_5 == '\x17') {
```
(`'\x17'` = 0x17 = 23 = STONE CIRCLE) branches into an entirely separate 9-cell **contiguous ring**
candidate search (deeply nested `if` chain checking all 9 positions at once) — a literal ring of
standing stones, which is exactly what a stone circle is. All stamped cells get the forwarded kind
byte:
```c
          *(undefined1 *)(param_3 + 0x1b + uVar10 * 0x18) = 0x17;
          *(undefined1 *)(param_3 + 0x1c + uVar10 * 0x18) = uVar37;
```
For the other four kinds (`param_5 != 0x17`), it instead calls `freeSquare` for an 8-cell footprint,
then further special-cases:
```c
        if (param_5 == '\x15') {
          psVar3[7] = 0x1500;
          ...
        }
        cVar30 = (param_5 == '\x16') * '\x02';
```
`'\x15'` = 21 = MAUSOLEUM gets one extra "named building" fixture tag; `'\x16'` = 22 = OUTPOST gets a
distinguishing detail-bit (`bVar7 = (param_5=='\x16')<<5 | 8`) on its secondary cells; 20 (RUINED
CHAPEL) and 24 (RUINED ARCHIVE) fall through the same code with no distinguishing bit at all —
matching `STRUCTURES.md` §1a's naming grammars, where 20 and 24 have their own distinct grammars but
no structural distinction shows up elsewhere in this family, consistent with them being the same
building shape with a different signboard/label only.

---

### 11. `site36` → kind 36 = GNOLL SETTLEMENT (dispatcher to the 36-cell plan trio)

`undefined8 FUN_18036bf50(int param_1,int param_2,longlong param_3,int param_4)`. Entry gate:
```c
  bVar2 = *(byte *)(param_3 + 4);
  if (((bVar2 < 0xc) && ((0xb3dU >> (bVar2 & 0x1f) & 1) != 0)) || ((byte)(bVar2 - 0xf) < 5)) {
```
(allows `header[4]` ∈ {0,2,3,4,6,8,9,11} or ∈ {15..19} — a much larger allow-list than site18/site19's
narrow exclusions, i.e. a gnoll settlement is compatible with most area states). Does **not** itself
write a literal `0x24`(36) kind byte — instead it generates candidate footprint corners (same
`do{...}while(iVar12!=0x80)` 128-attempt hash-and-validate skeleton as the single-cell stampers,
checking an 8×8-ish rectangle of neighboring cells for height/occupancy), and on success calls:
```c
    FUN_18036f4c0(&local_88,param_4);
    ...
    FUN_18036fc80(param_3,iVar6 + 3,iVar5 + 3,param_4, <packed orientation byte>);
    return 1;
```
i.e. **makePlan36** (build the abstract blueprint) then **applyPlan36** (stamp it into the grid) — the
literal kind byte `0x24` actually gets written *inside* `applyPlan36`, not here (see #17).

---

### 12. `squareKeep` → kind 35 = MAGE TOWER

`undefined8 FUN_18036a890(int param_1,int param_2,longlong param_3,int param_4)`. Shares its **exact**
opening hash salts with `largeTower` (both use `0xae38ba87`/`0xcfc68eb9` — see summary), then searches
for a roughly 4×4 footprint where all 15 checked neighbor cells pass the same
"`+0xd` height-class in-range, `+0xf`/`+0x12` unclaimed" gate used throughout the family, and on
success stamps all 15 with a packed 32-bit field (`0x1c00`/`0xf1c00`) plus the literal kind byte:
```c
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
```
`0x23` = 35 = MAGE TOWER. The 15-cell contiguous footprint (vs. a single cell for most of the
family) reads as a solid rectangular foundation — consistent with a tower needing a real walled base
before whatever vertical tower geometry gets placed on top by a different (non-terrain-record)
system.

---

### 13. `largeTower` → kind 15 = TOWER, GREAT TOWER, HIGH TOWER

`undefined8 FUN_18036b540(int param_1,int param_2,longlong param_3,int param_4)`. Validates a 2×2
cluster of cells (all four must pass the standard occupancy/height gate), then on success copies one
cell's existing floor/decoration data (`sVar5`,`bVar15`) onto all four and stamps:
```c
        *(undefined1 *)((longlong)psVar1 + 0x15) = 0xf;
        *(char *)(psVar1 + 0xb) = cVar6;
```
Measured against the record base (`lVar18=param_3+6`), `(param_3+6)+0x15 == param_3+0x1b`, so this
**is** the same canonical kind-byte field as everywhere else; `0xf` = 15 = TOWER. Salts:
`0xae38ba87`/`0xcfc68eb9` (identical to squareKeep — see summary).

---

### 14. `smallTower` → kind 16 = WATCHTOWER, LOOKOUT, GUARD TOWER

`undefined8 FUN_18036b960(int param_1,int param_2,longlong param_3,int param_4)`. Same shape as
largeTower but validates and stamps only a **single** cell (not a 2×2 cluster) — consistent with
"watchtower" being a smaller structure than "great tower":
```c
        *(undefined1 *)((longlong)psVar1 + 0x15) = 0x10;
```
`0x10` = 16 = WATCHTOWER, at the same real `+0x1b` field (`psVar1 = (short*)(param_3+6+i*0x18)`).
Own distinct salts (`0x4efb403b` / `-0x2b195a23`), **not** shared with largeTower/squareKeep.

---

### 15. `singleHouse` → kind 17 = CRYPT, TOMB, MAUSOLEUM

`void FUN_18036bb50(int param_1,int param_2,longlong param_3,int param_4)`. Calls `freeSquare`
directly (`FUN_18036f1e0(param_3,uVar4+param_1*0x40+1,iVar13)`) for a single-cell footprint, then
stamps a conspicuously large packed descriptor at the chosen cell (fields at `+6`/`+8`/`+0xa`/`+0x14`/
`+0x16`/`+0x1b`), including:
```c
      *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18) = 0x11;
```
`0x11` = 17 = CRYPT/TOMB/MAUSOLEUM. The descriptive (not numeric) recovery name "singleHouse" plus a
real kind of CRYPT is a slightly surprising pairing at first glance, but matches the family's general
pattern of reusing one generic "stamp a single standalone small building" routine for whichever
specific named kind happens to need just one building footprint (own salts: `0x1c6a9551` /
`0x2f132d7f`, not shared with any other function read).

---

### 16. `makePlan36` — abstract blueprint generator for the gnoll settlement (no tile writes)

`uint * FUN_18036f4c0(uint *param_1,uint param_2)` — `param_1` is a **local output buffer**, not the
grid; this function touches no `Area`/tile memory at all, it only fills in an abstract plan struct
from `param_2` (the seed), using the canonical hash finalizer with salts XORed against classic
`0x9e3779b9`/`0x3c6ef372`/`0xdaa66d2b`/`0x78dde6e4`/`0x1715609d`/`0xb54cda56`/`0xf1bbcdc8`/`0x5384540f`
(the first two are the well-known SplitMix64/Fibonacci-hashing golden-ratio constants, reused here
purely as salt inputs, not as a different RNG). The observed layout it builds:
```c
  uVar24 = uVar12 % 3 + 7;
  *param_1 = uVar24;                              // plan width, 7..9
  uVar26 = uVar21 + 6;
  param_1[1] = uVar26;                             // plan height, 6..9
  param_1[2] = ((uVar13 >> 0x10 ^ uVar13) & 3) * 4 + 0xc;   // a style/variant code, 12/16/20/24
  ...
  *(byte *)(param_1 + 3) = bVar19;                 // perimeter gate-side bitmask (N/S/E/W bits)
```
followed by a loop (AVX2-accelerated distance checks, `vpsubd_avx2`/`vpabsd_avx2`/`vpmaxud_avx2`) that
places 2–6 ("`(hash>>0x10^hash)%5+2`") candidate feature/hut positions inside the WxH rectangle,
rejecting any pair closer than 2 cells apart and respecting the gate-bitmask's edge constraints, and
finally records the actual count chosen:
```c
  *(byte *)((longlong)param_1 + 0xd) = (byte)uVar23;
```
This reads as a genuine small-settlement blueprint: a `W×H` lot, 2–6 individual hut positions inside
it, and a bitmask of which perimeter sides have a through-gate — i.e. this is literally "the plan for
a gnoll settlement," matching its own recovery-dict name.

---

### 17. `applyPlan36` — stamps the plan into the grid (this is where literal `36` actually gets written)

`void FUN_18036fc80(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined1 param_5)`
= `(grid, originX, originY, seed, orientationByte)`. First calls `makePlan36` to regenerate the same
blueprint (`FUN_18036f4c0(&local_d0,param_4);`), then walks every cell of the `W×H` rectangle writing
a base "GNOLL SETTLEMENT ground" record:
```c
          *(undefined2 *)(param_1 + 0x1a + uVar5 * 0x18) = 0x2400;
          *(undefined1 *)(param_1 + 0x1d + uVar5 * 0x18) = 0;
          *(undefined1 *)(param_1 + 0x1c + uVar5 * 0x18) = param_5;
```
`0x2400` is a 16-bit little-endian store at `+0x1a`: byte `+0x1a` = `0x00`, byte **`+0x1b` = `0x24`**
= **36 decimal** — the literal kind byte for GNOLL SETTLEMENT, confirmed written at the same canonical
`+0x1b` field as every other function in this family, just via a wider 2-byte store that also clears
`+0x1a` in the same instruction. `+0x1c` gets `param_5` (the orientation/variant byte, same role as
every other function's `+0x1c`). It also marks border cells (`+0xf=0x1f,+9=0x10`) and, for each of the
2–6 feature positions from the plan, writes a distinct "hut" marker (`+0xf=0x11d,+9=0x14`) plus one
special "plaza/main" cell (`+0xf=0x11e,+9=0x15`). Finally, for every bit set in the plan's gate
bitmask, it calls **cellPlan36** to carve a path through that side of the perimeter:
```c
  if ((local_c4 & 4) != 0) {
    FUN_180370460(&local_68,(int)local_d0 / 2,4);
  }
  if ((local_c4 & 8) != 0) {
    FUN_180370460(&local_68,CONCAT44(local_cc - 1,(int)local_d0 / 2),8);
  }
```

---

### 18. `cellPlan36` — BFS pathfinder connecting each hut to a gate/edge

`void FUN_180370460(undefined8 *param_1,ulonglong param_2,byte param_3)`. Implements a textbook
breadth-first flood fill over the plan's `W×H` rectangle: a 256-entry visited array initialized to
`-1`/unvisited, a FIFO queue (`local_2c0`), fanning out in the four cardinal directions from a start
cell, blocked by any cell whose `+0x15` byte is non-zero (a "blocked"/already-occupied flag written
elsewhere in `applyPlan36`):
```c
    if ((iVar3 <= iVar2 && (-1 < iVar4 && 0 < iVar3)) && (iVar4 < piVar5[1])) {
      ...
      if (*(int *)(local_418 + uVar10 * 4) < 0) {
        if (((iVar12 == iVar13) && (iVar4 == iVar18)) ||
           (*(char *)(lVar6 + 0x15 + ...) == '\0')) {
          *(int *)(local_418 + uVar10 * 4) = iVar2 * iVar4 + iVar3;
```
Once the search reaches its target, it walks the discovered path backward and stamps a
**direction-bit field** into each path tile's `+0xa` short (reusing `param_3`, the direction code
1/2/4/8/`param_3<<0xc` passed in by `applyPlan36`):
```c
    *(ushort *)... |= (ushort)param_3 << 0xc;
    ...
    *puVar1 = *puVar1 | 0x1000;   // one cardinal connection bit
    *puVar1 = *puVar1 | 0x2000;   // the opposite cardinal connection bit
```
This is a genuine small road/footpath network generator: it is what actually carves walkable
connections between each hut placed by `applyPlan36` and the settlement's perimeter gate(s) — the
piece of evidence that elevates `site36` from "place one building" (like every other function in this
set) to "place a small multi-building settlement with internal paths," matching GNOLL SETTLEMENT
being the one POI kind in this family that is conceptually a cluster of buildings rather than one.

---

### 19. `smallCluster` — small random decoration scatter, not tied to one specific kind

`undefined8 FUN_1803644d0(int param_1,int param_2,longlong param_3,int param_4)`. Same
`header[4]!=13` guard as the already-confirmed "detail-12-pass" (`0x363600`):
```c
  if (*(char *)(param_3 + 4) != '\r') {
```
calls `freeSquare` to find an open cell, then — unlike every kind-dispatch function above — does
**not** write a fixed literal kind number. Instead it randomly picks **one of four decoration
sub-types** via a salted 2-bit selector:
```c
    switch((uVar11 >> 0xf ^ uVar11) & 3) {
    case 0:
      psVar1[7] = 0x1200;
      break;
    case 1:
      psVar1[7] = 0x1100;
      break;
    case 2:
      psVar1[7] = 0x1300;
      break;
    case 3:
      psVar1[7] = 0x1400;
      ...
```
(high bytes `0x11`/`0x12`/`0x13`/`0x14` = 17/18/19/20 written into a 2-byte field — this is a small
*decoration* sub-type selector, a different field than the main `+0x1b` kind byte, and it repeats the
same four-way selection up to three times per call for a scattered cluster of small props). **Honest
caveat (cross-reference, not independently confirmed by me):** `OmegaTempleStrokes.inc` shows
`smallCluster(k)` and `constructFamily(k)` called in immediate pairs, repeated ~7 times, from a
higher-level loop outside this task's 21 targets (likely `scheduleConstruction`, `0x360c50`, not
decompiled this pass) — consistent with "scatter a few small decorations, then try to place one real
named site" being the per-candidate-slot pattern, but I have not independently traced that calling
function myself.

---

### 20. `freeSquare` — the shared "is this footprint actually open" predicate

`undefined8 FUN_18036f1e0(longlong param_1,uint param_2,uint param_3)`. Pure, deterministic, **no
hashing/RNG at all** — the only function in this set with zero salts. Chains checks across a small
neighborhood (the target cell plus its 8 immediate neighbors), each gated on the same two conditions
used throughout the family:
```c
  if (*(char *)(param_1 + 0x1b + (ulonglong)(uVar6 + uVar7) * 0x18) == '\0') {
    lVar3 = param_1 + (ulonglong)(uVar6 + uVar7) * 0x18;
    bVar4 = *(char *)(lVar3 + 0x13) - 2;
    if ((((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) && (*(char *)(lVar3 + 0x18) == '\0'))
       && (*(char *)(lVar3 + 0x15) == '\0')) {
```
i.e. "no kind already stamped here (`+0x1b==0`), and the height-class byte is outside the forbidden
narrow band, and two other occupancy flags are clear." Returns the pointer to the validated cell
(packed into the low byte of a 64-bit return) on success, `0` on failure. Called directly by
site09, site20to24 (non-ring branch), singleHouse, smallCluster, site36, and (per the `.inc`
cross-reference, not independently traced by me this pass) several more of the sibling functions in
`OmegaTempleStrokes.inc` outside today's 21 targets.

---

## Overall summary — what this reveals about the room/POI construction family

**Architecture.** This is the layer that sits *below* the already-confirmed `areaPass` (`0x35bb20`)
dispatcher. `areaPass` calls `primarySite` (`0x374650`) to get a coarse `kind ∈ {0,1,2,5}` and, for
`kind==5`, pre-stamps a generic 15×15 "feature band" placeholder. `constructFamily` (`0x364340`) is a
**second, finer-grained dispatcher** that takes a specific per-tile `PoiKind025` number (7–24, 32–36 —
confirmed via a fully-resolved literal `switch`, not inferred) and routes it to one of 17 named
"build this specific thing" functions, which then overwrite/refine the reserved cells with the real
kind number. Kinds 25–31 (village sub-buildings, dungeons) are explicitly excluded from this family
(`default: return 0`) and are built by the separately-confirmed `writeVillageLots`/`writeTown` and
`undergroundTemple` systems instead.

**Five sub-genres found, by actual body shape:**
1. **RNG-retry single/small-footprint stampers** (site07, site08, site09, site10, site13, site14,
   largeTower, smallTower, singleHouse): `do{ hash(x,y); validate a small neighborhood; on success
   write literal kind+variant byte at +0x1b/+0x1c; else perturb salts }` up to ~128 times. This is
   the large majority of the family.
2. **Wider multi-cell cluster searches** (site11or12, site19, site20to24's non-ring path,
   squareKeep): the same retry skeleton but claiming 2–15 cells at once.
3. **Literal shape-specific searches** (site20to24's `kind==23` STONE CIRCLE branch: an explicit
   9-cell contiguous ring).
4. **Terrain sculpting, not just tagging** (site18/HILL): the one function that raises the actual
   ground-height byte using the `siteDistance` noise field before stamping the kind byte — it builds
   a mound, it doesn't just label flat ground.
5. **Abstract-plan / apply / pathfind trio** (makePlan36 → applyPlan36 → cellPlan36, driven by
   site36): the only sub-system that generates a true multi-building layout (2–6 individually placed
   huts inside a shared lot, connected by a breadth-first-search footpath network) rather than one
   structure — matching GNOLL SETTLEMENT being conceptually a small cluster, not a single building.

**Two cross-cutting discoveries, independently confirmed from my own fresh decompile (not from the
`.inc`/`.cpp` cross-reference):**
- **A per-area "dominant kind already decided" gate at `Area.header[4]` (byte `+4`), using the same
  0–36 numbering as the per-tile kind byte.** Already known for kind 13 (CAVE) from the prior
  session's `primarySite`/`finalizeArea` work; this pass adds two more of its own: `site18` (HILL)
  explicitly refuses to run when `header[4] ∈ {7,8,9,10,11}` (the other natural-feature kinds in this
  same family), and `site19` (POND) refuses when `header[4]==7` (CLEARING). `smallCluster` reuses the
  exact `!=13` guard already seen on the already-confirmed "detail-12-pass." This looks like a
  deliberate area-level mutual-exclusion mechanism between competing natural-feature kinds, not
  coincidence.
- **A near-universal "write the literal kind number at tile offset `+0x1b`, with a salted variant byte
  at `+0x1c`" convention**, confirmed by direct literal writes in 14 of the 15 kind-dispatch
  functions (site07=7, site08=8, site09=9, site10=10, site13=0xd, site14=0xe, largeTower=0xf,
  smallTower=0x10, singleHouse=0x11, site18=0x12, site19=0x13, site20to24=param-forwarded
  0x14–0x18, squareKeep=0x23, site36 via applyPlan36=0x24). The sole exception is `site11or12`, whose
  final write lands at `+0x14`/`+0x15`/`+0x16` instead — flagged honestly in §5 as an open question,
  not resolved this pass.

**On the recovery project's own naming:** every one of the 21 `ADDITIONAL`-dict labels checked out as
either exactly right (`site07`…`site19`, `site36`, `constructFamily`, `smallCluster`, `freeSquare`,
`makePlan36`/`applyPlan36`/`cellPlan36`) or right-but-non-numeric (`squareKeep`=35,
`largeTower`=15, `smallTower`=16, `singleHouse`=17 — all real, just described by shape instead of by
kind number in the original 0.2.1-based recovery). Nothing in this batch contradicted the recovery
script's own labels; this pass's contribution is pinning hard, literal-decompile kind numbers and
`STRUCTURES.md` names onto all of them, tracing the actual byte-level write pattern, and surfacing the
`header[4]` area-exclusion mechanism and the one site11or12 field-offset anomaly that weren't
previously documented.
