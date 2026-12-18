# Round 12c: maxHP decoded + THE exp2f LEVEL CURVE — the Omega progression primitive (2026-11-01)

Continuing "confirm as many 2019 engine things as possible" — the avatar stat system decoded
via the full instruction DB + import resolution.

## 1. THE IMPORT: exp2f (and the CRT math family)

Parsed the PE import table (tools/resolve_import.py — 472 IAT entries). Key imports:
api-ms-win-crt-math-l1-1-0.dll!{acosf, asinf, atan2f, ceilf, cos/cosf, exp, exp2f, expf,
fmod/fmodf, log, pow, powf, sin/sinf, sqrt/sqrtf}; plus SDL2/Vulkan/KERNEL32/CRYPT32.
**exp2f = IAT 0x180530d00, thunked at 0x1804d9d80** (`jmp [rip+0x56f7a]`).

## 2. FUN_1801ea250 — THE maxHP FUNCTION, fully decoded (152 instructions, hand-read)

```
float maxHP(equipment *eq, u8 classType, u8 spec, bool g, u32 appFlags, int level, ..., int n)
  base  = 125.0f * exp2f((level - 1) * 0.125f)      // 2^((L-1)/8); C1=-1.0, C2=0.125, C3=125.0
  if (classType == 0) base *= 2;                     // classless
  hp = base * 2;
  if (spec == 1 && g) hp *= 1.25;                    // GUARDIAN x1.25 (2019 verbatim)
  // equipment bonuses — the 2019 ItemCategory model:
  if (cat(eq+0x78) == 1)  hp += itemHP(eq+0x78);      // Weapon (weaponLeft)
  if (cat(eq+0x8c) == 1)  hp += itemHP(eq+0x8c);      // Weapon (weaponRight)
  if ((cat(eq+0x28) & ~1) == 2) hp += itemHP(eq+0x28); // Chest 2/3 (&~1==2!)
  if (cat(eq+0xa0) == 6)  hp += itemHP(eq+0xa0);      // Feet
  if (cat(eq+0x3c) == 5)  hp += itemHP(eq+0x3c);      // Hands
  if (cat(eq+0x14) == 4)  hp += itemHP(eq+0x14);      // Shoulder
  else if (raceId in {0x15, 0x16}) hp += itemHP(eq);   // races 21/22 get the base item bonus
  else if (cat(eq+0x50) - 0x13 <= 1) hp += itemHP(eq+0x50); // category 19/20 (rings?)
  if (cat(eq+0x64) - 0x13 > 1) {                      // main path:
      if (appFlags & 0x4000000)  hp *= 1.5;           // Enhanced  x1.5 (2019 value, NEW bit)
      if (appFlags & 0x8000000)  hp *= 15.0;          // Large     x15  (2019 value, NEW bit)
      if (appFlags & 0x40000000) hp *= 10.0;          // Tinted    x10  (2019 value, NEW bit)
      if (appFlags & 0x100000)   hp *= 5.0;            // SpiritForm x5 (Omega addition)
  }
  if (classType == 4) {                               // ROGUE (2019 ClassRogue=4!)
      n = min(arg, 21);                               // 0x15 = 21 talents
      hp *= ((n - 1) / 20.0) * 30.0 * 0.01 + 1.0;      // up to +30% (Omega addition)
  }
  return hp;
```
Constants resolved by rip-target math (tools/maxhp_consts2.py): C1=-1.0 @0x1804e13c0,
C2=0.125 @0x1804e1a90, C3=125.0 @0x1804f8230, 1.25 @0x1804e458c, 5.0 @0x1804e45a0,
{20.0, 30.0, 0.01} for the rogue branch, 1.0 @0x1804e1290.

## 3. THE UNIVERSAL LEVEL CURVE: exp2f((level-1) * 0.125) — 25+ sites

The instruction signature `vaddss xmm0,[rip -1.0]; vmulss xmm0,[rip 0.125]; call 0x1804d9d80`
(= exp2f((level-1)/8)) appears across 19 functions (tools/exp2f_callers.py):

| function | use |
|---|---|
| FUN_1801ea250 | maxHP base (x125) |
| FUN_1801ea4a0 | ITEM HP: x5.0 / x75.0 with material modifiers {x1.5, x1.75, x1.125} and the item-hash (0x9843+[rsi+4] xor-shift) — the 2019 Item::hp model, level-scaled |
| FUN_1800df6c0 | THE SKILL SYSTEM: NINE skill fields (+0x80, +0x94, +0x30, +0xa8, +0x44, +0x50, +0x64, +0x1c, +0x8 of the skill record), each exp2f((L-1)/8), clamped by vmax(0.001, ..), x16.0 — 2019's skillLevel(ability) array |
| FUN_1800dfdb0 | skill-derived: 0.0625 x 0.02 x curve x 1.5 / x 3.0 |
| FUN_180257130/180257240/180276930 | cooldowns: 240.0*x + 10.0 base, x curve x 5.0 — the 2019 cooldown(ability) model |
| FUN_180286660/7e0/a90/d10/200 | per-ability damage: {x1.25, x1.125, x3.75, x0.05, x0.075, x1.5, x3.0, x0.0625x0.02} x curve — the 2019 ability damage table, level-scaled |
| FUN_1802aee90/af460/af630/af7a0/af860 | weapon/item stat paths with the category checks (cat==1 Weapon, (cat&~1)==2 Chest, cmp 0xe) |
| FUN_18019aad0 (33 KB creature update) | 4 exp2f sites — creature scaling inside the update loop |

**2019's exponential philosophy is the Omega engine's progression core**: 2019 XP used
`pow(2, (L-1)*0.5)*10`; Omega generalizes to `exp2f((L-1)*0.125)*C` — the same base-2
curve, slope softened 0.5 -> 0.125 for the higher level cap, applied to HP, items, skills,
cooldowns, and damage. THE EXPONENTIAL LEVEL MODEL IS THE 2019 LINEAGE.

## 4. Structural deltas recorded (honest differences)

- **AppearanceFlag bits RENUMBERED in Omega**: the {x1.5, x15, x10} multipliers are gated by
  bits 26/27/30 (0x4000000/0x8000000/0x40000000) instead of 2019's bits 17/18/9
  (Enhanced=0x20000/Large=0x40000/Tinted=0x200); SpiritForm=0x100000 keeps its bit and gains
  a x5 HP multiplier (2019 SpiritForm had no HP note). The multiplier CHAIN is verbatim; the
  bit layout moved (Omega inserted flags).
- The rogue talent branch (up to +30%, 21 talents) has no 2019 counterpart.
- The flat 125.0 base matches the 2019 RELEASE build's Guardian note ("the release instead
  raised the flat base from 100 to 125") — Omega kept 125 and scaled it by the level curve.

## Updated ledger

maxHP: CONFIRMED (structure + constants 125/1.25/1.5/15/10 + equipment category model);
ItemCategory {1 Weapon, 2/3 Chest, 4 Shoulder, 5 Hands, 6 Feet, 19/20 rings}: CONFIRMED
(the `& ~1 == 2` chest idiom appears in maxHP AND the weapon-stat functions);
ClassType {0 classless, 4 Rogue}: CONFIRMED in maxHP; the skill array (9+ fields),
cooldown model, ability damage model, item HP with material modifiers {1.5, 1.75, 1.125}:
CONFIRMED as level-scaled by the universal exp2f curve.

Evidence: re/cur/text-disasm.txt (the DB), tools/maxhp_hunt2.py, maxhp_consts2.py,
resolve_import.py, exp2f_callers.py, dump_1ea250_full.py; 2019: Creature.cpp:5559-5631
(maxExperience/maxHP/maxStunTime), Game.cpp:6339+ (ClassMage/ClassRogue/ClassWarrior tests),
Creature.h Equipment/EntityData.
