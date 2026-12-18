# cwo-tgen: terrain/structure generator — call-graph closure + gap resolution (2026-12-01)

Per "dig more into terrain generator, until you find ALL functions": surveyed the existing
(already extensive) decompile work, resolved every function flagged "unresolved" in
`docs/TERRAIN_DECOMP.md`/`docs/STRUCTURES.md`, and systematically walked the real call graph
outward from the two biggest remaining unknowns to find every function actually reachable.
Binary: `cubeworld-avx2.dll`, SHA256 `574fe21b...` (same canonical build used all session),
reusing the existing `re/fresh025` Ghidra project (no reimport needed).

## Part 1 — resolving the apparent "size contradictions" (there weren't any)

Three functions had two different byte counts cited in different docs, which looked like real
discrepancies:

| Function | Doc A claim | Doc B claim | Ground truth (fresh Ghidra, `ListCallees`/`DecompBig`) |
|---|---|---|---|
| `FUN_1801b3e10` | 27,156 B, "pending" | 156KB, "biggest remaining body" | **27,156 raw bytes, confirmed.** The 155,891-byte figure is the `.condensed.c` TEXT file size — Ghidra's C-source expansion of the same 27KB function (a ~5.7x text/bytes ratio, unremarkable for a 150-local-variable, 81-branch monolith). Never two different functions. |
| `FUN_18025a810` | "49KB extent calculator" | — | **10,930 raw bytes.** Same unit confusion (49,756-byte `.condensed.c` text / 10,930 raw = 4.55x). |
| `FUN_1802507a0` | "4138 bytes, fully decoded" | "28KB, not decoded" | **4,138 raw bytes, confirmed** (28,469-byte text = 6.9x). The "not decoded" doc was simply more conservative; its 3 real callees were already named elsewhere. |

Lesson for this project: always distinguish Ghidra's reported function `size` (machine bytes,
shown in the `=== FUN_x @ x (size N) ===` header) from the `.condensed.c` file's byte count
(decompiled C text) — they are different units and should never be compared directly.

## Part 2 — functions fully or mostly decoded this pass

### FUN_1802012e0 (338 bytes) — NOT a gap at all
Previously flagged "head only decoded, full detail not decoded". Read in full: the entire
function is a zero-init of its 296-byte output context followed by exactly 9 calls to the
already-proven `FUN_180114f70`, for the 3x3 neighborhood `(x-1,z-1)...(x+1,z+1)`, each writing
a full 0x18-byte tile record at a fixed offset. There is no further internal complexity —
"head only" had already covered 100% of the function.

### FUN_18024f9b0 (1574 bytes) — fully decoded
```
originCandidate =
   water-adjacent base tile (class 0xf..0x13): a FIXED constant (DAT_1804fb808, all 4 lanes)
   else: hash(x,z, 4 different per-lane salts from DAT_180502280[]) % DAT_180501d54 + DAT_180501af0
clamp to [DAT_180501d58, DAT_180501d58+DAT_180501d5c] via max-then-min
if caller's own record class is ALSO water-adjacent (0xf..0x13):
    scan a 21x21 window of tile records around originCandidate
    EVERY cell's LEVEL (+6 u16) must be >= 0x1fd (509), else validity=false
variant = hash(x,z,salt 0x54f5c5f1) % 100, gated by (x+z)&1 checkerboard parity:
    even parity: roll<=24 -> 5 ; 25..49 -> 2 ; >=50 -> 0
    odd parity:  roll<85 -> 1 ; >=85 -> 2
output: packed (originX,originZ) @+0, hash-derived byte @+8, variant @+9,
        validity byte @+10 (0 if clear-scan failed or own class==0xd(water); else calls
        FUN_180255be0(originX,originZ,record) — NOT YET READ)
```
Corrects an earlier mislabeling: the rolled value is an ORIGIN POSITION, not a "size" — it gets
used as x/z coordinates in the clear-space scan, not as a width/height.

### FUN_1804e9240 (567 bytes) — fully decoded
The vegetation density/type roll, called from the section generator's vegetation pass:
```
eligible = (cellType != 2) && (cellType-1 < 6) && (poiKind != 0xe) && (occupancyOr2==0) && (metricByte==0)
if eligible:
    roll = hash(x,z,salt 0x3b0b357e) % 100
    radiusBase = record.level_byte(+8) * 0.5 + (hash(x,z,salt 0x2206e214) % 7 + 10)
    roll < 2  (2%): out.kind=1 (single large feature), out.radius=max(radiusBase*K, floor), out.size=int(radius+const)
    roll < 4  (2%): out.kind=hash-derived(2 or 3), out.count=(hash%4)+2, out.radius=int(radiusBase), out.flag=~1/3-chance hash bit
    else (96%): all-zero (no feature)
else: all-zero
```

### FUN_18024a530 (735 bytes) — fully decoded, a widely-shared primitive
"Is this 3x3 cell neighborhood entirely clear" validator. Walks a 9-cell spiral starting at
(x-1,z), requiring at each cell: stamped-type byte (+0x1b, first cell only) == 0, ring/corridor
tag (+0xd or +0x13, byte-2) NOT one of the blocked values (bitmask 0xfb — blocks every tag except
raw tag 4 and tag>9), occupancy byte (+0x18 first cell / +0x12 rest) == 0, kind byte (+0x15 first
/ +0xf rest) == 0. Returns the center cell's record pointer (packed with a validity flag) on
total success, else 0. Called from at least 4 of the newly-found functions below — this is the
shared "can I place something here" gate for the whole room/geometry cluster.

### FUN_18023a9d0 (1590 bytes) — mostly decoded
NOT the generic flood-fill "visited" probe the finalizer's stage summary implied — it's a
doorway-POSITION OPTIMIZER. Validates the cell is type==1 (room) with ring tag (&0xfe)==2, then
calls `FUN_18023edb0` (not yet read) twice — once scanning "backward" (mode 0xffffffff), once
"forward" (mode 1) — to find the wall span's two boundary values. If both scans succeed and the
spread is small (<0x13), computes a rounded weighted midpoint and brute-force searches nearby
offsets (candidate-3, candidate-2, candidate-1, plus 4 more via a packed SIMD block) minimizing
the sum of absolute deviations from three reference points — i.e. picks the best door cell along
a detected wall by numerical optimization, not a simple flood fill.

## Part 3 — FUN_1801b3e10 (the wall-layout resolver): confirmed scope, structurally characterized

Confirmed via fresh `ListCallees` run: **27,156 raw bytes, 0 real callees** — genuinely
monolithic (matches the existing "NO calls" characterization). 4,328 decompiled-C lines, 81
label/switch/return sites, ~150 local variables.

Read and verified the opening ~300 lines plus the field-write sites via targeted search (full
exhaustive line-by-line coverage of all 81 branches is NOT claimed — that would be many more
hours on one function):

- **Orientation**: a 2-bit hash (`& 3`) of `mix(hash(x,z,salt 0x2f72b049) + avalanche(x,z))`.
- **Dimension table lookup**: `hash((kindByte*0x3f5+x), z, salt 0x9edcbf47) % 9` indexes
  `DAT_1805104f0` (9 entries) plus an aux 8-byte pair at `DAT_1805104b0` giving two axis sizes,
  each a multiple of 5 (`k*5`) — THE 5-VOXEL MODULE the project's prior sessions already named.
- **Orientation 0-3** picks which axis gets which size and which corner anchors the room; a
  hash-bit parity test (`uVar97 & 1`, `uVar70 & 1`) flips between the mirrored and raw coordinate
  per axis.
- **Height guard**: the candidate corner's tile record LEVEL (`+6` u16) must be `<= 0x1f9` (509);
  if not, falls back through a cascade of SMALLER/alternate corner offsets
  (`+1/+6/+8/+0xb/+0xd/+0x10/+0x12/+0x13`, axes swapped per orientation, gated at the slightly
  different threshold `0x1fa`=510 for the fallback checks) — exactly the shape the prior partial
  summary described, now confirmed against real decompile lines (not just inferred).
- **Real field writes** (grep-verified, correcting an earlier doc's wrong `+0x1a &= 0xe0` claim —
  no such write exists in this function): `+0x1b/+0x1c = 1/param_5` (stamped-type/level-stamp,
  2 sites), `+0x16=0` paired with `+0x14/+0x15=0x1b00` and `+0xe/+0xf=0`/`+0x18=0`/`+0x10=0` (one
  site), `+0x12=0, +0x18=0, +0x10=0, +0xe=0` immediately followed by `+0x13 (u16) = 2` — **THE
  WALL-RING TAG** every later consumer tests as `(&0xfe)==2` — repeated across 7 distinct
  branches (one per successful room-orientation path), `+0x14=1, +0xe=0x19` (one site),
  `+0x14=0, +0xe/+0xf=0x800, +0x15=<hash byte>` (one site, further in the function, not yet
  cross-referenced to a specific branch condition).

## Part 4 — FUN_18025a810: the "49KB extent calculator" was a Ghidra rendering artifact

Confirmed 10,930 raw bytes. Ghidra's decompile shows `param_7` (a "shape" selector, cases
1/2/3/4/5/default) dispatching through what LOOK like indirect function-pointer calls via
per-orientation jump tables (`DAT_180516088`/`DAT_180515d68`/`DAT_1805160d8`/`DAT_180516128`),
each with an explicit `/* Could not emulate address calculation */` warning. Resolved by reading
the raw `.rdata` jump-table bytes directly via ctypes (RVA+offset dereference, same technique
used for the undead-color VPINSRD investigation earlier this session): every single resolved
target (0x25a947, 0x25aaca, 0x25ab1e..3d, 0x25d63a..4d, 0x262c4f/58, 0x26064e, 0x265d4a..5d) lands
INSIDE the address range this same function spans (0x25a810..~0x266000) — these are Ghidra
mis-rendering internal switch-case jump-table labels as fake external "indirect calls", not real
callees. `FUN_18025a810` has exactly ONE genuine external callee: `FUN_180268960` (2633B, not
yet read).

Read the one fully-inlined case (case 3's fallthrough body, which uses plain if/else-if instead
of a jump table for the same per-orientation branch): for a given shape ID and orientation, it
walks consecutive cells along ONE EDGE of a footprint polyomino, incrementing an along-edge
offset each step (seen computing offsets +7/+1, then +7/+2, then +7/+3, consistent with "walk
along a wall one cell at a time"), writing the SAME two fields `FUN_18025a040` already documents
(`+0x16 |= 1<<lane`, `+0xa &= ~(0xf<<lane)`). **Conclusion**: this is a giant UNROLLED dispatcher
— one hardcoded cell-offset sequence per (shape ID x orientation) combination — not a
conceptually new mechanic. The 49KB of decompiled text is mostly repetition of this same 3-line
pattern across many shape variants, which is why it looked so large.

## Part 5 — 29 entirely new, previously-undocumented functions (call-graph walk)

Walked outward from `FUN_18022f2d0` (POI placer) and `FUN_180236130` (finalizer) using a new
Ghidra script, `re/ListCallees.java` (lists every unique CALL target reached from inside a given
function's body, with the callee's own name/size — companion to the existing `FindCallers.java`).
Iterated until the graph converged (no new names appearing). It bottoms out cleanly at CRT
imports (`powf`, `_hypotf`, `memcpy`, `memset`, `__chkstk`, `_Init_thread_footer`) and the shared,
fully-decoded `FUN_18024a530` primitive (§2 above) — confirming this is a bounded, self-contained
room/structure-placement validation and geometry-distance support subsystem, not an
open-ended unrelated system.

**From `FUN_18022f2d0` (POI placer)**, in addition to already-known callees
(`FUN_1801b3ae0`, `FUN_1800e2850`, CRT helpers):
| Function | Size | Notes |
|---|---|---|
| `FUN_1802390b0` | 984B | calls `FUN_180201fe0` + `powf` |
| `FUN_1802394a0` | 2753B | calls only CRT init/memcpy |
| `FUN_180239f70` | 2630B | calls only CRT init/memcpy |
| `FUN_180201fe0` | 1044B | calls `FUN_1800e2850` (the proven simplex noise) — likely another noise-based roll |

These three (`FUN_1802390b0`/`FUN_1802394a0`/`FUN_180239f70`) are the real content of "the
winner-stamping walk after L389" — not yet read line-by-line, but now named and sized, closing
the "what does this function even call" question.

**From `FUN_180236130` (finalizer)**, the room-discovery/geometry cluster:
| Function | Size | Calls |
|---|---|---|
| `FUN_18023b2b0` | 586B | `__chkstk`, `memset` |
| `FUN_18023b010` | 664B | (leaf) |
| `FUN_18023b500` | 602B | (leaf) |
| `FUN_18023b790` | 1349B | `__chkstk`, `memset` |
| `FUN_18023bfa0` | 2846B | `FUN_18023f690`, `FUN_18024c2a0`, `FUN_1802446c0`, `FUN_18023f820` |
| `FUN_18023cac0` | 4378B | `FUN_18024c420`, `FUN_18024c690`, `FUN_18024cb40`, `FUN_18024a530`, `FUN_18023bd30`, `FUN_18024d3b0` |
| `FUN_18023dc10` | 3344B | `FUN_18024c420`, `FUN_18024c690`, `FUN_18024db00`, `FUN_18024cb40`, `FUN_18024d3b0` |
| `FUN_18023e950` | 1109B | `FUN_18024a530`, `FUN_18024df50` |
| `FUN_18023f690` | 390B | `FUN_180249370`, `FUN_180243760`, `FUN_18023dc10` |
| `FUN_18024c2a0` | 381B | (leaf) |
| `FUN_1802446c0` | 5394B | (leaf — the biggest self-contained body in this cluster) |
| `FUN_18023f820` | 2024B | `FUN_18024a530` |
| `FUN_18024c420` | 599B | `FUN_18024c690` |
| `FUN_18024c690` | 1192B | `FUN_18024db00` |
| `FUN_18024cb40` | 2143B | `FUN_18024c690` |
| `FUN_18023bd30` | 622B | (leaf) |
| `FUN_18024d3b0` | 1865B | `__chkstk`, `memset` |
| `FUN_18024db00` | 1089B | (leaf — fully decoded, see below) |
| `FUN_18024df50` | 2573B | `FUN_18024e960`, CRT init |
| `FUN_180249370` | 4514B | `FUN_18024a530` |
| `FUN_180243760` | 2558B | (leaf — SIMD-heavy, partially read, see §6) |
| `FUN_18024e960` | 1486B | `FUN_18024ef60` |
| `FUN_18024ef60` | 2617B | `_hypotf` (EXTERNAL) — confirms this leaf does real distance/geometry math |

`FUN_18024db00` (1089B) was also decompiled in full this pass but not yet semantically
transcribed beyond confirming it is a true leaf with no further calls.

## Part 6 — partially read, flagged honestly as incomplete

`FUN_180243760` (2558 bytes, a leaf of the cluster above): decompile obtained and the opening
~90 lines read — a SIMD hash/avalanche chain feeding a `vpcmpeqd`/`vmovmskps` mask test that can
early-return 0, followed by more logic not yet read. Not characterized further this pass.

## New tooling

`re/ListCallees.java`: lists every unique CALL target reached from inside a function's body
(name + size of the callee, deduped) — the natural complement to the existing `FindCallers.java`.
Reusable for any future "what does X actually call" question on this binary. Usage:
`analyzeHeadless <proj> <name> -process <file> -noanalysis -scriptPath <re> -postScript
ListCallees.java <hexaddr> [hexaddr ...]` (no `-timeout` flag — the script doesn't need one, and
passing one will be misread as an address, as it was for `DecompBig.java` before that script's
own fix).

## Honest remaining gaps (explicit, not glossed over)

- `FUN_18022f2d0`'s winner-stamping walk after L389: now know it calls 3 named functions, but
  none of the 3 have been read line-by-line yet.
- `FUN_18023edb0` (the boundary scanner `FUN_18023a9d0` depends on), `FUN_180255be0` (the
  validity helper `FUN_18024f9b0` depends on), `FUN_180268960` (`FUN_18025a810`'s one real
  callee) — none read yet.
- `FUN_1801b3e10`: algorithm shape and every field-write pattern found is real and cited, but
  full line-by-line coverage of all 81 branches is NOT claimed.
- `FUN_180243760` and most of the deeper leaves in Part 5's table beyond `FUN_18024a530` and
  `FUN_18024ef60` have sizes/call-edges confirmed but bodies not read.
- Pre-existing gaps not touched this pass: `FUN_1800e0a90`/`FUN_1800e1d90`/`FUN_180112d90`'s
  caller/map roles, the fixture-slot writer, `FUN_1800df240`, client-vs-server structure
  contents question (see `docs/STRUCTURES.md` §6).

## Docs updated
`docs/TERRAIN_DECOMP.md` (corrected the stale "remaining untranslated" list) and
`docs/STRUCTURES.md` (corrected the wrong `+0x1a &= 0xe0` claim for FUN_1801b3e10 with the
grep-verified real offsets, and replaced the "still not decoded" list in §13 with what's
actually resolved now, citing this findings file for full detail).
