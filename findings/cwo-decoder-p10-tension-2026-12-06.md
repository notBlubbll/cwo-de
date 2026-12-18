# Decoder / p10 tension — RESOLVED: neither side is a porting bug (2026-12-06)

## Question

Why does the ported decider give **type 6 on every column** when p10 ≥ 29.25 always?
Which is wrong in `cwo-tgen\web\js\terrain-material.js`: the p10 computation (raw `+0x0c`
byte mean, range up to 255) or the assumed thresholds 0 / 0.05 / 10 / 20 in `FUN_1800e0800`?

## Verdict

**Neither.** Both were re-verified EXACT against the real 0.2.5 binary
(`re\ghidra-proj\cwo025`, SHA256 574fe21b…), using ONLY on-disk decompiles (no Ghidra runs):

1. `FUN_1800e0800` compares `param_10` (= the World+0x170 lane = p10) against **10.0 /
   0.05 / 20.0** at the exact parameter positions the JS assumes, and the JS ternary chain
   (`terrain-material.js:338-366`) matches the decompile line-for-line.
2. p10 really is the **RAW** weighted mean of record byte `+0x0c` with **no /255** anywhere
   (`FUN_18036d650`), while p5/p6 lanes DO divide by 255 — so the asymmetry is the engine's,
   not a misread.

The all-type-6 histogram is therefore **engine-faithful behavior**: for any non-degenerate
window, p10 (≈ 64..192 typical; measured [79.5, 170.0] on the 16×16 smoke grid) exceeds BOTH
band tops (0.05 unmasked, 20 masked), so the decider's final `else` — rock colour + type 6 —
fires on essentially every column. **Ground(5) needs p10 ≤ 0** (empty aggregate window,
Σw ≤ 0) and **Sand(9) needs mask ∧ p10 ≤ 10** (i.e. avgA ≈ 0 under the mask). The 0.05/10/20
bands are **degenerate-window detectors, not a beach/ground selector**. Visible Sand/Ground
variety must come from the override layers that run after/beside the decider (grass gate →
type 3, already in `surfaceColour`; sand override — still OPEN per
`cwo-grass-surface-rule-2026-12-05.md`), because "the decider is the BASE" (grass findings :16).

**DO NOT rescale p10** (no /255): ruled out by the binary AND empirically — even with
p10/255 the histogram stays 100% type 6, since p10/255 ∈ ~[0.31, 0.67] still exceeds the
0.05 band top whenever the mask is false (measurement recorded at
`terrain-material.js:506-508`).

No code change made to `web/js/terrain-material.js`; its in-file RESOLVED note
(`terrain-material.js:481-512`) already states exactly this and was independently confirmed
below. This file is the findings artifact that note cites.

## Evidence chain (on-disk sources only)

### 1. The decider decompile — `re\decomp\FUN_1800e0800.condensed.c` (read in full, 650 B fn)

Constant decode (verified rdata labels, same table as `terrain-material.js:43-66`):
`DAT_1804fb6e8`=0.5 · `DAT_1804fe518`=0.1 · `DAT_1804fe5a0`=0.75 · `DAT_1804fe550`=10.0 ·
`DAT_1804fe628`=0.05 · `DAT_1804fb340`=20.0 · `DAT_1804fb290`=1.0.

- **:27-30 mask** — `vcmpps_avx(ZEXT416(param_7), …DAT_1804fb6e8…,1)` = `p7 < 0.5`;
  `vcmpps_avx(ZEXT416(param_6), …DAT_1804fe518…,1)` = `p6 < 0.1`;
  `bVar3 = auVar6[0] & DAT_1804fe5a0 < param_5` = `0.75 < p5`.
  ⇒ `mask = (p7<0.5) && (p6<0.1) && (0.75<p5)` — identical to `terrain-material.js:338`.
  Param positions confirmed: p5 = param_5, p6 = param_6, p7 = param_7.
- **:31-35 th/base** — `fVar11 = mask ? DAT_1804fe550(10) : 0`; `cVar4 = mask·4 + 5`
  ⇒ base = mask ? 9 : 5. Identical to JS :339-340.
- **:36-40** — `if (param_10 <= fVar11)`: earth colour (`FUN_1800e0a90`), store `type = cVar4`
  (base). Identical to JS :342-345. **param_10 IS the compared quantity — position confirmed.**
- **:41-42 / :72 band gates** — unmasked: `param_10 < DAT_1804fe628` (**0.05**);
  masked: `param_10 < DAT_1804fb340` (**20.0**). Identical to JS :346.
- **:44-48 blend** — divisor `fVar7 = mask ? DAT_1804fe550(10) : DAT_1804fe628(0.05)`,
  `t = (param_10 − fVar11)/fVar7` = `(p10 − th)/div`. Identical to JS :348-349.
- **:49-52 type-in-band** — `cVar5 = 6; if (fVar7 < DAT_1804fb6e8) cVar5 = cVar4`
  ⇒ `t ≥ 0.5 ? 6 : base`. Identical to JS :363.
- **:73-74 above-band** — rock colour (`FUN_1800e1d90`) into out, `*(byte)(out+0xc) = 6`.
  Identical to JS :365-366.

⇒ Every compare constant, both branch gates, the divisor pair, and the return-value chain in
the port match the decompile exactly. **Thresholds 0/0.05/10/20 are NOT misreads.**

### 2. Parameter delivery — `re\decomp\FUN_1800e05e0.condensed.c:46-61`

`FUN_1800e0800(&local_28, param_3, param_4, param_5, *(W+0xf8), *(W+0x110), *(W+0x128),
*(W+0x140), *(W+0x158), *(W+0x170))` — the six aggregated layer floats are fed straight into
the decider's lane params in World-offset order **+0xf8 … +0x170**, i.e. p5…p10.
`param_10` receives **World+0x170 = p10** (the D650 aggregate). Not a parameter-order
misread in the JS wrapper.

### 3. p10 production — `FUN_18036d650` + placer-blend findings

- `re\decomp\FUN_18036d650.condensed.c:201` —
  `auVar27 = ZEXT464((uint)(fVar4 * (float)*(byte *)(param_1 + 0xc + …)))`
  — accumulates the **raw byte at record+0x0c**; the findings' line-level trace of the same
  function (`cwo-placer-layer-blend-2026-12-06.md` §6.2 :335-338, citing D650:149-152 +
  :162-163 `auVar24._0_4_ = auVar26._0_4_ / fVar25`) closes with a division by **Σw only —
  NO /255**, in explicit contrast to the p5/p6 lanes, which the sibling kernel D260 divides
  by the 255.0 vector `DAT_1804fef74` (findings :325-328, :344-351 layer table:
  "| p10 | +0x170 | record +0x0c (placer blend byte 1) | **raw**, weighted mean |").
- The byte itself (`cwo-placer-layer-blend-2026-12-06.md` §3 write 2, :178-187, CT:452-458):
  `byte(+0x0c) = (avgA ≤ 1) ? trunc(carry + 255·max(0,avgA)) : 0xFF`, carry = prev avgB,
  init 0.5. With chA/avgA behaving like the port's cA ∈ [0.5,0.75], b0c ≈ 128..192 ⇒
  **p10 ≈ 128..192 ≫ 20** — the §7.3(a) predictive tension, upgraded in §A.4 (:758-761) from
  INFERRED to "producer formula EXACT … NO LONGER explainable by wrong channel formulas".

### 4. Empirical closure (recorded at `terrain-material.js:506-508`, same session lineage)

16×16 grid through `columnLayers`/`materialDecision`: p10 ∈ [79.5, 170.0], mean 127.5;
mask fired 0/256; type histogram **100% type 6 for BOTH raw p10 and p10/255** — the /255
"fix" is dead on arrival numerically, confirming the static reading.

## Answer to the one-liner

Type 6 everywhere because the engine intends it: p10 is genuinely the raw +0x0c byte mean
(scale 0..255) and the decider's 0.05/10/20 thresholds are genuinely those constants — both
sides of the JS port are exact. Real terrain p10 (~64..192) sits above both band tops, so the
decider returns its base rock/type-6 branch nearly everywhere; Ground/Sand from this function
require empty/near-empty aggregate windows. Material variety belongs to the post-decider
override layers (grass → type 3 implemented; histogram gates + sand override still OPEN in
`terrain-material.js:739-744`).

## Reopen conditions

Only if a future trace shows `FUN_1804d3ab0` storing something other than the D650 result into
World+0x170, or a second decider call site passing a scaled lane — neither is plausible from
E05E0:46-61 read verbatim. Nothing in this task reopened any OPEN item.