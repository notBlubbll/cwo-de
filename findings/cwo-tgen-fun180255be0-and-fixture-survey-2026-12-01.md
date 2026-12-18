
# cwo-tgen: FUN_180255be0 exact formula (DLL-verified) + full 14-function fixture-placer survey (2026-12-01)

## Why this pass exists

Direct response to the user's "Why not verified?" challenge against the previous pass's two
honestly-flagged gaps:
1. `FUN_180255be0` had been *characterized* (architecture description) but never *derived to an
   exact formula and checked against the real binary* — the gold-standard method used everywhere
   else this session (direct real-DLL invocation) was simply not applied to it.
2. The 12 individual fixture-type placement functions had been *named and placed* in the
   dispatch-table architecture, but only ONE of them (`FUN_1802446c0`) was actually read; the
   other 11 were assumed — not confirmed — to share its template.

Both gaps are now closed by direct verification, not by re-asserting the same inference more
confidently.

## Part 1 — `FUN_180255be0`: exact formula, DLL-verified 100%

### Method

1. Re-decompiled `FUN_180255be0` fresh (`DecompBig.java -timeout 120 180255be0`, single `decompile`
   style attempt succeeded, 2223 lines) since the previous pass's temp log had been cleaned up.
2. Found the single `return` statement (line 2263):
   `return CONCAT31((int3)(uVar131 - uVar132 >> 8), uVar131 - uVar132 < 0x29 && uVar147 < 0x974);`
   — i.e. the real, complete predicate is `(uVar131 - uVar132 < 0x29) && (uVar147 < 0x974)`.
3. Traced every assignment to `uVar131`/`uVar132`/`uVar147` back to their initialization
   (`uVar132 = 100000` / `uVar147 = 0` / `uVar131 = 0`, i.e. min/max/sum-accumulator sentinels) and
   forward through both the AVX2 fast path and the scalar wraparound-handling path.
4. Confirmed the row-offset ladder (`uVar130 = param_2*0x40; uVar143 = uVar130-0x40 & 0xfc0; uVar109
   = uVar130 & 0xfc0; uVar110 = uVar130+0x40 & 0xfc0; ... up through +0x500 & 0xfc0`) is exactly
   22 consecutive toroidal rows, Z-1 through Z+20.
5. Confirmed the column branch condition (`((char)param_1+0x14U & 0x3f) < ((char)param_1-1U & 0x3f)`,
   i.e. "does `(X+20) mod 64 < (X-1) mod 64`") detects whether the column window `[X-1, X+20]`
   (22 columns) wraps past the 64-boundary, selecting a pure-scalar path when it does and an
   AVX2-fast-path-plus-6-column-scalar-tail when it doesn't — both converge on the same 22-column
   span.
6. Confirmed `lVar138 = param_3 + 6` (the LEVEL field, matching the already-documented record map)
   and that the per-cell `uVar147` accumulation reads `*(byte*)(param_3 + 0x12 + idx*0x18)` — the
   TYPE field.

### Exact formula

```
FUN_180255be0(x, z, records):       # toroidal 22x22 footprint gate, anchored (x-1..x+20, z-1..z+20)
    maxLevel = 0; minLevel = 100000; typeSum = 0
    for dz in range(-1, 21):        # 22 rows: z-1 .. z+20
        zz = (z + dz) & 63
        for dx in range(-1, 21):    # 22 cols: x-1 .. x+20
            xx = (x + dx) & 63
            rec = records[zz*64 + xx]
            if rec.level >= maxLevel: maxLevel = rec.level
            if rec.level <= minLevel: minLevel = rec.level
            typeSum += rec.type
    return (maxLevel - minLevel < 0x29) and (typeSum < 0x974)
```

Reading: a 484-cell (22×22) window, NOT centered on `(x,z)` but offset forward (1 cell back, 20
cells forward in both axes) — consistent with testing footprint space for a structure anchored at
its origin corner and extending toward `+x`/`+z`. Gate 1 requires the window be flat (max level −
min level < 41). Gate 2 requires the summed TYPE byte across all 484 cells stay under 2420
(average contribution per cell under ~5) — a low-obstruction/low-special-terrain budget.

### Verification (real DLL, not just the author's own re-derivation)

Called the real generator (`base+0x22f120`) to build 5 independent real 64×64 cell-record
planes (village area from the session's earlier survey point, plus 4 arbitrary/far-out/negative
cells), then called the real `FUN_180255be0` (`base+0x255be0`) directly via ctypes for **every
single (x,z) in each 64×64 grid** (not a subsample), and compared against the Python
re-implementation above:

```
[village-area] cell=(33554456,33554475) total=4096 match=4096 (100.00%) mismatches=0
[arbitrary-1]  cell=(1000,2000)         total=4096 match=4096 (100.00%) mismatches=0
[arbitrary-neg] cell=(-500,300)         total=4096 match=4096 (100.00%) mismatches=0
[origin]        cell=(0,0)              total=4096 match=4096 (100.00%) mismatches=0
[far-out]       cell=(123456,-98765)    total=4096 match=4096 (100.00%) mismatches=0

GRAND TOTAL: 20480/20480 = 100.0000%
```

Bit-exact match, zero mismatches, across 20,480 real-DLL calls spanning 5 independent map regions
(including the origin and a far-out/negative-coordinate cell, to rule out small-coordinate luck).
This is now held to the same evidentiary standard as the cgen color formulas.

## Part 2 — the 12 (+2) fixture-type placers: individually decompiled and read

### Method

Previously only `FUN_1802446c0` (case 0xe, FLOWER BOX 1) had been read; the other 11 named-but-
unread placers plus 2 functions previously only "spot-checked" (`FUN_180243760`, `FUN_180249370`)
were batch-decompiled in one Ghidra headless run (`DecompBig.java` accepts multiple addresses in
one invocation): all 14 decompiled successfully on the first (`decompile`) style attempt. Each was
then read — either in full, or (for the longest/most repetitive ones, where the nested-nested-if
"check neighboring cell" shape had already been read in full twice) opening (hash/loop setup) +
closing (stamp/return) sections, having already grep-confirmed the shared hash constant
(`0x165667b1`/`0x27d4eb2f`/`0x4bf19f61`), the ring-tag mask (`0x3ec`), and the occupied/type field
checks (`+0x1b`, `+0xd`, `+0x12`) appear in literally every one of the 14 function bodies.

### Headline result: all 14 share a common vocabulary, but NOT one uniform control-flow shape

**Shared across all 14** (independently confirmed per-function, not assumed):
- Same hash family: `x*0x165667b1 + z*0x27d4eb2f + salt`, mixed via `(s>>13^s)*0x4bf19f61`, final
  `(s>>16^s)` — matching the already-documented cwo-tgen `hsalt`/`mix` family exactly, just with a
  distinct additive salt constant per function (e.g. `0x67be8001`, `0xf566e5cd`, `0x2bc357c1`,
  `0xae38ba87`, `0x4efb403b`, `0x1c6a9551`, ...).
- Same occupied-flag check: cell byte `+0x1b == 0` (slot not yet claimed).
- Same forbidden-ring-tag check: `+0xd` tested against bitmask `0x3ec` (9 < value, or bit not set)
  — the documented ring-bits field, gating against placing fixtures on/adjacent to wall rings.
- Same type-must-be-clear check: `+0x12 == 0`.
- Same closing move: **every one of the 14 stamps its own dispatch-case ID into `+0x1b`** on
  success (`0xd` for `FUN_1802441a0`/IRON BENCH case 0xd, `0x11`/`0x12` for the two CRATE cases,
  `0x23` for `FUN_180245be0`/case 0x23, `param_5`-supplied for the two placers shared across
  multiple catalog IDs) — this is an **independent confirmation of the dispatch table's direct
  catalog-ID mapping** documented in the previous pass (not just internally consistent, but now
  seen written literally as the stamp value in the function bodies themselves).
- Retry-loop bound is per-function, not fixed at `FUN_1802446c0`'s `0x80` (128): `0x80` for most
  (`FUN_180240020`'s sibling set, `FUN_180246890`, `FUN_180246cb0`, `FUN_180246ea0`,
  `FUN_180245be0`, `FUN_180249370`), but `0xa0` (160) for `FUN_180240020`/`FUN_180247680`/
  `FUN_180248100`, and `0xc0` (192) for `FUN_180243270` — exactly the "different K/retry-count
  per fixture's real footprint size" the previous pass predicted, now confirmed with real numbers
  instead of assumed.

**NOT shared — five distinct control-flow sub-families** (this is the part the one-example
inference missed):

1. **Single-candidate nested-if rectangular chain** — roll one `(x,z)` per retry, walk a deeply
   nested if-chain checking each cell of a small rectangular footprint in turn, inline stamp.
   `FUN_1802446c0` (reference), `FUN_180240020` (WOODEN FENCE 1), `FUN_180241470` (WOODEN FENCE 2
   — additionally gated by a building-kind bitmask check on `+4` before the roll loop even starts),
   `FUN_180246890` (FLOWER BOX 2), `FUN_180246cb0` (FLOWER BOX 3), `FUN_180245be0` (case 0x23).
   `FUN_180249370` (the 5-way SACK/FURNACE/ANVIL/SAW/WORKBENCH placer) is this shape plus an extra
   `char param_5` sub-type selector that branches to a different cell-shape/stamp-tag per catalog
   ID — confirming the dispatch table's "one shared placer, 5 catalog IDs" note precisely.

2. **Batch/dedup multi-post placement** — collects up to 5 deduplicated candidate cells (checking
   each new roll against all previously-accepted ones via `local_88`/`local_98`-style arrays)
   before stamping the whole set at once; retry bound `0xc0`. `FUN_180243270` (IRON FENCE 1, case
   0xa). Its sibling `FUN_180243760` (shared across cases 0xa/0xb exactly as the dispatch table
   implied) is the same dedup-batch shape but AVX2-vectorized (`vpmulld_avx`/`vpshufd_avx`/
   `vpblendd_avx2`, generating 4 SIMD-lane candidates at once) and takes the stamp-tag as a
   caller-supplied parameter (`param_5`) rather than a hardcoded constant — exactly what a
   function shared between two different catalog IDs needs.

3. **Radial/falloff placement** — rolls a candidate, then instead of a rectangular clear-check
   does a circular (squared-distance `dx²+dz² < 0x32`) footprint test, calls a geometry-distance
   helper `FUN_18024be30` (already in the session's "geometry-distance cluster", alongside
   `FUN_18024ef60`'s `_hypotf` call) per cell, and on success blends TYPE values by a smooth
   distance-weighted amount (`type += (falloff_a - falloff_b) * scale`, clamped to 0xff) rather
   than a flat stamp. Retry bound `0xa0`. `FUN_180247680` (CRATE 2, case 0x12),
   `FUN_180248100` (BARREL, case 0x13 — also gated by an explicit `if (buildingKind==7) return 0;`
   exclusion at entry).

4. **Exhaustive-scan-then-random-pick** — no hash-rolled candidate position at all. Scans the
   *entire* area exhaustively (nested loops over all 62×64 positions) using wide pointer-offset
   neighbor checks, collects every structurally-valid cell into a 128-slot buffer, and only THEN
   uses a hash to randomly select one of the collected candidates — and that hash is the
   session's already-documented **cgen hash family** (`x=((x>>16)^x^0x3d)*9;
   x=((x>>4)^x)*0x27d4eb2d; x=(x>>15)^x`), not the tgen `hsalt`/`mix` family used everywhere else
   in this function set. `FUN_1802441a0` (IRON BENCH, case 0xd) — a genuinely distinct algorithm
   shape, not a stylistic variant of the others.

5. **Delegates to an already-verified shared helper** — instead of inlining the nested-cell check,
   calls the previously-verified single-cell validator `FUN_18024a530` (already confirmed in an
   earlier pass as a "3x3-neighborhood entirely clear" room-placement check, reused here for a
   single cell), then inline-stamps a short run of adjacent cells by copying the anchor cell's
   LEVEL/TYPE into each. Both are `void`-returning (no success/failure signal needed by the
   caller). `FUN_180242e00` (WOODEN BENCH, case 9), `FUN_180246ea0` (CRATE 1, case 0x11).

6. **Dynamic footprint + terrain-quality pre-gate + delegated stamp** — unique to one function.
   Looks up a dynamic width/height via `FUN_18024a810(&w, salt)` (rather than a hardcoded modulus),
   computes a combined LEVEL+TYPE score per cell across that dynamic rectangle, requires the
   *minimum* score across the rectangle be >= 0x1fe (510) AND the max-min spread be < 0x31 (49) —
   structurally similar in spirit to (but much smaller/simpler than) `FUN_180255be0`'s gate — then
   clears a block and delegates the actual fixture stamp to a separate shared helper
   `FUN_18024afd0`. `FUN_1802472a0` (case 0x24, past the plain catalog-ID range).

### Per-function size/address/sub-family table

| Function | Size | Dispatch case(s) | Catalog name | Sub-family | Retry bound |
|---|---|---|---|---|---|
| `FUN_1802446c0` | 5394B | 0xe | FLOWER BOX 1 | 1 (reference) | 0x80 |
| `FUN_180240020` | 5186B | 7 | WOODEN FENCE | 1 | 0xa0 |
| `FUN_180241470` | 6536B | 8 | WOODEN FENCE | 1 (+ kind-gate) | 0x80 |
| `FUN_180242e00` | 1113B | 9 | WOODEN BENCH | 5 (delegates) | n/a (void) |
| `FUN_180243270` | 1242B | 0xa | IRON FENCE 1 | 2 (batch/dedup) | 0xc0 |
| `FUN_180243760` | 2558B | 0xa/0xb (shared) | IRON FENCE 1/2 | 2 (SIMD batch) | n/a (SIMD) |
| `FUN_1802441a0` | 1289B | 0xd | IRON BENCH | 4 (exhaustive) | n/a (full scan) |
| `FUN_180246890` | 1039B | 0xf | FLOWER BOX 2 | 1 | 0x80 |
| `FUN_180246cb0` | 487B | 0x10 | FLOWER BOX 3 | 1 | 0x80 |
| `FUN_180246ea0` | 1024B | 0x11 | CRATE 1 | 5 (delegates) | 0x80 (void) |
| `FUN_180247680` | 2675B | 0x12 | CRATE 2 | 3 (radial) | 0xa0 |
| `FUN_180248100` | 4697B | 0x13 | BARREL | 3 (radial) | 0xa0 |
| `FUN_180245be0` | 3242B | 0x23 | (past catalog) | 1 | 0x80 |
| `FUN_1802472a0` | 974B | 0x24 | (past catalog) | 6 (dynamic+delegated) | 0x80 |
| `FUN_180249370` | 4514B | 0x14-0x18 (shared) | SACK/FURNACE/ANVIL/SAW/WORKBENCH | 1 (+ selector) | 0x80 |

All 14 verified by direct read of the decompiled source (opening hash/loop setup and closing
stamp/return read in full for every one; full line-by-line read for `FUN_1802446c0` [reference,
prior pass], `FUN_180246cb0`, `FUN_1802472a0`, `FUN_180242e00`, `FUN_180246ea0` this pass — chosen
because they're the structurally distinct/unusual ones worth full confirmation, not just the
easy/representative ones).

## Updated honest gap list for cwo-tgen

Both items from the user's "why not verified" challenge are now closed:
- `FUN_180255be0`: exact formula derived AND DLL-verified bit-exact (100%, 20,480/20,480 calls).
- The 12 (+2) fixture placers: all individually decompiled and read, template-sharing claim
  replaced with a precise 5-sub-family breakdown backed by direct quotes from each function body.

Still open (pre-existing, untouched by this pass): `FUN_1800df240`, and the fixture-population
client-vs-server provenance question noted elsewhere in `docs/STRUCTURES.md`.

## Files touched this pass

- `cwo-tgen/docs/STRUCTURES.md`: replaced the `FUN_180255be0` "characterized, not derived" section
  with the verified exact formula; replaced the 12-fixture-placer "template-inferred" section with
  the 5-sub-family breakdown and per-function table; updated the "still genuinely not decoded"
  list to only the two pre-existing, unrelated gaps.
- This findings file (new).

No code outside `docs/` was changed. No git commit made (matches this session's established
pattern of leaving `cwo-tgen` doc edits uncommitted in the working tree).
