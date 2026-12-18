
# FUN_1804d3ab0 — Cube World Omega 0.2.5 world-builder orchestrator: distilled spec

**Target file (read in full, offset+limit, lines 1-3998, EOF reached):**
`C:\Users\User\Desktop\EXPERIMENTS\CWO\re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c`
Header (line 1): `// FUN_1804d3ab0 @ 1804d3ab0 size 33645\n// from decomp-zone-column.txt\n=== (GhidraScript)`
Image base `0x180000000` ⇒ absolute VA `0x1804d3ab0`. Build tag in this session's task text: `c5c08b24`. Two duplicate copies of the same decompile exist (`...\re\tgen-decompile\fn\FUN_1804d3ab0.c`, non-condensed, and `...\re\tgen-decompile\decomp-zone-column.txt`, raw batch log) — all three are byte-identical in control flow; line numbers in this report refer to the **`.condensed.c`** file unless stated otherwise.

All citations below use the path relative to `C:\Users\User\Desktop\EXPERIMENTS\CWO\` unless a different file root is given explicitly.

---

## 1. Parameter table

```c
void FUN_1804d3ab0(byte *param_1, ushort *param_2, uint param_3, uint param_4)
```
`re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:23`: `void FUN_1804d3ab0(byte *param_1,ushort *param_2,uint param_3,uint param_4)`

**Call-site search result (required by task):** `grep "FUN_1804d3ab0("` across `re\` returns **only this function's own definitions** (the `.condensed.c`, the non-condensed `.c`, and the raw `decomp-zone-column.txt` dump) — `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:23`, `re\tgen-decompile\fn\FUN_1804d3ab0.c:47`, `re\tgen-decompile\decomp-zone-column.txt:666`. A broader address-literal grep for `4d3ab0` across all of `re\` (incl. `scalar-msg-types.txt`, `decomp-roster-full.txt`, `decomp-c5c08b24-sync-caller.txt`) likewise returns **no incoming call/xref**, only outgoing scalar/string xrefs *from* this function (e.g. `re\scalar-msg-types.txt:23852`: `FUN_1804d3ab0 @ 1804d3ab0 | 1804d3d4a | CMP R10,0x3`). **No caller is present anywhere in the available decompile corpus.** The inherited claim that this is "the section generator called from 0.2.1's 0x4BB2B0 analogue" (prior pass, byte-pattern reanchoring) is therefore the *only* external corroboration of its top-level role; parameter semantics below are instead grounded in exhaustive **internal usage evidence**, which is strong and consistent throughout all 3998 lines.

| Param | Type | Inferred meaning | Evidence |
|---|---|---|---|
| `param_1` | `byte*` | **World object.** Bit 0 of byte 0 is a live "generation cancelled" flag tested ~20× throughout the function to bail out early; `+0x22c` is an atomically-incremented in-flight-generation counter; `+0x1e8` is an atomically-incremented "chunks with content" global counter; `+4` holds a wrap/modulus constant (world width in blocks) used for every world-array index (`% *(uint*)(param_1+4)`); `+0xb0/+0xb8/+0xc8(200)/+0xd0` address a huge (`0x90d20`-byte-stride) wrapped 2D array of per-Zone objects; `+0xe0/+0xe8`, `+0xf8/+0x100`, `+0x110/+0x118`, `+0x128/+0x130`, `+0x140/+0x148`, `+0x158/+0x160`, `+0x170/+0x178` are 7 more (basePtr,pitch) pairs — parallel flattened per-block-column terrain-property layers (height/base, and others consumed as `fStack_270/fStack_26c/fStack_268/fStack_264/local_260/fStack_25c`, a 6-channel blend-weight bundle); `+0x230/+0x234/+0x238(/0x23c via `local_2f8`)` are refcounted "self" cache-slot pointers released at successful finalize; `+0x250/+0x254` receive the computed per-column min/max Z under lock. | `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:290` `if ((*param_1 & 1) == 0) {`; `:294-297` `puVar40 = (ushort *)(param_1 + 0x22c); LOCK(); *(int *)puVar40 = *(int *)puVar40 + 1; UNLOCK();`; `:3579` `*(longlong *)(local_108 + 0x1e8) = *(longlong *)(local_108 + 0x1e8) + 1;` |
| `param_2` | `ushort*` | **Shared, concurrent, LRU-capped cache of per-"sector" footprint/POI records** (0xc060 bytes/slot; keyed by a 64-bit multiplicative hash of sector coordinates; open-addressed in a 64-wide bucket array at ushort-offset `0x180c00`; LRU head/tail at `0x180c82`/`0x180c84`; fresh-slot counter at `0x180c88`, soft cap `0x20`; whole-table lock handle derived at `0x180c8c`). Lazily populated on miss by `FUN_18022f120` (§2). This is almost certainly the World's own "place/region" cache passed as a raw second argument (as if a devirtualized `this->placeCache`), not reached through `param_1`. | `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:355` `local_2f8 = (PSRWLOCK)(param_2 + 0x180c8c);` ; `:390-391` `uVar29 = *(uint *)(local_2b0 + (ulonglong)((int)puVar52 + (int)lVar25 & 0x3f) * 2 + 0x180c00);` (`local_2b0 = param_2` per `:358` `local_2b0 = param_2;`); `:3665-3669` `if (uVar42 < 0x20) { *(ulonglong *)(local_2b0 + 0x180c88) = uVar42 + 1; } else { uVar29 = FUN_18022ee10(local_2b0,&local_1960);`|
| `param_3` | `uint` | **chunk_x.** Copied verbatim to `local_fc` and used as the logged `chunk_x=` field. | `:291` `local_fc = param_3;`; `:706-708` `FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_height chunk_x=",&local_fc," chunk_y=",&local_f8,...)` |
| `param_4` | `uint` | **chunk_y.** Copied verbatim to `local_f8`, logged as `chunk_y=`. | `:292` `local_f8 = param_4;` (same citation as above for the log field) |

Both `param_3`/`param_4` must satisfy `< 0x7ffffff` (134,217,727) or the whole call is a no-op except for a rejection log (§3, Phase 0).

---

## 2. Callee map

Every distinct `FUN_xxx` invoked by `FUN_1804d3ab0` (72 found by `grep 'FUN_[0-9a-f]{8,9}\('` plus 2 more reached only via function pointer), grouped per the requested taxonomy. "Read" = its own `.condensed.c` was opened and inspected in this pass; "NOT in corpus" = no standalone decompile exists anywhere under `re\` (confirmed by filename search across all of `re\` and a follow-up content grep for its definition/other call sites) — role is inferred purely from argument shape and call-site context, confidence noted.

### 2a. Terrain-fill (height/noise sampling, column material classification, block read/write)

| Function | Read? | Role (evidence) |
|---|---|---|
| `FUN_180111db0` | NOT in corpus | Height sampler: `(ctx,x,y,outCtx)→float`. Feeds the 34×34 height grid; validated finite immediately after. `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:694,698,706-708` (`"height=",local_110`). |
| `FUN_1804e4ad0` | **Read** (`re\struct-decomp2\fn3\FUN_1804e4ad0.condensed.c:4-168`) | Box-filter weighted average of a neighbor-cell grid's **ushort field at cell+0x0** over a smoothing kernel of half-width given by `*(uint*)(ctx+0x360/0x364/0x368/0x36c)`; returns float. Used as "base" (`local_f4`). `FUN_1804e4ad0.condensed.c:4` `undefined8 FUN_1804e4ad0(longlong param_1,uint param_2,uint param_3,float *param_4)` |
| `FUN_18036d650` | **Read** (`re\struct-decomp2\fn3\FUN_18036d650.condensed.c:1-170`) | Identical box filter, but averages **byte@+0xc** instead. Used as a "skip if candidate pos is below local terrain" gate before landmark placement, e.g. `FUN_1804d3ab0.condensed.c:850` `uVar55 = FUN_18036d650(local_74c,uVar42,uVar27,&local_218);` |
| `FUN_18036d980` | **Read** (`re\struct-decomp2\fn3\FUN_18036d980.condensed.c:1-174`) | Box-filter **coverage fraction** of neighbor cells matching `(kind@+0x12==param_5, subkind@+0x13==param_6)`; used as a density/canopy gate, e.g. `:1157` `fVar62 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,&local_1b0,uVar22,in_stack_ffffffffffffe660);` |
| `FUN_18036d260` | **Read** (`re\struct-decomp2\fn3\FUN_18036d260.condensed.c:1-209`) | Box-filter weighted blend of several neighbor-cell byte/ushort fields into a small (~0x20-byte) output record, plus one scalar accumulator at `param_2+0x1c` gated on bit `0x40` of flags-byte`@+0x14`. Core "local biome/variant blend" helper. |
| `FUN_1804e5010` | **Read** (`re\struct-decomp2\fn3\FUN_1804e5010.condensed.c:1-171`) | Same box-filter kernel as `FUN_1804e4ad0` but the fraction numerator is masked on bit `0x20` of flags-byte`@+0x14` instead. Used as a secondary height-like test gating the water-fill step: `FUN_1804d3ab0.condensed.c:1837` `if (((float)local_2b8 <= auVar86._0_4_) && (DAT_1804fb530 < (float)local_290)) { auVar80._0_8_ = FUN_1804e5010(local_74c,local_110[0],local_f4,&local_1b0);` |
| `FUN_1800e2850` | **Read** (`re\tgen-decompile\fn\FUN_1800e2850.condensed.c:1-76`, "from decomp-noise-core.txt") | Core 2D/3D gradient-noise primitive over lazily-initialized static permutation+gradient tables `DAT_18059bb38`/`DAT_18059c058` (see §3 TLS-init). Called tens of times. Signature `longlong FUN_1800e2850(longlong param_1,double param_2,double param_3)`; UNCERTAIN whether the raw `longlong` return (a `byte*3` gradient-table index, confirmed by reading the body) is numerically converted or bit-reinterpreted by the pervasive `(float)FUN_1800e2850(...)` call-site casts — **flagged UNCERTAIN**, not resolved in this pass. |
| `FUN_180112d90` | **Read** (`re\tgen-decompile\fn\FUN_180112d90.condensed.c:1-91`, "from decomp-noise-core.txt") | Blends 2-3 `FUN_1800e2850` octaves into a 3-float + 1-float output (`param_1`), with an extra branch gated on `param_5 > DAT_1804fe644`. Color/variant blend helper used right before landmark material writes. |
| `FUN_1800e0a90` | Partially read (header, `re\tgen-decompile\fn\FUN_1800e0a90.condensed.c:1-55`, "from decomp-noise-core.txt", size 4857) | `float* FUN_1800e0a90(float *param_1,uint param_2,uint param_3,int param_4,float param_5,uint param_6,float param_7,float param_8,float param_9)` — multi-octave noise blend writing a 4-float output; used for the sub-surface/underground layer color. |
| `FUN_1800e0800` | NOT in corpus | Computes the per-Z-level block descriptor (material+flags into the 4-8 byte `local_280`/`local_218` record immediately passed to `FUN_1801143a0`), given a bundle of 5 cached per-column property floats. High-confidence role from argument/consumption pattern only. |
| `FUN_18011a750` / `FUN_18011a360` | NOT in corpus | Paired "classification function #1 / #2" `(ctx,outCtxPtr,x,y,outPtr)`, called back-to-back throughout (…750 first, …360 as fallback/secondary) immediately before slope/material branching; outputs feed the 6-channel blend bundle `fStack_270/fStack_26c/fStack_268/fStack_264/local_260/fStack_25c`. |
| `FUN_1801143a0` | NOT in corpus | **The block writer.** `(world,x,y,zIndex,&descriptor)`. Called 25+ times per column, always immediately after a descriptor is assembled in `local_280`/`local_1b4..local_1b1`. e.g. `:1575` `FUN_1801143a0(local_108,local_110[0],local_f4,uVar44,&local_280);` |
| `FUN_1800e0420` | NOT in corpus | **The block reader.** `(world,&outDescriptor,x,y,zIndex)`. Result's type/flag byte is tested against fixed bitmasks (`0x100401`, `0x268`, see §4) to decide whether to keep descending/filling. e.g. `:2013` `FUN_1800e0420(local_108,&local_280,fVar61,fVar63,in_stack_ffffffffffffe658);` |

### 2b. POI / structure placement

| Function | Read? | Role (evidence) |
|---|---|---|
| `FUN_18022f120` | **Read in full** (`re\tgen-decompile\fn\FUN_18022f120.condensed.c:1-61`, "from decomp-biome-region.txt", size 423) | **Sector dispatcher** (matches inherited-context role exactly). Zero-inits a 0x18-byte-stride cell-grid buffer (64 rows × 32-cols-worth of stride, magic constant `0x10000f600007f7f` — same magic used by the orchestrator's own `local_74c` init, confirming shared record layout), calls `FUN_180114f70(param_1,param_2,local_170)` (region/biome-class store — matches prior finding `025-native-poi-index-and-locations.md:57`: `"0x22F208..0x22F224 calls 0x114F70 (region-class store)"`), then branches on `param_4=='\x01'` OR classification byte `local_168==0xd`: calls `FUN_1802012e0(local_150,param_1,param_2)` then **`FUN_18022f2d0`** (the inherited-context **POI placer**) with mode flag 0 or 1; otherwise calls **`FUN_180237280`** (inherited-context **ordinary filler**); always finishes with `FUN_180236130(param_1,param_2,param_3,uVar4)` (finalize/commit). Full body quoted: `FUN_18022f120.condensed.c:41-58`: `if (param_4 == '\x01') { FUN_1802012e0(local_150,param_1,param_2); FUN_18022f2d0(local_150,param_1,param_2,param_3,0); ... } else { switch(local_168) { default: FUN_180237280(param_1,param_2,param_3); return; case 0xd: FUN_1802012e0(local_150,param_1,param_2); FUN_18022f2d0(local_150,param_1,param_2,param_3,1); ...} } FUN_180236130(param_1,param_2,param_3,uVar4);` Called from **two** cold-path (cache-miss) sites inside `FUN_1804d3ab0` itself: `:3735` `FUN_18022f120(local_1a0 & 0xffffffff,local_180,puVar47 + 4);` and `:3900` `FUN_18022f120(local_190,local_1a0,puVar51 + 1,0);` — i.e. **this orchestrator does not decide POI placement itself; it lazily invokes the (globally cacheable) sector dispatcher only when `param_2`'s cache has no entry yet for a needed neighbor sector**, then reads the cached result. |
| `FUN_18022ee10` | NOT in corpus | LRU-eviction slot allocator for `param_2`'s shared cache: `(cacheTable,&outLock) → slotIndexOr0xffffffff`. Invoked only once the soft cap of `0x20` fresh slots is exhausted. `:3669` `uVar29 = FUN_18022ee10(local_2b0,&local_1960);`; `:3833` `uVar29 = FUN_18022ee10(local_2b0,&local_1b0);` |
| `FUN_180369460` (42,599 B) | Call-pattern read (`re\struct-decomp2\fn3\FUN_180369460.condensed.c:4,357-358,505,753-795`) | Large voxel-stamped feature builder, footprint-marker code **7**. Its own body calls `FUN_18036d260/FUN_180111db0/FUN_1800e05e0/FUN_1800e1d90/FUN_18011a360/FUN_180112d90/FUN_1801143a0` — i.e. it writes blocks directly. Tier-A analogy: boulder/hill/rock/cave-class landmark (first-class POI `BuildingType`s in Tier A), hence grouped here rather than under decoration; boundary is genuinely blurry (see §5). |
| `FUN_18036ae60` (27,208 B) | Call-pattern only | Same dispatch family, footprint-marker codes **{8, 10, 11}** (the `default:` case of the switch at `:2372-2415`). |
| `FUN_18036c220` (24,094 B) | Call-pattern only | Same family, footprint-marker code **9** (`:2416-2454`). |
| `FUN_1804e9240` | NOT in corpus | `(&outByte, sectorY, sectorX, cellRecordPtr) → classification/orientation byte`. Gates asymmetric bounding-box math (quarter-turn-like) for footprint-type-{1,3,4,5,6} cells. `:2529` `FUN_1804e9240(&local_218,local_1e8._0_4_,local_128 & 0xffffffff,puVar40);` |

### 2c. Decoration / scenery

| Function | Read? | Role (evidence) |
|---|---|---|
| `FUN_1804875c0` | NOT in corpus | Small feature placer, selector code 1 (classified by `FUN_1804e9240`'s output byte). `:2725` `FUN_1804875c0(pbVar49,local_fc,local_f8,local_1d8._0_8_,...)` |
| `FUN_18048a2e0` / `FUN_180489110` | NOT in corpus (reached only via fn-pointer) | Selector codes 3 / 2 respectively: `:2731-2734` `pcVar43 = FUN_18048a2e0; if (local_218._0_1_ == 2) { pcVar43 = FUN_180489110; } ... (*pcVar43)(pbVar49,local_fc,local_f8,...)` |
| `FUN_18048a380` | NOT in corpus | Fallback-switch codes 1,2 (on `puVar40[7]`). `:2760` |
| `FUN_18048efc0` | NOT in corpus | Fallback-switch code 3. `:2770` |
| `FUN_18048e160` | NOT in corpus | Fallback-switch code 4. `:2780` |
| `FUN_18048cae0` | NOT in corpus | Fallback-switch code 5. `:2790` |
| `FUN_18048c030` | NOT in corpus | Fallback-switch code 6. `:2800` |
| `FUN_1800fd5b0` | NOT in corpus | Footprint-cell secondary code 10. `:2813` |
| `FUN_1804e5430` | NOT in corpus | Prep/classify step immediately before `FUN_1804e4340`, inline-case `0xc`. `:2852` `FUN_1804e5430(local_108,&local_280);` |
| `FUN_1800e4340` | NOT in corpus | Registers a "marker" style decoration instance (billboard-ish, appended to the 128-cap `local_120+0x8b268..` array). `:2890` |
| 15-fn per-16-block-sector cluster (switch on byte`@+0xf`, 9-way, codes grouped per §3 Phase F): `FUN_1800f5a10, FUN_1800fc580, FUN_1800fcea0, FUN_1800fb4c0, FUN_1800fbc60, FUN_1800fc820, FUN_1800e6c10, FUN_1800fb520, FUN_1800e5ea0` | NOT in corpus | All share signature `(world,chunk_x,chunk_y,footprintCtx,sectorBundle...)`. `:2898-2971` |
| 5 bit-flag-gated extras in the same loop: `FUN_1800ed3d0` (flag `[10]&4`), `FUN_1800ed010` (byte`@+0x15==0x20`), `FUN_1800ebc50` (byte`@+0x17&3`), `FUN_1800ec6f0` (byte`@+0x17&4`), `FUN_1800ed5e0` (byte`[10]&3`), `FUN_1800ee410` (byte`[10]&0x18`) | NOT in corpus | `:2973-3029` |
| 9-fn unconditional per-chunk finishing cluster: `FUN_1800e2b60, FUN_1800f4be0, FUN_1800e3cc0, FUN_1800efd80, FUN_1800f08c0, FUN_1800e4cc0, FUN_1800ff3c0, FUN_1800f2540, FUN_1804e5a40` | NOT in corpus | Called **once per chunk**, fixed order, simplified signature `(world,chunk_x,chunk_y,footprintCtx)`, immediately after the per-sector loop ends. `:3036-3044` (verbatim, see §3 Phase G). |
| `FUN_1804e6b20` | NOT in corpus | Registers a detail-table candidate, consuming/advancing the per-chunk PRNG float `local_110[0]`. `:3516-3519` `FUN_1804e6b20(&local_280,uVar42,uVar27,uVar53,*(undefined4 *)(*(longlong *)(local_108 + 0x110) + lVar25 + *(longlong *)(local_108 + 0x118) * uVar30 * 4),fVar56,local_110);` |
| `FUN_1800a4660` / `FUN_1800a4c60` | NOT in corpus directly, but same family **read in full inside** `FUN_1804e4df0` (`re\struct-decomp2\fn3\FUN_1804e4df0.condensed.c:15-35`) | `std::operator<<`-style ostream-insertion chain helper / its continuation (likely `std::endl`-equivalent flush). Used both for the throttled `clog` diagnostic logger (§2d) and directly for unthrottled `cout` "too many details in zone" warnings (§3 Phase H / §4). |

### 2d. Chunk / section plumbing

| Function | Read? | Role (evidence) |
|---|---|---|
| `FUN_1801233f0` | NOT in corpus | Error-path cleanup-then-(re)throw helper invoked immediately before several `std::_Throw_Cpp_error` fallbacks on lock-state corruption. `:565,573,3728,3895,3973,3976` |
| `FUN_1804e49e0` | **Read in full** (`re\struct-decomp2\fn3\FUN_1804e49e0.condensed.c:1-41`) | `(longlong *list, int *counter)`: scans a fixed 9-slot pointer array for the first empty slot (defaults to slot 9), atomically `*counter += 1`, stores `counter` into the empty slot — "register/acquire a tracked ref" in the 9-slot list (`local_178/auStack_170/puStack_168/puStack_160/local_158/puStack_150/puStack_148/puStack_140/local_138`) used throughout for held neighbor-cache-slot refcounts. **UNCERTAIN:** the orchestrator calls it with only **one** visible argument at phase-boundary sites (`:2223,3046`: `FUN_1804e49e0(local_178);`) against this 2-parameter definition — likely an elided/optimized-out 2nd argument in the condensed decompile; exact runtime effect at those two call sites not independently confirmed. |
| `FUN_1804e4a60` | **Read in full** (`re\struct-decomp2\fn3\FUN_1804e4a60.condensed.c:1-41`) | `(longlong *list, int *target)`: scans the same 9-slot array for the slot **equal to** `target`, atomically `*target -= 1`, zeroes the slot — "release a specific tracked ref." Called exactly 4× at the true success tail: `:3582-3585` `FUN_1804e4a60(local_178,local_350); FUN_1804e4a60(local_178,local_310); FUN_1804e4a60(local_178,local_3a0); FUN_1804e4a60(local_178,local_2f8);` |
| `FUN_1804e5330` | **Read in full** (`re\struct-decomp2\fn3\FUN_1804e5330.condensed.c:1-31`) | Resets a fixed-capacity per-chunk record table (0x40-byte records) to default state (type-byte `2`, two 8-byte fields defaulted to `_DAT_180501f80`/`_UNK_180501f88`), driven by a count field at `param_1+0x80000`, then zeroes the count. Called no-arg-visible at `:2226`. |
| `FUN_1804e5390` | **Read in full** (`re\struct-decomp2\fn3\FUN_1804e5390.condensed.c:1-35`) | Resets a second fixed-capacity table (0x60-byte records; defaults incl. float `1.0` at `+0x28`, `0xff00` at `+0x2c`, count `1` at `+0x4c`), driven by a count at `param_1+0x3000`. Called no-arg-visible at `:2287`. |
| `FUN_1804e73c0` | NOT in corpus | Called immediately after the detail-scatter phase, before `FUN_1804d36f0`. `:3567` `FUN_1804e73c0(local_108,local_fc,local_f8,local_74c);` |
| `FUN_1804d36f0` | NOT in corpus | Called with the chunk object itself right after. `:3568` `FUN_1804d36f0(local_120);` — "seal/flush" the in-progress chunk object. |
| `FUN_1804dcf70` | NOT in corpus | Called immediately after — commits/publishes the generated chunk into the World's queryable structure. `:3569` `FUN_1804dcf70(local_108,local_120,local_fc,local_f8);` |
| `FUN_180131cb0` | NOT in corpus | Zero-arg "get current tick/time" helper. Called twice: once to feed `FUN_1804e8330`, once to compute a cancellation retry deadline (`now+1000`). `:3572,3595` |
| `FUN_1804e8330` | NOT in corpus | `(world,chunk_x,chunk_y,timestamp) → bool`. Marks generation complete / records timestamp; return value gates the "bump content counter" branch and sets the success flag `local_328`. `:3573` `cVar13 = FUN_1804e8330(local_108,local_fc,local_f8,uVar22);` |
| `FUN_1804e8ca0` | NOT in corpus | Called **only** on the failed/cancelled path (`local_328=='\0'`) — "notify generation failure/cancellation." `:3594` `FUN_1804e8ca0(local_338,local_330,local_32c);` |
| `FUN_1804e4df0` | **Read in full** (`re\struct-decomp2\fn3\FUN_1804e4df0.condensed.c:1-48`) | Throttled diagnostic logger to `std::clog`, guarded by `_Mtx_lock(&DAT_180595380)` and an overflow counter `DAT_1805953cc` (stops logging once it reaches `0x7fffffff`, escalates to a hard `_Throw_Cpp_error` once a second time at `0x7ffffffe`). Prints `"[Connection] event=" + param_1 + " time_ms=" + ticks + label1 + *field1 + label2 + *field2 + ...` for up to 5 label/value pairs. Used for `"terrain_generation_rejected"` with `reason=invalid_height`/`reason=invalid_column`. |
| `FUN_1804e4890` | NOT in corpus (not independently decompiled, but same logging family as `FUN_1804e4df0` by call shape) | Same logger family, 2-field variant: used for `reason=coordinate_overflow`. `:3607-3608` |
| `FUN_1804eec14` | NOT in corpus, but pattern strongly matches MSVC `_Init_thread_header` | Magic-statics guard: `if (iVar16 < DAT_18059c578) { FUN_1804eec14(&DAT_18059c578); if (DAT_18059c578 == -1) { ...one-time memcpy of noise permutation/gradient tables...; _Init_thread_footer(&DAT_18059c578); } }` — `:3362-3425`. |

### 2e. Runtime/CRT/OS primitives (not game-specific; not individually tabulated as callees)
`std::_Throw_Cpp_error`, `std::operator<<`/`std::basic_ios::widen`/`std::basic_ostream::put`/`::flush` (string literal `"too many details in zone"`, `FUN_1804d3ab0.condensed.c:3266-3272,3484-3490`), `_Mtx_lock`/`_Mtx_unlock`, `_Cnd_wait`/`_Cnd_broadcast`, `AcquireSRWLockExclusive`/`ReleaseSRWLockExclusive`, `memcpy`, `rand()` (genuine libc call, exactly once, `:3310`), `_Init_thread_footer`, `swi(3)` (debug breakpoint on provably-unreachable paths).

---

## 3. Orchestration walkthrough (phase-by-phase, verbatim constants)

### Phase 0 — entry gate
```
if ((*param_1 & 1) == 0) {                      // world not globally cancelled
    local_fc = param_3; local_f8 = param_4;
    if (param_3 < 0x7ffffff && param_4 < 0x7ffffff) {   // 0x7ffffff = 134,217,727
        ... (entire body, Phases 1-I) ...
    } else {
        FUN_1804e4890("terrain_generation_rejected"," reason=coordinate_overflow chunk_x=",&local_fc," chunk_y=",&local_f8);
    }
}
```
`:290,291-293,3606-3609` (quoted verbatim above). On failure, control still falls through to the absolute epilogue (§Phase J).

### Phase 1 — init
- Atomic in-flight counter bump: `:294-297` `puVar40 = (ushort *)(param_1 + 0x22c); LOCK(); *(int *)puVar40 = *(int *)puVar40 + 1; UNLOCK();`
- Zero two **parallel 6×6 = 36-cell, 0x18-byte/cell (0x360-byte total each)** scratch arrays (`local_74c`-rooted "footprint/height" grid and the `abStack_744`/`auStack_73c`/`acStack_737`/`auStack_720`-rooted "secondary" grid), interleaved 2-cells-per-0x30-byte iteration, 18 iterations: `:300-328`:
  ```c
  lVar25 = 0;
  do {
    *(undefined4 *)(local_74c + lVar25) = 0;
    *(undefined2 *)(local_74c + lVar25 + 4) = 0;
    *(undefined8 *)(local_74c + lVar25 + 6) = 0x10000f600007f7f;
    ...
    lVar25 = lVar25 + 0x30;
  } while (lVar25 != 0x360);
  ```
  (Magic constant `0x10000f600007f7f` and the `0x400` 2-byte pattern are identical to `FUN_18022f120`'s own init loop — confirms both arrays share the sector-cache record layout.)
- Extended-neighborhood bounds, clamped `chunkCoord*2` to `[2, 0xffffffc]`, then offset: `:329-350`:
  ```c
  local_3dc = '\x01';
  uVar42 = (ulonglong)param_3 * 2;
  if (uVar42 < 3) { uVar42 = 2; }
  if (0xffffffb < uVar42) { uVar42 = 0xffffffc; }
  iVar16 = (int)uVar42;
  local_3ec = iVar16 - 2;                 // extended-grid X start (half-chunk/"sector" units)
  uVar42 = (ulonglong)param_4 * 2;  /* same clamp */  local_3e8 = iVar35 - 2;   // Y start
  local_3e4 = iVar16 + 4;                 // X end  (local_3e4 - local_3ec == 6)
  local_3e0 = iVar35 + 4;                 // Y end  (local_3e0 - local_3e8 == 6)
  ```
  So the extended footprint neighborhood is **exactly 6×6 sectors** (confirmed by every later index formula `(sx - local_3ec) + (sy - local_3e8)*6`), where 1 "sector" = half a chunk (`chunkCoord*2` units).

### Phase A — ensure 6×6 neighbor sectors are cached (hot path inline; cold path at EOF via `goto`)
For each of the (up to 6×6) sector coordinates needed:
1. Compute a hash key over `(sectorX,sectorY,otherSalt)` with a **2-round 64-bit multiplicative mix** (`:371-374`, repeated `:2607-2610`):
   ```c
   uVar42 = (((longlong)local_298 << 0x20 | (ulonglong)local_2f0 >> 0x20) ^ local_290) * -0xae502812aa7333;
   uVar42 = (uVar42 >> 0x21 ^ uVar42) * -0x3b314601e57a13ad;
   puVar52 = (undefined1 *)(uVar42 >> 0x21 ^ uVar42);
   ```
2. Probe the 64-slot open-addressing bucket array at `param_2` ushort-offset `0x180c00` (linear probe, `& 0x3f`), looking for a slot whose stored key matches `(sectorX,sectorY)` and whose ready-byte (`+0xc008`) `==1`.
3. If found: lock the slot's internal mutex (`+0xc014`/`+0xc03c` condvar pair), wait for state (`+0xc00a`) `==2` ("ready"), then copy a 6-wide row-window of the slot's cell records (each the same 0x18-byte layout) into the local extended arrays (`auStack_73c`/`local_74c`/`abStack_744`).
4. If **not found after 0x40 probes** (`LAB_1804d3f20`/`LAB_1804d9360` loop to `lVar25==0x40`): go to the **cold path** (`LAB_1804d40c0`/`LAB_1804d9540`, located lexically at EOF): if the "fresh slot" counter at ushort-offset `0x180c88` is `< 0x20`, grab the next fresh slot; else call `FUN_18022ee10` for an LRU-evicted slot (`0xffffffff` ⇒ give up gracefully, treat as "no data this round"). Initialize the slot's lock-state header (ready=0→1="building"), release the table-probe lock, **call `FUN_18022f120(sectorX,sectorY,slotPtr+offset[,isLargeFlag])`** to actually generate the sector's footprint/POI content into the slot, flip state to `2`="ready", `_Cnd_broadcast` any waiters, then copy the same 6-wide row window as the hot path and jump back into the hot loop (`goto LAB_1804d3e50`/equivalent).

This whole phase is a **generic, thread-safe, LRU-evicting memoization cache**: `FUN_1804d3ab0` never computes POI placement itself; it only ever *reads* cached 0x18-byte cell records that `FUN_18022f120`→`FUN_18022f2d0`(POI)/`FUN_180237280`(ordinary) produced, possibly on-demand for this very call.

### Phase B — acquire/create this chunk's own cache slot
Analogous hash/probe against the **same** `param_2` table but keyed on `(chunk_x % worldWidthFactor, chunk_y % worldWidthFactor)` via a *different*, non-hashed direct index (`:617-627`):
```c
uVar42 = (ulonglong)local_f8 % (ulonglong)*(uint *)(local_108 + 4);
uVar27 = (ulonglong)local_fc % (ulonglong)*(uint *)(local_108 + 4);
lVar25 = *(longlong *)(local_108 + 0xb8);
lVar32 = *(longlong *)(local_108 + 0xb0);
SRWLock = (PSRWLOCK)(uVar27 * 8 + *(longlong *)(local_108 + 200) + uVar42 * *(longlong *)(local_108 + 0xd0) * 8);
AcquireSRWLockExclusive(SRWLock);
if ((*pbVar50 & 1) == 0) {                 // first-time use of this chunk object
   puVar52 = (undefined1 *)(uVar27 * 0x90d20 + lVar32 + lVar25 * uVar42 * 0x90d20);  // 0x90d20-byte Zone stride
   ...
   *(uint *)(puVar52 + 0x40) = local_fc; *(uint *)(puVar52 + 0x44) = local_f8;   // stamp (chunk_x,chunk_y)
   memset(&local_1960,0,0x1210);          // 0x1210 = 4624 = 34*34*4 bytes -> the height grid
```
This acquires an **exclusive SRWLock that is held for the rest of the function** (released only at Phase J). `local_120` = the chunk/"Zone" object pointer (`puVar52`), stored at `*(longlong*)(param_1+0xb0)+chunkY*8+(*(longlong*)(param_1+0xd0))*chunkX*8` inside a `0x90d20`-byte-stride wrapped 2D array.

### Phase C — height-grid fill (34×34 = 0x22×0x22)
```c
for (uVar44 = 0; uVar44 < 0x22; uVar44 = uVar44 + 1) {        // :667-731
  for (uVar29 = 0; uVar29 < 0x22; uVar29 = uVar29 + 1) {
     FUN_180112830(&local_280, worldX, worldY);                           // sample context setup
     height = (float)FUN_180111db0(local_74c, worldX, worldY, &local_280);
     base   = (float)FUN_1804e4ad0(local_74c, worldX, worldY, &local_280);
     if (!finite(height) || !finite(base)) {
        FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_height chunk_x=",&local_fc,
                      " chunk_y=",&local_f8,&DAT_1805433b5,&local_218,&DAT_18054334c,&local_1b0,
                      " height=",local_110," base=",&local_f4);
        goto LAB_1804d4bc7;    // abort this chunk's generation entirely
     }
     local_1960[uVar29*0x22+uVar44] = height;         // store into the 34x34 grid (0x1210-byte array)
     // track running min "build Z" at (local_120+0x18), clamped against structure-footprint lookahead
  }
}
```
(`:683-727`, finiteness test `:702-705` `(in_ZMM9._0_4_ < fVar61) || (fVar61 < in_ZMM14._0_4_) || (0x7f7fffff < (uint)ABS(fVar61))` — i.e. NaN/Inf/out-of-representable-range guard via a `[min,max]` register pair plus an `ABS(x) > 0x7f7fffff` (float bit-pattern) absolute-value sanity check.) After the grid fill, an extra scan over the 6×6 extended footprint cells adjusts the tracked minimum build height downward wherever a neighbor cell's secondary type byte is in `{0x17,0x18}` (`:733-779`, `(byte)(abStack_73e[...]-0x17) < 2`) — i.e. neighboring structure footprints can lower this chunk's minimum dig depth.

### Phase D — per-column terrain fill (main double loop)
```c
for (x = local_188; x < local_220; x++) {            // local_220/local_188: chunk-local X range (+border)
  for (y = local_1a0; y < local_190; y++) {           // local_190/local_1a0: chunk-local Y range (+border)
     acquire 5 refs (neighbor-cache slot pointers for the 4 cardinal + self, tracked in the 9-slot ref list)
     compute finite-difference slope/normal from the 4 corner heights at (x,y),(x+1,y),(x,y+1),(x+1,y+1)
       in local_1960, compared against threshold DAT_1804fe708 and several other DAT_* biome thresholds
     classify material via FUN_18011a750 → (fallback) FUN_18011a360 → FUN_1800e0800/FUN_180112d90/
       FUN_18036d980/FUN_1800e0a90 chains (slope/moisture/snow/forest-canopy gated)
     derive integer column bounds low=uVar53, high=uVar17 from the blended "low"/"high" floats, rounded
       via vroundss (banker's round), validated:
         if ((int)uVar17 < (int)uVar53 || 0x10302 < (longlong)(int)uVar17-(longlong)(int)uVar53)
            goto LAB_1804d8ce3; // FUN_1804e4df0(..., "reason=invalid_column", ...); abort chunk
     write descending column blocks uVar53..uVar17 top-down via FUN_1801143a0, each time first reading
       the previous block via FUN_1800e0420 and testing its type byte against bitmask 0x100401 (bits 0,6,20 set)
       to know whether to keep carving/filling
     underground base layer continuation (ore/subsurface color blend via FUN_1800e0a90) similarly gated
     water fill:
        if ((float)local_2b8 <= topHeight && DAT_1804fb530 < (float)local_290) {     // :1837
           base   = FUN_1804e5010(...); floor = FUN_1804e4ad0(...);
           if (base > 0) {
              z0 = round(floor + ...); ...
              if ((int)z0 < 0x1f5) { z0 = 500; }                 // sea level clamp: 0x1f5 = 501, clamp-to 500
              while (z0 = z0+1, z0 < round(floor + DAT_180512648)) {
                 descriptor = {0x7f,0x7f,0x7f, type=10};           // WATER
                 FUN_1801143a0(world, x, y, z0, &descriptor);      // :2069-2074
              }
           }
        }
     release the 5 neighbor refs
  }
}
```
(`:894-2220`, water block verbatim at `:2063-2074`.)

### Phase D.5 — release ref-list, reset per-chunk entity tables (idempotent-regen prep)
`FUN_1804e49e0(local_178);` (`:2223`) then **7 distinct fixed-capacity per-chunk tables are reset to empty/default**, 4 inlined directly plus 2 via helper calls:
| Table (offset rel. `local_120`) | Record size | Count field | Mechanism |
|---|---|---|---|
| `+0x8b268`..`+0x8b468`(count) | 0x20 B | `+0x8b468` | inline, `:2227-2249` |
| `+0x8b8f8`..`+0x8c8f8`(count) | 0x20 B | `+0x8c8f8` | inline, `:2251-2273`; cap `0x80`=128 enforced later (`:3151,3551`) |
| `+0x8c900`..`+0x8d300`(count) | 0x28 B | `+0x8d300` | inline, `:2274-2282` |
| (via `FUN_1804e5330`, base implicitly `local_120`-derived) | 0x40 B | `+0x80000` (relative to that base) | `:2226` `FUN_1804e5330();` — see §2d; cap `0x2000`=8192 enforced later (`:3265,3312,3444,3482,3521`) |
| `+0x90ad0`..`+0x90c50`(count) | 0x18 B | `+0x90c50` | inline, `:2288-2297` |
| `+0x90c58`..`+0x90d18`(count) | 0x18 B | `+0x90d18` | inline, `:2298-2306` |
| (via `FUN_1804e5390`) | 0x60 B | `+0x3000` (relative to that base) | `:2287` `FUN_1804e5390();` |

### Phase E — min-build-Z housekeeping
`:2307-2317`: recompute `local_1e8._0_4_`/`local_314` (chunk-local sector start indices, with an `== 0` special-case forcing `0`) and `local_318`/`local_2e8` (`local_fc*0x20+0x20>>4`, i.e. `(chunkX*32+32)>>4`) — the bounds of the **16-block-granularity sector loop** used by Phases F/the feature dispatch.

### Phase F — footprint/structure dispatch (per extended-neighborhood sector, i.e. 16-block granularity)
```
for (sectorRow = local_3ec; sectorRow < local_3e4; sectorRow++) {      // :2319-2461
   for (sectorCol = local_3e8; sectorCol < local_3e0; sectorCol++) {
      cellType = abStack_73e[(sectorRow-local_3ec) + (sectorCol-local_3e8)*6];
      if (cellType - 7 < 5) {              // cellType in {7,8,9,10,11}
         switch (cellType) {
           case 7:  FUN_180369460(world, ctx, chunk_x, chunk_y, pos, radiusX, radiusX); break;
           default: /* 8, 11 */ FUN_18036ae60(world, ctx, chunk_x, chunk_y, pos, adjRadius, adjRadius); break;
           case 9:  FUN_18036c220(world, ctx, chunk_x, chunk_y, pos, radius, radius); break;
           case 10: break;                  // explicit no-op
         }
      }
   }
}
```
(`:2329-2461`.) Then, **unconditionally for every cell** in the same 6×6-row sweep (separate loop, `:2462-3033`), a second switch on a different per-cell byte handles secondary feature codes `{1,3,4,5,6}` (sample height via `FUN_1804e5010`→fallback `FUN_18036d650`→real height `FUN_180111db0`, blend via `FUN_18036d260`, classify shape via `FUN_1804e9240`, then dispatch to one of `FUN_1804875c0`/fn-ptr{`FUN_18048a2e0`,`FUN_180489110`}/`FUN_18048a380`/`FUN_18048efc0`/`FUN_18048e160`/`FUN_18048cae0`/`FUN_18048c030`/`FUN_1800fd5b0` based on further byte codes, or an inline `0xc`-tagged branch that itself writes directly into the 128-cap marker table and calls `FUN_1804e5430`+`FUN_1800e4340`). Finally, a **per-16-block "sub-sector"** loop (`:2465-3033`, bounds `local_1e8._0_4_..local_318` × `local_314..local_2e8`) does the big 9-way switch on byte`@+0xf` plus 6 bit-flag-gated extras (§2c) into the 15-function decoration cluster. Immediately after, **9 finishing calls, fixed order, once per chunk** (`:3036-3044`):
```c
FUN_1800e2b60(local_108,local_fc,local_f8,local_74c);
FUN_1800f4be0(local_108,local_fc,local_f8,local_74c);
FUN_1800e3cc0(local_108,local_fc,local_f8,local_74c);
FUN_1800efd80(local_108,local_fc,local_f8,local_74c);
FUN_1800f08c0(local_108,local_fc,local_f8,local_74c);
FUN_1800e4cc0(local_108,local_fc,local_f8,local_74c);
FUN_1800ff3c0(local_108,local_fc,local_f8,local_74c);
FUN_1800f2540(local_108,local_fc,local_f8,local_74c);
FUN_1804e5a40(local_108,local_fc,local_f8,local_74c);
```
then `FUN_1804e49e0(local_178);` again (`:3046`, second phase-boundary ref-list call).

### Phase H — clutter/detail scatter (full 32×32 block grid, up to 30 slots/column)
Per-chunk PRNG seed derived purely from `(chunk_x,chunk_y)` (`:3047-3049`):
```c
uVar44 = local_fc * 0x165667b1 + local_f8 * 0x27d4eb2f + 0xd946b6d0;
uVar44 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
local_110[0] = (float)(uVar44 >> 0x10 ^ uVar44);     // local_110[0] bit-reinterpreted as an int counter/seed
```
```c
for (x = chunkX<<5; x < chunkX*0x20+0x20; x++) {              // :3053, 32 columns
  for (y = chunkY<<5; y < chunkY*0x20+0x20; y++) {              // :3069, 32 rows
     topZ = world-array read                                    // :3071-3074
     for (k = 0; k < 0x1e; k++) {                                // :3075, 30 probe
        FUN_1800e0420(world,&descriptor,x,y,topZ-k ...);
        if ((descriptor.type & 0xff) < 0x15 && (0x100401U >> (type & 0x1f) & 1) != 0) break;  // first non-air
     }
     ... (surface found, re-descend to find the exact solid top, `:3091-3120`)
     // branch on whether the surface material code (uVar17 & 0xff) is in the "plantable" set:
     if (((uVar17 & 0xff) < 10) && ((0x268U >> (uVar17 & 0x1f) & 1) != 0)) {   // :3341 — bits {3,5,6,9}
        ... noise-gated decoration candidate, capacity-checked against local_120+0x80048, cap 0x2000 (8192):
        if (lVar25 == 0x2000) {
           print("too many details in zone") via cout_exref;     // :3267 / :3485 / :3522
        } else { append record, *(longlong*)(local_120+0x80048) += 1; }
     } else {
        ... alternate branch (billboard/marker candidate into the 128-cap table at local_120+0x8c8f8) ...
        cVar13=='\x03' path calls FUN_1804e6b20(...) (":3516") then the same 0x2000-cap check, THEN (if a
        second probability gate passes) ALSO appends to the 128-cap (0x80) marker table (":3550-3559").
     }
  }
}
```
One genuine libc `rand()` call appears inside this phase, selecting between two type-code variants (9 vs 10) once the 8192-cap table still has room (`:3310-3324`):
```c
iVar16 = rand();
...
*(ushort *)(local_2d0 + lVar25) = ((short)iVar16 - ((short)iVar16 - (short)(iVar16 >> 0x1f) & 0xfffeU)) + 9;
```
(this expression is a sign-correct `iVar16 mod 2`, i.e. effectively `rand()%2 + 9` ⇒ produces `9` or `10`.)

### Phase I — finalize
```c
FUN_1804e73c0(local_108,local_fc,local_f8,local_74c);     // :3567
FUN_1804d36f0(local_120);                                  // :3568  seal/flush chunk object
FUN_1804dcf70(local_108,local_120,local_fc,local_f8);       // :3569  commit chunk into world
if ((*local_108 & 1) == 0) {                                 // :3571  still not cancelled
   uVar22 = FUN_180131cb0();                                 // :3572  timestamp
   cVar13 = FUN_1804e8330(local_108,local_fc,local_f8,uVar22); // :3573
   local_328 = '\x01';                                        // :3574  success flag
   if ((cVar13 != '\0') &&
       ((*(longlong *)(local_120 + 0x8da60) != 0 || (*(longlong *)(local_120 + 0x8fab0) != 0)) ||
        (*(longlong *)(local_120 + 0x80048) != 0))) {          // :3575-3577 any content present?
      LOCK(); *(longlong *)(local_108 + 0x1e8) = *(longlong *)(local_108 + 0x1e8) + 1; UNLOCK();   // :3578-3581
   }
   FUN_1804e4a60(local_178,local_350);  FUN_1804e4a60(local_178,local_310);
   FUN_1804e4a60(local_178,local_3a0);  FUN_1804e4a60(local_178,local_2f8);    // :3582-3585 release 4 self refs
}
LAB_1804d4bc7:                           // <<< ALSO the goto target for every mid-generation cancellation check
if (local_328 == '\0') {                 // generation did not complete successfully
   FUN_1804e8ca0(local_338,local_330,local_32c);     // :3594  notify failure/cancellation
   lVar25 = FUN_180131cb0();                          // :3595
   *(longlong *)(<computed addr in the Zone array>) = lVar25 + 1000;   // :3596-3600  retry-after = now+1000
}
SRWLock = local_2f0; ReleaseSRWLockExclusive(SRWLock);   // :3602-3604  release the chunk-slot lock from Phase B
```
(`:3566-3604`, quoted essentially verbatim with only variable-name normalization.) **Every** mid-flight `(*local_108 & 1) != 0` check throughout Phases C/D/F/H jumps directly to `LAB_1804d4bc7`, i.e. **cancellation at any point skips straight to this same finalize epilogue**, naturally taking the "not successful" branch (since `local_328` was never set to `1`) and scheduling a retry.

### Phase J — absolute epilogue (always executed, even on Phase-0 rejection)
`LAB_1804d4c4b:`/`joined_r0x0001804d4c55:` (`:3611-3658`): unconditionally release (atomic `-1`, if non-null) each of the 9 ref-list slots `local_178, auStack_170, puStack_168, puStack_160, local_158, puStack_150, puStack_148, puStack_140, local_138`, then `return;`.

---

## 4. Constants inventory (verbatim, deduplicated, with role)

| Constant (verbatim) | Role | Citation |
|---|---|---|
| `0x7ffffff` | chunk_x/chunk_y upper bound (exclusive) before `reason=coordinate_overflow` rejection | `:293` |
| `0x10000f600007f7f` | magic zero-fill pattern for 0x18-byte footprint cell records (shared with `FUN_18022f120`) | `:305`, `FUN_18022f120.condensed.c:21,27` |
| `0x400` | secondary 2-byte init pattern within the same cell records | `:311,325` |
| `0x360` / `0x30` | scratch-grid total size / per-iteration stride (⇒ 2×36 cells of 0x18 B) | `:300-328` |
| `6` | extended neighborhood width/height in sectors (`local_3e4-local_3ec`, `local_3e0-local_3e8`) | `:338-350` (derived), confirmed by every `*6` index formula e.g. `:455-456,2328` |
| `0x22` (34) | height-grid side length (34×34, 1-block border each side of a 32-block chunk) | `:683,715,731` |
| `0x1210` (4624 = 34·34·4) | height-grid byte size, `memset(&local_1960,0,0x1210)` | `:653` |
| `0x7f7fffff` | float-bit-pattern absolute-value sanity ceiling (NaN/Inf guard) | `:703-705,1457-1458,1467-1468` |
| `0x10302` (66,306) | max allowed `(colHigh - colLow)` span before `reason=invalid_column` rejection | `:1476` |
| `0x1f5` (501) | sea-level-ish comparison threshold (several "is this at/above sea level" tests) | `:1516,1556,1952,1960,2063,3143,3307,3342-3346` |
| `500` | sea-level clamp-to value when computed water top `< 0x1f5` | `:2064` |
| `0x100401` | bitmask selecting "passable" column type codes {bit0,bit6,bit20} for descend/stop tests | `:1778,2015,3087,3106,3222,3232` |
| `0x268` | bitmask selecting "plantable surface" type codes {bit3,bit5,bit6,bit9} in detail-scatter | `:3341` |
| `0x20` (32) | soft cap of freshly-granted sector-cache slots before LRU eviction (`FUN_18022ee10`) engages | `:3665,3829` |
| `0x40` (64) | open-addressing probe limit / bucket-table width for the sector cache | `:356,1478(table slot count via &0x3f),3661,3818` |
| `0x2000` (8192) | capacity of the per-chunk "detail" record table (0x40 B/record) at `local_120+0x80048`; overflow prints `"too many details in zone"` | `:3265,3312,3444,3482,3521` |
| `0x80` (128) | capacity of the per-chunk "marker/billboard" table (0x20 B/record) at `local_120+0x8c8f8` | `:3151,3551` |
| `0x1e` (30) | max probe depth both for the initial surface-finding scan and the up-/down-neighbor scan in detail-scatter | `:3075,3110,3142,3219,3234` |
| `-0xae502812aa7333`, `-0x3b314601e57a13ad` | 2-round 64-bit multiplicative hash-mix constants for the sector-cache lookup key | `:371-373,2607-2609` |
| `0x27d4eb2f`, `0x165667b1`, `0x4bf19f61`, shifts `0xd`/`0x10` | positional "SquirrelNoise-style" deterministic jitter hash (coordinates → pseudo-random), reused with many different additive salts | `:1340-1347` (canonical form), repeated with salts `0xcc8624d2,0xbbb20554,0x865a8b2a` (`:2323-2326`), `0x42eeca09,0x79351b1a,0x2206e214,0xbf84ef0a,0xa32bb5b2` (`:2474-2486`), `0x2edc60ca,0x2857fa54,0x487ed0c0,0x775fc5be,0x4ff8320e` (`:3058-3068`), `0xd946b6d0` (`:3047`, the per-chunk PRNG seed) |
| `0x3d`, `9`, `0x27d4eb2d` (note: **differs from `0x27d4eb2f`** above by the low nibble), shift `0xf`/`4` | separate "advance the per-chunk PRNG" hash applied to the running counter `local_110[0]` (distinct constant family from the positional-jitter hash) | `:3204-3210,3257-3259,3276-3280,3318-3319,3451-3452,3494-3495` |
| `0x2aaaaaaa`, `-0x55555555` (≈ 1/3, 2/3 of `2^32`) | inlined probability-threshold tests on the per-chunk PRNG stream (`rotate-right-by-1(hash) < const` ⇒ "N% chance") | `:3207,3550` |
| `0x26e978d5`, `-0x60000000`, `0x418938` | a third probability-threshold test (different ratio) on the same PRNG stream | `:3212` |
| `rand()` | genuine libc PRNG, exactly one call, used only to pick between two variant codes (`9`/`10`) once the detail-table still has room | `:3310` |
| `1000` | retry-after delay (in whatever unit `FUN_180131cb0()` returns — "ticks") written on cancellation | `:3600` |
| `0x7fffffff` / `0xfffe,0x7fff` | lock-slot sentinel values: `0x7fffffff` = "being torn down / poisoned", write of `0xfffe`/`0x7fff` = the poison marker itself | pervasive, e.g. `:402,550-551,3685-3687` |
| `DAT_1804fe708` | slope threshold gating several material/landmark decisions | `:1132,1153,1224,1372,1387` |
| `DAT_1804fb530` | generic "near-zero" floor/clamp constant reused very widely (water presence test, noise floor, etc.) | `:1298,1658,1842,3474` |
| `DAT_1804fe518` | secondary height/slope threshold | `:1197,1204,1280,1421` |
| `DAT_180512648` | added to "floor" height before computing the water-fill top Z | `:2061` |
| `DAT_1804fb290` / `DAT_1804fb6e8` | noise normalization pair, `(noise()+DAT_1804fb290)*DAT_1804fb6e8` appears as the canonical "remap [-1,1]→[0,1]"-style idiom throughout | `:1018-1030` and dozens more |
| `DAT_1804ff050`, `DAT_1804ff100`, `DAT_1804ff0b0` | distinct noise-octave coordinate-scaling divisors | `:1308-1309,1690-1692,1843-1844,64-70 of FUN_180112d90.condensed.c` |

Symbolic `DAT_*`/`_DAT_*`/`_UNK_*` tokens are reproduced **exactly as the decompiler named them** — their underlying float/double bit patterns are not resolved anywhere in the available corpus (no `.data` listing was located for these specific labels in this pass), so only the symbol name is "verbatim"; numeric values are UNCERTAIN/unresolved.

---

## 5. Semantics paragraph

`FUN_1804d3ab0` is the **per-chunk world-section builder**: given a World object (`param_1`), a world-wide shared cache of lazily-computed per-sector biome/POI "footprint" records (`param_2`), and a chunk coordinate (`param_3`,`param_4`), it (1) validates the coordinate and the world's live/cancelled state; (2) ensures a 6×6-sector neighborhood of footprint data is present in the shared cache, generating any missing sector on the spot by delegating to the already-known dispatcher `FUN_18022f120` (which itself picks between the POI placer `FUN_18022f2d0` and the ordinary filler `FUN_180237280` per sector, per the inherited structure-chain research); (3) acquires this chunk's own slot in a second, chunk-local cache embedded in the World object and builds a bordered 34×34 heightmap by sampling two height-like functions per cell with full NaN/Inf/overflow validation; (4) fills every column of the 32×32 chunk from the surface downward with material descriptors derived from slope/moisture/noise blends of the heightmap and the cached footprint fields, including a sea-level water pass; (5) wipes and re-populates up to 7 distinct per-chunk auxiliary tables (billboards/markers/details/objects) that hold decorative and structural content so that regeneration is idempotent; (6) walks the same 6×6-sector neighborhood a second time at 16-block granularity to stamp large voxel-built landmark features (boulders/hills/cave-like shapes, selected by footprint-marker byte 7/9/{8,10,11}) and then smaller scenery/decoration props (selected by ~20 more type/flag codes), followed by 9 fixed finishing passes per chunk; (7) scatters up to 30 small "detail" objects per one of the 1024 block columns using a per-chunk deterministic hash-stream seeded from `(chunk_x,chunk_y)` (plus exactly one genuine `rand()` call for a minor variant pick), capped at 8192 detail records and 128 marker records per chunk with an unthrottled `cout` overflow warning; and (8) commits the finished chunk, bumps bookkeeping counters, releases all held cross-chunk cache references, and — on any form of cancellation encountered at any point — schedules the chunk for a retry roughly 1000 ticks later instead of silently losing it. The whole body (from slot-acquire to finalize) runs under one exclusive per-chunk-slot lock, and the function is explicitly designed to be re-entered safely by concurrent worker threads requesting overlapping neighborhoods (hence the pervasive SRWLock/mutex/condvar/refcount plumbing around what is, functionally, a deterministic, chunk-coordinate-keyed pure computation).

---

## 6. Pseudo-JS skeleton (top-level flow only; helper stubs named; constants verbatim)

```js
// Faithful skeleton of FUN_1804d3ab0. Concurrency primitives (SRWLock/_Mtx_*/_Cnd_*) are collapsed
// to a synchronous memoizing cache, since a JS port is expected to run single-threaded; this is a
// DELIBERATE simplification of Phase A/B's lock/condvar state machine, not a semantic change for a
// single-threaded caller. Every numeric literal below is copied verbatim from the decompile.

const CHUNK_COORD_MAX = 0x7ffffff;          // FUN_1804d3ab0.condensed.c:293
const SECTOR_NEIGHBORHOOD = 6;              // :338-350 (local_3e4-local_3ec == 6)
const HEIGHTGRID_SIDE = 0x22;               // 34, :683
const COLUMN_SPAN_MAX = 0x10302;            // 66306, :1476
const SEA_LEVEL_TEST_Z = 0x1f5;             // 501, :1516 etc.
const SEA_LEVEL_FILL_FROM = 500;            // :2064
const PASSABLE_TYPE_MASK = 0x100401;        // :1778
const PLANTABLE_TYPE_MASK = 0x268;          // :3341
const SECTOR_CACHE_SOFT_CAP = 0x20;         // 32, :3665
const SECTOR_CACHE_PROBE_LIMIT = 0x40;      // 64, :356
const DETAIL_TABLE_CAP = 0x2000;            // 8192, :3265
const MARKER_TABLE_CAP = 0x80;              // 128, :3151
const DETAIL_PROBE_DEPTH = 0x1e;            // 30, :3075

function terrainGenerateChunk(world, sectorCache, chunkX, chunkY) {
  if (world.cancelled) return;                                  // :290
  if (chunkX >= CHUNK_COORD_MAX || chunkY >= CHUNK_COORD_MAX) {  // :293
    logRejected("coordinate_overflow", chunkX, chunkY);           // FUN_1804e4890, :3607
    return;
  }
  world.inFlightCount++;                                         // :294-297 (atomic in real code)

  let success = false;
  try {
    // Phase A: make sure the 6x6 sector neighborhood is generated & cached.
    const footprint = ensureSectorNeighborhood(sectorCache, chunkX, chunkY, SECTOR_NEIGHBORHOOD); // :290-830

    // Phase B: get-or-create this chunk's own record (exclusive per-chunk "lock" == just an object here).
    const zone = world.getOrCreateZone(chunkX, chunkY);           // :617-660, 0x90d20-byte Zone stride

    // Phase C: 34x34 bordered heightmap.
    const heights = new Float32Array(HEIGHTGRID_SIDE * HEIGHTGRID_SIDE);
    for (let j = 0; j < HEIGHTGRID_SIDE; j++) {
      for (let i = 0; i < HEIGHTGRID_SIDE; i++) {
        const ctx = sampleContext(worldX(chunkX, i), worldY(chunkY, j));  // FUN_180112830
        const height = sampleHeight(footprint, worldX(chunkX, i), worldY(chunkY, j), ctx); // FUN_180111db0
        const base   = sampleBase(footprint, worldX(chunkX, i), worldY(chunkY, j), ctx);   // FUN_1804e4ad0
        if (!Number.isFinite(height) || !Number.isFinite(base)) {        // :702-705
          logRejected("invalid_height", chunkX, chunkY, { height, base }); // FUN_1804e4df0, :706-708
          return;
        }
        heights[j * HEIGHTGRID_SIDE + i] = height;
      }
    }
    adjustMinBuildHeightFromNeighborStructureFootprints(zone, footprint); // :733-779

    // Phase D: per-column fill, 32x32 (+border handled by heights' extra ring).
    for (let x = zone.xStart; x < zone.xEnd; x++) {
      for (let y = zone.yStart; y < zone.yEnd; y++) {
        const neighborRefs = acquireNeighborColumnRefs(sectorCache, x, y);     // 5 refs, :894-905
        const slope = computeSlopeFromHeights(heights, x, y);                 // finite-difference normal
        const material = classifyColumnMaterial(footprint, x, y, slope, heights); // FUN_18011a750/...360/0800/0d90/0d980/0a90 chain
        const [low, high] = roundedColumnBounds(material);
        if (high < low || (high - low) > COLUMN_SPAN_MAX) {                   // :1475-1476
          logRejected("invalid_column", chunkX, chunkY, { low, high });        // :1460-1462
          return;
        }
        fillColumnTopDown(world, x, y, low, high, material, PASSABLE_TYPE_MASK); // FUN_1801143a0 + FUN_1800e0420
        maybeFillWater(world, x, y, heights, SEA_LEVEL_TEST_Z, SEA_LEVEL_FILL_FROM); // :1837-2075
        releaseNeighborColumnRefs(neighborRefs);
      }
    }

    // Phase D.5: idempotent-regen reset of 7 per-chunk entity tables.
    resetZoneEntityTables(zone);  // FUN_1804e5330 + FUN_1804e5390 + 4 inline resets, :2223-2306

    // Phase F: footprint/structure + decoration dispatch over the 6x6 sector neighborhood.
    for (let sr = footprint.rowStart; sr < footprint.rowEnd; sr++) {
      for (let sc = footprint.colStart; sc < footprint.colEnd; sc++) {
        const cell = footprint.cellAt(sr, sc);
        if (cell.markerType >= 7 && cell.markerType <= 11) {       // :2329
          stampLargeLandmarkFeature(world, zone, chunkX, chunkY, cell); // FUN_180369460/18036ae60/18036c220, code 10 = skip
        }
        dispatchSmallFeature(world, zone, chunkX, chunkY, cell);   // FUN_1804875c0/18048a2e0/180489110/18048a380/.../1800fd5b0, :2462-2920ish
      }
    }
    for (let sx = zone.sectorXStart; sx <= zone.sectorXEnd; sx++) {   // 16-block granularity, :2465-3033
      for (let sy = zone.sectorYStart; sy <= zone.sectorYEnd; sy++) {
        dispatchSectorDecoration(world, zone, chunkX, chunkY, sx, sy); // 9-way switch + 6 flag-gated extras
      }
    }
    runFixedFinishingPasses(world, zone, chunkX, chunkY);  // FUN_1800e2b60 .. FUN_1804e5a40, :3036-3044, fixed order

    // Phase H: clutter/detail scatter, deterministic per-chunk seed + 1 genuine rand() use.
    let prng = squirrelHash(chunkX * 0x165667b1 + chunkY * 0x27d4eb2f + 0xd946b6d0); // :3047-3049
    for (let x = chunkX << 5; x < (chunkX << 5) + 32; x++) {
      for (let y = chunkY << 5; y < (chunkY << 5) + 32; y++) {
        const surfaceZ = findSurfaceZ(world, x, y, DETAIL_PROBE_DEPTH);  // :3075-3120
        prng = advancePrng(prng);                                       // 0x3d/9/0x27d4eb2d/0xf family
        if (isPlantableSurface(world, x, y, surfaceZ, PLANTABLE_TYPE_MASK)) {
          tryPlaceDetail(zone, x, y, surfaceZ, prng, DETAIL_TABLE_CAP);  // cap 0x2000, cout warn on overflow
        } else {
          tryPlaceMarkerOrDetailVariant(zone, x, y, surfaceZ, prng, rand(), DETAIL_TABLE_CAP, MARKER_TABLE_CAP); // :3310 uses real rand()
        }
      }
    }

    // Phase I: finalize.
    finalizeZoneStats(world, chunkX, chunkY, footprint);   // FUN_1804e73c0
    sealZoneObject(zone);                                   // FUN_1804d36f0
    commitZoneToWorld(world, zone, chunkX, chunkY);          // FUN_1804dcf70
    if (!world.cancelled) {
      const ts = nowTicks();                                 // FUN_180131cb0
      const hasListeners = markGenerated(world, chunkX, chunkY, ts); // FUN_1804e8330
      success = true;
      if (hasListeners && zoneHasAnyContent(zone)) world.contentCount++; // :3575-3581
      releaseSelfRefs(zone);                                  // FUN_1804e4a60 x4
    }
  } finally {
    if (!success) {
      notifyGenerationFailed(world, chunkX, chunkY);           // FUN_1804e8ca0
      zoneCacheSlotOf(chunkX, chunkY).retryAfter = nowTicks() + 1000; // :3596-3600
    }
    // (lock release + 9-slot ref-list teardown collapse to GC in a JS port)
  }
}
```

---

## 7. Unresolved / UNCERTAIN list

1. **No caller exists in the available decompile corpus** for `FUN_1804d3ab0` — the "called from 0.2.1 0x4BB2B0, shift +0x18800" claim is inherited from a prior pass's cross-build correlation, not re-derived here; a literal call site (even via function pointer/vtable) was not found.
2. **`FUN_1800e2850`'s true return type/semantics** (gradient-table index vs. a genuinely continuous noise value reinterpreted by callers) is not fully resolved — its body unambiguously computes `byte*3`, yet every call site treats the result with a `(float)` cast consistent with ordinary numeric (not bit-reinterpreting) conversion; this internal inconsistency is flagged, not resolved.
3. **`FUN_1804e49e0`'s one-argument call sites** (`:2223,3046`) against its own 2-parameter definition (`re\struct-decomp2\fn3\FUN_1804e49e0.condensed.c:3`) could not be explained — likely a condensed-decompile artifact eliding a second, caller-supplied argument still live in a register, but not independently confirmed.
4. **~45 callees have no standalone decompile anywhere under `re\`** (confirmed by filename search across the whole tree plus follow-up content greps): `FUN_18011a750, FUN_1800e0800, FUN_18011a360, FUN_1801143a0, FUN_1800e0420, FUN_1804e9240, FUN_1804875c0, FUN_18048a2e0, FUN_180489110, FUN_18048a380, FUN_18048efc0, FUN_18048e160, FUN_18048cae0, FUN_18048c030, FUN_1800fd5b0, FUN_1804e5430, FUN_1800e4340, FUN_1800f5a10, FUN_1800fc580, FUN_1800fcea0, FUN_1800fb4c0, FUN_1800fbc60, FUN_1800fc820, FUN_1800e6c10, FUN_1800fb520, FUN_1800e5ea0, FUN_1800ed3d0, FUN_1800ed010, FUN_1800ebc50, FUN_1800ec6f0, FUN_1800ed5e0, FUN_1800ee410, FUN_1800e2b60, FUN_1800f4be0, FUN_1800e3cc0, FUN_1800efd80, FUN_1800f08c0, FUN_1800e4cc0, FUN_1800ff3c0, FUN_1800f2540, FUN_1804e5a40, FUN_1804e73c0, FUN_1804d36f0, FUN_1804dcf70, FUN_180131cb0, FUN_1804e8330, FUN_1804e8ca0, FUN_1804e4890, FUN_18022ee10, FUN_1804eec14, FUN_1800a4660, FUN_1800a4c60, FUN_1804e6b20`. Their roles above are inferred purely from argument shape/call-site context; a future pass should decompile each individually (they live at addresses `0x1800e0xxx`-`0x1800fdxxx` and `0x18048axxx`-`0x18048fxxx`, suggesting two contiguous translation units worth targeting next).
5. **Exact split between "POI/structure" and "decoration/scenery" for footprint-marker codes 7/9/{8,10,11}** (`FUN_180369460`/`FUN_18036ae60`/`FUN_18036c220`) is explicitly blurry per Tier-A precedent (boulders/hills/rocks/caves are first-class `BuildingType` POIs there too) — classified here as structure/POI but flagged as a judgment call, not a hard fact.
6. **Byte-field semantics within the shared 0x18-byte footprint-cell record** are only partially decoded: confirmed fields are `+0x0` (ushort "height", consumed by `FUN_1804e4ad0`), `+0xc` (byte, `FUN_18036d650`), `+0x12`/`+0x13` (kind/subkind bytes, `FUN_18036d980`), `+0x14` (flag byte, bits `0x20`/`0x40` consumed by `FUN_1804e5010`/`FUN_18036d260`), `+0xf` (the 9-way+flags selector byte for the 15-fn decoration cluster), `+0x17` (the 7-11 structure-marker byte). Remaining bytes in the record (total 0x18 = 24 bytes) are not mapped to a semantic field.
7. **Exact numeric values of all `DAT_*`/`_DAT_*`/`_UNK_*` float/double constants** are unresolved (no `.data` dump for these specific labels was located in `re\` in this pass) — every threshold cited in §4 is verbatim at the *symbol* level only.
8. **Whether `FUN_1804e4890` is truly a 2-field sibling of `FUN_1804e4df0`** (same throttled-`clog` logger family) is inferred from identical call shape/string-literal pattern (`"terrain_generation_rejected"`) but not confirmed by reading its own body (no standalone decompile exists).
9. **`FUN_18022ee10`'s exact out-parameter contract** (`&local_1960`/`&local_1b0`, both `PSRWLOCK`-typed locals) is inferred as "communicates an evicted-victim's lock back to the caller for safe teardown" but not independently confirmed — no standalone decompile exists.
10. The duplicate corpus directories `C:\Users\User\Desktop\EXPERIMENTS\CWO\cwo-tgen\re\decomp\FUN_1804d3ab0.condensed.c` and `C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\.opencode-findings\decompile-baseline\` were noticed during callee search (identical content / a differently-scoped whole-binary batch decompile respectively) but not exhaustively cross-checked against the primary `re\tgen-decompile\fn\` corpus for divergences — assume they agree unless a future pass finds otherwise.
