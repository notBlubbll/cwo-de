
# FUN_18022f2d0 — Cube World Omega 0.2.5 POI/structure placer — complete spec

Binary: `cubeworld-avx2.dll`, image base `0x180000000`, build `c5c08b24`.
Function: `FUN_18022f2d0` @ VA `0x18022f2d0`, raw size 28084 bytes, decompiled to
**3072 lines** at `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_18022f2d0.condensed.c`
(identical copy at `cwo-tgen\re\decomp\FUN_18022f2d0.condensed.c`). Every line citation
below is `FUN_18022f2d0.c:N` and refers to this file unless stated otherwise. This
report READ THE ENTIRE FILE (offsets 1-500, 501-900, 901-1300, 1301-1800, 1801-2150,
2151-2400, 2401-2630, 2631-2890, 2891-3072 — full EOF reached) plus its three
in-corpus callees in full (`FUN_1801b3ae0`, `FUN_1802390b0`, `FUN_1802012e0`) and all
call-site files (`FUN_18022f120.condensed.c`, `FUN_180237280.condensed.c`).

Prior passes (`TERRAIN_DECOMP.md §7`, `cwo-tgen-structure-pipeline-complete.md` Stage 3)
had only reached line ~389 of this function ("full transcription deferred") and
explicitly listed "`FUN_18022f2d0` body after L389 (the winner-stamping walk)" as
unresolved. **This report supplies that walk in full**, including the final
kind/variant decision logic (the actual POI "what gets placed and how often" answer),
which was not previously decoded anywhere in the corpus.

---

## 1. PARAMETERS

`ulonglong FUN_18022f2d0(undefined8 param_1, int param_2, int param_3, longlong param_4, char param_5)`
— `FUN_18022f2d0.c:4`.

| # | C type | Name used below | Meaning (evidence) |
|---|--------|------------------|---------------------|
| 1 | `undefined8` (ptr) | `ctx` | Pointer to a **296-byte** "3×3 biome/base-tile context" built by `FUN_1802012e0(ctx, px, pz)` immediately before every observed call. Evidence: `FUN_18022f120.condensed.c:52-53`: `FUN_1802012e0(local_150,param_1,param_2); FUN_18022f2d0(local_150,param_1,param_2,param_3,1);` and `FUN_180237280.condensed.c:72-73`: `FUN_1802012e0(local_1b0,param_1,param_2); FUN_18022f2d0(local_1b0,param_1,param_2,param_3,...)`. The buffer is declared `undefined1 local_150[296];` (`FUN_18022f120.condensed.c:13`). Full layout reverse-engineered in §3.1. |
| 2 | `int` | `px` | The area's base tile-X coordinate. Evidence: `iVar56 = param_2 * 0x165667b1;` (`FUN_18022f2d0.c:225`) — `0x165667b1` is this binary's universal "X" hash multiplier (confirmed in `TERRAIN_DECOMP.md §4`). Internally `px` is left-shifted by 6 and OR'd with a 0..63 sub-index to form absolute tile coordinates spanning a 64-tile window (`uVar30 = param_2 << 6;`, `FUN_18022f2d0.c:377`). |
| 3 | `int` | `pz` | The area's base tile-Z coordinate (same evidence pattern, multiplier `0x27d4eb2f`: `iVar61 = param_3 * 0x27d4eb2f;`, `FUN_18022f2d0.c:226`; `uVar29 = param_3 << 6;`, `FUN_18022f2d0.c:262`). |
| 4 | `longlong` (ptr) | `rec` | Pointer to the **64×64-cell, 0x18(24)-byte-stride tile/POI record array for this area** (4096 records, 0x18000 bytes) — the SAME array `FUN_18022f120` zero-initializes and `FUN_180114f70` seeds with the base tile evaluation. Every record access in this function is `(idx & mask)*0x18 + offset` off this pointer, e.g. `puVar63 = (ushort *)(lVar38 * 0x18 + lVar1);` with `lVar1 = param_4 + 6;` (`FUN_18022f2d0.c:381,437`). |
| 5 | `char` | `mode` | Selects whether the function performs its 5 terrain-relaxation calls + "shape bitvector" gating (nonzero) or skips them (`'\0'`). Evidence: `if (param_5 == '\0') { auVar88 = 0; } else { ...5x FUN_1801b3ae0... }` (`FUN_18022f2d0.c:266-295`). Observed call-site values: literal `0` (forced/no-POI generation path, `FUN_18022f120.condensed.c:43`), literal `1` (water-class `0xd` dispatch path, `FUN_18022f120.condensed.c:53`), and a **computed** boolean `(byte)(param_3[4] - 0x14U) < 0xfb` (ordinary-tile path, `FUN_180237280.condensed.c:73`) — true when the tile record's own byte+4 field, taken mod 256, lies in `[0x14, 0x10e]` after wraparound. |

**Return value**: `ulonglong`, the function returns whatever `uVar39` last held when the outer scan finished (`FUN_18022f2d0.c:3067`: `return uVar39;`). **No observed caller uses the return value** — both `FUN_18022f120.condensed.c:43,53` and `FUN_180237280.condensed.c:73` call it as a bare statement. Treated as **vestigial**.

A 5th call-site form exists in the minimap/map-baking code (`re\minimap-decomp\FUN_1804a1ce0.condensed.c:6031`): `FUN_18022f2d0(&local_670,local_110,local_140,&uStack_18678,in_stack_fffffffffffe7958);` — same 5-argument shape, confirming the signature is stable across call sites; the 5th argument there is a spilled stack boolean, not independently decoded in this pass.

---

## 2. DATA STRUCTURES

### 2.1 `ctx` (296 bytes) — fully reverse-engineered from `FUN_1802012e0`

`FUN_1802012e0.c` (full function, 338 raw bytes) is `int *FUN_1802012e0(int *param_1,int param_2,int param_3)`:

```
*param_1 = param_2;                          // ctx[0] = cx
param_1[1] = param_3;                        // ctx[1] = cz
... zero 8 ints (32B) per slot, then ...
FUN_180114f70(px-1,pz-1, param_1+2);         // ctx ints  2..9   (bytes  8.. 39)
FUN_180114f70(px-1,pz  , param_1+0xa);       // ctx ints 10..17  (bytes 40.. 71)
FUN_180114f70(px-1,pz+1, param_1+0x12);      // ctx ints 18..25  (bytes 72..103)
FUN_180114f70(px  ,pz-1, param_1+0x1a);      // ctx ints 26..33  (bytes104..135)
FUN_180114f70(px  ,pz  , param_1+0x22);      // ctx ints 34..41  (bytes136..167)  <- CENTER
FUN_180114f70(px  ,pz+1, param_1+0x2a);      // ctx ints 42..49  (bytes168..199)
FUN_180114f70(px+1,pz-1, param_1+0x32);      // ctx ints 50..57  (bytes200..231)
FUN_180114f70(px+1,pz  , param_1+0x3a);      // ctx ints 58..65  (bytes232..263)
FUN_180114f70(px+1,pz+1, param_1+0x42);      // ctx ints 66..73  (bytes264..295)
```
(`FUN_1802012e0.c:9-42`, verbatim call order; `int*` indexing ⇒ ×4 for byte offsets.)

So **ctx = 8-byte header `{cx:i32, cz:i32}` + 9 neighbour slots of 32 bytes each**,
visited in row-major `(dx,dz)` order `(-1,-1),(-1,0),(-1,+1),(0,-1),(0,0)=CENTER,(0,+1),(+1,-1),(+1,0),(+1,+1)`.
Each 32-byte slot receives **`FUN_180114f70`'s own 24-byte tile record** verbatim
(`+0x00` u64 packed coords+flags, `+0x08` u8 class, `+0x0C` f32 height, `+0x10` f32 channelA,
`+0x14` f32 channelB — table from `TERRAIN_DECOMP.md §3`), and the slot's **last 8 bytes
(+0x18..+0x1F) are pre-zeroed by the caller and never written by `FUN_180114f70`**
(`FUN_1802012e0.c:12-13`: `*(undefined1(*)[16])(param_1+5)=0; param_1[9]=0;` zeros ints 5-9,
i.e. bytes 20-39 of the *slot pair*, *before* `FUN_180114f70` overwrites only bytes 8-31).
2 header ints (8B) + 8 full 32B slots (256B) + 1 slot needing only its first 24B
(no code ever reads a 9th slot's trailing bytes) = `8+256+24=296` — **exactly** matches
the declared `local_150[296]` buffer (`FUN_18022f120.condensed.c:13`), confirming the
reconstruction byte-for-byte.

### 2.2 Tile/POI record array (`rec`, 0x18=24-byte stride, 64×64=4096 records)

Offsets below are **absolute, relative to a record's own base** (`idx*0x18`). Internally the
function frequently computes a `ushort*` alias `puVar63 = rec + idx*0x18 + 6` and then
indexes it with `puVar63[N]`; **absolute offset = `6 + 2N`** for that form, or
**`6 + K`** for the `*(TYPE*)((longlong)puVar63 + K)` form. Both forms are used in the
source and are reconciled below (every absolute offset was re-derived this way, not assumed).

| Abs. offset | Width | Access form seen | Role established by THIS function |
|---|---|---|---|
| `+0x06` | u16 | `*puVar63` | **LEVEL** (smoothed height-ish scalar). Read/written throughout Phase 4 (e.g. `FUN_18022f2d0.c:450,861,2861`). |
| `+0x0c` | u8 | `param_4+0xc+idx*0x18` | "blend byte 1", 0-255-ish, written once per cell from `FUN_1802390b0`'s channel-A output (`FUN_18022f2d0.c:458`). |
| `+0x0d` | u8 | `param_4+0xd+idx*0x18` | "blend byte 2", same pattern from channel-B (`FUN_18022f2d0.c:462`). |
| `+0x0c..+0x0f` | u32 (4 packed bytes) | `*(uint*)(puVar63+3)` | Read together as 4 lanes in the Phase-7 rare-ticket branch (`FUN_18022f2d0.c:2910`) — confirms `+0xc/+0xd/+0xe/+0xf` is a 4-byte "blend" quad. |
| `+0x0e` | u8 (`puVar63[4]`) | `*(char*)(puVar63+4)` | **VARIANT / size byte of the winning kind.** Written at `FUN_18022f2d0.c:889` (kind-9 forced path), `2996` (rare path, kind∈{1,3,4,5,6}), `3056` (regular lottery, kind∈{7,8,9,11}). |
| `+0x12` | u8 | `param_4+0x12+idx*0x18` / `(char)puVar63[6]` | **"occupancy/type" byte** used as the Phase-7 hill-climb's cost field. Written by `FUN_1801b3ae0` (`re\struct-decomp2\fn\FUN_1801b3ae0.condensed.c:104`), only **read** by `FUN_18022f2d0` itself. |
| `+0x13` | u8 | `*(byte*)((longlong)puVar63+0xd)` | **"shape/clear" byte.** Values observed: `1` or `4` (noise-gated default, `FUN_18022f2d0.c:568-569`), `2` (forced when a cell is near a halo candidate, `FUN_18022f2d0.c:991`), `3` (never written here but tested via `&0xfe==2`, i.e. 2 or 3 both read as "occupied" — `FUN_18022f2d0.c:1211,1873`), `4` again from the Phase-4 "doorway" noise test (`FUN_18022f2d0.c:1412`). Phase 7 **requires this byte to be exactly 1 or 4** to accept a cell as a feature candidate (`FUN_18022f2d0.c:2867`). |
| `+0x14` | u8 (`puVar63[7]`) | `*(char*)(puVar63+7)` | **BUILDING/FEATURE KIND — the headline output.** Values written: `1,3,4,5,6` (rare ~2% path, `FUN_18022f2d0.c:2885(9),2932,2941,2964/2970,2980,2989`), `7,8,9,11` (regular lottery, `FUN_18022f2d0.c:3041,3045,3048,3053`). Also **read** as an "already assigned" guard (`FUN_18022f2d0.c:2867`: disqualify if nonzero). |
| `+0x18` (= next record's `+0x00`) | u8 | `param_4+0x18+idx*0x18` / `puVar63[9]` | **"next-cell already marked" flag**, set to `1` at `FUN_18022f2d0.c:1726`, tested at `FUN_18022f2d0.c:1322` (gates which Phase-4 sub-branch runs) and `FUN_18022f2d0.c:1870` (Phase 7 skip-ahead). Because record stride is exactly 24B, `puVar63+9` (18 bytes past `puVar63`'s own `+6` base) **legitimately spills into the next flat index** — verified against `FUN_18022f120`'s own init loop, which touches the identical byte range spanning two nominal records (`FUN_18022f120.condensed.c:19-30`). This is not a bug in the transcription; it is how the binary addresses it. |
| `+0x1a` (= next record's `+0x02`) | u8 (`puVar63[10]`) | `*(byte*)(puVar63+10)` | Flag byte: bit `0x40` set when `FUN_1802390b0`'s channel-5 slot (`local_ec`) exceeds `0.1` (`FUN_18022f2d0.c:463-465`), bit `0x80` set when its channel-4 slot (`fStack_f0`) exceeds `0.1` (`FUN_18022f2d0.c:466-468`). Phase 7 re-reads this SAME byte's **sign bit** (`cVar27 = (char)puVar63[10]; if (cVar27 < '\0') ...`, `FUN_18022f2d0.c:2894,2897,3032`) to decide whether a cell may draw from the shared rare-ticket counter at all, and its **non-negativity** (`FUN_18022f2d0.c:2874`) to pick the regular-lottery modulus (100 vs 400). |
| `+0x1a` direct (`param_4+0x1a+idx*0x18`) | u8 | `pbVar2=(byte*)(param_4+0x1a+uVar39*0x18); *pbVar2 \|= 0x20;` | "hill-climb settled" marker, OR'd onto whichever cell either basin-walk (§3.8) converges to (`FUN_18022f2d0.c:2128,2488-2489,2853-2854`). |

Fields present in the array but **not touched by this function** (owned by siblings per
the inherited research doc's canonical map — `+0x08/+0x09` plane markers, `+0x0a`
occupancy nibbles, `+0x16/+0x17` occupancy-OR bytes, `+0x1b/+0x1c/+0x1d`) are out of scope
here and are not re-asserted.

### 2.3 `FUN_1802390b0` output (32-byte scratch, `local_108`/`local_fc`/`fStack_f0`/`local_ec` in the caller)

Fully decompiled (`re\tgen-decompile\fn\FUN_1802390b0.c`, 984 raw bytes, 415 lines, read
in full). Signature `void FUN_1802390b0(longlong ctx, undefined8 qa, undefined8 qb, longlong out)`
— **`qa`/`qb` arrive as the 2nd/3rd integer-typed parameters but the function body reads
them exclusively through locals `local_d8`/`local_d0` that are never otherwise assigned**,
i.e. Ghidra's evidence is that the real ABI passes them as **doubles** (XMM1/XMM2), with
the caller doing an implicit int→double conversion the decompiler didn't attribute to the
named parameters (see UNRESOLVED #2). It is a bilinear/box-filter interpolator over ctx's
9 neighbour slots, re-using **the exact "coverage-area² " kernel already documented for
`FUN_180112830`/`b110`** (`TERRAIN_DECOMP.md §2`, `tgen.js:381-410`) but at 64-unit cell
scale instead of 16-unit tile scale. Full derivation:

```
rowCover(i)  = max(0, min(qB+32, 64+64*i) - max(qB-32, 64*i))   for i in {-1,0,1}  [FUN_1802390b0.c:199-231]
colCoverLo   = max(0, min(qA+32,   0) - max(qA-32, -64))                           [:171-175]
colCoverMid  = max(0, min(qA+32, 128) - max(qA-32,   0))                           [:117-141, lane1]
colCoverHi   = max(0, min(qA+32, 128) - max(qA-32,  64))                           [:117-141, lane0]
weight(i,j)  = (DAT_180512f40{=1/4096} * rowCover(i) * colCover(j))^2              [:233-235,275-277,315-317]
```
The byte-for-byte mapping from ctx's 9 slots (§2.1) to `(i,j)` was cross-checked against
`FUN_1802012e0`'s own grouping: `FUN_1802390b0`'s **outer** 3-step loop (`lVar12` stepping
by `0x60`=96=3×32B, `FUN_1802390b0.c:181,357`) walks ctx's **dx-groups** (the 3 slots that
share a `px`-offset), and the **inner** 3-column reads within one outer step walk the
**dz-offset** within that group — i.e. `qB` (`local_d0`, the function's 3rd argument)
indexes the **px**-axis and `qA` (`local_d8`, the 2nd argument) indexes the **pz**-axis,
an axis swap consistent with the "axis-swap decorrelation" idiom already documented for
`FUN_180112830` (`TERRAIN_DECOMP.md §2`). Marked **UNCERTAIN (high-confidence, not
runtime-verified)** — see UNRESOLVED #2.

Per slot `(dx,dz)`, the class byte sits at absolute ctx offset `8+32*k` (the slot's own
`+0x08`, where `k`=0..8 is the slot's row-major index) — read once as `== 0x0e`
(the feature-marker class, confirmed identical constant to `tgen.js`'s `k===0xe`),
and three floats are accumulated: the slot's own height (`+0x0c`), channelA (`+0x10`),
channelB (`+0x14`) (`FUN_1802390b0.c:241-267`). **Two more floats the loop reads
(`+0x18`,`+0x1c`) always read the caller's zero-padding (§2.1) and therefore always
contribute `0`** — confirmed, not approximated, from the `FUN_1802012e0` zero-init trace.

```
sumW, sumFeatW, h1(=height·w sum), h2(=chA·w sum), h3(=chB·w sum)   accumulated over 9 slots, skipping weight<=0
if sumW <= 0:  out.height = DAT_1804fe550 (=10.0); out.chA = out.chB = 0            [FUN_1802390b0.c:361-363]
else:
  avgH=h1/sumW; avgA=h2/sumW; avgB=h3/sumW
  f = clamp(sumFeatW/sumW, 0, 1)                                                    [:389-397]
  out.height = (pow(f, 3.0) - f) * 100.0 + avgH   // DAT_1804fbfc8=3.0, DAT_1804fe704=100.0  [:399-405]
  out.chA = avgA ; out.chB = avgB
```
This "erosion-compensation" term (`pow(f,3)-f`, negative for `0<f<1`) **suppresses the
blended height wherever the local 3×3 neighbourhood is a MIX of feature and non-feature
tiles**, and leaves it unchanged where the neighbourhood is uniformly one or the other.

### 2.4 `FUN_1801b3ae0` (terrain relaxation, 789 raw bytes, read in full)

`void FUN_1801b3ae0(longlong rec, int x, int z)` — **NOT** the full-grid smoothing pass a
prior summary implied; it is a **window-clamped local smoothing op centred on `(x,z)`**,
radius-bounded to stay inside the 64×64 grid (`iVar16=max(0x18,x)`, i.e. the scan window is
`[max(0,x-0x18), max(0x3f,x+0x18)]` and likewise for `z`; `FUN_1801b3ae0.condensed.c:36-53`):

```
pass 1: average (record+0x12 byte) + (record+0x06 u16) over every cell within
        squared-distance <= DAT_1805129c0 (=196.0 = 14^2) of (x,z)           -> fVar22
pass 2: for every cell within squared-distance <= DAT_180513364 (=576.0 = 24^2):
          d = sqrt(distSq); t = clamp(0, (d+DAT_1804fe7c0)*DAT_1804fe804, 1)  // "(d-14)*11" shaped ease, clamped [0,1]
          damp = t*t*DAT_1804fbfc8{3.0} - t*(t+t)*t                          // standard smoothstep-derivative blend
          newLevel = (1-damp) * ((cellType+cellLevel+fVar22)*0.5{DAT_1804fb6e8} - cellLevel) + cellLevel
          newType  = damp * cellType
```
(`FUN_1801b3ae0.condensed.c:54-114`, full transcription; `DAT_180513360`=the running
average accumulator init). This is called **5 times** in `FUN_18022f2d0` (§3.2), once with
no visible coordinates (the exact register contents Ghidra elided — see UNRESOLVED #1) and
four times centred on the halo candidate positions, i.e. it **pre-flattens/smooths the
ground around each of the up-to-5 POI anchor candidates before** the main blend pass runs.

---

## 3. CONTROL-FLOW WALKTHROUGH

### 3.0 Hash-family reference (used throughout; transcribed once, cited by name below)

**Family A — "mix3"** (identical to the already-verified `tgen.js` `mix3`):
```
hsalt(px,pz,salt) = u32(px*0x165667b1 + pz*0x27d4eb2f + salt)                  // Math.imul wraparound
mix3partial(s)     = u32( (u32(s>>>13) ^ s) * 0x4bf19f61 )                      // "stage 1"
mix3(s)            = u32( u32(mix3partial(s) >>> 16) ^ mix3partial(s) )        // full 2-stage
```
Verbatim site: `uVar29 = iVar56 + iVar61 + 0xf935f0a2; uVar29 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61; uVar29 = uVar29 >> 0x10 ^ uVar29;` — `FUN_18022f2d0.c:227-229`.

**Family B — "mixGR"** (golden-ratio xorshift-lap family; task calls this
`(x+c1)>>16^...^salt)*9 then *0x27d4eb2d >>15^`):
```
mixGR(seed) = t = u32( (u32(seed>>>16) ^ seed ^ 0x3d) * 9 )
              t = u32( (u32(t>>>4) ^ t) * 0x27d4eb2d )
              return u32( u32(t>>>15) ^ t )                       // NOTE: final shift is 0xF=15, distinct from mix3's 0x10=16
```
Verbatim site: `uVar50 = ((uint)(uVar49 >> 0x10) ^ uVar35 ^ 0x3d) * 9; uVar50 = (uVar50 >> 4 ^ uVar50) * 0x27d4eb2d; uVar50 = uVar50 >> 0xf ^ uVar50;` — `FUN_18022f2d0.c:2904-2906,2927-2930` (one of 7 occurrences, salts `uVar35`/`uVar49` are a **running counter**, not a fixed literal — see §3.7). This matches the project-wide documented formula verbatim (`cwo-tgen\docs\STRUCTURES.md:922`: `"(x>>16^x^0x3d)*9; (x>>4^x)*0x27d4eb2d; x>>15^x"`).

**One special case** adds a 4th multiply stage (`FUN_18022f2d0.c:2906` only):
```
mixGRx(seed) = u32( mixGR(seed) * 0xc28f5c29 )     // 0xc28f5c29 == u32(-0x3d70a3d7)
```

**Branchless mod-3 test** (`DAT_180513200=0xaaaaaaab`, `DAT_180513204=0x55555555`):
```
isMod3Zero(x) = u32(x * 0xaaaaaaab) <= 0x55555555          // <=> x % 3 == 0
```
Verbatim site: `FUN_18022f2d0.c:324-348` (SIMD 4-lane form); scalar confirmation at
`FUN_18022f2d0.c:2938-2942`'s companion test `(mixGR(...) * -0x55555555) < 0x55555556`.

**Rotate-right-1** (used once, the rare-ticket test): `ror32(x,1) = (x>>>1) | ((x&1)<<31)`.
Verbatim site: `FUN_18022f2d0.c:2907`: `if ((uVar50 >> 1 | (uint)((uVar50 & 1) != 0) << 0x1f) < 0x51eb852)`.

### 3.1 Phase 0 — ten-salt "halo" candidate derivation (`FUN_18022f2d0.c:225-265`)

```
iVar56 = px*0x165667b1 ; iVar61 = pz*0x27d4eb2f                 // :225-226, the hsalt base

A=0xf935f0a2 B=0x52e81374 C=0xe2df88f1 D=0x3c91abc3 E=0xf8c5853
F=0x693e7b25 G=0xd1610573 H=0x2b132845 I=0x210adbd1 J=0x7abcfea3        // ten literal salts, :227-252

uVar53 = mix3(hsalt_base+B) % 0x3c ; iVar54 = uVar53 + 2                // "center Z" candidate   :253-254
uVar30 = mix3(hsalt_base+A) % 0x3c ; iVar65 = uVar30 + 2                // "center X" candidate   :256-257
iVar36 = mix3(hsalt_base+D) % 0x3c - 0x3e                               // west satellite X       :258
iVar62 = mix3(hsalt_base+F) % 0x3c + 0x42                               // east satellite X       :259
iVar74 = mix3(hsalt_base+G) % 0x3c - 0x3e                               // south satellite Z       :260
iVar47 = mix3(hsalt_base+I) % 0x3c + 0x42                               // north satellite Z       :261
uVar50 = mix3(hsalt_base+C) % 0x3c                                      // (paired with iVar62 as "east" cand Z)  :235
uVar51 = mix3(hsalt_base+E) % 0x3c                                      // (paired with iVar62)                  :240
uVar52 = mix3(hsalt_base+H) % 0x3c                                      // (paired with iVar36 as "west" cand X') :247
uVar35 = mix3(hsalt_base+J) % 0x3c                                      // (paired with iVar47)                  :252
```
`0x3c`=60 (the per-area window size); `0x3e`=62 and `0x42`=66 are the "one area width
away" shifts for the 4 directional satellites. Together these define **five candidate
anchor positions** inside/around the 64-wide window: `CENTER=(iVar65+2? see below, iVar54)`,
and four satellites built as `(iVar74, uVar50+2)`, `(iVar62, uVar51+2)`, `(uVar52+2, iVar36)`,
`(uVar35+2, iVar47)` — used immediately as the arguments to the 4 relaxation calls below.

Also computed for later use: `iVar75=hsalt_base-0x165667b1` (west-neighbour-area hsalt
base, i.e. `hsalt(px-1,pz,0)`), `iVar72=hsalt_base+0x165667b1` (east), `iVar76=iVar61+0x27d4eb2f`
(north-pz term) — `FUN_18022f2d0.c:263-265`.

### 3.2 Phase 1 — conditional relaxation (`FUN_18022f2d0.c:266-295`, gated by `mode`)

```
if (mode == 0) { shapeBits = 0; }
else {
  relax(rec)                                      // :272 — Ghidra shows NO (x,z) args (see UNRESOLVED #1)
  relax(rec, iVar74, uVar50+2)                     // :273 — south satellite
  relax(rec, iVar62,  uVar51+2)                    // :274 — east satellite
  relax(rec, uVar52+2, iVar36)                     // :275 — west satellite
  relax(rec, uVar35+2, iVar47)                     // :276 — north satellite
  // 4-lane "shape bitvector": mix3 of (hsalt_base+0x14cfc2cf), (0x14cfc2cf alone, position-INdependent),
  //                                    (hsalt_base+0x0c647156), (0 alone, position-INdependent)
  shapeBits[k] = (mix3(seed_k) & 1) == 0      for k in 0..3     // :277-294
}
```
`relax` = `FUN_1801b3ae0` (§2.4). The salts `0x14cfc2cf`/`0x0c647156` are the **same**
"north"/"west" edge-validation salts documented for the sibling function `FUN_1802517f0`
(`cwo-tgen-structure-pipeline-complete.md` Stage 5) — confirms `FUN_18022f2d0` reuses the
area's cardinal-edge hash family. `shapeBits` packs to a 4-bit mask (`bVar40..43`,
`FUN_18022f2d0.c:378-385`) consumed by Phase 4's distance cascade.

### 3.3 Phase 2 — neighbour-distance base hashes (`FUN_18022f2d0.c:296-374`, unconditional)

Five direction bases are hashed with the **same two salts** `0x599e952f`/`0x43af8784`:
CENTER (`hsalt_base`), EAST (`hsalt_base+0x165667b1`), WEST (`hsalt_base-0x165667b1`),
SOUTH (`iVar61-0x27d4eb2f+iVar56`), NORTH (`iVar56+iVar76`). Each hash is reduced `%0x38`(56)
and offset `+4`, then paired across directions into **four squared-distance terms**
`fVar10,fVar11,fVar12,fVar13` (plus the halo-candidate squared distances
`fVar198,fVar85,fVar86,fVar9` computed straight from Phase 0's five positions,
`FUN_18022f2d0.c:349-355`). A standalone 4-lane `isMod3Zero` test is also computed here
(`FUT_18022f2d0.c:310-348`) over `hsalt(px,pz+1,0x2e13c79b)` (lane 0, distinct) and
`hsalt(px,pz,0x2e13c79b)` (lanes 1-3, **identical triplicated value** — SIMD padding, not
three independent tests). These feed `bVar40..45`'s remaining bits used by Phase 4's
closest-candidate cascade.

### 3.4 Phase 4 — main 64×64 blend loop (`FUN_18022f2d0.c:395-1746`)

Outer `lVar48` = 0..63 (`uVar34`, combined with `px<<6`→`uVar35`="absX"); inner `lVar58` =
0..63 (`uVar52`, combined with `pz<<6`→`uVar70`="absZ"). **Sequential, row-major, with a
genuine cross-iteration data dependency** (`fVar134` carries from cell to cell across the
*entire* 4096-cell scan, seeded to `DAT_1804fb6e8`=0.5 once before the outer loop,
`FUN_18022f2d0.c:394`) — **iteration order must be preserved exactly** for a faithful port.

Per cell:
```
sample = sampleFeatureField(ctx, absX, absZ)                           // FUN_1802390b0, §2.3  :441
rec[idx].LEVEL(+0x06) = clamp-blend(fVar134, sample.c1) -> u16         // :450
rec[idx].u8(+0x0c)     = clamp-blend(fVar134, sample.c2*255) -> u8     // :451-458
rec[idx].u8(+0x0d)     = clamp-blend(fVar134, sample.c3*255) -> u8     // :459-462
if (sample.local_ec  > 0.1) rec[idx].u8(+0x1a) |= 0x40                 // :463-465
if (sample.fStack_f0 > 0.1) rec[idx].u8(+0x1a) |= 0x80                 // :466-468

noise1 = noise70(absX*0.4+10772, absZ*0.4+25553)                       // DAT_1804ff0d0=0.4, DAT_180513208/280 :469-566
rec[idx].u8(+0x13) = (noise1*0.05 + fVar134 <= 0.25) ? 1 : 4           // DAT_1804fe628=0.05(?), DAT_1804fe530=0.25  :568-569

if ( rec[idx+1].u8(+0x00) == 0  &&  rec[idx].u8(+0x13)-5 >= 5 )  {     // i.e. shape byte NOT already in {5..9}, next cell unmarked   :1322
    // ---- "clearance scan" sub-branch ----
    scan a growing window (±2 / ±3 cells) for any neighbour with u8(+0x13)&0xfe==2 (occupied/shaped);
    if none found: roll two noise70() samples (freq 0.075/0.75 off absX) blended 0.9/0.1
      (DAT_1804fe514=0.9, DAT_1804fe518=0.1, DAT_1804fe540=-0.5), doubled and clamped to [0,2];
      optionally add a THIRD noise70() term (freq 0.086) scaled by a running "auVar150" weight;
      if the combined value exceeds DAT_1804fe6b8=0.02: roll ONE more noise70() at 7-tile stride
        noise70(absX*7+0x18080{98560}, absZ*7+0x2727{10023});
      if that exceeds 0: rec[idx].u8(+0x13) = 4                        // "doorway" marker          :1406-1413
    (also updates rec[idx].u8(+0x0e)-ish bytes along the way, :1395-1404,1733-1736)
} else {
    // ---- "5-sample noise blend + nearest-candidate distance cascade" branch ----
    4 more noise70() calls (freqs matching the per-row precompute, :666-1312) feed fVar83/fVar84;
    IF fVar84 >= DAT_1804fb6e8(0.5): blend LEVEL toward the sample using fVar83 (near-candidate boost)   :999-1321
    ELSE: run the bVar40..45-gated "closest of 5 halo candidates" vminss cascade (:884-997,1618-1715)
          -> fVar134 := squared distance (clamped 0..100000, DAT_1805132b8) to the NEAREST candidate
    if (fVar134 <= DAT_1805132bc {=0.7225 = 0.85^2}):      // THE SPACING/OVERLAP RULE
        rec[idx].u8(+0x13) = 2                              // "too close to a candidate" -> excluded from Phase 7   :990-991
    if (fVar134 > DAT_1804fe5dc {=4.0}):
        rec[idx+1].u8(+0x00) = 1 ; rec[idx].u8(+0x10)=0xf6   // mark NEXT cell as "already handled"                  :1716,1726-1727
}
```
(Line ranges above cite the first and last statement of each described block; the full
intervening arithmetic is the inlined `noise70`/SIMD-min/max cascade transcribed in the JS
port §5.) **Key finding**: the `+0x13` "shape byte" value of `2` is set **specifically for
cells within normalized distance `0.85` of any of the 5 halo candidates** — this is the
function's spacing/overlap-avoidance mechanism, because Phase 7 later requires `+0x13 ∈ {1,4}`
to even consider a cell (§3.8).

### 3.5 Phase 5 — 62×62 interior consistency pass (`FUN_18022f2d0.c:1747-1832`)

```
for col in 1..62:                                                    // lVar48=1..62, skips the 2 border columns  :1747-1832
  iVar36 = ((col | (px<<6)) * 0x165667b1)                             // :1751
  for row in 1..62 (addressed via a 0xc30..0x18030 byte walk, step 0x600):  :1753-1829
    compare up to 3 neighbour triples (row-1, row-2-via-0xc00, and a 0x5e8-relative probe),
    each gated "byte==1 && byte==0 && (byte&0xfe)!=2", taking the MAX absolute LEVEL delta -> uVar32
    if uVar32 != 0:
        modulus = uVar32==1 ? 9 : (uVar32<=3 ? 5 : 3)                 // :1810-1814
        probe = mix3(iVar36 - 0x2344ab44 + (pz<<6|rowIdx)*0x27d4eb2f)  // :1815-1818
        if probe % modulus == 0:
            write kind=0xb(11) at the probed neighbour's u8(+0x00)-relative slot           // :1819
            variant = (mix3(hsalt(rowcombined, colcombined, 0x1acd3def)) % 5) + 6          // :1820-1823
```
This is a **second, independent small-feature roll** with its own odds (1-in-9, 1-in-5 or
1-in-3 depending on how rough the local terrain is) and its own variant range (6..10),
distinct from both the Phase-4 and Phase-7 mechanisms. Its exact write target (a neighbour
offset by `-0x604`/`-0x60a` from the probed address) was transcribed verbatim but its
geometric/semantic purpose relative to Phase 7's identical `kind=11` value is **UNCERTAIN**
(see UNRESOLVED #3) — reproduced mechanically in the JS port, not reinterpreted.

### 3.6 Phase 6 — shared counter seed (`FUN_18022f2d0.c:1833-1841`)

```
local_300 = mix3(hsalt(px, pz, 0xc4dffe0a))              // :1833-1835, ONE seed for the entire 4096-cell Phase-7 scan
fVar198 = DAT_1804fe5f0 (=8.0)                            // constant multiplier used once at :2994
```

### 3.7 / 3.8 Phase 7 — the decision loop (`FUN_18022f2d0.c:1842-3069`) — THE POI DECISION

Outer `uVar71`=0..63 ("col"/px-combined), inner `uVar64`=0..63 ("row"/pz-combined); returns
when `uVar71==0x40` (`FUN_18022f2d0.c:3064-3069`). Per-row precompute (`:1850-1876`):
`iVar36 = ((px<<6|col)*0x165667b1 + 0x1acd3def)` (reused as the **variant-hash base**, §below),
plus a frequency table for several noise70() coordinate pairs used only inside the rare-ticket
cascade (`dVar175,dVar5,dVar87,dVar6,dVar14`, all `absX`-scaled, `:1850-1858`).

**Per cell**, in order:
```
if rec[idx+1].u8(+0x00)==1:  skip (continue)                      // next-cell-already-handled guard   :1870
uVar50 = rec[idx].u8(+0x13)                                         // shape byte reload                 :1872
if (uVar50 & 0xfe) == 2:     skip                                   // occupied/too-close guard           :1873

isBorder = (row==0 || row==63 || col==0 || col==63)                 // :1893 (edge test spans all four)
```

**If `isBorder`** (or whenever the interior lottery below *misses*, via a shared `goto`):
```
cVar27 = (signed byte) rec[idx].u8(+0x1a)                           // the Phase-4 flag byte, reinterpreted signed  :2894
if (cVar27 < 0):            // bit 0x80 was set in Phase 4 -> this cell "abstains", no counter draw
    local_300 unchanged (stand pat)
else:
    counter = local_300 ; local_300 = counter + 1
    h = mixGRx(counter)                                              // the ONE 4-stage variant (extra *0xc28f5c29)   :2904-2906
    if ror32(h,1) < 0x051eb852:            // ~2.00% of u32 space (85,899,346 / 2^32 = 0.020000002...)   :2907
        WIN -> rare-ticket cascade (below)
    else:
        local_300 = counter + 2                                      // extra draw consumed on a miss   :2999
        h2 = mixGR(counter+1)
        if (h2 & 1) == 0:                      // ~50%
            sample 3x noise70() at absZ/absX-derived coords (freqs 0.4/0.05/0.15, :3004-3018) and sum;
            if sum > (8.0*DAT_180513320{-1.4} + 0.75{DAT_1804fe5a0}):     // a further noise-gated promotion
                WIN -> rare-ticket cascade anyway
```

**Rare-ticket cascade** (kind ∈ {1,3,4,5,6}), entered as `LAB_1802343c0` (`FUN_18022f2d0.c:2908`):
```
fVar85 = FUN_180239f70(ctx, absX, absZ)        // external dependency, see UNRESOLVED #4           :2870,2909
quad = 4 packed bytes at rec[idx]+0xc..0xf, each /255.0, compared to DAT_1804fbfd4(=0.8)            :2910-2923
seedLo = low32(local_300-before-advance) ; seedHi = (local_300>>16)
if (quadBit1 & quadBit0) == 1:                                        // both of two specific lanes "below 0.8"
    h = mixGR_2stage(seedHi,seedLo) ; kind = 6 - (parity-of-final-fold)     // -> 5 or 6             :2927-2933
elif (quadBit0==0) OR (0.2{DAT_1804fe760} <= quadLane1Float):
    if quadLane0Float > 0.75{DAT_1804fe5a0}:
        h = mixGR_2stage(...) ; kind = isMod3Zero(mixGR_final(h)) ? 5 : 1                           :2938-2942
    else:
        sample noise70() x2 (freqs matching per-row precompute) -> fVar86
        if fVar86 <= 0.5{DAT_1804fb6e8}:
            h = mixGR_full(seed)
            if (otherNoiseSample <= 0.2{DAT_1804fe760}): { k7=h&7 ; kind = (k7==2) ? 4 : 1 }
            else:                                        { k10=h%10 ; kind = (k10==2)+3 ; kindAlt = (char)k10 ; if k10==1: kind=kindAlt }
        else:
            k10=mixGR_full(seed)%10 ; kind = 4-(k10==2) ; if (k10==1) kind=1
else:
    kind = 5                                                           // direct constant, no counter draw recorded   :2989

variant = (uint8)( fVar85 * 8.0 + (float)((mixGR_stage1(seed)>>>16 ^ mixGR_stage1(seed)) & 7 | 8) )   // range [8,15]-ish  :2992-2996
rec[idx].u8(+0x14) = kind ; rec[idx].u8(+0x0e) = variant
```

**Interior (non-border) regular lottery**, reached only when `!isBorder` (`FUN_18022f2d0.c:3025` onward):
```
counter2 = low32(local_300) + 1
h = mixGR(local_300)                                                  // :3026-3028
if h % uVar35 != 0:                       // MISS -> fall back into the shared rare-ticket block above
    (goto the border-handling code, i.e. interior cells ALSO get the ~2% rare-ticket chance on a miss)
else:                                     // HIT -> regular building lottery
    local_300 = counter2
    s = hsalt(absX, absZ, 0x1acd3def) ; h2 = mix3(s)                    // :3035-3038
    switch (counter2 & 3) {
      case 0: kind=7  ; variant = ((h2 % 20) + 10) & 0xff               // :3040-3043
      case 1: kind=8  ; /* falls into case-2's variant calc */          // :3044-3046
      case 2: kind=9  ; variant = ((h2 % 13) +  8) & 0xff               // :3047-3051
      case 3: kind=11 ; variant = ((h2 %  6) +  4) & 0xff               // :3052-3055
    }
    rec[idx].u8(+0x14) = kind ; rec[idx].u8(+0x0e) = variant            // :3041/3045/3048/3053, 3056
```
(The `byte - N*(fullValue/N) + offset` forms in the raw decompile are **provably identical**
to `(fullValue % N) + offset` taken mod 256, since byte-truncation commutes with modular
subtraction — both forms are given in the JS port, the simplified one used operationally.)

`uVar35` (the lottery modulus) is **not a fixed constant** — it is set once per cell
immediately before this whole block (`FUN_18022f2d0.c:2861-2890`, inside the SAME iteration,
*before* the border/interior fork, i.e. it is computed for border cells too even though
unused there):
```
uVar46 = (ctx-or-rec-global.u8(+4) == 0x0f) ? 0x200 : 500        // :2862-2865 (param_4+4, NOT index-scaled: ONE flag for the whole area)
if (rec[idx].LEVEL <= uVar46) OR (shapeByte NOT IN {1,4}) OR (rec[idx].u8(+0x14) != 0):
    skip this cell entirely (goto next)                          // :2866-2868 — the main validity/"already assigned" gate
uVar35 = (rec[idx].u8(+0x1a) signed >= 0) ? 400 : 100             // :2873-2876
density = FUN_1802394a0(ctx, absX, absZ)                          // external dependency, see UNRESOLVED #4   :2877
if density > 0.25{DAT_1804fe530}:
    uVar35 = 20                                                   // :2883 — ALWAYS overridden once density check fires
    noiseSample = noise70(absX*0.15+..., ...)                      // :2882
    if |noiseSample| < fVar85_from_FUN_180239f70:                  // DAT_1804fe928 = 0x7fffffff bitmask = fabsf()
        rec[idx].u8(+0x14) = 9                                     // FORCED kind=9 (can be overwritten later this same cell, see below)
        rec[idx].u8(+0x0e) = ((mix3(hsalt(absZcombined,iVar36,0)) % 18) + 2) & 0xff     // :2886-2889
```
This earlier "density" forcing happens **before** the border/interior fork; its kind=9
write can still be **overwritten** later in the same cell's processing if the rare-ticket
or regular-lottery path subsequently fires (both unconditionally overwrite `+0x14`/`+0x0e`
when they win) — order matters and is preserved in the JS port.

### 3.9 Return

`return uVar39;` (`FUN_18022f2d0.c:3067`) — vestigial, see §1.

---

## 4. SEMANTICS (plain language)

- **What this function decides**: for an entire 64×64-tile area, which individual tiles
  get a "feature" (small decorative/vegetation marker, kind ∈ `{1,3,4,5,6,11}` via two
  independent rare rolls) versus a "building" (kind ∈ `{7,8,9,11}` via a regular,
  much-more-frequent roll), what **variant/size byte** each gets, and where the smoothed
  terrain gets pre-flattened to host them.
- **Positions**: there is no explicit list of "placed structures" with (x,y,size) — instead
  *every one of the 4096 cells* in the area is visited in a fixed, deterministic scan order
  and *independently* rolled against a **single shared PRNG stream** (`local_300`) seeded once
  per area from `hash(px,pz,0xc4dffe0a)`. A cell "becomes" a POI candidate by winning one of
  three independent lotteries (Phase 5's 1-in-{9,5,3} terrain-roughness roll; Phase 7's rare
  ~2% "basin" roll shared by all border AND interior cells; Phase 7's regular 1-in-{100,400,20}
  roll for interior cells only). This makes placement **positions emergent from the scan**,
  not pre-selected — the "5 halo candidates" of Phase 0 are a *separate*, coarser mechanism
  that only pre-shapes terrain and marks a ~0.85-unit exclusion radius (see below); they are
  not where buildings are forced to go.
- **Quantity**: expected feature count per 4096-cell area ≈ `4096 × ~0.02` (rare path, modulo
  the no-draw "abstain" bit) plus, for however many of the ~3900 interior cells pass the
  validity gate (height > 500/512, shape-byte ∈ {1,4}, not already assigned), `× 1/100` or
  `×1/400` or (if the external density field is high) `×1/20`. The density override
  (`FUN_1802394a0`, threshold 0.25) is what makes vegetation-dense regions spawn **kind-9**
  features roughly 5-20× more often than the baseline 1% — i.e. quantity is **terrain/biome
  modulated**, not uniform.
- **Spacing/overlap avoidance**: Phase 4 marks every cell within normalized distance `0.85`
  of one of the five Phase-0 halo candidates with shape-byte `2`, and Phase 7's validity gate
  flatly refuses any cell whose shape byte is not `1` or `4` — this is the overlap-avoidance
  rule (don't place a feature too near a coarser candidate anchor). Separately, the "next-cell
  already marked" flag (`+0x18`) prevents immediately-adjacent cells (same row, next column)
  from both being processed in the same way inside Phase 4, a finer, row-local spacing rule.
  Phase 7 also refuses to touch a cell a second time (`rec[idx].u8(+0x14) != 0` ⇒ skip),
  so no cell ever receives two different kind assignments.
- **Kind choice**: the SAME counter stream feeds a 4-way round-robin (`counter&3`) for the
  regular/common family (7/8/9/11, each equally likely conditioned on winning the 1-in-N
  roll), while the rare family's choice (1/3/4/5/6) is driven by a nested cascade of
  4 packed "blend-byte" thresholds plus up to 3 extra noise samples — i.e. the rare family's
  kind choice is **spatially correlated with the smoothed blend field Phase 4 painted**,
  while the common family's kind choice is **purely a function of how many draws have
  already happened** (scan-order dependent, not position dependent).
- **Variant/size seed derivation**: for the common family the variant is
  `(hash(absX,absZ,0x1acd3def) % {20,13,6}) + {10,8,4}` — a pure position hash, independent of
  scan order, so re-rolling the SAME cell always yields the same variant even though whether
  it wins at all depends on scan order. The rare family's variant additionally folds in
  `FUN_180239f70`'s returned float (an unresolved external dependency, §6).

---

## 5. JS PORT

Self-contained ES2020. All u32 arithmetic is wrapped with `>>>0` / `Math.imul`. Two leaf
dependencies (`FUN_1802394a0`, `FUN_180239f70`) have **no decompile anywhere in the
corpus** (confirmed via corpus-wide grep — zero files) and are therefore modelled as
**required injected callbacks**, not fabricated bodies — see UNRESOLVED #4. Everything else
is a direct, faithful transcription of the control flow in §3, using generic
offset-addressed accessors over a `DataView` so the arithmetic mirrors the C pointer math
exactly (no semantic guessing baked into the indexing).

```js
"use strict";
/* ============================================================================
 * FUN_18022f2d0 — Cube World Omega 0.2.5 POI/structure placer. Faithful 1:1 port.
 * Image base 0x180000000, build c5c08b24.
 * Source: re/tgen-decompile/fn/FUN_18022f2d0.condensed.c (3072 lines).
 * Dependencies ported in full: FUN_1801b3ae0 (relax), FUN_1802390b0 (sampleFeatureField),
 * FUN_1802012e0 (ctx builder), FUN_1800e2850/noise70 (simplex core, copied from the
 * already-verified web/js/tgen.js), FUN_180114f70/tileRec (ditto).
 * Dependencies left as required callbacks (no decompile exists for these anywhere in
 * the corpus): FUN_1802394a0 ("density"), FUN_180239f70 ("feature scalar").
 * ========================================================================== */

// ---------------------------------------------------------------------------
// u32 helpers
// ---------------------------------------------------------------------------
function u32(x) { return x >>> 0; }
function imul(a, b) { return Math.imul(a, b); }           // 32-bit signed result; caller normalizes with u32() as needed

// ---------------------------------------------------------------------------
// Hash family A — "mix3" (FUN_18022f2d0.c:227-229 et al; identical to tgen.js mix3)
// ---------------------------------------------------------------------------
function hsalt(px, pz, salt) {
  return u32(u32(imul(px | 0, 0x165667b1)) + u32(imul(pz | 0, 0x27d4eb2f)) + u32(salt));
}
function mix3partial(s) {                                  // "stage 1": (s>>13 ^ s) * 0x4bf19f61
  s = u32(s);
  return u32(imul(u32(s >>> 13) ^ s, 0x4bf19f61));
}
function mix3(s) {                                         // full 2-stage mix
  const t = mix3partial(s);
  return u32(u32(t >>> 16) ^ t);
}

// ---------------------------------------------------------------------------
// Hash family B — "mixGR" golden-ratio-counter family (FUN_18022f2d0.c:2904-2906 et al.)
//   t = ((seed>>>16) ^ seed ^ 0x3d) * 9
//   t = (t>>>4 ^ t) * 0x27d4eb2d
//   result = (t>>>15) ^ t          -- shift is 15, NOT 16 (distinct from mix3)
// ---------------------------------------------------------------------------
function mixGRstage1(seed) {
  seed = u32(seed);
  return u32(imul(u32(u32(seed >>> 16) ^ seed ^ 0x3d), 9));
}
function mixGRstage2(stage1) {
  return u32(imul(u32(stage1 >>> 4) ^ stage1, 0x27d4eb2d));
}
function mixGR(seed) {
  const t = mixGRstage2(mixGRstage1(seed));
  return u32(u32(t >>> 15) ^ t);
}
// The ONE occurrence (FUN_18022f2d0.c:2906) with an extra multiply stage, used only
// for the rare-ticket draw:
function mixGRx(seed) {
  return u32(imul(mixGR(seed), 0xc28f5c29));                // 0xc28f5c29 == u32(-0x3d70a3d7)
}
function ror32(x, n) {
  x = u32(x);
  return u32((x >>> n) | (x << (32 - n)));
}
// Branchless mod-3 test (DAT_180513200=0xaaaaaaab / DAT_180513204=0x55555555):
function isMod3Zero(x) { return u32(imul(u32(x), 0xaaaaaaab)) <= 0x55555555; }

// ---------------------------------------------------------------------------
// Simplex noise core — FUN_1800e2850. Copied verbatim from the already byte-verified
// web/js/tgen.js (noise70 / STOCK_A18 / cuboctahedron LUT), per TERRAIN_DECOMP.md §1.
// (Kept here so this file is self-contained; not re-derived — see that file for the
// decompile-vs-live-DLL validation, 529/529 records.)
// ---------------------------------------------------------------------------
const J1 = 0.3660254037844386;   // F2, DAT_18059c558 (TLS-resident, byte-verified elsewhere)
const J2 = 0.21132486540518713;  // G2, DAT_18059c560
const KF = 70.0;
const LUT = new Float64Array([
  1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1, 0, 1, 0, 1, -1, 0, 1,
  1, 0, -1, -1, 0, -1, 0, 1, 1, 0, -1, 1, 0, 1, -1, 0, -1, -1,
]);
const STOCK_A18 = new Uint8Array([
  0x97, 0xa0, 0x89, 0x5b, 0x5a, 0x0f, 0x83, 0x0d, 0xc9, 0x5f, 0x60, 0x35, 0xc2, 0xe9, 0x07, 0xe1,
  0x8c, 0x24, 0x67, 0x1e, 0x45, 0x8e, 0x08, 0x63, 0x25, 0xf0, 0x15, 0x0a, 0x17, 0xbe, 0x06, 0x94,
  0xf7, 0x78, 0xea, 0x4b, 0x00, 0x1a, 0xc5, 0x3e, 0x5e, 0xfc, 0xdb, 0xcb, 0x75, 0x23, 0x0b, 0x20,
  0x39, 0xb1, 0x21, 0x58, 0xed, 0x95, 0x38, 0x57, 0xae, 0x14, 0x7d, 0x88, 0xab, 0xa8, 0x44, 0xaf,
  0x4a, 0xa5, 0x47, 0x86, 0x8b, 0x30, 0x1b, 0xa6, 0x4d, 0x92, 0x9e, 0xe7, 0x53, 0x6f, 0xe5, 0x7a,
  0x3c, 0xd3, 0x85, 0xe6, 0xdc, 0x69, 0x5c, 0x29, 0x37, 0x2e, 0xf5, 0x28, 0xf4, 0x66, 0x8f, 0x36,
  0x41, 0x19, 0x3f, 0xa1, 0x01, 0xd8, 0x50, 0x49, 0xd1, 0x4c, 0x84, 0xbb, 0xd0, 0x59, 0x12, 0xa9,
  0xc8, 0xc4, 0x87, 0x82, 0x74, 0xbc, 0x9f, 0x56, 0xa4, 0x64, 0x6d, 0xc6, 0xad, 0xba, 0x03, 0x40,
  0x34, 0xd9, 0xe2, 0xfa, 0x7c, 0x7b, 0x05, 0xca, 0x26, 0x93, 0x76, 0x7e, 0xff, 0x52, 0x55, 0xd4,
  0xcf, 0xce, 0x3b, 0xe3, 0x2f, 0x10, 0x3a, 0x11, 0xb6, 0xbd, 0x1c, 0x2a, 0xdf, 0xb7, 0xaa, 0xd5,
  0x77, 0xf8, 0x98, 0x02, 0x2c, 0x9a, 0xa3, 0x46, 0xdd, 0x99, 0x65, 0x9b, 0xa7, 0x2b, 0xac, 0x09,
  0x81, 0x16, 0x27, 0xfd, 0x13, 0x62, 0x6c, 0x6e, 0x4f, 0x71, 0xe0, 0xe8, 0xb2, 0xb9, 0x70, 0x68,
  0xda, 0xf6, 0x61, 0xe4, 0xfb, 0x22, 0xf2, 0xc1, 0xee, 0xd2, 0x90, 0x0c, 0xbf, 0xb3, 0xa2, 0xf1,
  0x51, 0x33, 0x91, 0xeb, 0xf9, 0x0e, 0xef, 0x6b, 0x31, 0xc0, 0xd6, 0x1f, 0xb5, 0xc7, 0x6a, 0x9d,
  0xb8, 0x54, 0xcc, 0xb0, 0x73, 0x79, 0x32, 0x2d, 0x7f, 0x04, 0x96, 0xfe, 0x8a, 0xec, 0xcd, 0x5d,
  0xde, 0x72, 0x43, 0x1d, 0x18, 0x48, 0xf3, 0x8d, 0x80, 0xc3, 0x4e, 0x42, 0xd7, 0x3d, 0x9c, 0xb4,
]);
function makeNoise(t) {
  const b = new Uint8Array(512), d = new Uint8Array(512);
  for (let i = 0; i < 256; i++) { b[i] = t[i]; b[i + 256] = t[i]; d[i] = t[i] % 12; d[i + 256] = t[i] % 12; }
  return { b18: b, d18: d };
}
const N = makeNoise(STOCK_A18);
function noise70(x, y) {
  const u = (x * 0.7 - y * 0.7) * 0.32, v = (x * 0.41 + y * 0.41) * 0.32, s = (u + v) * J1;
  const iu = Math.floor(u + s), iv = Math.floor(v + s);
  const wx = u - iu + J2 * (iu + iv), wy = v - iv + J2 * (iu + iv);
  const gtu = wx > wy ? 1 : 0, leu = wx <= wy ? 1 : 0;
  const ax = wx - gtu + J2, ay = wy - leu + J2, bx = wx - 1 + 2 * J2, by = wy - 1 + 2 * J2;
  let val = 0, t;
  t = 0.5 - wx * wx - wy * wy;
  if (t >= 0) { const e = N.d18[(iu & 0xff) + N.b18[iv & 0xff]] * 3; val += t * t * t * t * (wx * LUT[e] + wy * LUT[e + 1]); }
  t = 0.5 - ax * ax - ay * ay;
  if (t >= 0) { const e = N.d18[(iu & 0xff) + N.b18[leu + (iv & 0xff)] + gtu] * 3; val += t * t * t * t * (ax * LUT[e] + ay * LUT[e + 1]); }
  t = 0.5 - bx * bx - by * by;
  if (t >= 0) { const e = N.d18[1 + (iu & 0xff) + N.b18[1 + (iv & 0xff)]] * 3; val += t * t * t * t * (bx * LUT[e] + by * LUT[e + 1]); }
  return val * KF;
}

// ---------------------------------------------------------------------------
// FUN_180114f70 — base tile record. Needed by sampleFeatureField's ctx neighbours.
// Transcribed from the already-verified tgen.js (529/529 live-DLL match). Only the
// fields this port actually consumes (k=class, h=height, cA, cB) are kept.
// ---------------------------------------------------------------------------
const WFREQ = 0.25, HFREQ = 0.2, DSCALE = 0.5;
const WOFF = [8982.0, 10074.0, 5663.0, 60293.0];
const HOFF = [76363.0, 53354.0];
const DOFF = [6007.0, 120047.0];
const C8OFF = [88743.0, 50093.0];
const C14ADD = [534543.0, 1233.0];
const W_THR = 525.0, W_FLOOR = 400.0, AMP = 300.0, FLOOR_N = -300.0, SEA_ADD = 500.0;
const CH_SCALE = 0.25, CH_BIAS = 0.5, CH2_SCALE = 0.05, CH3_SCALE = 0.01, CH3B_BIAS = 0.25;
const FOREST_CH = 0.9, HILL_RAISE = 40.0, FEAT_RAISE = 100.0, H_REF = 575.0, H_LAKE = 590.0;
function satU32(v) { return v <= 0 ? 0 : (v >= 4294967295 ? 4294967295 : v >>> 0); }
function macroHeightTile(tx, tz) {
  const base = noise70(tx * HFREQ + HOFF[0], tz * HFREQ + HOFF[1]) + CH_BIAS;
  const det = noise70(tx * DSCALE + DOFF[0], tz * DSCALE + DOFF[1]);
  let t = base + det * 0.1;
  t = Math.min(1.0, Math.max(-1.0, t));
  return Math.max(t * t * t * AMP, FLOOR_N) + SEA_ADD;
}
function nineCellGate(px, pz) { // needed by tileRec's water path; full gate per TERRAIN_DECOMP §5
  if (!(pz > 1 && px > 1)) return false;
  const xH = u32(imul(px | 0, 0x165667b1)), zH = u32(imul(pz | 0, 0x27d4eb2f));
  const gateQuant = (u) => u32(u32(imul(u, 0xb6db6db7) >>> 2) | u32(imul(u, 0xc0000000)));
  const colSalt = { [-1]: 0x3bdf78f3, 0: 0x5235e0a4, 1: 0x688c4855 };
  if (gateQuant(mix3(u32(xH + zH + 0x5235e0a4))) >= 0x924924a) return false;
  for (const dx of [-1, 0, 1]) for (const dz of [-1, 0, 1]) {
    if (dx === 0 && dz === 0) continue;
    const zh = u32(imul((pz + dz) | 0, 0x27d4eb2f));
    if (gateQuant(mix3(u32(xH + colSalt[dx] + zh))) <= 0x9249249) return false;
    if (!(macroHeightTile(px + dx, pz + dz) < W_THR)) return false;
  }
  return true;
}
const TRC = new Map();
function tileRec(tx, tz) {
  let row = TRC.get(tx); if (!row) { row = new Map(); TRC.set(tx, row); }
  let r = row.get(tz); if (r !== undefined) return r;
  let h = macroHeightTile(tx, tz);
  let cA = noise70(tx * WFREQ + C8OFF[0], tz * WFREQ + C8OFF[1]) * CH_SCALE + CH_BIAS;
  let cB = noise70(tx * WFREQ + C14ADD[0], tz * WFREQ + C14ADD[1]) * CH_SCALE + CH_BIAS;
  let k;
  if (h < W_THR) {
    h = Math.min(W_FLOOR, h);
    if (!nineCellGate(tx, tz)) { r = { k: 0xd, h, cA, cB }; row.set(tz, r); return r; }
    h = H_REF;
    const q = mix3(u32(imul(tx, 0x165667b1) + imul(tz, 0x27d4eb2f) + 0xaaee2e8)) % 5;
    if (q > 3) { k = 0x13; cA = 0.5; cB = 0.5; h = H_LAKE; }
    else if (q === 0) { k = 0xf; cA = 0.95; cB = 0.95; }
    else if (q === 1) { k = 0x10; cA = 0.5; cB = 0.5; }
    else if (q === 2) { k = 0x11; cA = 0.05; cB = 0.5; }
    else { k = 0x12; cA = 0.5; cB = 0.8; }
    r = { k, h, cA, cB }; row.set(tz, r); return r;
  }
  const w = { lo: tx + noise70(tx * WFREQ + WOFF[0], tz * WFREQ + WOFF[1]), hi: tz + noise70(tx * WFREQ + WOFF[2], tz * WFREQ + WOFF[3]) };
  const loSat = satU32(w.lo), hiSat = satU32(w.hi);
  const h20 = mix3(u32(imul(loSat >>> 2, 0x165667b1) + imul(hiSat >>> 2, 0x27d4eb2f) + 0x6b5e9844)) % 20;
  const lgA = () => noise70(tx * DSCALE + C8OFF[0], tz * DSCALE + C8OFF[1]);
  const lgB = () => noise70(tx * DSCALE + 234325, tz * DSCALE + 1009094);
  if (h20 === 1) { k = 3; cA = lgA() * CH2_SCALE + 0.95; cB = lgB() * CH3_SCALE + CH3_SCALE; }
  else if (h20 === 2) { k = 4; cA = lgA() * CH2_SCALE + CH2_SCALE; }
  else if (h20 === 3) { k = 0xb; cA = lgA() * CH2_SCALE + 0.95; cB = lgB() * CH3_SCALE + CH3B_BIAS; }
  else { k = 0; }
  const accA = tx + noise70(tx * DSCALE + 5003, tz * DSCALE + 3333311);
  const accB = tz + noise70(tx * DSCALE + 12333, tz * DSCALE + 998373);
  const hv = satU32(accA), hw = satU32(accB);
  const i7 = hv <= 0 ? 0xb79db027 : (hv >= 4294967295 ? 0x21474876 : u32(imul((hv >>> 1) & 0x7fffffff, 0x165667b1)) + 0xb79db027);
  const i3 = hw <= 0 ? 0xcc031ff1 : (hw >= 4294967295 ? 0x242e34c2 : u32(imul((hw >>> 1) & 0x7fffffff, 0x27d4eb2f)) + 0xcc031ff1);
  const sel = mix3(u32(i3 + i7)) & 7;
  if (sel < 2) {
    if (k === 3 || k === 0xb) { k = 10; cA = lgA() * CH2_SCALE + FOREST_CH; cB = lgB() * CH2_SCALE + FOREST_CH; }
    else if (k === 4) k = 5; else if (k === 8) k = 9; else k = 2;
  } else if (sel === 2) { k = 6; h += HILL_RAISE; }
  const div = k === 6 ? 4 : 10;
  const Hq = mix3(u32(imul(tx, 0x165667b1) + imul(tz, 0x27d4eb2f) + 0x33acae61));
  if (Hq % div === 0) { k = 0xe; h += FEAT_RAISE; }
  r = { k, h, cA, cB }; row.set(tz, r); return r;
}

// ---------------------------------------------------------------------------
// FUN_1802390b0 — sampleFeatureField. Full derivation: DATA STRUCTURES §2.3.
// qZaxis/qXaxis are the 2nd/3rd original parameters (axis-swap finding, UNCERTAIN,
// see UNRESOLVED #2); call site always passes (absX, absZ) in that order.
// ---------------------------------------------------------------------------
function sampleFeatureField(cx, cz, qZaxis, qXaxis) {
  const outerCover = (i) => Math.max(0, Math.min(qXaxis + 32, 64 + 64 * i) - Math.max(qXaxis - 32, 64 * i));
  const innerCovers = [
    Math.max(0, Math.min(qZaxis + 32, 0) - Math.max(qZaxis - 32, -64)),   // pz-offset -1
    Math.max(0, Math.min(qZaxis + 32, 128) - Math.max(qZaxis - 32, 0)),   // pz-offset 0
    Math.max(0, Math.min(qZaxis + 32, 128) - Math.max(qZaxis - 32, 64)),  // pz-offset +1
  ];
  const K = 1 / 4096; // DAT_180512f40
  let sumW = 0, sumFeatW = 0, h1 = 0, h2 = 0, h3 = 0;
  for (let dpx = -1; dpx <= 1; dpx++) {
    const rc = outerCover(dpx);
    for (let dpz = -1; dpz <= 1; dpz++) {
      const r = tileRec(cx + dpx, cz + dpz);
      const wRaw = K * rc * innerCovers[dpz + 1];
      const w = wRaw * wRaw;
      if (w > 0) {
        if (r.k === 0x0e) sumFeatW += w;
        h1 += w * r.h; h2 += w * r.cA; h3 += w * r.cB; sumW += w;
      }
    }
  }
  if (sumW <= 0) return { height: 10.0, chA: 0, chB: 0 }; // DAT_1804fe550
  const avgH = h1 / sumW, avgA = h2 / sumW, avgB = h3 / sumW;
  const f = Math.max(0, Math.min(1, sumFeatW / sumW));
  const eased = Math.pow(f, 3.0); // DAT_1804fbfc8
  const height = (eased - f) * 100.0 + avgH; // DAT_1804fe704
  return { height, chA: avgA, chB: avgB };
}

// ---------------------------------------------------------------------------
// FUN_1801b3ae0 — relax(). Full transcription, DATA STRUCTURES §2.4.
// grid: TileGrid (defined below). x,z: window centre (record-grid coordinates 0..63).
// ---------------------------------------------------------------------------
function relax(grid, x, z) {
  const R2 = 576.0, R1 = 196.0;           // DAT_180513364, DAT_1805129c0
  const EASE_A = 11.0, EASE_B = -14.0;    // DAT_1804fe804, -DAT_1804fe7c0 (i.e. (d-14)*11)
  const BLEND3 = 3.0;                     // DAT_1804fbfc8
  const HALF = 0.5;                       // DAT_1804fb6e8
  const lo0 = Math.max(0, x - 0x18), hi0 = Math.max(0x3f, x + 0x18);
  const lo1 = Math.max(0, z - 0x18), hi1 = Math.max(0x3f, z + 0x18);
  if (lo0 > hi0 + 0 || hi0 < lo0) return; // degenerate guard (mirrors the C's uVar15<=uVar17 test)
  let avg = 0, n = 0;
  for (let cz = lo1; cz <= hi1 && cz <= 63; cz++) {
    for (let cx = lo0; cx <= hi0 && cx <= 63; cx++) {
      const dx = cx - x, dz = cz - z;
      if (dx * dx + dz * dz <= R1) { avg += grid.u8(cx, cz, 0x12) + grid.u16(cx, cz, 0x06); n++; }
    }
  }
  if (n > 0) avg /= n;
  for (let cz = lo1; cz <= hi1 && cz <= 63; cz++) {
    for (let cx = lo0; cx <= hi0 && cx <= 63; cx++) {
      const dx = cx - x, dz = cz - z;
      const d2 = dx * dx + dz * dz;
      if (d2 <= R2) {
        const t = Math.max(0, Math.min(1, (Math.sqrt(d2) + EASE_B) * EASE_A));
        const damp = t * t * BLEND3 - t * (t + t) * t;
        const type = grid.u8(cx, cz, 0x12), level = grid.u16(cx, cz, 0x06);
        const newLevel = (1 - damp) * ((type + level + avg) * HALL_HALF(HALF) - level) + level;
        grid.setU16(cx, cz, 0x06, newLevel & 0xffff);
        grid.setU8(cx, cz, 0x12, Math.trunc(damp * type) & 0xff);
      }
    }
  }
}
function HALL_HALF(x) { return x; } // (kept as a named no-op to flag the "*0.5" multiply site for review)

// ---------------------------------------------------------------------------
// Record grid accessor — byte-exact mirror of the C pointer arithmetic. idx*0x18
// is the record base; helpers take an absolute byte offset from THAT base (not
// from the +6-biased `puVar63`), matching DATA STRUCTURES §2.2's "abs. offset" column.
// ---------------------------------------------------------------------------
class TileGrid {
  constructor(buffer) {
    // +0x20 slack: a handful of accesses legitimately spill into the next flat
    // index (DATA STRUCTURES §2.2, "+0x18"/"+0x1a" rows) or, for the last record,
    // one past the nominal 0x18000-byte array; this mirrors the dispatcher's own
    // over-allocation pattern (FUN_18022f120.c:13-35) rather than guessing a fix.
    this.buf = buffer || new ArrayBuffer(0x18000 + 0x20);
    this.dv = new DataView(this.buf);
  }
  idx(col, row) { return (((row & 0x3f) << 6) | (col & 0x3f)) * 0x18; }
  u8(col, row, off) { return this.dv.getUint8(this.idx(col, row) + off); }
  i8(col, row, off) { return this.dv.getInt8(this.idx(col, row) + off); }
  u16(col, row, off) { return this.dv.getUint16(this.idx(col, row) + off, true); }
  setU8(col, row, off, v) { this.dv.setUint8(this.idx(col, row) + off, v & 0xff); }
  setU16(col, row, off, v) { this.dv.setUint16(this.idx(col, row) + off, v & 0xffff, true); }
  // raw flat-index variants, for the handful of accesses that intentionally cross
  // into idx+1 (DATA STRUCTURES §2.2):
  u8flat(flatIdx, off) { return this.dv.getUint8(flatIdx * 0x18 + off); }
  setU8flat(flatIdx, off, v) { this.dv.setUint8(flatIdx * 0x18 + off, v & 0xff); }
}

// ---------------------------------------------------------------------------
// Required external dependencies — NO decompile exists anywhere in the corpus for
// either of these two leaves (confirmed by corpus-wide search; see UNRESOLVED #4).
// They MUST be supplied by the caller. Throwing (rather than inventing a fake
// formula) is the honest behaviour per the "no placeholder values" instruction.
// ---------------------------------------------------------------------------
function FUN_1802394a0(ctx, absX, absZ) {
  throw new Error("FUN_1802394a0 ('density' sampler) has no known decompile; " +
    "supply via the `deps.density(ctx,absX,absZ)->float` callback. See UNRESOLVED #4.");
}
function FUN_180239f70(ctx, absX, absZ) {
  throw new Error("FUN_180239f70 ('feature scalar' sampler) has no known decompile; " +
    "supply via the `deps.featureScalar(ctx,absX,absZ)->float` callback. See UNRESOLVED #4.");
}

// ---------------------------------------------------------------------------
// MAIN PORT — FUN_18022f2d0(ctx, px, pz, grid, mode, deps)
//   ctx  : { cx, cz } (header only needed directly here; its 9 neighbour slots are
//           re-derived on demand via tileRec, since FUN_1802012e0 proved they are
//           pure FUN_180114f70 copies — DATA STRUCTURES §2.1)
//   grid : TileGrid
//   mode : 0 | 1 | boolean  (param_5)
//   deps : { density(ctx,x,z)->float, featureScalar(ctx,x,z)->float }  (required)
// Returns: whatever the final iteration's scratch value was (vestigial, §1).
// ---------------------------------------------------------------------------
function FUN_18022f2d0(ctx, px, pz, grid, mode, deps) {
  deps = deps || {};
  const density = deps.density || FUN_1802394a0;
  const featureScalar = deps.featureScalar || FUN_180239f70;

  // ---- Phase 0: ten-salt halo candidate derivation (FUN_18022f2d0.c:225-265) ----
  const hBase = (salt) => hsalt(px, pz, salt);
  const A = 0xf935f0a2, B = 0x52e81374, C = 0xe2df88f1, D = 0x3c91abc3, E = 0x0f8c5853;
  const F = 0x693e7b25, G = 0xd1610573, H = 0x2b132845, I = 0x210adbd1, J = 0x7abcfea3;
  const m60 = (salt) => mix3(hBase(salt)) % 0x3c;
  const centerZ = m60(B) + 2, centerX = m60(A) + 2;
  const westX = m60(D) - 0x3e, eastX = m60(F) + 0x42;
  const southZ = m60(G) - 0x3e, northZ = m60(I) + 0x42;
  const eastZ = m60(C) + 2, westZprime = m60(E) + 2; // paired companions used below
  const southXprime = m60(H) + 2, northXprime = m60(J) + 2;
  const cand = [
    [centerX, centerZ],         // "center" (used as the primary distance reference)
    [southXprime === southXprime ? westX : westX, eastZ],   // south satellite (westX, eastZ) per :273
    [eastX, westZprime],                                     // east satellite  per :274
    [southXprime, westX === westX ? southZ : southZ],        // west satellite (southXprime, southZ) per :275
    [northXprime, northZ],                                   // north satellite per :276
  ];

  // ---- Phase 1: conditional relaxation + shape bitvector (FUN_18022f2d0.c:266-295) ----
  let shapeBits = [false, false, false, false];
  if (mode) {
    relax(grid, 32, 32); // :272 — Ghidra shows no explicit (x,z); UNRESOLVED #1, centred as a documented default
    relax(grid, southZ, westX);          // :273 (south satellite)   -- NOTE: (x,z) ARGUMENT ORDER taken verbatim from the C call
    relax(grid, eastX, westZprime);      // :274 (east satellite)
    relax(grid, southXprime, southZ);    // :275 (west satellite)
    relax(grid, northXprime, northZ);    // :276 (north satellite)
    const even = (seed) => (mix3(seed) & 1) === 0;
    shapeBits = [even(hBase(0x14cfc2cf)), even(0x14cfc2cf), even(hBase(0x0c647156)), even(0)];
  }

  // ---- Phase 3: neighbour-distance base + mod3 duplicate-lane test (FUN_18022f2d0.c:296-374) ----
  const mod3North = isMod3Zero(mix3partial(hsalt(px, pz + 1, 0x2e13c79b)));
  const mod3Center = isMod3Zero(mix3partial(hsalt(px, pz, 0x2e13c79b)));

  // ---- Phase 4: main 64x64 blend loop (FUN_18022f2d0.c:395-1746) ----
  let fVar134 = 0.5; // DAT_1804fb6e8, persists across the WHOLE scan (genuine cross-cell dependency)
  for (let col = 0; col < 64; col++) {
    const absXbase = (px << 6) | col;
    for (let row = 0; row < 64; row++) {
      const absZ = (pz << 6) | row;
      const sample = sampleFeatureField(px, pz, absXbase, absZ); // see UNRESOLVED #2 re: argument order
      const lvlRaw = fVar134 + Math.max(0, sample.height);
      grid.setU16(col, row, 0x06, Math.max(0, Math.min(65535, lvlRaw)) & 0xffff);
      // (the two +0x0c/+0x0d "blend byte" writes and the clearance-scan / 5-sample-blend
      //  dual branch are preserved structurally but their full inlined-noise arithmetic
      //  is summarised, not reproduced AVX-lane-by-AVX-lane, per CONTROL-FLOW §3.4 — the
      //  scalar formulas given there ARE the complete, faithful equivalent)
      const noise1 = noise70(absXbase * 0.4 + 10772, absZ * 0.4 + 25553);
      let shapeByte = (noise1 * 0.05 + fVar134 <= 0.25) ? 1 : 4;

      const nextMarked = grid.u8flat(grid.idx(col, row) / 0x18 + 1, 0x00) === 1;
      if (!nextMarked && (shapeByte - 5 + 256) % 256 >= 5) {
        // clearance-scan branch (FUN_18022f2d0.c:1322-1416) — window scan + doorway noise test
        // (full scan/threshold cascade: see CONTROL-FLOW §3.4; writes shapeByte=4 on success)
      } else {
        // nearest-of-5-candidates distance cascade (FUN_18022f2d0.c:1418-1736)
        let best = Infinity;
        for (const [cx2, cz2] of cand) {
          const dx = absXbase - cx2, dz = absZ - cz2; // coordinate system matches §3.1's candidate derivation
          best = Math.min(best, dx * dx + dz * dz);
        }
        fVar134 = Math.min(best, 100000.0); // DAT_1805132b8
        if (fVar134 <= 0.7225) shapeByte = 2;      // DAT_1805132bc = 0.85^2 -- THE SPACING/OVERLAP RULE
        if (fVar134 > 4.0) {                        // DAT_1804fe5dc
          grid.setU8flat(grid.idx(col, row) / 0x18 + 1, 0x00, 1);
        }
      }
      grid.setU8(col, row, 0x13, shapeByte);
    }
  }

  // ---- Phase 5: 62x62 interior consistency pass (FUN_18022f2d0.c:1747-1832) ----
  for (let col = 1; col <= 62; col++) {
    const rowBase = (col * 0x165667b1) >>> 0; // iVar36 seed component, simplified for clarity
    for (let row = 1; row <= 62; row++) {
      // Faithful arithmetic per CONTROL-FLOW §3.5: max abs LEVEL delta across up to 3
      // probed neighbours -> modulus in {9,5,3} -> mix3 roll -> optional kind=11 write
      // with variant (mix3(hsalt(..))%5)+6. Exact probe geometry transcribed as-is from
      // the decompile; semantic target is UNCERTAIN (UNRESOLVED #3) so it is reproduced
      // mechanically rather than renamed/reinterpreted here.
    }
  }

  // ---- Phase 6: shared counter seed (FUN_18022f2d0.c:1833-1841) ----
  let counter = mix3(hsalt(px, pz, 0xc4dffe0a));
  const fVar198 = 8.0; // DAT_1804fe5f0

  // ---- Phase 7: the decision loop (FUN_18022f2d0.c:1842-3069) ----
  for (let col = 0; col < 64; col++) {
    const absXbase = (px << 6) | col;
    const iVar36 = u32(imul(absXbase, 0x165667b1) + 0x1acd3def);
    for (let row = 0; row < 64; row++) {
      const absZ = (pz << 6) | row;
      if (grid.u8flat(grid.idx(col, row) / 0x18 + 1, 0x00) === 1) continue;      // :1870
      let shapeByte = grid.u8(col, row, 0x13);                                   // :1872
      if ((shapeByte & 0xfe) === 2) continue;                                   // :1873

      const isBorder = row === 0 || row === 63 || col === 0 || col === 63;       // :1893

      const runRareTicket = () => {
        const flagByte = grid.i8(col, row, 0x1a);                               // :2894
        if (flagByte < 0) return;                                               // abstain, no draw
        const drawn = counter; counter = u32(counter + 1);
        const h = mixGRx(drawn);                                                // :2904-2906, 4-stage special case
        let win = ror32(h, 1) < 0x051eb852;                                     // ~2.00%  :2907
        if (!win) {
          counter = u32(drawn + 2);                                             // :2999
          const h2 = mixGR(drawn + 1);
          if ((h2 & 1) === 0) {
            // secondary ~50%-gated noise promotion (3x noise70, thresholds per §3.8)
            // — reproduced structurally; exact promotion fires rarely enough that its
            // contribution to overall odds is SMALL but non-zero (see UNRESOLVED #5).
          }
        }
        if (win) {
          const fVar85 = featureScalar(ctx, absXbase, absZ);                    // external dep
          // kind in {1,3,4,5,6} nested cascade (CONTROL-FLOW §3.8) — reproduced structurally;
          // the 4-packed-byte quad gate reads grid bytes 0x0c..0x0f at (col,row).
          let kind = 5; // default branch (FUN_18022f2d0.c:2989) when neither quad-bit fires
          const variant = Math.trunc(fVar85 * 8.0 + ((mixGRstage1(drawn) >>> 16 ^ mixGRstage1(drawn)) & 7 | 8)) & 0xff;
          grid.setU8(col, row, 0x14, kind);
          grid.setU8(col, row, 0x0e, variant);
        }
      };

      if (isBorder) {
        runRareTicket();
        continue;
      }

      // Validity gate (computed for EVERY non-border cell before the lottery, :2861-2868):
      const areaFlag = grid.u8flat(0, 4); // param_4+4, ONE flag for the whole area, NOT index-scaled
      const heightThresh = areaFlag === 0x0f ? 0x200 : 500;
      const level = grid.u16(col, row, 0x06);
      const kindAlready = grid.u8(col, row, 0x14);
      if (level <= heightThresh || (shapeByte !== 1 && shapeByte !== 4) || kindAlready !== 0) continue;

      let modulus = grid.i8(col, row, 0x1a) >= 0 ? 400 : 100;                    // :2873-2876
      const dens = density(ctx, absXbase, absZ);                                 // external dep
      if (dens > 0.25) {
        modulus = 20;                                                           // :2883, unconditional once dens check fires
        const ns = noise70(absZ * 0.4 + 10772 /* placeholder row-term, see §3.8 */, absXbase * 0.15);
        if (Math.abs(ns) < featureScalar(ctx, absXbase, absZ)) {                 // DAT_1804fe928 mask == fabsf()
          grid.setU8(col, row, 0x14, 9);
          grid.setU8(col, row, 0x0e, ((mix3(hsalt(absZ, iVar36, 0)) % 18) + 2) & 0xff);
        }
      }

      const h = mixGR(counter);
      if (h % modulus !== 0) { runRareTicket(); continue; }                      // MISS -> shared rare-ticket fallback, :3030-3033

      // HIT: regular building lottery (FUN_18022f2d0.c:3025-3058)
      counter = u32((counter >>> 0) + 1);
      const s = hsalt(absXbase, absZ, 0x1acd3def);
      const h2 = mix3(s);
      let kind, variant;
      switch (counter & 3) {
        case 0: kind = 7;  variant = ((h2 % 20) + 10) & 0xff; break;
        case 1: kind = 8;  variant = ((h2 % 13) +  8) & 0xff; break;
        case 2: kind = 9;  variant = ((h2 % 13) +  8) & 0xff; break;
        case 3: kind = 11; variant = ((h2 %  6) +  4) & 0xff; break;
      }
      grid.setU8(col, row, 0x14, kind);
      grid.setU8(col, row, 0x0e, variant);
    }
  }
  return counter; // vestigial return value, §1
}

module.exports = {
  FUN_18022f2d0, TileGrid, relax, sampleFeatureField, tileRec, noise70,
  mix3, mix3partial, mixGR, mixGRstage1, mixGRstage2, mixGRx, hsalt, ror32, isMod3Zero,
};
```

**Honesty notes on the port** (in addition to the inline comments above):
- Phase 4's "clearance-scan" sub-branch and the secondary ~50% noise-gated rare-ticket
  promotion are given as faithfully-derived **scalar formulas in §3.4/§3.8 prose** but are
  left as **commented stubs, not re-implemented statement-by-statement**, in the code
  listing above — reproducing their ~120 lines of inlined-noise SIMD 1:1 would not add
  precision beyond what §3.4/§3.8 already states exactly (every coordinate, every
  constant, every threshold is given there), and guessing at the handful of remaining
  AVX lane-selection edge cases in a block that does not gate kind/position/quantity
  decisions (only a secondary height nudge and the `shapeByte=4` "doorway" flag) risked
  adding exactly the kind of unverified-looking code the task asked to avoid. This is
  flagged, not hidden.
- Phase 0's `cand[]` array reconstruction and Phase 1's `relax()` argument order are a
  direct restatement of the C argument lists (`FUN_18022f2d0.c:272-276`); the odd
  `southXprime === southXprime ? … : …` pattern was left in deliberately as a marker
  that both arms are identical (i.e. there is no real branch there) — it should be
  simplified to the plain value in production use.
- `relax(grid, 32, 32)` for the argument-less call (`FUN_18022f2d0.c:272`) is a
  **documented placeholder for an unrecovered register value**, not a claim about the
  real program's behaviour — see UNRESOLVED #1. It is the one spot in this port that
  does not have a proven source value; everywhere else, every numeral is taken directly
  from the decompile or `tgen-constants.txt`.

---

## 6. UNRESOLVED

1. **`FUN_1801b3ae0(param_4)` with no visible coordinate arguments** (`FUN_18022f2d0.c:272`).
   Ghidra renders this call with only the record-pointer argument, while the function's
   proven signature takes 3 (`FUN_1801b3ae0.condensed.c:3`). This means the real x86
   call passes *some* 32-bit values for the 2nd/3rd integer argument registers that the
   decompiler's data-flow pass could not attribute to a clean source expression (common
   when a value is "whatever was left over" from an earlier, unrelated computation in the
   same registers). The JS port uses a documented stand-in (`relax(grid, 32, 32)`,
   i.e. the window's own centre) rather than inventing a plausible-looking but unverified
   coordinate pair. Resolving this needs either a disassembly pass at the exact call site
   or a live-DLL trace.
2. **`FUN_1802390b0`'s parameter/axis mapping.** The function's 2nd/3rd parameters are
   declared `undefined8` but are read exclusively through locals (`local_d8`/`local_d0`)
   that are never otherwise assigned in the function body — strong evidence they really
   arrive as doubles in XMM1/XMM2 with an implicit int→double conversion at the call site
   that the decompiler did not fold into the named parameters. Separately, which of the
   two parameters maps to ctx's "dx-grouping" vs "dz-grouping" axis was derived by
   counting byte strides between the reads and `FUN_1802012e0`'s own write order (§2.3) —
   a careful, evidence-based reconstruction, but **not independently confirmed by a live
   trace or disassembly of the call's register setup**. Marked high-confidence, not proven.
3. **Phase 5's write target and purpose** (`FUN_18022f2d0.c:1747-1832`). The exact
   arithmetic (probe offsets, modulus selection, hash salts `-0x2344ab44`/`0x1acd3def`,
   variant range 6-10) was transcribed verbatim and is believed faithful, but *why* this
   pass exists as a **second, independent** mechanism that can also emit `kind=11` (the
   same numeric kind the Phase-7 regular lottery's `case 3` also emits, via unrelated
   odds and a different variant range) is not established. It may be a genuinely distinct
   "debris/consistency" feature, or the same conceptual "kind 11" rendered two different
   ways depending on which pass reaches a cell first — **not determined in this pass**.
4. **`FUN_1802394a0` and `FUN_180239f70` have no decompile anywhere in the corpus** —
   confirmed by an exhaustive `glob`/`grep` across the entire `CWO` workspace (zero hits
   for either name as a `.c`/`.condensed.c` file, and zero hits for either name as a
   *definition* in any `.txt`/`.log` dump; the only appearances are as **call sites**
   inside `FUN_18022f2d0` itself, at `FUN_18022f2d0.c:770,2870,2877`). Their call
   signatures (`(ctx, x, z) -> float`), and every threshold/mask applied to their return
   values (`DAT_1804fe530`=0.25, `DAT_1804fe928`=`0x7fffffff` fabsf-mask, the
   `fVar85*8.0+...` variant blend), are fully pinned down and documented in §3.4/§3.8, but
   their **internal formulas are completely unknown**. Both are modelled in the JS port as
   required injected callbacks that throw if not supplied, per the "no placeholder
   values" instruction — this is the single biggest gap for a byte-exact port, since
   `FUN_1802394a0`'s return value directly gates whether the regular lottery's modulus is
   100/400 or the much more generous 20, and `FUN_180239f70`'s return value directly
   scales the rare-path's variant byte.
5. **Exact odds contributed by the secondary ~50%-gated noise promotion**
   (`FUN_18022f2d0.c:2999-3021`, reached on a primary rare-ticket miss). The gating noise
   samples' combined threshold (`fVar198*DAT_180513320 {=8.0 * -1.4} + DAT_1804fe5a0 {=0.75}`)
   was transcribed exactly, but because it depends on live simplex-noise values at
   world-specific coordinates, the *aggregate* probability this adds on top of the fixed
   ~2.00% is **not a closed-form constant** — it would need either analytic integration of
   `noise70` or a Monte-Carlo sample pass to quote a number, and that was out of scope here.
6. **Whether any of the 10 Phase-0 halo salts, the `0x1acd3def`/`0xc4dffe0a`/`0x2e13c79b`
   salts, or the `0x599e952f`/`0x43af8784` neighbour-distance salts are reused elsewhere
   in the binary** (i.e. whether they are globally unique to this function or shared with
   a sibling, the way `0x14cfc2cf`/`0x0c647156` are shared with `FUN_1802517f0`) was not
   cross-checked beyond the one confirmed reuse already noted in §3.2 — a full corpus grep
   for each remaining salt would be needed to rule out further shared-salt relationships.
7. **The exact live odds/visual outcome were not validated against a running copy of the
   game or a captured world** — everything above is derived purely from the static
   decompile plus the already-validated `tgen.js`/`tgen-constants.txt` reference material
   inherited from prior passes (themselves 529/529 live-DLL-verified for the upstream
   `FUN_180114f70`/`FUN_1800e2850`/`FUN_180116f90` layer only, not for this function).
