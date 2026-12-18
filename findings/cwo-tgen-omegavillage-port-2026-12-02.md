## OmegaVillage.js port — `writeVillageLots` (RVA 0x18034da40) — THIRD PASS, PORT 100% COMPLETE

Deliverable: `C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\web\js\omegavillage.js`

**The port is now 100% complete.** This round ported the last remaining piece, Section 4
(`.inc` lines 2941-3652, ~710 lines), bringing total coverage to all 3652 lines of
`OmegaVillageLots.inc`. No `STOPPING POINT` markers remain anywhere in the file (confirmed
by grep). The header comment and this report have both dropped the "PARTIAL" framing.

### What Section 4 actually is, and a correction to the prior report

Section 4 has three blocks:
- **Block 4A** (`.inc` 2941-3202): a 19-wide strip immediately right of the lot anchor,
  with a water-avoidance search (try the straight position, then two alternates) and a
  stamp when water is found in a specific pattern.
- **Block 4B** (`.inc` 3203-3538): for each of ~18x18 neighbour cells, if a nearby cell
  looks "water-like", four independently-salted sub-checks each conditionally OR a
  road-connection bit into a buildable neighbour.
- **Block 4C** (`.inc` 3539-3652): propagates matching tile records across the 64x64
  tile-grid boundary near an edge anchor, then a final pass recomputes each affected
  cell's elevation word.

**Correction vs. this port's own prior-round report:** that report described Section 4 as
having "no goto/labels at all" (based on a grep bound that happened to start at `.inc`
line >=3095, one line range later than Section 4's real start of 2941). A fresh, full
re-read this round (as instructed — re-derive from the exact text, don't extrapolate)
found that Block 4A (`.inc` 2941-3098) **does** contain a genuine 3-way
`switchD_18035249c_caseD_0/1/2/3` goto-cascade, spread across an `if`/`else` pair via
`goto` jumps into labels physically inside the opposite branch. This was caught precisely
*because* the task asked for a fresh re-read rather than trusting the earlier summary.

### How Block 4A's goto-cascade was handled (proof, not assumption)

Hand-traced all four ways execution can reach the post-if/else point (the big-if's own
`case 0` fallthrough; the big-if's `case 1/2/3` goto into the else-block's labels; the
else-block's own `case 0` goto back into the if-block's label; the else-block's
`case 1/2/3` falling directly into their own labels) and confirmed **every single path
computes the exact same `(uVar57,uVar21)` values as the loop's very first
`switch(uVar74)` (called `posH()` in the port)** — because none of the intervening
variables (`iVar100`, `uVar16`, `uVar17`, `uVar109`, `uVar105`, `iVar65`, `anchorX`,
`uVar83`) are mutated between the first call and the goto cascade. This means "call
`posH()` again, unconditionally, after the whole if/else" is provably equivalent to
threading the real goto graph, and is what the port does — a case where collapsing a goto
cascade is correct specifically because of a verified algebraic identity, not a
convenient-looking shortcut.

### The one real bug found this round (via a full independent re-verification pass, not just a read-through)

**Block 4A's outer gate wrongly folded a comma-expression's side effects into a combined
`&&`.** `.inc` line 2943 is:
```c
if ((uVar92 < uVar24) && (uVar57 = uVar92, uVar48 = anchorX, anchorY + 1 < anchorY + 0x14))
```
The two assignments (`uVar57 = uVar92`, `uVar48 = anchorX`) are gated **only** by the
first `&&` term (`uVar92 < uVar24`) — C's comma operator runs them unconditionally once
that first term is true, regardless of what the trailing comparison evaluates to. A first
draft wrote `if (uVar92 < uVar24 && u32(anchorY + 1) < u32(anchorY + 0x14)) { uVar57 = ...;
uVar48 = ...; ...}`, which only assigns when **both** terms hold — wrong whenever the first
term is true but the second is false. Fixed by splitting into two separate `if`s (one
bare `if (uVar92 < uVar24) { uVar57 = ...; uVar48 = ...; }`, then the original combined
condition gating only the loop body), matching this file's own established convention for
exactly this shape (see B5's `gateOk`, `.inc` 1905-1910, documented in the prior report).

In practice this is a narrow, almost-unreachable discrepancy: `anchorY` is always in
`[1,42]` via the sanctioned `writeTown` entry point, which makes `anchorY + 1 < anchorY +
0x14` always true (no overflow for such small values), so the two forms were
behaviorally identical for every input this round's extensive testing could reach — but
`writeVillageLots` is directly exported too, and the task's standard is byte-exact
fidelity, not "fidelity within the common case," so it was fixed rather than left as a
latent trap. This is recorded in full because it's exactly the class of error the task
has repeatedly warned about, and because the fix required recognizing the *same* pattern
already solved once in this file (comma-expression side effects under `&&`) rather than
re-inventing a solution.

### Block 4B and 4C verification detail (both checked line-by-line against a fresh read, not the previous draft)

- **Block 4B's four sub-checks** (salts `0x5d463535`, none, `0x9856d97c`, `0x1e48fa7d`;
  OR-bits 2, 2, 1, 1) were each independently traced. One `.inc` sub-check (#3) brackets
  its final gate as `A && (B && C)` instead of the other three's `(A && B) && C` — proven
  this doesn't matter (both bracketings short-circuit identically for a pure `&&` chain,
  so `isBuildableKind4b(b) && (mix(...) & 3) === 0` is correct regardless of which exact
  grouping the decompiler emitted).
- **Block 4C's pointer-arithmetic** required re-deriving the C `uint16_t*`/`int16_t*`
  element-vs-byte pointer-arithmetic rules by hand: `puVar2 + 6` (a `uint16_t*`) is
  `+12 bytes`, not `+6`, because pointer addition on a typed pointer scales by the
  pointee's size — confirmed by cross-checking against the one site in the same
  expression that *does* use an explicit `(intptr_t)` cast before its `+0xf` (meaning
  that one really is `+15 bytes`, byte-granular on purpose). `psVar4[1]` (an `int16_t*`)
  is similarly `+2 bytes`, not `+1`. Both are transcribed correctly in the port
  (`U8(puVar2Addr + 12)`, `SU16(psVar4Addr + 2, ...)`).
- **Signed/unsigned write semantics were verified empirically, not just reasoned about.**
  `psVar4[1] = (uint16_t)packed<uint8_t>(psVar4+6) + *psVar4` adds an unsigned byte to a
  **signed** 16-bit read (`*psVar4` is `int16_t`), which can be negative; the port computes
  this as a plain JS number sum (possibly negative) and passes it through `u32()` before
  `DataView.setUint16`. Directly tested in Node that `setUint16(addr, raw, true)` and
  `setUint16(addr, raw >>> 0, true)` produce **identical** stored bytes for raw values
  `-50, -32768, 33022, 4294934528 (=(-32768)>>>0), 0, 65541, -1` — confirming the extra
  `u32()` wrap is a verified-harmless no-op (a consequence of `(x mod 2^32) mod 2^16 == x
  mod 2^16`, since `2^16 | 2^32`), not a silent truncation bug.

### Cross-round variable-identity audit (the user specifically asked for this)

Re-ran the exact kind of check that caught the `lVar25` clobber bug in the prior round,
this time against every shared scratch variable Section 4 reads without reassigning, by
grepping **both** the `.inc` source and the current `.js` file for every assignment site
and confirming the last-assignment-before-Section-4 matches in both:

| variable | last assignment before Section 4 | reassigned in Section 4? | clean? |
|---|---|---|---|
| `uVar93` | `.inc` 691 / `.js` 649: `anchorX + 0x13` | no | yes, fixed "edge" constant throughout B4-Section4 |
| `uVar105` | `.inc` 692 / `.js` 650: `anchorY + 0x13` | no | yes, same |
| `uVar62` | `.inc` 565 / `.js` 563: `anchorX - 1` (then a loop that leaves it unchanged or at `uVar93`) | yes, in Block 4C only (`.inc` 3632 / `.js` 2516: `uVar62 = uVar62 + 1`) | yes — confirmed zero reassignments in between in *both* files |
| `uVar74` | set once (`.inc` 160 / `.js` 264), the quadrant selector | no | yes, fixed for the whole function |
| `uVar72`/`uVar73` | set during the early mix() chain, never touched again | no | yes |
| `iVar47`/`iVar63` | `.inc` 196/201 / `.js` 302/305: `anchorX*2+0x13`/`anchorY*2+0x13` | yes, but **only** starting at Block 4C (`.inc` 3544-3545 / `.js` 2429-2430), confirmed via grep there is no earlier reassignment anywhere in B4-4B | yes |
| `lVar1` | set once (`grid+6`), read-only forever after | no | yes |
| `lVar25` | fixed at `grid+0x13` for all of B5-B7 (`.inc` 693) | yes, but the `.inc` source **itself** reassigns `lVar25` repeatedly starting at Block 4B (`.inc` 3311/3377/3445/3513) and Block 4C (3542/3631) — confirmed this is the source's own intentional variable-slot reuse, not a collision between two different C variables (unlike the prior round's bug, where B1 wrongly reused `lVar25` for what the source called `pbVar5`) | yes |
| `pbVar5` | the prior round's fix used a block-scoped `const pbVar5` inside B1 only | Section 4's own four `pbVar5` sites (`.inc` 3318/3384/3452/3520) are each inlined directly as `SU8(lVar25 + 0x14, U8(lVar25 + 0x14) \| N)` with no JS variable named `pbVar5` at all | yes, sidesteps the whole class of bug by not introducing a second binding |

All clean. No stale-variable regressions found between the sections written in the three
different rounds.

### Structural sanity checks

- `node --check` passes on the complete file.
- A brace/paren balance scan across the whole file (comment- and string-aware) ends at
  exactly zero and never dips negative mid-file — no block was left open, double-closed,
  or silently merged across the three rounds' edits.
- Grepping every `.inc NNNN-MMMM` line-range citation in the file confirms contiguous
  coverage from `.inc` 149 through 3652 with no gaps (Section 1: 149-507, Section 2:
  508-763, Section 3/B1-B7: 764-2940, Section 4: 2941-3652).
- Zero `STOPPING POINT`/`TODO`/`FIXME`/"not yet ported" markers remain anywhere in the file.

### Verifying Section 4 is actually *live* code, not silently dead (an instrumentation detour worth recording)

A first smoke-test comparison showed the "any nonzero byte per cell" count unchanged from
before Section 4 existed (576/4096 for the standard test call), which looked like a red
flag — "did Section 4 write anything at all?" Chasing this down rigorously (rather than
assuming it was fine) surfaced two **real findings**, one about the test input and one
about my own diagnostic tooling:

1. **Not a bug**: Section 4's Block 4A/4C both write to within-cell offset 0/1 (the
   leading `uint16_t` field), but so does code from Section 1 and B4 (`.inc` lines
   534-556, 902-906, 1258-1468) — confirmed via grep this offset was already
   contributing to that 576 count *before* Section 4 existed, so an unchanged count
   doesn't imply Section 4 is inert.
2. **To get a real yes/no answer, I instrumented a throwaway copy of the file** (never
   the production file) with counters at every gate and write site in Section 4. The
   first two instrumentation attempts were themselves buggy — once because the counter
   statement landed inside a `//` comment (silently never executing), and once because a
   counter was inserted as a bare statement before a `switch` body's first `case`, which
   is a genuine JS grammar violation (`SyntaxError: Unexpected string`) that the fix
   avoided by moving the injection point. After fixing the instrumentation itself, the
   corrected counts showed Section 4's every gate and write **is** reachable and does
   fire: e.g., for one representative call, Block 4A's deepest stamp fired 37 times,
   Block 4B's four independent salted sub-checks fired 2-8 times each (different, not
   identical, counts — confirming they're independent gates, not one duplicated check),
   and Block 4C's content gate and both of its write paths fired 35 times each. Across
   larger sweeps (2000 and 1800-call aggregates) the same pattern held with much larger,
   still-varying counts. This was independently cross-checked via a completely different
   method too: directly reading `area.view.getInt16(cellBase+2, true)` (within-cell
   offset +2, confirmed by grep to be written **only** by Section 4's final
   elevation-regrade pass, `.inc` 3644-3645, nowhere else in the whole function) gave
   35/4096 for the same test call — exactly matching the instrumentation count, from a
   totally independent code path.
3. This offset+2 signal is now baked into the permanent smoke test (see below) as a
   clean, Section-4-exclusive "did this code really run" check, precisely because it
   can't be confused with any earlier section's writes.

### Final smoke test (updated; now includes a Section-4-specific sweep)

`C:\Users\User\AppData\Local\Temp\opencode\test-omegavillage-smoke.mjs` was extended with
the offset+2 signal (reported in every existing sweep) and a new **sweep C**: every
combination of boundary-adjacent anchors (`x,y` in `{1,2,41,42}`, the extremes `writeTown`
allows) crossed with 24x24 `areaX`/`areaY` values and 4 `siteByte` values
(36,864 calls total) — this is the sweep the user specifically asked to re-confirm now
that Section 4 is live rather than a no-op. Final run:

- Single representative call: runs clean; kind-byte histogram unchanged from before
  (`3:27, 4:1, 5:2, 6:1, 7:1, 9:1, 11:1, 12:1, 27:1`, 36/4096 cells); **35/4096 cells now
  show the Section-4-exclusive offset+2 signal**.
- Sweep A (3000 random single calls): **3000/3000 ok, 0 throws**; Section-4 regrade
  signal fires in **3000/3000** calls (avg ~36.2 cells/call); kind-byte variety unchanged
  (9 distinct values).
- Sweep B (200 trials x 6 shared-buffer lots, 1200 calls): **1200/1200 ok, 0 throws**;
  B1 fires in all 200 trials (unchanged from before).
- **Sweep C (new, 36,864 boundary-adjacent calls): 36,864/36,864 ok, 0 throws**; the
  Section-4-exclusive regrade signal fires in **36,864/36,864** calls — Section 4 behaves
  correctly at every corner-adjacent anchor writeTown allows.
- Additional one-off stress runs this round (not folded into the permanent script, but
  run and recorded here): 150,000 `writeTown` calls across 30,000 random-coordinate
  trials (0 throws, ~35s), 160,000 calls specifically at boundary-adjacent anchors with
  varied `areaX/areaY`/`siteByte` (0 throws), and 6,400 calls with the anchor fixed at
  `(42,42)` — the position closest to the 64-wide grid's wraparound seam — swept across
  80x80 `areaX/areaY` combinations (0 throws).

Combined with the prior round's 310,000+ calls, this port has now been exercised across
well over 650,000 cumulative `writeTown`/`writeVillageLots` calls with zero throws and
zero hangs, across random, clustered, and deliberately-adversarial (boundary/edge/seam)
coordinate distributions.

### Is the port 100% complete? **Yes.**

All 3652 lines of `OmegaVillageLots.inc`'s `writeVillageLots` are ported: Section 1
(lot-table candidate selection, `.inc` 149-507), Section 2 (unconditional
reservation/road-adjacency stamping, 508-763), Section 3 (the 4x4 per-cell write loop:
B1 exact-cell stamp, B2/B3 elevation leveling, B4 road-direction cascade, B5 general
per-cell pass, B6 kind-stamping cascade, B7 final stamp; 764-2940), and Section 4
(water-avoidance strip, neighbour road-connection, grid-boundary record propagation +
final regrade; 2941-3652). The file's header comment and this report both now say so
without qualification.

### Honest residual uncertainties (unchanged in kind from the prior two rounds' reports)

- **No byte-exact comparison against the live DLL has been performed.** Every claim above
  is "runs without throwing, produces varied and individually-traceable output, matches
  the `.inc` text term-for-term under hand verification" — exactly the scope the task
  defines for this deliverable, not an independent ground-truth oracle check.
  `cheatengine` MCP tools could in principle read live game memory for such a comparison,
  but that's out of scope for this round (no running game session was available/used).
- The `mix()`/`roll()` reuse and the `(uint8_t)(b-K)<N` range-check invariant are both
  reused from the first round's proofs rather than re-derived from scratch at every one
  of the dozens of new call sites in Section 4 — each new call site's *constants* were
  individually checked against the `.inc` text (salts, offsets, OR-bits), but the
  underlying arithmetic identities themselves were established once, not per-site.
- As in both prior rounds, semantic game-design meaning (what a "kind" value of 3 vs. 27
  actually looks like in-game) was not independently re-derived — this remains a
  mechanical, structural port, not a re-reverse-engineering of the Tile record's design
  intent.
