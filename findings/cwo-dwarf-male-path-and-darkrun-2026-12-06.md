# Dwarf head painter FUN_180400400 (0.2.5) — FACE-PLANE FINAL STATE: AUTHORITATIVE ADJUDICATION

dwarf3 rewrite, 2026-12-06. Supersedes the three conflicting rounds; keeps the prior round's
verified content (Part II) with inline corrections. RESEARCH ONLY — no repo file edited.

Binary (pinned, SHA-verified inside every script): `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`,
SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`,
`.text` FO=rva−0xC00 (asserted), `.rdata` FO=rva−0x1400. Function extent `0x180400400..0x18040be99`.
Method: shell + python (`pefile`/`capstone`) only — NO `rea.*` tools. Recursive-descent decode of the
full function (10,352 instrs, 0 gaps), exhaustive predecessor censuses, slot censuses, BFS
reachability proofs. Scripts+outputs: `re\dwarf3_cfg.py`(+`_out.txt`), `re\dwarf3_cfg2.py`(+`_out`),
`re\dwarf3_final.py`(+`_out`), `re\dwarf3_micro.py`(+`_out`). Corpus:
`re\decomp\cgen-painters\FUN_180400400.condensed.c` (labels in that file ARE addresses).

Notation: **eyeZ = iVar7−7 ∈ {8,10}** (committed pin `dwarfEyeZ025(body)`, gate-verified by
`head_wire_check025`). All face writes below are **y=14**. Colours (binary bytes):
DARK=(1,1,1) via `mov word ptr[..],0x101`+`mov byte ptr[..+2],1`; GREY=(0x7f,0x7f,0x7f) via
`0x7f7f`+`0x7f`; MID=trunc(0.7·0.5·skin_lane) per lane (`0x1804034d3 vmovss xmm0,[rip+0xf8af5]`
→DAT_1804fbfd0=0.7f; `0x180400475 vmovss xmm6,[rip+0xfb26b]`→0.5f; lanes from `[rsp+0xf0]`=param_4
ptr; `vcvttss2si` at `0x180403520-52c`/`0x18040367d-689`); FLOAT=(trunc(0.5·A0),trunc(0.5·A1'),
trunc(0.5·X@[rsp+0x190])) built `0x180403c10-0x180403c36` (lane-3 source buffer **UNCONFIRMED**);
BAND=trunc(0.5·(K1·L_lane + K2·skin_lane)) `0x180403d15-0x180403dac` (K1≈DAT_1804fe530 via
`rip+0xfa801`@`0x180403d27`, K2≈DAT_1804fe5a0 via `rip+0xfa82c`@`0x180403d6c`, L=[rsp+0x230/234/238];
constant semantics **UNCONFIRMED**). Guard shorthand **G(cell)** = dimY≥15 ∧ row<dimZ ∧ x<dimX-fold —
every `cmp dimX,k / jb|je|jl` fold reduces to the plain `x<dimX` in-bounds rule (incl. the "==k skip"
forms: skip iff dimX==k ⇔ require dimX≥k+1 ⇔ k<dimX false).

---

## 0. ADJUDICATION BANNER — which claim survived, which was wrong

| # | claim (source) | verdict | reason (byte-proven unless marked) |
|---|---|---|---|
| 1 | SUPPRESS generic race-4 eyes (deepseek §0a) | **SURVIVES, STRENGTHENED** | Exactly 2 `FUN_1803cb370` call sites exist in the whole function (`0x1804033a1`, `0x1804033d7` — full call-site census), both female-side; BFS(male entry) ∩ eye/darkrun zone = **EMPTY**; no voxel write anywhere in the function uses y∈{2,3}. Generic port eyes (yOffset=2+(h2&1), `head.cpp:517`) draw pixels the binary never draws for ANY dwarf. |
| 2 | Male V1/V5/VX write tables (deepseek §2) | **SURVIVES; V1+V5 now 100% re-verified byte-for-byte this round** | Every store/gate address re-decoded and matched (V1 mid-section incl.; V5 arm dumped in full). VX head/tail/floats re-verified; slab interior (`0x18040b582+`) remains prior-round provenance. |
| 3 | `[rsp+0x100]` == param_6 (deepseek §1) | **SURVIVES, REFINED** | True for the whole gate/dispatch/darkrun region (single writer `0x1804029ab` fed by `movzx` chain from `[rsp+0x3a8]`, zero intervening r12 writes — strict scan). The physical slot is REUSED as scratch by later painter phases (next writer `0x180404078`); the `0x18040421e` reader sees the repurposed value, NOT param_6. It is a LOCAL MIRROR, not an arg home (§1). |
| 4 | Frame/arg IDs `[rsp+0x3a0]`=flag, `[rsp+0x3a8]`=param_6 (deepseek §1) | **SURVIVES; two citations corrected** | Prologue bytes verified (8 pushes `0x180400400..40b`, `sub rsp,0x338`@`0x18040040c`). `0x180402e1f` is NOT an instruction boundary; real dispatch: `cmp r13b,5`@`0x180402e1a`/`je`@`0x180402e2e`, `cmp dword[rsp+0x100],1`@`0x180402e34`/`jne`@`0x180402e3c`. |
| 5 | Female dark-run geometry (deepseek §3) | **SURVIVES; order + specialization corrected** | Actual store order: dark(5,rowA) → mid(6,rowA) → dark(4,rowB) → dark(0xc,rowA) → mid(0xb,rowA) → dark(0xd,rowB) (theirs listed 0xb before 0xc and grouped rows; cells disjoint so pixels unchanged). v5-arm row specializes to EXACTLY eyeZ (sel=2 forced when expr==5). Shared x=0xd block structure confirmed by predecessor census. |
| 6 | "Male path jumps INTO the :2014-2113 post-eye block; male is NOT empty" (lead, dark-crossing §1) | **FALSIFIED AS STATED** | `0x180403d11` = `LAB_180403d11`, the block's **EXIT label** — `condensed.c:2114` sits immediately after the block's closing `}` at `:2113`. EVERY male edge lands on that exit: `jl 0x180402e49` (the very guard the lead quoted), `jb/jl/jge 0x180403177/180/18b`, `jmp 0x1804031d3`, `jl 0x180403750`, `jmp 0x180403a2c`, plus stub `0x180403a24`. The block BODY `[0x1804033eb..0x180403747]` is entered ONLY from the female side (proofs §2.1). What is true: both sexes CONVERGE at the exit junction and then run shared post-join code (the BAND, §2.2) — convergence at the exit, not inside. |
| 7 | "Dark run executes AFTER the eye calls, so it OVERWRITES the eye pixels; final pixels are the dark-run's" (lead, dark-crossing §2) | **FALSIFIED** | Cell-set disjointness proven per-expression (§4.3): the eye footprint tops out at eyeZ/eyeZ+1/eyeZ+2 (by expr) and rowA = eyeZ+sel is ALWAYS strictly above the eye top (the sel ladder couples row height to eye height: e1→top Z+1/rowA Z+2; e2→top Z/rowA Z+1; e4→top Z+2/rowA Z+3; else→top Z+1/rowA Z+2); rowB shares a row with the eyes only for expr==2 and writes ONLY flank columns x=4/0xd (eye columns are {5,6,7}/{0xa,0xb,0xc}). **Zero overwritten pixels on every female arm.** Final (6,14,eyeZ) = eye-painter output for all expr. The x=6/0xb column-sharing is real (MIDs sit IN the eye home columns) but always one+ rows ABOVE the eye top. |
| 8 | "Block stores raw binary palette literals" (lead, dark-crossing §3) | **PARTLY SURVIVES** | DARK stores ARE literals (`0x101` word + `1` byte). MID is COMPUTED: trunc(0.7·0.5·skin_lane) per lane — the lead's "0.7×0.5-multiplied" gloss is accurate, "literal bytes" is not. ×2-scale design question carried (not decided here). |
| 9 | Committed wiring state (orc-wiring-status: race 5 wired, race 4 generic kept) | race-5 eyes STAND; race-4 divergence note SUPERSEDED | Both flag branches are now traced; the `head.cpp:1951-1954` "UNTRACED" note must be replaced (text in §5). Dark-run ":2014-2113 discovered, NOT wired" → now fully pinned (§4). |

---

## 1. FRAME, ARGUMENTS, AND THE `[rsp+0x100]` IDENTITY (task item 3)

Prologue bytes (verbatim):
```
0x180400400: push r15 ... 0x18040040b: push rbx      (8 pushes = 0x40)
0x18040040c: sub  rsp, 0x338
```
⇒ entry_rsp = rsp+0x378; arg-home rule home(param_k) = 0x378+0x20+8(k−4): **param_5 (stack arg 1,
the female flag) → `[rsp+0x3a0]`; param_6 (stack arg 2, the requested expression / port `variant`)
→ `[rsp+0x3a8]`**. `[rsp+0x100]` is far below the first stack home ⇒ **it is NOT a parameter home;
it is a local mirror slot.** param_6 = the 6th formal parameter (rcx/rdx/r8/r9 = params 1-4).

Mirror chain (all verbatim from the decode):
```
0x180402688: movzx eax, byte ptr [rsp + 0x3a8]
0x180402690: movzx r12d, al
0x1804029ab: mov   qword ptr [rsp + 0x100], r12
```
Strict whole-function scan of EVERY first-operand write to r12*/r13* (all mov-family mnemonics):
between `0x180402690` and `0x1804029ab` there is **NO r12 write** (next r12 writers: `0x180402a1e
mov r12d,eax`, `0x180402d40 inc r12` — both AFTER the store; the female path RELOADS the mirror at
`0x180402dd2 mov r12,[rsp+0x100]`, overwriting the incremented r12 — harmless). Therefore the stored
qword = zero-extended param_6 byte; `cmp dword ptr [rsp+0x100],1` (`0x180402e34`) and every
`cmp r13b,N` compare the SAME value. DeepSeek's dispatch-unambiguity verdict stands, now with the
gap closed.

Full `[rsp+0x100]` census (27 accesses; "W"=memory write, face-region relevant rows):
- Scratch use BEFORE the mirror store: W `0x180401829`, R `0x18040190c/0x180401a26/0x180401c9f`.
- **W `0x1804029ab` (the mirror store)** → R `0x180402dd2` (female r12 reload), R(cmp) `0x180402e34`
  (male dispatch). These are the ONLY two consumers while the mirror holds param_6.
- Next writer **W `0x180404078 mov dword[rsp+0x100],ecx`** — later-phase scratch reuse; the reader
  `0x18040421e mov r13d,[rsp+0x100]` (context: hair/upper-face phase, `shr edi,1`/`sub r14d,edi`)
  sees the REPURPOSED value. Later writers `0x180404870/0x180405857/...` confirm the slot is
  general scratch.
- Verdict: **identity PROVABly holds across the entire face region** (gate → dispatch → eye calls →
  dark run → join → band): every face-region comparison of `[rsp+0x100]` occurs between `0x1804029ab`
  and `0x180404078` with no intervening writer. Outside that window the slot means something else.

Parallel direct route (r13): `[rsp+0x3a8]` census = 4 reads, **0 writes**: `0x180402688` (mirror
chain), `0x180402839 movzx r13d,[rsp+0x3a8]`, `0x180402c9e` (reload after the hair-painter call
region), `0x180404261` (later phase). Flag slot `[rsp+0x3a0]`: 11 accesses, **0 true writes** (the
two "W"-tagged rows `0x18040280e`/`0x180404725` are `cmp byte ptr [rsp+0x3a0],0` READS) — the flag
is read-only in the whole body, confirming the wiring-status census.

---

## 2. CFG ADJUDICATION (task item 1) — entry edges, exhaustively

### 2.1 The gate, the ladder, the calls (female side)

```
0x180402db4: movzx r11d, byte ptr [rsp + 0x3a0]
0x180402dbd: test  r11b, r11b
0x180402dc0: je    0x180402e1a          <- MALE entry; female FALLS THROUGH at 0x180402dc2
```
Female block `0x180402dc2`: `rcx=[rsp+0xb0]`(grid), `r14=[rsp+0xd0]`(iVar7), `r12=[rsp+0x100]`
(mirror), colourB default build (`vbroadcastss` DAT_1804fef74 → `[rsp+0x1a0..]`,
`[rsp+0x1a8]=0x437f0000`=255.0f), then the eye-cursor ladder TESTS:
```
0x180402df7: cmp r13b, 2   / 0x180402dfb: je  0x180403347   (expr==2 -> edi=0 @0x180403359, esi=1 @0x18040335b)
0x180402e01: cmp r12d, 4   / 0x180402e05: jne 0x180403362   (else    -> edi=1 @0x180403362, esi=2 @0x180403367)
           fallthrough (expr==4)          -> edi=2 @0x180402e0b, esi=3 @0x180402e10, jmp 0x18040336c
```
Merge `0x18040336c: lea ebp,[r14-7]` ⇒ **ebp = eyeZ**. Staging: `[rsp+0x38]=edi`(p8, 8th arg)
`0x180403370`, `[rsp+0x30]=r13b`(param_6=expression, 7th arg) `0x180403374`, colourB ptr
`[rsp+0x28]=[rsp+0x1a0]` `0x180403379/81`, colourA ptr `[rsp+0x20]=[rsp+0x280]` `0x180403386/8e`.
Eye call #1 `0x1804033a1` (edx=6 `0x180403393`, r8d=0xe `0x180403398`, r9d=ebp `0x18040339e`,
rcx=grid preserved from `0x180402dc2` — no ladder arm writes rcx); between calls r14 is RELOADED
(`0x1804033b9 mov r14,[rsp+0xd0]` — r14 had been reused as the colourA pointer) and rcx reloaded
(`0x1804033c1`); eye call #2 `0x1804033d7` (edx=0xb `0x1804033c9`, r8d/r9d `0x1804033ce/d4`).
**Call-site census: these are the ONLY TWO `FUN_1803cb370` calls in the function.**

Dark-run entry (still female-only flow): `0x1804033dc r9←grid`,
```
0x1804033e4: add esi, r14d        <- base = sel + iVar7   (esi = ladder value, r14 = iVar7)
0x1804033e7: mov ecx, [r9+4]      <- dimX
0x1804033eb: cmp r13b, 5
0x1804033ef: jne 0x18040346a      <- v5-arm vs general-arm split (= decomp :2014 / :2041)
```
Block-internal edges (predecessor census of `0x1804036e0`, the SHARED x=0xd block): v5-arm fall-in
`0x180403465 jmp`, guard-skips `0x180403415 jl`/`0x18040341f jge`, general-arm fall-through
`0x1804036d7`, mid-0xb guard-skips `0x18040364c jl`/`0x180403656 jge`. Block exits:
`0x180403744 jmp 0x180403d0a` (shared-block end), guard-to-restore `0x180403405/0x18040363f/
0x1804036e7/0x1804036f4/0x1804036fe jl/jge → 0x180403d0a`. Restore stub: `0x180403d02
mov r9,[rsp+0xb0]`, `0x180403d0a mov esi,[rsp+0xc0]` → **falls into JOIN `0x180403d11`**.

### 2.2 Male dispatch + the lead's quoted guard

```
0x180402e1a: cmp r13b, 5
0x180402e1e: mov r9,  [rsp+0xb0]        (grid)
0x180402e26: mov r14, [rsp+0xd0]        (iVar7)
0x180402e2e: je  0x180403749            <- MALE V5 arm
0x180402e34: cmp dword ptr [rsp+0x100], 1
0x180402e3c: jne 0x180403a31            <- MALE VX arm (expr not in {1,5}; includes expr==0)
0x180402e42: mov eax, dword ptr [rsp+0x68]   <- MALE V1 arm (fall-through)
0x180402e46: cmp eax, 6
0x180402e49: jl  0x180403d11                 <- THE LEAD'S QUOTED GUARD: target = EXIT LABEL
```
The same `cmp [rsp+0x68],6 / jl 0x180403d11` shape guards the V5 arm head:
```
0x180403749: mov eax, [rsp+0x68] / 0x18040374d: cmp eax,6 / 0x180403750: jl 0x180403d11
```
EXHAUSTIVE predecessor list of JOIN `0x180403d11` (byte census — this is the complete edge set):
`jl 0x180402e49` (V1 head guard), `jb 0x180403177` / `jl 0x180403180` / `jge 0x18040318b` (V1-tail
cell guards), `jmp 0x1804031d3` (V1 exit), `jl 0x180403750` (V5 head guard), `jmp 0x180403a2c`
(reached via stub `0x180403a24 mov r9,[rsp+0xb0]; jmp 0x180403d11` — the target of every
`jb/je/jl 0x180403a24` exit inside the V1/V5 arms), and fall-through `0x180403d0a` (the shared
restore: VX tail AND female dark-run exit). VX-internal routing: `jl 0x180403a47 → 0x180403c0d`
stub (dimX<7), `jmp 0x180403caa/0x180403cac → 0x180403d02`.

**Which arms reach the `:2014-2113` block BODY (`[0x1804033eb..0x180403747]`)?**
- Female (any expr): YES — fall-through from `0x1804033e7` + internal split `0x1804033ef`.
- Male V0(=VX,CF=0)/V1/V5/VX: **NO — none.** Proofs, all reproducible:
  1. BFS from male entry `0x180402e1a` (over-approximate: both jcc outcomes, frozen at join) ∩
     `[0x180403340..0x180403749)` = **EMPTY** (`dwarf3_cfg_out.txt` REACHABILITY section).
  2. BFS from join `0x180403d11` (unfrozen) ∩ `[0x180403340..0x180403d11)` = **EMPTY** — no
     backward re-entry into the face zones from any post-join code.
  3. The predecessor lists above contain NO male-side edge into the body; every male edge targets
     the exit junction or an arm body (`0x180403749`, `0x180403a31`).
  4. Predecessors of `0x180403749` (male V5 arm) = ONLY `je 0x180402e2e` — the female flow cannot
     fall into it because the shared x=0xd block ends `0x180403744 jmp 0x180403d0a`.
- The `param_6==5` `je` and `[rsp+0x100]==1` `jne` dispatch edges route male to ARM BODIES only;
  they never enter the block. Answer to task 1(c): no other edges exist.

### 2.3 POST-JOIN reality (what both sexes DO share — the BAND)

The lead was right that "both paths converge" — at the EXIT — and the shared continuation is real
work, not a no-op. `0x180403d11` verbatim: `lea r12d,[r14-8]` ⇒ **band row = iVar7−8 = eyeZ−1**,
strictly BELOW every eye/darkrun cell (all ≥ eyeZ; `paintEyes025` never writes below its z —
`head.cpp:1803` `const int zHi = full ? z + 2 : z + 1;` and the retone branches likewise stay in
z..z+2). Cache dims (`[rsp+0x78]=dimX`, `[rsp+0x80]=dimY`, `[rsp+0x58]=dimZ` @`0x180403d44-3d61`);
require dimX≥6 (`jl 0x180403d66 → 0x180403ef7` skip); y-term `add ..,0xe` @`0x180403dba`; three-byte
stores (dl/r9b/sil = BAND colour): x=5@`0x180403ddf`, x=6@`0x180403e40` (skip iff dimX==6
`0x180403e14`), x=7@`0x180403e9d` (≥8 `0x180403e75`); then `0x180403ed2 cmp dimX,8 / jne
0x18040b268` (dimX≠8 → cold continuation): x=8@`0x18040b289`, x=9@`0x18040b2ea` (≥0xa
`0x18040b2be`), `mov bpl,1`@`0x18040b31f`, x=0xa@`0x18040b34e` (skip==0xa `0x18040b322`),
x=0xb@`0x18040b3af` (≥0xc `0x18040b383`), x=0xc lea confirmed @`0x18040b3fc..b3ff` (store
instruction itself just past the dumped window — corpus `:2220-2230` supports; **byte-level
UNCONFIRMED**). **The BAND NEVER touches an eye or darkrun cell** (row eyeZ−1 vs all ≥eyeZ), but
it DOES put BAND colour at the eye home COLUMNS (6/0xb) one row below — include it in any
"final pixel state" answer. Further post-join phases exist at y=15 (`LAB_180403efb`, row
`(param_5-7)+iVar7`, corpus `:2241+`; hash-driven loop with 0x27d4eb2d mixers `:2268+`) and y=16
(corpus `:2316+`, guards dimY≥17) — OUT of eye scope, named for follow-up; they correct the prior
round's "Y terms are 0xe/0xf ONLY" wording (the y∈{2,3} ABSENCE conclusion is unaffected).

---

## 3. ROW DERIVATION (task item 2) — r0/r1 pinned per arm

Single seed origin, one store site (whole-face-region):
```
0x180401660: lea eax, [rdi + r15]
0x180401664: mov qword ptr [rsp + 0xd0], rax     <- iVar7 (corpus :773  iVar7 = uVar12 + (10 - uVar30))
```
Value domain: committed+pinned `eyeZ = dwarfEyeZ025(body) ∈ {8,10}` ⇒ iVar7 ∈ {15,17} (gate
`head_wire_check025` passed on it). Deeper provenance of rdi/r15 = prologue hash closure (prior
rounds). Every face-region read of `[rsp+0xd0]` (`0x180402718/0x180402734/0x180402847/0x180402dca/
0x180402e26/0x1804033b9/0x1804040ad`) precedes the slot's later reuse (`0x1804048db+`).

Both sexes load `r14←iVar7` at their gate (female `0x180402dca`, male `0x180402e26`; female reloads
after the eye calls at `0x1804033b9` because r14 doubles as the colourA pointer at `0x180403386`).

**Every face row is an AFFINE function of (iVar7, variant-derived constants). No row draws its own
coin; the only seed entropy is eyeZ itself** (the "same drawHash-coin family as the eye z" — yes,
affinely inherited; the ±offsets are compile/variant constants; the separate 0x27d4eb2d hash coins
at corpus `:2268+` drive only the later y=15/16 phases, NOT these rows):

| row value | formula | deriving asm (verbatim anchors) |
|---|---|---|
| eyeZ | iVar7−7 | female: `0x18040336c lea ebp,[r14-7]`; male V1: `0x180402f5e lea r10d,[r14-7]`; V5: `0x180403756 lea r10d,[r14-7]`; VX: `0x180403a3e lea r9d,[r14-7]`; eye-call z: `mov r9d,ebp` @`0x18040339e/d4` |
| eyeZ+1 | iVar7−6 | `[rsp+0xc8]`: `0x180402961 lea edx,[r14-6]` → `0x1804029b3 mov [rsp+0xc8],edx`; consumed `0x180402e52 mov edi,[rsp+0xc8]` (V1 upper-row index base `0x180402e59 imul r9d,edi`) |
| BAND row | iVar7−8 = eyeZ−1 | `0x180403d11 lea r12d,[r14-8]` |
| female v5 row (r_v5) | base−9 = eyeZ+sel−2 = **eyeZ** (sel=2 forced when expr==5) | `0x18040340b add esi,-9` (corpus `:2016 iVar26 = iVar26 + -9`) |
| female general rowA (r0) | base−7 = eyeZ+sel | `0x18040346a lea eax,[rsi-7]` (corpus `:2042 iVar8 = iVar26 + -7`) |
| female general rowB (r1) | base−8 = eyeZ+sel−1 = rowA−1 | `0x180403587 add esi,-8` (corpus `:2073 iVar26 = iVar26 + -8`) |
| base | sel + iVar7 | `0x1804033e4 add esi,r14d` |
| sel / p8 | CONSTANTS from param_6 ladder: expr==2→(p8,sel)=(0,1); expr==4→(2,3); else→(1,2) | tests `0x180402df7/0x180402e01`; setters `0x180403359/35b`, `0x180402e0b/e10`, `0x180403362/367` |
| male VX row bound | eyeZ+1+CF, CF=((param_6−2)<u3) i.e. expr∈{2,3,4} | `0x180403a31 lea eax,[r13-2]` / `0x180403a35 cmp al,3` / `0x180403a3a adc r10d,-7` / `0x180403a4d inc r10d`; rung clamp `0x180403aa5 lea rax,[r9+1] / cmp rax,r10 / jae` |

So per arm: female v5 → {eyeZ}; female general → {eyeZ+sel, eyeZ+sel−1} (expr2:{Z+1,Z}, expr4:{Z+3,Z+2}, else:{Z+2,Z+1}); male V1 → {eyeZ+1, eyeZ}; male V5 → {eyeZ}; male VX → {eyeZ} or {eyeZ,eyeZ+1}; BAND → {eyeZ−1} (all arms).

---

## 4. PER-ARM FINAL PIXEL TABLES (tasks 1+4 combined)

Order rule for female: BOTH eye calls complete FIRST (`0x1804033a1`, `0x1804033d7`), THEN the block
writes — proven by address+CFG (§2.1). Order within the general block (asm, verified): dark(5,r0) →
mid(6,r0) → dark(4,r1) → dark(0xc,r0) → mid(0xb,r0) → dark(0xd,r1-shared). Cells are pairwise
disjoint, so execution order cannot change final pixels (stated for the record).

### 4.1 MALE arms (race 4) — eye-painter cells: NONE on any male arm (proved §0#1)

**V1 (expr==1; head guard dimX≥6 else straight to join):** DARK×10, all G(cell):
- row eyeZ+1: x=5@`0x180402e80`, x=6@`0x180402ed8` (skip iff dimX==6 @`0x180402eb2`), x=7@`0x180402f2c` (≥8 @`0x180402f0a`), x=0xa@`0x180403035` (≥0xb @`0x18040300f`), x=0xb@`0x18040308d` (skip iff ==0xb @`0x180403067`), x=0xc@`0x1804030e5` (≥0xd @`0x1804030bf`) — all re-verified this round (row base r9d from `[rsp+0xc8]`).
- row eyeZ: x=5@`0x180402f88`, x=7@`0x180402fe4` (≥8 @`0x180402fb3`→exit stub), x=0xa@`0x180403147` (guards `0x180403119-0x18040312b`), x=0xc@`0x1804031a9` (≥0xd @`0x180403172`, dimY @`0x180403180`, row<dimZ @`0x18040318b`) — re-verified (row base r10d=`0x180402f5e`).
- Exit `0x1804031d3 jmp 0x180403d11`. **FINAL at eye home columns:** (6,14,eyeZ+1)=DARK if dimX≥7; (0xb,14,eyeZ+1)=DARK if dimX≥0xc; (6/0xb,14,eyeZ)=**NOT WRITTEN by the arm** (deliberate hole: centre column only on the upper row); (6/0xb,14,eyeZ−1)=BAND (post-join).

**V5 (expr==5; head guard dimX≥6 @`0x18040374d/750` else join):** DARK×8 contiguous row eyeZ, FULLY re-verified this round: x=5@`0x180403785` (entry guard), x=6@`0x1804037de` (skip==6 @`0x1804037b7`), x=7@`0x180403837` (≥8 @`0x180403810`), x=8@`0x180403890` (skip==8 @`0x180403869`), x=9@`0x1804038e9` (≥0xa @`0x1804038c2`), x=0xa@`0x180403942` (skip==0xa @`0x18040391b`), x=0xb@`0x18040399b` (≥0xc @`0x180403974`), x=0xc@`0x1804039f0` (skip==0xc @`0x1804039cd`); per-cell dimY≥15 + row<dimZ guards; exits via stub `0x180403a24`→`jmp 0x180403a2c`. **FINAL:** full width ⇒ solid DARK bar x=5..0xc at z=eyeZ; (6/0xb,14,eyeZ)=DARK; (6/0xb,14,eyeZ−1)=BAND.

**VX (expr∉{1,5}; "V0"=expr 0 ⊂ VX with CF=0):** rows {eyeZ} (CF=0: expr∈{0,≥6}) or {eyeZ,eyeZ+1} (CF=1: expr∈{2,3,4}). GREY column x=6 first rung @`0x180403a7a` (word `0x7f7f`+byte `0x7f`; further rungs `0x180403ad0/b26/b7c/bd7` prior-round), clamp `0x180403aa5-0aac`; precondition dimX≥7 (`0x180403a42`, else stub `0x180403c0d xor r11d,r11d`). Then `0x180403c02 cmp dimX,7 / jne 0x18040b582`: **slab** GREY x=7,8,9,0xa,0xb (same rung ladder; store addresses prior-round §2.3 — not re-dumped). Then FLOATs (built `0x180403c10-0x180403c36`): (x=7,z=eyeZ)@`0x180403c70/74/79` whenever the slab ran (r11b=1 set `0x18040b734`); (x=0xa,z=eyeZ)@`0x180403cd5/d9/de` only when dil=1 (set `0x18040be60` at full-ladder end; cleared `0x18040be92` on early bail). Restores `0x180403d02/d0a` → join. **Execution order: grey col → slab → float(7) → float(0xa). FINAL:** (6,14,·)=GREY; **(7,14,eyeZ)=FLOAT (overwrites slab GREY — intra-VX order, verified)**; (0xa,14,eyeZ)=FLOAT iff dil else slab GREY; (8/9/0xb,14,eyeZ..)=GREY per clamps; dimX==7 grids: column only, no slab, no floats (port head grid is wider than 7 ⇒ slab path always — prior-round note stands).

### 4.2 FEMALE arms (race 5) — eye cells FIRST, then block; DISJOINT everywhere

Eye footprint (`paintEyes025`, port↔binary 1800/1800 byte-exact per the committed gate table;
columns {5,6,7} for x=6 and {0xa,0xb,0xc} for x=0xb):
- expr==1 → RE-TONE 5 cells, rows {eyeZ,eyeZ+1} (centre relocated to z+1: `head.cpp:1754-1772`);
- expr==5 → RE-TONE 3 cells, row {eyeZ} (`head.cpp:1773-1782`);
- expr==2 (p8=0→variant 0) → 3 fresh cells, row {eyeZ}: centre A·0.5, sides B·0.5 (`head.cpp:1788-1794`);
- expr==4 (p8=2→variant 2, "full") → 9 cells, rows {eyeZ..eyeZ+2} (`head.cpp:1797-1823`);
- else (p8=1) → 6 cells, rows {eyeZ,eyeZ+1}.

Dark-run block (entry `0x1804033e4-e7`; base=sel+iVar7):
- **expr==5 arm** (`0x1804033eb..0x180403465`): row = **eyeZ** (base−9, sel=2 forced): DARK x=4@`0x18040343a` (dimX≥5 `0x1804033f1/0x180403405`), DARK x=0xd@`0x180403719` (shared block; dimX≥0xe `0x1804036e4`).
- **general arm** (`0x18040346a..0x180403747`): r0=rowA=eyeZ+sel, r1=rowB=rowA−1; order+cells: DARK(5,r0)@`0x1804034a7` (≥6 `0x18040346d`) → MID(6,r0)@`0x180403545/549/54e` (≥7 `0x1804034df`) → DARK(4,r1)@`0x1804035b3` (≥5 `0x18040358a`) → DARK(0xc,r0)@`0x18040360c` (≥0xd `0x1804035e3`) → MID(0xb,r0)@`0x1804036a2/6a6/6ab` (≥0xc `0x18040363c`, else straight to restore) → DARK(0xd,r1)@`0x180403719` (shared; ≥0xe). Per-cell dimY≥15 + row<dimZ guards throughout.

### 4.3 THE OVERWRITE VERDICT (falsifies lead claim 2) — disjointness matrix

| expr | eye rows×cols | block rows×cols | overlap |
|---|---|---|---|
| 1 | {Z,Z+1}×{5-7, A-C} | r0=Z+2:{5,6,0xc,0xb}; r1=Z+1:{4,0xd} | **NONE** (r1 shares row Z+1 but flank cols 4/0xd only) |
| 2 | {Z}×{5-7, A-C} | r0=Z+1:{5,6,0xc,0xb}; r1=Z:{4,0xd} | **NONE** |
| 4 | {Z..Z+2}×{5-7, A-C} | r0=Z+3:{...}; r1=Z+2:{4,0xd} | **NONE** |
| 5 | {Z}×{5-7, A-C} (re-tone) | {Z}×{4,0xd} | **NONE** |
| else | {Z,Z+1}×{5-7, A-C} | r0=Z+2:{...}; r1=Z+1:{4,0xd} | **NONE** |

Structural law: **rowA = (eye-footprint top row) + 1 for every expr** — the sel ladder is coupled to
the eye-height ladder, so the MID crown always sits immediately ABOVE the eyes, and rowB ever only
touches flank columns x=4/0xd. **FINAL STATE: (6,14,eyeZ) and (0xb,14,eyeZ) = EYE-PAINTER OUTPUT
on every female arm; the dark run overwrites ZERO eye pixels.** (6/0xb,14,rowA)=MID;
(4/0xd,·)=DARK; (6/0xb,14,eyeZ−1)=BAND (post-join). The lead's "same columns, later ⇒ overwrite"
reasoning failed because it compared columns without comparing rows.

---

## 5. WIRING VERDICT (task item 4) — port-ready

**(a) SUPPRESS the generic race-4 eyes: YES.** In FINAL-PIXEL terms: the binary male dwarf receives
zero eye-painter cells (2 total call sites, both female-side; male-unreachable) and the binary never
writes y∈{2,3} anywhere in FUN_180400400 (all y-terms ∈ {0xe,0xf,0x10}). The port's generic race-4
eyes (`cfg.yOffset = 2 + (h2&1)`, `head.cpp:517`) therefore paint pixels that exist in NO male-dwarf
execution of the binary. Suppressing drops nothing and adds fidelity. This no longer rests on an
"untraced alternative path" caveat — both flag branches are now traced end-to-end.

**(b) Exact wiring (research recommendation — NOT applied):**
1. `faithfulEyes`: add race 4 next to the existing race-5 entry (`head.cpp:1978-1979`
   `else if (race == 5 || race == 15)`) so `EyesMouthPainter::paintEye` is skipped for BOTH dwarf sexes.
2. New helper `paintDwarfDarkRuns025(grid, variant, zEye, sel/p8, skinPtr, dims)` implementing §4
   tables verbatim; `VoxelGrid::inBounds` reproduces EVERY binary fold (including the "==k skip"
   forms, §notation). Guards recap: dimY≥15 for y=14; row<dimZ; per-x dimX folds.
3. Race 5 (female): keep the committed eye calls (`head.cpp:1999-2000`) in place, ADD the dark run
   AFTER them (binary order eyes→block; cells disjoint so order is semantically free — keep binary
   order anyway for auditability).
4. Race 4 (male): NO eye call of any kind; per-variant branch: V1 (two rows, centre-column hole on
   the lower row), V5 (contiguous 8-wide bar), VX (grey column + slab + conditional floats; port grid
   width ≠7 ⇒ slab always). Do NOT create a separate "V0" arm — expr==0 is VX with CF=0.
5. SCALE STANCE: apply the committed ×2 full-range convention (`body_base.cpp:37-39`, same as
   `paintOrcDarkRuns025`) to the DARK/GREY literals and to MID/FLOAT/BAND (which are already
   truncated floats — mirror `orcMidToneRGB`'s treatment); this is a labelled deliberate divergence,
   not a byte-exactness question. UNCONFIRMED-by-design items must NOT be invented: VX FLOAT lane-3
   source `[rsp+0x190]` (wire floats only together with a colourA-buffer resolution, else omit with
   a divergence note); BAND constant semantics (recommend a separate closure before wiring the band;
   geometry+formula are pinned in §2.3 except the x=0xc store instruction).
6. Replace the stale `head.cpp:1951-1954` divergence note with: both flag branches TRACED (dwarf3
   round); male makes no eye calls; male draws DARK/GREY runs at y=14, rows eyeZ−1(BAND)..eyeZ+1;
   female = eyes THEN disjoint dark run; cite this file.

**(c) Arms that must NOT be wired / unsafe:** NONE of the eight arms is geometrically unsafe — every
cell, guard, row and colour input is pinned (§4). Caution list (not prohibitions on the arms
themselves): (i) VX floats — third lane UNCONFIRMED (see 5); (ii) BAND x=0xc store byte-level
UNCONFIRMED + y≥15 phases unexplored — wire no farther than §2.3 cites; (iii) colourA for the eye
calls remains unpinned (carried divergence — affects race-5 eye COLOURS only, already labelled in
code); (iv) the in-zone female-flag reloads (`0x1804033fc/0x180403478/0x18040357a/0x1804036d7
movzx r11d,[rsp+0x3a0]`) have NO consumer in the zone — dead register-allocation artifacts; do not
encode them as behaviour.

---

## Part II — PRIOR-ROUND CONTENT (deepseek), PRESERVED WITH CORRECTIONS

*(Sections 1-7 below are the previous round's document, kept where they stand; corrections are marked
[CORR-dwarf3] inline. Addresses/tables re-verified this round where noted.)*

### P1. Frame/argument identification

Prologue: `0x180400400 push r15 … 0x18040040b push rbx` (8 pushes = 0x40) then
`0x18040040c sub rsp, 0x338` ⇒ `entry_rsp = rsp + 0x378`, incoming stack args at `entry_rsp+0x28+8k`.

| slot | meaning | evidence |
|---|---|---|
| `[rsp+0x3a0]` | **arg 5** = female flag (closure `FUN_1801471e0` `sete(test(descId-1,0xfffffff1))`) | `0x180402db4 movzx r11d, byte ptr [rsp + 0x3a0]`; 11 accesses, 0 writes (dwarf3 census) |
| `[rsp+0x3a8]` | **arg 6** = `param_6` (requested expression / port `variant`) | `0x180402839 movzx r13d, byte ptr [rsp + 0x3a8]`; 4 reads, 0 writes (dwarf3 census) |

`[rsp+0x100]` and `r13b` are the *same* byte — full proof + temporal-scope refinement in §1 above.
[CORR-dwarf3] dispatch citation fix: `0x180402e1f` is not an instruction boundary; actual:
`cmp r13b,5`@`0x180402e1a`, `je 0x180403749`@`0x180402e2e`, `cmp dword[rsp+0x100],1`@`0x180402e34`,
`jne 0x180403a31`@`0x180402e3c`, V1 fall-through `0x180402e42`.

Dispatch (unchanged, addresses corrected):
```
female flag [rsp+0x3a0] != 0  -> FEMALE block 0x180402dc2
female flag == 0              -> MALE   block 0x180402e1a
MALE:    param_6 == 5 -> V5 arm 0x180403749 ; param_6 == 1 -> V1 arm 0x180402e42 ; else -> VX 0x180403a31
FEMALE:  (edi,esi) = (0,1) expr==2 | (2,3) expr==4 | (1,2) else ; dark run: expr==5 -> 0x1804033eb arm, else 0x18040346a
```
`[rsp+0x68]`=dimX, `ebp`=dimY (until reused as row accumulator in V1 tail `0x180403191`),
`[rsp+0x58]`=dimZ (also `[r9+4]/[r9+8]/[r9+0xc]`, r9=grid=`[rsp+0xb0]`). Index idiom
`(dimY*z + y)*dimX + x`. Row anchors: `[rsp+0xd0]`=iVar7 (writer `0x180401664`, §3),
`[rsp+0xc8]`=eyeZ+1 (writer `0x1804029b3`).

### P2. MALE write tables — RE-VERIFIED this round (V1 mid+tail dumped in full; V5 arm dumped in
full; VX head/tail/floats dumped in full; slab interior remains prior-round provenance)

All writes y=14; DARK=word `0x101`+byte `1`; GREY=`0x7f7f`+`0x7f`; guards dimY≥15, z<dimZ, x<dimX.

P2.1 V1 arm (table as prior round — every store address `0x180402e80/0x180402ed8/0x180402f2c/
0x180402f88/0x180402fe4/0x180403035/0x18040308d/0x1804030e5/0x180403147/0x1804031a9` re-decoded and
matched; row assignments re-derived from index bases `[rsp+0xc8]`/`r14-7`): full width ⇒ row
eyeZ+1: x=5,6,7,0xa,0xb,0xc; row eyeZ: x=5,7,0xa,0xc (centre-column holes at 6/0xb on the lower row
are REAL — visible in the gate pattern). Exit `0x1804031d3 jmp 0x180403d11`. Corpus `:1413-1415`:
```
if (param_6 == '\x01') {
    uVar6 = (iVar8 * iVar23 + 0xe) * uVar13;
```
P2.2 V5 arm (FULLY re-verified §4.1): single row eyeZ (`0x180403756 lea r10d,[r14-7]`), eight dark
voxels x=5..0xc @ `0x180403785/7de/837/890/8e9/942/99b/9f0` with gates `0x18040374d(head)/7b7/810/
869/8c2/91b/974/9cd`; corpus `:1324-1326`:
```
if (param_6 == '\x05') {
    iVar26 = iVar7 + -7;
```
Exit stub `0x180403a24 mov r9,[rsp+0xb0]` → `0x180403a2c jmp 0x180403d11`.
P2.3 VX arm: as §4.1 (grey column `0x180403a7a`+rungs, clamp `0x180403aa5`, slab gate
`0x180403c02/07 jne 0x18040b582`, stub `0x180403c0d xor r11d`, floats `0x180403c70-79` /
`0x180403cd5-de`, restores `0x180403d02/d0a`). Slab column stores (prior round): x=7
`0x18040b5ac…`, x=8 `0x18040b76c…`, x=9 `0x18040b926…`, x=0xa `0x18040bae3…`, x=0xb `0x18040bca2…`
(five rungs each, `y=14`, `0x7f7f7f`, clamped by r10/dimZ); column gates `0x18040b737/b8f4/baba/
bc77`; r11b=1 setter `0x18040b734`; dil=1 setter `0x18040be60`, dil=0 early bail `0x18040babf jl
0x18040be68` → `0x18040be92 xor edi,edi`.
P2.4 Float colour formula: as quoted prior round (`0x180403c10-0x180403c25`, xmm6=0.5f
`0x180400475`, colourA buffer `[rsp+0x240]`→`[rsp+0x280]` via `0x180400651/655/65e`, eye-call
colourA ptr `0x180403386`). [CORR-dwarf3] the THIRD float lane comes from `[rsp+0x190]`
(`vmulss xmm2,xmm6,[rsp+0x190]` @`0x180403c25`), whose buffer identity is UNCONFIRMED — the
"trunc(0.5*colourA) per lane" gloss holds only for lanes 1-2 unless/until `[rsp+0x190]` is pinned.
Female general-arm midtone = 0.7f×param_4-lane×0.5f truncated — matches ported `orcMidToneRGB`
(`head.cpp:1859-1864`), verified `0x1804034d3/0x1804034ff-0x18040352c`.

### P3. FEMALE dark-run table — geometry SURVIVES; corrections: store ORDER (see §4.2), v5 row
specializes to eyeZ, shared x=0xd block confirmed. Entry `0x1804033e4 add esi,r14d` /
`0x1804033e7 mov ecx,[r9+4]`; all writes y=14 (seven `add ..,0xe` index sites: `0x180403428/
0x180403495/0x180403533/0x1804035a1/0x1804035fa/0x180403690/0x180403707`). Corpus `:2014-2016`:
```
if (param_6 == '\x05') {
  if (4 < iVar23) {
    iVar26 = iVar26 + -9;
```
Shared x=0xd block = corpus `LAB_1804036e0` (`:2027-2038`), reached from the general arm via
`goto LAB_1804036e0` (`:2111`) — ONE implementation serving both arms, row register ESI holding
either base−9 (v5) or base−8 (general rowB) at entry. Eye calls (reference, verified):
```
0x180403393: mov edx, 6     0x180403398: mov r8d, 0xe    0x18040339e: mov r9d, ebp
0x1804033a1: call 0x1803cb370
0x1804033c9: mov edx, 0xb   0x1804033ce: mov r8d, 0xe    0x1804033d4: mov r9d, ebp
0x1804033d7: call 0x1803cb370
```
matching `paintEyes025(grid, 6|0xb, 14, zEye, eyeCol, bCol, variant, p8)` (`head.cpp:1999-2000`).
Geometry-identical to the orc run (`head.cpp:1883-1888`) except rows (`eyeZ+sel` vs `13+cursor−5`).

### P4. Y-term census — conclusion SURVIVES, wording corrected

`re\dwarf2_ystore.py`: 37 `imul ..,[rsp+0x68]` sites, all Y-terms 0xe/0xf (representative rows
`0x180402f77/0x180402fd3/0x180403136/0x180403198`, shared `0x1804032ac add edi,0xf`).
[CORR-dwarf3] "0xe or 0xf ONLY" is incomplete as a statement about the WHOLE function: post-join
phases additionally write y=0x10 (corpus `:2316-2400+`, `(row*dimY + 0x10)*dimX + x` idiom, guarded
dimY≥17 — e.g. `0x180404247 cmp dword[rsp+0x80],0x11` context) — those sites use pre-multiplied
index registers and were outside the 37-site pattern. **The load-bearing conclusion is unchanged:
NO y∈{2,3} voxel anywhere ⇒ the generic eye slice is disjoint from every binary cell.**

### P5. Port wiring recommendation — SUPERSEDED by §5 above (its pseudo-code remains directionally
correct; deltas: order note for female, VX float lane-3 caution, band discovery, V0⊂VX clarification).

### P6. Unverified/divergences — UPDATED list in §7 below.

### P7. Scripts

| file | purpose |
|---|---|
| `re\dwarf2_ystore.py` / `dwarf2_writes.py` / `dwarf2_male2.py` / `dwarf2_male_y.py` | prior round (censuses, write tables, walker) |
| `re\dwarf3_cfg.py` (+`_out.txt`) | round 1: full recursive-descent decode, window dumps, predecessor censuses, call census, BFS reachability (male∩zone EMPTY; female hits all probes), join successors, darkrun-zone full dump |
| `re\dwarf3_cfg2.py` (+`_out`) | round 2: gate/ladder/dispatch dumps, anchor-address verification (deepseek citations checked one-by-one), eye-call staging, V1 head/tail, V5 head, VX head/tail, post-join band inline part, r12/r13 writer scan, all-call census, post-join backward-edge BFS (EMPTY) |
| `re\dwarf3_final.py` (+`_out`) | round 3: FIXED slot censuses ([rsp+0x100] 27 accesses incl. later-phase reuse; 0x3a8/0x3a0 read-only), strict r12/r13 write scan, V1-mid dump, late-reader context, cold-band x=8..0xc verification |
| `re\dwarf3_micro.py` (+`_out`) | round 4: exit stub `0x180403a24`, iVar7 producer `0x180401660/664`, male V5 arm FULL dump |

Reproduce: `cd C:\Users\User\Desktop\EXPERIMENTS\CWO\re && python dwarf3_cfg.py` (etc.); outputs are
the `*_out.txt` files beside them.

---

## 7. OPEN ITEMS (named, carried forward)

1. BAND colour constants: DAT_1804fe530-equivalent (`rip+0xfa801`@`0x180403d27`) and
   DAT_1804fe5a0-equivalent (`rip+0xfa82c`@`0x180403d6c`) semantics; producers of `[rsp+0x230/234/238]`
   — UNCONFIRMED (geometry+formula byte-pinned, §2.3).
2. VX FLOAT lane-3 source buffer `[rsp+0x190]` — UNCONFIRMED (§P2.4).
3. BAND x=0xc store instruction bytes (`0x18040b3fc+` window edge) — UNCONFIRMED at byte level
   (corpus `:2220-2230` supports; lea `add rcx,0xc` verified).
4. Slab-interior store addresses (`0x18040b582..0x18040be36`) — prior-round provenance, not re-dumped.
5. colourA buffer semantic identity (SIMD-hash float `[rsp+0x240/0x280]` vs port `getEyeColor`
   fallback) — carried; affects race-5 eye colours only (labelled divergence).
6. Post-join y=15/y=16 phases (corpus `:2241+`, hash loop `:2268+`, `0x27d4eb2d` mixers) — unexplored;
   named follow-up (upper-face/hairline territory; `param_5` role unpinned).
7. `param_6 == port variant` for race 4 — upgraded from "inherited" to CLOSED by the generator-side
   contract closure (`cwo-generator-variant-contract-2026-12-06.md`: port variant == binary
   record+0x10 == closure obj+0x18 == painter expression argument; wiring-status open-item 2).
8.	iVar7 producer internals (rdi/r15 provenance in the prologue hash chain) — value domain
   committed ({15,17} via eyeZ∈{8,10}); deeper trace belongs to the prologue-hash closure.