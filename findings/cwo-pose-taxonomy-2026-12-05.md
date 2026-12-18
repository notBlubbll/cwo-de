# Omega 0.2.5 pose/animation TAXONOMY — what a "pose" is in this binary (2026-12-05)

Framing document for the pose-research wave. Everything below is either already
byte-verified in prior findings (cited) or explicitly marked OPEN with the agent now
decoding it. **This file invents nothing.**

## The headline (answer to "sit / sleep etc.")

Omega 0.2.5 has **no recoverable named pose list**. There is no "sit"/"sleep"/"swim"
enum in the DLL, none in the emulator, none in the captures, and the 2019
`Animation.cpp` source that the port cites is **not present on this machine**
(no `Infinite-Cubes` tree exists here — only its line-number citations inside
`cwo-cgen/web/js/app.js`). What the binary actually has is **four distinct layers**,
only some of which change a creature's appearance:

| Layer | What it is | Visual delta? | Status |
|---|---|---|---|
| **L0 — static rig** | `rig025`: 63 floats/species unpacked at RVA `0x140E60` (same unpacker family as the species colour writes) + per-slot placement in the port's `app.js` | This IS the creature's resting silhouette — every part's position/rotation/scale | VERIFIED; ported bit-exact in cgen-web (rig025 consumed at `app.js:702-703`) |
| **L1 — painter expressions** | an expression byte inside the part painters switches voxel geometry | **Yes — real voxel deltas** | LANDED: `cwo-painter-expression-poses-2026-12-05.md` (verified rows) + `cwo-eye-and-brow-expression-deltas-2026-12-06.md` (**FINAL** — eyes `param_7` 1/5 re-tone formula, the `param_8` 0/2/other voxel ladder, the brow expression-3 block decoded, 8-caller corrected table; expression-2/1/4 brow rules already ported). Goblin/orc per-variant deltas LANDED → `cwo-goblin-orc-expression-deltas-2026-12-06.md` (**FINAL** — every `param_6` branch tabled for both painters; the orc `param_6==2` eye colour-B force = {255,200,200} byte-proven, same constant as the dwarf's). **L1 is now closed for all five head painters.**
| **L2 — animation mask** | a mask field selecting weapon-style/animation poses (two-handed, block — `.opencode-findings/anim-buff-round12d.md:17`) | Sprite/part state changes (weapon style) | LANDED as value space: `cwo-animation-mask-poses-2026-12-05.md` — AnimationId = record byte `+0xd`, mask `0x3ec` = {2,3,4,5,6,7,9,10}; BuffType = pairwise-verified byte fields (Bulwark=1 … Poisoned=4 … Lifeflask=22). Per-id sprite deltas remain 2019-reference (source absent on this machine) |
| **L3 — skill presentation** | runtime skill u16 at `+0xA8`; consumers `FUN_180169810` + AI twin `FUN_180387880` emit VFX event-ring records | Effects/particles ONLY — **no sprite/part/transform change exists anywhere in L3** (neither consumer touches `creature_state` or part containers) | LANDED: `cwo-skill-presentation-full-2026-12-05.md` — membership "jt" proven a BINARY SPLIT (two targets, not a per-id jump table), the real per-id VFX lives in the 26-block be90 dispatcher @0x18016B998 (18 ring-event types cataloged with sites) + the AI-twin sim layer, rate switch re-indexed (id−0x1F, guards 0x1F..0x64), all 12 immediate +0xA8 writer sites census'd image-wide (mode 6→0xA4 @0x37BA8B, mode 10→0x57 inline @0x391500, mode 11→0xB3 @0x392E59 — all byte-proven). Lead-verified: dispatch windows, both table decodes, three anchor sites. Viewer consequence: L3 renders nothing creature-side |
| **L4 — behaviour modes 0–12** | the AI state machine (dispatcher `0x37B76B`, table `0x528074`) — the layer people mean by "sit/sleep/aggro" | **NO per-part deltas exist in the render path** | VERIFIED-ABSENT: `creature_state` (the render input struct, layout proven `cwo-creature-state-render-boundary-2026-12-05.md`) carries only species/bodySeed/detailSeed/variant — **no pose fields**, and no binary data maps any mode to a pose change. Mode names: closed-unreachable (`cwo-mode-names-closure-2026-12-05.md`); the sanctioned vocabulary is the evidence-token table there (0 town staff, 1 mobile hostiles + fish water path, 6 pose-only skill 0xA4, 10 furniture dwell, 11 Dark Cultist…) |

## Consequence for the viewer (already built on this basis)

The cgen-web pose presets (`bb744c2`) are labelled UNK precisely because L4 has no
render deltas: the viewer can reproduce L0 (rig025 — exact), L1 (expressions — being
tabled now), and L3 (VFX events — server/world layer, out of creature scope), but
**a mode-10 "sitting" silhouette cannot be drawn from this binary** — there is nothing
to draw it from. The honest visualisations of modes are facing/movement/skill-VFX.

## Landed status (updated 2026-12-06)

1. `cwo-painter-expression-poses-2026-12-05.md` — **LANDED (partial)**: voxel-level
   face/body poses for the verified rows (viewer-appliable directly). The remaining
   per-value reads are delegated → `cwo-eye-and-brow-expression-deltas-2026-12-06.md`
   and `cwo-goblin-orc-expression-deltas-2026-12-06.md`.
2. `cwo-animation-mask-poses-2026-12-05.md` — **LANDED as value space**: AnimationId
   (record `+0xd`, mask `0x3ec`) + BuffType (pairwise-verified). Per-id sprite deltas
   remain 2019-reference only — the 2019 `Animation.cpp` source is not on this machine.
3. `cwo-skill-presentation-full-2026-12-05.md` — **NOT WRITTEN** (its agent died in the
   502 wave). L3 remains at the pre-existing partial: skill ids `0x78`/`0x79`/`0x64` in
   `cwo-creature-state-render-boundary-2026-12-05.md` §5. Next spawn candidate.