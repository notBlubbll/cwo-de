# The PLX UI format decoded + the plx-free port toolchain (2026-11-01)

## The seal key (the unlock for the whole UI)
Interface.cpp:103: `unsigned __int64 key = plasma::keyFromPhrase("PlasmaXGraphics")` - the caller's
key. keyFromPhrase (PLXStreamReader.h:31) = a 64-bit base-31 hash seeded 0x0003FFFFFFFFFFE5.
For "PlasmaXGraphics" the key is **0xfb3a260b5ec7cd5c** - OBSERVED accepted by all four files
(tools/plx_extract2.py reports "seal 0xfb3a260b5ec7cd5c" for gui/icons/cursor/quest-tag).

## The chunk format (ChunkStreamReader.cpp:13-95, PLXStreamReader.cpp:143-205)
- header: int id (name-dictionary id; id 0 = a name-definition chunk: int len, int newId, name
  [obfuscated when sealed]), then the payload: int len + bytes.
- deobfuscate(data, key): shift = (key & 0xFFFFFFFF) % len; clear[(shift+i) % len] =
  data[i] - keyBytes[(dest) % 8].
- chunks after a Seal are name-obfuscated only; the payloads stay plain.

## What is inside (OBSERVED, full inventory)
| file | chunks | nodes | mesh shapes | text shapes | buttons | widgets | textures |
|---|---|---|---|---|---|---|---|
| gui.plx | 2853 | 685 (684 named) | 499 | 160 | 105 | 38 + 1 Edit | 4 |
| icons.plx | 4159 | 1119 (1118 named) | 925 | 14 | - | - | 0 |
| cursor.plx | 22 | 4 | 1 | 2 | - | - | 0 |
| quest-tag.plx | 378 | 93 (92 named) | 58 | 34 | - | - | 0 |

The four textures are star1..star4.png (50x50, zlib-compressed pixels inside the plx) - dumped
to CWO-BUILD\reference\plx-textures\*.tga.

**The node names are the UI structure** (samples):
- gui: treasure, gnome, mpbar, background, bar, chargebar, frame, info, text, hpbar, playerinfo,
  gold, level, skillbutton, foreground, border, inventory...
- icons: armorrarity1, aura:camouflage, aura:bulwark, pierce-left, pierce-right, ambush,
  punch-right... (the 2019 BuffType aura keys live in the icon data)
- quest-tag: questtag, missiontag-white, missiontag-green, xp, questbar, objective...

So the 2019 UI is **data-driven: named node trees + vector mesh shapes + text shapes + a few
textures**. The look is the mesh shapes, not big textures.

## Omega's side (already established, ui-port-plan.md)
No plx at all (0 byte occurrences); every widget is a plasma::*_widget whose ctor builds the
node tree in place (base fields, geometry init FUN_1803061b0, finalize, class setup, embedded
child buffers). Title screen = "sprites/cube-world.cub" logo + "v0.2.1" text (grey 210) +
code-built menu nodes.

## The plx-free delta toolchain (the concrete plan)
1. [DONE] The extractor: tools/plx_extract2.py - reads all four plx (seal included), lists every
   node/name/count, dumps the embedded textures.
2. [NEXT] Extend it to emit the SmoothMeshShape geometry (vertices/colours per mesh) and the
   TextShape strings, then a **code generator**: emit C++ that builds the same node trees with
   plasma's createNode/createTextShape/mesh-shape APIs (the alpha GameController.cpp patterns).
   Build-time codegen -> the runtime never opens a plx.
3. Replace screen by screen, keeping the old loader behind a toggle until each screen matches:
   cursor (trivial) -> title screen (gui.plx start menu nodes + cube-world.cub logo + v0.2.1)
   -> character selector (the character list nodes + buttons) -> HUD -> icons -> quest tags.
4. Delete the plx files and the readPlasmaFileIntoNode calls once nothing references them.

This satisfies "no more plx as far as possible" exactly the way Omega does it: code-built node
trees, vector shapes, the same plasma widget base.
