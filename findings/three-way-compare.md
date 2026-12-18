# Three-way compare: alpha vs release vs official Omega (2026-11-01)

Requested: "compare alpha, release & omega again to check for actual differences" (omega = the
official/decompiled client, re/cur/cubeworld-avx2.dll). Method: tree file-set + content hashes
(tools/tree_compare.py), stub heads (tools/diff_heads.py), the full RTTI class vocabulary of the
official binary (tools/omega_classes_full.py - 45 plain classes: 26 plasma, 6 vk, 13 std), and
the session's accumulated RE evidence.

## 0. release vs delta (our fork): ZERO source differences - OBSERVED
tools/tree_compare.py: 267 vs 267 files, **0 differing files**. Every patch was applied to both
trees in lockstep (the DInput fix, minTimeStep, QuadMesh/WorldMap, scheduler caps, pacing, FPS
instrumentation, the /MAP link option). The fork has NOT diverged; delta == release today.

## 1. alpha vs release: the SAME PROJECT AT TWO REFACTOR STAGES - OBSERVED
- alpha: 291 files, split organization, D3D9, the FULL dedicated server, scripting, mods.
- release: 267 files, consolidated organization, D3D11, documented enums, builder worldgen.
- Shared files with different content: **152** (tools/tree_compare.py).

Concrete structural evidence (heads in tools/diff_heads.py):
- `Server.cpp`: alpha **1161 lines** - the real dedicated server (sockets, accept/send threads,
  sessions, `#ifdef CUBE_SERVER`, BuiltInMods hooks, CubemodHost, the CubeProbe fuzz hardening).
  release **105 lines** - only the local host's update fan-out (a stub).
- `Creature.cpp`: alpha **125 lines** (constructor/destructor only - the implementation is split
  into CreatureStats.cpp, Animation.cpp, NpcAi.cpp, the Behavior files); release **7352 lines**
  (the consolidated documented Creature).
- `Zone.cpp`: alpha **42 lines** (ctor/dtor; logic in House.cpp, WorldCamp.cpp,
  WorldGeneration.cpp, WorldUpdate.cpp, Spawn.cpp); release **7392 lines** (the consolidated
  Zone + the Cave/Landmark/Plant/Structure builders).
- Renderer: alpha = plasma/D3D9* (D3D9Engine/Drawing/RenderSurface/Texture/Vertex); release =
  plasma/d3d11/D3D11* + gfx/D3D11*. Two renderer generations.
- Music: alpha GenerativeMusic.cpp (procedural); release file-based (MusicIds.h).
- AI: alpha NpcAi.cpp + CombatBehavior/CompanionBehavior/RandomWalk/WalkPath/SpawnLocation/
  Sequential/LookAtPlayer/RandomInteraction behaviors; release World/AI.cpp (one AIManager).
- Mods: alpha BuiltInMods.h 54 KB + CubemodHost; release BuiltInMods.h 4.8 KB (slimmed).
- Old VM: alpha only has abstr/Machine/Function/Method + Scripting.h (and src/abstr/Machine.cpp,
  src/Thread.cpp).
- Documented enums: release-only (ItemIds.h 181 KB vs alpha 12.6 KB, CreatureIds.h 70.6 vs 13.6,
  SpriteIds.h 264 vs 91.5 KB) - the release tree is the annotated reference we have been using.

## 2. official Omega vs release: the 2019 logical descendant, evolved systems - OBSERVED
Class vocabulary (RTTI, 26 plasma classes) vs the trees:
- Shared with BOTH trees: widget, inventory_widget, options_widget, system_widget, voxel_widget.
- **skill_widget: in alpha AND Omega, NOT in release** (release has no SkillWidget file) - a
  surviving alpha-era UI class name in Omega's UI.
- **controls_widget + graphics: release-style names** (alpha spells its controllers differently).
- **Omega-only (18 widget classes)**: bar_widget, button_widget, charge_bar_widget, mini_bar_widget,
  character_creation_widget, character_slot_widget, crafting_widget, info_widget,
  interaction_button_widget, inventory_sale_footer, journal_widget, player_nameplate_widget,
  quick_item_widget, skill_button_widget, social_widget, start_screen_widget, vendor_widget,
  world_map_navigation_widget - the fine-grained UI decomposition (the "gui" rewrite).
- **vk:: namespace (6)**: descriptor_context, descriptor_set_layout, pipeline_layout, sampler,
  image, error - the VULKAN renderer (alpha D3D9 -> release D3D11 -> Omega Vulkan: three
  generations, each a rewrite).
- Omega-only strings noticed while scanning: `[WorldMap] event=mesh_recovered`,
  `Realm list unavailable. Retry`, `FIND or press Enter` - Omega's own diagnostics/UI text.

Semantics (the session's ledger): InteractionType 1-13, EquipmentSlot, ItemMaterial, BlockType,
CreatureFlag bits, Ability values, Appearance init, ItemCategory, maxHP/level curve (exp2f),
skills/cooldowns/damage scaling, AnimationId, BuffType, swim Water/Wet, storey floors - all
release-lineage (see avatar-mob-round12, maxhp-level-curve, voxel-materials, material-system).
Evolutions: level-scaled stats, renumbered AppearanceFlag bits, ability extensions >=155,
ambient audio, creaturegen module, scheduler/world_thread_pool, real-time terrain diagnostics.

## 3. official Omega vs alpha: almost no direct traces - OBSERVED
alpha's exclusive subsystems (server, Scripting/Machine, GenerativeMusic, SMAA, D3D9, NpcAi +
the behavior files, ServerConfig, BlueprintPreview/Statistics/Objective widgets) have **no
Omega counterpart** in the RTTI vocabulary or the session's binary work - except the single
`skill_widget` name above and the alpha-style `interaction_button_widget` family being new.
Omega has no server classes and no scripting classes: it is the release-style client-only build.

## Verdict
- delta == release (identical sources; our optimizations live in both).
- release is the 2019 reference generation; alpha is the older/sibling generation that uniquely
  preserves the DEDICATED SERVER, the VM/scripting, the behavior AI and the mod system.
- official Omega descends from the **release** generation (semantics + names), with a Vulkan
  renderer, a rebuilt fine-grained widget UI (18 new widget classes), evolved progression, and
  its own scheduler/threading - plus the one alpha-era name `skill_widget`.
