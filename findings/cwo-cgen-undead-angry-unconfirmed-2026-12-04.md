# cwo-cgen: undead angry-face rule — gate located, controlling seed NOT confirmed (2026-12-04)

## Summary

Wollay's first published rule — "for the undead faces I have a rule that half of them look angry, even
in neutral mood" (`if (fastRand(seed++) % 2 && expression == NEUTRAL) eyebrowExpression = ANGRY;`) — was
located in the real 0.2.5 binary and read at the instruction level, but **the seed it depends on could
not be confirmed against the running DLL**. It is therefore NOT implemented in the hand port. This file
records exactly what is known, what was tried, and why the effort stopped.

## What the binary does (raw disassembly, real 0.2.5 build, SHA256 `574fe21b…`)

The rule lives in the undead head painter `FUN_1803cdcb0` (RVA `0x3CDCB0`, 44,727 B), reached for
races 10/11 via the closure `FUN_180147740`. The gate is a single block at `0x1803d484d..0x1803d488f`
(`re\undead_gate_slot.py`):

```asm
1803d484d  mov  ecx, dword ptr [rsp + 0x138]   ; the hashed value
1803d4854  mov  eax, ecx
1803d4856  shr  eax, 0x10                     ; appearance_hash(seed):
1803d4859  xor  eax, ecx                      ;   ((x>>16) ^ x ^ 0x3d) * 9
1803d485b  xor  eax, 0x3d                     ;   ((x>>4)  ^ x) * 0x27d4eb2d
1803d485e  lea  eax, [rax + rax*8]            ;   (x>>15)  ^ x
1803d4861  mov  ecx, eax
1803d4863  shr  ecx, 4
1803d4866  xor  ecx, eax
1803d4868  imul eax, ecx, 0x27d4eb2d
1803d486e  mov  ecx, eax
1803d4870  shr  ecx, 0xf
1803d4873  xor  ecx, eax
1803d4875  movzx ebp, byte ptr [rsp + 0x408]  ; ebp = requested expression (param_6)
1803d487d  movzx eax, bpl
1803d4881  test cl, 1                         ; hash & 1
1803d4884  mov  ebx, 2                        ;   default = ANGRY
1803d4889  cmove ebx, eax                    ;   hash bit 0 -> keep the requested expression
1803d488c  test bpl, bpl                      ; requested expression != NEUTRAL?
1803d488f  cmovne ebx, eax                    ;   -> always the requested expression
```

`bl` is then passed as the expression argument of both eyebrow calls (`call 0x1803cc960` at
`0x1803d4917` with `edx=6` and at `0x1803d4963` with `edx=0xb`). This is Wollay's snippet line for line:
default ANGRY, overridden by a 50 % hash bit, overridden again by any non-neutral expression.

**Which value is hashed.** The slot `[rsp+0x138]` is written at `0x1803cde8b` from `ebp`, and `ebp`
was set at `0x1803cde57` by `lea ebp, [rdx + 4]` — i.e. **`param_2 + 4`**. The closure passes the
**body** seed as `param_2`:

```c
// FUN_180147740 (real 0.2.5 decompile)
uVar1 = *(uint *)(param_1 + 0x10);
FUN_1803cdcb0(param_2, uVar1, *(undefined4 *)(param_1 + 0x14), &local_28, ...);
```

The slot *is* rewritten later (`0x1803d4bcf`, with a running-stream value), but that is after the gate
reads it, so the gate sees `body + 4`. So the binary's rule, as read, is:

    in NEUTRAL, undead brows are ANGRY iff appearance_hash(body_seed + 4) & 1 == 0

## Why this is NOT confirmed

Six independent oracle experiments (real DLL through `FUN_180145690`) failed to reproduce that
predicate from the painter's output. In each one a different way of isolating "is this neutral head
already angry" disagreed with the disassembly:

| attempt | what it measured | result |
|---|---|---|
| neutral == angry (byte-identical) | whole head | never identical (63-81 voxels differ) |
| `h(detail+8)&1` (docs agent's claim) vs "closest to angry" | whole head, 150 body seeds | symmetric difference 73-82 of 150 - chance |
| `h(body+8)&1` vs "closest to angry" | same | reported "sd 0", but only because both sets were empty |
| 63-vs-81 bimodal split | whole head | no candidate matched (68-82 of 150); the split is not the brow |
| most-agreement set (5697 band, 107/200 = 1/2) | whole head, both genders | no candidate matched (94-107 of 200) |
| one-factor steps | whole head | body AND detail steps both change 600-870 voxels |

Two things are solid: the rule is real and it is a **50/50 coin** (the most-agreement band held 107 of
200 seeds for the male), and it is **neutral-only** (the gate's `cmovne`). What is **not** established is
**which seed and salt feed the coin**. The whole-head comparisons cannot see a few brow voxels under the
hundreds of voxels that skin, nose and ear choices change at the same time, and the attempts to cancel
those out did not converge.

Note that an earlier findings file (`cwo-cgen-docs-audit-2026-12-03.md`) reports this rule as
`lane(detail_seed, 8) & 1` with "symmetric difference 0 over 400 seeds". The raw disassembly does not
support a detail seed or a salt of 8 for this gate, and that specific predicate was one of the candidates
tested here and rejected. That earlier claim should be treated as **unconfirmed**, not as fact.

## Consequence for the port

Not implemented. `creaturegen/painters/head.cpp` keeps its generic expression bit (`lane(seed, 0x16) & 1`,
applied to every species). That is not Wollay's rule, but it is the honest state until the controlling
seed is confirmed. Implementing `h(body+4)&1` from the disassembly alone would be a plausible guess, not a
verified port - the same class of error this project exists to avoid.

## What would settle it

A targeted experiment that isolates the brow rather than the whole head. The eyebrow painter
`FUN_1803cc960` (RVA `0x3CC960`, 1,222 B, decompiled and saved as `re\decomp\FUN_1803cc960.condensed.c`)
takes the expression as its 6th argument and draws only the brow, so calling **it** directly through
ctypes with a fixed colour/position and varying only the expression gives the exact angry-brow and
neutral-brow voxel sets. With those as masks, the brow voxels of each neutral head can be read off
directly and compared with `h(body+4)&1` - no classifier needed. Alternatively, a debugger breakpoint at
`0x1803d484d` would read the hashed value straight out of `[rsp+0x138]`.

## Tools written

`re\undead_gate_disasm.py` (locates the hash idiom and both eyebrow calls), `re\undead_gate_slot.py`
(every access to `[rsp+0x138]`, full gate listing), `re\undead_ebp.py`, `re\undead_slot_trace.py` (r11
data-flow before the later slot write), and under `%TEMP%\opencode`: `undead_angry.py`, `undead_chain.py`,
`undead_brows.py`, `undead_partition.py`, `undead_brow_only.py`, `undead_one_factor.py` (the six oracle
experiments).

Decompiles saved with 0.2.5 provenance headers: `re\decomp\FUN_1803cdcb0.condensed.c`,
`re\decomp\FUN_1803cc960.condensed.c`.