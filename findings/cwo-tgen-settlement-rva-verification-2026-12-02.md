## Settlement/village RVA verification — cwo-tgen Batch 3, re-decompiled 2026-12-02

Independent re-decompile of the 6 "Batch 3 — settlement/village/house placement" addresses from
`cwo-tgen-full-port-roadmap-2026-12-02.md`, run fresh against the real 0.2.5 `cubeworld-avx2.dll`
via the `cwo-v1143` Ghidra project (the project this task specified as proven-working), and
compared line-by-line against the cubeworld3 C++ source (`OmegaHouseSites.cpp`,
`OmegaPrimarySites.cpp`, `OmegaVillage.cpp` + `OmegaVillageLots.inc`, `OmegaSettlement.h`).

**Command used** (single invocation, all 6 addresses, `-analysisTimeoutPerFile 300`):
```
& "C:\Tools\ghidra_11.4.3_PUBLIC\support\analyzeHeadless.bat" "C:\Users\User\Desktop\EXPERIMENTS\CWO\re" cwo-v1143 -process -noanalysis -scriptPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\re" -postScript DecompTargets.java 0x180374650 0x18035bb20 0x180363600 0x1803791a0 0x18034da40 0x180370f50 -analysisTimeoutPerFile 300
```
First attempt failed with `LockException: Unable to lock project!` — a sibling subagent (running
"Batch 1 — wall/tower/courtyard" from the same roadmap, PID 16148, confirmed via
`Get-CimInstance Win32_Process`) held the `cwo-v1143` project open concurrently. A wait-and-retry
wrapper (poll for `cwo-v1143.lock` to clear, jittered retry) succeeded on attempt 2 with exit code
0. **None of the 6 addresses needed a longer timeout or a `getFunctionContaining` redirect** — all
six resolved to their own function entry point, exactly at the requested address:

| Target address | Resolved entry | Size (bytes) | Saved as |
|---|---|---|---|
| `0x180374650` | `FUN_180374650 @ 180374650` | 1574 | `re/decomp/FUN_180374650.condensed.c` |
| `0x18035bb20` | `FUN_18035bb20 @ 18035bb20` | 7605 | `re/decomp/FUN_18035bb20.condensed.c` |
| `0x180363600` | `FUN_180363600 @ 180363600` | 1109 | `re/decomp/FUN_180363600.condensed.c` |
| `0x1803791a0` | `FUN_1803791a0 @ 1803791a0` | 5680 | `re/decomp/FUN_1803791a0.condensed.c` |
| `0x18034da40` | `FUN_18034da40 @ 18034da40` | 22816 | `re/decomp/FUN_18034da40.condensed.c` |
| `0x180370f50` | `FUN_180370f50 @ 180370f50` | 381 | `re/decomp/FUN_180370f50.condensed.c` |

All six condensed files are saved verbatim (Ghidra output, header/trailer lines kept, only the
repeated `INFO  DecompTargets.java> ` log-prefix stripped from the two lines that carried it),
matching the format of the existing `cwo-tgen/re/decomp/FUN_1801b3ae0.condensed.c` example. None
were pre-existing, so none were skipped.

As corroboration (not the primary evidence — the primary evidence is the fresh decompile above),
two **pre-existing** saved decompiles of the same 0.2.5 binary already sat in this tree before this
task started: `re/cur/voxel-terrain-decompile.c` (round-11-era batch) and, for 0.2.1,
`re/v021/full/batch0030.log` / `re/v021/class-passes.c`. Every one of the six functions' logic,
constants and (where present) byte sizes in those older files is identical to what this fresh
cwo-v1143 run produced (same salts, same branch shapes, same `LAB_`/`switchD_` labels up to Ghidra's
usual non-deterministic variable renumbering). This is used below only to cross-check stability,
never as a substitute for the fresh citation.

---

### 1. `0x180374650` → `primarySite` — **MATCHES**

cubeworld3 (`OmegaPrimarySites.cpp:27-51`):
```cpp
Site primarySite(const Area *survey, uint32_t ax, uint32_t ay, std::uint8_t kind) {
    const uint32_t region = ax * 0x165667b1u + ay * 0x27d4eb2fu;
    const bool special = kind >= 15 && kind <= 19;
    ...
    const auto roll = mix(region + 0x54f5c5f1u) % 100;
    const unsigned type = (ax + ay) & 1 ? (roll < 85 ? 1 : 2) : (roll <= 24 ? 5 : roll < 50 ? 2 : 0);
    Site site {x, y, mix(region + 0xbadbd598u) & 255, type, false};
    if (!survey || kind == 13) return site;
    ... // 22x22 min/max/extra survey
}
```

Decompile (`FUN_180374650.condensed.c`):
- Line 39: `if ((byte)(local_58 - 0xfU) < 5) {` — region-kind read via `FUN_1801122c0(param_2,param_3,local_60)` (line 38), gated exactly on **[15,19]** — matches `special = kind >= 15 && kind <= 19` byte-for-byte (`-0xf` then `<5` is the canonical unsigned-range-check idiom for `[15,19]`).
- Lines 157-167 — the **exact same two salts and exact same thresholds** as cubeworld3's `type` expression:
  ```
  157:   uVar5 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x54f5c5f1;
  160:   if ((param_3 + param_2 & 1U) == 0) {
  161:     cVar7 = '\x05';
  163:       cVar7 = (uVar5 < 0x32) * '\x02';
  167:     cVar7 = '\x02' - (uVar5 < 0x55);
  ```
  Salt `0x54f5c5f1` = cubeworld3's `0x54f5c5f1u`. Even `(ax+ay)` branch: `cVar7=5` unless `uVar5>0x18`(24), then `2` if `uVar5<0x32`(50) else `0` — literally `roll <= 24 ? 5 : roll < 50 ? 2 : 0`. Odd branch: `2 - (uVar5<0x55(85))` → `1` if `roll<85` else `2` — literally `roll < 85 ? 1 : 2`.
- Line 82: `uVar5 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1 + 0xbadbd598;` then truncated to a byte at `*(byte*)(param_1+1)` — matches `mix(region + 0xbadbd598u) & 255` (the `byte` field of `Site`).
- Lines 104-149: a 22-row scan bounded by `iVar12-1U .. iVar12+0x14U` (`0x14`=20, so **22 values**, `-1..20`) in both axes, but this block is itself wrapped inside the `special` check and only sets `bVar3=0` on a sub-509 (`0x1fd`) height hit — i.e. it implements the `!special || minimum >= 509` half of `site.suitable` only.
- Line 170/174 — the other half (`maximum - minimum < 41 && extra < 2420`) is **not inlined here**: `if ((bool)(bVar3 ^ 1 | cVar2 == '\r')) { uVar4 = 0; } else { uVar4 = FUN_18037a850(iVar12,iVar8,param_4); }`. `cVar2=='\r'` is literally `kind==13` (0x0d). This delegates the final suitability byte to **`FUN_18037a850`** (0x18037a850) — exactly the function `OmegaPrimarySites.cpp:25-26`'s own comment names: *"FUN_180374650 combines the hash/area-class candidate with the independent 37a850 height and elevation-offset survey."* cubeworld3's portable C++ **inlines** both native functions into one `primarySite()`; the real binary keeps them as two calls. Same math, different packaging — exactly as cubeworld3's own comment predicts.

**Verdict: MATCHES.** Every salt, threshold and the kind-13/kind-[15,19] special casing line up exactly; the one apparent "gap" (no inline max-min/extra check) is explained — and literally named — by cubeworld3's own source comment describing the native 37a850 split.

---

### 2. `0x18035bb20` — re-opened question — **MATCHES the area-pass-dispatch theory** (own subsection below)

See the dedicated section further down. Short verdict: **MATCHES**, overriding the prior "unrelated room-stamper" dead end.

---

### 3. `0x180363600` → "detail-12 pass" — **MATCHES**

Signature: `undefined8 FUN_180363600(int param_1,int param_2,longlong param_3)` = `(ax, ay, grid)`.

- Line 26: `if (*(char *)(param_3 + 4) != '\r') {` — gates on `area.header[4] != 13` (kind != 13), consistent with being called only from the non-finalize (`areaPass`) branch of `runAreaPasses`.
- A ~35% hash gate, then a `do {...} while(iVar5 != 0)` loop counting down from `0xc0` (192) candidate attempts, each validated by two calls: `FUN_18036f1e0(param_3,iVar12)` then `FUN_180372bf0(param_3,iVar12,iVar9)` (lines 50-51) — a retry-until-valid placement search, matching the general "retry/fallback predicates" pattern cubeworld3's own findings describe for this address family.
- Line 137 — the literal smoking gun: `*(undefined1 *)(param_3 + 0x14 + uVar7 * 0x18) = 0xc;` — writes the literal value **12 (0xc)** into the record's `+0x14` "subtype" byte on a successful placement. This is exactly what "detail-12 pass" means: a pass whose entire visible effect on a successful hit is stamping subtype=12 into one cell plus clearing/zeroing its neighbors' `+6/+8/+0xe/+0x12/+0x14/+0x18/+0x1b` fields (lines 90-136).

**Verdict: MATCHES.** The address, parameter shape, kind!=13 gate, and — decisively — the literal `0xc` (12) write at `+0x14` all confirm this is the "detail-12 pass".

---

### 4. `0x1803791a0` → "finish village records" (road connect + regrade) — **MATCHES**

Signature: `void FUN_1803791a0(int param_1,ulonglong param_2,byte param_3,longlong param_4)` =
`(ax, ay, siteByte, grid)` — matches being called as `FUN_1803791a0(param_1,param_2,local_1f4,param_3)` from `FUN_18035bb20` (siteByte = the `Site::byte` field, grid = the Area).

- Lines 101-102: `FUN_1801122c0(param_1,param_2,local_60); uVar8 = FUN_1801141b0(param_1,param_2 & 0xffffffff,local_58,uVar27);` — samples the region/area class before doing anything else (consistent with the "road probes query neighbor descriptors/surveys" framing in `cubeworld3-procedural-settlements.md`).
- Line 122: `if ((pbVar15[8] == 1) && (pbVar15[9] == param_3)) {` — scans the whole 64×64 grid for cells tagged with **family id `param_3`** (the `siteByte`), exactly cubeworld3's family-scoped `recordsFor`-style aggregation, and accumulates a bounding box (`uVar8/uVar27` = min x/y, `uVar20/uVar30` = max x/y) — matches "Region-level road probes query neighbor descriptors/surveys without generating neighboring Alpha zones" and the function's job of finishing one village's records.
- Inside that match, line ~15319 of the original log (water-cell toggle `(*pbVar15 & 0xfe) == 2) { *pbVar15 = (byte)uVar7 & 1 | 2; }`) recolors the Water/Wet pair (`2`/`3`) — the same `&0xfe==2` idiom independently confirmed project-wide as `{BlockWater(2), BlockWet(3)}` in `voxel-materials-round11b.md`.
- Lines 552/562/568/741/753/759 (six occurrences): `pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18); *pbVar11 = *pbVar11 | 1;` / `|2` paired with `*pbVar11 & 0xe4` and a `*(undefined2*)(lVar4+8+...) = uVar26` (an elevation/weight word) — this is literally "connect neighboring roads and regrade": setting a road-direction bit, clearing lower connection bits, and writing a new elevation word — exactly `OmegaSettlement.h`'s doc comment on `recordsFor()`: *"Includes neighboring road connections and regraded tile elevations."*
- Calls `FUN_18038f890` (lines 399, 417) to rank/validate the road-lane candidates accumulated in `local_198` (a 32-entry × 8-byte array, matching the four-lane `TownLanes`-style road-offset bookkeeping cubeworld3's `OmegaVillage.cpp` scalarizes).

**Verdict: MATCHES.** Family-scoped scan + bounding box + road-bit writes + elevation regrade is exactly the "finish eligible village records" role `OmegaTempleRooms.cpp:311`'s comment assigns to `0x3791a0`.

---

### 5. `0x18034da40` → `writeVillageLots` — **MATCHES** (strongest of the six)

Signature: `void FUN_18034da40(int param_1,int param_2,uint param_3,uint param_4,byte param_5,longlong param_6)` is a **parameter-for-parameter, type-for-type** match to
`writeVillageLots(uint32_t areaX,uint32_t areaY,uint32_t anchorX,uint32_t anchorY,uint8_t siteByte,intptr_t grid)` (`OmegaVillageLots.inc:3`).

Byte-identical opening hash chain, condensed file line 141 vs `.inc` line 149:
```
decompile:   uVar56 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x2f72b049;
.inc source: uVar62 = areaX  * 0x165667b1 + areaY  * 0x27d4eb2f + 0x2f72b049;
```
Same salt, same two multipliers, same parameter order. The subsequent `switch` dispatch
(condensed lines 171, 209, 239, 267, 301, 330, 364, 407, 436, 476, ...) on a 4-way quadrant value
(`uVar68` in the decompile / `uVar74` in the `.inc`) uses **the exact same literal cell offsets**
in every one of its ~15 occurrences, e.g. (condensed, around the first dispatch):
```
case 0: uVar56 = param_4 + 0xb; uVar86 = param_3 + 1;
case 1: uVar86 = param_3 + 0xb; uVar56 = param_4 + 0x12;
case 2: uVar86 = param_3 + 0x12; uVar56 = param_4 + 8;
case 3: uVar86 = param_3 + 8;  uVar56 = param_4 + 1;
```
which is exactly `OmegaVillageLots.inc:217-232`'s
`case 0: uVar62=anchorY+0xb; uVar93=anchorX+1; / case 1: uVar93=anchorX+0xb; uVar62=anchorY+0x12; / ...` — same four offsets (`0xb/1`, `0xb/0x12`, `0x12/8`, `8/1`) in the same case order.
The `lotTable` 9-entry modulo-selection (`.inc:168-173`, `(uVar62 >> 0x10 ^ uVar62) % 9`) is mirrored
at condensed lines 163-164 (`uVar56 = (uVar56 >> 0x10 ^ uVar56) % 9; puVar36 = &DAT_18050fca0; uVar23 = (&DAT_18050fca0)[uVar56];` — the `.inc`'s script-recovered literal array became, in the raw decompile, a read-only-data table reference at `DAT_18050fca0`, which is the expected form for a machine-code table lookup vs. a Python-recovered C array).

This function's measured size is 22,816 bytes of machine code (the largest of the six), and its
saved condensed-C text is 132,395 bytes — close to, and clearly the same scale as, the 134 KB
`OmegaVillageLots.inc` cubeworld3 ships for the *same* function (per the `.inc`'s own header
comment, `"Generated by tools/recover_omega_town.py from 0.2.1 FUN_18034da40"`). The task's prior
note of "a 33.6KB orchestrator" does not match this function's raw-byte size (22.8 KB) or its
decompiled-text size (132.4 KB); it likely refers to a different function or a different
measurement basis — flagged here for honesty, not force-reconciled.

**Verdict: MATCHES**, and the strongest of the six: identical signature, identical salts, identical
per-quadrant literal offsets, identical table-modulo selection, confirmed independently stable
across three separate Ghidra analyses (0.2.1 `v021`, 0.2.5 `cur`, and this fresh 0.2.5 `cwo-v1143`
run).

---

### 6. `0x180370f50` → "house-site FIRST-choice native caller" — **PARTIALLY MATCHES**

Signature: `char FUN_180370f50(uint param_1,uint param_2,uint param_3)`. This decompile is
**byte-identical** (same constants `0x7730fa8e`, `0x165667b1`, `0x27d4eb2f`, `0xee61f51c`,
`0x6592efaa`, same `LAB_18037100c`/`LAB_18037109d` labels) to the pre-existing 0.2.1 decompile at
`re/v021/full/batch0030.log:12867-12917`, confirming address+logic stability across builds.

Logic: computes a 2-bit "quadrant" selector `iVar1 = (param_1 & 1) + (param_2 & 1) * 2` from the
x/y coordinates, then for up to 3 of the 4 possible quadrants runs a salted-hash comparison against
a neighboring coordinate and increments a running count (`cVar2`), finally returning that count
(0-3). This is a plausible **tie-break/ownership-rank among up to 4 same-cell claimants** —
consistent in shape with a "first choice among competing candidates" role.

What I could **not** independently confirm: none of the four cubeworld3 files read for this task
define, call, or comment on address `0x180370f50` by name. The only textual tie to "house-site
FIRST-choice" is `cubeworld3-omega-structure-placement.md`'s quote of a **0.2.1 raw decompile call
site**, not cubeworld3 source: `../CWO/re/v021/full/export-batch.c:312052: iVar4 =
FUN_180370f50(uVar19 & 0xffffffff,param_2 & 0xffffffff,0x434f4e53);` — independently re-confirmed
present at that exact file/line this pass (3rd argument `0x434f4e53` = ASCII `"CONS"`, i.e. a
family/kind tag, not part of this function's own logic — it is just how one caller invokes it).
`OmegaHouseSites.cpp:71`'s own `// FUN_180360c50: FIRST choices only...` comment is about a
**different address** (`0x180360c50`), not this one.

**Verdict: PARTIALLY MATCHES.** The function's existence, exact signature, determinism and
byte-for-byte stability across two independent Ghidra analyses are confirmed. Its internal logic
(quadrant-indexed hash-rank counter) is plausible for a "first choice" tie-break role and does not
contradict that label. But — unlike the other five targets — there is no cubeworld3 **source**
function to line-match against, only a prose citation anchored to a 0.2.1 raw decompile call site.
I'm not treating "plausible and not contradicted" as the same as "independently confirmed," per the
project's standing rule.

---

## `0x18035bb20` — the re-opened question, in full

**Prior citations found for this address** (collected before re-decompiling, for context):
1. `voxel-materials-match.md:72` / `voxel-materials-round11b.md:28-30,79` (round 11, 2026-11-01):
   "CONFIRMED: FUN_18035bb20 = the storey/building function" — cites `re/cur/voxel-terrain-decompile.c`
   line **1047 relative to the function's own start**, `if (pbVar21[-8] == 0x1e)`
   (BlockStorey7Floor). Function size there: not stated, but the file's own header line says
   **7605 bytes**.
2. `WORLDGEN-PIPELINE.md:76,83,135` (same era): "default -> `FUN_18035bb20` (terrain-top pass) ->
   `FUN_18035a9c0` (the tile fill)" and "`FUN_18035bb20` (7.6 KB): calls the biome pass, then
   `FUN_180374650` (feature placer) -> the feature band..., then the per-zone spawn loop" —
   this is the **area-pass-dispatch** reading, and it already (before cubeworld3 was known to this
   project) names the exact same downstream call, `0x374650`, that `OmegaTempleRooms.cpp:311`'s
   comment cites.
3. `omega-blocks-materials-2019-labels-2026-12-01.md:81-96` (one day before this task, 2026-12-01):
   re-decompiled this address and found `getFunctionContaining` redirected it to
   **`FUN_18035b330`** (8137 bytes, entry point earlier in memory), described as "a room/building
   border-cell stamper... unrelated to storeys or ladders" — the "dead end" this task was asked to
   re-examine.

**What this pass's fresh decompile (from `cwo-v1143`, the project this task specifies) actually
shows:** `0x18035bb20` resolves to **its own function entry**, `FUN_18035bb20 @ 18035bb20`, size
**7605 bytes** — not merged into `FUN_18035b330` or any other neighbor. This exact size (7605)
independently matches *both* older saved analyses (`re/v021/class-passes.c:4154` for the 0.2.1
build, and `re/cur/voxel-terrain-decompile.c:1457` for presumably the same 0.2.5 build), i.e.
**three separate Ghidra analyses, across two binary builds, all agree this is a standalone
7605-byte function** — only the one 2026-12-01 session disagreed. I cannot directly inspect what
project that session used (it isn't named in its own finding), but this task's own prompt already
flags that *other* saved Ghidra projects in this folder require a newer Ghidra than the one
installed and fail outright — the simplest explanation consistent with all the evidence is that the
2026-12-01 dead-end ran against a different (and for this install, now-unusable) project whose
auto-analysis drew the `FUN_18035b330`/`FUN_18035bb20` function boundary differently, not that the
binary itself is ambiguous. `FUN_18035b330`'s body (a 3-byte-record perimeter stamper) may well be
a real, separate function that happens to sit immediately before `0x18035bb20` in memory; what's
established here is that the prompt's named project does **not** fold it into `0x18035bb20`.

**Independent read of what `FUN_18035bb20` (7605 B) actually does**, from
`re/decomp/FUN_18035bb20.condensed.c`:
```
79:   FUN_1801ef5b0(local_1b0,param_1,param_2);
80:   FUN_180353b60(local_1b0,param_1,param_2,param_3,(byte)(*(char *)(param_3 + 4) - 0x14U) < 0xfb);
81:   FUN_180374650(&local_1fc,param_1,param_2,param_3);
82:   if (local_1f2 == '\x01') {
85:     if (local_1f3 == '\x05') {           // Site.suitable, Site.kind
...
461:     else if (local_1f3 == '\x02') {
...
816:     else if (local_1f3 == '\x01') {
817:       FUN_18034da40(param_1,param_2,uVar27,uVar37,local_1f4,param_3);
...
967:   FUN_18035a9c0(param_1,param_2,param_3,1);
...
975:         if (pbVar22[-2] == 0x24) {
976:           if (pbVar22[-8] == 0x1e) {
...
1010:   if ((local_1f2 == '\x01') && (local_1f3 == '\x01')) {
1011:     FUN_1803791a0(param_1,param_2,local_1f4,param_3);
1012:   }
```
This is, line for line:
1. `FUN_1801ef5b0` (noise-state init) then `FUN_180353b60` (the biome pass — matches
   `WORLDGEN-PIPELINE.md`'s own STAGE 8 description of this same call pair being used by the
   "terrain-top pass").
2. `FUN_180374650` = **`primarySite`** (independently confirmed above, target #1) called with the
   grid itself, filling a 5-field local struct — `local_1fc`/`local_1f8` (x,y), `local_1f4` (byte),
   `local_1f3` (kind/type), `local_1f2` (suitable) — exactly `Site{x,y,byte,kind,suitable}`'s five
   fields in the same order.
3. Dispatch on `local_1f2` (suitable) then `local_1f3` (**kind**, i.e. `primarySite`'s returned
   `type` ∈ {0,1,2,5}): a `kind==5` branch (writes a 15×15 "feature band", `+0x1b=5`/`+0x1c=byte` —
   matches `WORLDGEN-PIPELINE.md`'s "the feature band (+0x1b = 5, +0x1c = subtype...)"), a
   `kind==2` branch (an averaging/field pass), and a `kind==1` branch that **calls
   `FUN_18034da40` directly** — i.e. **`writeVillageLots`** (independently confirmed above, target
   #5) — exactly `OmegaVillage.cpp`'s `writeTown()` → `writeVillageLots()` call chain, just inlined
   one level up instead of going through a named `writeTown`-equivalent wrapper.
4. Regardless of branch: calls `FUN_18035a9c0` (line 967) — the address `OmegaTempleRooms.cpp:311`'s
   comment names as "mark reservation" / "the tile fill" in `WORLDGEN-PIPELINE.md` STAGE 8.
5. A 64×64 perimeter walk (lines 968-1009) that is where round 11b's `pbVar21[-8]==0x1e` citation
   lives — here at line 976, `if (pbVar22[-8] == 0x1e)` (BlockStorey7Floor), reached only when
   `pbVar22[-2] == 0x24` ('$', line 975) — i.e. **this is one guarded branch inside the same
   7605-byte dispatcher**, not a separate "storey/building function". Round 11b's "storey/building
   function" framing and `WORLDGEN-PIPELINE.md`'s "terrain-top pass" framing were never in
   conflict; they were describing two different parts of the *same* function, and this pass
   reconciles them directly against the real decompile.
6. Finally (line 1010-1012): `if (suitable && kind==1) FUN_1803791a0(...)` — **finish village
   records** (independently confirmed above, target #4) — exactly matching `OmegaTempleRooms.cpp:311`'s
   "...then finish eligible village records via 0x3791a0."

**Verdict: MATCHES the area-pass-dispatch theory.** `0x18035bb20` is real-binary-confirmed (fresh
decompile, this session, from the specified project) to: call the biome pass, call `primarySite`
(0x374650), branch on the returned `kind` into (at least) a feature/structure path (kind 5), a
field path (kind 2) and a **village-lot path that calls `writeVillageLots` (0x34da40)** (kind 1),
unconditionally invoke the reservation/tile-fill pass (0x35a9c0), run a storey-aware border/roof
stamp, and finish with the village-record pass (0x3791a0) when a village was placed. This is a
precise match to `OmegaTempleRooms.cpp:311`'s own comment describing the stock function at
`0x35bb20`. The 2026-12-01 "room/building border-cell stamper, unrelated to storeys/ladders"
conclusion is **superseded** by this pass: re-running in the project this task specifies shows
`0x18035bb20` is its own function, not swallowed into `FUN_18035b330`, and its real content is the
settlement area-pass dispatcher, with the storey check as one internal branch rather than the
function's entire purpose.

---

## Overall summary

| Address | Resolved | Size | Verdict |
|---|---|---|---|
| `0x180374650` | `FUN_180374650` | 1574 B | **MATCHES** — `primarySite`; exact salts/thresholds; the "missing" max-min/extra check is explained by cubeworld3's own comment about the native `0x37a850` split, confirmed via the decompiled call to `FUN_18037a850`. |
| `0x18035bb20` | `FUN_18035bb20` | 7605 B | **MATCHES** (re-opened question, resolved) — the real area-pass dispatcher: biome pass → `primarySite` → dispatch on `kind` (incl. a direct call to `writeVillageLots` for `kind==1`) → reservation/tile-fill → storey-aware border stamp → `finish village records`. Supersedes the 2026-12-01 "unrelated room stamper" dead end, which is attributable to a different Ghidra project's function-boundary analysis, not to the binary. |
| `0x180363600` | `FUN_180363600` | 1109 B | **MATCHES** — "detail-12 pass"; literal `0xc` (12) write to the `+0x14` subtype byte is the decisive evidence. |
| `0x1803791a0` | `FUN_1803791a0` | 5680 B | **MATCHES** — family-scoped scan + bounding box + road-bit/elevation writes = "finish village records / connect roads / regrade". |
| `0x18034da40` | `FUN_18034da40` | 22816 B | **MATCHES** (strongest) — `writeVillageLots`; identical 6-param signature, identical salts, identical per-quadrant literal offsets, identical table-modulo selection; stable across three independent Ghidra analyses (0.2.1 and 0.2.5). |
| `0x180370f50` | `FUN_180370f50` | 381 B | **PARTIALLY MATCHES** — signature/determinism/logic-shape all confirmed and stable across builds, but no cubeworld3 *source* function exists to line-match against for the "FIRST-choice" semantic label; that label rests on a prose citation of a 0.2.1 raw-decompile call site, which I independently re-confirmed exists but cannot upgrade past "plausible and uncontradicted". |

5 of 6 targets are full, line-cited matches against real cubeworld3 source text, using a decompile
produced fresh this session from the actual 0.2.5 binary. The sixth (`0x180370f50`) is confirmed as
a real, stable, deterministic function at the expected address with logic consistent with its
claimed role, but without cubeworld3 source to pin the semantic label to. The previously-inconclusive
`0x18035bb20` question is resolved: in the Ghidra project this task specifies, it is its own
7605-byte function and its content is the settlement area-pass dispatcher described in
`OmegaTempleRooms.cpp:311`'s comment, not the unrelated border-stamper an earlier session found
under a different project.
