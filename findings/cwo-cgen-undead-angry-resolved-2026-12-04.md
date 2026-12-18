# Undead neutral angry-brow seed — unresolved (2026-12-04)

## Isolated eyebrow painter masks

Called real 0.2.5 `FUN_1803cc960` (RVA `0x3CC960`) through ctypes on a zeroed `0x640C0` grid with dimensions `(16,16,16)`, fixed color `(255,100,50)`, position `(x=6,z=15,y=8)`, mirror `0`:

| Expression | Nonzero RGB coordinates `(x,y,z)` |
|---|---|
| Neutral `0` | `(5,15,8)`, `(6,15,8)`, `(7,15,8)` |
| Angry `2` | `(5,15,8)`, `(6,15,8)`, `(7,15,8)`, `(7,15,7)` |

Thus isolated masks differ by the angry-only coordinate `(7,15,7)`; expression 2 adds one voxel.

## Oracle attempt and validity

Painted races 10 and 11 with neutral variant 0 using real oracle at fixed detail `98765`, body seeds `0..399`. First attempted classifier searched any occupied coordinate with z=14 and x=7 or 12; it classified every seed of both races as angry (400/400). This is plainly not a usable brow classifier: the head already occupies those coordinates from unrelated geometry, and it does not distinguish angry-only brow contribution. Its resulting candidate matches (including misleading zero differences) are invalid and discarded.

The head painter decompile confirms brow painter calls at x=6 and x=11, z=15, expression `bVar22`, with y-coordinate `(param_6 != 3) + uVar24 + (int)local_2c8` (`FUN_1803cdcb0`, lines 3180–3204). Actual resulting heads show complex overlapping occupied voxels around those positions; RGB nonzero alone cannot reliably identify the added brow voxel. I did not establish the correct y/expected brow color mapping or remove overlapping face geometry.

## Candidate results

No valid observed angry set was obtained. Therefore symmetric-difference values against the following are **not measured** (the superficial zeroes from the contaminated classifier are not evidence): `h(body+4)&1==0`, its inverse, `h(body+1)&1`, `h(body+7)&1`, `h(body+8)&1`, `h(detail+8)&1`, and other salts.

## Step test

No valid brow classifier → no valid body/detail step test. A preliminary occupancy test produced contradictory contamination (race 10: body 0/200, detail 74/200; race 11: both 0/200); discarded.

## Verdict

**UNCONFIRMED.** No predicate verified. No implementation or project-file edits made.

## Honest gaps

Need accurately map the `FUN_1803cc960` output coordinates into the finished head (including its y value, grid/axis convention, and color blending/overwrites), then classify only the angry-only voxel(s) across neutral oracle heads. The disassembly strongly predicts `appearance_hash(body_seed + 4) & 1 == 0`, but that is not independently confirmed by this experiment and must not be implemented as verified.
