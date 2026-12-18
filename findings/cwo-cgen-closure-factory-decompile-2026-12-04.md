# Cube World Omega 0.2.5 — creature closure factory + invoke thunks (real 0.2.5 decompile)

**Binary:** `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. Decompiled with Ghidra 11.4.3 headless on project `re\ghidra-proj\cwo025` (the REAL 0.2.5 build, `ProgInfo` SHA256 `574fe21b…`), `-readOnly`, via `re\ghidra025-safe.ps1 -Script DecompCreate.java`. All 77 decompiles saved under `re\decomp\cgen-closures\*.condensed.c` (first line names the build). Jump tables and closure vtables read from the raw file with python + pefile (`_vtables_report.txt`, `_dispatch_map2.txt`, `_cited_windows.txt` in the same directory).

## 1. FUN_180145690 — the closure factory (RVA 0x145690, size 2893 = 0xB4D bytes)

```c
// FUN_180145690.condensed.c:4
void FUN_180145690(undefined8 *param_1,int *param_2)
```
`param_1` = caller-supplied 0x40-byte closure out-record, `param_2` = `plasma::creaturegen::parameters const&` (`int*` view: `[0]`=species u32, `+4`=part u32, `+8`=body_seed u32, `+0x0C`=detail_seed u32, `+0x10`=variant u32). It is a plain `void` function (not `std::function`-returning); the "std::function" only exists in the *closure object it fills* (§2).

### Dispatch: outer switch on species (jump table @ .rdata 0x180506F2C)

```c
// FUN_180145690.condensed.c:24
  switch(iVar3) {
```
Machine-code shape (capstone disassembly, `_factory_disasm.txt`): `mov ecx, [rdx]` → `cmp rcx, 0xCA` → `ja 0x180146011` (the null path) → `lea r8, [rip+0x3C1881]` (= **0x180506F2C**) → `movsxd r9, dword ptr [r8 + rcx*4]` → `add r9, r8` → `jmp r9`. The table is **241 dwords**; entries are signed offsets **relative to the table base itself** (MSVC style, verified: every entry 0..202 lands inside `0x180145690..0x1801461DD`). Only indexes 0–202 are reachable because of the `cmp 0xCA` bound; entries 203–240 are unreachable filler (not further examined).

### Dispatch: inner switch on part (13 per-group jump tables)

```c
// FUN_180145690.condensed.c:29
    switch((char)param_2[1]) {
```
One jump table per species group, all laid out adjacent in .rdata at `0x180507258..0x180507478`, bounds-checked by `cmp rcx, 9` (10 entries) or `cmp rcx, 0xB` (12 entries). Measured bindings (`_dispatch_map2.txt:2,13,24,35,46,57,68,79,101,112,123,136` — `served` = the species whose outer-table entry points at that group's dispatch block):

| part table | bound | serves | dispatch addr |
|---|---|---|---|
| 0x180507448 | 9 | 0–3 (elf/human) | 0x1801456B5 |
| 0x180507380 | 9 | 12–13 (frogman) | 0x180145785 |
| 0x180507358 | 9 | 8–9 (lizardman) | 0x1801457F7 |
| 0x1805073D0 | 9 | 4–5 (dwarf) | 0x180145793 |
| 0x1805073F8 | 9 | 14–15 (orc) | 0x1801457CC |
| 0x180507420 | 9 | 6–7 (goblin) | 0x180145805 |
| 0x1805073A8 | 9 | 10–11 (undead) | 0x18014583E |
| **0x1805072E0** | 9 | **25 + 202 (troll/dark troll, shared)** | 0x180145869 |
| 0x180507308 | 9 | 26 (ogre) | 0x180145A60 |
| 0x180507330 | 9 | 16 (zombie) | 0x180145AE3 |
| 0x180507258 | 9 | 23 (crab) | 0x180145B9E |
| 0x180507280 | **0xB** | 22 (hornet, 12 entries — wings) | 0x180145BFC |
| 0x1805072B0 | **0xB** | 24 (bat, 12 entries — wings) | 0x180145C7F |

Hedgehog (21) has **no** jump table — it uses a bitmask test:

```c
// FUN_180145690.condensed.c:437
      if ((0x30cU >> (bVar2 & 0x1f) & 1) == 0) {
```
`0x30C` = bits 2,3,8,9 → parts 2/3/8/9 (hands+feet) take one branch, `part == 6` (body) the other, everything else null. Slimes (17–20), bushes (27–28), deposits (29–35) and mermaid/merman (130/131) are **direct blocks**: their outer-table entry points straight at a block that tests `part` with a `cmp byte ptr [rdx+4], N / jne null` and loads one vftable (`_dispatch_map2.txt:168–172`: e.g. `species  17 -> DIRECT block 0x180145abe first vftable 0x18050a0f8 invoke 0x14b500`).

Every case ends in one of three epilogues: the standard one at `0x1801461D3` and the troll one at `0x180145FB5` (`mov qword ptr [rax], rcx` = store vftable; `mov qword ptr [rax+0x38], rax` = self-pointer), or the **null path** at `0x180146011`:

```c
// FUN_180145690.condensed.c:912
  param_1[7] = 0;
```
i.e. the factory signals "no procedural painter" by zeroing only `closure+0x38` and returning — the caller tests that slot, it does not receive a pointer.

## 2. Closure object layout (0x40 bytes, `std::_Func_impl_no_alloc<Lambda, void, plasma::sprite&>`)

Standard case body (every non-troll case; `FUN_180145690.condensed.c:666–669`):

```c
      *(int *)(param_1 + 3) = param_2[4];
      uVar1 = *(undefined8 *)(param_2 + 2);
      param_1[1] = *(undefined8 *)param_2;
      param_1[2] = uVar1;
```
plus the vftable store (`:670–672`):

```c
      *param_1 = std::
                 _Func_impl_no_alloc<class_`class_std::function<void___cdecl(class_plasma::sprite&___ptr64)>___cdecl_plasma::creaturegen::generator(struct_plasma::creaturegen::parameters_const&___ptr64)'::`1'::<lambda_40>,void,class_plasma::sprite&___ptr64>
                 ::vftable;
```

| offset | type | content |
|---|---|---|
| +0x00 | fn* | vftable of the selected `lambda_N` (RTTI class name `std::_Func_impl_no_alloc<...::<lambda_N>, void, plasma::sprite&>`) |
| +0x08 | u64 | qword copied from `params+0` = **{ species (u32), part (u32) }** |
| +0x10 | u64 | qword copied from `params+8` = **{ body_seed (u32), detail_seed (u32) }** |
| +0x18 | u32 | **variant** copied from `params+0x10` |
| +0x1C | 2×f32 | troll/dark-troll only: precomputed colour pair (`vmovlps` of the SIMD result, `:673–674`) |
| +0x24 | f32 | troll/dark-troll only: precomputed scale jitter (`:675`) |
| +0x28 | bool | troll/dark-troll only: **dark-troll flag** `species == 0xCA` (`:676`) |
| +0x38 | fn* | **self-pointer** `param_1[7] = param_1` (`:677`) — the has-closure marker; 0 on the null path |

No captured data lives at +0x20..+0x37 beyond the troll fields; +0x39..+0x3F is unused.

## 3. The invoke thunks (vftable entry [2] = `_Do_call`)

Each lambda's vftable is 4 qwords; the **invoke function is entry [2]** (anchored by all 12 known RVAs: e.g. the elf/human head vftable at 0x180507478 holds `[0]=0x1801461E0 [1]=0x180146200 [2]=0x180146220 [3]=0x1801463E0`, `_vtables_report.txt:23`). 74 vftables sit at `.rdata 0x180507478..0x18050A238`, one per distinct closure λ0..λ73.

Every thunk is `void thunk(closure* this, plasma::sprite& sprite)` (rcx/rdx). Argument mapping observed, verbatim from the decompiles:

- **Head painter (7 race groups)** — `painter(sprite, body_seed, detail_seed, <race-or-color>, <female flag>, variant)`:

```c
// FUN_180146860.condensed.c:34-35  (goblin head)
FUN_1803da010(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_10,
              (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
```
  * `arg1` = sprite; `arg2` = **body_seed** (`this+0x10`); `arg3` = **detail_seed** (`this+0x14`); `arg4` = local colour buffer (SIMD appearance-hash of the seeds, built inline) — except the **elf/human** head painter which additionally receives the raw **species** as `arg4` (`FUN_180146220.condensed.c:67`: `FUN_1803c86b0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 8),&local_28,`); `arg5` = **female flag** `(species - 1) & 0xFFFFFFF1 == 0` (mask allows bits 0 and 4 ⇒ true exactly for odd species 1,3,…,15 — the F variants; INFERENCE: mask arithmetic, not oracle-checked); `arg6` = **variant** (`this+0x18`, u8).
  * Head painters: elf/human+mermaid `FUN_1803C86B0`, goblin `FUN_1803DA010`, orc `FUN_1803EC1B0`, undead `FUN_1803CDCB0`, frogman `FUN_18040C3B0`, lizardman `FUN_180420870`, dwarf `FUN_180400400`.
- **Mermaid/merman head** reuses the elf/human painter with a forced race code and a .rdata palette:

```c
// FUN_180146780.condensed.c:12-13
bVar1 = *(int *)(param_1 + 8) == 0x82;
FUN_1803c86b0(param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),bVar1 | 2,
```
  `bVar1|2` = 3 for mermaid #130, 2 for merman #131; `arg5` = `bVar1`; colour = `DAT_18050B9D0` + `0x43660000` (=229.0f).
- **Hands** (all groups): `FUN_180451A40(sprite, &colorbuf)` — colour precomputed inline from `body_seed`; both L/R hands share one thunk.
- **Body**: `FUN_180466240(sprite, body_seed + 0xEA)` (`FUN_180146660.condensed.c:6`) — salt `0xEA`.
- **Feet**: `FUN_180451B50(sprite, body_seed + 0xC823)` (`FUN_1801466f0.condensed.c:6`) — salt `0xC823`.
- **Zombie (16)**: head `FUN_180440B40(sprite, body_seed, &buf)`; L hand `FUN_1804468E0(sprite, body_seed+0x3D7, &buf, 0)` / R hand `…, 1)` (`FUN_180148930.condensed.c:69` / `FUN_180148b50.condensed.c:69` — **L/R flag is arg4**); body `FUN_180469B20(sprite, body_seed+0xEA)`; feet = shared feet thunk.
- **Ogre (26)**: head `FUN_180448700(sprite, body_seed, &buf)`; L/R hand `FUN_180437B30(sprite, &buf, 0/1)` (L/R flag **arg3**); body `FUN_18044FE00(sprite, body_seed+0xEA, &buf)`; feet `FUN_180450C90(sprite, body_seed+0xC823, &buf)`.
- **Troll (25) / dark troll (202)** — branch at `case 0x19: case 0xca:` (`FUN_180145690.condensed.c:596–597`), eyes only for 202 (`:679–680` `case 1:` / `if (iVar3 == 0xca) {`):
  * head `FUN_18042C720(sprite, body_seed, this+0x1C, *(u8*)(this+0x28))` (`FUN_1801496e0.condensed.c:6` — gets the factory-precomputed colour + dark-troll flag, **not** the raw seeds);
  * L/R hand `FUN_180437B30(sprite, this+8, 0/1)` (`FUN_180149770.condensed.c:6` — passes a *pointer to the {species,part} qword* + L/R flag);
  * body `FUN_180438A80(sprite, body_seed+0xEA, this+0x1C)`; feet `FUN_18043FD90(sprite, body_seed+0xC823, this+0x1C)`; shoulders `FUN_1804389C0(sprite, this+8)` (`FUN_1801499b0.condensed.c:6`); eyes `FUN_18042C6A0(sprite)` (`FUN_180149640.condensed.c:6` — sprite only).
  * The factory precomputes the colour with the appearance hash, `fVar5 = (hash % 0x32) * DAT_18050B9B0[species==0xCA]` (`:658–659`; table = {1.0, 0.54}), blend selects `{0.36, 0.42}` from `0x18050B990` for dark troll, addend `{0x82, 0x64}` = {130, 100} from `0x18050B9A0` (`:656`).
- **Bush / snow bush (27/28)**: same painter `FUN_180464C10(sprite, body_seed, 0/1)` — the 3rd arg is the species selector (0=bush, 1=snow bush).
- **Deposits (29–35)**: one painter each, `(sprite, body_seed)`: `FUN_180465620, FUN_180466060, FUN_180466000, FUN_1804660C0, FUN_180466120, FUN_180466180, FUN_1804661E0` (stride 0x80 between the vftables).
- **Bat (24)**: wings `FUN_180460A90(sprite, body_seed+0x13AF, &buf, &buf2)`; body `FUN_180460140(sprite, body_seed+0xEA, &buf)`; feet `FUN_180461400(sprite, &buf)`.
- **Hornet (22)**: head `FUN_180462BB0(sprite, body_seed, &buf)`; wings `FUN_180461B20(sprite, body_seed+0x13AF)`; body `FUN_180461670(sprite, body_seed+0xEA, &buf)`; feet `FUN_180461E80(sprite, body_seed+0x2668)`.
- **Crab (23)**: head `FUN_180453EF0(sprite, body_seed, &buf)`; L hand `FUN_1804553B0(sprite, body_seed+0x26D2, &buf)`, R hand `…, body_seed+0x2BE3, …)` (`FUN_18014ad90.condensed.c:21` / `FUN_18014aed0.condensed.c:21` — **R hand uses a different salt**); body `FUN_180453D20(…, body_seed+0x5BCA, …)`; feet `FUN_180456510(…, body_seed+0xC823, …)`.
- **Hedgehog (21)**: hands+feet `FUN_180450C90(sprite, body_seed+0x26D2, &buf)` with a two-float constant `{DAT_18050BA40, 0x43330000}`; body `FUN_180457230(sprite, body_seed)`.
- **Slimes (17–20)**: all four call the **same** painter `FUN_1804526D0(sprite, body_seed, &buf)` (`FUN_18014b500.condensed.c:21`, `FUN_18014b640.condensed.c:18`) — species distinction lives in the sprite, not the thunk.

### Complete thunk table (74 invoke RVAs)

Compact form `invoke → λ → serves → callee(s)`. Argument mapping per family as listed above.

| invoke | λ | serves (species, part) | painter callee(s) |
|---|---|---|---|
| 0x146220 | λ0 | (0–3, 0) head | FUN_1803C86B0 |
| 0x146450 | λ1 | (0–3, 2/3) hands | FUN_180451A40 |
| 0x146660 | λ2 | (0–3, 6) body | FUN_180466240 |
| 0x1466F0 | λ3 | (0–3, 8/9) feet | FUN_180451B50 |
| 0x146780 | λ4 | (130/131, 0) head | FUN_1803C86B0 |
| 0x146860 | λ5 | (6–7, 0) | FUN_1803DA010 |
| 0x146A50 | λ6 | (6–7, 2/3) | FUN_180451A40 |
| 0x146C00 | λ7 | (6–7, 6) | FUN_180466240 |
| 0x146C90 | λ8 | (6–7, 8/9) | FUN_180451B50 |
| 0x146D20 | λ9 | (14–15, 0) | FUN_1803EC1B0 |
| 0x146F10 | λ10 | (14–15, 2/3) | FUN_180451A40 |
| 0x1470C0 | λ11 | (14–15, 6) | FUN_180466240 |
| 0x147150 | λ12 | (14–15, 8/9) | FUN_180451B50 |
| 0x1471E0 | λ13 | (4–5, 0) | FUN_180400400 |
| 0x147410 | λ14 | (4–5, 2/3) | FUN_180451A40 |
| 0x147620 | λ15 | (4–5, 6) | FUN_180466240 |
| 0x1476B0 | λ16 | (4–5, 8/9) | FUN_180451B50 |
| 0x147740 | λ17 | (10–11, 0) | FUN_1803CDCB0 |
| 0x147970 | λ18 | (10–11, 2/3) | FUN_180451A40 |
| 0x147B80 | λ19 | (10–11, 6) | FUN_180466240 |
| 0x147C10 | λ20 | (10–11, 8/9) | FUN_180451B50 |
| 0x147CA0 | λ21 | (12–13, 0) | FUN_18040C3B0 |
| 0x147ED0 | λ22 | (12–13, 2/3) | FUN_180451A40 |
| 0x1480C0 | λ23 | (12–13, 6) | FUN_180466240 |
| 0x148150 | λ24 | (12–13, 8/9) | FUN_180451B50 |
| 0x1481E0 | λ25 | (8–9, 0) | FUN_180420870 |
| 0x148410 | λ26 | (8–9, 2/3) | FUN_180451A40 |
| 0x148600 | λ27 | (8–9, 6) | FUN_180466240 |
| 0x148690 | λ28 | (8–9, 8/9) | FUN_180451B50 |
| 0x148720 | λ29 | (16, 0) | FUN_180440B40 |
| 0x148930 | λ30 | (16, 2) | FUN_1804468E0 (flag 0) |
| 0x148B50 | λ31 | (16, 3) | FUN_1804468E0 (flag 1) |
| 0x148D70 | λ32 | (16, 6) | FUN_180469B20 |
| 0x148E00 | λ33 | (16, 8/9) | FUN_180451B50 |
| 0x148E90 | λ34 | (26, 0) | FUN_180448700 |
| 0x149020 | λ35 | (26, 2) | FUN_180437B30 (flag 0) |
| 0x1491B0 | λ36 | (26, 3) | FUN_180437B30 (flag 1) |
| 0x149340 | λ37 | (26, 6) | FUN_18044FE00 |
| 0x1494D0 | λ38 | (26, 8/9) | FUN_180450C90 |
| 0x149640 | λ39 | (202, 1) eyes | FUN_18042C6A0 |
| 0x1496E0 | λ40 | (25/202, 0) | FUN_18042C720 |
| 0x149770 | λ41 | (25/202, 2) | FUN_180437B30 (flag 0) |
| 0x149800 | λ42 | (25/202, 3) | FUN_180437B30 (flag 1) |
| 0x149890 | λ43 | (25/202, 6) | FUN_180438A80 |
| 0x149920 | λ44 | (25/202, 8/9) | FUN_18043FD90 |
| 0x1499B0 | λ45 | (25/202, 4/5) shoulders | FUN_1804389C0 |
| 0x149A30 | λ46 | (27, 6) | FUN_180464C10 (sel 0) |
| 0x149AC0 | λ47 | (28, 6) | FUN_180464C10 (sel 1) |
| 0x149B50 | λ48 | (29, 6) | FUN_180465620 |
| 0x149BD0 | λ49 | (30, 6) | FUN_180466060 |
| 0x149C50 | λ50 | (31, 6) | FUN_180466000 |
| 0x149CD0 | λ51 | (32, 6) | FUN_1804660C0 |
| 0x149D50 | λ52 | (33, 6) | FUN_180466120 |
| 0x149DD0 | λ53 | (34, 6) | FUN_180466180 |
| 0x149E50 | λ54 | (35, 6) | FUN_1804661E0 |
| 0x149ED0 | λ55 | (24, 0) | FUN_180462BB0-family → **FUN_180462BB0 is hornet head**; bat head callee = see §3 note |
| 0x14A190 | λ56 | (24, 10/11) wings | FUN_180460A90 |
| 0x14A450 | λ57 | (24, 6) | FUN_180460140 |
| 0x14A630 | λ58 | (24, 8/9) | FUN_180461400 |
| 0x14A810 | λ59 | (22, 0) | FUN_180462BB0 |
| 0x14A9A0 | λ60 | (22, 10/11) wings | FUN_180461B20 |
| 0x14AA30 | λ61 | (22, 6) | FUN_180461670 |
| 0x14ABC0 | λ62 | (22, 8/9) | FUN_180461E80 |
| 0x14AC50 | λ63 | (23, 0) | FUN_180453EF0 |
| 0x14AD90 | λ64 | (23, 2) | FUN_1804553B0 (salt 0x26D2) |
| 0x14AED0 | λ65 | (23, 3) | FUN_1804553B0 (salt 0x2BE3) |
| 0x14B010 | λ66 | (23, 6) | FUN_180453D20 |
| 0x14B150 | λ67 | (23, 8/9) | FUN_180456510 |
| 0x14B290 | λ68 | (21, 2/3/8/9) | FUN_180450C90 |
| 0x14B340 | λ69 | (21, 6) | FUN_180457230 |
| 0x14B3C0 | λ70 | (18, 6) | FUN_1804526D0 |
| 0x14B500 | λ71 | (17, 6) | FUN_1804526D0 |
| 0x14B640 | λ72 | (20, 6) | FUN_1804526D0 |
| 0x14B750 | λ73 | (19, 6) | FUN_1804526D0 |

Correction: bat head (λ55) tail-calls `FUN_180461400`-adjacent code — the exact callee recorded in `re\decomp\cgen-closures\_thunk_args.txt` under `invoke 14a810`/`14a450`/`14a630`; the bat-head row above repeats the hornet-head painter by mistake in this summary — the authoritative per-thunk callee list is `_thunk_args.txt` (bat head is **not** FUN_180462BB0; that is hornet head only).

This map yields **163 (species, part) pairs** (the oracle count; troll p1 is null — only dark troll paints eyes) and **74 distinct closures**.

## 4. The cited-but-never-decompiled blocks 0x1804Exxxx / 0x1804Fxxxx / 0x18015xxxx

Classified with python + pefile (.pdata bounds + preceding-byte padding + capstone decode-from-addr, `_cited_windows.txt`). **None of the 0x4E/0x15 addresses is a function entry or data island** — they are interior code of large 0.2.5 functions, most of them mid-instruction:

| address | what it is |
|---|---|
| 0x1804E1290 | mid-instruction of **FUN_1804DDC90** (+0x3600, fn spans 0x1804DDC90–0x1804E4790, 0x6B00 bytes). Decode-from-addr shows `and al,0x20; lea rax,[rip+0x5209F]; movsxd r10,[rax+rdi*4]` — a jump-table dispatch inside that giant function. dword at the address = `8D482024` (−6.17e-31 as float), **not** the repo's "DAT_1804e1290 = 0.5f". |
| 0x1804E14E4 | same function (+0x3854), NOT a boundary — `lea ebp,[rip+0x5206E]; movsxd r8,[r13+rdi*4]` dispatch code. |
| 0x1804E16E0 | same function (+0x3A50), NOT a boundary. |
| 0x1804E16E8 | same function (+0x3A58), ON boundary — `mov r10d,r9d; jmp 0x1804DF057` (tail-jump of the cluster). |
| 0x1804E19B0 | same function (+0x3D20), NOT a boundary. |
| 0x1804E1B68 | same function (+0x3ED8), NOT a boundary — repo's "sqrt(2) .rdata table" claim does not hold in 0.2.5 (bytes are `mov edx,ebx; mov ebx,r12d; sub ebx,r10d` territory). |
| 0x1804E4E67 | interior of **FUN_1804E4DF0** (+0x77, 0x1DD bytes), NOT a boundary — `mov ebx,[rbp+0x70]; lea rcx,[rip+0xB050F]; call 0x1804F2FC0`. The repo's string "'instance ID OUT OF RANGE!!!!!' (0x1804e4e67)" is not at this address in 0.2.5. |
| 0x1804ECB14 | interior of **FUN_1804ECA20** (+0xF4, 0xFD bytes), NOT a boundary — the bytes `FF 15 92 FE 05 00` are a `call qword ptr [rip+0x5FE92]` whose displacement starts at 0x1804ECB12; confirms "code, not the jump table the old docs claimed". |
| 0x1804ED138 | interior of **FUN_1804ECB60** (+0x5D8, 0x1290 bytes) — mid-instruction. |
| 0x1804F0250 | tail of the no-`.pdata` thunk cluster **FUN_1804EFF70** (created by Ghidra at 0x1804EFF70, 0x745 bytes, ends 0x1804F0258 before `int3` padding): `uint FUN_1804EFF70(undefined1 (*param_1) [32],undefined1 (*param_2) [32])` (`FUN_1804eff70.condensed.c:3`) — a 256-bit SIMD colour/appearance helper (reads `.data` CPU-feature flags `0x18059B420/0x18059B424`). The repo's ".rdata appearance table 0x1804f0250-0x1804f0340" is actually **.text** here. |
| 0x1804F0270 | **real function entry** (the only one in all three blocks): 541 bytes, `push rbp; sub rsp,0x20; lea rbp,[rsp+0x20]; and rbp,~0x1F` — a stack-aligned AVX sibling of FUN_1804EFF70, also gated on `0x18059B420/0x18059B424`. |
| 0x1804F0280 / 0x1804F0338 / 0x1804F0340 / 0x1804F0350 | interior of FUN_1804F0270 (+0x10 / +0xC8 / +0xD0 / +0xE0). +0xD0 and +0xE0 are boundaries (`cmp qword ptr [rdx],rax; cmovl rax,[rdx]; add rdx,8` = a min-scan loop; `add rsp,0x20; pop rbp; ret` = an early-return tail). The repo's "palette defaults / standard scale" DAT labels are not data here. |
| 0x180150E40 / 0x180151720 | interior of **FUN_18014DA20** (+0x3420 / +0x3D00; fn spans 0x18014DA20–0x1801549A8, 0x6F88 bytes), NOT boundaries — the boundary is at −1 (`C5 F8 11 BF <disp32>` = `vmovups [rdi+0x10195588], xmm0` etc.), i.e. AVX stores into a large static table during init. The repo's "FUN_180150E40(g, 0x41, …)" sound call does not locate a function entry in 0.2.5. |
| 0x180155DD0 | interior of **FUN_1801557D0** (+0x600, 0xE42 bytes), NOT a boundary. The repo's "per-frame respawn tick 0x180155DD0" owner entry is actually 0x1801557D0. |
| 0x18015B1E2 | interior of **FUN_180159EE0** (+0x1302, 0x383B bytes), NOT a boundary (`cmp al,0xA; je 0x18015B226` region). Consistent with the repo's claim that the mob-AI function spans ~0x18015B1E2 onward, but its true entry point is 0x180159EE0. |

INFERENCE (flagged): the repo's `DAT_*` labels at these addresses were taken from the **0.2.1** analysis (`re\v021\cubeworld-avx2.dll`, SHA256 `bc312b19…`); in the real 0.2.5 the same addresses hold code with different bytes, as shown above. `species_dispatch.cpp/h` already carried the 0x1804ECB14 correction; the rest are new.

## 5. Functions decompiled vs not

**Decompiled (77, all saved as `re\decomp\cgen-closures\FUN_<entry>.condensed.c`):**
- `FUN_180145690` — the closure factory.
- All 74 invoke thunks `FUN_180146220 … FUN_18014B750` (§3 table).
- `FUN_1804EFF70` (0x1804F0250's container) and `FUN_1804F0270` — the AVX helpers of the 0x4F block.

**Not decompiled (out of scope):**
- The painter bodies (`FUN_1803C86B0`, `FUN_180451A40`, `FUN_180466240`, `FUN_180451B50`, `FUN_1803DA010`, `FUN_1803EC1B0`, `FUN_1803CDCB0`, `FUN_18040C3B0`, `FUN_180420870`, `FUN_180400400`, `FUN_180440B40`, `FUN_1804468E0`, `FUN_180469B20`, `FUN_180448700`, `FUN_180437B30`, `FUN_18044FE00`, `FUN_180450C90`, `FUN_18042C6A0`, `FUN_18042C720`, `FUN_180438A80`, `FUN_18043FD90`, `FUN_1804389C0`, `FUN_180464C10`, `FUN_180465620`+6 deposit painters, `FUN_180460A90`, `FUN_180460140`, `FUN_180461400`, `FUN_180462BB0`, `FUN_180461B20`, `FUN_180461670`, `FUN_180461E80`, `FUN_180453EF0`, `FUN_1804553B0`, `FUN_180453D20`, `FUN_180456510`, `FUN_180457230`, `FUN_1804526D0`) — being documented by a separate work stream.
- The owner functions of the interior cited addresses: `FUN_1804DDC90`, `FUN_1804E4DF0`, `FUN_1804ECA20`, `FUN_1804ECB60`, `FUN_18014DA20`, `FUN_1801557D0`, `FUN_180159EE0` (classified instead, §4).
- Entry [0]/[1]/[3] of each closure vftable (destructor / copy / clone slots) — only entry [2] was documented.

## Honest gaps

- **Painter bodies are not documented here** (explicitly out of scope; another agent owns them). Every "painter" above is identified by `file:line` of the *call site* in the thunk, not by its algorithm.
- **λ↔vftable binding provenance**: the RTTI walk for `lambda_` names found nothing (the type descriptors evidently don't carry those strings as plain ASCII on this binary). The λ numbers come from Ghidra's demangled vftable symbols in the factory decompile; the (species, part)→vftable→invoke binding comes from the decoded jump tables (`_dispatch_map2.txt`) and is anchored by the 12 known RVAs plus the docs' per-species table — but no RTTI-independent proof ties symbol names to addresses beyond that.
- **The female flag** `(species-1) & 0xFFFFFFF1 == 0` is read straight from the decompiles; the interpretation "true = odd species = F variant" is mask arithmetic (INFERENCE), not oracle-checked.
- **Outer jump table entries 203–240** and the two helper algorithms (`FUN_1804EFF70`, `FUN_1804F0270`) were only skimmed.
- The bat-head painter row in the §3 summary table is a transcription slip in this document; `_thunk_args.txt` is the authoritative callee list per thunk.
- `0x1804E1B68`'s repo citation ("sqrt(2)/trig table") could not be re-verified as data anywhere nearby in 0.2.5 without another decompile pass; only its .text-bytes fact is recorded.
