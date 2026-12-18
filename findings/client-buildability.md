# Custom Omega-like CLIENT on the 2019 engine — client-side reuse map (2026-11-01, round 6b)

Goal: build a custom lightweight Omega-like client using the 2019 client code (because Omega's
rendering engine — 53-pipeline Vulkan + GPU-compute terrain — is too heavy).

## 1. Assets — 100% REUSE (byte-exact, verified)

- **.cub sprites**: Omega's own files parse byte-exact with the 2019 `Sprite::load` layout
  (egg1.cub (12,12,14)=2016 voxels=6060 B; icon-take.cub (12,11,2)=264 voxels=804 B).
  The entire sprites/ dir (2595 files) works as-is. (tools/cub_probe.py)
- **Sounds**: same filenames (pickup.wav, drop-item.wav, menu-grab-item.wav, drop-coin.wav...);
  the id table maps with a **+16 offset** (alpha SoundPickup=45 → Omega 0x3D=61; 45+16=61 ✓;
  SoundMenuGrabItem=87 → Omega 0x67=103; 87+16=103 ✓). A one-line translation table.
  (tools/sound_table.py, alpha SoundIds.h)
- **Races**: alpha RaceIds (157, Gnobold=51) → Omega species (197, 0x33=51 special case
  confirmed in FUN_18047F340). The first 157 ids map directly.

## 2. Sprite rendering — 90% REUSE

2019 `Sprite::load` (the .cub parser) + `Sprite::setVoxels` (mesh generation) + `finalize` —
the complete synchronous voxel→mesh pipeline. Omega's version is async (w::thread_pool<2,7>)
with virtual-call dispatch — for a lightweight client, the 2019 synchronous version is
SIMPLER AND FASTER to integrate. (release/src/cube/Sprite.cpp; .opencode-findings/sprite-meshing-path.md)

## 3. Widgets — ~70% REUSE (semantic match table)

| 2019 widget | Omega widget | match |
|---|---|---|
| InventoryWidget | inventory_widget | **NAME-IDENTICAL** |
| ControlsWidget | controls_widget | **NAME-IDENTICAL** |
| OptionsWidget | options_widget | **NAME-IDENTICAL** |
| SystemWidget | system_widget | **NAME-IDENTICAL** |
| VoxelWidget | voxel_widget | **NAME-IDENTICAL** |
| BaseWidget | widget | renamed (the base class) |
| StartMenuWidget | start_screen_widget | renamed |
| MultiplayerWidget | social_widget | renamed |
| MapOverlayWidget | world_map_navigation_widget | renamed |
| EnchantWidget + FormulaDetailsWidget | crafting_widget | merged |
| CharacterWidget + CharacterStyleWidget + CharacterPreviewWidget | character_creation_widget + character_slot_widget | split/renamed |
| SpeechWidget | journal_widget | renamed (dialog→journal) |
| QuestionWidget | info_widget | renamed |
| ChatWidget, HelpWidget, PreviewWidget, SpriteWidget, WorldPreviewWidget, AdaptionWidget | (subsumed/absorbed) | reorganized |

Omega-only additions (new HUD elements, would be built fresh): bar_widget, mini_bar_widget,
charge_bar_widget, player_nameplate_widget, quick_item_widget, skill_button_widget,
vendor_widget, inventory_sale_footer, interaction_button_widget.
Evidence: release/src/cube/widgets/*.cpp (22 widgets) vs re/cur/rtti-classes.txt (25 plasma widgets).

## 4. Render passes — ~85% COVERAGE (the core is all there)

2019 gfx::Renderer draw methods (release/include/gfx/Renderer.h) vs Omega's .spv shader set:

| 2019 method | Omega shader | status |
|---|---|---|
| drawSky / drawNightSky | sky.frag + stars.frag | covered |
| renderChunks | solid.vert + solid.frag + details.vert | covered |
| renderWater | water.vert + water.frag | covered |
| drawShadows | solid-shadow.vert, leaves-shadow.vert, foliage-shadow.vert, water-foliage-shadow.vert | covered (all 4 variants!) |
| renderTranslucentSprites | glass.frag + metal.frag | covered |
| renderEffects (CPU cubes: drawBox/Cube/Impact/Line/Particle) | draw.comp (GPU compute) | covered — the 2019 CPU version is LIGHTER (no compute needed) |
| drawInterface | gui-lighting.frag + journal.frag + fullscreen.vert | covered |
| renderClouds | sky.frag | covered |
| (absent) | ssao.frag, bloom-extract.frag, bloom-blur.frag, filter.frag, copy.frag | **Omega-only post-processing — SKIPPABLE for a lightweight client!** |

**The 2019 renderer covers every core pass. Omega's additions are exactly the post-processing
chain (ssao/bloom/filter) — which a custom client can skip entirely.** The 2019 D3D11 renderer
(30.6 KB gfx::D3D11Renderer + the plasma D3D11Engine UI layer) is dramatically lighter than
Omega's plasma::graphics (17 KB ctor + 7.8 KB shutdown + ~53 pipelines + compute terrain).

## 5. Input → actions — DIRECT (the vocabulary matches verbatim)

2019: `Controls::Action` enum (23 buttons: ButtonAttack=0 ... ButtonUse=11(E) ... ButtonCount=23)
→ `Game::handleKeyDown/handleButtonDown` → the game logic pushes `Interaction{item, position,
creatureId, type}` onto the local creature's queue with **type = InteractionType (1-10)**.

Omega: `controls_key_down` → deferred actions → the kind posters write
`{kind, params, seq++}` to game+0x101CB658 with **kind = the SAME values 1-10**:
- kind 1 = action_use_item ↔ 2019 InteractionUseItem=1 (LITERAL poster match)
- kind 3 = entity-sim activate ↔ 2019 InteractionActivate=3 ("opens gates, starts fights")
- kind 7 = zone-item pickup ↔ 2019 InteractionPickUp=7
- kinds 8+10 = drop+whistle (one poster) ↔ 2019 InteractionDrop=8 + InteractionWhistle=10

**The custom client can post the SAME kind values to the Omega-like server.** The input layer
needs only a thin adapter: 2019 button handlers → post the kind to the record.
Evidence: release/include/cube/Controls.h (Action enum), CreatureIds.h (InteractionType),
tools/interaction_match.py, tools/action_kinds.py, .opencode-findings/action-system.md.

## 6. Character model — same shape (plausible)

2019 `CharacterStyle` (Creature.h:204 — OBSERVED):
```cpp
struct CharacterStyle {
    int race;              // 0..7
    unsigned char gender;  // 0 male, 1 female
    int face;
    int haircut;
    plasma::Vector<3, unsigned char> hairColor;  // RGB
};
struct PlayerData : CharacterStyle { ... }
```
Omega: character_creation_widget + character_slot_widget (RTTI); the render record has
model/expression/seeds @+0x900..0x91C and gear[3][10]{type,variation,level,quality,id} @+0x6A8
(the gear/aura packs we decoded in FUN_180147080). The same fields (race/gender/face/hair)
drive character creation in both.

## 7. World model — LINEAGE

Both: zones, columns, fixed-point 1/65536 (cube::Fixed == w::ufixed64), seeds, height
validation, dungeon/cave/plant/structure builders. Omega generates terrain on the GPU
("generated column disagrees with CPU render submission" string) — the 2019 CPU generator
( biome blending BiomeBlendRate=0.0004f, World.cpp:87) is the LIGHTER choice for a custom client.

## What must be WRITTEN NEW (the delta)

1. **The network layer** — the biggest piece: Omega's lockstep UDP protocol (25d6 cells,
   136B steady packets, entity appear/update records) instead of the 2019 TCP packet types.
   The emu (Ladder018.Native.cs) already implements the Omega side — reference implementation!
2. **The entity-record adapter** — Omega's 32 entities at game+0x443a98 (stride 0x121E0:
   state byte @+0x121e0, 8B id @+0x121e4, u16 type @+0x121ec, u16 subtype @+0x121ee, float @+0x122b4)
   → map into the 2019 Creature struct.
3. **The action-post adapter** — write {kind=InteractionType, params, seq++} instead of pushing
   to the m_interactions list (a one-function change: the values already match!).
4. **The character-state apply** — Omega's server-sent state {id, level, fixed-point pos, HP}
   (clog: character_state_ready) → map into the 2019 Creature's entityData.

## Verdict

**Yes — a custom Omega-like client on the 2019 client code is very feasible:**
- Assets carry over 100% (byte-exact .cub + sound translation table)
- The action vocabulary matches verbatim (InteractionType 1-10 = Omega kinds 1-10)
- The render passes cover all the core needs; Omega's extras are skippable post-processing
- The widget system is mostly present (5 name-identical + ~10 renamed/merged)
- The sprite/world/character models are lineage-compatible
- The 2019 renderer (D3D11 + CPU effects + CPU terrain) is dramatically lighter than Omega's
  Vulkan stack (53 pipelines + GPU compute terrain + dirty-batch UI)
- The emu (Ladder018) already implements the Omega wire protocol — the client's network layer
  can mirror the emu's packet composer/observer

Estimated reuse: ~70-80% of the client, with the network layer as the main new code.
