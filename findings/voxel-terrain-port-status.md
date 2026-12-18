# voxelworld.html game-exact terrain port — status (2026-10-24, session 4)

Companion to terrain-pipeline-pass4.md (the decode). This file records what was PORTED, the browser-side discoveries, and deployment state.

## Ported (all in CWOL\wwwroot\voxelworld.html, 41,2xx B)

- **noise70 (worley)**: exact FUN_1800e05e0 with asm-verified corner offsets (corner1 = x0−i1+G2, corner2 = x0−1+2G2 — old code had G2·(i+j) bug, fixed). Stock tables only (deriveTable seed-XOR REMOVED — game never mixes seed into tables). **Empirical: noise70 output range ≈ ±1** (70·perlinSum where perlinSum≈±0.014); the earlier "±350-unit jitter" interpretation was wrong — jitter = 5·noise70 ≈ ±5 world units (sub-tile wobble, which makes sense).
- **Synthetic zone records** (tileRec): game-shaped 24B record stand-ins for server tile data: h u16 (quantized to int + byte6 fine-offset 16ths), i5 per-zone height bump ZH=[4,16,48,112], zt 1..4 from zone-noise quartiles (bilinear over 16-tile nodes), cls 2=water / 1,4,5,6 land bands, tag=zt, b13 = zn>0.35, typ=0, flags=0. Generation is OURS (cheap node-cached fields); every downstream math is the exact game pipeline.
- **b110 (FUN_18045b110)**: 3×3 tile window ±16 at jittered pos; w=(overlap/256)²; classW[8] (w², class&7); k=8 gates (water class&0xfe==2 / type 3..24,0x1c / type 1); cs = (cw[2]+cw[3])/Σw²; wf rescale t=min(wf·0.16+cs,1) → water tiles ×t/cs, land ×(1−t)/(1−cs) (folded into per-tile effective weights, two passes); ztype lanes (LAND tiles only — documented choice); baseH = Σw·b6/Σw + Σkwh/Σkw; f950 boost on first non-empty lane: cov=zoneEdgeCov(zt), t=min(cov·0.16+w,1), lane[zt]×=t/w, others ×(1−t)/(1−w) (skipped when w==1 interior); cascade: first zt with scaled>0.5 → h=baseH+(ramp·0.75+0.25)·H/W, ramp=min((sw−0.5)·10,1); **+1 if S/W>0.5**; default baseH+(landw/wr>0.5?1:0).
- **waterFactor (FUN_1804606f0)** exact: 2×2 straight-shoreline corner pattern on cls&0xfe==2; dx=|px−ri·16|, d²<64 → r=1−√d²/8, wf=r²(3−2r).
- **zoneEdgeCov (FUN_1804608b0)** same corner form on tag@+0x12 (synth: tag=zt).
- **meshChunk**: CS=576 blocks; 37×37 samples @16 from block−32 (SAMPLE0=−32, spans [−32,+544) → adjacent blocks share the world sample at 544/−32); hq=trunc(h+0.5); wl = min over grid of max(500,hq); base=wl−wl%16; corner-shared vertex grid (continuous surface, no skirts needed — shared corners make it watertight); per-column colors.
- **Water colors EXACT** (0x180436a33..b42): d=min(1,(500−hq)/100), s=waterCov (FUN_18045e470-shaped smoothstep from synth noise), t2=2(1−s), R=t2+s(1−d)·50, G=…80, B=s·200+t2 → verified shallow (0.19,0.31,0.78)≈(50,80,200).
- **Land colors**: tuned placeholder (pass-5 target: per-layer gradient at 0x180437570+, dispatch on avg byte6/255); sand→grass→rock→snow bands on raw hq with per-column hash jitter.
- **Water plane**: per-vertex wl attribute (loc2) in the water grid; shader: y = aWL−0.2+0.1·(cos(t·4+x/16·π)+sin(t·4+z/16·π)) — game water.vert exact. Grid recenters around camera (512-unit snap, ext 2560, 32-unit cells = wave period).
- **Physics**: gravity 500, jump 170 (~2 voxels), walk 70 / fly 220 / swim 40; buoyancy: in water vy=min(vy+900·dt,40) → floats to wl+2; Space swim +55, Shift dive −45.
- **Sprites**: genPlacements per block samples the block's own 37×37 grid (bilinear) for exact displayed height; raw thresholds: <495 underwater-plant, <508 reed, <740 trees/bushes/shrooms/flora, <1150 sparse; ~32k sprites across 121 blocks, instanced.
- **Seed**: respawn → N=makeNoise(STOCK_A18) FIXED; ORIGIN.x/z = ((seedAv(master)%20000)−10000)·997 (±10M shift); TRC cleared; render space stays small (float32-safe MVP).

## Browser/JS lessons (IMPORTANT for future perf work)

- **eval()-harness trap**: functions defined inside eval'd strings measured 20-40× slower (never fully JIT'd). Standalone script: 2.2ms/block, 1.9µs/hqOf. The eval numbers (40µs+) were PHANTOM. In-browser real: ~4ms/block meshing (6-block/frame budget), 3.5ms/frame steady.
- **Map keys > 2^31 become HeapNumbers** — every get/set allocates (0.6µs/get). Two-level SMI-keyed Maps (row per x) fixed TRC/EC/ZC. BLOCKS bkey=(i+8192)*16384+(k+8192) stays SMI.
- Node caches: elevAt bilinear over 64-unit elevation nodes; zoneAt bilinear over 16-tile zone nodes (row.clear() cap 4000/row).
- **Cache-busting**: browser tabs cache the HTML — reload with ?v=Date.now() when testing updated files.
- Minimap (192² cheapH) ≈ 5ms per redraw at 400ms cadence.

## Verification results (browser, :8123 + readPixels/toDataURL)

- 121 blocks mesh at spawn; player spawns on land y≈621; steady 3.5ms/frame.
- 40km² stats: 47.3% sea, heights 400 (deep floor clamp) .. 1249; ztype spread 1..4; coast scan: smooth shelf 423→495→555→land (k=8 water pull works).
- Ocean block wl=500 ✓, land blocks report local minima (754..875) ✓ per-block water level works.
- Swim: dropped at wl−40 → floats up to surface ✓ (after buoyancy fix; initial test read stale cache).
- Captures: .opencode-findings\captures\vox-spawn-ocean.png (ocean vista, 49.6% blue) + vox-peak.png (rock at 1068 peak).

## Deployment state

- CWOL\wwwroot\voxelworld.html = source of truth; copied to C:\Users\User\Downloads\CWOE\wwwroot\voxelworld.html (:8123 test).
- overlay-wwwroot.zip: voxelworld.html entry REPLACED in place (entry now 41,215 B) — no other entries touched.
- Changelog entry added to CWO\WollayEmu\site\index.html (October 24, 2026 · 02:17 UTC — Game-Exact Terrain).
- publish: first attempt failed (CwoeGameLib relative path resolved against csproj dir); re-running with ABSOLUTE paths — **CwoeGameLib=C:\...\CWO\game-lib.zip (138 MB at CWO ROOT, not CWO\CWO)**. Previous successful publish must have used a path that existed relative to project dir — always use absolute -p: paths now.
- PENDING: publish result → swap to Downloads\CWOE\cwoe.exe → local :5290 verify → box flip (cwoe.zip keep .prev, stamp LastWriteTimeUtc, changelog, verify https://wollay.win/download/meta).

## Voxel style, scarcity & fog removal (2026-10-24, session 5 — DONE, DEPLOYED, BOX FLIPPED)

- **quantY(hq)** = hq>500 ? floor16(hq)+16 : floor16(hq) — the game's layer lattice; land tops sit one full voxel above their floor16 anchor, water floors on it. All displayed heights (mesh, physics, sprites, minimap, water depth) go through it.
- **meshChunk v2 (blocky)**: per-cell flat top quad at Q=quantY(H) of the cell's NW sample (36×36 cells/block, cells tile [block−32,+544] contiguously across blocks); one step-wall quad per adjacent-cell pair with differing Q, owned once by the NW cell (sample row/col 36 == next block's row/col 0 → cross-block seamless, no duplicate/gap); wall color = taller column's color with bottom×0.55 vertical gradient. BLOCKS now stores {Q, wl, base, wx0, wz0} (H no longer exported).
- **groundY** = cell lookup into block Q grid (global cell g spans [g·16−32, g·16−16]; block b owns cells 36b..36b+35, verified for negatives & block-edge wrap); falls back to pointwise quantY when block not loaded (spawn probing). Physics stands exactly ON the block tops.
- **genPlacements v2**: y = cell Q (no bilinear); bands on quantized layers (≤496 underwater-plant + game water gate noise70(x·.05+8411122, z·.05+884646)·.05+.2 ≤ waterCov; =512 reed; 528–720 tree .012/bush .018/shroom .022/flora .062; 736–1150 tree .005/flora .045; >1150 none); **game hard cap 64 sprite records/block** (@+0x51f00) enforced by collecting all candidates then keeping the 64 lowest-hash-f ones — spatially uniform truncation. (Row-major `break at 64` was tried first → visible north-heavy striping per block; the sort-truncate fixed it. 117/289 blocks legitimately saturate the cap, avg 55.8/block, flat within-block distribution.)
- **Fog OFF**: FOGD 1500→1,000,000 (shader fog terms ≈ no-ops). Verified: terrain AT the skyline renders its true color (42,100,40), fog-distance 509/765 — zero wash-out.
- **View radius**: chunk R 5→8 (289 blocks, ~3.1M tris total), WG.ext 2560→4608 (=R·CS, water covers full terrain radius, 289² grid, 83.5k verts), waterDepths throttled (every 4th frame + once when fill ends).
- **Browser verification**: 289 blocks fill; blocky metrics (avg flat run 35px, 86% columns show layer steps); captures .opencode-findings\captures\voxel-ground-view.png + voxel-aerial-view.png (numeric raw .raw siblings written by a node PNG filter-decoder one-liner).
- **Capture route** (desktop window not visible for screenshot tool): evaluate → frame() + cv.toDataURL → in-page `<a download>` click → browser.files.list/get → server-local path. Works headless.

## Deployment state (session 5 final)

- overlay-wwwroot.zip voxelworld.html entry replaced (now 43,727 B). dotnet publish SUCCEEDED with absolute -p: paths → publish-demo\WollayClient.Blazor.exe (208,542,861 B, 04:25 UTC).
- Local cwoe.zip rebuilt (single entry cwoe.exe, 200,093,342 B, SHA256 8FD6341B…), stamped LastWriteTimeUtc 2026-10-24T04:30:00Z.
- Box flipped: downloads\cwoe.zip → .prev, new zip uploaded + hash-verified on box, site\index.html synced (17,862 B).
- LIVE: https://wollay.win/download/meta → {size 208542861, zipSha256 8fd634…, buildUtc 2026-10-24T04:30:00Z} ✓; site changelog shows the new "True Voxel Style, Sprite Scarcity & Clear Skies" entry ✓.
- Changelog source: CWO\WollayEmu\site\index.html (entry: October 24, 2026 · 04:30 UTC).

## Open (pass-5, updated session 5)

- Land color gradient construction (bytes 6/7 → RGB, per-layer strata) — biggest remaining visual gap; tuned stand-in in use.
- Zone-record synth is a stand-in: if server tile format is ever decoded, swap tileRec internals only.
- Sprite category thresholds within bands are approximations (real density is server zone data); the 64/block cap and water-plant gate are exact.
