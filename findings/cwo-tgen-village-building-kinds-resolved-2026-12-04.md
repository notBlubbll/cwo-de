## Village building-kind selection — the "unlocated" gap is CLOSED (2026-12-04, real 0.2.5 build)

### Correction of my own earlier claim
`STRUCTURES_ENGINE.md` §3.3 and the 2026-12-03 village-roles report both said the writer that gives lot
cells their building kinds was "unlocated" and "probably a pass after `assignVillageRoles`". **Wrong.**
The kind byte is written **inside `writeVillageLots` itself** (`FUN_1801b3e10`, 27,156 B) — the function was
never read line-by-line in 0.2.5 (its 0.2.5 decompile had not even been saved to the corpus until today).

### Evidence (fresh decompile from `re\ghidra-proj\cwo025`, SHA256 `574fe21b…`; file `re\decomp\FUN_1801b3e10.condensed.c`, 4,284 lines)
Grep of every store into the structure-kind byte (record `+0x15`, or `lVar+0xf` with `lVar = grid+6`):
```
:1428 *(undefined1 *)(param_6 + 0x15 + uVar55 * 0x18) = uVar123;     (anchor stamp, kind 9 path)
:1520 *(undefined1 *)(param_6 + 0x15 + uVar55 * 0x18) = uVar123;     (anchor stamp, kind 12 path)
:1789/1845/1897/1949  *(sbyte *)(param_6 + 0xf + uVar55 * 0x18) = sVar28 * '\b';   (lane-stamp, not a kind)
```
Every assignment to the kind variable `uVar123`:
```
:640  uVar123 = (undefined1)uVar72;      <-- reservation lane broadcast (0/1), NOT a kind
:780  uVar123 = (undefined1)uVar95;      <-- reservation lane broadcast (0/1), NOT a kind
:1402 uVar123 = 9;      guard  if (uVar69 == 0 && (uVar117 ^ 1) == 0)
:1439 uVar123 = 8;      guard  if ((uVar108 ^ 1) == 0 && uVar103 == 0)
:1491 uVar123 = 0xc;    guard  if (uVar103 == 0 && (uVar108 ^ 3) == 0)
:1709 uVar123 = 0xd;    guard  if ((uVar108 ^ 1) == 0 && (uVar117 ^ 1) == 0)
:3088/3146/3204  uVar123 = 0;   if (*(char *)(lVar115 + 0xf) == '\x03')      <-- Section 4: cell is water-class 3
:3098/3156/3214  uVar123 = 0xf; else                                           <-- Section 4: otherwise kind 15
```

### The selection rule (EXACT)
A village lot receives **at most one anchor building**, stamped on a single cell — the lot's anchor mirrored
into its own quadrant (`switch(uVar96)` on quadrant 0..3, then the `uVar95`/`uVar72` mirror bits, exactly the
position logic of the lot-selection cascade). Its **kind is decided by the lot's edge-neighbour flags** (the
0..3 values `uVar69`, `uVar103`, `uVar108`, `uVar117` produced when the lot-table candidate was chosen):

| guard (all four flags are 0..3 "what borders this side of the lot" values) | building kind stamped |
|---|---|
| `uVar69 == 0 && uVar117 == 1` | **9** |
| `uVar108 == 1 && uVar103 == 0` | **8** |
| `uVar103 == 0 && uVar108 == 3` | **12** |
| `uVar108 == 1 && uVar117 == 1` | **13** |

Each stamp also writes `+0x14 = 0` and the u16 at `+0xe` (lVar+8) `= 0x800` on the same cell. In the
Section-4 (water-avoidance / road-connection) blocks, the stamped kind is **15** on dry cells and **0**
(cleared) on cells whose neighbour byte `+0xf == 3` (water-class).

So the per-lot building kinds in 0.2.5 are **{8, 9, 12, 13, 15}** (+ 0 = cleared). This matches the
`omegavillage.js` port's smoke test, which observed exactly "9 distinct kind-byte values
{3,4,5,6,7,9,11,12,27}" across a whole area — the extra values there (3,4,5,6,7,11,27) come from the OTHER
stamping passes (`constructFamily`, `smallCluster`, field strips) running on the same record array, not from
the lot anchor.

### Consequence for the port
`web/js/omegavillage.js` (translated from the 0.2.1 `OmegaVillageLots.inc`) already contains this cascade
verbatim (its `uVar123`-equivalent is the variable the port's "B6 kind-stamping cascade" writes), so **the port
already reproduces building-kind selection**. The earlier claim that the generator wiring "reproduces the lot
layout but not role selection" should be corrected to: it reproduces the anchor-building kinds {8,9,12,13,15};
what it does not model is the later emitters' rendering of those kinds.

### Also resolved: the three unexplained `areaPass` callees
`FUN_180237280` calls 8 functions. Besides the known ones (`FUN_1801b3e10`, `FUN_18022f2d0`,
`FUN_180236130`, `FUN_1802012e0`, `FUN_18024f9b0`, `FUN_1802507a0`, `FUN_1802517f0`, `FUN_180254500`,
`FUN_18025a040`) there were three unaccounted-for callees; all three decompiled today (0.2.5):
- `FUN_18024ffe0` (1,972 B) = the **warpedTile sampler** (simplex core `FUN_1800e2850`; 0.2.1 twin `0x374c80`),
  no kind writes.
- `FUN_180251e10` (9,905 B) = a helper with two callees (`FUN_180269f5` and a self-reference); no kind writes.
- (`FUN_1802517f0` = plan recorder, already documented.)

### Honest residue
- The four flags `uVar69/uVar103/uVar108/uVar117` are the lot-table candidate's edge values; their exact
  geometric meaning (which side of the lot each describes) was not decoded — only the guard combinations.
- Kinds 5-7 (shops/inn in the 2019 enum) were **not** stamped by this function on lot cells; where they arise
  (if anywhere) is still open — the observed values came from the `constructFamily`/`smallCluster` passes.
- Kinds 20-24 likewise not written here.