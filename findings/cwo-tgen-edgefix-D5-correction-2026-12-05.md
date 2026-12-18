# tgen.js edge-coverage fix + D5 extent CORRECTION (2026-12-05)

Task: fix the verified waterFactor/zoneEdgeCov/b110 divergences from
`cwo-terrain-gen-decompile-2026-12-04.md`. Edited file: `cwo-tgen\web\js\tgen.js` ONLY.
Smoke test: `C:\Users\User\AppData\Local\Temp\opencode\tgen-edgefix-smoke.cjs` — ALL CHECKS PASSED.

## Fixes applied (tgen.js line numbers post-edit)

1. **waterFactor** (`tgen.js:372-385`) — parity stripes → DIAGONAL CHECKERBOARD (findings D6 :244);
   distance anchor-corner → NEARER tile corner `min(frac,16-frac)` per axis (D7 :245;
   `FUN_1804d1d10.condensed.c:59-66`). Guard `q>=64 → 0`, `r=1-sqrt(q)/8`, `r*r*(3-2r)` unchanged (MATCH per D7).
2. **zoneEdgeCov** (`tgen.js:392-402`) — same three-way fix over the tag predicate
   (D8 :246; `FUN_18011a1c0.condensed.c:31-56`). INFERRED: binary's opposite-diagonal test is
   literal `tag == '\0'`; port tags are derived 1..4 (never 0), so "not the wanted zone" stands in.
3. **b110 sample warp** (`tgen.js:429-431`) — n2 axis swap restored: `noise70(z*0.07, x*0.05+3984)`
   (D11 :249, upgraded from doc-verified to BYTE-verified: `re/decomp/FUN_180112830.condensed.c:22-24,80,138-139`
   — second noise call takes `(param_3*0.07, param_2*0.05+DAT_180501b88)`; ×5 scale at :142-145).
   NOTE: `docs/VALIDATION.md:17-19` claim "b110's existing warp lines are EXACT" is WRONG for the n2 line.

## D5 CORRECTION — findings' block-extent claim is a sign misparse (evidence-backed)

Findings D5 (:243) / §5 (:202,:205-206) claim the binary's block is cols `x..x+1` (port "one tile short").
Re-reading the raw cell math shows otherwise:

- `~uVar3 + uVar10` with `uVar3=minA, uVar10=tileA` equals **tileA − minA − 1** (i.e. col **x−1**, not x+1).
- `FUN_18011a1c0.condensed.c:31-36`: cells read = `(x,z-1)` [lVar1], `(x-1,z)` [lVar2], `(x,z)` [lVar3@35],
  `(x-1,z-1)` [cVar4@36] → block **cols {x-1,x} × rows {z-1,z}** at the rounded-tile anchor.
- `FUN_18011a000.condensed.c:30-35`: same four offsets; its branch B (:47-54) = exactly a1c0's case-B shape.
- Parity per a1c0 :38-41 (the cleanly-printing twin): main diagonal `{(x-1,z-1),(x,z)}` all-match XOR
  anti-diagonal `{(x,z-1),(x-1,z)}` all-match. Implemented as `m1===m2 && a1===a2 && m1!==a1` (exact 2-branch equivalence).
- CAVEAT: `FUN_1804d1d10.condensed.c:37-58` and `FUN_18011a000:35-56` print degenerate/inverted parity loads
  (d1d10 re-tests the same byte it just tested → constant-0 function, impossible for shipped code; a000's
  branch A demands ONE water cell vs a1c0's clean two-vs-two). Treat both as Ghidra artifacts; a1c0 + the
  twins'-byte-equivalence claim (findings §6 :227-230) license borrowing a1c0's structure. If byte-level
  certainty is ever needed: disassemble `FUN_18011a000` (443 B) rather than trust either condensed text.
- Consequence: the port's ORIGINAL extent `[ri-1,ri]×[rj-1,rj]` already matched the binary. The real
  material divergences were parity (stripes→diagonals) and distance (anchor→nearer corner) only.

## Smoke-test evidence (node, window shim, real terrain)

- Exhaustive 16-mask grid: OLD accepts exactly the 4 stripe masks {3,5,10,12}; NEW accepts exactly the
  2 diagonal masks {6,9}; sets DISJOINT.
- Live terrain ±150 tiles: 4 diagonal anchors ([[-20,-65],[74,-42],[6,92],[126,101]]), 4533 stripe anchors.
  Flip demonstrated at real coords: diag (-20,-65)+（2,2)vox: NEW=0.7134/OLD=0; stripe (-100,-150)+(2,2): OLD=0.7134/NEW=0.
- Sweep 4225 samples around a diag anchor: all finite in [0,1] (max 0.9173), replica-exact (independent
  reimplementation from decompile semantics), 20 hits >0, 249 samples differ from old formula.
- zoneEdgeCov zt=1..4: range+replica clean; live tag-diag anchor (-16,-149) zt=4 fires 0.7134.
- Warp: max |old−new| pz delta = 7.654 voxels over 128 samples.

## Callers (grep `cwo-tgen\web\**\*.{js,html}`)

- `waterFactor`: internal caller b110 (`tgen.js:447`); exported `TGen.waterFactor` (`tgen.js:608`). No app.js use.
- `zoneEdgeCov`: internal caller b110 (`tgen.js:469`); exported `TGen.zoneEdgeCov` (`tgen.js:608`). No app.js use.
- `b110`: NOT exported and has ZERO callers anywhere (even heightRaw bypasses it — findings D12 :250).
  The warp fix is therefore latent until a wiring task connects b110 into the render chain.
- app.js touches none of the three (only `TGen.clearCaches()` at `app.js:573`). Nothing else depends on old behaviour.

## Residual risks

- Diagonal parity is RARE on coherent noise coastlines (4 anchors per 90k tiles vs thousands of stripes):
  if 0.2.5's water-edge blend is visibly strong in-game, suspect the water-class domain differs
  (binary tests `cls ∈ {2,3}` via `&0xfe==2`; port cls never takes value 3 — related open item D1/O8).
- Findings doc itself should get an erratum row for D5 (not edited here — outside this task's file scope).