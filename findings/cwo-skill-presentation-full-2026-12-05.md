# CWO 0.2.5 — COMPLETE skill→presentation decode (all ids) + mode→skill table (2026-12-06)

**Binary (pinned):** `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. `.text` FO=rva−0xC00, `.rdata` FO=rva−0x1400 (re-verified via pefile PointerToRawData: .text 0x400, .rdata 0x4F2C00). **Trap found this session:** `pefile.fast_load()` + `Section.get_file_offset()` returns BOGUS pointers (0x180/0x1A8 instead of 0x400/0x4F2C00) — any tool built on it reads garbage; use PointerToRawData or the rva−0xC00/−0x1400 convention.

Method: pefile+capstone scans and targeted disasm windows (no rea.*, no Ghidra needed this pass); all jump tables decoded table-base-relative (same convention as mode table 0x528074, validated against it). Scratch/artifacts in `%TEMP%\opencode\`: `sp_b.py/sp_b.out` (table decodes), `sp_c_blocks.out` (26 be90 block disasms), `sp_c_ait.out` (21 AI-twin block disasms), `sp_e.py/sp_e_writers.out` (writer census + BFS), `sp_f.py/sp_f.out` (site verification + rate constants). Ghidra semantic base: `re\decomp\FUN_180169810.condensed.c`. Prior corpora: `cwo-skill-system-detail-2026-12-05.md` (SD), `cwo-creature-state-render-boundary-2026-12-05.md` (RB), `cwo-behavior-modes-and-viewer-states-2026-12-05.md` (BM). Everything not byte-proven below is labeled UNCONFIRMED.

## §0 Executive summary

1. **The "membership jump table" @0x18050C12C is NOT a per-id switch — it is a binary split** into only TWO targets (§1.1). Per-id presentation logic lives in a SECOND dispatcher inside the same function (`FUN_180169810`, gate at `0x18016B998`, jt @0x18050BE90, ids 8..0xAE, 26 unique blocks) and in the **AI twin `FUN_180387880`** (jt @0x180528754, ids 1..0xB4, 23 unique blocks).
2. **Client VFX = world event-ring records only.** Ring at `world+0x109027B8` (count dword), cap `0x1FF`, stride `0x38`, record = `{u16 type @+0, pos/payload +2..+0x27, byte 1 @+0x28, double @+0x2C}`, dirty flag `[world+0x109027BC]=1`. Emitter types byte-proven this pass: **0xE, 0xF, 0x10, 0x11, 0x17, 0x31/0x32/0x33, 0x34, 0x36, 0x38, 0x39, 0x3B, 0x3C, 0x3D, 0x47, 0x49, 0x61, 0x77, 0x88** (§3). A generic ring-push helper exists at **`0x18016EAC0`** (dx=event type, xmm3=magnitude, [rsp+0x20]=extra float). Mutex helpers `0x1804F2FC0/0x1804F2FE0`; shutdown sentinel `[ctx+0x101517FC]==0x7FFFFFFF`.
3. **NO sprite/part/transform change occurs in ANY skill consumer.** Neither `FUN_180169810` nor `FUN_180387880` writes sprite handles, part containers, or `creature_state` — consistent with RB §3 (creature_state carries identity+seeds only). All L3 effects are world/effect-scope (particle rings) plus local MOTION plumbing (speed/steering coefficients). A creature viewer can therefore render nothing from L3 directly; see §6.
4. **Rate/period divisor switch corrected** (§2): table @0x18050C3F0 is indexed by **(id−0x1F)**, guard ids 0x1F..0x64; divisors **default 6.0, 12.0 for {0x20,0x22}, 8.0 for {0x0B,0x49,0x5F,0x64,0x9E,0x9F}, 10.0 for {0xAB}** — SD §8.4's constant claim CONFIRMED with exact addresses; its implied per-id indexing was wrong (dead table slots beyond the guard decode to nonsense/out-of-function addresses).
5. **Mode→skill: 12 immediate skill-write sites byte-proven image-wide** (§5). Direct mode attributions: **mode 6→0xA4** (`0x37BA8B`), **mode 10→0x57** (inline `0x391500` + primitive `FUN_18038F1B0` @`0x38F1B9`), **mode 11→0xB3** (`0x392E59`). **0xB2/0xA7** are written ONLY inside `FUN_18038F270` (candidate-scan/attack-prep: `0x38F379`→0xB2, `0x38F6A7`→0xA7), which the mode-0/2/9/12 tails and the mode-3/7 engagement chain reach (BM §1 call edges); 0xB2 additionally force-written remotely at `0x1A0E6D`. Player-side ids come from non-mode paths (sim `FUN_1803805A0`, tick `FUN_18013E620`, climb `FUN_18013EC70`).
6. AI twin = **simulation/plumbing layer** (duration math via F1C0/F800, mana prediction `+0xD8 -= F3B0(id)`, a SECOND ring at `world+0x25E110` stride 0x14 cap 0xFF pushing `{actorId qword, cell u32, skillId u16, arg u32}` for ids {0x65,0x66,0xAA,0xB4,0x38}, server-action queue pattern base+0x12470/arg 0x244200 for {0xA8,0x7E,0x23,0x8C}, life-zeroing for 0x85, skill-clears on timeout/target-match/movement).

## §1 Dispatch architecture (byte-proven)

### 1.1 Membership jt @0x18050C12C = binary split (correction of SD §2/§8.4 framing)
Dispatch verbatim (`cs_win_16ca20.disasm`, re-verified): `0x18016ca43: movzx eax, word ptr [r13 + 0xa8]` / `0x18016ca4e: dec ecx` / `0x18016ca50: cmp ecx, 0xb0` / `0x18016ca56: ja 0x18016d6d7` / `0x18016ca5c: lea rdx, [rip + 0x39f6c9]` / `0x18016ca63: movsxd rcx, dword ptr [rdx + rcx*4]` / `0x18016ca67: add rcx, rdx` / `0x18016ca6a: jmp rcx`.
Decoded targets — exactly two distinct values for ids 1..0xB1 (`sp_b.out:180-182`):
- **SET-A → 0x18016CA6C** (51 ids): 1-7, 9-0xF, 0x10-0x15, 0x1F-0x22, 0x35, 0x37, 0x3A, 0x3B, 0x3D-0x3F, 0x42-0x47, 0x49, 0x4B-0x4F, 0x5F, 0x64, 0x67, 0x8B, 0x94, 0x9E, 0x9F, 0xA1, 0xA9, 0xAB, 0xB1. (≈ TRUE-set of predicate `FUN_18013F110`, SD §4.5.)
- **SET-B → 0x18016D6D7** (shared tail; remaining 126 ids incl. 0x8, 0x16-0x1E, 0x23-0x34, 0x36, 0x38-0x39, 0x3C, 0x40-0x41, 0x48, 0x4A, 0x50-0x5E, 0x60-0x63, 0x65-0x66, 0x68-0x8A, 0x8C-0x93, 0x95-0x9D, 0xA0, 0xA2-0xA8, 0xAA, 0xAC-0xB0). Ids ≥0xB2 and ==0 fall past the gate entirely.
Consequence: set-B ids get NO trampoline processing; whatever they show comes from the be90 dispatcher (runs BEFORE this split) or from other functions.

### 1.2 Be90 dispatcher @0x18016B998 — the real per-id presentation switch (ids 8..0xAE)
Head verbatim: `0x18016b998: cmp ecx, 0xa6` / `0x18016b9a3: ja 0x18016c94e` / `0x18016b9a9: lea rdx, [rip + 0x3a04e0]` (=`0x18050BE90`) / `0x18016b9b0: movsxd rcx, dword ptr [rdx + rcx*4]` / `0x18016b9b4: add rcx, rdx` / `0x18016b9b7: jmp rcx`; index=id−8. 26 unique blocks, all disassembled in `sp_c_blocks.out`. Group→emission map (block site = first instruction):

| ids | block | presentation emitted (site: instruction) |
|---|---|---|
| 0x18,0x19,0x1B,0x25,0x3C,0x40,0x41,0x93 | 0x18016B9B9 | ring type **0x47**, magnitude `[actor+0xE0]*0.5+1.0`: `0x18016ba27: vmulss xmm0, xmm10, [0.5@0x1804fb6e8]` / `0x18016ba49: mov word ptr [rcx + rax], 0x47` |
| 0x1F,0x20,0x21,0x22 | 0x18016BA80 | stage1 type **0x34** (`0x18016baff: mov word ptr [rcx + rax], 0x34`); stage2 type **0x36 or 0x39** via `0x18016bbec: lea ecx, [rbx + rbx*2] / 0x18016bbef: add ecx, 0x36` where bl=(id−0x21)<2 unsigned (`0x18016bb89: add eax, -0x21 / 0x18016bb8e: cmp ax, 2`) → {0x1F,0x20}→0x36, {0x21,0x22}→0x39 |
| 0x54,0x55,0x82 | 0x18016BC5B | type **0x3C**; magnitude table-selected: `0x18016bcd1: lea rcx, [rip + 0x3a6720]` (→0x1805123F8) / `0x18016bcd8: vmovss xmm0, dword ptr [rcx + rbx*4]`, rbx=(id==0x82) → 1.0 @0x1805123F8 for 0x54/0x55, **0.85** @0x1805123FC for 0x82; store `0x18016bcf4: mov word ptr [rcx + rax], 0x3c` |
| 0x31,0x32,0x52 | 0x18016BD62 | type **0xE**: `0x18016bdd9: mov word ptr [rcx + rax], 0xe` + double payload from rip const |
| 0x86,0x87 | 0x18016BE0A | type **0x34** (`0x18016be92`) AND, under a parity/rounding probability gate (`0x18016bf5d: vmulss xmm1, xmm10, [0.0625@0x1804fef64]` … `vdivps/vroundps/vpcmpgtd` odd-check), type **0x39** (`0x18016c001: mov word ptr [rcx + rax], 0x39`) |
| 0x60,0x61 | 0x18016C00C | type **0x34** (`0x18016c08b`) + type **0x61** (`0x18016c16e: mov word ptr [rcx + rax], 0x61`) — event type numerically equal to the skill id |
| 0xAC,0xAD | 0x18016C1A6 | type **0x47** (`0x18016c229: mov word ptr [rcx + rax], 0x47`) |
| 0xA1 | 0x18016C234 | none — pure compare-jump into shared code (`0x18016c238: jmp 0x18016c480`) |
| 0x69,0x6A | 0x18016C23D | type **0x34** (`0x18016c2c6`), gated by height/distance compares |
| 0x68,0x6B | 0x18016C33C | type **0x38** (`0x18016c3af: mov word ptr [rcx + rax], 0x38`) |
| 0x88 | 0x18016C473 | none (gate only → falls into default flow) |
| 0x81 | 0x18016C498 | type **0xF** (jumps `0x18016c4cc: jmp 0x18016c91e` → `0x18016c923: mov dx, 0xf` helper path) magnitude **2.05** @0x180512404; gates: elapsed-vs-50.0 compares (`0x18016c498: vucomiss xmm4, [50.0@0x1804fe6a4]`) |
| 0x9B | 0x18016C4D1 | type **0x88** (`0x18016c502: mov dx, 0x88`), gate `0x18016c4db: cmp dword ptr [r13 + 0x98], 0 / jns skip` (flags sign bit) |
| 0x89 | 0x18016C50B | type **0x49** (falls into 0xAA-block tail `0x18016c63d: mov dx, 0x49`) magnitude **1.05** @0x180512400 |
| 0x4A | 0x18016C52E | type **0x3B** (`0x18016c551: mov dx, 0x3b`) magnitude 0.725 @0x180512408 |
| 0x1D | 0x18016C55A | type **0x34** (`0x18016c57d: mov dx, 0x34`) magnitude 1.125 @0x18051240C |
| 0x8 | 0x18016C586 | TWO paths: helper-call type **0x10** (`0x18016c5a9: mov dx, 0x10`, `0x18016c5b0: call 0x18016eac0`) when bp-flag; type **0x47** (`0x18016c604: mov dx, 0x47`) with magnitude `[+0xE0]*0.5+1.0` when r10-flag |
| 0xAA | 0x18016C60D | type **0x49** (`0x18016c63d: mov dx, 0x49`) magnitude 1.25 @0x1804fe5ac |
| 0x74 | 0x18016C646 | type **0x10** (`0x18016c669: mov dx, 0x10`) magnitude 1.125 |
| 0x80 | 0x18016C672 | type **0x3D** (`0x18016c6ab: mov dx, 0x3d`) magnitude 1.05 @0x180512400; 50.0-gates like 0x81 |
| 0x53 | 0x18016C6B4 | type **0x34** magnitude 0.625 @0x180512430 (parity gate `0x18016c6cf: vbroadcastss [500.0@0x1804fe708]` → odd-check, then jumps into 0x1D-block tail `0x18016c70f: jmp 0x18016c578`) |
| 0x95 | 0x18016C714 | type **0x77** (`0x18016c737: mov dx, 0x77`) magnitude 1.0 |
| 0x23 | 0x18016C740 | type **0x34** via helper (`0x18016c76c: mov dx, 0x34`, call 0x18016EAC0) + probabilistic type **0x39** (`0x18016c857: mov dx, 0x39`) under 0.125-scale parity gate (`0x18016c7fd: vmulss xmm1, xmm1, [0.125@0x1804fba90]`) |
| 0x7E | 0x18016C860 | type **0x3C** (`0x18016c883: mov dx, 0x3c`) magnitude 1.0 |
| 0xAB | 0x18016C88C | type **0xF** at OFFSET position: target = own pos + fixed-point(rel-latch): `0x18016c8ac: vmulss xmm0, xmm0, [2^32@0x1804fede4] / 0x18016c8b9: add rax, [r13 + 0x50]` … `0x18016c8ef: vpaddq xmm0, xmm0, xmmword ptr [r13 + 0x40]`; `0x18016c923: mov dx, 0xf`, magnitude 1.125 |
| default (rest of 8..0xAE) | 0x18016C94E | type **0x34** BUT gated to ids 0x26..0x30 only: `0x18016c95e: add edx, -0x26 / 0x18016c961: cmp dx, 0xb / 0x18016c965: setb dl` → `0x18016c9d9: mov word ptr [rcx + rax], 0x34`. All other default-group ids emit NOTHING here. |

All emissions share the ring-push shape, e.g. verbatim from block 0x18016B9B9: `0x18016ba15: mov eax, dword ptr [rdx + 0x109027b8]` / `0x18016ba1b: cmp rax, 0x1ff` / `0x18016ba40: imul rax, rax, 0x38` / `0x18016ba49: mov word ptr [rcx + rax], 0x47`.

### 1.3 Trampoline (SET-A) internals — previously decoded, unchanged
- 0x64-family equip branch: `0x18016ca76: lea rcx, [r13 + 0x7cc]` / `0x18016ca7d: call 0x1800dca90` / `0x18016ca91: cmp eax, 0x16` / `0x18016ca9a: mov ecx, 0x479bc0` / `0x18016ca9f: bt ecx, eax` / `0x18016caa8: cmp word ptr [r13 + 0xa8], 0x64` / `je skip` → emits type **0x11** (RB §5 quote `:48: mov word ptr [rcx + rax], 0x11`; condensed `FUN_180169810.condensed.c:3617: *(undefined2 *)(puVar2 + uVar38 * 0xe) = 0x11;`). NOTE the polarity: the emitter fires when the actor's EQUIPMENT matches the throwable mask and the CURRENT skill is NOT 0x64 (throw/impact VFX while wielding throwables), not "while casting 0x64".
- 0x78 gliding pair → type **0x17**: `cmp word ptr [rdi + 0xb0],0x78` (other) ∧ self≠0x78 ∧ height band → `mov word ptr [rcx+rax], 0x17` (RB §5, `cs_win_16b200.disasm:10-18,39`; condensed:2454-2484). Sim-side: flag-bit doubling `test al,2 → vaddss xmm13,xmm13,xmm13` (SD §5 0x78 row, `0x381A19`).
- 0x79 sailing → types **{0x31,0x32,0x33}** hash-mod-3 per tick (RB §5: `condensed:4474: *(short *)(puVar2 + uVar38 * 0xe) = (short)(uVar32 / 3) * -3 + (short)uVar32 + 0x31;`), plus sin/cos steering from anim phase ×3.0 (SD §5 0x79 row `0x386318`).
- 0x50 speed doubling: `0x18016e801: movzx ecx, word ptr [r13 + 0xa8]` / `0x18016e809: cmp cx, 0x50` / `0x18016e80d: jne …` / **`0x18016e813: vaddss xmm10, xmm10, xmm10`** (SP_f.out; matches SD's `0x16E813` cite). Motion only, no VFX.
- Type **0x37** emitters exist at two cross-actor positions (condensed:2440, condensed:2671 — guarded by the OTHER actor's record fields, e.g. bit 0x80 at lane+0x26) — skill-id attribution remains UNCONFIRMED (carried over from RB §5).
- Type **1** "for 0x3D" (SD §8.4): NOT re-found in this pass's windows — carried as UNCONFIRMED.

### 1.4 Rate/period divisor switch @head 0x18016CEE7 (CORRECTS SD §8.4 indexing)
Verbatim head (SP_f.out): `0x18016cee7: movzx eax, word ptr [r13 + 0xa8]` / `0x18016cef2: cmp ecx, 0x9d` / `0x18016cef8: jg 0x18016cf24` / `0x18016cefa: lea edx, [rcx - 0x1f]` / `0x18016cefd: cmp edx, 0x45` / `0x18016cf00: ja 0x18016cf45` / `0x18016cf02: lea r9, [rip + 0x39f4e7]` (jt 0x18050C3F0) / `0x18016cf10: vmovss xmm0, dword ptr [rip + 0x3916d4]` → **[6.0 @0x1804FE5EC]** (default divisor) / `0x18016cf18: jmp rcx`. Cases: `0x18016cf1a: vmovss xmm0,…` → **[12.0 @0x1804FE5F8]**; `0x18016cf3b` (id==0xAB chain) → **[10.0 @0x1804FE550]**; `0x18016cf4e` → **[8.0 @0x1804FE5F0]** (reached for id==0x0B via `0x18016cf45: cmp ecx, 0xb`, for {0x9E,0x9F} via `0x18016cf24: lea edx,[rcx-0x9e] / cmp edx,2`, and for table ids {0x49,0x5F,0x64}). Division: `0x18016cf56: vmovss xmm2, [rsp+0xf0] / 0x18016cf5f: vdivss xmm0, xmm2, xmm0 / 0x18016cf63: vmaxss xmm0, xmm0, xmm10`.
Live mapping (index=id−0x1F, guard 0x1F≤id≤0x64; entries beyond the guard are DEAD slots — several decode outside the function, proof):
- **12.0**: {0x20, 0x22}; **8.0**: {0x49, 0x5F, 0x64} ∪ specials {0x0B, 0x9E, 0x9F}; **10.0**: {0xAB}; **6.0**: default for every other id that reaches the switch.
- Ids **0x3A..0x4B** land in the default body which re-dispatches: `0x18016e7e4: vmovss xmm10, [rsp+0xf0]` / `0x18016e7f0: add ecx, -0x3a` / `0x18016e7f3: cmp ecx, 0x11` / `0x18016e7f6: jbe 0x18016d1c1` — contents of 0x18016D1C1 NOT decoded this pass (UNCONFIRMED). This is the consumer of SD §2's "0x3A..0x4B (0x16D1A1)" gate family.
- Dead-slot entries decode to shared bodies 0x18016E7C3/C9/CF/D5/E837 (also reachable as ordinary code); one loads the ring tail double `0x18016e7c9: vmovsd xmm0, [rip+0x3a388f]` → 0x180512060 (raw double bits = 562950089998336.0; the "+0x2C tail double" of every ring record). Separate known tail consts: 0.0078125 @0x1805123B0 (SP_f.out double dump).

## §2 AI twin `FUN_180387880` (jt @0x180528754, ids 1..0xB4) — simulation layer, not VFX
Full id→block lists in `sp_b.out:365-388`; block disasms in `sp_c_ait.out`. Findings per family (asm cites from those files):
- **{0x65,0x66,0xAA,0xB4}** @0x18038A5A8 — on duration expiry push to SECOND ring `world+0x25E110` (stride 0x14, cap 0xFF): `0x18038a607: mov rcx, [r8 + 0x25e110]` … `0x18038a63d: mov word ptr [r8 + rcx*4 + 0xc], ax` (ax=skill id), record = {actor id qword, cell u32 @+8, skill u16 @+0xC, 0 @+0x10}. Server/notify pipe — no particles.
- **0x38** @0x18038AE91 — same notify ring WITH charge float (`0x18038af4c: vmovss [r8+rcx*4+0x10], xmm1`), plus fire-solution math: `0x18038afc3: vmulss xmm0, xmm7, [0.25@0x1804fe530]`, `0x18038b07d: vmulss xmm1, xmm1, [150.0@0x1804feddc]`, calls 0x180399A20/0x180396030 — projectile aim/plumbing.
- **{0x16,0x17,0x1A,0x1C,0x6C,0xA0}** @0x18038831B — mana prediction/drain: `call 0x18013f3b0` (cost) → `0x18038838c: vsubss xmm2, xmm2, xmm0 / 0x180388390: vmovss [r12 + 0xd8], xmm2` clamp ≥0; regen into +0xE0; 0x17 gets a sub-branch (`0x1803883cb: cmp ax, 0x17`).
- **{0x1F..}-family pacing** @0x180388244 (ids 0x26-0x30,0x7B,0xAC,0xAD) — duration/interval math `vdivss … [3.0@0x1804fbfc8]`, window checks `(id−0x2E)<3`.
- **0x1D** @0x18038B3D1 — charge ramp: `+0xE0 += rate*dt` clamped ≤1.0 (`0x18038b3ee: vminss`), integer-crossing trigger, aim vector from rel-latch ×2^32, branch on actor type byte `(+0x28)==5/4` → 0x18038D652/D669.
- **{0xA8,0x7E,0x23,0x8C}** — timed server-action queue: read target quad +0x10C..+0x116, `add rdx, 0x12470` + `mov r10d, 0x244200` pattern (0x18038AD5D/0x18038AE28/0x18038B20F/0x18038B366); 0x23/0x8C pay mana first (`call 0x18013f3b0` → `vsubss [rsi+0xd8]`), 0x23/0x8C divide elapsed by 0.125/0.0625-scaled period (`0x18038b157: vmulss … [0.125@0x1804fba90]`, `0x18038b2d1: … [0.0625@0x1804fef64]`).
- **0x85** @0x18038B789 — **life zeroing**: `0x18038b7c6: mov dword ptr [rax + 0xd4], 0` (between duration bounds) — suicide/detonate mechanic, byte-proven.
- **0x34** @0x18038B7D5 — perk query `call 0x180399970(bank+0x898, …, r8w=0x34, r9b=1)`, `×0.01+1.0` then `×25.0` (`0x18038b81b/b823/b82b`), `call 0x1801396 1D0`→0x1803961D0, sets `[+0x11BA0]=0x453b8000` (**759.0f**), pushes notify-ring record word 0x34 (`0x18038b8a1`).
- **0x8E** @0x18038B517 — builds a stack record `word 0x8E @rsp+0x28`, `byte 4 @rsp+0x30`, queries 0x180399970 with 8.0f, calls 0x180395E40, tail-jumps 0x18038C99A.
- **0xAE** @0x18038B4CB — single call `0x18038b50d: call 0x1803965c0` (that callee contains a skill clear at 0x3967C4).
- **Timeout/cancel clears**: 0x80/0x81 clear on designated-target match (quad-compare +0x10C.. vs +4..+0xE) or elapsed>2000 (`0x18038b651: vucomiss xmm0, [2000.0@0x1804fe658]` → `mov word [rax+0xa8], 0`); 0x75 clears when steer² > 0.01 (`0x18038b959: vucomiss … [0.01@0x1804fe604]` → `0x18038b967: mov word ptr [rax + 0xa8], 0`); 0x33 clears on mana-out-of-window (`0x18038b76d: mov word ptr [rsi + 0xa8], 0`); {0x68..0x6B} pay mana for {0x69,0x6A} only (`0x18038a688: lea eax, [rdx - 0x69] / cmp ax, 1`).
- **{0x54,0x55,0x82}** @0x18038A6CE — burrow state machine: record-type gates (`call 0x18013fdf…`→0x1800DFE30 ==4, type−0x53 range), inner jt on (type−0x4F)..6 building event bytes (`0x18038a77a: mov byte ptr [rsp + 0x70], 0x22` + double const) → joins the emit path at 0x18038E2AD.
- **Default groups** 0x180388100 (57 ids ≈ SET-A) and 0x18038C99F (71 ids) — shared elapsed/duration plumbing (F1C0/F800 pairs), no per-id presentation.

## §3 Event-type catalog (all ring types byte-proven this pass unless noted)
0xE (cast pulse: 0x31/0x32/0x52) · 0xF (impact-at-offset: 0xAB; timed: 0x81) · 0x10 (0x8, 0x74) · 0x11 (throwable-equip branch, ex-0x64 family) · 0x17 (glide pair 0x78) · 0x31/0x32/0x33 (sailing 0x79 wake/spray hash) · 0x34 (generic hit/most-combat: default 0x26-0x30 + 0x1D/0x1F-0x23/0x53/0x60/0x61/0x69/0x6A/0x86/0x87 stages) · 0x36/0x39 (0x1F-0x22 stage2; probabilistic twins for 0x23/0x86/0x87) · 0x38 (0x68/0x6B) · 0x3B (0x4A) · 0x3C (burrow 0x54/0x55/0x82 magnitudes 1.0/0.85; 0x7E) · 0x3D (0x80, 50s-gated) · 0x47 (scale-with-charge: 0x8/0x18/0x19/0x1B/0x25/0x3C/0x40/0x41/0x93/0xAC/0xAD — magnitude `[+0xE0]*0.5+1.0`) · 0x49 (0x89/0xAA magnitudes 1.05/1.25) · 0x61 (0x60/0x61) · 0x77 (0x95) · 0x88 (0x9B) · 0x37 (cross-actor, attribution UNCONFIRMED) · 1 (SD claim, not re-verified). Magnitude param pool @0x1805123F0+: −0.001, 0, 1.0, 0.85, 1.05, 2.05, 0.725, 1.125, 1.125, 1.0, …, 0.625, 2.0 (SP_f.out dump).

## §4 Writer census — EVERY `mov word ptr [reg+0xA8], imm` in the image (scan: whole-.text regex over .pdata-bounded functions, REX-aware; `sp_e_writers.out`)
Immediate writers (12): **0x7A**@0x13EE30 (climb start; verified `mov word ptr [rsi + 0xa8], 0x7a` + timer/counter resets) · **0xB2**@0x1A0E6D (forced remote/HUD; `+ vmovss [rsi+0xc0], xmm2` timer) · **0x9B**@0x37B475 (idle-gated; also `[+0x11ABC]=0x466a6000`) · **0xA4**@0x37BA8B (mode 6; raw bytes `66 c7 83 a8 00 00 00 a4 00`) · **0x56**@0x37EC0D (guarded `test cx,cx; jne` … neighbor `cmp cx,0x37`) · **0x14**@0x381EB8 · **0x37**@0x381F41 (0x31→0x37 morph) · **0x57**@0x38F1B9 (FUN_18038F1B0 placement primitive: `or byte ptr [rcx + 0x99], 0x40`) · **0xB2**@0x38F379 (FUN_18038F270; timer ← accumulator [+0x11B58]) · **0xA7**@0x38F6A7 (same fn) · **0x57**@0x391500 (MODE-10 INLINE, REX-encoded `mov word ptr [r15 + 0xa8], 0x57` — this is why earlier narrow scans missed it) · **0xB3**@0x392E59 (Dark Cultist).
Register-source writers: skill-start helper **0x13E940** (resolved id from F250); actor-sync copies **0x1A715E/0x1A735A** (in FUN_1801A4280); wire change-detect **0x1CCCC3**; sim substitution **0x381EEB** (equip-dependent 5/0x11 per SD §5 0x14-row); mode-10 REG write **0x39168B**; FUN_180378630/0x378CA0 pair. Clears-to-0 (selected): 0x13D5B8, 0x13DFA6, 0x13EE76, 0x3788 1E, huge cluster inside FUN_180379300 (0x37A1BA..0x37F301), AI-twin timeouts (0x387AEF..0x38B967), candidate-scan 0x38F787, mode-10 0x3911F0, walk-step 0x391B55 (walking cancels 0x7A — BM §7), chase 0x391FB9 (in-reach clears 0xB2/0xA7), approach 0x392516, cultist 0x392BBE/0x392D6A, 0x3967C4, 0x3973EA. Excluded false positives: 0x226AA3 (different object layout, reads +0xA8 as float — BM §7), 0x3B8CC5 (byte-pattern artifact inside resolve_creature_sprite; no genuine actor write).

## §5 Mode→skill table (completed; anchors from BM §1/§6 dispatcher decode)
Mode handler RVAs (jt @0x528074, BM §6): m0=0x37B79D, m1=0x37B99A, m2=0x37B882, m3=0x37B903, m4=0x37B7BD, m5=0x37B9B9, m6=0x37BA7C, m7=0x37B950, m8=0x37BA99, m9/m12=0x37B786, m10=0x37B7AD(→FUN_180390490), m11=0x37B86F(→FUN_180392AE0).

| mode | skill writes (byte-proven sites) | evidence level |
|---|---|---|
| 0, 2 | via tail candidate-scan FUN_18038F270: {0xB2@0x38F379, 0xA7@0x38F6A7, clear@0x38F787}; m2 adds VAMPIRE(model 0x62) branch (BM §1) | writer sites PROVEN; mode-edge from BM §1 call documentation ("then `0x38F270`") |
| 1 | NONE in water handler FUN_18038F810 (census: zero writers in 0x38F810-0x3902c0 range besides shared); fallback path → candidate scan as m0 | water-path silence PROVEN by absence in census |
| 3 | engagement write **0xB2** happens in FUN_18038F270 (0x38F379); chase FUN_180391E10 only CLEARS 0xB2/0xA7 in reach (0x391FB9) | site PROVEN; "mode 3 sets 0xB2" = task anchor + BM §1 reachability, call-edge at mode granularity UNCONFIRMED this pass |
| 4, 5, 8 | no writer functions on their paths (census-clean) | PROVEN-absent within scanned regions |
| 6 | **0xA4** direct: `0x37BA8B: mov word ptr [rbx + 0xa8], 0xa4` after P1 velocity freeze | PROVEN (anchor confirmed) |
| 7 | none unique; FUN_180392040 clears (0x392516), in-range delegates to chase (clears) | PROVEN |
| 9, 12 | via 0x38F270 scan: {0xB2, 0xA7} as m0 | as m0 |
| 10 | **0x57** inline `0x391500: mov word ptr [r15 + 0xa8], 0x57` (+`or byte [r15+0x99],0x40`) AND placement primitive FUN_18038F1B0 `0x38F1B9`; clears 0x3911F0/0x39168B | PROVEN both sites (new this pass) |
| 11 | **0xB3** `0x392E59: mov word ptr [rdi + 0xa8], 0xb3` (guarded restart `cmp word[+0xA8],0xB3; je skip` per SD §5); termination clears 0x392BBE/0x392D6A | PROVEN (anchor confirmed) |
| (non-mode) | player sim FUN_1803805A0: 0x14@0x381EB8, 0x37@0x381F41, REG-subst 0x381EEB; tick FUN_18013E620 start 0x13E940 (class-resolver ids); climb FUN_18013EC70: 0x7A@0x13EE30; idle 0x9B@0x37B475; 0x56@0x37EC0D (needs param 0x5F); forced 0xB2@0x1A0E6D; model defaults via FUN_18013F960 (SD §4.4) | sites PROVEN; drivers = player input/wire/spawn, NOT behaviour modes |

## §6 FINAL TABLE — skill id → client presentation → who sets it
Legend: VFX=numered ring type (§1.2/§3 sites); MOTION=speed/steering/position plumbing; SIM=state/resource writes only (mana, timers, notify rings); — = no client presentation found in either consumer (effect, if any, lives in animation/UI layer L2 or server arbitration; NOT claimed server-only). Modes column = behaviour-mode writers (§5); "tick/resolver" = player action pipeline (F250 resolver outputs per SD §4.1, model defaults F960 per SD §4.4).

| id | presentation (client) | set by |
|---|---|---|
| 0x00 | clear/interrupt only (47 sites, SD §5) | everywhere |
| 0x01-0x07,0x09-0x15 | — (SET-A members; no emitter isolated in trampoline; duration-trio gating per SD §8.3) | tick/resolver |
| 0x08 | VFX 0x10 (helper, param const) OR 0x47 (([+0xE0]*0.5+1)) — dual-path block 0x18016C586 | tick |
| 0x0B | rate 8.0 only (§1.4); no VFX | tick |
| 0x14 | SIM: timer/[+0xE0]=1.0, word[+0x11B66]=0x100 (SD §5); equip-subst 5/0x11 @0x381EEB | sim FUN_1803805A0 (0x381EB8) |
| 0x16,0x17,0x1A,0x1C | SIM mana drain/regen block 0x18038831B (0x17 sub-branch) | tick/model defaults |
| 0x1D | VFX 0x34 @1.125 + SIM charge ramp +0xE0≤1.0, aim calc, type-byte branch | tick |
| 0x1F,0x20 | VFX 0x34 + 0x36; rate 6.0 | tick |
| 0x21,0x22 | VFX 0x34 + 0x39; rate 12.0(0x20/0x22 pair) | tick |
| 0x23 | VFX 0x34 (helper) + prob. 0x39; SIM mana-pay + server queue | tick |
| 0x26-0x30 | VFX 0x34 (default-block emitter, gate (id−0x26)<0xB) + SIM pacing /3.0 | tick (cl2/cl3 resolver families partly) |
| 0x31 | morphs to 0x37 @0x381F41 (`[+0xE4]=0` first, SD §5); VFX 0xE | sim/tick |
| 0x32,0x33 | SIM: clear +0x11B67/+0x11B68 on start; 0x33 mana-window clear (0x18038B6E5) | tick/resolver cl2c1/cl3c1 |
| 0x34 | SIM: perk query, [+0x11BA0]=759.0f, notify-ring word 0x34 (0x18038B7D5) | resolver cl4c1 |
| 0x37 | MOTION launch: horiz vel = rank-scaled, vert 15.0 (SD §8.1.3); no VFX | sim/tick |
| 0x38 | SIM notify-ring + fire-solution math (0.25/150.0 consts, 0x18038AE91) | tick |
| 0x3A-0x4B | rate sub-dispatch → 0x18016D1C1 (UNCONFIRMED contents); no VFX isolated | tick |
| 0x49,0x5F,0x64 | rate 8.0; 0x64-family also drives the 0x11 throwable-equip emitter context (§1.3) | tick |
| 0x4A | VFX 0x3B @0.725 | tick |
| 0x47,0x48,0x4E-0x55 | dead-slot rate entries; 0x50: MOTION speed-doubling @0x18016E813; 0x52: VFX 0xE; 0x53: VFX 0x34 @0.625 (parity); 0x54/0x55: VFX 0x3C @1.0 + burrow SIM state machine | sim/tick |
| 0x56 | writer 0x37EC0D (param 0x5F gate); no VFX | sim |
| 0x57 | placement/sit: P1 + flag 0x40 + furniture copy (SD §5); written by mode-10 inline + FUN_18038F1B0 | **mode 10** |
| 0x60,0x61 | VFX 0x34 + 0x61 | tick |
| 0x65,0x66 | SIM notify-ring on expiry (0x18038A5A8 group) | tick |
| 0x68,0x6B | VFX 0x38 | tick |
| 0x69,0x6A | VFX 0x34 (height/dist gate) + SIM mana-pay | tick |
| 0x6C | SIM ranged-approach cadence (SD §5 consumer 0x38B9F6); no VFX | tick |
| 0x74 | VFX 0x10 @1.125; translator target of 0x08 (SD §4.5) | tick |
| 0x75 | SIM cancel-on-move (steer²>0.01 → clear) | AI twin |
| 0x78 | VFX 0x17 (paired-glide) + MOTION flag-doubling | sim/tick (GLIDING label UNCONFIRMED) |
| 0x79 | VFX {0x31,0x32,0x33} hash + MOTION sin/cos steering ×3.0 | sim (SAILING label UNCONFIRMED) |
| 0x7A | no VFX; MOTION grip gates (+0xAC<200 ∧ +0xC8>0), walk-cancel @0x391B55 | FUN_18013EC70 (CLIMBING) |
| 0x7D | SIM timed-state (SD §5 0x3956F9, flags 0x20020200); semantics UNCONFIRMED | tick |
| 0x7E | VFX 0x3C @1.0 + SIM server-queue | tick |
| 0x80 | VFX 0x3D @1.05 (50s gates) + SIM target-match clear | tick |
| 0x81 | VFX 0xF @2.05 + SIM target-match/2000-timeout clear | tick |
| 0x82 | VFX 0x3C @0.85 + burrow SIM (hit-ring push near 50s window, SD §5) | model default (MOLE 0x25, 0x9D-0xA2) |
| 0x85 | SIM life-zeroing [+0xD4]=0 (0x18038B7C6) | tick |
| 0x86,0x87 | VFX 0x34 + prob. 0x39; SIM duration-extension w/ mana | tick |
| 0x88 | no own emitter (gate-only block); SIM extension pattern (dx=0x88 into F3B0) | tick |
| 0x89 | VFX 0x49 @1.05 | tick |
| 0x8A-0x94,0x96-0x9D,0xA0,0xA2-0xA6,0xA9,0xB0 | — (default-group gate excludes them; no other emitter found) | various |
| 0x8B,0x94 | SET-A members, no isolated emitter | tick |
| 0x8E | SIM stack-record build (word 0x8E/byte 4, 8.0f query, 0x18038B517) | tick |
| 0x95 | VFX 0x77 @1.0 | tick |
| 0x9B | VFX 0x88 (flags-sign gate) + writer @0x37B475 (idle-only, [+0x11ABC]=0x466A6000) | big-AI-fn idle path (emote-like, UNCONFIRMED name) |
| 0x9E,0x9F | rate 8.0; SET-A trampoline (internals not individually decoded — UNCONFIRMED) | tick |
| 0xA1 | no emitter (compare-jump only); model default BAT 0x18 | model default |
| 0xA4 | **pose-only**: no VFX anywhere (default-group gate excludes; no be90 block); written solely by mode 6 | **mode 6** |
| 0xA7 | latch stance: rel-vector ×2⁻³² → +0xB4.. (SD §5); no VFX; cleared by chase in-reach | FUN_18038F270 (m0/2/9/12 scan reach) |
| 0xA8 | SIM every-N-sec server-queue tick (0x18038ACCD) | model default ZOMBIE 0x10 |
| 0xA9,0xAA | 0xA9: —; 0xAA: VFX 0x49 @1.25 + notify-ring expiry | 0xA9=ogre default; 0xAA=slime default |
| 0xAB | VFX 0xF at offset-position (rel-latch ×2³2); rate 10.0 | model default CRAB 0x17 |
| 0xAC,0xAD | VFX 0x47; SIM group w/ 0x26-0x30 pacing | hornet/hedgehog defaults |
| 0xAE | SIM → call 0x1803965C0 (contains clear) | tick |
| 0xB1 | rate n/a; SET-A; SD F4E0 base 10000 | resolver cl1c3/cl3 variants |
| 0xB2 | attack lock-on: timer←accumulator, latch → +0xB4/+0xBC; no VFX in consumer; forced remote variant | FUN_18038F270 + 0x1A0E6D (m3 engagement anchor) |
| 0xB3 | cultist ritual: guarded restart, water probes, termination unlatch | **mode 11** (FUN_180392AE0) |
| 0xB4 | necromancer: SIM notify-ring expiry group {0x65,0x66,0xAA,0xB4}; maintained-while-condition consumer @0x37A6C3 (SD §5) | resolver special-case + model default NECROMANCER 0xB8 |
| player resolver set (0x37,0x5F,0x71/0x72,0x95/0xB1,0x50,0x32,0x6D/0x6C,0xA0/0x8D,0x73,0x33,0x61/0x86,0xAE/0x2F,0x15,0x34,0xAF/0x70,0xB0/0x8E) | per SD §4.1 resolver; presentation = whatever rows above apply (mostly — or SIM); NO extra VFX emitters found for 0x5F/0x71/0x72/0x8D/0x8E/0x95(resolver)/0x9F(FA80-only)/0xA0(except AI)/0xAF/0xB0/0x2F/0x61(cl3)/0x6D/0x70/0x73/0x86 overlaps | tick/resolver (channels 0-3) |

## §7 What a viewer can render (scope note)
- **Creature-scope (part transforms/voxels): NONE of the L3 surface qualifies.** Proven negatives: no sprite-handle, part-container, or creature_state writes exist in FUN_180169810 or FUN_180387880 (full disasm/block sweeps; creature_state provably carries identity+seeds only — RB §3). Stance-ish state words (0xA4 pose-only, 0x9B idle, 0x57 sit/placement, 0xB2/0xA7 latches) are readable actor fields but carry NO binary-derived per-part delta anywhere in this build (BM Pass-3 boundary stands).
- **World/effect-scope (out of creature-viewer):** every VFX type in §3 goes to the world event ring (world+0x109027B8) or the notify/server rings (+0x25E110, +0x12470-region) — particle/network layer.
- **Viewer-adjacent middle ground:** MOTION items (0x50 doubling, 0x78 glide factor, 0x79 sine steering, 0x7A climb gates, 0x37 launch) change POSITION/ORIENTATION over time and are reproducible from the documented formulas; a viewer could animate facing/locomotion proxies for them, still not part poses.

## §8 Corrections to prior files
1. SD §8.4/RB §5 "membership jump table … dispatches per-skill" → it is a **binary filter** (two targets); per-id work happens in the be90 dispatcher + AI twin (§1).
2. SD §8.4 rate-divisor constants **confirmed** (6/12/8/10 with addresses) but the switch is indexed **id−0x1F** with guard 0x1F..0x64 + special chains {0x0B},{0x9E,0x9F},{0xAB}; table slots beyond are dead.
3. SD §5 "0x11 for 0x64-branch": polarity refined — emitter fires on equip-mask match while current skill ≠ 0x64 (§1.3).
4. New mode-10 fact: inline 0x57 write at **0x391500** (REX-encoded; invisible to disp8-only scans) — completes BM §1 row 10's "clears skill" picture with the positive write.
5. Event-type universe widened from SD's {0xF,0x11,0x17,0x31-0x33,0x37,1} to the §3 catalog (0xE/0x10/0x34/0x36/0x38/0x39/0x3B/0x3C/0x3D/0x47/0x49/0x61/0x77/0x88 added, all with sites).
6. Pose-taxonomy L3 row (`cwo-pose-taxonomy-2026-12-05.md:21,41-43`) can now flip from PARTIAL/"NOT WRITTEN" to CLOSED at the presentation level; remaining L3 unknowns: 0x37 cross-actor attribution, type-1 claim, 0x18016D1C1 body, trampoline internals for SET-A ids lacking be90 blocks.

**Artifacts (this run, %TEMP%\opencode\):** sp_b.py/sp_b.out (jt decodes incl. dead-slot proof), sp_169810_v2.disasm.txt (linear sweep — desynced in places, use only with window verification), sp_c_blocks.out, sp_c_ait.out, sp_e.py/sp_e_writers.out (census+BFS), sp_f.py/sp_f.out (verification+constants). Repo untouched except this findings file.