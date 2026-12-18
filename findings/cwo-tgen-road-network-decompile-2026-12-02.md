# cwo-tgen Road/Route/Link-Network Decompile — 2026-12-02

**Goal**: independently decompile 20 addresses from `recover_omega_rooms.py`'s settlement name table
— the road/route/corridor-link sub-family plus two standalone helpers — directly from the real 0.2.5
`cubeworld-avx2.dll` (SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image
base `0x180000000`), and document what each one actually does.

**Method**: one Ghidra 11.4.3 headless invocation against project `cwo-v1143`, with the lock-retry loop
from this task's instructions (not needed this run — no contention): `analyzeHeadless ... -postScript
DecompTargets.java 0x1803717E0 0x180372050 0x1803609E0 0x18035F680 0x18035FCC0 0x18035FF60 0x1803601B0
0x180360440 0x180363A60 0x180376490 0x180376AB0 0x18038E5A0 0x18038E8A0 0x18038EBC0 0x18038EFF0
0x18038FC60 0x18038F890 0x1801141B0 0x180373600 0x180373C00 -analysisTimeoutPerFile 300`. All 20
addresses resolved to themselves as real function entry points (none landed inside a larger/earlier
function, none timed out). Condensed decompiles saved to
`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_<addr>.condensed.c` (20 new files, verbatim Ghidra
output, programmatically sliced from the raw log so no manual transcription error is possible).

Source read in full before decompiling: `recover_omega_rooms.py` (lines 1-472, the full 0.2.1 name
table + recovery methodology), `cwo-tgen-wall-rva-verification-2026-12-02.md` (full — prior session's
10-address courtyard/wall verification, especially item 6 on `0x180361770`), `OmegaWallLayout.cpp` (257
lines), `omegawalls.js` (297 lines, the existing JS port).

**Scope note, stated plainly up front**: this is a documentation pass, not a line-by-line port
verification — there is no hand-written C++/JS for this sub-family to compare against (unlike
`OmegaWallLayout.cpp`'s courtyard/wall logic). Everything below is independently derived from the real
decompiles plus cross-referencing against the one prior session's already-verified neighbourhood (the
`Plan`/`direction`/`mix`/`roll` hash helpers, and the 0x18-byte area tile record's known field offsets).
Where a function is too large/optimizer-mangled to trace every branch (two of the twenty — see items 11
and 15), that is stated plainly rather than guessed past.

---

## Shared vocabulary used below

All 20 functions reuse the same hash primitives already verified last session:
- `XPrime = 0x165667b1`, `YPrime = 0x27d4eb2f` (coordinate-hash multipliers).
- `mix(h) = (h ^ (h>>13))*0x4bf19f61; return h ^ (h>>16);` — appears as the
  `(v>>0xd^v)*0x4bf19f61; ... >>0x10^` idiom everywhere below.
- `roll(h) = (h ^ (h>>16) ^ 0x3d)*9; h=(h^(h>>4))*0x27d4eb2d; return h^(h>>15);` — appears as the
  `(v>>0x10^v^0x3d)*9; (v>>4^v)*0x27d4eb2d; (v>>0xf^v)` idiom.

All 20 operate on the same 0x18-byte-stride **area tile record** (a flat 64×64 array, same record the
prior session's `OmegaWallLayout.cpp` verification already partly mapped). Fields independently
re-confirmed or newly pinned down this session (cross-checked across at least 2 independent functions
each, unless noted):
| Offset | Field | Evidence this session |
|---|---|---|
| `+0x06` (u16) | level/height | copied verbatim in `courtBuilding`'s stamp, read everywhere for height checks |
| `+0x13` (byte) | **Kind** byte; `&0xfe==2` = "wall-ring"/built-structure tag (2 built, 3 variant) | tested identically in `courtyardRoads`, `routeBlocked`'s sibling, `reserveRoute`, `connectRoute`, `traceRoad`, `linkPath` |
| `+0x14` (byte) | **road-surface class**; literal `'\n'` (0x0A) = "this tile is a paved road" | flood-filled in `connectRoadGroups`, tested in `routeBlocked`/`reserveRoute`, written by `connectRoute` |
| `+0x15` (byte) | site/reserve tag (0 = free; non-zero = claimed by some site/building — matches the `0x20`/`0x21`/`0x22` site-tag family the prior session verified) | tested in `courtDetails`, `linkPath`, `chooseLinkEnd`, `assignRole`, `roleNeighbors` |
| `+0x18` (byte-ish) | an "is-road-already" boolean (1 = road present) in the route functions | tested in `routeFromRoad`, `connectRoute`, `reserveRoute`, `traceRoad` — **but** `localGroundHeight` and `linkPath`/`chooseLinkEnd` read a value at what Ghidra renders as a `ushort[9]` index landing on this same byte in a way I could not fully reconcile with the simple boolean reading (see item 19 and items 1-2's notes); flagged honestly as an open nuance, not asserted as a contradiction |
| `+0x1b` (byte) | stamped-type tag (reserve-square = 3 per prior session; here `courtBuilding`/`connectRoute` write caller-supplied values; `assignRole`/`roleNeighbors` test `==1`) | |
| `+0x1c` (byte) | level-stamp / stamped sub-value, copied from caller | `courtBuilding`, `assignRole` |
| `+0x1d` (byte) | ring/direction bits (`&3`, `\|=0x10`, `\|=0x18`, `\|=0x80`) | `assignRole`, `drawNeighborLinks` |

None of this contradicts anything the prior wall-verification session found; it extends the same record
map into the road/link address range.

---

## Summary table

| # | Name (task) | Address | Resolved entry (size) | What it actually does |
|---|---|---|---|---|
| 1 | courtyardRoads | `0x1803717e0` | `FUN_1803717e0` (2143 B) | BFS/flood-fill path solver **inside one Plan's local grid** (reuses `Plan::direction`), from the most-interior cell to up to 4 target points, stamping a path tag along the way |
| 2 | courtDetails | `0x180372050` | `FUN_180372050` (1865 B) | 44%-gated, **area-wide** (64×64) BFS flood-fill from up to 4 seed/gate points to the nearest wall-ring-tagged cell, terrain-slope-constrained |
| 3 | courtBuilding | `0x1803609e0` | `FUN_1803609e0` (622 B) | Reusable "stamp a 3×3 footprint" helper — copies centre's level/variant onto all 8 neighbours + centre, caller supplies the stamped-type/level-stamp bytes. **Confirmed callee of courtyard's (`0x180361770`) neighbour-doorway resolver** |
| 4 | routeFromRoad | `0x18035f680` | `FUN_18035f680` (1590 B) | Given a start cell already on a road, traces the road segment both ways (via `traceRoad`) and computes the best snap point to splice a new road into it |
| 5 | routeBlocked | `0x18035fcc0` | `FUN_18035fcc0` (664 B) | Straight-line obstruction test: is any cell (or its 4 neighbours) along a given axis-aligned run tagged road-surface-class `'\n'`? |
| 6 | reserveRoute | `0x18035ff60` | `FUN_18035ff60` (586 B) | Flood-fills the whole connected "is-road" network from a seed and tags every reached cell's Kind byte `=4` ("claimed") |
| 7 | connectRoute | `0x1803601b0` | `FUN_1803601b0` (602 B) | Consumes `routeFromRoad`'s output struct: claims a ±4-tile-wide swath, stamps the literal new road (Kind=2, road-class=`'\n'`), and patches up boundary cells on both sides |
| 8 | connectRoadGroups | `0x180360440` | `FUN_180360440` (1349 B) | Flood-fills connected road-class(`'\n'`) components, measures each component's height range and dead-end members, and assigns one shared random width/style to the whole group |
| 9 | traceRoad | `0x180363a60` | `FUN_180363a60` (2233 B) | Directional column/row walk (≤19 steps) hugging the nearest wall-ring-tagged cell, reporting where/if it reaches an existing road |
| 10 | neighborLinks | `0x180376490` | `FUN_180376490` (1568 B) | **Area-to-area** (not per-tile) decision: for each of the 4 cardinal neighbour areas, calls `nextLink`/`linkDirections`, then picks the best one to connect to plus a style code |
| 11 | drawNeighborLinks | `0x180376ab0` | `FUN_180376ab0` (9905 B) | Large function that physically stamps the connecting corridor/roadside structure at an area seam (neighbourhood height averaging + widening Kind-tag paint) — **not traced branch-by-branch**, shape only |
| 12 | nextLink | `0x18038e5a0` | `FUN_18038e5a0` (757 B) | For an area coordinate, samples all 4 cardinal neighbour **areas** (`sampleRegion`/`FUN_1801122c0`) and records which are non-empty + 4 salted coin-flips |
| 13 | linkDirections | `0x18038e8a0` | `FUN_18038e8a0` (796 B) | Given `nextLink`'s 12-byte record, picks 1 (65% of the time) or up to 2 cardinal directions, weighted by a 4-lane hash, returns a 4-bit direction mask |
| 14 | linkPath | `0x18038ebc0` | `FUN_18038ebc0` (1058 B) | Scans a whole area for wall-ring cells, tries a small fixed offset/diagonal table (confirmed = the same `0x510274` table the 0.2.1 recovery script's own code comment names) × 3 widths (4/5/6) via `chooseLinkEnd`, keeps the lowest-hashed-cost corridor candidate |
| 15 | chooseLinkEnd | `0x18038eff0` | `FUN_18038eff0` (2196 B) | Validates one candidate corridor: start must be wall-ring, far end must not already be, every intermediate/perpendicular cell must be unreserved/unclaimed/height-continuous (≤7 range, min >505) — **largest validator, shape confirmed, not every branch traced** |
| 16 | assignRole | `0x18038fc60` | `FUN_18038fc60` (1460 B) | Stamps direction bits + a "visited" ring-bit (and a 2-byte value) onto a (from-cell, to-cell) pair, gated by an elaborate "not already built/claimed" test; second half adds a height-similarity-gated 3rd hop |
| 17 | roleNeighbors | `0x18038f890` | `FUN_18038f890` (962 B) | Finds the extent of the current gap between two wall-ring segments along a row/column, then validates a specific rotated neighbour cell is free |
| 18 | regionStyle | `0x1801141b0` | `FUN_1801141b0` (303 B) | **Exact match** of `omegawalls.js`'s existing `styleFor()` switch body (same case values, same `roll(mix(...)+variant)` formula) |
| 19 | localGroundHeight | `0x180373600` | `FUN_180373600` (1486 B) | Soft-radius, area-weighted average of nearby tile levels split into 4 ground-type buckets; feeds its result into `structureSurface` |
| 20 | structureSurface | `0x180373c00` | `FUN_180373c00` (2617 B) | Final per-point surface height: 4-ring concentric distance/`hypotf` smoothstep blend between a structure's own stamped height and the surrounding blended terrain |

**Overall verdict: all 20 are genuine, distinct, resolvable functions, and the whole address range is one
coherent "settlement road/link network" module** sitting right next to (and sharing data structures and
helper calls with) the already-verified courtyard/wall code. One of twenty (`courtBuilding`) is now a
**confirmed, direct callee of courtyard's neighbour-doorway resolver** — closing part of the previously
flagged documentation gap. Two more (`courtyardRoads`, `courtDetails`) are strong structural matches for
the rest of that same gap but their call edge from `0x180361770` was not independently re-observed this
session (see "Connection to the courtyard gap" below for the exact, honestly-scoped claim).

---

## 1. `0x1803717e0` → `FUN_1803717e0` (size 2143) — courtyardRoads

```c
void FUN_1803717e0(longlong param_1,uint *param_2,uint param_3,uint param_4,int *param_5,
                  int *param_6,uint param_7,undefined1 param_8)
```

`param_2` is a `Plan*` (the same `{width, depth, shape, turns}` struct `OmegaWallLayout.cpp`'s `Plan`
uses — confirmed because it calls `Plan::direction` directly): `FUN_1803717e0.condensed.c:67`:
`cVar4 = FUN_180371340(param_2,uVar19,uVar18);` (and 3 more identical calls at lines 129/175/221/267).
`param_5`/`param_6` are 4-element int arrays (X/Z coordinates of up to 4 target points — most plausibly
the up-to-4 gate cells `0x1803710d0` already picks for a `Plan`), `param_7` is a 4-bit "which targets are
enabled" mask (bits tested `&1`/`&2`/`&4`/`&8`), `param_8` is the byte to stamp.

The body is a two-phase local pathfinder confined to the `Plan`'s own small grid (max 7×7, matching
`Plan`'s largest shape): first it finds the single most-interior cell (`direction()==0`, i.e. no exposed
face) nearest the grid centre as a BFS seed; then it flood-fills outward through every cell that's
still "inside" by the same shape-switch `Plan::inside()` uses (the exact `turns`-rotation + shape 0/1/2/
default logic is re-inlined here rather than called, matching the prior session's finding that this
logic gets inlined repeatedly throughout this address range), recording a predecessor index per cell.
Finally, for each enabled target bit, it walks the predecessor chain backward from that target cell and
writes `param_8` to the **area tile record's Kind byte (`+0x13`)** along the way:

- `FUN_1803717e0.condensed.c:315-320`: `*(undefined1 *)(param_1 + 0x13 + (ulonglong)(...) * 0x18) = param_8; bVar21 = uVar20 != uVar9; uVar9 = uVar20;` — a textbook predecessor-chain walk, repeated once per one of the 4 target bits (lines 315/328/341/356).

**Plain-language summary**: this carves a physical path, one cell at a time, from a `Plan`'s most-interior
point out to up to 4 chosen points on that same plan (almost certainly its resolved gate(s)), stamping
the Kind byte along the route. This is exactly the kind of "give the courtyard's resolved doorway an
actual walkable path to the courtyard's own centre" operation `OmegaWallLayout.cpp`'s courtyard branch
(which `break`s immediately, producing zero `Placement`s) has no equivalent of.

## 2. `0x180372050` → `FUN_180372050` (size 1865) — courtDetails

```c
void FUN_180372050(longlong param_1,int param_2,int param_3,int *param_4,int *param_5,uint param_6,
                  int param_7)
```

First gate: a `roll()`-style hash of `param_7 + 0x2f` must land under 44 (`FUN_180372050.condensed.c:9-11`:
`uVar9 = (param_7 + 0x2fU >> 0x10 ^ param_7 + 0x2fU ^ 0x3d) * 9; uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
if (0x2c < (uVar9 >> 0xf ^ uVar9) % 100) { return; }`). Then it allocates three 4096-entry (64×64) buffers
on the stack (distance bytes, predecessor array, BFS queue) and seeds up to 4 starting cells from
`param_4`/`param_5` X/Z arrays gated by the same 4-bit `param_6` mask pattern as item 1. It then
flood-fills **the whole area**, visiting neighbours in a seeded-random rotation order (table lookups
`DAT_18050fc80`/`DAT_18050fc90`), rejecting cells that are already reserved (`+0x1b`), site-claimed
(`+0x15`/`+0xf` rel.), of a "building-ish" Kind range, or more than 4 height units different from the
current cell:

- `FUN_180372050.condensed.c:66-71`: tests `*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0'`, a
  building-kind-range test (`bVar5 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar5 - 5)` —
  rejects Kind values 5..8), and `uVar16<5` (height delta).

The flood-fill terminates when it reaches within Chebyshev distance 3 of a specific target `(param_2,
param_3)` **and** that cell is wall-ring tagged (`FUN_180372050.condensed.c:135`:
`if ((*(byte *)(param_1 + 0x13 + uVar13 * 0x18) & 0xfe) != 2) {` is the "else, keep exploring" branch),
at which point it walks the predecessor chain back, stamping Kind=`2` and clearing `+0xe` along the
whole discovered path (`FUN_180372050.condensed.c:84-92`, the `LAB_180372767` loop).

**Plain-language summary**: given up to 4 seed points, find the nearest already-built (wall-ring) cell
by a slope/occupancy-constrained search across the whole 64×64 area, then physically carve a connecting
road/path all the way there. This reads as the mechanism that extends a gated building's doorway out to
whatever built structure is nearest — the name "courtDetails" is plausible but the mechanism (BFS from
gate points to nearest wall-ring neighbour) is general-purpose and would apply equally to an ordinary
wall/tower `Plan` from `addPlan`, not only a courtyard; I did not find independent evidence narrowing it
to courtyards specifically, so I report the mechanism honestly rather than asserting the narrower name.

## 3. `0x1803609e0` → `FUN_1803609e0` (size 622) — courtBuilding

```c
void FUN_1803609e0(longlong param_1,uint param_2,int param_3,undefined1 param_4,undefined1 param_5)
```

This is short and completely traced. It reads the level (`+6`, u16) and a secondary byte (`+0x12`) from
one cell `(param_2,param_3)`, then writes those same two values onto **all 8 neighbours plus the centre
itself** (9 separate write blocks, confirmed by counting: `FUN_1803609e0.condensed.c` lines 27, 36, 46,
55, 63, 72, 82, 91, 100 each start an identical `*(undefined4 *)(param_1 + 8 + uVarX * 0x18) = 0;` block),
zeroing fields `+8`/`+0xe`/`+0x14`/`+0x18` and setting `+0x1b = param_4`, `+0x1c = param_5` on every one
of the 9 cells — e.g. `FUN_1803609e0.condensed.c:33-34`:
```
*(undefined1 *)(param_1 + 0x1b + uVar8 * 0x18) = param_4;
*(undefined1 *)(param_1 + 0x1c + uVar8 * 0x18) = param_5;
```

This is the exact same "copy centre's level/variant onto a 3×3 neighbourhood, zero a fixed set of
fields, write caller-supplied stamped-type/level-stamp" shape the prior session's
`FUN_18035a9c0` reserve-square documented (constants `3`/`3` there vs. caller-supplied here) — i.e. a
**reusable, parameterised version of that same reserve-stamp helper**.

**Confirmed connection**: the prior session's decompile of courtyard (`0x180361770`) explicitly named
this function as the one its neighbour-doorway cross-reference calls to finish the job: *"tries three
candidate 'kind' byte variants ... looking for a matching neighbour doorway, then calls `FUN_1803609e0`
to finalize a byte and writes `*(byte*)(... + 0x13 ...) = 2` at a nearby cell."* My independent decompile
of `FUN_1803609e0` this session is fully consistent with that description: it is exactly the kind of
"stamp the resolved doorway's 3×3 footprint with the right level/variant/stamped-type" finisher courtyard
would need once it has found a matching neighbour door.

## 4. `0x18035f680` → `FUN_18035f680` (size 1590) — routeFromRoad

```c
undefined2 * FUN_18035f680(undefined2 *param_1,longlong param_2,uint param_3,uint param_4,char param_5)
```

Only proceeds if the start cell `(param_3,param_4)` is already road-flagged (`+0x18==1`) and wall-ring
tagged. It then calls `traceRoad` **twice**, once per direction:

- `FUN_18035f680.condensed.c:53-54`: `FUN_180363a60(local_58,param_2,param_4,uVar11,param_5,0xffffffff);
  FUN_180363a60(local_70,param_2,param_4,uVar11,param_5,1);`

If both traces succeed and their endpoints are within 19 tiles of each other, it computes a target
insertion point (a rough average of the two trace endpoints plus the original point), then — depending
on which side's trace reached further — either widens the search ±3 tiles with an AVX-vectorised
nearest-of-7 pick, or (the `param_5==0`/else branches) scans a perpendicular line at each candidate column
checking the whole cross-section is a consistent "entirely road or entirely not" strip before accepting
it. It finally verifies the snapped point's height differs by less than 16 from its neighbour before
writing a success result; otherwise it zeroes the whole output struct. The output struct (bool success,
axis-echo, 5 more fields) is exactly what `connectRoute` (item 7) consumes as its own input, confirmed by
matching byte offsets field-for-field.

**Plain-language summary**: given a point already on a road, find the single best place to splice a new
road segment into the existing network, by tracing the existing road in both directions and picking a
consistent, height-safe insertion point.

## 5. `0x18035fcc0` → `FUN_18035fcc0` (size 664) — routeBlocked

```c
undefined8 FUN_18035fcc0(longlong param_1,longlong param_2)
```

Takes the area record base plus a pointer to the *same* request struct shape `routeFromRoad` produces/
`connectRoute` consumes (`+1`=axis flag, `+4`/`+8`=range, `+0xc`=fixed coordinate). For every cell from
range-start to range-end (and that cell's immediate N/S/E/W neighbours), it tests whether the
**road-surface-class byte (`+0x14`) equals literal `'\n'` (0x0A)**:

- `FUN_18035fcc0.condensed.c:25`: `(*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0xfc0 | uVar3) * 0x18) == '\n'))`
  (9 more identical tests at lines 28/32/35/38/49/52, covering the straight run plus its 4-neighbour halo).

If any cell along (or adjacent to) the run already carries that class, it returns "blocked"
(`goto LAB_18035ff55; return CONCAT71(..., 1);`); otherwise 0.

**Plain-language summary**: "is this straight candidate road segment too close to an existing road?" —
a simple adjacency/overlap guard, confirming its name.

## 6. `0x18035ff60` → `FUN_18035ff60` (size 586) — reserveRoute

```c
void FUN_18035ff60(longlong param_1,int param_2,int param_3)
```

A plain 4-connected BFS flood-fill seeded at `(param_2,param_3)`, expanding only through cells that are
already road-flagged (`+0x18==1`) **and** wall-ring tagged:

- `FUN_18035ff60.condensed.c:35-36`: `if (((*(char *)(param_1 + 0x18 + uVar8 * 0x18) == '\x01') &&
  ((*(byte *)(lVar5 + uVar8 * 0x18 + 0xd) & 0xfe) == 2)) && ...)` (repeated for all 4 directions, lines
  35/47/59/73).

Every cell reached whose road-surface-class (`+0x14`) is **not** already `'\n'` gets its Kind byte
(`+0x13`, via the `lVar5+...+0xd` alias) set to `4`: `FUN_18035ff60.condensed.c:83`:
`*(undefined1 *)(lVar5 + (ulonglong)(uVar1 & 0xfff) * 0x18 + 0xd) = 4;`

**Plain-language summary**: starting from one road cell, claim the entire connected road network by
re-tagging every cell in it with Kind=4 ("reserved/claimed"), stopping at cells that are already a
finished, paved (`'\n'`) road. Matches "reserveRoute" well.

## 7. `0x1803601b0` → `FUN_1803601b0` (size 602) — connectRoute

```c
void FUN_1803601b0(longlong param_1,longlong param_2)
```

Consumes exactly the struct `routeFromRoad` produces (same byte offsets `+1`/`+4`/`+8`/`+0xc`/`+0x10`/
`+0x14` read back here). Four sequential passes:
1. Claim (Kind=4) a ±4-tile-wide swath around the whole new-road run — `FUN_1803601b0.condensed.c:34-37`.
2. Stamp the literal road down the centreline in one 16-bit write that sets Kind=2 **and**
   road-surface-class=`0x0A` simultaneously: `FUN_1803601b0.condensed.c:55`:
   `*(undefined2 *)(param_1 + 0x13 + uVar5 * 0x18) = 0xa02;` (little-endian: byte `+0x13`=`0x02`, byte
   `+0x14`=`0x0a`).
3 & 4. Two more passes over the range before/after the new segment's endpoints that touch already-road
   cells (`+0x18==1`, `FUN_1803601b0.condensed.c:75`/`108`), resetting a couple of adjacent fields
   (`+0x12`, `+0xa`, `+0xe`/`+8`/`+0xd`) — the exact bit-packing of these two tidy-up passes was not
   traced to full confidence (see shared-vocabulary note on `+0x18`'s overloaded shape); the **claim and
   stamp** passes (1-2) are traced with full confidence.

**Plain-language summary**: this is the function that actually turns a validated route into real road
tiles — claim a corridor, paint the centreline with the literal paved-road marker, patch the seams.

## 8. `0x180360440` → `FUN_180360440` (size 1349) — connectRoadGroups

```c
void FUN_180360440(int param_1,int param_2,longlong param_3)
```

For every cell tagged road-surface-class `'\n'` not yet visited, flood-fills its whole connected
component (`FUN_180360440.condensed.c:46`: `if ((local_5048[uVar10] == '\0') && (*(char *)(param_3 +
0x14 + uVar10 * 0x18) == '\n')) {`), tracking the component's max height (`uVar14`) along the way. It
then re-scans every member cell counting how many of its 4 neighbours are **also** in the `'\n'` class;
members with exactly one such neighbour (dead ends) have their min/max height tracked separately. A
`roll()`-salted hash per component picks a 1-7 "style" value, and the height range (clamped 0-15,
`0x10 - range`) becomes a width-like value; both get written onto the dead-end member cells.

**Plain-language summary**: after individual road segments have been laid down, this walks each
disconnected road network as a whole, measures how rugged it is, and stamps a single shared
width/style choice onto its loose ends — i.e., it is the pass that makes a whole connected road group
look visually consistent rather than each segment rolling its own independent style.

## 9. `0x180363a60` → `FUN_180363a60` (size 2233) — traceRoad

```c
void FUN_180363a60(undefined1 *param_1,longlong param_2,int param_3,uint param_4,char param_5,
                  int param_6)
```

A column/row march: starting at `(param_3,param_4)` and stepping by `param_6` along the main axis (up to
19 steps, `iVar12 != 0x13`), at each step it checks the nearest of 7 lateral offsets (`param_4-3` through
`param_4+3`) for a wall-ring-tagged cell (`FUN_180363a60.condensed.c:53/68/80/92`:
`((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | uVarN & 0x3f) * 0x18) & 0xfe) == 2))`), always
following the *closest* one (cost-weighted by lateral distance), and stops as soon as the followed cell is
also already road-flagged (`+0x18==1`). The output struct records success, the stopping position, how
many steps it took, and an accumulated lateral-offset cost — exactly the struct `routeFromRoad` reads
back after calling this twice.

**Plain-language summary**: "walk alongside the nearest built wall for up to 19 tiles and tell me where
(if anywhere) that hugging walk first touches an existing road" — a direct road-tracing raycast.

## 10. `0x180376490` → `FUN_180376490` (size 1568) — neighborLinks

```c
void FUN_180376490(byte *param_1,int param_2,int param_3,longlong param_4)
```

Operates on **area coordinates**, not local tile coordinates (confirmed: it calls `FUN_1801122c0`, the
already-identified `sampleRegion`/area-class sampler, directly: `FUN_180376490.condensed.c:95` region).
For each of the 4 cardinal neighbour areas it calls `nextLink` then `linkDirections`:

- `FUN_180376490.condensed.c:67-68`: `FUN_18038e5a0(local_5c,iVar18,param_3); uVar11 =
  FUN_18038e8a0(iVar18,param_3,local_5c);` (repeated for all 4 directions at lines 81-82/100-101/118-119,
  with salts `0x14cfc2cf`/`0x2b262a80`/`0x34395c85`/`0xc647156` matching `nextLink`'s own internal salts
  exactly — see item 12).

It early-exits if this area's own class byte is `0xd` (ordinary filler — no link needed) or a special
combination of two reference bytes is set. Otherwise it picks the best one of the (up to 4) valid
neighbours by a cost comparison, and, for the chosen one, rolls a further `%100` hash to pick a final
1-8 style/width byte written to the output.

**Plain-language summary**: for a given settlement area, decide **which neighbouring area(s)** (not
cells) it should connect a road/link to, and pick a style code for that connection — the macro-level
topology decision that `drawNeighborLinks` (item 11) then physically renders.

## 11. `0x180376ab0` → `FUN_180376ab0` (size 9905, largest of the 20) — drawNeighborLinks

```c
undefined8 FUN_180376ab0(undefined4 param_1,undefined4 param_2,char *param_3,longlong param_4)
```

Confirmed to run only when `param_3` (presumably `neighborLinks`' own output struct) has its first byte
`==2` and second byte non-zero, and only after `chooseLinkEnd` validates the far side:
`FUN_180376ab0.condensed.c:9-10`: `if (((*param_3 != '\x02') || (param_3[1] == '\0')) ||
(FUN_18038ebc0(local_68,param_1,param_2,param_4,*(undefined4 *)(param_3 + 8)), local_68[0] != '\x01'))
{ return 0; }`. It then:
1. Reads a 5×5 neighbourhood of level/variant bytes around the seam and averages them
   (`FUN_180376ab0.condensed.c:195-217`: a 25-term sum `/ 0x19` (25) producing `uVar72`), then writes
   that averaged level, a stamped-type byte (`+0x1b`), and a level-stamp (`+0x1c`) across a column of
   cells straddling the seam (`FUN_180376ab0.condensed.c:219`: `*(char *)(param_4 + 0x1b + uVar61 * 0x18)
   = cVar87;`).
2. Rolls several more `roll()`/`mix()`-salted hashes to pick among style codes 5-10 and 1-3 orientation
   variants, writing small "roadside structure" footprints (a handful of cells at fixed offsets from the
   seam) when their target cells pass an elaborate "unclaimed" gate.
3. A final widening loop stamps the road-surface-class byte (`+0x14`, OR'd with 1 or 2 depending on
   axis) outward from the seam in a growing perpendicular ring, gated by "not already a blocking
   building-kind, not already set" tests reusing the same `(Kind-2)<8 && bitmask` idiom seen throughout
   this family (`FUN_180376ab0.condensed.c:259` area: `((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >>
   (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))`).

**Honesty note**: at 9905 raw bytes / ~1027 decompiled lines this is far and away the largest of the 20,
and I did not trace every one of its many near-duplicated branches (it repeats the same stamp pattern at
roughly a dozen hand-unrolled offsets). The three-phase shape above (average height at the seam → roll a
roadside-structure style and maybe place it → widen the paved strip outward) is well-evidenced by the
quotes given, but I report this as a **shape-level, not branch-exhaustive**, description, consistent with
how the prior session treated similarly oversized functions (`FUN_1800e6af0`, `FUN_1801b3e10`).

## 12. `0x18038e5a0` → `FUN_18038e5a0` (size 757) — nextLink

```c
longlong FUN_18038e5a0(longlong param_1,uint param_2,int param_3)
```

Samples all 4 cardinal neighbour **areas** via `sampleRegion`/`FUN_1801122c0` and records, per direction,
whether that neighbour's class is non-empty (`!= 0xd`) plus a salted coin-flip:

- `FUN_18038e5a0.condensed.c:57-58`: `FUN_1801122c0(auVar14._8_4_,param_3,local_b0); *(bool *)param_1 =
  local_a8 != '\r';` (`'\r'` = 0x0D, the same "ordinary filler" class seen elsewhere), repeated for all 4
  directions at lines 63-64/69-70/75 with salts `0x34395c85`/`0x2b262a80`/`0x14cfc2cf`/`0xc647156` — the
  exact same 4 salts `neighborLinks` uses when calling this function, confirming the two are a matched
  producer/consumer pair.

Output is a packed 12-byte record (`{hasNeighbour, coinFlip, extra}` × 4 directions), consumed directly
by `linkDirections`.

**Plain-language summary**: "for this area, which of my 4 cardinal neighbour areas actually exist/are
non-empty, plus a per-direction coin flip" — a shared adjacency-probe helper, used by the settlement
area-network code (`neighborLinks`); nothing in this function itself is dungeon/chamber-specific despite
sitting in address space next to the `chooseChamber`/`paintChamber` cluster.

## 13. `0x18038e8a0` → `FUN_18038e8a0` (size 796) — linkDirections

```c
uint FUN_18038e8a0(uint param_1,uint param_2,char *param_3)
```

Computes a 4-lane SIMD hash (same `mix()` shape, one lane per cardinal direction) then branches on a
`%100 < 35` roll (`FUN_18038e8a0.condensed.c:53`: `if (0x22 < (uVar3 >> 0x10 ^ uVar3) % 100) {`): the
"true" 65%-of-the-time branch picks **at most one** direction bit from `param_3`'s 12-byte record
(`FUN_18038e8a0.condensed.c:77`: `return 1 << ((byte)uVar3 & 0x1f);`); the other 35% branch can return
**up to two** direction bits OR'd together (`FUN_18038e8a0.condensed.c:122/128`: `return uVar4;` /
`return uVar4 | 1 << (uVar8 & 0x1f);`), each direction only eligible if `nextLink`'s 3-flag group for it
is all-true and it has the lowest hashed weight among remaining candidates.

**Plain-language summary**: picks which cardinal direction(s) — usually exactly one, sometimes two — a
settlement area should extend a road/link toward, weighted by randomness and gated by which neighbours
actually exist. Matches "linkDirections" precisely.

## 14. `0x18038ebc0` → `FUN_18038ebc0` (size 1058) — linkPath

```c
void FUN_18038ebc0(undefined1 *param_1,int param_2,int param_3,longlong param_4,int param_5)
```

Scans every cell in the area (`lVar14`/`uVar18` from 1 to 0x3e) looking for wall-ring-tagged cells, then
for each one tries a small, fixed table of offset pairs:

- `FUN_18038ebc0.condensed.c:56`: `piVar19 = &DAT_180510274;` — stepping by 2 ints per iteration,
  reading `piVar19[-1]`/`*piVar19` each time (`FUN_18038ebc0.condensed.c:60-61`). **This is the same
  table `recover_omega_rooms.py`'s own code comment independently names** (line 157-159 of that script:
  *"38ed37 starts at the second dword of the cardinal-pair table... each iteration loads [cursor-4], then
  [cursor]"* at address `0x510274`) — a clean, independent cross-reference between the 0.2.1 Python
  recovery tool's own documented quirk and this fresh 0.2.5 decompile of a completely different function.

For each (wall-ring cell, offset pair, width ∈ {4,5,6}) combination it calls `chooseLinkEnd`
(`FUN_18038ebc0.condensed.c:72/88/103`), and among all combinations that validate, keeps the one with the
lowest salted-hash "cost" (`FUN_18038ebc0.condensed.c` around the `uVar6 = iVarN+iVar11+iVar15+0xd480afdc`
lines), recording the winning cell, offset, and width (4, 5, or 6) in its output struct.

**Plain-language summary**: within one area, try a small fixed set of directions/widths out of every
built (wall-ring) cell and keep the cheapest one that `chooseLinkEnd` accepts — i.e. this picks **where**
exactly a corridor/road link should be carved. Matches "linkPath" well.

## 15. `0x18038eff0` → `FUN_18038eff0` (size 2196) — chooseLinkEnd

```c
undefined4 FUN_18038eff0(uint param_1,undefined8 param_2,longlong param_3,uint param_4,uint param_5,
                        int param_6,int param_7,uint param_8)
```

Validates one candidate corridor from `(param_4,param_5)` stepping `(param_6,param_7)` for `param_8`
cells: start must be wall-ring (`FUN_18038eff0.condensed.c` top bounds+Kind check), the far end
(`start + width·(dx,dy)`) must **not** already be wall-ring, then every intermediate step along the line
must be unreserved (`+0x1b==0`), unclaimed (`+0x15==0`), not a "building-ish" Kind (same `(Kind-2)<8 &&
0xfb`-style mask as `addPlan`'s own occupancy test from the prior session), and height-continuous with
its neighbours. A region-class probe (`FUN_1801122c0(0,param_2,...)`) picks a fixed width constant for
tower-class areas (class 15-19) or else runs a large AVX2 noise computation (same general shape as
`ruinLimit`'s corner-hash, different constants) to derive a variable corridor width. The very end of the
function does a 7-wide perpendicular "end cap" scan requiring all 7 cells unreserved/unclaimed, then
walks 5 more steps checking the height range stays under 7 and the floor stays above 505 (echoing the
prior session's `low<=510`/`DonorSeaLevel`-family "dry minimum" threshold) before returning true/false.

**Honesty note**: at 2196 raw bytes this is the second-largest of the 20 and reuses `param_3+0x13`/`+0xd`/
`+0xf`/`+9`/`+10` occupancy tests nearly identically to the `addPlan` candidate-rectangle search the
prior session fully verified — I am confident in the overall validator shape (start wall-ring → end
clear → path clear/continuous → wide clear end-cap) but did not re-derive the exact AVX2 noise formula's
constants to the same precision as `ruinLimit`'s; reported as a structural match, not a byte-exact one.

## 16. `0x18038fc60` → `FUN_18038fc60` (size 1460) — assignRole

```c
void FUN_18038fc60(longlong *param_1,uint param_2,uint param_3,int param_4,int param_5,byte param_6,
                  byte param_7,undefined2 param_8)
```

`param_1` is a pointer to 4 further pointers (two record-list bases, two flag bytes) — the same shape a
caller orchestrating multiple neighbour-area record lists would pass. For a "from" cell `(param_2,
param_3)`, it requires stamped-type `+0x1b==1`, a level-stamp match against a reference byte, Kind
`&0xfe!=2` (i.e. **not** already built), and an elaborate site-tag/building-kind exclusion
(`FUN_18038fc60.condensed.c:26-38`) before it will touch the cell. When all that passes, it:

- Saves the old ring-bits (`+0x1d`) and direction-bits (`+0x1a`), clears direction-bits, sets ring-bits to
  `(old & 0xe7) | 0x10` (a "visited" marker): `FUN_18038fc60.condensed.c:35-38`.
- Sets direction-bits to `param_6` (or `param_7` depending on a flag), and if a further condition holds,
  OR's ring-bits with `0x18` too.
- Writes `param_8` (a 2-byte value) into the cell's `+8` field.

The second half of the function repeats this for a "to" cell at `(param_2+param_4,param_3+param_5)`,
additionally gated on the two cells' heights being within 4 of each other, and — if a further
`mix()`-salted coin flip passes — chains one more hop to a third cell beyond that.

**Plain-language summary**: stamps direction-bits and a "visited" ring-bit onto a pair (sometimes triple)
of cells forming one link hop, strictly only on cells that are free/unbuilt — this is the per-cell
bookkeeping step of whatever higher-level system decides village/structure connectivity (most likely
`assignVillageRoles`, `0x3791a0`, address-adjacent but **not** one of this session's 20 targets, so its
own logic was not independently re-examined this session).

## 17. `0x18038f890` → `FUN_18038f890` (size 962) — roleNeighbors

```c
undefined8 FUN_18038f890(longlong *param_1,byte *param_2)
```

Two near-mirror-image branches (selected by `param_2[2]`, an axis flag) each: starting from a given
column/row position, scan backward then forward along the perpendicular axis counting how far it is to
the nearest wall-ring-tagged cells on each side — i.e. measuring the width of the current gap between two
built segments (`FUN_18038f890.condensed.c:32`: `if (((*(char *)(*plVar2 + 0x1b + (ulonglong)(uVar9 +
uVar11) * 0x18) != '\x01') || ...`). Both branches converge on one shared final gate testing a specific
rotated candidate cell: Kind must **not** be wall-ring (`FUN_18038f890.condensed.c:64`: `if ((*(byte
*)(lVar1 + 0x13) & 0xfe) == 2) { return 0; }`), site-tag must avoid a specific excluded range, building-
kind byte must be 0, and a final POI-kind-ish field (`+0x18`) must be clear
(`FUN_18038f890.condensed.c:77`: `if (*(char *)(lVar1 + 0x18) != '\0') { return 0; }`).

**Plain-language summary**: measure how wide the free gap between two neighbouring built segments is, and
confirm one specific candidate cell within/near that gap is genuinely free (no building, no site claim) —
a "is there room here, and is this spot clear" pre-check, consistent with being called immediately before
`assignRole` by a higher-level role-assignment driver.

## 18. `0x1801141b0` → `FUN_1801141b0` (size 303) — regionStyle — **exact match to existing JS**

```c
uint FUN_1801141b0(int param_1,int param_2,undefined1 param_3,byte param_4)
```

This one is fully traced and is an **exact, high-confidence match** of `cwo-tgen`'s own already-shipped
`omegawalls.js` `styleFor()` function's switch body. The hash is `roll(mix(param_1*XPrime +
param_2*YPrime) + param_4)` computed inline up to 3 times (compiler duplication across branches):

- `FUN_1801141b0.condensed.c:15-18`: `uVar1 = (uVar1 >> 0xd ^ uVar1) * 0x4bf19f61; uVar1 = (uVar1 >> 0x10
  ^ uVar1) + (uint)param_4; uVar1 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9; uVar1 = (uVar1 >> 4 ^ uVar1) *
  0x27d4eb2d;` — exactly `roll(mix(x*XP+y*YP) + variant)`.

The `switch(param_3)` cases match `omegawalls.js`'s `styleFor()` switch **case-for-case**:

| `param_3` (areaKind) | `FUN_1801141b0` returns | `omegawalls.js styleFor()` |
|---|---|---|
| 2, 5, 0x12(18) | `(hash&1)^3` | `3 ^ (h & 1)` |
| 3 | `5` | `5` |
| 6, 0x13(19) | `1` | `1` |
| 8, 9 | `4` | `4` |
| 10, 0xf(15) | `(hash&1)+5` | `5 + (h & 1)` |
| 0xb(11) | `6` | `6` |
| default | `table[hash&3]` | `styles[h & 3] = [0,2,1,3]` |

(`FUN_1801141b0.condensed.c` lines 11/12/15/18/20/22/24/27/35/36/38/41 for the case labels and hash
computation quoted above.)

**Plain-language summary**: this is not road/route logic at all — it's the lower-level "pick a building
style index from an area-kind + random hash" helper that `omegawalls.js`'s own `styleFor()` already
faithfully ports (minus `styleFor`'s own preamble for kinds 23/24/14/15/16/20/21/22/28, which must live
in a different, calling function not in this task's scope). Its presence in this batch confirms the
existing port is correct for everything this specific helper covers; **no code change is needed**.

## 19. `0x180373600` → `FUN_180373600` (size 1486) — localGroundHeight

```c
void FUN_180373600(longlong param_1,ulonglong param_2,uint param_3,float *param_4)
```

Computes a soft-radius (fixed-point box, `±0x1000000000` in a scaled coordinate space) area-weighted
average of nearby tile levels, splitting contributions into 4 buckets by a per-cell classification byte
(`switch(uVar8)` reading `*(byte *)(param_1 + 0x18 + uVar7 * 0x18)`:
`FUN_180373600.condensed.c:144`), each bucket accumulating a weighted level-sum, a weighted variant-sum,
and a separate "how many of this bucket are stamped" sub-count. Once all overlapping cells are visited,
it computes a base blended height, then for whichever bucket actually has weight > 0 (checked in a fixed
priority order 1→2→3→4) adjusts that height using the bucket's own secondary average versus a fixed
threshold, and calls `structureSurface` with the result:

- `FUN_180373600.condensed.c:217`: `FUN_180373c00(param_2 & 0xffffffff,uVar14,auVar20._0_8_,&local_130);`
- `FUN_180373600.condensed.c:250`: `FUN_180373c00(param_2 & 0xffffffff,uVar14,uVar25,&local_130);` (the
  fallback path when the radius box misses entirely).

**Plain-language summary**: sample a soft neighbourhood around a point, blend together nearby ground
levels (weighted by distance and by which of 4 "ground type" buckets each neighbour falls into), and hand
the resulting smoothed height straight to `structureSurface`. I found **no call to this function from any
of the other 19** in this batch, so I report it as a general local-terrain-blending helper used elsewhere
in the settlement pipeline rather than claiming it is road-specific.

## 20. `0x180373c00` → `FUN_180373c00` (size 2617) — structureSurface

```c
float FUN_180373c00(uint param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)
```

Called exclusively (in this batch) by `localGroundHeight`. It runs a concentric-ring loop (4 rings,
`iVar18` stepping by `0x10`) sampling 3 area-record cells per ring-corner, computing a Euclidean distance
via `_hypotf` to the structure's own reference point for several site-tag classes
(`FUN_180373c00.condensed.c:163/171`: `fVar21 = _hypotf(_X,fVar27);`), scaling by constants
`DAT_1804e45b4`/`DAT_1804e45cc` and special-casing two site-tag-specific offsets (`DAT_1804e8264` for
Kind `0x19`, `DAT_1804e1ef8` for `0x1d`). The final return blends between the nearest stamped
height found and the pre-computed local average (`local_184`/`fVar30` from `localGroundHeight`) via two
nested smoothstep polynomials (`v*v*(3-2v)` shape, matching the `smoothstep` family already seen in the
prior session's "relax()"/`FUN_1801b3ae0` terrain-blend): `FUN_180373c00.condensed.c:410`: `return
(local_184 - fVar30) * auVar24._0_4_ + fVar30;`.

**Plain-language summary**: given a smoothed local ground height, compute the final, exact surface height
at one point by blending it with the nearest nearby stamped structure height via a radial smoothstep
falloff — i.e. the function that actually makes built structures sit smoothly into the surrounding,
blended natural terrain rather than having a hard seam. Conceptually the same idea as the already-
documented `FUN_1801b3ae0` ("relax()") terrain-smoothing pass used for POI halos, but this is evidently a
separate, settlement/structure-specific instance of that general technique, not the same function reused.

---

## Connection to the courtyard neighbour-doorway gap

The prior session's wall-verification flagged `0x180361770` (courtyard) as containing *"a real ~42-entry
neighbour-doorway cross-reference system with no JS/cpp counterpart at all"* and explicitly described its
final step: *"calls `FUN_1803609e0` to finalize a byte and writes a byte at a nearby cell"*.

- **Confirmed, not circumstantial**: `FUN_1803609e0` **is** `courtBuilding` (item 3), one of this
  session's 20 targets. My independent decompile of it this session shows exactly the kind of operation
  that description implies — a parameterised "stamp the resolved neighbour's level/variant across a 3×3
  footprint with caller-supplied type tags" finisher. This directly closes that part of the gap: the
  courtyard neighbour-doorway system's "finalize a byte" step is now itself fully decompiled and
  understood, not just named.
- **Strong structural candidates, not confirmed call edges**: `courtyardRoads` (item 1) and `courtDetails`
  (item 2) both operate on exactly the data structures courtyard's doorway system would need next (a
  `Plan`-grid BFS reusing `Plan::direction`, and a wider BFS from up to 4 gate points to the nearest
  wall-ring neighbour, respectively), and both write to the same Kind-byte (`+0x13`) offset the courtyard
  function's doorway block touches. However, I did not re-decompile `0x180361770` itself this session to
  directly observe it calling either of these two — that would require a follow-up pass specifically
  re-examining courtyard's own call list. I report this as a well-evidenced hypothesis, not a confirmed
  fact, per the task's instruction to say so plainly where a connection can't be fully determined.
- **Net effect on the previously-flagged gap**: one of the gap's two unknowns ("what exactly does the
  finalize step do") is now answered. The other ("is the resulting doorway actually walkable / does
  anything render a path to it") now has two strong, named candidate mechanisms (`courtyardRoads`,
  `courtDetails`) where before there were none — real progress, but not a closed loop without one more
  targeted decompile of `0x180361770` to confirm the call edges directly.

---

## Overall summary

- **20/20 addresses independently decompiled and resolved to real, distinct function entries** — none
  ambiguous, none timed out even once (no lock-retry or extended-timeout fallback was needed), none too
  garbled to describe at least at the shape level.
- **18/20 are described with concrete, line-cited evidence I am confident in**; **2/20**
  (`drawNeighborLinks` at 9905 bytes, `chooseLinkEnd` at 2196 bytes) are reported at the **shape level
  only** — their overall pattern is well evidenced, but their many near-duplicated branches were not
  individually traced, exactly as flagged in each section above.
- The whole address range `0x35f680`-`0x18038fc60` is one coherent **settlement road/link network
  module**: road tracing and splicing (`routeFromRoad`/`routeBlocked`/`reserveRoute`/`connectRoute`/
  `traceRoad`), road-group styling (`connectRoadGroups`), area-to-area topology
  (`neighborLinks`/`drawNeighborLinks`), and a shared adjacency/corridor-validation toolkit
  (`nextLink`/`linkDirections`/`linkPath`/`chooseLinkEnd`) that the area-network code calls into and that
  sits address-adjacent to (but is not exclusive to) the dungeon chamber-painting cluster
  (`chooseChamber`/`paintChamber`/`chamberTransform`) from the original 0.2.1 name table.
- `courtyardRoads` and `courtBuilding` turn out to be genuinely part of the courtyard/wall-layout family
  this project already partially ported — `courtBuilding` is now a **confirmed** callee of courtyard's
  previously-flagged neighbour-doorway system, closing part of a real documentation gap from the prior
  session. `courtDetails` most likely serves the same family but its mechanism (gate→nearest-neighbour
  BFS) is general enough it may also serve ordinary wall/tower plans from `addPlan`.
- `regionStyle` is an **exact, case-for-case match** of `omegawalls.js`'s already-shipped `styleFor()`
  switch body — good independent validation that this one piece of the existing port is correct, no
  changes needed.
- `localGroundHeight`/`structureSurface` form a confirmed caller→callee pair (direct call-site evidence)
  implementing a generic "blend a structure smoothly into surrounding terrain" operation, conceptually
  parallel to (but a separate instance from) the already-documented POI-halo `relax()` smoothing.
- Nothing found here contradicts any prior finding; every open point above is reported as "not traced to
  full confidence" rather than guessed past, per the task's instructions.

### Files written this session

`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_{1803717e0,180372050,1803609e0,18035f680,18035fcc0,
18035ff60,1803601b0,180360440,180363a60,180376490,180376ab0,18038e5a0,18038e8a0,18038ebc0,18038eff0,
18038fc60,18038f890,1801141b0,180373600,180373c00}.condensed.c` (20 new files, Ghidra 11.4.3 headless
output against project `cwo-v1143`, programmatically sliced from the raw log — content byte-identical to
Ghidra's own output, no manual transcription).
