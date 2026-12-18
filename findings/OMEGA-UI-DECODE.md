# THE COMPLETE OMEGA UI DECODE — the class system, the ctors, the layout (2026-11-02)

## THE OFFICIAL UI ARCHITECTURE (fully decoded this session)

### The widget class system (the RTTI names, straight from the binary)
`plasma::widget` (base) with subclasses (the .?AV RTTI strings at 0x180578cxx-0x180579xxx):
- `world_map_navigation_widget`, `mini_bar_widget`, `player_nameplate_widget`,
  `social_widget`, `interaction_button_widget`, `quick_item_widget`, `skill_button_widget`,
  `info_widget`, `start_screen_widget`, `journal_widget`, `skill_widget`, `vendor_widget`,
  `voxel_widget`, `crafting_widget`, `inventory_widget`, `bar_widget`,
  `row_widget@talent_xp_widget`, `button_widget`, `character_creation_widget`,
  `character_slot_widget`, `charge_bar_widget`, `inventory_sale_footer`, `system_widget`,
  `controls_widget`, `options_widget`.

### The vtable shape (every widget class)
```
[rtti-registry record, fn 0x180307cf0, fn 0x1803084a0 (THE SHARED DRAW), fn 0x180308e00, <customs...>]
```
The shared draw FUN_1803084a0 renders every widget as PER-PIXEL INSTANCES (the pools
FUN_1800df240/FUN_180207bf0); the per-class customs are TINY getters - the classes are
DATA-DRIVEN: the layout is set in the CONSTRUCTORS, the draw reads the widget's fields.

### The class -> customs -> ctor table (the draw-trio VA + the ctor xref)
| trio VA | class | customs | ctor |
|---|---|---|---|
| 0x1804f95b8 | (base family) | 1802961b0 | FUN_1801ace70 (the UI manager factory) |
| 0x1804f9688 | world_map_navigation_widget | 18030a150 | FUN_1802ee170 (1043B) |
| 0x1804f9758 | (mini-bar family?) | 18029c740 18029dab0 | FUN_1801ace70 |
| 0x1804f97e8 | mini_bar_widget | 1801d59f0 | FUN_1801ace70 |
| 0x1804f9878 | player_nameplate_widget | 1801b2b60 | FUN_1801d0f20 + 1801d4c90 |
| 0x1804f9908 | social_widget | 18030a150 | 1801b2440 + 1801d4410 + 1801d46f0 |
| 0x1804f9998 | interaction_button_widget | 18029e800 18029e8e0 | 1801b2440 + 18029dad0 (1076B) |
| 0x1804f9a28 | quick_item_widget | 1802a36f0 1802a37e0 | 1801d4910 + 1802a2470 |
| 0x1804f9b48 | info_widget | 1802d36d0 | 1801d4e30 + 1802d2ee0 (1408B) |
| 0x1804f9bd8 | start_screen_widget | 1802b0420 | 1801d4f70 + 1802af920 (1999B) |
| 0x1804f9c68 | journal_widget | 1802a9ee0 | 1801b2440 + 1801d5700 + 1802a3a20 (1999B) |
| 0x1804fba58 | bar_widget | 180253640 | FUN_180252b20 (606B) |
| 0x1804fc238 | character_creation family | 180259be0 180259c10 180259c70 | FUN_180259410 (458B) |
| 0x1804fc478 | character_slot family | 18025bb10 18025bb40 18025be80 | FUN_180259cd0 (522B) |
| 0x1804fc728 | (slot list family) | 18025e890 18025f6f0 18025f7f0 | FUN_18025c940 (2180B) |
| 0x1804fc808 | character_slot_widget | 180260920 | FUN_18025fd90 (651B) |
| 0x180505588 | controls_widget | 1802dcbd0 | - |

### THE UI MANAGER FACTORY (FUN_1801ace70, 5093B, decompiled in re/v021/font-init.c L3830)
The widget creation order (the ACTUAL ui placement):
```
FUN_180260950();                                    (2815B)
FUN_1802e45e0(mgr+0x3ea580);                        the WORLD MAP (2096B - references the pools)
FUN_1802deb90();                                    (1895B)
FUN_1802a3a20();                                    journal ctor
FUN_1802af920();                                    start_screen ctor
FUN_18025c940(mgr+0x7fc0a0);                        (2180B)
FUN_180259cd0(mgr+0x8c4370);                        (522B)
FUN_1802d1f40(mgr+0x98c5d0);                        (451B)
FUN_1802d2ee0();                                    info ctor
FUN_1802d5ba0(mgr+0xc490c8);                        (1026B)
FUN_1802d9800(mgr+0xd11428);                        (1233B)
FUN_180259410(mgr+0xdd9748);  FUN_180259410(mgr+0xea1998);   the creation (x2!)
FUN_180252b20(mgr+0xf69be8, 0x50, 0x11, &rect, &pos);        THE BAR WIDGET
FUN_18025fd90(mgr+0x1031e70, 0x50, 0x11, &rect, &pos, ?);    the char slot widget
FUN_180256f00(mgr+0x128a688);                        (479B)
FUN_1801d0f20();                                    player_nameplate ctor
FUN_1801d2510(..., &DAT_1805801dc / &DAT_1805c09ec);  the font setup per text widget
```

### THE BAR WIDGET'S REAL GEOMETRY (FUN_180252b20, decompiled re/v021/ui-ctors.c)
```cpp
bar_widget(obj, uint width=0x50=80, int height=0x11=17, rect*, vec*) {
    obj->vftable = plasma::bar_widget::vftable;
    *(float*)(obj + 0xc827c) = -1.0f;         // the value: unset
    obj->width = 80; obj->height = height + 5; // 22 - WITH the 5-row border!
    // the widget's own pixel buffer: 80 x 22 - THE BARS ARE PIXEL-PANEL BUFFERS rendered
    // through the shared per-pixel-instance draw - the same architecture as
    // cube::omegaui::OmegaBuffer/PanelWidget!
}
```
- **The player bars = 80x22-pixel panels** (NOT the voxel-hpbar.cub sprites - those
  (32x2x16) are the MINI bars: the nameplate hp bars over creatures' heads).
- The bar's 7-qword constant block from 0x1804fba0c..a44 = the colour ramp.
- The registry record fields (bar): after the TD: `0x5000000023` `0x5100000024`
  `0x5200000025` + `0x4202a05f20000000` (float 41.0?) + `0x4076800000000000`
  (float 180.0?) - the bar's layout constants.

### THE WORLD MAP (the "minimap" - the official's 3D voxel relief map)
- The generation stages (the timing strings, VA 0x18052c919+):
  `world_map_voxels_generating` -> `world_map_sprites_generating` ->
  `world_map_tiles_generating` -> `world_map_mesh_updating1/2` (+ the gen_zone passes
  gen_zone1..5, gen_zone_inner1..5, gen_zone_z1/z2).
- `plasma::world_map_metadata` + `plasma::map_tile` + `std::async_cache` (the map builds
  ASYNC in tiles, cached); `world_map_navigation_widget` = the map screen's widget.
- The map pins: sprites/{yellow,red,blue,house,sword,star}-map.cub (15x10x15 voxel models)
  + {red,yellow,sword,star}-pin.cub (the pin heads).
- `minimap_scale` = a config key (0x18051d66e) - the minimap scale option.
- FUN_1802e45e0 (2096B, DECOMPILED re/v021/ui-ctors.c) = the map's ctor at mgr+0x3ea580.

### The instance pipeline (the render side, already decoded)
- FUN_1803084a0 (the shared draw) + FUN_18030a540 (the box) + FUN_180307810 (the font atlas)
  + FUN_1801e2840 (the glyph drawer: colour/255*0.5, the floor 2).
- The pools: FUN_1800df240/FUN_180207bf0 (the per-pixel instance records), FUN_1800deaf0
  (the allocator); the flush: FUN_1803241a0/FUN_18031d040 (frame-subsys-decompile.c).

## THE 1:1 PORT PLAN (the next implementation session)
1. **The bars**: 80x22 OmegaBuffer panels at the official positions (the factory's rect/pos
   args for FUN_180252b20 - extract from the factory's decompile), the box border
   (FUN_18030a540's pattern: the (2,2,2) outline + the 3px corners), the fill = the value
   fraction, the 7-step colour ramp from 0x1804fba0c.
2. **The mini bars**: the nameplate bars over creatures (voxel-hpbar/mpbar sprites ARE these:
   the 32x2x16 models) - replace 2019's flat life bars.
3. **The world map**: the tile-based voxel relief (the map_tile/metadata system: sample the
   world's height+colour per tile cell on a background thread, cache async), the pins
   (the *-map.cub + *-pin.cub models), the navigation widget's zoom/pan.
4. **The text**: every label via FUN_1801e2840's rules (the fonts DAT_1805c09ec = cube10x12,
   DAT_1805801dc = the smaller font, the colour/255*0.5).
5. Then the remaining widgets (skill_button, quick_item, interaction_button...) from their
   decompiled ctors (re/v021/ui-ctors.c).

## THE DECODE CORPUS (re/v021/)
- ui-ctors.c: the 13 widget ctors (bar, map, nameplate, journal, start screen, ...)
- ui-hud.c: FUN_1801d5f00 (the HUD text master, 35 labels), FUN_180276930 (the item tooltips),
  FUN_1802b4750, FUN_180291310 (the compass letters D/E/S/W!), FUN_1802ef480
- ui-widgets-decompile.log: the 26 class customs (mostly small getters - the data-driven
  pattern; the customs 18029e8e0 (2522B) + 1802a9ee0 (1261B) + 1802d8030/1802dcbd0 need reads)
- ui-18016c320-callmap.log: the INVENTORY widget's call map (the 55KB function the decompiler
  cannot handle; "[A] UNEQUIP", M1/M2 slots)
- ui-ctors-xref.log: the vtable xrefs (the ctor map above)
- font-init.c L3830: FUN_1801ace70 THE FACTORY (the creation order + the layout args)
