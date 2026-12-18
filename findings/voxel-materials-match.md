# THE VOXEL/TERRAIN MATERIALS MATCH: Omega BlockType == 2019 BlockIds.h enum (round 11, 2026-11-01)

The item-material match (material-system-match.md) is now followed by the terrain side: **Omega's
voxel block-type space IS the 2019 BlockType enum**, proven by a full decode of Omega's terrain
classifier plus instruction-aligned constant scans across the worldgen code.

## 1. The 2019 reference (BlockIds.h — OBSERVED, complete)

```
Air=0, Solid=1, Water=2, Wet=3, Grass=4, Ground=5, Building=6, Tree=7, Leaves=8, Sand=9,
Snow=10, SnowLeaves=11, [12], Path=13, Rock=14, [15], [16], Lava=17, Cave=18, Poison=19,
LightSource=20, [21], [22], Storey0Floor..Storey7Floor=23..30
```
Flag bits: Destructible=1, Protected=2, PassableBarrier=4, NotTerrain=8, Bombable=16, Dungeon=32,
Barrier=64, SpiritPassable=128. `Block::isSolid()` = `type != BlockAir && type != BlockWater`
(Block.h:73).

Key 2019 consumers (World.cpp/Zone.cpp — OBSERVED):
- `surfaceBlock` (World.cpp:6468-6527): `lava>0.5 → BlockLava + lightLevel=255`;
  `poison>0.5 → BlockPoison + lightLevel=255`; `path>0.5 → block.type = BlockPath`; steepness
  blend → ground/rock type (L6523: `block.type = ground.type`)
- `coverBlock` (L1581): starts `BlockGrass`, blends rock (L1612 `block.type = BlockRock`)
- `computeLight` (L1489): `block.type == BlockLightSource` → own light, opens sky
- in-water physics (L9162-9172): triple x/y/z loop, `block.type == BlockWater` →
  `CreatureFlagInWater`
- `touchWall` (L8259): `block.type == BlockType_16` → `CreatureFlagAtSpecialWall`
- storey builder (Zone.cpp:2657/2680/4093): `m_fillType = storey + BlockStorey0Floor` (23..30)
- storey range check (Zone.cpp:6652): `block.type >= BlockStorey0Floor && block.type <= BlockStorey7Floor`

## 2. THE OMEGA TERRAIN CLASSIFIER DECODED (FUN 0x180347d70, 1009 B — capstone, OBSERVED)

A triple x/y/z voxel-box walker (the 2019 L9162 loop shape), calling getBlock
(0x1801ba8d0, 591 B; out-record with the TYPE byte at record+3), branching on the block type:

```
cmp byte [rsp+0x37], 0xa            ; type == 10 SNOW      -> result |= 4|8
movzx eax, [rsp+0x37]; cmp eax, 0x14; ja; bt ebx(0x100401), eax
                                   ; type <= 20 and bit set: bits {0,10,20} = AIR/SNOW/LIGHTSRC -> result |= 2
lea ecx,[rax-0xd]; cmp cl,3; jb     ; type in {13=PATH,14=ROCK,15,16} -> result |= LUT[type]
lea edx,[rax-0xb]; cmp dl,2; jb    ; type in {11=SNOWLEAVES,12,13}   -> result |= 0x400
and dl,0xfb; cmp dl,0x11; je       ; (type & ~4) == 17 -> type in {17=LAVA, 21} -> result |= 0x800
test eax,eax; je                   ; type == 0 AIR: continue (no clear)
cmp eax,0x14; je                   ; type == 20 LIGHTSOURCE: continue
and dword [rsi],0xffbff27f         ; else CLEAR bits {7,8,10,11,22} (path/15/snowleaves/lava/rock)
```
Flag LUT (rdata @ 0x18050de94 — OBSERVED): `type13->0x80, type14(ROCK)->bit22, type15->0x100,
type16->0`.

**Every constant is the 2019 enum value**: 0 air, 10 snow, 11-13 snowleaves/path, 13-16 the
hard-surface group, 14 rock, 17 lava (+21 = lava|4 variant — the same "lava family" 2019 hints
with its unexplained 21), 20 lightsource. This is a spawn-area/terrain classifier accumulating
"is snow / is path / is rock / is lava / is open-sky" flags — the 2019 area-classification model.

## 3. The worldgen vocabulary (instruction-aligned capstone scan — OBSERVED)

Validated cmp-byte hits co-occurring inside single functions (block_const_scan.py +
block_scan_validate.py):

| Omega function | constants (all = 2019 BlockType values) |
|---|---|
| **0x18048ba90 (58 KB, zone/worldgen)** | grass=4, ground=5, tree=7, water=2, sand=9, snow=10, rock=14, lava=0x11, lightsrc=0x14, **storey30=0x1e at [r13+0xf]** (the Zone.cpp:6652 storey check!) |
| **0x18032f7d0 (29 KB)** | tree=7, snow=0xa, grass=4, sand=9, water=2, lava, lightsrc, poison=0x13, cave |
| 0x18016c320 (57 KB) | grass, leaves=8, lightsrc=0x14, sand, snow, tree, water |
| 0x1803284d0 (28 KB) | grass at [r11+0x52], water, snow=0xa, tree=7, leaves=8, ground at [r9+0x21] |
| 0x180361770 (4.4 KB) | grass=4, ground=5, leaves=8, water=2 (the coverBlock/surfaceBlock profile!) |
| 0x180376ab0 (10 KB) | water, tree=7, leaves=8, ground=5 |
| 0x180353b60 (28 KB) | water=2, ground=5 |
| 0x18006bfc0 (24 KB) | water, snow=0xa, grass=4 |
| **0x18038f890 (962 B)** | water=2 ×7 in a loop — the CreatureFlagInWater triple-loop |
| 0x180360c50 | rock=0xe, water=2 |
| 0x18036c330 | sand=9 |
| 0x18035bb20 (7.7 KB) | ground, snow, water, storey30=0x1e — the storey/building function |

Caveat (recorded): single-constant hits are semantically ambiguous — e.g. 0x180376490's
`cmp r9b,2 / cmp cl,0x13` turned out to be ITEM/material color-variant logic (hash % 100 with
rarity thresholds 45/80/92), NOT block types. The decisive evidence is the multi-type
co-occurrence vocabulary + the fully decoded classifier above.

## 4. The voxel widget (RTTI-resolved — decompile batch queued)

- `plasma::voxel_widget` class == 2019 `cube::VoxelWidget`: vftable 0x1804f9d88 with 4 virtuals
  (0x180307cf0/744B, 0x1803084a0/2390B, 0x1802e9740/5002B, 0x1802e8700/113B), construction
  sites 0x1801ae710/0x1801b2440/0x1802e45e0
- `game::update_voxel_widget_input` = **0x18016bd80** (1176 B; lambda_15/16/17 constructed
  inside — bodies 0x1801a9fd0 etc.)
- `game::update_terrain_diagnostics` = **0x18012ee90** (1516 B; lambda bodies 0x18012f670/496B,
  0x18012f580/128B)
- 2019 side (VoxelWidget.cpp:37-88,145-191 — OBSERVED): the widget's "material" is the ITEM
  material of spirit upgrades (`placeUpgrade(material)`, spirits = {position 3×s8, material},
  palette = ItemCategoryMaterial + MaterialItemCube=10, colors via `materialColor`)

## VERDICT

**The voxel/terrain material system is the same.** Omega's terrain code reads block types with
the exact 2019 BlockType enum values (air/water/grass/ground/tree/leaves/sand/snow/snowleaves/
path/rock/lava/cave/poison/lightsource/storey0-7), in the same consumer roles: worldgen
surfaces (grass/rock/sand/snow/lava/poison with the light-255 trick), lighting (lightsource),
water physics (the in-water flag loop), buildings (storey floors 23-30 incl. the 0x1e ceiling
check), and area classification. With the earlier item-material match, the full material
stack — item materials AND voxel block materials — is 2019's system.

Evidence: tools/block_const_scan.py, block_scan_validate.py, capstone_blocks.py,
waterlava_region.py (the classifier disasm), flag_lut.py, voxel_vft*.py, voxel_hunt.py;
2019: release/include/cube/BlockIds.h, Block.h:73-90, release/src/cube/World.cpp:6468-6527,
1581-1612, 1489, 3904, 8259, 9162-9172, release/src/cube/Zone.cpp:2657-2680, 4093, 6652,
release/src/cube/widgets/VoxelWidget.cpp:37-88,145-191.
