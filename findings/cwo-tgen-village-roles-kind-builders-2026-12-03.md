# Village roles, kind-8/9 builders, and the real shape predicates — 0.2.5 line-level decompile (2026-12-03)

**Binary**: 0.2.5 `c5c08b24…` (SHA256 `574fe21b…`, image base `0x180000000`), Ghidra project `re\ghidra-proj\cwo025`, `DecompTargets.java` (timeout 600 s). Every 0.2.5 quote below is from that project. Fresh decompiles: `C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_{180254500,180241470,180242e00,1803686c0,180368d60}.condensed.c` (first line names the build). Constants were read from the real DLL with `pefile` ("f32/f64 at `<VA>`").

**Tooling note.** `ghidra025-safe.ps1 -Out … -Timeout 600 0x180254500 …` failed with `ERROR REPORT SCRIPT ERROR: 0x180254500 : Script not found` (the first address got bound to `-postScript`). The same argument array passed straight to `analyzeHeadless.bat … -postScript DecompTargets.java 600 <addrs>` under mutex `Global\CWO_GHIDRA_CWO025` worked.

**Headline.** `assignVillageRoles` (`FUN_180254500`) does **not** choose which lot becomes a shop, inn, house or tower. It never writes `+0x15`. It writes `+0x13`, `+0x14`, `+0x1a`, `+0x1d`, `+8` and the height pair, and reads `+0x15` only as a gate. It is a **street-layout pass**: it finds the village's lot bounding box, marks a ring road on the rim, and lays up to two cross streets through `assignRole`. Where lot kinds 5–9 are actually stamped is still open (Honest gaps §7 item 2).

---

## 1. `assignVillageRoles` = `FUN_180254500` (Ghidra body 5743 B; `.pdata` extent 5847 B)

`re\decomp\FUN_180254500.condensed.c:4`
```c
void FUN_180254500(int param_1,ulonglong param_2,byte param_3,longlong param_4)
```
= `(areaX, areaZ, villageId, grid)`. `xref025`: one caller `sub_180237280 x1` (areaPass); direct callees `sub_18026ac20 x2` (roleNeighbors), `sub_18026aff0 x4` (assignRole), `sub_180114f70 x1`, `loc_180116e60 x1`.

The cubeworld3 0.2.1 transcript names the two one-off helpers and gives the same multiplicities — `OmegaTempleStrokes.inc:48448` — `sp-=8; sampleRegion(k); if(!k.valid)return;` and `:48453` — `sp-=8; regionStyle(k); if(!k.valid)return;`. So `FUN_180114f70` = sampleRegion and `FUN_180116e60` = regionStyle **by transcript match only** (role cross-reference, not a 0.2.5 fact).

### 1a. Setup

- Village hash, `:92-94` — `uVar7 = (uVar27 * 0x3f1 + uVar10) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x988f0ba4;` then `mix()` (`>>13 ^`, `*0x4bf19f61`, `>>16 ^`). `uVar10` = area x, `uVar27` = village id.
- `:102-103` — `FUN_180114f70(param_1,param_2,local_60); uVar8 = FUN_180116e60(param_1,param_2 & 0xffffffff,local_58,uVar27);`
- Style flag, `:105-111` — `local_245 = (uVar8 & 0xfffffffb) != 1;` (true unless `regionStyle & ~2 == 1`); when it is `1`, a hashed coin with salt `0x1cde2437` replaces it: `local_246 = ((byte)((uint)iVar9 >> 0x10) ^ (byte)iVar9) & 1;`. Both bytes are handed to `assignRole` as context fields (`local_70 = &local_246; local_68 = &local_245;`, `:452-453`).
- **Ring tag value**, `:170` — `local_230 = CONCAT44(local_230._4_4_,uVar7) & 0xffffffffffffff01 | 2;`. Low byte = `(style & 0xfb) | 2`, evaluated for style 0..5 → `2,3,2,3,2,3`. Every value satisfies `(&0xfe)==2`, the wall-ring test used throughout this family.

### 1b. Bounding box (full 64×64 scan)

`:119-147` — 64 rows (`pbVar11 += 0x18`) × 64 cells (`pbVar15 += 0x600` = 64 records), starting at `grid+0x13`. A cell counts when it is a lot cell of this village — `:123` — `if ((pbVar15[8] == 1) && (pbVar15[9] == param_3)) {` (`+0x13+8 = +0x1b`, `+0x1c`). Min/max row (`uVar8`/`uVar20`) and column (`uVar27`/`uVar30`) are kept. Any counted cell that is already a ring cell gets bit 0 of the village hash — `:138-140` — `if ((*pbVar15 & 0xfe) == 2) { *pbVar15 = (byte)uVar7 & 1 | 2; }`.

`:148` — `if (uVar8 != 0x40) {` — returns if the village has no lot cells.

### 1c. Ring road on the rim of the box

`:151` — `if (uVar20 < uVar8) {` — if the box is a single row, the candidate array is zeroed and §1d/1e are skipped; otherwise:

`:178-203` — for every cell inside the box whose `+0x1d` has bit 2 set (`:183` — `if ((*(byte *)(local_228 + 0x1d + uVar29 * 0x18) & 4) != 0) {`) the min/max of that subset is recorded (`local_238`, `uVar24`, `uVar21`, `uVar16`) and `+0x13` is set to the ring tag — `:196` — `*(char *)(lVar1 + uVar29 * 0x18 + 0xd) = (char)local_230;` (`lVar1 = grid+6`, so this is `+0x13`).

`:299-382` — then it walks the rim of that subset one cell outside on each side and, for each rim cell that is a lot cell of this village, **resets** it (`:321-328`): `+2` u32 = 0, `+0xe` u32 = 0, `+0x12` = 0, `+8` u32 = 0, `+0x1a &= 0xc0`, `+0` u16 = `uVar26` (a height read from the top-left cell at `:310`), `+6` = 0, `+0x13 = ringTag`.

Then up to four "approach" cells two steps past the box edges (`(uVar8-2, uVar24)`, `(uVar21+2, uVar24)`, `(uVar24-2, uVar8)`, `(iVar9+2, uVar8)`) get `+0x14` bit 2 if they are free lot cells — gate at `:341-346` (`+0x1b == 1`, `+0x1c == villageId`, `(&0x13 & 0xfe) != 2`, `+0x15` in `[4, 0x20]` and outside mask `0x110000002`, `+0x14 == 0`, `+0x12 == 0`), write at `:347` — `*(byte *)(lVar13 + 0x14) = *(byte *)(lVar13 + 0x14) & 0xf8 | 4;` (repeated `:358, :368, :380`).

### 1d. Street-segment candidates (max 32)

`:213-298` — a second scan over the same box. For each cell that is a lot cell **and already a ring cell** — `:230-232` —
```c
if (((*(char *)(local_228 + 0x1b + (ulonglong)(uVar23 + uVar22) * 0x18) == '\x01') &&
    (lVar13 = lVar1 + (ulonglong)(uVar23 + uVar22) * 0x18,
     *(byte *)(lVar13 + 0x16) == param_3)) && ((*(byte *)(lVar13 + 0xd) & 0xfe) == 2)) {
```
(`lVar13+0x16` is `+0x1c`; `lVar13+0xd` is `+0x13`.) it pushes up to four entries into `local_198[32]` (guard `local_25c != 0x20`), one per direction whose neighbour is **not** a lot cell (or not a ring cell). Each entry is 8 bytes: `{x, z, dir16, score32}`. The direction codes written at `+2` are `0xff` (`:245`), `1` (`:258`), `0xff00` (`:272`), `0x100` (`:286`). The score is a per-direction salted hash of the scanning cell — `:241` — `local_258 = (uVar10 + 0x4409f398 >> 0xd ^ uVar10 + 0x4409f398) * 0x4bf19f61;` and likewise with salts `0x71aed02a` (`:254`), `0xb5b8c3c2` (`:268`) and no salt (`:282`), stored as `score >> 0x10 ^ score`.

### 1e. Choose two streets, lay them, connect them

`:397-406` — among candidates that pass `roleNeighbors` (`cVar6 = FUN_18026ac20(&local_1d8,puVar18), cVar6 != '\0'`), the lowest score wins and is marked used (`= 0xffffffff`, :409`). `:415-436` — a second is chosen by lowest score among those whose endpoint is more than 5 cells (Manhattan) from the first's — `:428` — `if ((5 < (uint)(iVar12 + iVar9)) && …`. `local_240` = 1 or 2 (`:438`, `:443`).

`:446-804` — for each street, the branch `if (iVar9 == 0)` (`:464`) splits on the direction code: `0xff`/`0xff00` take the **horizontal** branch (`:464-598`), `1`/`0x100` the **vertical** branch (`:599-802`). Each branch:
1. Walks the run of ring cells along its axis from the chosen cell to find the extent, stopping at the first cell that is not a ring cell — `:482` — `} while ((*(byte *)(lVar19 + 0xd) & 0xfe) == 2);`.
2. Takes the **maximum terrain height** (`+0x12` byte + `+6` u16) over the 3-wide band along the run (`:515-540`, vertical twin `:651-725`) and clamps it — `:543-546` — `if (0xfffe < uVar27) { uVar27 = 0xffff; } uVar26 = (undefined2)uVar27;`.
3. Stamps every cell of the run: `+0x1d |= 2` (horizontal) or `|= 1` (vertical), `+0x1a &= 0xe4`, `+8` u16 = the band max — `:551-556` —
```c
uVar16 = (ulonglong)(uVar30 & 0x3f | uVar10);
pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18);
*pbVar11 = *pbVar11 | 2;
pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18);
*pbVar11 = *pbVar11 & 0xe4;
*(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
```
(vertical: `*pbVar11 = *pbVar11 | 1;`, `:742`.)
4. Calls `assignRole` once per street end with the band max as the link stamp — `:577-578` —
```c
FUN_18026aff0(&local_1b8,uVar20,bVar3,0xffffffff,0,0x10,2,uVar26);
FUN_18026aff0(&local_1b8,uVar24,uVar8,1,0,0x10,2,uVar26);
```
and `:769-770` — `FUN_18026aff0(&local_1b8,uVar7,uVar30,0,0xffffffff,8,1,uVar26);` / `FUN_18026aff0(&local_1b8,uVar7,uVar8,0,1,8,1,uVar26);`. The direction bytes are `0x10`/`2` (horizontal) and `8`/`1` (vertical); they are the bits `assignRole` ORs into list-2 `+0x1a`.
5. Tags at most one cell past each end: `+0x14 |= 4` on a free lot cell (`:591`, `:783`, same gate as §1c) and, on the diagonal cell past the far corner, `+0x1a |= 4` — `:798-799` — `*(byte *)(lVar4 + 0x1a + uVar16 * 0x18) = *(byte *)(lVar4 + 0x1a + uVar16 * 0x18) & 0xf8 | 4;`.

### 1f. Everything `assignVillageRoles` writes

| Field | Value | Lines |
|---|---|---|
| `+0x13` u8 | `2` or `3` (ring tag) | `:139, :196, :328` |
| `+0x14` u8 | `&= 0xc0` (rim reset); `&= 0xf8 \| 4` (approach tag) | `:325`; `:347, :358, :368, :380, :591, :783` |
| `+8` u16 | band max height (streets); 0 (rim reset) | `:556, :566, :572, :745, :757, :763`; `:322` |
| `+0x1a` u8 | `&= 0xe4` (streets); `&= 0xc0` (rim); `&= 0xf8 \| 4` (corner) | `:555, :565, :571, :744, :756, :762`; `:325`; `:799` |
| `+0x1d` u8 | `\|= 2` (horizontal street) / `\|= 1` (vertical) | `:553, :563, :569`; `:742, :754, :760` |
| `+2` u32, `+0xe` u32, `+0x12` u8, `+6` u8 | 0 (rim reset) | `:321-327` |
| `+0` u16 | height copied from the box's top-left cell (rim reset) | `:326` |
| `+0x15`, `+0x16`, `+0x17` | **never written** | — |

`+0x15` is read 7× only as the gate `bVar14 = *(byte *)(lVar13 + 0xf), 0x15 < bVar14 - 3` plus mask `0x110000002` (`:344-345, :355-356, :365-366, :377-378, :588-589, :780-781, :794-795`), i.e. `+0x15 ∈ [4, 0x20]` and not 1 or 33.

### 1g. cubeworld3 cross-reference (0.2.1 transcript — not 0.2.5 fact)

`OmegaTempleStrokes.inc:48427-48475` shows the same hashes, the same `(a & 0xfffffffb) == 1` style test (`:48456`), the same `di | 2` ring tag (`:48474` — `low8(di, uint8_t(di)|uint8_t(0x2));`), and the same 64×64 lot scan (`:48500` — `z=(k.load<uint8_t>((d+8))==uint8_t(0x1));`, `:48502` — `z=(k.load<uint8_t>((d+9))==uint8_t(b));`). So the 0.2.1 function was not a role selector either; the name is a misnomer inherited from cubeworld3.

---

## 2. Kind-8 and kind-9 site builders (both called once from `constructFamily` `FUN_18023f690`)

### 2a. Kind 9 — `FUN_180242e00` (Ghidra body 1113 B): a 3-cell L of rocks, some with trees

Signature `(areaX, areaZ, grid, seed)`, `re\decomp\FUN_180242e00.condensed.c:4`. `xref025 --callees`: `sub_18024a530 x1` only.

- Placement: up to 128 tries (`:28` — `iVar6 = 0x80;`), each testing a hashed cell with the free-cell test — `:38` — `cVar3 = FUN_18024a530(param_3,iVar12 + param_1 * 0x40 + 1,iVar17 + param_2 * 0x40 + 1);`. The offsets are `mix() % 63` of two salted hashes (`0x2bc357c1`, `0xbeb0ec41`, `:26-27`); per-try steps `0x50172da1`/`0x3a7cfc95` (`:41-42`).
- Variant byte, `:48-49` — `uVar8 = (iVar12 + 1U & 7 | (uVar8 >> 0x10 ^ uVar8) & 0xc0) + (iVar17 + 1U & 7) * 8;` = `(dx&7) | ((dz&7)<<3) | (hash & 0xc0)`.
- Tree variant, `:51-57`: `cVar10 = variant + 2`, or `variant + 1` when `variant >= 0xfe`.
- Three cells are stamped `(x, z)`, `(x, z+1)` (`:81` — `uVar9 = (ulonglong)((iVar17 + 1U & 0x3f) << 6 | uVar16);`) and `(x+2, z)` (`:108` — `uVar9 = (ulonglong)(uVar16 | iVar17 * 0x40 + 0x80U & 0xfc0);`). Each gets `+8=0`, `+0x14=0`, `+0x18=0`, `+0xe=0`, `+0x1a &= 0xc0`, `+0x1b = 9`, `+0x1c = variant` — `:63-70` —
```c
*(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
*(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
pbVar2 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
*pbVar2 = *pbVar2 & 0xc0;
*(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 9;
```
- On a 1-in-2 coin (`:72` — `if (((uVar5 >> 0x10 ^ uVar5) & 1) == 0) {`; forced on the second cell, `:91-96`) a cell also gets `+0x14 = 7`, `+0xe = 8 + hash % 11`, `+0x11 = treeVariant` — `:74-79` —
```c
*(undefined1 *)(lVar1 + 0xe) = 7;
*(char *)(lVar1 + 8) = ((char)uVar5 - ((char)(uVar5 / 0xb) + (char)(uVar5 / 0xb) * '\n')) + '\b';
*(char *)(lVar1 + 0xb) = cVar10;
```
(`lVar1 = grid+6`, so `+0xe → +0x14`, `+8 → +0xe`, `+0xb → +0x11`.)

cubeworld3 names this builder `site09` — `OmegaTempleStrokes.inc:25499` — `void site09(RoomContext &k) { // 0x367ab0` (register transcript; not diffed).

### 2b. Kind 8 — `FUN_180241470` (Ghidra body 6536 B): a flat-topped rectangle of plateau cells

Signature `(areaX, areaZ, grid, seed)`, `re\decomp\FUN_180241470.condensed.c:4`. `xref025 --callees`: no callees at all.

- Area-kind gate, `:59` — `if ((*(byte *)(param_3 + 4) < 0x14) && ((0x84040U >> (*(byte *)(param_3 + 4) & 0x1f) & 1) != 0)) {` — mask `0x84040` = bits 6, 15, 19, so the area kind must be 6, 15 or 19.
- Placement: up to 128 tries (`:64`), origin `(mix(h) % 0x3a, mix(h') % 0x3a + 3)` — `:68-71` — `uVar35 = uVar5 % 0x3a; … uVar7 = uVar6 % 0x3a + 3;`. Salts `0xf566e5cd`, `0xd7e891d5` (`:62-63`); per-try steps `0xb0c380e5`, `0xb4768e6f` (`:1246-1247`).
- Footprint gate: a rectangle of cells must all be **free** — `+0x1b == 0`, ring tag not a wall (`9 < tag || !(0x3ec >> tag & 1)`), `+0x15 == 0`, `+0x12 == 0` — `:74-77` —
```c
if (*(char *)(param_3 + 0x1b + uVar38 * 0x18) == '\0') {
  lVar1 = lVar20 + uVar38 * 0x18;
  if ((((9 < *(byte *)(lVar1 + 0xd)) || ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)
       ) && (*(char *)(lVar1 + 0xf) == '\0')) && (*(char *)(lVar1 + 0x12) == '\0')) {
```
The column offsets used are `x+0`, `+0x40`, `+0x80`, `+0x100`, `+0x140`, `+0x180` (`:79, :87, :101, :108, :204`), i.e. **6 columns**, and the row offsets run `+0` … `+6` (`uVar35 + 1 … + 6`, e.g. `:86, :123, :222, :278, :321`), i.e. **7 rows**.
- Height gate: the max–min spread of `(+0x12 byte + +6 u16)` over the footprint must be ≤ 7 — `:643` — `if (7 < uVar39 - uVar6) {` (build when the spread is at most 7).
- Variant byte, `:661-664` — `cVar18 = ((byte)uVar5 & 7 | ((byte)((uint)iVar16 >> 0x10) ^ (byte)iVar16) & 0xc0) + ((byte)uVar7 & 7) * '\b';` = `(dx&7) | ((dz&7)<<3) | (hash & 0xc0)` with `iVar16 = mix(seed * 0x165667b1)` (`:644`).
- Stamp per cell: `+8=0`, `+0x14=0`, `+0x18=0`, `+0xe=0`, `+0x1a &= 0xc0`, `+0x1b = 8`, `+0x1c = variant` — `:650-668` —
```c
*(undefined4 *)(param_3 + 8 + uVar38 * 0x18) = 0;
*(undefined4 *)(param_3 + 0xe + uVar38 * 0x18) = 0;
pbVar2 = (byte *)(param_3 + 0x1a + uVar38 * 0x18);
*pbVar2 = *pbVar2 & 0xc0;
*(undefined1 *)(param_3 + 0x1b + uVar38 * 0x18) = 8;
*(char *)(param_3 + 0x1c + uVar38 * 0x18) = cVar18;
```
followed by a height copy from one footprint cell: `*(undefined2 *)(lVar20 + uVar38 * 0x18) = uVar4; *(undefined1 *)(param_3 + 0x12 + uVar38 * 0x18) = uVar3;` (`:1089-1092`).
- Return: `return CONCAT71((int7)(uVar9 * 3 >> 8),1);` (`:1205`), else `return 0;` (`:1251`).

Mechanical counts on the decompile text: `+0x1b = 8` ×28, `+0x12 = uVar3` ×28, u16 height copies ×28. So **28 cells are stamped**; a 6×7 gate rectangle would have 42. I did not reconcile 28 vs 42 (Honest gaps item 1).

cubeworld3 names this builder `site08` — `OmegaTempleStrokes.inc:24070` — `void site08(RoomContext &k) { // 0x366120` (register transcript; not diffed).

---

## 3. The real shape predicates — `FUN_1803686c0` (kinds 8/11) and `FUN_180368d60` (kind 9)

Ghidra bodies 1690 B / 1785 B. `xref025`: `sub_1803686c0` is called from `sub_18036ae60 x1` and `sub_1804a1ce0 x1`; `sub_180368d60` from `sub_18036c220 x1` and `sub_1804a1ce0 x1`. `--callees` for both: `sub_1800e2850 x3` (the noise core), `sub_1804eec14 x3` + `sub_1804eecc8 x3` (thread-safe static init of the perm table), `loc_1804f34c0 x6` (AVX intrinsic stubs).

### 3a. Signature

`re\decomp\FUN_1803686c0.condensed.c:6-8`
```c
bool FUN_1803686c0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,longlong param_7,longlong param_8,
                  longlong param_9)
```
= `(x, z, y, cx, cz, baseY, rx, rz, ry)` — pinned by the consumer's argument set (§3d). Any of `ry, rz, rx < 1` returns `false` (`:29` — `if (param_9 < 1 || (param_8 < 1 || param_7 < 1))`).

### 3b. Noise-perturbed ellipsoid — `FUN_1803686c0`

Each axis distance is normalised, perturbed by a simplex sample, and the sum of squares is tested against 1.0 (`DAT_1804fb290` = f32 `1.0` at `0x1804fb290`).

`re\decomp\FUN_1803686c0.condensed.c:33-34, 94-96`
```c
fVar10 = (float)(param_3 - param_6);
fVar11 = (float)param_9;
fVar10 = fVar10 / fVar11;                          // dy = (y − baseY)/ry
fVar11 = (float)FUN_1800e2850(&DAT_18059bb38,dVar8,dVar6);
fVar11 = fVar11 * DAT_1804fb6e8;                  // n1 · 0.5   (0x1804fb6e8 = 0.5)
```
`:100, :158-160`
```c
fVar13 = (float)(param_2 - param_5) / auVar5._0_4_;   // dz = (z − cz)/rz
fVar11 = fVar11 + fVar10;                             // dy' = dy + 0.5·n1
fVar10 = (float)FUN_1800e2850(&DAT_18059bb38,dVar8,dVar6);
fVar13 = fVar13 + fVar10 * DAT_1804fe530;             // dz' = dz + 0.25·n2  (0x1804fe530 = 0.25)
```
`:161, :219-221`
```c
fVar10 = (float)(param_1 - in_R9) / (float)param_7;   // dx = (x − cx)/rx
FUN_1800e2850(&DAT_18059bb38,dVar4,dVar6);
fVar10 = fVar10 + extraout_XMM0_Da * DAT_1804fe530;   // dx' = dx + 0.25·n3
bVar2 = fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13 <= DAT_1804fb290;
```
**Formula:** `((y−baseY)/ry + 0.5·n1)² + ((x−cx)/rx + 0.25·n3)² + ((z−cz)/rz + 0.25·n2)² ≤ 1`.

### 3c. The three noise samples (domain-warped)

All samples use frequency 0.075 (f64 `0x180513250` = 0.075) on both inputs; they are decorrelated by distinct integer offsets (f64 `.rdata` constants):

| sample | perturbs | u (from x) | v (from z) | decompile |
|---|---|---|---|---|
| n1 | y | `0.075·x + 4374` (`0x1805271d0` = 4374.0) | `0.075·z + 9898` (`0x1805271c8` = 9898.0) | `:35-37, :95` |
| n2 | z | same u | `0.075·z + 7665` (`0x1805271d8` = 7665.0) | `:102, :159` |
| n3 | x | `0.075·x + 4374 + 3432` (`0x1805271e8` = 3432.0) | `0.075·z + 65465` (`0x1805271e0` = 65465.0) | `:162-163, :219` |

`:162-163` — `dVar6 = dVar12 * dVar9 + DAT_1805271e0; dVar4 = dVar4 + DAT_1805271e8;` (`dVar4` already holds `0.075·x + 4374` from `:37`).

### 3d. Capped variant — `FUN_180368d60`

Same skeleton, but the y term is clamped and cubed, and the horizontal amplitudes are 0.35 (`0x1804fe9c4` = f32 0.35).

`re\decomp\FUN_180368d60.condensed.c:92-102`
```c
fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar6,dVar7);
auVar5 = ZEXT416((uint)(fVar4 * DAT_1804fb6e8 + fVar10));
auVar15 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar5);
auVar5 = vcmpss_avx(auVar5,ZEXT416(DAT_1804fb3c0),1);
```
(`DAT_1804fb3c0` = f32 −1.0 at `0x1804fb3c0`; the blend that follows selects −1.0 where the compare is true, then `fVar4 = fVar4 * fVar4 * fVar4;` `:102` and `vmaxss_avx(0, ·)` `:167`.)
`:169-170, :229-231`
```c
fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar6,dVar7);
fVar10 = fVar10 + fVar4 * DAT_1804fe9c4;
FUN_1800e2850(&DAT_18059bb38,dVar7,dVar14);
fVar4 = fVar4 + extraout_XMM0_Da * DAT_1804fe9c4;
bVar2 = fVar12 * fVar12 + fVar4 * fVar4 + fVar10 * fVar10 <= fVar11;
```
**Formula:** `max(0, clamp(dy + 0.5·n1, −1, 1)³)² + (dx + 0.35·n3)² + (dz + 0.35·n2)² ≤ 1`, with `dy = (y − baseY)/ry` (`:34`), `dz = (z − cz)/rz` (`:105`), `dx = (x − cx)/rx` (`:171`).

Because `max(0, t³) = 0` for all `t ≤ 0`, every cell at or below the perturbed centre line is inside as long as the horizontal terms are ≤ 1: the shape has a **flat bottom and a domed top** (the "capped fill"). Frequency here is 0.085 (`0x1805271f0` = f64 0.085, `:106-109`) versus 0.075 in `FUN_1803686c0`.

### 3e. What the result means — pinned by the consumers

`re\struct-decomp2\fn3\FUN_18036ae60.condensed.c` (kind-8/11 band builder):
- `:137-138` — `local_150 = (ulonglong)param_5;` / `local_158 = (ulonglong)param_8;` → `:166` — `uVar19 = local_150 - local_158;` = x start `cx − rx`; `:139` — `local_1a8 = local_150 + local_158;` = x end.
- `:141-143` — `local_160 = (ulonglong)param_6;` / `local_168 = (ulonglong)param_9;` → `local_1b0 = local_160 - local_168;` = z start `cz − rz`; `:144` — `local_180 = local_160 + local_168;` = z end.
- `:149-150` — `local_1f4 = param_7 + param_10 * -2;` / `local_1c4 = param_7 + param_10 * 2;` → y loop `baseY − 2·ry … baseY + 2·ry`.
- `:408-409` — `cVar8 = FUN_1803686c0(uVar19,uVar21,uVar15,local_150,local_160,local_178,local_158,local_168,local_170);` and `:415` — `if (cVar8 != '\0') {` — a pure boolean "this (x, z, y) cell is inside". On success the consumer subtracts the terrain height before stamping — `:428` — `uVar17 = uVar15 - *puVar9;` — so the shape is intersected with the terrain afterwards.

`re\struct-decomp2\fn3\FUN_18036c220.condensed.c:375-376` — `cVar8 = FUN_180368d60(uVar19,uVar21,uVar13,local_140,local_150,local_168,local_148,local_158,local_160);` → `:381` — `if (cVar8 != '\0') {`. The y loop is bounded by `vroundss` of a sampled height (`:360-363`), i.e. this builder iterates downward from the terrain surface.

### 3f. The noise core `FUN_1800e2850` (577 B) — a 2-D simplex kernel with a fixed pre-rotation

`re\decomp\FUN_1800e2850.condensed.c:26-27` (f64 `.rdata`: `0x1804ff130 = −0.7`, `0x1804ff138 = 0.41`, `0x1804ff140 = 0.7`, `0x1804ff148 = 0.41`, `0x1804ff150 = 0.32`, `0x1804ff158 = 0.32`)
```c
auVar7._0_8_ = (param_2 * _DAT_1804ff140 + param_3 * _DAT_1804ff130) * _DAT_1804ff150;
auVar7._8_8_ = (param_2 * _UNK_1804ff148 + param_3 * _UNK_1804ff138) * _UNK_1804ff158;
```
lane 0 = `0.32·(0.7·u − 0.7·v)`, lane 1 = `0.32·(0.41·u + 0.41·v)`. Then the textbook simplex skew/unskew: `:29-31` — `dVar2 = (auVar7._0_8_ + auVar3._0_8_) * *(double *)(param_1 + 0xa20); auVar9._0_8_ = auVar7._0_8_ + dVar2;` (F = runtime field `ctx+0xa20`; G = `ctx+0xa28`, `:39`). Radius² 0.5 (`0x1804fb5c8`), corner offsets `1.0`/`−1.0` (`0x1804fb580`, `0x1804fb630`), perm tables at `ctx+0x620`/`ctx+0x820` (`:66-75`), gradient table at `ctx+0x00` with stride 0x18 (`:288-380` of the consumer show `&DAT_18059bb38 + idx*0x18`). The static-init block copies 0x120 bytes of gradients and 0x400 bytes of perm (`:43-44` — `memcpy(&DAT_18059bb38,&DAT_180526ba8,0x120); memcpy(&DAT_18059bc58,&DAT_180526cc8,0x400);`).

The noise value is returned in the low lane of `XMM0`, which Ghidra exposes as `extraout_XMM0_Da` — that is what both predicates multiply by 0.25/0.35. **Interpretation only:** the `0.7/−0.7/0.41/0.41` matrix is a fixed rotation of the noise domain, not the standard `F2 = 0.366…` skew.

### 3g. Closing STRUCTURES.md §12

The two predicates are not opaque. They are **3-D noise-perturbed ellipsoids** with a flat-bottomed variant for kind 9: same semi-axes `(rx, rz, ry)` as the consumer's loop bounds, perturbation amplitudes 0.5 (y) and 0.25 (x, z) for kinds 8/11, 0.5-cubed (y) and 0.35 (x, z) for kind 9, three domain-warped simplex samples at frequency 0.075 / 0.085. The consumer iterates the full bounding box and keeps only cells that pass the test (and are below the terrain surface).

---

## 4. `FUN_18023f820` (2024 B) = **`smallCluster`** — confirmed

`xref025`: `sub_18023bfa0 x9` (scheduleConstruction), and `--callees` `sub_18024a530 x1`. The scheduler calls it whenever the chosen kind byte is `6` — `re\decomp\FUN_18023bfa0.condensed.c:231-233` —
```c
if (*pcVar6 == '\x06') {
  cVar2 = FUN_18023f820(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
}
```
with the same guard before all 9 calls (`:246, :260, :275, :289, :304, :319, :334, :347`).

- Signature `(areaX, areaZ, grid)` (`re\decomp\FUN_18023f820.condensed.c:4`; the 4th parameter is unused — the scheduler passes 3 arguments). Gate: area kind must be 13 — `:26` — `if (*(char *)(param_3 + 4) != '\r') {` … `return 0;`.
- Placement: up to 96 tries (`:27` — `iVar7 = 0x60;`), hashed offsets `% 63` (`:31`), each tested with the free-cell test — `:33` — `cVar4 = FUN_18024a530(param_3,param_1 * 0x40 + 1 + uVar17);`.
- Variant byte, `:39-42` — `bVar9 = (char)uVar19 + (char)uVar6 | (byte)uVar14;` = `(dx&7) | (hash & 0xc0) | ((dz&7)<<3)`.
- Stamps a **2×3 block** (cells at `x`, `x+1`, `x+2` × `z`, `z+1`; index forms `uVar13 | uVar17`, `uVar11 | uVar17`, `uVar10 | uVar17`, `uVar13 | uVar17+1`, `uVar10 | uVar17+1`, `uVar11+1 | uVar17`, `uVar11+2 | uVar17`, `uVar13+2 | uVar17`, `uVar10+2 | uVar17`) with `+8=0`, `+0xe=0`, `+0x14=0`, `+0x18=0`, height pair copied from a neighbouring cell, `+0x1b = 6`, `+0x1c = variant` — `:44-52` —
```c
*(undefined4 *)(param_3 + 8 + uVar18 * 0x18) = 0;
*(undefined4 *)(param_3 + 0xe + uVar18 * 0x18) = 0;
*(undefined4 *)(param_3 + 0x14 + uVar18 * 0x18) = 0;
*(undefined1 *)(param_3 + 0x18 + uVar18 * 0x18) = 0;
*(undefined1 *)(param_3 + 0x1b + uVar18 * 0x18) = 6;
```
- Decoration (`LAB_18023fcdf`, `:186-363`): three rounds (`if (iVar7 == 3)` `:372`), each on a 1-in-4 roll (`((uVar6 >> 0xf ^ uVar6) & 3) == 0`) picking a cell and, on a second 1-in-4 roll, a feature word in `+0xe` (u16 `psVar1[7]`): `0x1200`, `0x1100`, `0x1300` or `0x1400` (the `0x1400` case also writes `+8 = 0x800`, `+2 = 0`, `+0x10 = 1`). When `iVar7 == 1` a special case writes `+0xe = 0`, `+8 = 0`, `+0x12 = 8` and `+0xf ∈ {0x114, 0x13, 0x11}` by `% 3` (`:279-293`). Every decorated cell gets a running counter `+0x16 = 1, 2, 3` (`:236-237, :267-268, :358-359`).

So the scheduler uses `smallCluster` as the **kind-6 filler**: whenever its hashed pick is kind 6, a six-cell cluster with hashed feature props is placed.

cubeworld3: `OmegaTempleStrokes.inc:22528` — `void smallCluster(RoomContext &k) { // 0x3644d0`.

---

## 5. `FUN_18010ed80` (4019 B) — the structure-instance header builder, not a kind-10 stamper

`xref025`: **14** direct callers, each ×1 — `sub_1800e2b60, 0e3cc0, 0e4cc0, 0f03e0, 0f08c0, 0f2540, 0f4be0, 0f5a10, 0fb4c0, 0fbc60, 0fc580, 0fc820, 0fcea0, 0ff3c0`. It is a shared helper of the whole `0x1800e…–0x18010…` structure family; the earlier "kind-10 builder's delegate" label came from one caller.

Signature `int * FUN_18010ed80(int *out, longlong ctx, ulonglong tx, ulonglong tz)`, `re\decomp\FUN_18010ed80.condensed.c:4`. It **returns `param_1`** (`:647`) and never returns a success flag.

- **Centre record lookup** in a 6-wide neighbour-record table inside `ctx` — `:56-58` — `lVar1 = (ulonglong)(uVar9 - *(int *)(param_2 + 0x360)) + (ulonglong)(uVar20 - *(int *)(param_2 + 0x364)) * 6; lVar2 = param_2 + lVar1 * 0x18;` (origin `ctx+0x360/0x364`, bounds `ctx+0x368/0x36c`, 6 records per row, stride 0x18 — the same 0x18 layout as the area-tile record).
- **Instance seed**, `:61-64` — `uVar8 = ((uint)*(byte *)(param_2 + 0xb + lVar1 * 0x18) * 0x23d8 + (int)uVar17) * 0x27d4eb2f + ((uint)*(byte *)(param_2 + 0x16 + lVar1 * 0x18) * 0x3f1 + (int)uVar13) * 0x165667b1;` then `mix()` → `uVar19`.
- **Structure type** from the centre record's kind byte `+0xf` (`+0x15` relative to the record): kinds 0x17/0x18 → 11 or 8+3·(roll≠0) (`:70-82`, table `DAT_1805023d0/1` = `04 04`); kind 10 → 12; kind 0x15 → 9; kind 0x20 → 1 (`:84-94`); else `regionStyle`-indexed `DAT_180501690[style−1]` for style 1..8 (`:96-100`), else 0.
- **Storeys**: `uVar12 = 0xf` for kinds in mask `0x111c1c000` (bits 12, 14, 15, 18, 20, 28, 32), `0xc` for kind 10, else 8 — `:108-118`; storey count = ceil(`+9` height byte / `uVar12`) — `:123` — `uVar15 = ((bVar4 + uVar12) - 1 & 0xffff) / uVar12;`.
- **Header** `out[0..0x11]`, `:125-140`: `out[0..1] = tx<<4, tz<<4`; `out[2] = rec(+2) + 2`; `out[3] = 0x10`; `out style pair` (from `FUN_180111090` and `FUN_180118450`, `:103-104`); `out[4] = heightByte`; `out[5] = floors-per-storey`; `out[6] = rec(+4)`; `out[7] = seed`; `out[8] = 1`; `out[10] = type`.
- **Per-instance hashed lane values**, `:141-218`: four AVX-hashed f32 quads written to `out+0x12` and `out+0x1b` (vector constants at `0x1805019d0…0x180501a50`: `1,2 / 0x3d / 0x27d4eb2d / 0x51eb851f / 200 / 50`).
- **Kind overrides**: kind 0x20 copies the first style pair over the second (`:222-225`); kind 5 → type 3, `out[0x19] = 1`, `out[5] = 8`, `out[8] = 2`, size pair `roll() % 0x32 + 0x82` (`:232-249`); kind 10 → `out[0x19] = 3`, `out[4] = 0x24`, `out[5] = 0xc` (`:314-318`).
- **8-neighbour loop**, `:322-647`: for each of the 8 surrounding records (default record `DAT_180587398` when out of range) whose kind is in `[3, 0x18]` or in mask `0x110000002`, it writes `floors-per-storey`, `base+2`, `base+height+2`, `rec[0x10]` and the kind byte into `out[0x1b..0x34]` and the byte/word arrays at `out+0x35..0xe3`.
- `FUN_180118720` (`:227`) yields `out[9]`; if `out[10] == 7` then `out[8] = 2` (`:229-231`).

**Role**: it reads the stamped centre tile and its 8 neighbours and derives the instance's type, storey count, style, and per-neighbour context. The record's `+9` height byte and `+0x15` kind byte are consumed here.

---

## 6. Record-byte writes summary (0.2.5)

| builder | cells | `+0x1b` | `+0x1c` | other writes |
|---|---|---|---|---|
| `assignVillageRoles` `FUN_180254500` | rim + ≤2 streets | — (reads `+0x1b==1`) | — | `+0x13 ← 2/3`, `+0x14 &= 0xc0` or `\|= 4`, `+8 ← band max`, `+0x1a &= 0xe4` or `\|= 4`, `+0x1d \|= 1/2` |
| kind 8 `FUN_180241470` | 28 stamped (42-cell gate) | `8` | `(dx&7)\|((dz&7)<<3)\|(hash&0xc0)` | `+8 = +0xe = +0x14 = +0x18 = 0`, `+0x1a &= 0xc0`, height copy |
| kind 9 `FUN_180242e00` | 3 (L) | `9` | same formula | `+0x1a &= 0xc0`; on coins `+0x14 = 7`, `+0xe = 8 + h%11`, `+0x11 = treeVariant` |
| kind 6 `FUN_18023f820` | up to 9 stamps of a 2×3 block | `6` | `(dx&7)\|((dz&7)<<3)\|(hash&0xc0)` | `+0x16 = 1,2,3`; `+0xe ∈ {0x1100,0x1200,0x1300,0x1400}`; special `+0xf ∈ {0x11,0x13,0x114}`, `+0x12 = 8` |

---

## 7. Honest gaps

1. **Kind-8 stamp count.** The gate rectangle is 6 columns × 7 rows = 42 cells, but the decompile contains only 28 `+0x1b = 8` stores. I did not determine whether the remaining 14 cells are stamped through another expression or are only height-sampled. "28 stamped cells" is the confirmed figure.
2. **Where lot kinds 5–9 are chosen.** `assignVillageRoles` does not do it. The only `+0x1b` stampers I read (`FUN_180241470`, `FUN_180242e00`, `FUN_18023f820`, `FUN_180243760`) all target **free** cells (`+0x1b == 0`) or already-stamped lot cells and are gated on the area kind, not on village membership. The writer that gives lot cells (`+0x1b == 1`) their building kinds is still unlocated; the likeliest home is `writeVillageLots` `FUN_1801b3e10` or a pass after `assignVillageRoles` that I did not enumerate. This is the biggest remaining gap for "why villages look the way they do".
3. **`roleSign`** (`OmegaBuilding.cpp:190-196`, kinds 6–9 → sign objects `{0x54,0x56,0x57,0x55}`) is cubeworld3 0.2.1 source; I did not find its 0.2.5 counterpart and make no 0.2.5 claim about it.
4. **`FUN_18010ed80` AVX lanes** (`0x1805019d0…0x180501a80`) were dumped as raw dwords but not decoded into formulas; the per-neighbour byte arrays at `out+0x35..0xe3` were mapped by offset only and their consumer was not traced. `FUN_180111090`, `FUN_180118450`, `FUN_180118720` and the tables `DAT_180501690`/`DAT_18051048c`/`DAT_1805104c4` were not read.
5. **Noise context runtime fields** `ctx+0xa20`/`+0xa28` are read by `FUN_1800e2850` but I did not find their writer. "Fixed pre-rotation" for the `0.7/−0.7/0.41/0.41` matrix is my interpretation; the constants themselves are `.rdata`-verified.
6. **`FUN_18036c220`'s** centre-x argument (`local_140`) was not traced to its initialiser; by symmetry with `FUN_18036ae60` it is the centre x. The terrain-height subtraction after a passing test is quoted from the call-site context only; I did not read the stamping code that follows.
7. **Sizes**: Ghidra body sizes are `assignVillageRoles` 5743 B (`.pdata` 5847), kind-9 builder 1113 B (`.pdata` extent 0x46c = 1132 B), kind-8 builder 6536 B. The brief's "~3.6 KB" for kind 9 is wrong (see Corrections item 6).
8. **No line-level diff** of the cubeworld3 `site08`/`site09`/`smallCluster`/`assignVillageRoles` transcripts against 0.2.5; they were used only for names and call multiplicities.
9. **`FUN_18024a530`** (free-cell test, 735 B) and `FUN_180114f70`/`FUN_180116e60` (sampleRegion/regionStyle) are cited by role only.
10. **Direction codes** `0xff`, `1`, `0xff00`, `0x100` are reported as stored; which one is north vs south (or east vs west) was not resolved — only the horizontal/vertical split (`dir == 0xff/0xff00` vs `1/0x100`) is confirmed by the `iVar9 == 0` branch, and even that branch tests the low byte only.

---

## 8. Corrections to existing docs

1. **`cwo-tgen-settlement-temple-decompile-2026-12-03.md` §3g/§5 and `cwo-tgen-settlement-batch-verified-2026-12-03.md`** ("role selection is still unlocated (`assignVillageRoles` body unread)"): the body is now read — **it performs no role selection.** It lays out village streets and writes `+0x13`, `+0x14`, `+8`, `+0x1a`, `+0x1d`; `+0x15` is only read as a gate. A truer name is `layoutVillageStreets`. Its two one-off callees are `sampleRegion` (`FUN_180114f70`) and `regionStyle` (`FUN_180116e60`) by transcript match.
2. **Same reports, "kinds 5-9 = shops/inn … assigned by `assignVillageRoles`"**: withdraw; see Honest gaps item 2.
3. **`cwo-tgen-settlement-temple-decompile-2026-12-03.md` §4, "Kind-10 builder's delegate"**: `FUN_18010ed80` has 14 callers and is the shared structure-instance header builder (reads the 6-wide neighbour-record table at `ctx+0x360`), not a kind-10 specialist.
4. **`cwo-tgen-settlement-temple-decompile-2026-12-03.md` §3e** ("`FUN_18023f820` … probably `smallCluster`"): confirmed = `smallCluster`, the scheduler's kind-6 filler, gated on area kind 13, stamping kind 6.
5. **STRUCTURES.md §12**: the "opaque predicates" `FUN_1803686c0`/`FUN_180368d60` are decoded here (§3) as noise-perturbed ellipsoids over the consumer's bounding box, with a flat-bottomed variant for kind 9. This closes the gap for the *orchestrator's* builders only; `constructFamily`'s kind-8/9 site builders (§2) use no predicate at all.
6. **`cwo-tgen-settlement-batch-verified-2026-12-03.md`** ("kind-9 builder, ~3.6 KB"): the Ghidra body is 1113 B and the `.pdata` extent is 1132 B. The kind-8 builder is 6536 B as a Ghidra body (matching its `.pdata` extent).
7. **Tooling** (`AGENTS.md` "Ghidra projects" section): `ghidra025-safe.ps1` binds the first address to `-postScript` when `-Timeout` precedes the addresses and no `-Script` is given ("Script not found: 0x…"). Pass `-Script DecompTargets.java -Timeout 600 <addrs>` explicitly, or call `analyzeHeadless.bat` directly with `-postScript DecompTargets.java 600 <addrs>` under the same mutex.

### Files written this session (0.2.5, `cwo025`)
`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_{180254500,180241470,180242e00,1803686c0,180368d60}.condensed.c`. Scripts and log under `C:\Users\User\AppData\Local\Temp\opencode\`: `split_decrlog.py`, `consts_pred.py`, `consts_k10.py`, `stores_avr.py`, `stores_avr2.py`, `dec-vroles-2026-12-03.log`.
