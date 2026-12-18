# cwo-hair: three CFG gaps inside FUN_1803c4670 closed — all VERIFIED-matching, zero deltas (2026-12-05)

**Binary (pinned):** `game-lib/releases/c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (asserted in-script before every dump), image base `0x180000000`, `.text` FO = rva−0xC00.

**Method:** fresh capstone dumps from the raw file (`%TEMP%\opencode\gap05\dz.py`), whole-painter xref scan for inbound edges (`%TEMP%\opencode\gap05\xref.py`, handles E8/E9/rel8/rel32-jcc over `0x1803c4670..0x1803c86b0`), whole-function register-write enumerations against `%TEMP%\opencode\hairdbg\fn_full.asm`. No repo file touched; only writes were the scratch dumps and this file. Dumps kept: `gap05\{g1_gate,g1_sel,g1_bexit,g1_bbody,g1_broll,g2_c2occ,g2_head,g2_setup,g3_mid,g3_s2cont,g3_s2body,g3_s2main,g3_tail}.asm`.

**Verdicts:** Gap 1 (neg-exit strand gate 0x1803c7739) VERIFIED-matching incl. the `cursor = cursor+1` model. Gap 2 (curve-2 occupancy tail, 3 rows @ d+y−1/−2/−3, x base rightX−i) VERIFIED-matching, combination-independent. Gap 3 (style-2 w≥5 rows + continuation at 0x1803c75f5) VERIFIED-matching — the port's treatment is complete; no third row exists. **Zero functional deltas found.** Byte-level notes (correct-per-coordinate guard asymmetries) listed in §4.

---

## 1. Gap 1 — neg-exit strand gate `0x1803c7739` .. divert/fallthrough

### 1.1 The block, verbatim (`gap05\g1_gate.asm`)

```
1803c772d: mov edx,[rsp+0x250]        ; (A p8<0 path) edx = d
1803c7734: cmp edx,-1
1803c7737: jge 0x1803c779f            ; d>=-1 -> tail B; else FALLTHROUGH into gate
1803c7739: lea r11d,[rax+1]           ; stage r11 = cur+1  (BEFORE hashing)
1803c773d..1803c7764: h = hash(rax)   ; xor-shr chain *9, *0x27d4eb2d, final xor-shr-15
1803c7764: cmp eax,0x55555556         ;   after imul eax,ecx,0xaaaaaaab
1803c7769: setb al                    ; al = (h*0xAAAAAAAB < 0x55555556) = (h%3==0)
1803c776c: cmp edx,2
1803c776f: setl cl                    ; cl = (d<2)
1803c7772: mov dl,1                   ; force strand bit UNCONDITIONALLY
1803c7774: or  cl,al
1803c7776: jne 0x1803c7782            ; (d<2 || h%3==0) -> skip divert
1803c7778: cmp r9d,-2
1803c777c: jge 0x1803c7bbf            ; p8>=-2 -> DIVERT into extra loop
             (p8<-2 falls through -> 0x1803c7782, SAME target as the jne)
1803c7782: mov r12,[rsp+0xe0]         ; r12 := y+1 (reload)
1803c778a: mov eax,[rsp+0x248]        ; eax := w
1803c7791: cmp eax,-1
1803c7794: jge 0x1803c82f1            ; w>=-1 -> shared strand gate (dl=1)
1803c779a: jmp 0x1803c8308            ; epilogue
```

Semantics: divert iff `d>=2 && hash(cur)%3 != 0 && p8 >= -2` — exactly the port's test (head.cpp:1089). Branch order differs (binary computes setl/setb flags then ORs) but the boolean is identical. The `mov dl,1 @0x1803c7772` executes on every path through the block → `strandBit=(styleId==3)` (port head.cpp:1329) ✓. Hash-input identity: the chain at 0x1803c773d..7764 is byte-for-byte `drawHash` as implemented in head.h:77-79 (`((s>>16)^s^0x3d)*9; ((h>>4)^h)*0x27d4eb2d; (h>>15)^h`) — same constants, same ops, input `eax`=full 32-bit cursor.

### 1.2 Inbound edges — xref-proven complete set

Whole-painter scan: targets of branches into `0x1803c7739` are exactly `0x1803c612f`, `0x1803c6138` (selector `jl` pair) and `0x1803c77f0` (tail-B x-loop exit), plus the implicit fallthrough at 0x1803c7737→0x1803c7739 (A's `p8<0 && d<-1` path). The only edge into `0x1803c7bbf` is `0x1803c777c`. No others exist in `.text` of the painter.

Tail-B exit edge, verbatim (`gap05\g1_bexit.asm`):

```
1803c77d8: mov edx,[rsp+0x248]        ; edx = w   (loop compare)
1803c77df: cmp esi,edx
1803c77e1: mov edx,[rsp+0x250]        ; edx := d  (unconditional, pre-je)
1803c77e8: mov r15,[rsp+0xd0]         ; r15 := x  (unconditional, pre-je)
1803c77f0: je  0x1803c7739            ; finished index == w -> gate
```

### 1.3 Per-path surviving values AT the gate

| inbound | rax (= port `cur`) | edx | r9 | r10 / r15 |
|---|---|---|---|---|
| selector `jl` w<-1 @0x1803c612f / d<-1 @0x1803c6138 | `bodyCursor+1`, untouched since selector's `lea eax,[r11+1]` @0x1803c60cb (selector hash uses ecx/edx only) | d (@0x1803c6128) | p8 (dispatch reload @0x1803c578a, nothing between writes r9) | z / x from dispatch reloads (@0x1803c56f2 cites prior pass; @0x1803c577a) |
| A `p8<0 && d<-1` fallthrough @0x1803c7737 | same `bodyCursor+1` (A entry test precedes any A loop) | d (@0x1803c772d) | p8 (same) | z / x (same) |
| tail-B finish @0x1803c77f0 | ADVANCED running cursor (below) | d (@0x1803c77e1) | p8 (reload idioms, below) | z / x (@0x1803c77e8 reload; z restored on every B path) |

Tail-B cursor bookkeeping — both B exits install `rax = prev+1`, verbatim (`gap05\g1_broll.asm` / `g1_bbody.asm`):

```
1803c791a: lea r8d,[rax+1]            ; stage next cursor at roll entry
1803c7957: jb  0x1803c7a21            ; %5<3 skip
1803c795d: mov [rsp+0x54],r8d         ; emit path: park next cursor (slot reused as scratch in B)
1803c7a21: mov eax,r8d                ; SKIP exit:   rax := prev+1
1803c7a31: mov eax,[rsp+0x54]         ; EMIT-DONE exit (jge @0x1803c7986): rax := prev+1
```

So the port's `cur += 1` per considered anchor (head.cpp:1037/1066) reproduces the binary exactly on both roll outcomes. Register preservation inside B: every column termination converges on `0x1803c7808` (`mov r8,[rsp+0x48]`; `0x1803c780d mov r9d,[rsp+0x258]` = p8) or the bounds/black skip pair `0x1803c7805`/`0x1803c7892..789a` (both reload r10=z and r9=p8); the emit-block destroy `vcvttss2si r9d,xmm2 @0x1803c79e9` is never observed at a sample point because both exits route through 0x1803c7808. r10=z restored at 0x1803c7a24/0x1803c7a3d/0x1803c7892/0x1803c7805 (r12=z parked at 0x1803c7851). Hence at 0x1803c7778: `r9 = p8` on ALL three inbound paths — the `cmp r9d,-2` really tests p8.

### 1.4 What survives downstream — the `cursor+1` model, proven

Non-divert (both the `jne @0x1803c7776` skip AND the `p8<-2` fallthrough land at 0x1803c7782):

- Instructions between 0x1803c7739 and the strand body's first cursor use write ONLY r12 (0x1803c7782), eax (0x1803c778a, gate 0x1803c82f6, strand-entry 0x1803c8380/0x1803c838e), and stack slots. **No r11 write anywhere** in 0x1803c7782..0x1803c8588 (grep of `strandtail.asm` + `g1_gate.asm` over the range returns zero r11 writers). First strand-hash consumption is `mov rcx,r11 @0x1803c8588`.
- Therefore the strand tail hashes from **r11 = cur+1** — exactly the port's non-divert `reg11 = (int)cur + 1` (head.cpp:1248). VERIFIED-matching.
- Other survivors into the strand gate/body: `dl=1` (forced), `r12=y+1` (reloaded), `r9=p8`, `r10=z`, `r15=x` (B-exit reload or dispatch value); strand body self-initializes its x-index (`mov eax,0xffffffff @0x1803c838e`, tracked in [rsp+0x78], terminate-compare reloads edx @0x1803c83a0..0x1803c83af) so the stale edx at entry is irrelevant. `w>=-1` re-check @0x1803c7791 ↔ port condition head.cpp:1330. Gate-2 `cmp r9d,-p9` @0x1803c8303 sees live p8 on the `p8<-2` fallthrough too — port's `(int)r9reg >= -p9` with r9reg=p8 is equivalent (edge dead for elf/human p8=3 regardless).

Divert: `r11 = cur+1` staged at 0x1803c7739 IS the extra loop's start cursor (§10.2/§10.5 tracer-verified handoff `CUR 164`), matching the port's `exCur = cur+1` (head.cpp:1127). `edx=d`, `r9=p8` (extra-loop inner bound), `r15=x` (extra-loop slot seeding; B-exit reload @0x1803c77e8 or dispatch value on the w<-1 edge — the d<-1 edge can never divert since d<2 ⇒ setl cl=1 ⇒ jne taken) all survive as the extra loop requires. VERIFIED-matching.

Behavioral cross-check: the two non-divert style-3 male oracle runs and all six divert runs are among the 80/80 byte-exact set (painter-port doc §9/§10).

## 2. Gap 2 — style-1 curve-2 occupancy tail `0x1803c6d40..0x1803c7043` vs `s1Curve(..., occRows=3)`

### 2.1 Structure, verbatim highlights (`gap05\g2_head.asm`, `g2_c2occ.asm`)

Column head — limit RELOADED fresh every column (kills any carry-over theory):

```
1803c6980: mov edi,[rsp+0x68]         ; i counter storage
1803c6984: inc edi
1803c6986: cmp edi,[rsp+0x80]         ; vs count2
1803c699a: mov r13,[rsp+0xb0]         ; r13 := lim  ([rsp+0xb0] = lim stored once @0x1803c6974)
1803c69a2: jge 0x1803c7043            ; columns done -> style-1 exit funnel
```

Occupancy gate, both entries ≡ port `0 < i < lim`:

- Empty-window column (front skipped, `jle @0x1803c6a62`) lands on the dispatch `0x1803c6b30`: `test edi,edi / setne al / cmp edi,r13d / setl cl / and / cmp cl,1 / je 0x1803c6c8b` — with r13d = the freshly-reloaded lim (0x1803c699a runs on every column head). 
- Non-empty window runs front + second-run, then `0x1803c6c60: mov eax,[rsp+0x68] / cmp eax,[rsp+0xb0]` … `jge 0x1803c6980` (skip occ when i>=lim), else falls into 0x1803c6c8b. i==0 columns skip the second run via `cmp dword[rsp+0x68],0 / je 0x1803c6980 @0x1803c6b50..0x1803c6b6a` and hence never reach occ — matching the port's `if (i == 0) continue` (head.cpp:935).

Row count and rows — THREE layers at d+y−1, d+y−2, d+y−3:

```
1803c6c8b: mov r13d,3                 ; layer counter = 3
1803c6ca0: dec r13d
1803c6ca3: je  0x1803c6980            ; after 3rd layer -> next column
1803c6ca9: lea edi,[rdx+r13]          ; y = S_58 + r13
1803c6cad: add edi,-4                 ;   r13 in {3,2,1} -> y in {S_58-1, S_58-2, S_58-3}
```

with `S_58 = d+y` proven at the curve-2 setup (single writer on this path):

```
1803c693e: mov ecx,[rsp+0x250]        ; d
1803c6947: mov r11,[rsp+0xc8]         ; y
1803c694f: add ecx,r11d
1803c6952: mov [rsp+0x58],rcx         ; S_58 = d+y
```

→ rows = {d+y−1, d+y−2, d+y−3}, same order as the port's `yy = d+y-1-k, k=0..2` with `occRows=3` (head.cpp:954-955). VERIFIED-matching.

Per-layer sub-probes — z−1, z, z+1, each paints iff its own cell is occupied:

- probe z−1: flat `([rsp+0x54]*(dimY) + (S_58+r13-4))*dimX + x` @0x1803c6cd2..0x1803c6ce6 ([rsp+0x54]=z−1); three-byte all-zero ⇒ black; ANY nonzero byte ⇒ `jne 0x1803c6e44` = paint once at z−1 (gradient z=[rsp+0x54] @0x1803c6e44..0x1803c6e58, store plane z−1 @0x1803c6ea2..0x1803c6eb2), then FALL INTO the z probe (0x1803c6eea..0x1803c6f01 `jns 0x1803c6d2b`). Black ⇒ straight to 0x1803c6d20 → same z probe.
- probe z: @0x1803c6d2b..0x1803c6d60, plane via `imul ecx,r10d` (r10=z); occupied ⇒ paint at z (call @0x1803c6d9c, store @0x1803c6de6..0x1803c6df5); black ⇒ `je 0x1803c6f10` next step.
- probe z+1: @0x1803c6f10 (r8d=[rsp+0x60]=z+1, reloaded @0x1803c6e3a/0x1803c6ef7); occupied ⇒ paint at z+1 (call @0x1803c6f8f, store @0x1803c6fed..0x1803c6ffa); black ⇒ `je 0x1803c6ca0` next layer.

Every layer terminates at 0x1803c6f10 → layer step; each painted cell equals its own probed cell, and the three probes hit three distinct (x, yy, zz) cells, so no paint can influence a later probe — the port's precomputed `if (!black(cell)) emit(cell)` trio (head.cpp:956-958) is an EXACT model, not an approximation. Neither curve ever CREATES here (occupancy-only), matching the port comment (head.cpp:948-953) and the disproven "bug B".

### 2.2 Second-curve x base — `rightX − i` for every column

```
1803c6a57: mov esi,ebp
1803c6a59: sub esi,edi                ; x voxel = ebp - i
```

The occ probes consume `esi` as x exclusively (`add ecx,esi` terms @0x1803c6ce4/0x1803c6d5e/0x1803c6f51; gradient `mov r8d,esi`) and NOTHING in 0x1803c6c8b..0x1803c7043 writes esi/edi-as-x/rbp — the occ section reads only S_58, S_54, S_60, [rsp+0x70], esi, and the counters. `ebp`'s value-domain across the WHOLE painter is exhaustively enumerated: the only non-rightX write is the prologue `mov rbp,r13` (=d) @0x1803c476e; every other rbp write in the function is `mov rbp,[rsp+0x70]` (=rightX) at 0x1803c5563, 0x1803c56a3, 0x1803c5d1f, 0x1803c5fa3, 0x1803c60bc (pre-curve-2 region / curve-1 gates) and the three curve-2 gates 0x1803c6c7b (after front+second-run), 0x1803c6f13 (every occ-layer terminator passes 0x1803c6f10), 0x1803c7034 (after z+1 paint) — plus the epilogue `pop rbp`. ebp is destroyed only by the second-run z tracker (`mov ebp,[rsp+0x78]; inc ebp @0x1803c6b70`), whose only exit reroutes through the 0x1803c6c7b reload; the i=0 column never runs the second run and finds ebp already = rightX from the pre-dispatch reloads. Hence x voxel = rightX − i on every column — the port's fixed `xv = rightX - i` (head.cpp:928, commit 396bc08 fix) — VERIFIED-matching.

### 2.3 Bias/drop independence (per-combination agreement)

The occ section consumes NO window-derived state: bias/mode/divisor live in the float setup (xmm8/xmm9/xmm10/xmm11, mode slots [rsp+0xf8]/[rsp+0xb8]) and only shape zLo/zHi (the front window). occ inputs are S_58(d+y), S_54(z−1), S_60(z+1), rightX, the column x, i, and lim — all invariant to bias/drop. Two columns with identical (i, xv) therefore take identical occ action for ANY bias/drop combination; combinations differ only in whether the front ran, and §2.1 proves front-ran/front-skipped both reach the same `0<i<lim` occ gate. Per-combination agreement is structural, not empirical — and empirically pinned by all 13 style-1 oracle cases (both sexes, varied rolls) being byte-exact in the 80/80 set. Curve-1 contrast: identical machinery, layer counter 2 (rows d+y−1, d+y−2) per the port's `occRows=2` and the earlier c1 pass (`hairdbg\c1_second_occ.asm`).

## 3. Gap 3 — style-2 w≥5 rows and the continuation at `0x1803c75f5`

### 3.1 Full transcription

Style-2 body entry `0x1803c64fb`: stages `ecx = r11+2` (next cursor) into `[rsp+0x80]` @0x1803c6513 BEFORE the `test r8d,w / jle 0x1803c75a2` w≤0 funnel; sets S_54=w−1 (divisor), S_68=d+y−2 (inner-y start), **S_58 = d+y**:

```
1803c6592: mov rdx,[rsp+0xc8]         ; y
1803c659a: add ecx,edx                ; ecx = d + y   (ecx = [rsp+0x250] = d)
1803c65b0: mov [rsp+0x58],rcx         ; S_58 = d+y
```

Column loop steps via `[rsp+0x70]` (counter storage, style-2 reuse), reloading `r15 = x` every step, and exits on the last column:

```
1803c65c0: mov r8,[rsp+0x70]
1803c65c5: inc r8d
1803c65c8: mov eax,[rsp+0x248]        ; eax = w
1803c65cf: cmp r8d,eax
1803c65d2: mov r15,[rsp+0xd0]         ; r15 := x
1803c65da: je  0x1803c7072            ; columns done -> w>=5 decision
```

(the sole inbound edge into 0x1803c7072 per xref scan.)

**Row 1** (`0x1803c7072..0x1803c7161`) — z+1 plane, y = d+y:

```
1803c7072: cmp eax,5                  ; w >= 5 ?
1803c7075: jl  0x1803c75e8            ; w<5 -> r11d=[rsp+0x80] -> merge @0x1803c76ec
1803c707b: lea esi,[r15+2]            ; x start = x+2
1803c707f: lea r12d,[r15+rax]
1803c7083: add r12d,-2                ; limit  = x+w-2
1803c7087: mov r15d,ecx               ; (sign scratch; x already consumed)
1803c708a: mov r8d,[rsp+0x60]         ; z = S_60 = z+1
1803c70c0: inc ebp / 1803c70c2: cmp ebp,r12d / 1803c70c5: jge 0x1803c75f5
1803c70cb: [rsp+0x20]=r8d; call FUN_180483da0(x=ebp, y=[rsp+0x58], z=[rsp+0x60])
        store plane (dimY*zp1 + S_58)*dimX + xx @0x1803c7131..713c
```

Post-increment exit ⇒ xx ∈ **[x+2, x+w−2)** emitting **(xx, d+y, z+1)**. `[rsp+0x60] = z+1` is the prologue value (writer `0x1803c4866` storing r13d=edi+1, edi=z @0x1803c4775); the only other painter write is style-4's spine (`0x1803c63c6`), unreachable from style 2.

**Continuation** (`0x1803c75f5..0x1803c76d4`) — ONE row, reached ONLY by row 1's exhausted exit `jge @0x1803c70c5` (xref-proven sole inbound):

```
1803c75f5: mov rax,[rsp+0x58]         ; d+y
1803c75fa: lea edi,[rax-1]            ; y = d+y-1
1803c75ff: or  ebp,[rsp+0x78]         ; sign vs [rsp+0x78] = z+2
1803c763b: [rsp+0x20]=[rsp+0x78]; call FUN_180483da0(x=esi, y=edi, z=[rsp+0x78])
        store plane (dimY*[rsp+0x78] + edi)*dimX + esi @0x1803c76a0..76aa
1803c7630: inc esi / 1803c7632: cmp esi,r12d / 1803c7635: jge 0x1803c76d4
```

`esi`/`r12d` are NOT rewritten by row 1 (its walker is ebp) ⇒ same range **[x+2, x+w−2)**. `[rsp+0x78] = z+2` is the PROLOGUE value: `0x1803c47b6 lea eax,[rdi+2]` (rdi=z, loaded @0x1803c4775, survives box#1 per §9 push/pop fact) → `0x1803c47c1 mov [rsp+0x78],eax`; the whole-painter writer scan shows the other writes (0x1803c6a71/0x1803c6b80 curve-2, 0x1803c71c0 tail-A, 0x1803c77f6/0x1803c7bfa/0x1803c7fe1 tails/extra loops, 0x1803c83bf strand) are all in other styles' bodies — style 2 never touches it. So the continuation emits **(xx, d+y−1, z+2)** over the identical x range.

Exit merge: `0x1803c76d4 mov r11d,[rsp+0x80]` (cursor = staged r11+2) → `0x1803c76dc..0x1803c76f4` reload r15=x, r10=z, r12=y+1, r8=colour-buffer; the w<5 path (`0x1803c75e8`) performs the same r11 staging and joins at 0x1803c76ec — identical state either way. Matches the port's `reg11 = bodyCursor + 2` (head.cpp:1014) and the funnel table (0x1803c75a2/0x1803c7570 family).

### 3.2 Verdict on completeness

The port (head.cpp:1009-1012):

```cpp
if (w >= 5) {
    for (int xx = x + 2; xx < x + w - 2; ++xx) emit(xx, d + y, z + 1, ctx);
    for (int xx = x + 2; xx < x + w - 2; ++xx) emit(xx, d + y - 1, z + 2, ctx);
}
```

is **COMPLETE**. The binary has exactly two emit structures under w≥5: the z+1 row and this single continuation row; after the continuation's exit there is no further style-2 emit block (control goes straight to the strand-gate merge). No third row, no per-column interaction, no anchor/probe logic. Same ranges (post-increment `jge` ⇒ last xx = x+w−3), same unconditional-emit-with-store-bounds-guards shape, same order. VERIFIED-matching; the task phrasing "single continuation row at (x+w-2, d+y-1, z+2)" resolves to the row ENDING at x+w−2 exclusive — the row itself spans [x+2, x+w−2).

## 4. Byte-level notes (NOT deltas — correct-per-coordinate guards; documented for the record)

1. Store-guard comparisons track the ACTUAL stored coordinate, which is why they look asymmetric: e.g. curve-2 occ probes `cmp r10d(z),dimZ / jg skip` for the z−1 probe (proceeds iff z≤dimZ ⇔ z−1<dimZ) vs `jge` for the z and z+1 probes; style-2 row-1 y-guard `jge` (stores at d+y) vs continuation `jg` @0x1803c766d (stores at d+y−1). All are tight per-cell bounds; the port's grid-bounded `black()`/`emit()` are equivalent for every in-volume coordinate.
2. Slot reuse observed (harmless, scoped): [rsp+0x54] = z−1 in curves/tails but transiently the parked next-cursor inside tail B's emit path (write 0x1803c795d / read 0x1803c7a31, balanced); [rsp+0x58] = d+y in styles 1/2 setups vs x−1 for the extra loop (different style paths); [rsp+0x70] = rightX invariant vs style-2's column counter. None crosses a style boundary in a way the port mis-models (the port keeps these as locals per style).
3. Gap-1 fallthrough nuance: `p8 < -2` after a passing (%3, d≥2) test still reaches the strand with live r9=p8<-2, where gate-2 `r9 >= -p9` decides — the port models this identically via r9reg; dead for elf/human (p8=3).

## 5. Unconfirmed / out of scope

- Nothing in the three tasked gaps is UNCONFIRMED. Residual items intentionally NOT re-litigated here (already settled elsewhere): extra-loop interior geometry (§10.2/§10.3, tracer-verified), style-3 selector equivalence argument (§10.6), female-prefix branch membership of the 0x1803c5563/0x1803c56a3 rightX reloads — covered indirectly by the exhaustive rbp-write-domain enumeration (§2.2: only {d-prologue, rightX×8, pop}) plus byte-exact female style-1 oracle coverage.
- No repo file was modified. Scratch: `%TEMP%\opencode\gap05\` (dumps + dz.py/xref.py).