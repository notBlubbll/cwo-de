# CWO tgen cross-chain closure — map-table ALLOC side, tile+9 per-byte ownership, packer-delta bijection (2026-12-06)

Binary pin: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`,
SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 (re-hashed this session), base 0x180000000.
Sections pefile-verified: `.text` va=0x1000 fo=0x400 (FO=rva−0xC00), `.rdata` fo=rva−0x1400, `.pdata` bare RVAs,
`.data` va=0x586000 vsize-covers rva 0x61d600 (zero-fill region). Method: pefile+capstone shell scans ONLY; scripts
`re\tgenchain_{a,b,c,d,e,f,g,h,i,j}.py`; artifacts under `%TEMP%\opencode\tgenchain\` (cited below as `tgenchain\...`).
Every negative below was calibrated against known positives (stated per item). Repo files untouched except this report.

## VERDICTS

| # | Question | Verdict |
|---|---|---|
| 1 | Map-table ALLOC side: ctor storing slot-array base at [ctx+0x443838] + writer assigning slot indices per sprite id | **FOUND, byte-proven.** Ctor = FUN_1801bc480 (gated counter fill of ctx_dword[] + template build) → FUN_1801def70 (vector push-range) → FUN_1801df1d0 (**`mov qword ptr [rdi], rbx` @0x1801df37b stores the slot-array base through the &ctx[0x443838] pointer** — which is why no disp-form store to +0x443838 exists image-wide: two independent full-.text sweeps agree on 428 refs / **0 stores**). Slot-index source = monotonic post-increment counter dword **[ctx+0x7d8]**, gated by a static 502-qword .rdata table @**0x1805134f8** whose 170 non-null entries are **.cub name-string pointers** (icon-inn.cub …): gate NULL ⇒ live sequential id, gate non-null ⇒ −1 (runtime-reserved). Not random, not best-fit — registration-order counter with static name gate. The object is a member of the single scene-context (reached both via `[sys+0x2970]` and via rip-global singleton slot rva 0x61d600, 475 refs, ONE setter @0x18009fe24) ⇒ shared singleton in practice. |
| 2 | Which of the ten FUN_180114f70 probes owns tile+9 LOW vs HIGH staging byte | **NEITHER — EXHAUSTIVE (within REF2; bounded for REF1).** +9 LOW = staging record byte **P+0x12**, +9 HIGH = **P+0x13** (P = record base, proven bijection §T2). The ONLY writer of P+0x13 anywhere in the pipeline is init loop 2 (`mov word ptr [rax+rdx−2], 0x400` @0x1804a28b9 → high byte 0x04); P+0x12 is written 0x00 by the same init and re-zeroed (never set non-zero) by REF2's late grid write-back cluster (`mov byte ptr [rbx+r15*8+0x12], 0` @0x180236e89). Probes reach the grid only through REF2's writes at fields {+0xb labels, +0xd/+0xe cleanup, +0x14 neighbor clears, +0/+0xc/+2/+8/+0xe copies, +0x15=3} — **+0x13 never appears among any of FUN_180236130's store forms** (full 977-insn inventory). ⇒ the packed +9 word is the constant **0x0400 for all 4096 cells**; the probes/refiners vary OTHER tile fields. CORRECTION: the leftovers §1b decomposition "(0x0104 = bytes 04,01)" is impossible under these writers — WITHDRAWN for this producer. |
| 3 | Packer source-delta ↔ staging-record field bijection (bonus) | **DELIVERED, exact** (§T3 table). All nine deltas resolved to record fields; Ghidra :8226/:8244/:8250 mapped to asm loop instances; symbol equivalences uStack_18678≡rbp−0x30 (arg-lea proven), auStack_1866c≡rbp−0x20, puVar39/auStack_1805e≡rbp+0x5ea (behavior-derived). Dense/unstrided views unified: L = row + 64·col bijects the 0x18/0x600 lattice — REF2 itself uses both views. |

---

## TASK 1 — the map-table ALLOC side

### 1a. Exhaustive disp-form negative (upgraded from prior bounded claim)

Two independent full-.text linear sweeps (1,125,947 insns each — identical counts):
- `tgenchain\g_sweep.txt:430` — `total 428  stores 0` (every memory operand with disp32==0x443838 classified R/W).
- `tgenchain\a_out.txt` (slow second implementation, same totals) — `count: 428  stores: 0`, zero `[W]` lines.
- Calibration positive detected by both: `tgenchain\g_sweep.txt:71` — `[R] 0x18037042d func 0x18036de30: mov rbx, qword ptr [rcx + 0x443838]`.
- Raw-byte anchor decode check (`tgenchain\c_calib.txt:15`): `rva 0x37042d bytes=488b99383844004869f0c0400600488d -> 0x18037042d: mov rbx, qword ptr [rcx + 0x443838]` ✓.
- The three "immediate materializations" in the PRIOR salvage (`mov eax, 0x443838` @0x1802b54ee etc.) are **phase-drift artifacts**: the true instruction at 0x1802b54ec is `mov rdi, qword ptr [rax + 0x443838]` (lo4_func_1802b4b70.txt:453 region, re-disassembled cleanly this session as g_sweep.txt:40 `[R] 0x1802b54ec`).
⇒ **No instruction anywhere in .text stores through a `[reg+0x443838]` displacement.** The base-pointer store must be pointer-mediated — found below. (Residual: stores through COMPUTED bases (`lea` first, then `[reg]`) are invisible to disp-scans by construction; the ctor was found via the one `lea rbx,[rsi+0x443838]` site, g_sweep.txt flagged / h_ctor.txt:501.)

### 1b. The context factory and the ctor

- Sole caller chain: FUN_18014da20 → FUN_1801bc480. `tgenchain\j_final.txt:192` — `0x18014da6b	call 0x1801bc480`; immediately after return the caller keeps using the object: `tgenchain\j_final.txt:194` — `0x18014da77	lea rcx, [rdi + 0x443850]` (neighboring ctx member). FUN_1801bc480 extent 0x1801bc480..0x1801bd58d (4365 B, pdata; full recursive dump `tgenchain\h_ctor.txt`, section header line 1).
- Inside the ctor, `rsi` = the context object; it computes the vector-header address: `tgenchain\h_ctor.txt:501` — `0x1801bd270	lea rbx, [rsi + 0x443838]  <<< CTX-FIELD` and stores that ADDRESS into its stack template's +0x64068 field: `tgenchain\h_ctor.txt:540` — `0x1801bd340	mov qword ptr [rbp + 0x64068], rbx` (the template mirrors the real slot layout — consumer reads `[slot+0x64068]`, cf. leftover consumer chain 0x18037043f `add rcx, 0x64068`).

### 1c. The map filler (writer of NON-(−1) ctx_dword[] entries) — FUN_1801bc480's gated loop

Loop body verbatim (`tgenchain\h_ctor.txt:505-545` region; control flow decoded in full):
```
0x1801bd28c	lea rcx, [rip + 0x356265]        ; gate table  -> 0x1805134f8
0x1801bd2af	mov edx, 0xffffffff              ; edx := -1
0x1801bd2b4	cmp qword ptr [rcx + rax*8 - 8], 0   ; gate[j]   (j = rax-1)
0x1801bd2c2	mov dword ptr [rsi + rax*4 - 4], r8d ; MAP[j] := -1        (gate != NULL path, r8d=-1)
0x1801bd2d0	mov r8d, dword ptr [rsi + 0x7d8]     ; COUNTER read        (gate == NULL path)
0x1801bd2db	mov dword ptr [rsi + 0x7d8], r9d     ; COUNTER++
0x1801bd2e2	mov dword ptr [rsi + rax*4 - 4], r8d ; MAP[j] := old counter (live id)
0x1801bd2ee	mov edx, dword ptr [rsi + 0x7d8]
0x1801bd2f8	mov dword ptr [rsi + 0x7d8], r8d     ; COUNTER++ (second entry)
0x1801bd2a0	mov dword ptr [rsi + rax*4], edx     ; MAP[j+1] := edx     (h_ctor.txt:507)
0x1801bd2a3	add rax, 2 / cmp rax, 0x1f7 / jne    ; j over dwords 0..0x1f5
```
(verbatim lines: h_ctor.txt:507, :515, :521-522 region; each quoted above exactly once here.)
Semantics, fully traced branch-by-branch: **for every map dword j ∈ [0, 0x1f5]: MAP[j] = sequential live id iff gate-table qword j == NULL, else −1.** Live ids come from a single monotonic **post-increment counter dword at [ctx+0x7d8]** — a counter, not a lookup/random/best-fit. The counter cell (dword index 0x1f6, offset 0x7d8) is NOT overwritten by the loop (last writes land at 0x7d4/0x7d8−4… precisely: max written offsets are rax·4 = 0x7d4+4 and the pair stores; the [rsi+0x7d8] cell survives holding the final count) and is consumed right after: `0x1801bd333 mov edx, dword ptr [rsi + 0x7d8]; add rdx, 0x580` — slot-vector reservation = **N_live + 0x580 (1408 spare slots)**. Initial counter value: no init store exists inside bc480 (grep of the full dump: first use @0x1801bd2d0 is a READ) ⇒ depends on the ctx allocation being zero-fresh; allocator trace NOT done — **UNCONFIRMED (bounded)**, likely 0.

### 1d. The gate table @0x1805134f8 — static .cub names

Full 502-qword span dumped with corrected rva→fo mapping: `tgenchain\j_final.txt:2` — `nonzero: 170 /502`;
first entries `tgenchain\j_final.txt:3-5`:
```
[0x07f] 0x18053b67b  icon-inn.cub
[0x080] 0x18053b491  icon-item-shop.cub
[0x081] 0x18053b47c  icon-weapon-shop.cub
```
(all 170 resolve into the .rdata kebab-name pool: icon-*, character parts, relics, skill models, e.g. `yeti-hand.cub`, `polar-gnoll-hand.cub`, `sprites/halfdemon-head.cub`, `icons/popcorn.cub`-family strings). Gates 0..0x7e are ALL null ⇒ the lowest 127 map pairs get unconditional ctor-assigned live ids; the named families (icons et al.) are pinned to −1 at ctor time and bind later at runtime — exactly matching G14/leftovers' "names bind ONLY at runtime via FUN_1803be8b0 kebab-id resolution". (The prior partial scan saw 66/252 because the first dump used the wrong span — corrected here.)

### 1e. The base-pointer store (the [ctx+0x443838] ctor write) — call chain, verbatim

ctor → push-range → grow/alloc:
- `tgenchain\h_ctor.txt:543` — `0x1801bd34d	call 0x1801def70` with args set at 0x1801bd333-34a: `edx = [ctx+0x7d8]+0x580` (count), **`rcx = rbx = &ctx[0x443838]`**, `r8 = r12` = stack template (built at 0x1801bd301..0x1801bd340: `lea r12,[rbp−0x60]; mov r8d,0x640c0; call 0x1804f34e0` zero-fill of a full 0x640c0 slot + field stamps `[rbp+0x64050]=−1`, `[rbp+0x64008]=2`, `[rbp+0x64068]=&ctx[0x443838]`).
- **FUN_1801def70** (0x1801def70..0x1801df0b3, 86 insns — vector `{base@+0, count@+8, cap@+0x10}` semantics): capacity test `cmp rdx,[rcx+0x10]` @0x1801def88 → grow `call 0x1801df1d0` @0x1801def95; per-new-slot template copy (fragmented 6-byte loop to 0x60013, dwords +4/+8/+0xc, 0x4000 tail via 0x1804f34c0) then per-slot ctor `call 0x1803a62b0(slot, 1)` @0x1801df045; count update `tgenchain\i_verify.txt:78` — `0x1801df0a0	mov qword ptr [rdi + 8], rsi` (⇒ ctx+0x443840 = count).
- **FUN_1801df1d0** (0x1801df1d0..0x1801df393, 101 insns — THE ALLOCATOR): overflow-checked size `mov ecx,0x640c0 / mul rcx / cmovno` then `tgenchain\i_verify.txt:108` — `0x1801df206	call 0x1804eec0c` (allocation thunk, size in rcx, ptr in rax). New-slot sentinel init per stride step (i_verify.txt:115-127): `[slot+0x64030]=0`, `+0x64058]=0`, `+0x64060]=0`, ymm-zero `+0x64070/+0x64090`, memset(region,0,0x64010) via 0x1804f34e0, **`[slot+0x640b0] = −1`** (`mov qword ptr [rbx+r12+0x640b0], r15` with r15d=0xffffffff, i_verify.txt:125), **`[slot+0x64068] = 2`** (@0x1801df278), `[slot+0x640b8]=0`. Old elements migrated and re-ctored via FUN_1803a62b0 (@0x1801df34e), old base freed via 0x1804eebd0 (@0x1801df376), and THE STORES:
```
tgenchain\i_verify.txt:179: 0x1801df37b	mov qword ptr [rdi], rbx        ; ctx+0x443838 <- new slot-array BASE
                             0x1801df37e	mov qword ptr [rdi + 0x10], rsi  ; ctx+0x443848 <- capacity
```
(rdi = the &ctx[0x443838] pointer threaded down from bc480 ⇒ this IS the ctor store the task asked for; base/cap/count now at ctx+0x443838/40/48, matching every consumer load.)

### 1f. Per-context or shared?

The structures live INSIDE the scene-context object (fixed offsets), but there is exactly one such object per world/process in practice: renderers/consumers reach it either through a system-context slot (`[rbp+0x2970]` idiom, FUN_18036de30) or through a **rip-relative global singleton pointer at rva 0x61d600** (inside .data zero-fill extent): census = **475 rip references**, of which exactly ONE is a setter and three are teardown zeros:
- setter: `0x18009fe24	mov qword ptr [rip + 0x57d7d5], rax` (0x18009fe2b+0x57d7d5 = 0x18061d600 ✓) in FUN_18009e790..0x1800a1c6c;
- zeros @0x1800a1483 / 0x1800a15c8 (same func) and @0x1800a2722 (FUN_1800a2700..0x1800a278c).
Example consumer idiom off the singleton (lo4_func_1802b4b70.txt:449-459): `mov rax,[rip+0x368124]` → `mov ecx,[rax+0x190]` → `cmp ecx,-1 / cmove ecx,[rax+0xc0]` → `mov rdi,[rax+0x443838]` → `imul r15,rcx,0x640c0` — the SAME map→slot mechanism as FUN_18036de30 but sourced from the global instead of a frame slot.

### 1g. Runtime counterpart to the −1 release writers (bounded)

Release writes re-confirmed verbatim at both registrar sites (prior citations valid; raw bytes re-calibrated this session, c_calib.txt:13-14 — `41c70488ffffffff` = `mov dword ptr [r8+rcx*4], 0xffffffff` at 0x1804929af and 0x18049ce83, each preceded by `cmp dword ptr [r8+rcx*4], -1`). Census of ALL scale-4 SIB dword stores image-wide grouped by function (g_sweep.txt part c): **no function that references 0x443838 or 0x640c0 contains a disp-0 `[ctx+idx*4]` store of a register source except one ambiguous site** — `0x180370546 mov dword ptr [rdi + rax*4], esi` inside the consumer FUN_18036de30, base `[rbp+0x2a20]` ≠ the ctx slot `[rbp+0x2970]`, followed by `cmp esi,-1`; identity of that base unresolved — **UNCONFIRMED**. Registrars' own s4-stores go to displaced sub-tables ([rbx+r13*4+0x1580], [rbx+r12*4+0x1600], [rdx+rax*4+0x10a84], …) — not app[]. Residual gap (named): computed-base (`lea`-then-store) map writes elsewhere in the image are not excluded by the SIB census; given the ctor already pre-fills all 502 entries and reserves +0x580 slots, mid-game rebinding plausibly works slot-side (reserve pool) rather than map-side — inference, not proof.

---

## TASK 2 — tile+9 per-byte ownership

### 2a. Geometry recap (byte-proven; arithmetic shown)

- Frame: `mov eax,0x18688 / call 0x1804eed50 / sub rsp,rax / lea rbp,[rsp+0x80]` (prologue, e_slice.txt PROLOGUE section) — huge frame; grid lives at fixed rbp offsets.
- Init loop 2 (`tgenchain\e_slice.txt:52` — `0x1804a283b	lea rax, [rbp + 0x5ea]`; outer rcx<0x40, rax+=0x18; inner rdx<k·0xc00<0x18000) writes TWO 0x18-clusters per iteration (fields: dword+0=0, word+4=0, qword+6=rsi magic 0x10000f600007f7f, dword+0xc=0, **word+0x12=0x400**, dword+0x14=0) at anchors `[rax+rdx−0x614]` and `[rax+rdx−0x14]` (`tgenchain\e_slice.txt:61` — `0x1804a2888	mov word ptr [rax + rdx - 0x602], 0x400`; `tgenchain\e_slice.txt:67` — `0x1804a28b9	mov word ptr [rax + rdx - 2], 0x400`). Union of initialized record bases: **P(row,m) = rbp + 0x5d6 + row·0x18 + m·0x600, m∈[−1,62], row∈[0,64)** — covers every packer cell exactly once.
- Packer (`tgenchain\e_slice.txt:91` — `0x1804a2af7	lea rax, [rbp - 0x16]`; reads `[rax+rdx·2+delta]`, rdx·2=col·0x600 col∈[0,64), rax+=0x18/row): window G−0x14..G with **G = rbp−0x16+row·0x18+col·0x600**. Identity **G−0x14 ≡ P(row, col−1)** holds exactly because 0x5d6−0x600 = −0x2a — every read window lands on one initialized record, full coverage, no gaps.
- Dense-view unification (found via REF2): P(row,col−1) = rbx + (row + 64·col)·0x18 with **rbx = scratch+6 = rbp−0x2a = P(0,0)**; linear id L = row + 64·col ∈ [0,4095] bijects the strided lattice — REF2 uses BOTH views (strided walks AND `[rbx + 3L·8]` dense indexing, e.g. 0x180236e42-0x180236e6e).

### 2b. The per-byte verdict

Packer sources for the +9 word (leftover packer listing, re-calibrated byte-exact at c_calib.txt:9 — `rva 0x4a2b55 bytes=c4e379204450fe07... -> vpinsrb xmm0, xmm0, byte ptr [rax + rdx*2 - 2], 7`):
- **LOW (tile+9)** ← lane7 ← byte **[G−2] = P+0x12** (@0x1804a2b55).
- **HIGH (tile+0xa)** ← discrete byte store ← byte **[G−1] = P+0x13** (@0x1804a2b69).

Writer census for those two bytes across the whole pipeline (init → 1 centre probe → aggregate build → 9 neighbour probes → REF1 → REF2 → pack):
1. **Init loop 2** writes the 0x400 word: mem[P+0x12]=0x00, mem[P+0x13]=0x04. Only writer of P+0x13 found anywhere.
2. **Centre probe** (PROBE @0x1804a290f, desc r8=lea[rbp+0x18218]; D1_4a1ce0_watch.txt:1-18) outputs go to SCRATCH `rbp−0x30` (`0x1804a291a mov dword ptr [rbp−0x30], eax`) — proven to be Ghidra's uStack_18678 because both refiners receive it as an arg lea (REF1 r9=lea[rbp−0x30] @0x1804a2ac9; REF2 r8=lea[rbp−0x30] @0x1804a2ae0). Scratch is OUTSIDE the grid span (grid = rbp−0x2a..rbp+0x17f75; descriptors = rbp+0x17fe0..0x180f8; disjoint). **No probe writes any grid byte directly.**
3. **Nine neighbour probes** (@0x1804a29e4/9fd/a15/a2e/a48/a61/a79/a92/aaa, descs rbp+0x17fe0..0x180e0 step 0x20) write descriptor blocks only; coord-source slots cycle {[rbp+0x18538],[rbp+0x18460],[rbp+0x18470]}×{[rbp+0x18508],[rbp+0x18480],[rbp+0x18548]} = VALUE coordinates (loop counters: `shl rcx,6`, `inc eax` idioms at 0x1804a2140-0x1804a222d), not pointers into the grid.
4. **REF1 = FUN_18022f2d0** (called @0x1804a2acd): store-skeleton census of its 5585 insns (f_refiners.txt:1-150) shows own-frame `[rbp+idx*8]` records, `[rsp+H]`, `[rip+H]` targets; the stride-signature grep (0x600/0x5d6/0x18000/0x17fd8/0x17fe0 over D2_22f2d0.asm) returns only 5 hits, NONE a store with grid geometry. Bounded negative: no grid-shaped write form exists in REF1; full dataflow exclusion of its r9(scratch)-derived paths not performed — **UNCONFIRMED (bounded)**; grid-address space is unreachable via its globals/heap args by construction (frame-local).
5. **REF2 = FUN_180236130** (called @0x1804a2ae7, r9d=0) DOES write the grid — through its r8 arg (=scratch pointer) with `rsi=r8` kept live (prologue `0x180236160 mov rsi, r8; 0x180236163 lea rbx,[r8+6]`; rbx has NO other definition in the entire function — single-match grep). Its complete grid-write inventory (D3_236130.asm, 977-insn recursive dump; f_refiners.txt:151+; windows in i_verify.txt:413-527):
   - prologue walk (anchor G, rax=scratch+0x1a, r9=col·0x600, rows ×0x18 to 0x40, cols to 0x18000): reads `[G−7]&0xfe`/`[G−6]`, conditional `mov byte ptr [rax+r9−6], 0` @0x1802361c7 and `mov byte ptr [rax+r9−7], 4` @0x1802361e4 ⇒ fields **P+0xe, P+0xd**.
   - neighbor-clear cluster @0x18023632a..0x180236409: `mov byte ptr [rax+r8−{0x618,0xc30,0xc18,0xc00,0x630,0x600,0x30,0x18}], 0` ⇒ each equals **field +0x14 of one of the 9 neighborhood cells** (self included), gated by dec/cmp ≤5 tests.
   - label flood-fill @0x180236bf0..0x180236d1d (rcx=scratch+0x11 anchor): component-id bytes (`inc eax` per component) stored at `[rcx+r8{,+0x18,+0x600,+0x618}]` ⇒ **field +0xb of self/right/down/down-right**.
   - late copy/clear cluster @0x180236e2d..0x180237066 (hash-selected cells via salts 0xf935f0a2/0x52e81374 + PROBE re-call @0x180236d47): per target record — `dword+2=0`, `dword+8=0`, `dword+0xe=0`, **`byte+0x12=0` (@0x180236e89)**, `word+0 := dx` (word copied from a neighbor record read at `[rbx+rdi*8]` @0x180236e46), `byte+0xc := r8b` (from `[rbx+rdi*8+0xc]` @0x180236e4a), `word+0x15 := 3` — 8 unrolled predicate copies, field set IDENTICAL in all (disassembly 0x180236e6e..0x180237066).
   ⇒ **No store form anywhere in FUN_180236130 targets effective offset +0x13**; +0x12 is only ever re-zeroed. 

**Answer:** neither probe owns the +9 bytes. The ten FUN_180114f70 probes influence tiles only indirectly (their descriptors feed REF1's aggregate and REF2's hash/probe-driven decisions), and REF2's write-back touches fields {+0xb, +0xd, +0xe, +0x14(self+neighbors), +0/+0xc/+2/+8/+0xe copies, +0x15}: **tile+9 LOW = rec+0x12 stays 0x00 (init default; may be re-zeroed), tile+9 HIGH = rec+0x13 stays 0x04 (init-only) ⇒ the +9 word packed into every chunk tile is the invariant 0x0400.** The class-0/subtype-4 default therefore flows through the G1a emit-loop copy (`1804a2554 movzx r14d,word[rax+r10*4+9]` → `1804a258e mov [r12+r11*8+0x12],r14w`) unchanged by this producer. Corollary correction: any observed runtime +9 word ≠ 0x0400 cannot originate from this packer path; and the leftovers §1b "(0x0104 = bytes 04,01)" decomposition is **WITHDRAWN** (lane7 takes P+0x12 = the word's LOW byte = 0x00, the discrete store takes P+0x13 = 0x04 — the roles were stated backwards and the values don't match the init).

---

## TASK 3 — packer delta ↔ staging-field bijection (DELIVERED)

Record base P (= G−0x14), 0x18 bytes, init layout from loop 2; packer instruction → tile destination:

| packer delta (from G) | instr @addr | record field | init value | tile dest |
|---|---|---|---|---|
| w @[−0x14] | `movzx r8d,...` @0x1804a2b10 → `mov [rdi+rdx−0xb],r8w` @0x1804a2b16 | P+0x00 word | 0 | tile+0..1 |
| dword @[−0xe] | `vmovd xmm0,...` @0x1804a2b1c (+`vpmovzxwd` @0x1804a2b28) | P+0x06 (magic qword lo half) | 0x...7f7f | lanes0-3 → tile+2..5 (before lane patches) |
| b @[−0xc] lane2 | vpinsrb @0x1804a2b2d | P+0x08 | magic byte 2 | tile+4 |
| b @[−0xa] lane3 | vpinsrb @0x1804a2b35 | P+0x0A | magic byte 4 | tile+5 |
| w @[−8] lanes4/5 | `movzx r8d,word[...]` @0x1804a2b22 + `shr r8d,8` @0x1804a2b43 | P+0x0C..D dword | 0 | tile+6, tile+7 |
| b @[−6] lane6 | vpinsrb @0x1804a2b4d | P+0x0E | 0 | tile+8 |
| **b @[−2] lane7** | vpinsrb @0x1804a2b55 | **P+0x12** (0x400 word LO) | **0x00** | **tile+9 (LOW)** |
| (vmovq @0x1804a2b5d covers tile+2..+9) | | | | |
| **b @[−1]** | `movzx` @0x1804a2b63 → `mov [rdi+rdx−1],r8b` @0x1804a2b69 | **P+0x13** (0x400 word HI) | **0x04** | **tile+0xa (+9 HIGH)** |
| b @[0] | `movzx` @0x1804a2b6e → `mov [rdi+rdx],r8b` @0x1804a2b73 | P+0x14 dword | 0 | tile+0xb |

Not read by the packer: P+0x04..5 (word), P+0x0F..0x11, P+0x15..17. Record bytes P+0xf..0x11 are additionally never written by init loop 2 (gap between dword+0xc and word+0x12) — they carry whatever preceded (loop-1 arena overlap territory), immaterial since unread.

Ghidra-template-line ↔ asm-instance mapping (the leftovers' named UNCONFIRMED):
- `:8226 *(undefined2*)(&uStack_18698 + lVar53 + 6) = 0x400` ↔ **loop 1** `0x1804a27fc mov word ptr [rbp+rax−0x4a], 0x400` (rax=0x32 step 0x30 to 0x18032 — a SEPARATE 2048×0x30 arena at rbp−0x2a..rbp+0x17fd6 whose twin 0x400 stamp is @0x1804a2820; this arena backs the &local_670 aggregate region fed to REF1, adjacency 0x1801... rbp+0x17fd8). Loop 1 executes BEFORE loop 2; overlapping addresses are overwritten by loop 2's grid init.
- `:8244 / :8250 (puVar39 + lVar61 − 0x602 / − 2) = 0x400` ↔ **loop 2 grid clusters** @0x1804a2888 / @0x1804a28b9 (e_slice.txt:61,67).
- Symbol equivalences: **uStack_18678/fStack_18674 ≡ rbp−0x30/rbp−0x2c scratch** — PROVEN by refiner arg leas (not symbol bytes); **auStack_1866c ≡ rbp−0x20** and **puVar39(auStack_1805e) ≡ rbp+0x5ea** — DERIVED from behavior (packer `lea rax,[rbp−0x16]` + init `lea rax,[rbp+0x5ea]` matching Ghidra's read/write displacements exactly); local_N (aggregate zone) ↔ rbp+0x17fd8+(0x670−N) — verified at three points (local_670→REF1 rcx, local_668→desc 0x17fe0, local_648→desc 0x18000).

---

## Corrections / updates to prior findings

| Prior statement | Source | Verdict |
|---|---|---|
| "Map-table alloc-side filler not isolated; ctor storing slot-array base not located" | leftovers §2b/UNCONFIRMED#3 | **CLOSED** — FUN_1801bc480 fill loop (stores @0x1801bd2a0/c2/e2, counter [ctx+0x7d8], gate table 0x1805134f8) + base store `mov [rdi],rbx` @0x1801df37b via FUN_1801def70→FUN_1801df1d0, called from ctor @0x1801bd34d with rcx=&ctx[0x443838] |
| "Stores to [x+0x443838]: none among 428 hits (bounded subset verification)" | leftovers §2c item 4 | **UPGRADED to exhaustive** — two independent full sweeps, 428 refs / 0 stores (g_sweep.txt:430 + a_out.txt); the store exists but is pointer-mediated inside FUN_1801df1d0 |
| "Which probe owns +9 low/high — UNCONFIRMED" | leftovers UNCONFIRMED#1 | **CLOSED as NEITHER** — per-byte writer census §T2; +9 word invariant 0x0400 from this producer |
| "grass-gate word 0x0104 = low 0x04 via lane7, high 0x01 via discrete store" | leftovers §1b | **WITHDRAWN for this producer** — lane7 takes P+0x12 (=0x00 default LOW), discrete store takes P+0x13 (=0x04); static invariant is 0x0400 |
| "Packer delta↔field bijection UNCONFIRMED" | leftovers UNCONFIRMED#1 | **CLOSED** — §T3 table, all nine deltas |
| `mov eax, 0x443838` immediate-materialization sites (3) | lo_scan4_out.txt lines 35/47/49 | **PHASE-DRIFT ARTIFACTS** — true instructions are `mov rdi/rsi, qword ptr [rax+0x443838]` loads (g_sweep.txt:40-41) |
| C5F30C as vpinsrb signature | (implicit tooling assumption) | **CALIBRATION TRAP** — real encoding here is VEX3 `C4 E3 79 20`; the C5F30C scan reads 0 hits on a text full of vpinsrb (c_calib.txt:16 vs :8-9) |
| Linear-sweep disassembly trustworthy at interior anchors | methodology | **QUALIFIED** — phase drift corrupts absolute-address content in linear dumps (tgenchain_b lesson); recursive CF-following required for per-instruction claims; disp-CENSUS results survive drift (both sweeps agreed) |

## Remaining UNCONFIRMED (bounded, named)

1. Initial value of counter [ctx+0x7d8] before the ctor loop (no init store in FUN_1801bc480; ctx allocation/zeroing site not traced — expected 0).
2. Runtime map-rebinding path: whether any code writes non-−1 map entries AFTER ctor (the one candidate `0x180370546 mov dword ptr [rdi+rax*4], esi` in FUN_18036de30 has unresolved base identity `[rbp+0x2a20]`; computed-base store forms not excluded image-wide). The +0x580 reserve suggests runtime acquisition happens slot-side.
3. REF1 (FUN_18022f2d0) grid-write exclusion is store-form-level (no grid geometry in 5585-insn census), not full dataflow.
4. What FUN_18014da20's callers do with the returned context (engine-init trigger) — out of scope, unnamed beyond the single call site.
5. Loop-1 arena (2048×0x30, rbp−0x2a..) semantic role beyond "feeds REF1 aggregate region" — field layout partially decoded (two 0x18 sub-records per 0x30 with twin 0x400 stamps), consumers not traced.

## Artifacts

Scripts (repo, read-only analysis): `re\tgenchain_a.py` (slow full sweep), `_b` (linear—superseded), `_c` (calibration/hash/signature), `_d` (recursive dumps D1/D2/D3), `_e` (slices), `_f` (refiner census), `_g` (fast census: 443838/640c0/s4-stores/imms/globals), `_h` (ctor candidates + rip-global census), `_i` (allocator bodies + table + callers + D3 windows), `_j` (502-qword table, factory caller, per-slot ctor head, queue setup).
Outputs (%TEMP%\opencode\tgenchain\): a_out.txt, a_bandfuncs.txt, c_calib.txt, D1_4a1ce0.asm/_watch.txt, D2_22f2d0.asm, D3_236130.asm/_watch.txt, e_slice.txt, f_refiners.txt, g_sweep.txt, h_ctor.txt, i_verify.txt, j_final.txt.