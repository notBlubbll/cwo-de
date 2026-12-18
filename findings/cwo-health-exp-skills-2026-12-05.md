# CWO 0.2.5 HEALTH / EXPERIENCE / SKILL systems — work in progress

Binary: `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000` (RVAs below).

## Reading notes / prior findings used

- `.opencode-findings/025-native-skill-rank-slots.md:3-4` — 18 wire slots, native one-based ranks; table `0x504560` (raw `0x503160`), 0xD8-byte rows, cap at `+0`, XP factor at `+8`, description pointer at `+0x10`; slot map table `0x51F950` (raw `0x51E550); class dispatch `0x51F620` (raw `0x51E220`).
  Quote (`025-native-skill-rank-slots.md:31`): "At `0x2FBB66..0x2FBB72`, `cmp dl,0x23`, then `mov rdi,qword ptr [rax+8*r14]` with table RVA `0x51F950` (raw `0x51E550`) maps the 36 IDs to 18 slots."
  Quote (`:32`): "the UI reads the rank at `mov eax,dword ptr [r12+8*rdi]`, indexes talent specs with `imul rdx,r14,0xd8`, loads the cap at `+0` ... and XP factor at `+8`."
- `.opencode-findings/025-gameplay-loop.md:37` — character XP curve and base HP, with addresses. Quote: "The stock character XP threshold ... is `ceil((10 + 240*(level-1)/59) * max(1, lroundf(5*exp2f((level-1)/8))))` using single precision. ... Base HP for a normal CUSTOM player without HP gear is `500*exp2f((level-1)/8)`; AVX2 `0x15BD26` calls `0x1FBFA0`."
- `.opencode-findings/025-native-mob-ai-policy.md:11` — actor fields. Quote: "Life is `+0xD4`"; "The runtime **skill** is separately a `u16` at `+0xA8`, elapsed skill time at `+0xC0`".
- `.opencode-findings/ENTITY-SUBSYSTEM.md:9` — entity struct row `+0x30` "distance/hp display".

## Emulator baseline (READ, not edited)

- `CWO/WollayEmu.Game/CharacterExperience025.cs:7-8` quote: `internal static float BasePlayerHealth(int level) =>` / `MathF.Min(float.MaxValue, 500f * float.Exp2((Math.Max(1, level) - 1) / 8f));`
- `CharacterSession025/CharacterExperience025.cs:13-21` quote: `internal static ulong PointsForNextLevel(int level)` / `MathF.Round(5f * float.Exp2(step / 8f), MidpointRounding.AwayFromZero)` / `MathF.Ceiling((10f + 240f * (step / 59f)) * MathF.Max(1f, scale));`
- `CharacterSession025/CharacterExperience025.cs:25-39` quote: `internal static bool Award(CustomChar card, uint amount)` — level loop, crossing levels.
- `CharacterSession025/SkillRanks025.cs:12` quote: `internal const int FirstWord = 0x148, Count = 18;` — `(rank, XP)` u32 pairs at sheet words 0x148..0x15F.
- `CharacterSession025/SkillRanks025.cs:22-31` quote: `internal static Rule RuleFor(uint cls, int slot)` — caps and `XpPerRank` per slot/class.
- `CharacterSession025/MobWorld025.Damage.cs:10-18` quote: `private void StageMobDefeat025(CustomChar winner, Mob mob, long utc)` with `uint reward = (uint)MathF.Round(5 * float.Exp2((Math.Clamp(mob.Spawn.Form.Level, 1u, 60u) - 1) / 8f), MidpointRounding.AwayFromZero);` — **CUSTOM** defeat XP (not binary-verified).
- `CharacterSession025/MobWorld025.Combat.cs:113-114` quote: `float damage = rule.Damage * float.Exp2((Math.Clamp(card.Level, 1, 25) - 1) / 8f) * ItemActions025.StatMultiplier(card, 80, utc);` — CUSTOM damage.
- `CharacterSession025/MobWorld025.Combat.cs:7` quote: `private const long CorpseMillis = 3_000, RespawnMillis = 300_000;` — CUSTOM timers.
- `CharacterSession025/MobAttackRules025.cs:9-12` quote: `private static readonly MobAttackRule025 Punch = new(2.5f, 3, 85, 550), ...` — damage/reach tables are CUSTOM balance.
- `CharacterSession025/CharacterSession025.Death.cs:29-49` quote: `private CharacterPosition025 NearbyRevival025(CharacterPosition025 death)`.

## 1. Health — BINARY-VERIFIED

### 1.1 Max-HP calculator `FUN_1801fbfa0` (RVA `0x1FBFA0`, size 581)

Decompiled via Ghidra `cwo025` (`re/decomp/G_hp_1fbfa0.txt`). Signature:
`ulonglong FUN_1801fbfa0(char type, char b21, char b22, u32 model, int *equip, uint level, uint flags, uint tameRank)`.

All float constants resolved from `.rdata` (raw = rva − 0x1400):

| constant | rva | value |
|---|---|---|
| DAT_1804fb3c0 | 0x4fb3c0 | −1.0 |
| DAT_1804fba90 | 0x4fba90 | 0.125 |
| DAT_180512ed0 | 0x512ed0 | 125.0 |
| DAT_1804fe5ac | 0x4fe5ac | 1.25 |
| DAT_1804fe5d4 | 0x4fe5d4 | 1.5 |
| DAT_1804fe654 | 0x4fe654 | 15.0 |
| DAT_1804fe5c0 | 0x4fe5c0 | 5.0 |
| DAT_1804fe550 | 0x4fe550 | 10.0 |
| DAT_1804fb340 | 0x4fb340 | 20.0 |
| DAT_1804fe558 | 0x4fe558 | 30.0 |
| DAT_1804fe604 | 0x4fe604 | 0.01 |
| DAT_1804fb290 | 0x4fb290 | 1.0 |
| DAT_1804fbe50 | 0x4fbe50 | 0.6 |

Exact computation (quote, `G_hp_1fbfa0.txt:63-71`):
```
fVar3 = (float)exp2f(((float)param_6 + DAT_1804fb3c0) * DAT_1804fba90);
fVar3 = fVar3 * DAT_180512ed0;
if (param_1 == '\0') { fVar3 = fVar3 + fVar3; }
fVar3 = fVar3 + fVar3;
if (param_3 == '\x01' && param_2 == '\x01') { fVar3 = fVar3 * DAT_1804fe5ac; }
```
→ **base = 125 · exp2((level−1)/8)**, doubled once always, doubled again iff `type==0`:
- **type 0 (player character): maxHP = 500 · exp2((level−1)/8)**
- **any other actor type (mobs/pets/NPCs): maxHP = 250 · exp2((level−1)/8)**
- **× 1.25 iff `actor+0x21 == 1 && actor+0x22 == 1`** (class byte == 1 AND second flag byte == 1; semantics of `+0x22` unresolved — possibly gender/variant/elite).

Live corroboration (not binary): gameplay-loop fall test measured a level-2 player at **545.25385 HP** = 500·2^(1/8) = 545.2538 ✓.

Equipment bonuses (quote `G_hp_1fbfa0.txt:73-124`): nine `int` slots in the `equip` array are type-checked and, when the item type matches, add `FUN_1801fc1f0(slot)` (the item's HP bonus) as float:

| equip byte offset | slot index (int*) | type check | matching types |
|---|---|---|---|
| +0x00 | 0 | `*param_5 − 0x15 < 2` | 21, 22 |
| +0x14 | 5 | `FUN_1800dfdd0 == 4` | 4 |
| +0x28 | 10 | `(u & ~1) == 2` | 2, 3 |
| +0x3c | 0xf | `FUN_1800dfdd0 == 5` | 5 |
| +0x50 | 0x14 | `param_5[0x14] − 0x13 < 2` | 19, 20 |
| +0x64 | 0x19 | `param_5[0x19] − 0x13 < 2` | 19, 20 |
| +0x78 | 0x1e | `FUN_1800dfe30 == 1` | 1 |
| +0x8c | 0x23 | `FUN_1800dfe30 == 1` | 1 |
| +0xa0 | 0x28 | `FUN_1800dfdd0 == 6` | 6 |

(Item-type meanings 1..6/19..22 not decoded; the gates are exact.)

Buff multipliers from `flags` (`actor+0x98`, quote `G_hp_1fbfa0.txt:125-143`):
- bit `0x04000000` → ×1.5
- bit `0x08000000` → ×15.0
- bit `0x40000000` → ×10.0 (overrides the 1.5/5 branches)
- bit `0x00100000` → ×5.0 (only when bit `0x40000000` clear)

Type-4 special case (quote `G_hp_1fbfa0.txt:144-156`): if `type == 4`, final HP is multiplied by
`1 + 0.01 · 30 · (min(tameRank,21) − 1)/20` = **1 + 0.045·(min(tameRank,21) − 1)** → ×1.0 at rank 1 up to **×1.30 at rank 21** (rank 0 → ×0.985).
`tameRank` = the actor's own skill bank slot 4 (PET TAMING) at `actor+0x828`. So a type-4 actor's max HP scales with the taming rank stored in its bank. Type-4 creature identity not decoded (wire captures show type 5 = CAT, type 1 = LEMON BEETLE).

### 1.2 Call site `0x15BD26` → `0x1FBFA0` (verified)

Byte scan at rva `0x15BD26`: `e8 75 02 0a 00` → `call 0x1FBFA0` ✓ (target rva computed = `0x1fbfa0`). The site is inside `FUN_180159EE0` (`.pdata` owner, +0x1e46). Arguments at the call (`re/decomp/FUN_180159EE0.txt:1153-1158`, quote):
```
uVar58 = FUN_1801fbfa0(*(undefined1 *)(param_1 + 0x443ad0),
                       *(undefined1 *)(param_1 + 0x443ad1),
                       *(undefined1 *)(param_1 + 0x443ad2),
                       *(undefined4 *)(param_1 + 0x443ad4),param_1 + 0x4441f0,
                       CONCAT44(uVar72,*(undefined4 *)(param_1 + 0x443ae8)),uVar22,
                       CONCAT44(uVar48,*(undefined4 *)(param_1 + 0x4442d8)));
```
With local player actor0 = world+`0x443AB0`: type=+0x20, b21=+0x21, b22=+0x22, model=+0x24, equip=world+`0x4441F0` (=actor0+0x7740), level=+0x38, flags=+0x98, tameRank=+0x828. Result `fVar56` = max HP; the HP-bar ratio is `*(float*)(world+0x443B84) / fVar56` (`FUN_180159EE0.txt:1179`) where world+0x443B84 = actor0+**0xD4** = current life.

A second call site computes a **target actor's** max HP (`FUN_180159EE0.txt:1630-1636`) inside a skill-`0xB1` branch for target types {1,2,7,9} (`0x286` mask), passing the target's own equip array (target base +0x740 — note: player call passes +0x7740, target call passes +0x740; both index the same 9 slots), level (target+0x38), flags (target+0x98) and tameRank (target+0x828); it then compares `fVar55 * fVar57 < fVar69` (own float at actor+0xD8 × target maxHP < target current life at target+0xD4). A third/fourth consumer: `FUN_18014DA20` (character load/create, `re/decomp/G_hp_14da20.txt:4714-4721`) stores `result * 0.6` into a copy of the actor block at +0x443B84 — the 0.6 factor is applied only on that load path, not at the HUD call.

### 1.3 Life field, damage application, death

- **Life is a float at `actor+0xD4`**, written **only from the wire** by the receive handler `FUN_1801A4280` (`re/decomp/FUN_1801a4280.condensed.c:2266` and `:2288`, quote): `*(undefined8 *)(_Dst + 0xd4) = *(undefined8 *)(pauVar72[2] + 0x14);` — an 8-byte copy covering +0xD4 (life) and +0xD8 (a second float; read in the 0xB1 comparison above), with +0xDC from `pauVar72[3]`.
- **No local damage subtraction exists in the client.** Grep of the whole decompile corpus for `0xd4) -`, `0xd4] -`, `- 0xd4`, `0xd4,` → **no matches**. Damage/HP changes are server-authoritative; the client only mirrors the received float. (Consistent with the packet contract in `025-gameplay-loop.md:23`: "the client does not set damage or XP".)
- Alive checks are `0.0 < life` reads everywhere, e.g. `re/decomp-c5c08b24-sync-caller.txt:664` quote: `if (((*pcVar35 == '\x01') && (0.0 < *(float *)(pcVar35 + 0xd4))) &&`; `re/cur/action-decompile.c:11590` quote: `if (((0.0 < fVar62) && (0.0 < *(float *)(pcVar42 + 0xd4))) &&`.
- Death gate in the receive handler (`FUN_1801a4280.condensed.c:1756`, quote): `if (*(float *)(_Dst + 0xd4) <= 0.0) { pcVar70 = (char *)0x0; }` — a dead actor suppresses the next update branch.
- Actor wire row also writes type/class/variant/model (`FUN_1801a4280.condensed.c:2232-2235`, quote): `_Dst[0x20] = pauVar72[1][0x14]; _Dst[0x21] = pauVar72[1][0x15]; _Dst[0x22] = pauVar72[1][0x16]; *(undefined4 *)(_Dst + 0x24) = *(undefined4 *)(pauVar72[1] + 0x18);`
- **Buff flags** are wire-merged with a mask (`FUN_1801a4280.condensed.c:2703`, quote): `*(uint *)(_Dst + 0x98) = *(uint *)(_Dst + 0x98) & 0x23ee7fbf | *(uint *)pauVar72[5] & 0xdc118040;` — the server row may set bits inside `0x0dc118040` (includes the 0x04000000/0x08000000/0x40000000/0x00100000 HP multipliers above).
- **Drops:** no per-creature drop table exists in the client. Present are only UI/sound assets: strings `' TO RESPAWN'` (rva 0x53F1B9), `'[Y] DROP'` (0x53EC3D), `'DROP ITEM?'` (0x541E79), `'PICK UP'` (0x53EBFD), and sounds `sounds/drop.wav`, `sounds/drop-coin.wav`, `sounds/drop-item.wav`, `sounds/menu-drop-item.wav`. **None of these strings has a direct lea/abs/handle reference in the DLL** (scanned rip-rel lea, absolute u32/va u64, and `rva|0x80000000` handle forms) — they are resolved through the string/localization layer or are unused in this build. Conclusion: drops are server-spawned entities; the client renders them and plays the drop sounds. **unverified:** the exact drop-trigger code path and the official per-creature drop contents (server-side).

## 2. Experience — BINARY-VERIFIED

### 2.1 Player character XP curve — `FUN_1802a5cc0` (site `0x2A5D47` = entry+0x87)

Decompiled via Ghidra (`re/decomp/G_xpcurve_2a5cc0.txt`). `.pdata` owner of 0x2A5D47 is `FUN_1802a5cc0` (+0x87, end 0x1802A6063) ✓. Quote (`G_xpcurve_2a5cc0.txt:108-123`):
```
fVar12 = ((float)(param_3 - 1) / DAT_180513110) * DAT_180512e90 + DAT_1804fe550;
fVar8 = (float)exp2f(((float)param_3 + DAT_1804fb3c0) * DAT_1804fba90);
iVar3 = lroundf(fVar8 * DAT_1804fe5c0);
auVar9 = ZEXT416((uint)(fVar12 * (float)(iVar3 + (uint)(iVar3 == 0))));
auVar9 = vroundss_avx(auVar9,auVar9,10);
uVar6 = (uint)(longlong)auVar9._0_4_;
uVar5 = 1;
if (1 < uVar6) { uVar5 = uVar6; }
FUN_1802a57b0(local_a8,param_4,uVar5);
auVar9._0_4_ = (float)param_4 / (float)uVar5;
auVar9 = vminss_avx(1.0, ratio);
```
Constants resolved: DAT_180513110 = **59.0**, DAT_180512e90 = **240.0**, DAT_1804fe550 = **10.0**, DAT_1804fb3c0 = −1.0, DAT_1804fba90 = 0.125, DAT_1804fe5c0 = 5.0. So:
**threshold(level) = ceil( (10 + 240·(level−1)/59) · max(1, lround(5·exp2((level−1)/8))) )** — exactly the stock formula in `025-gameplay-loop.md:37`. `vroundss` mode 10 = round-up (ceil); the `iVar3==0` add is the max(1,·) clamp; bar fill = min(1.0, currentXP/threshold).
Numeric check: levels 1–4 → **50, 71, 109, 134** ✓ (matches the prior finding and the emulator's `PointsForNextLevel`).

Call site (`FUN_180159EE0.txt:1184-1185`, quote):
```
FUN_1802a5cc0(param_1 + 0x1c6f3f0,&local_360,*(undefined4 *)(param_1 + 0x443ae8),
              *(undefined4 *)(param_1 + 0x443aec),piVar52);
```
→ param_3 = character **level** (actor0+0x38), param_4 = **in-level XP** (actor0+0x3C), param_5 = state block at world+0x4442A4 (actor0+0x7F4). When `*param_5 == 0x5E` (94) a **second identical bar** is computed from `param_5[2]` (level) and `param_5[4]` (XP) — a comparison/secondary character bar; identity of that block unresolved.

Level/XP arrival: the receive handler writes them from the server row (`FUN_1801a4280.condensed.c:2249-2250`, quote):
```
*(undefined4 *)(_Dst + 0x38) = *(undefined4 *)(pauVar72[2] + 0xc);
*(undefined4 *)(_Dst + 0x3c) = *(undefined4 *)(pauVar72[2] + 0x10);
```

### 2.2 Kill / tame XP awards

**The client contains no kill-XP or tame-XP award computation and no per-creature XP table.** Experience only ever arrives from the server (level +0x38 / XP +0x3C above; the result ring `0x45E4+15*i` is processed in `FUN_1801A4280` around 0x1A94xx with 0x3C-byte entries cross-referencing actors at stride 0x12210, e.g. `FUN_1801a4280.condensed.c:4441-4447`). Therefore:
- per-creature defeat XP amounts: **server-side, not in this binary** — the emulator's `5 * exp2((level−1)/8)` defeat reward (`MobWorld025.Damage.cs:10-18`) and the observed "8 XP for a level-6 mole" are **CUSTOM**, matching neither a recovered formula nor any binary table.
- tame XP: same — the taming rank arrives in the wire bank (slot 4); no client-side award.
- The only XP *curve* in the client is the display/threshold formula of §2.1.

## 3. Skills behind the 18-rank sheet — BINARY-VERIFIED

### 3.1 Talent spec table `0x504560` (raw 0x503160) — full dump, 36 rows × 0xD8

Row layout (decoded): `+0x00` cap (u32), `+0x04` cap duplicate (u32, same value), `+0x08` **XP factor** (u32), `+0x10` description string handle (`rva|0x80000000`), `+0x18` category byte, `+0x20` perk-label handle, `+0x24` flag (1), `+0x2C`/`+0x4C` perk float values, remainder filler handle `0x8054A6BE`.

| ID | name (§3.3) | cap | XP factor | +0x18 |
|---:|---|---:|---:|---:|
| 0 | CLIMBING | 21 | 18 | 1 |
| 1 | HANG GLIDING | 16 | 30 | 1 |
| 2 | SWIMMING | 21 | 18 | 1 |
| 3 | SAILING | 21 | 18 | 1 |
| 4 | PET TAMING | 21 | 18 | 3 |
| 5 | RIDING | 15 | 34 | 1 |
| 6 | WEAPON CRAFTING | 25 | 12 | 0 |
| 7 | ARMOR CRAFTING | 25 | 12 | 0 |
| 8 | JEWELRY CRAFTING | 25 | 12 | 0 |
| 9 | COOKING | 10 | 20 | 0 |
| 10 | ALCHEMY | 20 | 8 | 0 |
| 11 | INGREDIENT CRAFTING | 6 | 100 | 0 |
| 12 | SMASH (warrior) | 16 | 4 | 6 |
| 13 | CYCLONE | 11 | 8 | 8 |
| 14 | EXECUTE | 11 | 8 | 9 |
| 15 | BULWARK | 11 | 8 | 0xa |
| 16 | WAR FRENZY | 11 | 8 | 0xc |
| 17 | HEROIC SHOUT | 11 | 8 | 0xd |
| 18 | KICK (ranger) | 11 | 8 | 8 |
| 19 | RETREAT | 11 | 8 | 1 |
| 20 | CAMOUFLAGE | 11 | 8 | 0xb |
| 21 | SWIFTNESS | 11 | **65** | 1 |
| 22 | QUICKSAND TRAP | 11 | 8 | 0xd |
| 23 | MARK PREY | 11 | 8 | 0xf |
| 24 | INTERCEPT (rogue) | 11 | 8 | 8 |
| 25 | SNEAK | **21** | 18 | 0x11 |
| 26 | CAMOUFLAGE | 11 | 8 | 0xb |
| 27 | SHURIKEN | 11 | 8 | 8 |
| 28 | POISON VIAL | 11 | 8 | 0xd |
| 29 | NINJUTSU | 11 | 8 | 0x13 |
| 30 | TELEPORT (mage) | 11 | 8 | 0x14 |
| 31 | MANA SHIELD | 11 | 8 | 0x15 |
| 32 | FIRE EXPLOSION | 11 | 8 | 0xd |
| 33 | HEALING STREAM | 11 | 8 | 0x16 |
| 34 | FIRE MISSILES | 11 | 8 | 8 |
| 35 | WHIRLPOOL | 11 | 8 | 0xd |

Caps confirm `025-native-skill-rank-slots.md` (warrior 16,11,11,11,11,11; rogue 11,**21**,11,11,11,11; ranger slot 14 = (cap 11, factor **65**) ✓). Perk floats observed: T0 CLIMBING +0x2C = **100.0** with labels "Climbing speed"/"%" and +0x4C = **40.0** with "Stamina cost reduction" (handles decode to those exact strings); class-skill rows carry small floats (0.5 … 400.0) at +0x2C — meaning not decoded. The `+0x18` category byte correlates with the training activity (movement skills = 1, taming = 3, crafting/brewing/refining = 0, class skills = 6..0x16) — plausible "native skill that trains it", **unverified**.

### 3.2 Slot map `0x51F950` (raw 0x51E550) — dumped, 36 × u64 (low dword = slot, high = 0)

IDs 0..8 → slots 0..8; **ID 9 → slot 17**; ID 10 → slot 9; ID 11 → slot 10; IDs 12..17 → slots 11..16; IDs 18..23 → slots 11..16; IDs 24..29 → slots 11..16; IDs 30..35 → slots 11..16. ✓ matches prior finding.

### 3.3 Slot→ID mapper `0x227060` + name table `0x511DB0` + byte table `0x511F40`

`0x227060(slot, class)` (capstone-decoded): for `slot < 18` with bit set in mask **0x207FF** (bits 0..10 and 17) returns `byteTable0x511F40[slot]`; otherwise switches on `class−1` (0..3): warrior → `slot−11+12`, mage → `slot−11+30`, ranger → `slot−11+18`, rogue → `(slot−11)|0x18` (= slot−11+24); out of range → 0. Byte table `0x511F40` = `[0,1,2,3,4,5,6,7,8,10,11,0,0,0,0,0,0,9,…]` — i.e. universal slots map slot 9→ID 10 (ALCHEMY), slot 10→ID 11 (INGREDIENT CRAFTING), slot 17→ID 9 (COOKING) ✓ consistent with §3.2. Class bases confirm warrior 12–17, rogue 24–29, mage 30–35, ranger 18–23.

Name table `0x511DB0` (36 × u64, handle = `rva|0x80000000`, low qword used): decodes to the 36 English skill names listed in §3.1 (CLIMBING … WHIRLPOOL). This is the table the rank-up notification queues names from.

### 3.4 Rank-up threshold and progress bar — `FUN_1802FBAA0` UI (site 0x2FBC44..0x2FBD10)

Capstone decode (quote):
```
0x1802fbc44: mov eax, dword ptr [r12 + rdi*8]        ; rank (low u32 of bank pair)
0x1802fbc48: imul rdx, r14, 0xd8                     ; talent row
0x1802fbc56: mov ecx, dword ptr [rdx + r8]           ; cap  (r8 = 0x504560)
0x1802fbc64: mov ebp, dword ptr [rdx + r8 + 8]       ; XP factor
0x1802fbc69: imul ebp, eax                           ; factor * rank
0x1802fbc6c: cmp ebp, 1 / adc ebp, 0                 ; max(1, factor*rank)
0x1802fbc72: cmp eax, ecx / jb 0x1802fbcb7           ; rank < cap -> progress bar
0x1802fbcb7: mov eax, dword ptr [r12 + rdi*8 + 4]    ; residual XP
0x1802fbcbc: shl rax, 6                              ; *64
0x1802fbcd3/div: 64*xp / threshold; cmp eax,0x40; cmovb  ; bar px = min(64, ...)
```
→ **XP needed for next rank = max(1, xpfac × currentRank)**; bar width = `min(64, 64·xp/threshold)` pixels; at cap the row renders the maxed state. This reproduces the stock table in `025-gameplay-loop.md:27-33` (climbing 18×rank, gliding 30×rank, swimming 18×rank, sailing 18×rank, riding 34×rank) directly from the binary factor column.

### 3.5 Rank storage and wire copy

- Bank = 18 × (rank u32, XP u32) pairs at **`actor+0x808`** (144 bytes, world+0x4442B8 for actor0).
- Copied from the replicated sheet image at `0x1A8B0A..0x1A8B5A` (prior finding) and re-copied in the receive handler (`FUN_1801a4280.condensed.c:2604-2630`, 8-byte moves filling +0x808..+0x898 from `pauVar72[0x28..0x2d]`).
- The client never computes a rank change itself; it mirrors the server's bank (§2.2).

### 3.6 Rank-up detection and notification queue — `0x1A9150..0x1A921F` (inside `FUN_1801A4280`)

Capstone decode (key quotes):
```
0x1801a91a9: movzx ecx, byte ptr [r12 + 0x443ad1]    ; class byte actor+0x21
0x1801a91b2: cmp r14, 0xb / jb 0x1801a91c5           ; slots 0..10 always
0x1801a91b8: cmp r14, 0x11 / je 0x1801a91c5          ; slot 17 (cooking) always
0x1801a91be: lea eax,[rcx-1] / cmp al,3 / ja skip    ; slots 11..16 need class 1..4
0x1801a91c5: mov eax, dword ptr [rdi + r14*8]        ; new rank
0x1801a91c9: cmp eax, dword ptr [rbp + r14*8 + 0x16f0] ; vs stored bank
0x1801a91d1: jbe next                                ; fire only when new > old
0x1801a91d9: call 0x180227060                        ; slot(+class) -> talent ID
0x1801a91ec: mov rcx, qword ptr [rbx + rax*8]        ; name handle (rbx = 0x511DB0)
0x1801a91f7: cmp rax, 0x11 / ja drop                 ; queue max 18
0x1801a9210: mov qword ptr [rbp + rax + 0xf80], rcx  ; queue entry {name handle}
0x1801a9218: mov dword ptr [rbp + rax + 0xf88], edx  ;            {new rank}
```
→ on every receive pass, each of the 18 slots whose **new rank > stored rank** queues a `{skill-name handle, new rank}` 16-byte entry at `[ctx+0xF80]` (count `[ctx+0x10A0]`, max 18). Universal slots 0..10 and 17 always queue; class slots 11..16 queue only when the actor's class byte (`actor+0x21`) is 1..4. The strings `'YOU REACHED LV '` (rva 0x5481A0) and `'LV '` (0x5481C0) exist in the DLL but have **no direct reference** (lea/abs/handle scans all empty) — the visible "YOU REACHED … LV n" text is assembled by the UI layer from these fragments/handles; the queue mechanism above is the binary-verified part. Also at 0x1A9169..0x1A917D the character level (`actor+0x38`) is conditionally copied to `[ctx+0x183C]` when `[ctx+0x1880] > esi` — a probable character level-up notification path (context unresolved).

### 3.7 What raises which skill

Awards are server-side (§2.2). Client-side evidence for the training channels is the send/practice path documented in `025-gameplay-loop.md` (climbing skill 0x7A + wall flag, swimming, gliding 0x78, sailing 0x79, riding 0x76, taming via pet interaction) plus the talent-row category byte (§3.1). The binary itself contains no local skill-XP accumulation.

## 4. BINARY-VERIFIED vs CUSTOM — separation

**Binary-verified (0.2.5 client):**
- Player maxHP `500·exp2((level−1)/8)`; non-player actors `250·exp2((level−1)/8)`; ×1.25 flag pair; 9 equipment HP slots; buff-flag multipliers ×1.5/×5/×10/×15; type-4 actors scale ×(1+0.045·(min(tameRank,21)−1)).
- Life = float `actor+0xD4`, wire-only updates; alive test `life > 0`; no client damage math.
- Character XP threshold `ceil((10+240(l−1)/59)·max(1,lround(5·exp2((l−1)/8))))` (levels 1–4 = 50/71/109/134); level/XP arrive at `actor+0x38/+0x3C`.
- 36-row talent table (caps + XP factors above), slot map, slot→ID mapper, 36 skill names, rank-up threshold `max(1, factor×rank)`, bar `min(64, 64·xp/thr)`, bank at `actor+0x808`, rank-up queue at `0x1A91C5..0x1A921F`.

**CUSTOM (emulator only, NOT in the binary):**
- Defeat XP `5·exp2((level−1)/8)` per kill (the "8 XP mole"), damage formulas/tables (`MobAttackRules025`), corpse 3 s / respawn 300 s timers, fall-damage deduction, revival placement, per-creature drop contents.
- The binary has no per-creature XP table, no drop table, and no local award code — every such number the emulator uses is its own balance.

**Unverified / open:**
- Semantics of actor bytes `+0x21`/`+0x22` beyond "+0x21 = class 1..4" (the ×1.25 pair); item-type codes 1..6/19..22; type-4 creature identity; the `0x5E`-gated second XP bar block at `actor+0x7F4`; the `+0x18` talent category byte's exact meaning; the consumer that renders the queued rank-up names; drop/death UI code paths (strings present, unreferenced in this DLL).

## Artifacts

- `re/decomp/G_hp_1fbfa0.txt` — max-HP fn decompile (this session's predecessor run).
- `re/decomp/G_xpcurve_2a5cc0.txt` — XP-curve fn decompile (run 2026-12-05, `ghidra025-safe.ps1 -Addrs 0x1802a5cc0`).
- `re/decomp/FUN_180159EE0.txt`, `re/decomp/G_hp_14da20.txt`, `re/decomp/FUN_1801a4280.condensed.c` — call sites and receive handler.
- Offline decodes: capstone disassembly of `0x227060`, `0x2FBC40..0x2FBD10`, `0x1A9150..0x1A9260`; `.rdata` dumps of `0x504560` (36 rows), `0x51F950`, `0x511DB0`, `0x511F40`; byte check of call site `0x15BD26` (`e8 75 02 0a 00` → `0x1FBFA0`).

## Status

Binary decoding of health/exp/skill internals **complete** for the three requested areas. Remaining gaps are listed under "Unverified / open" above; none blocks a CUSTOM-vs-stock comparison.