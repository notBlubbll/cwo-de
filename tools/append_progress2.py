import io, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\PROGRESS.md"
add = """

## GOAL 2 (optimize steam: max perf + least CPU) - state at the server restart (2026-11-01)

### Done + evidence
- GOAL.md rewritten for the optimization goal (criteria: fps >=60 measured, steady CPU <=0.9 core,
  burst not lengthened, no boot regressions, A/B every change).
- FPS instrumentation added to draw() in BOTH trees (release + delta; the window title now carries
  "Cube World - NN fps, work N ms"; tools/add_fps.py) - built, works.
- BASELINE MEASURED (tools/baseline_fps.ps1): **59 fps, work 2-3 ms** (vsync-locked at 59 Hz) -
  the render loop is CHEAP (~20% of one core). Steady CPU (12-42s): 54% of 8 cores (still burst);
  post-burst (52-82s): 26% (~2 cores). The burst = the worldgen/meshing pools.
- Burst thread profile (tools/burst_threads.ps1): 8 threads burning 50-82% of a core each -
  the generation + chunk ConcRT pools (2+2 workers now) + their callers + map thread.

### In flight at restart
- tools/py_sampler.py (the sampling profiler): CRASHED ITSELF with 0xC0000005 - the CONTEXT
  struct is only 256 bytes (_pad[0xF8] + Rip) but GetThreadContext writes 1232 bytes ->
  stack corruption. FIX: use a 1248-byte 16-aligned raw buffer; flags at +0x30, RIP at +0xF8.
- The game pid 16076 from before the restart may still be running - kill leftovers.

### Next steps
1. Fix py_sampler's CONTEXT buffer (full 1232 bytes, 16-aligned).
2. Kill leftover cubeworld; launch fresh; sample the burst 10s; resolve hot RVAs via
   cubeworld.map (the resolver is already in py_sampler).
3. Optimize the named hot functions (candidates: biomeSample/fillAreaInfo/streetAmount per-column
   costs, zone generation, meshing).
"""
with io.open(p, "a", encoding="utf-8") as f:
    f.write(add)
print("PROGRESS.md appended")
