# Engine-match verdict: which existing engine matches Omega best, and which is easiest to port as a clone

Question: "which engine matches best (which one is it rather built on) and which would be easier to port as a
'clone' (clone the omega rules/structures to run in an 'old' engine OR create a server based on 2019 or
alpha to use with the new client)"

## The three candidates

- **Alpha (2013)** — `Infinite-Cubes/alpha` (cube-world-alpha-re, 2e858a6e, 2026-10-26). Cube.exe/Server.exe.
  157 RaceIds (0..156), .cub format origin, XAudio2, Client/Server, plasma vector UI engine, cube:: namespace.
- **Release 1.0.0-1 (2019)** — `Infinite-Cubes/release` (cube-world-release-re, 173a23b7, 2026-10-25).
  cubeworld.exe x64. 2019 game: World/Zone/Realm/Item/Creature/Missions/Speech/SpawnTable/Serializer/Database(SQLite)/
  XAudio2/Network/Client/Server/Host/Options/Controls/Interface/WorldMap, gfx::Renderer (D3D11), plasma engine
  subtree (D3D11Engine, Drawing, Widget, Font, Shape, Engine, Display, RenderSurface, Texture).
- **Omega (2026)** — cubeworld-avx2.dll (build 3f902e96). 197 species (4..200), .cub plain files, Vulkan SPIR-V,
  SDL2, lockstep UDP, plasma:: (game+engine merged), w::vec3, creaturegen, 33-slot render table.

## Per-subsystem verdict (Alpha vs Release vs Omega)

| Subsystem | Alpha | Release 2019 | Omega | Best match | Evidence |
|---|---|---|---|---|---|
| **.cub sprite format** (dims+RGB voxels) | YES (origin) | YES (Sprite::load) | YES (egg1.cub 12x12x14=6060B exact) | all three | Alpha Sprite::load; release Sprite::load; tools/cub_probe.py |
| **descramble/SQLite blob DB** | YES | YES | NO (plain files) | — | release Database::read + descramble; Omega manifest has no .db |
| **plasma namespace** | YES (engine) | YES (engine+game seams) | YES (game+engine merged) | release | release Game.h/Interface.h/WorldMap.h declare plasma::; Omega RTTI 413 plasma classes |
| **sprite_manager** | (indexed sprites) | YES (SpriteManager::loadSprites) | YES (sprite_manager::load_sprite/get_icon_sprite/resolve_creature_sprite) | release | RTTI census; release/src/cube/SpriteManager.cpp |
| **RaceId / species numbering** | 157 (0..156), Gnobold=51 | n/a (uses alpha RaceIds) | 197 (4..200), species 51 special case | alpha | alpha/include/cube/RaceIds.h; FUN_18047F340 species 0x33 check |
| **Interaction / pickup** | Creature::m_interactionTarget | Game::interact(Creature*) + interactionPrompt() + ZoneItem ownerSeed rule | mutex-post flag/slot/counter + interaction_button_widget + FUN_1803908D0 | release | release Game.cpp Game::interact/interactionPrompt; Omega pickup-system.md + action_use_item decompile |
| **Procedural sprite painting** | ArtifactGenerator (alpha: fastRandomInline + xorshift) | ArtifactGenerator (release: same, 24^3) | creaturegen::generator (197 species, functor painters) | release (design) | release/src/cube/ArtifactGenerator.cpp; .opencode-findings/creaturegen-spawn-api.md |
| **Hash/PRNG** | xorshift(13,17,5) | xorshift(13,17,5) | ((x^0x3d)*9*0x27d4eb2d) — 0 hits in Infinite-Cubes | — (rewritten) | release Noise.h hash(); tools/species_table.py; grep 0x27d4eb2d = 0 hits |
| **Math types** | plasma::Vector<3,float> | plasma::Vector<3,float> | w::vec3<float> | — (rewritten) | RTTI mangling `?$vec3@M@w@@`; release plasma/Vector.h |
| **Renderer (3D)** | OpenGL (CubeShader.cpp) | D3D11 (gfx::D3D11Renderer 30.6KB) | Vulkan SPIR-V (27 .spv, dynamic rendering) | — (rewritten) | release/src/plasma/d3d11/*; tools/avx2_imports.py; shaders/ dir |
| **UI engine** | plasma vector (Widget/Button/Font/Shape/Drawing) | plasma vector (same + D3D11Engine, 12 VS slots, FilterMode) | plasma::graphics (Vulkan, vk:: wrappers) | release (lineage) | release/plasma/include/plasma/D3D11Engine.h; vft 0x1804FB758 = plasma::graphics |
| **UI tessellation** | GLU tessellation (Drawing) | GLU tessellation (Drawing) | UNKNOWN — possibly pre-baked vertex buffers or a surviving tessellator under another name | unknown | release/include/plasma/Drawing.h; omega-render-architecture.md open items |
| **Sound filenames** | pickup.wav, drop-item.wav, drop-coin.wav, menu-grab-item.wav | same | same names in rdata (sounds/pickup.wav @0x51A515) | all three | alpha/include/cube/SoundIds.h (SoundPickup=45); tools/sound_table.py (pickup=0x0D, +16 offset) |
| **Sound backend** | (XAudio2?) | XAudio2Engine.cpp | SDL2 + dsound/winmm/jack (dynamic probe) | — (rewritten) | alpha/release XAudio2Engine; avx2 strings "dsound.dll"/"winmm.dll"/"libjack" |
| **Sound table** | 101 entries (SoundIds.h) | (inherits alpha) | 131 entries (tools/sound_table.py) | alpha (ordering) | alpha SoundIds.h 101 entries; Omega 131 sounds/ strings in rdata in id order |
| **Network** | Client/Server (Network.cpp) | Client/Server/Host/Realm | lockstep UDP (25d6 cells, 136B packets, emu Ladder018) | — (rewritten) | Ladder018.Native.cs; clog [Connection] events |
| **Database/storage** | (SQLite in alpha? Database.cpp) | SQLite (Database.cpp, blobs table, key→blob) | plain files (no .db in manifest) | — (rewritten) | release/src/cube/Database.cpp; Omega manifest census (2800 files) |
| **Controls** | Controls.cpp (ButtonUse etc.) | Controls.cpp + ControlsWidget | game::controller_key_input/controls_key_down + action 0x0d | release (concepts) | release Game.cpp handleKeyDown/handleButtonUp; Omega RTTI controls_key_down/controller_key_input |
| **Options** | Options.cpp/OptionsWidget | Options.cpp/OptionsWidget | settings.json {viewRange,shadows,fullscreen,monitor,vsync,bloom,...} + option strings | — (rewritten) | Omega settings.json; option strings not in 2019 source |
| **World/Zone/Realm** | World.cpp/Zone.cpp/WorldMap.cpp/Realm.cpp | World.cpp/Zone.cpp/WorldMap.cpp/Realm.cpp/ZoneUnnamed.cpp | plasma::world_map_metadata, realm_list Tauri cmd | release (lineage) | release src/cube/World*.cpp/Zone*.cpp/Realm.cpp; Omega RTTI world_map_metadata, realm_list |
| **Creature** | Creature.cpp/CreatureStats/Animation | Creature.cpp/Creature/Animation/Network | creaturegen::generator (197 species) + plasma::sprite_manager::resolve_creature_sprite | release (lineage) | release/src/cube/Creature*.cpp; RTTI creaturegen (146 lambdas) |
| **Item** | Item.cpp/ItemIds | Item.cpp/ItemIds | item records 24 B stride; action_use_item/action_place_item | release (lineage) | release/src/cube/Item.cpp; Omega action_use_item decompile |
| **Spawn** | Spawn.cpp/SpawnLocationBehavior | Spawn.cpp/SpawnTable.cpp | Ladder018 native entity layer + mobctl.txt | release (lineage) | release/src/cube/Spawn*.cpp/SpawnTable.cpp; Ladder018.Native.cs |
| **Missions/Speech/Lore** | QuestText/Speech/Lore | Missions.cpp/Speech.cpp/SpeechText.cpp | lore_journal + journal_widget + journal.frag.spv | release (lineage) | release/src/cube/Missions.cpp/Speech*.cpp; RTTI lore_journal/journal_widget |
| **Serializer** | Serializer.cpp | Serializer.cpp | UNKNOWN (not yet decoded) | unknown | release/src/cube/Serializer.cpp; not yet examined in Omega |
| **World generation** | WorldGeneration.cpp/WorldAI/WorldCamp | WorldGeneration.cpp/WorldAI/WorldCamp/WorldPlaces/BuildingTypes | (not yet decoded) | unknown | release/src/cube/World*.cpp; Omega not examined |
| **Fixed-point coords** | cube::Fixed (1/65536) | cube::Fixed (1/65536) | w::ufixed64 (16.16) | all three | release GroundSpot.position (cube::Fixed); scheduler::schedule signature w::vec3<w::ufixed64> |
| **Render coordinate system** | (same Fixed) | (same Fixed) | 1/65536 (NativeRespawnDist = 40*65536 in Ladder018) | all three | Ladder018.Native.cs NativeRespawnDist = 40L*65536 |
| **Effects** | (not examined) | (not examined) | draw.comp (29 KB compute) — 2019 CPU cubes (drawBox/drawCube/drawImpact/drawLine/drawParticle) | lineage (design) | release Renderer.h renderEffects + 5 draw* functions; Omega draw.comp.spv |

## Verdict: which engine matches best

**The 2019 release (1.0.0-1) is the closest match** to Omega — by a wide margin:
- Same .cub asset format (byte-exact), same sprites/ dir, same filenames (egg1.cub, icon-take.cub).
- plasma namespace survives (re-scoped: 2019 engine-only → 2026 game+engine merged).
- Same game systems: World/Zone/Realm/Item/Creature/Missions/Speech/SpawnTable/Serializer/Database,
  Interface, WorldMap, Controls, Options, Renderer, plasma engine.
- Same interaction architecture (Interaction{creatureId,type} queue) and pickup ownership rule.
- Same RaceId numbering (alpha 157 races; Omega 197 species with the alpha's RaceId 51 = Gnobold as a
  special case).
- Same sound filenames + table ordering (+16 offset).
- Same fixed-point coordinate system (1/65536).
- Same procedural-painting design (ArtifactGenerator → creaturegen).

The **alpha (2013)** is the *origin* of the .cub format and the RaceId enum, but lacks the 2019's
plasma engine integration, the game systems (Missions/Speech/Realm/SpawnTable/Serializer/Database),
and the D3D11 renderer architecture. It is too old to be a practical base.

## Verdict: which is easiest to port as a clone

**Strategy A — port Omega rules into an old engine:**
- Easiest target: **2019 release engine**. It already has the game systems (World/Zone/Realm/Item/
  Creature/Missions/Speech/SpawnTable/Serializer/Database), the plasma UI, the .cub asset format,
  the interaction architecture, and the RaceId numbering. Porting Omega's creaturegen + lockstep
  protocol + new systems on top of it is a delta, not a rewrite.
- Alpha is harder: missing 6 years of game systems; would need to re-add Missions, Speech, Realm,
  SpawnTable, Serializer, Database, the D3D11 renderer, and the whole plasma UI integration.

**Strategy B — build an Omega-compatible server from an old server skeleton:**
- The 2019 release Server.cpp/Host.cpp/Network.cpp/Realm.cpp already implement zone/creature/item/
  world state + realm management + the same asset format. The protocol is the only thing that must
  change (2019's protocol → Omega's lockstep UDP with 25d6 cells and 136B packets). This is the
  most natural path: take the 2019 server skeleton, swap the wire protocol, reuse the game logic.
- The alpha Server.cpp is older and thinner (no Realm/SpawnTable/Missions/Speech infrastructure).

**Recommendation:** build the Omega-compatible server on the **2019 release server skeleton** (it has
the game logic + asset format + plasma/namespace lineage, and only the wire protocol needs replacing).
For a client-side clone, port Omega's rules into the **2019 release engine** (same reasons). The
alpha is useful as the canonical reference for the .cub format origin and the RaceId enum.

## Corrections / additions (2026-11-01 round 2)

- **Audio backend**: earlier I guessed "SDL2 + dsound/winmm/jack (dynamic probe)". Confirmed now: Omega uses **miniaudio** (single-header C audio library). Evidence: "miniaudio" string at file offset 0x3073B9 with backend enumeration strings "32 bit float mono audio", "PulseAudio", "AAudio", "Pro Audio"; the dsound.dll/winmm.dll/libjack.dll/avrt.dll strings are miniaudio's backend discovery list. No XAudio2/OpenAL/FMOD. 2019: XAudio2Engine.cpp. Rewritten.
- **Database/storage (client-side)**: earlier I said "no .db in manifest". Refined: Omega's client-side state = JSON cfg files (cwol.cfg {"modelpick":true,"modelpickhosted":true}, tp-anchors.json, tp-offsets.json), text configs (last-character.cfg "WOLLAY_LAST_CHARACTER 1\n1 0\n1000.0 1000.0 1000.0", preferences.cfg "WOLLAY_PREFERENCES 1" with camera_sensitivity/bloom_amount/fps_limit/widget_tilt/etc.), binary caches (cache/journal-v1/*.journal with length-prefixed strings like "ADVENTURER'S GUIDE"/"VILLAGES", cache/narrative-v1/*.narrative). Character/world saves are server-side (online game). 2019: SQLite blob DB + descramble. Rewritten (client-side).
- **Serializer**: 2019 Serializer.cpp exists. Omega client-side serialization = the cfg/json/text/binary-cache formats above. Server-side save format not yet decoded. Partial.
- **UI tessellation**: "tessellat" string absent from the Omega binary; "GLU" present but likely unrelated (probably a library string). "vertex buffer"/"index buffer" present (standard Vulkan). Inferred: the 2019 GLU tessellator (plasma::Drawing) does NOT survive in Omega; UI geometry is likely pre-baked vertex buffers or generated directly. Not confirmed.
- **World render loop**: game::run = FUN_18018C320 (50,036 B), game::update_frame = FUN_18016C320 (56,905 B), acquire_world_snapshot = FUN_180160BD0 (2,698 B) identified via tools/find_game_funs.py. Not yet decompiled (Ghidra batch in flight at time of writing).
- **Sprite meshing**: FUN_1803A4E20 (11,437 B) decompiled — hardcodes creature part .cub filenames. Meshing callees (FUN_1803A8EB0 5,507 B, FUN_1803ADC60 479 B, FUN_1803942F0 60,338 B) identified but not decoded.
- **action-0x0d pickup executor**: FUN_1803908D0 (9,013 B) identified as the live interaction-availability query. The interaction post pattern (game+0x101CB658/5C/60/710 under game+0x10088248 mutex) decoded from action_use_item. Per-slot-kind behavior not yet decoded.
