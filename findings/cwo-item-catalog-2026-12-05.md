# CWO 0.2.5 — FULL ITEM CATALOG extraction (final, checkpoint-complete)

Target pinned + hash-checked before every read this session: `game-lib/releases/c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. Companion baseline `game-lib/archive/<same-release>/cubeworld-baseline.dll` SHA256 `f86e660dbcc40dc04018556e08b23ef24a8ee72eabffd5677e3db500df3fc1d8`. Sections: `.text` rva 0x1000..0x4F3686, `.rdata` 0x4F4000..0x58524, `.data` 0x586000+, `.pdata` 0x73B000 (**stores plain RVAs, no image base added** — gotcha found this session). All addresses below are RVAs unless prefixed `game+`. Ghidra project `re\ghidra-proj\cwo025` only (not needed this session — capstone/p_efile sufficed).

Legend: **[V]** = binary-verified this session (quote given) · **[emu]** = emu source citation · **[prior]** = earlier finding · **[UNCONFIRMED]** = not binary-verified.

## 0. Verdict summary

1. **The complete client catalogue = 169 named kinds + 57 pet/bait selectors + 51 crafting-output kinds**, all extractable from the PE; the repo extractor `CWO/tools/extract_item_catalog025.py` was RUN in verify mode this session and passed every assert against both hash-pinned backends (§1). Row-for-row data lives in `CWO/WollayEmu.Game/ItemCatalog025.Data.cs` + `docs/025-native-items.csv` — now binary-certified, not guesses.
2. Every per-kind property the client itself reads was located and machine-code verified where numeric: **heal durations, elixir buff labels/strengths/duration, effect-id map, cube stat scalars, quality-tier names, craft costs, all 14 fixed recipes with ingredient counts, seed roll formulas** (§7–§11).
3. **Gear stat NUMBERS (damage/armor per item instance) do NOT exist client-side** — no per-kind stat table, no SCHADEN/ANGRIFF strings; the client computes/gates slots, classes, levels, tooltip text and cosmetic/model selection only. Combat math inputs arrive via server replication. Same verdict as inventory §8 for drops/chests (§8.6).
4. **No durability anywhere** (zero needle hits; 6-word row has no field) (§10). **No native stack cap** — status word carries counts; 99 is CUSTOM (§10).
5. **Kind-89 Extra-as-result-pointer: CONFIRMED at instruction level** incl. range guard (≤169) and self-reference guard (§12).
6. Prior-finding correction: `FUN_1800DFE30` is the **category classifier**, not a generic "mode query" (§3.1, §14).

## 1. Authoritative extractor — RUN + PASS [V]

`python CWO/tools/extract_item_catalog025.py` (default = verify-only, no writes) executed this session; output:

```
Both backends agree: 169 named kinds, 57 pet/bait selectors, 51 crafting result kinds.
```

Asserts passed inside: both SHA pins; `names(0)==('','')`; client's own bound `cmp ...,169` at 0x2E252E (§4); no valid pointers past table end 0x51A480+170·16; index 171 = talent labels not items; AVX2≡baseline; regenerated `ItemCatalog025.Data.cs` and `docs/025-native-items.csv` byte-identical to checked-in files. **Therefore every row cited below-by-row (names EN/DE, category, tab, slots, required class, recipe-output flag) is certified against THIS sha256.**

## 2. Kind→name table and per-kind metadata structures [V]

### 2.1 Name table — RVA 0x51A480 (baseline twin 0x4E7CF0)
170 entries × 16 B = `{qword en_ptr, qword de_ptr}`, UTF-8 NUL-terminated strings in .rdata. Full dump produced (`%TEMP%\opencode\cat_scan_tables.txt`). Spot quotes (kind → EN @rva | DE @rva):

```
  1: 'IRON SWORD' @0x542bd2 | 'EISENSCHWERT' @0x53ec1e
 89: 'FORMULA' @0x5431d4 | 'FORMEL' @0x540c67
 94: 'PET' @0x53f0aa | 'HAUSTIER' @0x53fdd2
169: 'FILAMENT BOOTS' @0x53f28d | 'FILAMENT-STIEFEL' @0x540f0b
```

Edge facts: entry 0 = both ptrs → 0x54A6BE (empty string); kinds 103..108 share ONE pair ('MAP' @0x5400f5 both languages); kind 92 'VASE' identical both languages; **indices 171..175 hold an ADJACENT TALENT/skill-name table, NOT items**: 171 CLIMBING/HANG GLIDING, 172 SWIMMING/SAILING, 173 PET TAMING/RIDING, 174 WEAPON CRAFTING/ARMOR CRAFTING, 175 JEWELRY CRAFTING/COOKING (@0x541812..0x541992 region) — these are the eight crafting/talent skill labels sitting right after the item table.

### 2.2 Category table — RVA 0x4FE234 (u32 per kind, kinds 1..151) + classifier overrides
Raw words dumped (`cat_scan_tables.txt`). Tail check kinds 137..151 = `(5,2,2,...,2,6,6,1)` → VOID CUBE Ingredient, dressed armour Armor, beach tools Tool(86..88 also 6), BONE GREATMACE Weapon — consistent with Data.cs throughout. Kinds 152..169 come ONLY from overrides (§3).

### 2.3 Other per-kind metadata tables (all [V], consumed by extractor + re-derived funcs)
| Structure | RVA | Content |
|---|---|---|
| Weapon-subtype jump table | **0x4FF168** (kinds 1..151) | kind→weapon subtype; ret-leaf ⇒ subtype=kind. Non-identity: 4→15,5→16,6→17,7→14(shield),12→17,13→7(bow),14→8(xbow),15→9(boomerang),16→21,17→22,109→4(dagger),110→6,111→5(fist),112→11(staff),113→12(wand),114/115→13(bracelets),151→17 |
| Armor slot-sub mapper | fn **0x1800DFDD0** (+ jump table 0x50039C, ext table **0x4FDA60** words `[4,2,5,6]`) | maps kinds to slot-sub; extended armour 158..169 indexed `(kind&3)^2` |
| Slot byte map | immediate `0x08030102020A0A` LSB-first | idx→slot `[10,10,2,2,1,3,8]`: sub2/3→chest2, sub4→shoulder1... wait ordering: idx0/1→10 none, idx2/3→2 chest, idx4→1 shoulder, idx5→3 hand, idx6→8 foot (verified against steel/mail/filament sets: 158 shoulder→words[0]=4→slot1 ✓, 159 chest→2 ✓, 160 gloves→5→3 ✓, 161 boots→6→8 ✓) |
| Equipment mapper | **FUN_18021D6D0** [prior §7 fully decompiled] | wire slots neck0 shoulder1 chest2 hand3 finger4/5 weapon6/7 foot8 pet/bait9 none10; pet/bait test `(kind & ~1)==0x5E` |
| Class/material gate | fn **0x2E3B30** + material fn **0xE0210** + class tables refs @0x2D50A0/0x2D50D4 | §5.3 |
| Material→cube table | **0x518D28** u32×11 (indexed mat−5) | `(41,40,39,42,39,39,39,39,25,23,24)`: cloth mats 13/14/15 → silk/linen/cotton cubes 25/23/24; default iron cube 39; ebx fallback `mov ebx,0x27`(39) at 0x2B8767 |
| Bag-tab bytes | **0x51CFC0** = `[0,1,2,0,0,0,0,6,6,1]` | cat1 Weapons→tab0, cat2 Armor→1, cat3 Jewelry→2, cat8 Pin→6 Maps, cat9 Map→6 Maps [V read] |
| Bag-tab jump table | **0x51D1CC** over kinds 30..130 | leaves al∈{3 Cooking,4 Alchemy,5 Ingredients,7 Pets,...}; formula leaf recurses (§4) |
| Pet species/bait dispatchers | fn **0x2B9770** (fallback PINEAPPLE/ANANAS), species-name ref @0x21A7AE, bait-sprite fn **0x3C02C0**; models scanned 17..194 → 57 valid | §6 |
| Appearance/model resolver | fn **0x1803BE8B0..0x3C0238** references kebab id `'iron-sword'` @0x538F50 (`lea @0x3beb9a` [V xref]) | per-item model-path resolution exists HERE; full kind→model table UNTRACED |

Sprite/path corpus [V census]: 996 `*.cub` runs in-image; item-relevant families present: bait foods (`sprites/jelly-*.cub`, `sprites/carrot.cub`, ... all 57), material cubes (`sprites/{iron,silver,gold,wood,gray}-cube.cub`), flasks (`sprites/{water,armor,attack,resistance}-flask.cub`), gear tier visuals (`sprites/{priest,light,gold,rivet?...}-chest.cub`, `gold-boot/glove/shoulder.cub`, `bone-greatmace.cub`, `wood-greatmace.cub`), tools (`sprites/boat.cub`, `sprites/glider.cub`, `bomb1.cub`, `pet-whistle.cub`), map pins (`sprites/{red,blue,yellow,star,sword,house}-map.cub`). Kebab-case lowercase ids in .rdata head: 1011 (supersedes seam-doc "only 43 item ids" claim — that count predates this census; composition mostly creature-parts + sprites + fixtures).

## 3. Category system — the classifier IS FUN_1800DFE30 [V, corrected label]

Disassembly @0xDFE30 (17 ins, no .pdata entry — thunk-style leaf):

```
000DFE30: mov ecx, dword ptr [rcx]        ; kind = desc[0]
000DFE32: lea edx, [rcx - 0x9e]           ; kind-158
000DFE38: mov eax, 2
000DFE3D: cmp edx, 0xc
000DFE40: jb 0xdfe76                      ; kinds 158..169 -> return 2 (Armor)
000DFE42: lea edx, [rcx - 0x83]           ; kind-131
000DFE48: cmp edx, 0x1b
000DFE4B: jae 0xdfe5e
000DFE4D: mov eax, 5
000DFE52: mov r8d, 0x7e0003f
000DFE58: bt r8d, edx
000DFE5C: jb 0xdfe76                      ; bit(k-131) of 0x7E0003F -> 5 (Ingredient)
000DFE5E: dec ecx
000DFE62: cmp ecx, 0x97
000DFE68: jae 0xdfe76                     ; kind>151 unmapped -> 0 (Other)
000DFE6C: lea rcx, [rip + 0x41e3c1]       ; ->data @0x4fe234
000DFE73: mov eax, dword ptr [rcx + rax*4]
000DFE76: ret
```

So `FUN_1800DFE30(desc*) → category 0..9` = Other/Weapon/Armor/Jewelry/Consumable/Ingredient/Tool/Currency/Pin/Map. Bitmask 0x7E0003F decodes to kinds 131..136 (spirit cubes) + 152..157 (soul cubes) → Ingredient; same mask reused by cube-tooltip code @0x2C562C (`mov edx,0x7e0003f; bt edx,ecx` [V]).

**Final category families (table + overrides, matches Data.cs exactly):** Weapon(21): 1–7,12–17,109–115,151 · Armor(40): 8–11,18,116–127,138–148,158–169 · Jewelry(4): 19–22 · Consumable(18): 68,69,71–78,79–85,130 · Ingredient(59): 23–42,44–67,128,129,131–137,152–157 · Tool(5): 86–88,149,150 · Currency(1): 43 · Pin(6): 97–102 · Map(6): 103–108 · Other(9): **70 GINSENG POTION (odd one out — raw table says 0)**, 89–96. Caller semantics re-read through this lens: use-dispatcher modes 4/6 = Consumable/Tool [prior §6.2]; equip-mapper modes 1/2/3 = Weapon/Armor/Jewelry [prior §7.1]; cost-builder tests cat∈{1,2,3} then falls to fixed-recipe path (§11).

Sibling fn **0x1800DFDD0** (immediately above, same shape) = slot-SUB mapper: kinds 158..169 via 0x4FDA60, kinds 8..0x94 via jump table 0x50039C returning subs {1,2,3,4,5,6} or 0 [V disasm @0xDFDD0..0xDFE2E].

## 4. Bag tabs — FUN_1802E24A0 (215 B, standalone .pdata func) FULL LOGIC [V]

```
002E24A5: mov edx, dword ptr [rcx]        ; kind
002E24A7: add edx, -0x57                  ; kind-87
002E24AA: cmp edx, 0x3f
002E24AF: mov al, 8                       ; Tools tab
002E24B1: movabs r8, 0xc000000000000003   ; bits {0,1,62,63} -> kinds 87,88,149,150
002E24BF: jae 0x2e24c7                    ; (else fallthrough)
002E24CA: call 0xdfe30                    ; category
002E24CF: dec eax
002E24D1: cmp eax, 9
002E24D6: mov ecx, 0x187                  ; cats {1,2,3,8,9}
002E24E2: lea rcx, [rip + 0x23aad7]       ; ->data @0x51cfc0 tab bytes
002E24E9: movzx eax, byte ptr [rax + rcx] ; per-category tab
002E24F5: add eax, -0x1e                  ; kinds 30..130 window
002E24FD: lea rdx, [rip + 0x23acc8]       ; ->data @0x51d1cc jump table
002E250B: jmp rax                         ; leaves: al=3 Cooking / 4 Alchemy / 7 Pets / 5 Ingredients
```

Formula leaf at 0x2E2525 (§12 gives the full quote): loads **Extra** (desc word 4), validates, substitutes it as the kind of a synthetic descriptor and RE-CALLS itself → "formulas inherit the result kind's tab". Fallbacks: Extra==89 or Extra−1 ≥ 169 → al=5 Ingredients (`cmp edx,0x59; sete r9b` + `lea eax,[rdx-1]; cmp eax,0xa9; setae r8b` [V]). Default outside all windows → 5.

## 5. Equip gating chain [V]

### 5.1 Slot routing
Callers of mapper 0x21D6D0 re-confirmed inside bag router FUN_1802E20C0 (`call 0x21d6d0 @0x2E2218`, plus `cmp edx,0xc7` = last-row 199 bound, `cmp ecx,0x5e` pet test, `call 0x2e3b30` class gate, `call 0x18bf70` use-dispatch [V call-graph dump]). Adjacent UI anchor: `'[RS] COMPARE'` hint string @0x5420E0 referenced by `lea @0x21D533` inside FUN_18021D390..0x21D647 — the compare-item UI lives immediately before the slot mapper module [V xref].

### 5.2 Subtype-based weapon placement (cost builder context, mirror of mapper mode 1) [V]
```
002B879E: call 0xdca90                    ; subtype
002B87AB: mov ecx, 0x11e6f
002B87B0: bt ecx, eax                     ; bulky set {6,7,8,9,11,12,14,15,18,19,22} in SUBSPACE
002B87B5: mov ecx, 8                      ; bulky -> 8 cubes
002B87C6: call 0x21d6d0                   ; else ask slot mapper
002B87CD: cmp al, 2
002B87CF: sete dl                         ; chest slot?
002B87D2: lea ecx, [rdx*4 + 4]            ; 4 cubes, or 8 for chest
```

### 5.3 Class/level gate FUN_1802E3B30 (134 B) full logic [V]
```
002E3B40: call 0xdfe30 / cmp eax,1|2|3    ; Weapon/Armor/Jewelry families only
002E3B67: cmp dword ptr [rsi + 8], ebp    ; desc Level > charLevel?
002E3B6C: xor edi, edi                    ; -> reject (level gate applies to ALL THREE cats)
002E3B73: cmp dword ptr [rsi], 0x8a       ; kind == 138 (LIGHT CHEST ARMOR)?
002E3B73+: je 0x2e3bab                    ; -> accept without class check (bypass confirmed)
002E3B98: call 0x2d5070                   ; class lookup (cats 1|2 ONLY - jewelry skips class)
002E3BA4: sete dil                        ; required-class == char-class match
```
Matches [emu ItemCatalog025.cs:100-101] "gates weapon/armour/jewellery by level; only weapon and armour also require their exact character class (kind 138 bypasses class only)" — instruction-for-instruction.

### 5.4 Kind extractor FUN_1800DCA90 [V]
```
000DCA90: mov eax, dword ptr [rcx]        ; kind
000DCA92: lea ecx, [rax - 1]
000DCA95: cmp ecx, 0x96                   ; kinds 1..151
000DCA9B: ja 0xdcab9                      ; else -> xor eax,eax (subtype 0)
000DCA9D: lea rdx, [rip + 0x4226c4]       ; ->data @0x4ff168 (SAME subtype table)
000DCAAB: jmp rcx                         ; scalar-leaf switch -> subtype immediates {0x11,0xd,9,7,0x10,0xe,4,6,0xb,0x15,...}
```

## 6. Pet (94) / Bait (95) kinds [V via extractor + prior]

- Slot: equipment index 9 via `(kind & ~1)==0x5E` [prior §7]; native slot vocabulary string ends `... foot pet.` @0x18054A668 [prior].
- Species selector domain: models 17..194 scanned by dispatcher fn 0x2B9770 → **exactly 57 valid** (extractor `bait()`, both backends agree); unknown model → fallback label **PINEAPPLE/ANANAS** (asserted in extractor: `assert self.localized(fallback) == ('PINEAPPLE','ANANAS')`). Full 57-row table (model, EN/DE species, EN/DE bait food, bait sprite path e.g. `sprites/jelly-green.cub`, `sprites/carrot.cub`) = `ItemCatalog025.Data.cs:185-244` — binary-certified §1.
- Word roles [emu ItemCatalog025.cs:123,133-135]: pet 94 → Detail = species MODEL, Seed = picks procedural proper NAME (never rank), Level = pet level; bait 95 → Seed = species model. Emu comment cites native status decode `status−2: 1 = stored, 11 = equipped in pet slot` @0x2DF924..0x2DF937 [prior 025-native-pet-slots].
- Naming strings seen near cube labels: 'Legendary' @0x536338 + 'Damage against prey' @0x536342 + 'Critical chance against prey' @0x536356 (pet-rarity/tooltip cluster; no direct lea found — accessed via table, UNTRACED). Vocabulary string `'BROKEN|GREY|IRON|RAVEN|STONE|THORN|WOLF}{HOLD|WATCH|WARD|KEEP}'` @0x535090 [V read] — pipe-delimited adjective/noun name-vocabulary (procedural naming candidate; consumer UNTRACED).

## 7. What each descriptor word drives, per family

Descriptor = 5×u32 {Kind, Seed, Level, Detail, Extra}; bag row = 6×u32 [status, kind, seed, level, detail, extra] stride 0x18, 200 rows [prior §1/§6 — row bank game+0x1029EE10, clear 0x12C0 B at actor+0x6E8 by 0x1801C060E].

| Family | Seed | Level | Detail | Extra |
|---|---|---|---|---|
| Gear (cats 1/2/3) | per-item random u32 → client-side roll terms (§9) [V sites] | item level; equip gate compares vs char level (§5.3) [V] | quality 0..24; gems 35..38 graded 5/10/15/20 by recipe (§11.2) [V]; food capped 4 [V §8.1] | unused for gear (comparator treats mismatch as wrong recipe [prior]) |
| Consumables/heals | unused in heal path (heal reads Detail only [V §8.1]) | — | heal/buff quality scaler min(q,4) [V] | — |
| Effects 79..85 | — | — | buff strength input: scale=(20+5·min(q,4))/400+1 [V §8.2] | effect-instance id on wire rows 0x184+13·i [emu]; NATIVE effect-id = kind−79+0x22 (§8.3) [V] |
| Formula 89 | — | — | — | **RESULT KIND pointer** (§12) [V] |
| Pet 94 | proper-name picker [emu] | pet level | species MODEL (§6) | — |
| Bait 95 | species MODEL (§6) [V] | — | — | — |
| Maps 103..108 | — | **centre X>>16** | — | **centre Y>>16** — [V] `00192474: mov eax,[rdi+0x10]` / `0019247C: mov eax,[rdi+8]` → cvtsi2sd → doubles at game+0x109027F0/F8 (rdi = &row.kind, so +8=word3=X, +0x10=word5=Y; resolves prior supersave-pins claim "(status,kind,seed,X,detail,Y)") |
| Status word (row word 0) | 0 empty / 1 stored / slot+2 worn (slots 0..8 → 2..10) / 11 pet-equipped / **stack count** otherwise [prior §1, emu StatusAt] | | | |

## 8. Client-side NUMERIC properties (all [V] this session)

### 8.1 Heal durations — constants block 0x4FE5B0 + dispatch
Constants: `0x4FE5B0: f32 6000.0 | 0x4FE5B4: -1250.0 | 0x4FE5B8: 15000.0 | 0x4FE5BC: 10000.0`. Dispatch inside tooltip/heal builder **FUN_1802C5480..0x2CC5A9** (contains the FULLY HEALS lea @0x2CC2D0 [V xref]):
```
002C7040: call 0xdfe30 / cmp eax, 4       ; category Consumable only
002C7073: mov eax, dword ptr [rdi]        ; kind
002C7075: cmp eax, 0x49 / jg 0x2c7439     ; kind > 73 branch
002C707E: cmp eax, 0x44 / je 0x2c79ad     ; 68 LIFE POTION
002C7087: cmp eax, 0x45 / jne 0x2c79a3    ; 69 CACTUS POTION -> 6000.0 ; else 10000.0
002C7439: cmp eax, 0x4a / je 0x2c7449     ; 74 MUSHROOM SPIT
002C743E: cmp eax, 0x82 / jne 0x2c79a3    ; 130 PUMPKIN MASH (same scaled path)
002C7449: mov eax, [rdi+0xc] / cmp eax,4 / cmovb ecx,eax   ; min(Detail,4)
002C745B: vmulss xmm0, xmm0, [rip ..]     ; * -1250.0 @0x4fe5b4
002C7463: vaddss xmm0, xmm0, [rip ..]     ; + 15000.0 @0x4fe5b8
002C79CF: vaddss xmm0, xmm0, [rip ..]     ; + 0.5 @0x4fb6e8 (rounding)
002C79D7: vcvttss2si rsi, xmm0            ; -> int ms
```
⇒ **68: 10000−1250·min(q,4) ms · 69: 6000 · 74/130: 15000−1250·min(q,4) · other consumables ≤73: 10000** — exact match to [emu ItemActions025.cs:104-109]. Tooltip format strings: `'FULLY HEALS YOU OVER'` @0x53FB2D (used) and `'FULLY HEALS YOU OVER '` @0x54823B (shop/UI cluster variant, 0 direct refs — likely format-template tail).

### 8.2 Elixir buffs 80..82 — labels, strength, duration, display percent
Inside same builder: kind gate `lea edx,[rax-0x50]; cmp edx,2` = kinds 80..82 only [V]. Inline tooltip labels written as movabs immediates [V]:
```
002C7025: movabs rax, 0x2b20524f4d5241   ; "ARMOR " (+edi=7 len)   -> kind 81 TOUGHNESS
002C70A4: movabs rax, 0x2b2045434e4154   ; "TANCE +."  } kind 82 SANITY -> "RESISTANCE +" (len 0xC)
002C70B5: movabs rax, 0x4e41545349534552 ; "RESISTAN"
002C70D4: movabs rax, 0x2b205245574f50   ; "POWER +."  } kind 80 POWER  -> "ATTACK POWER +" (len 0xE)
002C70E5: movabs rax, 0x50204b4341545441 ; "ATTACK P"
002C711E: lea r8, [rip + 0x2725cc]       ; "%d" @0x5396f1  <- display formatter
002C7112: lea r9d,[r14+r14*4]; add r9d,0x14; shr r9d,2    ; (20+5*min(q,4))/4 integer percent
```
Buff applier (huge fn **FUN_180387880..0x38F1A1**) effect-record construction [V]:
```
0038E243: mov dword ptr [rsp+0x78], 0x49127c00   ; duration constant = f32 600000.0 EXACTLY (10 min)
0038E251: cmp eax,4 / cmovb ecx,eax              ; min(detail,4)
0038E25C: lea eax, [rcx+rcx*4+0x14]              ; 20 + 5*q
0038E269: vdivss xmm0, [rip ..] ->data @0x4fe754 ; / 400.0
0038E271: vaddss xmm0, [rip ..] ->data @0x4fb290 ; + 1.0
0038E2AD..0038E2B8: call 0x3998a0                ; effect apply (record {id,+0x70, scale f32,+0x74, duration,+0x78})
```
⇒ strength = 1 + (20+5·min(q,4))/400 → +5%/+6%/+7%/+8%/+10% displayed at q=0..4; duration **600000** (= emu `BuffLifetime = 600000`, ItemActions025.cs:88) [V]. Kind 79 ELIXIR OF LIFE payload: scale f64 source @0x52A120 raw `9a99993f 007c1249` = low f32 **1.2** + duration 600000.0 [V] (= emu `79 => 1.2f`).

### 8.3 Effect-id map kinds 79..85 — COMPLETE [V]
Gate: category==4 then `add eax,-0x4f; cmp eax,6; ja` (kinds 79..85 only) → jump table **0x528F38**; each target writes the record id byte:
```
kind 79 @0x38a77a: mov byte ptr [rsp+0x70], 0x22      kind 83 @0x38e229: 0x26
kind 80 @0x38e23e: 0x23   kind 84 @0x38e281: 0x27
kind 81 @0x38e230: 0x24   kind 85 @0x38e2a0: 0x28
kind 82 @0x38e237: 0x25
```
⇒ native effect ids = **kind − 79 + 0x22** exactly (kind−79+0x22) as [emu CharacterSession025.Items.cs:139] assumed. Note 80 gets 0x23 via its own leaf; ordering is per-target, not arithmetic memory — but the arithmetic holds.

### 8.4 Cube quality tiers + stat scalars (block @0x2C561A, inside tooltip builder) [V]
Gate: kinds 131..157 via same mask 0x7E0003F. Soul cubes (kind−152 < 6): scalars **(50.0 @0x4FE6A4, 200.0 @0x4FE78C, 230.0 @0x512E34)** intrinsic, label **"LEGENDARY" @0x53E6ED** unconditional. Spirit cubes (131..136): tier = Detail/10 − 1 (magic-div 0xCCCCCCCCD >>0x22), clamped 0..3 else label "NORMAL" @0x5410AF; tier float tables:
```
0x51B7E0: (70.0, 80.0, 155.0, 230.0)
0x51B7F0: (250.0, 135.0, 65.0, 200.0)
0x51B800: (50.0, 250.0, 245.0, 50.0)      ; three scalars -> [rbp+0x150/0x154/0x158]
```
Quality-name pointer table **0x51B7C0** = {'MAGIC'@0x5430AD, 'RARE'@0x5420DB, 'EPIC'@0x5430A0, 'LEGENDARY'@0x53E6ED} selected by same tier index (second use-site pair lea @0x2C5B38/@0x2C5C88 [V xrefs]). Semantics of the three cube scalars UNTRACED (values reported, not interpreted). Case-'Epic'/'Magic' variants @0x539708/0x53970d sit among config-ish strings — separate consumer, untraced.

### 8.5 Gear-property computation fn FUN_1800DFE80..0xE0204 (9 KB) — partial [V sites]
After category switch (cats 1..7 handled; `add eax,-4; cmp eax,-3`): jewelry kinds 19..22 load per-family floats `0x4FE490: (1.0, 1.0, 1.5, 1.5)` [V] (ring/amulet multiplier candidates — semantics UNCONFIRMED); material fn 0xE0210 result ==6 doubles a term [V]; reads seed/level/detail words then subtype-switch `(sub−6) in 0..0x10`. Contains seed-roll site §9.1. Full semantic trace NOT done (9 KB fn) — flagged.

### 8.6 Server-side-only properties (explicit per kind, per task)
- **Gear damage/armor/resistance NUMBERS per item instance: SERVER-SIDE.** No per-kind numeric stat table exists in .rdata (targeted sweeps: name/category/tab/subtype/slot/class/cost/quality/heal/buff tables all accounted for; no SCHADEN/ANGRIFF/ATTACK POWER/DAMAGE-label strings for items — the 12 'damage' string hits are skill/pet/journal texts, quoted contexts available in `cat_scan_strings.txt`). Client contributes: slot legality, class/level gates, quality-scaled BUFF/heal values above, cosmetics, roll seeds.
- Mob drops, chest contents, award decisions: server-authoritative [prior inventory §8 verdict, unchanged].
- Shop prices: client holds only FORMAT templates (`' ITEMS FOR '`, `' ITEM FOR '`, `'SHIFT + M1 SELL FOR '`, `' VON '` cluster @0x54820F..0x548257 [V string read]); numeric prices = server values interpolated [UNCONFIRMED beyond template presence].

## 9. Seed-driven rolls — two verified formula sites [V]

### 9.1 Max-roll term @0x0DFF8C..0x0DFFB3 (inside FUN_1800DFE80; the exact range cited by [emu ItemCatalog025.cs:44-46])
```
000DFF8C: mov eax, dword ptr [rsi + 4]    ; SEED word
000DFF8F: mov ecx, 0x86186187             ; magic mod-25
...(mod 25)...
000DFFAF: vcvtsi2ss xmm0, xmm1, eax       ; float(seed % 25)
000DFFB3: vdivss xmm7, xmm0, dword ptr [rip + 0x41b385]  ; / 20.0 @0x4fb340
```
Preceded by slot-sub select: `call 0xdfdd0; and eax,~1; cmp eax,2; sete cl` → base float pair **0x4FEEE8 = (−3.1415927, −7.0999999)** [V raw read; semantics UNCONFIRMED]. ⇒ seed contributes `(seed%25)/20 ∈ [0,1.2)` normalized term. Downstream consumer inside the 9 KB fn UNTRACED.

### 9.2 Affix-hash term @0x1FC29E..0x1FC2E9 (the second cited range)
```
001FC29E: add ebp, 0x353dce               ; salted seed increment
001FC2A9: xor eax, 0x3d                   ; avalanche mixing
001FC2B8: imul eax, ecx, 0x27d4eb2d
001FC2CA: imul rax, rax, 0xa7c5ac5
001FC2DD: vcvtsi2ss xmm1, xmm1, ecx
001FC2E1: vmulss xmm1, xmm1, [rip ..] ->data @0x4feff4   ; * 9.5e-06
001FC2E9: vaddss xmm1, xmm1, [rip ..] ->data @0x4feff8   ; + 0.025
```
⇒ hashed-seed bonus term ≈ 0.025 + hash·9.5e-6 (range depends on hash span; if 0..2631 → +2.5%..+5%). Constant preload 16.0 @0x4FE7C4 nearby. Exact stat affected UNCONFIRMED. **Conclusion: Seed demonstrably feeds client-computed float rolls at both previously-cited sites — it is not cosmetic-only.** Appearance/model side: resolver fn 0x1803BE8B0 exists (§2.3) but kind+seed→model mapping UNTRACED.

## 10. Stacking & durability verdicts

- **Stacking:** status word doubles as count for non-wearables [prior §1]; use path sums status over EXACT 5-word matches across all 200 rows (`FUN_18018BF70` [prior §6.2]); failure feedback choice is message-based, NOT cap-based [V]:
```
002E8AA2: cmp edi, 1
002E8AA5: setne al
002E8AA8: lea rcx, [rip + 0x257f8c]       ; "STACK FULL" @0x540a3b
002E8AAF: lea rdx, [rip + 0x257f6a]       ; "INVENTORY FULL" @0x540a20
002E8AB6: cmove rdx, rcx
```
No native maximum-stack constant located anywhere (targeted scans negative). **99 = CUSTOM policy** [emu SuperStack comment honest]. Stack limits enforced server-side.
- **Durability: NONE.** Needles DURAB/HALTBAR/repair(reparable sense)/wear/condition(item): zero item-system hits [V sweep]; only false positives ('repareHeader' PNG-chunk names, 'reparation for capture.', statue strings). The 6-word row carries no durability field. Gear never degrades client-side.

## 11. Recipes

### 11.1 Fixed recipes — EXACTLY 14, every ingredient+count binary-verified [V]
Validator/builder = **FUN_1802B8720** (starts `push r15...`, category-tests via 0xDFE30, gear branch §5.2, then fixed-recipe jump table **0x519450** over kinds 23..130). Table yields 15 unique leaves; 108−14 kinds → shared reject leaf 0x2B8C3A. The 14 dedicated leaves match emu dictionary keys {23,24,25,30,39,40,41,42,68,74,80,81,82,130} EXACTLY. Cost rows are 6-word `{kind, seed=0, level=1, detail=0, extra=0, count}` blobs (template ymm 0x519300=`(0,0,1,0,0,1,0,0)` etc.; single-ingredient leaves write xmm row + `movabs rax,0x100000000` completing words 4/5):

| Out | Leaf | Ingredient blob(s) | Decoded cost | emu match |
|---|---|---|---|---|
| 23 LINEN CUBE | 0x2B88AD | 0x5180B8 `(26,0,1,0,0,1,…)` | PLANT FIBER 26 ×1 | ✓ |
| 24 COTTON CUBE | 0x2B8B01 | 0x5180E8 `(28,0,1,0,…)` | COTTON CAPSULE 28 ×1 | ✓ |
| 25 SILK CUBE | 0x2B8AC4 | 0x5180D0 `(27,0,1,0,…)` | COBWEB 27 ×1 | ✓ |
| 30 WATER FLASK | 0x2B8A87 | 0x517EC0 `(29,0,1,0,…)` | FLASK 29 ×1 | ✓ |
| 39 IRON CUBE | 0x2B898F | 0x518058 `(31,0,1,0,…)` | IRON NUGGET 31 ×1 | ✓ |
| 40 SILVER CUBE | 0x2B8A05 | 0x518070 `(33,0,1,0,…)` | SILVER NUGGET 33 ×1 | ✓ |
| 41 GOLD CUBE | 0x2B8B3B | 0x518088 `(32,0,1,0,…)` | GOLD NUGGET 32 ×1 | ✓ |
| 42 WOOD CUBE | 0x2B8B75 | 0x5180A0 `(34,0,1,0,…)` | WOOD LOG 34 ×1 | ✓ |
| 68 LIFE POTION | 0x2B8BFA | 0x517ED8/0x517EE8 (rows 30 & 48; count word `[rsi+0x60]=2`) | WATER FLASK 30 ×1 + HEARTFLOWER 48 ×1 | ✓ |
| 74 MUSHROOM SPIT | 0x2B8BBA | 0x517FE0 `(44,0,1,0,0,3, 128,0…)` | MUSHROOM 44 ×**3** + SALT 128 ×1 | ✓ |
| 80 ELIXIR POWER | 0x2B8953 | 0x517F08 `(44,…,0,5, 60,0…)` +0x517F28 (…,2, 30,…) | MUSHROOM 44 ×**5** + DRAGON ROOT 60 ×**2** + WATER FLASK 30 ×1 | ✓ |
| 81 ELIXIR TOUGHNESS | 0x2B8A42 | 0x517F50 `(44,…,5, 61,0…)` +0x517F70 | MUSHROOM ×5 + DEWDROP 61 ×2 + WATER FLASK ×1 | ✓ |
| 82 ELIXIR SANITY | 0x2B89CC | 0x517F98 `(58,…,5, 52,0…)` +0x517FB8 | SHIMMER MUSHROOM 58 ×5 + MANA ORCHID 52 ×2 + WATER FLASK ×1 | ✓ |
| 130 PUMPKIN MASH | 0x2B8917 | 0x518010 `(45,…,1, 128,0…)` +0x518030 (…,129 BOWL…) | PUMPKIN 45 ×1 + SALT 128 ×1 + BOWL 129 ×1 | ✓ |

(Count field = word 5 after extra=0 — visible as `(0,N)` pairs inside blobs; multi-row leaves carry row-count qwords `[rsi+0x60]`=2/3.)

### 11.2 Gear recipes (native generated offers) [prior 025-formula-study + V cost sites this session]
Producer FUN_18018CFE0 (RTTI-anchored: lambda_7 of `refresh_crafting_formulas@game@plasma` type_info @0x593E00/0x593E90 [V string read]) builds six 64-entry lists; union = **51 output kinds: 1–11,13–15,19–25,30,39–42,68,74,80–82,109–127,130**. Costs [V §5.2]: **4 cubes, 8 for bulky (subtype-mask) or chest-slot items**; gems by grade tier via jump table 0x519600 → leaves `(ebp,count; r14d,gemkind)`: tier0 `5, 0x23 EMERALD`, tier1 `10, 0x24 SAPPHIRE`, tier2 `15, 0x25 RUBY`, tier3/default `20 (0x14), 0x26 DIAMOND` — i.e. gem requirement = **one gem of matching element at quantity 5/10/15/20 keyed by (Detail/10−1)** [V]. Comparator FUN_1802B3D40..0x2B4597 contains the gem-quality-exclusion matcher @0x2B40BF..0x2B417A [prior; fn bounds V this session]. Food quality ladders: threshold vectors **0x5122E0 (5,3,8,12) / 0x5122F0 (9,6,13,16) / 0x512300 (14,10,17,19) / 0x512310 (5,3,7,9)** + scalar tails (15, 18, 20, 11…) counted with vpmaxud/popcnt against the card's alchemy/cooking rank words ([rcx+0x48], [rcx+0x88]); offer rows written as 5-word descriptors with kind literals **0x44(68), 0x4A(74), 0x50(80), 0x51(81), 0x52(82), 0x82(130)** and computed quality at word 3 [V disasm 0x1CEB37..0x1CEDAD] — reproduces emu thresholds `68=>[1,2,4,7,11] 74=>[1,2,4,6,8] 80=>[3,5,8,12,15] 81=>[6,9,13,16,18] 82=>[10,14,17,19,20] 130=>[3,5,7,9,10]` ([emu ItemActions025.cs:129-134]) as vector+scalar splits. Rank 6 ⇒ qualities 4/5 pattern and rank-25 ladder [prior].

### 11.3 Formula (scroll) mechanics
Owned kind-89 item targets its result through Extra and consumes via ordinary bag action 1; **no persistent learned-bit, no server ack, no recipe-list input exists natively** [prior 025-formula-study learning-boundary verdict — stands]. Study = CUSTOM bookmark. Tab inheritance + guards proven §4/§12.

## 12. Kind-89 Extra-as-pointer — CONFIRMED, verbatim [V]

In FUN_1802E24A0 (bag-tab fn), formula leaf:
```
002E2525: mov rcx, rsi
002E2528: mov edx, dword ptr [rsi + 0x10]   ; Extra = descriptor word 4
002E252B: lea eax, [rdx - 1]
002E252E: cmp eax, 0xa9                     ; (Extra-1) unsigned <= 169 ?
002E2533: setae r8b                         ; out-of-range flag
002E2537: cmp edx, 0x59
002E253A: sete r9b                          ; Extra == 89 (self-reference) flag
002E253E: mov al, 5                         ; default tab = Ingredients
002E2540: or r9b, r8b
002E2543: jne 0x2e24c1                      ; invalid/self -> Ingredients
002E2549: vmovups xmm0, xmmword ptr [rcx]   ; copy desc words 0..3
002E2553: mov eax, dword ptr [rcx + 0x10]
002E255A: mov dword ptr [rsp + 0x20], edx   ; synthetic desc KIND := Extra
002E2563: call 0x2e24a0                     ; recurse -> result kind's tab
```
The claim "Extra is a pointer to the result kind" is literally implemented as kind-substitution + re-dispatch. Name formatting "FORMULA: X"/"FORMEL: X" and pet/bait label composition remain emu-side mirrors ([emu ItemCatalog025.cs:116-128]); native label assembler not separately isolated (UNCONFIRMED beyond tab path).

## 13. Native symbol anchors (RTTI/type_info strings, .data 0x59xxxx) [V reads]

Class/vtable names: `inventory_widget@plasma` @0x595360, `crafting_widget` @0x595330, `vendor_widget` @0x5952D0, `quick_item_widget` @0x595190, `character_slot_widget` @0x595840, `inventory_sale_footer` @0x595BD0, `info_widget`, `world_map_navigation_widget`, `mini_bar_widget`, `skill_widget`, `journal_widget`, etc. Method lambdas (std::_Func_impl type_info): **`action_use_item@game@plasma@@QEAAXI_N@Z`** (uint, bool) @0x595C10/0x595C80 · **`action_place_item@...QEAAXIUitem@...`** (unsigned item) @0x594EE0 · **`refresh_crafting_formulas@...IEAAXAEBUcreature_snapshot@...bool`** @0x593E00 · `request_open_crafting` @0x593D40 · `load_sprite@sprite_manager@plasma ...(item const&, string ...)` @0x599B80 (sprite loading takes an ITEM — appearance pipeline entry) · `world_map::draw(... replicated::inventory const& ...)` @0x59A170 (map render consumes inventory directly). These are stable signature anchors for hooks (seam-plan Tier 2 items now RTTI-named).

## 14. Corrections to prior findings

1. **"Mode query" → category classifier.** [prior inventory §6.2/§7] called FUN_1800DFE30 a shared input-context mode query; §3.1 proves it returns the native CATEGORY (0..9) from desc[0]. Prior mode numbers 1/2/3/4/6 were category values Weapon/Armor/Jewelry/Consumable/Tool. Extractor source already used this reading ("Functions 0x0DFE30 / 0x0C78A0").
2. **Map XY indexing clarified.** [prior supersave-personal-pins "reads item offsets +0x10/+8"] — resolved: rdi points at the row's KIND word, so +8 = descriptor word 3 (X, travels in the Level slot) and +0x10 = word 5 (Y, travels in the Extra slot) [V §7]. No contradiction, just the base pointer made explicit.
3. Seam-doc claim "only 43 kebab-case item ids" superseded by census (1011 kebab ids overall; item-model ids live inside the sprite/path corpus) — composition mostly creatures/fixtures/sprites; true item-id subset still small (§2.3).

## 15. Artifacts, reproduction, UNVERIFIED list

Scratch (read-only repo untouched; scripts + outputs under `%TEMP%\opencode\`): `cat_scan.py` → `cat_scan_tables.txt` (sections, full 176-entry name-table dump, category raw+family lists, subtype map, armor-ext, heal constants), `cat_scan_disasm.txt`, `cat_scan_strings.txt` (needle hunt incl. negative results); `cat_scan2.py` → `cat_scan2_pdata.txt` (func bounds: tabfn 0x2E24A0..0x2E2577, effect host 0x387880..0x38F1A1, comparator 0x2B3D40..0x2B4597, tooltip builder 0x2C5480..0x2CC5A9, gearprop 0xDFE80..0xE0204), `cat_scan2_funcs.txt` (full dumps), `cat_scan2_blobs.txt`, `cat_scan2_names.txt`, `cat_scan2_cub.txt`; `cat_scan3.py` → recipe-leaf/effect/heal/elixir/DCA90/roll-term disasm + xref + string contexts + RTTI filter; `cat_scan4.py` → ingredient blobs, effect table, floats, durability needles, final xrefs. NOTE: run scratch python with `python -P` from `%TEMP%\opencode` — the stray `dis.py` there shadows stdlib `dis` via capstone→inspect imports (bit scan4 once; `-P` fixes). Repo tool `CWO/tools/extract_item_catalog025.py` ran DEFAULT (verify) mode — wrote nothing.

**UNCONFIRMED / follow-ups:** (a) FUN_1800DFE80 9-KB gear-property fn — jewelry floats (1.0/1.5), material==6 doubling, downstream of seed roll §9.1 untraced; (b) affix term §9.2 target stat; (c) cube scalars (50/200/230; tier tables) semantics; (d) kind+seed→model/appearance mapping inside 0x1803BE8B0; (e) native label/name FORMATTER (colon-compose "FORMULA: X", pet names) not isolated; (f) 'Legendary'/prey-string cluster consumer; (g) shop price numerics (templates only proven); (h) whether actor+0x6E8 and game+0x1029EE10 are the same bank (carried); (i) exhaustive-negative caveat: absence claims (stat tables, durability, stack caps) rest on targeted sweeps + string hunts, not a 5-MB exhaustive proof.