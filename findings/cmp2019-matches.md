# 2019 (Infinite-Cubes release) vs Cube World Omega (build 3f902e96) — systematic match table

Catalog source: re/cmp2019/inv2019.md (503 files, 271 classes, 8938 method decls, 427 enums,
3818 io-refs). Omega evidence: RTTI inventory re/cur/rtti-names.txt + re/cur/rtti-classes.txt
(495 classes), PE import scan tools/avx2_imports.py, binary string scans, Ghidra decompiles
(re/cur/creaturegen-callers.c, render-decompile.c, pickup-system.md), installed build
game-lib/releases/3f902e96... (2800 files).

Verdict key: EXACT-FORMAT = byte-identical layout/read path | LINEAGE = same concept/architecture,
renamed/rewritten | ABSENT = not present in Omega | REWRITTEN = feature present, code replaced.

| 2019 subsystem (file) | Omega verdict | Evidence |
|---|---|---|
| **.cub sprite format** (Sprite.cpp load: 3×i32 dims + RGB voxels) | EXACT-FORMAT | Omega egg1.cub=(12,12,14)=2016 voxels, 6060 B exact; icon-take.cub=(12,11,2)=264 voxels, 804 B exact. Same `sprites/` dir + filenames (egg1.cub, icon-take.cub). |
| **descramble/SQLite blob DB** (Sprite.cpp descramble; Database.cpp sqlite3 blobs) | ABSENT (dropped) | Omega manifest: 2800 files, no .db; .cub files parse unscrambled (header dims sane). 2019 kScrambleOffsets[i%44] swap + ~. |
| **plasma namespace + sprite_manager** (SpriteManager.cpp) | LINEAGE | Omega RTTI: plasma::sprite_manager (load_sprite, get_icon_sprite, get_string_sprite, resolve_creature_sprite — 10 refs). |
| **sprite part naming** (alpha CreatureStats: head2.cub, girl-head3.cub, framework-*.cub) | LINEAGE | Omega sprite loader FUN_1803A4E20 hardcodes "bat-head.cub", "bat-body.cub", "bat-foot.cub", "bat-hand.cub", "skeleton-head.cub", "collie-tail.cub" etc. — same part-name convention (head/body/foot/hand/tail). |
| **RaceId enum** (include/cube/RaceIds.h: 157 races, ids 0..156, Gnobold=51) | LINEAGE | Omega species range 4..200 (197) in creaturegen::generator; visual updater FUN_18047F340 has special case for species 0x33=51 (=Gnobold). |
| **Interaction / pickup** (Game::interact, Game::interactionPrompt, useItem) | LINEAGE | 2019: push Interaction{creatureId,type} into local creature's m_interactions queue; ZoneItem pickup with ownerSeed rule. Omega: mutex-guarded post (game+0x101CB658=1/+0x101CB65C=slot/+0x101CB660=flag/++0x101CB710) under game+0x10088248; interaction_button_widget pump FUN_180307CF0 + availability query FUN_1803908D0. |
| **Procedural voxel sprites** (ArtifactGenerator.cpp: fastRandomInline + xorshift hash, sprite->resize, case per artifact) | LINEAGE | Omega creaturegen::generator: 197-species dispatch (jump table @0x4ECB14), 33+ part painters (FUN_18044ab80 body rasterizer w∈[11,13]×h∈[13,17], FUN_180443f90 complex body). Same design, different hash. |
| **Hash function** (fastRandomInline + hash() xorshift 13/17/5) | REWRITTEN | Omega PRNG: ((x^0x3d)*9; >>4^; *0x27d4eb2d; >>0xf^; %N). Constant 0x27d4eb2d: 0 hits in all of Infinite-Cubes (grep). |
| **Math types** (plasma::Vector<3,float>, plasma::Matrix) | REWRITTEN | Omega RTTI mangling `?$vec3@M@w@@` = w::vec3<float> (new math namespace w). |
| **Renderer (3D)** (gfx::Renderer + gfx::D3D11Renderer, 30.6 KB) | REWRITTEN | Omega: SDL2 (only static import) + Vulkan dynamic (vulkan-1.dll; vkCreateInstance/device/swapchain/queue-submit/cmd-bind-pipeline). D3D11CreateDevice/dxgi/opengl absent. Modern dynamic rendering (vkCmdBeginRendering/vkCmdEndRendering). 27 .spv SPIR-V stages. plasma::graphics is the render subsystem (vftable 0x1804FB758) wrapping vk::sampler/descriptor_context/image/descriptor_set_layout/pipeline_layout. |
| **UI engine (plasma)** (plasma/src/plasma/Engine, Drawing, Widget, D3D11Engine, Font) | LINEAGE | Omega still uses plasma::*_widget (interaction_button, inventory, crafting, vendor, etc.) + plasma::graphics; D3D11Drawing tessellation replaced by SPIR-V (gui-lighting.frag + journal.frag passes). plasma::D3D11Engine 12 VS/3 PS buffer slots + FilterMode compositing -> Vulkan gui-lighting pass. |
| **Sound filenames** (pickup.wav, drop-item.wav, drop-coin.wav, menu-grab-item.wav) | EXACT (names) | Same names in Omega rdata (sounds/pickup.wav @0x51A515 etc.). Alpha SoundIds: SoundPickup=45, SoundMenuGrabItem=87; Omega: pickup=0x0D, menu-grab-item=0x2A (both shifted +16 — same table order). Alpha/release: XAudio2; Omega: SDL2+dsound/winmm/jack (no XAudio2 string). |
| **Audio backend** (XAudio2Engine.cpp) | REWRITTEN | Omega imports no XAudio2; DLL list probes avrt/winmm/dsound/libjack (dynamic backend discovery). |
| **Network** (Client.cpp, Server.cpp, Host.cpp) | REWRITTEN | 2019 TCP-ish client/server; Omega lockstep UDP (25d6[2] cells, 136B packets, emu Ladder018 native layer). |
| **Database/storage** (Database.cpp SQLite, accounts) | REWRITTEN | Omega: no .db in manifest (2800 files: .cub/.wav/.spv/.mp3/.dll/.tga/.txt). accounts.bin + settings.json in launcher. |
| **Controls/Options** (Controls.cpp, Options.cpp, OptionsWidget) | REWRITTEN | 2019 Controls::Button + OptionsWidget; Omega settings.json {clientPath, clientChannel, server, viewRange, shadows, fullscreen, monitor, vsync, bloom} + options strings (camera_sensitivity, bloom_amount, fps_limit, widget_tilt, controller_aim_assist, menu_button_visibility) not in 2019 source. |
| **World/Zone/WorldMap** (World.cpp, WorldMap.cpp, Zone.cpp) | LINEAGE | Omega RTTI: world_map_metadata; 2019 WorldMap + plasma::world_map (plasma namespace); fixed-point positions 1/65536 used in both (cube::Fixed / w::ufixed64). |
| **Creature** (Creature.cpp, CreatureStats, Animation) | LINEAGE | 2019 Creature + RaceIds (157 races); Omega creaturegen::generator (197 species) + plasma::sprite_manager::resolve_creature_sprite. |
| **Item** (Item.cpp, ItemIds) | LINEAGE | 2019 Item + ItemIds; Omega item records 24 B stride, action_use_item/action_place_item. |
| **Spawn** (Spawn.cpp, SpawnTable.cpp, SpawnLocationBehavior) | LINEAGE (renamed) | 2019 SpawnTable; Omega Ladder018 native entity layer + mobctl.txt command channel. |
| **Missions/Speech/Lore** (Missions.cpp, Speech.cpp, SpeechText.cpp) | LINEAGE | Omega RTTI: lore_journal, journal_widget, journal.frag.spv (12.3 KB UI pass). |
| **Realm** (Realm.cpp) | LINEAGE | 2019 Realm; Omega realm_list Tauri command + Nightbane/Bluewater/CWO Custom Server labels. |
| **Serializer** (Serializer.cpp) | UNKNOWN | Not yet checked — Omega save format unexamined. |
| **XAudio2** (XAudio2Engine.cpp) | REWRITTEN | Omega uses SDL2+dynamic audio backends (dsound/winmm/jack), no XAudio2 strings. |
| **plasma editor (vector UI)** (plasma/src/plasma/*.cpp) | LINEAGE (subset) | Omega keeps plasma::Widget subclasses (move_2d, move_common, present) + plasma::graphics; the vector-tessellation Drawing (GLU tessellator) is gone — UI is now SPIR-V (gui-lighting.frag, fullscreen.vert, journal.frag). |
| **gfx::RendererIds** (RendererIds.h) | UNKNOWN | Omega render pass IDs not yet decoded. |

## Concrete evidence commands

- `python tools/cub_probe.py` -> egg1.cub (12,12,14)=2016 voxels 6060B exact; icon-take.cub (12,11,2)=264 voxels 804B exact.
- `python tools/sound_table.py` -> pickup.wav at index 0x0D (13), menu-grab-item.wav at 0x2A (42), drop-coin.wav at 0x14 (20), drop-item.wav at 0x28 (40) — same ordering as alpha SoundIds with +16 offset.
- `python tools/avx2_imports.py` -> only SDL2.dll (46 imports) incl. SDL_Vulkan_CreateSurface/GetDrawableSize; strings "vulkan-1.dll", "vkCreateInstance", "vkCreateDevice", "vkQueueSubmit", "vkCmdBindPipeline", "vkAcquireNextImageKHR", "vkCreateSwapchainKHR" present; D3D11CreateDevice/dxgi/opengl/wgl absent.
- `python tools/vft_class.py` -> vft 0x1804FB758 = plasma::graphics; 0x1804FB838/898/8F8/958/9B8 = vk::sampler/descriptor_context/image/descriptor_set_layout/pipeline_layout.
- `tools/rtti_dump.py` -> re/cur/rtti-classes.txt: 495 classes (6 vk, 17 w, 25 plasma widgets + graphics + sprite_manager + scheduler + world_map_metadata).
- Ghidra decompile re/cur/render-decompile.c: FUN_18021F340 (plasma::graphics ctor) hardcodes 25 shader paths via builtin_strncpy ("shaders/reset.comp.spv" ... "shaders/copy.frag.spv"); FUN_1800A4F90 logs "Vulkan instance creation"; FUN_180231390 calls vkCreateDevice + probes VK_EXT_device_fault + "vkCmdBeginRendering/vkCmdEndRendering missing"; FUN_1803A4E20 hardcodes creature part .cub filenames.
