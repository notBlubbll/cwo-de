# TLS A/B Verdict — reseed provably inert; pivot to tracing the generator's REAL inputs

**Date:** 2026-10-23 late night (runs 23:39 stock / 23:49 seed)
**Status:** Decisive negative result on the 28-constant seedpatch; next phase = static RE of the height computation.

## The proof chain (all four links verified)

1. **Patch lands in time**: v6 seedwatcher (50ms cadence, quiet-retire only after a wave) — all 28 sites patched within ~1-4s of module load, seconds before world entry (verified in speedhack.log across sessions 23:14, 23:49).
2. **Generators are required**: ftrace (entry->ret on FUN_180433560 tile gen + FUN_1802ca390 zone builder) = infinite loading + no terrain.
3. **NaN in the height offset does nothing**: macroheight 8411122.0 -> quiet NaN, patched before generation, world renders perfectly normal, zero terrain_generation_rejected.
4. **Generated world data is byte-identical**: TLS A/B (below).

## The TLS A/B (the final proof)

- Stock run: pid 4744, `tls-stock-4744.bin` 104.3MB (seedpatch SUPPRESSED via stockworld.txt, verified in log 23:45:58).
- Seed run: pid 5916, `tls-seed-5916.bin` 104.3MB (seedpatch ARMED master 0, verified 23:49:11).
- The 104MB TLS block (`.tls` VSize 0x6840045; template 0x1806C4000-0x186F04044; AddressOfIndex=0x1806B5600) is the generator's workspace: live tile table at +0x84002A (0x18-stride entries; per-tile incrementing values, NOT the static 24B template seen in the arena), 0x180C0-stride cache blocks densely populated from ~39MB to 104MB.
- **Diff: 0.456% differs (498,381 bytes / 4 of 105 chunks). Tile table: 2 bytes (LRU stamps 0x309/0x369 stock vs 0x354/0x3d4 seed = access-order ticks). Cache blocks +0x59DF800: IDENTICAL. The two ~249KB diff regions (+0x13010, +0x420010) are sparse 4-byte LRU-stamp arrays (0xFFFFFFFF fresh vs incremented) = timing noise.**
- **No seed value exists in either TLS dump**: master 0x96a75bf9, region 0xdbbad5b9, zone1 0xd771d2c8, doubles 8411122.0/10432.0, derived 0x92e15423, NaN bits — all absent from BOTH sides.
- Full-DLL scan: every seed constant appears EXACTLY ONCE in the file, at the sites we already patch (.text/.rdata). No .data copies, no hidden duplicates.

**CONCLUSION: the 28 constants (tier 1/2/3) are NOT inputs to the connected terrain generation. The visible world's shape comes from other inputs inside the same two functions. Reseeding the world = finding and patching THOSE.**

## Arena A/B (earlier tonight, for the record)

- Arena dumps (pids 13120/21280): tile-table/cache windows byte-identical, 36 sparse chunk diffs = session noise; w1 head was a uniform 24B default template (arena holds entity/session state, NOT tile data). No seed constants anywhere in the arena. The arena was the wrong mapping — generator bases (lVar4/local_128/param_2) resolve to the TLS block, not the arena.

## Next steps (priority order)

1. **Static RE in Ghidra (cwo55 project)**: trace the tile height pair in FUN_180433560 — entry+4 8-byte value (auVar200; decompile lines ~2028-2117 and ~2338-2345 in `C:\Tools\ghidra-work\scan-out\cachefuncs.c`) back through its computation to the ACTUAL constant/data inputs. Candidate assignments: L2188 `uVar90 = uVar89 * 0x40`, L2199 `uVar107 = (uVar95 >> 0x10 ^ uVar95) % 0x3c + ...`, L2217/L2221. Identify what feeds uVar95/uVar89 — that chain holds the real world-shape input.
2. **Zone builder spatial table (stride 0x90d18)**: check whether FUN_1802ca390 reads a baked static table (.rdata) for macro layout — if so, patching that table changes the macro-shape.
3. **Worley descriptor DAT_1805184f8** (pointer-table of sorted range triples at +0x620/+0x820) — the noise core's parameter table; modifying entries reshapes the noise (alternative reseed vector if no scalar seed exists).
4. If a scalar seed emerges from (1): extend g_seedtab in speedhack.c with new AOB rows, rebuild, retest with the SAME tlsdump A/B protocol (gates: stockworld.txt / tlsdump.txt; diff via `CWO\tools\tlsdiff.js <run-mitm> <stockPid> <seedPid>`).
5. Note: moddata-*.bin (live .data dump) silently failed in StartTlsDump — silent skip in the section-name/read path; add else-log + fix if .data capture is ever needed.

## Tooling state

- `CWO\tools\tlsdiff.js` — TLS A/B diff (chunk counts + focused windows).
- `CWO\tools\arenadiff.js` — arena A/B diff (fixed for c0x chunk naming).
- Gates in run-mitm after this phase: tlsdump.txt REMOVED (both TLS dumps captured); stockworld.txt REMOVED; seedpatch.txt armed (normal reseed mode — harmless, provably inert until retargeted).
- TLS dumps kept on disk: tls-stock-4744.bin / tls-seed-5916.bin (~208MB total) — delete when the phase is fully closed.
