# Terrain height + biome/colour functions — first real decompile of the 0.2.5 build (2026-12-03)

**Binary**: `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce75…`, image base `0x180000000`.
**Corpus files written** (all under `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\`): `FUN_<entry>.condensed.c` for the 15 functions in §1, plus four `*.build021.condensed.c` reference twins from the 0.2.1 build (labelled as such in their header).
**Citation convention**: `FUN_xxxxxxxxx.condensed.c:N` = line N of that corpus file, quoted verbatim. Every `.rdata` value was read from the on-disk 0.2.5 DLL with `pefile` + `struct.unpack` at the VA shown. "f32@VA" = the low 32-bit dword of that address read as float (how Ghidra's `_DAT_` float operands are encoded); otherwise the value is an f64.

---

## 0. CRITICAL TOOLING FINDING — read before trusting any address in the old corpus

### 0.1 The mandated wrapper analyses the wrong build

`decompile-safe.ps1` drives the Ghidra project `re\cwo-v1143.rep`, whose program is the **0.2.1 build** (`execHash=bc312b1943554c99…`, 5,851,672 B, `game-lib\releases\3f902e96…`), not the 0.2.5 target (`574fe21b…`, 5,968,408 B). The builds share an image base but not a code layout, so `getFunctionContaining` returns unrelated enclosing functions and the decompile "succeeds" silently with wrong code. Bytes at the same VA in each build:

| VA | 0.2.1 `bc312b19` (what `cwo-v1143` holds) | 0.2.5 `574fe21b` (task target) |
|---|---|---|
| `0x1802394a0` | `4c8dbec80100004c8bb7a00f` (mid-function) | `415741564155415456575553` = `push r15/r14/r13/r12/rsi/rdi/rbp/rbx` prologue |
| `0x1800e0a90` | `c4e27918c9c5f05835834540` (`VBROADCASTSS`) | `41574156565755534881ec18` = prologue |
| `0x1800e2760` | `56574883ec58c57829542440` = prologue | `110532994b00c5fc100582b8` (mid-function) |

Run exactly as instructed, the wrapper returned for the task's first targets: `FUN_180237bb0` (6860 B — a **Vulkan** routine full of `vkCmdCopyBuffer`/`vkUpdateDescriptorSets`), `FUN_180239d30`, and `FUN_180201f20` (a **std::string destructor**: `free(pvVar2)`, `_invalid_parameter_noinfo_noreturn()`). None is terrain code. I discarded that output.

### 0.2 The correct project already exists

`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra-proj\cwo025.rep` holds the right program (`execHash=574fe21baa2bce75…`, 7705 functions) and defines every 0.2.5 target at its exact entry with the exact size the task quoted. (A second 0.2.5 project, `re\fresh025\cwo025.rep`, was written by a newer Ghidra and 11.4.3 cannot open it: "created with a newer version of Ghidra".) Everything below was decompiled from `ghidra-proj\cwo025` by a mutex-compatible copy of the wrapper pointed at that project (`C:\Users\User\AppData\Local\Temp\opencode\decompile025-safe.ps1`, same `Global\CWO_GHIDRA_CWO_V1143` mutex, `-Timeout 300` before the addresses).

**Recommended fix**: retarget `re`'s `decompile-safe.ps1` at `ghidra-proj\cwo025` (or it will keep returning plausible-looking wrong functions for any 0.2.5 address). I did not edit it — it is outside my allowed edit scope.

### 0.3 What this means for the existing docs

`TERRAIN_DECOMP.md` §12 ("Instance A / Instance B — the binary ships two complete copies of this entire pipeline") is **not what the binary shows**. Every "Instance A" address (`FUN_1800e2760`, `FUN_1801122c0`, `FUN_180353b60`, `FUN_180110110`, `FUN_1800e09a0`, `FUN_1800e1ca0`, plus the 0.2.1 `FUN_1804b3fd0`/`4b6390`/`4b9780`) is a function prologue **only in the 0.2.1 build**; the "Instance B" addresses are the same functions in the 0.2.5 build. They are two *builds*, not two compiled copies inside one binary. The two-build fact is already encoded in `cwo-tgen\tools\tgen_reanchor.py` (`OLD=…3f902e96…`, `NEW=…c5c08b24…`); §12 mis-read that as same-binary duplication.

---

## 1. Function inventory (all decompiled from the correct 0.2.5 project)

| # | Task address | Actual entry (`cwo025`) | Size | Role (read from the body) | Corpus file |
|---|---|---|---|---|---|
| 1 | `0x1802394a0` | **`FUN_1802394a0`** (exact) | 2753 | POI **density**: class-weighted 3×3 overlap² blend, simplex inlined | `FUN_1802394a0.condensed.c` |
| 2 | `0x180239f70` | **`FUN_180239f70`** (exact) | 2630 | POI **feature scalar**: bit-gated 3×3 overlap² blend | `FUN_180239f70.condensed.c` |
| 3 | `0x180201fe0` | **`FUN_180201fe0`** (exact) | **1044** | Warp-pair sampler (two calls to the simplex core) | `FUN_180201fe0.condensed.c` |
| 4 | `0x1802390b0` | **`FUN_1802390b0`** (exact) | 984 | Detail sampler: warp + 9-slot record blend → LEVEL + blend bytes | `FUN_1802390b0.condensed.c` |
| 5 | `0x1802012e0` | **`FUN_1802012e0`** (exact) | 338 | 3×3 region-context builder — confirmed | `FUN_1802012e0.condensed.c` |
| 6a | `0x180112830` | **`FUN_180112830`** (exact) | 971 | Warp-pair sampler (tile level, ×5) — complete | `FUN_180112830.condensed.c` |
| 6b | `0x1804ce920` | **`FUN_1804ce920`** (exact) | 590 | Coverage weight over a 64×64 `CoverageMask` — complete | `FUN_1804ce920.condensed.c` |
| 6c | `0x18011a360` | **`FUN_18011a360`** (exact) | 982 | **Class accumulation**, 6-wide grid variant | `FUN_18011a360.condensed.c` |
| 6d | `0x1804cc390` | **`FUN_1804cc390`** (exact) | 981 | **Class accumulation**, 2048-wide grid variant | `FUN_1804cc390.condensed.c` |
| 7a | `0x1800e0a90` | **`FUN_1800e0a90`** (exact) | 4857 | Earth/ground **RGB colour** mixer (writes 3 floats) | `FUN_1800e0a90.condensed.c` |
| 7b | `0x180112d90` | **`FUN_180112d90`** (exact) | 2720 | Grass **RGB colour** mixer (writes 3 floats) | `FUN_180112d90.condensed.c` |
| 8a | `0x180471020` | **`FUN_180470790`** — cited VA is interior (+0x890) | 8254 | **NOT a height blend**: voxel-colour stamper (structure painter) | `FUN_180470790.condensed.c` |
| 8b | `0x180476600` | **`FUN_180475b40`** — interior (+0xac0) | 8201 | **NOT water pushdown**: sibling voxel-colour stamper | `FUN_180475b40.condensed.c` |
| 8c | `0x180474380` | **`FUN_180473ae0`** — interior (+0x8a0) | 8141 | **NOT macro coverage**: sibling voxel-colour stamper | `FUN_180473ae0.condensed.c` |
| 9 | `0x180449470` | **`FUN_180448700`** — interior (+0xd70) | 29794 | **NOT a 37×37×80 column builder**: large voxel-colour stamper | `FUN_180448700.condensed.c` |

**Corrections to the task's own premises** (each proven by raw bytes, as in §0.1):
- Target 3 does **not** "resolve to `FUN_180201f20` (194 B)". That was the stale 0.2.1 project's answer. In the 0.2.5 binary `0x180201fe0` is a genuine prologue (`415741565657534883ec70…`) of **1044 bytes**.
- Targets 8a–9 are **not function entries in either build**. The 16 bytes before `0x180471020` are `b0000000c57a118424b80000…` (mid-instruction stream), whereas true entries are `push r15…` preceded by `ret` + `int3` padding (e.g. `…415fc3cccccccccccc` before `0x1802394a0`). The Ghidra diagnostic reported `at=null` for all four.

---

## 2. `FUN_1802394a0` — POI density (2753 B)

**Signature**: `float FUN_1802394a0(uint *param_1,ulonglong param_2,ulonglong param_3)` — `FUN_1802394a0.condensed.c:5`

**Inputs**: `param_1` = the 296-byte 3×3 context from `FUN_1802012e0` (§5): `ctx[0]`=centre tile x, `ctx[1]`=centre tile z, then 9 record slots at stride 8 dwords (0x20 B). `param_2`/`param_3` = absolute voxel x/z.

**Algorithm**:

1. **Noise inputs** — frequency 1/16, two offset pairs:
   - `(double)(param_3 & 0xffffffff) * DAT_180512ef8` (:59), `+ DAT_180512f00` (:60); `(double)(param_2 & 0xffffffff) * DAT_180512ef8` (:61), `+ DAT_180512f08` (:62). Values: `DAT_180512ef8`=**0.0625**, `DAT_180512f00`=**68984**, `DAT_180512f08`=**70843** (all f64).
   - Second sample: `dVar5 + DAT_180512f10` / `dVar31 + DAT_180512f18` (:66–67): `DAT_180512f10`=**48083**, `DAT_180512f18`=**666444**.
2. **Inlined simplex** with the standard rotation: `(dVar4 * _DAT_1804ff140 + dVar47 * _DAT_1804ff130) * DAT_180512f48` (:63) and `… _UNK_1804ff148 … _UNK_1804ff138 …` (:64). Values: `0x1804ff140`=**0.7**, `0x1804ff130`=**−0.7**, `0x1804ff148`=`0x1804ff138`=**0.41**, `DAT_180512f48`=**0.32**. F2/G2 from TLS (`DAT_18059c558/560` ← `DAT_1804ff020`=0.3660254037844386 / `0x1804ff028`=0.21132486540518713), falloff `(0.5−x²−y²)⁴` (`DAT_1804fb5c8`=0.5), gradient stride 0x18, ×70 (`DAT_1804ff160`=**70.0**, :80 and :243/:399).
   → This is exactly the already-ported `noise70` algorithm; no new noise math.
3. **Position warp** (the key lines, :398–403):
   - `auVar20._0_8_ = (double)(float)(dVar47 * (dVar32 + dVar44 + dVar34)) * auVar38._0_8_ + (double)(longlong)((param_3 & 0xffffffff) + (ulonglong)uVar13 * -0x40);` → **z-lane** = `16·nB + (z − ctx[1]·64)` (`uVar13 = param_1[1]`, :244)
   - `auVar39._0_8_ = (double)(longlong)((param_2 & 0xffffffff) + (ulonglong)uVar3 * -0x40) + dVar31;` → **x-lane** = `(x − ctx[0]·64) + 16·nA` (`uVar3 = *param_1`, :87; `dVar31` is the first sample ×16, :243)
   - `auVar38._0_8_` = `DAT_1804fcad8` = **16.0** (f64@`0x1804fcad8`). So: `nA = noise(x/16+70843, z/16+68984)`, `nB = noise(x/16+48083, z/16+666444)`; `lx = x − ctx[0]·64 + 16·nA`, `lz = z − ctx[1]·64 + 16·nB`. (Both samples displace by ±16 voxels — one quarter tile.)
4. **Overlap² kernel over the 3×3 tile window**: outer loop `dVar5 = (double)(int)lVar12 * DAT_180512608;` (:82) with `DAT_180512608`=**64.0** (tile pitch 64), `lVar12` = −1..1; inner `lVar16` = −1..1. Per neighbour:
   - window box `+ _DAT_180512f20` / `_UNK_180512f28` = **−32.0**, `+ _DAT_180512f30` / `_UNK_180512f38` = **+32.0** (:406–409) → a 64×64 box around each tile centre;
   - `auVar37 = vmaxpd_avx(auVar37,_DAT_1804fbe40);` (:423) → clamp overlap ≥ 0; `dVar31 = auVar37._0_8_ * auVar18._0_8_ * DAT_180512f40;` (:425) with `DAT_180512f40`=**0.000244140625** (= 1/4096); `fVar17 = (float)(dVar31 * dVar31);` (:426) → **`w = ((ovX·ovZ)/4096)²`**.
5. **Class gate + accumulation** — the class byte is read from the context as `cVar1 = (char)param_1[lVar12 * 0x18 + lVar10 * 8 + 4];` (:428), i.e. `ctx + row·0x60 + col·0x20 + 0x10` = record slot `row·3+col` at **+0x10** (the slot `FUN_180114f70` uses for channel A; the POI pass stores the class byte there). `DAT_1804fb530` f32@ = **0.0**, so `if (DAT_1804fb530 < fVar17)` (:427) just skips zero-weight cells. Accumulators: `local_164` = hill, `local_160` = feature, `local_15c` = total weight:
   - `if (cVar1 == '\x06') { local_164 = local_164 + fVar17;` (:429–430) — class 6 (raised hill) → weight **1.0**
   - `if (cVar1 != '\x0e') goto LAB_180239b66; local_160 = local_160 + fVar17;` (:432–433) — class `0xe` (FEATURE) → feature accumulator
   - `if (cVar1 != '\x13') goto LAB_180239b66; local_164 = fVar17 * DAT_1804feeb8 + local_164;` (:436–437) — class `0x13` → **0.65** (`DAT_1804feeb8` f32@ = 0.6499999761581421)
   - `if (cVar1 == '\x01') { local_164 = fVar17 * DAT_1804fe518 + local_164;` (:439–440) — class 1 → **0.1** (`DAT_1804fe518` f32@ = 0.10000000149011612)
   - `local_15c = local_15c + fVar17;` (:443) — every accepted cell adds to the total
6. **Result** (:447–457):
   - `local_164 = local_164 / local_15c;` (:450) → `hill /= tot`
   - `auVar7 = vminss_avx(ZEXT416(DAT_1804fb290),ZEXT416((uint)(local_160 / local_15c)));` (:451) → `m = min(1, feat/tot)` (`DAT_1804fb290` f32@ = 1.0)
   - `fVar17 = powf(auVar6._0_4_,DAT_1804fbfc8);` (:454), `DAT_1804fbfc8` f32@ = **3.0** → `m³`
   - `fVar17 = fVar17 + fVar17 + local_164;` (:455) → **`return 2·min(1, feat/tot)³ + hill/tot`**; returns 0.0 when `tot ≤ 0` (:448–449).

**Plain English**: a weighted average of "hilliness" over the 3×3 tile neighbourhood (hills count 1.0, reverted-lake `0x13` tiles 0.65, plain land 0.1, everything else 0) plus a cubed bonus (up to +2.0) for nearby FEATURE tiles. This is the quantity the POI placer's Phase 7 compares against 0.25, so nearby landmark tiles raise the structure lottery odds.

---

## 3. `FUN_180239f70` — POI feature scalar (2630 B)

**Signature**: `undefined8 FUN_180239f70(uint *param_1,ulonglong param_2,ulonglong param_3)` — `FUN_180239f70.condensed.c:8` (returns a float in xmm0; Ghidra types it `undefined8`).

**Identical machinery** to §2: same two noise samples with the same frequencies/offsets (`DAT_180512ef8`…`DAT_180512f18`, :63–73), same inlined simplex, same `16·noise + (p − ctx·64)` warp (:398–403), same ±32 box, same `((ovX·ovZ)/4096)²` weight (:406–426). The **only difference is the gate and the final curve**:

- Gate: `if (((byte)param_1[lVar10 * 0x18 + lVar8 * 8 + 4] < 0x13) && ((0x48624U >> ((byte)param_1[lVar10 * 0x18 + lVar8 * 8 + 4] & 0x1f) & 1) != 0))` (:429–430). `0x48624` = `0b1001000011000100100`, bits set {2, 5, 9, 10, 15, 18} → classes **`0x02, 0x05, 0x09, 0x0a, 0x0f, 0x12`** feed the feature accumulator; every cell still feeds `local_15c` (`local_15c = local_15c + fVar15;` :428).
- Result: `auVar21 = ZEXT416((uint)((local_160 / local_15c) * DAT_1804fe5d4 + DAT_1804febe0));` (:439) with `DAT_1804fe5d4` f32@ = **1.5**, `DAT_1804febe0` f32@ = **−0.3**; then `vminss(1.0, ·)` and a `≤0 → 0` clamp (:440–442). → **`return clamp01(1.5·(gateHits/tot) − 0.3)`**, and 0 when `tot ≤ 0` (:437–438).

**Plain English**: the fraction of the neighbourhood covered by "feature-ish" classes, rescaled so it is 0 below 20% coverage and 1 at ≥ 86.7% coverage. These are the two leaf callbacks `TERRAIN_DECOMP.md` §7 says its JS port injects as required stubs — they are now fully specified.

---

## 4. `FUN_180201fe0` — warp-pair sampler (1044 B)

**Signature**: `void FUN_180201fe0(uint *param_1,ulonglong param_2,ulonglong param_3,double *param_4,double *param_5)` — `FUN_180201fe0.condensed.c:5`

A thin wrapper making **two calls to the real simplex core** `FUN_1800e2850` (it does not inline it):

- `dVar6 = (double)(param_2 & 0xffffffff) * DAT_180512ef8; dVar8 = (double)(param_3 & 0xffffffff) * DAT_180512ef8;` (:19–20) → ÷16; offsets `dVar8 + DAT_180512f00` (68984) / `dVar6 + DAT_180512f08` (70843) (:22–23) and `dVar6 + DAT_180512f10` (48083) / `dVar8 + DAT_180512f18` (666444) (:138).
- `fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar5,dVar7); *param_4 = dVar9 + (double)fVar4 * DAT_1804fcad8;` (:79–80) with `dVar9 = (double)(longlong)((param_2 & 0xffffffff) + (ulonglong)*param_1 * -0x40);` (:21) → **`out_x = (x − ctx[0]·64) + 16·noise(x/16+70843, z/16+68984)`**
- `*param_5 = (double)fVar4 * DAT_1804fcad8 + dVar7;` (:139) with `dVar7 = … (param_3 & 0xffffffff) + (ulonglong)uVar2 * -0x40` (:137) → **`out_z = (z − ctx[1]·64) + 16·noise(x/16+48083, z/16+666444)`**

`DAT_1804fcad8` = **16.0**. This is the same warp `FUN_1802394a0`/`239f70` inline; the POI placer's "doorway roll `noise70(absX*7+0x18080, absZ*7+0x2727)`" is a *different* sample and not in this function.

---

## 5. `FUN_1802390b0` — detail sampler (984 B)

**Signature**: `void FUN_1802390b0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)` — `FUN_1802390b0.condensed.c:5`. `param_1` points at the **centre record** of the 3×3 context (the samplers below use negative and positive offsets from it), `param_4` = 0x20-byte output.

**Algorithm**:
1. `FUN_180201fe0();` (:47) — the warp pair of §4 lands in `local_d8`/`local_d0` (x,z) through the stack (Ghidra loses the args here; the outputs are the `local_d8`/`local_d0` reads at :52–53/:84–85).
2. Output zeroed: `*(undefined1 (*) [16])(param_4 + 0xc) = ZEXT816(0) << 0x40;` (:48), `*(undefined4 *)(param_4 + 0x1c) = 0;` (:49).
3. Axis extents: `dVar25 = local_d8 + DAT_180513368;` (−32) `dVar24 = local_d8 + DAT_180513370;` (+32) (:52–53); `auVar2._0_8_ = DAT_180513378;` (−64) with `vmaxsd` (:54–58) and `_DAT_180513380` (**128.0**) with `vminpd` (:59–61). Per axis: `max(0, min(min(hi,128), 0) − max(lo, −64))` → the x-overlap `dVar24`/`dVar25` after `vcmppd`+`vmovmskpd` zeroing (:71–83); `auVar15._0_8_ = auVar20._0_8_ - auVar26._0_8_; auVar2 = vmaxsd_avx(auVar14,ZEXT816(0)…);` (:86–88) → x-overlap `ovX = max(0, …)`.
4. **9-slot loop** `lVar11 = 100;` … `lVar11 != 0x184` (:91, :180), step `0x60`: three records per row at `param_1 − 0x54 + lVar11`, `− 0x34`, `− 0x14` (:121, :141, :161) → offsets **−0x64, −0x44, −0x24** from `param_1` for the "left/middle/right" column, advancing `0x60` per row. Each record's class byte is tested `== '\x0e'` (FEATURE).
5. Per slot, z-overlap `dVar31 = max(0, min(dVar5, 64+i·64) − max(dVar4, i·64))` (:100–116, `DAT_180501ef0` = 0.0) and weight `dVar6 = dVar8 * dVar31 * auVar2._0_8_; fVar12 = (float)(dVar6 * dVar6);` with `dVar8 = DAT_180512f40` (**1/4096**) (:117–118) → **`w = ((ovX·ovZ)/4096)²`**, kept only if `0.0 < fVar12` (:120).
6. Weighted sums into `param_4`: `fVar34 = fVar12 * *(float *)(param_1 + -0x50 + lVar11) + fVar34;` → `+0xc` (:124–125, the record's height float at slot+4); `+0x10` ← `−0x4c` (channel A, :126–127); `+0x14` ← `−0x48` (channel B, :128–129); `+0x18` ← `−0x44` (:133–134); `+0x1c` ← `−0x40` (:130–131); feature weight `auVar28` accumulates when the class byte is `0x0e` (:121–123).
7. **Normalisation + curve** (:181–200): if `fVar23` (total weight) ≤ 0 → `fVar14 = DAT_1804fe550;` (f32@ = **10.0**); else divide the vector by the total, `*(float *)(param_4 + 0x14) = fVar23 / fVar22;`, compute `m = clamp01(auVar28/fVar22)` (:191–196), then `fVar13 = powf(fVar14,DAT_1804fbfc8);` (3.0) and `fVar14 = (fVar13 - fVar14) * DAT_1804fe704 + *(float *)(param_4 + 0xc);` → **`LEVEL = baseH + 100·(m³ − m)`**, written to `+0xc` (:200).

**Plain English**: this is the "feature-field sampler" the POI spec already describes — an overlap² blend of the nine neighbour records' height and blend channels at a noise-warped position, with the LEVEL *lowered* by up to 100·(m−m³) where FEATURE tiles dominate (note the sign: `m³ − m ≤ 0` for m∈[0,1], so this **subtracts** height near features, up to ~38 at m≈0.577). `DAT_1804fe704` f32@ = **100.0**.

---

## 6. `FUN_1802012e0` — 3×3 region context (338 B) — confirmed

**Signature**: `int *FUN_1802012e0(int *param_1,int param_2,int param_3)` — `FUN_1802012e0.condensed.c:3`

**Exact output layout** (296 bytes = 74 dwords), zero-filled then filled:
- `*param_1 = param_2; param_1[1] = param_3;` (:10–11) → dwords 0,1 = centre tile (x, z)
- dwords 2..73 = **9 record slots, 8 dwords (0x20 B) each**: the nine `FUN_180114f70` calls write to `param_1 + 2, +10, +0x12, +0x1a, +0x22, +0x2a, +0x32, +0x3a, +0x42` (:59–69) → slots at byte offsets 8, 40, 72, 104, 136, 168, 200, 232, 264. Each slot holds the 0x18-byte record; its last 8 bytes stay zero.
- Order is **x-major within z**: `(x−1,z−1), (x−1,z), (x−1,z+1), (x,z−1), (x,z), (x,z+1), (x+1,z−1), (x+1,z), (x+1,z+1)` (:57–69: `iVar3 = param_2 + -1; iVar1 = param_3 + -1;` then `param_2`, then `iVar2 = param_3 + 1`, … `param_2 = param_2 + 1`).

**This confirms TERRAIN_DECOMP.md §6** ("296-byte context", "each 8 u32", and the neighbour order are all correct). One added precision: the slot **stride is 0x20 bytes** while the record itself is 0x18 — the samplers index it as `row*0x18 + col*8 + 4` **dwords** (note: `0x18` there is a dword count = 0x60 bytes = three slots), i.e. `row*0x60 + col*0x20 + 0x10` bytes.

---

## 7. `FUN_180112830` — tile-level warp-pair sampler (971 B) — complete

**Signature**: `undefined8 *FUN_180112830(undefined8 *param_1,uint param_2,uint param_3)` — `FUN_180112830.condensed.c:5`

- `dVar10 = (double)param_3; dVar9 = dVar10 * DAT_180501b68 + DAT_180501b70;` → `z·0.05 + 12333` (`DAT_180501b68`=**0.05**, `DAT_180501b70`=**12333**) (:22–23)
- `dVar11 = (double)param_2; dVar8 = dVar11 * DAT_180501b78;` → `x·0.07` (`DAT_180501b78`=**0.07**) (:24–25)
- `auVar6._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar8,dVar9);` (:81) → `n1 = noise(x·0.07, z·0.05 + 12333)`
- `auVar7._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar10 * DAT_180501b78, dVar11 * DAT_180501b68 + DAT_180501b88);` (:139–140) → `n2 = noise(z·0.07, x·0.05 + 3984)` (`DAT_180501b88`=**3984**) — the axis swap
- `auVar5._0_4_ = auVar4._0_4_ * DAT_1804fe5c0;` (:143) with `DAT_1804fe5c0` f32@ = **5.0** → **`out = {5·n1, 5·n2}`**

This exactly confirms TERRAIN_DECOMP.md §2 and `tgen.js b110`'s two warp lines (`px = x + noise70(x*0.07, z*0.05+12333)*5`, `pz = z + noise70(x*0.05+3984, z*0.07)*5`). The corpus file is complete (150 lines, ends at `return param_1;` :149).

---

## 8. `FUN_1804ce920` — coverage weight (590 B) — complete

**Signature**: `undefined8 FUN_1804ce920(uint param_1,uint param_2,uint param_3,longlong *param_4)` — `FUN_1804ce920.condensed.c:3`. `param_1/2` = world x,z; `param_3` = cell size; `param_4` → a `CoverageMask`-like struct (origin at `+0x200`/`+0x204`, 64×64 bit rows at `+0`).

**Algorithm**:
- Query box = `[x−r, x+r] × [z−r, z+r]` with `r = param_3`: `uVar5 = max(0, param_1 − param_3)`, `uVar12 = param_1 + param_3`, same for z (:32–42).
- Index range: first cell `uVar11 = uVar5 / param_3`, `uVar2 = uVar7 / param_3`; last `local_80 = (uint)(uVar13 / uVar17)` (:43–59).
- For each covered cell, overlap `lVar14 = min(x+r, (i+1)·cell) − max(x−r, i·cell)` (:65–74) and `fVar23 = (float)((uVar6 - uVar11) * lVar14) / (float)(param_3 * param_3); fVar23 = fVar23 * fVar23;` (:89–90) → **`w = (ovX·ovZ / cell²)²`**.
- Inside the mask's 64×64 window (`(uVar4 - *(uint *)(lVar1 + 0x204) | uVar10 - *(uint *)(lVar1 + 0x200)) < 0x40` :103) and bit test `1L << ((byte)uVar11 & 0x3f) & *(ulonglong *)(lVar1 + (ulonglong)(uVar4 & 0x3f) * 8)` (:104), the weight counts as `fVar23 = DAT_1804fb290;` (1.0), else 0.
- Returns `covered / total` when total > 0, else 0 (:130–134).

**Plain English**: fraction of the query square covered by the mask, each cell weighted by its squared overlap — matching `cubeworld3`'s `CoverageMask` doc and TERRAIN_DECOMP.md §12's reading of the 0.2.1 twin `FUN_1804b6390`.

---

## 9. The class-accumulation question — settled: BOTH candidates are it

**Both `FUN_18011a360` and `FUN_1804cc390` are class-accumulation functions**, compiled twice for two different grid shapes. Evidence:

1. **Same signature** as the 0.2.1 function the docs call "class accumulation": `FUN_18011a360(longlong param_1,undefined1 (*param_2) [32],uint param_3,uint param_4,float *param_5)` (`FUN_18011a360.condensed.c:6`), `FUN_1804cc390(longlong param_1,undefined1 (*param_2) [32],uint param_3,uint param_4,float *param_5)` (`FUN_1804cc390.condensed.c:6`), and 0.2.1 `FUN_1804b3fd0(longlong param_1,undefined1 (*param_2) [32],uint param_3,uint param_4,float *param_5)` (`re\decomp\FUN_1804b3fd0.build021.condensed.c:6`).
2. **Same body, line for line** — 982 B vs 981 B, identical variable set, identical fixed-point maths (`local_48 = (longlong)(fVar28 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);` `FUN_18011a360.condensed.c:63`), identical accumulation loop and identical tail (`auVar21 = ZEXT416((uint)(fVar28 * DAT_180501d2c + fVar5))` `FUN_18011a360.condensed.c:208` / `FUN_1804cc390.condensed.c:209`).
3. **The 0.2.1 original is structurally identical too** — same header reads at `param_1 + 0x6000000..0x600000c` (`re\decomp\FUN_1804b3fd0.build021.condensed.c:1269–1296`) and the same `0x800` row stride — so `FUN_1804cc390` is the exact 0.2.5 twin of the documented function, and `FUN_18011a360` is a second compile of it over a smaller grid.
4. **Exactly three things differ** between the two 0.2.5 twins:
   - Record addressing: `((ulonglong)((int)uVar18 - uVar2) + (ulonglong)uVar22 * 6) * 0x18)` (`FUN_18011a360.condensed.c:175`) vs `((ulonglong)uVar22 * 0x800 + (ulonglong)((int)uVar18 - uVar2)) * 0x18)` (`FUN_1804cc390.condensed.c:175`).
   - Grid header: `*(uint *)(param_1 + 0x360)` (`FUN_18011a360.condensed.c:90`) vs `*(uint *)(param_1 + 0x6000000)` (`FUN_1804cc390.condensed.c:90`).
   - Water-boost helper: `FUN_18011a000` (`FUN_18011a360.condensed.c:203`) vs `FUN_1804d1d10` (`FUN_1804cc390.condensed.c:204`).

**The shared algorithm** (weights quoted from `FUN_18011a360`): a fixed-point world→cell conversion (`DAT_1804fede4` f32@ = 4294967296.0, i.e. 16.16 → 32.32 fixed point), clamp to the grid, then per covered cell `fVar6 = (float)(… ovX·ovZ …) * fVar5 * fVar9; fVar6 = fVar6 * fVar6;` (:169–171) with `fVar5 = DAT_1804fe4e4` (f32@ = 2.3283064365386963e-10 = 1/2³²) and `fVar9 = DAT_180501d28` (f32@ = 0.00390625 = 1/256) → **`w = (ovX·ovZ/2⁴⁰)²`**; each cell's weight is added to `*param_2 + classByte·4` (`*(float *)(*param_2 + uVar11 * 4) = fVar6 + …` :176) — a **10-slot class histogram** (10×4 B, zeroed at :51–55), normalised by the total (:184–201). Then the water-boost helper's result `fVar28` rescales the two "water" slots against the others by `min(1, fVar28·0.16 + w)/(1−w)` with `DAT_180501d2c` f32@ = **0.16** (:208–223) — the same `×0.16 + w` smoothstep the 0.2.1 `FUN_1804b9780` (real `waterFactor`, `re\decomp\FUN_1804b9780.build021.condensed.c`) and `tgen.js waterFactor` use.

---

## 10. `FUN_1800e0a90` — earth/ground RGB colour (4857 B)

**Signature**: `float *FUN_1800e0a90(float *param_1,uint param_2,uint param_3,int param_4,float param_5, …)` — `FUN_1800e0a90.condensed.c:5` (9 parameters; `param_1` = 3-float RGB out, `param_2/3` = x,z, `param_4` = height, `param_5` = a 0..1 blend weight, `param_6` = scalar, `param_7/8/9` = three more 0..1 weights).

**Output**: exactly three floats — `*(undefined8 *)param_1 = uVar1;` (lanes 0,1 = R,G; :180) and `param_1[2] = fVar4;` (lane 2 = B; :182). Every later stage repeats the same two writes (:257/:259, :335/:336, :355/:356, :478–480, :612–614, :626–628). So **lane 0 → R (`param_1[0]`), lane 1 → G (`param_1[1]`), lane 2 → B (`param_1[2]`)**; the 4th SIMD lane is a scratch accumulator only.

**Stage A — base ground colour** (:102–110):
- `dVar10 = dVar19 * DAT_1804ff000 + DAT_1804ff010;` (:43) with `DAT_1804ff000`=**0.015**, `DAT_1804ff010`=**1883**; the z argument is `+ DAT_1804ff008` = **98984** (packed with `dVar18`). → `n1 = noise(x·0.015+1883, z·0.015+98984)`
- `fVar4 = (fVar4 + DAT_1804fb290) * DAT_1804fb6e8;` (:104) → `a = (n1+1)·0.5`
- `fVar16 = fVar4 * DAT_1804fe6a4;` (:105) with `DAT_1804fe6a4` f32@ = **50.0**; lane adds `_DAT_1804ff040..04c` (f32) = **260, 120, 0, 0** (:106–109) → **`{R,G,B} = a·50 + {260,120,0}`** — this is the "lanes = v·50 + (260,120,0,0)" of TERRAIN_PIPELINE.md Stage 3, confirmed.
- `fVar4 = fVar4 * 0.0 + DAT_1804fe550;` (:110) → fourth-lane "top" = **10.0** (f32@`0x1804fe550`).

**Stage B — second octave** (:111–114, :173–182): `DAT_1804ff050`=**0.01**, `DAT_1804ff058`=**431**, `DAT_1804ff060`=**873** → `n2 = noise(x·0.01+431, z·0.01+873)`; `fVar5 = fVar5 * DAT_1804fe558 + DAT_1804fe558;` (:174) with `DAT_1804fe558` f32@ = **30.0** → `s2 = n2·30 + 30` (the doc's "×508+508" was the 0.2.1-wrong reading; the real constant is 30); `auVar21._0_4_ = fVar13 + fVar5;` … (:175–178) → **added to all four lanes**; written to `param_1`.

**Stage C — beach band, `param_4 < 600`** (:184–260): `auVar7._0_4_ = (float)(param_4 + -500) / DAT_1804fe704;` (:185) → `t = (h−500)/100`, clamped ≥ 0 and squared (:187–188). Third octave `DAT_1804ff068`=**0.03**, `DAT_1804ff070`=**212312**, `DAT_1804ff078`=**7674544** (:242–243): `fVar14 = (fVar13 + 1)·0.5·DAT_1804fe618` with `DAT_1804fe618` f32@ = **60.0** (:244), lane base `_DAT_1804ff080..08c` (f32) = **300, 250, 0, 0** (:247–250) → a sand colour `s = {300,250,0} + b·60 + {100,…}`; `fVar16 = DAT_1804fb290 - fVar16;` (:246) → `k = 1 − t²`; `auVar22… = auVar21… + fVar16 * auVar7…` (:252–255) → **`col = col·k + sand·(1−k)`** — beaches blend to sand as height approaches 500.

**Stage D — `param_6` (the ZMM3 scalar) below 0.3** (:261–338): `auVar20 = vminss_avx(ZEXT416((uint)(DAT_1804fb290 - fVar17)),auVar20);` (:261) → `m = min(1−param_5, param_6)`; `if (auVar20._0_4_ < DAT_1804fe5fc)` (:263, `DAT_1804fe5fc` f32@ = **0.3**) → `f = min(1, m/0.3)`; the colour is scaled by `f` (:268–272) and a second sand octave added by `(1−f)` (:325–333).

**Stage E — `param_5 < 0.2`: rock blend** (:339–356): `if (fVar17 < DAT_1804fe760)` (:339, `DAT_1804fe760` f32@ = **0.2**); `fVar13 = max(0, fVar16 + fVar17·DAT_1804fbef8)` with `DAT_1804fbef8` f32@ = **−5.0** (:340) → `r = max(0, 1 − 5·param_5)`; `FUN_1800e1d90(&local_108,param_2,param_3,param_4,fVar17,param_6,param_7,param_8);` (:344) → **the rock-colour function is called here** and blended by `r·0.5` (:345–353) with lane offsets `_DAT_1804ff090..09c` = **320,0,0,0** and `_DAT_1804ff0a0..0ac` = **220,235,0,0** (f32).

**Stages F/G — `param_8` / `param_9` snow/high-altitude tints** (:359–616), gated by `DAT_1804fb6e0` f32@ = **0.001**: a fourth octave `DAT_1804ff0b0`=**0.006**, `DAT_1804ff0b8`=**983**, `DAT_1804ff0c0`=**4343** (:418–419, :547–548); scales `DAT_1804fe704` (100) / `DAT_1804fb340` f32@ = **20.0**; `DAT_1804ff0c8` f32@ = **128.0** (:475–477, :609–611).

**Stage H — `param_7 > 0.001`: final rock blend** (:617–629): `FUN_1800e1d90(…,param_5,…)` (:625) blended by `param_7` (:626–628).

**Summary of every constant** (VA → value):

| VA | value | use |
|---|---|---|
| `0x1804ff000/008/010` | 0.015 / 98984 / 1883 | site-1 frequency, z-offset, x-offset |
| `0x1804ff040/044/048/04c` | 260 / 120 / 0 / 0 (f32) | site-1 lane adds (R,G,B,top) |
| `0x1804fe6a4` | 50.0 (f32) | site-1 amplitude |
| `0x1804ff050/058/060` | 0.01 / 431 / 873 | site-2 freq, x-off, z-off |
| `0x1804fe558` | 30.0 (f32) | site-2 amplitude (n·30+30) |
| `0x1804fe550` | 10.0 (f32) | top lane default |
| `0x1804ff068/070/078` | 0.03 / 212312 / 7674544 | site-3 (beach) freq, x-off, z-off |
| `0x1804fe618` | 60.0 (f32) | site-3 amplitude |
| `0x1804ff080..08c` | 300 / 250 / 0 / 0 (f32) | sand lane base |
| `0x1804ff090..09c` | 320 / 0 / 0 / 0 (f32) | rock blend lane base A |
| `0x1804ff0a0..0ac` | 220 / 235 / 0 / 0 (f32) | rock blend lane base B |
| `0x1804ff0b0/0b8/0c0` | 0.006 / 983 / 4343 | site-4 freq, x-off, z-off |
| `0x1804ff0c8` | 128.0 (f32) | site-4 offset |
| `0x1804fe704` | 100.0 (f32) | band scale |
| `0x1804fe760` | 0.2 (f32) | rock-blend gate |
| `0x1804fbef8` | −5.0 (f32) | rock weight slope |
| `0x1804fe5fc` | 0.3 (f32) | sand gate |
| `0x1804fb6e0` | 0.001 (f32) | tint gates |
| `0x1804fb340` | 20.0 (f32) | tint amplitude |
| `0x1804fb6e8` | 0.5 (f32) | `(n+1)·0.5` normaliser |
| `0x1804fb290` | 1.0 (f32) | clamp / `1−x` |

---

## 11. `FUN_180112d90` — grass RGB colour (2720 B)

**Signature**: `FUN_180112d90(undefined8 *param_1,uint param_2,uint param_3,float param_4,float param_5)` — `FUN_180112d90.condensed.c:6`. `param_1` = 3-float RGB out, `param_2/3` = x,z, `param_4` = a 0..1 blend weight, `param_5` = a second 0..1 weight (rock gate).

**Output**: `*param_1 = uVar1;` (R,G; :221) and `*(float *)(param_1 + 1) = fVar7;` (:222) — lane 0 → R, lane 1 → G, lane 2 → B (`fVar7`), same convention as §10.

**Stage A — ramp** (:86–91): `fVar6 = (fVar5 + DAT_1804fb290) * DAT_1804fb6e8; fVar6 = fVar6 * fVar6;` (:87–88) with the noise at `DAT_180501dd8`=**0.005**, `DAT_180501de0`=**9233** (z), `DAT_180501de8`=**343** (x) (:28–30) → `rampA = ((n+1)·0.5)²`, `n = noise(x·0.005+343, z·0.005+9233)`; `fVar5 = param_4 + DAT_1804fe540;` (:89) with `DAT_1804fe540` f32@ = **−0.5** → `hSea = param_4 − 0.5` (the doc's "h − 512": the 0..1 height).

**Stage B — ramp B** (:148–149): `DAT_1804ff100`=**0.02**, `DAT_180501df0`=**778** (z), `DAT_180501df8`=**6654** (x) (:90–91) → `rampB = (0.5 − param_4) + (n+1)·0.5`, `n = noise(x·0.02+6654, z·0.02+778)`.

**Stage C — ramp C and the main mix** (:209–222): third octave `DAT_1804ff050`=**0.01** with `DAT_180501e00`=**8938** (z), `DAT_180501e08`=**244** (x) (:150–153): `fVar7 = (1 + n)·0.5·DAT_1804fe558` with `DAT_1804fe558` f32@ = **30.0** (:211) → `rampC = (n+1)·15`, `n = noise(x·0.01+244, z·0.01+8938)`; lane 0 blends `fVar5·(−100)+220` (`DAT_1804fe7b8` f32@ = −100, `DAT_180501e10` f32@ = 220) against `fVar5·(−60)+(−50)` (`_DAT_180501e20..e3c` f32 = −60, −50, 0, 0); lanes 1–3 take `_DAT_180501e40..e5c` = **0, 260, 0, 0**. So:
- **R** = `rampB·(220 − 100·hSea) + (1−rampB)·(−50 − 60·hSea) + rampC`
- **G** = `rampB·260 + (1−rampB)·0 + rampC`
- **B** = `rampB·0 + (1−rampB)·0 + rampC`
i.e. `out = rampB·{220−100·hSea, 260, 0} + (1−rampB)·{−50−60·hSea, 0, 0} + rampC` — confirming the doc's `out0 = (hSea·−100+220)·rampB + (hSea·−60+80)·(1−rampB) + rampC` **for the R channel** (the 0.2.1 `+80` is `−50` in 0.2.5: `_DAT_180501e30` f32@ = −50) and the doc's `out1` for G. The lane-2 value `fVar7 = fVar6·30 + (fVar5·80 + 40)·fVar3 + fVar7` (:219) = `rampA·30 + (hSea·80+40)·(1−rampB) + rampC` is the doc's `out1` (B channel). (See Honest gaps #7: the exact per-lane → channel assignment of the three `out` values is the one place I am not fully certain.)

**Stage D — `param_5 > ~0` rock blend** (:223–353): `if (DAT_1804fe644 < param_5)` (:223, `DAT_1804fe644` f32@ = **1e-4**); fourth octave `DAT_1804ff0b0`=**0.006/983/4343** (:282–283) at `·30` (:280, :341), rock base `DAT_1804ff0c8` (128) (:344), blend weights `param_5` and `fVar16 = fVar16 − param_5` (:342) → **`out = out·(1−param_5) + param_5·(rock)`**, rock colour = `{128+n·30, …}` via `_DAT_180501e50..` lanes.

---

## 12. Honest gaps

1. The exact meaning of the three "blend" floats `FUN_1802390b0` writes (`+0x10`,`+0x14`,`+0x18`,`+0x1c`) is inferred from the record layout, not traced to a consumer.
2. Whether `FUN_18011a360`'s small grid (header `+0x360`, 6-wide) is a per-zone or per-chunk record array is not traced to a caller.
3. `FUN_180473ae0`/`FUN_180475b40`/`FUN_180448700` were characterised by signature, callee set, and their RGB-byte write pattern; I did **not** read their 1000–3300 line bodies line-by-line, so their exact shapes are not documented. Only `FUN_180470790` was read in full.
4. I did not trace which function in 0.2.5 holds the *real* column-height blend (`tgen.js b110`), water pushdown (`waterFactor`) or macro coverage (`waterCov`) — the docs' addresses for them are wrong (§13), so those three roles are currently **unlocated in 0.2.5**. The real `waterFactor` is `0x1804d1d10` (unique masked-byte match from 0.2.1 `FUN_1804b9780`, and it is the helper `FUN_1804cc390` calls at :204) — but I did not decompile it.
5. `FUN_1802390b0`'s argument passing through `FUN_180201fe0()` is lost by the decompiler (no args shown at :47); the `local_d8`/`local_d0` reads prove the outputs land on the stack 16 bytes above the loop's base.
6. `FUN_1800e1d90` (rock colour) was not re-decompiled here (it is already in `re\tgen-decompile\fn\FUN_1800e1d90.*`), but `FUN_1800e0a90` calls it twice as the "rock" term, so a port of `FUN_1800e0a90` needs it.
7. Channel assignment in §11 (grass): the per-lane arithmetic is quoted verbatim, but which of `fVar7`/the lane products maps to the doc's `out0/out1` for the G and B slots is inferred from the `vblendps`/`vmovlps` lane order, not from a consumer.
8. `FUN_1804ce920`'s `param_3` (cell size) and the `CoverageMask` origin fields `+0x200`/`+0x204` are inferred from the 64×64 bit test; I did not read the mask's constructor.

---

## 13. Corrections to existing docs

### TERRAIN_PIPELINE.md

- **Stage 12** — "0.2.1 `FUN_18045b110` (column height blend, 3×3-tile window) → 0.2.5 `0x471020`; `FUN_1804606f0` (water pushdown) → `0x476600`; `FUN_18045e470` (macro coverage) → `0x474380`. All three PORTED exact" is **wrong on the addresses and wrong on the roles**. Those 0.2.1 RVAs are not function entries either: in the 0.2.1 project they fall inside `FUN_18045a880` (8254 B), `FUN_18045fc30` (8201 B), `FUN_18045dbd0` (8141 B) — and those three 0.2.1 functions have **exactly the same byte sizes** as the 0.2.5 functions I decompiled (`180470790` 8254, `180475b40` 8201, `180473ae0` 8141), with the same `void (undefined8*, uint)` signature (`re\decomp\FUN_18045a880.build021.condensed.c:48`). The masked-byte matcher mapped interior→interior faithfully; the error is in the original 0.2.1 address list. All six are **voxel-colour stampers**, not height samplers.
- **Stage 13** — "0.2.1 `FUN_180433560` (37×37 columns × 80 layers × 3B RGB) → 0.2.5 `0x449470`" is likewise wrong: `0x433560` is interior to 0.2.1 `FUN_1804327f0` (29794 B) and `0x449470` is interior to 0.2.5 `FUN_180448700` (29794 B), a voxel-colour stamper with a 3-arg signature `void FUN_180448700(undefined8 *param_1,uint param_2,undefined8 *param_3)` (`FUN_180448700.condensed.c:5`). It contains no 37×37 height grid and no 80-layer loop.
- **Stage 10** — "class accumulation → 0.2.5 unresolved (two ambiguous candidates `0x11a360`/`0x4cc390`)": resolved — **both** are it (§9).
- **Re-anchoring methodology** — "28 of 33 functions resolved to a single unambiguous match" needs the caveat that a unique masked-byte hit does not prove the *source* address was a function entry; four of the 28 were interior matches that silently validated.
- **Stage 3** — the site-2 amplitude is `n·30 + 30` (`DAT_1804fe558`), not "×508+508"; and Stage 3's "landscape sampler (per-tile heights)" framing is superseded — `FUN_1800e0a90` is an RGB colour mixer (§10).

### TERRAIN_DECOMP.md

- **§7 / §11 gap 1 / §8 table** — "two leaf dependencies `FUN_1802394a0`/`FUN_180239f70` have no decompile anywhere in the corpus … the single biggest remaining gap": **resolved** — both are fully specified in §2–§3 above. (A 2026-12-01 decompile of both already existed in `re\tgen-decompile\fn\FUN_1802394a0.condensed.c` and `FUN_180239f70.condensed.c`; the "exhaustive grep" that missed them searched for the wrong thing.) They are not exotic: density = `2·min(1,feat/tot)³ + hill/tot` over a 3×3 overlap² window with a ±16 voxel noise warp; the feature scalar = `clamp01(1.5·gate/tot − 0.3)`.
- **§12 "Instance A / Instance B"** — see §0.3: these are two **builds**, not two copies in one binary. The "five genuinely new functions" listed there (`FUN_18035dd30`, `18010f140`, `18031c470`, `18031c860`, `1800e0710`, `1804b6390`) are real 0.2.1 functions, so that content stands — but only for the **0.2.1 build**; their 0.2.5 twins are at different addresses (e.g. the coverage weight is `0x1804ce920` in 0.2.5, not `0x1804b6390`).
- **§6** — add: slot stride 0x20 (record 0x18); centre tile in dwords 0–1.
- **§2** — confirmed exactly (no change).
- **§3 Stage B'** — unchanged; note that the class byte the POI samplers read at record `+0x10` is the channel-A slot, i.e. the POI pass overwrites channel A with its class byte.

### tgen.js

- The comment `// ---- FUN_18045b110 (RVA 0x471020 in 0.2.5): 3x3-tile height blend ----` (`cwo-tgen\web\js\tgen.js:378`) cites the mis-anchored address. The *formula* in `b110` may still be a correct 0.2.1 port, but it is **not verified against 0.2.5** — the 0.2.5 function at that address paints voxels, it does not blend heights. Same for `waterFactor`/`zoneEdgeCov`/`waterCov`.
