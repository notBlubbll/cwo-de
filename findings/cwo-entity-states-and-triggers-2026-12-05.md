# CWO 0.2.5 — entity STATES / STATUS EFFECTS and their triggers (2026-12-05)

**Binary (only valid 0.2.5 build):** `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`
**SHA256:** `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`
Convention: RVAs below; `.text` file offset = RVA − 0xC00; `.rdata` = RVA − 0x1400.
Everything is offline disassembly of that PE. No `rea.*` tools, no `cwo-v1143` (0.2.1) citations.

## 0. Status of this file — reading notes (STEP 1, before any new decompiling)

Read (as instructed): `ENTITY-SUBSYSTEM.md`, `ENTITY-HUNT-STATE.md`, `anim-buff-round12d.md`,
`025-native-mob-ai-policy.md`, `cwo-behavior-modes-and-viewer-states-2026-12-05.md`,
`cwo-inventory-system-2026-12-05.md §2`.

### 0.1 Reusable actor field map (do NOT re-decode; source `cwo-behavior-modes-and-viewer-states-2026-12-05.md` §2 and `025-native-mob-ai-policy.md`)

Actor slots: **33**, stride **0x12210**, world base `+0x443AB0` (first slot; `0x379E7B: cmp byte ptr [rbx],1` style gates inside `rsi = world+0x443850`).
Gate `0x379E7B: cmp byte ptr [rbx],1` (slot present) / `0x379E80: cmp byte ptr [rbx+0x11b60],1` (owner/controlled bit).
Confirmed fields: `+0x20` type · `+0x24` model id · `+0x58/60/68` velocity · `+0x74/78/7C` steer/movement input ·
`+0x98` flags (bit `0x20` movement-active, bit `0x4` water) · `+0x99` bit `0x40` · `+0xA8` skill/pose u16 ·
`+0xB0` actor timer · `+0xB4/B8/BC` target−self vector · `+0xC0` skill elapsed ms · `+0xD4` life ·
`+0x738` candidate-present bitmask · `+0x11ACC` requested mode · `+0x11AD0..DA` designated target
`(u32,u32,u16,u16)` · `+0x11AE4/E8` anchor · `+0x11AF0` previous mode · `+0x11AB8` per-mode timer ms ·
`+0x11B08` mode-10 sub-state · `+0x11B2C` mode-10 counter · `0x11B30` mode-10 dwell ms · `+0x11B60` owner flag.
Remote row `0x1A64CA..CF` copies wire byte `+0x2D` into `[actor+0x11B60]`; `0x1A64DD..FA` copies 36 bytes to
`+0x11ACC..+0x11AEF` (first byte = desired mode).
**Refinement (this session, §8):** with slot-0 base `+0x443AB0`, the local-player fields seen in
`FUN_18018C0E0`/`FUN_1801BBB30` map exactly onto this map: `+0x443B58`=slot `+0xA8` (state/skill u16),
`+0x443B60`=slot `+0xB0` (**STUN countdown float**, previously labeled just "actor timer"),
`+0x443B5C`=slot `+0xAC` (second gate float), `+0x443B84`=slot `+0xD4` = **life** (travel handler treats
`<=0` as "dead"; §8 corroborates).

### 0.2 Known status/buff vocabulary (from `anim-buff-round12d.md` — 2019 enum, byte-compare scan hits, needs 0.2.5 re-verification per value)

2019 `BuffType` values seen as `cmp byte ptr [field], v` reads in damage/update paths:
**1 Bulwark, 2 Warfrenzy, 3 Camouflage, 4 Poisoned, 6 Manashield, 7 Tameness, 9 Instantfire,
12 Swiftness, 14 DefenseWeakened, 16 Flamerush, 18 ForcedAggro, 19 Spiritworld, 22 Lifeflask.**
Sites (non-0.2.5-address-tagged in that file; RVAs there refer to the 0.2.5 PE, must be re-checked):
- `FUN_1801616a0` checks attacker/target pair for {14, 6, 22, 1, 4} — hit-damage model. **[REFUTED for 0.2.5 — §2]**
- `FUN_1800ad9d0` (161 KB attack execution): Tameness=7 `[r12]`, Warfrenzy=2 `[r12+1]`, Manashield=6,
  Flamerush=16, Instantfire=9, Swiftness=12, DefenseWeakened=14, Bulwark=1. **[boundary confirmed via .pdata: 0xAD9D0..0xD5002 = 161330 B; decompile still pending — top open lead, §7]**
- `FUN_180336aa0`: adjacent `+0x21/+0x22` fields with Warfrenzy=2 / Camouflage=3 / Bulwark=1. **[REFUTED for 0.2.5 — §2]**
- `FUN_18040aa20`: local buff var vs {1, 2, 3, 4}. **[inside huge fn 0x400400..0x40BE99; not re-checked]**
- `FUN_1803284d0`: strided creature-array walks checking the buff byte per creature. **[REFUTED for 0.2.5 — §2]**
- `FUN_18019aad0` (33 KB creature update): Spiritworld=19, ForcedAggro=18, Poisoned=4, Bulwark=1. **[boundary 0x195A80..0x1A1E41 (50113 B); `creaturegen-spawn-api.md` already recorded its decompile as FAILED (capstone'd); it is the character-state APPLY path]**
Not yet known for 0.2.5: whether "burning"/"freeze"/"stun"/"slow"/"wet" are buffs in the same byte
list, a separate bitmask, or effect rows; their durations; tick rates; triggers.
**Answer forming (§3+§8):** stun is NOT a BuffType byte — it is a dedicated countdown float at
actor-slot `+0xB0`; other statuses flow through the 8-slot aura array `{type, remaining_ms, value}`
at record `+0x920` and/or aura `type` ids. Element→status binding still unverified (§7).

### 0.3 Item-side effect channel (from `cwo-inventory-system-2026-12-05.md §2`)

Wire/sparse-record keys: `0x184 + 6*count` = **item effect rows (id, strength, duration)**;
`0x1b4` = **active effect count** (emu-side `CharacterSession025.Items.cs:135-147`). This is the
"potion-like" effect application path — how a consumed item writes a status into the actor is an open
thread for this task (3-tuple (id, strength, duration) is the same shape as buffs with timers).
**Note (this session):** that 3-tuple shape matches the per-entity aura record `{type f32, remaining_ms f32, value f32}` found in §3 — one unified status concept.

### 0.4 Behaviour-mode table (already decoded; reuse, don't re-decode)

Dispatcher `0x37B76B`, table base `0x528074` (13 signed dwords, target = base + disp), modes 0–12 →
handlers listed in `cwo-behavior-modes-and-viewer-states-2026-12-05.md` §1. Mode NAMES unconfirmed.
Relevant neutral ground: mode 3 vs `0x391E10` reads `target+0x98 & 4` (water) — the only known
environmental bit with behavioural use.

### 0.5 Entity struct offsets already claimed (for cross-check only)

`ENTITY-SUBSYSTEM.md`: stride-0x778 descriptor array (`+0x34` flags byte, `+0x44` race, `+0x4c` name
seed, `+0x771` active). `ENTITY-HUNT-STATE.md` resolved the contradiction: that is a SNAPSHOT array,
different from the 0x980 stride render-instance array and from the 0x12210 actor slots. The actor
field map in §0.1 above is the one that matters for status effects.
**This session:** the 0x980-stride record turned out to carry the aura array at its tail (§3).

### 0.6 Task plan (status after this session)

1. 0.2.5 string sweep for status names — ASCII + UTF-16LE. **[DONE — §1; negative results §1.4]**
2. Locate buff/status fields on the actor + timers. **[DONE for stun (§4/§8) and the synced aura container (§3); per-BuffType byte fields on creatures still open (§7)]**
3. Tick/expire code (decrement + clear + damage application). **[OPEN — no direct store to abs. 0x443B60 exists; strategy in §7]**
4. DamageElement → status trigger mapping. **[PARTIAL — text-level trigger map §6; element binding unverified §7]**
5. Ghidra-verify each trigger site. **[DONE for §3/§4/§5/§8 sites; 3 old claims REFUTED (§2)]**

---

## 1. 0.2.5 string sweep — status vocabulary (VERIFIED strings, `.rdata`)

Scanner: `%TEMP%\opencode\states_strings.py` (null-terminated ASCII runs ≥4, keyword filter; UTF-16LE pass found nothing relevant). Full output: `%TEMP%\opencode\states_strings.txt`, range dumps `range_543d.txt` (0x543D00..0x548700), `range_affix.txt` (0x537400..0x537A00).

### 1.1 Core status-format / state-name strings

- `0x543E1B :: "auras type remaining_ms value:"` — header of the aura dump loop (§3). CubeWorld terminology: **status effect = "aura"**. Corroborated by `plx-decoded.md:30-31`: icon keys `aura:camouflage`, `aura:bulwark` — buff icons are named `aura:<BuffType>`.
- `0x539394 :: "stunned"` — travel-reject reason string (§4).
- `0x54852A :: "Bleeding: "` and `0x548345 :: "Deflect: "` — item-trait tooltip titles (§5).
- `0x54809C :: ": Life steal "` — combat-log fragment, referenced from `FUN_1802CE100` (site `0x2CEF0A`; decompile pending).
- `0x543E3A :: " type variation level quality id:"` — gear-row dump format (same function as §3).

### 1.2 Skill / trait description strings (trigger documentation, in-game text)

- `0x544BBD :: "Hits apply bleeding. Further hits refresh it."` — **BLEED: trigger = melee/ranged hits; stacking model = refresh (not additive).**
- `0x545111 :: "Fortify your defenses and become immune to stuns."` — bulwark-class skill text: **stun immunity** interaction (binary site UNCONFIRMED).
- `0x54535E :: "Create a patch of quicksand that slows your enemies."` — **SLOW via ground patch (environmental zone).**
- `0x546860 :: "Throw a vial that spreads poison across the ground."` — **POISON via ground patch (Poison Vial skill/item).**
- `0x54615C :: "Surround yourself with a shield that absorbs damage."` — shield-absorb skill (mana-shield family; icon `icon-skill-mana-shield.cub` @0x53CCBA).
- `0x546CC8 :: "Move at greatly increased speed."` — haste/swiftness skill text.
- `0x545BA4 :: "Create a whirlpool that pulls enemies inward and damages them."` — pull/damage skill.
- `0x5447C9 :: "Kick nearby enemies away from you."` — knockback skill.
- Trait block (weapon/class passives, `0x546F9F..0x54774F`):
  - `0x546F9F :: "YOUR ATTACKS HAVE A CHANCE TO MAKE YOUR NEXT SPECIAL ATTACK A FREE INSTANT CAST."`
  - `0x546FF0 :: "YOUR ATTACK SPEED IS INCREASED WITH EACH HIT."` — **stacking-per-hit** (warfrenzy-shaped).
  - `0x5470FD :: "SPECIAL HITS SLOW MOVEMENT AND ATTACKS."` — **SLOW trigger = special hits.**
  - `0x54715E :: "SPECIAL HITS BURN ENEMIES."` — **BURN trigger = special hits.**
  - `0x5471B5 :: "SPECIAL HITS LEAVE HEALING WATER."`
  - `0x547200 :: "MORE MANA MAKES THE EFFECT STRONGER."` — **value scales with caster mana.**
  - `0x547225 :: "SPECIAL ATTACKS INCREASE STEALTH. STEALTH BOOSTS DAMAGE AND CRITICAL CHANCE AND REGENERATES MP."`
  - `0x5474A5 :: "DODGING RESTORES 25 MP AND MAKES YOUR NEXT SPECIAL ATTACK CRITICAL."`
  - `0x547665 :: "SPECIAL HITS STEAL LIFE."` — **life-steal on special hits.**
  - `0x5476BB :: "SPECIAL HITS GRANT A PROTECTIVE SHIELD."`
  - `0x54774F :: "SPECIAL HITS BRIEFLY BOOST YOUR SPEED."` — **"briefly" = timed buff.**
- Class flavor confirming families: `0x547058 :: "FIRE MAGES BURN THEIR ENEMIES WITH POWERFUL FIRE SPELLS."`, `0x54779E :: "WATER MAGES FIGHT ENEMIES AND HEAL ALLIES WITH WATER MAGIC."`, assassin/stealth texts adjacent.

### 1.3 Item / skill nouns (storage-side identity)

Items: `SWIFTNESS` (0x53F3CD), `HASTE` (0x541C16), `BULWARK` (0x541114), `POISON VIAL` (0x5410CC), `CAMOUFLAGE` (0x542816), `Elixir of Toughness` (0x537763), `iron-shield` (0x538FE9), `acid` (0x53902E), `FROZEN HEARTFLOWER` (0x53FAF4 — plant name only, not a status).
Skill icons (`.rdata` sprite paths): `icon-skill-firebolt{,-left,-right}.cub`, `fire-missiles`, `fire-salvo`, `fire-explosion`, `fire-swirl`, `fireball`, `fire-vortex`, `poison-vial`, `bulwark`, `shield-slam`, `shield-attack`, `mana-shield`, `camouflage`, `swiftness` (RVAs 0x53ABA4..0x53C463 region).
Sounds tying states to audio: `sounds/manashield.wav` (0x536D06), `sounds/bulwark.wav` (0x536BEC), `sounds/fire-hit.wav` (0x536819), `sounds/fire-trap.wav` (0x5368C8), `sounds/swing-slow{,2}.wav` (0x536793/0x536E7A).
Affix fragments (`range_affix.txt`): `"% of damage dealt"` (0x53750E), `"Healing bonus"` (0x5376A7), `"Poison damage bonus"` (0x5376B5), `"Damage bonus"` (0x5376C9), `"Radius"` (0x5376D6), `" percentage points"` (0x537704), `"% or less"` (0x537777) — equipment-affix tooltip vocabulary incl. a **poison-damage-bonus** stat.

### 1.4 Negative results (searched, absent)

No strings for: `Burning:`/`Burned`, `Poisoned`/`Poisoned:`, `Frozen`/`Freeze` (as status; only `softice`/`water-ice` food + `ICELINGS` creature + `ICEFIELDS` zone), `Chilled`, `Entangled`, `Cursed`, `Drowning`, `Silenced`, `Rooted`, `Stunned:` label, `Regenerating`, `Vulnerable`, `Weakened` (outside 2019 name `DefenseWeakened`, no 0.2.5 string). ⇒ 0.2.5 does not display burn/freeze/poison as named text statuses beyond the traits above; **whether they exist internally as aura types is decided by §3/§7 code, not strings.** No UTF-16LE status strings at all (0 hits) — all UI text is ASCII.

## 2. Refuted old claims — `anim-buff-round12d.md` addresses checked against 0.2.5 (.pdata-verified boundaries)

Method: `.pdata` RUNTIME_FUNCTION walk (`%TEMP%\opencode\check_fns.py`), full decompiles via `re\ghidra025-safe.ps1 -Script DecompCreate.java` (outputs in `%TEMP%\opencode\dec_*.txt`).

- **`FUN_1803284D0` is NOT a creature-buff walker.** Actual content (decompile `dec_3284d0.txt`): environment/biome classifier — gates on `(*(byte*)(param_1+0xc833c) & 1)`, then float threshold chains compare two scalars (`local_10`, `local_c`) against constants (`DAT_180512D38`, `DAT_180520EC0`, `DAT_1804FE7BC`, `DAT_1805192DC`, `DAT_1804FE670`, `DAT_180512EE4`, `DAT_1804FE618`, `DAT_1804FE6C0`, …) producing two category codes stored at `[p+0xC8344]` and `[p+0xC8348]`, plus a count clamp `iVar2 = min(max(0, n), 0x16)` → `[p+0xC8340]`, dirty flag `[p+0xC834C]=1`, then `FUN_1803258B0(param_1)`. No buff-byte comparisons anywhere. The 2019-file claim is wrong for this build/address.
- **`0x1616A0` (claimed hit-damage buff-pair check {14,6,22,1,4}) is NOT that.** It lies inside `FUN_180161420` (`.pdata`: 0x161420..0x16234F, 3887 B) whose decompile (`dec_161420.txt`) is character **appearance/sprite sync**: copies expression/seeds/mesh handles between `param_1+0x101519xx..+0x10151Cx` regions, `FUN_18013CA70`/`FUN_18014B850` mesh lifecycle, species-gate `if (*(uint*)(param_1 + -0x71c + lVar17) < 0x10)`. No small-immediate buff compares. Claim refuted; the real hit-damage model must be re-found (candidate: `FUN_1800AD9D0`, 161330 B, boundary confirmed).
- **`0x336AA0` (claimed Warfrenzy=2/Camouflage=3/Bulwark=1 bytes at `+0x21/+0x22`) is NOT that either.** Inside `FUN_1803360F0` (0x3360F0..0x3378F0, 6144 B; decompile `dec_3360f0.txt`): string/format processing — accumulates into wide-string buffers, throws `"w::string capacity exceeded"` via `_CxxThrowException` (`dec_3360f0.txt:1097`), loops over `DAT_18061cxxx` int arrays. Grep for `== 1|== 2|== 3|== 4` finds only an unrelated loop-counter `if (lVar18 == 3)` (line 1087); **no reads of `+0x21`/`+0x22` fields exist in the function.** Claim refuted.
- Boundaries confirmed present in 0.2.5: `0xAD9D0..0xD5002` (161330 B), `0x195A80..0x1A1E41` (50113 B), `0x12D090..0x12F211` (8577 B), `0x2D3840..0x2D3B14` (724 B), `0x1BBB30..0x1BC142` (1554 B), `0x2CE100..0x2D046D` (9069 B), `0x3360F0..0x3378F0`, `0x400400..0x40BE99`.
- Lesson recorded: several `anim-buff-round12d.md` sites are mid-function offsets from the 2019 analysis lineage and must be re-anchored before any 0.2.5 citation. Of the 6 cited sites, 3 are now refuted, 1 boundary-confirmed-pending, 1 previously-failed (apply path), 1 unchecked (inside 0x400400).

## 3. AURA storage — the 0x980-stride entity record carries 8 status slots at +0x920 (VERIFIED)

Source: decompile `FUN_18012D090` (`%TEMP%\opencode\dec_12d090.txt`, 8577 B; state/netgraph dev-dump comparing `received` vs `simulation` vs applied keys).

Record geometry (all byte offsets relative to one entity record):
- Record base: `local_300 = param_1 + 0x8734` (int* math) → byte `game+0x21CD0`; per-entity `piVar23 = local_300 + uVar24 * 0x260` (int units) → **stride 0x980 bytes** — the same 0x980 render-instance stride noted in `ENTITY-SUBSYSTEM.md` §0.5. `dec_12d090.txt:897: piVar23 = local_300 + uVar24 * 0x260;`
- Gear rows (context): 3 passes labelled `render`/`simulation`/`received` × 10 slots × 5 ints at `piVar23 + pass*0x32 + slot*5 + 0x1AA` (int idx) = bytes `+0x6A8…`, printed with `" type variation level quality id:"` (`dec_12d090.txt:954-957`). Appearance keys at int idx `0x240..0x247` = bytes `+0x900..+0x91C` (`published_key model=/expression=/seeds=`, `applied_key …` — lines 906-934).
- **Aura block** (`dec_12d090.txt:976-994`):
  ```
  FUN_1800a4660(&local_208,"auras type remaining_ms value:");
  lVar7 = 0x920;
  do {
    ... << *(float *)((longlong)piVar23 + lVar7);      // type
    ... << *(float *)((longlong)piVar23 + lVar7 + 4);  // remaining_ms
    ... << *(float *)((longlong)piVar23 + lVar7 + 8);  // value
    lVar7 = lVar7 + 0xc;
  } while (lVar7 != 0x980);
  ```
  Each line is prefixed by `DAT_18053E566` = `" ["` (byte-dump verified) — i.e. lines print as ` [ type remaining_ms value]`.
  ⇒ **8 aura slots × 12 B = `{float type, float remaining_ms, float value}` at record `+0x920..+0x97F`** (the record tail; array ends exactly at stride 0x980).
- Semantics: every synced entity carries up to **8 simultaneous status effects**, each with an explicit **remaining-milliseconds countdown** and a scalar **value** (strength — matches "MORE MANA MAKES THE EFFECT STRONGER" and the item-effect-row `(id, strength, duration)` shape, inventory §2 / §0.3).
- Field type note: `type` is streamed as float in the dump (likely integral values carried in f32). Whether gameplay code treats these as the authoritative simulation state or as a display mirror is **UNCONFIRMED** (consumer search = §7).

## 4. STUN state — countdown float at game+0x443B60 = actor-slot +0xB0 (VERIFIED)

Source: decompile `FUN_1801BBB30` (`dec_1bbb30.txt`, 1554 B) = travel-request handler; `lVar3 = *(param_1+8)` is the game/world singleton carrying the `+0x443AxX` field family (known world base +0x443AB0 region, §0.1).

State-resolution chain for a travel request (`dec_1bbb30.txt:126-138, 255-264`):
```
if (*(char *)(lVar3 + 0x100f0870) == '\0') {         // realm transition flag
  if (*(char *)(lVar3 + 0x100f0872) == '\0') {       // travel pending flag
    if (*(float *)(lVar3 + 0x443b84) <= 0.0)  local_58 = "dead";
    else if (*(int *)(lVar3 + 0x443ae8) == 0) local_58 = "no_character";
    else if (0.0 < *(float *)(lVar3 + 0x443b60)) local_58 = "stunned";
    ... else local_58 = "skill_active";
```
Rejected requests log `travel_request_rejected reason=<state>` and (for the local player, `*(char*)(param_1+0x10)==4`) show toast `"CANNOT TRAVEL RIGHT NOW."` (`0x546F4D`) via `FUN_180136060`. On accepted travel the handler writes mode u16 `+0x443B58 = 0x75`, clears `+0x443B70`/`+0x443B5C`, zeroes velocity `+0x443B08..14` when appropriate (`dec_1bbb30.txt:227-234`).
- ⇒ **STUN = float countdown at `game+0x443B60`; while `> 0.0` the entity is STUNNED** and travel is refused. Health/"dead" test = `float @ +0x443B84`; character presence `int @ +0x443AE8`.
- Priority order observed: dead > no_character > **stunned** > skill_active/travel_pending/realm_transition.
- OPEN: what SETS/decrements `+0x443B60` (§7 — no absolute-disp store exists in .text; see §8.3) and creature-side equivalents. Stun-immunity text exists (§1.2 `0x545111`) — binary immunity check UNCONFIRMED.

## 5. BLEED & DEFLECT item traits — tooltip builder decoded (VERIFIED)

Source: decompile `FUN_1802D3840` (`dec_2d3840.txt`, 724 B).

- Selector byte `param_1[1]`: `== 0` → title `"Deflect: "`, suffix `"% of blocked damage"`; `!= 0` → title `"Bleeding: "`, suffix `"% weapon damage over 3 s"` (`dec_2d3840.txt:100-104, 158-162`).
- Tier selection by `param_3` (item quality/star rank): `< 4 → None`, `< 8 → DAT_18051BB0C`, `< 11 → DAT_18051BB18`, `>= 11 → DAT_18051BB24` (`dec_2d3840.txt:85-96`); value shown only `!= 0.0 && !NAN`; deflect reads `table+4`, bleed reads `table+8`.
- **"None" literal verified:** `local_68 = 0x656e6f4E` = `"None"` (`dec_2d3840.txt:155`).

### 5.1 Tier tables DECODED (this session, `tier_tables.py`)

One contiguous table at `0x51BB0C` of three 12-byte triples `(quality_min:int, valueA:f32, valueB:f32)`:

| base | triple | valueA (Deflect, % blocked damage) | valueB (Bleed, % weapon dmg / 3 s) |
|---|---|---|---|
| 0x51BB0C | `{4, 25.0, 10.0}` | 25 % (quality ≥ 4) | 10 % (quality ≥ 4) |
| 0x51BB18 | `{8, 50.0, 20.0}` | 50 % (quality ≥ 8) | 20 % (quality ≥ 8) |
| 0x51BB24 | `{11, 100.0, 40.0}` | 100 % (quality ≥ 11) | 40 % (quality ≥ 11) |

(The `+0` int of each triple duplicates the code's gate thresholds 4/8/11.)
⇒ **DEFLECT = shield-block trait returning 25/50/100 % of blocked damage by quality tier; BLEED = weapon affix dealing 10/20/40 % weapon damage over a fixed 3 s window, scaling with quality tier; below quality 4 neither rolls.** Combined with `"Hits apply bleeding. Further hits refresh it."` (§1.2): trigger = landing hits, stacking = **duration refresh**, DoT window fixed 3 s. Exact percent formulas beyond these six floats (star→tier mapping function) live outside this tooltip builder — minor open thread.

## 6. Consolidated state/status table (what is verified vs text-only)

| State | Trigger (source) | Duration/stacking | Effect | Verification |
|---|---|---|---|---|
| Stunned | unknown setter (§7/§8.3); blocks travel + state-machine entries | float countdown actor-slot `+0xB0` (`game+0x443B60`) | blocks travel; blocks entering states 0x76/0x9B; cancels state 0x78 | **binary-verified** existence+timer+gates (§4/§8); trigger UNCONFIRMED |
| Bleeding | hits land (weapon affix + skill text) | **3 s DoT window; further hits REFRESH**; quality tiers 4/8/11 | 10/20/40 % weapon damage over 3 s | tooltip+tables binary-verified (§5/§5.1); "hits apply/refresh" = in-game text |
| Deflect (shield trait) | shield block | passive while blocking | 25/50/100 % of blocked damage returned | binary-verified (§5/§5.1) |
| Burn | "SPECIAL HITS BURN ENEMIES." trait; fire mage spells/flavor | unknown | unknown DoT? | **text only** (§1.2) |
| Poison | Poison Vial: "spreads poison across the ground" (ground patch); "Poison damage bonus" affix stat | unknown | unknown; patch = area | **text only**; 2019 enum had Poisoned=4 (unverified) |
| Slow | "SPECIAL HITS SLOW MOVEMENT AND ATTACKS."; quicksand patch skill | "briefly"-class timers unverified | movement+attack slow | text only |
| Speed boost | Swiftness/Haste items+icons; "SPECIAL HITS BRIEFLY BOOST YOUR SPEED." | timed, unverified | movement speed | text only |
| Shield absorb | "Surround yourself with a shield that absorbs damage." (mana-shield icon/sound) | unverified | absorbs damage | text+asset only |
| Life steal | "SPECIAL HITS STEAL LIFE."; log fragment `": Life steal "` @0x54809C ← `FUN_1802CE100` site 0x2CEF0A | n/a (instant) | heal on hit | log-string site verified; mechanic pending |
| Attack-speed stacks | "YOUR ATTACK SPEED IS INCREASED WITH EACH HIT." | per-hit accumulation | attack speed up | text only |
| Stealth/Camouflage | "SPECIAL ATTACKS INCREASE STEALTH…"; camouflage icon; "Conceal yourself…" skills | stat label `"Stealth buildup speed"` exists (0x5395D4) | detection harder; dmg/crit/mp-regen bonuses | text + stat-label string only |
| Healing water | "SPECIAL HITS LEAVE HEALING WATER." | unknown | heal zone | text only |
| Aura container (server-synced statuses) | — | **≤8 concurrent per entity, each own remaining_ms** | per-type behaviour | **binary-verified layout** (§3) |

Additional stat-label strings near the §4 cluster (`ctx_out.txt`, 0x5395B7..0x5395EA): `"Movement speed"`, `"Retreat speed"`, `"Stealth buildup speed"`, `"Swimming speed"` — AI/character stat labels; suggest per-entity stat modifiers exist beside statuses.

## 7. Open threads / next steps (ranked, updated)

1. **Aura consumer/tick:** find code that decrements `remaining_ms` (float sub on `+0x924,+0x930,…,+0x97C`) and branches on `type`. Candidates: `FUN_1800AD9D0` (161 KB attack execution — the last unrefuted buff-site claim lives here), `FUN_180195A80` (50 KB character-state APPLY; prior decompile failed → retry DecompCreate w/ bigger timeout), remote-row copy region ~`0x1A64CA` (find its .pdata fn first). Scan strategy: capstone sweep for `ssubs/vsubss/comiss` with mem disp in `0x920..0x97C`, plus writer search for the record producer.
2. **Stun setter/ticker:** NO instruction in .text stores to or leas the absolute displacement `0x443B60` (scan of disp-cluster 0x443B50..0x443BA0, `%TEMP%\opencode\stun_scan.py` → `stun_refs.txt`, 209 hits, only 3 genuine reads of 0x443B60 — all `vucomiss` in `FUN_18018C0E0`; the rest are misaligned-decode noise e.g. bogus `adc byte ptr`). ⇒ the writer must address the field **slot-relative (`disp 0xB0`)** inside a per-actor loop, or bulk-copy the record. Strategy: capstone sweep for `vsubss/ssubss/addss/cmp/movss` with `disp32 == 0xB0` restricted to functions that also touch `0xD4` (life) or iterate actor slots; alternatively instrument the apply path `FUN_180195A80`.
3. **Creature-side statuses:** whether non-player entities store auras in their own 0x12210 structs or only receive the 0x980-record mirror; re-derive the BuffType byte field location fresh (all three old byte-field claims refuted/moved — §2).
4. ~~Tier tables~~ **DONE (§5.1).**
5. **Item-consume path:** how `0x184+6*n` effect rows (inventory §2) become aura entries (id→type mapping, strength→value, duration→remaining_ms). Entry point candidate: `action_use_item FUN_180292B60` consume path `FUN_18021C5C0` (from `creaturegen-spawn-api.md`).
6. **Damage-element mapping:** whether fire/water/ice damage types write aura `type` values (needs the hit-damage model re-found; old site refuted).
7. Minor: `"Poison damage bonus"` affix consumer; `Stealth buildup speed` stat field; star→tier mapping fn behind §5.

## 8. Local-player state machine FUN_18018C0E0 — stun gates + slot-field anchoring (VERIFIED)

Decompile `%TEMP%\opencode\dec_18c0e0.txt` (0x18C0E0..0x18EF66, 11910 B). All three genuine reads of the stun float in the whole binary (`vucomiss xmm0, dword ptr [rdi + 0x443b60]` at RVAs 0x18CFE5, 0x18D2A0, 0x18D48A — capstone, alignment-verified) are inside this function.

### 8.1 Field cluster (param_1 = game/world base; offsets = slot-0 fields per §0.1 refinement)

- `u16 @ +0x443B58` (= slot `+0xA8`): animation/state id. Observed values written/read: `0x00, 0x32, 0x33, 0x57, 0x58, 0x76, 0x78, 0x79, 0x9B, 0xA4` (mode enum extended; travel handler writes `0x75`/`0x76`).
- `f32 @ +0x443B5C` (= slot `+0xAC`): **second crowd-control/gate timer** — same `<= 0.0` gating semantics as stun (see 8.2 lines 774/850). Name UNCONFIRMED (candidates: dizzy/frozen/rooted/mount-cooldown).
- `f32 @ +0x443B60` (= slot `+0xB0`): **STUN countdown** (§4).
- `f32 @ +0x443B64/68/6C`: target−self float vector written on entering state `0x76` (`dec_18c0e0.txt:734-739`) — aim/lock vector.
- `f32 @ +0x443B70`: state timer, reset to 0 on every transition (`*(undefined4 *)(param_1 + 0x443b70) = 0;` appears at each state change).
- `f32 @ +0x443B84` (= slot `+0xD4`): **life** — `> 0.0` required to leave idle (§0.1 "+0xD4 life" match; travel handler's "dead" test).
- `uint @ +0x443B48` (= slot `+0x98`): flags — bits 0/1/2/4/0x10 read & written here (e.g. line 699 clears bit 5 conditionally: `= uVar14 | uVar32 & 0xffffffdf`).

### 8.2 Stun gating sites (verbatim quotes)

- Entering state `0x76` (target-lock/aim, gated by input byte `param_3[0x2f]`): `dec_18c0e0.txt:703: if ((param_3[0x2f] == '\x01') && (*(float *)(param_1 + 0x443b60) <= 0.0)) {`
- Idle → `0x9B` (spawn/stand-up class entry) requires alive + not stunned + second timer expired: `dec_18c0e0.txt:774-777:`
  ```
  if ((((0.0 < *(float *)(param_1 + 0x443b84)) && (*(float *)(param_1 + 0x443b60) <= 0.0))
      && (*(float *)(param_1 + 0x443b5c) <= 0.0)) && (*(short *)(param_1 + 0x443b58) == 0))
  {
    *(undefined2 *)(param_1 + 0x443b58) = 0x9b;
  ```
- State `0x78` cancellation: `dec_18c0e0.txt:848-850: if ((((*(short *)(param_1 + 0x443b58) != 0x78) || ... (0.0 < *(float *)(param_1 + 0x443b60))) || (0.0 < *(float *)(param_1 + 0x443b5c))) {` → stun>0 OR second-timer>0 kicks the entity out of state `0x78`.
- More `stun <= 0.0` action gates at lines 912-913, 985-986, 1039 (states `0x78`/`0xA4` families), including a flags check `(*(byte *)(param_1 + 0x443b48) & 2) == 0`.
- Candidate-scan loop at 709-727 iterates nearby actors (`+0x443AB0+lVar27` present byte, `+0x443AD0+lVar27` type `== 4`, id pairs `+0x443BC8/CC/D0/D2` vs scalars `+0x443AB4/B8/BC`, per-candidate life `+0x443B84+lVar27`, distance² vs `DAT_1804FE7C4`) before entering `0x76` — i.e. the stun check guards a **nearest-valid-target acquisition** step.

### 8.3 Interpretation

The local player's actionable states are gated by two independent countdown floats (stun `+0xB0`, unnamed `+0xAC`) and life `+0xD4`; transitions stamp a state id into `+0xA8` and zero the state timer `+0x443B70`. Because no absolute-disp store to `+0x443B60` exists anywhere in .text (§7.2), the countdown is almost certainly maintained by a generic per-actor tick using slot-relative addressing (`disp 0xB0`) — the same loop family that would expire aura `remaining_ms` fields. Finding that loop resolves both open threads 1 and 2 at once.

Artifacts this session (all under `%TEMP%\opencode\`, repo untouched): `states_sweep.py/.txt`, `clean_sweep.py`, `states_sweep_clean.txt`, `states_strings.py`, `states_strings.txt`, `dump_range.py`, `range_543d.txt`, `dump_affix.py`, `range_affix.txt`, `ctx_dump.py`, `ctx_out.txt`, `find_str_refs.py`, `string_refs.txt`, `fn_of_site.py`, `check_fns.py`, `tier_tables.py`, `stun_scan.py`, `stun_refs.txt`, `dec_12d090.txt`, `dec_1bbb30.txt`, `dec_2d3840.txt`, `dec_3284d0.txt`, `dec_161420.txt`, `dec_18c0e0.txt`, `dec_3360f0.txt`.