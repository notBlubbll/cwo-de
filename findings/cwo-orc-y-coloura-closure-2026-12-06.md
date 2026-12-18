# CWO orc eye-Y absolute + colourA lanes closure — FINAL (2026-12-06)

Method: capstone/pefile via shell + python only (project rule: no rea.* on the DLL).
Pin: game-lib\releases\c5c08b24...\cubeworld-avx2.dll SHA256 574fe21b..., base 0x180000000,
.text FO=rva-0xC00, .rdata FO=rva-0x1400. New scripts (all under re\, orc2_ prefix):
orc2_y58_census.py (full [rsp+0x58] census), orc2_cfg.py / orc2_cfg3.py / orc2_cfg4.py
(reaching-writer analyses), orc2_dom.py (Cooper-Harvey-Kennedy dominators on the
female-restricted CFG), orc2_slot_reach.py / orc2_slot_trace.py (per-slot censuses),
orc2_yval.py (symbolic Y evaluation), orc2_coloura_probe.py (AVX colourA landmarks),
orc2_consts.py (.rdata constants), orc2_rbx_scan.py (prologue arg provenance),
orc2_disasm.py (window disassembler). Calibration note: capstone 4.x detail-mode
`.operands` returned 0 hits in this install (orc_eye_args025.py's idiom), so all matching
was done text-based on `op_str`; negatives calibrated on the 216-hit [rsp+0x58] census.

## 0. Verdict summary

| # | Claim under test | Verdict |
|---|---|---|
| 1 | Orc eye Y absolute value (female path) | **Y = 15 CONFIRMED [L]** — the prior "candidate 11" is REFUTED (different namespace) |
| 2 | colourA lanes 1-2 seeds | **PINNED**: lane1 = body+3, lane2 = body+4 (byte-proven); lane0 = body+2 re-confirmed |

---

## 1. TASK 1 — Orc eye Y absolute value

### 1.1 Writer census of [rsp+0x58] (FUN_1803ec1b0, 0x1803ec1b0..0x1804003f9)

216 total accesses; exactly SEVEN true writes (the other 209 are reads / cmp-flag sites,
cmp excluded because it writes flags not memory):

```
0x1803ec360: mov     dword ptr [rsp + 0x58], r8d     ; prologue (uVar54 namespace)
0x1803ef768: mov     qword ptr [rsp + 0x58], rsi     ; plaid-block anchor
0x1803f044e: mov     dword ptr [rsp + 0x58], ebp     ; hash-bit variant (trunc float)
0x1803f098e: mov     qword ptr [rsp + 0x58], rcx     ; stripe-feature loop temp (male only)
0x1803f1b50: mov     qword ptr [rsp + 0x58], rsi     ; verified NO-OP self-reload
0x1803f5be9: vmovss  dword ptr [rsp + 0x58], xmm2    ; post-eye colour work
0x1803f60c9: mov     qword ptr [rsp + 0x58], rdi     ; post-eye
```

This supercedes the §1.8 candidate list (which had 4 stores + the no-op); 0x1803f5be9 and
0x1803f60c9 are additions, both at addresses AFTER the eye calls (0x1803f2ac9/0x1803f2aef),
so they cannot feed the eye.

### 1.2 Female-path restriction is sound

The female flag is [rsp+0x480] (= the 5th stack argument: 8 pushes + sub 0x418 puts
entry_rsp+0x28 at current rsp+0x480). Census: NINE accesses, ALL reads, ZERO writes —
`0x1803ef5c7 / 0x1803ef609 / 0x1803f2089 / 0x1803f5b8a / 0x1803f5dbf / 0x1803f5e24 /
0x1803f5f9c / 0x1803f7a6a / 0x1803f888f: cmp byte ptr [rsp + 0x480], 0`. So the three
edges taken when the flag is 0 are provably off the female path and were deleted:
`0x1803ef5cf -> 0x1803eff87`, `0x1803ef611 -> 0x1803f0802`, `0x1803f2091 -> 0x1803f2502`.
The restricted CFG (orc2_dom.py, Cooper-Harvey-Kennedy dominators, 3871 blocks,
0 indirect transfers) then gives, for the eye-y load block 0x1803f2a80:

- DOMINATING writers of [rsp+0x58]: 0x1803ec360, 0x1803ef768, 0x1803f1b50
- non-dominating (may-execute only): 0x1803f044e, 0x1803f098e, 0x1803f5be9, 0x1803f60c9

And the last-writer analysis (orc2_cfg3/cfg4): from every dominating writer, all paths to
the eye pass ANOTHER write except from 0x1803f1b50 — i.e. **0x1803f1b50 is the only
possible last write**, and it is a verified no-op:

```
0x1803f1ad3: mov rcx, qword ptr [rsp + 0x58]     ; rcx = Y
0x1803f1b03: mov rsi, rcx                        ; rsi = Y   (no rcx write between)
0x1803f1b50: mov qword ptr [rsp + 0x58], rsi     ; store back -- NO-OP
```

(0x1803f1b06 `setl cl` clobbers cl only; rcx is untouched 0x1803f1ad3..0x1803f1b50.)
Therefore the eye value = the value stored by 0x1803ef768 (which dominates 0x1803f1ad3;
0x1803f044e/0x1803f098e never win because a later 0x1803ef768 write always follows).

### 1.3 The value chain — every hop pinned (all single-writer or dominated)

```
bit0 = hash(param_2) & 1                      ; 0x1803ec2e5..0x1803ec2ec (chain over ecx=ebx=param_2,
                                              ; 0x1803ec2c3 mov ecx,ebx ... 0x1803ec2ec and esi,1)
0x1803ec2ef: lea edx, [rsi + 0xb]             ; edx = bit0 + 11
0x1803ec31e: mov qword [rsp+0x2d8], rdx       ; [rsp+0x2d8] = bit0 + 11      (SOLE writer)
0x1803ec326: mov r10d, edx / 0x1803ec329: shr r10d,1
0x1803ec38c: mov dword [rsp+0x12c], r10d      ; [rsp+0x12c] = (bit0+11)>>1   (DOMINATES 0x1803edb05)
0x1803edb00: mov eax, 0xa
0x1803edb05: mov edx, dword [rsp+0x12c]
0x1803edb0c: sub eax, edx
0x1803edb0e: mov qword [rsp+0x88], rax        ; [rsp+0x88] = 10 - [rsp+0x12c] (DOMINATES 0x1803edcdf)
0x1803edcd7: mov rcx, [rsp+0x2d8]
0x1803edcdf: mov rax, [rsp+0x88]
0x1803edce7: lea r15d, [rax + rcx]            ; r15 = [rsp+0x88] + [rsp+0x2d8]
0x1803eddc4: mov qword [rsp+0x98], r15        ; [rsp+0x98] = 16              (SOLE writer)
0x1803ef617: mov r8, qword [rsp+0x98]
0x1803ef61f: lea esi, [r8 - 1]                ; esi = 15   (rsi not clobbered to 0x1803ef768)
0x1803ef768: mov qword [rsp+0x58], rsi        ; Y = 15
```

Arithmetic identity (bit0 in {0,1}, both cases):

- bit0=0: 10 - ((0+11)>>1) + (0+11) - 1 = 10 - 5 + 11 - 1 = **15**
- bit0=1: 10 - ((1+11)>>1) + (1+11) - 1 = 10 - 6 + 12 - 1 = **15**

Y = 15 is SEED-INDEPENDENT (needs only bit0 in {0,1}) and matches the decompile pair
`local_88 = 10 - local_32c` (:962) + `local_1a8 = local_88 + local_2d8` (:1050) with
`local_2d8 = 0xC - local_32c` only if read as the asm shows ([rsp+0x2d8]=bit0+11, i.e.
Ghidra's `local_2d8` at :1332 is a different variable).

**Y = 15 CONFIRMED [L]** with the chain: 0x1803ec2e5->0x1803ec2ec (bit0) -> 0x1803ec2ef/31e
([rsp+0x2d8]) -> 0x1803ec329/38c ([rsp+0x12c]) -> 0x1803edb00-0e ([rsp+0x88]) ->
0x1803edce7/ddc4 ([rsp+0x98]=16) -> 0x1803ef61f/768 ([rsp+0x58]=15) -> no-op 0x1803f1b50 ->
eye loads 0x1803f2ab6 (mov rbp,[rsp+0x58] -> 0x1803f2abb mov r8d,ebp, both calls
0x1803f2ac9/0x1803f2aef) and dark-run middle addend.

### 1.4 The "11" candidate — refuted as the eye value

The prologue store 0x1803ec360 computes `uVar54 = (bit1 - ((bit1+9)>>1)) + 15` = 11
identically (bit1 = hash(param_2+1)&1 from the second chain 0x1803ec2f2..0x1803ec316;
0x1803ec359 sub r8d,eax / 0x1803ec35c add r8d,0xf) — that derivation was correct, but the
store belongs to the EARLY mesh-scaffolding namespace (read at 0x1803ec47c/0x1803ec6f8/
0x1803ec985/... by the gradient-mesh loops). On the female path it is always overwritten by
0x1803ef768 before the eye. So **the eye/dark-run Y is 15, not 11** — this CORRECTS
`cwo-dwarf-orc-wiring-status-2026-12-06.md` T2 ("orcEyeY025()=11 ... UNCONFIRMED label")
and `cwo-orc-placement-and-recounts-2026-12-06.md` §1.8 ("If the prologue store dominates,
eye Y = dark-run Y = 11").

### 1.5 Differential plan (confirmation path, NOT run this task)

Static analysis closed the question, so no differential was needed. If a runtime
cross-check is wanted, the existing WinDLL harness route applies with this argument shape:
FUN_1803ec1b0(void* vol, uint param_2, void* param_3, float* param_4, char param_5,
byte param_6) — the wrapper must (a) allocate a vol block whose +0/+4/+8/+0xc dims and
+0x60010 occupancy bitmap the function initialises itself (memset 0x4380 at +0x10 and
0x4000 at vol+0x60010, prologue 0x1803ec244-0x1803ec268), (b) pass param_2 = body seed,
param_4 = pointer to a 3-float skin triple (prologue reads [rsi]/[rsi+8] into
rsp+0x190/0x198), param_5 = 1 (female), param_6 = expression byte; then scan the returned
volume rows at x=6/0xb, z=8 for the eye voxels and read back their y. The volume must be
large enough that y=15 is in-bounds (dimY >= 16) or the eye writes will be guard-skipped.
Nothing was observed through this route this task — it is a plan, not a result.

---

## 2. TASK 2 — colourA lanes 1-2 seeds

### 2.1 The colourA build (AVX, female path, straight-line before the sex gate)

Landmarks (orc2_coloura_probe.py): the colourA triple is assembled at 0x1803f1f66..0x1803f2080
and stored to [rsp+0x360..0x368]; the eye calls receive it as the 5th stack argument
(`0x1803f2aa1: lea r15,[rsp+0x360]` / `0x1803f2aa9: mov [rsp+0x20],r15`; Win64 stack args
start at [rsp+0x20], so param_5 = &local_f8-equivalent = &[rsp+0x360]; [rsp+0x28]=&[rsp+0x2e0]
is param_6 = colourB). In FUN_1803cb370 param_5 is the centre/solid triple and param_6 the
side triple (FUN_1803cb370.condensed.c:417-421 vs :437-439), so **index order is preserved:
[0]=R-lane, [1]=G-lane, [2]=B-lane**.

Seed provenance (all byte-proven; [rsp+0x290] = rbx = edx = param_2, sole writer
`0x1803ec228: mov ebx, edx` -> `0x1803ec2c8: mov [rsp+0x290], rbx`, DOMINATES every use):

```
0x1803ed844: mov rcx, qword [rsp+0x290]      ; rcx = param_2 (body)
0x1803ed84c: lea eax, [rcx + 2]
0x1803ed84f: mov dword [rsp+0x1b0], eax      ; [rsp+0x1b0] = body + 2      (lane 0 seed)
0x1803f1f66: mov rdx, qword [rsp+0x290]      ; rdx = body
0x1803f1f6e: lea eax, [rdx + 4]  -> hash -> 0x1803f1f9f..1fa9 (%240 + 10)
0x1803f1fac: vcvtsi2ss xmm0, xmm6, eax       ; xmm0 = f(body+4)            (lane 2 scalar)
0x1803f1fb0: lea eax, [rdx + 3]              ; eax = body + 3              (lane 1 seed)
0x1803f1fb3: vmovd xmm2, dword [rsp+0x1b0]   ; xmm2 lane0 = body+2
0x1803f1fbc: vpinsrd xmm2, xmm2, eax, 1      ; xmm2 lane1 = body+3
... AVX hash chain over both lanes ...
0x1803f2073: vcvtdq2ps xmm2, xmm2
0x1803f2077: vmovlps qword [rsp+0x360], xmm2 ; [0]=f(body+2) [4]=f(body+3)
0x1803f2080: vmovss dword [rsp+0x368], xmm0  ; [8]=f(body+4)
```

### 2.2 The hash idiom (G1) confirmed on both paths

Scalar lane 2 (0x1803f1f3c..0x1803f1fa9): `shr ecx,0x10 / xor ecx,eax / xor ecx,0x3d /
lea eax,[rcx+rcx*8] / shr ecx,4 / xor ecx,eax / imul eax,ecx,0x27d4eb2d / shr ecx,0xf /
xor ecx,eax` then the magic divide `mov eax,0x88888889 / imul rax,rcx / shr rax,0x27 /
imul eax,eax,0xf0 / neg eax / add eax,ecx / add eax,0xa` = x%240+10. AVX lanes 0/1
(0x1803f1fc2..0x1803f2073) run the identical chain lane-wise with broadcast constants read
from .rdata this session (orc2_consts.py, .rdata FO=rva-0x1400):

```
0x1805019e0 = 0x0000003d   (the ^0x3d)
0x1805019e4 = 0x27d4eb2d   (the multiplier)
0x180501a70 = 0x88888889   (the /240 magic)
0x180501ba0 = 0x000000f0   (240)
0x180501b14 = 0x0000000a   (+10)
```

Matching the decompile exactly: `uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9` /
`(uVar10 >> 4 ^ uVar10) * 0x27d4eb2d` / `(uVar10 >> 0xf ^ uVar10) % 0xf0 + 10`
(FUN_1803ec1b0.condensed.c:4842-4845) and
`auVar102 = vpinsrd_avx(ZEXT416((uint)local_2a8),(int)local_1c8 + 3,1)` (:4846).

### 2.3 Verdict

- lane 0 (R) seed = **param_2 + 2** — re-confirmed byte-level ([rsp+0x1b0], writer
  0x1803ed84f DOMINATES 0x1803f1fb3); agrees with the prior local_2a8 proof (:887
  `local_2a8 = CONCAT44(local_2a8._4_4_,param_2 + 2)`).
- lane 1 (G) seed = **param_2 + 3** — PINNED (0x1803f1fb0 `lea eax,[rdx+3]` where
  rdx = [rsp+0x290] = param_2, sole writer 0x1803ec2c8).
- lane 2 (B) seed = **param_2 + 4** — PINNED (0x1803f1f6e `lea eax,[rdx+4]`, hash at
  0x1803f1f9f..1fa9, float at 0x1803f1fac, store 0x1803f2080).

The decompile's "loop-final uVar18" trail (local_1c8 = uVar18 at :1049, uVar18 reassigned at
:1093/:1096/:1329/...) is a Ghidra SSA-name artifact: the executing code reads [rsp+0x290]
(= param_2, one write, dominating) and adds 3/4 directly. Ghidra's local_1c8 is that same
value on this path (its +3/+4 forms at :4842/:4846 match the asm exactly). **No detail-derived
variation: all three seeds are consecutive body-relative offsets.**

This CLOSES the divergence logged in `cwo-dwarf-orc-wiring-status-2026-12-06.md` T2/
"Divergences 1": orc colourA lanes 1-2 no longer need the getEyeColor fallback — port as
`f(body+2), f(body+3), f(body+4)` with f(s) = hash32(s)%240+10, hash32 = the G1 fold
(^>>16, ^0x3d, *9, ^>>4, *0x27d4eb2d, ^>>15).

---

## 3. Corrections to prior findings (explicit)

1. **cwo-dwarf-orc-wiring-status-2026-12-06.md T2 (line 22): orc absolute Y = 11 is WRONG.**
   The prologue store 0x1803ec360 (=11 identically) is a different namespace and never
   survives to the eye. Dominant value on the female path = 15 (chain in §1.3). The port's
   orcEyeY025() must change 11 -> 15 (label stays: static dominator proof, not runtime-
   observed). Same correction applies to the head_wire_check025 note "proves y=14/y=11 are
   in-bounds" — in-bounds was proven, correctness was not.
2. **cwo-orc-placement-and-recounts-2026-12-06.md §1.8 (lines 294-302): candidate list
   resolved.** 0x1803ef768 dominates on the female path (not the prologue store); two more
   writers exist (0x1803f5be9/0x1803f60c9, both post-eye); the "0x1803f098e ... likely under
   the param_5==0 gate" guess is now proven (sole pred = je 0x1803ef611 with flag==0).
3. **Same file §1.8 "OPEN (non-blocking): the absolute runtime number in [rsp+0x58]"** —
   closed at 15.
4. **cwo-dwarf-orc-wiring-status-2026-12-06.md "Remaining OPEN items 1"**: orc colourA
   lanes 1-2 seeds closed (body+3/body+4); orc absolute Y closed (15). Dwarf flag==0 path
   and dwarf dark-run block remain open (untouched here).

## 4. UNCONFIRMED / residual (honest gaps)

- The Y=15 and colourA results are STATIC (dominator proof on a CFG restricted by three
  provably flag==0-only edges + single-writer censuses). They are not runtime-observed; the
  §1.5 differential route is the available cross-check and was NOT executed.
- The 0x1803f044e namespace (hash-bit variant, trunc float) and 0x1803f098e/0x1803f1b50
  stripe temporaries are male-path / intermediate values; their exact semantics were not
  traced beyond what the dominance argument needed.
- colourB ([rsp+0x2e0], param_6) provenance was not re-traced this task.
- Indirect control flow: the linear sweep found ZERO indirect jmp/branch transfers in
  0x1803ec1b0..0x1804003f9, so the CFG is complete for this function (no vtable dispatch).
