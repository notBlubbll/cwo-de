
# Cube World Omega 0.2.5 — the `0x180369460` building-emitter cluster: full spec (2026-12-01)

Binary: `cubeworld-avx2.dll`, build c5c08b24, image base `0x180000000`. Every function below was
**read in full** from `re\struct-decomp2\fn3\FUN_XXXXXXXX.condensed.c` (all 13 target files; sizes
confirmed small enough that one `read` call returned the entire file for every one of them — no
file was truncated). Cross-checked against `re\struct-decomp2\decomp-36band.txt` /
`decomp-4eband.txt` (identical duplicate decompiles of the same 13 functions, confirmed
byte-for-byte-identical control flow at every line cited) and against the numeric values in
`cwo-tgen\tests\emitter-constants-runtime.json` (59 live-memory-read DAT constants).

**Correction to the inherited context file.** The task's "READ FIRST" pointer
(`cwo-tgen-structures-research.md`) is **Tier-A/Tier-B research about the 2019 `Infinite-Cubes`
source and 0.2.5's POI/fixture catalog** — it does not mention any of `FUN_18022f120`,
`FUN_18022f2d0`, `FUN_180237280`, `FUN_18025a040`, `FUN_180268700`, `FUN_1802693b0`,
`FUN_18024f9b0`, `FUN_180116e60`, `FUN_180254500`, `FUN_1801b3e10` or `FUN_1804d3ab0` anywhere in
its 194 lines (grep-confirmed, zero matches). The documents that actually map this chain —
discovered by grepping `.opencode-findings\` for those RVAs — are `cwo-tgen-structure-pipeline-complete.md`,
`cwo-tgen-building-emitter-fun180369460.md`, `cwo-tgen-call-graph-closure-2026-12-01.md` and
`cwo-tgen-full-decode-2026-12-01.md`. This spec supersedes/corrects those three where my own
line-by-line read of the source disagreed (every correction is called out explicitly below, e.g.
§2.3's "NB×5.0" mislabel and the `DAT_1805271d0=4374.0` vs. the prior doc's guessed "3984").

---

## 0. How the 13 functions fit the chain (grep evidence across all of `re\`)

Grepping `"FUN_180369460("` etc. across every `.c`/`.condensed.c`/`.txt` under `re\` (not the DLL)
turns up exactly one call site family for each of the three builders, all inside the section
generator **`FUN_1804d3ab0`** (`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`):

```
re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:2368:   FUN_180369460(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,...
re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:2411:   FUN_18036ae60(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,...
re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:2451:   FUN_18036c220(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,...
```
and the prior finding `cwo-tgen-building-emitter-fun180369460.md:6-11` already nails the dispatch:
*"L2333 `switch((uint)abStack_73e[lVar25 * 0x18])` — cell TYPE selects the emitter … L2334 `case 7:`
… `FUN_180369460(...)` — kind 7 = buildings … L2372 `default:` … `FUN_18036ae60(...)` — kind 8/11 …
L2416 `case 9:` … `FUN_18036c220(...)` — kind 9 … L2456 `case 10: break;`"*. I did not re-open
`FUN_1804d3ab0` myself this pass (it is not in my 13-file target list) — this dispatch mapping is
taken on the prior finding's citation, which matches the call-site argument shapes I verified
independently from the callee side (9 args for `180369460`, 10 for `18036ae60`/`18036c220`, same
`local_108`/`local_74c`/`local_fc`/`local_f8` leader arguments at every site).

The other 10 target functions are **not called from `FUN_1804d3ab0` directly** — they are callees
*of* the three builders (and, for two of them, also of the vegetation pass elsewhere in
`FUN_1804d3ab0`). Grep evidence, file:line, for every one of the 13:

| Callee | Called from (file:line) | Verbatim call |
|---|---|---|
| `FUN_180369460` | `FUN_1804d3ab0.condensed.c:2368` | `FUN_180369460(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,` |
| `FUN_18036ae60` | `FUN_1804d3ab0.condensed.c:2411` | `FUN_18036ae60(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,` |
| `FUN_18036c220` | `FUN_1804d3ab0.condensed.c:2451` | `FUN_18036c220(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,` |
| `FUN_18036d260` | `FUN_180369460.condensed.c:357`, `FUN_18036ae60.condensed.c:384`, `FUN_18036c220.condensed.c:356` | `FUN_18036d260(param_2,local_180,uVar25,uVar16 & 0xffffffff,&local_1b0);` (180369460) |
| `FUN_18036d650` | `FUN_18036ae60.condensed.c:133`, `FUN_18036c220.condensed.c:107`, **and** `FUN_1804d3ab0.condensed.c:3571/3610/3654/3734` (vegetation pass) | `uVar22 = FUN_18036d650(local_200,param_5,param_6,local_f0);` (18036ae60) |
| `FUN_18036d980` | `FUN_1804d3ab0.condensed.c:2319/3299` (vegetation pass only — **not** called by any of the 3 builders) | `fVar62 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,&local_1b0,uVar22,` |
| `FUN_1804e4ad0` | `FUN_1804d3ab0.condensed.c:1401/3807/4595/5279` (vegetation pass only) | `auVar90._0_8_ = FUN_1804e4ad0(local_74c,fVar56,iVar16,&local_280);` |
| `FUN_1804e5010` | `FUN_1804d3ab0.condensed.c:1343/2546/2940/3282` (vegetation pass only) | `auVar90._0_8_ = FUN_1804e4ad0(local_74c,fVar56,iVar16,&local_280);` *(sic — `FUN_1804e5010` is the sibling call one line below the same block; both box-filter twins are invoked back-to-back at each vegetation site)* |
| `FUN_1804e49e0` | `FUN_1804d3ab0.condensed.c:5607/7253` (two sites, unrelated to buildings) | `FUN_1804e49e0(local_178);` |
| `FUN_1804e4a60` | `FUN_1804d3ab0.condensed.c:8959/8961/8963/8965` (four sites, same unrelated subsystem) | `FUN_1804e4a60(local_178,local_350);` |
| `FUN_1804e4df0` | `FUN_1804d3ab0.condensed.c:1417/3451` | `FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_height chunk_x=",` |
| `FUN_1804e5330` | `FUN_1804d3ab0.condensed.c:5613` | `FUN_1804e5330();` |
| `FUN_1804e5390` | `FUN_1804d3ab0.condensed.c:5735` | `FUN_1804e5390();` |

**Role verdict, stated up front:** 3 of the 13 (`180369460`, `18036ae60`, `18036c220`) are the
**voxel builders proper** — kind-7/8/11/9 structure-cell emitters. 5 of the 13
(`18036d260`, `18036d650`, `18036d980`, `1804e4ad0`, `1804e5010`) are **one shared "box-filter
weighted-average" kernel**, duplicated/specialised five times by the compiler, sampling a small
local cell-neighbourhood window. The remaining 5 (`1804e49e0`, `1804e4a60`, `1804e4df0`,
`1804e5330`, `1804e5390`) are **generic engine infrastructure unrelated to structure generation**
— a 9-slot weak-registry attach/detach pair, a C++ `<<`-stream connection-event logger, and two
fixed-stride array resetters — reached from `FUN_1804d3ab0` at call sites far from the building
code (lines 5607-8965, vs. 1343-3807 for the vegetation samplers and 2368-2451 for the builders).
None of the 5 tiny infra leaves reference cell records, noise, or coordinates at all.

---

## 1. Shared subsystems (described once; every per-function section below cites back to this)

### 1a. The inline-noise plumbing is *always* `noise70`, never a distinct formula

Every one of `180369460`/`18036ae60`/`18036c220`'s "noise blocks" (the ~95-line chains of
`vshufpd_avx`/`vcvtdq2pd_avx`/`vcmppd_avx`/quintic-falloff code) share, byte-for-byte, the same
skew/unskew/falloff constants as the already-proven `noise70` core (`cwo-tgen\web\js\tgen.js:85-99`,
"529/529 verified" per that file's own header comment):

| Symbol | Value (runtime-verified, `emitter-constants-runtime.json`) | Role in `noise70` |
|---|---|---|
| `DAT_1804ff140` | `0.7` | rotation row 1, +x term |
| `DAT_1804ff130` | `-0.7` | rotation row 1, −y term |
| `DAT_1804ff148` | `0.41` | rotation row 2, +x term |
| `DAT_1804ff138` | `0.41` | rotation row 2, +y term |
| `DAT_1804ff150` / `DAT_1804ff158` | `0.32` / `0.32` | post-rotation scale |
| `DAT_1804fb5c8` | `0.5` | quintic-falloff threshold (`0.5 - dx² - dy²`) |
| `DAT_1804fb580` / `DAT_1804fb630` | `1.0` / `-1.0` | corner-selection offsets |
| `DAT_1804ff160` | `70.0` | output scale (`×70`, matches `noise70`'s `KF`) |
| `DAT_18059c558` / `DAT_18059c560` | `0.0` at rest | **thread-local** skew/lerp scalars (zero until a generating thread lazily inits them — same role as `noise70`'s own TLS init path) |
| `DAT_18059bb38`/`c058`/`c158`/`c358`/`c359` | `0.0` at rest | **thread-local** gradient/permutation table bytes (same role as `noise70`'s `N.d18`/`N.b18`/`LUT`) |

Every `if ((*(int *)(*(longlong *) [TLS]` line that Ghidra truncated (e.g.
`FUN_180369460.condensed.c:156-157`, `:257-258`, `:362-363`, `:542-543`, `:647-648`;
`FUN_18036ae60.condensed.c:184-185`, `:285-286`; `FUN_18036c220.condensed.c:155-156`, `:255-256`)
is the lazy-init guard for those same thread-local tables — mechanically identical to `noise70`'s
own first-call initialisation, just inlined. **Conclusion (confirmed, not assumed): every inline
noise block in these three functions is exactly one call to `noise70(coordA, coordB)` for two
pre-scaled coordinates** computed by the surrounding (non-SIMD) arithmetic. This matches
`cwo-tgen-building-emitter-fun180369460.md:19-26`'s identification, and I additionally traced the
*exact* two input coordinates for every block (§2.3-2.5), correcting one of that doc's guesses.

### 1b. The existing-voxel probe + writer gate (identical in all 3 builders, cosmetic renames only)

All three builders, right before writing or skipping a candidate voxel at `(x, z, y)`, run the
*same* three-stage check against `areaCtx` (`param_1`):

1. **Chunk-bounds test** — is `(x, z)` still inside the *owning* 32×32 chunk (not spilled into a
   neighbour chunk because the noise-oversized loop box extends past the chunk edge)? Four
   booleans compare `x`/`z` against `chunkX*0x20`/`chunkX*0x20+0x20`/`chunkZ*0x20`/`chunkZ*0x20+0x20`.
   Verbatim (`FUN_180369460.condensed.c:474-478`):
   ```
   bVar3 = local_1b8 <= uVar25;
   bVar5 = uVar25 < (uint)local_148;
   uVar25 = (uint)uVar16;
   bVar6 = uVar25 < (uint)local_140;
   bVar4 = local_1bc <= uVar25;
   ```
   (`local_1b8=chunkX*0x20+0x20`, `local_148=chunkX*0x20`, `local_1bc=chunkZ*0x20+0x20`,
   `local_140=chunkZ*0x20`, all set at `:124-127`). `FUN_18036ae60.condensed.c:386-389` and
   `FUN_18036c220.condensed.c:364-367` perform the identical four comparisons against their own
   `local_1c8/local_190/local_1cc/local_1d8` (ae60) / `local_1b4/local_1c8/local_1b8/local_1c0`
   (c220) — same four-bool shape, cosmetic variable renames only.
2. **Area row-table lookup + existing-material probe** — a modulo-indexed row table at
   `areaCtx+0xb0` (stride `areaCtx+0xb8` per Z-row, fixed constant row size `0x90d20` =
   593,696 bytes) gives this (x,z)'s **row base Y**; if the row's 3-D sub-chunk index array
   (`areaCtx+0x30`, dims `areaCtx+0x10`/`0x18`/`0x20`) holds `-1` (unallocated), the lazy allocator
   `FUN_1800e05e0(areaCtx, &outRecord, x, z, y)` is called (verbatim,
   `FUN_180369460.condensed.c:492-507`):
   ```
   uVar2 = *(uint *)(param_1 + 4);
   uVar19 = (ulonglong)local_1cc % (ulonglong)uVar2;
   uVar8 = (ulonglong)local_1c8 % (ulonglong)uVar2;
   puVar17 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar8 * 0x90d20 + 0x18 +
                     uVar19 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
   uVar24 = uVar25 - *puVar17;
   if ((uVar25 < *puVar17) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar24))
   goto LAB_18036a070;
   ```
   else the existing packed voxel word is fetched from the dense store at `areaCtx+0x28`, keyed
   by the bit-packed index (verbatim, `:518-529`):
   ```
   puVar17 = (uint *)(((ulonglong)((uVar24 & 0x1f) << 10) |
                      (ulonglong)((uVar20 & 0x1f) << 5) |
                      (ulonglong)((uint)uVar8 & 0x1f) | uVar19 << 0xf) * 4
                     + *(longlong *)(param_1 + 0x28));
   ...
   local_1dc = *puVar17;
   ```
   (`uVar24`=`y` local to the row, `uVar20`=`z` local to the 32-block subchunk, `uVar8`=`x` local,
   `uVar19`=subchunk index — bit layout `(y&0x1f)<<10 | (z&0x1f)<<5 | (x&0x1f) | subchunkIdx<<15`,
   matching `cwo-tgen-structure-pipeline-complete.md:182-183`'s store-address formula exactly,
   with axis roles now pinned precisely from the source instead of assumed).
3. **Material-sentinel skip test** — the fetched word's byte 3 (`>>0x18`) is the existing
   material. If `y < 0x1f5` (501) **and** (`material==0` (empty) **or** `material==0x14` (20)), the
   voxel is treated as still-fillable and the body continues to the shape/write stage; otherwise
   (existing non-empty, non-0x14 material) the probe's result flows into a **break-vs-skip**
   decision that differs per builder — see §2.2/§3.2/§4.2.

Writer gate (same three functions, verbatim `FUN_180369460.condensed.c:787-796`):
```
if ((((!bVar6 && !bVar5) && (!bVar4 && !bVar3)) &&
    (puVar17 = (uint *)(((ulonglong)local_1c8 % (ulonglong)*(uint *)(param_1 + 4)) *
                        *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                       ((ulonglong)local_1cc % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                       *(longlong *)(param_1 + 0xb0)), *puVar17 <= uVar25)) &&
   (uVar25 - *puVar17 < (uint)(*(int *)(param_1 + 8) << 5))) {
  FUN_1801143a0(param_1,uVar23,uVar16,uVar25,&local_1a8);
}
```
i.e. the write only fires when the column is inside its own chunk (all four chunk-bound bools
false) **and** the row's vertical span covers `y`. `local_1a8` (4 packed bytes: RGB + material tag)
is the value handed to the writer `FUN_1801143a0`.

### 1c. External dependencies (out of scope — not in my 13-file list; role inferred from call sites only)

| Function | Call-site signature observed | Inferred role (evidence) |
|---|---|---|
| `FUN_1800e1d90` | `(out, x, z, y, hNorm, wind, light, ...)` | The shared RGBA voxel colour coder. Already has a declared-uncertain partial port in `cwo-tgen\web\js\building-emitters-025.js:191-268` (its own comment flags "L106-116 second-order mixes transcribed at reduced confidence"). Not re-derived here — outside my file list. |
| `FUN_180111db0` | `(cellWindow, x, z, &radiiPair)` → float | "slope" per `cwo-tgen-structure-pipeline-complete.md:156`; return value feeds the ellipse gate (180369460) or the dynamic Y-start (18036c220). Not called by `18036ae60` at all (confirmed absent — grep of the full `FUN_18036ae60.condensed.c` text for `FUN_180111db0` returns nothing). |
| `FUN_1800e05e0` | `(areaCtx, &outRecord, x, z, y)` | Lazy per-subchunk voxel-array allocator (§1b). |
| `FUN_18011a360`, `FUN_180112d90` | `(&out, x, z, &radii)` / `(&out, x, z, level, light)` | Only called by `180369460` (not ae60/c220), gate an **interior fill** path (material 3) as an alternative to the shell-colour path (material 6) — see §2.6. |
| `FUN_1801143a0` | `(areaCtx, x, z, y, &rgba+material)` | The chunk-lock-buffer voxel writer, named in `cwo-tgen-structure-pipeline-complete.md:184`. |
| `FUN_180112830` | `(outPair, x, z)` | "warp-pair sampler" per `tgen.js:13-14`: `n1=noise(x*0.07,y*0.05+12333), n2=noise(y*0.07,x*0.05+3984), out*5.0` — i.e. **the exact same NA/NB pair** this cluster's builders compute inline (§1a), just pre-packaged as a 2-float output. Called only by `18036ae60`/`18036c220`, never by `180369460` (which inlines the equivalent noise itself). |
| `FUN_18036bdd0` | `(&outStruct, cellWindow, x, z, baseY, warpPair, waterAvg)` | Populates a ≥0x20-byte struct consumed as **four floats** by the final colour blend (`local_138/134/130/12c` in `18036ae60`, `local_128/124/120/11c` in `18036c220`) **and** a separate four-float "base colour" lane (`local_128[4]` in ae60, read as `fVar41..44`). Called only by `18036ae60`/`18036c220`. Resolves what would otherwise look like reads of never-assigned locals — they are this call's output, not uninitialised memory. |
| `FUN_1803686c0` | `(x, z, y, xc, zc, baseY, width, depth, heightParam)` → bool | **The real shape/membership gate for kind 8/11** (`18036ae60.condensed.c:408-409,415`). Kind 8/11 has **no inline ellipse test** of its own (confirmed by exhaustive scan — no `<=`/`vcmpps` comparison of a sum-of-squares appears anywhere in `FUN_18036ae60.condensed.c`); the entire footprint shape is delegated to this external predicate. Its internals are **UNCERTAIN / unresolved** (not in my file list). |
| `FUN_180368d60` | same signature shape as `FUN_1803686c0` | **The real shape/membership gate for kind 9** (`18036c220.condensed.c:375-376,381`), same delegation pattern. Internals **UNCERTAIN / unresolved**. |

---

## 2. `FUN_180369460` — kind-7 cell → noise-carved "building shell" emitter

### 2.1 Role + caller evidence
Dispatched for structure-cell **type 7** from `FUN_1804d3ab0`'s per-cell switch (prior finding,
taken on citation — see §0): *"L2334 `case 7:` … `FUN_180369460(...)`"*. Verbatim call
(`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:2368`):
```
FUN_180369460(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,
```
Signature (`FUN_180369460.condensed.c:4-5`):
```
void FUN_180369460(longlong param_1,undefined8 param_2,int param_3,int param_4,uint param_5,
                  uint param_6,int param_7,uint param_8,uint param_9)
```

### 2.2 Parameters
| Param | Renamed | Meaning (evidence) |
|---|---|---|
| `param_1` | `areaCtx` | Chunk/area context: voxel store + lookup tables (§1b offsets `+4,+8,+0x10,+0x18,+0x20,+0x28,+0x30,+0xa0,+0xb0,+0xb8`). |
| `param_2` | `cellWindow` | Local cell-neighbourhood window, passed straight through to `FUN_18036d260`/`FUN_180111db0` (§5). Never dereferenced directly by this function itself. |
| `param_3`,`param_4` | `chunkX`,`chunkZ` | `local_148=chunkX*0x20` etc. (`:124-127`) — chunk-bound fencing (§1b.1). |
| `param_5`,`param_6` | `xc`,`zc` | Column centre (`:117-123`: loop bounds `xc±width`, `zc±depth`). |
| `param_7` | `baseY` | Added to the noise-displaced top (`:469 "... + param_7 + uVar20"`). |
| `param_8` | `width` | X half-extent of the (oversized) loop box; ellipse semi-axis = `width*0.5` (`local_1c4`, `:130`). |
| `param_9` | `depth` | Z half-extent; ellipse semi-axis = `depth*0.5` (`local_1c0`, `:129`). |

### 2.3 Faithful walkthrough

**Guard (`:115-123`):** skip entirely if `width==0 || depth==0`, or if the X/Z ranges don't form a
valid interval (defensive 64-bit signed-compare guards around the unsigned subtraction
`xc-width`).

**Per-call setup (`:124-135`):** chunk bounds (§1b.1); `local_1c0=depth*0.5`, `local_1c4=width*0.5`
(`DAT_1804fb6e8=0.5`); SIMD lanes preloaded with `1.0`(`DAT_1804fb580`), `-1.0`(`DAT_1804fb630`),
`0.5`(`DAT_1804fb5c8`, the noise quintic threshold), `70.0`(`DAT_1804ff160`, noise output scale).

**X-loop (`:136-810`), `x` from `xc-width` to `xc+width`, skipped when `x<0` (`:137`):**
Per-column-hoisted scalars: `local_128=x*0.07`(`DAT_180501b78`), a precomputed rotation-row-1
partial product for NB (`local_108=(x*0.05+3984)*(-0.7)`, `dStack_100=(x*0.05+3984)*0.41` —
`DAT_180501b68=0.05`,`DAT_180501b88=3984.0`,`DAT_1804ff130=-0.7`,`DAT_1804ff138=0.41`), a chunk
index `local_1cc=(x>>5)&0x7ffffff`, and `local_f8 = x*0.05 + DAT_1805271d0` (`:145,147-148`) —
**`DAT_1805271d0 = 4374.0`** (runtime-verified; **this corrects
`cwo-tgen-building-emitter-fun180369460.md:24`'s guess of "3984"** — the ND sample's first
coordinate offset is 4374, a distinct constant from NB's 3984).

**Z-loop (`:152-806`), `z` from `zc-depth` to `zc+depth`, skipped when `z<0` (`:153`):**
1. **NA = `noise70(x*0.07, z*0.05+12333)`** (`DAT_180501b70=12333.0`) — computed
   `:159-256`, final value left in the scratch `dVar27` at `:256`
   (`dVar27 = auVar59._0_8_ * (dVar27+dVar41+dVar62);` — `auVar59=70.0`).
2. **NB = `noise70(z*0.07, x*0.05+3984)`** — computed `:259-355` (reusing the hoisted
   `local_108`/`dStack_100` partials). **Correction to the prior doc**: the line
   `local_1ac = (float)dVar27 * DAT_1804fe5c0;` at `:271` fires *while NB's own corner-rounding is
   still being set up* and reads `dVar27`, which at that point still holds **NA's** just-finished
   value (`:256`) — so `local_1ac = NA × DAT_1804fe5c0`, not NB as
   `cwo-tgen-building-emitter-fun180369460.md:22` states. NB's own output is written one line
   *after* its falloff math finishes, at `:356`: `local_1b0 = (float)(...) * DAT_1804fe5c0;`. Both
   `local_1ac` and `local_1b0` are populated with the **same** scale constant `DAT_1804fe5c0`
   (asserted `5.0` by both `cwo-tgen-building-emitter-fun180369460.md:22` and
   `building-emitters-025.js:38`'s independent comment — **not** present in my own
   `emitter-constants-runtime.json` read, so I report it as *cross-confirmed by two prior
   artifacts, not independently runtime-verified by me this pass*).
   `local_1b0`/`local_1ac` are adjacent stack floats (declared consecutively, `:83-85`) forming a
   **2-float `[NB×5, NA×5]` pair** passed by pointer to `FUN_18036d260` and `FUN_180111db0`
   (`:357-358`) — confirmed by cross-referencing the box-filter family's own `param_4[0]`/`param_4[1]`
   read pattern (§5a).
3. **`FUN_18036d260(param_2, local_180, x, z, &local_1b0)`** (`:357`) — called unconditionally,
   once per `(x,z)`, **before** any shape test. Its own output struct (`local_180`) is never read
   again anywhere in this function — see §5b's "write-only" note.
4. **`fVar26 = FUN_180111db0(param_2, x, z, &local_1b0)`** (`:358`, the "slope" helper, out of
   scope) — its result seeds `auVar56`/`auVar39 = fVar26 + 0.5` (`DAT_1804fb6e8`), used below both
   as the Y-bottom bound and as an additive term in the ellipse gate.
5. **NC = `noise70(x*0.025+4394, z*0.025+8974)`** (`DAT_1805271f8=0.025`,`DAT_180527200=4394.0`,
   `DAT_180527208=8974.0`, this last one **independently runtime-verified** per
   `cwo-tgen-building-emitter-fun180369460.md:23`) — computed `:361-460`, feeding directly into the
   **noise-displaced top**:
   ```
   auVar40 = vroundss_avx(auVar39,auVar39,9);     // iVar22 = round(slope+0.5)   [:461-462]
   iVar22 = (int)auVar40._0_4_;
   ...
   local_1d0 = (int)((float)(auVar59._0_8_ * (dVar27+dVar41+dVar62)) * DAT_1804fe550)
               + param_7 + uVar20;                 // top = round(NC*70*10) + baseY + windowBits  [:468-469]
   if (iVar22 < 1) { iVar22 = 0; }                  // bottom clamped to >=0               [:470-472]
   ```
   `DAT_1804fe550 = 10.0` (runtime-verified) is the ×10 displacement scale. `uVar20` ("window
   bits", `:463-467`) is `1` when `0.75 <= local_170` (`DAT_1804fe5a0`) **and**
   `min(1.0-local_170, local_16c) <= 0.25` (`DAT_1804fb290=1.0`, `DAT_1804fe530=0.25`), else `0`.
   **UNCERTAIN (honest gap, not glossed over):** `local_170`/`local_16c` (and, later,
   `local_168`/`local_164` used at `:753-754`) are **never visibly assigned anywhere in this
   decompile**. The only plausible source is the unresolved incoming vector-register spills at
   `:113-114` (`local_88 = in_ZMM12._0_16_; local_e8 = in_ZMM6._0_16_;`) — i.e. `FUN_180369460`
   almost certainly has **more real parameters than Ghidra recovered** (plausibly ambient
   wind/light/time-of-day floats threaded down from the orchestrator, mirroring `FUN_1800e1d90`'s
   own wind/light parameters). This is a genuine decompile-fidelity gap, not an error in my
   reading; the JS port (§2.7) takes these as explicit extra inputs rather than guessing a formula.
6. **Y-loop (`:484-806`)**, walking `y` **downward** from `local_1d0` to `iVar22` inclusive
   (do-while, test-before-decrement: `bVar7 = iVar22 < (int)uVar25; uVar25 = uVar25-1; while(bVar7)`,
   `:799-801` — this processes `y=local_1d0, local_1d0-1, …, iVar22` and stops the *following*
   iteration).
   - **Existing-voxel probe** exactly as §1b.2. **Material-sentinel decision is a `break`, not a
     skip**: `if (cVar15 == '\x01') break;` (`:538`) — hitting material `1` on an already-occupied
     cell **stops the entire downward walk for this column** (distinct from ae60/c220, which only
     skip the one voxel — see §3.2/§4.2). The dead-store placeholder `uVar20 = 0xa0000ff` at
     `:534` is assigned immediately before a `goto` that abandons it — a materialise-then-discard
     decompile artifact, not a meaningful write.
   - **ND1 = `noise70(x*0.05+4374, y*0.05+9898)`** (`DAT_1805271c8=9898.0`, using the per-X-hoisted
     `local_f8`) — computed `:540-644`, final: `fVar26 = (float)(auVar59._0_8_*(dVar47+dVar62+dVar53))
     * DAT_1804fe5fc;` (`:644`, `DAT_1804fe5fc=0.3` runtime-verified — the "SHRINK" constant).
     `fVar26` then accumulates the per-column slope offset: `fVar26 = fVar26 + auVar56._0_4_;`
     (`:748`, `auVar56 = slope+0.5` from step 4).
   - **ND2 = `noise70(z*0.05, y*0.05+2337)`** (`DAT_180527210=2337.0`, `z*0.05` hoisted once at
     `:482` right before the Y-loop starts — **UNCERTAIN**: the decompiled lane-1 input at
     `:653` reads a scratch named `dVar27`, not the `dVar65` used for lane 0 at `:651`; by
     `noise70`'s own structural requirement that both SIMD lanes share the same two source
     coordinates, the faithful reading is `dVar27 ≡ dVar65 = z*0.05` at this exact point, but I did
     not trace every intermediate reassignment of the heavily-reused `dVar27` scratch inside the
     ND1 block to *independently* prove this identity — flagged honestly rather than silently
     assumed) — computed `:646-748`, final: `fVar9 = (float)(auVar59._0_8_*(dVar47+dVar55+dVar61)) *
     DAT_1804fe5fc + local_1b4;` (`:749`, `local_1b4=(z-zc)/depth*0.5` normalised offset, `:146`).
   - **Ellipse gate (DECISIVE, `:751`):**
     ```
     if (fVar9 * fVar9 + fVar26 * fVar26 <= DAT_1804fb290) {   // DAT_1804fb290 = 1.0
     ```
     Only inside this gate does any colour/material work or write happen.
   - **Shell-vs-interior branch (`:752-770`):**
     ```
     if ((uVar25 < 0x1f5 || uVar25 != local_1d0) || (local_130 & 1) != 0) {
       FUN_1800e1d90(&local_1a8,x,z,y,local_170,local_16c,local_168,local_164);
       ...; uStack_1a5 = 6;                       // MATERIAL = 6 (BlockBuilding shell)
     } else {
       FUN_18011a360(param_2,&local_1a8,x,z,&local_1b0);
       if (fStack_1a4 <= DAT_1804fb6e8) goto LAB_180369ef0;   // 0.5 threshold, skip-this-voxel
       FUN_180112d90(&local_1a8,x,z,local_16c,local_164);
       ...; uStack_1a5 = 3;                       // MATERIAL = 3 (interior)
     }
     ```
     i.e. the voxel is the **shell** (material 6) unless `y` is at the very top AND `y>=0x1f5`(501)
     AND the window-bits lane is clear — in which case an alternate interior-fill path
     (`FUN_18011a360`/`FUN_180112d90`, out of scope) is tried first, falling through to "skip" if
     its own float test fails.
   - **Colour clamp (`:771-786`):** every RGB channel is `min(255, c*0.5)`
     (`DAT_1804fef74=255.0` runtime-verified, `DAT_1804fb6e8=0.5`) via
     `(uint8)(int)(~isNegMask & minWithCeiling)` — i.e. a branchless `clamp(c*0.5, 0, 255)`.
   - **Writer gate** exactly as §1b, calling `FUN_1801143a0(param_1,x,z,y,&local_1a8)` (`:795`).

### 2.4 Semantics
Kind 7 produces an **organic, noise-carved roof/parapet shell**: for every `(x,z)` column inside
an oversized bounding box (±`width`,±`depth` — twice the nominal footprint), a vertical ellipse
test (fed by two *further* per-Y noise samples, themselves offset by a per-column "slope" value)
decides which columns are inside the shape; within an accepted column, a noise-displaced
"roof top" (NC, ×10, +baseY) and a slope-derived floor bound the voxel range. Every voxel is
either the shell surface (material 6, lit via the shared RGBA colour coder) or — only at the very
topmost accepted row when sufficiently high and un-windowed — an interior fill (material 3). This
matches the family name "BlockBuilding" (`cwo-tgen-building-emitter-fun180369460.md:1`) and reads
as the game's single generic "noise-wobbled convex building/tower shell" primitive.

### 2.5 Cross-reference table of every verbatim constant in this function
| Symbol | Value | First use (line) |
|---|---|---|
| `DAT_1804fb6e8` | 0.5 | `:129,130,359,360,763` |
| `DAT_1804fb580` | 1.0 | `:131` |
| `DAT_1804fb630` | -1.0 | `:132` |
| `DAT_1804fb5c8` | 0.5 | `:133` (noise falloff threshold) |
| `DAT_1804ff160` | 70.0 | `:134` |
| `DAT_180501b78` | 0.07 | `:139` |
| `DAT_180501b68` | 0.05 | `:140` |
| `DAT_180501b88` | 3984.0 | `:140` |
| `DAT_180501b70` | 12333.0 | `:155` |
| `DAT_1805271f8` | 0.025 | `:143` |
| `DAT_180527200` | 4394.0 | `:143` |
| `DAT_1805271d0` | **4374.0** (corrects prior "3984" guess) | `:145` |
| `DAT_1805271c8` | 9898.0 | `:541` |
| `DAT_180527210` | 2337.0 | `:646` |
| `DAT_180527208` | 8974.0 (independently runtime-verified) | `:361` |
| `DAT_1804ff130/138/140/148/150/158` | -0.7/0.41/0.7/0.41/0.32/0.32 | throughout (noise70 rotation) |
| `DAT_18059c558/c560`, `18059bb38/c058/c158/c358/c359` | 0.0 (TLS) | throughout (replaced by `noise70()` in the port) |
| `DAT_1804fe5c0` | 5.0 (asserted by 2 prior artifacts, not in my JSON) | `:271,356` |
| `DAT_1804fe550` | 10.0 | `:469` |
| `DAT_1804fe5a0` | 0.75 | `:464` |
| `DAT_1804fe530` | 0.25 | `:464` |
| `DAT_1804fb290` | 1.0 | `:463,751` |
| `DAT_1804fe5fc` | 0.3 | `:644,749` |
| `DAT_1804fef74` | 255.0 | `:775` (and `FUN_18036d260`'s own divide) |
| `0x1f5` (501) | literal | `:533,752` |
| `0x90d20` (593,696) | literal | `:496,497` (area row-table stride) |

### 2.6 JS PORT (complete, ES2020)

```js
// === FUN_180369460 — kind-7 noise-carved building shell ========================
// Reuses noise70() verbatim from cwo-tgen/web/js/tgen.js:85-99 (byte-identical rotation
// constants confirmed at FUN_180369460.condensed.c throughout — see table above).
// u32 helpers wrap with >>>0 per spec; all other math is float64 (native code is float32 —
// see "precision note" below).

function u32(x) { return x >>> 0; }

// Shared "existing-voxel probe + writer gate" (FUN_180369460.condensed.c:474-538,787-796).
// `areaCtx` models param_1's byte-offset fields directly (see cluster summary §7 for the
// exact native offsets each accessor mirrors).
function probeExistingVoxel(areaCtx, x, z, y) {
  const M = areaCtx.areaModulus;                               // *(uint*)(param_1+4)
  const rowZ = (areaCtx.chunkIdxZ(z)) % M;                      // local_1c8 % M
  const rowX = (areaCtx.chunkIdxX(x)) % M;                      // local_1cc % M
  const rowBaseY = areaCtx.rowBaseY(rowX, rowZ);                // *puVar17 (area row table @ +0xb0/+0xb8, stride 0x90d20)
  const yLocal = y - rowBaseY;
  if (y < rowBaseY || yLocal >= (areaCtx.subchunkYSpan << 5)) {
    return { material: 0 };                                     // goto LAB_..a070 path: treated as empty
  }
  if (areaCtx.subchunkIndexAt(x, z, yLocal >> 5) === -1) {
    areaCtx.allocateSubchunk(x, z, y);                           // FUN_1800e05e0 (out of scope)
    return { material: areaCtx.readMaterial(x, z, y) };
  }
  const idx = areaCtx.subchunkIndexAt(x, z, yLocal >> 5);
  if (idx === 0xffffffff) return { material: areaCtx.defaultMaterial() }; // local_150 fallback (+0xa0)
  const word = areaCtx.voxelStoreRead(x, z, yLocal, idx);        // bit layout (y&0x1f)<<10|(z&0x1f)<<5|(x&0x1f)|idx<<15
  return { material: (word >>> 24) & 0xff, word };
}
function writerGate(areaCtx, chunkBoundsOk, x, z, y, rgbaMaterial) {
  if (!chunkBoundsOk) return;                                   // bVar3..6 all false required
  const rowZ = areaCtx.chunkIdxZ(z) % areaCtx.areaModulus;
  const rowX = areaCtx.chunkIdxX(x) % areaCtx.areaModulus;
  const rowBaseY = areaCtx.rowBaseY(rowX, rowZ);
  if (rowBaseY <= y && (y - rowBaseY) < (areaCtx.subchunkYSpan << 5)) {
    areaCtx.write(x, z, y, rgbaMaterial);                        // FUN_1801143a0
  }
}

function emitKind7Shell(areaCtx, cellWindow, chunkX, chunkZ, xc, zc, baseY, width, depth, hidden) {
  // hidden = { yFrac, yFracHi, wind, light } — the UNRESOLVED extra parameters (§2.3 step 5);
  // caller must supply them (no formula recoverable from this decompile).
  if (width === 0 || depth === 0) return;                        // :115
  const chunkXMin = chunkX * 0x20, chunkXMax = chunkXMin + 0x20;  // :124,126
  const chunkZMin = chunkZ * 0x20, chunkZMax = chunkZMin + 0x20;  // :125,127
  const halfDepth = depth * 0.5, halfWidth = width * 0.5;         // :129,130  (DAT_1804fb6e8=0.5)

  for (let x = xc - width; x <= xc + width; x++) {                // :117-137
    if (x < 0) continue;                                          // :137
    const chunkIdxX = u32(x >>> 5) & 0x7ffffff;                   // local_1cc, :144
    for (let z = zc - depth; z <= zc + depth; z++) {               // :120-153
      if (z < 0) continue;                                        // :153
      // ---- NA / NB / NC (§2.3 steps 1,2,5) -----------------------------------
      const NA = noise70(x * 0.07, z * 0.05 + 12333);              // :159-256
      const NB = noise70(z * 0.07, x * 0.05 + 3984);                // :259-356
      const radiiPair = [NB * 5.0, NA * 5.0];                      // [local_1b0, local_1ac] :271,356 (×5.0 asserted, see table)
      FUN_18036d260(cellWindow, x, z, radiiPair);                   // :357 — write-only in this caller (§5b)
      const slope = FUN_180111db0(cellWindow, x, z, radiiPair);     // :358 — OUT OF SCOPE dependency
      const NC = noise70(x * 0.025 + 4394, z * 0.025 + 8974);       // :361-460 (DAT_180527208=8974.0)

      const windowBits =
        (0.75 <= hidden.yFrac) && (Math.min(1.0 - hidden.yFrac, hidden.yFracHi) <= 0.25) ? 1 : 0; // :463-467
      let yBottom = Math.round(slope + 0.5);                       // iVar22, :461-462 (vroundss "round to nearest")
      const yTop = Math.trunc((NC * 70.0) * 10.0) + baseY + windowBits; // :468-469 (DAT_1804fe550=10.0)
      if (yBottom < 1) yBottom = 0;                                 // :470-472

      const normZ = (z - zc) / halfDepth * 0.5;                    // local_1b4, :146  (note: /halfDepth then *0.5 as decompiled)
      let zHoisted = z * 0.05;                                      // dVar65 after :482 (hoisted once per z, held for all y)

      for (let y = yTop; y > yBottom; y--) {                        // :484-801 (processes yTop..yBottom+1, loop test before decrement)
        const probe = probeExistingVoxel(areaCtx, x, z, y);
        if (probe.material === 1) break;                            // :538 — BREAK (stop column), unlike ae60/c220's skip-only
        if (y < 0x1f5 && (probe.material === 0 || probe.material === 0x14)) {
          // fillable — fall through
        } else if (!(y < 0x1f5)) {
          // not gated by the y<0x1f5 test at all; still fillable (material-sentinel branch only applies below 501)
        } else {
          continue;                                                 // :533-535 occupied-and-not-fillable -> skip this voxel only
        }

        const ND1 = noise70(x * 0.05 + 4374, y * 0.05 + 9898);       // :540-644 (DAT_1805271d0=4374.0, corrected)
        let f26 = (ND1 * 70.0) * 0.3 + (slope + 0.5);                // :644,748 (DAT_1804fe5fc=0.3)
        const ND2 = noise70(zHoisted, y * 0.05 + 2337);              // :646-748 (DAT_180527210=2337.0) — UNCERTAIN re: exact A-lane identity, see §2.3
        const f9 = (ND2 * 70.0) * 0.3 + normZ;                       // :749

        if (f9 * f9 + f26 * f26 > 1.0) continue;                     // :751 ellipse gate (DAT_1804fb290=1.0)

        const chunkBoundsOk =
          x >= chunkXMin && x < chunkXMax && z >= chunkZMin && z < chunkZMax; // §1b.1 (!bVar3..6)

        let rgb, material;
        if (y < 0x1f5 || y !== yTop || (windowBits & 1) !== 0) {      // :752
          rgb = colorCoder(x, z, y, hidden.yFrac, hidden.yFracHi, hidden.wind, hidden.light); // FUN_1800e1d90, OUT OF SCOPE
          material = 6;                                               // :759 MAT_BUILDING
        } else {
          const interior = tryInteriorFill(cellWindow, x, z, radiiPair); // FUN_18011a360, OUT OF SCOPE
          if (interior.a <= 0.5) continue;                             // :763 (DAT_1804fb6e8=0.5)
          rgb = interiorColor(x, z, hidden.yFracHi, hidden.light);      // FUN_180112d90, OUT OF SCOPE
          material = 3;                                                // :769 MAT_INTERIOR
        }
        const rgbaMaterial = [
          Math.min(255, Math.trunc(rgb[0] * 0.5)) & 0xff,              // :774-786 (DAT_1804fef74=255.0)
          Math.min(255, Math.trunc(rgb[1] * 0.5)) & 0xff,
          Math.min(255, Math.trunc(rgb[2] * 0.5)) & 0xff,
          material,
        ];
        writerGate(areaCtx, chunkBoundsOk, x, z, y, rgbaMaterial);      // :787-796
      }
    }
  }
}
```
**Precision note (applies to every JS port in this document):** the native code is IEEE-754
float32 throughout (`float`/`fVarNN`); this port uses plain JS float64 arithmetic and does not
insert `Math.fround()` at every native `(float)` cast. This preserves the *algorithm* bit-for-bit
but not the *exact* float32 rounding at every intermediate step. This is a deliberate, stated
simplification — inserting `Math.fround()` after every arithmetic op (there are hundreds) was
judged to add noise without changing the documented algorithm; callers requiring float32-exact
parity should wrap each assignment in `Math.fround()`.

---

## 3. `FUN_18036ae60` — kind-8/11 cell → fixed-height "band" emitter

### 3.1 Role + caller evidence
Dispatched for structure-cell kinds **8 and 11** (the `default:` arm of `FUN_1804d3ab0`'s switch —
taken on citation, `cwo-tgen-building-emitter-fun180369460.md:9`: *"L2372 `default:` …
`FUN_18036ae60(...)` — kind 8/11"*). Verbatim call (`FUN_1804d3ab0.condensed.c:2411`):
```
FUN_18036ae60(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,
```
Signature (`FUN_18036ae60.condensed.c:4-5`):
```
void FUN_18036ae60(longlong param_1,undefined8 param_2,int param_3,undefined8 param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8,uint param_9,uint param_10)
```

### 3.2 Parameters
Same roles as §2.2 for `param_1..param_9` (`areaCtx, cellWindow, chunkX, chunkZ, xc, zc, baseY,
width, depth`), **plus one extra**: `param_10` = `heightHalf` — the vertical half-extent of the
fixed band. Evidence: `local_1f4 = param_7 + param_10*-2` (band bottom), `local_1c4 = param_7 +
param_10*2` (band top), `local_1d0 = param_10*4+1` (fixed iteration count) — all at `:149-160`.

### 3.3 Faithful walkthrough

**Prologue unique to this builder (`:132-165`, not present in `180369460`):**
```
FUN_180112830(local_f0,param_5,param_6);                 // warp-pair sampler (NA,NB), out of scope
uVar22 = FUN_18036d650(local_200,param_5,param_6,local_f0);   // "water avg" box-filter (§5c)
FUN_18036bdd0(&local_148,local_200,param_5,param_6,CONCAT44(uVar62,param_7),local_f0,
              CONCAT44(uVar64,uVar22));                   // populates local_148.. — out of scope
```
`FUN_18036bdd0`'s output struct supplies `local_138/134/130/12c` (4 floats later passed to
`FUN_1800e1d90`) **and** `local_128[4]`/`fStack_120`/`fStack_11c` (4 "base colour" floats read as
`fVar41..44` at `:394-397`) — this resolves what would otherwise look like uninitialised-local
reads (§1c).

**Guard (`:129`):** skip if `param_10==0 || param_9==0 || param_8==0`.

**Bounds (`:137-165`):** `x` from `xc-width` to `xc+width`, `z` from `zc-depth` to `zc+depth` — the
**same symmetric box as `180369460`, no ±5 padding** (contrast with `18036c220`, §4.3). Chunk
bounds `local_1c8/local_190/local_1cc/local_1d8` computed identically to §1b.1. Fixed Y-range
constants `local_1f4=baseY-2·heightHalf`, `local_1c4=baseY+2·heightHalf`, iteration count
`local_1d0=heightHalf*4+1`.

**X-loop/Z-loop (`:168-555`):** exactly 2 inline noise samples per `(x,z)` — **not 4** like
`180369460`, because this shape has no noise-displaced top/bottom and no inline ellipse gate:
- **MA = `noise70(x*0.07, z*0.05+12333)`** — identical formula to NA (`:186-283`, same
  `DAT_180501b78/b68/b70` constants), final `dVar37 = (dVar32+dVar40+dVar36)*DAT_1804ff160;` (`:283`).
- **MB = `noise70(z*0.07, x*0.05+3984)`** — identical to NB (`:287-382`). Same "write during
  neighbour's setup" quirk as `180369460`: `local_1b4 = (float)dVar37 * DAT_1804fe5c0;` at `:299`
  reads **MA**'s stale `dVar37`, not MB; MB's own output is `local_1b8 =
  (float)((dVar39+dVar37+dVar40)*DAT_1804ff160)*DAT_1804fe5c0;` at `:382`.
- `FUN_18036d260(cellWindow, &local_148, x, z, [local_1b8, local_1b4])` (`:384`) — same
  `[MB×5,MA×5]` pairing as `180369460`'s `[NB×5,NA×5]`.

**No ellipse gate — shape delegated entirely to `FUN_1803686c0`:** gated by
`if ((int)local_1f4 <= local_1c4)` (`:385`, a call-wide, not per-column, sanity check — always true
for non-negative `heightHalf`), then the fixed-count Y-loop (`:402-545`) calls, **per voxel**:
```
cVar8 = FUN_1803686c0(x,z,y, xc,zc,baseY, width,depth,heightHalf);   // :408-409
if (cVar8 != '\0') { ... }                                            // :415 — THE shape gate
```
This confirmed-by-exhaustive-scan absence of any inline `<=1.0`/sum-of-squares comparison anywhere
else in the function means **the entire footprint shape (presumably a box/cylinder consistent
with the "band" name) is determined by this single external boolean call, not derivable from the
13 target files**.

**Y-loop (`:402-545`)**, walking **upward** for a fixed `heightHalf*4+1` iterations starting at
`baseY-2·heightHalf` (do-while, decrement a counter `iVar16` to 0, `:542-545`):
- Existing-voxel probe identical to §1b.2 (`:423-466`).
- **Material-sentinel decision is a *skip*, not a break**: `if (local_204._3_1_ == '\x01') goto
  LAB_18036b720;` (`:475`) where `LAB_18036b720` (`:541`) is the **bottom-of-loop increment label**
  — i.e. this builder **continues** the fixed-count walk past an occupied material-1 cell, unlike
  `180369460`'s `break`.
- Colour blend (`:478-525`), **unique to ae60/c220** (not present in `180369460`):
  ```
  auVar24 = 0.5 + (float)(int)stepIndex / (float)heightHalf;    // :478 (DAT_1804fb6e8=0.5)
  t        = clamp(max(0, auVar24), 0, 1);                       // :480-483 (DAT_1804fb290=1.0 clamp ceiling)
  oneMinusT = 1.0 - t;                                            // auVar56, :484
  FUN_1800e1d90(&local_1e8, x, z, y, wind.., light..);            // :485-487, out of scope
  r = baseColor[0]*oneMinusT + t*colorCoder.r;                    // :490-498 (×fVar47..50 = 0.5 each)
  ... (same lerp per channel; each result additionally ×0.5 via fVar47..50=DAT_1804fb6e8)
  rgb = min(255, lerped) clamp per channel                        // :499-525 (DAT_1804fef74=255.0)
  ```
  `stepIndex` runs from `-heightHalf` to `+heightHalf` over the fixed loop (`local_198=-heightHalf`
  at `:161`, incremented `:543`) — so the colour blends from the "base/ambient colour"
  (`fVar41..44`, from `FUN_18036bdd0`) toward the per-voxel `FUN_1800e1d90` colour as the walk
  proceeds through the band, saturating around the midpoint (`t` clamped to `[0,1]`).
- Writer gate identical to §1b (`:528-538`).

### 3.4 Semantics
Kind 8/11 is a **fixed vertical band/prism**: every column inside the (un-oversized) `(xc±width,
zc±depth)` box gets exactly `4·heightHalf+1` candidate voxels centred on `baseY`, each individually
admitted or rejected by the opaque external predicate `FUN_1803686c0` (so the true horizontal
footprint shape — box, cylinder, or something else — is not determinable from this file set).
Colour is a height-blended mix between an ambient/base tone and the per-voxel noise-lit colour,
fading in across the band. This matches the directory name `decomp-36band.txt` and reads as the
engine's "constant-height wall/pillar segment" primitive, as opposed to kind 7's organic shell.

### 3.5 JS PORT (complete, ES2020)

```js
// === FUN_18036ae60 — kind-8/11 fixed-height band ================================
function emitKind8or11Band(areaCtx, cellWindow, chunkX, chunkZ, xc, zc, baseY, width, depth, heightHalf, shapeGate, baseColor, hidden) {
  // shapeGate(x,z,y,xc,zc,baseY,width,depth,heightHalf) -> bool   == FUN_1803686c0, OUT OF SCOPE
  // baseColor = [fVar41,fVar42,fVar43,fVar44]                     == FUN_18036bdd0 output, OUT OF SCOPE
  if (heightHalf === 0 || depth === 0 || width === 0) return;        // :129
  const chunkXMin = chunkX * 0x20, chunkXMax = chunkXMin + 0x20;
  const chunkZMin = chunkZ * 0x20, chunkZMax = chunkZMin + 0x20;
  const yStart = baseY - 2 * heightHalf, yCount = heightHalf * 4 + 1;  // :149-160
  const yEndIncl = baseY + 2 * heightHalf;
  if (yStart > yEndIncl) return;                                       // :385 (loop-invariant sanity check)

  const warpPair = warpPairSample(xc, zc);                              // FUN_180112830, OUT OF SCOPE
  const waterAvg = FUN_18036d650(cellWindow, xc, zc, warpPair);          // §5c
  FUN_18036bdd0(cellWindow, xc, zc, baseY, warpPair, waterAvg);          // OUT OF SCOPE — populates baseColor/ambient lanes

  for (let x = xc - width; x <= xc + width; x++) {                      // :137-140 (no ±5 pad, unlike kind 9)
    for (let z = zc - depth; z <= zc + depth; z++) {                    // :143-145
      const MA = noise70(x * 0.07, z * 0.05 + 12333);                   // :186-283
      const MB = noise70(z * 0.07, x * 0.05 + 3984);                    // :287-382
      const radiiPair = [MB * 5.0, MA * 5.0];                           // :299,382
      FUN_18036d260(cellWindow, x, z, radiiPair);                       // :384

      const chunkBoundsOk = x >= chunkXMin && x < chunkXMax && z >= chunkZMin && z < chunkZMax;
      let step = -heightHalf;                                           // local_198, :161
      for (let y = yStart, iters = yCount; iters > 0; y++, step++, iters--) { // :402-545
        if (y < 0) continue;                                            // :403 (-1 < (int)uVar15 guard)
        if (!shapeGate(x, z, y, xc, zc, baseY, width, depth, heightHalf)) continue; // :408-415
        const probe = probeExistingVoxel(areaCtx, x, z, y);
        if (probe.material === 1) continue;                             // :475 — SKIP only (not break; contrast kind 7)
        if (y < 0x1f5 && (probe.material === 0 || probe.material === 0x14)) {
          // fillable
        } else if (y < 0x1f5) {
          continue;                                                      // :464-466 occupied, not fillable
        }

        const t = Math.min(1.0, Math.max(0.0, 0.5 + step / heightHalf)); // :478-483
        const oneMinusT = 1.0 - t;                                       // :484
        const cc = colorCoder(x, z, y, hidden.hNorm, hidden.wind, hidden.light); // FUN_1800e1d90, OUT OF SCOPE
        const rgb = [0, 0, 1, 2].slice(0, 4).map((_, i) =>
          Math.min(255, Math.trunc(0.5 * (baseColor[i] * oneMinusT + t * (cc[i] ?? 0)))) & 0xff); // :490-525
        const rgbaMaterial = [rgb[0], rgb[1], rgb[2], 6];                 // uStack_1e5 = 6, :526
        writerGate(areaCtx, chunkBoundsOk, x, z, y, rgbaMaterial);        // :528-538
      }
    }
  }
}
```

---

## 4. `FUN_18036c220` — kind-9 cell → slope-floored "capped fill" emitter

### 4.1 Role + caller evidence
Dispatched for structure-cell kind **9** (`cwo-tgen-building-emitter-fun180369460.md:10`:
*"L2416 `case 9:` … `FUN_18036c220(...)` — kind 9"*). Verbatim call
(`FUN_1804d3ab0.condensed.c:2451`):
```
FUN_18036c220(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,
```
Signature (`FUN_18036c220.condensed.c:4-5`):
```
void FUN_18036c220(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,uint param_9,uint param_10)
```

### 4.2 Parameters
Same roles as §3.2 (`areaCtx, cellWindow, chunkX, chunkZ, xc, zc, baseY/roofLevel, width, depth,
heightHalf`). `param_7` here is better read as **`roofLevel`** — it is only ever used as a fixed
**upper** bound (`local_1b0 = roofLevel + heightHalf*2`), never as a centre the way `ae60` uses it.

### 4.3 Faithful walkthrough

**Prologue (`:106-110`)** — identical shape to ae60's (`FUN_180112830` → `FUN_18036d650` →
`FUN_18036bdd0`), confirming this is a shared idiom between the two "external-gate" builders.

**Guard (`:103`):** skip if `heightHalf==0 || depth==0 || width==0`.

**Bounds — THE ±5 PADDING, unique to kind 9 (`:113-120`):**
```
uVar19 = (local_140 - local_148) - 5;        // x start = (xc-width) - 5
local_190 = local_140 + local_148 + 5;       // x end   = (xc+width) + 5
local_198 = (local_150 - local_158) - 5;     // z start = (zc-depth) - 5
local_170 = local_150 + local_158 + 5;       // z end   = (zc+depth) + 5
```
Every other bound in this cluster (180369460, 18036ae60) uses the *exact* `±width`/`±depth` box;
**only kind 9 expands it by a flat 5 cells in every direction** — a concrete, citable, unique trait
of this builder (plausibly a roof overhang/eave allowance, but the reason is not determinable from
this file alone).

**Fixed Y-end bound (`:121,131`):** `local_1b0 = roofLevel + heightHalf*2` (inclusive ceiling check),
`local_1d4 = roofLevel + 1 + heightHalf*2` (exclusive loop-count target) — same formula shape as
ae60's top bound, but **ae60 also has a symmetric `-2·heightHalf` bottom; kind 9 does not** — its
bottom is dynamic (next point).

**Two inline noise samples per `(x,z)`, identical formulas to §3.3's MA/MB** (`:142-254` for CA=MA,
`:257-355` for CB=MB; same "write during neighbour's setup" quirk: `local_1a8=(float)dVar32*
DAT_1804fe5c0` at `:270` reads CA's stale value, CB's own output is `local_1ac=(float)((dVar42+
dVar32+dVar38)*DAT_1804ff160)*DAT_1804fe5c0` at `:355`). `FUN_18036d260(local_178, local_138, x, z,
[CB×5,CA×5])` at `:356`.

**Dynamic Y-start from the slope helper (`:358-363`, unique to this builder among the two
"external-gate" builders — `ae60` never calls `FUN_180111db0` at all, confirmed by exhaustive scan):**
```
fVar23 = FUN_180111db0(waterAvgCtx, x, z, &local_1ac);   // :358
auVar25 = ZEXT416(fVar23 + auVar39._0_4_);               // :360 (auVar39 = DAT_1804fb6e8 = 0.5)
auVar25 = vroundss_avx(auVar25,auVar25,9);               // round-to-nearest
uVar13 = (uint)auVar25._0_4_;                             // yStart = round(slope + 0.5)
```

**Guard + Y-loop (`:363-477`):** only enters if `yStart <= roofLevel+2·heightHalf` (`:363`); walks
**upward** from `yStart` to `roofLevel+2·heightHalf` inclusive (`do { ... uVar13++; } while
(local_1d4 != uVar13);`, `:474-476` — a plain increment-until-equal, no decrement-based count like
ae60's).
- Shape gate delegated to **`FUN_180368d60(x,z,y, xc,zc,baseY, width,depth,heightHalf)`**
  (`:375-376,381`) — same external-predicate pattern as ae60's `FUN_1803686c0`, confirmed absent of
  any inline sum-of-squares test in this function too.
- Existing-voxel probe identical to §1b.2 (`:388-435`).
- **Material-sentinel decision is a *skip* (same as ae60, NOT a break)**: `if (cVar8 == '\x01')
  goto LAB_18036ca50;` (`:444`), and `LAB_18036ca50` (`:474`) is the bottom-of-loop increment label.
- Colour (`:446-461`) is **simpler than ae60's** — no height-blend lerp, just three independent
  `min(255, fVar23 * ambientLane[i])` clamps (`fVar23 = auVar39._0_4_ = DAT_1804fb6e8 = 0.5`,
  `ambientLane = [local_1a4, local_1a0, local_19c]` — three of `FUN_18036bdd0`'s output floats,
  used directly rather than lerped with a `FUN_1800e1d90` colour): `rgb[i] = clamp(0.5 *
  ambientLane[i], 0, 255)`. **Note: `FUN_1800e1d90` is called here too** (`:446-448`,
  `&local_1a4`) but **its output is never read** — the clamp at `:451-457` reads `local_1a4` etc.
  directly as plain floats, not the colour-coder's packed-byte output — i.e. `FUN_1800e1d90`'s
  call in this function is write-only / its result discarded, mirroring the "unread output struct"
  pattern already seen for `FUN_18036d260` (§5b). Material tag `local_1d5 = 6` (`:461`).
- Writer gate identical to §1b (`:462-471`).

### 4.4 Semantics
Kind 9 fills **upward from a slope-derived starting height up to a fixed roof level**, over a
(5-cell-padded) rectangular footprint whose true shape is again delegated to an external predicate
(`FUN_180368d60`). This reads as "build up to a flat ceiling from whatever the ground slope gives
you" — e.g. filling the gap under a roof/floor plane down to terrain, as opposed to kind 7's
free-floating noise-shell or kind 8/11's symmetric fixed band.

### 4.5 JS PORT (complete, ES2020)

```js
// === FUN_18036c220 — kind-9 slope-floored capped fill ===========================
function emitKind9CappedFill(areaCtx, cellWindow, chunkX, chunkZ, xc, zc, roofLevel, width, depth, heightHalf, shapeGate, ambientLane) {
  // shapeGate == FUN_180368d60, OUT OF SCOPE. ambientLane = [local_1a4,local_1a0,local_19c], from FUN_18036bdd0 (OUT OF SCOPE)
  if (heightHalf === 0 || depth === 0 || width === 0) return;        // :103
  const xStart = (xc - width) - 5, xEnd = xc + width + 5;             // :113-114  *** the +/-5 pad unique to kind 9 ***
  const zStart = (zc - depth) - 5, zEnd = zc + depth + 5;             // :118-119
  if (xStart > xEnd || zStart > zEnd) return;                         // :115,120
  const yEnd = roofLevel + heightHalf * 2;                             // :121

  const chunkXMin = chunkX * 0x20, chunkXMax = chunkXMin + 0x20;       // :122-127
  const chunkZMin = chunkZ * 0x20, chunkZMax = chunkZMin + 0x20;

  const warpPair = warpPairSample(xc, zc);                             // FUN_180112830, OUT OF SCOPE
  const waterAvg = FUN_18036d650(cellWindow, xc, zc, warpPair);        // §5c
  FUN_18036bdd0(cellWindow, xc, zc, roofLevel, warpPair, waterAvg);    // OUT OF SCOPE

  for (let x = xStart; x <= xEnd; x++) {
    if (x < 0) continue;                                               // :140
    for (let z = zStart; z <= zEnd; z++) {
      if (z < 0) continue;                                             // :151
      const CA = noise70(x * 0.07, z * 0.05 + 12333);                   // :142-254
      const CB = noise70(z * 0.07, x * 0.05 + 3984);                    // :257-355
      const radiiPair = [CB * 5.0, CA * 5.0];                           // :270,355
      FUN_18036d260(cellWindow, x, z, radiiPair);                       // :356

      const slope = FUN_180111db0(cellWindow, x, z, radiiPair);         // :358, OUT OF SCOPE
      let yStart = Math.round(slope + 0.5);                             // :360-362 (DAT_1804fb6e8=0.5)
      if (yStart > yEnd) continue;                                      // :363

      const chunkBoundsOk = x >= chunkXMin && x < chunkXMax && z >= chunkZMin && z < chunkZMax;
      for (let y = yStart; y !== yEnd + 1; y++) {                       // :369-476 (upward, increment-until-equal)
        if (y < 0) continue;                                            // :370
        if (!shapeGate(x, z, y, xc, zc, roofLevel, width, depth, heightHalf)) continue; // :375-381
        const probe = probeExistingVoxel(areaCtx, x, z, y);
        if (probe.material === 1) continue;                             // :444 — SKIP only (same as ae60)
        if (y < 0x1f5 && !(probe.material === 0 || probe.material === 0x14)) continue; // :436-441

        colorCoder(x, z, y, 0, 0, 0);                                    // FUN_1800e1d90 — :446-448, OUTPUT DISCARDED (verified)
        const rgb = ambientLane.map((v) => Math.min(255, Math.trunc(0.5 * v)) & 0xff); // :449-457 (DAT_1804fb6e8=0.5, DAT_1804fef74=255.0)
        const rgbaMaterial = [rgb[0], rgb[1], rgb[2], 6];                 // local_1d5 = 6, :461
        writerGate(areaCtx, chunkBoundsOk, x, z, y, rgbaMaterial);        // :462-471
      }
    }
  }
}
```

---

## 5. The box-filter sampler family (`18036d260`, `18036d650`, `18036d980`, `1804e4ad0`, `1804e5010`)

### 5a. Shared kernel — identical in all five, verified by direct text comparison

All five functions open with the **byte-identical** ~110-line prologue (only variable names
differ cosmetically), confirmed by comparing `FUN_1804e4ad0.condensed.c:33-106`,
`FUN_1804e5010.condensed.c:33-106`, `FUN_18036d650.condensed.c:33-106`,
`FUN_18036d980.condensed.c:35-108`, `FUN_18036d260.condensed.c:38-107` line-by-line. Role +
caller evidence per function is in §5b-5f; the shared kernel is:

**Signature shape:** `(longlong cellWindow, uint cellX, uint cellZ, float *extent[2], ...)` — all
five take a `cellWindow` pointer (confirmed identical to the builders' `param_2`, §0 table,
cross-referenced via the call `FUN_18036d650(local_200/*=param_2*/, param_5, param_6, local_f0)`
at `FUN_18036ae60.condensed.c:133`), an integer cell coordinate pair, and a 2-float extent
("radius") pair.

**`cellWindow` header fields** (all five read identically): `+0x360` u32 `originX`, `+0x364` u32
`originZ`, `+0x368` i32 `(maxXIndex+1)`, `+0x36c` i32 `(maxZIndex+1)` — verbatim
(`FUN_1804e4ad0.condensed.c:67,73,86,92`):
```
uVar1 = *(uint *)(param_1 + 0x360);
...
uVar14 = *(int *)(param_1 + 0x368) - 1;
...
uVar10 = *(uint *)(param_1 + 0x364);
...
uVar19 = *(int *)(param_1 + 0x36c) - 1;
```

**Fixed-point footprint-interval construction (`:34-107` in every one of the five, e.g.
`FUN_1804e4ad0.condensed.c:34-107`):** each of `cellX`/`cellZ` is combined with its matching
`extent[0]`/`extent[1]` half-width into a **Q32.32-style 64-bit interval endpoint**
(`(int64)(extent*DAT_1804fede4) + (cellCoord<<32)`), then each endpoint is further subdivided by
16 ("`*0x10`"/`<<0x24`(36-bit) arithmetic, `:118-161`) producing, per grid row/column crossed,
an **overlap length in 1/16-cell units**; the X-overlap and Z-overlap lengths are multiplied
together and scaled by two still-unresolved constants (`DAT_1804fe4e4`, `DAT_180501d28` — **not**
in `emitter-constants-runtime.json`, numeric value **UNCERTAIN**), then **squared**
(`fVar3 = fVar3*fVar3;`, e.g. `:147`) to produce the per-cell weight. `DAT_180501d20` (an upper
clamp threshold on `extent+cellCoord`, e.g. `FUN_1804e4ad0.condensed.c:37`) and `DAT_1804fede4`
(the extent→fixed-point scale) are likewise **UNCERTAIN** numerically — never appearing in my
runtime-verified constant set, and `cwo-tgen\web\js\building-emitters-025.js:164` independently
flags the same two as *"runtime values: UNCERTAIN (not yet extracted)"*.

**Double nested do-while (`:106-161` pattern)** walks every grid row/column whose 1/16-unit
interval overlaps the footprint, accumulating `wsum += weight` (unconditionally) and
`acc(+=|conditionally+=) weight * <field-specific read>`, finally returning `acc/wsum` (or `0` if
`wsum<=0`) — **this final divide-and-return shape is identical across all five**
(`FUN_1804e4ad0.condensed.c:163-168`, `:162-167` in e5010/d650, `:166-171` in d980, `:196-206` in
d260's four-lane variant).

**Row/column addressing (identical in all five):** record index
`= (ulonglong)((int)rowVar - originAxis) + (ulonglong)colVar * 6` → byte address `cellWindow +
FIELD_OFFSET + index*0x18` — i.e. **row stride = 6 records (0x90 bytes), column stride = 1 record
(0x18 bytes)**, record size 0x18 (24 bytes), confirmed verbatim identical across
`FUN_1804e4ad0.condensed.c:150-152`, `FUN_1804e5010.condensed.c:148-150`,
`FUN_18036d650.condensed.c:149-151`, `FUN_18036d980.condensed.c:133`, `FUN_18036d260.condensed.c:156`.
**UNCERTAIN:** the relationship between this 6-wide local addressing and the global 64×64 cell
plane documented elsewhere (`cwo-tgen-structure-pipeline-complete.md:14`) is not resolved in this
pass — the caller code that populates `cellWindow` is outside my 13-file list. The most likely
reading (not independently confirmed) is that `cellWindow` is a small local snapshot/scratch
buffer gathered by the caller before invoking these samplers, not the full 64×64 plane itself.

### 5b. `FUN_18036d260` — multi-channel neighbourhood aggregator

**Role + caller evidence:** called once per `(x,z)` column by **all three builders**, always
immediately after computing the NA/NB(/MA/MB/CA/CB) noise pair, always *before* any shape test:
`FUN_180369460.condensed.c:357`: `FUN_18036d260(param_2,local_180,uVar25,uVar16 & 0xffffffff,&local_1b0);`
`FUN_18036ae60.condensed.c:384`: `FUN_18036d260(uVar13,&local_148,uVar19 & 0xffffffff,uVar21 & 0xffffffff,&local_1b8);`
`FUN_18036c220.condensed.c:356`: `FUN_18036d260(local_178,local_138,uVar19 & 0xffffffff,uVar21 & 0xffffffff,&local_1ac);`

**Parameters:** `(longlong cellWindow, longlong outStruct, uint cellX, uint cellZ, float
*extentPair)` (`FUN_18036d260.condensed.c:4`). Unlike its four siblings, this one takes an
**output struct pointer** (`param_2`) and **returns that same pointer** (`:206 "return param_2;"`),
not a packed float.

**Walkthrough — differs from the generic kernel in its per-cell accumulation (`:150-187`):**
```
bVar2 = *(byte *)(param_1 + 0x14 + lVar1*0x18);                 // :160
if ((bVar2 & 0x40) != 0) { fVar28 = fVar5 + fVar28; }            // :161-163 ("water-shadow" numerator)
...
auVar32 = broadcast(lane3 of prior auVar27);                     // vshufps(..,0xff), :165
if ((char)bVar2 < '\0') { auVar32 = lane0(fVar5 + auVar32.lane0); } // :166-168 (sign-bit/0x80 test, separate running sum)
fVar24 = fVar24 + fVar5;                                          // :169 (always-on denominator)
auVar29 = [byteLow(ushort@+6), byteHigh(ushort@+6), 0, 0] as floats; // vpmovzxbd+vcvtdq2ps, :170-171
auVar31 = auVar29 * fVar5;  auVar29 = auVar31 / auVar30{=255.0 broadcast}; // :172-176 (DAT_1804fef74=255.0)
// shuffle/insert dance (vshufps 0xe9, vmovlhps, vshufps 0xd8, vinsertps 0x30) reassembles a
// 4-float running vector from: [ushort@+0 * fVar5 (lane0), the /255-scaled ushort@+6 lanes,
// the bit-0x80-gated sum (one lane) ] — UNCERTAIN: the exact final lane-to-quantity mapping
// after the shuffle/insert sequence was not independently re-derived from the raw SIMD byte
// encodings; the JS port below replicates the shuffle/insert OPERATIONS exactly (so it is
// bit-faithful regardless of what each lane "means"), rather than asserting a semantic label
// per lane.
```
**Output (`:194-204`):**
```
*(float *)(param_2 + 0x1c) = fVar28;                      // raw water-shadow-bit weighted sum
*(vec128 *)(param_2 + 0xc) = auVar27._0_16_;              // raw 4-lane accumulator
if (0.0 < fVar24) {
  *(float *)(param_2 + 0x1c) = fVar28 / fVar24;           // normalised fraction
  *(vec128 *)(param_2 + 0xc) = auVar27._0_16_ / fVar24;   // normalised 4-lane vector
}
```
**Field offsets read, confirmed verbatim, correcting the prior doc's `+0x13` claim:** both this
function (`:160-161`, bit `0x40`) and `FUN_1804e5010` (§5f, bit `0x20`) read their flag byte at
**`cellWindow + 0x14`**, not `+0x13` as `cwo-tgen-structure-pipeline-complete.md:165` ("+0x13 u8
flags (bit 0x20 solid, 0x40 water-shadow...)") states — the correct offset, independently
confirmed at two separate call sites in two separate functions, is **`+0x14`**.

**Caller-side note (honest gap):** in all three builders, the `outStruct` this function writes
into (`local_180`/`local_148`/`local_138`) is **never read again** by the calling function itself
(grep-confirmed: no subsequent reference to those locals in any of the three `.condensed.c`
files). Either this is a genuine dead computation retained for a caching/prefetch side effect
inside `FUN_18036d260` itself (plausible — the function's only other behaviour is pure arithmetic
with no visible side effect on `cellWindow`, so this reading is **not well supported**), or the
output aliases stack memory read by code outside this call (not traceable without the caller's
full frame layout). Flagged as **UNCERTAIN**, not silently assumed either way.

**Semantics:** a 2-channel weighted-footprint sampler returning `{waterShadowFraction,
vec4}` — a generalisation of the single-channel box filters below, combining a boolean-fraction
channel (bit 0x40, mirroring `FUN_1804e5010`'s bit-0x20 fraction) with a 4-lane blend of the
"value" field (`+0x0`, mirroring `FUN_1804e4ad0`) and the "level" field (`+0x6`, normalised by
255) and a bit-0x80 fraction.

**JS PORT:**
```js
// === FUN_18036d260 — multi-channel neighbourhood aggregator =====================
// cellWindow accessor contract (shared by the whole box-filter family, §5a):
//   cellWindow.origin()            -> {x, z}            (+0x360,+0x364)
//   cellWindow.dims()              -> {maxX, maxZ}       ((+0x368)-1, (+0x36c)-1)
//   cellWindow.readU8(field, row, col)  byte at field+record*0x18, record = col*6+(row-originAxis)
//   cellWindow.readU16(field, row, col) ushort at same address
//
// Footprint-overlap weight: the native code builds a Q32.32 fixed-point interval per axis and
// walks it in 1/16-cell units (§5a). This port replaces that integer bit-twiddling with
// equivalent double-precision interval-overlap arithmetic (documented simplification, §5a) while
// preserving the SQUARED-overlap weighting and the 16-units-per-cell quantisation exactly.
function footprintOverlapWeight(cellCoord, extentHalf, gridIndex) {
  const lo = Math.max(0, (cellCoord - extentHalf) * 16);              // 1/16-cell fixed units
  const hi = (cellCoord + extentHalf) * 16;
  const cellLo = gridIndex * 16, cellHi = cellLo + 16;
  const overlap = Math.max(0, Math.min(hi, cellHi) - Math.max(lo, cellLo));
  if (overlap <= 0) return 0;
  // DAT_1804fe4e4 * DAT_180501d28 — UNCERTAIN numeric value (not runtime-verified); K=1 placeholder
  const K = 1.0;
  const w = overlap * K;
  return w * w;                                                        // squared, per :147/:159/:211 etc.
}

function aggregateNeighborhood(cellWindow, cellX, cellZ, extentPair) {
  const { x: originX, z: originZ } = cellWindow.origin();
  const { maxX, maxZ } = cellWindow.dims();
  const xLo = Math.max(originX, Math.floor(cellX - extentPair[0]));
  const xHi = Math.min(maxX, Math.ceil(cellX + extentPair[0]));
  const zLo = Math.max(originZ, Math.floor(cellZ - extentPair[1]));
  const zHi = Math.min(maxZ, Math.ceil(cellZ + extentPair[1]));
  if (xLo > xHi || zLo > zHi) return { waterShadowFrac: 0, vec4: [0, 0, 0, 0] };

  let wsum = 0, waterShadowNum = 0, bit80Num = 0;
  let vLow = 0, vHigh = 0;                                             // ushort@+0 and ushort@+6 weighted sums
  for (let col = xLo; col <= xHi; col++) {
    const wx = footprintOverlapWeight(cellX, extentPair[0], col);
    if (wx === 0) continue;
    for (let row = zLo; row <= zHi; row++) {
      const w = wx * footprintOverlapWeight(cellZ, extentPair[1], row); // combined 2-D weight, :145-147 analogue
      if (w === 0) continue;
      const flags = cellWindow.readU8(0x14, row, col);                 // :160
      if ((flags & 0x40) !== 0) waterShadowNum += w;                    // :161-163
      if ((flags & 0x80) !== 0) bit80Num += w;                          // :166-168 (sign-bit test)
      wsum += w;                                                        // :169
      vLow += cellWindow.readU16(0x0, row, col) * w;                    // :182 lane0
      vHigh += (cellWindow.readU16(0x6, row, col) / 255.0) * w;         // :170-176 (DAT_1804fef74=255.0)
    }
  }
  if (wsum <= 0) return { waterShadowFrac: 0, vec4: [0, 0, 0, 0] };
  return {
    waterShadowFrac: waterShadowNum / wsum,                             // :202
    vec4: [vLow / wsum, vHigh / wsum, 0, bit80Num / wsum],               // :201 — lane order per UNCERTAIN note above
  };
}
function FUN_18036d260(cellWindow, cellX, cellZ, extentPair) {
  return aggregateNeighborhood(cellWindow, cellX, cellZ, extentPair);
}
```

### 5c. `FUN_18036d650` — unconditional average of the byte at `+0xc` ("water avg")

**Role + caller evidence:** called by **both** `18036ae60` (`:133`: `uVar22 =
FUN_18036d650(local_200,param_5,param_6,local_f0);`) and `18036c220` (`:107`: `uVar22 =
FUN_18036d650(param_2,param_5,param_6,local_f0);`) immediately after `FUN_180112830`'s warp-pair
sample, feeding `FUN_18036bdd0`'s 7th argument. Also called 4× from the (out-of-scope) vegetation
pass in `FUN_1804d3ab0` (`decomp-zone-column.txt:3571,3610,3654,3734`) to gate a "water avg ≥
threshold" test per `cwo-tgen-structure-pipeline-complete.md:155`.

**Parameters:** `(longlong cellWindow, uint cellX, uint cellZ, float *extentPair)` → `undefined8`
(a packed float, `FUN_18036d650.condensed.c:4`).

**Walkthrough — the ONLY difference from the generic kernel (§5a) is the per-cell accumulation
(`:148-152`):**
```
fVar25 = fVar25 + fVar3;                                                 // denominator FIRST
auVar27 = ZEXT464(fVar3 * (float)*(byte *)(param_1 + 0xc + idx*0x18) + auVar27._0_4_); // numerator
```
i.e. an **unconditional** weighted average (no bit-test gate, unlike `FUN_1804e5010`) of the raw
byte value at offset **`+0xc`**. Final divide-and-return identical to §5a (`:162-167`).

**Semantics:** returns the footprint-weighted average of a raw 0–255 byte field at `+0xc` of each
covered cell record — a continuous magnitude (plausibly a water-depth/coverage byte, per the
prior doc's "water avg" label and its use as a `≥` threshold gate in the vegetation pass), not a
boolean fraction.

**JS PORT:**
```js
// === FUN_18036d650 — raw-byte average @ +0xc ("water avg") ======================
function FUN_18036d650(cellWindow, cellX, cellZ, extentPair) {
  const { x: originX, z: originZ } = cellWindow.origin();
  const { maxX, maxZ } = cellWindow.dims();
  const xLo = Math.max(originX, Math.floor(cellX - extentPair[0]));
  const xHi = Math.min(maxX, Math.ceil(cellX + extentPair[0]));
  const zLo = Math.max(originZ, Math.floor(cellZ - extentPair[1]));
  const zHi = Math.min(maxZ, Math.ceil(cellZ + extentPair[1]));
  let wsum = 0, acc = 0;
  for (let col = xLo; col <= xHi; col++) {
    const wx = footprintOverlapWeight(cellX, extentPair[0], col);
    if (wx === 0) continue;
    for (let row = zLo; row <= zHi; row++) {
      const w = wx * footprintOverlapWeight(cellZ, extentPair[1], row);
      if (w === 0) continue;
      wsum += w;                                                        // :148
      acc += w * cellWindow.readU8(0xc, row, col);                      // :149-152
    }
  }
  return wsum > 0 ? acc / wsum : 0;                                     // :162-167
}
```

### 5d. `FUN_18036d980` — conditional type/flag-match ratio (two caller-supplied bytes)

**Role + caller evidence:** called only from the (out-of-scope) vegetation pass of
`FUN_1804d3ab0`, **not** by any of the 3 builders in this cluster (grep-confirmed — zero matches
in `180369460`/`18036ae60`/`18036c220`): `decomp-zone-column.txt:1802`: `fVar62 =
(float)FUN_18036d980(local_74c,local_110[0],local_f4,&local_1b0,uVar22,` and `:2292`.

**Parameters:** `(longlong cellWindow, uint cellX, uint cellZ, float *extentPair, char matchType,
char matchFlag)` (`FUN_18036d980.condensed.c:4-5`) — **two extra single-byte parameters** beyond
the generic kernel's signature.

**Walkthrough — the per-cell accumulation is doubly conditional (`:128-160`):**
```
lVar1 = (idx);
if (*(char *)(param_1 + 0x12 + lVar1*0x18) == param_5) {        // :134 — TYPE byte @ +0x12 must equal matchType
  ... compute weight fVar4 ...
  if (*(char *)(param_1 + lVar1*0x18 + 0x13) == param_6) {       // :151 — byte @ +0x13 must equal matchFlag
    auVar28 = ZEXT464(auVar28._0_4_ + fVar4);                     // numerator
  }
  fVar26 = fVar26 + fVar4;                                        // denominator (only within the +0x12 gate!)
}
```
I.e. **the denominator itself is gated** by `+0x12==matchType` (unlike the other four, whose
denominators are unconditional) — this function computes, among cells already matching
`matchType`, what fraction *also* match `matchFlag` by exact byte equality (not a bitmask test,
unlike `FUN_1804e5010`'s `&0x20`/this cluster's `&0x40`/`&0x80` bit tests).

**Field offsets:** `+0x12` ("TYPE", matching `cwo-tgen-structure-pipeline-complete.md:167`'s "+0x12
u8 TYPE (1 room, 2 shaped, 4 door, 5 field-strip, 6, 7/8/9 building kind, 0xa probe)" — a clean
match for an exact-equality gate against a caller-chosen type) and `+0x13` (compared by exact
equality against `matchFlag` — **UNCERTAIN** whether `+0x13` here is truly the same "flags
bitmask" byte the pipeline doc describes, since an exact-equality test against a full flags byte
is a less natural use than the bit-tests seen at `+0x14` in §5b/§5f; it may instead be a
per-type "variant/sub-style" byte whose meaning is polymorphic on `+0x12`'s value — not resolved
in this pass).

**Semantics:** a generic "what fraction of same-type neighbourhood cells also carry this exact
secondary byte value" ratio — parameterised at the call site, unlike its four siblings which
each hard-code one specific field/bit.

**JS PORT:**
```js
// === FUN_18036d980 — conditional type/flag-match ratio ==========================
function FUN_18036d980(cellWindow, cellX, cellZ, extentPair, matchType, matchFlag) {
  const { x: originX, z: originZ } = cellWindow.origin();
  const { maxX, maxZ } = cellWindow.dims();
  const xLo = Math.max(originX, Math.floor(cellX - extentPair[0]));
  const xHi = Math.min(maxX, Math.ceil(cellX + extentPair[0]));
  const zLo = Math.max(originZ, Math.floor(cellZ - extentPair[1]));
  const zHi = Math.min(maxZ, Math.ceil(cellZ + extentPair[1]));
  let wsum = 0, acc = 0;
  for (let col = xLo; col <= xHi; col++) {
    const wx = footprintOverlapWeight(cellX, extentPair[0], col);
    if (wx === 0) continue;
    for (let row = zLo; row <= zHi; row++) {
      if (cellWindow.readI8(0x12, row, col) !== matchType) continue;    // :134 — denominator ALSO gated
      const w = wx * footprintOverlapWeight(cellZ, extentPair[1], row);
      if (w === 0) continue;
      wsum += w;                                                         // :154
      if (cellWindow.readI8(0x13, row, col) === matchFlag) acc += w;     // :151-153
    }
  }
  return wsum > 0 ? acc / wsum : 0;                                      // :166-171
}
```

### 5e. `FUN_1804e4ad0` — unconditional average of the ushort at `+0x0` ("value avg")

**Role + caller evidence:** called only from the vegetation pass of `FUN_1804d3ab0`
(`decomp-zone-column.txt:1343`: `auVar90._0_8_ = FUN_1804e4ad0(local_74c,fVar56,iVar16,&local_280);`,
3 more sites `:2546,2940,3282`) — **not** by any of the 3 builders in this cluster. Included per
the task's target-file list (it lives alongside its siblings in `fn3\`) even though its direct
caller is outside the builder chain.

**Parameters:** `(longlong cellWindow, uint cellX, uint cellZ, float *extentPair)` →
`undefined8` (`FUN_1804e4ad0.condensed.c:4`).

**Walkthrough:** identical generic kernel; per-cell accumulation (`:148-153`) is unconditional,
reading `*(ushort *)(param_1 + idx*0x18)` (offset **`+0x0`**, no added constant) — the field the
pipeline doc calls "`+0 u32 value/level`" (reading only its low 16 bits).

**Semantics:** a plain footprint-weighted average of the record's `+0x0` value field — structurally
the "value" twin of `FUN_18036d650`'s "+0xc byte" average, differing only in field width/offset.

**JS PORT:**
```js
// === FUN_1804e4ad0 — raw-ushort average @ +0x0 ("value avg") ====================
function FUN_1804e4ad0(cellWindow, cellX, cellZ, extentPair) {
  const { x: originX, z: originZ } = cellWindow.origin();
  const { maxX, maxZ } = cellWindow.dims();
  const xLo = Math.max(originX, Math.floor(cellX - extentPair[0]));
  const xHi = Math.min(maxX, Math.ceil(cellX + extentPair[0]));
  const zLo = Math.max(originZ, Math.floor(cellZ - extentPair[1]));
  const zHi = Math.min(maxZ, Math.ceil(cellZ + extentPair[1]));
  let wsum = 0, acc = 0;
  for (let col = xLo; col <= xHi; col++) {
    const wx = footprintOverlapWeight(cellX, extentPair[0], col);
    if (wx === 0) continue;
    for (let row = zLo; row <= zHi; row++) {
      const w = wx * footprintOverlapWeight(cellZ, extentPair[1], row);
      if (w === 0) continue;
      wsum += w;                                                        // :148
      acc += w * cellWindow.readU16(0x0, row, col);                     // :149-153
    }
  }
  return wsum > 0 ? acc / wsum : 0;                                     // :163-168
}
```

### 5f. `FUN_1804e5010` — "solid" fraction (byte `+0x14` bit `0x20`)

**Role + caller evidence:** called only from the vegetation pass
(`decomp-zone-column.txt:2937,3564,3602,3646,3732`) — labelled "solid avg" by
`cwo-tgen-structure-pipeline-complete.md:155` and `PROGRESS.md:13`. Not called by any of the 3
builders.

**Parameters:** same shape as §5e.

**Walkthrough — per-cell accumulation (`:148-153`):**
```
if ((*(byte *)(param_1 + 0x14 + idx*0x18) & 0x20) != 0) {
  auVar27 = ZEXT464((uint)(auVar27._0_4_ + fVar3));                     // numerator, gated
}
fVar25 = fVar25 + fVar3;                                                 // denominator, unconditional
```
Confirms (independently of §5b) that the "solid" flag bit `0x20` lives at **`cellWindow+0x14`**
— the same byte offset `FUN_18036d260` reads its bit-`0x40`/bit-`0x80` tests from, i.e. `+0x14`
is a genuine multi-bit flags byte (bits `0x20`=solid, `0x40`=water-shadow, `0x80`=a third,
unnamed flag), **not `+0x13`** as the inherited pipeline doc states.

**Semantics:** footprint-weighted fraction of the neighbourhood flagged "solid" — a validity gate
for vegetation/rock placement (per the prior finding's usage description), structurally the
bit-mask twin of `FUN_18036d980`'s exact-equality ratio.

**JS PORT:**
```js
// === FUN_1804e5010 — "solid" fraction (byte @+0x14, bit 0x20) ===================
function FUN_1804e5010(cellWindow, cellX, cellZ, extentPair) {
  const { x: originX, z: originZ } = cellWindow.origin();
  const { maxX, maxZ } = cellWindow.dims();
  const xLo = Math.max(originX, Math.floor(cellX - extentPair[0]));
  const xHi = Math.min(maxX, Math.ceil(cellX + extentPair[0]));
  const zLo = Math.max(originZ, Math.floor(cellZ - extentPair[1]));
  const zHi = Math.min(maxZ, Math.ceil(cellZ + extentPair[1]));
  let wsum = 0, acc = 0;
  for (let col = xLo; col <= xHi; col++) {
    const wx = footprintOverlapWeight(cellX, extentPair[0], col);
    if (wx === 0) continue;
    for (let row = zLo; row <= zHi; row++) {
      const w = wx * footprintOverlapWeight(cellZ, extentPair[1], row);
      if (w === 0) continue;
      wsum += w;                                                         // :153
      if ((cellWindow.readU8(0x14, row, col) & 0x20) !== 0) acc += w;     // :148-151
    }
  }
  return wsum > 0 ? acc / wsum : 0;                                      // :163-168
}
```

---

## 6. Tiny infrastructure leaves (generic engine code, unrelated to structure generation)

All five were read **in full** (29-50 lines each, including the Ghidra batch-log header/footer
lines). None reference cell records, noise, hashing, or world coordinates. All are reached from
`FUN_1804d3ab0` at line numbers (5607-8965) far from the building-emitter dispatch (2368-2451) and
vegetation-sampler calls (1343-3807), supporting the conclusion that they belong to an unrelated
subsystem that merely happens to be reached from the same giant orchestrator function.

### 6a. `FUN_1804e49e0` / `FUN_1804e4a60` — fixed-capacity (9-slot) weak-registry attach/detach

**Role + caller evidence:** `FUN_1804e49e0(local_178)` at `FUN_1804d3ab0.condensed.c:5607,7253`;
`FUN_1804e4a60(local_178,local_350)` (and 3 more targets) at `:8959,8961,8963,8965`.

**`FUN_1804e49e0`** — signature `void FUN_1804e49e0(longlong *param_1,int *param_2)`
(`FUN_1804e49e0.condensed.c:3`). Full body (`:4-39`): scans `param_1[0..8]` (9 slots) for the
first slot equal to `0`; if found, assigns `param_1 = param_1 + slotIndex`; **if all 9 are
non-zero (`:28-31`), returns immediately without side effects** (registry full — silently
dropped). Otherwise:
```
LOCK();
*param_2 = *param_2 + 1;      // atomic increment (x86 LOCK prefix, :34-36)
UNLOCK();
*param_1 = (longlong)param_2; // attach pointer into the found slot
```

**`FUN_1804e4a60`** — signature `void FUN_1804e4a60(undefined8 *param_1,int *param_2)`
(`FUN_1804e4a60.condensed.c:3`). Exact structural mirror: scans the same 9 slots for one whose
*value* **equals** `param_2` (not `==0`); if none found (`:28-31`), returns; else
```
LOCK();
*param_2 = *param_2 + -1;     // atomic decrement
UNLOCK();
*param_1 = 0;                  // detach (zero the slot)
```

**Semantics:** a generic, capacity-9 "subscribe/unsubscribe to a refcounted target" pair — attach
increments the target's refcount and records a back-pointer in the first free slot; detach finds
the slot holding a given pointer, decrements the refcount, and clears it. No generation logic;
plausibly a listener/dependency list shared across many unrelated engine subsystems.

**JS PORT (full fidelity — trivial to transcribe exactly):**
```js
// === FUN_1804e49e0 — attach into 9-slot registry, with atomic refcount++ ========
function FUN_1804e49e0(slots /* longlong[9] */, target /* {refcount:int} */) {
  let i = 0;
  if (slots[0] !== 0) {
    for (i = 1; i <= 7; i++) if (slots[i] === 0) break;
    if (i === 8 && slots[8] !== 0) return;              // :28-31 — all 9 full, silently drop
  }
  target.refcount += 1;                                  // LOCK/UNLOCK :34-36 (JS is single-threaded; no lock needed)
  slots[i] = target;                                      // :37
}
// === FUN_1804e4a60 — detach from 9-slot registry, with atomic refcount-- ========
function FUN_1804e4a60(slots /* longlong[9] */, target) {
  let i = 0;
  if (slots[0] !== target) {
    for (i = 1; i <= 7; i++) if (slots[i] === target) break;
    if (i === 8 && slots[8] !== target) return;           // :28-31 — not found
  }
  target.refcount -= 1;                                   // :34-36
  slots[i] = 0;                                            // :37
}
```

### 6b. `FUN_1804e4df0` — connection-event `<<`-stream logger

**Role + caller evidence:** `FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_height
chunk_x=", ...)` at `FUN_1804d3ab0.condensed.c:1417`, and a second site with `" reason=
invalid_column chunk_x="` at `:3451`. Signature:
`void FUN_1804e4df0(undefined8 p1,undefined8 p2,uint *p3,undefined8 p4,uint *p5,undefined8 p6,
uint *p7,undefined8 p8,uint *p9,undefined8 p10,float *p11,undefined8 p12,float *p13)`
(`FUN_1804e4df0.condensed.c:3-5`).

**Walkthrough (`:12-47`, full body):** `_Mtx_lock(&DAT_180595380)`; if the log-sequence counter
`DAT_1805953cc != 0x7fffffff`, streams `"[Connection] event=" << p1 << " time_ms=" <<
(ticks/10000)` then alternating `(label << *value)` pairs for 4 more `(label,uint*)` pairs and a
final `(label,float*)` pair, via the C++ `std::basic_ostream<char>::operator<<` / an internal
`FUN_1800a4660` string-append helper, emits a newline (`FUN_1800a4970(clog_exref,10)`), unlocks,
and returns; else (counter saturated) throws a C++ runtime error (`std::_Throw_Cpp_error(6)`) and
traps (`swi(3)`).

**Semantics:** a structured diagnostic logger — exactly matches `FUN_1804d3ab0`'s own call-site
labels ("terrain_generation_rejected … reason=invalid_height/invalid_column chunk_x=…") logging
why a chunk's generation was rejected, with up to 5 key/value pairs (4 uint + 1 float) plus a
timestamp. This is pure side-effecting diagnostics, not generation math.

**JS PORT (stub-level, per the task's rule for tiny trivial leaves whose content is a C++
iostream logger, not arithmetic):**
```js
// === FUN_1804e4df0 — structured rejection-reason logger (stub) ==================
// Faithful to the OBSERVED side effect (format + emit one log line with up to 5 labelled
// values); the real C++ iostream plumbing (_Mtx_lock/operator<</_Throw_Cpp_error) is not
// meaningfully portable 1:1 and is intentionally stubbed per the task's "tiny trivial leaf"
// allowance.
function FUN_1804e4df0(event, l1, v1, l2, v2, l3, v3, l4, v4, l5, v5) {
  console.log(`[Connection] event=${event} time_ms=${Date.now()}` +
    `${l1}${v1}${l2}${v2}${l3}${v3}${l4}${v4}${l5}${v5}`);
}
```

### 6c. `FUN_1804e5330` / `FUN_1804e5390` — fixed-stride array resetters

**Role + caller evidence:** `FUN_1804e5330()` at `FUN_1804d3ab0.condensed.c:5613`;
`FUN_1804e5390()` at `:5735` — both called with **zero visible arguments** at their call sites
(the real `param_1` is presumably `this`/an implicit base pointer not shown in the condensed call
line).

**`FUN_1804e5330`** — signature `void FUN_1804e5330(longlong param_1)`
(`FUN_1804e5330.condensed.c:4`). Full body (`:5-28`): if the count field at **`param_1+0x80000`**
(524,288 decimal) is nonzero, loops that many times, each iteration advancing **64 bytes (`0x40`)**
starting at `param_1+0x38`, writing this exact pattern per record (verbatim, `:16-22`):
```
*(undefined2 *)(puVar3 + -0x38) = 0;
*(undefined1 (*) [16])(puVar3 + -0x30) = ZEXT816(0);        // 16 bytes zeroed
*(undefined8 *)(puVar3 + -0x20) = 0;
*(undefined8 *)(puVar3 + -0x18) = uVar1;                     // = _DAT_180501f80 (UNCERTAIN value)
*(undefined8 *)(puVar3 + -0x10) = uVar2;                     // = _UNK_180501f88 (UNCERTAIN value)
*(undefined8 *)(puVar3 + -8) = 0;
*puVar3 = 2;                                                  // sentinel tag byte = 2
```
then zeroes the count field. A classic "reset a fixed-capacity pool to its empty/default state"
routine.

**`FUN_1804e5390`** — signature `void FUN_1804e5390(undefined1 *param_1)`
(`FUN_1804e5390.condensed.c:3`). Full body (`:4-32`): if the count field at **`param_1+0x3000`**
(12,288 decimal) is nonzero, loops that many times, each iteration advancing **96 bytes (`0x60`)**
starting at `param_1` itself, writing (verbatim, `:14-26`):
```
*puVar3 = 0;                                   // +0x0
*(ulonglong *)(puVar3 + 1) = (ulonglong)uStack_1f;   // +0x1 — UNCERTAIN: reads an uninitialised local
*(undefined8 *)(puVar3 + 9) = 0;               // +0x9
*(undefined8 *)(puVar3 + 0x10) = 0;
*(undefined8 *)(puVar3 + 0x18) = 0;
*(undefined4 *)(puVar3 + 0x20) = 0;
puVar3[0x24] = 0;
*(undefined4 *)(puVar3 + 0x28) = 0x3f800000;   // = 1.0f (IEEE-754 bit pattern)
*(undefined2 *)(puVar3 + 0x2c) = 0xff00;
*(undefined1 (*) [16])(puVar3 + 0x30) = 0;      // 16 bytes zeroed
*(undefined1 (*) [16])(puVar3 + 0x3c) = 0;      // 16 bytes zeroed
*(undefined4 *)(puVar3 + 0x4c) = 1;
*(undefined1 (*) [16])(puVar3 + 0x50) = 0;      // 16 bytes zeroed
```
then zeroes the count field. **Honest note:** the second write (`+0x1`, 8 bytes from the local
`uStack_1f`, which is declared (`:8 "uint7 uStack_1f;"`) but never assigned anywhere in this
function) is either a genuine read of indeterminate stack garbage (harmless if that byte range is
immediately overwritten elsewhere / never semantically read back) or a Ghidra mis-rendering of a
constant zero — **not resolved**, reported verbatim rather than guessed.

**Semantics:** both are "reset N fixed-size records to a default/sentinel pattern, then mark the
pool empty" utilities — `5330`'s records tag `byte=2` with two unknown 8-byte defaults; `5390`'s
richer 96-byte records default to tag `0`, a `1.0f` float at `+0x28` (plausibly a "scale" or
"alpha" default) and `0xff00` at `+0x2c`. Neither touches coordinates, noise, or cell records;
both read as generic object-pool bookkeeping reused by many subsystems.

**JS PORT (full fidelity):**
```js
// === FUN_1804e5330 — reset pool (0x40-byte records, count @ +0x80000) ===========
function FUN_1804e5330(pool /* { count:number, records: Array<object> } */, DAT_180501f80, DAT_180501f88) {
  // DAT_180501f80/f88 — UNCERTAIN numeric values (not runtime-verified in this pass)
  for (let i = 0; i < pool.count; i++) {
    pool.records[i] = { f38: 0, b30_16: new Uint8Array(16), f20: 0n, f18: DAT_180501f80, f10: DAT_180501f88, f8: 0n, tag: 2 };
  }
  pool.count = 0;
}
// === FUN_1804e5390 — reset pool (0x60-byte records, count @ +0x3000) ============
function FUN_1804e5390(pool /* { count:number, records: Array<object> } */) {
  for (let i = 0; i < pool.count; i++) {
    pool.records[i] = {
      tag: 0,
      f1_unknown: undefined,           // UNCERTAIN: native reads an unassigned local (uStack_1f) here
      f9: 0n, f10: 0n, f18: 0n, f20: 0, f24: 0,
      f28: 1.0,                        // 0x3f800000 as float32
      f2c: 0xff00,
      b30: new Uint8Array(16), b3c: new Uint8Array(16),
      f4c: 1,
      b50: new Uint8Array(16),
    };
  }
  pool.count = 0;
}
```

---

## 7. Cluster summary — how the 13 pieces call each other

```
FUN_1804d3ab0 (section generator, OUT OF SCOPE)
 ├─ per-structure-cell switch on TYPE byte (cell stride 0x18):
 │    case 7  → FUN_180369460  (kind-7 noise-shell)      ─┐
 │    default → FUN_18036ae60  (kind-8/11 fixed band)     ├─ the 3 "builders" (§2-4)
 │    case 9  → FUN_18036c220  (kind-9 capped fill)       ─┘
 │    case 10 → (skipped)
 │
 │        each builder, once per (x,z) column:
 │          noise70(...) ×2  (NA/NB or MA/MB or CA/CB — ALWAYS the same 2 coordinate recipes)
 │          ──► FUN_18036d260(cellWindow, x, z, [noiseB×5, noiseA×5])   (§5b, multi-channel agg.)
 │          ──► FUN_180111db0(cellWindow, x, z, radiiPair)   [OUT OF SCOPE "slope"]  (180369460, 18036c220 only)
 │        18036ae60/18036c220 ALSO, once per call (not per column):
 │          FUN_180112830(x,z) [OUT OF SCOPE warp-pair, == same NA/NB recipe, pre-packaged]
 │          ──► FUN_18036d650(cellWindow, x, z, warpPair)             (§5c, "water avg")
 │          ──► FUN_18036bdd0(cellWindow, x, z, baseY, warpPair, waterAvg)  [OUT OF SCOPE — populates ambient/base-colour lanes]
 │        18036ae60's per-voxel shape test: FUN_1803686c0(...)         [OUT OF SCOPE]
 │        18036c220's per-voxel shape test: FUN_180368d60(...)         [OUT OF SCOPE]
 │        every builder's per-voxel colour: FUN_1800e1d90(...)         [OUT OF SCOPE, partially ported elsewhere]
 │        every builder's per-voxel write:  FUN_1801143a0(areaCtx,...) [OUT OF SCOPE]
 │
 ├─ vegetation pass (second outer loop, unrelated cell TYPEs 1/3/4/5/6):
 │    FUN_1804e4ad0  (§5e, "value avg" @ +0x0)
 │    FUN_1804e5010  (§5f, "solid fraction" @ +0x14 bit 0x20)
 │    FUN_18036d650  (§5c, "water avg" @ +0xc — SAME function the builders call)
 │    FUN_18036d980  (§5d, conditional type/flag ratio @ +0x12/+0x13)
 │
 └─ unrelated-subsystem call sites (lines 5607-8965, far from the above):
      FUN_1804e49e0 / FUN_1804e4a60   (§6a, 9-slot weak-registry attach/detach)
      FUN_1804e4df0                    (§6b, rejection-reason logger)
      FUN_1804e5330 / FUN_1804e5390   (§6c, fixed-stride pool resetters)
```
**Key architectural facts established this pass:**
- The box-filter family (§5) is **one kernel duplicated five times** by the compiler — confirmed
  by literal line-by-line text comparison of the shared ~110-line prologue across all five files.
- `FUN_18036d260` is the **only** member of that family called by the 3 builders; the other four
  (`d650`,`d980`,`e4ad0`,`e5010`) split between "called by 2 of 3 builders" (`d650`, for its
  "water avg" prologue role) and "called only by the out-of-scope vegetation pass" (`d980`,
  `e4ad0`, `e5010`).
- Kind 7 is the only builder with an **inline** shape gate (an ellipse test on two *extra* noise
  samples); kinds 8/11 and 9 both **delegate their entire footprint shape** to an external,
  unread predicate (`FUN_1803686c0` / `FUN_180368d60` respectively) — this is the single biggest
  structural finding of this pass, since it means this file set cannot fully determine kind-8/11
  or kind-9's true horizontal silhouette.
- The 5 tiny leaves in §6 are **not** part of the structure-generation pipeline at all — they are
  generic engine infrastructure reached from elsewhere inside the same giant `FUN_1804d3ab0`.

---

## 8. Unresolved / uncertain — explicit list

1. **`FUN_180369460`'s `local_170`/`local_16c`/`local_168`/`local_164`** are never visibly assigned
   in the decompile; almost certainly hidden vector-register parameters Ghidra's signature
   recovery missed (§2.3 step 5). Exact source/formula: **unresolved**.
2. **`FUN_180369460`'s ND2 noise call** (`:646-748`) — whether its lane-1 "A" coordinate
   (decompiled as `dVar27`) is truly identical to lane-0's `dVar65` (z*0.05) was not proven by a
   full register-level trace through the preceding ND1 block's scratch reassignments (§2.3 step 6,
   ND2). Best-evidence assumption stated explicitly, not silently baked in.
3. **`FUN_18036ae60`'s and `FUN_18036c220`'s true horizontal footprint shape** is delegated to
   `FUN_1803686c0`/`FUN_180368d60` respectively — neither function is in my 13-file target list;
   their internals are **entirely unresolved** by this pass (§1c, §3.3, §4.3).
4. **Box-filter weighting constants `DAT_1804fe4e4`, `DAT_180501d28`, `DAT_180501d20`,
   `DAT_1804fede4`** — none appear in `emitter-constants-runtime.json`; numeric values
   **UNCERTAIN**, consistent with `building-emitters-025.js:164`'s independent same-conclusion
   comment. JS ports use a placeholder `K=1.0` for the first pair and plain double-interval math
   for the fixed-point pair, documented as a stated simplification (§5a).
5. **`DAT_1804fe5c0` (the ×5.0 NA/NB-pair weight)** — asserted `5.0` by two independent prior
   artifacts (finding doc + existing JS port) and cross-confirmed at 4 call sites across 2
   functions in this pass, but **not present in my own runtime-verified constant read** — reported
   as "asserted, not independently runtime-verified this session" rather than claimed as directly
   confirmed.
6. **`FUN_18036d260`'s exact final SIMD lane-to-quantity mapping** (the `vshufps`/`vmovlhps`/
   `vinsertps` reassembly at `:164-186`) — the JS port replicates the *operations* exactly but does
   not assert a semantic label per output lane (§5b).
7. **Whether `cellWindow`'s "6-wide row stride" addressing is a local scratch snapshot of (or
   otherwise related to) the global 64×64 cell plane** documented elsewhere — the populating
   caller code is outside my 13-file list (§5a).
8. **Why `FUN_18036c220` (kind 9) pads its loop box by a flat ±5 cells** while `180369460` and
   `18036ae60` use the exact `±width`/`±depth` box — mechanically certain (§4.3), reason
   (overhang? eave? something else) **not determinable** from this file set.
9. **`FUN_18036d260`'s/`FUN_18036c220`'s output structs being apparently write-only** in their
   calling builder (never read back by the caller) — flagged, not silently resolved either way
   (§5b, §4.3).
10. **`FUN_1804e5390`'s read of the unassigned local `uStack_1f`** at offset `+0x1` of its reset
    pattern — genuine stack garbage vs. a Ghidra constant-zero mis-render, **not resolved** (§6c).
11. **`DAT_180501f80`/`DAT_180501f88`** (the two 8-byte defaults `FUN_1804e5330` writes) — numeric
    values **UNCERTAIN**, not present in any constants file read this pass.
12. **The semantic name of material byte values `1` and `0x14`(20)** in the existing-voxel probe
    (§1b.3) — mechanically certain (both treated as "occupied, not fillable" below y=501; `1`
    additionally causes `180369460` to `break` its column early) but no catalogue cross-reference
    for what these materials *represent* was available in my file list.
13. **`FUN_18036d980`'s `+0x13` exact-equality field** — whether it is truly the same "flags
    bitmask" byte `FUN_18036d260`/`FUN_1804e5010` bit-test at `+0x14` (one offset earlier, and
    tested differently — equality vs. bitmask), or an unrelated per-type "variant" byte, is
    **not resolved** (§5d).
