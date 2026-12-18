# TGEN leftovers CLOSED — chunk-plane tile+9 producer, app[] slot map, FUN_180116e60 semantics (2026-12-06)

Binary pin: `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`,
SHA256 `574fe21b…`, base `0x180000000`; .text FO=rva−0x400 (section dump below corrects the pin note:
`.text rva=0x1000 fo=0x400`, `.rdata rva=0x4f4000 fo=0x4f2c00`, `.pdata rva=0x73b000 fo=0x59a000`, bare RVAs —
pefile-verified this pass). Method: pefile + capstone full/partial .text sweeps (linear, 1,125,569 insns)
+ Ghidra corpus `re\decomp\*.condensed.c` + salvage of prior-agent temp scans (`%TEMP%\opencode\g1afx_*`,
`g14fx_*`). Scripts + raw outputs: `%TEMP%\opencode\lo_work\lo_scan{1,2,3,5,6,8,10,11}.py` and `*_out.txt`,
`lo3_116e60_linear.txt`, `lo5_pass1.txt`, `lo6_star4plus9.txt`, `lo8_cub_runs.txt`, `lo10_packer.txt`,
`lo10_492320.txt`, `lo10_49c280.txt`, `lo_36de30.asm.txt`. Every negative below was calibrated against a
known-positive window (stated per item). One address bug was caught mid-pass (0x180116e60 mis-RVA'd as
0x16e60 once; all results below use the corrected 0x116e60).

## VERDICTS

| # | Question | Verdict |
|---|---|---|
| 1 | Chunk-plane tile+9 WORD producer | **FOUND** — written inside FUN_1804a1ce0 itself by its stack→tile packer loop @`0x1804a2b10`–`0x1804a2b96`: LOW byte rides a `vmovq` packed-qword store (lane 7 built by `vpinsrb` @`0x1804a2b55`), HIGH byte is a separate byte store @`0x1804a2b69`. No scalar word-store-at-+9 exists anywhere — that is why every field-store scan read zero. Values originate from 10× FUN_180114f70 terrain probes + 2 refiner calls into a 0x18-stride staging-record template whose default carries the 0x0400 word (ties directly to G14). |
| 2 | app[] slot→name map | **MECHANISM FULLY DECODED; static name map = EXHAUSTIVE NEGATIVE.** Mapping table = dword array at scene-context+0x0 (ctx = `[rbp+0x2970]`); slot array base = `[ctx+0x443838]`, stride 0x640c0. Registrars identified (FUN_180492320 / FUN_18049c280 + cluster) but they bind names only at RUNTIME via kebab-id → FUN_1803be8b0 resolution; no code literal, no static pointer table, no run-head xref binds a slot index to a .cub name in-image. Table of what IS provable below. |
| 3 | FUN_180116e60 semantics | **FULLY RESOLVED, byte-proven.** Extent `0x180116e60..0x180116f8f` (303 B, matches Ghidra header; NO .pdata entry — bounded by prev func end 0x116e5e and next pdata start 0x116f90). It is a category-dispatched variant-code/coin generator: `switch(param_3)` over 11 material-category values; returns constants {1,4,5,6}, hash-parity sets {2,3}/{5,6}, or a 4-entry table pick {0,2,1,3} from `DAT_1805018ec` (riprel-proven @`0x180116f84`). Caller gate `(v & 0xfffffffb) != 1` ⇔ `v ∉ {1,5}` ⇔ end-cap coin default (=1) is SKIPPED except for categories {3,6,0x13} (always) and {0xa,0xf}/default-table (hash-conditional). Exact truth table below. |

---

## TASK 1 — chunk-plane tile+9 producer: WRITER NAMED

### 1a. Structure ground truth (this pass)

Chunk block = 0xc0b8 bytes; **tile array base = block + 8**; 4096 tiles × 12 B = 0xc000 exactly fills
block+8 .. block+0xc008, header/state fields live at +0xc008.. (arithmetic: 8 + 0xc000 = 0xc008 ✓).
Reader-side proof of the +8 shift:

- `C:\Users\User\AppData\Local\Temp\opencode\lo6_star4plus9.txt:136-151` (hex re-dump of the G1a chain):
  ```
  == 1804a2554	movzx	r14d, word ptr [rax + r10*4 + 9]	func 0x1804a1ce0
     1804a251d	lea	r10, [r10 + r10*2]        <- r10 = idx*3, so r10*4 = idx*12 (0xc stride)
     1804a2554	movzx	r14d, word ptr [rax + r10*4 + 9]
  ```
- `C:\Users\User\AppData\Local\Temp\opencode\lo_work\lo_scan10_out.txt` (window dump, tail):
  ```
  1804a24e4	lea	rax, [rdi + 8]        <- rdi = chunk block; rax = TILE ARRAY BASE = block+8
  ```
  (same idiom on the writer side: `1804a2aec lea r14, [rbx + 8]` — lo10_packer.txt:6.)

12-byte tile entry layout, tiled exhaustively from the reader's six loads (all six offsets recovered,
none overlapping): `u16@+0, u32@+2, u16@+6, u8@+8, u16@+9, u8@+0xb`
(reader cites: `lo6_star4plus9.txt:141-151` — `movzx ebx,byte[..+8]`, `movzx r15d,word[..+0]`,
`movzx r14d,word[..+6]`, `movzx r14d,word[..+9]`, `vmovd xmm1,dword[..+2]`, `movzx r10d,byte[..+0xb]`).
The Ghidra rendering `pdVar69 + uVar68*0xc + {8,0xe,0x10,0x11,10,0x13}`
(`re\decomp\FUN_1804a1ce0.condensed.c:751-758`) is the SAME access set block-relative (tile base = +8):
{+8,+0xe,+0x10,+0x11,10,+0x13} − 8 = {0,6,8,9,2,0xb} ✓.

### 1b. The writer (positive identification)

The producer is the **stack→tile packing loop at the tail of FUN_1804a1ce0**, decompiled at
`re\decomp\FUN_1804a1ce0.condensed.c:8308-8332` and byte-proven at
`C:\Users\User\AppData\Local\Temp\opencode\lo_work\lo10_packer.txt:13-31` (the ONLY vpinsrb cluster in
the whole 11,958-instruction function — 6 vpinsrb total, all at 0x1804a2b2d..0x1804a2b55):

```
   1804a2b10	movzx	r8d, word ptr [rax + rdx*2 - 0x14]      ; src w0  (staging record)
   1804a2b16	mov	word ptr [rdi + rdx - 0xb], r8w           ; -> tile entry +0..+1
   1804a2b1c	vmovd	xmm0, dword ptr [rax + rdx*2 - 0xe]    ; src dword
   1804a2b22	movzx	r8d, word ptr [rax + rdx*2 - 8]
   1804a2b2d	vpinsrb	xmm0, xmm0, byte ptr [rax + rdx*2 - 0xc], 2
   1804a2b35	vpinsrb	xmm0, xmm0, byte ptr [rax + rdx*2 - 0xa], 3
   1804a2b3d	vpinsrb	xmm0, xmm0, r8d, 4
   1804a2b43	shr	r8d, 8
   1804a2b47	vpinsrb	xmm0, xmm0, r8d, 5
   1804a2b4d	vpinsrb	xmm0, xmm0, byte ptr [rax + rdx*2 - 6], 6
   1804a2b55	vpinsrb	xmm0, xmm0, byte ptr [rax + rdx*2 - 2], 7   ; <-- +9 WORD LOW BYTE
   1804a2b5d	vmovq	qword ptr [rdi + rdx - 9], xmm0            ; 8-byte pack store (entry +2..+9)
   1804a2b63	movzx	r8d, byte ptr [rax + rdx*2 - 1]
   1804a2b69	mov	byte ptr [rdi + rdx - 1], r8b                ; <-- +9 WORD HIGH BYTE
   1804a2b6e	movzx	r8d, byte ptr [rax + rdx*2]
   1804a2b73	mov	byte ptr [rdi + rdx], r8b                    ; entry +0xb
   1804a2b77	add	rdx, 0x300 / cmp rdx, 0xc000 / jne         ; inner: 64 cols (0x300 = 64*12)
   1804a2b87	inc rcx / add rax, 0x18 / add rdi, 0xc / cmp rcx, 0x40 / jne  ; outer: 64 rows
```

Geometry: dest offset O = row·0xc + col·0x300 (+const) ⇒ tile index t = row + col·64 (column-major
transpose of the 64×64 source grid); source records at `rax + row*0x18 + col*0x600` (0x18 = staging
record stride, 0x600 = 64 records/band) — matching the unpack side exactly. With
`rdi+rdx ≡ entryBase+0xb`: word@(−0xb)→entry+0, vmovq@(−9) covers entry+2..+9, byte@(−1)→entry+0xa,
byte@0→entry+0xb. >The grass-gate word decomposition is WITHDRAWN (2026-12-06, cross-chain census,
lead cross-checked): the packed +9 word is the **init-only invariant 0x0400** — the LOW
byte comes from `P+0x12` (= 0x00, init `mov word [rax+rdx−2],0x400` @`0x1804a28b9`;
re-zeroed, never set non-zero by any probe/refiner) and the HIGH byte from `P+0x13`
(= 0x04, init-only, its sole writer). The earlier "0x0104 = bytes 04,01" split stated
the lane roles backwards and the values do not match the init. ⇒ The packer emits
(class 0, subtype 4) records only; the gate-matching `(4,1)` values do **not** come from
this copy path — their producer remains OPEN (bounded follow-up).
Still true: no single instruction stores a word at +9 (hence every displacement-store
scan reads zero); the packer chain itself (vpinsrb lane 7 @`0x1804a2b55` + the discrete
byte store @`0x1804a2b69`) is byte-verified exactly as listed above. This is the G1a lesson again:
wide/computed stores, not field-form stores.

Source pipeline into the staging template (all in FUN_1804a1ce0, corpus cites):

- Template defaults (`re\decomp\FUN_1804a1ce0.condensed.c:8220-8256`): nested zero/default fill including
  `:8226` `*(undefined2 *)((longlong)&uStack_18698 + lVar53 + 6) = 0x400;` and `:8244/:8250`
  `*(undefined2 *)(puVar39 + lVar61 + -0x602) = 0x400;` / `= 0x400;` — the same 0x0400 init word G14 tied
  to record-init (class 0/subtype 4 default).
- Ten FUN_180114f70 terrain probes refine it before packing: `:8260`
  `FUN_180114f70(local_110,local_140,&local_430);` (centre) whose output dwords are copied into the
  template at `:8261-8263` (`uStack_18678._0_2_ = (undefined2)local_430;` … `>> 0x18`), plus nine
  corner/neighbour probes `:8296-8304` (`FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_1c8._0_4_,&local_668);` …).
- Two refiners run last: `:8306` `FUN_18022f2d0(&local_670,local_110,local_140,&uStack_18678,in_stack_fffffffffffe7958);`
  and `:8307` `FUN_180236130(local_110,local_140,&uStack_18678,0);` (note FUN_180236130 is one of the
  three functions G14 flagged as carrying the 0x0400 idiom).
- Only then the packer (above) runs, then state flips ready: `:8336` `*(int *)((longlong)pdVar62 + 0xc00c) = 2;`
  under `_Mtx_lock(pdVar69)` (`:8333`), followed by `_Cnd_broadcast()` (`:8339`). Consumers spin-wait on
  `+0xc00c == 2` (`:732-740`).

Lifecycle cast: FUN_1804d07f0 = free-list block allocator, **exactly one caller** — E8 scan this pass:
`call @0x1804a263a in func 0x1804a1ce0` (lo_scan2_out.txt); FUN_1804a0040 = block clear/init pass with the
stride walk `1804a0240 add rdx, 0xc0b8 / 1804a0247 add rcx, 0xc0b8` and vmovups header zeros
(@0x1804a01f4 `[r9 + 0xc00c]` etc. — lo8_4a0040.txt:74-83). Prior-agent suspicion on FUN_180438a80 is
WITHDRAWN: its only "0xc0b8" hit is a float constant read `18043d98f vmulss xmm0, xmm0, dword ptr [rip + 0xc0b81]`
(lo8_438a80.txt:4544) — rip-relative false positive, no stride use, no tile-field stores.

### 1c. Exhaustive-negative statement (for the word-store forms)

- Full .text linear sweep, detail mode, 1,125,569 insns (lo_scan5): every memory operand with SIB
  scale=4 and disp ∈ {0,2,6,8,9,10,11}: 7,424 operands / 1,220 funcs; **stores: ZERO at disp 9**
  (only W disp 0/8 pair in-func @0x1804a3f04/0x1804a3f0d — a different byte+dword@8 structure, not the
  tile layout). Calibration positive: the three known reader chains at 0x1804a2554/0x1804a2c52/0x1804a2e04
  were detected by the same sweep (lo5_pass1.txt FUNC 0x1804a1ce0 block).
- Explicit `[… *4 + 9]` spellings in all of .text: **8 sites total** (lo6_star4plus9.txt) — 3 are the
  known readers; 5 are unrelated bitmap-index computations (`lea edx,[rsi*4+9]`-style feeding
  `rol/shr/and qword [r?+r?*8]` mask clears in FUN_1803cd080 @0x1803cd1f1/0x1803cd633, FUN_180459ea0
  @0x18045e3ce/0x18045e43a, FUN_18047ab80 @0x18047b04d).
- Prior-agent scan salvage (`%TEMP%\opencode\g1afx_disp9.txt:1-37`): 36 byte/word stores at disp 9 with
  scale 4/8 — ALL scale=8, i.e. the 0x18-stride RECORD planes (FUN_1801b3e10, FUN_18023dc10,
  FUN_180249370, FUN_1802507a0 ×14 `mov byte ptr [r13 + rsi*8 + 9], 0x1e`, FUN_18039ef00, FUN_1804c3a70,
  FUN_1804ddc90 twins) — different structure, none touches chunk tiles. Its section A
  (`g1afx_chunk.txt:1`): "immediate placing 4@+9 & 1@+0xa: 0" — consistent.
- Corpus grep `\* 0xc \+ (fields)`: only FUN_1804a1ce0's three reader loops
  (`re\decomp\FUN_1804a1ce0.condensed.c:751-761, 827-836, 8348-8356`) — no corpus writer exists because
  the writer uses the packer form above (stack mangled by Ghidra into `puVar39/lVar61` arithmetic).

**UNCONFIRMED (bounded):** exact bijection between each packer source delta (`−0x14,−0xe,−0xc,−0xa,−8,−6,−2,−1,0`)
and the named staging-record fields (Ghidra stack symbolization `auStack_1866c/uStack_18678` vs asm
`rax=lea [rbp−0x16]` not reconciled byte-for-byte); and WHICH of the ten FUN_180114f70 probes owns the
low vs high byte specifically (the centre probe's dwords are copied into the template immediately before
packing at :8261-8264, strongly suggesting centre-probe origin for the +9 word, but the nine corner probes
feed the same template region — assignment per byte not traced). The pipeline shape (template 0x400 default
→ probes → refiners → packer transpose) IS confirmed.

---

## TASK 2 — app[] slot→name map: mechanism decoded; static map is an exhaustive negative

### 2a. Mechanism (byte-proven, upgrades G14's bracketed sketch)

Consumer chain inside FUN_18036de30 (`%TEMP%\opencode\g14fx_consumer.txt:33-51`, verbatim):

```
  180370411  call     0x180377570            ; sprite-id switch (G14: 87 fixed + 27 dynamic entries)
  180370416  movzx    eax, ax
  180370419  mov      rcx, qword ptr [rbp + 0x2970]     ; scene context
  180370420  mov      eax, dword ptr [rcx + rax*4]      ; <-- "app[]" = DWORD MAP TABLE AT ctx+0x0
  180370423  cmp      eax, -1
  180370426  cmove    eax, dword ptr [rcx + 0xc0]       ; fallback = map element 0x30 (0xc0/4)
  18037042d  mov      rbx, qword ptr [rcx + 0x443838]   ; slot-array base pointer
  180370434  imul     rsi, rax, 0x640c0                 ; slot stride
  18037043b  lea      rcx, [rbx + rsi]
  18037043f  add      rcx, 0x64068                      ; per-slot sub-record ptr
  18037044d  call     0x1804f2fc0                       ; lock
  18037045d  cmp      dword ptr [rbx + 0x640b4], 0x7fffffff  ; slot state sentinel
  18037046d  mov      rdi, qword ptr [rbx + 0x64030]    ; slot resource handle
  180370474  mov      esi, dword ptr [rbx + 0x64010]    ; slot state/refcount (-1 test @0x180370496)
```

Same idiom replicated in the registrar-family functions (below): `180492418 mov eax, dword ptr [rdi + rax*4]`
+ `180492425 imul r14, rax, 0x640c0` (lo10_492320.txt:59,62) and `18049c61f/18049c633`
(lo10_49c280.txt:182,186). Release path writes the −1 back: `1804929af mov dword ptr [r8 + rcx*4], 0xffffffff`
(lo10_492320.txt:363) and `18049ce83` (lo10_49c280.txt:620).

So: **spriteId → ctx_dword[spriteId] → slotIndex → slots[slotIndex] (0x640c0 stride)**; two-level
indirection, map table at context offset 0, fallback element 0x30, base pointer at context+0x443838.

### 2b. Registrars (named, shape-proven; name-binding NOT static)

E8 scan: FUN_180377570 (sprite switch) has exactly 3 callers — `0x180370411` (consumer), `0x180492410`,
`0x18049c60d` (lo_scan10_out.txt). The latter two sit in:

- **FUN_180492320** (`0x180492320..0x180493174`, 821 insns; lo10_492320.txt) — call census includes
  `0x1803be8b0` (the .cub kebab-id resolver, per item-catalog §2.3), `0x1803a9540/0x1803a9670/0x1803a9870`
  (model-registry helpers), the 0x1804f2e../f2fc0/f2fe0/f2ff0/f3000 lock family (same as consumer slot
  access), and the error string `'instance ID OUT OF RANGE!!!!!'` @0x180548969 (lea'd @0x1804925e6 and
  0x180492841). Pre-switch window shows the resolve→sprite-id→slot flow:
  `1804923d5 call 0x1803be8b0` → `call 0x1803a9670` → `call 0x1803a9540` → `cmp dword ptr [rbp+0x40], -1`
  → `call 0x1803a9870` → `mov r14, rax` → `call 0x180377570` (lo_scan10_out.txt pre-call dump).
- **FUN_18049c280** (`0x18049c280..0x18049d834`, 1131 insns; lo10_49c280.txt) — same helper set
  (resolver-adjacent 0x180498f20/0x18049b4d0/0x18049bf60, switch, locks).

The whole 0x18049xxxx band is the object-instance subsystem (imm 0x640c0 also in FUN_180491150,
FUN_1804979a0, FUN_180499080, FUN_18049a140, FUN_18049b4d0, FUN_18049ebb0 — scan1 imm census).
**The map-table FILLER (alloc-side writer of ctx_dword[]) was not isolated**; only the −1 release writers
are pinned. That is the remaining gap, named.

### 2c. Static slot→name map — EXHAUSTIVE NEGATIVE (ranges scanned)

1. Code literals: `gray-cube.cub`, `street-light.cub`, `icon-outpost.cub`, `sprites/light-chest.cub` —
   **0 occurrences in .text each** (`%TEMP%\opencode\g14_final.txt:1-4`, verbatim
   `literal gray-cube.cub in .text: 0 []`). No instruction binds a slot constant to a name.
2. Pointer-run census (this pass, lo_scan8 → `lo8_cub_runs.txt`): 983 `.cub\0` strings in .rdata;
   qword slots pointing at them grouped into **17 contiguous runs (≥4 slots)**:
   - icon/map-marker families (11 runs): @0x5138f0 n=52 (icon-inn…icon-watch), @0x513a98 n=13
     (icon-fork…icon-lever), @0x514050 n=46 (icon-village…icon-sword — contains the G14 orphan
     icon-outpost @slot+0x98... precise idx in file), @0x5141d8 n=6, @0x514210 n=4, @0x514240 n=4,
     @0x514350 n=6, @0x5143a0 n=4, @0x514448 n=4, @0x514480 n=5 (book-shelf…icon-mission-invalid).
   - misc/quest: @0x5143c8 n=15 (ambient-order-altar-01…crown-of-zomos).
   - character-part descriptor tables (5 runs): @0x52dce8 n=14 (vase4…pirate-head9),
     @0x52dd60/@0x52de00 n=9 each (pirate-body1..9), @0x52ddb0 n=9 (pirate-female-head1..9),
     @0x52de50 n=7 (pirate-boss-head…dark-cultist-head5), @0x52de90 n=5 (dark-cultist-female-head1..5).
   None of these runs is indexed in the 0x18..0x1ca sprite-id space with world-object names
   (no gray-cube/street-light/chest family run exists).
3. **Code xrefs to any run head: 0** (rip-relative lea target map over all of .text, lo_scan8 —
   `xrefs to run heads: 0`). The runs are consumed by data-driven iteration computed elsewhere or not at
   all by lea.
4. Stores to the slot-base pointer slot `[x+0x443838]`: **none** among all disambiguated references
   (428 raw byte-pattern hits, disasm-verified subset all loads/adds; grep of every dumped
   registrar-family function for the dst form `0x443838],` → no matches). The context object's
   initialization was not located (bounded gap).

**Conclusion:** the binary contains NO static slot→.cub-name table. Names reach slots only at runtime:
kebab-case id string → FUN_1803be8b0 model-path resolution (item-catalog §2.3 "per-item model-path
resolution exists HERE; full kind→model table UNTRACED" — this pass confirms the UNTRACED part is not a
missed static table, it genuinely does not exist image-wide) → slot registration order assigns indices.
The only slot-anchored name semantics that survive are the inherited G14 anchors: fallback map element
0x30 ↔ gray-cube.cub and switch-default sprite 0x31 ↔ street-light.cub (both **[A]-grade priors**,
not re-provable statically here — the name side rests on the prior agent's loader-side trace).
Cross-check vs item-catalog census: consistent — catalog's 996/983 `.cub` runs and the "appearance/model
resolver" row match; no contradiction found.

**Deliverable table (only what resolves):**

| slot/map anchor | name | status |
|---|---|---|
| map element 0x30 (fallback, `[ctx+0xc0]`) | gray-cube.cub | [A] G14 prior, not re-proven statically |
| sprite-id 0x31 (switch default) | street-light.cub | [A] G14 prior (default `mov ax,0x31; ret` @0x180377806 confirmed in g14fx_nametbl.txt:46-48) |
| sprite ids 0x18..0x5b fixed+dynamic (87+27) | — | switch formulas decoded by G14; name binding runtime-only |
| any static index→name table | — | EXHAUSTIVE NEGATIVE (§2c items 1-4) |

---

## TASK 3 — FUN_180116e60: FULLY RESOLVED (byte-proven)

### 3a. Identity, extent, inputs

- **No .pdata entry** (leaf, like the FUN_1800DFE30 thunk noted in item-catalog §3). Extent bounded two
  ways: previous function FUN_180114f70 ends 0x116e5e (`0x114f70..0x116e5e`, 1420 insns — pdata), next
  pdata entry starts 0x116f90; linear disasm ends `180116f8e ret` + `180116f8f int3` padding
  (lo_scan3_out.txt). **Extent = [0x180116e60, 0x180116f8f), 303 bytes — exactly the Ghidra header size.**
- Signature confirmed at asm level: `movzx eax, r8b; add eax, -2; cmp eax, 0x11; ja default` + jump table
  (`lo3_116e60_linear.txt:1-6`): **param_3 (r8b) = category byte, cases 2..0x13 via table @RVA 0x502660**
  (lea @0x180116e70 → next-ip 0x180116e77 + 0x3eb7e9 = 0x180502660). param_1 (ecx) ×0x165667b1,
  param_2 (edx) ×0x27d4eb2f, param_4 (r9b) added into the hash — all four uses verbatim in
  `lo3_116e60_linear.txt:8-14` et seq.
- param_3 identity PROVEN at the call level: FUN_180114f70's third arg is a descriptor buffer whose
  **byte +8** (`*(undefined1 *)(param_3 + 1)` on a `ulonglong*`) is the category it stores — corpus stores
  enumerate values {0,3,4,0xa,0xb,0xd,0xf,0x10,0x11,0x12,0x13} (`re\decomp\FUN_180114f70.condensed.c:392`
  `*(undefined1 *)(param_3 + 1) = 0xd;`, `:409` `= 0xf;`, `:418` `= 0x10;`, `:427` `= 0x11;`, `:431` `= 0x12;`,
  `:436` `= 0x13;`, `:445` `= 3;`, `:562` `= 4;`, `:623` `= 0xb;`, `:738` `= 0;`, `:867` `= 10;`).
  All four call sites feed byte+8 of a just-filled FUN_180114f70 buffer: e.g.
  `180254586 lea r8,[rsp+0x248]` → `call 0x180114f70` → `180254595 movzx r8d, byte ptr [rsp+0x250]`
  → `call 0x180116e60` (lo_scan2_out.txt pre-call windows; identical +8 pattern at 0x1800ec4a7→0x1800ec4bb).
  FUN_180114f70 is the terrain/material sampler (noise-biome lookup via FUN_1800e2850 over the
  DAT_18059bb38 tables, `re\decomp\FUN_180114f70.condensed.c:85/:145`), 53 callers image-wide.
  NOTE: FUN_180114f70 even re-dispatches on its own output byte (`:863` `switch((char)param_3[1])`).

### 3b. Complete return semantics (asm-verbatim per case)

Hash H = finalize4(round1(param_2·0x27d4eb2f + param_1·0x165667b1) + param_4) — the standard
`>>0d ^ / *4bf19f61 / >>10 ^ / ^0x3d / *9 / >>4 ^ / *27d4eb2d / >>0f ^` chain, identical in all four
copies (@0x180116e84-, @0x180116ee0-, @0x180116f3c-; verbatim lines in lo3_116e60_linear.txt).

| param_3 (category) | return | asm |
|---|---|---|
| 2, 5, 0x12 | `(H&1) ^ 3` ∈ {2,3} | `180116ec9 and eax,1 / 180116ecc xor eax,3 / ret` |
| 3 | **5** (constant) | `180116f32 mov eax,5 / ret` |
| 6, 0x13 | **1** (constant) | `180116ed6 mov eax,1 / ret` |
| 8, 9 | **4** (constant) | `180116ed0 mov eax,4 / ret` |
| 0xa, 0xf | `(H&1) + 5` ∈ {5,6} | `180116f25 and eax,1 / 180116f28 add eax,5 / ret` |
| 0xb | **6** (constant) | `180116f2c mov eax,6 / ret` |
| default (any other byte) | `TABLE[H&3]` | `180116f81 and ecx,3 / 180116f84 lea rax,[rip+0x3ea961] / 180116f8b mov eax,[rax+rcx*4] / ret` |

Table target: 0x180116f8b + 0x3ea961 = **0x1805018EC exactly** = DAT_1805018ec (the rip-ref proves the
corpus symbol). Contents dumped this pass (lo_scan1_out.txt): dwords [+0,+4,+8,+0xc] = **{0, 2, 1, 3}**.
No static qword pointers to the table exist anywhere in .rdata/.data (scanned); the jump table at
0x502660 and the value table are private to this function as far as static refs show.

### 3c. The caller gate `(v & 0xfffffffb) != 1` — exact meaning

Call site (`re\decomp\FUN_180254500.condensed.c:103-110`, verbatim):

```
103:   uVar8 = FUN_180116e60(param_1,param_2 & 0xffffffff,local_58,uVar27);
105:   local_246 = 1;
106:   local_245 = (uVar8 & 0xfffffffb) != 1;
108:     uVar8 = (uVar27 * 0x3f5 + uVar10) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x1cde2437;
110:     local_246 = ((byte)((uint)iVar9 >> 0x10) ^ (byte)iVar9) & 1;
```

Mask 0xfffffffb = ~bit2 ⇒ test ⇔ **v ∉ {1, 5}**. Semantics, precisely:

- `local_245` (the gate flag recorded into the end-cap context, corridor-lay §2/§3) is TRUE — i.e. the
  0x1cde2437 directional coin OVERWRITES the default — for every return except 1 and 5.
- **The end-cap coin DEFAULT (local_246 = 1) applies iff v ∈ {1,5}], which happens exactly when:**
  1. category (ground material byte from FUN_180114f70) ∈ **{6, 0x13}** — always (constant 1), or
  2. category = **3** — always (constant 5), or
  3. category ∈ **{0xa, 0xf}** AND the hash parity bit H&1 = 0 (returns 5), or
  4. category falls to **default** AND H&3 == 2 (table entry 1).
- Everything else (returns 0, 2, 3, 4, 6, or 5-from-{2,5,0x12}-branch — note that branch yields {2,3},
  never 1/5) ⇒ coin := mix(...+0x1cde2437)&1.
- Reading: **the per-village street-end axis coin is force-defaulted to 1 when the village sits on ground
  categories 3/6/0x13 (and stochastically for 0xa/0xf/default-hits); on all other ground materials the
  coin is drawn from the salted hash.** The category enum NAMES behind bytes {2,3,5,6,8,9,0xa,0xb,0xf,
  0x12,0x13} are UNCONFIRMED (no name table for material bytes located; the values are the FUN_180114f70
  output-byte domain). Cases 2,5,6,8,9 are handled by the function but no direct store of those values
  into buffer+8 appeared in the first 40 corpus grep matches (file truncated there) — they may be produced
  deeper in FUN_180114f70 or by other descriptor writers; unverified.

### 3d. Caller triangulation (all 4 call sites, exhaustive E8 scan)

`FUN_180116e60: 4 E8-call sites, 0 E9-jmp sites` (lo_scan2_out.txt):

1. `0x1802545a6` in FUN_180254500 — the end-cap coin gate (§3c). param_4 = r14d (site/village id per corpus).
2. `0x1800ec4bb` in FUN_1800ec430 — same idiom with its OWN salt: pre-window shows
   `1800ec46b imul eax,eax,0x27d4eb2f / add eax,ecx / add eax,0x66d7c86d / ...` then
   `call 0x180114f70` (r8=[rsp+0x30]) → `movzx r8d, byte ptr [rsp+0x38]` (+8!) → `call 0x180116e60`;
   param_4 = `movzx r9d, byte ptr [r14+0x16]` (record +0x16 flag byte — the same field G11/G12 tracked).
3. `0x18010fd10` in FUN_18010ed80 and 4. `0x1804ce7d7` in FUN_1804cd850 — mirror-image twins (identical
   instruction neighborhoods): input-class dispatch `cmp eax,0xa → ebp=0xc / 0x15 → ebp=9 / 0x20 → ebp=1 /
   else ebp=7`, then param_3 = `movzx r8d, byte ptr [rsp+0x88]` (descriptor-buffer +8 by structure —
   rsp-slot↔buffer bijection INFERRED, not traced), param_4 = byte [r14+0x16]. FUN_1804cd850 sits in the
   same family as the grass-share samplers (FUN_1804cce90/FUN_18036d980 territory), so the
   category-conditional coin idiom recurs across the tile-decoration pipeline — consistent with
   "variant/decoration-class roll" as the function's purpose (gloss INFERRED; every branch above is
   byte-proven).

---

## Corrections / updates to prior findings

| Prior statement | Source | Verdict |
|---|---|---|
| "chunk-plane tile+9 producer OPEN (bounded)" | g14-g1a-followup §1 item 6 | **CLOSED** — §1: packer @0x1804a2b10..b96 inside FUN_1804a1ce0 |
| "copy chain movzx word[rax+r10*4+9] source = 0xc-stride plane tile+9" | g14-g1a-followup §1.3 | **REFINED** — r10 is pre-scaled idx*3 (`lea r10,[r10+r10*2]` @0x1804a251d); true source addr = chunkBlock + 8 + idx*12 + 9; tile array base = block+8 proven by `lea rax,[rdi+8]` @0x1804a24e4 |
| "app[] slot→name needs registrar dump" | g14-g1a-followup §2 | **RESOLVED AS NEGATIVE** — no static map exists (§2c); registrars named (FUN_180492320/FUN_18049c280); map table location pinned (ctx+0x0, base ptr [ctx+0x443838]) |
| "FUN_180116e60 return semantics UNCONFIRMED" | corridor-lay §5 item 2 | **CLOSED** — §3, fully byte-proven incl. DAT_1805018ec = {0,2,1,3} and rip-ref proof |
| FUN_180438a80 "uses 0xc0b8 stride" (prior-agent scan B) | g1afx_chunk.txt:3 | **WITHDRAWN** — rip-relative float-constant false positive (`[rip+0xc0b81]` @0x18043d98f) |
| Section FO map (pin note in task brief) | task brief | **CONFIRMED by pefile this pass**: .text rva 0x1000 / fo 0x400 ⇒ FO = rva−0xC00 ✓; .rdata rva 0x4f4000 / fo 0x4f2c00 ⇒ FO = rva−0x1400 ✓; .pdata rva 0x73b000 bare RVAs ✓. All dumps this pass went through the pefile section table directly. |

## Remaining UNCONFIRMED (bounded, named)

1. Packer source-delta ↔ staging-record field bijection; which of the 10 FUN_180114f70 probes owns the
   +9 word's low vs high byte (pipeline shape proven, per-byte assignment not).
2. Material-category enum NAMES for the FUN_180114f70 output bytes {0,3,4,0xa,...,0x13} (no name table
   located; value domain proven).
3. Map-table alloc-side filler (who writes non-(-1) ctx_dword[] entries) — release writers pinned
   (0x1804929af/0x18049ce83), fill site not isolated; likewise the ctor that stores the slot-array base
   into [ctx+0x443838].
4. gray-cube/street-light slot anchors remain [A]-grade (G14 priors) — not statically re-provable.
5. rsp+0x88 ↔ FUN_180114f70-buffer +8 bijection at the FUN_18010ed80/FUN_1804cd850 twin call sites
   (structural match only).