# CWO 0.2.5 — Skill semantics layer: ID space, effects, default maps, validity filter, rank effects

Binary: `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (Get-FileHash re-verified this session), image base `0x180000000`. RVAs below; `.text` offset = rva−0xC00, `.rdata` = rva−0x1400; string handles are FULL VAs (`0x180000000+rva`, correcting the earlier `rva|0x80000000` shorthand). Function owners via raw `.pdata` (raw 0x59A000; BeginAddress stored as RVA — do not subtract BASE).

Extends (does not duplicate): `cwo-health-exp-skills-2026-12-05.md` §3 (talent rows 0x504560, slot map 0x51F950, 36 names, threshold max(1,factor×rank), rank-up queue), `025-native-skill-rank-slots.md` (18 wire slots, native 1-based ranks), `cwo-behavior-modes-and-viewer-states-2026-12-05.md` §7 (+0xA8 skill u16, +0xC0 elapsed, partial model dump).

Method: whole-.text capstone sweep (1,125,569 instrs) → `%TEMP%\opencode\refs_skill.txt` (every `[reg+0xA8]/[reg+0xC0]`; 1761 genuine word ops excl. stack noise), `refs_bank.txt` (bank-window refs), context dumps `ctx_windows.txt` / `bank_windows.txt` / `tables2.out` / `rest*.out` / `tags.out` / `final.out` in %TEMP%\opencode. All quotes verbatim from those dumps. UNCONFIRMED marks anything not binary-proven.

## 1. Actor skill-state field map (all binary-verified writers/readers)

| field | meaning | evidence |
|---|---|---|
| `+0xA8` u16 | active skill id | §7 start helper `0x13E940: mov word ptr [rsi+0xa8], r15w` |
| `+0xC0` f32 | elapsed since start | `0x13E948: mov dword ptr [rsi+0xc0], 0` |
| `+0x928` u16 / `+0x92C` f32 | cached last-started skill / elapsed-at-start | `0x13EA00/0x13EA07` |
| `+0x808..+0x898` | LIVE rank bank, 18×(rank u32, xp u32) | prior findings §3.5 |
| `+0x898..+0x928` | bank SNAPSHOT frozen at skill start | copy quotes §5.2 |
| `+0x860` | u32 = rank of bank pair #11 (first class-ability slot) | `0x13EA97: mov eax,[rsi+0x860]` |
| `+0xD4` / `+0xD8` | life / **mana** (inferred: +0xD8 is the resource F3B0's computed mana-cost is checked against) | `0x13E83F: vmovss xmm6,[rsi+0xd8]` + F3B0 call; INFERRED label |
| `+0x121FC+4*i`, i∈0..3 | f32 per-channel cooldown/duration gate (>0 ⇒ action blocked) | written `0x13EA37`, read `0x13E821` |
| `+0xAC` f32 climb attempt counter; `+0xC8` f32 grip/contact | climb gates (§5.1 id 0x7A) | `0x13EDF2/0x13EE1E` |
| `+0x70` f32 | per-tick movement/stamina coefficient output | §8.1 |
| `+0x119F0` (0x18-stride, count `+0x11AB0`) | attached buff/enchant record array; type bytes seen: 0x16, 0x12, 0x34 | scans `0x13F500`, `0x13F180`, `0x381570` |
| `+0x11B67/+0x11B68` | cleared on skill 0x32/0x33 start | `0x13E930/0x13E939` |
| `+0x960` | shared reset-timer arg (`FUN_1803631F0`) | many writers |
| `+0x99` bit 0x40 | set by placement-skill writes (0x57) | `0x38F1CC` |

## 2. Skill-ID space — COMPLETE enumerated inventory

Whole-binary immediate-compare/write census (§method) gives ids referenced anywhere in code/data:
**{0x00,0x01,0x02,0x05,0x06,0x08,0x0E,0x10,0x13,0x14,0x15,0x1C,0x2F,0x30,0x31,0x32,0x33,0x34,0x37,0x3D,0x42,0x44,0x4B,0x50,0x52,0x53,0x54/0x55,0x56,0x57,0x5F,0x61,0x64,0x6C,0x6D,0x70,0x71,0x72,0x73,0x74,0x77,0x78,0x79,0x7A,0x7D,0x82,0x86,0x87,0x8D,0x8E,0x92,0x94,0x95,0x9B,0x9D,0x9E,0x9F,0xA0,0xA1,0xA4,0xA7,0xA8,0xA9,0xAA,0xAB,0xAC,0xAD,0xAE,0xAF,0xB0,0xB1,0xB2,0xB3,0xB4}**
Range/membership gates: `1..0xB1` jump table @rva 0x50C12C (`0x16CA4E: dec ecx; cmp ecx,0xb0`), `1..0xB4` AI dispatch jt @0x528754 (`0x3880CE: lea eax,[rdx-1]; cmp eax,0xb3`), `8..0x41` translator (`0x13EEB7: lea eax,[rdx-8]; cmp eax,0x39`), `8..0xAE` (`0x16B995`), `0x1D..0xAE` (`0x37EEF1`), `0x3A..0x4B` (`0x16D1A1`), `0x68..0x6C` (`0x3816F5`), pair-mask `(id&~1)==0x54` (`0x13E863`).
Space splits in two populations: **player/class combat ids** (mostly ≤0x50, resolved per class+channel, §4.1) and **creature/action ids** 0x50..0xB4 (model defaults 0x82/0x94/0xA1/0xA8..0xB4 etc.).

### 2.1 Names/strings attached (searched .rdata 0x4F4000..0x585D24, 4672 strings)
- **No name strings exist for creature ids 0x82..0xB4** — none found. Creature skills are unnamed in-client.
- Player talent names: the 36-name table @0x511DB0 (prior finding) — unchanged.
- Perk-label strings (used by rank-effect code, §8.3): 'Climbing speed'@0x539622, 'Gliding speed', 'Swimming speed'@0x5395EA, 'Sailing speed'@0x5395F9, 'Riding speed', 'Retreat speed', 'Movement speed', 'Stamina cost reduction'/'Boost stamina cost reduction', 'Pet health'@0x538478, 'Pet damage', 'Double yield chance', 'Leap range', **'Cooldown'**@handle 0x180537F0C, 'Damage bonus'/'Poison damage bonus'@0x5376B5, 'Target health'@0x53846A, 'Armor and resistance', 'Duration', 'Attack tempo'@0x537E62, 'Radius', 'Healing'@0x538637, 'Damage against prey', 'Critical chance against prey', 'Stealth buildup speed', 'Movement stealth penalty reduction', 'Intercept and Shuriken cooldown', 'Mana cost', 'Absorption', 'Healing bonus'@0x5376A7, 'Mana cost reduction', 'Life steal', '% max health over 10 s'@0x537B66, 'Normal Attack'@0x5383DC, 'Special Attack'@0x5383EA.
- UI/asset surface: 'Skill Menu'@0x537281, 'SKILLS'@0x53F53A, 'SKILL_MENU'@0x53E916, 'SPECIAL_ATTACK'@0x5411A1, 'skill_active'@0x538810, ' skill_direction'@0x53806C, 'bad cast'@0x5373EF, 'sounds/skill-up.wav'@0x53688E, ~40 icon assets `icon-skill-*.cub` (war-frenzy, mark-prey, water-vortex, fire-vortex, ninjutsu, heroic-shout, rock-fist, teleport, intercept, shoot, charge-shoot, waterbolt/firebolt(+left/right variants), attack/slash/punch/pierce(+right/left), retreat, swiftness, fire-missiles, glider sprite, quicksand-trap, water-salvo/fire-salvo/charge-salvo, fire-explosion, shuriken, slam/shield-slam, healing-stream, water-swirl/swirl/fire-swirl, whirlpool, waterball/fireball, poison-vial, attack-flask sprite, bulwark, block, ranger-kick/kick, shield-attack, slam-back, sneak, crush, ambush, smash, swimming/sailing/climbing icons, throw-boomerang/charge-boomerang, execute, perforate, cyclone, camouflage, mana-shield, jab, castle icons...). These confirm named-skill UI for the 36 talents + combat verbs; they are asset paths, not an id→name runtime table.

## 3. Talent-row perk-block structure DECODED (resolves prior "+0x18 category byte = unverified")

Each 0xD8-byte row @0x504560 holds up to **six 0x20-byte perk blocks** at +0x18/+0x38/+0x58/+0x78/+0x98/+0xB8: `{u8 tag, pad, VA label-handle@+8, u32 flag@+0xC, f32 A@+0x10, f32 B@+0x14}`. Empty blocks: tag 0 + filler handle 0x18054A6BE. Consumer `FUN_18013FBE0` selects a block by tag (selector param r8b) and returns **lerp(A,B,(min(rank,capden)−1)/(capden−1))** — quote tail `0x13FCCA: vmovss xmm2,[r9+0x14] / vsubss xmm2,xmm2,xmm1 / vmulss xmm0,xmm2,xmm0 / vaddss xmm0,xmm0,xmm1 / ret` with xmm1=[blk+0x10], progress from `mov ecx,[0x5052E4](=11); cmp ecx,eax; cmovb eax,ecx; dec eax; ... vdivss xmm0,xmm0,xmm1` (normalizer denominator constant 10 — odd for universal skills with cap 21/25; reported verbatim).
Full 36-row dump with decoded labels: ` %TEMP%\opencode\tags.out`. Tag→meaning map (from label strings): **0x01=speed(% ,labels vary: Climbing/Gliding/Swimming/Sailing/Riding/Retreat/Movement speed), 0x02=stamina cost reduction, 0x03=Pet health, 0x04=Pet damage, 0x05=double yield, 0x06=Leap range, 0x07=Cooldown(s), 0x08=Damage bonus, 0x09=Target health(execute threshold), 0x0A=Armor+resistance, 0x0B=Duration(s), 0x0C=Attack tempo, 0x0D=Radius, 0x0E=Healing, 0x0F=dmg vs prey, 0x10=crit vs prey, 0x11=stealth buildup, 0x12=stealth penalty reduction, 0x13=Intercept/Shuriken cd, 0x14=Mana cost, 0x15=Absorption, 0x16=Healing bonus, 0x17=Mana cost reduction, 0x18=Life steal.**
Sample rows (A→B): CLIMBING t1 0→100, t2 0→40; HANG GLIDING t1 0→75, t2 0→50; SWIMMING/SAILING t1 0→100; RIDING t1 0→35; PET TAMING t3 0→30, t4 0→20; SMASH t6 1→16, t7 30→20; CYCLONE t8 0→25, t7 30→24; EXECUTE t9 10→10, t8 0→20, t7 10→7; BULWARK tA 50→100, tB 20→20, t7 30→30; WAR FRENZY tC 100→100, tB 15→15, t7 60→40, **t18 10→80**; HEROIC SHOUT tD 4→10, tE 10→15; KICK/INTERCEPT/SHURIKEN t8 0→25(or 20), t7 30→20; RETREAT t1 0→35; CAMOUFLAGE tB 10→12; SWIFTNESS t1 100→100, tB 10→14; QUICKSAND TRAP tD 8→10; MARK PREY tF 25→30, t10 15→15, tB 20→25; SNEAK t11 0→50, t12 0→40, t7 2→2; NINJUTSU t13 0.5→0.5; TELEPORT t14 50→35; MANA SHIELD t15 400→500, t14 25→25; FIRE EXPLOSION tD 8→10, t14 50→50; HEALING STREAM t16 0→20, **t17 0→15**, tD 6→6; FIRE MISSILES t14 30→25.5; WHIRLPOOL tD 10→12, t14 30→30. Crafting rows (6..10) carry NO perk blocks (server-side professions).

## 4. Resolution chain: who decides which skill runs

### 4.1 `FUN_18013F250(actor, b22, class, model, channel)` — PLAYER action resolver (DECODED, tables dumped)
Quote head `0x13F250: mov r10d,r8d / xor r10d,0xb8 / mov ax,0xb4 / or r10d,r9d / jne...` → **model==0xB8 (NECROMANCER) ∧ channel==0 ⇒ skill 0xB4**. Else class−1∈0..3 → jt @0x5068D0 `[0x13F282(cl1), 0x13F2DC(cl2), 0x13F2A0(cl3), 0x13F2BE(cl4)]`; each case runs a per-channel jt (chA@0x506910, chD@0x5068F0, chB@0x5068E0, chC@0x506900) over channel 0..3; non-class actors fall through to `mov ecx,r8d; jmp 0x18013f960` (model-default map) when channel==0. Outputs (dl = byte `+0x22`, "variant"):
- **cl1**: c0→0x37, c1→0x5F, c2→(dl==1?0x71:0x72), c3→(dl==1?0x95:0xB1); default 0x37
- **cl2**: c0→0x50, c1→0x32, c2→(dl==1?0x6D:0x6C), c3→(dl==1?0xA0:0x8D)
- **cl3**: c0→0x73, c1→0x33, c2→(dl==0?0x61:(dl==1?0x86:0)), c3→(dl==1?0xAE:0x2F)
- **cl4**: c0→0x15, c1→0x34, c2→(dl==1?0xAF:0x70), c3→(dl==1?0xB0:0x8E)
Every output lies in that class's FA80 allowed-set (§4.2) — the resolver and the slot-map are mutually consistent (extras 0x9F/0x87 appear only in FA80, never emitted here). Byte `+0x22` picks paired variants within one slot family. Callers (E8 census): 0x13E6BF (skill tick), 0x15CBA4, 0x193910, 0x21DEC5..0x21DF65, **0x2F9EF7/0x2F9F7D/0x2F9FFC/0x2FA078 (UI skill-bar region — same 0x2F9Exx area as the prior display-list finding)**. ⇒ channels 0..3 = four action slots with independent cooldowns at +0x121FC.

### 4.2 `FUN_18013FA80(class,id)` → governing rank-slot (returns 0xB..0x10, sentinel 0x12) — re-verified, sets unchanged from prior checkpoint:
cl1 {0x37→B,0x5f→C,0x71→E,0x72→F,0x95→10,0x9f→C,0xb1→D}; cl2 {0x32→B,0x50→C,0x6c→E,0x6d→D,0x8d→10,0xa0→F}; cl3 {0x2f→F,0x33→B,0x61→D,0x73→C,0x86→E,0x87→E,0xae→10}; cl4 {0x15→B,0x34→C,0x70→E,0x8e→F,0xaf→D,0xb0→10}. Every class covers exactly slots 11..16; cls 1/3 double-map one slot. Sentinel 0x12 = not class-governed. (Class-number↔Warrior/Rogue/Mage/Ranger naming per `025-native-skill-rank-slots.md`; correspondence UNCONFIRMED independently.)

### 4.3 `FUN_18013F9B0(class, wireSlot)` → native talent id + windows — table @rva **0x504380** = inverse of slot map (idx=talent id 0..35, val=wire slot; idx 9→17, 10→9, 11→10, then 4×blocks 11..16 at idx 12..17/18..23/24..29/30..35). Gates: cl1 universal(<0x12) only; cl4 + ids 0x12..0x17; cl2 + 0x18..0x1D; cl3 + ≥0x1E. Miss/fail → 0x24.

### 4.4 Model defaults `FUN_18013F960` — RE-VERIFIED, EXTENDED (jt table @0x506920, models 0x10..0xC5)
Nonzero: 0x10 ZOMBIE→0xA8; 0x11–0x14 slimes→0xAA; 0x15 HEDGEHOG→0xAD; 0x16 HORNET→0xAC; 0x17 CRAB→0xAB; 0x18 BAT→0xA1; 0x1A OGRE→0xA9; 0x25 MOLE→0x82; 0x3D ROCKLING→0x94; **+0x6B,0x6C→0x94; +0x9D..0xA2→0x82 (6-model block); +0xB8 NECROMANCER→0xB4; +0xC5→0x94**; rest→0. Direct callers: 0x1681F6 (snapshot builder FUN_167E60) and 0x37BE4D; plus tail-jump from F250 (§4.1). Names for the + entries unresolved (model table 0x5157E8 entries for those models are paired-dword structures, not simple handles — decoder mismatch; left UNCONFIRMED).

### 4.5 Predicate/classifier helpers (id → bool/const)
- `FUN_18013F110(id)` jt @0x5063D0 (base corrected this pass): TRUE (101 ids): {1..7,9..0x1C,0x1F..0x22,0x26..0x32,0x34..0x47,0x49..0x4B,0x5F..0x62,0x64,0x68..0x6C,0x74,0x7B,0x88,0x8B,0x8C,0x8E,0x92..0x95,0x9E..0xA1,0xA8..0xAE,0xB0,0xB1}; FALSE (76): {8,0x1D,0x1E,0x23..0x25,0x33,0x48,0x4D..0x5E,0x63,0x65..0x67,0x6D..0x70(no—0x68..0x6C true; false incl. 0x6D,0x6E,0x6F,0x70..0x73,0x75..0x87,0x89,0x8A,0x8D,0x8F..0x91,0x96..0x9D,0xA2..0xA7,0xAF)}. Caller `0x13D06A: call 0x18013f110 / test al,al` inside skill machinery — semantic label UNCONFIRMED ("has animatable/combat behavior" fits the split: excludes idle/placement family 0x50..0x5E, 0x75..0x87, creature pose ids partly).
- `FUN_180393930(id)` jt @0x528F54: TRUE (25 ids) {1..7,9,0xA..0x14,0x20,0x3B,0x3F,0x42,0x43,0x44}; caller `0x381BB1: xor al,1` inverts — basic/melee-family gate near skill-0x34 handling. Label UNCONFIRMED.
- Translator @`0x13EEBF` (ids 8..0x41, jt 0x503E90): {0x08→0x74, 0x18→0x17, 0x19→0x38, 0x1B→0x1C, 0x40→0xB, 0x41→0x10, most→0}; entry 0x3C resolves to inline body @0x13EEF8: `movzx edx,[rcx+0x21]; movzx ecx,[rcx+0x22]; xor dl,1; xor cl,1; ... sete al; add eax,0x3d` → returns **0x3E if (class==1 ∨ b22==1) else 0x3D**; plus out-of-table special `0x93→0x94` (`0x13EED4`). Maps action ids onto animation/variant ids — exact consumer semantics UNCONFIRMED.

## 5. Per-id semantics — writers, triggers, field effects (verbatim-backed)

Common freeze pattern **P1** = `mov qword[+0x74],0; mov dword[+0x7C],0; mov qword[+0x58],0; and byte[+0x98],0xDF` (zero steer+velocity, clear move-flag) before/after the skill write.

| id | site | semantics (binary-firmed effect; name where known) |
|---:|---|---|
| 0x14 | `0x381EB8` | written after `cmp ax,0x32` + `[+0xE4]=1.0f`; may be replaced by 5 or 0x11 per `FUN_1800DCA90(actor+0x7CC)` result (equip-type query; 6→cx=5, 4→cx=0x11) `0x381ED1..0x381EEB`; then timer `[+0xC0]=FUN_18013F1C0(actor)+1.0`, `[+0xE0]=0`, word `[+0x11B66]=0x100` |
| 0x31→0x37 | `0x381F41` | skill 0x31 morphs to 0x37 (`[+0xE4]=0` first) |
| 0x32/0x33 | resolvers cl2c0/cl3c1 | starting either clears +0x11B67/+0x11B68 resp. (`0x13E930/939`) |
| 0x37 | resolver cl1c0; launch math §8.2 | class ability whose **launch velocity scales with bank slot-11 rank**; SMASH row t6 'Leap range' 1→16 corroborates leap identity (label link UNCONFIRMED) |
| 0x50 | resolver cl2c0 | doubled speed term in sim (`0x16E813: vaddss xmm10,xmm10,xmm10`); auto-cleared when flag bit 0x4 (`0x3819D5: mov cx,0x50; test al,4; ... mov word[r13+0xa8],0`); F4E0 base duration 2000 |
| 0x54/0x55 | pair mask `0x13E863` | on start writes 16B const {0,0,1,0} from rva 0x504540 to +0xF8, zeroes +0x108 |
| 0x56 | `0x37EC0D` | requires param ebp==0x5F ∧ current skill==0 |
| 0x57 | `FUN_18038F1B0` + mode-10 inline `0x391500` | **placement/sit primitive**: P1 + `or byte[+0x99],0x40` + `[+0xE8]=0.1f` + reset +0x960; copies furniture/record position → actor +0x40..+0x58 (0.5-height scale terms); `[+0x94]=model*0x5A+0xB4` anim seed; mode-10 also zeroes substate +0x11B08. Cancelable (∈{0x57,0xB2,0xA7} clear-set `0x37B55E`) |
| 0x6C | consumer `0x38B9F6` | duration-vs-elapsed checks via `FUN_18013F1C0`, distance² +0xB4 vs 1e-4 (@0x4FE644), `FUN_1803961D0(x, const@0x4FEB90)`, `/3.0` (@0x4FBFC8) — ranged-approach/attack cadence logic |
| 0x74 | `0x38AA20` je-branch; F4E0 const path | minimal evidence; also translator target of 0x08. UNCONFIRMED |
| 0x78 | `0x16B239`, `0x3862B3`(stack-collision window—use 0x3818AC/0x381A09 instead), consumer `0x3818BB: cmp cx,0x78` | **GLIDING** (per prior gameplay-loop doc): flag-bit-dependent doubling `test al,2 → vaddss xmm13,xmm13,xmm13` (`0x381A19`); sim pairs actor skill 0x78 with another object's `+0xB0==0x78` before emitting event type 0x17 |
| 0x79 | `0x383D4A/0x3862F9/0x381325/0x381771/0x16D6C0/0x16D72C` | **SAILING**: sine/cosine steering from anim phase (`0x386318: vmulss xmm0,xmm7(@0x4FE538=π),[r12+0x94]; vdivss ..,@0x4FE5D0; vaddss ..,@0x4FE5A4(π/2); call vtable sin/cos`), ×3.0; `sete dl` feeds flag math `0x381331` |
| 0x7A | `0x13EE30` (FUN_18013EC70) | **CLIMBING**: start requires `+0xAC < 200.0` (const @0x4FE78C) ∧ `+0xC8 > 0`; writes skill/timer0/`[+0xAC]=0`; maintained only while +0xC8>0 else cleared; walking cancels it (`0x391B4B: cmp word[rsi+0xa8],0x7a; je → mov word[...,0]` in walk-step fn); timer-reset family (`cmp cx,0x7a → [+0xC0]=0` at `0x37EBE5`) |
| 0x7D | consumer `0x3956F9` (FUN_1803952F0) | gated by flags `+0x98 & 0x20020200` and elapsed vs const @0x4FE810 — timed-state behavior; semantics UNCONFIRMED |
| 0x82 | model default (MOLE + 0x9D..0xA2); tick post-start `0x13EA4A` | **burrow/ambush family**: on start zeroes +0x58..+0x7C (velocities+steer) and resets +0x960; AI consumer `0x37A06B` (alive∧skill==0x82 → DF750 stat args); hit-event ring push around elapsed≈50 s window (`0x38AA3C..0x38AAF5`: DD440/EFD0 calls, compare vs 50.0 @0x4FE6A4, then store actor pos into world ring @+0x25F520 stride 0x18, count +0x263D20) |
| 0x9B | `0x37B475` | idle-only (`test ax,ax;jne skip`) + proximity-gated; also sets dword `[+0x11ABC]=0x466A6000`; F4E0 base 30000-class path; semantics UNCONFIRMED (idle/emote-like) |
| 0xA4 | `0x37BA8B` | behaviour-mode-6 pose-only (prior finding) |
| 0xA7 | `0x38F6A7` (candidate-scan FUN_18038F270) | **target-latch stance**: P1-lite + latch rel-vector (cand−self)×2.3283064e-10 (@0x4FE4E4=2⁻³²) → +0xB4/B8/BC; timer←0 only on change; ∈ cancel-set {0x57,0xB2,0xA7}; clear-pair with 0xB2 at `0x38F76E` |
| 0xA8/0xAA/0xAB/0xAC/0xAD/0xA9/0xA1 | model defaults only | zombie/slime/crab/hornet/hedgehog/ogre/bat creature skills — no other readers found ⇒ pose/attack anims driven by elapsed vs §5.3 durations |
| 0xB2 | `0x38F379` + forced `0x1A0E6D` | **attack lock-on**: P1 + `timer ← [+0x11B58]` accumulator + latch rel-target from [+0x11B4C] → +0xB4/+0xBC; remote-forced variant accumulates `min(x,+0xB0)` into +0x11B58/residual +0x11B5C inside HUD-region fn (calls `FUN_180159EE0` @0x1A0F13); F4E0 base 10000; ∈ cancel-set |
| 0xB3 | `0x392E59` (Dark Cultist FUN_392AE0) | **cultist ritual cast**: guarded restart (`cmp word[+0xA8],0xB3; je skip`); termination path `0x392BB3`: requires type(+0x20)==3 ∧ !flag(+0x99 bit 0x80); if casting → clears skill, unlatches +0x10C/+0x114, zeroes +0xB4.., freezes (P1), tail-resets +0x960; water probes (`FUN_1801CC5D0`, type==10) in surrounding ritual steps |
| 0xB4 | necromancer default + resolver special-case | `FUN_180379300` consumer `0x37A6C3: cmp word ptr [rbx+0xa8],0xb4`: maintained only while mode(+0x11ACC)==4 ∧ designated-target record matches (+0x11AD0..DA quad-compare) ∧ both alive ∧ `+0xB0>0`; any violation clears skill+timer (`0x37A743`) |
| 0x00 | 47 sites | explicit end/interrupt |

F4E0 base-duration constants per id (no-record path): 0x50→2000 (@0x4FE658), 0x72→60000 (@0x4FEDCC), 0xB1→10000 (@0x4FE5BC), default→30000 (@0x504558); with attached record type 0x16 present the 500.0 (@0x4FE708) branch applies instead for small ids.

## 6. Cooldown & mana pipelines (the two rank-driven client formulas)

### 6.1 Cooldown: `FUN_18013F4E0(actor,id)` → `FUN_18013FCE0`
F4E0 selects base (above), then `jmp 0x18013fce0`. FCE0 quote head: `vmovss xmm0,[500.0@0x4FE708]; vucomiss xmm0,xmm3; jae return-base` — bases ≤500 pass through; larger bases get: `×0.001` (@0x4FB6E0) → FA80(class,id)→F9B0(class,slot) → require talent ≤0x23 ∧ rank≠0 (via qword offset table @**0x504410** reading `bank[off]`) → `call FUN_18013FBE0(bank, talentId, r8b=7 /*tag Cooldown*/)` → `vmulss xmm6, xmm0, [1000.0@0x4FB784]` → return. I.e. **adjusted duration = base × (lerped Cooldown-perk value)/1000-scale factor**; rank 0 or ungoverned skill ⇒ base unchanged. Result stored to the channel gate `+0x121FC+4*channel` at start (`0x13EA37`), and that gate aborts re-triggering while >0 (`0x13E821`). Other F4E0 callers: 0x15CD2E, 0x168203/235/2A3/313 (snapshot builder), 0x1939DE/0x193B9E.
Additional AI-side callers of the perk reader FBE0 directly: 0x388229, 0x39636D, 0x396646 (regions not decompiled — cited only).

### 6.2 Mana/cost: `FUN_18013F3B0(actor, skillId)` — 24 callers (0x13E84D, 0x15CC2D/D1/97, 0x193965/0x193B83, 0x37B818, 0x388364/0x3884E5, 0x38A4A1..0x38D2DF cluster, 0x396659)
Chain (quotes §prior checkpoint, refined): talent = FA80→F9B0; bank base = **snapshot +0x898 when the cached(+0x928) or current(+0xA8) skill maps to the SAME talent slot, else live +0x808** (`0x13F42B: mov eax,0x898 / mov edi,0x808 / cmove rdi,rax`); `base = FUN_18013F140(records+0x119F0, skillId, −1)` (≤0 ⇒ return 0); then `FBE0(bank, talent, tag 0x14 /*Mana cost*/)`: if value ≥0 → `result = base × 0.01 × value`; else `FBE0(..., tag 0x17 /*Mana cost reduction*/)` → `result = base × (1 + value×(−0.01))` (consts @0x504554=−0.01, @0x4FE604=0.01). In the tick (type==0 players only) the result is compared to `+0xD8`: `0x13E852: vucomiss xmm0,xmm6 / ja exit` ⇒ **skill starts only if computed cost ≤ resource at +0xD8** (mana inference). F140 per-id base coefficients (jt @0x506694, ids 0x20..0xAE): {0.03125@0x504550, 0.5@0x4FB6E8, 0.0625@0x4FEF64, 0.25@0x4FE530} and a record-sensitive case returning 0.3 (@0x4FE5FC) unless a sub-record with byte 0x12 exists (then 0).

## 7. Skill tick `FUN_18013E620(actor, channel 0..3)` — full flow (disasm `bank_windows.txt:533`)
Guards `channel≤3 ∧ *(f32*)(actor+0xB0)>0`; resolve `id=F250(...)`; **player level gate** quote `0x13E6E0: lea eax,[r14+r14*4] / add eax,5 / cmp dword[rsi+0x38],eax / jb exit` ⇒ type==0 actors need **character level ≥ 5·id+5** per skill (mobs exempt). Same-id continuation: `(DCB10(id)+DCF00(id)+DD1E0(id))/buffmod ≤ elapsed(+0xC0)` required to advance, buffmod = `tbl(0x504530)={0.75,1.0}[flag bit 0x40100000] × (bit 0x8000000 ? 0.6 : 1)`. Cooldown gate §6.1. Mana gate §6.2. Start sequence `0x13E940` (quote prior checkpoint) incl. **bank snapshot freeze** and cache stores; `FUN_18013F4E0` result → channel cooldown slot; post-specials 0x37 (§8.2) and 0x82 (§5). Tick callers: 0x193C69, 0x37A76A, 0x37C0DD.

## 8. RANK effects — PLAYER-side client math vs SERVER progression

### 8.1 Client-side, binary-verified
1. **Movement coefficient `[actor+0x70]`** (FUN_3805A0, gate: skill≠0x7A ∧ !(flags&0x10)): CLIMBING rank → `(min(rank,21)−1)/20×100` percent (@0x4FB340=20, @0x4FE704=100 — equals row endpoint B of 'Climbing speed' 0→100) → `×0.01 +1.0`, ×type adjust (type−1<3 alt const; type==9 special), stored `[r13+0x70]`; attached-record byte 0x34 ⇒ further ×0.1 (@0x4FE518). Quote `0x3814BB: mov edx,[r13+0x808] / test edx,edx / je zero / cmp edx,0x15 / cmovb / dec / vcvtsi2ss / vdivss 20.0 / vmulss 100.0`. Max ×2.0 at rank 21.
2. **Gliding factor**: `0x3818FE: mov eax,[r13+0x810]` (GLIDING rank): `(min(rank,16)−1)/15.0 × 75.0 (@0x512EE4 = 'Gliding speed' endpoint B!)` → ×0.01 +1.0 mixed into the same xmm13/+0x70 pipeline (`0x381932..0x38194E`), multiplied by alive-mask (`vcmpnless` on +0xD4) at `0x381590..0x3815A6`. RIDING/SWIMMING/SAILING/RETREAT speed perks (0→35/100/100/35) presumably feed sibling branches in the same fn — individual sites NOT isolated (unverified beyond gliding+climbing).
3. **Skill 0x37 launch**: horizontal velocity = `min(slot11rank,16) / ((F1C0+F800)×k)` clamped, vertical fixed **15.0** (`0x13EC56: mov dword[rsi+0x60],0x41700000`); F1C0/F800 = DCB10 / DCF00÷buffmod wrappers around current skill (§8.4).
4. **Cooldowns/durations** §6.1 (tag 0x07 lerp ×rank progress), **mana costs** §6.2 (tags 0x14/0x17), **WAR FRENZY special tier**: id==0x10 ∧ tag==0x18 ('Life steal') bypasses lerp for hardcoded tiers — quote `0x13FC76: mov ecx,3 / cmp eax,0xa / ja keep3 / mov ecx,2 / cmp eax,7 / ja keep2 / xor ecx,ecx / cmp eax,4 / setae cl` → rank <4/4-7/8-10/>10 ⇒ table @**0x5063C0** = **[10.0, 20.0, 40.0, 80.0]** (matches Life-steal row 10→80 endpoints).
5. **Snapshot freezing**: mid-cast rank changes cannot affect the running execution of a same-slot skill (§5.2/§6.2 base selection).
6. **Level gate** 5·id+5 for player-type actors (§7) — character LEVEL, not rank, but part of the same client gating layer.

### 8.2 Pure-server progression (no client math) — carries over from prior findings, reaffirmed
Rank/XP arrival via wire receive handler; thresholds `max(1, xpfac×rank)`; rank-up notification queue `0x1A91C5..0x1A921F`; no client award code; life +0xD4 wire-only, **no local damage subtraction anywhere in the corpus** (prior §1.3 grep). All §8.1 numbers are local prediction/animation/gating inputs; authoritative outcomes still arrive on the wire. Whether any §8.1 value ever feeds a send-path packet was NOT traced (open).

### 8.3 Duration-helper internals (`FUN_1800DCB10/DCF00/DD1E0`, sizes 0x3F0/0x2E0/0x224)
Each: jt over id∈0..0xB1 (@0x4FF3C4/@0x4FF68C/@0x4FF954) → shared `FUN_1800DF750(type, class, b22, model, equip, level, flags…, records)` → ±id-specific float. DF750 computes an **equipment-derived fraction**: queries item types via `FUN_1800DCA90(equip+0x8C)`/`(equip+0x78)`, maps codes−7 through weights @0x4FE1F4 = [60,50,80,50,50,20,20,50,15,15,15,50,50,50,50,15], ratio `num/max(...)`, `min(1.0, ·) × 0.5`; entered only for (type,b22) combos (1,0) and (3,1) among others. Per-id constant groups (DCB10, signature-clustered, ±1 boundary bleed possible): {2..7,A,E,11..15,B1}→{100,300}; {1,9,1A,1C,45..4F}→{300,50}; {C,D,F,10,28..2B,44,94}→{200}; {17,18,19,1B,25,3C,40,41,93}→{50,500}; {27,2D,42,43,68,6B,A9}→{500,800,100}; {1F,21,3A,3B,67,A1}→{800,100,1600}; {1D,32,71,8C,8F}→{100,1600,2000}; {20,22,23,AE}→{1600,2000}; {64,69,6A,AA}→{1000}; large family→{400,100}. Consts: 50@0x4FE6A4, 100@0x4FE704, 200@0x4FE78C, 300@0x4FE788, 400@0x4FE754, 500@0x4FE708, 800@0x4FEDC4, 1000@0x4FB784, 1600@0x4FEDD0, 2000@0x4FE658. Summed trio ÷ buffmod compared against elapsed ⇒ these are **skill-phase duration components** (units consistent with +0xC0 float seconds given §6 values /1000). DCB10 has 83 direct callers across 0xAE..0x39 regions (anim/sim/AI everywhere).

### 8.4 Simulation/event pump `FUN_180169810` (0x169810, size 0x52AF; decompile `re\decomp\FUN_180169810.condensed.c`)
Membership jt ids 1..0xB1; per-skill **rate divisors** (`0x16CEE7` window jt @0x50C3F0 → 6.0/12.0/8.0 consts, id 0xAB→10.0; then `vdivss xmm0,xmm2,xmm0; vmaxss ..,xmm10`); spawns records `{u16 type, pos×2 f32, double 0.0078125(@0x512420/0x512410/0x512450), byte 1}` into ring (world+0x109027B8 count, max 0x1FF, stride 0x38): type **0x17** for glide-paired 0x78 (`0x16B22B` requires OTHER object's +0xB0==0x78 too), **0x11** for 0x64-branch, **0xF** for 0x64-alt, **1** for 0x3D — skill-triggered VFX/particle events. Id 0x50 doubles a speed term; ids ≤0x14 ∧ mask 0x1E04C0 (bits {6,7,10,18,19,20}) → DCB10×0.75/1.0×0.6 chain. AI twin `FUN_180387880` dispatches ids 1..0xB4 (jt @0x528754) with aim-trig family {0xD,0xE}∪mask 0xC02DE∩[0,0x13]={1,2,3,5,6,0xF,0x10,0x11} (quote `0x388142: lea ecx,[rax-0xd]; cmp cx,2; jb …; mov ecx,0xc02de; bt ecx,eax`) and repeats the bank-snapshot pattern (`0x388055`).

## 9. Corrections / answers to prior open items
- Prior "+0x18 talent category byte (plausible training activity, unverified)" ⇒ actually the **first perk-block TAG** (§3); the category correlation was coincidence of numbering. Training-activity theory dead.
- Prior "validity filter 0x13F9B0/0x13FA80 against 0x24-entry table" ⇒ two distinct fns: FA80 = id→slot map (§4.2), F9B0 = (class,slot)→talent-id + windows (§4.3); table @0x504380.
- Pred `FUN_18013F110` base corrected 0x5063CF→**0x5063D0**; TRUE/FALSE sets §4.5.
- Model-default dump extended: +0x6B/0x6C→0x94, +0x9D..0xA2→0x82, +0xB8→0xB4, +0xC5→0x94 (§4.4).
- Converter entry 0x3C resolved: class/b22-conditional 0x3D/0x3E (§4.5).
- Handle convention corrected: perk/name handles are full VAs 0x18xxxxxx, not rva|0x80000000.

## 10. Remaining open (explicit gaps)
- RIDING/SWIMMING/SAILING/RETREAT/Movement-speed (tag 0x01) consumption sites outside the climbing/gliding ones — not individually isolated (likely siblings inside FUN_3805A0's 0x71F0 bytes).
- Semantic labels for creature ids 0x9B/0x7D/0x74/0xA8..0xAD families remain behavior-descriptions only (no names exist in-binary).
- Whether §8.1 outputs feed any outbound packet (send-path trace) — not done.
- Model names for 0x6B/0x6C/0x9D..0xA2/0xC5 (table-format mismatch, §4.4).
- FBE0 normalizer constant 11 (@0x5052E4) applied to ALL talents ≠ their row caps — verbatim fact, mechanism unclear.
- `FUN_1800DF750`'s exact stat identity (weapon damage? accuracy?) — formula shape known (§8.3), name unknown.