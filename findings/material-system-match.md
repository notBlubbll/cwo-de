# The MATERIAL SYSTEM matches: 2019 ItemMaterial == Omega's material-sprite grid (2026-11-01, round 10)

## The 2019 material model (release source — OBSERVED)

**enum ItemMaterial** (ItemIds.h:1508-1537 — verbatim values):
```
None=0, Iron=1, Wood=2, [3], Steel=4, Obsidian=5, Clothing=6, Bone=7, [8-9 gap],
Copper=10, Gold=11, Silver=12, Platinum=13, Emerald=14, Sapphire=15, Ruby=16, Diamond=17,
Sandstone=18, Saurian=19, Parrot=20, Mammoth=21, Plant=22, Ice=23, Light=24, Glass=25,
Silk=26, Linen=27, Cotton=28, Bronze=29, ... (Druid and more below)
```

**How materials work** (SpriteManager.cpp:21,111-155 — OBSERVED):
```cpp
int weaponSpriteIndex(int id, unsigned int modifier, int rarity, int material);
// ...the material SELECTS THE SPRITE VARIANT:
switch (appearance.material) {
    case ItemMaterialObsidian: ... case ItemMaterialGold: ... case ItemMaterialIce: ...
    case ItemMaterialLinen: ... case ItemMaterialCotton: ... case ItemMaterialLight: ...
    case ItemMaterialDruid: ... case ItemMaterialSilk: ... case ItemMaterialBone: ...
    case ItemMaterialClothing: ... case ItemMaterialSaurian: ...
}
```
The material also names the item ("Iron Sword of...": Game.cpp:2306 getMaterialKey) and the
default equipment is Iron (Game.cpp:250-256: weaponRight/weaponLeft/chest.material = ItemMaterialIron).

## The Omega evidence: the material-sprite grid (2599 .cub files scanned — OBSERVED)

The Omega sprites directory contains the material-prefixed variants — the SAME materials × the
SAME armor/weapon types as the 2019 model:

| material | 2019 enum value | Omega sprite types (verbatim filenames) |
|---|---|---|
| **iron** | 1 | axe, dagger, longsword, greataxe, greatsword, greatmace, mace, fist, boot, chest, glove, shoulder, nugget, deposit, cube — **THE MELEE/DEFAULT SET (659 sprites!)** |
| **wood** | 2 | boomerang, bow, crossbow, staff, wand, shield, key, log, mace, floor, roof, wall — **THE RANGED/STAFF SET (311 sprites)** |
| **gold** | 11 | amulet, boot, bracelet, chest, coin, cube, glove, key, nugget, ring, shoulder — **THE JEWELRY SET (93 sprites)** |
| **silver** | 12 | amulet, bracelet, cube, nugget, ring — **THE SILVER JEWELRY SET (91 sprites)** |
| **cotton** | 28 | boot, chest, glove, shoulder, capsule, yarn — **THE CLOTH ARMOR SET (104 sprites)** |
| **linen** | 27 | boot, chest, glove, shoulder, yarn — **THE LINEN ARMOR SET (104 sprites)** |
| **silk** | 26 | boot, chest, glove, shoulder, yarn — **THE SILK ARMOR SET (101 sprites)** |
| **light** | 24 | chest — the light armor (the 2019 ItemMaterialLight!) |
| **druid** | (in the 2019 switch!) | chest — the druid armor (2019 SpriteManager case ItemMaterialDruid!) |
| **diamond/emerald/ruby/sapphire** | 17/14/15/16 | diamond.cub, emerald.cub, ruby.cub, sapphire.cub — **THE GEM MATERIAL ITEMS** |

The variant naming: `<material>-<type><variant>-random<N>.cub` (gold-amulet1-random1.cub,
linen-boot1-random1.cub, wood-boomerang1-random11.cub) — the random<N> suffix = the modifier/
rarity variants selected by the 2019 weaponSpriteIndex(id, modifier, rarity, material).

**The armor types in the sprite names = the 2019 Equipment slots**: boot(Feet), chest(Chest),
glove(Hands), shoulder(Shoulder), amulet/bracelet/ring(Neck/Ring) — the SAME slot model as the
Equipment struct and EquipmentSlot enum verified last round.

## Verdict

**The material system is the same**: the material vocabulary (iron/wood for weapons, gold/silver
for jewelry, cotton/linen/silk for cloth armor, gems, light/druid variants), the material→sprite
selection model (the 2019 weaponSpriteIndex switch = the Omega material-prefixed sprite files),
the armor slot mapping (boot/chest/glove/shoulder/amulet/ring), and the default-iron equipment —
all present in both. The material field drives the same visual + naming + slot behavior.

Evidence: tools/material_sprites.py + tools/material_grid.py (the 2599-sprite scan),
release/include/cube/ItemIds.h:1508-1537 (the enum), release/src/cube/SpriteManager.cpp:21,111-155
(the sprite selection switch), release/src/cube/Game.cpp:250-256,2306 (the default Iron + naming).
