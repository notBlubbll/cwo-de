# Title screen / character selector / 3D GUI: how Omega does it and the delta plan (2026-11-01)

## 1. The claim verified: official Omega has NO .plx at all
Byte scan of the official binary: `.plx` / `plx` / `gui.plx` / `cursor.plx` / `icons.plx` /
`quest-tag.plx` = **0 occurrences**. All UI classes are plasma::*_widget and every one builds
its node tree in CODE. OBSERVED (tools/omega_ui_probe.py).

Release, by contrast, reads 4 PLX documents at boot (Interface.cpp:108/152/153/701):
gui.plx (the whole UI + templates), icons.plx (aura/ability/rarity icons), cursor.plx,
quest-tag.plx. 54 plx references total. The plx files are 2.0 MB / 3.7 MB / 0.26 MB / 10 KB
because they EMBED the UI textures (PLXStreamReader::readTexture, 1 MB readTexture chunk path).

## 2. How Omega's widgets actually work (decompiled ctors, re/cur/ui-decompile.c)

Construction blueprint shared by every widget (start_screen_widget, character_creation_widget,
character_slot_widget, bar/row/nameplate/quick-item/skill-button):
1. Widget base fields: the same ~13 stores (flags, colors 1.0f, transformation identity).
2. `FUN_1803061b0(this, x, y, W, H)` - the widget base's geometry init. Examples: char_creation
   (0,0,120,100); char_slot (0,0,100,200); start_screen (0,0,176,?) with a second embedded node
   at (0,120) (100,2).
3. `FUN_180307c60(this)` - base finalize.
4. Class-specific setup (e.g. FUN_180259ee0 for character creation).
5. Embedded child buffers zeroed in place: 0x60000 (char widgets) / 0x64010 (start screen) bytes
   PER embedded node, three buffers on the title screen. The UI is built in-place, not parsed.

Title screen content (FUN_1802d2ee0): loads **"sprites/cube-world.cub"** (the logo, 0x16 = 22
chars), writes the version string **"v0.2.1"** (bytes 76 30 2e 32 2e 31) with colour 210.0f
(0x43520000) into a TextShape, and allocates per-sprite instance IDs through FUN_1800deaf0 with
the debug line **"instance ID OUT OF RANGE!!!!!"**.

Widget base vtable (shared by all widgets): [0] 0x180307cf0 (744 B, the 100 ms input pump),
[1] 0x1803084a0 (2390 B draw), [2] 0x180308e00 (1625 B shared), then class-specific virtuals
(start_screen +1, char_creation +3, char_slot +3 - tiny methods, 26-825 B).

## 3. What delta/alpha/release give us for the port
- **cube-world.cub IS already in delta/sprites** (Omega's logo) - the title art needs no new asset.
- **alpha's GameController.cpp is ALREADY code-built UI** - the reference patterns we need:
  `m_engine->createNode(0, 0, 0, m_engine->root())`,
  `m_engine->createTextShape(L"Hyara Planes")` + `shape->m_fontName = L"resource1.dat"`,
  Button::setText/setVisible, per-frame Transformation positioning (CWO-BUILD AGENTS.md documents
  the same recipes: createNode + TextShape + m_fontName + colours + per-frame pivot math).
- release's UI = templates cloned from gui.plx (`button->clone(node)`, `resizeTo`) - the LIKE
  comes from plx (embedded 9-slice textures), the text/position from code.

## 4. Plan: "no more plx as far as possible", in the order that keeps the client running

Step 1 - extract the plx content (tool): parse gui.plx/icons.plx/cursor.plx with the same chunk
layout PLXStreamReader implements; dump (a) every embedded texture to a file, (b) the node tree
as a readable inventory (names, styles, sizes, colours). This turns the plx into data we can
recreate in code and keeps the original look.

Step 2 - the small screens first, code-built, plx still loaded for the rest:
  a. cursor (cursor.plx -> code cursor node; the simplest, self-contained).
  b. title screen: a code-built node tree = logo (cube-world.cub), version text "v0.2.1",
     the menu buttons (start/options/exit) built like alpha's buttons; hide/remove the
     gui.plx start-menu node once the code version is live.
  c. character selector: code-built character list + create/edit/delete/select buttons
     (release Interface.cpp:288-306 shows exactly which buttons/texts were used).
Step 3 - the in-game HUD (icons/life bars/speech/quest tags) - the largest plx consumer; port
one piece at a time behind a toggle so the game stays playable at every commit.
Step 4 - once nothing reads a plx, drop the files + the loader dependency (PLXStreamReader stays
for older documents only).

## 5. The "3D GUI" question
The plasma UI is already 3D-capable (nodes with transformations, mesh shapes, the MeshShape/
SmoothMeshShape/StaticMeshShape + per-frame transforms). Omega renders the same widget concept
through a Vulkan pipeline; delta's plasma draws the node tree through D3D11 with the same shapes,
so the code-built UI keeps the 3D look. Nothing in the plx is inherently 3D beyond node
transforms, which code can set identically.

## Verdict
YES - cloneable. Omega's title screen = logo sprite + version text + in-place code-built nodes;
its character selector = the same with a list widget. We have the assets (cube-world.cub in
delta), the construction blueprint (the decompiled ctors), and the code patterns (alpha's
GameController + the plasma createNode/createTextShape APIs). The only extra tool needed is a
plx texture/tree extractor so the extracted look survives the move into code.
