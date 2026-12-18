# cwo-mount-pet-tame — MOUNT + PET systems end-to-end, 0.2.5 client (2026-12-05) FINAL

**Binary pin:** `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (hash re-verified this session), image base `0x180000000`. Section map re-verified via pefile: `.text` VA=0x1000 FO=0x400; `.rdata` VA=0x4F4000 FO=0x4F2C00; `.data` VA=0x586000 FO=0x584A00. **Offset trap hit and fixed this session:** `.rdata` RVAs must NOT be converted with `.text` math (file off = RVA − 0x1400, not − 0xC00); several intermediate reads of table `0x519610` were garbage until the per-section mapping was used. All addresses below are RVAs unless prefixed `0x18……` (image VAs).

**Method:** offline only — pefile + capstone byte decodes from this exact PE, `.pdata` cross-checks, string sweeps, plus cited prior verified findings. Ghidra headless runs on `re\ghidra-proj\cwo025` for `0x2B976F`, `0x38F810`, `0x390490` all returned "created function … FAILED / no function" (known under-analysis of this project; per AGENTS.md `DecompCreate.java` sometimes needs `-analysisTimeoutPerFile`; not retried — read-only constraint honored, no files written under `re\`). Everything below marked **verified** was re-decoded from bytes this session; **UNCONFIRMED** = inference or carry-forward without fresh byte proof.

---

## 1. Mount predicate `0x2002D0` — exact test and definitive admitted set

### 1.1 What it tests (bytes re-dumped this session)

```
0x2002D0: 83 C1 EF             add ecx, -17          ; slot = model − 17
0x2002D3: 81 F9 B1 00 00 00    cmp ecx, 0B1h         ; slot > 177 ?
0x2002D9: 77 13                ja  0x2002EE          ; out of range -> FALSE
0x2002DB: B0 01                mov al, 1             ; tentatively TRUE
0x2002DD: 48 8D 15 FC 4E 31 00 lea rdx, [rip+0x314EFC]  ; -> table 0x5151E0
0x2002E4: 48 63 0C 8A          movsxd rcx, [rdx+rcx*4]
0x2002E8: 48 01 D1             add rcx, rdx          ; target = tablebase + entry
0x2002EB: FF E1                jmp rcx
0x2002ED: C3                   ret                   ; TRUE landing (al=1 preserved)
0x2002EE: 31 C0 C3             xor eax,eax; ret      ; FALSE
```

Pure range-gated rel-dword jump table; **no flag byte, no per-model bitmap** — admission is decided solely by which of the two thunk addresses the table slot names. Argument in `ecx` = full model id; models `<17` or `>194` can never pass (range gate), and every in-range slot resolves to exactly one of the two thunks.

### 1.2 Table `0x5151E0` fully walked (fresh, corrected section math)

Slots 0..177 (= models 17..194): **exactly two distinct targets exist** — `0x2002ED` (TRUE, 49 slots) and `0x2002EE` (FALSE, 129 slots). The prior creature-types note about "25 special targets in slots 178–202" concerns entries **outside** the reachable window; through this function nothing else is reachable (the `ja` caps the index at 177). Verified: `distinct targets: 2` over the whole 178-entry walk.

### 1.3 Definitive admitted set — 49 models (decoded fresh; identical to prior list)

`17,18,19,20, 40,41, 43,44, 46,47,48,49,50,51,52,53,54,55,56,57, 75,76,77,78,79, 81,82, 99,100,101,102,103,104,105, 139, 144,145, 147, 154, 164,165, 169,170,171,172, 185, 192,193,194`

**CORRECTION to the creature-types front (§ eligible set names):** that file mixed hex-id labels onto decimal slots in three places. Names below are the verified name table `0x5157E8` (session-1 decode, 18/18 anchors) converted correctly (decimal = hex+0x…):

| decimal | hex | name | prior (wrong) label |
|---|---|---|---|
| 75–79 | 0x4B–0x4F | **PLAIN RUNNER, LEAF RUNNER, SNOW RUNNER, DESERT RUNNER, PEACOCK** | "COBWEB SCRUB, FIRE SCRUB, GINSENG, CACTUS, THORN TREE" — those are decimals 114–121 (0x72–0x76…0x79), which are **NOT** eligible |
| 81, 82 | 0x51, 0x52 | **DUCKBILL, CROCODILE** | "SEAHORSE, MERMAID" — those are decimals 129/130 (0x81/0x82 hex), **NOT** eligible |
| 147 | 0x93 | **SKELETON HORSE** | "WARTHOG" — warthog is decimal **151** (0x97), which is **NOT** eligible |

The rest of the prior names check out: 17–20 slimes (0x11–0x14); 40/41 COLLIE/SHEPHERD DOG (0x28/0x29); 43/44 ALPACA/BROWN ALPACA (0x2B/0x2C); 46–57 TURTLE, TERRIER, SCOTTISH TERRIER, WOLF, PANTHER, CAT, BROWN CAT, WHITE CAT, PIG, SHEEP, BUNNY, PORCUPINE (0x2E–0x39); 99–105 PONY, CAMEL, COW, BARK BEETLE, FIRE BEETLE, SNOUT BEETLE, LEMON BEETLE (0x63–0x69); 139 ZEBRA (0x8B); 144/145 LION/LIONESS (0x90/0x91); 154 SKELETON DOG (0x9A); 164/165 BABY ELEPHANT/BABY MAMMOTH (0xA4/A5); 169–172 FLAMINGO, TOUCAN, SILVER LION, BLUE TURTLE (0xA9–0xAC); 185 TREANT (0xB9); 192–194 CATERPILLAR, EARTH CATERPILLAR, SNAIL (0xC0–0xC2).

**Consequence:** the "semantic caveat / anomalous members" worry from the creature-types front nearly dissolves. With corrected names the set is essentially "realistic rideable/companion animals + a few genuine oddities" (SKELETON DOG 154, TREANT 185, CATERPILLARS/SNAIL 192–194 remain odd but are real members). The plant/deposit/race exclusions stated earlier hold even more strongly: no ores, no races, no zombies, no ANGEL.

### 1.4 All nine E8 callers (fresh full-.text scan; same list as prior) with this-session context decodes

| caller | verified context (capstone window) | semantics |
|---|---|---|
| `0x18CD44` | inside mount/ride/update fn: after present+type-4+owner+life+water+rank≥10 gates, `mov ecx,[rdi+rbx+0x443ad4]; call 0x2002D0; test al,al; je next-cell` | **mount eligibility** (fully decoded §2) |
| `0x15C493` | loop over a 32-entry table (`cmp rax,0x20`), model from `[rdi+4]`, then 3-D distance vs `[rsi+0x443af0..]` (player pos) | pet-HUD "find my type-4 actor" scan companion (springboard `0x15BDF8`,`0x15C368..0x15C40B`); predicate filters candidates by rideable model |
| `0x3788A6` | `call 0x378C10` (single-caller actor-fetch helper) → `mov ecx,[rax+0x24]; call pred` → on true: model-based lookup `call 0x1800DD500(edx=model)`, uses `[r14+0x88]` float | AI-region actor resolution + model-keyed lookup (anim/appearance family); intended role **UNCONFIRMED** |
| `0x37A693` | candidate-scan: match identity word `[r14+rax+0xe]`, require candidate skill `[+0xa8]==0x76` (riding) and life>0, then `mov ecx,[rbx+0x24]; call pred` | "is my current target/vehicle a rideable mount?" filter in mode-handler scanning |
| `0x37ABD3` | same shape; on failure path `mov word ptr [rbx+0xa8],0; mov qword ptr [rbx+0x58],0; mov qword ptr [rbx+0x74],0` when `[rbx+0xd4]` (life) == 0 | **client cleanup: dead mount → clear skill+steer** (see §2.4) |
| `0x380BD8` | `cmp bl,4` (type 4) → pred on `[r14+0x24]` → `[r14+0xb0]<=0` check → reads owner quartet `[r14+0x118..0x122]` into `lea rdi,[r12+0x260]` loop | pet-type handling inside AI dispatch (owner-quartet copy); exact verb **UNCONFIRMED** |
| `0x381642` | `test al,4` (in-water flag) → pred → life check; failure path clears `[r13+0xa8]=0, [+0xc0]=0, [+0x10c]=0, [+0x114]=0` | same dead/invalid-vehicle cleanup family as 0x37ABD3 |
| `0x497670` | window decode failed (misaligned); no context recovered | **UNCONFIRMED** |
| `0x497BD2` | compare loop `[rdi+0x3742]`, life `[rsi+r12+0x7cc]>0`, model `[rsi+r12+0x71c]`, pred, then `jmp 0x180497C18` with `lea rax,[r12+0xe30]` | large-function selection loop using rideable-model as a candidate filter; semantics **UNCONFIRMED** |

Pattern across all nine: the predicate is the universal "rideable/companion-class model" filter — mount UI path, pet HUD, and five AI-region scans. Nothing suggests it means anything narrower than the 49-model class.

---

## 2. Riding flow (skill `0x76` local; skill-sheet slot 5 "Riding")

All from the mount/ride/update function containing `0x18CC68..0x18CF98` (frame-called; player/world object in `rdi`, actor-array base at `+0x443AB0`, cell stride `0x12210`, 33 slots per AI-policy finding; here the local scan bound differs slightly — cells visited while `ebx < 0x256410`).

### 2.1 Local player state block (field map, byte-verified)

| offset | meaning (evidence) |
|---|---|
| `+0x443B48` | flags; bit 4 = in-water (tested `0x18CD27: test byte ptr [rdi+0x443b48],4`) |
| `+0x443B58` | current **skill u16**: `0x76`=ride, `0x9B`=call-pet, `0x80` seen elsewhere (`FUN_1801897e0.condensed.c:250`) |
| `+0x443B5C`, `+0x443B60` | skill-progress floats (gates: must be ≤0 to start whistle skill; `0x18CF24..0x18CF42`) |
| `+0x443BBC` (qword) / `+0x443BC4` (dword) | **target identity** (the mount's own actor id pair) |
| `+0x443B64/68/6C` | mount-relative offset floats (set at mount time from candidate pos × scale) |
| `+0x443B70` | counter, cleared on mount/dismount |
| `+0x443B84` | life float (>0 required everywhere) |
| `+0x4442D8` | **Pet Taming rank** (u32; compared `>= 0xA` at `0x18CD30`) |
| `+0x443AB4..BC4` | player's own four-part id (u32,u32,u16,u16) |

### 2.2 Mount (client-initiated, fully decoded)

Scan each present actor cell; ALL of:
```
0x18CCC4  cmp byte ptr [rdi+rbx+0x443ab0], 1     ; present
0x18CCCE  cmp byte ptr [rdi+rbx+0x443ad0], 4     ; wire type == 4 (owned pet)
0x18CCD8..0x18CD16                                 ; owner quartet == player's own (4 compares)
0x18CD18..0x18CD25  life [+0x443b84-of-candidate] > 0
0x18CD27  test byte ptr [rdi+0x443b48], 4        ; PLAYER not in water
0x18CD30  cmp dword ptr [rdi+0x4442d8], 0xa      ; Pet Taming rank >= 10
0x18CD44  call 0x2002D0                          ; rideable-model predicate (§1)
0x18CD51..0x18CDB6  squared distance <= radius const [xmm9] (float at rip const; prior finding: squared radius 16 @0x4FE7C4, i.e. 4 world units)
```
On success:
```
0x18CDC0  mov word ptr [rdi+0x443b58], 0x76      ; SKILL := 0x76 RIDE
0x18CDC9  mov dword ptr [rdi+0x443b70], 0
0x18CDD3..0x18CDEA  target qword/dword := candidate's own id
0x18CDF1..0x18CE45  offset floats := (candidatePos − playerPos)*scale -> +0x443b64/68/6C ; +0x443b5c := 0
```
Movement while riding is then client-smoothed toward those offsets (lerp code at `0x18CB91..0x18CC0D` region and `0x18D001..0x18D0C0` with speed-normalization `vsqrtss/vdivss`); **whether the server accepts/echoes rider position is not proven here** — the wire mirror of skill is C2S `0x1F` low u16 / own S2C `0x2B` low u16 (springboard `025-native-pet-slots.md:13`).

### 2.3 Whistle / Call-Pet fallback (same function, after scan finds nothing)

```
0x18CEAF  mov word ptr [rdi+rax+0x108fb7b8], 0x88   ; queue sound event 0x88 (ring buffer @0x108FB7B8, index 0x109027b8, cap 0x1ff)
0x18CF44  cmp word ptr [rdi+0x443b58], 0            ; guards: alive (+0x443b84>0), progress timers <=0, no active skill
0x18CF4E  mov word ptr [rdi+0x443b58], 0x9b         ; SKILL := 0x9B (call-pet animation)
0x18CF88  mov byte ptr [rdi+0x102952a0], 0xf        ; C2S verb field := 15
0x18CF8F  inc dword ptr [rdi+0x10295358]            ; command serial ++
```
Sound `0x88` = `sounds/tamers-whistle.wav` (springboard `0x1565AE..0x1565BC`). This is the **client-originated request**; what the server does with verb 15 (teleport/summon pet) is **UNCONFIRMED — no capture contained a successful recall** (`025-native-pet-slots.md:23,25`).

### 2.4 Dismount conditions (three verified paths)

1. **Explicit request word:** `0x18CC48: cmp byte ptr [rsi+0x2f],1` + progress `+0x443b60 <= 0` → if skill==0x76: `0x18CC72 mov word [+0x443b58],0; 0x18CC7B/85/90 clear +0x443b70,+0x443bbc,+0x443bc4`.
2. **Mount died:** AI-region cleanups — `0x37ABE0..0x37ABFA`: candidate life `[+0xd4]==0` → `mov word ptr [rbx+0xa8],0; mov qword ptr [rbx+0x58],0; mov qword ptr [rbx+0x74],0`; same family at `0x381666..0x381691` clearing `[+0xa8],[+0xc0],[+0x10c],[+0x114]`.
3. **Skill-state mask expiry:** `FUN_1801897e0.condensed.c:303-313`: `uVar24 = skill − 0x76; if ((0x3b < uVar24) || ((0x800000000002c01 >> uVar24 & 1)==0))` → clear target; mask bits {0,10,11,13,59} ⇒ target-retaining skills = **{0x76 ride, 0x80, 0x81, 0x83, 0xB5}**. When not in that set and not riding, the same fn auto-acquires the first present+alive nearby actor into the target fields. Labels for 0x80/0x81/0x83/0xB5 **UNCONFIRMED** (0x80 appears as a mounted-state check at line 250 of the same decompile).

Also verified in the same fn: a distinct wire verb **`0x24`** (36) posted with serial++ while in riding-related state (`FUN_1801897e0.condensed.c:294: *(undefined1*)(param_1+0x102952a0) = 0x24`). Its protocol meaning is **UNCONFIRMED** (not in PROTOCOL-DISPATCH-025 key list excerpt checked).

### 2.5 What "Riding" (skill sheet slot 5) contributes client-side

- Talent spec row (table `0x504560`, stride `0xD8`, id 5 @ `0x504998`, fresh dump): cap dwords `(15,15)`, XP factor `34` (`0x5049A0=0x22`), description ptr → `"Ride your pet across the land."` (`0x546894`), effect count `1`, effect triplet `("Riding speed" @0x539615, float 35.0 @0x5049C8-upper, "%" @0x547CD3)`. Matches `CharacterSession025.Traversal.cs` constants `new(15,34,…)` (springboard). **Whether 35.0 is per-rank or aggregate is UNCONFIRMED**; the actual speed application is not computed client-side anywhere found → treated as **server-authoritative**, client only renders the promise.
- Unlock milestone string: `"Next milestone: LV 10: Riding"` (`0x5386BE`, no code xref found — likely built/formatted elsewhere or referenced via table; **UNCONFIRMED** ref). Consistent with the mount gate hard-requiring **Pet Taming rank ≥10** (`0x18CD30`): riding is gated by the *taming* skill, and the Riding skill's own ranks (cap 15) govern the advertised speed bonus.
- Input/camera: skills `0x78`/`0x79` have dedicated branches in the same fn (`0x18CFC1 cmp eax,0x79 / 0x18CFCA cmp eax,0x78`) doing velocity normalization and steering-lerp math (`0x18D001..0x18D0C0`) — i.e. riding-adjacent view/move handling exists locally, but which skill ids correspond to camera modes is **UNCONFIRMED**.

---

## 3. Taming flow (BAIT kind 95 → PET kind 94; bond rank sheet slot 4, cap 21)

### 3.1 Items and equipment (springboard, re-verified citations)

- Bag rows `B = 0x1BA + 6*i`, i<200; kinds: **94 = PET/HAUSTIER**, **95 = BAIT/KOEDER** (name pointers `0x51A480+16*kind`); both map to **equipment slot 9 of 10** via mapper `0x21D6D0`: `(kind & ~1)==0x5e` → 9 (`025-native-pet-slots.md:10-11`; mapper decompile exists at `re\decomp\FUN_18021d6d0.condensed.c`). Legend string: `"Equipment slots: neck shoulder chest hand left_finger right_finger left_weapon right_weapon foot pet."` (`0x54A657`, re-found this session).
- Equip/unequip transaction: C2S `0x10E=1`, `0x10F=bag index`, `0x110=input-mode byte`, `0x13C=serial` (`025-native-pet-slots.md:12`); equipped marker = row status word `11` (`status−2` = index 9). **"The equipped descriptor is a projection, never another copy"** (inventory-system front) — consistent: no separate pet storage array exists.

### 3.2 Feed action (client hook verified previously; mechanics)

Equipped BAIT → runtime slot 9 read at `+0x7F4`; an **eligible idle actor** in range triggers local skill `0x56`; skill cleared when BAIT unequipped (`0x37E6B0..0x37E6DD`, `0x37E74B`, `0x37EC03..0x37EC16` — springboard `025-native-pet-slots.md:19`). The species-eligibility test inside that path was **not decomposed** in prior work and was not re-done here — **UNCONFIRMED** whether it reuses the `0x2002D0` predicate (it is NOT among the nine E8 callers, so it uses a *different* eligibility test — most plausibly "has a food-table entry", i.e. models 17..194, but that is inference).

### 3.3 BAIT subtype → food name (consumer chain now mechanically closed)

Fresh decode of dispatcher **`0x2B9770`** (lead-in `cc` at 0x2B976F):
```
0x2B9770: 83 C2 EF             add edx, -17        ; THE −17 ADJUSTMENT — previously UNCONFIRMED, now VERIFIED
0x2B9773: 81 FA B1 00 00 00    cmp edx, 0B1h
0x2B9779: 0F 87 6E 03 00 00    ja  0x2B9AED        ; out-of-range/default -> PINEAPPLE case
0x2B977F: 48 8D 05 …           lea rax, [rip+…]    ; -> table 0x519610
          48 63 14 90 / 48 01 C2 / FF E2   movsxd/add/jmp — same rel-dword case-dispatch shape
```
Consumer site `0x2C1E37` region (bytes re-dumped): `cmp eax,0x5F` (kind **95** BAIT) → on match `mov edx,[r14+4]` (bag row word 1 = subtype) → `call 0x2B9770`; non-95 kinds take item-name pointers from `0x51A480`. So **BAIT word 1 is a food *category* index in 0..194-window space**, and the displayed name comes from the per-model preference table — closing the last UNCONFIRMED link of the creature-types food section.

### 3.4 What the bond rank changes (client-visible facts)

- Talent spec row id 4 @ `0x5048C0` (fresh dump): cap dwords `(21,21)`, XP factor `18` (`0x5048C8=0x12`) — matches `new(21,18,0,0)`; description `"Strengthen the bond with your pet."` (`0x544C37`); effect entries: `("Pet health" @0x538478, float 30.0 @0x5048E8-upper, "%")` and `("Pet damage" @0x538C9D, float 20.0 @0x504908-upper, "%")`. Per-rank vs aggregate **UNCONFIRMED**; application server-side (no client formula found).
- Rank ≥10 additionally unlocks the **mount gate** (§2.2) — the only hard client-enforced rank threshold found.
- Rank/XP live at sheet words `0x150/151`; receiving side detects rank increases of an owned type-4 actor and toasts `"PET REACHED LV"` (`0x1A7C80..0x1A7D2E` → `0x22B58E..0x22B5CA`, springboard). Labels `"PET TAMING"` (`0x5418BD`, code ref `0x2FC9A2`) and `"RIDING"` (`0x541975`) are the skill-tab names.
- **Progression mechanics (probability? timer? feed count?): NO client evidence.** No RNG, no timer, no accumulation code tied to skill `0x56` was found; the rank change arrives as replicated data and the client only toasts. Therefore taming progression is **server-authoritative**; the client's entire contribution is: equip BAIT → play skill `0x56` animation on eligible actor → send whatever the skill/mirrored-action channel carries. No positive wild→owned tame transaction exists in any capture (`025-native-pet-slots.md:23`) — the feed→tame causal chain remains design-plausible, **UNCONFIRMED end-to-end**.

### 3.5 Wild→owned transition

Owned-ness is expressed **only** by the wire: remote row `R+0xD` byte0 = **type 4**, owner quartet at `R+4..6` copied to runtime `+0x118..123`, presence from `R+0xB` byte0 (`0x1A6541,0x1A6588..0x1A659C`, `0x1A5B5D..0x1A5B69` — springboard). The client never converts an actor itself; there is no local "tamed!" state write. **Server-authoritative, confirmed by absence of any client-side conversion code in every path examined.**

---

## 4. Pet behaviour once owned

- **Identity/HUD:** HUD checks equipped PET (kind 94) first, else searches present type-4 actors matching all four owner fields + positive life (`0x15BDF8`, `0x15C368..0x15C40B`; predicate-filtered scan caller `0x15C493` decoded §1.4). Strings: `"Call Pet"` (`0x537655`; lea refs `0x325C41`, `0x34228D`), `"Pet health"` (`0x538478`), `"Pet damage"` (`0x538C9D`), `"CALL_PET"` (`0x53F0A5`), `"PETS"` tab (`0x53F351`), `icon-petH` (`0x3B4840`, .text), sprites `sprites/button-call-pet.cub` (`0x53ADE5`), `icon-pets.cub` (`0x53AFD0`), `pet-whistle.cub` (`0x53C2B8`), `sprites/icon-riding.cub` (`0x53BF7B`); sounds `tamers-whistle.wav` (`0x536C9E`), `whistle1.wav` (`0x5371C9`), `whistle2.wav` (`0x53701D`).
- **Summon:** = the whistle path §2.3 (verb 15 + sound 0x88 + skill 0x9B). There is **no other summon/dismiss verb**: string sweep for `dismiss`/`recall`/`summon` = 0 hits; `follow` = 0 hits (creature-types front sweep, re-confirmed relevant keywords this session). "Dismiss" as a user action **does not exist in the client**; releasing a pet would be drop/unequip of the kind-94 bag row (generic equipment transaction, `M1 UNEQUIP` at `0x5400AA` region) — **UNCONFIRMED** whether the server despawns the world actor on unequip; no capture evidence either way.
- **Follow:** not a named behaviour. Pets move via the shared designated-target machinery: companion block (mode `+0x11ACC`, target `+0x11AD0..DA`) arrives on the wire from the server (`025-native-mob-ai-policy.md:10`); mode-3/4 handlers resolve and steer to it (`0x37A4CD..0x37A538`, `0x3975E0`). Which mode a server assigns an owned pet, and whether "follow owner" is a server policy, is **UNCONFIRMED** (no type-4 row was ever captured — `025-native-pet-slots.md:23`: "no remote type 4").
- **Do pets fight?** The client runs the *generic* mode/skill AI on any locally-controlled actor regardless of type; no pet-specific combat code exists (no string, no table, no dedicated handler). The AI-region predicate callers (§1.4: `0x37A693`, `0x37ABD3`, `0x380BD8`, `0x381642`) show the rideable-model class being used as a **filter inside target/vehicle validation** — e.g. vehicles/targets must pass the predicate, dead mounts trigger cleanup — which is consistent with pets participating in ordinary combat when the server gives them combat modes, but **no binary fact establishes that owned pets attack**; server policy, **UNCONFIRMED**. Known combat skill wiring is model-keyed for NPCs only (Necromancer `0xB4`, Dark Cultist `0xB3` — `025-native-mob-ai-policy.md:31,37`).
- **Client-vs-server split summary for pets:** client owns — HUD search/render, whistle request+animation, skill `0x56`/`0x9B` local activation, equipment projections, toasts. Server owns — type-4 assignment + owner binding, mode/target streams, rank/XP changes, tame outcomes, summon teleports, any combat decisions.

---

## 5. Food table `0x519610` — complete corrected decode + taming relation

### 5.1 Mechanism (all fresh)

Stride-4 signed dwords relative to table base (`0x519610`), consumed by dispatcher `0x2B9770` (§3.3): `model−17`, range gate 0..177, `jmp [tbl+disp]` into 58 case blocks at `0x2B978F..0x2B9C21`; each case = `80 F9 01` (locale select cl==1 → German string, else English) + two `lea rip` + `cmove` + `ret`; default (`ja` at `0x2B9779`, target `0x2B9AED`) = **ANANAS/PINEAPPLE**. Consumer: BAIT (kind 95) row word 1 (§3.3). **Indexing model−17: now mechanically VERIFIED** (was cross-check-inferred in the creature-types front).

### 5.2 Complete distinctive-preference map (models with a non-default food; 56 entries decoded, every string binary-verified)

`17 GREEN JELLY · 18 BLUE JELLY · 19 PINK JELLY · 20 YELLOW JELLY · 22 POPCORN · 23 STRAWBERRY COCKTAIL · 24 MANGO JUICE · 37 CHOCOLATE DONUT · 40 BUBBLE GUM · 43 VANILLA CUPCAKE · 44 CHOCOLATE CUPCAKE · 46 CINNAMON ROLL · 47 WAFFLE · 48 CROISSANT · 51 CANDY · 54 PUMPKIN MASH · 55 COTTON CANDY · 56 CARROT · 57 BLACKBERRY MARMELADE · 64 BANANA SPLIT · 68 LICORICE CANDY · 69 CEREAL BAR · 70 SALTED CARAMEL · 71 GINGER TARTLET · 72 FRUIT BASKET · 73 MELON ICE CREAM · 74 BLOOD ORANGE JUICE · 75 MILK CHOCOLATE BAR · 76 MINT CHOCOLATE BAR · 77 WHITE CHOCOLATE BAR · 78 CARAMEL CHOCOLATE BAR · 79 CHOCOLATE COOKIE · 81 SUGAR CANDY · 82 APPLE RING · 90 WATER ICE · 91 PANCAKES · 92 EUCALYPTUS CANDY · 93 STRAWBERRY CAKE · 94 CHOCOLATE CAKE · 95 LOLLIPOP · 96 SOFT ICE · 99 CANDIED APPLE · 100 DATE COOKIE · 102 BREAD · 103 CURRY · 104 LOLLY · 105 LEMON TART · 137 BUCKHORN · 151 BANANA MASH · 159 MINERAL WATER · 160 SPRING WATER · 164 PEANUT · 165 CHOCOLATE ICE CREAM · 169 RASPBERRY JUICE · 192 MIXED SALAD · 193 RADICCHIO SALAD · 194 CABBAGE ROLLS`

All other models 17..194 → **PINEAPPLE** fallback (one shared case `0x2B9AED`, covering 122 models incl. all race-adjacent… no — races are <17 and unreachable; the fallback group contains e.g. 21 HEDGEHOG? No: 21 has no distinctive entry → PINEAPPLE ✓ consistent with prior "[4] 21 HEDGEHOG→PINEAPPLE").

**Corrections to the creature-types food section** (same hex/decimal drift as §1.3):
- `"[47] 64 CAMEL→BANANA SPLIT"` → model **64 = MONKEY** (0x40) → BANANA SPLIT (fits monkey, not camel).
- `"[83] 100 CAMEL??→DATE COOKIE"` → model **100 = CAMEL** (0x64 KAMEL) → DATE COOKIE. Resolved, no longer "??".
- `"[52..62] 69..79 (MIDGE..FLY area…)"` → models 69–79 are CHICKEN(0x45)…PEACOCK(0x4F) region: the chocolate-bar/candy cluster belongs to models **73–79** (MIDGE, MOSQUITO and the four RUNNERS + PEACOCK share candy/bar foods — asset-joke pairing), not "MIDGE..FLY".
- Anchor checks that held: 37 MOLE→CHOCOLATE DONUT (matches captured bait row `(95,37)` and mod "TAMES MOLE"), 56 BUNNY→CARROT, 17–20 slimes→colored jellies.

### 5.3 Does eating affect taming progress, health, or neither?

**Neither, on client evidence.** The table feeds only the *displayed name* of BAIT rows (via `0x2C1E56 → 0x2B9770`); no code path connects food choice to health, XP, rank or probability in the client. If matching the preferred food matters mechanically at all, the decision is **server-side and UNCONFIRMED** (zero positive tame transactions captured). The third-party mod label "(95,37) TAMES MOLE" remains a label, not evidence. Creatures outside 17..194 have no food entry at all (dispatcher range gate) — races/zombies/etc. are outside the feed system entirely (prior claim stands, now with the `cmp edx,0B1h` byte proof).

### 5.4 Relation between the two tables

Food-table window (models 17..194) ⊃ mount-predicate window but ≠ mount set: the 49 mountable models include 12 with pineapple-fallback food (e.g. 49 WOLF, 50 PANTHER, 52/53 cats, 147 SKELETON HORSE, 154 SKELETON DOG, 185 TREANT), and many non-mountable models have distinctive foods (21 HEDGEHOG→PINEAPPLE is fallback; but e.g. 68, 90–96, 137, 151, 159/160 have foods without being mountable). **The two predicates are independent**: rideability (0x5151E0) and food preference (0x519610) share only the 17..194 index window.

---

## 6. Consolidated client-vs-server authority table

| Step | Client implements | Server-authoritative |
|---|---|---|
| Rideable/pettable class | predicate `0x2002D0` + table (49 models) — static gate used by mount UI **and** AI filters | spawning which models exist as actors; assigning type 4/5 |
| Mount | full eligibility scan (§2.2), local skill 0x76 + target + offsets, position smoothing | echo/validation of skill (`0x1F`/`0x2B` wire), whether position lerp is accepted |
| Dismount | explicit-request clear (§2.4.1), dead-mount cleanup (§2.4.2), skill-mask expiry (§2.4.3) | killing the mount / sending life 0 |
| Call Pet | verb 15 + serial, sound 0x88, skill 0x9B animation | locating/teleporting the pet (uncaptured) |
| Feed/tame | equip plumbing (slot 9), skill `0x56` on eligible idle actor, food-name display | tame success/fail, probability/timer, XP/rank awards, wild→owned conversion |
| Bond rank effects | UI promises only (+30% pet health, +20% pet damage per talent row), rank≥10 mount gate | applying health/damage modifiers |
| Riding rank effects | UI promise (+35% riding speed), milestone string | actual movement speed |
| Pet combat/follow | generic mode/skill execution machine only | mode & target assignment, all combat decisions |
| Pet release | unequip transaction exists (generic) | despawn policy — unknown |

## 7. Residual UNCONFIRMED list

1. Wire verb `0x24` (36) posted from riding-state fn (`FUN_1801897e0:294`) — protocol name unknown.
2. Skills `0x80/0x81/0x83/0xB5` (target-retaining mask) — labels unknown; `0x78/0x79` camera/aim branch semantics.
3. Feed-path species eligibility test (does it equal "has food entry"?).
4. Per-rank vs aggregate for 30/20/35 % talent values.
5. Any server response to verb 15 / skill 0x56 (no captures).
6. `0x497670`/`0x497BD2` caller semantics; `0x3788A6` lookup purpose.
7. Ghidra decompiles for `0x2B9770`, `0x38F810`, `0x390490` failed (project under-analysis); all conclusions above rest on direct byte decodes instead.