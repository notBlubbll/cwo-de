# CWO 0.2.5 — creature_state render boundary CLOSED (layout proven) + skill-consumer effects (2026-12-05)

**Binary (pinned):** `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (re-hashed this session, `cs_recon1.out:2`), image base `0x180000000`. Sections via pefile: `.text` va `0x1000` raw `0x400`; `.rdata` va `0x4F4000` raw `0x4F2C00`; `.data` va `0x586000` raw `0x584A00`; `.pdata` va `0x73B000` raw `0x59A000`. RVAs below; ALL addresses canonical-build. No `rea.*` used. Method: Ghidra `cwo025` via `re\ghidra025-safe.ps1` (-readOnly, one address/run) + pefile/capstone scans; scratch under `%TEMP%\opencode\` (`cs_recon1.out/py`, `cs_3b8890.out/.disasm`, `cs_ba800.out`, `cs_13fd80.out`, `cs_161420.out`, `cs_313530.out`, `cs_vft.out`, `cs_vft2.out`, `cs_win_16b200/16ca20/16d6f0.disasm`, `cs_w_313d98/16221f.disasm`). De CompTarget runs printed `=== FUN_… ===` headers (functions existed; DecompCreate not needed).

## §0 Executive summary

1. **`resolve_creature_sprite` = `FUN_1803B8890`** (RVA `0x3B8890`, size 7131, `.pdata` record `0x3B8890–0x3BA488` — `cs_disasm.log`: `func 0x3b8890 pdata ['0x3b8890', '0x3ba488', '0x58074c']`). Its full decompile is `%TEMP%\opencode\cs_3b8890.out` (Ghidra header line 44: `=== FUN_1803b8890 @ 1803b8890  (size 7131) ===`).
2. **`plasma::creaturegen::creature_state` has exactly four byte-proven fields** (§3): `+0x04` species/model u32, `+0x0C` body-seed u32, `+0x10` detail-seed u32, `+0x114` variant u32 (low byte, read only when species<0x10 ∧ part==0). **It contains NO pose/transform/animation fields.** Body-part selection is the separate `part` enum argument (values 0..12 proven at call sites). All per-part geometry/transforms are a deterministic function of (species, bodySeed, detailSeed, variantFlag) through `FUN_1803BA800` → closure factory `FUN_180145690` → painters — machinery the cwo-cgen project has ALREADY ported bit-exact (width/height 7,308/7308; 39 species × 163 (species,part) pairs × 74 closures). **A viewer can fully reproduce any creature_state from those 4 integers.**
3. **The mode/skill → per-part DELTA question is NOT answered by this type and never was**: `creature_state` carries identity+seeds only. Render boundary moved (definition found, layout proven) but the "no binary data connects behaviour mode to pose change" statement of behavior-modes Pass-3 stands — now with the reason: the render-input struct simply has no pose fields.
4. **Functor-vftable route executed as tasked, with one correction** (§1–§2): the four objects at `0x599750/0x599870/0x599970/0x599A80` are bare typeinfo blocks `{vfptr=0x1805341D8 (shared type_info vftable), 0 (NO COL), inline mangled name}` in `.data` — there are NO adjacent functor vftables to xref. The vftable was instead recovered from its two STORE/construction sites inside the body itself (`0x1803B8F35`, `0x1803B9732`: `lea rcx,[rip+0x174F8C]` / `lea rcx,[rip+0x17478F]` → **vftable `0x18052DEC8`**), fully decoded (§2.3), and a whole-image qword scan proved the vfptr is **never statically stored anywhere** — heap-only construction/cloning.
5. **Skill consumer (open item b) closed** (§5): `FUN_180169810`'s 1..0xB1 membership jump table (`0x18016CA43`, jt base `0x18050C12C`) dispatches per-skill client-side **presentation effects only** — world event-ring VFX records (types 0x11/0x17/0x31–0x33/0x37/0xF/1 observed) plus local speed-coefficient plumbing. Id 0x78 pairs with another actor's `+0xB0==0x78` to emit type `0x17`; id 0x79 (sailing, fast + flag bit 3 + over-water) hash-selects among event types `{0x31,0x32,0x33}` each tick. No damage/life writes occur in this function.

## §1 RTTI surface — corrected and completed

Dump `cs_recon1.out` (region 0x5996E0..0x599C00 + strings). Block structure at each of the four anchors, e.g.:

```
0x599750 0x1805341d8 ptr-img
0x599758 0x0 zero
0x599760 ".?AV?$_Func_impl_no_alloc@V<lambda_1>@?0???R<lambda_0>@?0??resolve_creature_sprite@..."
```

(`cs_recon1.out:25-27`). So: `[+0x00]` = shared `??_7type_info@@6B@`-family vftable `0x1805341D8` (identical for EVERY typeinfo block in the region, including non-creaturegen ones — `_Ref_count_obj2`, `schedule`, `load_sprite`, `get_string_sprite`, `get_icon_sprite`, `world_map::draw` lambdas at `0x599000..0x59A350`); `[+0x08]` = 0 (**no CompleteObjectLocator** — confirms the prior pass's zero-COL scan); name inline at `+0x10`. These are typeinfos, not vftables; the planned "xref adjacent vftables" had no target — replaced by construction-site recovery (§2.2).

Full mangled signatures recovered verbatim (repo sources, cross-checked against the live dump):

- `re\fresh025\stringhunt-slots.log:4686` (= `cs_recon1.out:183`): `.?AV?$_Func_impl_no_alloc@V<lambda_1>@?0???R<lambda_0>@?0??resolve_creature_sprite@sprite_manager@plasma@@QEAA_NAEAVsprite_handle@5@W4part@creaturegen@5@AEBUcreature_state@5@AEAVworld_thread_pool@scheduler@5@@Z@QEBA?A?<auto>@@AEAIAEAU?$atomic@_N@std@@@Z@X$$V@std@@`
- Second/third/fourth blocks at `0x599880/0x599980/0x599A90` (`stringhunt-slots.log:4688/4690/4692`) are the same lambda family at substitution depths `@4/R1`, `@4/R0`, `@3/R0` — compiler duplicates of one source construct.
- **Decoded signature:** `bool plasma::sprite_manager::resolve_creature_sprite(plasma::sprite_handle&, enum plasma::creaturegen::part /*W4 = int-based*/, plasma::creature_state const& /*AEBU*/, plasma::scheduler::world_thread_pool&)`. The `U` tag means MSVC mangled `creature_state` as a **union**-tagged type (`AEBU` = const-reference-to-U); whether the source literally declared `union` vs `struct` is UNCONFIRMED (reported as a mangling fact only). `part` is `W4` = enumeration with int underlying storage. The wrapped callable is `<lambda_0>::operator()(unsigned_int&, std::atomic<bool>&) const`'s own returned `<lambda_1>` — i.e. the thread-pool work-item idiom, matching sibling functions' identical shapes (`schedule`, `load_sprite`, `get_icon_sprite`, …).
- **Painter-lambda home found in the same RTTI pool** — `re\cur\rtti-names.txt:3`: `.?AV<lambda_0>@?0??generator@creaturegen@plasma@@YA?AV?$function@$$A6AXAEAVsprite@plasma@@@Z@std@@AEBUparameters@23@@Z@` → `plasma::creaturegen::generator(parameters const&) -> std::function<void(plasma::sprite&)>`; `parameters` is likewise `AEBU`-tagged. The "74 painter lambdas" nest under **`generator`**, not under `resolve_creature_sprite`.

## §2 The body: FUN_1803B8890 (all cites `cs_3b8890.out` unless noted)

Param map (Ghidra): `param_1`=sprite_manager `this`, `param_2`=sprite_handle& (out), `param_3`=part, `param_4`=creature_state const&, `param_5`=world_thread_pool&.

### 2.1 Every read of creature_state in the whole function (complete — grep `param_4` returns exactly 6 hits)

```
181:  local_6c = *(uint *)(param_4 + 4);              // species / model id
184:    uVar29 = (undefined1)*(undefined4 *)(param_4 + 0x114);   // ONLY if line 183: if (local_6c < 0x10)
191:  uStack_64 = *(uint *)(param_4 + 0xc);           // body seed
192:  uStack_60 = *(uint *)(param_4 + 0x10);          // detail seed
325:  iVar26 = *(int *)(param_4 + 4);                 // species again, on the cache-miss path
```

Variant gating (lines 182–193): `uVar29=0; if (species<0x10) uVar29=[state+0x114]; if ((char)part=='\0') uVar24=uVar29;` → the LRU-key/factory "variant" component is `[state+0x114]`'s low byte **only for species<0x10 ∧ part==0**, else 0.

Procedural-availability gate (lines 325–337): `if (((iVar26 - 0x25U < 0x5d) || (iVar26 - 0x84U < 0x46)) || (iVar26 == 0x18))` → species in **{0x25..0x81} ∪ {0x84..0xC9} ∪ {0x18}** get their handle reset to invalid (`*param_2=0; *(param_2+1)=0xffffffff; byte(param_2+0xC)=0; param_2[2]=0xffffffff`) and the function returns false. Complement = the species eligible for procedural painting — consistent with cwo-cgen's measured "39 procedural species, 164 with no closure" (`cwo-cgen-wasm-fidelity-2026-12-03.md:384-385`).

### 2.2 What the four fields feed

- **LRU sprite cache** (lines 227–323, 512–678): records 0x30 B × 0x400 at `mgr+0xC938`; key = `(species u32 @rec+0x00, part byte @+0x04, bodySeed u32 @+0x08, detailSeed u32 @+0x0C, variantByte @+0x10)` — five-way compare quoted at lines 247–251 (`*puVar42 == local_6c … (byte)puVar42[1] == (byte)uStack_68 … puVar42[4] == (byte)local_5c`). Hash = golden-ratio mixing `h = s + 0x9E3779B97F4A7C15; h = (h>>2) + G + h*0x40 ^ component` per component (lines 233–237). Bucket table `mgr+0x18938`, 0x800 u32 slots, sentinels `-1` empty / `-2` removed (line 244–245); entry count `mgr+0x1A948` capped `0x400` (line 288); mutex `mgr+0x1A950` (`_Mtx_lock`, line 228); shutdown sentinel `mgr+0x1A99C == 0x7FFFFFFF` → `std::_Throw_Cpp_error(6)` (lines 231, 460–461); lock failure → `_Throw_Cpp_error(5)` (line 870). Eviction walks LRU links at rec `+0x1C/+0x20` skipping pinned/in-use entries (`(rec+0xC950…)==1 ∧ rec[10]==0 ∧ (rec[0xB]&1)==0`, lines 303–304).
- **Closure factory** on miss (line 338): `FUN_180145690(&local_2b8,&local_6c)` — the known painter-closure factory, keyed on the same (species, part, bodySeed, detailSeed) stack record; returned `std::function` invoked via vtable (lines 346–354).
- **Seed/param resolver** (line 200): `cVar25 = FUN_1803ba800(local_348,&local_9c,local_6c,param_3,uStack_64,uStack_60)` — see §4; its 4×32-byte output staging buffers (`local_348/328/308/2E8`) become the async task's capture blob.
- **Async paint task** (lines 550–576 and 829–856, two sites): `local_1f0 = operator_new(0xa0); *local_1f0 = <vftable>; local_1f0[1] = param_1 /*mgr*/; *(uint*)(local_1f0+2) = <record id u32>;` then YMM/qword copies place the 0x8C-byte BA800 blob at `+0x14..+0x9F`, and `FUN_180378040(param_5 /*pool*/, 0, &local_228, rec+0x2C)` submits it. Verbatim store site head (lines 550–553): `local_1f0 = (undefined8 *)operator_new(0xa0); *local_1f0 = std::_Func_impl_no_alloc<…resolve_creature_sprite…::<lambda_1>,void>::vftable;`
- **Handle output** on hit (lines 704–713): `*param_2 = param_1 /*mgr*/; *(int*)(param_2+1) = slotIndex; byte(ptr param_2 + 0xC) = 2; param_2[2] = (u64)idx<<32 | lowQword;` — sprite_handle = {mgr ptr, slot int, kind byte=2, packed payload}. Release helper `FUN_1803A96F0` (4 call sites), handle dtor `FUN_1803A9540`. Sprite memory math elsewhere confirms 0x640C0-byte sprite records off `mgr+0x443838` (lines 691–701).

### 2.3 The functor vftable `0x18052DEC8` — decoded (`cs_vft.out`, `cs_vft2.out`)

Only ONE rip-relative data target in the entire function lands in .rdata/.data: `0x18052DEC8`, referenced exactly twice — `0x1803B8F35: lea rcx,[rip+0x174F8C]` and `0x1803B9732: lea rcx,[rip+0x17478F]` (the two construction sites of §2.2). Classification: 6 consecutive image-pointer qwords, 6 text pointers in first 8 → vftable. Slots (verbatim from `cs_vft2.out`):

| slot | addr | meaning (from bytes) |
|---|---|---|
| 0 | `0x1803C2380` | clone: `operator new(0xA0)`, re-store same vfptr (`lea rcx,[rip+0x16bb2f]` → 0x18052DEC8), YMM-copy captures `+0x08..+0x90` |
| 1 | `0x1803C23E0` | `xor eax,eax; ret` (non-deleting dtor stub) |
| 2 | `0x1803C23F0` | **operator()**: `mov rdx,[rcx+8]` (mgr); `mov eax,[rcx+0x10]` (slot); `imul rax,rax,0x640c0`; `add rax,[rdx+0x443838]` (sprite pool base); pushes captures `+0x18`,`+0x98`; `call 0x1803a8880` (paint/consume worker) |
| 3 | `0x1803C2440` | type_info getter: `lea rax,[rip+0x1d7429]` → **`0x180599870`** = our second typeinfo block — proves this vftable belongs to the `<lambda_1>@?0???R<lambda_0>@?0??resolve_creature_sprite…@4@…` type |
| 4 | `0x1803C2450` | deleting dtor (`test dl,dl; … mov edx,0xa0; jmp operator_delete`) |
| 5 | `0x1803C2460` | `lea rax,[rcx+8]` (captures address) |

**Whole-image scan** for stored qwords equal to `0x18052DEC8`: **zero hits in every section** (`cs_vft.out` "WHOLE-IMAGE QWORD SCAN" section empty) → the vfptr exists only in heap-constructed/cloned `_Func_impl` objects; there is no static storage to xref. Task item 1's "where the VFPTTRS are STORED" is therefore answered definitively: *nowhere statically; constructed at `0x1803B8F35`/`0x1803B9732` inside `FUN_1803B8890`, cloned by slot-0.* (Data following the vftable at `0x52DF00+` holds related typeinfo/table pointers incl. `0x599750`-family references — `cs_vft2.out` slot8–12 dump.)

## §3 creature_state — THE LAYOUT (deliverable (a))

| offset | size | type | meaning | citation (verbatim anchor) | status |
|---|---|---|---|---|---|
| +0x00 | 4 | u32? | **not read** by resolve/fd80/161420 paths | — | existence UNCONFIRMED |
| +0x04 | 4 | u32 | **species / model id** (0..0xCA space; drives procedural gate §2.1, factory race arg, LRU key[0], wing-ish flag mask §3.2) | `cs_3b8890.out:181: local_6c = *(uint *)(param_4 + 4);` | PROVEN |
| +0x08 | 4 | ? | not read on any traced path | — | UNCONFIRMED |
| +0x0C | 4 | u32 | **body seed** (all PRNG salt chains hang off it downstream; LRU key[2], factory body arg) | `cs_3b8890.out:191: uStack_64 = *(uint *)(param_4 + 0xc);` | PROVEN |
| +0x10 | 4 | u32 | **detail seed** (LRU key[3], factory detail arg) | `cs_3b8890.out:192: uStack_60 = *(uint *)(param_4 + 0x10);` | PROVEN |
| +0x114 | 4 (low byte used) | u32/u8 | **variant flag** — consulted iff `species<0x10 ∧ part==0`; LRU key[4], factory variant arg. Semantic label UNCONFIRMED (the `<0x10` gate covers player-race ids → race-customization selector is the leading hypothesis, NOT proven) | `cs_3b8890.out:183-184: if (local_6c < 0x10) { uVar29 = (undefined1)*(undefined4 *)(param_4 + 0x114); }` | offset PROVEN, meaning UNCONFIRMED |

`sizeof(creature_state) ≥ 0x118` (proven by the +0x114 read); true size UNKNOWN — no ctor/allocator allocating it was found on traced paths.

**Which body part does each field move/rotate/swap? NONE.** No field carries a transform. Field→visual causality is indirect and fully deterministic: (species, part) selects the painter/asset; (bodySeed, detailSeed, variantFlag) seed the appearance-hash/paint pipelines. Per-part placement primitives remain rig025 (`RVA 0x140E60` family, `FUN_180140E60`) + animation phase — unchanged from behavior-modes Pass-3. **Viewer reproduction recipe: 4 integers (species, bodySeed, detailSeed, variantFlag) + part id 0..12 → the complete 13-part appearance, using the already-EXACT cwo-cgen ports for the 39 procedural species and .cub assets otherwise.**

### 3.1 Where creature_state objects live (two embedded contexts, both byte-proven)

- **Context A — `FUN_180313530` (creature-object builder/spawner-ish; size 2378):** at `0x180313D50..0x180313D98` (`cs_w_313d98.disasm:13-26`): `lea rdx,[rsi+0x718]` → `call 0x180140e60` (paint/transform builder consumes the **form record at obj+0x718** — same +0x04 species/+0x0C bodySeed head-layout family as generator.h documents); then `lea rcx,[rsi+0x818]` (13-slot part-container output), `lea r8,[rsi+0x9a0]` (pre-resolved sub-record source), `mov rdx,rsi` (**creature_state = obj+0x00**), `mov r9,rdi` (sprite_manager), pool via `[rsp+0x20]`, `call 0x18013fd80`. Post-call: `[rsi+0xA70]=1`, result al→`[rsi+0xA71]`. The function's front half is a large index→species/handle/group switch (`cs_313530.out:91-373`, param_2 0..0x3B → species values like 0x27/0x3/0xC0/0x9D/0xBF/0xA1/0xB5…, DAT handles `0x180520400..0x180520450`, group sizes 0x334/0x336/0x358/0x376) — population-template table; its purpose label UNCONFIRMED.
- **Context B — `FUN_180161420` (per-frame world display sync; large):** state pointer ≡ `param_1 + lVar17 − 0x720`, proven by the mirror-copy block (`cs_161420.out:578-584`):
  ```
  578: *(undefined4 *)(param_1 + 0x10151998 + lVar16) = *(undefined4 *)(param_1 + -0x71c + lVar17);
  579: *(undefined8 *)(param_1 + 0x1015199c + lVar16) = *(undefined8 *)(param_1 + -0x714 + lVar17);
  581: if (*(uint *)(param_1 + -0x71c + lVar17) < 0x10) {
  582:   uVar12 = (undefined1)*(undefined4 *)(param_1 + -0x60c + lVar17);
  ```
  Offsets align exactly: `−0x71C ↔ state+0x04` (species), `−0x714 ↔ +0x0C..+0x13` (seed pair as one qword), `−0x60C ↔ +0x114` (variant), including the SAME `<0x10` gate. The world display record (base `param_1+0x10151990`, stride `lVar16`) caches: +0x08 species, +0x0C seed-qword, +0x14 variant byte, +0x18.. 0xC8-byte handle/blob copy, valid byte @+0x10151A70-region, presence/state words @`0x10151C00/01` region. Change-detection re-resolves part 0 via `FUN_1803b8890(param_1,&local_310,0,lVar18,local_98)` (`cs_161420.out:638`) or all 13 parts via `FUN_18013fd80(&local_310,lVar18,puVar2,param_1,local_98,local_61)` (`:832`) when `FUN_18013CA70` reports mismatch or the cached variant byte differs (`:631-632`). A direct part-0 call site was byte-verified in disasm at `0x18016221F: call 0x1803b8890` with `r8d=0`, `r9=r12`(state), pool on stack (`cs_w_16221f.disasm:25-31`), followed by the same mirror copies into `+0x10151998/+0x1015199C/+0x101519A4` and the 0xC8 blob YMM copies (`:36-63`).
- **Writers of the four fields (spawn/network appearance pipeline): NOT TRACED — open item.** Hint for the next agent: search for writers to `[obj+0x04/+0x0C/+0x10/+0x114]` in the `0x2A5xxx`/`0x2F9xxx` spawn regions and wherever Context-A/B objects are initialized; the display mirrors at world+`0x10151998` give a fingerprint triple (species u32, seeds qword, variant byte).

### 3.2 `FUN_18013FD80` — the 13-part resolver (size 2383, `cs_13fd80.out`)

Calls `FUN_1803b8890` thirteen times with **part literals 0,1,2,3,4,5,6,7,8,9,10,11(0xb),12(0xc)** (lines 215/227/250/262/279/291/304/322/340/352/369/381/393 — e.g. `:215: cVar2 = FUN_1803b8890(param_4,&local_1d8,0,param_2,param_5);`), storing each handle via `FUN_1803a9670` into output slots `param_1+0x00,0x18,0x30,0x48,0x60,0x78,0x90,0xA8,0xC0,0xD8,0xF0,0x108,0x120` (**stride 0x18 × 13**). Pre-resolved overrides skip creaturegen: `local_228!=-1` → parts 2&3 share it (source `param_3+0x3C`); `local_238!=-1` → part 6 (`param_3+0x28`); `local_250!=-1` → part 7 (`param_3+0x14`); `local_208!=-1` → parts 8&9 (`param_3+0xA0`); always: `param_3+0x78→out+0x138`, `+0x8C→out+0x150`, `+0x00→out+0x168`. Sub-record fetches via `FUN_180140BD0(&local_1f8, out, param_3+{0x14,0x28,0x3C,0xA0,0x00,0x78,0x8C})` (lines 141–147). Species bitmask flag (lines 235–244): `iVar1=*(int*)(param_2+4)` (state species!); true iff `(0x38 < iVar1-0x92 && mask 0x108010000020007 bit set) || (0x3c < iVar1-0x26 && mask 0x1008000000100001 bit set) || iVar1==0x85` → `*(byte*)(param_1+0x180)`. Flag NAME UNCONFIRMED (viewer-side "wing/flying" association is suggestive only — masks span 0x26..0x62 ∪ 0x92..0xCA ∪ {0x85}). Callers (xref025): `FUN_180161420+0x914`, `FUN_180313530+0x868` (both wired in §3.1). Handle lifetime helpers around each resolve: `FUN_18014B850(slot,&handle)` pre / `FUN_18014B980(&handle)` post (lines 209–210, 574–576 of 161420).

## §4 `FUN_1803BA800` — seed/part → draw-parameter resolver (size 11455, `cs_ba800.out`)

Signature from use: `(blob_out[128B staging], u32_out, species, part_byte, bodySeed, detailSeed)`. **part==1 branch** (`cs_ba800.out:57: if (param_4 == 1) {`): per-species switch to STATIC ASSET PATHS with tagged-union returns — case `0xA3` → `"sprites/seeker-eyes.cub"` (`:60-64`), `0xBA` → `wraith-eyes.cub`, `0xC2` → `snail-house.cub`, `0xC5` → `monstrosity-head-feature.cub` (24-byte path split across stores + `param_1[0x10]=0x24` length + `return 0x2f73657469727001`), `0x59` → imp-eyes family (`:99-105`, `return 0x6275632e736501`). Return markers `0x2F736574697270 01` / `0x6275632e7365 01` = `'\x01'`-tagged `"prites/"` / `"es.cub"` fragments — **direct proof the creaturegen API speaks tagged unions** (matches the `AEBU` mangling tag). Non-part-1 flow: large (species × part) branching with part tests `{0}`, `{2,3}` (`param_4-2<2`), `{6}`, `{8,9}` (`param_4-8<2`), `{10,11}` (`param_4-10<2`) at lines 615–679, 937–974, 1185–1279, 1400–1437, 1590–1622. Its 128-byte output blob is what gets captured into the async task (§2.2) and consumed by the worker (`FUN_1803A8880`). **Individual blob-field meanings NOT mapped — open item** (would need a dedicated deep pass; the painters consuming them are already ported in cwo-cgen, so value is moderate).

## §5 Skill consumer `FUN_180169810` (RVA 0x169810, size 0x52AF) — open item (b) CLOSED

Existing summary: `cwo-skill-system-detail-2026-12-05.md` §8.4 (rate divisors, ring geometry, twin AI dispatcher). New byte-level results this session (disasm windows + existing condensed decompile `re\decomp\FUN_180169810.condensed.c`):

- **Membership gate verbatim** (`cs_win_16ca20.disasm:7-15`):
  ```
  0x18016ca43: movzx eax, word ptr [r13 + 0xa8]
  0x18016ca4e: dec ecx
  0x18016ca50: cmp ecx, 0xb0
  0x18016ca56: ja 0x18016d6d7
  0x18016ca5c: lea rdx, [rip + 0x39f6c9]      ; -> jt base 0x18050C12C
  0x18016ca6a: jmp rcx
  ```
  Skill ids **1..0xB1** dispatched through signed-dword jt at `0x18050C12C` (matches skill-detail §2); everything else falls to the shared tail `0x18016D6D7`.
- **World event-ring record format** (push site `cs_win_16b200.disasm:32-49`): count dword `@[rdx+0x109027B8]`, cap `cmp rax,0x1ff; ja skip`; `imul rax,rax,0x38` stride; `mov word ptr [rcx+rax], <TYPE>`; position payload YMM-copied from actor lane `[r13+0x40..+0x50]` via stack; `vbroadcastss` float const → `+0x20` (target `0x1804FB28E` computed from rip disp); `byte +0x28 = 1`; `vmovsd` double from **`0x180512060`** → `+0x2C`; dirty flag `mov byte ptr [rdx+0x109027BC], 1`. Mutex-guarded twin in the condensed decompile uses folded-offset equivalents (count `param_1[0x42409EE]` cap `0x200`, `FUN_…169810.condensed.c:2434-2452`).
- **Id 0x78** (label GLIDING per prior gameplay-loop doc — name UNCONFIRMED): pairing condition verbatim (`cs_win_16b200.disasm:10-18`): `cmp word ptr [rdi+0xb0],0x78; jne skip` (OTHER record's word `+0xB0` must be 0x78) **∧** `cmp word ptr [r13+0xa8],0x78; je skip` (SELF skill must NOT be 0x78) **∧** height-band compares (`vucomiss xmm15,[rdi+0xb8]`, `vmovss xmm0,[r13+0xb0]` vs xmm15) → emits **type 0x17** (`:39: mov word ptr [rcx+rax], 0x17`) carrying self position. Condensed mirror with the same shape at `FUN_180169810.condensed.c:2454-2484` (`((short)puVar46[0x2c] == 0x78) && ((short)puVar42[(lVar48*0x2442+0x15)*2] != 0x78)` → `= 0x17` at `:2481`). Gameplay effect client-side: **a VFX/particle event record only** — no life/damage write anywhere in this function (life stays wire-only per skill-detail §8.2).
- **Id 0x79** (label SAILING — UNCONFIRMED): movement gate (`cs_win_16d6f0.disasm:3-17`): horizontal speed `sqrt(vx²+vy²)` (`vmulss/vaddss/vsqrtss` on `[r13+0x58]/[r13+0x5C]`) `vucomiss … [rip+0x38E8C0]` → const **DAT_1804FBFD8** (value unread), `jbe tail`; `[r13+0xAC]` equality gate; then `cmp ecx,0x79; jne 0x18016e0e7`. Richer branch `switchD_18016ca6a_caseD_8` (`condensed:4427-4433`): `sVar44==0x79 ∧ flags&8 ∧ fVar101>fVar102 ∧ dist>DAT_1804FE5DC(=4.0 squared radius, prior doc)` → appearance-hash mix (`:4448-4455`, salts `0x7A143595`, `0x61C88647`, `0x3D4D51CB`, `0x7FEB352D`, `>>0x10 ^`, `>>0xF ^`) → **emitted event type = `(uVar32 mod 3) + 0x31` ∈ {0x31,0x32,0x33}** — verbatim formula `condensed:4474`: `*(short *)(puVar2 + uVar38 * 0xe) = (short)(uVar32 / 3) * -3 + (short)uVar32 + 0x31;` — with pseudo-random floats `fVar53 = ((hash&0xFFFF)/DAT_180502364)*DAT_1804FE5D4(=1.5) + DAT_1804FBE50` (`:4457`) and `fVar52 = local_6cc*DAT_1804FE5A0` (`:4456`), tail double `DAT_180512060` (`:4484`). Gameplay effect: **probabilistic per-tick water-wake/spray-style VFX churn while sailing fast over water**; which of the three types means what is UNCONFIRMED (no name strings).
- **Id 0x64** (throw/flask family per icon assets — UNCONFIRMED): `cs_win_16ca20.disasm:16-58`: flag `r9b&1` → equip query `FUN_1800DCA90([r13+0x7CC])`, result `cmp eax,0x16; ja skip` + bitmask `mov ecx,0x479bc0; bt ecx,eax; jae skip` + `cmp word [r13+0xa8],0x64; je skip` → emits **type 0x11** (`:48: mov word ptr [rcx+rax], 0x11`) — matches §8.4's "0x11 for 0x64-branch".
- Another emitter writes word **0x37** (`condensed:2440`) in an adjacent branch whose skill-id attribution was NOT isolated (UNCONFIRMED).
- **Bottom line:** the 0x16B000–0x16Exxx consumer produces **client-side presentation only** (event-ring VFX records + the local speed-coefficient plumbing of §8.1/§8.4). Authoritative gameplay outcomes remain server-side.

## §6 Corrections to prior files + remaining open items

Corrections/additions to `cwo-behavior-modes-and-viewer-states-2026-12-05.md` §7: (i) the four typeinfo blocks are `{shared type_info vftable 0x1805341D8, NULL COL, inline name}` — "first qword = shared vtable" was right, but they are typeinfos without adjacent vftables; (ii) "xref where those four functor VFPTRS are STORED" is moot — zero static stores exist image-wide; the operative vftable `0x18052DEC8` is lea-stored at two construction sites inside the body (§2.3); (iii) `resolve_creature_sprite`'s RVA/size now pinned (`0x3B8890`, 7131).

Open (explicit gaps):
1. **Writers of creature_state +0x04/+0x0C/+0x10/+0x114** (spawn/wire appearance path) — not traced; fingerprint given in §3.1.
2. **Meaning of +0x114 variant** and of the fd80 `out+0x180` species-bitmask flag — labels forbidden until proven.
3. **BA800 128-byte blob field map** — unmapped (§4).
4. **part enum names 0..12** — no binary strings; viewer part-name mapping stays conventional.
5. Constant VALUES unread: DAT_1804FBFD8, DAT_180512060, DAT_180502364, DAT_1804FBE50, DAT_1804FB28E lane value (addresses cited; 0x4FE5D4=1.5 and 0x4FE5DC=4.0 from prior docs).
6. **Mode/skill → pose deltas: still nonexistent in-binary** — creature_state provably carries no animation data; the animation consumer of actor `+0xA8`/mode remains unlocated (unchanged from behavior-modes §5/§7 boundary).
7. One benign tooling note: linear-sweep capstone desynced entering `FUN_180161420+0x914` region cold (`cs_w_161d34.disasm` is garbage); the call was instead confirmed via the Ghidra decompile (`cs_161420.out:832`) and the sibling site at `0x18016221F` in clean disasm.

**Artifacts:** decompiles kept in `%TEMP%\opencode\` (`cs_3b8890.out`, `cs_ba800.out`, `cs_13fd80.out`, `cs_161420.out`, `cs_313530.out`); scans/disasm in same dir (`cs_recon1.out`, `cs_vft.out`, `cs_vft2.out`, `cs_win_*.disasm`, `cs_w_*.disasm`, `cs_disasm.log`, scripts `cs_recon1.py/cs_disasm.py/cs_vft.py/cs_vft2.py/cs_ws.py`). Repo untouched except this findings file.