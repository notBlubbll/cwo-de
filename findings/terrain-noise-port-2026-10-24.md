# Terrain noise layer — FULLY DECODED + JS port validated byte-exact (2026-10-24)

## What the "worley" actually is: 2D SIMPLEX NOISE
The heightmap noise core `FUN_1800e05e0` (ctx = noise object at DAT_1805184f8) is a **2D simplex noise**
variant, decoded to full float semantics via capstone disasm of build 55ece943 (the Ghidra decompile hid the
return type - `(float)FUN_1800e05e0(...)` at terrain.c L6908 etc. proves a float return):

    u = ( x*0.7 - y*0.7) * 0.32          // 45-deg rotate + scale (consts 18048b040/050/060)
    v = ( x*0.41 + y*0.41) * 0.32
    s = (u + v) * F2                     // F2 = ctx[0xa20] = 0.3660254037844386  (= (sqrt3-1)/2)
    iu = floor(u+s); iv = floor(v+s)
    t = (iu + iv) * G2                   // G2 = ctx[0xa28] = 0.21132486540518713 (= (3-sqrt3)/6)
    x0 = u - (iu - t); y0 = v - (iv - t)
    i1 = (x0 > y0), j1 = (x0 <= y0)
    x1 = x0 - i1 + G2; y1 = y0 - j1 + G2          (ax, ay in my notes)
    x2 = x0 - 1 + 2*G2; y2 = y0 - 1 + 2*G2        (bx, by)
    // three corners, kernel (0.5 - d^2)^4 * dot(d, grad):
    corner1 grad = LUT[ d18[(iu&255) + b18[iv&255]]        ]   // perm12[perm[j]+i]
    corner2 grad = LUT[ d18[(iu&255) + b18[j1 + (iv&255)] + i1] ]
    corner3 grad = LUT[ d18[1 + (iu&255) + b18[1 + (iv&255)]] ]
    return (sum of corner contributions) * 70.0                   // K = [18048b070] = 70

- The gradient LUT = noise object FIRST 0x120 bytes (that's the init memcpy!): 12 entries x 3 doubles =
  the cuboctahedron direction set (+-1,+-1,0),(+-1,0,+-1),(0,+-1,+-1) from DAT_18048cc70. NOT seed-rekeyed.
- d18 = a18 % 12 (confirmed: `b + (b/3 & 0xfc)*-3`), b18 = a18 duplicated 512B.
- The earlier "4 protected geometric doubles" (0.366025, 0.211325, 0.309017, 0.138197) are the SIMPLEX
  skew constants - explains why they must never be patched.

## Macro height (FUN_18010ccf0, exact)
    macro1 = 5 * simplex(x*0.07, z*0.05 + 12333.0)
    macro2 = 5 * simplex(z*0.07, x*0.05 + 3984.0)      // returned as float2

## Seed -> perm table (our tier-4 patch, exact port)
    table[i] = stock[i] ^ lo8( seedAv(master ^ (i+1)*0x9e3779b9) )
    seedAv(h) = { h = ((h>>>13)^h) * 0x4bf19f61 (u32); return (h>>>16)^h }
- VALIDATED: deriveTable(0)[0..7] == b4 f8 45 1b 4a 8e 4c 8c - byte-exact vs the live-process read at
  module+0x518a18. JS gotcha: MUST use Math.imul (plain JS multiply loses precision > 2^53).
- Files: `CWO\tools\cwo-terrain.js` (port), `test-terrain.js` (validation), `dumpnoise.js` (const dump).

## Tile system (partially decoded, next phase)
- Tile grid: 16x16-unit tiles; tile struct 0x18 bytes: +0x00 u16 (height-ish), +0x05 i8, +0x06..+0x09
  4 bytes = RGBA-ish color (weighted /255 in FUN_1802c97c0), +0x0c u8, +0x0d u8 (type, switch 1..4),
  +0x0f u8 (type class: 1..0x16+3 / 0x1c / 1), +0x13 flag, +0x14 flags (bit6, bit7 channels).
- FUN_18010c280 (heightnoise.c): world height at (x,z) = distance-falloff blend of the surrounding tile
  table entries (area^2 * falloff weights, per-type sums, biome-weighted), then FUN_180113420/3610 finalize.
- FUN_1802c97c0/c9bb0/fun 180471fa0: tile-table weighted samplers (position vec4 + special weights).
- Tile table GENERATOR = FUN_180433560 (terrain.c) - NOT yet decoded (next: macro -> tile u16 heights,
  tile types, and the voxel column/block pipeline + palette + structure placement FUN_1802ca390 25KB).
- Ground truth for validation available: run-mitm arena dumps (stock vs seed 128KB tile-table slices,
  u16 pairs like 0x8ea1 -> 0x9956) + tls-seed-*.bin.

## Browser port v1 (shipped)
- `CWOL\wwwroot\seedpreview.html` (also live-copied to CWOE\wwwroot) - self-contained dynmap preview:
  seed input (same grammar as /seed; defaults to the live session seed via /api/plus/seed), centre X/Z
  (flat-map centre 2^31), span, renders the macro field hillshaded with water/sand/grass/rock/peak ramp,
  hover readout with exact macro1/macro2. Served by the panel's :5290 CwolServer (UseStaticFiles).
- Roadmap: decode FUN_180433560 (tile heights/types) -> port tile blending (FUN_18010c280) -> block
  column rules + palette (same voxel colors as the game) -> structure placement -> 3D WebGL2 renderer
  (greedy-meshed chunks, flat typed arrays as the user sketched; custom renderer over noa-engine for
  exact parity control; noa is the fallback if chunk streaming needs a shortcut).

## Publish 3 - 2026-10-24 00:19:35 UTC (3D seed preview shipped)
- CWOL\wwwroot\seedpreview3d.html: WebGL2 voxel-column fly-over (drag orbit / wheel zoom / WASD pan),
  128x128 heightfield from the exact macro layer, block-quantized columns with side skirts, dynmap mini
  map bottom-right, seed/X/Z/span/blocks-per-unit inputs, screen-space lighting + distance fog.
- CwolServer routes /seedpreview + /seedpreview3d (text/html via WebFile disk-first) added to
  CWOL\Program.cs; both pages also added to overlay-wwwroot.zip (36 entries).
- exe 208,626,172 bytes, zip 199,962,463, stamp 2026-10-24 00:19:35; site bullet added; meta verified
  (size/zipSize/buildUtc match). Local install self-updates on next panel start.
