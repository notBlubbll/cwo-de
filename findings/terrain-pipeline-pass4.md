# Terrain pipeline decode pass 4 (2026-10-24, session 4)

User directive: voxel world must be game-EXACT (values, logic, scaling, rendering). No subagents.

## HEIGHT POLARITY — SOLVED (major correction to pass-3 assumptions)

- **Sea level = 500 raw.** `cmp esi,0x1f4; ja 0x180436ba0` (unsigned): hq ≤ 500 → WATER path (blue slab), hq > 500 → LAND path (0x180436ba0). Land elevation is 500..~1776 (cache 80 layers × 16 above base 496).
- Column builder (FUN_180433560) builds an 80-layer voxel cache per 576×576 block: **layer pitch = 16 raw units BOTH horizontally (sample grid) and vertically**. Voxel = 16×16×16 world units. raw→world = **1:1** (confirmed: fb40 structure-blend distances are world units blended against u16 heights; sprite voxel ≈ 1 world unit; grass 5.6u vs 16u voxel).
- Layer lattice anchor = block base = **water level quantized down to %16** (0x1804364a3: `div ecx(16); sub edi,edx` → wl−wl%16; stored [rbp+0x184c8] + cache+0x518e8).
- layer(col) = (floor16(max(500,hq)) − base)/16; cache stride 0x559=1369 (37×37), colors at (layer·0x559+idx)·3, per-column top-layer int table at +0x50384 (idx·4). Samples i,j ∈ [−2..34] × 16 + (origin−288) → covers [−320,+272) rel. block corner.

## Water level per block (probe loop, decoded EXACTLY)

- 37×37 probes (i,j ∈ −2..34), pos = (bx−288+i·16, bz−288+j·16).
- Probe ctx = 5·noise70(px·0.07, pz·0.05+12333) packed twice (float bits + float).
- Probe height h = FUN_18045b110(tiles, px, pz, ctx); hq = trunc(h+0.5); h ≤ 0 → 500; hq < 501 → 500 (clamp UP); running min → wl.
- **wl = min over probes of max(500, hq)**; = 500 if ANY probe underwater; = local min terrain height if entire block above sea. Then wl −= wl%16 → base.
- Water surface plane (shader port pass 1): base − 0.2 dip + ±0.1 waves. For open sea base = 496.

## WATER column colors (exact, blue ramp) — 0x180436a33..b42

- Only for hq ≤ 500. d = hq < 500 ? min(1,(500−hq)/100) : 0 (depth ramp over 100 raw).
- s = smoothstep(coverage)·0.75+0.25; t2 = 2(1−s).
- R = clamp(t2 + s·(1−d)·50, 0,255); G = clamp(t2 + s·(1−d)·80, 0,255); B = clamp(s·200 + t2, 0,255). Bytes via vcvttss2si of clamped floats. Shallow ≈ (50,80,200), deep ≈ (0,0,200·s).
- Water slab written at cache layers (layer−topTable[idx]) and +1 → 2-voxel-thick surface slab at block base.
- Water path writes ONLY the top slab; volume below is rendered by the water mesh (exact shader already ported).

## Coverage FUN_18045e470 (water-body mask) — decoded

- 64×64 bit grid, cells 256×256 world units (region 16384²), hung off ctx (*param_4 → grid ptr; +0x200 = grid x-origin, +0x204 = z-origin, row bits at +row·8).
- Window ±256 around position; per overlapping cell: area overlap a; Σ a²/… ; w = Σ(a²)/Σ(a²)... concretely: per cell contribution = (overlapArea/256²)², normalized by total → w∈[0,1].
- w feeds: s1 = 3w²−2w³; **classIdx = (int)(s1·3)** (0..2); s = (3s1²−2s1³)·0.75+0.25 (color smoothness).
- Grid CONTENT = server/region data → browser synthesizes from stock noise (stand-in, documented).

## Noise — FINAL exact form (FUN_1800e05e0 + runtime init)

- One stock T table (256B @ .rdata 0x180489f20 = 0x18048d190 = inline immediates — ALL IDENTICAL, byte-verified). Browser STOCK_A18 already matches. NO seed XOR — tables fixed; seed only shifts world origin.
- perm[512] = T[i&0xff]; value[512] = perm % 12 (≡ (p%3)+3·((p/3)&3), proven).
- grads = 12×3 doubles @0x180489a00: (1,1,0),(-1,1,0),(1,-1,0),(-1,-1,0),(1,0,1),(-1,0,1),(1,0,-1),(-1,0,-1),(0,1,1),(0,-1,1),(0,1,-1),(0,-1,-1). 2D uses .x,.y.
- F2=0.3660254037844386 G2=0.21132486540518713.
- u = (x·0.7 − y·0.7)·0.32; v = (x·0.41 + y·0.41)·0.32; s=(u+v)·F2; i=floor(u+s), j=floor(v+s); x0=u−i+(i+j)·G2; y0=v−j+(i+j)·G2.
- corner0: t=0.5−x0²−y0²; gi = value[(i&0xff)+perm[j&0xff]]; n += t⁴·(x0·g.x+y0·g.y) if t≥0.
- corner1: i1=(x0>y0), j1=(x0≤y0); x1=x0−i1+G2; y1=y0−j1+G2; gi = value[(i&0xff)+i1+perm[(j&0xff)+j1]].
- corner2: x2=x0−1+2G2; y2=y0−1+2G2; gi = value[1+(i&0xff)+perm[1+(j&0xff)]].
- return 70·(n0+n1+n2). (**Browser bug: corner offsets used G2·(i+j) instead of +G2/+2G2 — fix**.)

## Sample jitter / ctx (FUN_18010ccf0) — decoded

- ctx = [5·noise70(x·0.07, z·0.05+12333), 5·noise70(x·0.05+3984, z·0.07)] — smooth domain warp ±~350 units (noise range ±1 → 70·5). Same macro field as water probes.
- b110 uses ctx as sub-position: fixedX = clamp(x + ctx[0])·2³² etc.

## FUN_18045bb80 (tile gather, pre-b110) — decoded

- 3×3 tile window (±16 units) around sample; per tile overlap weight w = (overlapArea/256)²; classW[class&…] += w² (8 lanes, class byte@+0xd); normalize by Σw²; pair (2 floats) /= Σ.
- Water rescale: wf = FUN_1804606f0; cs = classW[2]+classW[3] (water classes, class&0xfe==2); if wf>0 && cs∈(0,1): t=min(wf·0.16+cs,1); water lanes ×= t/cs; others ×= (1−t)/(1−cs); pair ×= (1−t)/(1−cs).

## FUN_1804606f0 (water factor) — decoded EXACTLY

- Tile index = round-to-nearest-16 of position. Checks 2×2 tile classes (&0xfe==2 water): valid only on STRAIGHT shoreline edges (water-water on one axis, land-land on the other), else 0.
- dx = min(frac16x, 16−frac16x), dz likewise (distance to nearest tile boundary line, world units); d² = dx²+dz².
- If d² < 64: r = 1 − d/8 (via √d²·(−0.125)+1); **wf = r²·(3−2r)** (smoothstep, =1 at tile corner, 0 at 8 units).
- Constants: DAT_18048e088=64, DAT_18048e0e8=−0.125, DAT_180487290=1, DAT_180487fc8=3.

## FUN_18045b110 (height assembly) — pass-3 summary + confirmed entry

- Tile record 24B: u16 h@+0, u16 structH@+2, i8@+5, byte@+6, byte@+7, ztype@+9 (1..4), landclass@+0xc, class@+0xd, byte@+0x13, flags@+0x14 (0x40 structure, 0x80).
- 3×3 window, w=(overlap/256)², k=8 for water(class&0xfe==2)/structure(type∈3..0x18∪{0x1c})/type==1 tiles else 1; accumulates Σw, Σkw, Σkw·h, Σw·byte6, classW[8](@+0xd), per-ztype W,H=Σw·i8@+5,S=Σw·(@+0x13==1).
- Then: normalize; wf rescale (as bb80); FUN_18045f950 density cascade (first ztype with W>0 and scaled>0.5 → ramp=min((sw−0.5)·10,1)·0.75+0.25, h=base+(ramp·H/W), +1 if S/W<0.5; default +1 if Σweights<0.5); FUN_18045fb40 structure blend (sub-tile scan, distance-field smoothstep, constants −7.5/−4/12/6/1.5/−16/−6.6/−5/0.5).
- Returns float h (raw units, sea=500).

## FUN_18045bf70 (LAND gather) + FUN_18045c360 (land class) — decoded

- bf70: 3×3 window, w²; outputs at param_2: +0xc=Σw·h/Σw (avg height), +0x10=Σw·byte6/(Σw·255), +0x14=Σw·byte7/(Σw·255), +0x18=Σw·(flags@+0x14<0)/Σw, +0x1c=Σw·(flags&0x40)/Σw (structure coverage). A=DAT_18048aea4=255.
- c360: same window; returns Σw²·byte@+0xc / Σw² (avg land surface class).
- Land path (0x180436ba0+): quantize hq again; land dispatch on avg(byte6)/255 thresholds; gates: neighbor-avg (4 nb ·0.25) > 508 AND |h(x±1)−h(z±1 neighbors)| > 2 both axes → rough-land path 0x18043e0a9 (cliff/rock); else smooth paths 0x180436e10/e18/e2a/e5a.
- Land cache fills: loop `for r9d …: r10d = r9d − topTable[idx]; if ≤0x4f write RGB at (r10d·0x559+idx)·3` (0x180437510-567) — per-layer gradient: xmm1 = K·[rbp+0x182f0]·[rbp+0x181e0] + [rbp+0x181f0] with min/select clamps, mixed with s ([rbp+0x18450]) and xmm10 — **land color gradient construction NOT fully decoded (pass-5 target)**.

## Column builder misc (confirmed)

- hq = trunc(h+0.5) (+0.5 float verified @0x1804876e7); h ≤ 0 → 0; ebx = max(500, hq) for layer math.
- 4 neighbor samples at x±1, z±1 world units (b110 each with own ctx) → xmm7, xmm10, xmm12, xmm14 (for flat/rough gates + cliff coloring).
- Flat check: neighbor avg·0.25 ≤ 508 && |Δ|<2 → sprite-suitable spots.
- Water test (sprite placement): noise70(x·0.05+8411122, z·0.05+884646)·0.05+0.2 ≤ s.
- Sprite record: {u16 id, char@+2, u32@+4, int@+8, int@+0xc, u32@+0x10=idx+10, byte R@+0x14}, max 64 (counter @+0x51f00).

## Registry (complete)

- 304/323 registrations parsed; 300 verified on disk; ids 94–97 numeric-internal (CALL 0x180416060 with u32 ids 0x7b,0x1c8,0x315,0x65); id 47 special inline slot. No tree .cub files exist — trees are procedural structures. sprite-table.json = ground truth (id=off/4, max 454).

## Constants (float, verified .rdata)

- Jitter: noise(x·0.07, z·0.05+12333)·5 and noise(x·0.05+3984, z·0.07)·5 (doubles 0x18048d8c8/8b8/c0/d8).
- FUN_1800de820's other probes: (x·0.015+1883, z·0.01+873), (z·0.01+431) etc. (macro biome probes, 0x18048af20/af30/af70/af78/af80).
- DAT_18048a44c = 2⁻³² (fixed→world), DAT_18048da68 = 1/256, DAT_18048ad30 = 2³².

## Port status / next

- voxelworld.html terrain rewrite: exact noise (corner fix, stock tables), jitter ctx, 37×37@16 grid per 576 block, sea=500, wl=min-probe quantized %16, water colors exact, b110+f950+fb40 over SYNTHETIC tile records (server data stand-ins: tile h/ztype/class/bytes from stock noise), water surface = base−0.2±0.1.
- REMAINING for pass-5: land color gradient (bytes 6/7 → RGB construction at 0x180437570+, dispatch thresholds at 0x18048a4e7 etc.); land column fill extent; sprite placement density noise exactness.
- Deploy after rewrite: CWOL\wwwroot + CWOE\wwwroot + :8123, repack overlay-wwwroot.zip, republish, box flip (see pass-3 file).
