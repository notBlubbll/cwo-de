# CWO behaviour-mode → pose/render pipeline (2026-12-07)

**Binary (pinned, re-hashed this pass):** `game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17`, image base `0x180000000`. `.text` FO = RVA − 0xC00 (PointerToRawData used, not `fast_load`+`get_file_offset`). Scripts: `re\modes_pose_census.py`, `re\modes_pose_stubs.py`, `re\modes_pose_sit.py`, `re\modes_pose_consumers.py`, `re\modes_pose_jt.py`, `re\modes_pose_tails.py`. No `rea.*`. Capstone `op_str` printed with the mnemonic. Every asm line below was disassembled from that DLL.

## Executive summary

The 13 behaviour modes do **not** write the bytes the head/body/limb painters read. Those painters take a closure built from `creature_state` (species at `+0x04`, seeds at `+0x0C`/`+0x10`, variant byte at `+0x114` only when species `< 0x10` and part == 0). The AI actor the dispatcher walks is a different layout: model id at `+0x24`, skill at `+0xA8`, world position at `+0x40/+0x48/+0x50`. Same numeric offset `+0x114` on the actor is a **target id**, not the painter variant.

What modes *do* change that a viewer can see:

- **Mode 10** snaps the actor onto a furniture record: copy XY, lift Z by `(height*0.5 + type-query)*2^32`, write yaw `float(orientByte*90 + 180)` to `+0x94`, set skill `0x57`, set `+0x99` bit `0x40`, store `+0xE8 = 0.4f`, zero velocity. The movement integrator then **holds** that pose: skill `0x57` skips the normal `+0xE8` integration and clears steer. That is a body-position shift, not a voxel-painter change. No leg transform is written.
- **Mode 6** only zeroes steer (`+0x74/+0x7C`) and stores skill `0xA4`. A whole-`.text` scan found **zero** `cmp [reg+0xA8], 0xA4`. The movement skill-switch indexes `0xA4` and then does not distinguish it from skill 0 (it clears bit `0x40`). No painter, no VFX block, no dedicated pose branch.
- **Mode 11** writes skill `0xB3` and latches the other actor's id into `+0x10C/+0x114` plus a relative vector at `+0xB4`. That `+0x114` is the AI target slot. It is not `creature_state+0x114`.
- **Modes 0/2/9/12** reach `FUN_18038F270`, which contains the skill stores `0xB2` (`0x38F379`) and `0xA7` (`0x38F6A7`). Those are target-latch skills, not painter inputs. Mode 9/12 fall through into mode 0 after a velocity freeze.
- **AnimationId byte `+0xD`:** one `mov` to disp `0x0D` exists in `0x370000–0x3A0000`, and it is `mov qword ptr [rax+0xD], 0` at `0x180396EEE` — not a byte AnimationId store, and not in any mode handler. The two-handed/block reader `FUN_18036E020` is a different record family from this dispatcher.

Prior claim "`creature_state` has no pose fields" still holds for the **voxel painters**. It does **not** hold for the **world placement** of mode 10: the actor's drawn XYZ and yaw are written by the mode.

## 1. Dispatcher (re-decoded, matches 2026-12-05)

Enclosing `.pdata` function: `0x379300–0x380238` (0x6F38 bytes). The 13 handlers are jump targets inside that function, not separate `.pdata` entries.

```
0x18037B76B: cmp al, 0xc
0x18037B76D: ja 0x18037A20E
0x18037B773: movzx eax, al
0x18037B776: lea rcx, [rip + 0x1ac8f7]     ; table RVA 0x528074
0x18037B77D: movsxd rax, dword ptr [rcx + rax*4]
0x18037B781: add rax, rcx
0x18037B784: jmp rax
```

Table base `0x528074`, target = table + int32. All 13 match the prior table: `0x37B79D, 0x37B99A, 0x37B882, 0x37B903, 0x37B7BD, 0x37B9B9, 0x37BA7C, 0x37B950, 0x37BA99, 0x37B786, 0x37B7AD, 0x37B86F, 0x37B786`. Mode 9 and mode 12 are the same address. Default (`ja`, and mode 6's tail) is `0x37A20E`: `lea rcx, [rbx+0x960]; call 0x1803631F0` then the shared epilogue at `0x37A21A` (`cmp byte ptr [rbx+0x11AC8], 1`).

`rbx` is the actor (every store below is `[rbx+…]` or the callee's copy of it). `rsi` / `[rsp+0x48]` is the world pointer passed as `rcx`.

## 2. Per-mode straight-line census

A full CFG walk of the enclosing function is useless: every mode can reach ~4000 instructions through the shared epilogue. The rows below are the **straight line from the jump-table target until the first `ret` or an unconditional `jmp` that leaves the window**, plus the direct calls on that line. Conditional jumps are named, not followed, except where the follow is still inside the handler window and is cited.

| mode | entry | straight line (this pass) | actor stores on that line | direct callees |
|---|---|---|---|---|
| 0 | `0x37B79D` | `mov rcx,rsi / mov rdx,rbx / call 0x38F270 / jmp 0x37A21A` | none in the stub | `FUN_18038F270` |
| 1 | `0x37B99A` | `mov eax,[rbx+0x24]; add eax,-0x7F; cmp eax,9; ja 0x37BBF3`; else `call 0x38F810; jmp 0x37A21A`. The `ja` target calls `0x3902C0` then, if that returns 0, `0x38F270` | none in the stub | `FUN_18038F810` (models `0x7F..0x88` only); else `FUN_1803902C0`, `FUN_18038F270` |
| 2 | `0x37B882` | `and byte [rbx+0x98], 0xDF`; `call 0x38F270`; if `al==0`: `cmp dword [rbx+0x24], 0x62; mov eax,0x8B; mov ecx,0xC000; cmove eax,ecx`; `call 0x39BD10`; then shared walk at `0x37BB46` (`0x391750`, `0x391850`) | flag bit `0x20` cleared. The `0x8B`/`0xC000` pair is an argument to placement, not a skill store | `0x38F270`, `0x39BD10`, `0x391750`, `0x391850` |
| 3 | `0x37B903` | copies designated target `+0x11AD0/+0x11AD8` to the stack; `call 0x397170`; if non-null `call 0x391E10` with `r9b=1`; `jmp 0x37A21A` | none in the stub | `FUN_180397170`, `FUN_180391E10` |
| 4 | `0x37B7BD` | `call 0x3975E0`; on failure `jmp 0x37BBD0` which is P1-freeze then `jmp 0x37A20E`. On success: `call 0x13D650`, `call 0x13E3C0`, `call 0x397640`, `call 0x13F890`, `call 0x13F3B0` (mana). Model `0xB8` special-cases. **The skill that gets committed is past `0x37BE62` and was not followed to a store this pass — UNCONFIRMED** | failure path zeroes `+0x74/+0x7C/+0x58` and clears `+0x98` bit `0x20` (`0x37BBD0..0x37BBEE`) | `0x3975E0`, `0x13D650`, `0x13E3C0`, `0x397640`, `0x13F890`, `0x13F3B0`, `0x13F960` (one side branch) |
| 5 | `0x37B9B9` | same target copy; `call 0x397170`; reads both actors' `+0x80/+0x88/+0x40`; `call 0x397850`. Out-of-range joins `0x37BC92` (`xor eax,eax; jmp 0x37BCFD`) | none in the stub. Height-midpoint math continues at `0x37BCB3` (both `+0x50` converted and subtracted). **No store to a painter field on the decoded prefix** | `0x397170`, `0x397850` |
| 6 | `0x37BA7C` | see §4 | `+0x74=0`, `+0x7C=0`, `+0xA8=0xA4` | none. Tail `jmp 0x37A20E` (timer reset only) |
| 7 | `0x37B950` | target copy; `call 0x397170`; `call 0x392040`; `jmp 0x37A21A` | none in the stub. Body is the already-decompiled `FUN_180392040` (stop-or-chase). Re-confirmed it is the only call | `0x397170`, `FUN_180392040` |
| 8 | `0x37BA99` | `and byte [rbx+0x98], 0xDF`; hash of `[rbx+0xE] xor 0x3D`, `[rbx+4]`, `[rbx+8]`; `call 0x39CE30`; joins the same walk tail as mode 2 (`0x37BB46`) | flag bit `0x20` cleared | `FUN_18039CE30`, then `0x391750` / `0x391850` |
| 9, 12 | `0x37B786` | three stores then **fall through** into mode 0's `call 0x38F270` (the next handler entry is not a barrier; `0x37B79D` is the next instruction) | `mov qword [rbx+0x58],0`; `mov qword [rbx+0x74],0`; `and byte [rbx+0x98], 0xDF` | `FUN_18038F270` |
| 10 | `0x37B7AD` | `mov rcx,rsi / mov rdx,rbx / call 0x390490 / jmp 0x37A21A` | all in `FUN_180390490` (§5) | `FUN_180390490` only |
| 11 | `0x37B86F` | `mov rcx,rsi / mov rdx,rbx / mov r8,r12 / call 0x392AE0 / jmp 0x37A21A` | all in `FUN_180392AE0` (§6) | `FUN_180392AE0` only |

`FUN_18038F270` (modes 0, 2, 9, 12, and mode 1's non-fish tail) still contains, re-disassembled this pass:

```
0x18038F372: and byte ptr [rdx + 0x98], 0xdf
0x18038F379: mov word ptr [rdx + 0xa8], 0xb2
0x18038F6A7: mov word ptr [rdx + 0xa8], 0xa7
```

It also **refuses to run that scan while skill is already `0x57`** (`0x18038F2EF: cmp word ptr [rdx+0xA8], 0x57; jne 0x18038F300; xor eax,eax; jmp 0x18038F718`). So a seated actor is not overwritten with `0xB2`/`0xA7` by the candidate scan. The gates *around* the two stores were not re-derived this pass; the bytes of the stores were.

## 3. What the painters read, and why modes cannot feed them

Head painters take the variant from the **closure**, not from the AI actor. The port records the closure contract:

```71:76:cwo-cgen/creaturegen/painters/goblin_head.h
// FUN_1803da010(undefined8 *param_1, uint param_2, undefined8 param_3,
//               float *param_4, byte param_5, byte param_6)   (:6-7)
// param_1 is the output volume (here: VoxelGrid). The closure FUN_180146860
// supplies the rest (finding 2026-12-06 ss1: param_5 = sex-ish boolean from
// ctx+8, param_6 = variant/expression byte from ctx+0x18; the orc closure
```

`resolve_creature_sprite` (`FUN_1803B8890`) reads exactly four `creature_state` fields, and the variant only under a species gate (prior decompile, not re-opened this pass):

```181:184:.opencode-findings/cwo-creature-state-render-boundary-2026-12-05.md
181:  local_6c = *(uint *)(param_4 + 4);              // species / model id
184:    uVar29 = (undefined1)*(undefined4 *)(param_4 + 0x114);   // ONLY if line 183: if (local_6c < 0x10)
```

Limb painters in the port are the same shape — seeds plus a variant/side byte, no mode and no skill:

```219:229:cwo-cgen/creaturegen/painters/limbs.h
 *   void FUN_1803b2860(undefined8 *param_1, ulonglong param_2, ulonglong param_3,
 *                      uint param_4, undefined8 *param_5, char param_6, char param_7)
 * @param bodySeed Body appearance seed (param_2)
 * @param detailSeed Detail appearance seed (param_3)
 * @param flags Mirror/side flags (param_4): bit 0x82 = right side
 * @param param6 Unknown modifier
 * @param param7 Unknown modifier
```

```259:268:cwo-cgen/creaturegen/painters/limbs.h
 *   void FUN_1803c41c0(undefined8 *param_1, uint param_2, undefined8 param_3,
 *                      float *param_4, byte param_5, byte param_6)
 * @param side Side flag (0 = left, 1 = right for mirroring)
 * @param variant Leg variant/style
```

Those `param_6` bytes are the closure variant (appearance), filled from `creature_state+0x114` for species `< 0x10`. They are **not** the AI actor's `+0x114`.

Why the two `+0x114`s are different objects, byte-level:

- Dispatcher / mode 2: `cmp dword ptr [rbx+0x24], 0x62` — model id lives at **actor+0x24**.
- `creature_state` species lives at **+0x04** (quote above).
- Mode 11 writes `mov dword ptr [rdx+0x114], r10d` where `r10d = dword ptr [r8+4+8]` and `r8` is the **other** actor (`0x180392C22: lea r9, [r8+4]` / `0x180392C2A`). That is a copy of another actor's id into the target slot `+0x10C/+0x114`, paired with `+0xB4/+0xB8/+0xBC = (other−self) * 2^-32`. A painter variant is not copied from a second actor.

AnimationId `+0xD` (the two-handed/block byte `FUN_18036E020` tests) is also not written by this cluster. Scan of every `mov` whose destination disp is `0x0D` inside `0x370000–0x3A0000`: **one hit**, `0x180396EEE: mov qword ptr [rax+0xD], 0`. That is a qword clear, not `mov byte [actor+0xD], anim`. No mode stub and neither `FUN_180390490` nor `FUN_180392AE0` stores disp `0x0D`.

## 4. Mode 6 — skill 0xA4 is a tag the movement switch does not special-case

```
0x18037BA7C: mov qword ptr [rbx + 0x74], 0
0x18037BA84: mov dword ptr [rbx + 0x7c], 0
0x18037BA8B: mov word ptr [rbx + 0xa8], 0xa4
0x18037BA94: jmp 0x18037A20E
```

Whole-`.text` scan (`modes_pose_consumers.py`, 1,125,947 insns): **`cmp [reg+0xA8], 0xA4` count = 0**.

The movement function does index by the skill id. At `0x180380ED7: cmp rax, 0xA4; ja 0x180381724` then a jump table at RVA `0x528360` (lea `0x180380EE3` + 7 + `0x1A7476`). 165 slots, **3 targets**:

- `0x381724` — 133 ids (the default; ids `> 0xA4` also land here via the `ja`).
- `0x380EF3` — 31 ids: `00,0B,50,51,52,54,55,56,57,58,59,5A,5F,76,78,79,7A,7C,7D,80,81,8A,8E,92,98,9B,9C,9D,9F,A3,A4`.
- `0x381717` — id `0xA2` only.

`0xA4` and skill `0` share `0x380EF3`. That block immediately tests only `0x57` and `0x58`:

```
0x180380EF3: cmp ax, 0x57
0x180380EF7: je 0x180380F0F          ; steer-squared cancel, §5
0x180380EFC: cmp ecx, 0x58
0x180380EFF: jne 0x180380F3F
0x180380F05: test byte ptr [r13 + 0x99], 0x40
0x180380F3F: lea edx, [rax - 0x57]
0x180380F44: cmp dx, 2
0x180380F48: jb 0x180380F54          ; 0x57 and 0x58 keep bit 0x40
0x180380F4A: and byte ptr [r13 + 0x99], 0xbf
```

`0xA4 − 0x57` does not fit in `cmp dx, 2`, so mode 6's skill **clears** the sit flag and otherwise falls through with skill 0. No limb, head, eye, or body painter is on this path. The earlier "pose-only mode" description is right as a **movement freeze plus an unread tag**, and wrong if it is read as "the painters switch on 0xA4".

## 5. Mode 10 / skill 0x57 — the sit snap (byte-proven)

Stub: `0x18037B7B3: call 0x180390490`. `FUN_18038F1B0` is a **separate copy** of the same stores (one E8 caller, `0x180189FCE`, outside the dispatcher). Mode 10 does not call it; it inlines the same sequence at `0x391500`. Both copies store `+0xE8 = 0x3ECCCCCD`.

`0x3ECCCCCD` = **0.4f**. It is not 0.1f (`0x3DCCCCCD`). The earlier skill note that said `+0xE8 = 0.1f` is wrong for both sites:

```
0x18038F1B9: mov word ptr [rcx + 0xa8], 0x57     ; FUN_18038F1B0
0x18038F1D6: mov dword ptr [rcx + 0xe8], 0x3ecccccd
0x180391500: mov word ptr [r15 + 0xa8], 0x57     ; mode 10 inline
0x18039151D: mov dword ptr [r15 + 0xe8], 0x3ecccccd
```

### 5.1 Furniture filter, then the snap

`FUN_180393280` fills a stack record. Accepted type byte (`0x180390926: movabs rcx, 0x700002200; bt rcx, rax`): bits **{9, 13, 32, 33, 34}** → types **`0x09, 0x0D, 0x20, 0x21, 0x22`**. Then:

```
0x18039093A: add al, 0xe0
0x18039093C: cmp al, 2
0x18039093E: ja 0x1803908A0          ; 0x09 and 0x0D → FUN_180393000
```

`0x20/0x21/0x22` (`al+0xE0` is 0, 1, 2) fall into the sub-pass that keeps records whose marker byte is `0x1B`:

```
0x180390988: cmp byte ptr [rcx + r15 + 0x257695], 0x1b
```

That is byte `0x1B`, not a type id `0x11B`. The saved slot is actor `+0x11B10` (16 bytes), `+0x11B20` (Z), `+0x11B28` (type byte), `+0x11B29` (orient byte) — the decompile's stores at `FUN_180390490.condensed.c:371-375`, matched by the reload at the snap.

Snap itself (`substate != 1`, in range). XY is a 16-byte copy of the saved furniture XY; Z is furniture Z plus a truncated height lift; yaw is **not** `model*90`:

```
0x180391500: mov word ptr [r15 + 0xa8], 0x57
0x18039150A: mov dword ptr [r15 + 0xc0], 0
0x180391515: or byte ptr [r15 + 0x99], 0x40
0x18039151D: mov dword ptr [r15 + 0xe8], 0x3ecccccd      ; 0.4f
0x180391528: mov qword ptr [r15 + 0x74], 0
0x180391530: mov dword ptr [r15 + 0x7c], 0
0x180391538: mov qword ptr [r15 + 0x58], 0
0x180391540: mov dword ptr [r15 + 0x60], 0
0x180391552: call 0x180113C80                            ; type-byte query, §5.3
0x180391567: vmovss xmm0, dword ptr [r15 + 0x88]         ; actor height
0x180391570: vmulss xmm0, xmm0, dword ptr [rip + 0x16a170]   ; * 0.5  @ RVA 0x4FB6E8
0x180391578: vaddss xmm0, xmm0, dword ptr [rbp - 0x38]   ; + query result +8
0x18039157D: vmulss xmm0, xmm0, dword ptr [rip + 0x16d85f]   ; * 2^32 @ RVA 0x4FEDE4 (0x4F800000)
0x180391585: vcvttss2si rax, xmm0
0x18039158A: add rax, qword ptr [rbp + 0xf8]            ; furniture Z (from +0x11B20)
0x180391591: vmovups xmm0, xmmword ptr [rbp + 0xe8]      ; furniture XY (from +0x11B10)
0x180391599: vmovups xmmword ptr [r15 + 0x40], xmm0      ; actor +0x40 and +0x48
0x18039159F: mov qword ptr [r15 + 0x50], rax            ; actor Z
0x1803915A3: movzx eax, byte ptr [rbp + 0x104]          ; orient byte, from +0x11B29
0x1803915AA: imul eax, eax, 0x5a                        ; * 90
0x1803915AD: add eax, 0xb4                             ; + 180
0x1803915B2: vcvtsi2ss xmm0, xmm5, eax
0x1803915B6: vmovss dword ptr [r15 + 0x94], xmm0        ; yaw, degrees, as float
0x1803915BF: mov byte ptr [r15 + 0x11b08], 0
```

So for orient byte 0 the actor faces **180**; for byte 1, **270**. No other values were proven (the byte is stored as-is from the furniture record). There is no write to a leg matrix, a limb seed, `+0xD`, or the closure `+0x18`.

The second `0x57` store is the "already at the seat" path, and it does **not** snap:

```
0x180390C22: mov qword ptr [r15 + 0x58], 0
0x180390C2A: and byte ptr [r15 + 0x98], 0xdf
0x180390C3A: and byte ptr [r15 + 0x99], 0xbf       ; clears bit 0x40
0x180390C42: cmp bl, 1                          ; bl = [actor+0x11B34]
0x180390C45: jne 0x180391689                    ; else ax = 0
0x180390C4B: mov dword ptr [r15 + 0xe8], 0
0x180390C56: mov ax, 0x57
0x18039168B: mov word ptr [r15 + 0xa8], ax
```

`+0x11B34` is the one-bit hash stored when the seat was chosen (`((hash>>0xF) ^ hash) & 1`, decompile line 452). Only when that bit is 1 does staying-in-range refresh skill `0x57`; otherwise it clears the skill. Bit `0x40` is cleared on this path either way.

### 5.2 Who consumes the snap (the integrator, not a painter)

Skill `0x57` in the movement function (`0x38446B`, same `r13` actor):

```
0x18038446B: cmp ax, 0x57
0x18038446F: jne 0x1803844BF
0x180384471: test dword ptr [r13 + 0x98], 0x4000
0x18038447C: je 0x180384486
0x18038447E: vmovss xmm0, dword ptr [rip + 0x17a492]   ; RVA 0x4FE918 = 0.4f again
0x180384486: vmovss dword ptr [r13 + 0xe8], xmm0
0x18038448F: mov qword ptr [r13 + 0xf0], 0
0x18038449A: mov qword ptr [r13 + 0x58], 0
0x1803844A2: mov dword ptr [r13 + 0x60], 0
0x1803844AA: mov qword ptr [r13 + 0x74], 0
0x1803844B2: mov dword ptr [r13 + 0x7c], 0
0x1803844BA: jmp 0x180380978                       ; skips the Z integrate below
```

While skill is `0x57` the integrator zeroes velocity and steer and **does not** run the block at `0x384AAC` (`vmulss xmm0, xmm11, [r13+0xE8]; vcvttss2si; sub` from `[r13+0x50]`). That block is the normal vertical step, and sit bypasses it. If flag `+0x98` bit `0x4000` is set, `+0xE8` is rewritten to the same 0.4f; if the bit is clear, `+0xE8` becomes whatever `xmm0` already held (UNCONFIRMED incoming value). Either way the **position written by `0x391599`/`0x39159F` is what stays**.

The other `0x57` test in this function (`0x180384591: cmp word ptr [r13+0xA8], 0x57; setne cl; or` with `+0x98` bit `0x4000`) only replaces a horizontal step at `[rbp+0x60]` when skill is `0x57` **and** bit `0x4000` is set (`0x1803845B0`). Yaw `+0x94` is not read on this path.

Separate cancel, still not a painter: if skill is `0x57` (or `0x58` with bit `0x40`) **and** steer-squared `+0x74²+0x78² > 0`, the skill is cleared (`0x180380F0F..0x180380F31: mov word ptr [r13+0xA8], 0`). Sitting survives only while steer stays zero, which the mode itself enforces.

`+0x94` is the same slot skill `0x79` multiplies by π for steering (prior cite `0x386318`). Mode 10 writes degrees into it (`180` or `270` for orient 0/1). No head/body/limb painter reads actor `+0x94`. A whole-image "read disp `0x94`" scan is not evidence — hundreds of unrelated structs use that displacement (the first hits are `[rsp+0x94]` and `[r12+0x94]` in `0x0Axxxx`).

`FUN_180113C80` (the height query) is a jump on the record's first byte, `cmp rdx, 0x73` (`0x180113CA6`), table at `lea r8,[rip+0x3EE799]`. It zeroes a 12-byte out-buffer first (`mov qword [rdx],0; mov dword [rdx+8],0`). The snap adds the float at **result+8** (`[rbp-0x38]` with the out pointer at `rbp-0x40`). Per-type values of that float were **not** decoded — UNCONFIRMED. What is proven is the formula that consumes it: `(actor.height*0.5 + that float) * 2^32`, truncated, added to furniture Z.

### 5.3 What sit does *not* do

No store in `FUN_180390490`'s snap block touches `+0xD`, closure `+0x18`, a limb seed, or `creature_state+0x114`. The "leg transform" hypothesis is not in the bytes. The visible effect is: the actor's world XYZ is replaced by the furniture XYZ plus a half-height lift, yaw is set from the furniture orient byte, and the movement integrator stops integrating until steer becomes non-zero or the dwell timer (`+0x11AB8` vs `+0x11B30`) expires and the skill is cleared (`0x1803911F0: mov word ptr [rsi+0xA8], 0` on the timeout path).

## 6. Mode 11 — skill 0xB3, target latch, no painter write

`0x18037B878: call 0x180392AE0` with `r8 = r12` (the other actor). Termination vs cast, re-disassembled:

```
0x180392BB3: cmp word ptr [rdx + 0xa8], 0xb3
0x180392BBE: mov word ptr [rdx + 0xa8], 0          ; drop the skill
0x180392BC7: mov qword ptr [rdx + 0x10c], 0
0x180392BD2: mov dword ptr [rdx + 0x114], 0        ; clear target id, not a variant
0x180392BE0: vmovups xmmword ptr [rdx + 0xb4], xmm0
0x180392C22: lea r9, [r8 + 4]
0x180392C2A: mov dword ptr [rdx + 0x114], r10d     ; copy other actor's id
0x180392C34: mov qword ptr [rdx + 0x10c], r9
0x180392C7B: vmovss dword ptr [rdx + 0xb4], xmm0   ; (other−self) * const
0x180392E4A: cmp word ptr [rsi + 0xa8], 0xb3
0x180392E53: je 0x180392D8F                        ; already casting: skip
0x180392E59: mov word ptr [rdi + 0xa8], 0xb3
0x180392E62: mov dword ptr [rdi + 0xc0], 0
```

The scale on the relative vector is the usual fixed-point factor (RVA `0x4FE4E4` = `0x2F800000` = 2^-32), loaded at `0x180392C5D`. Skill `0xB3` is above the movement switch's `cmp rax, 0xA4` gate, so it takes the default arm `0x381724` together with `0xA7` and `0xB2`. No `+0xD` store, no position snap, no yaw store in the decoded body.

## 7. Verdict

| mode | pose / render effect that is byte-proven | write site | who consumes it |
|---|---|---|---|
| 0 | none in the stub. Callee may set skill `0xB2` | `0x38F379` inside `FUN_18038F270` | AI latch (`+0xB4` from the candidate). Not a painter. Gate not re-derived |
| 1 | none. Water handler for model `0x7F..0x88`; other models fall through to the same scan | `0x37B99A` → `0x38F810` or `0x3902C0`+`0x38F270` | movement. No painter field |
| 2 | clears move-flag, then the same scan; on failure places via `0x39BD10` and walks. Model `0x62` changes a placement **argument** (`0x8B` vs `0xC000`), not a pose byte | `0x37B882`, `0x37B8BF` | `FUN_18039BD10` / walk `0x391850`. Not a painter |
| 3 | no painter write. Chase call only | `0x37B946 call 0x391E10` | chase function (prior). Not re-opened |
| 4 | failure path freezes velocity. Success path selects a skill via `0x13D650`/`0x13E3C0`/`0x13F960`; **the committed skill id was not followed to a store — UNCONFIRMED** | `0x37BBD0` (freeze) | movement epilogue |
| 5 | no painter write on the decoded prefix (identity, range, height compare) | none | — |
| 6 | zeroes steer, tags skill `0xA4`. **No pose consumer.** The movement switch groups `0xA4` with skill 0 and only clears bit `0x40` | `0x37BA7C`, `0x37BA84`, `0x37BA8B` | `0x380ED7` indexes it; `0x380F4A` clears the sit flag. Painters do not read it. `cmp …, 0xA4` count = 0 |
| 7 | no painter write in the stub | `0x37B990 call 0x392040` | stop/chase (prior decompile) |
| 8 | clears move-flag, hash-wander, walk. No painter field | `0x37BA99` | `FUN_18039CE30`, `0x391850` |
| 9, 12 | freeze `+0x58` and `+0x74`, clear bit `0x20`, then **fall through into mode 0** | `0x37B786`, `0x37B78E`, `0x37B796` | then `FUN_18038F270` as mode 0 |
| 10 | **world-position snap** onto furniture types `{0x09,0x0D,0x20,0x21,0x22}`: XY copy, Z += trunc((`+0x88`*0.5 + query)*2^32), yaw `+0x94 = float(orient*90+180)`, skill `0x57`, bit `0x40`, `+0xE8=0.4f`, velocity 0. Integrator holds it. **No limb/head/body voxel change** | `0x391500`–`0x3915B6` (snap); `0x39168B` (refresh skill only, and only if `+0x11B34==1`) | movement function `0x38446B` (skip Z integrate, zero steer) and `0x380F0F` (cancel if steer returns). Painters: none |
| 11 | skill `0xB3`, target-id latch at `+0x10C/+0x114`, relative vector `+0xB4`. The `+0x114` here is **not** the painter variant | `0x392E59`, `0x392C2A`, `0x392C7B` | AI / movement default arm (`id > 0xA4`). Painters: none |

## 8. Corrections to the 2026-12-05 notes

1. Skill-detail "`[+0xE8]=0.1f`" and "`[+0x94]=model*0x5A+0xB4`" are both wrong on the bytes. `+0xE8` is `0x3ECCCCCD` = **0.4f** at `0x38F1D6` and `0x39151D` (and the integrator's replacement const at RVA `0x4FE918` is the same 0.4f). `+0x94` is `float(furnitureOrientByte*90 + 180)`, orient from actor `+0x11B29`.
2. Mode 10 does not call `FUN_18038F1B0`. That function is a duplicate used from `0x180189FCE` only. The mode inlines the stores at `0x391500`.
3. "`creature_state` has no pose fields, so modes cannot move a creature" overshoots. The voxel painters still have no mode input. Mode 10 does move the creature: it overwrites the actor world position the integrator then refuses to advance.
4. The furniture sub-pass compares marker byte `0x1B` at record `+0x257695` (`0x180390988`), not a type id `0x11B`.

## 9. UNCONFIRMED (explicit)

- Per-type float returned at `FUN_180113C80` result+8 (the added seat height). The call and the multiply are proven; the table is not decoded.
- Incoming `xmm0` at `0x384486` when `+0x98` bit `0x4000` is clear (sit still zeroes velocity either way).
- Mode 4's success-path skill id (calls listed, store not reached).
- Mode 5's stores past `0x37BCFD` (prefix only).
- Which branch of `FUN_18038F270` actually reaches `0x38F379` / `0x38F6A7` on a given tick (the store bytes and the `0x57` early-out were re-seen; the surrounding conditions were not re-walked).
- Names. Nothing in this pass attaches "sit" / "sleep" / "swim" to a mode number. Mode 10's behaviour is "copy a typed record's position and stop"; the furniture label is the type filter, not a string.
