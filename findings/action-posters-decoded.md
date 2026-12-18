# Round 9: the action posters decoded — pickup, drop, equip, WaterBubbles (2026-11-01)

New decompile batch: re/cur/action-posters-decompile.c (76 KB, 23 functions — all the action
posters + their helpers). New logic matches found:

## 1. THE PICKUP PAIR (FUN_1802651D0, 2,231 B — posts kinds 6+7)

```
kind 6 post (L284-291):  [0x101cb658]=6;  item-block @0x101cb66c = *local_58 (16B);
                         [0x101cb67c] = local_58[2]; [0x101cb65c] = uVar17; [0x101cb660] = 0; seq++
kind 7 post (L392-399):  [0x101cb658]=7;  item-block @0x101cb66c = *local_58 (SAME!);
                         [0x101cb67c] = local_58[2]; [0x101cb65c] = iVar13;  [0x101cb660] = 1; seq++
```
- BOTH posts carry THE SAME item block (local_58 = the item being picked up)
- param2 = 0 (kind 6) vs 1 (kind 7) — a MODE FLAG distinguishing the two pickup variants
- 2019: InteractionPickUp(7) = "Game's pickup of a zone item (position = zone, item index)"
  with Interaction{item, position, creatureId, type} — the Omega posts carry item + position/zone
  index + the mode. **THE SAME PICKUP MODEL.**

## 2. THE DROP+WHISTLE PAIR (FUN_1802E1950, 786 B — posts kinds 10 then 8)

```
reads the hotbar selector (0x101d51c8 vs 0x10023ec8 — SAME tables as action_use_item!)
kind 10 (Whistle) post:  [0x101cb658]=10; seq++   (NO params — just "the pet comes back")
kind 8 (Drop) post:      [0x101cb658]=8; [0x101cb65c] = slot & 0xff; seq++
```
- The whistle posts NO params (matching 2019 InteractionWhistle = "the pet comes back" —
  a no-argument command)
- The drop's param = the SLOT number (which inventory slot to drop) — matching the 2019
  World::dropItem(item, position, angle)
- The poster reads the SAME hotbar/inventory table selector as action_use_item — one code path
  for the item-slot actions. **2019 Game.cpp posts Drop(8)+Whistle(10) from the same
  interaction flow; Omega uses ONE function for both — the pairing survives.**

## 3. THE EQUIP RECORD — a SECOND record under the mutex (FUN_18021C5C0, 228 B)

```
game+0x101CB740: u16  EQUIP SLOT     <-> 2019 EquipmentSlot enum (0-9)!
game+0x101CB744: 16B  the item
game+0x101CB74C: 16B  (more item/params)
game+0x101CB754: u32
game+0x101CB758: u32  EQUIP SEQ++     (a SEPARATE sequence counter from the action seq!)
```
- Checks [0x101cb220] (u16 — the "last action slot" cache) before posting
- The equip is a DEDICATED record (0x101CB740-758) with its own sequence — the interaction
  record (0x101CB658-710) and the equip record live side by side under the same mutex
- 2019: the Equipment struct {head, neck, chest, feet, hands, shoulder, weaponLeft, weaponRight,
  ringLeft, ringRight, pet} (Creature.h:29-40) + EquipmentSlot enum (InterfaceIds.h:56-67:
  WeaponLeft=0, WeaponRight=1, RingLeft=2, RingRight=3, Neck=4, Shoulder=5, Chest=6, Hands=7,
  Feet=8, Pet=9) + the save format's 11 readItem calls
- **The Omega equip record's u16 slot = the 2019 EquipmentSlot index. THE SAME SLOT MODEL.**

## 4. WATERBUBBLES (FUN_18025F9C0, 686 B — kind 12)

```
[0x101cb658] = 0xC (12);  [0x101cb65c] = the race byte;  seq++
```
- param1 = a RACE byte — matching 2019 InteractionWaterBubbles = "spawns an owned race 285
  creature" (the race is the param!)
- Also reads [0x101cb220] (the slot cache)

## 5. KIND 26 (FUN_1802928D0, 299 B — an Omega-era extension)

Writes the FULL record range: params at 0x101cb65c-66c, the item block, then POSITION-LIKE data
at 0x101cb704-0x101cb738 (4-5 pairs of u64s + zeroed 32B blocks) — an ability/action with
position payload. Not in the 2019 InteractionType (Omega extension).

## 6. The hotbar selector (FUN_180146FB0, 14 lines)

The tiny flag-reader that selects the hotbar table (game+0x101D51C8) vs the inventory table
(game+0x10023EC8) — used by action_use_item AND the drop poster. The 2019 equivalent: the
QuickSlot vs InventoryTab distinction (m_quickItemSprites[QuickSlotUse] vs
m_inventoryTabs[tab][index]).

## THE UPDATED RECORD MAP (the full game+0x101CBxxx layout)

```
game+0x101CB220: u16  the last-action slot cache (read by equip + WaterBubbles)
game+0x101CB228: the creature-record dirty flag (found earlier — the re-normalize trigger)
game+0x101CB658: u8   ACTION KIND    = 2019 InteractionType (1-13) + Omega extensions (14-40)
game+0x101CB65C: u32  param1         (slot / zone index / race byte / mode)
game+0x101CB660: u32  param2         (mode flag 0/1)
game+0x101CB664: u32  param3
game+0x101CB668: u32  param4
game+0x101CB66C: 20B  the ITEM block (2 x 8B + u32) <-> 2019 Interaction.item
game+0x101CB704-738: extended params (positions — kind 26 writes here)
game+0x101CB710: u32  ACTION SEQ
game+0x101CB714-73C: more extended params
game+0x101CB740: u16  EQUIP SLOT     <-> 2019 EquipmentSlot (0-9)
game+0x101CB744: 20B  the equip item
game+0x101CB754: u32
game+0x101CB758: u32  EQUIP SEQ       (separate counter!)
```

## New matches summary

| Omega (decompiled this round) | 2019 evidence | verdict |
|---|---|---|
| kinds 6+7: same item, mode 0/1, zone index | InteractionPickUp(7) {item, position} | **the pickup model** |
| kind 10 whistle: NO params | InteractionWhistle "the pet comes back" | **the no-arg command** |
| kind 8 drop: param = slot & 0xff + the table selector | World::dropItem + the QuickSlot/Tab tables | **the drop model** |
| the equip record {u16 slot, 16B item, seq} | Equipment struct + EquipmentSlot 0-9 | **THE SLOT MODEL** |
| kind 12 param = race byte | InteractionWaterBubbles "race 285 creature" | **the race param** |
| the hotbar selector (14 lines) | QuickSlot vs InventoryTab | the quick-slot split |
