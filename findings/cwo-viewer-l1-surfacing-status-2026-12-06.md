# Viewer L1 surfacing — STATUS (FINAL, 2026-12-06)

Task: surface binary-verified L1 (painter expression/pose) rules in cwo-cgen\web viewer.
Scope owned and touched: `cwo-cgen\web\js\app.js`, `cwo-cgen\web\index.html` ONLY.
`cwo-cgen\web\js\cgen.js` untouched (its JS fallback path never sees expression bytes; the
WASM closure wins whenever has_part()). NO commits made, nothing pushed.

## Findings read (in full, before any edit)

1. `cwo-eye-and-brow-expression-deltas-2026-12-06.md` (FINAL) — eyes `FUN_1803cb370`:
   param_8 ladder (0 = thin 3-voxel row, 2 = full 3x3 open eye, other = 5-voxel medium,
   undead passes param_8=1); re-tone `(existing*0.2*2 + 0.8)*0.5` for param_7 in {1,5};
   undead brow `FUN_1803cc960`: expr 2 = angry (one voxel below outer), 1/4 = raised row,
   3 = solid above outer + softened neighbour, others neutral.
2. `cwo-goblin-orc-expression-deltas-2026-12-06.md` (FINAL) — §4 per-param_6 summary tables
   for goblin + orc; orc param_6==2 forces eye colour-B {255,200,200} (DAT_1804fe78c=200.0,
   site 0x1803f26cb) with param_8=0; orc param_8 pick = 0(v==2)/2(v==4)/1(other).
3. `cwo-pose-taxonomy-2026-12-05.md` — four-layer framing; **L4 behaviour modes have NO
   render deltas** — pose presets keep their evidence tokens (skill 0xB2, mode 10,
   mode 6 / 0xA4) + UNK badges untouched.
4. Also consulted `cwo-painter-expression-poses-2026-12-05.md` for prior verified rows used
   here: dwarf param_6==2 eye-colour-B force 200.0 (site 0x180403347), undead spawn rule
   "neutral + hash(body+4)&1 -> drawn expression 2".

## Key plumbing fact (why the expression control needed no new data path)

`app.js loadCreature` -> `paintSpeciesWasm(id, body, detail, headVariant)` ->
`paint_part(race, part, body, detail, variant)` (`tools/omega_025_wasm.cpp:665`), which
writes variant into the painter ctx at `g_scratch[0x108 + entry->vOff]`
(`omega_025_wasm.cpp:620`) — the SAME ctx+0x18 expression byte the head painters read as
param_6/param_7. The existing MOOD stepper therefore ALREADY drives the verified L1 path
through live WASM. Runtime proof (smoke probe, below): the WASM output demonstrably changes
with the variant byte for goblin/undead/orc/dwarf heads.

## Changed files / functions

### `cwo-cgen\web\js\app.js`
1. **Removed invented `EXPR_NAMES`** ("0: NEUTRAL".."6: SPECIAL") — no finding proves those
   emotion meanings. Replaced by honest raw-value readout `"EXPR n"`; verified per-species
   meanings now render in the new L1 panel.
2. **New state** `eyeShapeOverride` (staged param_8 override; null = AUTO).
3. **New L1 knowledge tables** (each cites its finding + evidence address):
   `EYE_RETONE_NOTE`, `UNDEAD_BROW_L1` (4 rows), `GOBLIN_PARAM6_L1` (0..5),
   `ORC_PARAM6_L1` (0..5, incl. `forceB` flag for the {255,200,200} case + per-variant
   `param8` picks), helpers `l1RaceGroup(id)` (elf/human/dwarf/goblin/lizard/undead/frog/
   orc buckets; zombie 16 -> "undead-family" matching the existing 50%-angry rule in
   cgen.js inspectSeeds) and `orcEyeParam8(variant)` (0/2/1 rule).
4. **New function `updateL1Panel(species)`** — renders the verified meaning of the current
   expression byte for the species family into `#l1-panel` (+ eye-shape annotations into
   `#l1-eye-note`): goblin/orc param_6 rows verbatim from the findings; undead brow state
   for the current expr + the "half look angry" spawn rule; dwarf expr-2 force note;
   orc param_8 derivation + forced-eye swatch values for expr 2; eyes re-tone formula note;
   PENDING-C++ notice for the param_8 override. Families with NO verified argument mapping
   (elf/human/lizard/frog heads call the painters but only the undead's arguments are
   verified end-to-end) explicitly stay UNK. Non-playable monsters: UNK.
5. `updateInspector` now calls `updateL1Panel(species)` at the end.
6. `bindToolbar`: reset handler restores expr label + clears `eyeShapeOverride`;
   `syncExpr` uses the honest label; NEW listener for `#eye-shape` select (records intent +
   refreshes annotation only — deliberately NOT wired to rendering, see PENDING list);
   NEW read-only probe `window.__cgenL1()` mirroring the `__cgenPose` pattern
   ({speciesId, group, expression, eyeShapeOverride, orcParam8}).
7. Untouched/intact: panning, orbit, RAND seed button, seed presets/reversed-hex toggle,
   size flags, wireframe/grid/lighting/explode/screenshot, pose preset bar + UNK tokens,
   parts list, keyboard nav, `window.__cgenPose`.

### `cwo-cgen\web\index.html`
1. New inspector section **"L1 EXPRESSION (0.2.5 VERIFIED)"** between SEEDS and BODY PARTS:
   `#l1-panel` (dynamic), `#eye-shape` select (AUTO / 0 thin row / 2 full 3x3 / 1 medium-undead,
   tooltips mark it PENDING C++), `#l1-eye-note` (dynamic), and a static evidence footer
   citing the four painter RVAs + both findings files + the L4-stays-UNK caveat.
2. MOOD input initial value "0: NEUTRAL" -> "EXPR 0" + explanatory title tooltip.

### `cwo-cgen\web\css\style.css`, `js/cgen.js`
No changes (inline styles match the existing pose-bar pattern; cgen.js needs no expression
awareness — the wasm path owns playable heads).

## What RENDERS NOW vs what WAITS ON THE C++ PORT

Renders now (via the existing verified data path):
- MOOD stepper (expr-prev/next) drives the real param_6/param_7 byte into the live 0.2.5
  WASM closures; verified panels annotate what each value does per species family.
- L1 panel content updates live per species + expression (goblin/orc/undead/dwarf tables;
  elf/human/etc. honestly UNK).

Waits on the C++ port (staged, labelled in UI + code comments):
- **Explicit param_8 (eye-shape) override**: `paint_part` ABI has no param_8 slot; the
  select records `eyeShapeOverride` and shows "STAGED OVERRIDE ... NOT applied to rendering
  yet". Once the C++ side adds an override parameter, wiring is one line in
  `paintPartWasm` (pass-through) — flagged there by the bindToolbar comment block.
- Any future JS-side direct drawing of eye voxels (not attempted: the geometry cell sets
  are decompile reads marked [A] in the findings; redrawing them client-side would risk
  fabricating geometry the byte-level evidence does not pin).

## Verification performed (exactly what was checked, how)

1. `node --check web\js\app.js` -> OK; `node --check web\js\cgen.js` -> OK (regression).
2. Live-page fetch against the running preview server http://localhost:8787:
   `/web/index.html` 200, `/web/js/app.js` 200; served app.js contains `l1RaceGroup` and
   `__cgenL1`; served index.html contains `l1-panel` and the new `EXPR 0` init — i.e. the
   server is handing out the edited files (no stale cache).
3. WASM variant smoke probe (`%TEMP%\opencode\l1_variant_smoke.js`, pattern reused from
   `tools\probe_wasm_seeds.js`): instantiated `web\wasm\omega-025.wasm` under node and ran
   paint_part(head, seeds 0x62B3F1E4/0x111C2121) across variants 0..5 for races 14/10/6/4/0.
   Results: GOBLIN head changes BOTH voxel count and colour fingerprint per variant
   (fp 3995092896/2408225984/387863398/... — matches the gradient/speckle branches);
   UNDEAD head nz varies 776/786/792/782/776/786 (expression-driven, period-5 pattern);
   ORC head nz varies 1056/1056/1054/1050/1054/1056; DWARF nz differs at v2/v4 (1229 vs
   1217, consistent with the verified param_6==2 force block existing in the closure);
   ELF head is fully variant-invariant (nz identical for all six) — which is exactly why
   the panel keeps elf/human expressions honestly UNK rather than claiming they do nothing.
   NOTE: this probe proves the variant byte reaches and affects painting; it does NOT
   re-verify the exact voxel deltas (those remain the findings' byte-proven claims).
4. Manual review of every edit region re-read after apply (updateL1Panel placement, reset
   handler, syncExpr, probe block); grep confirms zero remaining references to the removed
   EXPR_NAMES/emotion labels except one explanatory comment recording WHY they were removed.
5. Console hygiene: all new strings ASCII-only; probe output ASCII-only (cp1252-safe).

## Remaining gaps / honesty notes

- The runtime effect of specific verified branches (e.g. orc {255,200,200} eye force at
  v==2) is asserted from the DLL byte-evidence + documented as ported, not re-observed
  pixel-by-pixel here; the coarse probe fingerprint cannot resolve single-eye cells.
- Orc :3693 "+1 coordinate axis" stays unconfirmed (finding §6) and the panel says so.
- Plain-language pose names carried over from the findings remain marked "(interpretation)".
- Param values beyond the verified ranges (e.g. expression 6 on non-undead species) render
  whatever the closure draws; the panel labels them "outside the verified branches".
- No browser screenshot taken (no headless-browser step was set up); DOM/serve checks +
  syntax + wasm probe are the verification basis stated above.