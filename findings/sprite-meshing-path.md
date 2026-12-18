# Omega sprite meshing path + scheduler signature (build 3f902e96, 2026-11-01)

## Sprite loading is ASYNC (capstone-decoded)

FUN_1803A2EB0 (7,153 B) = sprite_manager init:
  - builds the species->part-path table via FUN_1803A4E20 (11,437 B) — a giant switch that
    builtin_strncpy's hardcoded .cub filenames per species: bat-head.cub, bat-body.cub, bat-foot.cub,
    bat-hand.cub, mole-head.cub, mole-hand.cub, mole-body.cub, mole-foot.cub, skeleton-head.cub,
    skeleton-hand.cub, skeleton-body.cub, skeleton-foot.cub, old-head.cub, hand2.cub, body2.cub,
    foot.cub, collie-head.cub, collie-hand.cub, collie-body.cub, collie-foot.cub, collie-tail.cub,
    shepherd-dog-*.cub, skull-bull-*.cub, alpaca-*.cub, alpaca-brown-*.cub, egg1.cub,
    turtle-head/foot/body.cub, dog-head2/hand2/body2/foot2/tail2.cub, scottish-terrier-*.cub,
    wolf-*.cub, panther-*.cub, ... (the same part naming as the 2013 alpha: head/body/foot/hand/tail)
  - enqueues load tasks: FUN_180393D10 (228 B) pushes {byte flag, qword ptr} onto a queue at
    game+0x443808 (capacity check: if queue not full, write 12-byte record {flag, ptr}, advance
    pointer by 0xC; else grow via FUN_1800A7EF0).
  - FUN_1803AC670 (264 B) allocates a 0x58 task object (vftable 0x180512B08) wrapping the src
    ptr + id + shared ptr, then calls FUN_180327250.
  - FUN_180327250 (327 B) allocates a 0x50 task object (vftable 0x18050C1A8), stores the mutex
    ptr + shared ptr, then calls FUN_180327470 (dispatch).
  - Workers execute via virtual calls on the sprite object: call qword [rax] (load?), [r8],
    [rax+0x20] (mesh?) — the actual .cub read + voxel parse + mesh generation happens here.

## Task object vftables (RTTI-resolved)

- vft 0x18050C1A8 -> .?AV?$_Func_impl_no_alloc@V<lambda_1>@?0??submit_with_flag@?$thread_pool@$02$07@w@@...
  => w::thread_pool<2,7>::submit_with_flag (a fixed-size thread pool of 2/7 threads)
- vft 0x180512B08 -> .?AV?$_Func_impl_no_alloc@V<lambda_1>@?0???R1?0??resolve_creature_sprite@sprite_manager@plasma@@...
  => sprite_manager::resolve_creature_sprite (async creature sprite resolution, submitted to the thread pool)

## Scheduler signature (RTTI lambda)

scheduler::schedule(plasma::world&, plasma::sprite_manager&, plasma::world_thread_pool&,
                   float, w::vec3<w::ufixed64>, const plasma::terrain_dispatch::column&)

=> Omega's terrain streaming: the scheduler schedules world tasks given a world, sprite manager,
thread pool, a float (priority/time?), a 64-bit fixed-point 3D position (w::vec3<w::ufixed64>),
and a terrain_dispatch::column (a column of terrain data). Same architecture as 2019's
World/Zone/WorldMap/WorldGeneration but renamed.

## 2019 equivalent (from Infinite-Cubes release)

release/src/cube/Sprite.cpp: Sprite::load(path, database, showMarkers, deferMesh):
  - read {sizeX, sizeY, sizeZ} (3× int32) + sizeX*sizeY*sizeZ × 3 bytes RGB voxels
  - setVoxels(sizeX, sizeY, sizeZ, voxels, showMarkers, deferMesh)
  - finalize() (mesh build)
  - database-backed: descramble(data) first (swap kScrambleOffsets[i%44] + NOT)

Omega: same .cub layout (validated: egg1.cub 12x12x14=6060B exact), but async (thread pool) and
plain unscrambled files. The mesh generation (voxel→triangle) is in the sprite's virtual methods,
called via the worker threads.

## Key addresses

- FUN_1803A2EB0 (7,153 B) — sprite_manager init (name table + async load enqueue)
- FUN_1803A4E20 (11,437 B) — species→part-path table builder (builtin_strncpy of .cub names)
- FUN_180393D10 (228 B) — sprite-load request enqueue (queue @+0x443808)
- FUN_180327250 (327 B) — task object alloc (0x50 B, vft 0x18050C1A8) + dispatch
- FUN_1803AC670 (264 B) — task wrapper alloc (0x58 B, vft 0x180512B08)
- FUN_180327470 (362 B) — task dispatch (called by FUN_180327250)
- FUN_1803942F0 (60,338 B) — sprite table builder (largest, called by FUN_1803A2EB0)
- FUN_1803A8EB0 (5,507 B), FUN_1803ADC60 (479 B) — small helpers
- vft 0x18050C1A8 = w::thread_pool<2,7>::submit_with_flag lambda
- vft 0x180512B08 = sprite_manager::resolve_creature_sprite lambda
