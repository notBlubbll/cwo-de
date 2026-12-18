# Round 12d: AnimationId + BuffType CONFIRMED; the 2019 wire enum catalog (2026-11-01)

Continuing the avatar/mob validations with the two-lessons-applied discipline (strict patterns +
decompile-validated semantics only).

## 1. AnimationId — CONFIRMED (via FUN_18036e020, decompiled in the avatar-mob batch)

FUN_18036e020 ("InLava reader" — mislabel from the flag scan) repeatedly tests:
`9 < *(byte *)(record + 0xd)` reject + `(0x3ecU >> (byte & 0x1f) & 1)` — the bitmask 0x3ec =
bits {2,3,4,5,6,7,9,10}. The 2019 AnimationId enum (CreatureIds.h:607):
```
TwoHandedSweep=2, TwoHandedThrust=3, Crush=4, MonsterCharge=5, Swirl=6, TwoHandedRest=7,
Parry=8(not in mask), Block=9, BlockJab=10
```
=> FUN_18036e020 filters the byte at record+0xd against the TWO-HANDED/BLOCK ANIMATION FAMILY
{2..7, 9} — **the byte at record+0xd is the AnimationId field** (2019's ability->animation
mapping; the mask bits are the animations whose weapon-style uses two-handed/block poses).
AnimationId = another confirmed 2019 enum (values + set shape).

## 2. BuffType — CONFIRMED (strict byte-cmp scan; the pairwise damage-path check is decisive)

The first buff scan (round 12c's follow-up) was NOISE — `shr ...,16` matching "Flamerush(16)"
etc. (583 false hits in FUN_18042ac30). The STRICT `cmp byte ptr [field], buffValue` query
(tools/buff_strict.py) gives the real reads:

- **FUN_1801616a0** (the decompile-VALIDATED movement/ability machine from round 12b) checks
  BOTH creatures pairwise — `cmp byte ptr [r15+rdx], v` and `cmp byte ptr [r8+rdx], v` — for
  {DefenseWeakened=14, Manashield=6, Lifeflask=22, Bulwark=1, Poisoned=4}: the 2019
  hit-damage buff model verbatim (armor debuff multiplies defense down, Lifeflask scales maxHP,
  Bulwark/Manashield the warrior/mage mitigation, Poisoned the DOT) — attacker/target pair checks
- FUN_1800ad9d0 (161 KB attack execution): 8 distinct types — Tameness=7 at [r12],
  Warfrenzy=2 at [r12+1] (ADJACENT FIELDS — the buff record!), Manashield=6, Flamerush=16,
  Instantfire=9, Swiftness=12, DefenseWeakened=14, Bulwark=1
- FUN_180336aa0: adjacent +0x21/+0x22 fields with Warfrenzy=2 / Camouflage=3 / Bulwark=1
- FUN_18040aa20: one local buff-type variable vs {1 Bulwark, 2 Warfrenzy, 3 Camouflage,
  4 Poisoned}
- FUN_1803284d0: strided creature-array walks (offsets +0x11d90, +0x12440, +0x23f70, +0x24620...
  deltas 0x6B0 / 0x11B30) checking the buff byte on each creature
- FUN_18019aad0 (33 KB creature update): Spiritworld=19, ForcedAggro=18, Poisoned=4, Bulwark=1

The value vocabulary {1,2,3,4,6,7,8,9,10,12,14,16,17,18,19,22} — including the consecutive
2019 runs (Tameness=7..Spiritworld=19, Lifeflask=22) — read from byte fields in the damage and
update paths. **BuffType = the 2019 enum.**

## 3. The 2019 wire enum catalog extracted (ServerUpdateIds.h — for the server clone)

- **HitType** (the HitPacket type — the network damage model): Damage=0, Heal=1, [2 gap],
  Miss=3, Dodge=4, Mana=5, Tameness=6
- **ParticleType**: LitCube=0, Fire=1, Glow=2, Stationary=3, Leaf=4, Debris=5,
  WaterSplash=6, MusicNote=7, ShrinkingCube=8
- Also in the header: DamageElement, WorldEvent, ProjectileType, SoundId (the +16 sound table
  confirmed in an earlier round)
- Context: World.cpp:615+ applyHit switch: Heal / Miss (returns without damage) / Dodge / Mana;
  the hit-packet list at World.cpp:9086/9531/10563-631 (Miss/Heal/Mana posts)

## Method notes (the false-positive ledger grows)

- The unfiltered value scan matched SHIFT COUNTS and vector-op immediates (583 noise hits in
  one function). Only `cmp byte ptr [mem], imm` with the enum value counts as a buff/anim/type
  read, and only in functions whose semantics were independently validated (FUN_1801616a0) or
  in corroborated sets (>= 4 distinct values on adjacent record fields).

Evidence: re/cur/avatar-mob-decompile.c (FUN_18036e020's 0x3ec mask),
tools/buff_strict.py, buff_debug.py (the noise demonstration), hittype_buff_scan.py;
2019: CreatureIds.h:607-722 (AnimationId), :723-763 (BuffType),
ServerUpdateIds.h:7-15 (HitType), :62-74 (ParticleType).
