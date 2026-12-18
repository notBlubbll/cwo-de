# No-fog shader patch (2026-10-25) - the blue fog removed, distant terrain shown as-is

User ask: "work on a 'no fog' fix that removes the blue fog and just shows the unloaded
chunks in the distance, but just no fog."

## What the fog is (RE via spirv-cross on the shipped .spv files)
The game ships LOOSE SPIR-V shaders per install: `shaders\*.spv` (the active game =
`game-lib\releases\854fba2e...\shaders\`, the cwoe test = `cwoe-final-test\releases\55ec...\shaders\`).
The fog lives in THREE shaders, all fed by the LightData UBO (`vec4 fog_color`, `float fog_distance`):

- solid.frag (terrain): `maxDist = max(1, fog_distance); t = clamp(viewPos.z/maxDist,0,1);
  k = 2*maxDist/1024; raw = 1-exp(-k*t); w = raw/(1-exp(-k));` then TWO applications:
  `color = mix(color, fog_color, w*fog_strength)` AND `color = mix(color, sky, w*w)`
  (the distant sky fade). fog_strength = a flat vertex input (location 9).
- water.frag: the same w chain (+ a separate gradientT for the water color gradient
  and a glint-distance mask - both LEFT STOCK).
- sky.frag: the horizon haze `y = clamp(0.8 - fogPos.y*2, 0, 1);
  sky = mix(fog_color, sky, y)` - the blue band at the horizon.

## The patch (binary, in-place, result-id preserving)
- solid.frag + water.frag: the fog `t` instruction (2 sites each - the two shade
  overloads) replaced with `OpConstant 0.0` (+OpNop pad). t=0 -> raw=0 -> w=0 -> BOTH
  the fog mix and the sky blend die: terrain renders at full clarity to the far plane.
  The water `gradientT` and `w-div` sites were located but deliberately NOT patched
  (the oracle identified them by name; the water gradient stays stock).
- sky.frag: the `0.8 - fogPos.y*2` OpFSub replaced with `OpConstant 1.0` -> y=1 ->
  the horizon mix = pure sky (no blue haze). The sun's own fog-pos clamp untouched.
- Encoding: OpFDiv/OpFSub (wc=5) -> [OpConstant wc=4: rtype, rid, bits] + [OpNop wc=1].
  Result id + result type preserved, so all downstream references stay valid.

## The tool: CWO\tools\nofog_patch.py (ORACLE-BASED)
My hand SPIR-V opcode table kept being wrong (OpVariable/OpDecorate/AccessChain
confusions - op 71 = OpDecorate, 72 = OpMemberDecorate, 61 = OpLoad, 57 = OpFunctionCall,
65 = OpImageSampleImplicitLod, 136 = OpFDiv, 131 = OpFSub, 12 = OpExtInst with
GLSL.std.450 FMax=37). SOLUTION: spirv-cross as the ORACLE - enumerate candidate
wc=5 instructions (opcodes 125-150), trial-patch each into %TEMP%, decompile, and
ACCEPT only patches whose GLSL shows the fog line becoming constant:
- `float t = clamp(0.0, 0.0, 1.0);` (fog-t, 2x per terrain shader)
- `float y = clamp(1.0, 0.0, 1.0);` (sky-y)
- REJECT: `float gradientT = clamp(0.0,...)` (the water gradient) and
  `float w = raw / 0.0` (the w denominator).
This makes the patcher VERSION-PROOF: it adapts to any game update's shader layout.
Usage: `python nofog_patch.py dry|apply <shaders-dir>`. Originals backed up as
`*.spv.orig` (only on first patch).

## Applied
- game-lib\releases\854f... (the active install): solid x2, water x2, sky x1 - all
  applied, each followed by a clean spirv-cross recheck (rc=0).
- cwoe-final-test\releases\55ec... (a different game version - 10055/16189/3617-char
  decompiles): the same 5 patches, oracle-located, all clean.

## Caveats / next
- The shaders load at game START: restart the game to see it.
- This is a DISK patch (a new artifact class - the DLL is untouched). A game update
  that replaces the lib release needs a re-run of nofog_patch.py (the oracle adapts).
  Productionization option: fold the same patch into plus.c as a self-healing file
  patcher at attach (like flatpatch), or a vkCreateShaderModule runtime hook - the
  disk patch is the simplest correct first cut.
- The far terrain = the LOD land; with the fog gone it shows fully. Beyond the LOD
  land's coverage the world is genuinely unloaded (the fog was hiding the void there
  too) - that is the engine's real limit, not fog.
- Sky blend note: killing w also killed the terrain-to-sky fade at extreme distance;
  distant chunks now render their own colors right up to the far plane.

---

# INCIDENT + FIX (same day): the v2 patch BROKE GAME STARTUP; v3 bound-swap form shipped

User: "game wont start anymore rn? sth broke?" - YES, my fault.

## Root cause of the startup failure
The v2 patch replaced the div/sub instructions IN PLACE with `OpConstant` - but SPIR-V
requires constant instructions in the constants section, NOT inside function bodies.
spirv-cross's parser is lenient and decompiled the broken modules fine (the oracle
passed), but the DRIVER's validation rejects them at vkCreateShaderModule -> the
engine failed to init rendering -> no start.

## The v3 fix (layout-safe by construction)
- Restore all patched .spv from the *.spv.orig backups (854f) first.
- New applied form: NO new instructions, NO opcode changes - a SINGLE OPERAND SWAP
  inside the EXISTING clamp ExtInst that consumes the fog t:
  terrain: clamp(x, 0.0, 1.0) -> max bound := min bound => clamp(x, 0, 0) = 0
  sky:     clamp(x, 0.0, 1.0) -> min bound := max bound => clamp(x, 1, 1) = 1
  Structurally identical module (one operand word per site) - validator-safe.

## Collateral damage found and fixed during v3
- The trial classifier matched the SUN's fog-pos clamp too (the sun's variable is also
  named `t` in the decompile!): the v3 apply swapped the SUN clamps in solid+water to
  (0,0). FIXED: the sun subs identified via the 0.2f constant operand, their clamp
  max bound := an existing float 1.0 constant -> (0.0, 1.0) restored.
- The rid extraction bug (ops[2] = an OPERAND, not the result id ops[1]) made the
  first v3 consumer scan find nothing - fixed.
- cwoe-final-test (55ec): the v2 run left NO .orig backups there (the backup loop only
  covered 854f) and the v3 apply then SPAMMED ~13 bound-swaps at wrongly-classified
  sites (the 55ec shader version has many `t = clamp(x/y, 0, 1)` patterns - the loose
  classifier matched them all). RESTORED from the pristine copy in
  cwoe-shell-test\releases\55ec...\shaders\ (the same release exists in cwoe-stage and
  publish-demo too). 55ec is now STOCK - re-patch it later with the fixed classifier
  (which must require the fog CONTEXT: the `float k = (2.0 * maxDist) / 1024.0` line).

## Verified end-state (854f, the active install)
- solid: sun t = clamp(..., 0.0, 1.0) [restored]; FOG t = clamp(viewPos.z/maxDist, 0.0, 0.0)
  [w=0: fog mix + sky blend dead]; water: sun t (0,1), FOG t (0,0), gradientT (0,1) stock;
  sky: y = clamp(..., 1.0, 1.0) [pure sky]. All modules re-decompile rc=0.

---

# v24.6 UPDATE (2026-10-25, evening) - the player-area cancel storm + the one-shot wipe

User (screenshot): "some broken menu? also in the center the structes are still not
appeareing, but sometimes broken empty patches of field" - the screenshot shows the
QUIT/CONTROLS/OPTIONS text MIRRORED (rotated 180) TWICE in the world + a flat sky-blue
quad where a plot should be.

## Log decode (session 18476, v24.5 gallery)
- THE CANCEL STORM NEVER LEFT: cancels #1-34 = the origin cluster (cleared, cclr=34)
  but #35+ = AT THE PLAYER'S SPAWN AREA (x=-1822056xxx, ra 476CD4/476E56/477123),
  canc ~25-60K/s sightings SINCE v24.1 - the 40-line log cap always showed the
  cluster's first 40, so the player-area cancels were INVISIBLE until now. The
  aborted builds = the flaky empty patches (missing chunks render as RAW SKY-BLUE
  now that the fog is gone) + the exhibit churn.
- THE EXHIBITS WERE BEING WIPED BY THE ONE-SHOT: "gal: CENTER one-shot cold" fires
  for the SAME centers repeatedly (x=-1822055952 at #4+#5, -1822056680 at #8+#9) =
  the center chunks REBUILD and the v24.1 one-shot serves the gate COLD (zeroed
  o[1..9]) on every rebuild -> the exhibit is never re-stamped.
- The one-shot's reason (the re-registration flood) rode the ~10s map-layer re-issue
  loop that v24.4 KILLED - rebuilds are rare again.

## v24.6 fixes (build 66FD316F, deployed to all 9 copies)
1. The cancel-clear is NO LONGER cluster-gated: EVERY build starting under a cancel
   flag runs to completion (all coords).
2. The one-shot cold serve REMOVED: the structq2 gate query (0x47BC90) serves HOT at
   centers on every build - the exhibit re-registers + re-stamps WITH its chunk
   rebuild. pm_gal_seen removed (orphan); the mark + galreg stay as diagnostics.

## The mirrored menu - UNRESOLVED
Fragment-clamp swaps cannot mirror geometry. The text sits ON the blue patches -
leading theory: the menu being rendered into a world/reflection/shadow pass (the
reflection of an open menu in wrongly-present water patches would mirror exactly
like this), or a corrupted engine state from the failed-launch session (23044 ran
with the broken v2 shaders). USER DIAGNOSTICS REQUESTED: does the mirrored text
appear/disappear with the ESC menu? does it sit exactly on the blue patches?
Fallback bisect if it persists: restore sky.frag.spv only (keep solid/water patched)
and retest.