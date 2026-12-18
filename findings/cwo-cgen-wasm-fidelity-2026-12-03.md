# cwo-cgen omega-025.wasm lift — fidelity audit (2026-12-03)

**Scope:** `cwo-cgen/tools/omega_025_wasm.cpp` + `tools/extract_omega025_wasm.py` + `tools/omega_head_wasm.cpp`
(subagent i, WAVE 2). Binary audited: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`,
SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (re-verified at session start;
identical hash to the `Downloads\CWOE\releases` copy the extractor loads).

## Verdict (one paragraph)

The "lift" is not a hand transcription — it is a **static x86→bytecode translator**
(`extract_omega025_wasm.py`, emits `generated/Omega025Program.inc`) plus a **C++ interpreter**
(`omega_025_wasm.cpp`). I re-encoded the real 0.2.5 machine code from scratch with capstone 5.0.7 and
compared it against the shipped table **instruction by instruction**: **0 semantic differences in 152,622
instructions**, 163/163 dispatch entries equal, 71/71 jump-table targets equal, 5,140/5,140 constant bytes
equal to the real PE. Against the real DLL (ctypes, closure factory `0x145690`), the shipped wasm is
**byte-exact on 1,956/1,956** (12 seeds × 163 (race,part)) and **6,760/6,760** (40 seeds + 240 head-variant
cases) **when the oracle pins `ucrtbase!srand(1)` before each paint**. The one real fidelity gap found is
**not** a SIMD/lane bug: eleven painters (slimes #17–20, crab #23, bat head #24/0) take their colour from the
**CRT `rand()`**, which is process-global and *not* a function of the body/detail seeds — so no wasm can be
"exact" for them without a convention. A concurrent agent pinned the wasm to `srand(1)` during this session
(`g_rand_state = 1u`) and replaced `web/wasm/omega-025.wasm`; I independently verified that fix (below) and
**did not replace the artifact again** (my build is output-identical). No silent VPINSRD / lane-merge /
shuffle drop exists anywhere in the lift; the Ghidra-pseudocode bug class from the earlier session cannot
occur here because the interpreter executes the raw `vpinsrd` bytes themselves.

---

## 1. Inventory — function → RVA → exists? → constants match?

**Method.** `fnmap.json` was rebuilt by the extractor's own algorithm against the real DLL (closure factory →
vtable slot 2 → `.pdata`-bounded or `ret`/`int3`-bounded disassembly → transitive `call`/`jmp` closure).
`semantic_check.py` then decoded the shipped `.inc` back to `(mnemonic, [operand tuples])` per program word
and compared with a fresh encode of the real bytes. This is a **complete constants check**: every immediate,
rip-relative constant address, modulus, salt and float-literal reference in the table is checked against
the bytes at its real address; and every constant *byte* is compared to the PE.

| Check | Result |
|---|---|
| Functions re-derived from real DLL | **138** (74 closure roots + 64 callees) — equals `.inc` |
| Instructions | **152,622 / 152,622** identical after decoding |
| Semantic diffs (mnemonic, operand kind/size/base/index/scale/value) | **0** |
| Dispatch table (race, part, entry pc, 36-byte template, bOff, dOff, vOff) | **163 / 163** equal |
| Jump-table targets | **71 / 71** equal |
| Constant bytes vs real PE | **5,140 / 5,140** equal; 0 rip-referenced constants missing |
| Functions present in `.pdata` | 103 yes; **35 no** (all are 4–23-byte closure stubs / 19-byte trampolines — leaf functions need no unwind record; all are dispatch roots and were confirmed against the live factory) |
| Opcodes used | 159 (75 vector); **0 defined-but-unused** |

The `.inc` is unchanged in the working tree (sha256 `DAE3CFC2…` before and after re-running the extractor).

### Function inventory (all 138; every row: exists = yes, constants = match)

| # | RVA | size | insns | .pdata | role | reached by (race/part) |
|---|---|---|---|---|---|---|
| 1 | 0x146220 | 441 | 108 | yes | root | 0/0, 1/0, 2/0, 3/0 |
| 2 | 0x146450 | 407 | 94 | yes | root | 0/2, 0/3, 1/2, 1/3, 2/2, 2/3, 3/2, 3/3 |
| 3 | 0x146660 | 19 | 5 | no | root | 0/6, 1/6, 2/6, 3/6 |
| 4 | 0x1466f0 | 19 | 5 | no | root | 0/8, 0/9, 1/8, 1/9, 2/8, 2/9, 3/8, 3/9 |
| 5 | 0x146780 | 97 | 22 | yes | root | 130/0, 131/0 |
| 6 | 0x146860 | 372 | 87 | yes | root | 6/0, 7/0 |
| 7 | 0x146a50 | 307 | 79 | yes | root | 6/2, 6/3, 7/2, 7/3 |
| 8 | 0x146c00 | 19 | 5 | no | root | 6/6, 7/6 |
| 9 | 0x146c90 | 19 | 5 | no | root | 6/8, 6/9, 7/8, 7/9 |
| 10 | 0x146d20 | 372 | 87 | yes | root | 14/0, 15/0 |
| 11 | 0x146f10 | 307 | 79 | yes | root | 14/2, 14/3, 15/2, 15/3 |
| 12 | 0x1470c0 | 19 | 5 | no | root | 14/6, 15/6 |
| 13 | 0x147150 | 19 | 5 | no | root | 14/8, 14/9, 15/8, 15/9 |
| 14 | 0x1471e0 | 435 | 107 | yes | root | 4/0, 5/0 |
| 15 | 0x147410 | 407 | 94 | yes | root | 4/2, 4/3, 5/2, 5/3 |
| 16 | 0x147620 | 19 | 5 | no | root | 4/6, 5/6 |
| 17 | 0x1476b0 | 19 | 5 | no | root | 4/8, 4/9, 5/8, 5/9 |
| 18 | 0x147740 | 439 | 108 | yes | root | 10/0, 11/0 |
| 19 | 0x147970 | 409 | 94 | yes | root | 10/2, 10/3, 11/2, 11/3 |
| 20 | 0x147b80 | 19 | 5 | no | root | 10/6, 11/6 |
| 21 | 0x147c10 | 19 | 5 | no | root | 10/8, 10/9, 11/8, 11/9 |
| 22 | 0x147ca0 | 441 | 105 | yes | root | 12/0, 13/0 |
| 23 | 0x147ed0 | 375 | 97 | yes | root | 12/2, 12/3, 13/2, 13/3 |
| 24 | 0x1480c0 | 19 | 5 | no | root | 12/6, 13/6 |
| 25 | 0x148150 | 19 | 5 | no | root | 12/8, 12/9, 13/8, 13/9 |
| 26 | 0x1481e0 | 441 | 105 | yes | root | 8/0, 9/0 |
| 27 | 0x148410 | 375 | 97 | yes | root | 8/2, 8/3, 9/2, 9/3 |
| 28 | 0x148600 | 19 | 5 | no | root | 8/6, 9/6 |
| 29 | 0x148690 | 19 | 5 | no | root | 8/8, 8/9, 9/8, 9/9 |
| 30 | 0x148720 | 412 | 95 | yes | root | 16/0 |
| 31 | 0x148930 | 420 | 97 | yes | root | 16/2 |
| 32 | 0x148b50 | 423 | 97 | yes | root | 16/3 |
| 33 | 0x148d70 | 19 | 5 | no | root | 16/6 |
| 34 | 0x148e00 | 19 | 5 | no | root | 16/8, 16/9 |
| 35 | 0x148e90 | 279 | 63 | yes | root | 26/0 |
| 36 | 0x149020 | 280 | 63 | yes | root | 26/2 |
| 37 | 0x1491b0 | 283 | 63 | yes | root | 26/3 |
| 38 | 0x149340 | 284 | 64 | yes | root | 26/6 |
| 39 | 0x1494d0 | 284 | 64 | yes | root | 26/8, 26/9 |
| 40 | 0x149640 | 8 | 2 | no | root | 202/1 |
| 41 | 0x1496e0 | 23 | 6 | no | root | 25/0, 202/0 |
| 42 | 0x149770 | 18 | 5 | no | root | 25/2, 202/2 |
| 43 | 0x149800 | 21 | 5 | no | root | 25/3, 202/3 |
| 44 | 0x149890 | 23 | 6 | no | root | 25/6, 202/6 |
| 45 | 0x149920 | 23 | 6 | no | root | 25/8, 25/9, 202/8, 202/9 |
| 46 | 0x1499b0 | 15 | 4 | no | root | 25/4, 25/5, 202/4, 202/5 |
| 47 | 0x149a30 | 17 | 5 | no | root | 27/6 |
| 48 | 0x149ac0 | 17 | 5 | no | root | 28/6 |
| 49 | 0x149b50 | 14 | 4 | no | root | 29/6 |
| 50 | 0x149bd0 | 14 | 4 | no | root | 30/6 |
| 51 | 0x149c50 | 14 | 4 | no | root | 31/6 |
| 52 | 0x149cd0 | 14 | 4 | no | root | 32/6 |
| 53 | 0x149d50 | 14 | 4 | no | root | 33/6 |
| 54 | 0x149dd0 | 14 | 4 | no | root | 34/6 |
| 55 | 0x149e50 | 14 | 4 | no | root | 35/6 |
| 56 | 0x149ed0 | 580 | 128 | yes | root | 24/0 |
| 57 | 0x14a190 | 587 | 129 | yes | root | 24/10, 24/11 |
| 58 | 0x14a450 | 359 | 81 | yes | root | 24/6 |
| 59 | 0x14a630 | 353 | 80 | yes | root | 24/8, 24/9 |
| 60 | 0x14a810 | 278 | 75 | yes | root | 22/0 |
| 61 | 0x14a9a0 | 19 | 5 | no | root | 22/10, 22/11 |
| 62 | 0x14aa30 | 285 | 76 | yes | root | 22/6 |
| 63 | 0x14abc0 | 19 | 5 | no | root | 22/8, 22/9 |
| 64 | 0x14ac50 | 202 | 59 | yes | root | 23/0 |
| 65 | 0x14ad90 | 207 | 60 | yes | root | 23/2 |
| 66 | 0x14aed0 | 207 | 60 | yes | root | 23/3 |
| 67 | 0x14b010 | 207 | 60 | yes | root | 23/6 |
| 68 | 0x14b150 | 207 | 60 | yes | root | 23/8, 23/9 |
| 69 | 0x14b290 | 55 | 13 | yes | root | 21/2, 21/3, 21/8, 21/9 |
| 70 | 0x14b340 | 14 | 4 | no | root | 21/6 |
| 71 | 0x14b3c0 | 200 | 58 | yes | root | 18/6 |
| 72 | 0x14b500 | 202 | 59 | yes | root | 17/6 |
| 73 | 0x14b640 | 158 | 47 | yes | root | 20/6 |
| 74 | 0x14b750 | 207 | 59 | yes | root | 19/6 |
| 75 | 0x3a8660 | 541 | 138 | yes | callee |  |
| 76 | 0x3c4670 | 16448 | 3865 | yes | callee |  |
| 77 | 0x3c86b0 | 11443 | 2457 | yes | callee |  |
| 78 | 0x3cb370 | 5601 | 1317 | yes | callee |  |
| 79 | 0x3cc960 | 1222 | 308 | yes | callee |  |
| 80 | 0x3cce30 | 583 | 145 | yes | callee |  |
| 81 | 0x3cd080 | 1631 | 360 | yes | callee |  |
| 82 | 0x3cd6e0 | 1476 | 329 | yes | callee |  |
| 83 | 0x3cdcb0 | 45345 | 9510 | yes | callee |  |
| 84 | 0x3d8de0 | 950 | 242 | yes | callee |  |
| 85 | 0x3d91a0 | 3682 | 932 | yes | callee |  |
| 86 | 0x3da010 | 72953 | 16022 | yes | callee |  |
| 87 | 0x3ebd10 | 1182 | 268 | yes | callee |  |
| 88 | 0x3ec1b0 | 82505 | 17546 | yes | callee |  |
| 89 | 0x400400 | 47769 | 10428 | yes | callee |  |
| 90 | 0x40bea0 | 1288 | 301 | yes | callee |  |
| 91 | 0x40c3b0 | 83122 | 17602 | yes | callee |  |
| 92 | 0x420870 | 48681 | 10570 | yes | callee |  |
| 93 | 0x42c6a0 | 120 | 26 | yes | callee |  |
| 94 | 0x42c720 | 46083 | 10131 | yes | callee |  |
| 95 | 0x437b30 | 3723 | 836 | yes | callee |  |
| 96 | 0x4389c0 | 189 | 46 | yes | callee |  |
| 97 | 0x438a80 | 29443 | 6573 | yes | callee |  |
| 98 | 0x43fd90 | 3489 | 631 | yes | callee |  |
| 99 | 0x440b40 | 23956 | 5368 | yes | callee |  |
| 100 | 0x4468e0 | 7712 | 1664 | yes | callee |  |
| 101 | 0x448700 | 30451 | 6491 | yes | callee |  |
| 102 | 0x44fe00 | 3727 | 901 | yes | callee |  |
| 103 | 0x450c90 | 3489 | 631 | yes | callee |  |
| 104 | 0x451a40 | 261 | 53 | yes | callee |  |
| 105 | 0x451b50 | 2937 | 586 | yes | callee |  |
| 106 | 0x4526d0 | 5701 | 1078 | yes | callee | (slime painter) |
| 107 | 0x453d20 | 461 | 131 | yes | callee |  |
| 108 | 0x453ef0 | 816 | 214 | yes | callee |  |
| 109 | 0x454220 | 4483 | 1058 | yes | callee |  |
| 110 | 0x4553b0 | 4434 | 924 | yes | callee |  |
| 111 | 0x456510 | 3345 | 654 | yes | callee |  |
| 112 | 0x457230 | 11372 | 2653 | yes | callee |  |
| 113 | 0x459ea0 | 25246 | 5569 | yes | callee |  |
| 114 | 0x460140 | 2377 | 559 | yes | callee |  |
| 115 | 0x460a90 | 2416 | 612 | yes | callee |  |
| 116 | 0x461400 | 612 | 115 | yes | callee |  |
| 117 | 0x461670 | 1196 | 307 | yes | callee |  |
| 118 | 0x461b20 | 860 | 214 | yes | callee |  |
| 119 | 0x461e80 | 3363 | 777 | yes | callee |  |
| 120 | 0x462bb0 | 8286 | 1912 | yes | callee |  |
| 121 | 0x464c10 | 2576 | 640 | yes | callee | (the only `sinf`/`cosf` caller; reached indirectly) |
| 122 | 0x465620 | 84 | 17 | yes | callee |  |
| 123 | 0x465680 | 2419 | 564 | yes | callee |  |
| 124 | 0x466000 | 83 | 17 | yes | callee |  |
| 125 | 0x466060 | 84 | 17 | yes | callee |  |
| 126 | 0x4660c0 | 82 | 17 | yes | callee |  |
| 127 | 0x466120 | 83 | 17 | yes | callee |  |
| 128 | 0x466180 | 82 | 17 | yes | callee |  |
| 129 | 0x4661e0 | 83 | 17 | yes | callee |  |
| 130 | 0x466240 | 28 | 9 | yes | callee |  |
| 131 | 0x466260 | 14516 | 3341 | yes | callee |  |
| 132 | 0x469b20 | 714 | 171 | yes | callee |  |
| 133 | 0x4825a0 | 818 | 204 | yes | callee |  |
| 134 | 0x4828e0 | 696 | 163 | yes | callee |  |
| 135 | 0x482ba0 | 918 | 224 | yes | callee |  |
| 136 | 0x482f40 | 811 | 178 | yes | callee |  |
| 137 | 0x483270 | 2864 | 575 | yes | callee |  |
| 138 | 0x483da0 | 599 | 141 | yes | callee |  |

Notes: every "root" RVA equals the live vtable-slot-2 pointer the real `0x145690` factory returned for that
(race, part) — the `docs/OMEGA_025_GENERATORS.md` closure table is therefore correct for all 74 roots.
The only doc inaccuracy is the SHA label: `c5c08b24…` is the **release folder name**, not the file hash
(file SHA256 is `574fe21b…`); the other agents' doc pass already corrects this in the docs, and I corrected
the header comment of `omega_025_wasm.cpp` in my scope.

---

## 2. Silent-drop / SIMD-merge hunt

### 2a. Why this bug class cannot live in the *transcription*
The translator copies every instruction from capstone, including `vpinsrd`, so nothing can be "dropped"
between binary and table (proven by the 0-diff re-encode in §1). The Ghidra-pseudocode VPINSRD drop
(`cwo-cgen-all-races-verified…md`) bit a *hand-translation*; this lift never hand-translates. The only
place a lane bug could hide is the **interpreter's `simd()`**. So I enumerated every lane-sensitive site in
the real code with its raw bytes, grouped by the operand **shape** the interpreter dispatches on, and
checked each `case` against Intel semantics. Evidence for the canonical case (undead head `0x147740`):

```
00147829  c4c1796ed3               vmovd    xmm2, r11d                 ; lane0 = hash(seed)
0014782e  c4c36922d001             vpinsrd  xmm2, xmm2, r8d, 1         ; lane1 = hash(seed+1)  <-- the instruction Ghidra omits
00147834  c4e279581da3a13b00       vpbroadcastd xmm3, dword ptr [rip + 0x3ba1a3]
0014783d  c5e9efd3                 vpxor    xmm2, xmm2, xmm3
```
Interpreter (`omega_025_wasm.cpp`, `case Op::vpinsrd`): `out.set((unsigned)imm & 3, right.get<U32>(0));`
with `out` initialised from `left` → lane 0 preserved, lane 1 = `r8d`. Correct. Undead #10/#11 head+hand
match the DLL **144/144** (12-seed sweep) — R and G are independently salted, as the raw bytes require.

### 2b. Lane-op shape audit (raw bytes; one example per shape; all verified output-exact)
| Op + shape | sites | example (bytes) | interpreter case | Intel-exact? |
|---|---|---|---|---|
| vpinsrd xmm,xmm,r32,imm8 | 35 | `c4c36922d001` @0x14630c `vpinsrd xmm2,xmm2,r8d,1` | `out.set(imm&3, right[0])`, out=left | yes |
| vpinsrd xmm,xmm,m32,imm8 | 1 | `c4e371228c248c01000001` @0x4434ee | same | yes |
| vpextrb m8,xmm,imm8 (colour-byte stores) | 50 | `c4a379145c3010000` @0x3cb672 | `write(a, left.raw[c.value & 15])` | yes |
| vpextrd r32,xmm,imm8 / m32 | 19 / 2 | `c4e37916c801` @0x3c89b9 `vpextrd eax,xmm1,1` | `left.get<U32>(c.value & 3)` | yes |
| vpshufd xmm,xmm,imm8 (hash %1000 / %100 idiom) | 94 | `c5f970e2f5` @0x146351 `vpshufd xmm4,xmm2,0xf5` | `left[(imm>>2i)&3]` | yes |
| vpmuludq xmm,xmm,xmm / m128 | 91 / 1 | `c5d9f4e3` @0x146356 | `U64(l.u32[2i]) * r.u32[2i]` | yes |
| vpblendd xmm,xmm,xmm,imm8 | 46 | `c4e36102dc0a` @0x146363 `…,0xa` | `(imm>>i)&1 ? y : x` | yes |
| vpcmpeqd xmm,xmm,xmm | 1 | `c5f176ca` @0x443537 | per-lane `x==y ? ~0 : 0` | yes |
| vpmovsxdq / vpmovzxbd / vmovmskpd | 1 / 28 / 1 | `c4e27925c9` @0x44353b | per-lane sign/zero extend, mask | yes |
| vshufps / vshufpd / vpunpcklqdq / vinsertps / vblendvps | 6 / 10 / 1 / 1 / 1 | `c5c8c6deff` @0x42379f; `c4e37921c710` @0x4653dc `vinsertps xmm0,xmm0,xmm7,0x10` | index math checked by hand | yes |
| vmovddup xmm,xmm / m64 | 16 / 5 | `c5fb12db` @0x45340b | duplicate low qword into both lanes | yes |
| vmovshdup | 117 | `c4417a16c9` @0x3c9443 | `left[i|1]` | yes |
| vpackusdw / vpackuswb | 21 / 21 | `c4e2792bc0` @0x3cb454; `c5f967c0` @0x3cb459 | signed saturate | yes |
| vbroadcastss / vpbroadcastd (reg / mem) | 142+103 / 21+175 | `c4e27918d9`; `c4e279581d…` | `left[0]` to all lanes | yes |
| vcvttpd2dq / vcvtdq2pd / vcmpltpd (double, slime-only) | 4 / 8 / 4 | `c5f9e6c8` @0x453577 | upper bits zeroed; 2 lanes | yes |
| vpsrlvd xmm,xmm,m128 | 1 | `c4e261451db6…` @0x421b21 | `y<32 ? x>>y : 0` | yes |
| vzeroupper | 12 | `c5f877` @0x446d2d | clears upper 128 of all ymm | yes |

**No lane merge, shuffle or byte insert is dropped or merged anywhere.** Every one of these ops is exercised
by at least one species that matches the DLL byte-for-byte (the double-precision ops are slime-only and
match 48/48 under the `srand(1)` convention).

### 2c. Two interpreter deviations from Intel semantics found — both **latent**, both fixed
| Deviation | Sites | Effect of the deviation | Proven output-neutral? |
|---|---|---|---|
| `vmovss xmm,m32` / `vmovsd xmm,m64` kept the OLD upper lanes instead of zeroing them | 1,154 + 149 | stale upper bits visible only to a packed consumer | yes — an Intel-exact build produced **identical RGB on all 1,956 jobs**; fixed in source (zeroes upper bits when the source is memory) |
| `vmovd xmm, r/m32` same | 73 + 2 | same | yes (same build); fixed |

These are the only two places where the interpreter was not Intel-exact. They could not have changed any
current output (all consumers are scalar `vaddss/vmulss/…` or read only lane 0), but a future painter doing
`vmulpd` on a `vmovsd`-loaded register would have silently read garbage. Fix applied; rebuilt wasm is
output-identical to shipped on 8,716 jobs.

### 2d. `fast_sinf` is an approximation, not a lift (measured; comment corrected, code unchanged)
The only imports the lifted code calls are `sinf`, `cosf` (1 direct + 2 register-indirect sites in
`0x464c10`) and `rand`. The interpreter approximates `sinf` with a degree-15 minimax polynomial. Measured
against the real `ucrtbase!sinf` on 200,000 random float inputs in [−64, 64]: **bitwise-different on 80.7%**,
worst absolute error **0.074** (near x ≈ −15.708 ≈ −5π). The old comment "max err < 1e-6" was **false**.
It is nonetheless **output-exact**: a build using an exact `sinf` produced byte-identical RGB on all 6,760
wide-sweep jobs. The reason is measured: the only `sinf`/`cosf`-fed integer truncations
(`vcvttss2si` at `0x465495` and `0x4654b5`) are reached **only by Bush #27 / Snow Bush #28 bodies**
(80 executions in the whole sweep), and their float arguments stayed ≥ **0.0173** from the nearest integer.
Risk: honest but small — a radius multiplier large enough to scale the 0.074 error past 0.017 could flip a
bush voxel on an untested seed. I corrected the comment and did **not** change the arithmetic (I tried a
floor-based range reduction; it was output-identical too, so I reverted it as an unjustified change).

---

## 3. Oracle vs wasm — per species, per seed

**Oracle:** real DLL, closure factory `0x145690(race, part, body, detail, variant)` → vtable invoke → sprite
buffer; compare `dims` + SHA-256 of the raw RGB grid. **Convention:** `ucrtbase!srand(1)` before every oracle
paint (see §5 for why this is the only fair comparison). **Wasm under test:** shipped
`web/wasm/omega-025.wasm` sha256 `473c7f46…` (877,422 B).

### Table A — 40-seed sweep, variant 0 (wide sweep, 6,520 tests + 240 variant tests = 6,760)
| # | species | tests | exact |
|---|---|---|---|
| 0 | ELF | 240 | 240/240 |
| 1 | ELF (f) | 240 | 240/240 |
| 2 | HUMAN | 240 | 240/240 |
| 3 | HUMAN (f) | 240 | 240/240 |
| 4 | DWARF | 240 | 240/240 |
| 5 | DWARF (f) | 240 | 240/240 |
| 6 | GOBLIN | 240 | 240/240 |
| 7 | GOBLIN (f) | 240 | 240/240 |
| 8 | LIZARDMAN | 240 | 240/240 |
| 9 | LIZARDMAN (f) | 240 | 240/240 |
| 10 | UNDEAD | 240 | 240/240 |
| 11 | UNDEAD (f) | 240 | 240/240 |
| 12 | FROGMAN | 240 | 240/240 |
| 13 | FROGMAN (f) | 240 | 240/240 |
| 14 | ORC | 240 | 240/240 |
| 15 | ORC (f) | 240 | 240/240 |
| 16 | ZOMBIE | 240 | 240/240 |
| 17 | GREEN SLIME | 40 | 40/40 |
| 18 | BLUE SLIME | 40 | 40/40 |
| 19 | PINK SLIME | 40 | 40/40 |
| 20 | YELLOW SLIME | 40 | 40/40 |
| 21 | HEDGEHOG | 200 | 200/200 |
| 22 | HORNET | 240 | 240/240 |
| 23 | CRAB | 240 | 240/240 |
| 24 | BAT | 240 | 240/240 |
| 25 | TROLL | 320 | 320/320 |
| 26 | OGRE | 240 | 240/240 |
| 27 | BUSH | 40 | 40/40 |
| 28 | SNOW BUSH | 40 | 40/40 |
| 29 | IRON DEPOSIT | 40 | 40/40 |
| 30 | SILVER DEPOSIT | 40 | 40/40 |
| 31 | GOLD DEPOSIT | 40 | 40/40 |
| 32 | EMERALD DEPOSIT | 40 | 40/40 |
| 33 | SAPPHIRE DEPOSIT | 40 | 40/40 |
| 34 | RUBY DEPOSIT | 40 | 40/40 |
| 35 | DIAMOND DEPOSIT | 40 | 40/40 |
| 130 | MERMAID | 40 | 40/40 |
| 131 | MERMAN | 40 | 40/40 |
| 202 | DARK TROLL | 360 | 360/360 |
| **all** | **39 species** | **6,520** | **6,520/6,520** |

Every cell of the per-seed matrix is `n/n` (no seed failed for any species); the full per-seed matrix is in
`C:\Users\User\AppData\Local\Temp\opencode\cgen-wasm-audit\tables.md`. Seeds (body/detail):
`62b3f1e4/111c2121, 00000000/00000000, 00000000/00000001, 00000001/00000000, 00000001/00000001,
40000000/00000000, 00000000/40000000, 12345678/cafebabe, deadbeef/00001000, 7fffffff/7fffffff,
ffffffff/ffffffff, 80000000/80000000, 62b3f109/111c3121, 20261129/000007eb, cafebabe/deadbeef,
00000001/00000001, 0000ffff/ffff0000, 55555555/aaaaaaaa, 00000003/00000004, 00000007/00000000` + 20
random pairs from `random.Random(2026)`.

### Table B — head-variant sweep (variants 1,2,3,4,255; body=62B3F1E4 detail=111C2121)
| species | parts | per variant | total |
|---|---|---|---|
| 0 ELF, 2 HUMAN, 4 DWARF, 10 UNDEAD, 16 ZOMBIE, 25 TROLL, 202 DARK TROLL, 130 MERMAID | all their slots | 5/5 … 8/8 each (every cell exact) | **240/240** |

### Table C — per (race, part), 12-seed sweep (the `probe_wasm_seeds`-style pass; 163 pairs × 12 = 1,956)
| species | head | eyes | L-hand | R-hand | L-shoulder | R-shoulder | body | L-foot | R-foot | L-wing | R-wing | total |
|---|---|---|---|---|---|---|---|---|---|---|---|---|
| 0–3 ELF/HUMAN | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 each |
| 4–5 DWARF | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 each |
| 6–7 GOBLIN | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 each |
| 8–9 LIZARDMAN | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 each |
| 10–11 UNDEAD | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 each |
| 12–13 FROGMAN | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 each |
| 14–15 ORC | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 each |
| 16 ZOMBIE | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 |
| 17–20 SLIME ×4 | – | – | – | – | – | – | 12/12 | – | – | – | – | 12/12 each |
| 21 HEDGEHOG | – | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 60/60 |
| 22 HORNET | 12/12 | – | – | – | – | – | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 72/72 |
| 23 CRAB | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 |
| 24 BAT | 12/12 | – | – | – | – | – | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 72/72 |
| 25 TROLL | 12/12 | – | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | – | – | 96/96 |
| 26 OGRE | 12/12 | – | 12/12 | 12/12 | – | – | 12/12 | 12/12 | 12/12 | – | – | 72/72 |
| 27–35 BUSH…DIAMOND ×9 | – | – | – | – | – | – | 12/12 | – | – | – | – | 12/12 each |
| 130–131 MERMAID/MERMAN | 12/12 | – | – | – | – | – | – | – | – | – | – | 12/12 each |
| 202 DARK TROLL | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | 12/12 | – | – | 108/108 |
| **total** | | | | | | | | | | | | **1,956 / 1,956** |

### Table D — the SAME wasm with an **un-pinned** oracle (no srand; process `rand()` stream) — this is the
measurement that exposes the `rand()` painters. Shipped-at-HEAD wasm (881,096 B, sha `E688A630…`, seed-derived
`g_rand_state`) vs current wasm (`473c7f46…`, pinned): identical under the pinned oracle, both fail the same
11 pairs under the un-pinned oracle:
| (race, part) | `rand()` call sites in its real painter | un-pinned match (current wasm) | pinned `srand(1)` match |
|---|---|---|---|
| 17/6, 18/6, 19/6 (slimes) | 3 (stub `0x14b500/3c0/750`) | 0/12 (race 17: 1/12 by luck) | 12/12 |
| 20/6 (yellow slime) | 2 (`0x14b640`) | 0/12 | 12/12 |
| 23/0 (crab head) | 3 (`0x14ac50`) + 2 (`0x453ef0`) | 0/12 | 12/12 |
| 23/2, 23/3, 23/6, 23/8, 23/9 | 3 each | 0/12 | 12/12 |
| 24/0 (bat head) | 3 (`0x459ea0`) | 0/12 | 12/12 |
| all other 152 pairs | 0 | 12/12 | 12/12 |
| **total** | | **1,824 / 1,956** | **1,956 / 1,956** |

The mismatch set under the un-pinned oracle is **exactly** the set of painters that call `rand()` — and no
`rand()`-free painter ever mismatches. Dims are equal in every mismatch (geometry is seed-driven and
correct); only the base colour differs, with a constant per-colour offset — the "same colour across
lanes" fingerprint, but caused by `rand()`, not by a dropped insert.

---

## 4. Coverage gaps

| Class | Count | Lifted? | Why |
|---|---|---|---|
| Species with ≥1 closure in the real DLL (`0x145690` ≠ null) | **39** | **yes, all** (163/163 (race,part) pairs in the wasm dispatch table = exactly the DLL's set; 0 missing, 0 extra) | — |
| Species with **no** painter in the DLL | **164** | n/a | `0x145690` returns null for every part; they load `.cub` files (163 `.cub` + #36 Water Bubble, which has no `.cub` either and is approximated in the viewer). **No generator exists in the binary to lift.** |
| Part slots never used by any species | 2 (7, 12) | n/a | no closure in the DLL for any species |

**Is there any generator the oracle can produce but the wasm cannot?** No. Every closure the DLL returns is
in the dispatch table, and every one paints `rc=0` in both. The "add one end-to-end" worked example is
therefore **vacuous** — there is nothing left to add; adding a 75th would require a painter the binary
does not have. What *was* missing is the **head-variant** path, which used to live in a separate module:

### `omega_head_wasm.cpp` is an unbuildable orphan
- `#include "generated/OmegaHeadProgram.inc"` — that file was **never committed** and no extractor produces
  it; building fails: `fatal error: 'generated/OmegaHeadProgram.inc' file not found` (verified).
- Its artifact `web/wasm/omega-head.wasm` was deleted in commit `49f64d9` when `omega-025.wasm` took over
  every painter including heads; nothing in `web/` references it.
- The feature it provided (`paint_head(race, body, detail, variant)`) is covered by
  `paint_part(race, 0, body, detail, variant)`, verified **240/240** across variants 1–4 and 255.
- I added a STATUS header to the file explaining this (kept the file; did not delete it).

---

## 5. The real finding: slimes, crab and bat-head are coloured by CRT `rand()`

Evidence chain (all measured on the real DLL):
1. Same closure, same seeds, called 6×: **6 different SHA-256s** for Green Slime #17 body. Independent of
   closure object, sprite buffer and wall-clock time.
2. `mov rbx, [rip+0x401630]` / `call rbx` ×3 in stub `0x14b500` (`c4…`; bytes `488b1d30164000 ffd3` at
   `0x14b519`/`0x14b520`) → IAT slot `0x54cb50` = `api-ms-win-crt-utility…!rand`. 11 stubs/callees call
   `rand()` this way (list in Table D). The extractor does **not** translate this form; it only works
   because the interpreter plants a sentinel at `0x54cb50` and models `rand` as the MSVC LCG
   `state = state*214013+2531011; return (state>>16)&0x7fff` — which I verified **matches ucrtbase
   exactly** (`srand(1)` → `41, 18467, 6334, 26500, 19169, 15724`).
3. The DLL imports `rand` but **not `srand`** — the game never seeds the generator, so in-game the colour of
   these creatures depends on how many `rand()` calls the process has made. With `ucrtbase!srand(1)` before
   each paint the output is **bit-stable**, and the slime colour is then **identical across different
   body/detail seeds** (seeds do not influence it).
4. With the wasm's `g_rand_state` forced to `S` and the oracle `srand(S)`: **11/11 parts bit-identical for
   S=1** (and the number of `rand()` draws consumed is identical: 3/3, 2/2, 5/5).

**Interpretation.** There is no seed-derived "true" colour for these 11 parts, so the wasm's choice is a
*convention*. Pinning to `srand(1)` (the CRT's default start state, done by the concurrent agent) is the
most defensible one: it is exactly what a fresh game process produces the first time it paints such a
creature. I verified the convention end-to-end (**1,956/1,956**, **6,760/6,760**). An honest statement for
the docs: *"slime/crab/bat-head colours are `rand()`-driven in the real game and non-reproducible from
seeds; cwo-cgen shows the first-draw (`srand(1)`) colour."*

---

## 6. Rebuild reproducibility

| Item | Value |
|---|---|
| Toolchain | **clang → wasm-ld, freestanding** (no emscripten, no wasi): `clang++ --target=wasm32 -nostdlib -std=c++17 -fno-exceptions -fno-rtti -fvisibility=hidden -Os -Wl,--no-entry -Wl,--strip-all -Wl,--allow-undefined -Wl,--export=…` via `tools/build_omega_wasm.py` (new, uncommitted, written by another agent during this session; before it existed **no build command was recorded anywhere in the repo**). Installed: clang/wasm-ld 23.1.5. |
| Extractor → `.inc` | **byte-reproducible**: re-running `extract_omega025_wasm.py` regenerates `Omega025Program.inc` with the identical sha256 `DAE3CFC2…` (138 fn / 152,622 ins / 32,682 recipes / 11,623 operands). |
| HEAD `.cpp` + HEAD `.inc` → wasm with today's toolchain | 877,445 B vs committed artifact 881,096 B (sha `E688A630…`) → **NOT byte-reproducible** (built 2026-11-29 with a different clang build/flags). |
| …but behaviourally | HEAD-committed wasm vs HEAD source rebuilt today: **0 differing outputs / 1,956 jobs** → **behaviourally reproducible**. |
| Current `.cpp` (with rand pin) via `build_omega_wasm.py` | 877,532 B sha `50738B94…` vs shipped 877,422 B sha `473C7F46…` — not byte-identical (shipped was built before my two upper-zeroing edits + comment edits; comment-only edits are code-neutral: the pre-comment and post-comment builds share sha `50738B94…`). |
| Is the shipped artifact stale? | **No.** Shipped `473C7F46…` exports the 4 runtime functions, was built from the current `.cpp` semantics (rand pinned), and my rebuild is **output-identical on 8,716 jobs** (1,956 + 6,760). The committed-at-HEAD artifact (`E688A630…`) *was* stale/incorrect for the 11 `rand()` parts (Table D) — the working-tree replacement fixes that. |
| Did I replace the shipped wasm? | **No.** My build is output-identical; replacing would be byte churn with no fidelity gain. Shipped file left untouched at `473C7F46…` (877,422 B). |

---

## 7. Fixes applied (before → after)

| File | Change | Before | After | Verification |
|---|---|---|---|---|
| `tools/omega_025_wasm.cpp` | `vmovss/vmovsd xmm,m` now zero upper bits (memory form only) | upper lanes kept from old register | Intel-exact | output-identical on 1,956 + 6,760 jobs vs shipped; 1,956/1,956 + 6,760/6,760 vs oracle |
| `tools/omega_025_wasm.cpp` | `vmovd xmm,r/m32` zeroes bits 127:32 | upper lanes kept | Intel-exact | same |
| `tools/omega_025_wasm.cpp` | `fast_sinf` comment | "max err < 1e-6" (false) | measured 80.7% bitwise-diff / 0.074 worst; output-exact reason | code unchanged (reverted an unjustified arithmetic tweak) |
| `tools/omega_025_wasm.cpp` | header | "SHA256 574fe21b…" / 4 exports | full file SHA, folder-name caveat, build command, all 8 exports | comment only |
| `tools/extract_omega025_wasm.py` | **IAT audit pass** (new) | register-indirect imports unvalidated | raises if any IAT slot reached by lifted code is not one of the 3 modelled sentinels, or if a modelled sentinel is unreferenced; prints `IAT audit OK: 3 import slots … rand() via register-indirect load sites: 11` | `.inc` byte-identical after re-run |
| `tools/omega_head_wasm.cpp` | STATUS header | none (looks buildable) | documents superseded/unbuildable state | build still fails with the documented error (as intended) |
| `web/wasm/omega-025.wasm` | **not touched by me** | — | — | — |

(The `g_rand_state = 1u` change in `omega_025_wasm.cpp` and the `web/wasm/omega-025.wasm` replacement were
made by a concurrent agent during this session, not by me; I verified both — Table D and §3.)

---

## 8. Honest gaps

- The oracle comparison is exact for **RGB grid + dims only**. I did not compare the 63-float transform rig
  (`0x140E60`), mesh conversion (`finishMesh`), or anything the painter writes beyond the RGB buffer.
- `rand()` painters are verified only under the `srand(1)` convention. The in-game colour of slimes/crab/
  bat-head is genuinely non-reproducible; the viewer's choice is a convention, not parity.
- `fast_sinf` remains an approximation (worst abs err 0.074 vs ucrtbase). Output-exact on 6,760 jobs with a
  measured ≥0.0173 integer margin for the only two consumers (Bush/Snow Bush). An exact `sinf` port would
  remove the residual risk; not done.
- Seed coverage is 40 seeds/pair (+ variants), not exhaustive. The interpreter's scalar flag/`cmov`/`bt`
  paths are validated only through these runs, not by op-by-op proof (the vector paths *were* audited
  op-by-op in §2b).
- 35 of 138 functions have no `.pdata` entry; I confirmed they are real code via the live factory + raw
  disassembly, not via Ghidra (no Ghidra decompile was needed — every question was answerable from raw
  bytes + the oracle, so the lock-safe runner was never invoked).
- I did not audit the viewer glue (`web/js/app.js`, `cgen.js`) — out of my file scope.

## 9. Doc corrections needed (for the docs owner)

1. `docs/CHAR_TGEN_RULES.md:102` — "Heads … Live in `web/wasm/omega-head.wasm`" is **stale**: that file was
   deleted in `49f64d9`; heads are painted by `omega-025.wasm` `paint_part(race, 0, …)`.
2. `docs/OMEGA_025_GENERATORS.md` §3 — add a note that slimes #17–20, crab #23 (all parts) and bat #24
   head are coloured by CRT `rand()` (IAT `0x54cb50`, 11 call sites), not by seeds; cwo-cgen shows the
   `srand(1)` first-draw colour. The table's closure RVAs are otherwise all confirmed.
3. Same doc, header — the file SHA256 is `574fe21b…`; `c5c08b24…` is the release folder name (the docs
   agent already fixed this in the working tree).
4. Add the build recipe to the reproducibility section: `python tools/build_omega_wasm.py` (clang/wasm-ld,
   `-Os`, freestanding), and state that the artifact is behaviourally — not byte — reproducible across
   clang versions.
5. `docs/OMEGA_025_GENERATORS.md` "Reproducible Extraction Pipeline" lists three scripts but omits
   `extract_omega025_wasm.py` (the one that produces the lifted program) — add it.
