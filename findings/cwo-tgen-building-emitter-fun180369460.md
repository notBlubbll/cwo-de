# FUN_180369460 — the REAL 0.2.5 building-kind voxel emitter (kind 7 cell → BlockBuilding shells)

Binary: `cubeworld-avx2.dll` build c5c08b24, image base 0x180000000. Source: `re\struct-decomp2\fn3\FUN_180369460.condensed.c` (817 lines). Constant values runtime-verified (`tests/emitter-constants-runtime.json`).

## Role in the chain (verified)
`FUN_1804d3ab0` (section generator, reanchored +0x18800 from 0.2.1's 0x4BB2B0) runs a per-structure-cell `switch` in its structural pass — file `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`:
- L2333 `switch((uint)abStack_73e[lVar25 * 0x18])` — cell TYPE selects the emitter
- L2334 `case 7:` … L2368 `FUN_180369460(...)` — kind 7 = buildings
- L2372 `default:` … L2411 `FUN_18036ae60(...)` — kind 8/11
- L2416 `case 9:` … L2451 `FUN_18036c220(...)` — kind 9
- L2456 `case 10: break;` — kind 10 skips this pass
- Cell fields at stride 0x18 (24 B): `*(ushort *)(local_74c + lVar25 * 0x18)` = LEVEL (L2362), type byte at `abStack_73e[...]`.

Call args (L2368-2370): `FUN_180180369460(ctx, cellArray, param_fc, param_f8, x0, y_base, z0, width, depth)` where x0/y_base/z0 come from the loop's hashed per-cell position (`in_stack_...e658 = iVar16 = %6 + local_190`, y from `%6 + local_190`) and width/depth from `(hash %7 + 5)*2` (L2356-2360) or `%7+5` (L2399-2403) — i.e. random EVEN widths 10..22 for wide builds, odd 5..11 for deep ones.

## Precomputed scales (L124-134)
`local_1c4 = depth * 0.5` (DAT_1804fb6e8=0.5), `local_1c0 = width * 0.5`; `auVar58=1.0 (DAT_1804fb580)`, `auVar57=-1.0 (DAT_1804fb630)`, `auVar63=0.5 (DAT_1804fb5c8)`, `auVar59=70.0 (DAT_1804ff160)`.

## The four inline noise samples (each EXACTLY the proven noise70 core, FUN_1800e2850)
Identical math to `noise70` in `web/js/tgen.js` (proven 529/529): matrix 0.7/-0.7 (DAT_1804ff140/ff130), 0.41/0.41 (ff148/ff138), out-scale 0.32 (ff150/ff158), lattice `+u+v` with J1/J2 (FUN_1800e2760 shares the constants), quintic remainders `t⁴·(δ·grad)` at +0/+1/+2 offsets, ×70 output (auVar59):
1. **NA = noise70(x*0.07, z*0.05+12333)** — L139/L143? no: L139 `local_128 = dVar27 * DAT_180501b78` (x*0.07), L145 `dVar27 = x*0.05+4374` (outer), L155 (inner z pass) `dVar27 = z*0.05 + 12333` (DAT_180501b68=0.05, DAT_180501b70=12333); L256 result ×70.
2. **NB = noise70(z*0.07, x*0.05+3984)** — coordinates swapped; L260 `(dVar65*z * 0.07)*0.7 + local_108*(-0.7)` where `local_108 = (x*0.05+3984)*(-0.7)` (L141, DAT_180501b88=3984); result ×70×`DAT_1804fe5c0`=5.0 (runtime-verified `0000a040`, L271/L356).
3. **NC = noise70(x*0.025+4394, z*0.025+8974)** — L143 `local_118 = x*0.025+4394` (DAT_1805271f8=0.025, DAT_180527200=4394), L361 `dVar27 = z*0.025+DAT_180527208` (DAT_180527208=8974.0, runtime-verified `000000000087c140`).
4. **ND** — the y-loop sample, L541 `y*0.05+9898` (DAT_1805271c8=9898) with `a = x*0.05+3984` (L545), and L646 `y*0.05+2337` (DAT_180527210) with `a = z*0.05` (L651, dVar65 pre-multiplied by 0.05 at L482).

Two scalar multipliers sit in the noise plumbing and are TLS-table-resolved (`DAT_18059c558`, `DAT_18059c560`, read as 0 at module level because the grad/perm tables at 0x18059bb38/0x18059c058 are THREAD-LOCAL and initialized per generating thread — both read zero in a fresh process even after a section run). By the structure of the code (`(a+b)*DAT_18059c558` between two lerped halves; `DAT_18059c560 * (int)` before remainder subtraction) they correspond to noise70's internal 0.5-handling; JS port should reuse noise70() directly instead of reproducing these.

## Vertical displacement and band bits (L461-470)
- L461-462 `iVar22 = round(lattice result)` — rounded inner-corner int; L470 clamped `>= 0`.
- L463-466 window bits: `uVar20 = (0.75 (DAT_1804fe5a0) <= local_170) & (min(1.0 - local_170, local_16c) <= 0.25 (DAT_1804fe530))` where `local_170/local_16c` = the column's normalized y and y-extent (funnel from L263's divide by `local_1c0`=width*0.5 and L146 `local_1b4 = (z-zc)/depth*0.5`).
- L468-469 **displaced top**: `local_1d0 = (int)((70*(noiseSum))*10.0 (DAT_1804fe550)) + param_7 + uVar20` — param_7 is the hashed base Y; ×10 makes the noise-driven crenellation ±~700·?? — actually 70·n·10 ranges ±~70·10 = ±700? no: noise ∈ [-1,1]-ish ⇒ top wobbles ≈ ±10·70·0.3(DAT_1804fe5fc?)… UNCERTAIN: exact semantic range of the ×10 factor; the per-y shrink `DAT_1804fe5fc=0.3` (L644) modulates the radius toward the top.

## Ellipse gate (L748-751) — DECISIVE
```
fVar26 = radiusX modulation (noise NA/ND summed × 0.3)
fVar9  = noise Z-part × 0.3 + local_1b4   (normalized depth offset)
if (fVar9*fVar9 + fVar26*fVar26 <= DAT_1804fb290/*1.0*/) → stamp voxel
```
Plus corner/window masks L752 `(uVar25 < 0x1f5 || uVar25 != local_1d0 || (local_130 & 1))`.

## Materials + colors (L753-796)
- Shell voxels: `FUN_1800e1d90(&out, x, z, y, heightNorm, paletteSeed, tintX, tintZ)` then `uStack_1a5 = 6` → material 6 = BlockBuilding (L759).
- Interiors (below-shell column when existing chunk voxel absent): `FUN_18011a360` then `FUN_180112d90(...)` sets material `uStack_1a5 = 3` (L769) = interior.
- Height clamp on save buffer: `DAT_1804fef74=255.0` min with `v*DAT_1804fb6e8(0.5)` (L774-786) → per-channel color = min(255, c*0.5).
- Every stamped voxel ALSO goes through `FUN_1801143a0(ctx, x, z, y, rgba)` (L795) = the chunk-lock-buffer writer (sibling of the known FUN_1801143a0/f980 family writing the store's u32 voxel: material in the high byte, RGB low 3 bytes), guard: surface `<= y < surface + BlocksPerChunkZ*32` (L793-794) and the modulo key `((y&31)<<10)|((x&31)<<5)|(z&31) | chunkIdx<<15` (L524-527 earlier read).

## Loop bounds (L115-127)
Skip when width==0 || depth==0; walk `x in [xc-width, xc+width]`, `z in [zc-depth, zc+depth]` (params 5/6 = center, 8/9 = extents); `y` walks DOWN from the displaced top (`uVar25 = local_1d0 … decrement, L799-801`) while `iVar22 < y`, cell-local clamp: `local_1b8 <= x < local_148` etc (chunk*0x20 boundaries, L124-127).

## Verbatim color-coder FUN_1800e1d90 (re\tgen-decompile\fn\FUN_1800e1d90.condensed.c, 121 lines)
RGBA gradient mixer: base noise70 ramp on (x*0.1+?, z*0.4) (DAT_1804ff0d0=0.4/DAT_1804ff0d8=0.1, DAT_1804ff008=98984); height bands when `0.5 <= param_5 <= 0.6` (DAT_1804fb6e8/be50) mixing 4-channel constants 140/40/0/0 (DAT_1804ff0e0..ec) scaled by `(p5-0.6)/0.3`; vertical light ramp `p8 > 0.001` (DAT_1804fb6e0) multiplying 4 lanes (-0.15,-0.25,0,0) (ff0f0..fc); wind darkness second noise70 at 0.02/0.04 offsets (DAT_1804ff100=0.02, DAT_1804ff108=0.04, DAT_1804ff110=99808, DAT_1804ff118=8773); output RGB lanes + alpha. Lane extraction L784-786: per-channel = float→u8 min(255, c*0.5).

## Status
COMPLETE for the mechanics above; UNCERTAIN flagged inline: exact semantic of the ×10 displacement, TLS scalars 0x59c558/560 (thread-local; reuse noise70()). DAT_1804fe5c0=5.0 and DAT_180527208=8974.0 runtime-verified. Kind-8/11 emitter (FUN_18036ae60, 24KB) and kind-9 (FUN_18036c220, 24KB) NOT yet walked in detail — call sites confirm identical arg shapes (same x0/y0/z0/width/depth derivation), so the same scaffolding applies with different gates.