## cwo-tgen — "engine 2" `FUN_1804a1ce0` fully characterized (real 0.2.5, 2026-12-03)

Build: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`,
image base `0x180000000`, Ghidra project `re\ghidra-proj\cwo025`. All line citations are into
`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_1804a1ce0.condensed.c` (9184 lines) unless another file is named.
Constants were read from `.rdata` with pefile (`C:\Users\User\AppData\Local\Temp\opencode\engine2_consts*.py`).
Raw strings/RTTI were read from the DLL with a byte scan.

**Headline: "engine 2" is NOT a terrain generator at all. It is the WORLD-MAP tile baker** — it
produces a shaded, 80-row-deep **RGB relief image** (1369×80×3 bytes) plus a list of map
**sprites** (POI icons) for one world-map tile, by *reading* the terrain section cache that
engine 1 fills. It never writes a voxel. The name "second terrain engine" in
`cwo-tgen-025-pipeline-topology-2026-12-03.md` §4 should be retired (see Corrections).

---

## 1. Identity

### 1.1 Callers (xref + decompile)

`re\xref025.py 0x1804a1ce0` → `direct sites=2  sub_1804c1ec0 x1  sub_1804c2450 x1`. Both callers were decompiled
(saved as `re\decomp\FUN_1804c1ec0.condensed.c`, `re\decomp\FUN_1804c2450.condensed.c`).

`FUN_1804c2450.condensed.c:43-44`:
```c
cVar6 = FUN_1804a1ce0(local_40,auStack_53318,*(undefined4 *)(local_48 + 0x20),
                      *(undefined4 *)(local_48 + 0x24),*(undefined4 *)(local_48 + 0x28),lVar9);
```
and on failure it prints (`:58-60`):
```c
"[WorldMap] event=mesh_recovered tile_x=%u tile_y=%u zoom=%u failed_attempts=%u\n"
```
and on the success path calls `FUN_1804b20b0(…,"refresh")` (`:91-92`); the other caller calls
`FUN_1804b20b0(…,"initial")` (`FUN_1804c1ec0.condensed.c:43-44`).

The binary's RTTI names the enclosing class (`.data` scan, 0.2.5 file):
`0x180599f70 '.?AV?$_Func_impl_no_alloc@V<lambda_1>@?0???R1@?0???R<lambda_0>@?0??draw@world_map@plasma@@…AEAUmap_tile@45@…'`,
`0x18059a310 '.?AV?$_Ref_count_resource@PEAUmap_tile@world_map@plasma@@…'`,
`0x18059b110 '.?AV?$_Ref_count_obj2@$$CBUsnapshot@world_map_metadata@plasma@@@std@@'`, and console labels
`0x1805484d0 'world_map_voxels_generating: '`, `0x1805484ee 'world_map_sprites_generating: '`,
`0x18054850d 'world_map_tiles_generating: '`, `0x18054888f 'world_map_mesh_updating2: '`.

Neither caller has a direct caller (`xref025.py 0x1804c1ec0 0x1804c2450` → `direct sites=0` for both): INFERENCE — they are
invoked through `std::function` (the RTTI above is a `$_Func_impl_no_alloc` vtable), i.e. dispatched from
`world_map::draw` lambdas / the `world_thread_pool`, which a raw E8/E9 scan cannot see.

### 1.2 Parameters

Signature `FUN_1804a1ce0.condensed.c:9-10`: `FUN_1804a1ce0(longlong param_1,longlong param_2,uint param_3,ulonglong param_4,uint param_5,double *param_6)`.

| Param | Meaning | Evidence |
|---|---|---|
| `param_1` | **World object** (`local_138`, `:585`). Owns the section cache (`+0x2997908`, stride `0xc0b8`, lock `+0x59c7920`, hash table `+0x59c5908`) and the POI/footprint cache (`+0x299791b`, stride `0x180c0`, lock `+0x89e0940`, hash table `+0x89e0928`). | `:640-647` `uVar51 = local_138 + 0x2997908; local_1b0 = (PSRWLOCK)(local_138 + 0x59c7920); … local_438 = (PSRWLOCK)(local_138 + 0x89e0940);` |
| `param_2` | **The `world_map::map_tile` output object** (`local_118`, `:586`). All of `+0x51884…+0x53250` live inside it. Caller `FUN_1804c2450` passes a stack object `auStack_53318` built by `FUN_1804ceec0`; `FUN_1804c1ec0` passes `*(param_1+0x230)`. | `:586` `local_118 = param_2;` |
| `param_3` | **tile origin X in block units** (`local_350`, `:534`). Minus `0x12·param_5` margin (`:533`), compared against world bit-mask in `param_6`. | `:533-534` `param_3 = param_3 + param_5 * -0x12; local_350 = (ulonglong)param_3;` |
| `param_4` | **tile origin Y in block units** (`local_298`, `:535`). | `:535` `local_298 = (int)param_4 + param_5 * -0x12;` |
| `param_5` | **zoom / metres-per-pixel**: every map pixel is `param_5` blocks square; `param_5 < 0x11` gates the sprite pass. Caller passes `*(param_1+0x28)` which the caller itself logs as `zoom=`. | `:1630` `uVar75 = iVar35 * param_5 + (int)local_350;` `:1416` `if (param_5 < 0x11) {`; caller `FUN_1804c2450.condensed.c:59-60` |
| `param_6` | **64×64 "explored" bit-mask** for the tile (`param_6[0..63]` are the row words, `param_6+0x204` is the window base, `+0x40` is world size). Unexplored pixels are skipped. | `:1038` `((ulonglong)param_6[(uint)uVar81 & 0x3f] & 1L << ((byte)pdVar62 & 0x3f)) != 0` |
| return | `bool` = success; `false` → caller logs `mesh_recovered` and retries (`"refresh"`). | `:8150` `return uVar101;`; caller `:46` |

### 1.3 Top-level phases (source order)

| # | Lines | Phase | What it does |
|---|---|---|---|
| A | 531-583 | **Reset tile** | Copies the 0x208-byte request into `param_2+0x52390` (`:548`), clears the sprite list (`+0x51f00` → 0, `:570`), the POI-label list (`+0x52388` → 0, `:582`), the max-height field `+0x518e8` (`:583`), and zeroes the RGB image `memset(local_198,0,0x518d4)` (`:556`, `local_198 = param_2+0x14`). |
| B | 584-615 | **TLS scratch alloc** | Lazy `operator_new(0x6000014)` per-thread scratch window `pvVar41` (0x6000014 B = 0x800 × 0x800 × 0x18 records + 5 header dwords), initialised to the `0x10000f600007f7f` magic record (`:595-615`). |
| C | 616-880, 8153-8220, 8389-8445, 8446-8786 | **Section gather (cache-ensure)** | Walks the tile's cell range in 64×64 **sections** (cells are 16 blocks: `>>4`/`<<4`), for each: hash → look up the `0xc0b8`-stride section cache under SRW lock + mutex, wait on the condvar if state `!= 2` (`:729-740`), then **unpack** the 12-byte cached cells into the 24-byte scratch records (`:745-774`, `vpunpcklbw`/`vpshufb`), bumping an LRU list (`:788-814`). On miss → allocates a slot (`FUN_1804d07f0`, `:8163`), **inlines `FUN_1802012e0`** (9 evaluator calls, `:8296-8304`), runs the POI placer + finalizer (`:8306-8307`), **repacks** into the 12-byte cell plane (`:8308-8332`), marks state 2 and broadcasts (`:8336-8339`). |
| D | 881-1094 | **Section meta + terrain spill sprites** | Per section: `FUN_180114f70` once (`:919`), hash-random section Z (`:928-947`), and when `param_6`'s explored-bit test passes, measures the "cliff" area inside the section (`:995-1062`) and if above `DAT_1805324f0` emits a **0x1aa sprite** ("chasm/cliff" icon) into the sprite list (`:1065-1082`). |
| E | 1095-1410 | **Per-cell kind pass → structure labels** | Iterates every 16×16 cell of the tile's scratch window; switches on record byte `+0xe` (cell kind 0…0x24), looks up a `DAT_180531a8c` ushort icon id (`:1361`), tests the structure's coverage `FUN_1804ce920(…,0x100,…)` (`:1366`) and emits a label sprite (`:1370-1395`). Also records per-cell map heights into `+0x50384` (`:2094`). |
| F | 1411-1623 | **Sprite pass (icons on top of terrain)** | Builds an `std::unordered_map` (`FUN_1804d0e10`, `:1415`), and for cells whose byte `+0xf` is `' '` or whose `+0xe == '\f'`, maps cell-kind → sprite id (6→`0x7f`, 7→`0x82`, 8→`0x81`, 9→`0x80`, 11→`0x83`, 12→`0x84`, 13→`0x85`, 27→`0x1a9`, `' '`→`500`, default `0x87`, `:1507-1538`), dedups against the sprite list (`:1585-1593`), and appends (`:1601-1612`). |
| G | 1624-1974 | **Sea-level / shoreline scan** | Sweeps a 37×37 (`-2..0x23`) sample grid, evaluates inlined simplex (`:1706-1795`) through `FUN_1804cb910` (`:1956`), keeps the running minimum `uVar71` (`:1964-1967`), then rounds to a `param_5` multiple and stores the tile's base height `*(local_118+0x518e8) = uVar71` (`:1972-1974`). |
| H | 1975-8060 | **Relief bake (the bulk, ~6,100 lines)** | Outer loop over tile rows (`-2..0x4c`), inner over columns (`-2..0x23`); per pixel: coverage `FUN_1804ce920(…,0x100,…)` (`:2059`), warp-pair `FUN_180112830` (`:2066`), class accumulation `FUN_1804cc390` (`:2067`), weighted average `FUN_1804cb910` ×5 (`:2068-2086`), then per material: `FUN_1804cc780/ccb70/d2070` (`:2141-2149`), earth `FUN_1800e0800/0e0a90` (`:2158`,`:2231`), grass `FUN_180112d90` ×4, rock `FUN_1800e1d90` ×3, coverage `FUN_1804cce90` ×3, `FUN_1804cd1d0` (`:2795`), landmark silhouette `FUN_180368d60/3686c0` (`:6151`/`:6217`), column fill `FUN_1804cd4f0` (`:6765`), icon overlay `FUN_1801108b0/110d90` (`:7583-7586`), pixel stamp `FUN_1804cd850` (`:7771`). Every branch ends in a 3-byte RGB write into `local_198` at `((row*0x559)+col)*3` (e.g. `:2126-2129`, `:2785-2788`, `:6201-6204`). |
| I | 8061-8124 | **Normalise** | Horizontal max of `+0x51884..+0x518c4` (3×32 dwords, `:8111-8113`), stores tile max height `+0x518ec` (`:8123`), then `FUN_1804b0ae0(local_138,local_118,2,2,0x20)` (`:8124`) — the GPU **mesh upload**. |
| J | 8125-8150 | **Cleanup + return** | Frees the unordered_map and returns `uVar101` (bool). |
| K | 9009-9013 | **TLS init** | `FUN_1804eee48(&LAB_1804b0ab0)` registers a thread-exit callback for the scratch block. |

---

## 2. Payload — what engine 2 writes

All output lives in `param_2` (the map tile). Nothing is written to the world's voxel stores. Exact layout
(offsets from `param_2`; arithmetic verified: `0x559 = 1369`, `0x559·0x50·3 = 0x50370`, `0x25·0x559·4 = 0x31774`):

| Offset | Size | Content | Evidence |
|---|---|---|---|
| `+0x14` (`local_198`) | `0x518d4` (334,036 B, zeroed at `:556`) | **RGB relief image**: 1369 columns (`0x559`) × 80 rows (`0x50`) × 3 bytes, then a small tail. Index `((row*0x559)+col)*3`; `row = z − *(int*)(tile+0x50384+col*4)` must be `< 0x50`. | `:2125-2129` `if (uVar71 < 0x50) { lVar53 = (uVar71 * 0x559 + uVar51) * 3; *(undefined1 *)((longlong)local_198 + lVar53) = uVar29; …+1 = uVar48; …+2 = uVar54; }` |
| `+0x50384` | `0x31774` (202,612 B) | **int32 column-height array**, 1369×37 ints — the terrain's world Z per map column, used as the row-0 reference for the image. | `:2094` `*(int *)(local_118 + 0x50384 + (ulonglong)(uint)(iVar35 * 0x25 + local_254) * 4) = iVar36;` |
| `+0x51884 … +0x518c4` | 3 × 32 B | Three 8-lane dword rows read by the final max-scan. | `:8111-8113` `auVar136 = vpmaxud_avx2(auVar136,*(undefined1 (*) [32])(local_118 + 0x51884));` |
| `+0x518e4` | 4 | Previous tile max height (compared, not written). | `:8119-8120` |
| `+0x518e8` | 4 | **Base height** (sea level) of the tile, written in Phase G. | `:1974` `*(uint *)(local_118 + 0x518e8) = uVar71;` |
| `+0x518ec` | 4 | **Max height** of the tile, written in Phase I. | `:8070` (cleared) `:8123` `*(uint *)(local_118 + 0x518ec) = uVar71;` |
| `+0x518f0/+0x518f8` | 4+4 | Min X/Y section index (`>>8` of the margin-adjusted origin). | `:544-545` |
| `+0x518f4/+0x518fc` | 4+4 | Max X/Y section index (`+0x22·param_5` further). | `:546-547` |
| `+0x518e0`-`+0x518e8` region incl. `+0x51900` | — | **Sprite list**: `local_290 = tile+0x51900` (`:616`), count at `+0x51f00` (cap `0x40`), **stride 0x18**: `+0` ushort icon id, `+2` char kind byte, `+4` uint label id, `+8/+0xc` int X/Y (16.16-ish, `<<4`), `+0x10` uint pixel Z, `+0x14` byte flag, `+0x15` pad, `+0x16` byte `=1` for cliff sprites. | `:1073-1081`, `:1386-1394`, `:1601-1612` |
| `+0x51f08` | — | Second list (`local_2b8`, `:617`), count `+0x52388` (cap `0x20`), **stride 0x24**: `+0` kind byte, `+4` uint hash, `+8..+0x1c` 6 ints = two (x,y) corners of a bounding box + size, `+0x20` bool "centre inside tile". This is the **structure-annotation list** used for the landmark-shape shading. | `:1334-1349` |
| `+0x52390` | `0x208` | Copy of the request (`memcpy(param_6)`); `+0x52598` byte flag, `+0x5259c` int generation id, `+0x53250` byte "ready". | `:548-554` |

The "+0x51f00 table" the task asks about is **not an LRU table**: it is the **count field of the sprite list**
(`*(ulonglong*)(local_118+0x51f00)` is read/written 11×: `:1066,1073,1370,1386,1585,1592,1601,1603` plus the reset at
`:557,568,570`). It only *coincidentally* matches engine 1's 11 uses of `+0x180c00`. Stride is 0x18 (24 B),
capacity 0x40, elements at `+0x51900`. Reset loop `:557-569` initialises each 0x18 slot to `{0x7f,0,…,1,0}`.

**Comparison with engine 1** (`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`): engine 1 writes dense voxel stores
(`param_1+0xb0…` per-block-column layers, block writer `FUN_1801143a0`). Engine 2 contains **no block-writer call at
all** (no `FUN_1801143a0`, no `FUN_1800e0420`): its only writes to `param_1` are to the two **caches**
(LRU links `+0x59c7910/0x59c790c`, `+0x89e0930/0x89e092c`, hash tables, slot headers) — i.e. it is a *cache client* of
engine 1's results, not a producer of terrain. Its `+0x518xx` region is purely the output image + sprite list.

---

## 3. Structure placement inside engine 2 vs engine 1

### 3.1 Is `FUN_1802012e0` inlined? — Yes, verbatim.

`FUN_1802012e0` (`re\decomp\FUN_1802012e0.condensed.c:57-69`) calls `FUN_180114f70` nine times in the order
`(x-1,y-1) (x-1,y) (x-1,y+1) (x,y-1) (x,y) (x,y+1) (x+1,y-1) (x+1,y) (x+1,y+1)` into 0x20-byte-strided records at
`param_1+2 … +0x42` (ints). Engine 2's block at `:8296-8304`:
```c
FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_1c8._0_4_,&local_668);
FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_140,&local_648);
FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,(ulonglong)local_100 & 0xffffffff,local_628);
FUN_180114f70(local_110,local_1c8._0_4_,local_608);
…
```
is the same 3×3 order with `local_1e8 = x-1`, `local_110 = x`, `local_1d8 = x+1`, `local_1c8 = y-1`, `local_140 = y`,
`local_100 = y+1`, and the destinations `local_668, local_648, local_628, local_608, local_5e8, local_5c8, local_5a8,
local_588, local_568` are exactly 0x20 apart (declared `:305-341`). The zero-fill at `:8271-8295` (`local_62c = 0;
local_60c = 0; … local_54c = 0;`) mirrors `FUN_1802012e0:12-56`. `FUN_1802012e0` is **not** among engine 2's callees
(callee list in the task brief) — confirmed inlined.

### 3.2 What engine 2 passes to the placer/finalizer/dispatcher

| Call | Engine 1 (via `FUN_18022f120`) | Engine 2 (`FUN_1804a1ce0`) |
|---|---|---|
| region ctx | `FUN_1802012e0(local_150,x,y)` (`FUN_18022f120.condensed.c:42/52`) | inlined, `local_670` struct (`:8265-8304`) |
| POI placer | `FUN_18022f2d0(local_150,x,y,rec,0)` only when `param_4==1` or kind `0xd`; else `FUN_180237280` (ordinary filler) | **always** `FUN_18022f2d0(&local_670,local_110,local_140,&uStack_18678,in_stack_…)` with mode **0** (`:8306`); `FUN_180237280` is never called |
| finalizer | `FUN_180236130(x,y,rec,uVar4)` where `uVar4 ∈ {0,1}` | `FUN_180236130(local_110,local_140,&uStack_18678,0)` — flag hard-coded **0** (`:8307`) |
| per-tile dispatcher | called on cache miss with mode `0` or `1` | `FUN_18022f120(pdVar69 & 0xffffffff, local_140, pdVar62 + 1, 0)` at `:8711` and `FUN_18022f120(local_128._0_8_, local_188._0_8_, pdVar70 + 1, 0)` at `:8861` — mode **0** both times |
| record plane | the dispatcher's 64×64×12-byte cell grid (`param_3`) | the **0xc0b8-stride section slot** `pdVar62` (cells at `+0x10`, index `(z&0xfc0|x&0x3f)*0xc`) for the placer (`:8306-8332`); the **0x180c0-stride POI slot** `pdVar62` for the dispatcher (`:8711`, records at `*0x18`, `+0x1c..+0x22` read at `:8871-8874`) |

So: engine 2 *forces* the mode-0 (plain) POI path and never runs the ordinary filler or the mode-1 landmark path
inside its own inlined build; landmark/`0xd` kind handling is delegated to the dispatcher only on a POI-cache miss.

### 3.3 Where the stamped records go (`:8308-8332`)

After the placer+finalizer write 24-byte records into the stack grid `uStack_1866c + 0xe` (64 rows × 0xc00 B), engine 2
**repacks them into the section cache's 12-byte cell plane**:
```c
:8315 *(undefined2 *)((longlong)pdVar47 + lVar61 + -0xb) = *(undefined2 *)(puVar39 + lVar61 * 2 + -0x14);
:8317 auVar163 = vpmovzxwd_avx(ZEXT416(*(uint *)(puVar39 + lVar61 * 2 + -0xe)));
:8318 auVar163 = vpinsrb_avx(auVar163,(uint)(byte)puVar39[lVar61 * 2 + -0xc],2);
```
`pdVar47 = section_slot + local_270` (row base), 64 rows × 0xc00 B = 0xc000 B, stride 0xc per cell, the
`vpmovzxwd`/`vpinsrb` sequence byte-widens 2×uchar + 2×ushort fields of the packed 12-byte cell from the 24-byte record.
Then state is set to 2 and waiters are woken (`:8336-8339`), and the *unpacked* copy is taken straight from the cache
(`:8341-8369`) into the scratch window — identical to the hit path at `:745-774`. The cache is therefore the single
source of truth; engine 2 only reads it after the one-time fill.

---

## 4. Landmark-shape predicates `FUN_180368d60` / `FUN_1803686c0`

Both decompiled fresh (saved `re\decomp\FUN_180368d60.condensed.c`, `FUN_1803686c0.condensed.c`).

**Signature (both):** `bool f(longlong p1, longlong p2, longlong p3, longlong p4, longlong p5, longlong p6, longlong p7, longlong p8, longlong p9)`.
Guard `:28` (d60) / `:29` (6c0): `if (param_9 < 1 || (param_8 < 1 || param_7 < 1)) return false;` — i.e. p7,p8,p9 are
**strictly positive box dimensions** (width/height/depth).

**What they compute** — both are the same shape with different constants; quoting d60 (`FUN_180368d60.condensed.c`):
```c
:92  fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar6,dVar7);          // simplex #1 at (x*0.075+4374, y*0.075+9898)
:93  auVar5 = ZEXT416((uint)(fVar4 * DAT_1804fb6e8 + fVar10));           // noise*0.5 + (p3-p6)/p9
:94  auVar15 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar5);          // clamp ≤ 1.0
:95  auVar5 = vcmpss_avx(auVar5,ZEXT416(DAT_1804fb3c0),1);               // blend to −1.0 when < −1.0
:102 fVar4 = fVar4 * fVar4 * fVar4;                                       // cubed
:169 fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar6,dVar7);          // simplex #2 at (x*0.085+4374, y*0.085+7665)
:170 fVar10 = fVar10 + fVar4 * DAT_1804fe9c4;                             // + noise*0.35
:229 FUN_1800e2850(&DAT_18059bb38,dVar7,dVar14);                         // simplex #3 at (x*0.085*…+9898, y*0.085+65465) (result in XMM0)
:231 bVar2 = fVar12 * fVar12 + fVar4 * fVar4 + fVar10 * fVar10 <= fVar11; // ‖v‖² ≤ 1.0  → unit-ball test
```
(`DAT_180513250 = 0.075`, `DAT_1805271f0 = 0.085`, offsets `9898/4374/7665/65465/3432` are per-axis domain offsets; `DAT_1804fb6e8=0.5`,
`DAT_1804fb290=1.0`, `DAT_1804fb3c0=−1.0`, `DAT_1804fe9c4=0.35`.) `FUN_1803686c0` is identical except sample #1 is
`noise*0.5` **without** the `+(p3-p6)/p9` term and the cube (`:95-96`), sample #2 uses `DAT_1804fe530 = 0.25` (`:160`), and the
first component is *not* cubed/clamped. Final test `:221` `fVar11*fVar11 + fVar10*fVar10 + fVar13*fVar13 <= DAT_1804fb290`.

So each predicate answers: *"is the point `(p3,p2)` inside a noise-perturbed ellipsoid whose radii are `(p7,p8,p9)` and
whose surface is roughened by three simplex samples at 0.075–0.085 frequency (≈13–18 block period)?"* The normalised
offsets are `(p1-p4)/p7` and `(p2-p5)/p8` (`:171`,`:105`), i.e. `p1..p6` are the point and the box centre. This is a
**noise-eroded sphere/dome silhouette** — the "blob" landmark shape (INFERENCE on the visual: a rounded hill/cavern
silhouette rather than a box). Which building kind maps to which: in engine 2 the selector is `(char)puVar84[7] == '\t'`
(record byte `+0xe == 9`) → `FUN_180368d60`, otherwise `FUN_1803686c0` (`:6144-6152`, `:6211-6218`). `docs/STRUCTURES.md` §12
called these "kinds 8/11 and 9"; the decompile only shows **kind 9 vs everything-else** in this caller. (See gaps.)

**Result usage in engine 2:** the boolean only gates a *colour* write — on `true` it calls rock colour `FUN_1800e1d90`
(`:6157`/`:6223`) and writes a shaded RGB triple into the relief image (`:6201-6204`), with brightness scaled by
`(iVar60 + local_1c8._0_4_)/auVar198` (a fake light from the structure's local X). Nothing is placed or stamped.

**Same context as engine 1?** On 0.2.5 these two functions have **four** direct callers (`xref025.py`):
`in_FUN_18036c220+0x890` and `in_FUN_18036ae60+0x923` (engine 1's band/capped-fill builders) + the two in engine 2.
The builder call sites pass the same 9-argument shape (`re\struct-decomp2\fn3\FUN_18036c220.condensed.c:375-376`:
`FUN_180368d60(uVar19,uVar21,uVar13,local_140,local_150,local_168,local_148,local_158,local_160)`) and use the result
as a *voxel-inclusion* test (`:381 if (cVar8 != '\0') { … }`). So: same predicate, same argument semantics; engine 1 uses it to
**place voxels**, engine 2 uses it to **shade map pixels** so the world-map icon matches the built landmark.

---

## 5. Unknown callees — roles

| Function | Role | Verbatim quote |
|---|---|---|
| `FUN_1804eec14` ×21 | **MSVC `_Init_thread_header`** (thread-safe static init guard) — not a terrain helper; the ×21 is the inlined simplex-table static-init boilerplate repeated per inlined noise call. | `FUN_1804eec14.condensed.c:7-10` `AcquireSRWLockExclusive((PSRWLOCK)&DAT_18073a4e8); do { if (*param_1 == 0) { *param_1 = -1;` |
| `FUN_1801233f0` ×9 | **C++ `throw std::system_error(…,1)`** thunk — every one is an error-exit path (`_Mtx_lock` failure). Not terrain logic. | `FUN_1801233f0.condensed.c:11-15` `local_38 = &PTR_vftable_1805030f8; … _CxxThrowException(local_30,(ThrowInfo *)&DAT_180557fd8);` |
| `FUN_1800df0a0` | **Mutex-guarded `vector<uint32>::push_back`** on a global (`DAT_18072ef68`): appends the cancelled/finished generation id. Called from the tile reset and both callers. | `FUN_1800df0a0.condensed.c:153` `*(undefined4 *)(*(longlong *)(param_1 + 0x50) + uVar24 * 4) = param_2;` |
| `FUN_1804d0e10` | **`std::unordered_map` ctor** (16 buckets, `operator_new(0x30)` sentinel node, `0x80` bucket array, max_load 7/8). | `FUN_1804d0e10.condensed.c:19,26-27` `pvVar2 = operator_new(0x30); … *(param_1 + 0xc) = 7; *(param_1 + 0xe) = 8;` |
| `FUN_1804cc780` ×3 | **Weighted "class histogram" over the scratch window**: area-weighted sum of record byte `+0xd` per 16×16 cell inside a sub-rect, normalised → 8-lane float record. | `FUN_1804cc780.condensed.c:149-152` `fVar4 = … * DAT_1804fe4e4 * DAT_180501d28; fVar4 = fVar4 * fVar4; fVar25 = fVar25 + fVar4;` |
| `FUN_1804ccb70` | Same kernel, accumulates record byte **`+0xc`** (material class) instead of `+0xd`. | `FUN_1804ccb70.condensed.c:153-156` `auVar27 = ZEXT464((uint)(fVar4 * (float)*(byte *)(param_1 + 0xc + … * 0x18) + auVar27._0_4_));` |
| `FUN_1804d2070` ×3 | Same kernel, writes a 16-byte RGB+alpha colour record through `FUN_1804d0f70`. | `FUN_1804d2070.condensed.c:179` `FUN_1804d0f70(fVar26,&local_48,&local_50,param_2);` |
| `FUN_1800e0800` | **Per-column material descriptor** — calls `FUN_1800e0a90` ×2 and `FUN_1800e1d90` ×2 to build the sub-surface colour blend. | `FUN_1800e0800.condensed.c:60,73` `FUN_1800e0a90(local_c8,param_2,…); … FUN_1800e1d90(param_1);` |
| `FUN_1804cce90` ×3 | **Coverage fraction of cells with kind `== param_5` and sub-kind `== param_6`** (same kernel). | `FUN_1804cce90.condensed.c:138,155` `if (*(char *)(param_1 + 0x12 + lVar6 * 0x18) == param_5) { … if (*(char *)(param_1 + lVar6 * 0x18 + 0x13) == param_6)` |
| `FUN_1804cd1d0` | Same kernel, accumulates record **ushort `+0`** (column height). | `FUN_1804cd1d0.condensed.c:153-157` `auVar27 = ZEXT464((uint)(fVar4 * (float)*(ushort *)(param_1 + … * 0x18) + auVar27._0_4_));` |
| `FUN_1804d23b0` | **`unordered_map` insert-or-find** (`_Xlength_error("unordered_map/set too long")`). | `FUN_1804d23b0.condensed.c:55,60` `std::_Xlength_error("unordered_map/set too long"); … puVar7 = (undefined8 *)operator_new(0x30);` |
| `FUN_180484000` | **Seeded colour jitter** — hash of `(x,y)` → two RGB triples lerped toward 200/140/100-style constants; picks a random "variant" per cell. | `FUN_180484000.condensed.c:78-79,128-129` `if (((float)((uVar6 >> 0xf ^ uVar6) % 1000) / DAT_1804fb784 < (param_5 + DAT_180525ac8) * DAT_1804fe5c0) … *param_3 = (float)iVar7; param_3[1] = (float)uVar6;` |
| `FUN_180484a60`, `FUN_180484f70` | **Variants of the same jitter** with different constants (`DAT_1804fe604`, `DAT_1804fe5fc` gates, targets `%0x50+0x8c`, `%0x37+200`). | `FUN_180484a60.condensed.c:78-80` `*(float *)(param_3 + 1) + param_5 * ((float)((uVar2 >> 0xf ^ uVar2) % 0x50 + 0x8c) - …)` |
| `FUN_1804cd4f0` | **Column-fill test** — returns >0 when a vertical run at (x,y) should be filled (calls `FUN_180117650` ×2); result drives a hash-picked colour for a filled column. | `FUN_1804cd4f0.condensed.c:90,135` `iVar4 = FUN_180117650(param_1,uVar11,uVar10 + iVar12); … iVar4 = FUN_180117650(param_1,uVar11);` |
| `FUN_1801108b0` | **Icon lookup** at map cell (returns a small non-zero id ≤ some kind). | `FUN_1801108b0.condensed.c:6` `undefined8 FUN_1801108b0(longlong param_1,uint param_2,uint param_3,uint param_4)` |
| `FUN_180110d90` | **Icon colour lookup** for the id returned by `FUN_1801108b0`. | `FUN_180110d90.condensed.c:6` `void FUN_180110d90(float *param_1,longlong param_2,char param_3,int param_4,int param_5,uint param_6)` |
| `FUN_1804cd850` | **Pixel stamp** — given (x,y) in the scratch window, hashes record bytes `+0xb`/`+0x16`/`+0xf` to pick a material class 0…12 and writes the shaded RGB. | `FUN_1804cd850.condensed.c:63-64,73-83` `uVar7 = ((uint)*(byte *)(param_2 + 0xb + lVar10 * 0x18) * 0x23d8 + …; … iVar14 = (uint)(((uVar12 >> 0xf ^ uVar12) & 3) != 0) * 3 + 8;` |
| `FUN_1804b0ae0` | **Mesh upload**: allocates a mesh slot from a global pool (`FUN_1802997b0(&DAT_18072ef68,…)`), copies the baked colour rows in 16-byte chunks via `FUN_1804b1b80` ×24, then uploads with `FUN_18027dec0(&DAT_18071e5b0,…)`. | `FUN_1804b0ae0.condensed.c:69,453` `iVar7 = FUN_1802997b0(&DAT_18072ef68,0,&DAT_18072ee90); … FUN_18027dec0(&DAT_18071e5b0,&local_60,uVar4,uVar50);` |
| `FUN_1804d07f0`, `FUN_1804d0b00` | **Cache-slot allocators** (mutex + LRU eviction) for the section cache / POI cache respectively. | `FUN_1804d07f0.condensed.c:4,49-50` `ulonglong FUN_1804d07f0(longlong param_1,undefined8 *param_2) … ReleaseSRWLockExclusive((PSRWLOCK)*param_2);` |
| `FUN_1804eee48` | **`_onexit`-style TLS callback registration** (`atexit` for the per-thread scratch block). | `FUN_1804eee48.condensed.c:17-19` `iVar2 = *piVar3; if (iVar2 != 0x1e) goto …; piVar3 = (int *)malloc(0x100);` |

`FUN_1804cb910` / `FUN_1804cc390` (the byte-identical twins of engine 1's `FUN_180111db0`/`FUN_18011a360`): confirmed
same algorithm — both walk the 0x18-stride scratch records with the `(dx·dy)²·(1/256)²` kernel
(`FUN_1804cb910.condensed.c:290-294`, `FUN_1804cc390.condensed.c:169-172`) and both contain the debug strings `"min_tile_x "`
/ `"min_tile_y "` (`FUN_1804cb910.condensed.c:238,260`). |

---

## 6. Verdict + confidence

**Verdict (HIGH confidence):** `FUN_1804a1ce0` is the **world-map tile baker** (`plasma::world_map` — the map you open
with M): it renders one map tile into a 1369×80×3 RGB relief image with per-column heights, a base/max height, and a
list of ≤64 icon sprites, then uploads the mesh. It gets its terrain by *reading* engine 1's section cache and the
POI cache, filling them on miss via the same inlined `FUN_1802012e0` → `FUN_18022f2d0(…,0)` → `FUN_180236130(…,0)` /
`FUN_18022f120(…,0)` path that engine 1's dispatcher uses — but it never writes terrain itself.

Evidence, in order of weight:
1. **Strings/RTTI** — caller logs `"[WorldMap] event=mesh_recovered tile_x=%u tile_y=%u zoom=%u …"`, callers pass
   `"initial"`/`"refresh"`, RTTI `world_map@plasma@@::draw`, `map_tile@world_map`, `world_map_metadata@…::async_cache`, console
   labels `world_map_voxels_generating`, `world_map_sprites_generating`, `world_map_tiles_generating`.
2. **Writes** — the only bulk writes are into the tile object's image/sprite/height fields (`+0x14`, `+0x50384`,
   `+0x51f00…`, `+0x518e8/ec`); no block writer exists in the function.
3. **Locks/hashing** — it uses the *same* two world caches (section `0xc0b8`, POI `0x180c0`) with the same hash
   (`0x165667b1`/`0x27d4eb2f`/`0x4bf19f61` mix) as engine 1, i.e. it is a *consumer* of those caches.
4. **Scale constants** — pixel = `param_5` blocks; section = 64×64 cells of 16 blocks (`>>4`,`<<4`); simplex domain
   scaled by `0.075`/`0.085` and offsets `9898/4374/7665/65465/3432`; kernel `0.00390625 = 1/256`, `2^-30`;
   `70.0` output scale; `-0.7/0.41/0.7/0.41/0.32` simplex skew constants.
5. **Placer mode** — it always passes mode `0` and never calls `FUN_180237280`; it depends on the dispatcher for
   landmark (`0xd`) tiles only on POI-cache miss.

**What would falsify it:** (a) a call path from the *game world* (not the map UI) into `FUN_1804c1ec0`/`FUN_1804c2450`;
(b) `FUN_1804b0ae0` turning out **not** to upload a texture/mesh (it does call a pool allocator and a 24×16-byte
copier, consistent with upload, but I did not open `FUN_1804b1b80`/`FUN_1802997b0`/`FUN_18027dec0`); (c) a write into
the world's voxel columns somewhere in lines 1624-8060 that I classified as image writes — every one I sampled
(`:2126-2129`, `:2785-2788`, `:6201-6204`, `:6857-6859`, `:7611-7614`) targets `local_198` = `param_2+0x14`.
(d) The image being 1369×80 — if `0x559` is not the row pitch but something else the RGB interpretation fails; the
`0x559·0x50·3 = 0x50370` = exact size up to `+0x50384` is the supporting arithmetic.

**Confidence:** HIGH on "world-map tile baker" and on the placer/finalizer/dispatcher modes; MEDIUM on the exact
meaning of individual sprite fields (icon ids `0x7f…0x87`, `0x1a9`, `500`) and on the "noise-eroded ellipsoid" reading of
the two landmark predicates (the algebra is exact; the *visual* is inference).

---

## 7. Honest gaps

- `FUN_1804b0ae0`'s callees `FUN_1804b1b80`, `FUN_1802997b0`, `FUN_18027dec0` were **not** decompiled; "mesh
  upload" is inferred from the pool allocator + row copier + the caller's `mesh_recovered`/`mesh_allocation_failed`
  log strings.
- `FUN_1804ceec0` (tile ctor), `FUN_1804b20b0` ("mesh update", the follow-up both callers run), `FUN_1804ce920`,
  `FUN_1804d0f70`, `FUN_1804d1160`, `FUN_1804d1d10`, `FUN_180117650`, `FUN_180116e60`, `FUN_180111090`,
  `FUN_180118450` were not opened.
- Phase H (lines 1975-8060) was **sampled**, not read linearly end-to-end (~6,100 lines of straight-line AVX
  colour maths); the phase table gives its callee anchors but not a per-branch material model.
- The inlined simplex in Phase G/H uses a *different* static table than `FUN_1800e2850`'s (`DAT_180531110/180531230/
  180531630` vs `DAT_180526ba8/…`); both are the same permutation/gradient scheme but I did not diff the tables.
- Whether `FUN_1804c1ec0`/`FUN_1804c2450` are reached from the in-game `world_map::draw` (RTTI says so) was not
  traced through the `std::function` indirection.
- The `0x10000f600007f7f` magic record's field semantics are UNDETERMINED beyond "default cell record".
- Kind↔predicate mapping in `docs/STRUCTURES.md` §12 ("kinds 8/11 → d60, 9 → 6c0") could not be confirmed from
  this caller: engine 2 selects on record byte `+0xe == 9` → `FUN_180368d60` (not `3686c0`). Engine-1 builder
  `FUN_18036c220` calls d60 and `FUN_18036ae60` calls 6c0 — so the doc's kind numbering may be off by one or refer to
  a different field. I did not decompile the builders' kind switches.

## 8. Corrections to existing docs

- `cwo-tgen-025-pipeline-topology-2026-12-03.md` §4 ("TWO terrain engines … second one was never documented"):
  `FUN_1804a1ce0` is **not** a terrain engine. It is the `plasma::world_map` tile baker, called from
  `FUN_1804c1ec0`/`FUN_1804c2450` (its only two direct callers) — both world-map refresh entry points — and it
  *consumes* the terrain section cache that `FUN_1804d3ab0` fills. "Terrain generation has two real engines" →
  "**one** terrain engine (`FUN_1804d3ab0`) **plus** a world-map renderer that fills the shared section/POI caches
  on miss". The statement "Its semantic role … is not yet determined" is resolved.
- Same file §3: "`sub_180159ee0`/`sub_18039ce30` are game-loop/console-command handlers" — unchanged; but the
  callers-of-`FUN_18022f120` list should annotate `FUN_1804a1ce0 x2` as "world-map tile baker (cache-miss fill)".
- `cwo-tgen-025-callgraph-2026-12-03.md` §"The four entry points": `sub_1804a1ce0 x2` → "world-map tile baker
  (POI-cache-miss fill, mode 0)".
- `cwo-tgen-orchestrator-spec.md` §2b: the claim that the dispatcher is "called from two cold-path (cache-miss) sites
  inside `FUN_1804d3ab0`" is **incomplete**: engine 2 also calls it twice on its own cache misses, with mode 0
  (`FUN_1804a1ce0.condensed.c:8711`, `:8861`).
- `docs/STRUCTURES.md` §12 ("opaque shape predicates … biggest gap"): **closed** — both are noise-eroded unit-ball
  tests over normalised `(point − centre)/radii` with 3 simplex samples (frequencies 0.075 and 0.85…0.085, weights
  0.5/0.35/0.35 for d60, 0.5/0.25/0.25 for 6c0), returning `true` when `‖v‖² ≤ 1`. Closed for 0.2.5 at
  `0x180368d60`/`0x1803686c0`.
- `docs/STRUCTURES.md` §12: in the world-map path the predicate is selected by record byte `+0xe == 9` → `FUN_180368d60`,
  else `FUN_1803686c0`; the doc's "kinds 7/8/11 → d60, 9 → 6c0" numbering is therefore suspect and needs the
  builder kind-switches (`FUN_18036c220`, `FUN_18036ae60`) decompiled to settle.
