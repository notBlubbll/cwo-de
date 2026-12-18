# GOAL

Close the open gaps in the `cwo-cgen` hand port (`creaturegen/`) against the real Omega 0.2.5
binary: each gap is either implemented and verified against the DLL, or recorded as not resolvable
with the evidence for why. No rule goes into the port on disassembly alone unless the running
binary agrees with it.

Started 2026-12-04. Repo clean at `1f523e7` when this goal began.

## Acceptance criteria

Each criterion names its evidence. A gap is DONE only when its evidence exists; if it cannot be
produced, the gap is recorded BLOCKED with the failed evidence, not quietly dropped.

### A. Orc skin colour row (`getSkinColor`, painters/head.cpp)
1. Determine from the real DLL which formula the orc (races 14/15) head uses: goblin-style
   (`G = bright*255`) or the human default. Evidence: oracle run painting race 14 and race 6 heads,
   comparing the dominant skin RGB against both formulas for >= 20 seeds, written to
   `.opencode-findings/cwo-cgen-orc-skin-2026-12-04.md`.
2. If the C++ row is wrong, fix it and re-verify. Evidence: compiled C++ vs oracle, symmetric
   difference 0 over the same seeds.

### B. `get_dimensions` / `get_color_params` (prng.cpp) re-verification
3. Find the 0.2.5 addresses of the functions these two port, and state whether the C++ formulas
   match. Evidence: a decompile saved under `re/decomp/` with a provenance header, plus a line-cited
   comparison in `.opencode-findings/cwo-cgen-prng-reverify-2026-12-04.md`.
4. If callable through the DLL, compare C++ output with the DLL on >= 20 seeds. Evidence: a
   script output showing the match count.

### C. `position_hash` `>> 6` zone form
5. Locate the function in the real 0.2.5 binary that computes the coordinate hash with the `>> 6`
   shift and confirm or correct the C++ form. Evidence: raw disassembly lines quoted at the found
   address, and a comparison of >= 10,000 computed values if the DLL exposes it.

### D. Undead angry-eyebrow rule (the gap left unconfirmed on 2026-12-04)
6. Isolate the brow: call the eyebrow painter `FUN_1803cc960` directly (or an equivalent
   brow-only measurement) to obtain angry and neutral brow masks, then decide which seed/salt
   drives the gate. Evidence: a table of candidate predicates with symmetric differences, where
   the accepted predicate has symmetric difference 0 over >= 200 seeds.
7. If criterion 6 yields an exact predicate, implement it in `hasHair_025`'s sibling expression
   logic and verify compiled C++ against the oracle. Evidence: symmetric difference 0.

### E. Per-species colour-slot writes in `FUN_180140e60`
8. For the playable races (0..15), decode the per-species handler bodies that write the 252-byte
   paint-params record and port them. Evidence: compiled C++ `build_paint_params` vs the DLL for
   each race over >= 20 seeds: byte-identical record, or the differing offsets listed.

### F. Whole-tree regression
9. After all edits: all 8 translation units compile, link and run together; the wasm parity
   report still shows 1956/1956. Evidence: the compile/link commands' output and
   `python tools/parity_report.py --seeds 12`.
10. Work committed and pushed to `notBlubbll/cwo-cgen`. Evidence: `git status -sb` showing
    `main...origin/main` with 0 uncommitted files, and the commit hashes recorded here.

## Order

A (small, already located) -> B -> C -> D (the hard one; it may block) -> E (largest) -> F.

## Status

IN PROGRESS

| criterion | state | evidence |
|---|---|---|
| A1 orc formula determined | pending | |
| A2 orc row fixed + verified | pending | |
| B3 get_dimensions / get_color_params re-verified | pending | |
| B4 C++ vs DLL comparison | pending | |
| C5 position_hash >>6 form confirmed | pending | |
| D6 undead brow seed settled | pending | |
| D7 undead rule implemented + verified | pending | |
| E8 per-species colour writes ported | pending | |
| F9 compile + link + parity 1956/1956 | pending | |
| F10 committed + pushed | pending | |
