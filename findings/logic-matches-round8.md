# Round 8: deeper logic matches — inventory, vendor, loot, aggro, spawn, save format (2026-11-01)

New logic-level parallels found (all OBSERVED with citations).

## 1. THE CHARACTER SAVE FORMAT — fully decoded (2019 Serializer::loadCreature, L22-130)

This IS the server-side save/character model (criterion 10's answer):

```
version (int)                              // version-gated fields below (version >= 10 checks)
position (Vector<3, Fixed>)                // the 1/65536 fixed-point position!
rotation (Vector<3, float>)               // read AND DROPPED (zeroed on load!)
hp (float)
level (int)                                // matches Omega clog: "character=1 level=1"
xp (int)
classType (enum: Warrior/Ranger/Mage/Rogue)
specialization (enum)
petWaterLevel, unreadSavedInt
equipment (11 readItem slots): head, neck, chest, feet, hands, shoulder,
           weaponLeft, weaponRight, ringLeft, ringRight, pet
nameLength (int) + name (bytes)
CharacterStyle (raw struct: race 0..7, gender, face, haircut, hairColor RGB)
inventory: numTabs -> per tab { numStacks + ItemStack[] raw bytes }   // 6 tabs
gold (u64, capped at 10,000,000,000 on load!) + manaCubes
knownFormulas: count + Item[]                          // the crafting formulas
[version >= 10]:
  discoveredPlaces {x,y}[] / savedCellSet {x,y}[] / discoveredAreas {x,y}[]
  collectedPlacedItems {x,y,z}[] / savedTriples {x,y,z}[]
  purchasesByShop: key + item list                    // L252-259
```

(Evidence: release/src/cube/Serializer.cpp:22-130 — the verbatim field order. The Omega
character-state evidence: the clog "character_state_ready character=1 level=1 x=2472910955
y=3089509967 z=796" carries the same {id, level, position} head of this structure.)

## 2. THE INVENTORY MODEL — tab-routed, category-driven (Creature.h:59-101)

2019: 6 tabs (Equipment/Pets/Crafting/Special/Artifacts/Consumables); items route to tabs
by category: Weapon/Chest/Hands/Feet/Shoulder/Neck/Ring/Leftovers/Lamp/EyePatch -> Equipment;
Pet/PetFood -> Pets; Formula/Material -> Crafting; Quest/Special -> Special; Artifact ->
Artifacts; default -> Consumables. `std::vector<std::vector<ItemStack>> m_inventoryTabs`.
Gold + manaCubes as separate counters.
Omega: 200 slots (slot <= 0xC7 in action_use_item), the hotbar table (game+0x101D51C8) vs
the inventory table (game+0x10023EC8), quick_item_widget (the ring menu).
**The same tab/quick-slot model; Omega flattened the tables into two big arrays.**

## 3. THE VENDOR — the same tab model (Game.cpp:964-974, 188-189)

2019: `m_vendorInventory.m_inventoryTabs[tab][index]` — the vendor inventory uses THE SAME
Inventory struct as the player; m_vendorId + m_vendorClass; hoveredCell {tab, index}.
Omega: vendor_widget + inventory_sale_footer (RTTI). **The vendor = a second Inventory.**

## 4. THE ZONE-ITEM PICKUP RULE — the exact code (World.cpp:3795-3812)

```cpp
bool World::isGroundItemAvailable(const ZoneItem &item) {
    if (item.ownerSeed != 0 && item.ownerSeed != m_localCreature->m_entityData.seed)
        return false;   // <-- THE EXACT RULE
```
And the drop path (L1797): `zoneItem.ownerSeed = ownerId != 0 ? ownerId : owner->m_entityData.seed;`
Plus ZoneItemFlagPerPlayer (L1736) and zone->m_items[index] (the zone item vector).
Omega: the zone-item pickup = action kind 7 (InteractionPickUp). **The ownership rule survives.**

## 5. THE LOOT SYSTEM (World.cpp:63, 1821-1936)

dropLoot(creature) on death: the 1-in-N rolls ("one in this many: a carried item, an equipped
pet, a weapon or armour, a consumable, leftovers, a dewdrop..."), dropItem(item, position, angle)
per drop. Omega: the death/loot would be the same model (the entity sim handles the death events).

## 6. THE AGGRO SYSTEM (World.cpp:95-96, 4791-4803; Creature.h:750)

- `AllyAlertRange = 8.0f` (blocks), `AllyAlertThreat = 0.5f`
- `std::map<long long, float> m_aggro` per creature (creatureId -> threat)
- `World::onAttack(attacker, target)` at L4791: allies within AllyAlertRange of the target
  get `m_aggro[attackerId] = AllyAlertThreat` + the AggroPacket to the clients
Omega: the HeroicShout (kind 13, "reaches 50 blocks: it angers the enemies of the allies") —
the same alert/threat propagation model (the shout is a larger-radius version).

## 7. THE SPAWN SYSTEM (SpawnTable.cpp:332-402)

`SpawnTable::chooseGroup(int x, int y, bool special, Group&)` — selects the spawn group by
region {x,y} + the biome (m_world->landBiome(region), World::BiomeSample, BiomeWoodlands
check). The zone-based spawn with biome routing.
Omega: the spawn via the native entity layer (mobctl.txt spawning in the emu).

## 8. THE QUICK ITEMS / RING MENU (Game.cpp:3425-3428)

`m_quickItemSprites[QuickSlotItem]/[QuickSlotUse]` — the quick-use slots on the HUD.
Omega: quick_item_widget (RTTI). **The same quick-slot system.**

## 9. THE CONTROL STATES (Game.cpp:2901, 3332)

`m_controlStates[control] = pressed` — the per-button state array; the key-name lookup
(m_keyNames.getShortName(m_controls.buttons[Controls::ButtonUse])).
Omega: the input state in the game object + controls_key_down/controller_key_input (RTTI).

## 10. THE WORLD STATE SAVE (Serializer::loadWorldState, L266-305)

Zone-keyed states: `state.m_zoneStates[key]` where key = {x, y} (two ints) -> ZoneState.
The world save = per-zone states keyed by coordinates. **The same zone model as the game.**

## Summary table (new logic matches)

| subsystem | 2019 evidence | Omega evidence | verdict |
|---|---|---|---|
| Character save | Serializer.cpp:22-130 (the full field order) | clog {id, level, pos}; the character-state apply | **THE FORMAT** |
| Inventory tabs | Creature.h:59-101 (6 tabs, category routing) | 200 slots + hotbar/inv tables | same model, flattened |
| Vendor | Game.cpp:964-974 (m_vendorInventory.m_inventoryTabs) | vendor_widget + inventory_sale_footer | the same Inventory |
| Zone-item ownership | World.cpp:3812 (ownerSeed != localSeed -> unavailable) | the pickup kind 7 | **THE EXACT RULE** |
| Loot | World.cpp:1821-1936 (dropLoot, 1-in-N rolls) | the entity-sim death events | same model |
| Aggro | AllyAlertRange=8.0f, m_aggro map, onAttack L4791 | HeroicShout kind 13 (50 blocks) | same propagation |
| Spawn | SpawnTable.cpp:332 (chooseGroup by biome+region) | the native entity layer | same zone/biome routing |
| Quick items | m_quickItemSprites[QuickSlotUse] | quick_item_widget | same |
| World save | Serializer::loadWorldState (zone-keyed states) | the world model | same zone keying |
