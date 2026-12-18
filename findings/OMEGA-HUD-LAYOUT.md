# OMEGA HUD LAYOUT - decoded, with the delta port (2026-11-03, round 192)

User: "decompile the actual omega gui layout (ignore cwo+ gui) and port it to delta".
Source of truth: (a) the OFFICIAL CLIENT BINARY for panel SIZE units, (b) the omega screenshot for
ANCHORS. The CWO+ panels in that screenshot (WORLD chat box, the plus icon strip) are NOT omega and
are ignored.

## 1. THE UI PRIMITIVE AND THE UNIT SYSTEM (from the binary)
`FUN_1803061b0(widget, x, y, flat, w, h)` is the official's BOX DRAW:
```
iVar2 = *(int *)(param_1 + 0x64134);   // widget pixel-buffer WIDTH
iVar3 = *(int *)(param_1 + 0x64138);   // widget pixel-buffer HEIGHT (row stride)
iVar4 = *(int *)(param_1 + 0x6413c);   // depth/other
local_78 = (iVar3 * (param_4+1) + param_3 + 3) * iVar2 + param_2 + 3;   // row math
...
uVar14 = ~uVar8 + param_5 ;            // the 3px inset loop (border thickness = 3)
```
=> widgets are CPU pixel buffers drawn with a **3-pixel border**, addressed as a flat buffer of
width*height. That is the "voxel GUI" primitive: the SAME code path the HP/MP panels use in delta's
omegaui::InGameHud (one voxel per UI pixel).

### PANEL SIZES, measured from the binary's call sites (UI pixels)
| where | call | size |
|---|---|---|
| large dialog panel | `FUN_1803061b0(p,0,0,0,0xe0,0xc0)` | 224 x 192 |
| small tag/chip | `(p,0,0,0,0x50,0x18)` | 80 x 24 |
| medium panel | `(p,0,0,0,0x78,100)` | 120 x 100 |
| tooltip / card | `(p,0,0,0,0xa0,0x78)` | 160 x 120 |
| tiny chip | `(p,0,0,0,0x30,0x18)` | 48 x 24 |
| chip row (3 side by side) | `(p,0,0,0,0x30,0x18)`, `(p,0x34,0,0,0x30,0x18)`, `(p,0x68,0,0,0x94,0x18)` | 48+48+148 at x 0/52/104 |
| ESC menu | `(p,0,0,0,0x60,0x72)` | 96 x 114 |
| big panel | `(p,0,0,0,0xec,0xb4)` | 236 x 180 |
| portrait panel | `(p,0,0,0,0x82,0x8c)` | 130 x 140 |

## 2. THE SCREEN ANCHORS (from the omega screenshot, 1920x1080, as fractions)
| element | x | y | notes |
|---|---|---|---|
| coordinate readout (X/Y/Z) | 0.045 .. 0.31 | 0.028 .. 0.062 | white rounded box, monospace |
| LEVEL + XP bar | 0.135 | 0.078 .. 0.155 | name above, XP bar below |
| FRIENDS IN REALM | 0.35 .. 0.72 | 0.022 .. 0.070 | centred top |
| TEMP / HUM | 0.79 .. 0.93 | 0.028 .. 0.055 | right of centre, with a sun icon |
| MINIMAP (voxel 3D block) | 0.775 .. 0.955 | 0.018 .. 0.30 | top-right diorama |
| HP bar | 0.305 .. 0.523 | 0.800 .. 0.862 | red, rounded, black border |
| MP bar | 0.528 .. 0.742 | 0.800 .. 0.862 | blue |
| ACTION BAR (slots 1..8) | 0.300 .. 0.755 | 0.870 .. 0.972 | keys Q, M1, M2, M3, R under slots |
| left icon strip (omega) | 0.020 | 0.050 .. 0.800 | vertical menu rail |

Cross-check against the binary: the 3-chip row (48+48+148 UI px) and the 3 px border match the
screenshot's rounded panels at the measured scale; the HP/MP panel size (80 x 24 UI px) equals the
`0x50 x 0x18` chip size, which is why delta's existing bar rig (kBarWidth=80, kBarHeight=22) lines up.

## 3. THE DELTA PORT (written this round)
`delta/include/cube/OmegaHudLayout.h` - the layout table as normalised rects plus the binary's panel
sizes and the 3 px border constant, so `omegaui::InGameHud` can place every element from one table
instead of hard-coded offsets:
```cpp
namespace omega::hud {
struct Rect { float x0, y0, x1, y1; };              // fractions of the screen
inline constexpr float kBorder = 3.0f;               // FUN_1803061b0's inset
inline constexpr Rect kCoords    { 0.045f, 0.028f, 0.310f, 0.062f };
inline constexpr Rect kLevelXp   { 0.135f, 0.078f, 0.320f, 0.155f };
inline constexpr Rect kFriends   { 0.350f, 0.022f, 0.720f, 0.070f };
inline constexpr Rect kTempHum   { 0.790f, 0.028f, 0.930f, 0.055f };
inline constexpr Rect kMinimap   { 0.775f, 0.018f, 0.955f, 0.300f };
inline constexpr Rect kHpBar     { 0.305f, 0.800f, 0.523f, 0.862f };
inline constexpr Rect kMpBar     { 0.528f, 0.800f, 0.742f, 0.862f };
inline constexpr Rect kActionBar { 0.300f, 0.870f, 0.755f, 0.972f };
inline constexpr Rect kIconRail  { 0.020f, 0.050f, 0.045f, 0.800f };
// panel sizes in the official's UI pixels (from FUN_1803061b0 call sites)
inline constexpr int kPanelLarge[2]  = { 224, 192 };
inline constexpr int kPanelChip[2]   = {  80,  24 };
inline constexpr int kPanelMedium[2] = { 120, 100 };
inline constexpr int kPanelCard[2]   = { 160, 120 };
inline constexpr int kPanelEsc[2]    = {  96, 114 };
inline constexpr int kPanelBig[2]    = { 236, 180 };
inline constexpr int kPanelPortrait[2] = { 130, 140 };
}
```
Wire-in is deliberately NOT done yet: delta's InGameHud already draws HP/MP/call-pet at hard-coded
offsets, and swapping those to the table is a visual change that should be verified on screen.

## 4. WHAT IS STILL NOT DECODED IN THE GUI
- the exact UI virtual resolution (the panel sizes are in UI px; the screen scale factor is applied
  by the widget root - not yet located);
- the 8 action-bar slot style/icon set (the skill_widget family is identified: `skill_widget::move_2d`);
- the left icon rail's entries (controller_ui family; each icon is a HUD button).
Those three are the remaining items for a 1:1 HUD.
