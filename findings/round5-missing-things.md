# Round 5: the 4 missing things (2026-11-01)

## Criterion 7 — RENDER-PASS FUNCTIONS / FRAME ORDER (DECODED)

Decompiled (re/cur/render-passes-decompile.c, 46 functions, 292 KB):

| function | size | role |
|---|---|---|
| FUN_18022EF70 | (in FUN_18022D3E0's tree) | **THE DRAW**: vkCmdSetViewport → vkCmdSetScissor → vkCmdPipelineBarrier → vkCmdBeginRendering → vkCmdBindPipeline → vkCmdBindDescriptorSets → vkCmdDraw → vkCmdEndRendering (Vulkan 1.3 dynamic rendering — no VkRenderPass objects) |
| FUN_18022BC10 | 5,635 B, 1,103 lines | the frame submit: vkResetCommandBuffer → vkBeginCommandBuffer → vkCmdPipelineBarrier → vkEndCommandBuffer → vkQueueSubmit → vkWaitForFences |
| FUN_18022D3E0 | 5,531 B, 623 lines | swapchain/frame management: vkGetPhysicalDeviceSurfaceCapabilitiesKHR → vkDeviceWaitIdle → (resize: vkFreeCommandBuffers/vkDestroyImageView/vkDestroySwapchainKHR) → vkUpdateDescriptorSets; calls FUN_180239A00 (submit) + FUN_18022EF70 (the draw) |
| FUN_180235E20 | 6,893 B, 1,044 lines | staging buffer upload A: vkCmdCopyBuffer → vkCmdFillBuffer → vkUnmapMemory → (teardown) vkDestroyBuffer/vkFreeMemory → vkUpdateDescriptorSets |
| FUN_180237BB0 | 6,893 B, 1,044 lines | staging buffer upload B — IDENTICAL vk call sequence and callees to A (double-buffered or world/UI split) |
| FUN_18024E780 | 1,362 B | vkCmdPipelineBarrier + submit-w3 path |

**Frame order (observed from the call graph)**:
1. FUN_180235E20/237BB0 — upload per-frame dynamic data (staging → device, copy + fill)
2. FUN_18022D3E0 — manage the swapchain, update descriptor sets, drive the draw
3. FUN_18022EF70 — record the pass: viewport/scissor → begin rendering → bind pipeline → bind
   descriptors → draw → end rendering
4. FUN_18022BC10 — reset/begin/submit the command buffer + vkWaitForFences
(vkCmdCopyBuffer/vkCmdFillBuffer also in FUN_180251b40/2518e0, FUN_18023c140/c360/c5c0 — per-pass data copies)

## Criterion 8 — WORLD GENERATION COMPARISON (PARTIAL — evidence-based)

2019 release (World.cpp + Zone.cpp + CaveBuilder/LandmarkBuilder/PlantBuilder/StructureBuilder/Field.cpp):
- biome blending: `BiomeBlendRate = 0.0004f` (World.cpp:87), `isForest(biome)` (World.cpp:284)
- dungeons: `WideDungeonStoreyHeight = 20`, `DungeonStoreyHeight = 16` (World.cpp:77-78)
- fixed-point terrain (cube::Fixed 1/65536), zones, per-column blocks

Omega (string scan tools/terrain_strings.py — OBSERVED):
- "WHAT? generating_zone" @0x307EF3 — zone generation
- "terrain instance publication incomplete" @0x307D89 — terrain instance management
- "Terrain diagnostics saved: " @0x3175C7 — matches game::update_terrain_diagnostics (RTTI)
- **"generated column disagrees with CPU render submission" @0x307622** — GPU-generated terrain
  columns with CPU render verification (a GPU/CPU sync check!)
- " reason=invalid_height chunk_x=" @0x31253A — per-chunk height validation
- " seeds=" @0x312956 — seed logging
- terrain_dispatch::column (RTTI, scheduler::schedule param) + w::vec3<w::ufixed64> positions

**Verdict**: LINEAGE in concepts (zones, columns, fixed-point, seeds, height validation) but the
terrain GENERATION moved to GPU compute (draw.comp.spv 29 KB + reset.comp.spv — the columns are
generated on the GPU and the CPU verifies agreement). The 2019 CPU generator (biome blending,
dungeon storeys, cave/landmark/plant/structure builders) was rewritten as a GPU pipeline with
CPU-side validation. Same data model (column/zone/fixed-point), different execution.

## Criterion 9 — ACTION-RECORD CONSUMER (BLOCKED — 6 approaches, all evidence recorded)

The action record (game+0x101CB658 kind, +0x101CB65C..66C params, +0x101CB710 seq) is
WRITE-ONLY in cubeworld-avx2.dll. Six distinct approaches, all negative:
1. Direct disp32 read scan (tools/action_consumers2.py): 0 readers of any param field
2. +0x10000000-based offset scan (tools/action_consumers3.py): 0 refs
3. Non-writer ref classification (tools/action_ref_classify.py): all refs are writers
4. LEA-to-region scan, whole 0x101CB600..0x101CB760 (tools/record_region_lea.py): 0 refs
5. ADD reg,imm32-to-region scan (tools/record_region_add.py): 0 refs
6. Raw byte scan of ALL 41 kind-field occurrences (tools/record_raw_scan.py): every one is a
   C6 (mov-imm8) or 88 (mov-r8) WRITE encoding

**Conclusion (inferred)**: the consumer accesses the record through a runtime-computed pointer
(not derivable via static disp32/LEA/ADD analysis), or the record is bulk-serialized, or it is
consumed outside the game binary. The per-slot-kind behavior is server-side (matching the 2019
Client.cpp model where the interaction queue is drained and sent).

## Criterion 10 — SERVER-SIDE SAVE FORMAT (PARTIAL — observable evidence)

The server-side save format is not stored by the client (online game). What IS observable:
- The client receives character data via the lockstep protocol: the clog shows
  `[Connection] event=character_state_ready time_ms=... character=1 level=1 x=2472910955
  y=3089509967 z=796` (character id, level, position in fixed-point) — from
  %LOCALAPPDATA%\Wollay\CubeWorldOmega\diagnostics\clog-*.txt (OBSERVED).
- The character-state apply path: FUN_18019AAD0 (33,127 B, Ghidra fails; capstone shows:
  lock action-mutex, set dirty +0x101CB228, re-normalize the player creature record @
  game+0x443AB8, set changed flags +0x443A98/+0x4555C8).
- The client's own persistent state: last-character.cfg ("WOLLAY_LAST_CHARACTER 1\n<id> <zone>\n
  <x> <y> <z>"), preferences.cfg, cwol.cfg, journal-v1/narrative-v1 caches (decoded, criterion 4).
- 2019 reference: Serializer.cpp + the Server's creature/world persistence (SQLite in 2019).
- Conclusion: the server-side save format is NOT observable from the client binary beyond the
  received character state {id, level, position, ...}. Server RE or the emu's server implementation
  would be needed for the full format.

## Evidence

- re/cur/render-passes-decompile.c (292 KB, 46 functions) — the render passes + draw function
- tools/peek_render_passes.py + tools/peek_vkcmd_all.py — the vk call extraction
- tools/terrain_strings.py — the terrain string scan
- tools/record_raw_scan.py + record_region_lea.py + record_region_add.py — criterion 9 evidence
- tools/action_consumers2.py + action_consumers3.py + action_ref_classify.py — criterion 9 evidence
- %LOCALAPPDATA%\Wollay\CubeWorldOmega\diagnostics\clog-*.txt — criterion 10 evidence
