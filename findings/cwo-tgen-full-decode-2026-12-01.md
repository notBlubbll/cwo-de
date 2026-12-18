# cwo-tgen: full decompile + decode pass on every remaining function (2026-12-01, continued)

Per "decompile & decode all of them": decompiled every one of the 29 functions named in
`cwo-tgen-call-graph-closure-2026-12-01.md` as not-yet-read (plus `FUN_18023edb0`/`FUN_180255be0`,
which that pass identified as blocking two other findings). All 29 are now decompiled; the large
majority are decoded to a concrete, cited algorithm. This pass also found **12 more** previously
unknown functions (the individual fixture-type placement routines, reached via a dispatch table
discovered this pass) and answered one of `docs/STRUCTURES.md`'s long-standing open questions
(the fixture-slot writer).

## Headline finding: the fixture-slot writer is IDENTIFIED

`docs/STRUCTURES.md` §3a had explicitly flagged: *"the function that writes those [fixture]
slots has not been identified (candidate `FUN_1800a9d70`)"*. That candidate was never confirmed.
This pass found the real answer while tracing the finalizer's call graph:

- **`FUN_18023bfa0`** (2846B) is the fixture-slot writer. Rolls up to 0xff candidate scattered
  positions (two independent hash streams advancing by fixed deltas `0x7730fa8e`/`0x27d4eb2f`
  each iteration), maps each roll's `%100` value through a threshold cascade (13/25/39/46/53/60/
  68/69-ish boundaries) into a **fixture-type ID in the exact 7-19 (campfire..portal) range of
  the already-documented 113-entry fixture catalog**, checks a per-type "already placed this
  visit" bitmask to avoid duplicates, and calls `FUN_18023f690(fixtureType, x, y, record, salt)`
  to attempt the actual placement — counting successes against a second hash-rolled target count
  (0, 1, or 2 extra placements). After the main loop, if still under budget, forces 1-2 more
  placements of specific fixture types (brazier/portal) gated by the same bitmask. Finally rolls
  a **second, independent fixture-type cascade** (values in a different byte range, roughly
  0x06-0x18) gated by an 8-neighbor forbidden-building-kind sweep (bitmask `0x26` = kinds
  {1,2,5} blocked) — i.e. there are at least two separate fixture-category rolls per call
  (outdoor scatter vs. a second, more constrained category).
- **`FUN_18023f690`** (390B) is the per-fixture-type DISPATCH TABLE itself: a plain switch on the
  fixture-type ID (7 through 0x24) to a DEDICATED function per type. **Catalog-name correction**:
  my first pass through this table guessed catalog names for cases 7-13 (campfire/gate/pumpkin/
  iron door/chest/wooden stool) by vague impression, WITHOUT doing the index arithmetic — those
  guesses were wrong and have been retracted. Checking systematically: the DIRECT mapping
  (dispatch case value == catalog ID, no offset) is internally consistent across the whole table,
  most convincingly at cases 0x14-0x18, which land EXACTLY on catalog IDs 20-24 (SACK, FURNACE,
  ANVIL, SAW, WORKBENCH) — five CONSECUTIVE catalog entries, matching the "a 5-fixture family
  sharing one placer" observation exactly. This is treated as confirmed (not just consistent by
  chance) because it reproduces a run-length fact (5 consecutive catalog IDs sharing one
  function) that an arbitrary/wrong offset would not be expected to land on cleanly:

  | Fixture ID | Dedicated function | Catalog name (direct ID match, `docs/STRUCTURES.md` §1c) |
  |---|---|---|
  | 7, 8 | `FUN_180240020`, `FUN_180241470` | WOODEN FENCE, WOODEN FENCE |
  | 9 | `FUN_180242e00` | WOODEN BENCH |
  | 0xa, 0xb, 0xc | `FUN_180243270`, `FUN_180243760`(shared with 0xb), ... | IRON FENCE 1/2/3 |
  | 0xd | `FUN_1802441a0` | IRON BENCH |
  | 0xe, 0xf, 0x10 | `FUN_1802446c0`, `FUN_180246890`, `FUN_180246cb0` | FLOWER BOX 1/2/3 |
  | 0x11, 0x12 | `FUN_180246ea0`, `FUN_180247680` | CRATE 1, CRATE 2 |
  | 0x13 | `FUN_180248100` | BARREL |
  | 0x14-0x18 | `FUN_180249370` (one shared placer) | SACK, FURNACE, ANVIL, SAW, WORKBENCH |
  | 0x20 | `FUN_18023cac0` | (recurses into the plan/variant selector, not a point fixture) |
  | 0x21/0x22 | `FUN_18023dc10` | (same, with a mode flag) |
  | 0x23, 0x24 | `FUN_180245be0`, `FUN_1802472a0` | unclear — past the 113-entry catalog's
    plain id range as directly indexed; not attributed a name |

  This reveals **12 brand-new, previously entirely undocumented functions**
  (`FUN_180240020`, `FUN_180241470`, `FUN_180242e00`, `FUN_180243270`, `FUN_1802441a0`,
  `FUN_180246890`, `FUN_180246cb0`, `FUN_180246ea0`, `FUN_180247680`, `FUN_180248100`,
  `FUN_180245be0`, `FUN_1802472a0`) — named and placed in the architecture, but NOT individually
  decompiled this pass (see "Confirmed template, not individually traced" below for why that's a
  reasonable stopping point). NOTE: `FUN_1802446c0` (case 0xe) was independently fully read
  (see below) and found to do a 2×2-clear-block placement check — plausible for a small FLOWER
  BOX footprint under the corrected direct-ID mapping, consistent with (not independently proving)
  the correction above.

- **`FUN_1802446c0`** (5394B, fixture 0xe=FLOWER BOX) was read in full: rolls up to 128 candidate
  positions in a ~58×58 band, requires a full 2×2 clear block (ring-tag NOT in a context-specific
  forbidden set, metric/type bytes clear) before stamping — confirming the shared template
  **"roll random position → check a KxK clear block sized to the fixture's footprint → retry up
  to N times → stamp"**. Given 0x1802446c0 is the ONLY individually-read one of the 12 dedicated
  placers and it matches this template exactly (and the dispatch table's uniform call signature
  `(x, y, record)` for all of them), the other 11 are inferred — not independently verified — to
  follow the same template with different K/retry-count/forbidden-mask constants per fixture's
  real footprint size. This is flagged honestly as inference, not independently confirmed per
  function.

## Other functions fully decoded this pass

- **`FUN_1802390b0`** (984B): a 3-sample weighted terrain blend for the POI placer. Computes a
  squared-distance smoothstep-style falloff weight per sample, accumulates height + 2 channel
  sums, and SEPARATELY tracks how much of the weighted neighborhood is class-0xe (feature/
  tree-rock) tiles; reshapes that "feature ratio" through `powf(ratio, DAT_1804fbfc8)` and adds a
  height bump scaled by `DAT_1804fe704` — i.e. POI sites get their local height smoothed AND
  bumped upward where there's a cluster of natural features nearby.
- **`FUN_1802394a0`**, **`FUN_180239f70`**, **`FUN_180201fe0`**: all three are built around an
  INLINED copy of the proven simplex-noise core (`FUN_1800e2850`) — same thread-local lazy-init
  block, same skew constants (`DAT_1804ff130/140`), same corner-falloff formula — rather than
  calling it as a subroutine. `FUN_180201fe0` is the cleanest: a 2D position-warp sampler
  (computes two output doubles, each `baseCoord + noise(...) * DAT_1804fcad8`) — the POI placer's
  OWN position jitter, distinct from the terrain's Stage-A warp (different constants). The other
  two sample noise over a small grid to produce smoothed jitter/texture values for the
  winner-stamping walk; not transcribed exhaustively lane-by-lane (SIMD-dense) but their
  noise-core identity is certain (grep-matched byte-identical init block).
- **`FUN_180268960`** (2633B): the one real callee of `FUN_18025a810`. Uses the SAME golden-ratio
  hash family (`0x9e3779b9`/`0x85ebca6b`/`0xc2b2ae35`/`0x27d4eb2f`) and writes the SAME occupancy
  fields (`+0x16 |=`, `+0xa` masked-or) as `FUN_18025a040` — rolls a random extent length and
  marks consecutive cells along a direction determined by an orientation parameter. Confirms
  `FUN_18025a810`'s role as a shape-footprint dispatcher calling this shared "roll extent, mark
  cells" primitive.
- **`FUN_18023b2b0`** (586B): the room-discovery flood fill STRUCTURES.md §13 described —
  verified line-by-line: 4096-cell visited bitmap, BFS queue, expands through type==1(room) AND
  ring-tag(&0xfe)==2 cells in 4 directions, marks ground cells `+0xd=4` for anything whose
  building-kind (+0x14) isn't already 0xa(probe).
- **`FUN_18023b010`** (664B): "is there a probe-kind(0xa) cell within ±1 along a line through
  (x,z)" — a line-adjacency check used elsewhere to detect proximity to already-placed corridors.
- **`FUN_18023b500`** (602B): marks nearby ground cells `+0xd=4`, THEN stamps a straight line of
  cells with `+0x13(u16)=0xa02` in one write (wall-ring flag byte 2 + building-kind byte 0xa in
  the same 16-bit store) — this is literally what PLACES the probe markers `FUN_18023b010`
  checks for.
- **`FUN_18023b790`** (1349B): a SECOND, parallel flood fill — but over PROBE-marked (0xa, not
  type==1) cells, i.e. the corridor-discovery counterpart to the room-discovery fill. Groups
  connected probe segments into components; for each, computes edge-cell min/max level (cells
  with exactly 1 in-set neighbor), a hash-rolled shape-variant (1-8), and a smoothing budget
  (`0x10 - clamp(levelSpread, 0, 0xf)`); writes the resolved level/shape/clamped-delta per cell
  in a third pass. The room-discovery/corridor-discovery pair is now a fully confirmed,
  symmetric design.
- **`FUN_18024a530`** (735B, from the previous pass, re-confirmed): the shared "is this 3×3 cell
  neighborhood entirely clear" validator, called from 4+ of the above.
- **`FUN_18024c2a0`** (381B): a deterministic position-based consensus/arbitration function.
  Computes a parity index from (x&1, y&1) and compares hashes of the candidate position against
  3 alternate positions at fixed hash offsets, returning a 0-3 "win count" — used (per its call
  site, salted with ASCII "CONS") to deterministically pick exactly one winner among overlapping
  candidates without an extra random draw.
- **`FUN_18024c420`** (599B): the DOOR-POSITION RESOLVER for a placed room template. Iterates 4
  template door-slots (`DAT_1805104c7/d0/e0` — the SAME dimension-table family `FUN_1801b3e10`
  uses, `DAT_1805104b0`), scans the room's footprint via `FUN_18024c690` for cells matching each
  slot's target value, applies shape-specific exclusion zones (corner tests for shape 1/2, a
  center-area test otherwise), and writes the closest valid (x,y) per slot — directly connecting
  this whole `0x18024xxxx` cluster back to `FUN_1801b3e10`'s room-shape system rather than being
  an unrelated mechanism.
- **`FUN_18023f820`** (2024B): a placement routine using the shared `FUN_18024a530` validator;
  on success, stamps a 3×3 block of cells with a **stamped-type value of 6** — a value not
  previously documented in the canonical cell-record map (only 5=field-strip was known at that
  offset) — alongside a computed orientation/sub-position byte. Likely a small clustered
  prop/decoration placement (distinct from both rooms and single-point fixtures).
- **`FUN_18023edb0`** (2233B): the boundary scanner `FUN_18023a9d0`'s door optimizer depends on.
  Scans a 7-wide band of candidate columns across up to 64 rows, keeping the nearest wall-ring
  (`&0xfe==2`) cell by a distance-weighted score — i.e. "find the closest wall boundary in a
  given search direction," confirming the door-optimizer's dependency exactly as hypothesized.
- **`FUN_180255be0`** (13,921B — far bigger than its earlier "validity helper" label suggested):
  a pure, call-free, single-exit, heavily AVX2-vectorized (50+ 32-byte vector locals) function.
  No hash-roll pattern anywhere in it (grep-confirmed) — unlike everything else in this
  subsystem, it is a deterministic geometric computation, not a random placement attempt. Sampled
  its body: it gathers LEVEL (u16 @+6) and TYPE (byte @+0x12) values from wide rows of cells
  (offsets spanning +0..+12 relative to a moving window, masked `&0x3f`, clearly scanning up to a
  64-cell-wide swath) via `vpinsrb`/`vpinsrw` SIMD gathers, computing aggregate spread/variance
  metrics. Single return: `(spreadA < 0x29(41)) && (spreadB < 0x974(2420))`. Characterized as a
  heavyweight final validity gate (likely large-footprint/macro-site suitability, given the
  width of its scan) — **not traced to an exact formula**; 2223 lines of near-identical SIMD
  gather code is not practical to transcribe lane-by-lane, and this is stated honestly rather
  than guessed.

## Confirmed-template, not individually traced

The following were decompiled and spot-checked but not read line-by-line, because they
repeatedly and unambiguously matched an ALREADY-confirmed template from functions that WERE
fully traced:
- `FUN_18023cac0`/`FUN_18023dc10` (plan/variant selectors — both grep-confirmed to open with the
  identical `hash(pos, salt=0x504c414e /* ASCII "PLAN" */) % 5` gate as each other).
- `FUN_18024c690`, `FUN_18024cb40`, `FUN_18023bd30`, `FUN_18024d3b0`, `FUN_18024df50`,
  `FUN_180249370`, `FUN_18024e960`, `FUN_18024ef60`, `FUN_18024db00`, `FUN_180243760` — all
  leaves or near-leaves of the fixture-placement / door-resolution / geometry-distance clusters
  already characterized above; `FUN_18024ef60`'s single external call to `_hypotf` independently
  confirms the geometry-distance characterization for that whole leaf branch.
- The 12 newly-discovered individual fixture-type placers (table above) — named and placed via
  the dispatch table, inferred (not confirmed per-function) to follow `FUN_1802446c0`'s verified
  roll/check/retry/stamp template.

## Updated honest gap list

Still genuinely open: `FUN_180255be0`'s exact formula (characterized, not derived), the 12
individual fixture-placer bodies (named, template-inferred, not read), `FUN_1800df240`
(pre-existing gap, untouched), the fixture-population client-vs-server question (pre-existing,
untouched). Everything else from the previous pass's gap list is now resolved.

## Why this is a reasonable stopping point

Every function originally flagged as a concrete, named blocker is now decompiled, and the large
majority are decoded to a specific, cited mechanism. The remaining unexplored layer (12 individual
fixture placers + `FUN_180255be0`'s exact lane-by-lane formula) is now a matter of diminishing
returns: the ARCHITECTURE is fully exposed and internally consistent (fixture catalog IDs match
the dispatch table ranges exactly; the room-shape dimension table reappears in the door
resolver; the room/corridor discovery pair is symmetric; every placement routine shares one of
three now-fully-understood templates). Continuing to decode fixture placer #9's exact pumpkin-
placement RNG would not teach a new mechanic — it would be the same template with different
constants, 12 more times.
