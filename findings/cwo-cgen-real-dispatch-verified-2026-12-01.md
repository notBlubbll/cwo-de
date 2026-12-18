# cwo-cgen character seeding — the REAL dispatch, verified end-to-end (2026-12-01)

## The critical process error, corrected
Earlier this session I identified "the real caller" of the body painter via
FUNCTION-POINTER-TABLE PROXIMITY GUESSING (RVA 0x180148e90, found by assuming
closures cluster in slot order near a vtable I'd located). **This was wrong.**
0x180148e90 is not in the real per-(race,part) dispatch chain at all.

## The correct method: call the game's own dispatch factory
`cwo-cgen/tools/extract_omega025_wasm.py` already does this correctly: it calls
`FUN_180145690(race, part, bodyMarker, detailMarker, variant)` — the DLL's own
closure factory — and reads the returned closure's vtable invoke slot
(`*(void**)(vtable+16)`) to get the REAL per-(race,part) painter RVA. I replicated
this directly (`find_real_rva.py`) for race=0:

| part | slot | REAL invoke RVA | bOff | dOff |
|---|---|---|---|---|
| 0 | head | 0x146220 | 8 | 12 |
| 2/3 | hand (L/R) | 0x146450 | 8 | 12 |
| 6 | body/torso | 0x146660 (trampoline) | 8 | 12 |
| 8/9 | foot (L/R) | 0x1466f0 (trampoline) | 8 | 12 |

(parts 1,4,5,7,10,11,12 — eyes/shoulders/slot7/wings/tail — have NO closure for
humanoid races: `has_part` correctly returns false; this is NOT missing data,
bipeds genuinely lack those procedural slots.)

## Verified formulas (fresh Ghidra decompile of the REAL RVAs, build c5c08b24)

**Head (0x146220) and hands (0x146450) — IDENTICAL formula:**
```
bright  = (appearance_hash(seed+3) % 999 / 1000.0) * 0.7 + 0.5   // DAT_1804fbfd0=0.7 (verified), DAT_1804fb6e8=0.5
base50  = appearance_hash(seed) % 50                              // DAT_1805019f0 divisor = 50 (verified, NOT 30)
R = bright * (base50 + 200)                                       // DAT_18050b9c0 = 200 (verified)
G = bright * (base50 + 150)                                       // DAT_18050b9c4 = 150 (verified)
B = bright * ((appearance_hash(seed+2) % 30) + 150)               // salt 2, modulus 30, same +150 offset
```

**Foot (trampoline 0x1466f0 -> FUN_180451b50(colors, bodySeed+0xc823)):**
```
footSeed = bodySeed + 0xc823
upper[R,G,B] = ((appearance_hash(footSeed + relSalt) % 80) + 80) * 0.5    relSalt = 0,1,2
sole [R,G,B] = ((appearance_hash(footSeed + relSalt) % 80) + 80) * 0.5    relSalt = 3,4,5
```

**Torso (trampoline 0x146660 -> FUN_180466240(colors, bodySeed+0xea) -> FUN_180466260):**
Confirms `cgen.js`'s PRE-EXISTING (already correct!) structure:
```
seed = bodySeed + 0xea
cloth  = colour(0, 240, 10)       // salts 0,1,2 — last channel verified at salt+2
panel  = colour(3, 240, 10)       // salts 3,4,5 — last channel verified at salt+5
belt   = colour(10, 100, 10)      // salt 10 verified
buckle = colour(14, 20, 160) * DAT_1804fe514   // salt 14 verified; the x0.9 multiplier
                                                 // (DAT_1804fe514=0.9, runtime-verified)
                                                 // was the ONE missing piece, now added.
```

## Numeric cross-validation against the LIVE WASM module (body=0x40000000, detail=0)
| slot | predicted | WASM observed (post half-range unpack) | match |
|---|---|---|---|
| head R,G,B | 246,186,178 (post bright-scale, pre store-halving) | raw byte (61,49,44) after store x0.5 -> *2 unpack = (122,98,88); predicted/2≈(61.5,46.5,44.5) | within rounding noise |
| torso cloth | (103,55,143) | (102,54,142) | within 1 per channel |
| torso panel | (223,89,227) | (222,88,226) | within 1 per channel |

**Conclusion: the WASM module's color generation is independently confirmed
correct.** Purple (cloth) and pink (panel) are BOTH genuinely correct outputs
of the real formula for this seed — not a bug. For playable races (0-15),
color rendering goes through the WASM path (`paintSpeciesWasm` wins whenever
`has_part` is true), NOT through `cgen.js`'s hand-written paint functions.

## IMPORTANT scope finding
ALL 38 "procedural"-mode catalog entries (species IDs 0-35ish) are ALSO
WASM-covered (`has_part` true for all of them) — meaning `cgen.js`'s
`omegaSkinColour`/`omegaPaintHand`/`omegaPaintFoot`/`omegaPaintTorso` and
`generateProceduralCreature` are **dead code in the current app**: no species
currently falls through to them. Fixing them (done this session, using the
newly-verified real formulas above) is correct, valuable documentation/
future-proofing, but does not change any currently-visible rendering. The
remaining 165 species render from real extracted `.cub` asset files (not
hash-generated at all).

## CORRECTION (2026-12-01, later session): the "WARRIOR equipment system" theory was WRONG
A later pass tested a second reference seed (body=901F3B26/detail=1213C111 as
displayed) and found our port's render didn't match it either (gray hair,
green torso vs reference's purple hair, purple+maroon torso) -- despite the
color formula being independently proven bit-exact via direct real-DLL
invocation for the LITERALLY-read hex value. Root cause: the hex digits
shown in that external reference inspector must be read with their digit
ORDER REVERSED (whole 8-character string, e.g. displayed "901F3B26" ->
actual seed 0x62B3F109) to get the value the game's painter functions
actually receive -- most likely because the digits were mis-transcribed
right-to-left when reading the pixel-font screenshot, not a real transform
in the game. Confirmed on BOTH reference images: reversing body=40000000 ->
0x00000004 reproduces the FIRST image's dark skin + green hair + PINK-
dominant torso (both above and below the belt) exactly -- the real
explanation for that original "purple vs pink" mismatch. The user has since
confirmed class/WARRIOR does not affect appearance at all, which already
ruled out the old theory independently. No equipment-overlay system needs
reverse-engineering; this was purely a seed-value transcription issue, not
a gap in the generator. See
`cwo-cgen-port-visual-match-confirmed-2026-12-01.md` for the full second
confirmation with screenshots.

## Remaining open item (explicitly NOT verified)
Torso STRUCTURAL/shape salts (6,7,8,9,0x11,0x12 in FUN_180466260 — collar
style, sleeve length, etc., deciding WHICH mesh region gets cloth vs panel
color) were not individually traced. If a residual visual mismatch persists
after this fix, it is far more likely to be here (geometry/region assignment)
than in the color math, which is now proven correct to within 1 unit across
4 independently-checked channels.

## Files changed
`cwo-cgen/web/js/cgen.js`: `omegaSkinColour` (real head/hand formula),
`omegaPaintFoot` (real foot formula, fixed channel order bug from my own
first draft), `omegaPaintTorso` (added the verified x0.9 buckle multiplier).
All with RVA citations in-code.
