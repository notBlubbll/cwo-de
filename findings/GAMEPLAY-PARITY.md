# GAMEPLAY-PARITY.md - the requested systems, in port order, with addresses
(written 2026-11-03, round 83)

## 1. CONTROLS (zoom etc.)
- delta: Controls.cpp has ButtonZoomIn/Out (L60-63, L142-146, L221-222); map zoom
  m_mapZoom 0..6 (Game.cpp:98 MaximumMapZoom, init 3, powf(2^zoom) drag L2262).
- omega: same button names ("Zoom In"/"Zoom Out", export-stage3.c ~L74141) and the
  gamepad hint "[RS]+[D-PAD UP/DOWN] CAMERA ZOOM" (export-stage3.c ~L75439).
- STATUS: binding layer already at parity; missing = omega camera zoom RANGE/STEP and
  map zoom bounds. NEXT: locate the camera zoom clamp in the binary.

## 2. VOXEL-BASED GUI
- omega HUD = widget system drawn by FUN_18016c320 (draw dispatcher); delta has an
  interim D3D11 rig (PORT-LEDGER: HUD PORTED interim).
- The voxel look comes from the sprite/voxel pipeline (draw.comp 29 KB; sprite struct
  3-byte cells + occupancy bitmap). NEXT: replace interim primitives with the omega
  widget atlas + 9-slice/border rules decoded from the widget draws.

## 3. MOB BEHAVIOUR
- delta: 2019 AI (Creature.cpp/Game.cpp). omega: not yet decoded as a system.
- NEXT: locate the per-creature update/AI entry, map behaviour ids to delta's Behaviour
  flags. Port together with the spawn-record chain (what spawns, level, flags).

## 4. STRUCTURES
- FUN_1804cd290 (2200 B): rotation 1.0, tag 2, default feature id 0xb, gates
  param_6 <= c and param_5 <= 0.5, feature id by noise at
  (x*DAT_1804e5030 + DAT_180513d48, z*DAT_1804e5030 + DAT_180518ad0).
- FUN_180374650 (1574 B): terrain-top placer.
- STATUS: DECODED (re/v021/feature-builder.c), NOT ported.

## 5. MINIMAP (tiled 3D voxel map)
- omega: plasma::world_map phases "world_map_sprites_generating / tiles / voxels /
  mesh_updating1 / mesh_updating2" in FUN_18014fdd0 (2451 B); mesh allocation
  FUN_18049baf0 (1267 B), FUN_18049c0d0 (609 B), FUN_1804a7d70 (1944 B); draw lambdas
  FUN_1804aac90+. The map BUILDS VOXEL TERRAIN for the visible region and meshes it
  (hence the 3D block look), with per-tile zoom and mesh reuse/recovery.
- delta: m_mapZoom 0..6, map thread (Game.cpp L529+).
- STATUS: IDENTIFIED. NEXT: voxel-tile builder (height -> omegaVoxelColor + tile class)
  and the mesh reuse logic.

## 6. ZONES
- omega: orchestrator FUN_1803539b0; class passes FUN_180353b60/18035bb20/18035a9c0;
  coverage FUN_1804b6390/1804b3fd0/1804b9780; zone builder FUN_1804bb2b0 (0x22-wide
  window, class-gated height lane min-selection, block writes).
- STATUS: passes DECODED; builder PARTIAL; materials blocked on the class byte
  (FUN_1801122c0, stage 6).

## ORDER (verify each live before removing the 2019 layer)
1 class byte FUN_1801122c0 -> omega block materials (#6 unblocks)
2 structures FUN_1804cd290 / FUN_180374650 (#4)
3 spawn records -> SpawnTable (#3 data, #6 records)
4 minimap voxel tiles + mesh reuse (#5)
5 mob behaviour mapping (#3 behaviour)
6 voxel GUI primitives (#2); controls/zoom constants (#1) in parallel
