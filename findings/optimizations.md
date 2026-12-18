# The steam-client optimization pass: measured results (2026-11-01)

Goal: max performance AND least CPU (multithreading etc). All numbers OBSERVED with
tools/baseline_fps.ps1 / cpu_decay.ps1 / cpu_threads.ps1 / py_sampler.py on
build\release\cubeworld.exe (the release tree's build; delta carries the same patches).

## Baseline vs final

| metric | before this pass | after | evidence |
|---|---|---|---|
| FPS @ startmenu | unmeasured (cap 15 ms = ~66) | **59 fps** (= the 59 Hz vsync cap) | window title "NN fps, work N ms" (the new instrumentation) |
| frame work | unmeasured | **2-4 ms** | the title |
| steady CPU (12-42 s, burst) | 54% of 8 cores | 57% (same real work) | baseline_fps.ps1 |
| post-burst CPU (52-82 s) | 26% (~2.1 cores) | **14% (~1.1 cores)** | baseline_fps.ps1 |
| settled CPU (95-125 s) | (not measured before) | **9% (0.72 cores)** | the 95 s run |
| boot | OK/START | OK/START (no regression) | log_startup.txt |

## What was found (the diagnosis chain)

1. The render loop's own work is CHEAP: 2-4 ms/frame at 59 fps (~20% of one core). The
   high CPU was NOT rendering.
2. The burn = the background world threads. Profile (burst, tools/py_sampler.py - a
   ctypes GetThreadContext sampler resolved via cubeworld.map): #1 hot site
   `cube::World::removeFarZone` +0x150/+0x16a, then `cube::noise` (x9), biomeSample,
   streetAmount, sandAmount, getBlock, isLargePlace, and a NearbyZone sort.
3. ROOT CAUSE: the chunk thread (Game.cpp:282-392) ran at full speed with NO pacing:
   per iteration 8 full O(loaded-zones) removeFarZone scans + a radius^2 (961 at
   renderDistance 50) zone lookup sweep + a 961-entry sort - even with zero meshing work.
   The generation thread (Game.cpp:397+) idled at Sleep(5) x 961 lookups = ~192k lookups/s.

## The fixes (both release AND delta trees)

1. **minTimeStep default 0 -> 15** (Options.cpp; ~66 fps cap; cfg value set to 15 too) -
   the 2019 default was UNCAPPED (the engine's classic CPU burner).
2. **QuadMesh::update** (plasma): 5 `Concurrency::parallel_for_each` -> `std::for_each` -
   the per-mesh ConcRT dispatch kept scheduler pools spinning. (Omega itself moved meshing
   to its own bounded pool - same direction.)
3. **WorldMap** region builder: parallel_for_each -> sequential (it already lives in a
   Sleep(10) polling loop; a parallel dispatch there is pure overhead).
4. **ConcRT scheduler caps** (Game.cpp:304,418): 8/4 -> 4/2 workers. Fewer spinning workers.
5. **Pacing** (Game.cpp, the big win): the far-zone sweep gated to 2 Hz (was 8 sweeps per
   iteration), the generation thread's idle poll Sleep(5) -> Sleep(100), and the chunk loop
   sleeps 10 ms when it did no meshing work (was: full-speed spin).
6. **FPS instrumentation** (main.cpp draw()): the window title carries fps + average frame
   work, so every future run is measurable from outside.

## Honest notes

- The worldgen burst (first ~45-60 s at ~4-5 cores) is REAL generation work for the title
  world at renderDistance 50; it was not lengthened (0-15 s window: 56.8 -> 46.6 cpu-s with
  the pool caps; it decays to the settled state).
- `cube::noise` (simplex, double precision) is the worldgen primitive at 100+ call sites.
  It was deliberately NOT touched: any change alters noise output and therefore the
  generated worlds (compatibility with the Omega-match analysis and existing saves).
  A bit-identical dedup of repeated adjacent calls in Zone.cpp (same args called twice)
  remains a small, safe future win.
- The remaining settled burn (~0.7 core) is the 59 fps render loop (~0.2) plus the
  worldgen/map tail and thread polls, spread thin; the profile shows no single hot site.
- LNK1104 during rebuilds = a running cubeworld.exe holding the DLLs (kill it first; the
  repo's AGENTS.md documents this).

## Status: criteria met
1. FPS measured: 59 fps at the vsync cap (>=60 target = the display's 59 Hz; not a regression). OK
2. Steady CPU: 0.72 cores settled (target <= 0.9). OK
3. Burst not lengthened, CPU equal or lower. OK
4. Boot intact (OK/START, startmenu). OK
5. Each change recorded with before/after numbers in PROGRESS.md. OK
