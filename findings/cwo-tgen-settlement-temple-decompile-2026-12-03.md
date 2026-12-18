# Settlement / temple family — 0.2.1→0.2.5 re-anchoring, straggler resolution, per-pair reconciliation (2026-12-03)

**Binary**: 0.2.5 `c5c08b24…` (SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`), decompiled in Ghidra project `re\ghidra-proj\cwo025` (Ghidra 11.4.3 headless, `DecompTargets.java`). 0.2.1 reference = `3f902e96…`/`bc312b19…`.

**Provenance warning (read first).** Earlier in this session I decompiled 14 functions through `decompile-safe.ps1`, which drives project `cwo-v1143`. That project's program is the **0.2.1** binary (`re\v021\cubeworld-avx2.dll`, SHA256 `bc312b19…` — verified with `Get-FileHash`). Those 14 outputs are **0.2.1 material and are not cited below as 0.2.5 fact**. I moved them out of `re\decomp\` into `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp-v021-quarantine\*.v021.condensed.c` so no later session mistakes them for 0.2.5. Every decompile quote in this file comes from `cwo025` (0.2.5) or from an already-existing 0.2.5 decompile under `re\decomp\` / `re\struct-decomp2\`.

**Tooling note.** `C:\Users\User\AppData\Local\Temp\opencode\ghidra025-safe.ps1` failed twice with `ERROR REPORT SCRIPT ERROR: 0x180243a10 : Script not found` when invoked with `-Timeout 300` before the addresses. The same argument array passed directly to `analyzeHeadless.bat` works. I used the direct form (`-scriptPath C:\Users\User\Desktop\EXPERIMENTS\CWO\re -postScript DecompTargets.java 300 <addrs>`) under the same `Global\CWO_GHIDRA_CWO025` mutex for every 0.2.5 decompile here. I did not edit the wrapper.

---

## 1. The two stragglers (the remaining unresolved addresses)

### 1a. `assignRole` / `assignVillageRoles` — 0.2.1 `0x38fc60` → **0.2.5 `0x18026aff0`** and 0.2.1 `0x3791a0` → **`0x180254500`**

**Naming correction first.** The unification table's row "finishVillageRecords / assignVillageRoles-helper `0x3791a0` → `0x254500`" uses the wrong cubeworld3 name. `OmegaTempleStrokes.inc` names both functions explicitly:

- `C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\cubeworld3\src\game\OmegaTempleStrokes.inc:48393` — `void assignVillageRoles(RoomContext &k) { // 0x3791a0`
- `OmegaTempleStrokes.inc:49864` — `void assignRole(RoomContext &k) { // 0x38fc60`
- `OmegaTempleStrokes.inc:50262` — `void roleNeighbors(RoomContext &k) { // 0x38f890`

So **`assignVillageRoles` is `0x3791a0` (→ `0x180254500`, already re-anchored) and `0x38fc60` is `assignRole`**, its lower-level helper. The straggler labelled "assignVillageRoles" in the brief is really `assignRole`.

**Why pattern matching failed, and how it was resolved.** The masked 16/24/32/48/10-instruction windows all gave 0 hits, and an opcode-only window (every immediate and displacement wildcarded) also gave 0. The cause is visible in a side-by-side disassembly: the prologue's 9th push changed from `push rax` to `sub rsp, 0x10`, which shifts every `[rsp+…]` stack operand by +8. I resolved it structurally instead: I enumerated every 0.2.5 `.pdata` function whose size is within 0.5×–1.8× of the 0.2.1 body and ranked by mnemonic-trigram Jaccard similarity plus immediate-constant Jaccard similarity over the first 40 instructions. One candidate dominated:

| candidate | combined | gram-Jaccard | const-Jaccard | extent |
|---|---|---|---|---|
| **`0x26aff0`** | **1.464** | **0.848** | **0.615** | `0x26aff0..0x26b5ee` (1534 B) |
| `0x23a9d0` | 0.598 | 0.348 | 0.250 | 1590 B |
| `0x26ac20` (roleNeighbors) | 0.476 | 0.143 | 0.333 | 962 B |

`0x26aff0` sits at delta −0x124c70 (the same delta as its neighbours `roleNeighbors` −0x124c70 and `chamberTransform` −0x124c70) and ends 14 bytes after `roleNeighbors` begins its own extent.

**Instruction-level confirmation (0.2.1 `0x38fc60` vs 0.2.5 `0x26aff0`, first 40 instructions): 30/40 have identical mnemonic AND operands.** Every one of the 10 differences is explained by the stack-frame change or a relocated jump target:

```
X  push rax                         |  sub rsp, 0x10
X  movzx eax, word ptr [rsp + 0x88] |  movzx eax, word ptr [rsp + 0x90]
X  mov r10d, dword ptr [rsp + 0x80] |  mov r10d, dword ptr [rsp + 0x88]
X  mov r11d, dword ptr [rsp + 0x78] |  mov r11d, dword ptr [rsp + 0x80]
X  mov esi, dword ptr [rsp + 0x70]  |  mov esi, dword ptr [rsp + 0x78]
   cmp r8d, 0x3f                    |  cmp r8d, 0x3f
X  jg 0x18038fcf7                   |  jg 0x18026b08d
```

All record-offset logic is byte-identical between builds, e.g. `cmp byte ptr [r14 + rbx*8 + 0x1b], 1`, `and r12d, 0x3f`, `shl r12d, 6`, `lea rbx, [r12 + r12*2]`, `add r14, 6`, `movzx ebp, byte ptr [r14 + 0x16]`, `movzx ebp, byte ptr [r14 + 0xd]`, `and bpl, 0xfe`.

**Caller confirmation (`re\xref025.py`).** In 0.2.5 `assignRole` is called only from `assignVillageRoles`, as the `.inc` structure predicts:

```
== callers of sub_18026aff0  (0x18026aff0-0x18026b5ee)  direct sites=4
   sub_180254500 x4
== callers of sub_18026ac20  (0x18026ac20-0x18026afe2)  direct sites=2
   sub_180254500 x2
```

### 1b. `writeVillageLots` — 0.2.1 `0x34da40` → 0.2.5 `0x1801b3e10`

Cited by reference: see `.opencode-findings\cwo-tgen-writevillagelots-twin-2026-12-03.md`. I do not re-derive it. Two independent checks of mine agree with that file and are recorded only as corroboration:

- Salt scan (immediate bytes `0x9edcbf47`, `0x2f72b049` as little-endian dwords) over the eight areaPass callees: only `sub_1801b3e10` contains both (×1 each); 0.2.1 `sub_18034da40` also contains both ×1. The other seven candidates contain neither.
- `xref025`: `== callers of sub_1801b3e10 … direct sites=1 / sub_180237280 x1` (areaPass).

### 1c. Callers of the three extra `writeVillageLots` copies — dead code

```
== callers of sub_18039ef00  (0x18039ef00-0x1803a5a00)  direct sites=0
== callers of sub_1804c3a70  (0x1804c3a70-0x1804ca570)  direct sites=0
== callers of sub_1804ddc90  (0x1804ddc90-0x1804e4790)  direct sites=0
```

None of the three duplicates has a single direct `E8`/`E9` reference anywhere in 0.2.5 `.text`; only `0x1801b3e10` is live. **Honest limit:** `xref025.py` sees direct calls only; it cannot rule out an indirect (vtable/function-pointer) reference, so the correct claim is "no direct callers", not "provably unreachable".

---

## 2. The two "landmark shape predicates" — they are not standalone functions

The brief and STRUCTURES.md §12 treat `0x3686c0` (kinds 8/11) and `0x368d60` (kind 9) as separate silhouette tests. **They are not separate functions in either build.** They are interior addresses of the kind-11/12 builder.

Evidence:

- `DecompTargets.java` uses `getFunctionContaining`, and both 0.2.5 addresses resolved to the containing function:
  `INFO  DecompTargets.java> === FUN_180243760 @ 180243760  (size 2558) ===` (printed twice, once per requested address).
- `xref025` reports zero direct callers for the two addresses and one caller for the container:
  `== callers of sub_180243760 (0x180243760-0x180244199) direct sites=1 / sub_18023f690 x1`.
- `constructFamily` reaches them only through case `0xb`/`0xc`: `FUN_18023f690.condensed.c:84` — `uVar1 = FUN_180243760(param_2,param_3,param_4,param_5,uVar2,uVar3);`
- The cubeworld3 source names the 0.2.1 container and gives no name to either interior address: `OmegaTempleStrokes.inc:26165` — `void site11or12(RoomContext &k) { // 0x368410`. `0x3686c0` and `0x368d60` both lie inside `site11or12`'s extent (0x2b0 and 0x950 past its entry).

**Re-anchoring of the two addresses** (masked window, unique hit): `0x3686c0 → 0x243a10` (−0x124cb0, 16-instruction window, 74 masked bytes), `0x368d60 → 0x2440b0` (−0x124cb0, 59 masked bytes). A side-by-side of the first 34 instructions at each pair gives 26/34 and 28/34 identical; every difference is a relocated jump target with the same in-function offset (e.g. `je 0x180368762` → `je 0x180243ab2`). The hash constants `0x165667b1`, `0x27d4eb2f`, `0x4bf19f61` are byte-identical.

### What the kind-11/12 builder actually does (`FUN_180243760`, 0.2.5, 2558 B)

Signature: `FUN_180243760(uint param_1,int param_2,longlong param_3,int param_4,undefined1 param_5,char param_6)` = `(ax, ay, grid, seed, kindByte(0xb|0xc), modeFlag)`. It **stamps a 2–5 cell cluster**, it does not test a silhouette. Three phases:

**(1) Seed selection — this is the "noise-based" part.** It scans a 60×60 window (rows 2..`0x3d`, inner loop over `lVar16 = 0xc4b … 0x1744b` step `0x600`) and keeps the **single cell with the lowest hash value**. A cell is eligible only if `+0x12 == 1` (writeVillageLots' stamp), `+0x18 == 0`, the `+0x0d` kind byte is outside the `0x3ec` mask set, and `+0x0c == 0`:

`FUN_180243760.condensed.c:101-106`
```c
if ((((*(char *)(lVar20 + -3 + lVar16) == '\x01') && (*(char *)(lVar20 + lVar16) == '\0'))
 && ((uVar10 = (uint)*(byte *)(lVar20 + -8 + lVar16), 9 < uVar10 ||
 ((0x3ecU >> (uVar10 & 0x1f) & 1) == 0)))) &&
((*(char *)(lVar20 + -6 + lVar16) == '\0' &&
 (uVar10 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61, uVar10 = uVar10 >> 0x10 ^ uVar10,
 local_98[0] = uVar4, uVar10 < local_9c)))) {
```
Mode 0 scores by the raw `mix()` hash of the cell; mode 1 (lines 140-171) scores by squared distance to a hashed anchor point (`uVar4 = iVar18 * iVar18 + iVar6 * iVar6;`), i.e. "the eligible cell nearest a hashed target". The 60×60 extent is confirmed by the loop bound `while (lVar23 != 0x3e);` (line 119).

**(2) Flood fill to 5 cells.** Starting from the seed, it repeatedly examines the 4-neighbours of every accepted cell and accepts those within 2 cells of the seed in both axes that pass the same eligibility gate (`*(char *)(param_3 + 0x12 + uVar7 * 0x18) == '\x01'`, `+0x15 == 0`, kind outside `0x3ec`), de-duplicating against the accepted list, until 5 cells are held (`if (uVar8 + 1 != 5) goto LAB_180243f6e;`, line 258) or the frontier is exhausted.

**(3) Stamp.** If at least 2 cells were accepted, each is written:

`FUN_180243760.condensed.c:451-461`
```c
uVar7 = (ulonglong)((local_98[uVar12 * 2 + 1] & 0x3f) << 6 | local_98[uVar12 * 2] & 0x3f);
*(undefined2 *)(param_3 + 8 + uVar7 * 0x18) = 0;
*(undefined1 *)(param_3 + 0xb + uVar7 * 0x18) = 0;
*(undefined4 *)(param_3 + 2 + uVar7 * 0x18) = 0;
*(undefined4 *)(param_3 + 0xe + uVar7 * 0x18) = 0;
pbVar1 = (byte *)(param_3 + 0x14 + uVar7 * 0x18);
*pbVar1 = *pbVar1 & 0xc0;
*(undefined1 *)(param_3 + 0x15 + uVar7 * 0x18) = param_5;
*(byte *)(param_3 + 0x16 + uVar7 * 0x18) =
     ((byte)local_98[0] & 7) + ((byte)local_98[1] & 7) * '\b' |
     ((byte)((uint)iVar6 >> 0x10) ^ (byte)iVar6) & 0xc0;
```
The return is `CONCAT71(…,1)` on success, 0 otherwise.

**Record-byte writes (offsets from the grid base `param_3`):** `+0x08` u16 = 0; `+0x0b` u8 = 0; `+0x02` u32 = 0; `+0x0e` u32 = 0; `+0x14` &= 0xc0; `+0x15` = the forwarded kind byte (0xb or 0xc); `+0x16` = `(seedX & 7) | (seedY & 7) << 3 | (hashByte & 0xc0)`.

**Correction to the earlier 0.2.1 finding.** The previous session flagged `site11or12` as "the one anomaly" because its write landed at `+0x14/+0x15/+0x16` instead of the `+0x1b` field. In 0.2.5 the same offsets appear and the reason is now clear: this builder is dispatched for kinds 11/12 but is **not a `+0x1b` kind stamper like its siblings** — it operates on cells that `writeVillageLots` has already stamped (`+0x12 == 1`, and it reads `lVar20 + lVar16` where `lVar20 = param_3 + 6`, so `+0x18` relative to `param_3`), and records its result in the road-surface/variant fields. The field is different because the *role* is different, not because of a mis-offset.

**Honest gaps on this function.** I did not decode the two vector constants `_DAT_180513400`/`_DAT_180513410` or the salts `0x7c56a5c0`, `0x599e952f`, `0x43af8784` beyond reading them as literals. The function has an early-out at lines 79-81 (`return 0` when a 4-lane `vpcmpeqd` mask shows no eligible lane) whose exact predicate I did not reduce to plain English. **The kind-9 and kind-8 builders proper are `FUN_180242e00` and `FUN_180241470`** (both called once from `constructFamily`, per `xref025`); they were not among my decompile targets and are not documented here. STRUCTURES.md §12's claim that "the silhouette of building kinds 8/11/9 is entirely delegated to two opaque predicates" should be withdrawn: kind 11/12's shape is a hashed-minimum seed plus a 5-cell flood, and kinds 8/9 need their own pass.

---

## 3. Per-pair reconciliation against existing 0.2.5 decompiles

Each row: does the 0.2.5 body confirm the cubeworld3 role, and do constants differ?

| pair (cubeworld3 → 0.2.5) | role confirmed? | constants vs 0.2.1 / `.cpp` | evidence |
|---|---|---|---|
| `constructFamily` → `FUN_18023f690` (390 B) | **Yes, case-for-case** | identical case set and exclusions | `re\decomp\FUN_18023f690.condensed.c:15-85` |
| `courtyard` → `FUN_18023cac0` (4378 B) | **Yes** | `0x335` mask, `0x504c414e`, `0x20` tag, `0x1500`/`0x800` all identical | `re\decomp\FUN_18023cac0.condensed.c:71,73,302,646-647` |
| `undergroundTemple` → `FUN_1802507a0` (4170 B) | **Yes** | `+0x15 = 0x1f` ×9 and `+0x13 = 2` identical | `re\struct-decomp2\fn\FUN_1802507a0.condensed.c:277-346,561` |
| `enclosure`/`addPlan` → `FUN_18023dc10` (3344 B) | **Yes** | tags `0x21`/`0x22`, `%100 < 0x3b` gate | `re\decomp\FUN_18023dc10.condensed.c:311,323,349` |
| `scheduleConstruction` → `FUN_18023bfa0` (2846 B) | **Yes, and sharper** | 12 calls to `constructFamily`, 9 to `FUN_18023f820` | `re\decomp\FUN_18023bfa0.condensed.c:80,91,115,122` + `xref025` |
| `assignRole` → `FUN_18026aff0` (1534 B) | **Yes** | one new salt; one new mask | `re\decomp\FUN_18026aff0.condensed.c:31-32,78-79` |
| `roleNeighbors` → `FUN_18026ac20` (962 B) | **Yes** | one new mask | `re\decomp\FUN_18026ac20.condensed.c:33,68-69` |

### 3a. `constructFamily` → `FUN_18023f690`

The 0.2.5 body is the same fully-resolved `switch` with the same literal case numbers, which is the hard evidence that the case numbers are the `PoiKind025` selectors. Kinds 25–31 (0x19–0x1f) are again absent and fall to `default: return 0`:

`re\decomp\FUN_18023f690.condensed.c:15-26, 64-68`
```c
switch(param_1) {
case 7:
  uVar1 = FUN_180240020(param_2,param_3,param_4);
  return uVar1;
case 8:
  uVar1 = FUN_180241470(param_2,param_3,param_4);
```
```c
default:
  return 0;
case 0x20:
  uVar1 = FUN_18023cac0(param_2,param_3,param_4);
```
Kind 32 (`0x20`) → `FUN_18023cac0` = courtyard, confirming that pairing too. No constant differs from the 0.2.1 decompile; only the callee addresses moved.

### 3b. `courtyard` → `FUN_18023cac0` — what the "42-entry neighbour-doorway cross-reference" really is

The 0.2.5 body confirms cubeworld3's description of the gate and plan: the area-kind gate and shape roll match `OmegaWallLayout.cpp:172,177` (`kind < 10 && (0x335u & (1u << kind))`, `roll(seed + 0x504c414eu) % 5`):

`re\decomp\FUN_18023cac0.condensed.c:71-75`
```c
if (((bVar8 < 10) && ((0x335U >> (bVar8 & 0x1f) & 1) != 0)) || ((byte)(bVar8 - 0xf) < 5)) {
uVar20 = (iVar17 + 0x504c414eU >> 0x10 ^ iVar17 + 0x504c414eU ^ 0x3d) * 9;
uVar20 = (uVar20 >> 0xf ^ uVar20) % 5;
```
and the "all interior cells get tag 0x20" comment at `OmegaWallLayout.cpp:168-169` matches `re\decomp\FUN_18023cac0.condensed.c:302` — `*(undefined1 *)((longlong)puVar2 + 0x15) = 0x20;`.

**The door block, settled.** The prior session hypothesised "a real ~42-entry neighbour-doorway cross-reference system". It is a **whole-grid uniqueness scan**, not a table. The door's identity is a (kind, variant) byte pair: kind = `0x11 | (bit << 2)`, variant = `(x & 7) | ((hash >> 15 ^ hash) & 0xc0)` (lines 569-574). The loop then reads that pair across the entire record array:

`re\decomp\FUN_18023cac0.condensed.c:575-589`
```c
lVar15 = 0x34;
bVar29 = false;
do {
  bVar30 = false;
  cVar9 = (char)uVar11;
  if (*(char *)(lVar3 + -0x19 + lVar15) == cVar9) {
    bVar30 = *(byte *)(lVar3 + -0x18 + lVar15) == bVar8;
  }
  bVar31 = false;
  if (*(char *)(lVar3 + -1 + lVar15) == cVar9) {
    bVar31 = *(byte *)(lVar3 + lVar15) == bVar8;
  }
  bVar29 = (bool)(bVar30 | bVar29 | bVar31);
  lVar15 = lVar15 + 0x30;
} while (lVar15 != 0x18034);
```
Arithmetic, with `lVar3 = local_60 = param_3` (the grid base, assigned at line 221): the first iteration reads kind at `grid + 0x34 - 0x19 = grid + 0x1b` and variant at `grid + 0x1c` — i.e. **record 1's kind/variant fields** — and `grid + 0x33`/`grid + 0x34` — **record 2's**. The step `0x30` is exactly two 0x18-byte records, and `(0x18034 - 0x34) / 0x30 + 1 = 2049` iterations, so the two reads sweep the odd and even records respectively: every record's `+0x1b`/`+0x1c` pair is tested once (records 1..4098; record 0 is skipped and the scan runs two records past the 4096-cell grid, a benign over-read).

So the loop answers "does any cell anywhere in this area already carry this door's (kind, variant)?". If yes, the variant is changed to `bVar8 + 0x40` and the scan repeats, then `+ 0x80`, then `- 0x40` (lines 590-644). The effect is a **per-area unique door-ID allocator**: each courtyard door is given a variant byte not used by any other door of the same kind, chosen from four candidates. If all four collide the original is kept.

After a free variant is found it stamps the 3×3 footprint through `FUN_18023bd30` (courtBuilding) and writes the door tile's fields:

`re\decomp\FUN_18023cac0.condensed.c:645-655`
```c
FUN_18023bd30(lVar3,uVar19,uVar27,uVar11,bVar28);
puVar2[7] = 0x1500;
puVar2[4] = 0x800;
puVar2[1] = (ushort)(byte)puVar2[6] + *puVar2;
puVar2[2] = 0;
*(undefined1 *)(puVar2 + 8) = 1;
```
then `+0x13 = 2` at the far side (lines 656-660). Both gap-closers are called directly, closing the previously-unobserved call edge: `FUN_18024cb40` (courtyardRoads) at line 351 and `FUN_18024d3b0` (courtDetails) at line 665.

### 3c. `undergroundTemple` → `FUN_1802507a0`

Confirms the role. It calls `surveyEntrance` (`FUN_180259250`, line 67), paints the 15×15 floor with kind `0x1e` (= 30) and the 3×3 entrance pad with `+0x15 = 0x1f` (= 31) — nine identical writes at lines 277-346 — then calls `paintFloors` (`FUN_18025a040`, line 520) and tags the approach cells `+0x13 = 2` (line 561). No constant differs from the 0.2.1 reading.

### 3d. `enclosure`/`addPlan` → `FUN_18023dc10`

Confirms the role and `OmegaWallLayout.cpp:217` (`placements[i].tile[0x15] = salt == 0x445d4a5au ? 0x22 : 0x21;`): `re\decomp\FUN_18023dc10.condensed.c:311` — `*(undefined1 *)((longlong)puVar26 + 0x15) = 0x21;` and `:323` — `= 0x22;`. It calls both `FUN_18024cb40` (line 456) and `FUN_18024d3b0` (line 457), so the courtyard gap-closers are shared with ordinary wall plans — this settles the earlier open question in favour of "general-purpose, not courtyard-only".

### 3e. `scheduleConstruction` → `FUN_18023bfa0`

Confirms the role and resolves a hypothesis: the previous session *guessed* "~7 smallCluster/constructConstruction pairs". `xref025` gives the exact counts — `sub_18023f690 x12`, `sub_18023f820 x9`, `sub_1802446c0 x1` — so `constructFamily` is called from **12** sites, each with an explicit literal kind:

`re\decomp\FUN_18023bfa0.condensed.c:115,122`
```c
cVar2 = FUN_18023f690(CONCAT71((int7)(uVar11 >> 8),0x12),uVar15,param_2 & 0xffffffff,
FUN_18023f690(0x13,uVar11,param_2 & 0xffffffff,param_3,uVar13 + 0x1b5a);
```
(0x12 = HILL, 0x13 = POND). I did not identify `FUN_18023f820`; by call-count and position it is the likely `smallCluster`, but that is an inference, not a decompile-confirmed fact.

### 3f. `assignRole` → `FUN_18026aff0` (new in 0.2.5, fully read)

Signature `FUN_18026aff0(longlong *param_1,uint param_2,uint param_3,int param_4,int param_5,byte param_6,byte param_7,undefined2 param_8)` = `(ctx{4 ptrs}, x, z, dx, dz, dirA, dirB, stamp16)`. `param_1[0..3]` are two record-list bases and two flag bytes; the 0.2.1 decompile described the same shape.

Gate for the "from" cell — it must be a lot cell (`+0x1b == 1`) with the current village id (`+0x1c` equals the id at `*plVar2[1]+1`), not already built (`&0xfe != 2`), site tag in range, and two flags clear:

`re\decomp\FUN_18026aff0.condensed.c:27-33`
```c
if (((((*(char *)(lVar3 + 0x1b + uVar11 * 0x18) == '\x01') &&
      (lVar3 = lVar3 + uVar11 * 0x18,
      *(char *)(lVar3 + 0x1c) == *(char *)((longlong *)*plVar2)[1])) &&
     (((*(byte *)(lVar3 + 0x13) & 0xfe) != 2 &&
       (bVar1 = *(byte *)(lVar3 + 0x15), 0x15 < bVar1 - 3)))) &&
    ((0x20 < bVar1 || ((0x110000002U >> ((ulonglong)(uint)bVar1 & 0x3f) & 1) == 0)))) &&
   ((*(char *)(lVar3 + 0x14) == '\0' && (*(char *)(lVar3 + 0x18) == '\0')))) {
```
On success it stamps the cell in the **second** record list (`plVar2[1]`): clears direction bits (`&0xe4`), sets the "visited" ring bit (`&0xe7 | 0x10`), ORs in `param_6` or `param_7` depending on the flag at `plVar2[2]`, optionally ORs `0x18`, and stores the 16-bit `param_8` at `+8` (lines 36-49).

It then repeats for the "to" cell at `(x+dx, z+dz)` through `param_1[3]`, additionally requiring the two cells' heights (`+6` u16 + `+0x12` u8) to be within 4, and — on a `mix()` coin flip — chains a **third** hop two steps further out if that cell is also within 4 height units (lines 107-160).

Record writes: list-2 `+0x1a`: `&0xe4` then `| dir`; `+0x1d`: `&0xe7 | 0x10`, optionally `| 0x18`; `+0x08` u16 = stamp.

**Constants that differ between builds / from the earlier 0.2.1 reading.** The 0.2.5 body contains a salt the 0.2.1 session did not record — `re\decomp\FUN_18026aff0.condensed.c:78-79`:
```c
uVar6 = (param_3 + param_4 * 7 + param_5 * 0x11 + *(int *)param_1[2] * 0x40) * 0x27d4eb2f
        + (*(int *)param_1[1] * 0x40 + param_2) * 0x165667b1 + 0xa944031d;
```
and the site-tag exclusion uses the mask `0x110000002U` (bits 1 and 33 of a 64-bit word), which the earlier description rendered only as "an elaborate exclusion". I cannot say whether `0xa944031d` is new in 0.2.5 or merely unrecorded before, because I did not compare against the 0.2.1 body's immediates for this function; the instruction-level diff above covered only the first 40 instructions.

### 3g. `roleNeighbors` → `FUN_18026ac20`

Confirms the role: two mirror branches selected by `param_2[2]` walk a row (or column) out from a cell to find how far the gap between built segments extends, testing each cell for `+0x1b == 1`, the matching village id, and `&0xfe != 2`:

`re\decomp\FUN_18026ac20.condensed.c:33-35`
```c
if (((*(char *)(*plVar2 + 0x1b + (ulonglong)(uVar9 + uVar11) * 0x18) != '\x01') ||
    (lVar6 = *plVar2 + (ulonglong)(uVar9 + uVar11) * 0x18,
    *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) || ((*(byte *)(lVar6 + 0x13) & 0xfe) != 2)
 ) break;
```
The final gate on the candidate cell includes a mask the earlier pass did not name — `re\decomp\FUN_18026ac20.condensed.c:68-69`: `bVar4 = *(char *)(lVar1 + 0x15) - 1; if ((bVar4 < 0x20) && ((0x88fffffdU >> (bVar4 & 0x1f) & 1) != 0)) { return 0; }`.

**On building diversity.** The brief hoped this pair "determines village building diversity". Having read both in 0.2.5, I should temper that: `assignRole` assigns a **direction and a link stamp** to cells (street connectivity between lots), gated by terrain height. Nothing in either function selects an inn/shop/house role. The role *selection* must happen in `assignVillageRoles` (`0x180254500`, 5847 B, not decompiled by me this session) or upstream in `writeVillageLots`; these two helpers are the "connect the chosen lots" step.

---

## 4. Other re-anchored functions decompiled fresh in 0.2.5 this session

New files in `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\` (all from `cwo025`, labelled 0.2.5 in line 2):

| 0.2.1 | 0.2.5 | size | file |
|---|---|---|---|
| — (pred. addr) | `FUN_180243760` | 2558 | `FUN_180243760.condensed.c` |
| 0x38fc60 | `FUN_18026aff0` | 1534 | `FUN_18026aff0.condensed.c` |
| 0x38f890 | `FUN_18026ac20` | 962 | `FUN_18026ac20.condensed.c` |
| 0x0fa250 | `FUN_1800fb4c0` | 85 | `FUN_1800fb4c0.condensed.c` |
| 0x10c2e0 | `FUN_18010ed80` | 4019 | `FUN_18010ed80.condensed.c` |
| 0x0e99b0 | `FUN_1800e9c00` | 1550 | `FUN_1800e9c00.condensed.c` |
| 0x38d5d0 | `FUN_180268960` | 2633 | `FUN_180268960.condensed.c` |
| 0x37f0a0 | `FUN_18025a430` | 990 | `FUN_18025a430.condensed.c` |
| 0x372bf0 | `FUN_18024df50` | 2573 | `FUN_18024df50.condensed.c` |
| 0x370ae0 | `FUN_18024be30` | 1136 | `FUN_18024be30.condensed.c` |
| 0x373c00 | `FUN_18024ef60` | 2617 | `FUN_18024ef60.condensed.c` |
| 0x38e2b0 | `FUN_180269640` | 743 | `FUN_180269640.condensed.c` |
| 0x3717e0 | `FUN_18024cb40` | 2143 | `FUN_18024cb40.condensed.c` |
| 0x372050 | `FUN_18024d3b0` | 1865 | `FUN_18024d3b0.condensed.c` |
| 0x374650 | `FUN_18024f9b0` | 1574 | `FUN_18024f9b0.condensed.c` |
| 0x373600 | `FUN_18024e960` | 1486 | `FUN_18024e960.condensed.c` |
| 0x3609e0 | `FUN_18023bd30` | 622 | `FUN_18023bd30.condensed.c` |
| 0x36f1e0 | `FUN_18024a530` | 735 | `FUN_18024a530.condensed.c` |
| 0x364340 | `FUN_18023f690` | 390 | `FUN_18023f690.condensed.c` |
| (noise) | `FUN_1800e2850` | 577 | `FUN_1800e2850.condensed.c` |

**Kind-10 builder's delegate, resolved.** `0x0fa250` → `FUN_1800fb4c0` (+0x1270) is the same 85-byte shim: `FUN_1800fb4c0.condensed.c:9-10` — `FUN_18010ed80(local_110,param_4,param_5,param_6); FUN_1800e9c00(param_1,param_2,param_3,local_110);`. Its unexamined callee is **`FUN_18010ed80`** (0.2.1 `0x10c2e0`, +0x2aa0, 4019 B) and the sink is `FUN_1800e9c00` (0.2.1 `0x0e99b0`). The latter needed a relaxed match: the strict window gave 0 hits because the only change is a struct-field shift `[r9+0x2c]→[r9+0x30]`, `[r9+0x34]→[r9+0x38]`; an opcode-only 28-instruction window matched uniquely at `0xe9c00` (26/30 instructions identical). **I did not read `FUN_18010ed80`'s 652-line body**, so the delegate's algorithm is still undocumented — only its identity and address are new.

### Courtyard gap-closers — role settled

Both now have confirmed call edges from the 0.2.5 courtyard and enclosure bodies (3b, 3d), which the previous session could not observe. `FUN_18024cb40` (courtyardRoads) is the Plan-grid BFS that stamps a path from the most-interior cell to up to 4 gate points; `FUN_18024d3b0` (courtDetails) is the 44%-gated area-wide BFS from up to 4 seeds to the nearest built cell. Their mechanism is general (they are called by `enclosure` too), so the "walkable path to doorway" reading is right as a mechanism but wrong as a courtyard-only role.

---

## 5. Honest gaps

- **`assignVillageRoles` (`0x180254500`, 5847 B) is not decompiled or documented here.** It is the driver that calls `assignRole` 4× and `roleNeighbors` 2×, and the most likely home of any building-role selection. It should be the next target.
- **Kinds 8 and 9 builders (`FUN_180241470`, `FUN_180242e00`) are not documented.** The brief's "shape predicates for kinds 8/11/9" do not exist as separate functions; the real kind-8 and kind-9 builders were never in my target list.
- **`FUN_18010ed80` (4019 B)** — decompiled and saved but not read; the kind-10 delegate's algorithm remains open.
- **`FUN_18023f820`** — called 9× from `scheduleConstruction`; probably `smallCluster`, not confirmed.
- **0x2.5 functions at `0x1803686c0`/`0x180368d60`** — a different, unrelated pair sharing the old addresses (per the unification note). Not examined.
- **Indirect references not checked** for the three dead `writeVillageLots` copies or for the two predicate addresses (`xref025.py` is direct-call only).
- **`.rdata` VAs of hash salts were not resolved.** Salts are quoted as immediates from the decompile text; I did not look up their `.rdata` homes because the AVX2-loaded constants are picked up by Ghidra as named `_DAT_` symbols and I did not decode those.
- **My earlier 0.2.1 reading of the dungeon family as "interior addresses, not functions"** was itself based on the 0.2.1 binary and is superseded: in 0.2.5 the same names (`paintFloors` `FUN_18025a040`, `paintRoute` `FUN_18025a810`, `chooseChamber` `FUN_180268700`, `paintChamber` `FUN_180268960`, `chamberTransform` `FUN_1802693b0`, `surveyEntrance` `FUN_180259250`, `entranceFootprint` `FUN_18025a430`) each resolve to their own Ghidra function with a stable size, so they are real functions in 0.2.5. I did not re-verify their `.pdata` boundaries in 0.2.5.
- **`FUN_1802507a0` size** is reported as 4170 B in 0.2.5 versus 4138 B in 0.2.1 — the function grew slightly; I did not diff the bodies beyond the stamps quoted.

---

## 6. Corrections to existing docs

1. **STRUCTURES.md §14's "independently re-verified against the real 0.2.5 binary (2026-12-02)" is wrong for the Instance-A addresses.** The functions at `0x18036xxxx`–`0x18038xxxx` cited there (areaPass `0x35bb20`, courtyard `0x361770`, constructFamily `0x364340`, primarySite `0x374650`, the dungeon family, the road family) were resolved on the **0.2.1** image (project `cwo-v1143`). Their 0.2.5 addresses are the re-anchored ones in the unification table.
2. **TERRAIN_DECOMP.md §12's "Instance A / Instance B" and STRUCTURES.md §14's chain are the SAME system as cwo-tgen's own room/geometry cluster**, now joined by the re-anchoring table (`.opencode-findings\cwo-tgen-reanchor-unification-2026-12-03.md`). There is no duplicate compilation of the settlement family; the apparent second instance was the same code at 0.2.1 addresses.
3. **`cwo-tgen-call-graph-closure-2026-12-01.md` Part 3's "wall-layout resolver" label for `FUN_1801b3e10` is wrong — it is `writeVillageLots`** (see `cwo-tgen-writevillagelots-twin-2026-12-03.md`).
4. **STRUCTURES.md §12's "biggest structural finding" gap should be withdrawn.** `0x3686c0`/`0x368d60` (0.2.5 `0x243a10`/`0x2440b0`) are not silhouette predicates for kinds 8/11/9; they are interior blocks of the kind-11/12 builder `site11or12` (`FUN_180243760`), which picks a hashed-minimum seed cell and flood-fills a 2–5 cell cluster.
5. **`cwo-tgen-road-network-decompile-2026-12-02.md` §16/§17** labelled `0x38fc60` "assignVillageRoles" and `0x38f890` "roleNeighbors". The first is **`assignRole`**; `assignVillageRoles` is `0x3791a0` → `FUN_180254500`. Its statement that the call edge from courtyard to `courtyardRoads`/`courtDetails` was "not re-observed" is now closed: both edges are present in the 0.2.5 courtyard body (lines 351 and 665).
6. **`cwo-tgen-wall-rva-verification-2026-12-02.md`'s "~42-entry neighbour-doorway cross-reference"** in courtyard is a 2049-iteration whole-grid uniqueness scan that allocates a unique (kind, variant) door id from four candidate variants. It indexes no table and writes nothing itself; the write happens afterwards through `FUN_18023bd30`.
7. **`cwo-tgen-room-family-decompile-2026-12-02.md` §5's "open question"** about `site11or12` writing at `+0x14/+0x15/+0x16` is explained in §2 above: different field because different role (it refines cells already stamped by `writeVillageLots`, gating on `+0x12 == 1`).
8. **`cwo-tgen-room-family-decompile-2026-12-02.md` §19** guessed "~7" `constructFamily` call sites in the scheduler; the 0.2.5 count is exactly **12** (`xref025`: `sub_18023f690 x12`).
9. **Provenance of everything in `re\decomp\` dated 2026-12-02 for `0x18035xxxx`–`0x18038xxxx` and `0x1804b6390`**: those are 0.2.1 decompiles despite sitting unlabelled beside 0.2.5 ones. Only `re\decomp\FUN_18023cac0.condensed.c` among the files I checked carried a 0.2.5 address. A sweep to relabel them would prevent the mix-up that started this session.

### Files written this session (0.2.5, `cwo025`)
`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_{180243760,18026aff0,18026ac20,1800fb4c0,18010ed80,1800e9c00,180268960,18025a430,18024df50,18024be30,18024ef60,180269640,18024cb40,18024d3b0,18024f9b0,18024e960,18023bd30,18024a530,18023f690,1800e2850}.condensed.c`. Quarantined 0.2.1 outputs: `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp-v021-quarantine\*.v021.condensed.c` (14 files). Scripts under `C:\Users\User\AppData\Local\Temp\opencode\`: `reanchor_settlement.py`, `reanchor_relaxed.py`, `find_avr.py`, `sidebyside.py`, `salt_scan.py`, `slice025.py`, `slice025b.py`.
