# Generator variant contract audit — 2026-12-06 (CHECKPOINT 3 — binary side CLOSED, contract CONFIRMED 1:1)

**Artifact pin:** `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`,
SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base 0x180000000 (all addresses below are RVAs).
Every script re-verifies the hash before disassembling (`PIN OK`).

## 1. Bottom line

OPEN item 2 of both prior findings (`cwo-eyes-wiring-status-2026-12-06.md:64`,
`cwo-dwarf-orc-wiring-status-2026-12-06.md:51`) is **CLOSED — the assumption is TRUE at the binary level**:

> the `variant` byte the port writes into the closure template (tmpl[16], painter ctx+0x18) is the exact
> byte each 0.2.5 head closure loads first and forwards into the head painter's outgoing expression
> argument slot, and each head painter forwards that same byte into its eye-painter call as the
> expression argument.

Proven at three independent levels in the same binary:

1. **Factory** `FUN_180145690` copies record+0x10 into `obj+0x18` (3 instructions).
2. **All six head closures** (`0x146220`, `0x146780`, `0x1471ea`, `0x14774a`, `0x146d27`, `0x146867`) load
   `byte [rcx+0x18]` as their first action and store that exact byte into the painter call's outgoing
   arg slot (`[rsp+0x30]` = arg7 for elf/human, `[rsp+0x28]` = arg6 for the rest).
3. **All five head painters** read the byte back from that same incoming home slot and store it into
   `[rsp+0x30]` of the eye-painter call `FUN_1803cb370` (= its expression argument).

| Race / head closure | binary expression load (RVA) | forwarded to painter arg | painter re-read of that slot | eye-painter store | port wiring | verdict |
|---|---|---|---|---|---|---|
| elf/human (0-3) `FUN_180146220` → `FUN_1803c86b0` | `0x14622a` | arg7 `[rsp+0x30]` @`0x1463b9` | `0x3c935f` / `0x3c9386` | `0x3ca8fa` / `0x3ca945` → calls `0x3ca92c`,`0x3ca96f` | head.cpp:1987-1988 | **CONFIRMED 1:1** (head + gender flag + expression all byte-identical) |
| elf/human mermaid/merman 130/131 `FUN_180146780` → `FUN_1803c86b0` | `0x14678b` | arg7 `[rsp+0x30]` @`0x1467c0` | as above | as above | head.cpp:1987-1988 | **CONFIRMED 1:1** |
| undead (10/11) `FUN_180147740` → `FUN_1803cdcb0` | `0x14774a` | arg6 `[rsp+0x28]` @`0x1478d7` | `0x3d479e` | `0x3d47a7` / `0x3d481b` → calls `0x3d47ee`,`0x3d4843` | head.cpp:1982-1983 | **CONFIRMED 1:1** |
| dwarf (4/5) `FUN_1801471e0` → `FUN_180400400` | `0x1471ea` | arg6 `[rsp+0x28]` @`0x147373` | `0x402839` (flag!=0 path) and `0x402c9e` (flag==0 path) | `0x403374` / `0x4033aa` → calls `0x4033a1`,`0x4033d7` | head.cpp:1967-1968 | **CONFIRMED 1:1** (dominance argued in §6) |
| orc (14/15) `FUN_180146d20` → `FUN_1803ec1b0` | `0x146d27` | arg6 `[rsp+0x28]` @`0x146e77` | `0x3f2a84` | `0x3f2a8f` / `0x3f2ad2` → calls `0x3f2ac9`,`0x3f2aef` | head.cpp:1974-1977 | **CONFIRMED 1:1** |
| goblin (6/7) `FUN_180146860` → `FUN_1803da010` | `0x146867` | arg6 `[rsp+0x28]` @`0x1469b7` | `0x3db651`, `0x3dbef9`, `0x3dcfe1`, `0x3dd3b1`, `0x3de521`, `0x3ded52`, `0x3e654d`, `0x3e9022` | **none** — no `FUN_1803cb370` call exists in the function; the byte drives dispatch ladders (`cmp [rsp+0x388],5/4/3/2`) and the `(v & 0xFB)==1` gate | goblin_head.h:66-67 models it as "param_6 = variant/expression byte from ctx+0x18" | **CONFIRMED at byte level**; consumption is a dispatch ladder, not an eye call |

## 2. Factory: record+0x10 → closure obj+0x18 (the port's tmpl[16])

`FUN_180145690` (make_closure; exactly one direct `E8` caller, `0x3b97d2` in `FUN_1803b8890`):

```
0x1456d3: mov ecx, dword ptr [rdx + 0x10]
0x1456d6: mov dword ptr [rax + 0x18], ecx
0x1456d9: vmovups xmm0, xmmword ptr [rdx]
0x1456dd: vmovups xmmword ptr [rax + 8], xmm0
```

Params record bytes 0..15 land at `obj+8..obj+0x17`; record+0x10 (the variant byte) lands at `obj+0x18`.
The port places the 36-byte template at scratch `0x108` with `rcx = 0x100` (checkpoint 2, item 3), so
`scratch[0x108+16] = scratch[0x118]` is `[rcx+0x18]` in the binary — the port's convention is the binary's
convention, not an approximation. Note the record field is at **offset 16, not 20**: `0x1456d3` reads
`[rdx+0x10]`, which corrects the "+20 variant byte" phrasing in checkpoint 2 item 1 (that was the record's
total size, 20).

## 3. Stack-slot arithmetic (correction that matters for every citation below)

CHECKPOINT 2's rule "callee param_5 home = frame+8, +8 per further arg" is **0x28 short**. The verified
rule for this compiler is MS-x64 shadow space + return address:

```
home(param_k) = pushes + sub_rsp + 0x20 + 8*(k-4)      (arg5 = frame + 0x28)
```

Derived from the prologues dumped by `re\audit_variant_painters_025.py` and confirmed by two independent
anchors per painter (a byte-typed gate argument and the expression byte):

| painter | prologue | frame | arg5 | arg6 | arg7 | anchor proof |
|---|---|---|---|---|---|---|
| `FUN_1803c86b0` elf/human | 8 pushes + `sub rsp,0x1e8` | 0x228 | 0x250 | 0x258 | 0x260 | `0x3c9367` reads `[rsp+0x258]` as the gender flag; `0x3c935f` reads `[rsp+0x260]` as the expression |
| `FUN_1803cdcb0` undead | pushes + `sub rsp,0x398` | 0x3d8 | 0x400 | 0x408 | 0x410 | `0x3d8b91 cmp byte ptr [rsp+0x400],0`; expression at `0x3d479e` |
| `FUN_180400400` dwarf | pushes + `sub rsp,0x338` | 0x378 | 0x3a0 | 0x3a8 | 0x3b0 | `0x402694` reads `[rsp+0x3a0]` as the flag; `0x402c9e` reads `[rsp+0x3a8]` |
| `FUN_1803ec1b0` orc | pushes + `sub rsp,0x418` | 0x458 | 0x480 | 0x488 | 0x490 | `0x3f2089 cmp byte ptr [rsp+0x480],0`; expression at `0x3f2a84` |
| `FUN_1803da010` goblin | pushes + `sub rsp,0x318` | 0x358 | 0x380 | 0x388 | 0x390 | `0x3db661 cmp byte ptr [rsp+0x380],0`; expression at `0x3db651` |

(Prologue bodies: `0x3c86b0..0x3c86bc`, `0x3cdcb0..0x3cdcbc`, `0x400400..0x40040c`, `0x3ec1b0..0x3ec1bc`,
`0x3da010..0x3da01c`.) With this rule the expression is arg7 for elf/human (7-argument call) and arg6 for
the other four (6-argument calls) — exactly matching the thunk arg counts in §5.

## 4. Thunks: `[rcx+0x18]` is the FIRST thing each closure does

`re\audit_variant_thunks_025.py` (output `%TEMP%\avt_out.txt`):

```
thunk FUN_180146220  (elf/human)
    0x14622a: movzx r10d, byte ptr [rcx + 0x18]
    0x1463b9: mov byte ptr [rsp + 0x30], r10b
    0x1463cb: call 0x3c86b0
thunk FUN_180146780  (species 130/131)
    0x14678b: movzx r11d, byte ptr [rcx + 0x18]
    0x1467c0: mov byte ptr [rsp + 0x30], r11b
    0x1467d6: call 0x3c86b0
thunk FUN_180147740  (undead)
    0x14774a: movzx r9d, byte ptr [rcx + 0x18]
    0x1478d7: mov byte ptr [rsp + 0x28], r9b
    0x1478e9: call 0x3cdcb0
thunk FUN_1801471e0  (dwarf)
    0x1471ea: movzx r9d, byte ptr [rcx + 0x18]
    0x147373: mov byte ptr [rsp + 0x28], r9b
    0x147385: call 0x400400
thunk FUN_180146d20  (orc)
    0x146d27: movzx r9d, byte ptr [rcx + 0x18]
    0x146e77: mov byte ptr [rsp + 0x28], r9b
    0x146e89: call 0x3ec1b0
thunk FUN_180146860  (goblin)
    0x146867: movzx r9d, byte ptr [rcx + 0x18]
    0x1469b7: mov byte ptr [rsp + 0x28], r9b
    0x1469c9: call 0x3da010
```

The zero-extension (`movzx`) and the `byte ptr` store guarantee the painter sees `variant & 0xFF` verbatim:
no masking, no re-selection, no table index. Note `rcx` is the closure object, so `[rcx+0x18]` == the
`obj+0x18` written by `0x1456d6` in §2.

## 5. Painters: incoming slot → eye-painter expression slot

`re\audit_variant_flow_025.py` + `re\audit_variant_windows_025.py` + `re\audit_variant_dom025.py`
(`avf_out.txt`, `avw.txt`, `avdom.txt`).

**elf/human `FUN_1803c86b0`** (expression = arg7):
```
    0x3c935f: movzx ebx, byte ptr [rsp + 0x260]
    0x3c9386: movzx ebx, byte ptr [rsp + 0x260]
    0x3ca8fa: mov byte ptr [rsp + 0x30], bl
    0x3ca945: mov byte ptr [rsp + 0x30], bl
```
Eye calls: `0x3ca92c`, `0x3ca96f`. `rbx` writes between the two loads and the stores belong to the
generic-eyes path at `0x3cad42`/`0x3caecb` (`lea ebx,[r14+rax]`, `lea rbx,[rsp+0xc0]`), i.e. after both
calls — the two `movzx ebx` at `0x3c935f`/`0x3c9386` are the only definitions that reach `0x3ca8fa`/`0x3ca945`.

**undead `FUN_1803cdcb0`** (arg6):
```
    0x3d479e: movzx r13d, byte ptr [rsp + 0x408]
    0x3d47a7: mov byte ptr [rsp + 0x30], r13b
    0x3d481b: mov byte ptr [rsp + 0x30], r13b
```
Eye calls `0x3d47ee`, `0x3d4843`. `r13` is written 57 times in the 10k-instruction function but the only
writes on the eye path are the capture at `0x3d479e` and unrelated earlier helper uses.

**orc `FUN_1803ec1b0`** (arg6):
```
   0x3f2a84: movzx eax, byte ptr [rsp + 0x488]
   0x3f2a8c: mov r12, rax
   0x3f2a8f: mov byte ptr [rsp + 0x30], r12b
   0x3f2ac9: call 0x3cb370
   0x3f2ad2: mov byte ptr [rsp + 0x30], r12b
   0x3f2aef: call 0x3cb370
```
and immediately after: `0x3f2af4: cmp r12b, 5` — the same byte then selects the dark-run/colour branch,
so the byte is used as *both* the eye expression and a mode selector, exactly as the port models it.

**goblin `FUN_1803da010`** (arg6, no eye painter):
```
    0x3db651: movzx ecx, byte ptr [rsp + 0x388]
    0x3dbf01: and cl, 0xfb
    0x3dbf04: cmp cl, 1
    0x3dbf07: jne 0x3dc04d
```
plus `0x3dcfe1 cmp byte ptr [rsp + 0x388], 5`, `0x3dd3b1 ..., 4`, `0x3de521 ..., 3`, `0x3ded52 ..., 2`,
`0x3e654d ..., 2`, `0x3e9022 ..., 2`. No `call 0x3cb370` exists in the function (verified by enumerating
every `call` in `0x3da010..0x3ebd09`).

## 6. Dwarf dominance (the one non-trivial dataflow)

Dwarf is the only painter where the capturing register `r13` is reused as a loop counter between the
capture and the eye call, so dominance had to be established rather than assumed. Branch-target census
(`avw.txt`, section B) plus the r13 write list (`avf_out.txt`) give:

- Capture A (flag != 0 branch): `0x40280e cmp byte ptr [rsp + 0x3a0], 0` / `0x402821 je 0x402918`;
  the fall-through path does `0x402839 movzx r13d, byte ptr [rsp + 0x3a8]` then `0x402842 jmp 0x402dda`.
- Capture B (flag == 0 path): `0x402c9e movzx r13d, byte ptr [rsp + 0x3a8]`, reached after the voxel pass,
  then `0x402cab je 0x402da1`.
- The eye tail is entered only from `0x402dfb je 0x403347`, `0x402e05 jne 0x403362`, `0x402e15 jmp 0x40336c`,
  converging at:
```
   0x40336c: lea ebp, [r14 - 7]
   0x403370: mov dword ptr [rsp + 0x38], edi
   0x403374: mov byte ptr [rsp + 0x30], r13b
   0x4033a1: call 0x3cb370
```
- The only `r13` writes between the two captures and `0x403374` (`0x40325c inc r13`, `0x4032c0 mov r13, qword
  ptr [rsp + 0xa0]`, `0x4032c8/cb`, `0x403300 inc r13`) all live in the sub-blocks `0x4031d8..0x403269` and
  `0x4032a6..0x403306`, whose ONLY exit is `0x403306 jae 0x402c89` — i.e. back to the instruction just before
  capture B. No branch anywhere targets `0x403347`/`0x403362`/`0x40336c` from below `0x402dfb`.

⇒ every path reaching `0x403374`/`0x4033aa` passes through a capture at `0x402839` or `0x402c9e`, both from
`[rsp+0x3a8]` (= arg6 = the closure's variant byte). Dwarf is 1:1 on **both** gender branches.

## 7. Value domain fed into record+0x10 upstream (`FUN_1803b8890`, sole factory caller)

`re\audit_variant_domain_025.py` (`avd_out.txt`) and `re\audit_variant_final_025.py` (`avfin.txt`).
The record lives at `[rbp+0x3ac]` and is filled once:

```
0x3b88b9: mov r9d, r8d
0x3b88c2: mov r8d, dword ptr [r14 + 4]
0x3b88c6: xor eax, eax
0x3b88c8: mov ecx, 0
0x3b88cd: cmp r8d, 0x10
0x3b88d1: jae 0x3b88da
0x3b88d3: mov ecx, dword ptr [r14 + 0x114]
0x3b88e1: test r9b, r9b
0x3b88e4: cmove eax, ecx
0x3b88e7: mov dword ptr [rbp + 0x3ac], r8d
0x3b88ee: mov byte ptr [rbp + 0x3b0], r9b
0x3b88f5: mov ecx, dword ptr [r14 + 0xc]
0x3b88f9: mov dword ptr [rbp + 0x3b4], ecx
0x3b88ff: mov edx, dword ptr [r14 + 0x10]
0x3b8903: mov dword ptr [rbp + 0x3b8], edx
0x3b8909: mov byte ptr [rbp + 0x3bc], al
```

Reading it strictly (r14 = the descriptor pointer argument, `mov r14, r9` @`0x3b88b6`; r9d = the caller's
third arg, i.e. `part`):

```
record+0x00 = [r14+0x04]                 species/descId
record+0x04 = part (caller arg, byte)
record+0x08 = [r14+0x0c]                 body
record+0x0c = [r14+0x10]                 detail
record+0x10 = variant = (part == 0 && [r14+0x04] < 0x10) ? (byte)[r14+0x114] : 0
```

`0x3b8909` is the ONLY write to `[rbp+0x3bc]` in the whole 1570-instruction function (write census in
`avd_out.txt`: all other 0x3bc accesses are reads, `0x3b8a93`, `0x3b8fd6`, `0x3b90ae`, `0x3b959a`,
`0x3b98f4`, `0x3b9cf4`, `0x3b9dbf`, `0x3ba0d7`), and the record is passed unchanged to the factory at
`0x3b97c8 lea rdx, [rbp + 0x3ac]` / `0x3b97d2 call 0x145690` — with no intervening write, since the last
write of 0x3bc is `0x3b8909` at the top of the function.

The byte is also part of the sprite-cache key, which independently proves it is a semantic input and not dead
data (`0x3b8fd6..0x3b8fee` insert the entry; `0x3b90ae` mixes the variant byte into the key hash):

```
0x3b8fd6: mov eax, dword ptr [rbp + 0x3bc]
0x3b8fdc: mov dword ptr [r13 + 0x10], eax
0x3b8fe0: vmovups xmm0, xmmword ptr [rbp + 0x3ac]
0x3b8fe8: vmovups xmmword ptr [r13], xmm0
```

Consequence for the port (flagged, see §9): for `part != 0` and for any species id >= 0x10 the binary's
variant byte is **hard zero**. Only `part == 0` (head) of a species < 0x10 can carry a non-zero value, and
that value is the descriptor's `+0x114` low byte.

## 8. Port side (established in checkpoint 2, restated for the verdict)

- Interpreter: `omega_025_wasm.cpp:614-620` sets `rcx = 0x100`, copies the emitted `tmpl[36]` to scratch
  `0x108`, and writes `g_scratch[0x108 + entry->vOff] = variant` with `vOff = 16` for every race/part head
  row (`Omega025Program.inc:21138-21140` and the 15 sibling rows).
- Wiring under test (`cwo-cgen\creaturegen\painters\head.cpp`), all five call sites pass `variant` as the
  expression argument:
```
1967:            paintEyes025(result.grid, 6, 14, zEye, eyeCol, bCol, variant, p8);
1968:            paintEyes025(result.grid, 0xb, 14, zEye, eyeCol, bCol, variant, p8);
1975:                         orcEyeColourB025(variant), variant, (unsigned)sel.param8);
1982:            paintEyes025(result.grid, 6, 15, zEye, grey, grey, variant, 1);
1983:            paintEyes025(result.grid, 0xb, 15, zEye, grey, grey, variant, 1);
1987:            paintEyes025(result.grid, 6, 13, 4, eyeCol, white, variant, 1);
1988:            paintEyes025(result.grid, 0xb, 13, 4, eyeCol, white, variant, 1);
```
- Declaration and doc mirror: `head.h:249-250` `paintEyes025(..., unsigned expression, unsigned variant)`;
  `head.h:677` `paint(..., std::uint8_t variant = 0)`; `goblin_head.h:66-67` "param_6 = variant/expression
  byte from ctx+0x18".
- `HeadPainter::paint` receives `variant` from the interpreter/JS call chain (`web/js/app.js:244`
  `paint_part(race, part, bodySeed, detailSeed, variant)`, `web/index.html:118` "Raw expression byte").

**Verdict:** port `variant` == binary `record+0x10` == closure `obj+0x18` == every head painter's expression
argument == the eye painter's expression argument, for all five wired head painters (elf/human incl.
130/131, undead, dwarf, orc) with 1:1 identity and no transformation. The contract is **CONFIRMED**, not
"precedent-backed".

## 9. Flagged items (none invalidate the verdict)

1. **Naming collision (already noted).** `HeadPainter::paint(..., variant)` feeds `paintEyes025`'s
   *expression* argument, while `paintEyes025`'s own `variant` parameter is the separate mode byte
   (`[rsp+0x38]`: 1 for elf/human/undead, the 0/2/1 ladder for dwarf, `orcEyeSelect025().param8` for orc).
   Binary-side this matches: `[rsp+0x38]` is `edi`/`ebx`-fed at `0x403370` (dwarf) and at `0x3f2a80`
   (orc), never from `[rcx+0x18]`.
2. **Variant is hard 0 for `part != 0` and species >= 0x10** (§7). If the port passes a non-zero `variant`
   to a body/limb closure, the port's cache key and any variant-driven branch diverge from the binary.
   UNVERIFIED on the port side (out of this audit's scope) — worth its own check.
3. **Dwarf eye-call reachability (adjacent, informational).** `head.cpp:1927-1930` records "the binary male
   path makes NO `FUN_1803cb370` calls". The CFG shows `0x402da1` (the flag==0 continuation after
   `0x402cab`/`0x402cee`/`0x402d4d`) feeding the same eye tail at `0x40336c`/`0x403374`, and the two
   `FUN_1803cb370` calls sit at `0x4033a1`/`0x4033d7` after that convergence. Whether the flag==0 path
   actually reaches `0x40336c` (there is an indirect switch at `0x40298b jmp rax`) needs a full CFG walk
   with the jump table resolved — **UNCONFIRMED**, and it does not affect the variant contract (both
   captures are from `[rsp+0x3a8]`).
4. **`desc+0x114` semantics UNCONFIRMED.** The dataflow to the record byte is proven; that the dword is
   semantically the creature's "variant/appearance" field is a CANDIDATE name only.

## 10. Artifacts written for this audit (research only, under `re\`)

- `re\audit_variant_thunks_025.py` — factory + thunk prover; output `%TEMP%\avt_out.txt`.
- `re\audit_variant_painters_025.py` — painter prologues + incoming-slot reads + outgoing stores; `avp_out.txt`.
- `re\audit_variant_domain_025.py` — record window access census in `FUN_1803b8890`; `avd_out.txt`.
- `re\audit_variant_flow_025.py` — tracked-register write census + capture/pre-call windows; `avf_out.txt`.
- `re\audit_variant_dwarf_flow_025.py` — dwarf `r13` region dump; `avdf.txt`.
- `re\audit_variant_windows_025.py` — orc window, dwarf branch-target census, goblin slot census; `avw.txt`.
- `re\audit_variant_dom025.py` — aligned orc window, dwarf pre-capture path + eye-tail dump; `avdom.txt`.
- `re\audit_variant_final_025.py` — record fill + second record-copy/cache-insert site; `avfin.txt`.
- `re\audit_variant_contract3_025.py` — (checkpoint 2) single factory caller + record address.

STATUS: COMPLETE. OPEN item 2 of `cwo-eyes-wiring-status-2026-12-06.md` and
`cwo-dwarf-orc-wiring-status-2026-12-06.md` can be marked CLOSED (contract CONFIRMED 1:1 on the binary
side for all five wired head painters).
