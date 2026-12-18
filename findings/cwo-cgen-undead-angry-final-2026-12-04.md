# Undead neutral angry-brow seed — CONFIRMED (2026-12-04)

## Verdict

**CONFIRMED.** In a neutral request, undead brows (races 10 and 11) are drawn ANGRY iff `appearance_hash(body_seed + 4) & 1 == 1`. A non-neutral requested expression always wins. The detail seed does not feed the gate.

The earlier prose that wrote `& 1 == 0` inverted the `cmove`. The decompile, the raw gate, Wollay's `if (fastRand(seed++) % 2)`, and the oracle all agree on `== 1`.

## Predicate

```
angry_brows = (race == 10 || race == 11) && expression == 0 && (lane(body, 4) & 1) == 1
```

`lane` / `h32` is the appearance hash: `((x>>16) ^ x ^ 0x3d) * 9`, `((x>>4) ^ x) * 0x27d4eb2d`, `(x>>15) ^ x`.

## Why the witness works

`FUN_1803cc960` (expression 2) adds one voxel per brow — at `(outer, y=15, z-1)` for the mirror-0 call (`x=6`, so outer `=x+1`) and at `(outer, y=15, z-1)` for mirror 1 (`x=11`, outer `=x-1`). **Frame correction (2026-12-04, later): this note originally wrote `(x+1, z=15, y-1)` — the two axes were swapped.** The painter's arguments are `(x, y, z)` with the 3rd (`r8`) the face depth and the 4th (`r9`) the vertical index, confirmed by the shared index `(dimY*z + y)*dimX + x` and by the undead calls passing `r8d = 0xf` / `r9d = edi`. The head painter's call z is not the same for a neutral request and an angry request:

- `[rsp+0xe0] = uVar24 = 10 - ((hash(body) & 1) + 7) >> 1` (6 or 7)
- `[rsp+0x110] = 2` when the requested expression is 0, and `DAT_18052ed78[0] = 1` when it is 2
- `y = (expression != 3) + uVar24 + [rsp+0x110]`

So a neutral head's angry-only slot is at `z = uVar24 + 2`, and an angry-requested head's angry-only slot is at `z = uVar24 + 1`. Comparing those two coordinates (not a fixed grid cell) is the classifier. A side counts only when its brow row still shows the painter's blend (outer raw color ≠ blended center); a flat row is later hair, not a brow.

**The full voxel geometry is now recovered** — see `cwo-cgen-undead-brow-voxels-2026-12-04.md` (verified against the 0.2.5 bytes this session). Each brow is four voxels: a blend at the outer x, solid at center and inner, plus the angry-only one at `(outer, y=15, z-1)`; both sides always, colour = the head painter's colour pointer × 0.75, stored × 0.5, blend `= trunc((colour*0.15 + existing*0.85*2)*0.5)`; brows are skipped only when the requested expression is 1 or 5.

## Measurements (real 0.2.5 DLL, `cgen_oracle.paint`, variant 0 vs 2)

| Sample | Observable | Hidden (hair) | Symmetric difference vs `h(body+4)&1==1` |
|---|---|---|---|
| Race 10, 220 seeds, detail `0x111C2121` | 220 | 0 | **0** (119 fired) |
| Race 10, 200 seeds, detail `0x22222222` | 200 | 0 | **0** (112 fired) |
| Race 11, 220 seeds, detail `0x111C2121` | 171 | 49 | **0** |
| Race 11, 220 seeds, detail `0xABCDEF` | 171 | 49 | **0** |
| Race 11, 200 seeds, detail `0x22222222` | 156 | 44 | **0** |

Next-best body salt on the race-10 220-seed sweep was symmetric difference 98 (`h(body+7)&1==0`). Salts 0..12 on both body and detail were tested; only `body+4`, bit 1, matched.

Step test, race 10, 80 bases, detail `0x3333`: stepping the body seed flipped the result **34/80**, exactly as often as the predicate. Stepping the detail seed flipped it **0/80**.

Race 11's hidden seeds are the female hair painter (`FUN_1803c4670`, which females always call) covering the brow corner. On those seeds the slot is not a witness. They are not a second gate: the same painter, the same instructions, and zero disagreements wherever the brow is visible. A looser "both slots must match" classifier had 22 false negatives and 0 false positives on the primary detail; requiring a visible brow row removed the false negatives.

The compiled port function was checked against a fresh oracle pass of the same 220 seeds: race 10 sd 0 (220/220), race 11 sd 0 on the 171 visible seeds. It returns false for a non-undead race and for a non-neutral expression (0/220).

## Implemented

`undeadAngryBrows_025` in `cwo-cgen/creaturegen/painters/head.h`, called from `HeadPainter::paint`. Forces the eyes/mouth expression to 2 (ANGRY) only for races 10–11 and only when `variant` (the requested expression) is neutral and the bit is set. The port has no 0.2.5 eyebrow geometry, so this sets the expression value; it does not draw the brow voxel. **The geometry to draw is now known** — `cwo-cgen-undead-brow-voxels-2026-12-04.md` §4 gives the coordinates, the colour chain and the skip rule; a port of it is the next step, not done at the time of this note.

`g++ -std=c++17 -fsyntax-only head.cpp`: 0 errors.

Docs updated: `docs/WOLLAY_VERIFICATION.md` section 1, the species-summary row, and the conclusion row; matching lines in `README.md` and `docs/CHAR_TGEN_RULES.md`.

## Left alone

- ~~`docs/parts/PRNG_SYSTEM.md` still says the undead angry bit is detail+8. Not in the requested edit set.~~ **Corrected 2026-12-04 (later):** that stale claim was real (`docs/parts/PRNG_SYSTEM.md:368`, hidden behind a truncated preview in an earlier check) and is now fixed to body+4 with a pointer here.
- Hair coverage on the hidden race-11 seeds, and whether `variant` is wired through every caller of `HeadPainter::paint` were not re-checked. The gate itself does not depend on those. The brow *voxel* geometry was separately recovered and verified (`cwo-cgen-undead-brow-voxels-2026-12-04.md`).
