# Omega 0.2.5 creature POSE/ANIMATION + BUFF enums — **§1 ANIMATIONID WITHDRAWN 2026-12-07** (see banner); BUFF enums and value-space records stand

> **ANIMATIONID WITHDRAWAL (2026-12-07, pose-system decode agent, lead-endorsed):** the §1
> "AnimationId = record byte +0xd" claim is **WRONG**. That byte belongs to the **0x18-stride
> terrain tile record** (the `0x3ec` mask is a tile-occupancy rejection test — the idiom
> `movzx/cmp 9/ja/mov 0x3ec/bt` occurs in a cluster of tile-window walkers
> FUN_180240020/241470/2446c0/249370/243270/247680/248100, each carrying the tile-index idiom
> `and 0x3f/and 0xfc0/shl 6`; the same byte has a SECOND mask `0xFB` in five other functions,
> incompatible with one animation enum; the writers are terrain/feature emitters, not AI).
> `anim-buff-round12d.md` §1 is likewise falsified. **The real 0.2.5 pose system: six 4×4 part
> matrices at render+0x1CAC/+0x1C6C/+0x1E6C/+0x1E2C/+0x202C/+0x206C built by FUN_180174520,
> selected by the skill id at actor+0xA8** — full decode in `cwo-pose-system-decode-2026-12-07.md`.
> The BUFF enums (§2) and the value-space records stand.

Answers the "what does each pose do and how does it look" question at the layer where
Omega 0.2.5 actually carries creature poses: **the AnimationId and BuffType byte
fields**, both CONFIRMED present in the 0.2.5 binary this project (evidence below).

## 1. AnimationId — record byte `+0xd`, filtered by the two-handed/block mask

`.opencode-findings/anim-buff-round12d.md` §1 (strict byte-cmp scan + decompile-
validated reader): `FUN_18036e020` repeatedly tests
`9 < *(byte *)(record + 0xd)` reject + `(0x3ecU >> (byte & 0x1f) & 1)`.

`0x3ec` = bits **{2,3,4,5,6,7,9,10}** — the reader only accepts records whose
`+0xd` byte is one of the **two-handed / block animation family**. The value
vocabulary (2019 `CreatureIds.h` enum, carried byte-identically in the 0.2.5 field):

| Value | Name (2019) | What it is |
|---|---|---|
| 2 | TwoHandedSweep | two-handed sweep swing |
| 3 | TwoHandedThrust | two-handed thrust |
| 4 | Crush | overhead crush |
| 5 | MonsterCharge | charging lunge |
| 6 | Swirl | spinning attack |
| 7 | TwoHandedRest | two-handed rest/idle stance |
| 9 | Block | shield-block stance |
| 10 | BlockJab | block + jab |
| (8 = Parry — present in the enum, NOT in the 0x3ec mask) | | |

So `record+0xd` = the **AnimationId field**: every creature animation pose the
engine tracks passes through this byte, and the two-handed/block family is exactly
the set the engine must special-case for weapon-style rendering.

## 2. BuffType — adjacent byte fields, CONFIRMED pairwise in the damage path

`anim-buff-round12d.md` §2 (the decisive check: `FUN_1801616a0` compares BOTH
creatures in an attacker/target pair — `cmp byte ptr [r15+rdx], v` AND
`cmp byte ptr [r8+rdx], v`):

| Value | Name (2019) | Verified effect path |
|---|---|---|
| 1 | Bulwark | warrior mitigation (pairwise damage check) |
| 2 | Warfrenzy | adjacent buff-record field (`FUN_1800ad9d0` at `[r12+1]`) |
| 3 | Camouflage | adjacent `+0x21/+0x22` fields (`FUN_180336aa0`) |
| 4 | Poisoned | **DOT — pairwise** |
| 6 | Manashield | mage mitigation — pairwise |
| 7 | Tameness | `FUN_1800ad9d0` |
| 14 | DefenseWeakened | armor-debuff multiplies defense down — pairwise |
| 22 | Lifeflask | scales maxHP — pairwise |
| 8/9/10/12/16/17/18/19 | Instantfire=9, Flamerush=16, Swiftness=12, ForcedAggro=18, Spiritworld=19 (+8) | attack-execution (`FUN_1800ad9d0`) and creature-update (`FUN_18019aad0`) reads |

This is the creature STATE vocabulary — the "burning/poisoned"-family answer:
each value is a state the engine applies, applies in the damage path (pairwise
attacker/target), and the creature-update path re-checks per creature.

## 3. How the two layers connect (what a viewer can render)

- **AnimationId** selects the *pose* (which animation state the sprite shows);
  the visual per id is the 2019 animation system's per-state sprite/animation,
  which this project's port reproduces through the `Animation.cpp`-cited slot
  placement in `cwo-cgen/web/js/app.js` (that 2019 source is NOT on this machine —
  only its line citations — so per-id visual deltas remain 2019-reference, not
  binary-verified; see §4).
- **BuffType** selects the *state overlay* (the entity-states work already decoded
  the 0.2.5 aura/state storage: `cwo-entity-states-and-triggers-2026-12-05.md` —
  8×{type, remaining_ms, value} slots at record `+0x920`, server-authoritative
  application).
- The behaviour-mode layer (0–12, the "sit/sleep" people expect) remains what the
  render-boundary work proved: **no per-part deltas** — `creature_state` has no pose
  fields (`cwo-creature-state-render-boundary-2026-12-05.md` §3) and no binary data
  maps a mode to a pose change.

## 4. Honest status per claim

| Claim | Status |
|---|---|
| record `+0xd` is the AnimationId field; the two-handed/block family is bits {2,3,4,5,6,7,9,10} of 0x3ec | **VERIFIED** (byte-cmp scan + decompiled reader, 0.2.5 binary) |
| The enum value vocabulary above | **VERIFIED as values in 0.2.5** — the *names* are the 2019 enum (Tier-A reference); the 0.2.5 binary demonstrably carries the same value space |
| BuffType values + pairwise damage-path application | **VERIFIED** (pairwise `cmp` pairs, 0.2.5 binary) |
| Per-AnimationId sprite/visual delta in 0.2.5 | **UNCONFIRMED** — requires the 2019 animation source (absent here) or a live-render comparison; the port's placement constants are 2019-cited, not 0.2.5-verified |
| "sit/sleep" as named modes | **CLOSED-UNREACHABLE** (`cwo-mode-names-closure-2026-12-05.md`) |