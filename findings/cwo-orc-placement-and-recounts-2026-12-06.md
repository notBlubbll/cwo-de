# Orc placement semantics + eye-prose recounts + expression-range closure — FINAL (2026-12-06)

Method: corpus decompiles read line-by-line + fresh capstone sweep of the WHOLE orc painter
(`FUN_1803ec1b0`, 0x1803ec1b0..0x1804003f9) disassembled to
`%TEMP%\opencode\orcwork\orc_full_listing.txt` (script `orc_sweep.py`, same dir) + pefile
.rdata reads. Binary pin: `game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21b…`,
base `0x180000000`; `.text` FO=rva−0xC00, `.rdata` FO=rva−0x1400 (section table re-verified
this session: .rdata VA 0x4F4000 / FO 0x4F2C00 ⇒ delta 0x1400 ✓). Sweep calibration: my
independent E8-scan found the two eye calls at exactly `0x1803f2ac9`/`0x1803f2aef` and
`cmp al,2` at `0x1803f20bc` — identical to the previously lead-verified addresses.

## 0. Verdict summary

| # | Claim under test | Verdict |
|---|---|---|
| 1a | dim slots: dimX=[vol+4], dimY=[vol+8], dimZ=[vol+0xc]; idx=((dimY·z+y)·dimX+x) | **PROVEN** (goblin-orc §1 labels were SWAPPED — corrected below) |
| 1b | `uVar21` = Z-row-unit cursor, slot `[rsp+0xa8]`, value ≡ **13** at the dark-run/:3693 sites | **PROVEN modulo straight-line dominance** (arithmetic is seed-independent) |
| 1c | `iVar48` = 1 (param_6==2) / 3 (==4) / 2 (else), register ESI | **CONFIRMED byte-level** (==4 test reads saved copy `[rsp+0x12c]`≡param_6) |
| 1d | :5439 (v5): RGB(1,1,1) at X=4 & X=13, row=(uVar21+iVar48)−7 | **CONFIRMED + completed** (row = 8; exactly 2 voxels) |
| 1e | :5471 (else): "RGB(1,1,1) from X=5 + mirror, row=(iVar48+uVar21)−5" | **CORRECTED** — SIX voxels over TWO rows, dark+mid-tone mix |
| 1f | :3693 `(uVar21+((byte)(param_6−2)<3))−3` — which coordinate gets +1 | **CLOSED**: Z-traversal CAP (+1 ⇒ one extra z-layer), not a drawn-voxel shift |
| 1g | :6330-6332 "+1 for 2 and 4" | **CONFIRMED byte-level** (predicate ≡ param_6∈{2,4}; +1 lands on selector uVar55) |
| 1h | Placements writable as port coordinates TODAY? | **YES** for X/Z/guards; Y rides the SAME slot as the eye-call y-arg (reuse the port's eye anchor); absolute Y number = OPEN (non-blocking) |
| 2a | expr-1 branch = 5 cells incl. centre z+1 relocation | **CONFIRMED** (5 write-cells + 1 pure read; lines below) |
| 2b | expr-5 branch = 3 cells | **CONFIRMED** |
| 2c | param_8==0 = 3 voxels on row z | **CONFIRMED** |
| 2d | param_8==2 = 3×3 block | **CONFIRMED** (9 cells; 9th's stores tail-merged at :880-882) |
| 2e | "other" variant = 6 voxels (the 2026-12-06 correction) | **RE-CONFIRMED** (6 cells; old "5" stays wrong) |
| 2f | re-tone path vs ladder dispatch | **PROVEN total**: param_7∈{1}→retone-A, {5}→retone-B, ALL other bytes→param_8 ladder; ladder total over param_8 |
| 3 | Closed expression domains (eye/orc/goblin) | **DELIVERED** §3 — replaces "ranges not enumerated" |

Extra correction found en passant: orc `:4888` full-width run is **6** voxels at
X={5,6,7,10,0xb,0xc} (skips 8,9) — the goblin-orc file says 8 contiguous columns. See §4.3.

---

## 1. TASK 1 — Orc placement semantics (`FUN_1803ec1b0`)

### 1.1 Axis/frame convention — PROVEN, and goblin-orc §1 labels were swapped

The eye painter's own index formula settles the convention. Signature
`(vol, x=param_2, y=param_3, z=param_4, …)` per
`re\decomp\cgen-painters\FUN_1803cb370.condensed.c:3-4`:

```
void FUN_1803cb370(longlong param_1,uint param_2,uint param_3,uint param_4,undefined8 *param_5,
                  float *param_6,char param_7,int param_8)
```

and its cell indexing at `FUN_1803cb370.condensed.c:67`:

```
      ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2) * 3;
```

= `((dimY·z + y)·dimX + x)·3` with **dimX=[vol+4], dimY=[vol+8], dimZ=[vol+0xc]** — the
bounds guards agree: `:63` `(int)param_2 < *(int *)(param_1 + 4)` (x<dimX), `:64`
`(*(int *)(param_1 + 8) <= (int)param_3)` (y<dimY), `:64` `(*(int *)(param_1 + 0xc) <=
(int)param_4)` (z<dimZ). Occupancy bitmap at `vol+0x60010` (`:98`).

The orc dark-run asm matches role-for-role (per-write guards, §1.4/§1.5): X-offset guarded
against `[vol+4]`, row guarded `< [vol+0xc]`, row multiplied by `[vol+8]`, Y added in the
middle. ⇒ In the orc function's frame: **X rides the final additive constant, Y the middle
addend, Z the row multiplier** — exactly the canonical `((dimY·z+y)·dimX+x)` form.

**Correction**: `cwo-goblin-orc-expression-deltas-2026-12-06.md` §1 (line 31-32) says
"DZ=[vol+8] … DY=[vol+0xc]" — those two labels are swapped/wrong. The formula shape and the
"X = left/right, wedges at 6/0xb" conclusions there stand; only the slot names for [vol+8]
(=dimY) and [vol+0xc] (=dimZ) were mislabeled.

### 1.2 `uVar21` — identity, axis, update pattern, runtime value

- **What it is**: a Ghidra variable backed by the physical qword slot `[rsp+0xa8]`, reused by
  dozens of features (65 writes corpus-wide). At BOTH dark-run sites it is re-loaded fresh and
  consumed as a **Z-row-unit scalar**: `0x1803f2afe: mov rax,[rsp+0xa8]` then
  `0x1803f2b06: add eax,esi` / `0x1803f2b08: add eax,-7`; and
  `0x1803f2bfe: mov r14,[rsp+0xa8]` / `0x1803f2c06: lea eax,[rsi+r14]` / `0x1803f2c0a: add
  eax,-5`. The result is sign-checked, compared `< [vol+0xc]` (dimZ) and multiplied by
  `[vol+8]` (dimY) — i.e. it lives on the **Z axis**, same units as the row cursors everywhere
  else (not a voxel index, despite some corpus writes like `:5375`/`:5390` assigning it
  index-shaped values on EXCLUSIVE sibling branches that the param_5 gate keeps off the eye
  path — see §1.3 gate note).
- **Runtime value ≡ 13 (seed-independent)** — derivation chain, all single-store verified:
  - prologue bit1 = hash(param_2+1)&1; `0x1803ec31a: lea ecx,[r9+9]` (bit1+9) stored
    `0x1803ec32f: mov [rsp+0x2d0],rcx` (ONLY store to 0x2d0 in the function);
  - `0x1803ec337: shr eax,1` (eax=bit1+9) → `0x1803ec339: mov edx,8` → `0x1803ec33e: sub
    edx,eax` ⇒ edx = 8−((bit1+9)>>1) ∈ {4,3}; stored `0x1803ec414: mov [rsp+0x170],rdx`
    (ONLY store to 0x170);
  - `0x1803edb26: lea eax,[r9+rcx]` sums the two slots → **4+9 = 13 (bit1=0) and 3+10 = 13
    (bit1=1)**; stored `0x1803edb2a: mov [rsp+0xa8],rax`.
  - Slot census: stores to `[rsp+0xa8]` are `0x1803ec3ee` (early temp, overwritten),
    `0x1803edb2a` (=13), then next is `0x1803f3121` — AFTER both dark-run loads and after the
    :3693-site load (`0x1803f078c: mov r12,[rsp+0xa8]`). ⇒ At every site in question the
    value is 13.
  - Residual assumption (labelled): straight-line dominance — no forward jump bypasses
    `0x1803edb2a` into the eye region. Not a full-CFG proof; everything else above is
    store/load-census + arithmetic. HIGH CONFIDENCE.
- **Update pattern in the decompile** (corpus writes near the region): `:5375`/`:5390` set it
  to index-shaped values on the sibling (non-eye) branches; `:5445` (`uVar21 = uVar59 + 4`)
  and `:5518` (`uVar21 = (iVar48 + uVar21) - 6`) CONSUME-then-repurpose it as an
  index-base/row-B carrier inside the dark-run blocks — classic register reuse, which is why
  naive greps of "uVar21 =" mislead. On the eye path itself there is NO update between
  `0x1803edb2a` and the consumption sites.

### 1.3 `iVar48` (eye-select cursor) — CONFIRMED byte-level, register ESI

Selection chain (addresses from the sweep; `param_6` byte lives at `[rsp+0x488]`, `param_5`
at `[rsp+0x480]`):

```
0x1803f20b4: movzx eax, byte ptr [rsp + 0x488]   ; param_6
0x1803f20bc: cmp   al, 2
0x1803f20c6: je    0x1803f26cb                   ; -> param_8=0 (xor ebx,ebx), esi=1
0x1803f20cc: cmp   dword ptr [rsp + 0x12c], 4    ; saved copy (local_32c), NOT param_6 reg
0x1803f20d4: jne   0x1803f2a76                   ; -> else: ebx=1, esi=2
0x1803f20da: mov   ebx, 2                        ; ==4 path: param_8=2
0x1803f20df: mov   esi, 3                        ; cursor=3
0x1803f20e4: jmp   0x1803f2a80
0x1803f2a76: mov   ebx, 1
0x1803f2a7b: mov   esi, 2
```

(Task text hypothesis "1 for ==2, 3 for ==4, else 2" — CONFIRMED. The whole block runs only
when param_5≠0: gate `0x1803f2089: cmp byte ptr [rsp+0x480],0 / je 0x1803f2502`.)

**The `[rsp+0x12c]` slot IS `local_32c`, and it equals param_6 at every test site**:

```
0x1803ef5b5: movzx eax, byte ptr [rsp + 0x488]   ; param_6
0x1803ef5c0: mov   dword ptr [rsp + 0x12c], eax  ; local_32c = param_6  (decompile :1773)
```

That store is straight-line code right after the first big loop closes (decompile
`FUN_1803ec1b0.condensed.c:1772-1773`: `} while (puVar40 != (undefined8 *)0xb);` /
`local_32c = (uint)param_6;`). Earlier inits (`0x1803ec38c` = (bit0+11)>>1 ∈{5,6}, matching
decompile `:266`) can never satisfy ==1/==2/==4 anyway; later rewrites (`0x1803f6120`,
`0x1803f6d71`) are AFTER all three use sites in address order (uses: :4986-test,
`0x1803f20cc`, `0x1803f6049`). ⇒ decompile `:4986` `local_32c == 1` ≡ param_6==1; `:5426`
`local_32c == 4` ≡ param_6==4. Same dominance caveat as §1.2 (straight-line, not full CFG).

Eye-call marshalling (both calls, `0x1803f2aae`-`0x1803f2aef`): `rcx=rdi` (vol),
`edx=6` then `edx=0xb` (x), `r8d = [rsp+0x58]` (y), `r9d = [rsp+0xe0]` (z — **SLOT CORRECTED 2026-12-06 by lead re-disasm**: the value both eye calls actually consume is `[rsp+0x118]`, loaded `mov r13,[rsp+0x118]` → `mov r9d,r13d` before EACH call at `0x1803f2ac6`/`0x1803f2aec`; its sole pre-call writer is `lea r11d,[rbx-5]` → `mov [rsp+0x118],r11` @ `0x1803edd33/39`, giving **Z = 8 seed-independent** via uVar21≡13. The earlier "[rsp+0xe0]" attribution was wrong for this slot. Detail: `cwo-dwarf-orc-wiring-status-2026-12-06.md` + `re\orc_eye_args025.py`), stack args
`[rsp+0x28]=&local_f8`(colourA side), `[rsp+0x20]=&local_178`... per
`0x1803f2a94: lea r14,[rsp+0x2e0]` / `0x1803f2aa1: lea r15,[rsp+0x360]` + ebx/esi spilled at
`0x1803f2a80: mov [rsp+0x38],ebx` (param_8) and `0x1803f2a8f: mov [rsp+0x30],r12b`
(param_7=param_6, loaded `0x1803f2a84: movzx eax,[rsp+0x488]`). Matches decompile
`FUN_1803ec1b0.condensed.c:5434`:

```
    FUN_1803cb370(param_1,6,local_400,puVar47,&local_f8,&local_178,param_6,puVar43);
```

### 1.4 :5439 decode (param_6==5 post-eye run) — CONFIRMED + completed

Decompile `FUN_1803ec1b0.condensed.c:5439-5440`:

```
    if (param_6 == 5) {
      uVar10 = (uVar21 + iVar48) - 7;
```

Byte-level: test `0x1803f2af4: cmp r12b,5` (r12b=param_6) / `jne 0x1803f2bfe`; row calc
`0x1803f2b06/08` (§1.2). For v5 the cursor took the ELSE arm (esi=2, §1.3) ⇒ **row = 13+2−7
= 8**. Guards + writes, in order:

- `(row|Y) ≥ 0`: `0x1803f2b0d: or ecx,ebp` / `js skip` (ebp=[rsp+0x58]=Y).
- dimX>4: `0x1803f2b1d: mov ecx,[rcx+4]` / `cmp ecx,5` / `jl skip`.
- Yguard ≤ dimY: `0x1803f2b31: mov edx,[r8+8]` / `cmp [rsp+0x98],edx` / `jg skip`.
- row < dimZ: `0x1803f2b3e: cmp eax,[r8+0xc]` / `jge skip`.
- **Voxel 1, X=4**: `0x1803f2b44: imul edx,eax` / `add edx,[rsp+0x58]` / `imul edx,ecx` /
  `0x1803f2b4e: lea ecx,[rdx+4]`; stores `0x1803f2b5a: mov word [r9+r8],0x101` +
  `0x1803f2b61: mov byte [r9+r8+2],1` ⇒ RGB(1,1,1); bitmap clear `0x1803f2b73`-`0x1803f2b87`.
- **Voxel 2, X=13**: dimX>13 guard `0x1803f2b97: cmp ecx,0xe` / `jl skip`; same row;
  `0x1803f2bd4: lea ecx,[rdx+0xd]`; stores `0x1803f2be0/e7` (0x0101 + 1).

Exactly TWO voxels: (4, Y, 8) and (13, Y, 8), both RGB(1,1,1), occupancy-marked.
Decompile counterparts `:5444-5456` (X=4) and `:5460-5467` (X=13) ✓.

### 1.5 :5471 decode (else arm) — CORRECTED: six voxels, two rows, dark+mid mix

Decompile `:5471`: `uVar10 = (iVar48 + uVar21) - 5;` — byte-level
`0x1803f2bfe: mov r14,[rsp+0xa8]` / `0x1803f2c06: lea eax,[rsi+r14]` / `0x1803f2c0a: add
eax,-5`. With uVar21=13: **rowA = 13+cursor−5 ∈ {9,10,11}** for cursor 1/2/3
(param_6==2 / else / ==4). A SECOND row appears at `:5518`:

```
      uVar21 = (iVar48 + uVar21) - 6;
```

byte-level `0x1803f2d69: add esi,r14d` / `0x1803f2d6c: add esi,-6` ⇒ **rowB = rowA−1 ∈
{8,9,10}**. Complete write inventory (all guards mirror §1.4's four-test pattern with the
notated dimX threshold; every dark write is `word 0x0101 + byte 1` = RGB(1,1,1)):

| # | Voxel | Row | Colour | Guard dimX> | Index lea | Stores | Decompile |
|---|---|---|---|---|---|---|---|
| 1 | (5, Y, rowA) | rowA | RGB(1,1,1) | 5 (`0x1803f2c22`) | `0x1803f2c58: lea ecx,[r8+5]` | `0x1803f2c65/c6c` | `:5477-5489` |
| 2 | (6, Y, rowA) | rowA | MID-TONE | 6 (`0x1803f2cb4`) | `0x1803f2d27: lea ecx,[r8+6]` | `0x1803f2d34/d38/d3d` (3 ch) | `:5497-5516` |
| 3 | (4, Y, rowB) | rowB | RGB(1,1,1) | 4 (`0x1803f2d88`) | `0x1803f2dbe: lea ecx,[r9+4]` | `0x1803f2dcb/dd2` | `:5518-5538` |
| 4 | (0xc, Y, rowA) | rowA | RGB(1,1,1) | 0xc (`0x1803f2e12`) | `0x1803f2e48: lea ecx,[r9+0xc]` | `0x1803f2e55/e5c` | `:5541-5558` |
| 5 | (0xb, Y, rowA) | rowA | MID-TONE | 0xb (`0x1803f2e9c`) | `0x1803f2f06: lea ecx,[rdx+0xb]` | `0x1803f2f12/f16/f1b` | `:5561-5583` |
| 6 | (0xd, Y, rowB) | rowB | RGB(1,1,1) | 0xd (`0x1803f2f54`) | `0x1803f2f84: lea ecx,[rax+0xd]` | `0x1803f2f90/f97` | `:5584-5598` |

MID-TONE colour (writes 2 & 5): `0x1803f2c99: vmovss xmm0,[rip+0x10932f]` → target
`0x1804fbfd0` = **0.7** (pefile read this session: `struct.unpack('<f', data[0x4FBFD0-0x1400:…])
= 0.699999988079071`; formula re-validated on DAT_1804fb6e8=0.5 ✓). Chain
`0x1803f2ce9: mov r9,[rsp+0x228]` (the painter's base/skin colour triple = decompile
`local_230`) → `vmulss xmm1,xmm0,[r9]` / `[r9+4]` / `[r9+8]` → `vmulss …,xmm6` where xmm6=0.5
(prologue `0x1803ec365: vmovss xmm6,[rip+0x10f37b]` → 0x1804fb6e8; Win64 xmm6-xmm15 are
callee-saved so it survives the eye calls) → `vcvttss2si` truncate. I.e.
**channel = trunc(0.7 · skin_ch · 0.5)** — a darkened skin tone.

Mirror structure: rowA = {5 dark, 6 mid | 0xb mid, 0xc dark}; rowB = {4 dark | 0xd dark}.
⇒ The prior note "`:5471` else → RGB(1,1,1) voxels from X=5 (and its mirror), row
Z=(iVar48+uVar21)−5" is **INCOMPLETE/PARTLY WRONG**: it misses the entire second row (−6:
X=4 and X=0xd) and the two mid-tone voxels, and implies all-dark. Corrected table above is
byte-proven.

### 1.6 :3693 — RESOLVED: the +1 lands on a Z-traversal CAP

Decompile `FUN_1803ec1b0.condensed.c:3693`:

```
    local_3e8 = (undefined8 *)(ulonglong)((uVar21 + ((byte)(param_6 - 2) < 3)) - 3);
```

Byte idiom (the unsigned `<3` compiled to flags-consumption):

```
0x1803f0802: movzx eax, byte ptr [rsp + 0x488]  ; param_6
0x1803f080a: add   eax, -2
0x1803f080d: cmp   al, 3                        ; CF=1 iff (param_6-2) < 3 unsigned
0x1803f080f: mov   eax, r12d                    ; r12d = uVar21 ([rsp+0xa8] loaded 0x1803f078c) = 13
0x1803f0812: adc   eax, -4                      ; 13 - 4 + CF
0x1803f083e: inc   eax                          ; net = 13 + CF - 3 = {10, 11}
0x1803f0840: mov   qword ptr [rsp + 0x70], rax  ; local_3e8
```

Usage (decompile `:3750`, `:3763`, `:3776`, `:3789`): `local_3e8` is an EXCLUSIVE UPPER BOUND
compared against the `puVar45 + k` ladder (k=1..4), e.g. `:3750` `if (puVar94 < local_3e8)`.
That ladder is a Z cursor: it is independently bounded by `lVar88 = [vol+0xc]` (dimZ —
`:3695-3697` `uVar20 = *(uint *)((longlong)param_1 + 0xc); … lVar88 = (longlong)(int)uVar20;`
and `:3700` `(int)uVar83 < (int)uVar20`), while the voxels it enables are drawn at
X=iVar48 looping 5..0xc (`:3730` `iVar48 = 5;` … `:3805-3806` `iVar48 = iVar48 + 1; } while
(iVar48 != 0xd);`) with Y=uVar36−1 and row=uVar83-family. ⇒ **The +1 for param_6∈{2,3,4}
raises the Z-extent cap from 10 to 11 — one extra z-layer gets painted in that stripe
feature. It shifts NO drawn voxel's X or Y.** (Rides the §1.2 uVar21=13 dominance caveat.)
This closes the goblin-orc §6 UNCONFIRMED item "which axis the +1 shift lands on" for :3693.

### 1.7 :6330-6332 — CONFIRMED byte-level

Decompile `:6330-6333`:

```
  bVar52 = (param_6 - 2 & 0xfd) == 0;
  local_274 = CONCAT31(local_274._1_3_,bVar52);
  if ((param_6 == 4) || (local_32c == 2)) {
    uVar55 = uVar55 + 1;
```

Assembly (found via the `test cl,0xfd` landmark):

```
0x1803f6023: movzx ecx, byte ptr [rsp + 0x488]  ; param_6
0x1803f602e: add   ecx, -2
0x1803f6031: test  cl, 0xfd
0x1803f6034: sete  byte ptr [rsp + 0x1e4]       ; bVar52 = ((param_6-2)&0xFD)==0  <=> param_6 in {2,4}
0x1803f603c: cmp   dl, 4                       ; param_6 == 4 ?
0x1803f6047: je    0x1803f6053
0x1803f6049: cmp   dword ptr [rsp + 0x12c], 2  ; local_32c == 2  (== param_6, per 0x1803ef5c0)
0x1803f6051: jne   0x1803f6055
0x1803f6053: inc   eax                         ; uVar55 += 1
```

Algebra: `(param_6−2)&0xFD == 0` ⇔ param_6−2 ∈ {0,2} ⇔ **param_6 ∈ {2,4}** ✓. The second
disjunct reads the saved copy ⇒ predicate ≡ param_6∈{2,4} ⇒ **the old note "row cursor +1
for 2 and 4" is CONFIRMED**, refined: the +1 lands on the small selector `uVar55`
(∈{1,2} by the param_5 gate: `0x1803f5fa6: mov eax,1` / `0x1803f5fe4: mov eax,2`; decompile
`:6311-6322`), which feeds the downstream row/extent bounds `:6335-:6343` and
`:6353-:6363` — a geometry shift, not colour, as noted. Next rewrite of `[rsp+0x12c]`
(`0x1803f6120`) is after this test in address order.

### 1.8 Portability verdict — writable TODAY, with one shared-slot caveat

- X: literal constants per write (4/13 for v5; 5,6,4,0xc,0xb,0xd for else) — port directly.
- Z: `row = uVar21 + cursor − {7 | 5 | 6}` with cursor∈{1,2,3} by param_6 class; if the port
  accepts the §1.2 value, concrete rows are v5→8; else rowA∈{9,10,11}, rowB=rowA−1.
  Symbolically safe form: `z = orcRowAnchor + cursor − k`.
- Guards: transcribe 1:1 (`x < dimX` with the notated threshold, `yGuard ≤ dimY`,
  `row < dimZ`, `(row|y) ≥ 0`).
- Y: the middle addend is `[rsp+0x58]` — **the SAME slot that feeds the eye painters' y
  argument** (`0x1803f2ab6: mov rbp,[rsp+0x58]` → `0x1803f2abb: mov r8d,ebp`). So the
  dark-runs hang off the eye anchor's Y by construction: a port that already places orc eyes
  correctly can reuse that Y value; no new frame-mapping fact is needed for wiring.
- OPEN (non-blocking): the absolute runtime number in `[rsp+0x58]`. Candidate stores in
  address order: prologue `0x1803ec360` (value ≡ **11 identically**: bit1−((bit1+9)>>1)+15 =
  0−4+15 = 1−5+15); `0x1803ef768` (rsi, gradient-loop region); `0x1803f044e` (a truncated
  float from the stripe-feature setup); `0x1803f098e` (stripe-loop setup — this block carries
  the `r14d=5` counter matching decompile `:3730`, i.e. likely under the param_5==0 gate and
  therefore OFF the eye path); plus verified NO-OP self-reload `0x1803f1b50`
  (`mov rsi,rcx` where rcx=[rsp+0x58] unchanged, then store back). Full resolution needs the
  param_5-gate exclusivity CFG — labelled UNCONFIRMED. If the prologue store dominates, eye
  Y = dark-run Y = 11 for every seed.

---

## 2. TASK 2 — Recount of the [A]-grade eye prose (`FUN_1803cb370.condensed.c`)

Counting rule: one "cell" = one distinct destination coordinate with its own guard + channel
stores (+ own bitmap clear where present). Reads are listed but not counted.

### 2a. param_7==1 branch (`:57-278`) — claim "5 cells incl. z+1 relocation of the centre" ⇒ **CONFIRMED**

5 guarded WRITE cells + 1 pure READ:

| Cell | Destination | Read source | Write stores | Guard/bitmap lines |
|---|---|---|---|---|
| 1 | (x, y, **z+1**) | (x,y,z) @`:63-83` (index `:67`) | `:93-95` (index `:90`) | `:87-101`, bmp `:96-99` |
| 2 | (x+1, y, z+1) | in place @`:106-134` (index `:111`) | `:139-141` (index `:137`) | `:104`, bmp `:142-145` |
| 3 | (x−1, y, z+1) | in place @`:157-173` (index `:158`, uVar8=x−1 @`:148`) | `:180-182` (index `:178`) | `:149`, bmp `:183-186` |
| 4 | (x+1, y, z) | in place @`:195-212` (index `:196`) | `:225-227` (index `:223`) | `:189`, bmp `:228-231` |
| 5 | (x−1, y, z) | in place @`:244-260` (index `:245`) | `:275-277` (index `:272-273`) | `:234`, no inline bmp |

The "relocation" is exactly as the oracle documents it (`re\check_eye_painter025.py:19-21`:
"centre READ (x,y,z) -> re-tone WRITTEN (x,y,z+1) (separate guards…)"): read under the
`:63-83` guard, written under the independent `:87-101` guard — OOB source yields zeros that
the dest write stores. Re-tone formula per channel identical in both retone branches, e.g.
`:75-82`: `auVar19._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);` with
fVar28 = ch·0.2 ⇒ ((ch·0.2)·2 + 0.8)·0.5 ✓ (matches findings §3 [L] asm chain).

### 2b. param_7==5 branch (`:279-415`) — claim "3 cells" ⇒ **CONFIRMED**

All three in-place re-tones on row z: (x,y,z) read `:286-303` / write `:316-318` (index
`:314`, bmp `:319-322`); (x+1,y,z) read `:331-348` / write `:361-363` (index `:359`, uVar15=
x+1 @`:325`, bmp `:364-367`); (x−1,y,z) read `:381-397` / write `:412-414` (index `:409-410`,
uVar15=x−1 @`:370`, no inline bmp). Branch boundary verbatim `:279`:
`else if (param_7 == '\x05') {`.

### 2c. param_8==0 (`:422-475`) — claim "3 voxels on row z" ⇒ **CONFIRMED**

Centre (x,y,z) ← A·0.5 solid: A pre-scale `:417-421` (`auVar38._0_4_ = (float)*param_5 *
DAT_1804fb6e8;`…), guard `:423-424`, stores `:428-430`, bmp `:431-434`. Side colour B·0.5
computed `:437-439`. Left (x−1,y,z) ← B·0.5: guard `:440-441`, stores `:445-447`, bmp
`:448-451`. Right (x+1,y,z) ← B·0.5: `param_2 = param_2 + 1;` @`:456`, return-form guards
`:457-467`, stores `:472-474`, no inline bmp. Boundary verbatim `:422`:
`if (param_8 == 0) {`.

### 2d. param_8==2 (`:478-716`) — claim "3×3 block" ⇒ **CONFIRMED (9 cells)**

Boundary verbatim `:478`: `if (param_8 == 2) {`. Cells:

| Cell | Content | Stores | Notes |
|---|---|---|---|
| (x,y,z) | A·0.25 | `:486-488` | double-half scaling `:482-483` on the `:417-421` A·0.5 pre-scale |
| (x,y,z+1) | A·0.5 | `:512-514` | uVar7=z+1 @`:499`; A·fVar5 reset `:493-497` |
| (x,y,z+2) | A·0.5 | `:533-535` | uVar8=z+2 @`:528` |
| (x−1,y,z) | side-blend | `:580-582` | existing read `:549-567` entering at EXACTLY 1.0× (doublings `:562-566` cancel the 0.5 prescale — oracle `:28-30`) |
| (x+1,y,z) | side-blend | `:624-626` | read `:598-614`, uVar9=x+1 @`:591` |
| (x−1,y,z+1) | B·0.5 | `:647-649` | packed B `:635-642` |
| (x+1,y,z+1) | B·0.5 | `:667-669` | |
| (x−1,y,z+2) | B·0.5 | `:687-689` | |
| (x+1,y,z+2) | B·0.5 | index `:715`, **stores tail-merged at `:880-882`** | see artifact note |

**Condensation artifact (new, worth knowing for future reads)**: the 9th cell's index is
computed at `:715` (`uVar9 = (*(int *)(param_1 + 8) * uVar8 + param_3) * *(int *)(param_1 + 4)
+ uVar9;`) but its channel stores are NOT inside the branch — Ghidra tail-merged them into
the shared ladder exit `:878-882`:

```
      uVar11 = (ulonglong)uVar9;
      lVar6 = uVar11 * 3;
      *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
```

(then `:881-882` for G/B, and the bitmap for uVar11 at `:885-888`). The "other" branch's 6th
cell uses the SAME tail (index `:876`). Anyone recounting cells by grepping store lines will
undercount both variants by one — that is very likely how the original "5 vs 6" error class
was born. The byte-exact oracle (1800/1800) proves 9 real writes happen.

### 2e. "other" variant (`:717-883`) — the 2026-12-06 correction (6, not 5) ⇒ **RE-CONFIRMED**

Cells: (x,y,z) A·0.25 stores `:724-726`; (x,y,z+1) A·0.5 stores `:743-745` (uVar15=z+1
@`:737`); (x−1,y,z) blend stores `:783-785` (read `:755-771`); (x+1,y,z) blend stores
`:823-825` (read `:800-816`); (x−1,y,z+1) B·0.5 stores `:848-850` (uVar15=z+1, uVar8=x−1);
(x+1,y,z+1) index `:876` + tail stores `:880-882`. Six cells = 3×3 minus the z+2 row ✓ —
internally consistent, old "5" remains WRONG. (The correction file's cited lines
`:724/:743/:783/:823/:846/:876` all verified present; `:846`/`:876` are index lines whose
stores sit at `:848-850`/tail.)

### 2f. Dispatch proof + what non-{1,5} expressions draw ⇒ **PROVEN TOTAL**

Chain verbatim: `:57` `if (param_7 == '\x01') {` → `:279` `else if (param_7 == '\x05') {` →
`:416` `else {` (ladder entry, A·0.5 pre-scale `:417-421`) → `:422` `if (param_8 == 0) {` →
`:478` `if (param_8 == 2) {` → `:717` `else {` (other). Function ends `:896` — there is NO
path that escapes the classification. Therefore:

- param_7 ∈ {1} → 5-cell re-tone geometry (centre relocated z+1);
- param_7 ∈ {5} → 3-cell re-tone geometry (row z only);
- **param_7 = EVERY other byte (0, 2, 3, 4, 6…255) → the param_8 ladder** — they do NOT draw
  "nothing"; they draw solid-shape eyes exactly like the undead's param_7 path does.
- param_8 ∈ {0} → 3-voxel row; {2} → 3×3; **every other int (incl. 1, 3…INT_MAX) → 6-voxel
  medium**. The ladder is total; there is no param_8 value with "no branch".

This CLOSES the eye-file §7 UNCONFIRMED item "Expression ranges beyond the listed values …
are not enumerated": the domains are closed and exhaustive as stated.

---

## 3. TASK 3 — Closed input domains per painter (register-ready)

### 3.1 Eye painter `FUN_1803cb370`
- param_7 (byte): classes {1}, {5}, other — total, §2f.
- param_8 (int): classes {0}, {2}, other — total, §2f.
- Caller usage in-game: undead passes param_8=1 (→ medium 6-voxel); orc passes param_8∈{0,1,2}
  selected by param_6 (§1.3); param_7=param_6 in both. Values param_8≥3 never occur from
  known callers but are fully defined (medium).

### 3.2 Orc `FUN_1803ec1b0`, param_6 (byte) — COMPLETE test census (grep-verified, 10 sites)

Tests found (exhaustive pattern `param_6 ==|!=|<|>| (param_6`): `:1780` ==4; `:3693`
(param_6−2)<3u; `:4716` ==1||hashbit; `:4888` ==5; `:4986` local_32c==1; `:5415` ==2;
`:5426` local_32c==4; `:5439` ==5; `:6330` (param_6−2)&0xfd==0; `:6332` ==4||local_32c==2.
With local_32c≡param_6 (§1.3), the behavior classes are CLOSED:

| param_6 | Effects (byte/decompile-proven this + prior sessions) |
|---|---|
| 0 | default class — no explicit test fires |
| 1 | gradient block ALWAYS (`:4716`); `:4986` feature variant; eye param_8=1, cursor 2 |
| 2 | eye colour-B lanes←200.0, param_8=0, cursor 1 (`:5415-5424`); stripe Z-cap +1 (`:3693`); uVar55+1 (`:6332`); bVar52 flag set (`:6330`) |
| 3 | ONLY the Z-cap +1 (`:3693`) — nothing else tests 3 |
| 4 | gradient stripe ×0.75 under param_5==0 (`:1780`); eye param_8=2, cursor 3 (`:5426`); uVar55+1 (`:6332`); flag (`:6330`) |
| 5 | pre-eye full-width dark run under param_5==0 (`:4888` — see §4.3 correction: X={5,6,7,10,0xb,0xc}); post-eye X=4/13 run at row 8 (`:5439`, §1.4) |
| ≥6 (any) | default class — every test provably false ((v−2)<3u fails for v≥6; (v−2)&0xFD==0 needs v−2∈{0,2}) |

### 3.3 Goblin `FUN_1803da010`, param_6 (byte) — COMPLETE test census (grep-verified, 20 hits)

`:1047` `(param_6 & 0xfb) == 1` — algebra: mask clears bit2; result==1 forces bits 1,3-7
zero and bit0 one ⇒ **⇔ v∈{1,5} exactly** (prior note correct); `:1504` ==5; `:1632` ==4;
`:1803` ==1 (goto LAB_1803dd00d — shared target with 5); `:1943` ==4 (stripe start X+1);
`:2394` ==3; `:2871` ==2; switches `:3094`/`:5386` with case labels 1,2,4,5 ONLY
(grep-confirmed at `:3095/:3289/:4541/:5235` and `:5387/:5556/:6157/:6467` — no case 0/3/≥6,
default covers them); `:6692` `(uVar38 - (param_6 == 2)) + 2` row bound; `:7999/:8002`
cursor +1 for ==2, −1 for ==1. Classes CLOSED: {1,5} shared (speckle + gradient-A target);
2, 3, 4 individual; 0 and ≥6 → default/base. (Case-body colours remain prior [A] claims —
not re-verified this session.)

### 3.4 Undead brow `FUN_1803cc960` (context only)
Per the eye-and-brow file §4 (lead-verified there, NOT re-verified here): expressions 1/4 =
row lift, 2 = voxel below, 3 = solid+blend pose, other = base only. Domain treatment there is
already closed-form.

---

## 4. Corrections to prior findings (explicit)

1. **`cwo-goblin-orc-expression-deltas-2026-12-06.md` §1 (lines 31-32): dimension labels
   swapped.** Wrong: "DX=[vol+4], DZ=[vol+8], DY=[vol+0xc]". Right: **dimX=[vol+4],
   dimY=[vol+8], dimZ=[vol+0xc]** — proven by the eye painter's parameter-role guards
   (`FUN_1803cb370.condensed.c:63-64`) against its documented (x,y,z) signature, and by the
   orc dark-run guard structure (§1.1, §1.4). Formula shape `((dimY·z+y)·dimX+x)` and all
   X-position claims in that file are unaffected.
2. **Same file, `:5471` row (line 74): incomplete.** "RGB(1,1,1) voxels from X=5 (and its
   mirror), row Z=(iVar48+uVar21)−5" misses: the second row (iVar48+uVar21)−6 carrying X=4
   and X=0xd, and the two mid-tone voxels (X=6, X=0xb on rowA, colour trunc(0.7·skin·0.5)).
   Full six-voxel table in §1.5.
3. **Same file, `:4888` row (line 67): wrong column set.** "full-width dark run RGB(1,1,1)
   at X = 5,6,7,8,9,10,0xb,0xc" — the block `FUN_1803ec1b0.condensed.c:4888-4984` contains
   exactly SIX writes, at offsets +5 (`:4901`), +6 (`:4914`), +7 (`:4927`), +10 (`:4940`),
   +0xb (`:4953`), +0xc (`:4965`) — **X=8 and X=9 are NOT drawn** (the nested guards
   `uVar10 != 6` / `7 < uVar10` / `10 < uVar10` / `uVar10 != 0xb` / `0xc < uVar10` skip
   them). All six are RGB(1,1,1) (`0x101` word + `1` byte at +0x12).
4. **`cwo-eye-and-brow-expression-deltas-2026-12-06.md` §3 "other=6" correction: stands** —
   re-verified cell-by-cell this session (§2e), plus the new tail-merge explanation (§2d) for
   how such miscounts happen.
5. **Old UNCONFIRMED items now closed**: ":6330/:3693 coordinate semantics" (§1.6: Z-cap;
   §1.7: {2,4} selector bump); "expression ranges not enumerated" (eye painter — §2f total
   dispatch; orc/goblin param_6 — §3.2/§3.3 closed class tables).

## 5. UNCONFIRMED / open (residual)

- **Y-slot absolute value** (`[rsp+0x58]` at eye/dark-run time): candidate stores enumerated
  in §1.8; resolving needs the param_5-gate exclusivity CFG. Non-blocking: port reuses the
  eye anchor's Y (same slot by construction).
- **Straight-line dominance assumptions**: uVar21=13 (store `0x1803edb2a` dominates the
  loads) and local_32c=param_6 (store `0x1803ef5c0` dominates the three tests). Store/load
  censuses are exhaustive; jump-edge exclusion is not CFG-proven. Any violation would have to
  come from a forward jump skipping a straight-line setup block — no evidence of one.
- **Mid-tone triple provenance**: `[rsp+0x228]` (= decompile `local_230`) is used as the
  base/skin colour triple (`0x1803f2ce9` onwards); its originating argument field was not
  traced to a named param this session. The 0.7 and 0.5 multipliers ARE byte-proven.
- **Goblin switch-case body colours** (RGB(5,5,5)/(127,100,100)/(127,127,127) runs): prior
  [A] claims, not re-read this session; domain census (§3.3) is grep-complete regardless.
- The `:6330` flag's CONSUMER (`local_274` byte-3 reuse, e.g. `:1785` float division) was not
  traced beyond noting the flag exists and equals [param_6∈{2,4}].