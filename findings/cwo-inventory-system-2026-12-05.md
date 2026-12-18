# CWO 0.2.5 — the INVENTORY system (checkpoint 2 — open items 1-5 resolved/closed)

Target build: `game-lib/releases/c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. Addresses are RVAs unless prefixed `game+` (then absolute = RVA + 0x180000000, matching the emu comments). Emu sources are read-only references: `C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\WollayEmu.Game\`. All binary claims below re-verified against the canonical DLL this session (hash checked in-scan); Ghidra project `re\ghidra-proj\cwo025` only.

## 0. Inventory types (summary)

| Inventory | Where | Capacity | Evidence |
|---|---|---|---|
| Player bag ("the 200 rows") | actor `+0x6e8`; scanned via game obj `+0x1029EE10` | **200 six-word rows** | `WeaponInventory025.cs:9-10` comment `0x1801c060e clears 0x12c0 bytes at +0x6e8: 200 six-word rows` + `internal const int Capacity = 200;` (200×24 B = 0x12c0). Binary-verified see §6 |
| Equipment slots | 10 slots (0..9) | 1 item each | `ItemCatalog025` finding: wire equipment indices neck 0, shoulder 1, chest 2, hands 3, fingers 4/5, weapons 6/7, feet 8, pet/bait 9. Native slot-name string verified in 0.2.5 .rdata (§7) |
| World ground drops | 64 rows × world | `DroppedWeapon025.Capacity = 64` per world, keyed `worldIndex*64` | `WeaponInventory025.cs:25-30` |
| Quick/hotbar selection | single row index | — | `PublishQuickItem025` / `ReadQuickItem025` (`CharacterSession025.Items.cs:58-91`) |
| Pet equipped bait | bag row pointer | projection of a bag row | `PetSlots025.cs` |
| Mob loot | NONE stock | — | `Loot025.cs` drop table is explicitly CUSTOM, not stock; see §8 verdict |

## 1. Item entry structure (five words + one status word)

`WeaponInventory025.cs:5`:
```
internal sealed record Weapon025(uint Kind, uint Seed, uint Level = 1, uint Detail = 0, uint Extra = 0);
```
`CharacterSession025.Weapons.cs:95-102` (`SetWeapon`) writes the five words in wire order:
```
Set((ushort)key, item?.Kind ?? 0);
Set((ushort)(key + 1), item?.Seed ?? 0);
Set((ushort)(key + 2), item?.Level ?? 1);
Set((ushort)(key + 3), item?.Detail ?? 0);
Set((ushort)(key + 4), item?.Extra ?? 0);
```
So a wire item = **{Kind, Seed, Level, Detail, Extra}**, empty = `0,0,1,0,0` (level one, per the file comment "The native empty item's level is one"). Meaning per word (from `ItemCatalog025` finding + `PetSlots025.cs:17`): Kind = name-table id, Seed = per-item random u32, Level = item level (maps: words 2/4 are world X/Y — `ItemCatalog025` finding "Maps and seed families"), Detail = quality/pet model subtype, Extra = recipe result pointer for kind 89, effect id for 79..85 (see `CharacterSession025.Items.cs:139` `SetSparse(row, kind - 79 + 0x22)`).

A **bag row** on the wire is six words: a status word followed by the 5-word descriptor (`CharacterSession025.Weapons.cs:50-54`):
```
int key = 0x1ba + 6 * index;
uint status = bag.StatusAt(index, shownPetSlot);
...
Set((ushort)key, status);
SetWeapon(key + 1, item);
```
Status word meanings (`ItemActions025.cs:37-48` + `PetSlots025.cs:31-36`): 0 = empty row, 1 = item not equipped, `slot+2` = item currently worn in that equipment slot (0..8 → 2..10), pet row = 11 when equipped as pet (`EquipmentIndex + 2 = 9 + 2`), otherwise the stack count on non-equipment items ("Counts stores only stacks >1: the same native status word means slot+2 on wearable items").

**Binary confirmation (0.2.5, §6):** the native row layout is exactly `[status, kind, seed, level, detail, extra]` — six u32, stride 0x18 — matched word-for-word by the use-dispatcher `FUN_18018bf70`.

## 2. Wire/save representation (Proto025 sparse record keys)

Proto025 records are `(u16 key, u16 kind, kind*4 bytes value)`; keys are sheet word indices. Bag and equipment keys used by the emu server:

| Key | Meaning | Source |
|---|---|---|
| `0x110` | itemMode (0/1 = control mode) | `CharacterSession025.Items.cs:29` `itemMode = input.Word(0x110) ?? itemMode;` |
| `0x113..0x117` | C2S held-item descriptor (action item) | `MergeItemWords025(input, 0x113, actionItem)` `CharacterSession025.Items.cs:30` |
| `0x116 + 5*equipment`, equipment 0..8 | equipped item descriptor per equipment slot | `SetWeapon(0x116 + 5 * equipment, item);` `CharacterSession025.Weapons.cs:38` |
| `0x1ba + 6*index`, index 0..199 | bag row: status word + 5-word descriptor | `CharacterSession025.Weapons.cs:50-54` |
| `0x148..0x14E` | C2S quick-item select (card, descriptor, revision) | `ReadQuickItem025` `CharacterSession025.Items.cs:73-77`; comment `0x22ebb4: C2S (card, descriptor, revision) at 148/149/14e` — 0.2.5 membership check: 0x18022EBB4 lies in FUN_18022EB20 (228 B) |
| `0x672..0x678` | S2C quick-item (descriptor + revision) | `PublishQuickItem025` `CharacterSession025.Items.cs:66-67`; comment `0x1a4f3a: adopt S2C 672..676 when 678 matches` — 0x1801A4F3A lies in the huge FUN_1801A4280 (35,973 B, receive-path blob) |
| `0x184 + 6*count` | item effect rows (id, strength, duration) | `PublishItemEffects025` `CharacterSession025.Items.cs:135-141` |
| `0x1b4` | active effect count | `SetSparse(0x1b4, (uint)count);` `CharacterSession025.Items.cs:147` |
| `0x4ee8 + 13*index`, index 0..63 | world ground row (cell X, cell Y, cell index, 5-word item, X, Y, Z, 1, 0) | `CharacterSession025.Weapons.cs:74-83` |
| `0x4eeb + 13*index` | ground row kind word; zero retires the row | `Set((ushort)(0x4eeb + 13 * index), 0);` `CharacterSession025.Weapons.cs:91` |

Starter kit wire example (class change, ~0.5 s after class selection, decoded from a real capture): `StarterKit025.cs:13-19`:
```
//   item deltas: key = first changed word of a six-word bag row, kind 2 or 3:
//     kind 2: u32 nameKey | u32 seed          (8 bytes)
//     kind 3: u32 extra  | u32 nameKey | u32 seed (12 bytes; extra = 0x00000001)
```
Kits: WARRIOR rows 0-2 (names 6, 3, 2), ROGUE rows 0-4 (109, 109, 110, 111 kind3, 111 kind3), MAGE rows 0-4 (115, 115, 113, 112, empty kind3), RANGER rows 0-2 (13, 14, 15) — `StarterKit025.cs:26-57`. Record keys 0x1BB/0x1C1/0x1C7/0x1CC/0x1D2 = `0x1ba + 6*row + 1`, i.e. the descriptor's first word.

Actor↔sheet mapping for the replicated bank: the 18-skill copy at RVA `0x1A8B0A..0x1A8B5A` moves sheet `+0x520` (word 0x148) to actor `+0x808` (see `025-native-skill-rank-slots.md`), so sheet word `w` ↔ actor `w*4 + 0x2E8` for that block — must be re-verified per block, not assumed.

## 3. Equipment slots (10)

From `025-native-item-catalog.md`: equipment mapper `0x21D6D0` (0.2.5) / `0x1FA580` (baseline) — "Wire equipment indices: neck 0, shoulder 1, chest 2, hand armour 3, left/right finger 4/5, left/right weapon 6/7, foot 8, pet/bait 9. Native sentinel 10 is exposed as -1 by the API. E.g. axe 2 uses 7/6; greatsword 4 uses 7/7; shield 7 uses 6/6; rings 19/20 use 5/4." **Now fully binary-verified in 0.2.5 — see §7.**

Note the mapping table `PetSlots025.cs:18-19`: `SheetWord = 0x116 + EquipmentIndex * 5;` and `RemoteWord = 0x114 + EquipmentIndex * 5;` (sheet vs remote/network copy differ by two words — UNCONFIRMED which buffer is which until binary check).

Bag↔equipment link (`ItemActions025.cs:8, 21-55`): `Worn` maps equipment slot → bag row; equipment slot 7 (right weapon) uses the legacy `Hand` field. Equip/unequip flow `TryEquip025` (`CharacterSession025.Items.cs:36-56`): target = `ItemCatalog025.EquipmentSlot(item, itemMode == 1)`; source = `StatusAt(index)-2`; stock allows removal regardless of eligibility (`0x2e2276` cited in comment — 0.2.5 check: 0x1802E2276 lies inside FUN_1802E20C0 at delta +0x1B6, and FUN_1802E20C0 directly calls the equipment mapper at 0x1802E2218 ✓).

## 4. What creatures can have (final)

- **Player**: bag + 10 equipment + quick slot + ground drops (above).
- **Pet/bait**: not a separate inventory — the lab equipped item is a bag row projection (`PetSlots025.cs:7-8` "Index in this card's protocol-27 bag. The item remains in that bag; the equipped descriptor is a projection, never another copy in storage."). Pet kinds are 94 (pet) and 95 (bait), equipment index 9 (`PetSlots025.cs:15-17`). **Binary-verified:** the 0.2.5 equipment mapper's default branch returns slot 9 exactly for `(kind & ~1) == 0x5E` i.e. kinds 94/95 (§7); the native slot-vocabulary string ends `... foot pet.` (§7).
- **Mobs**: NO stock loot table located or evidenced — server-authoritative; `Loot025.cs:8-15` `DefeatItem025` is explicitly local policy: "The item kinds are native; these pairings and guaranteed quantities are not recovered stock drops." Full verdict + evidence in §8.
- **Chests/storage containers**: chests EXIST as world fixtures/sprites (native 0.2.5 .rdata literals + verb-0x1A interaction poster, §6/§8); their CONTENTS are server-published — no static contents table in the client. Verdict in §8.

## 5. Open items — STATUS after resume (all five closed)

1. **DONE (was already verified):** actor `+0x6e8` bag table cleared by the container fn at `0x1801c060e`: `lea rcx,[rsi+0x6e8]` / `mov r8d,0x12c0` / `xor edx,edx` / memset — 200×24 B bank. Additional binary view found this session: the live matcher scans the same-sized bank through game-object offset `+0x1029EE10` (§6). Both are 0x12C0-byte six-word row banks; whether +0x6e8 and +0x1029EE10 are the same allocation viewed from two structs is NOT claimed.
2. **RESOLVED → §6.** `FUN_180292B60` is NOT a standalone function in 0.2.5; the real use-item dispatch is `FUN_18018BF70`.
3. **RESOLVED → §7.** `FUN_180289E80` is NOT a category dispatcher in 0.2.5; it is interior to a bitmap run-coalescer. Real category literals located.
4. **RESOLVED → §7.** Equipment mapper `0x21D6D0` fully decompiled + callers verified.
5. **RESOLVED → §8.** Stock mob drop tables: none found — stated plainly. Chests: fixtures yes, contents tables no.

## 6. Item-use dispatch in 0.2.5 (open item 2) — BINARY VERIFIED

### 6.1 The old label does not transplant

- `.pdata` lookup on the canonical DLL: RVA `0x292B60` has NO function entry of its own; it lies **inside FUN_18028CAC0, size 25,844 B** (containing-entry check `contains target: True`). Zero direct E8/E9-call or rip-LEA xrefs to 0x180292B60 anywhere in .text.
- The bytes around 0x180292B60 (window 0x1802929E0..0x180292CE0 disassembled) are tagged-record construction: stack records headed with magic dwords `0x3B9B75E1` / `0x3B9B75E0` / `0x2D`, sizes 0x880/0x400, pushed through the thunk family `0x1804F28E0/2910/2960/2980/29A0/29C0/29D0/29E0` — a message/record builder, not a slot dispatcher. The containing function prologue switches on `[rcx+0x844]` values 1..4 and computes a `(n+63)>>6` bitmap word index — inventory-adjacent plumbing, but not "use item".
- Therefore the earlier corpus label **"FUN_180292B60 (620 B) action_use_item, 200 slots (slot<=0xC7)"** (`creaturegen-spawn-api.md:74-86`, echoed in `source-similarities-catalog.md:32`, `action-system.md:63`, `buildability-evidence.md:25`) belongs to an OLDER build/corpus and must not be cited for 0.2.5. Its structural claims (category routing, placeable→place, consume path, post-with-seq) remain useful hints only.

### 6.2 The real 0.2.5 use dispatcher: FUN_18018BF70 (357 B, standalone .pdata func)

Decompiled via `re\ghidra025-safe.ps1 -Script DecompCreate.java` (artifact `re\decomp\raw-FUN_18018BF70.txt`). Behavior, verbatim structure:

```c
undefined4 FUN_18018bf70(longlong game, int *desc /* 5 words */) {
  if (desc[0] == 0 || 0.0f < *(float*)(game + 0x443B60)) return 0;   // empty descriptor / gate
  int total = 0;
  do {  // l = 0 .. 0x12B0 step 0x18  -> EXACTLY 200 rows (bound l != 0x12c0)
    if (desc[0]==*(int*)(game+0x1029EE14+l) && desc[1]==*(int*)(game+0x1029EE18+l) &&
        desc[4]==*(int*)(game+0x1029EE24+l) && desc[2]==*(int*)(game+0x1029EE1C+l) &&
        desc[3]==*(int*)(game+0x1029EE20+l))
      total += *(int*)(game+0x1029EE10+l);        // status/count word summed on exact 5-word match
    l += 0x18;
  } while (l != 0x12C0);
  if (total <= 0) return 0;
  int mode = FUN_1800DFE30(desc);                  // SAME mode-query fn as the equipment mapper (§7)
  char ok;
  if (mode == 4)      ok = FUN_180378CA0(game+0x443AB0, desc);            // 178 B standalone
  else if (mode == 6) ok = FUN_180378630(game+0x443850, game+0x443AB0, desc); // 1500 B standalone
  else return 0;
  if (!ok) return 0;
  _Mtx_lock(game + 0x101518A0);                    // pending-action hub mutex
  if (*(int*)(game+0x101518EC) == 0x7FFFFFFF) -> Cpp_error(5/6) overflow guard;
  *(byte*)(game + 0x102952A0) = 2;                 // VERB 2 = use item
  copy 5 descriptor words to game+0x102952B4..0x102952C8;
  *(int*)(game + 0x10295358) += 1;                 // action sequence ++
  _Mtx_unlock; return 1;
}
```

What this proves for 0.2.5:

1. **Row bank = 200 × 24 B at game+0x1029EE10**, row i words at `+0x1029EE10 + i*24`: `[status, kind, seed, level, detail, extra]` — the six-word row of §1 confirmed word-by-word in machine code (each of the five descriptor words compared to its own plane at +0xEE14/+EE18/+EE1C/+EE20/+EE24 with stride 0x18; the summed word is the status at +0xEE10).
2. **Matching is EXACT on all five words** (kind+seed+level+detail+extra) — confirms the emu comment `CharacterSession025.Items.cs:95-96` "0x18bf70 sums only exact 5-word matches in the 200 visible native rows" (emu cited 0x18bf70 = RVA 0x18BF70 ✓ this function). Stacks are handled by summing the status word, not by row identity.
3. **Use = verb 2 POST** into the client request queue `{verb@+0x102952A0, payload@+0x102952A4.., seq@+0x10295358}` under mutex `+0x101518A0` — matches emu C2S "command 2 + descriptor at 0x113..117" (`ItemCatalog025.cs:79` "Eligible Use: command 2 + descriptor at 0x113..117").
4. Mode 4/6 side-effects `FUN_180378CA0` / `FUN_180378630` are exactly the emu-cited "0x378630/0x378ca0 already switched local glider/boat or eating skill before posting" (`CharacterSession025.Items.cs:102`) — both standalone functions in 0.2.5 ✓. Reusable tools/placement are NOT handled here (they take other routes; placement lives near FUN_180188B50/`FUN_180188E40` region — the equip-mapper callers, §7.3).
5. `FUN_1800DFE30` (the mode query) has NO .pdata entry (thunk/no-unwind fn) yet is called by BOTH this dispatcher (modes 4/6) and the equipment mapper (modes 1/2/3/default, §7) — one shared input-context query; its internals remain uninvestigated (follow-up candidate).

### 6.3 Fixture-use poster shares the same queue (chest/door interactions)

Window 0x180193D40..0x180193E09 disassembled (canonical DLL): a fixture type byte at `[rdi+0xD]` is accepted by `(type-0x11)<=0x2F && bit(type-0x11) of 0x000087FFC400400B` OR `(type-0x23)<9` OR further branches (window ends mid-test at 0x180193E09; full accept-set not traced). Mask decode: first test admits types {0x11,0x12,0x14,0x1B,0x27,0x2B..0x31,0x32..0x3B,0x40}; second adds 0x23..0x2B. Accepted fixtures then post, under the SAME mutex `game+0x101518A0` and sequence counter `+0x10295358`:

```
verb/flags byte -> game+0x102952A0  =  0x1A | flag      ; flag bit set when type in [0x41..0x5A] or (type&~1)==0x72
qword  [fixture+0x0]  -> game+0x102952A4
((u32[fixture+8] << 16) | u16[fixture+0xA]) -> game+0x102952AC   ; packed fixture identity
seq ++ at game+0x10295358 ; overflow guard vs 0x7FFFFFFF at game+0x101518EC
```

This corroborates `025-loot-and-original-spawns.md:27` (capture-level): chest fixtures pass a type test in the 0x193D55..0x193D6C region and "this path posts verb 0x1a, the fixture identity, and increments the action serial (0x193DB6..0x193DD8)" — the store/inc instructions at 0x180193DB6/0x180193DD8 are exactly those lines. Caveat: the capture doc says types 0x1F and 0x34 both pass; my mask math admits 0x34 (bit 35) on the FIRST test, but 0x1F fails test 1 and test 2 and lands in the truncated tail — 0x1F acceptance is UNVERIFIED within my window (would need the full function). Chest-content awards still arrive only via S2C (§8).

## 7. Equipment mapper + inventory-widget categories (open items 3, 4) — BINARY VERIFIED

### 7.1 Equipment mapper FUN_18021D6D0 (205 B, standalone, exact .pdata hit)

Full decompile artifact: `re\decomp\raw-FUN_18021D6D0.txt`. Signature `uint FUN_18021D6D0(uint *words, ulong long handFlag)`; behavior by mode (mode = `FUN_1800DFE30()`):

- **Mode 1** (weapon-placement context): `kind = FUN_1800DCA90(words)`.
  - kind ∈ {7, 8} → return `handFlag ^ 7` (weapons split slots 6/7 by hand flag; greatsword-type double-handed → 7/7, axe+shield → 7/6 per ItemCatalog examples).
  - kind == 14 → return 6.
  - kind ∈ {6..22} with bit (kind-6) set in mask **0x00011E6F** (kinds {6,7,8,9,11,12,14,15,18,19,22}) → return 7.
  - ALL other kinds → fallthrough `handFlag ^ 7` (faithful to the decompile: mode 1 defaults to the weapon pair; it is evidently only invoked on pre-filtered weapon-ish input).
- **Mode 2**: `sub = FUN_1800DFDD0(words)`; `sub < 7` → table lookup in immediate `0x08030102020A0A`, bytes LSB-first `{0:10, 1:10, 2:2, 3:2, 4:1, 5:3, 6:8}`; `sub >= 7` → 10. (Produces slots chest=2, hand=3?? per position — the byte table is the authoritative mode-2 map: sub0/1→10 sentinel, sub2/3→2, sub4→1, sub5→3, sub6→8=foot.)
- **Mode 3**: `kind = *words`: kinds 21..22 → **0 (neck)**; kinds 19..20 → `handFlag ^ 5` (**fingers 4/5**); else → 10. Matches ItemCatalog "rings 19/20 use 5/4".
- **Default (any other mode)**: `(kind & ~1) == 0x5E` — i.e. kinds **94/95 (pet/bait)** → **9**; everything else → **10**. Sentinel 10 = "no slot" (emu exposes -1 ✓).

So the wire slot numbering (0 neck, 1 shoulder, 2 chest, 3 hand, 4/5 L/R finger, 6/7 L/R weapon, 8 foot, 9 pet/bait, 10 none) is confirmed natively, including the pet/bait rule as a bitwise test rather than a table.

### 7.2 Callers of the mapper (all direct E8, scanned on canonical DLL)

| Caller site | Containing function | Cross-check |
|---|---|---|
| 0x180188DD7, 0x180188DE4 | FUN_180188B50 | adjacent to the place-item region (old corpus: action_place_item FUN_180188E40) |
| 0x1802B87C6 | FUN_1802B8720 | = GearCraft025.cs:75 cite "0x2B8720..0x2B8912: 4 cubes or 8 for bulky weapons/chest armour" ✓ |
| 0x1802D5164, 0x1802D5171 | FUN_1802D5110 | (unidentified UI/equip-preview consumer) |
| 0x1802E2218 | FUN_1802E20C0 (620 B) | = emu "0x2E20C0 routes the remaining rows" (ItemCatalog025.cs:76-77) ✓; also contains the 0x2E2276 removal-eligibility cite ✓ |

Also membership-checked (emu cites now anchored): 0x1802DD230 ∈ FUN_1802DD0A0 (534 B) = "map UI first" router ✓; 0x1802E3B30 = standalone FUN_1802E3B30 (134 B) = level/class equip gate ✓.

### 7.3 The old widget label collapses; real category literals located

- `.pdata`: RVA `0x289E80` lies **inside FUN_180289D90 (698 B)** — and that function is a **bitmap run-coalescer**, not a UI/category dispatcher: it walks set bits of a `{bitmap*, bitCount}` structure over `[start,end)`, merges consecutive selected indices into runs, and appends 24-byte span entries `{ptr, ptr, stride}` to a growable vector (grow/shrink via operator new/delete thunks 0x1804EEC0C/0x1804EEBD0; contiguous extension of the previous span at 0x180289E99..0x180289EA4). Classic "occupied/selected ranges" builder for list UIs. Zero xrefs to 0x180289E80 itself.
- Consequently `PORT-LEDGER.md:37` ("FUN_180289e80 (9 categories) → InventoryWidget IDENTIFIED") and `FUNCTION-MAP.md:22` (180289e80 ↔ Game::writeItemInfo via literals alchemy/armor/cooking) are **old-corpus pairings that do not reproduce on 0.2.5**: the bare literals "alchemy"/"cooking" do not exist as standalone strings in this DLL at all.
- What DOES exist in 0.2.5 .rdata (true string heads, verified offsets):
  - `icon-craft-alchemy.cub` @ 0x1805383E1, `icon-craft-cooking.cub` @ 0x18053AB64, `icon-craft-jewelry.cub` @ 0x180538377, `icon-craft-weapons.cub` @ 0x180539C44, `icon-craft-ingredients.cub` @ 0x180539BB5
  - descriptions: `Craft armor of increasing quality.` @ 0x1805432CA, `Forge weapons of increasing quality.` @ 0x1805432A5, `Brew potions and elixirs.` @ 0x180543C3C, `Refine raw materials into crafting ingredients.` @ 0x180543BCF
  - `armor-shop-sign.cub` @ 0x18053A2FC (shop signage, not a tab)
  - These are craft-STATION category icons/descriptions (5 craft tabs: alchemy, cooking, jewelry, weapons, ingredients — matching `ItemTab025` semantics in the emu). No qword pointer-table slot or rip-LEA reference to any of them was found by the scans run (only `icon-chest.cub` has a pointer slot, @ 0x180513A10) — the reference path likely goes through generated icon/plx tables or runtime name assembly; **untraced**.
- **Native equipment-slot vocabulary string** @ 0x18054A668 (.rdata), verbatim:
  ```
  neck shoulder chest hand left_finger right_finger left_weapon right_weapon foot pet.\n\n
  ```
  Ten names in wire order 0..9 — pet name covers bait (shared slot 9). This is the cleanest native statement of the slot model.

## 8. Stock mob drop tables / chest containers (open item 5) — VERDICT

**Stock mob drop tables: NONE located, and the evidence says none exists client-side. Stated plainly: cubeworld-avx2.dll (0.2.5) contains no mob-defeat→item table that could be called a stock drop table; award decisions are server-authoritative.** Basis:

1. Capture evidence (build-matched, `025-loot-and-original-spawns.md`): across the full protocol-27 sample, ZERO recorded monster-defeat, opened-chest, or quest-completion event produced an item award (`living_to_nonpositive: 0`, `terminal_observations: 0`, 687 hostile departures none terminal). Every verified item movement was a player drop/pickup ground round-trip (verb 5 drop / verb 3 pickup, ground slots, matching XYZ).
2. The emu's own `Loot025.cs:8-15` states its pairings "are not recovered stock drops" — the CUSTOM baseline is honest about this.
3. Binary side (this session): the client's item-producing code paths that ARE visible post requests (use=verb 2 §6.2, fixture=verb 0x1A §6.3) or render server state; no function mapping creature/race/model ids to item kinds surfaced in any scan run (targeted scans: equipment-mapper caller closure, use-dispatcher closure, string-literal hunts). Absence caveat: this is targeted-scan + capture evidence, not an exhaustive proof over 5 MB of code.
4. Architecture consistency: `MOB-SPAWN-BLOCKERS.md` / OMEGA corpus concluded spawning and (by extension) rewards are server-driven; the 201-race template table contains no loot fields (OMEGA-CHEST-CORRECTIONS.md §"VERIFIED SOLID" 4 — old corpus, flagged).

**Chest containers: chests exist; contents do not live in the client.**

- Native 0.2.5 .rdata literals (verified VAs): `chest-top02.cub` @ 0x18053DC6B, `chest-base02.cub` @ 0x18053DC98, `ancient-chest-top.cub` @ 0x18053B3FA, `ancient-chest-base.cub` @ 0x18053C1DE, `icon-chest.cub` @ 0x18053A1E5 (pointer slot @ 0x180513A10), `sprites/gold-key.cub` @ 0x180539848. Two chest sprite families (standard + ancient) — matches the old-corpus claim of exactly TWO families, now confirmed present in 0.2.5. Chest-ARMOUR model names (rivet/cotton/iron/linen/silk-chest, priest/light/gold/druid-chest.cub) are gear visuals, not containers (old-corpus caution still valid).
- Interaction: fixture type-test + verb-0x1A poster verified at 0x180193D40..0x180193E09 (§6.3) — the client posts "use fixture" with packed identity; whatever comes out (loot UI rows, bag deltas) arrives as S2C. No static chest-contents table found; no chest→bag award in captures.
- Remaining open link (carried, unchanged from OMEGA-POI-CHESTS-KEYS.md §7, old corpus): WHO writes the zone fixture-slot records (server zone-stream deserializer vs client structure gen) and which POI types receive chest records. Not re-verified for 0.2.5 this session.

## 9. Artifacts and reproduction

- Ghidra decompiles (this session, `re\decomp\`): `raw-FUN_180292B60.txt` (resolves to FUN_18028CAC0 blob), `raw-FUN_180289E80.txt` (resolves to FUN_180289D90), `raw-FUN_18021D6D0.txt` (standalone mapper), `raw-FUN_18018BF70.txt` (use dispatcher). All via `re\ghidra025-safe.ps1 ... -Script DecompCreate.java -Timeout 300 -Addrs 0x<one>` on project `cwo025`, `-readOnly`.
- Python scanners (scratch, `%TEMP%\opencode\`): `inv_scan025.py` (pdata membership + full-func dumps + xrefs), `inv_scan2_025.py` (0x292B60 window + string hunt), `inv_scan4_025.py` (corrected chest-window disasm + literal heads), `inv_scan5_025.py` / `inv_scan6_025.py` (chest/sprite/slot-string VA resolution). Outputs `inv_scan*_out.txt` beside them. NOTE: `re\cur\cubeworld-avx2.dll` is NOT the canonical build (SHA256 D4727055...) — do not run tools pinned to it (e.g. `tools\disas_use_item.py`) for 0.2.5 claims.
- Emu citations verified this session (read-only repo untouched): 0x18bf70 ✓, 0x2DD230 ✓, 0x2E20C0 ✓ (+0x2e2276 inside ✓), 0x2E3B30 ✓, 0x2B8720 ✓, 0x378630/0x378ca0 ✓, 0x22ebb4 ✓ (in FUN_18022EB20), 0x1a4f3a ✓ (in FUN_1801A4280).
- Unverified / follow-ups: FUN_1800DFE30 internals (shared mode query, no .pdata entry); full fixture-accept table past 0x180193E09 (incl. whether type 0x1F passes); reference path of the icon-craft-* literals; zone fixture-slot writer (chest placement authority); whether actor +0x6e8 and game +0x1029EE10 are the same bank object.