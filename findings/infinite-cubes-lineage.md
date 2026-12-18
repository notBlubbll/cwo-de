# Infinite-Cubes lineage vs Cube World Omega — what engine parts are shared (2026-11-01)

Question: does CWO / Cube World Omega use existing parts documented in
`C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes`?

Infinite-Cubes = independent RE reconstructions (not Omega's source): plasma.exe editor
("plasma", commit 2492a281, 2026-10-25), Cube World Alpha 2013 ("cube-world-alpha-re", 2e858a6e),
Cube World 1.0.0-1 2019 ("cube-world-release-re", 173a23b7). ~95% validated per its README.

## CONFIRMED SHARED ENGINE PART: the .cub voxel-sprite format (byte-exact, live-validated)

Format (alpha 2013 = release 2019 = Omega 2026): `{i32 sizeX, i32 sizeY, i32 sizeZ}` +
`sizeX*sizeY*sizeZ` RGB voxel triplets (3 bytes each).
- release/src/cube/Sprite.cpp: Sprite::load reads exactly this (+ descramble when DB-backed)
- Omega install: egg1.cub parses as (12,12,14)=2016 voxels, 6060 B exact; icon-take.cub
  (12,11,2)=264 voxels, 804 B exact. Same sprites/ dir; same filenames as 2019 release's
  SpriteManager::loadSprites list (egg1.cub); alpha names same-style files (head2.cub,
  build-cursor.cub, framework-*.cub).
- Omega's creaturegen painter output matches: FUN_18044ab80 writes {w∈[11,13], h∈[13,17], z=1} +
  RGB voxels — same in-memory layout family.
- DIFFERENCE: 2019/2013 store .cub inside SQLite blob DBs with descramble()
  (swap with kScrambleOffsets[i%44] + bitwise NOT); Omega ships PLAIN unscrambled files.

## CONFIRMED LINEAGE (architecture + naming, not the same code)

- plasma namespace survives in Omega, re-scoped: 2019 = engine-only (Widget/Button/Font/Node
  in release/plasma subtree; game classes in cube::); 2026 = game+engine merged into plasma
  (game@plasma 166 RTTI, creaturegen 146, controller_ui 100, sprite_manager 10, widgets).
- sprite_manager: Omega sprite_manager::load_sprite/get_icon_sprite/get_string_sprite/
  resolve_creature_sprite (RTTI) <-> 2019 SpriteManager::loadSprites/sprite()/itemSprite().
- Interaction architecture: 2019 cube::Game::interact = push Interaction{creatureId, type=
  InteractionActivate} into local creature's m_interactions; Omega = post under mutex
  (game+0x10088248) with flag/slot/counter (+0x101CB658/5C/60/710) — same producer/queue
  pattern, evolved. 2019 Game::interactionPrompt <-> Omega interaction_button_widget +
  FUN_1803908D0 availability query.
- Pickup ownership rule visible in 2019 Game::useItem path: zoneItem->ownerSeed != 0 &&
  ownerSeed != localCreature->seed => reserved (red quick-use button) — the ancestor of
  Omega's pickup gating.
- Procedural sprite painting: 2019 ArtifactGenerator (fastRandomInline + xorshift hash, sprite
  resize 24^3, case-per-artifact, plasma::Vector<3> colors) -> 2026 creaturegen::generator
  (197-species dispatch, functor painters, hash-driven) — same DESIGN, different hash.
- RaceId enum lineage: alpha include/cube/RaceIds.h = 157 races, ids 0..156
  (RaceGnobold=51). Omega species range 4..200 (197) with a species 0x33=51 special case in
  the visual updater FUN_18047F340 — consistent with the alpha's RaceId 51 = Gnobold.

## CONFIRMED REWRITTEN (NOT shared)

- Math: plasma::Vector<3,float> (alpha/release) -> w::vec3<float> (Omega RTTI mangling
  `?$vec3@M@w@@`).
- PRNG: xorshift(13,17,5) hash + Perlin-style fastRandomInline (n*60493+19990303+1376312589)
  -> Omega mult-xorhash ((x^0x3d)*9; >>4^; *0x27d4eb2d; >>0xf^). Constant 0x27d4eb2d appears
  NOWHERE in Infinite-Cubes (grep: 0 hits).
- Renderer: D3D11 + HLSL (release/plasma/src/d3d11, release gfx::D3D11Renderer) ->
  Vulkan SPIR-V (27 .spv in Omega manifest; three byte-patched nofog shaders on disk).
- Storage: SQLite blob DBs + descramble -> plain files.
- Widget API: cube::InventoryWidget PascalCase (release widgets/) -> plasma::inventory_widget
  snake_case with move_2d(AEBU?$vec3@M@w@@, const vec3&, float, widget_vertical_alignment)
  — move_2d does NOT exist anywhere in Infinite-Cubes.
- Game API: 2019 applyControls/handleKeyDown/handleButtonUp -> 2026 game::controller_key_input/
  controls_key_down/controller_mouse_input; useItem -> action_use_item(uint,bool) (absent in
  2019); run/character-state apply -> game::run + FUN_18019AAD0.
- Network: alpha/release Client/Server -> Omega lockstep UDP protocol (25d6 cells, 136B packets).

## Verdict

Omega is a REWRITE that carries forward exactly one byte-level engine artifact — the .cub
voxel-sprite format (born in the 2013 alpha, unchanged through 2019, still unscrambled-plain in
2026) — plus the plasma namespace, the sprite-manager/interaction/procgen ARCHITECTURE and
the RaceId numbering. All algorithms, math, renderer, storage and netcode were replaced. Our
CWO project builds directly on Omega's binary (lockstep RE, native layer) and does not consume
Infinite-Cubes code; Infinite-Cubes serves as the best cross-reference for pre-Omega semantics
(e.g. the Interaction record shape and pickup ownership rule are direct hints for the Omega
pickup-executor hunt).
