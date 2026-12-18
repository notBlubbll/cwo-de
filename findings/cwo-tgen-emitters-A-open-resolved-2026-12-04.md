# CWO 0.2.5 — emitters front A: the nine open questions resolved

Build: `cubeworld-avx2.dll` SHA256 `574fe21b…` (project `re\ghidra-proj\cwo025`), image base `0x180000000`.
Citations: `re\decomp\FUN_<addr>.condensed.c:line` unless marked asm. Constants read with python+pefile;
register values recovered with capstone. **8 of 9 resolved** (Q9 partial).

## 1. `FUN_1800ff3c0` storey loop — `local_3e6` / `local_3ec` / `local_3e8` — RESOLVED

All three are **fields of the 0xf0-byte header** that `FUN_18010ed80` builds into `local_450`
(`FUN_1800ff3c0:1194`), i.e. stack aliases: `local_3ec = header+0x64`, `local_3e8 = header+0x68`,
`local_3e6 = header+0x6a`. For **every** class they come straight from the header — only `0x1c` and `0x1a`
override them after the call:

- `+0x64` = **floor count** = `ceil(cell[9] / floorHeight)`:
  ```
  123:    uVar15 = ((bVar4 + uVar12) - 1 & 0xffff) / uVar12;      // bVar4 = cell[9], uVar12 = floor height
  187:    param_1[0x19] = uVar15;
  ```
  — `FUN_18010ed80.condensed.c:123,187`.
- `+0x68` = **cell[0x10]**, the per-storey side/feature bitmask byte:
  ```
  188:    *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(lVar2 + 0x10);
  ```
  — `FUN_18010ed80.condensed.c:188`.
- `+0x6a` = **cell[0xf]**, the structure class:
  ```
  190:    *(byte *)((longlong)param_1 + 0x6a) = bVar5;
  ```
  — `FUN_18010ed80.condensed.c:190`.

Storey loop uses them as: `uVar60` runs 0..`local_3ec`-1, storeys without their bit in `local_3e8` are skipped,
and `local_3e6` is compared for the class-specific paths:

```
1214:    if ((uVar60 != local_3ec - 1) || (bVar35 != 0x1a)) {
1217:    if ((local_3e8 >> (uVar60 & 0x1f) & 1) == 0) goto LAB_1801058de;
1235:    if (2 < (byte)(local_3e6 - 0xe)) {
```
— `FUN_1800ff3c0.condensed.c:1214-1235` (`1235` = class NOT in {0xe,0xf,0x10} gates the gap-to-next-floor
computation that feeds the beam test at `:1255`). So for classes other than `0x1c`/`0x1a`/`0x20`:
`local_3ec` = header floor count, `local_3e8` = cell[0x10] feature bitmask, `local_3e6` = cell[0xf] class.

## 2. `FUN_1800ff3c0:3619-3648` nearest-`'S'` scan constants — RESOLVED

The decompiler's `auVar140._0_4_` (scale) and `auVar122._0_4_` (threshold) are register-held; capstone on the
scan block (VA `0x1801031b9..0x18010320f`) shows both are loaded once at function start:

```
0x1800ff601: vmovss xmm15, dword ptr [rip + 0x3feedb]   ; -> _DAT_1804fe4e4  f32=2.3283064365e-10 (bytes 0000802f = 0x2F800000 = 2^-32)
0x1800ff609: vmovss xmm9,  dword ptr [rip + 0x3fefcb]   ; -> _DAT_1804fe5dc  f32=4.0          (bytes 00008040 = 0x40800000)
```

So the scan multiplies each int64 delta by **2^-32** (the light-record coords are 32.32 fixed-point — the
scale converts the delta to voxel units) and compares the squared distance against **4.0**:

```
3621:    if ((*psVar39 == 0x53) &&
3627:        fVar138 * fVar138 + fVar95 * fVar95 + fVar102 * fVar102 < auVar122._0_4_))
```
— `FUN_1800ff3c0.condensed.c:3621-3627`. **Semantics: if an existing `'S'` (0x53) light record lies within
2.0 voxel-units of the new position, the new record is skipped** (`goto LAB_180101f40` = advance, `:3628`);
otherwise one is appended (`LAB_18010320f`, `:3630-3644`).

## 3. `FUN_1800ff3c0:3975-3984` — the `'r'` upgrade tests — RESOLVED

Asm at `0x1801035a4..0x180103671` (exact, disassembled):

```
0x1801035a7: imul eax, eax, 0x1112     ; eax = cell[9]
0x1801035ad: add eax, 0xeefc
0x1801035b2: shr eax, 0x10
0x1801035b7: cmp r11d, eax             ; r11d = storey index (uVar60)
0x1801035ba: jae 0x180103674           ; storey >= that -> no 'r'
...
0x18010362c: imul ecx, eax, 0xaaaaaaab ; TEST A (mix1 hash)
0x180103634: cmp ecx, 0x55555556
0x18010363a: jb 0x180103674
...
0x18010365b: imul eax, ecx, 0xcccccccd ; TEST B (mix2 hash)
0x180103661: ror eax, 2
0x180103664: cmp eax, 0xccccccd
0x180103671: cmovb esi, eax            ; esi = 0x72 'r' when below
```

- Clause 1: `storey < (cell[9]*0x1112 + 0xeefc) >> 0x10` with `0x1112`=4370, `0xeefc`=61436 — reduces to
  ≈ `storey < ceil(cell[9]/15)`: **only the lowest ~1/15 band of the building's floors can get `'r'`**.
- TEST A `imul 0xaaaaaaab; cmp 0x55555556; jb` = **`(mix1 % 3) != 0`** exactly (x=3q+r ⇒ low product = q for
  r=0, q+0xAAAAAAAB for r=1, q+0x55555556 for r=2, with q ≤ 0x55555555). Verified over 3·10⁵ values.
- TEST B `imul 0xcccccccd; ror 2; cmp 0xccccccd; cmovb` is **not** a plain modulus. With
  `M = (mix2 * 0xCCCCCCCD) mod 2³²` it passes iff **NOT (M ≡ 3 (mod 4) AND M>>2 ≥ 0x0CCCCCCD)** — an exact
  **4/5-probability hash test** (measured 0.79999995 over 2²² values; M is a bijection of the uniform hash).
  The decompile's `0x55555555 < uVar26 * -0x55555555` and `(uVar26 * -0x33333333 >> 2 | uVar26 * 0x40000000) < 0xccccccd`
  (`FUN_1800ff3c0.condensed.c:3981,3984`) are the low-half-multiply renderings of these two idioms.
  Net: `'r'` when the storey is in the first ~1/15 band, hash₁ not divisible by 3, and hash₂ passes the 4/5 test.

## 4. `FUN_1800f5a10` header-field stack aliases — RESOLVED

Header base is `local_3b8` (`FUN_18010ed80(local_3b8,...)` at `FUN_1800f5a10.condensed.c:1087`); every alias is
`local_3b8 + off`:

| Alias | Header off | Meaning (write site in `FUN_18010ed80`) |
|---|---|---|
| `local_34e` | +0x6a | cell[0xf] class (`:190`); used as `local_34e == 0x20` foundation check (`f5a10:1091`) |
| `local_390` | +0x28 | roof class = `param_1[10]` (`ed80:135`) |
| `local_38c` | +0x2c | variant byte = `param_1[0xb]` (`ed80:321`); corner-lantern variant 1–4, `switch((uint)local_38c)` (`f5a10:2186`) |
| `local_354` | +0x64 | floor count = `param_1[0x19]` (`ed80:187`) |
| `local_350` | +0x68 | cell[0x10] per-storey side mask (`ed80:188`); used `(local_350 & 1) == 0` (`f5a10:2173`) |
| `local_394` | +0x24 dword | 4-byte neighbour-is-foundation mask from `FUN_180118720`: byte0 = −X is `' '`, byte1 = +X, byte2 = −Z, byte3 = +Z (`FUN_180118720.condensed.c:71-72`); `local_393/392/391` = +0x25/+0x26/+0x27 |
| `local_2d7` / `local_2d6` / `local_2d8` / `local_2d5` | +0xe1 / +0xe2 / +0xe0 / +0xe3 | neighbour **class** bytes (see Q5) |
| `local_2e1` / `local_2e0` / `local_2e2` / `local_2e3` / `local_2de` | +0xd7 / +0xd8 / +0xd6 / +0xd5 / +0xda | neighbour **cell[0x10]** bytes |

The `+0x24` mask is what the anchor-list gate consumes (`f5a10:1151-1166`: `local_394 == 1` = −X neighbour is
foundation, `local_393` = +X, `local_392` = −Z, `local_391` = +Z).

## 5. mask `0x111f9c7ea` — which neighbour each name — RESOLVED

**The mask is a class-value mask, not a neighbour mask**: bits {1,3,5,6,7,8,9,10,14,15,16,19,20,21,22,23,24,28,32}
are class values; the shift operand is the neighbour's class byte ("neighbour's class admits the strip").
The neighbour bytes are written by `FUN_18010ed80` (each block looks up one neighbour tile, default
`&DAT_180587398` when out of bounds):

```
482:    *(byte *)((longlong)param_1 + 0xe1) = bVar4;    // (x-1, z)  = −X
522:    *(byte *)((longlong)param_1 + 0xe2) = bVar4;    // (x+1, z)  = +X
602:    *(byte *)((longlong)param_1 + 0xe3) = bVar4;    // (x, z+1)  = +Z
402:    *(byte *)(param_1 + 0x38) = bVar4;              // +0xe0     = (x, z-1) = −Z
```
— `FUN_18010ed80.condensed.c` (diagonal classes also stored: +0xdc = (−X,−Z), +0xdd = (+X,−Z), +0xde = (−X,+Z),
+0xdf = (+X,+Z) at `:362,442,562,646`; neighbour cell[0x10] bytes at +0xd4..+0xdb).

Use confirms the mapping — in `FUN_1800f5a10`'s foundation edge strips the strip at `x = local_3b8[0] - 1`
(−X edge) tests `local_2d7` (`f5a10:1113-1117`), at `x + local_3ac` (+X edge) tests `local_2d6` (`:1121-1125`),
at `z - 1` (−Z edge) tests `local_2d8` (`:1129-1133`), at `z + local_3ac` (+Z edge) tests `local_2d5`
(`:1137-1141`). In the storey-floor strips (`:1299-1524`) only `local_2d7`/`local_2d6` are tested against the
mask. The same mask appears in `FUN_1800e8150`, `FUN_1800e87a0`, `FUN_1800fcb10`, `FUN_1804a1ce0` against
+0xe0..+0xe3 and the four diagonal bytes (all 8 neighbours).

## 6. `FUN_1800f2540:735-1072` — the two inlined noise input scalings — RESOLVED

Both are 2-D **simplex** fields (12-entry gradient table, index = `value % 12` at `:788`; shared tables
`DAT_18059bb38/59bc58/59c158/59c358` copied from `_DAT_180500f10/030/1430` by the one-time init `:746-747`;
F2 = `_DAT_1804ff020` = 0.3660254037844386, G2 = `_DAT_1804ff028` = 0.21132486540518713 — classic 2-D simplex;
the same pool also holds F4/G4 = 0.30901699437494745 / 0.1381966011250105 at `_DAT_1804ff030/038`). Inputs
(voxelX = `uVar25`, voxelZ = `uVar23` cursor of the 16×16 walk, `:721-731`):

- **Field A**: coords `(voxelX * 0.1 + 1234.0, voxelZ * 0.1 + 4567.0)` —
  ```
  723:  dVar48 = (double)uVar25 * DAT_1804ff0d8 + DAT_180501db0;   // DAT_1804ff0d8 = 0.1, DAT_180501db0 = 1234.0
  734:  dVar48 = dVar63 * DAT_1804ff0d8 + DAT_180501dc8;           // DAT_180501dc8 = 4567.0
  ```
- **Field B**: coords `(voxelX * 0.24 + 8917.0, voxelZ * 0.24 + 2311.0)` —
  ```
  724:  dVar63 = (double)uVar25 * DAT_180501db8 + DAT_180501dc0;   // DAT_180501db8 = 0.24, DAT_180501dc0 = 8917.0
  904:  dVar48 = dVar63 * DAT_180501db8 + DAT_180501dd0;           // DAT_180501dd0 = 2311.0
  ```
Both coordinate pairs then go through the shared 2×2 matrix at `:803-808`
(`_DAT_1804ff140`=0.7, `_DAT_1804ff130`=−0.7, `_DAT_1804ff148`/`138`=0.41, `_DAT_1804ff150`/`158`=0.32):
simplex coords = ((x − z)·0.224, (x + z)·0.1312). Combination unchanged: `0.75*A + 0.25*B > 0.18`
(`DAT_1804fe5a0` f32 = 0.75, `DAT_1804fe530` f32 = 0.25, `DAT_1804fec38` f32 = 0.18; `:1073-1074`).

## 7. anchor list at `zone+0x90c58` (cap 8) — what consumes it — RESOLVED

**It is a per-zone building-anchor list** (one entry per building, at/near the foundation centre), and it has
two consumers. Writers: `FUN_1800f5a10` (`f5a10:1182-1189`) and `FUN_1800f4c60`:

```
2408:    if (lVar38 != 8) {                       // cap 8
2422:    *(undefined1 (*) [16])(lVar7 + 0x90c58 + lVar38 * 0x18) = auVar65;
2423:    *(ulonglong *)(lVar7 + 0x90c68 + lVar38 * 0x18) =
2424:         ((ulonglong)auStack_3b4[1] << 0x20) + 0x119999a00;
```
— `FUN_1800f4c60.condensed.c:2400-2425` (gate `cell[0xf] - 6 < 4` = classes {6,7,8,9} at `:2400-2403`; the zone
pointer arithmetic `(x % zoneW)*0x90d20 + *(longlong*)(param_1 + 0x2c)` at `:2404-2406` proves the list is
**per zone**, zone struct size 0x90d20). Entry = `{0x80000000, x_center, 0x80000000, z_center, (y+1)<<32 | 0x9999a00}`:
dwords 0/2 are 0x80000000 flags (also written directly by `f5a10:1188-1189`), dwords 1/3 are plain voxel
x/z, the qword at +0x10 is `y+1` in 32.32 fixed-point (high dword = y+1, low = 0x9999a00).

**Consumers** (newly decompiled, saved as `re\decomp\FUN_18039b640.condensed.c` and
`re\decomp\FUN_18039c410.condensed.c`): both are AVX-vectorized "pick one random building anchor inside a tile":

```
b640 108:  if (*(longlong *)(param_1 + 0x90d18) == 0) { return 0; }
b640 111:  pauVar16 = (undefined1 (*) [32])(param_1 + 0x90c58);
b640 382:  if (*(uint *)(*pauVar16 + 4) < uVar4 && uVar13 <= *(uint *)(*pauVar16 + 4)) {      // x in [tile*16, tile*16+16)
b640 383:    uVar14 = uVar14 + (*(uint *)(*pauVar16 + 0xc) < uVar1 && uVar11 <= *(uint *)(*pauVar16 + 0xc));  // z likewise
b640 393:    if (uVar14 <= uVar7) { uVar7 = uVar8 % count; }                                  // hash(seed) % n
b640 402:    if (uVar12 == uVar7) { ... *param_5 = x; param_5[1] = z; param_5[2] = y; return 1; }
```
— `FUN_18039b640.condensed.c` (line refs as decompiled). Signature `(world, tileX, tileZ, seed, out)`:
count entries with x ∈ [tileX·16, tileX·16+16) and z ∈ [tileZ·16, tileZ·16+16); if ≥ 1, pick index
`hash(seed) % count` and return the anchor — `FUN_18039b640` writes `{x, z, y+1}` (3 dwords) and returns 1;
`FUN_18039c410` (identical body, param_5 is 24 bytes) returns the **full entry** (`c410:767-776`). Return 0 when
the list is empty or the tile has no anchor (`b640:108-110, 414`).

Callers (xref025.py): `FUN_18039b640 ← FUN_18039b1b0+0xf8`, `FUN_18039c410 ← FUN_18039bd10+0x128` — both in the
0x18039xxxx settlement/instance region. The list is zeroed per section before the emitters run
(`FUN_1804d3ab0.condensed.c:2737-2746`) and on zone reset (`FUN_1804e8ca0.condensed.c:141-151`).
New fact: the dispatcher also clears a **second** anchor list at `zone+0x90ad0` (stride 0x18, cap 16, count at
`zone+0x90c50`), written by `FUN_180162890` (`FUN_1804d3ab0.condensed.c:2726-2736`).

## 8. `FUN_1800f08c0:583-618` dominance pass — winner rule — RESOLVED

Each of the 4 corners has a 4-side compatibility mask (`local_344` byte per corner, from the loop at `:498-560`);
the pass popcounts each mask (`:587-588`, `:569-581`) and keeps exactly one corner:

```
583:  do {
584:    bVar36 = *(byte *)((longlong)&local_344 + uVar38);
585:    if (bVar36 != 0) {
587:      uVar7 = (bVar36 >> 2 & 1) + uVar23 + ((bVar36 >> 1 & 1) != 0) + (uint)((bVar36 >> 3 & 1) != 0);  // popcount
591:      if ((char)local_304 == '\0') {              // c0 vs corner1: empty auto-pass
600:        if ((uVar18 <= uVar7) && (uVar38 == 0 || uVar18 != uVar7)) goto LAB_1800f1872;
604:      if (((char)local_300 == '\0') || ((bVar33 & 1) + uVar17 + ((bVar28 & 1) != 0) + (uint)((bVar37 & 1) != 0) < uVar7)) {
610:        if ((uVar7 < (uint)local_268) || (2 < uVar38 && (uint)local_268 == uVar7)) goto LAB_1800f18d0;  // c3 also loses ties
613:        if ((uVar38 == 3) || ((bVar21 == 0 || ((uint)local_320 <= uVar7)))) goto LAB_1800f18d5;          // WIN
```
— `FUN_1800f08c0.condensed.c:583-618`. Decoding the branch lattice: a candidate with count `uVar7` **wins iff no
other corner has a strictly greater count, with ties going to the lowest corner index** — corner 0 wins ties
(vs 1: lose only if corner1_count > uVar7 `:598-601`; vs 2: strict `>` at `:594`; vs 3: `corner3_count <= uVar7`
passes at `:613`), while corners 1–3 must **strictly** beat every lower-indexed corner (`:604-606` strict `<`
vs corner 0; `:600` strict vs corner 1 for c2/c3; `:610` makes c3 also lose ties vs corner 2) and may tie higher
ones. Net rule: **winner = the corner with the maximum popcount of its side mask; earliest index on ties**.
A winner immediately places the light (`:619-623` rebuilds the corner-tile header, light written at `:962-978`);
corners with mask 0 never win (`:585`), so a quad with no compatible corner places nothing.

## 9. names for light-record / object type bytes — STILL OPEN (partial finding)

No string names the **light-record** type bytes; no consumer was found for them in this pass.
For **object** types the model-asset filenames do exist and are selected by one function, `FUN_1803a9cd0`
(0x18053acec `street-light.cub`, 0x18053b5f6 `wall-lantern.cub`, 0x18053b6fc/710/725
`armor|weapon|item-shop-sign.cub`, 0x18053dfe7/daa2/d89c `fence-iron1/2/3.cub`, 0x18053b198
`big-iron-door.cub`, 0x18053a0b4 `castle-window.cub`, 0x18053c0fe/cd4d `wall-roses-white/red.cub`,
0x18053a1cd `sprites/light-chest.cub`, 0x18053a145 `icon-outpost.cub`):
```
0x1803b1e3e: imul rcx, r15, 0x640c0          ; record stride
0x1803b1e48: vmovups xmm0, xmmword ptr [rip + 0x188e9c]   ; -> 'street-light.cub' (16 bytes)
0x1803b1e50: vmovups xmmword ptr [rsp + rax + 0xa2e8], xmm0
```
but the selector was only traced to a dword at `[rsi+0xc4]` — the **type-byte→name table (jump tables of
`FUN_1803a9cd0`) was not extracted**, so the mapping from our object type bytes (`'q'`,`'d'`,`'c'`,`'o'`,`'r'`,
`0x5f`,`0x20`,`0x1b`,`0x1e`) to these names is NOT established. The asset names do corroborate the
geometry-based names used in the prior report (lamp→street-light, lantern→wall-lantern, sign→shop-sign,
fence→fence-iron, door→big-iron-door). Resolving fully needs `FUN_1803a9cd0`'s jump tables plus the
light-record consumer (lighting renderer). **STILL OPEN.**

## Tool notes
- New decompiles: `re\decomp\FUN_18039b640.condensed.c`, `re\decomp\FUN_18039c410.condensed.c`
  (ghidra025-safe.ps1 + DecompCreate.java, project cwo025, `-readOnly`).
- All capstone/pefile scans are one-off python in `C:\Users\User\AppData\Local\Temp\opencode\`
  (scan_ff3c0.py, dump_ranges.py, trace_xmm.py, scan_anchor_strings.py).
- `_DAT_1804e7d30` (the `vpor` mask in `FUN_1800f4c60:2420`) resolves into .text bytes at that VA — the exact
  flag-mask constant was not re-verified; the entry shape is nonetheless fixed by `f5a10:1188-1189`.
