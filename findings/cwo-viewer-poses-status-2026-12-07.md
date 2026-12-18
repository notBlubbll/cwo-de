# Viewer 2019 stances (2026-12-07)

Honesty label, on every button and in the readout: these deltas are the 2019 `Animation.cpp` reference. They are **not** byte-proven for 0.2.5. The 0.2.5 pose is six 4x4 part matrices built by `FUN_180174520`, and that decode is still **PENDING**. No number below was invented. Anything the case computes from data the viewer does not have (mount, appearance depth, class, aim vectors, attack timer) is omitted and named.

No walk cycle exists in this viewer. Orbit rotates the camera only. Sit therefore has nothing to freeze. Sneak's case writes deltas only while `acceleration.squaredLength() > 0` (`Animation.cpp:548`); that moving branch is what the button shows, and the readout says so. `leftFootSwing` stays 0.

## Files

- `cwo-cgen/web/index.html` -- `#stance-bar` (11 buttons), `#stance-note`, `#stance-readout`. The old UNK pose row is unchanged.
- `cwo-cgen/web/js/app.js` only. `cgen.js` was not edited.

## Functions

- `sampleStance(id, timeMs)` -- the table below. `timeMs` stands in for `m_animationTime` (milliseconds; `GameControllerRender.cpp` copies `timeSinceAbility`).
- `layoutStance(ground)` -- applies the sample on top of the rig025 bases, then the existing explode slider and the UNK preset. Grounding (previously `frameModel`) lives here so a stance offset is not cancelled. `frameCamera` only moves the orbit target.
- `tick` -- for Drink, Eat, and Crush, sets `stanceTimeMs = performance.now() - stanceEpoch` and calls `layoutStance(false)`. A background tab may deliver frames slowly; the phase still follows the wall clock. Verified: Drink readout `now 50.00` at t=0, then `now 49.24` at `stanceMs` 915, head `[0, 1.778, -1.226]` to `[0, 1.795, -1.216]`.
- `applyExplode` delegates to `layoutStance(false)` so the UNK row and the explode slider do not wipe the stance. Verified: UNK `mode 10` still moves the idle body by its invented `(0, -1.2, 0)`.
- `cwEulerToQuat` tags `_cwEuler` so pose angles add onto the rig angles (`Animation.cpp:2700`), not a second quaternion multiply.
- Probe `window.__cgenPose()` gained `stance`, `stanceMs`, `root`, `quats`. `preset` and `slots` are unchanged.

Second click of the active stance, or Idle 0, or RESET, returns to the rest rig.

## How a delta is applied

Rig offsets (hands, head, feet) are model units, added before `cwToThree` (`VOXEL_SCALE` 0.5), then the body rotation from `Animation.cpp:3046-3048` / `:2783-2785`. Head orientation undoes `bodyRotation` (`:2940-2942`); creature rotation is `modelRoot.quaternion` (`:2763-2765`). The neck pivot of 3 (`:2939`, `:2946`) is applied only for a non-zero pose `headRotation`, so idle does not move.

`creatureOffset` is world blocks, before `modelScale = appearance.size[0] / 11.2` (`:2728`, `:2762`, `:2768`). The viewer draws rig units with `entityScale` 1, so the offset is divided by `creatureSize025` width / 11.2 (width standing in for `size[0]`) and then `cwToThree`'d onto `modelRoot.position` after grounding. Elf width 0.8 gives modelScale 0.0714.

## Pose table (as implemented)

| id | button | source | applied | not applied |
|---|---|---|---|---|
| 0 | Idle | `CreatureIds.h:158` | rest rig | -- |
| 57 | Sit | `Animation.cpp:471-476` | `creatureOffset.z=-0.14` (world), `bodyRotation.x=10`, both `hands.y=+4`, `headOffset=(0,2,-2)` | feet. The case never bends the knees. No walk cycle to freeze. |
| 55 | Sleep | `:514-521` | `creatureRotation=(-90,0,0)`, `headRotation.x=20`, `headOffset=(0,-1,0)`, both `hands.z=+3` | `creatureOffset.z=(size[1]-size[2])*0.5-0.15` at `:517-518` (no `appearance.size[1]`). Rotated body is grounded instead. |
| 52 | Eat | `:523-539` | seated `creatureOffset.z=-0.14` and `headOffset=(0,2,-2)`, then the Drink block (fall-through) | Drink's cooldown gate `:531` is assumed still true (no action item). |
| 51 | Drink | `:530-538` | `headRotation.x=cos(time*0.02)*5+45` (animated), `bodyRotation=(10,0,0)`, `creatureRotation=(10,0,0)`, hands `(+/-1,7,8)`, `handRotation.x=100` | same cooldown gate, assumed running. |
| 54 | Sneak | `:547-561` | moving branch only: `creatureRotation.x=20`, `bodyRotation.x=-10`, `headRotation.x=-20`, `handRotation.x=-20`, `hands.y=+4`, `feetTurn=-40`, each foot `+=(0,4,3)` | standing branch (the `if` is false: no deltas in the source). No foot-swing cycle. |
| 58 | Ride | `:496-501` | `bodyRotation.x=20`, hands `(+/-4,6,-3)`, `handRotation=(60,+/-90,+/-60)`, `headOffset=(0,2,-2)` | mount lift `:487-494` (no mount). |
| 59 | Sail | `:503-512` | `bodyRotation.x=20`, `creatureOffset.z+=1.25`, `creatureRotation.z=-50`, same hands/handRotation as Ride, `headOffset=(0,1,0)`, `headRotation.z=30` | boat sprite at `:2807` (not in the viewer). |
| 9 | Block | `:1755-1758` | held phase: `bodyRotation.z=-90`, `leftHandRotation=(0,0,90)`, `rightHandRotation=(-90,0,45)` | anticipation pose `:1748-1751` (no attack timer, so it is not blended). |
| 4 | Crush | `:860-881` | non-guardian, `fall` clamped to 1: `bodyRotation=(20,0,0)`, `handRotation=(30,0,0)`, `handOffset=(-6,0,16)`, `rightHandPosition.z += cos(time*0.5)*0.5` (animated; ~12.6 ms because time is ms), left hand copies the right rest then `x+=2` (`:877-878`). Shoulders get `0.4*handOffset` (`:2704`) | raise phase `:838-852`. Guardian branch `:855-859` (no class). `leftShoulder += (0,10,-4)` at `:879` is before the 0.5 average at `:2577`; the viewer shoulder is already that average, so it is not added again. |
| 7 | 2H Rest | `:1172` | `rightHandRotation=(0,90,0)` only | `handsTurn` `:1158-1170` (no aim vectors). Left-hand copy `:1173` (`hasTwoHandedWeapon()` is unknown). |

Quadruped `foot` indices 2 and 3 are the front hands (`Animation.cpp:3465`) and take the hand offset, not `feetTurn`.

## Checks (no DLL probes)

- `node --check cwo-cgen/web/js/app.js` and `node --check cwo-cgen/web/js/cgen.js`: exit 0. `cgen.js` was not modified.
- `http://localhost:8787/web/index.html` returned the new stance row (Idle 0 through 2H Rest 7) and the PENDING `FUN_180174520` note.
- Loaded that URL in the browser, species ELF (id 0), and read `window.__cgenPose()` after each click.

Idle bases: body `[0,-2.5,0]`, head `[0,2.5,0.25]`, leftHand `[-3,-2.05,1.05]`, leftFoot `[-1.5,-5.25,0.5]`, root y `6.269`, quat identity.

| stance | what matched |
|---|---|
| Sit 57 | body `[0,-2.462,0.434]` = rig point rotated +10 deg X. leftHand `[-3,-1.489,3.36]` = rig + CW `(0,4,0)` then the same rotation. Feet unchanged. Root y `5.289` = `6.269-0.98`, and the readout reported modelScale `0.0714`, three `(0,-0.98,0)`. |
| Sleep 55 | root quat `[0.7071,0,0,0.7071]` = CW Rx(-90). leftHand y `-2.05 -> -0.55` = +3 CW Z. |
| Sneak 54 | root quat `[-0.1736,0,0,0.9848]` = CW Rx(+20). Body z is the sign-flip of Sit's +10, i.e. bodyRotation.x=-10. Feet moved off the rest point. |
| Drink 51 | t=0 readout `now 50.00` (`cos(0)*5+45`). Root quat = CW Rx(+10). After 915 ms, `now 49.24` and the head position changed. |
| Eat 52 | same hands as Drink; root y `5.461`, about 0.98 below Drink, i.e. the seated `-0.14` survived the fall-through. |
| Ride 58 | root y stayed `6.269` (no mount lift). leftHand x `-3 -> -1` (+4 CW X) and the hands rose. |
| Sail 59 | root y `15.019` = `6.269+8.75`, and `1.25/(0.8/11.2)*0.5 = 8.75`. Quat `[0,0.4226,0,0.9063]` = CW Rz(-50). |
| Block 9 | leftHand `[-3,-2.05,1.05] -> [1.05,-2.05,3]` and rightHand `-> [1.05,-2.05,-3]`, the CW Rz(-90) of those rest points. Feet stayed. |
| 2H Rest 7 | rightHand quat `[0,0,-0.707,0.707]` = CW Ry(+90). Left hand and body stayed identity. Idle click restored the right hand to identity. |

UNK `mode 10` on idle still shifts body y by `-1.2`. Panning, RAND, seeds, the L1 panel, and the eye-shape select were not rewritten.
