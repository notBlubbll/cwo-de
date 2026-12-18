# Eyes + undead-brow per-expression voxel deltas (0.2.5) — FINAL (2026-12-06)

Method: corpus decompiles + capstone at address level + a lead re-verification pass
(`re\verify_eyes_brow_step5.py`, `re\verify_eyes_brow2.py` → `%TEMP%\opencode\verify_eyes_brow*.txt`).
Claims marked **[L]** are lead-verified verbatim in this session; claims marked **[A]** are
the prior agents' decompile reads (corpus citations given) that the lead did not re-read
line-by-line. The plain-language pose names are interpretation — the binary carries no
names. **Status: COMPLETE except the runtime probe, which is INCONCLUSIVE and is not cited
as evidence anywhere.**

Binary pin: `C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24…\cubeworld-avx2.dll`, SHA256 `574fe21b…`, image base `0x180000000` (`.text` FO = rva − 0xC00; `.rdata` FO = rva − 0x1400).

## 1. Constants (byte-read from .rdata) — all [L]

| Address | RVA | Value | Note |
|---|---|---|---|
| `DAT_1804fb6e8` | 0x4FB6E8 | 0.5 | scale |
| `DAT_1804fbfd4` | 0x4FBFD4 | 0.8 | blend weight |
| `DAT_1804fe760` | 0x4FE760 | 0.2 | blend weight |
| `DAT_1804fbfc8` | 0x4FBFC8 | 3.0 | undead closed-eye colour |
| `DAT_1804feabc` | 0x4FEABC | 0.85 | brow blend |
| `DAT_1804fe510` | 0x4FE510 | 0.15 | brow blend |
| `DAT_1804fe78c` | 0x4FE78C | 200.0 | dwarf `param_6==2` eye-colour force |

A rip-relative census over the whole 0x1650-byte `FUN_1803cb370` shows it references ONLY
0.5 / 0.8 / 0.2 (37/16/16 references, no other constant) **[A: prior checkpoint; the lead
re-confirmed the four cited load sites below]**.

## 2. Volume/layout — [L]

Voxel bytes at `vol+0x10`, 3 bytes/voxel (RGB at `+0x10`/`+0x11`/`+0x12` of each cell);
index = `x + dimX·(y + dimY·z)` with `dimX=[vol+4]`, `dimY=[vol+8]` (asm: `imul esi,r9d;
add esi,r8d; imul esi,r11d; add esi,edx; lea r10,[rsi+rsi*2]` at `0x1803cb4ae..0x1803cb4bb`
and the identical form in the brow expr-3 block at `0x1803cccb1..0x1803cccb d`);
occupancy bitmap at `vol+0x60010`; bounds-guard abort at `index >= 0x20000`
(`0x1803cccd0 cmp ecx, 0x20000 / jae`, then `and qword ptr [rax + r10*8 + 0x60010], rdi`
at `0x1803ccced`).

## 3. Eyes painter `FUN_1803cb370` — expression × variant table

Signature: `(vol=rcx, x=edx, y=r8d, z=r9d, colourA=stack, colourB=stack, expression=param_7 byte at [rsp+0xb0], variant=param_8 int at [rsp+0xb8])`.

Dispatch — [L] verbatim:
```
0x1803cb389  movzx ecx, byte ptr [rsp + 0xb0]     ; param_7
0x1803cb391  cmp   ecx, 1 / je 0x1803cb473        ; expression 1
0x1803cb39a  cmp   ecx, 5 / jne 0x1803cb547       ; else expression 5
0x1803cb547  mov   ecx, dword ptr [rsp + 0xb8]    ; param_8
0x1803cb57e  test  ecx, ecx / je 0x1803cbbb5      ; variant 0
0x1803cb592  cmp   ecx, 2 / jne 0x1803cbd2d       ; else "other"
```

| expression (param_7) | variant (param_8) | Exact voxel delta | Plain-language pose* |
|---|---|---|---|
| 1 or 5 (re-tone) | any | Pure re-tone of an existing cell set, **no new geometry**: `(existing·0.2·2 + 0.8) · 0.5` per channel. [L] asm: `0x1803cb4ca vmulss xmm0,xmm0,[rip+0x13328e]` (→0x1804fe760 = 0.2), `0x1803cb4d2 vaddss xmm0,xmm0,xmm0` (the ×2), `0x1803cb4d6 vaddss xmm0,xmm0,[rip+0x130af6]` (→0x1804fbfd4 = 0.8), `0x1803cb510 vbroadcastss xmm2,[rip+0x1301cf]` (→0x1804fb6e8 = 0.5); truncation `vcvttps2dq` at `0x1803cb525`. | darkened/reddened eyes (the "unhappy" re-tone) |
| 1 | — | cell set: 5 cells incl. a z+1 relocation of the centre **[A: decompile :57]** | as above, wider spread |
| 5 | — | cell set: 3 cells **[A: decompile :279]** | as above, tighter spread |
| any | 0 | row z only, 3 voxels: centre `A·0.5`, sides `B·0.5` **[A: decompile :422]** | thin 3-voxel eye line |
| any | 2 | rows z, z+1, z+2 (3×3 block): centre column `A·0.25` at z, `A·0.5` at z+1/z+2; sides blend at z, solid `B·0.5` at z+1/z+2 **[A: decompile :478]** | full 3×3 open eye |
| any | other (e.g. 1) | rows z, z+1 = **6 voxels**: (x,z), (x,z+1), (x−1,y,z), (x+1,y,z), (x−1,y,z+1), (x+1,y,z+1) — the full 3×3 block minus the z+2 ROW (**CORRECTED 2026-12-06: this file previously said 5, an impossible count against its own "minus the z+2 row" description; lead recount of `FUN_1803cb370.condensed.c:724/:743/:783/:823/:846/:876`; oracle `re\check_eye_painter025.py` 1800/1800 byte-exact**) | 6-voxel medium eye — **what the undead actually uses** |

\* pose names are interpretation; only the voxel deltas are byte-proven.

## 4. Undead brow painter `FUN_1803cc960` — expression table — all [L]

Base (every expression): A/B/C writes — blend at outer, solid at centre, solid at inner;
expression 1 or 4 raises z by 1 first (`0x1803cc99c cmp esi,4 / je / cmp esi,1 / jne /
inc r9d`).

| expression | Exact voxel delta | Plain-language pose* |
|---|---|---|
| 1 or 4 | every brow voxel raised z+1 (the whole row lifts) | raised/alert brow |
| 2 | one solid voxel **below** at outer — `0x1803ccbf3 cmp ecx,2 / jne 0x1803cce07`; `0x1803ccbfc lea edx,[r9-1]` | the "angry" pose (one voxel per brow below the base row) |
| 3 | solid `(int)(colour·0.5)` voxel at `(outer, y, z+1)` via `0x1803ccc64 lea esi,[r9+1]` / `0x1803ccc99 vmulss` / `0x1803cccc1 mov byte [rax+r10+0x10..0x12]`; **then** a blend at `(x, y, z+1)`: `(existing·0.85·2 + colour·0.15)·0.5` **(CORRECTED 2026-12-06 — the colour term is SINGLE; see Corrections)** via `0x1803ccd58 vbroadcastss xmm7,[rip+0x131d5b]` (→0x1804feabc = 0.85), `0x1803ccd65 vmulss xmm7,xmm5,[rip+0x131d4f]` (→0x1804feabc = 0.85 — capstone-resolved; this row's earlier "the 0.15 site" note was WRONG, the 0.15 weight rides in the pre-loaded base-A weight registers consumed by the tail adds), the two `vaddps/vaddss` doublings at `0x1803ccd6d/0x1803ccd71` | the expression-3 pose: a solid voxel above plus a softened neighbour — **this closes the last open item in `cwo-cgen-undead-brow-voxels-2026-12-04.md`** |
| other (0, 5, …) | A/B/C base writes only | neutral brow |

Branch site verbatim [L]: `0x1803ccbe9 cmp sil,3 / je 0x1803ccc64`; `0x1803ccbef movzx ecx,sil`;
`0x1803ccbf3 cmp ecx,2 / jne 0x1803cce07`.

## 5. Callers — CORRECTED table [L]

The earlier claim "exactly two call sites, `0x1803d47ee` and `0x1803d4963`" is **WRONG**
(`0x1803d4963` does not exist as a call site). Direct E8 scan of all `.text` + `.pdata`
containment proves **8 callers, two per painter**:

| Call site | In function | Painter |
|---|---|---|
| `0x1803ca92c`, `0x1803ca96f` | `FUN_1803c86b0` (0x3c86b0..0x3cb363) | elf/human head |
| `0x1803d47ee`, `0x1803d4843` | `FUN_1803cdcb0` (0x3cdcb0..0x3d8dd1) | undead head |
| `0x1803f2ac9`, `0x1803f2aef` | within `FUN_1803ec1b0`'s range (0x3ec1b0..0x4003f9) | orc head |
| `0x1804033a1`, `0x1804033d7` | `FUN_180400400` (0x400400..0x40be99) | dwarf head |

Undead call arguments [A: `re\decomp\FUN_1803cdcb0.condensed.c:3168`/`:3176`, verified present]:
`FUN_1803cb370(param_1,6,0xf,uVar15,puVar50,&local_220,param_6,1)` and
`FUN_1803cb370(param_1,0xb,0xf,uVar15,puVar50,&local_220,param_6,1)` — x=6 or 11, y=15,
z=uVar15, colourA=puVar50, colourB=&local_220, param_7=param_6 (the expression byte),
**param_8=1** → the undead uses the 6-voxel medium-eye variant (corrected from 5 — see §3 + Corrections).

## 6. What the port should draw

1. The undead brow rules already ported (expression 2 = +1 voxel below; 1/4 = row lift) plus
   the now-decoded expression-3 block: solid voxel at `(outer,y,z+1)` with
   `(int)(colour·0.5)`, then the blend at `(x,y,z+1)` `((existing·0.85·2 + colour·0.15·2)·0.5)`.
2. The eye shape ladder by param_8: 0 = 3-voxel row, 2 = 3×3 block, other = 6 voxels over
   two rows; the re-tone formula `(existing·0.2·2 + 0.8)·0.5` for expressions 1/5.
3. Caller map: any head painter that wants eyes calls `FUN_1803cb370` twice (left/right);
   only the undead's argument set is verified end-to-end.

## 7. UNCONFIRMED list

- The runtime ctypes probe of `FUN_1803cb370` produced all-empty volumes on every
  (expression, variant) combination — **INCONCLUSIVE**; likely a module-base derivation or
  argument-marshalling defect. Not evidence for or against anything above; a re-run needs
  `GetModuleHandleW`-based addressing first.
- Per-branch voxel cell sets marked **[A]** (the param_7 5-cell/3-cell sets, the param_8 0/2/other
  geometry) are decompile reads with corpus line citations, not lead-verified line-by-line.
- Expression ranges beyond the listed values (param_7 ∈ {0..5}? param_8 ∈ {0,1,2,3…}?) are
  not enumerated — only the branches that exist in the decompile are claimed.
- Plain-language pose names (closed/open/angry/raised) are interpretation.
- The goblin/orc per-variant deltas live in `cwo-goblin-orc-expression-deltas-2026-12-06.md` (LANDED FINAL 2026-12-06).

## CORRECTIONS (2026-12-06, after the painter fold-in) — two claims in THIS file were wrong

Both were caught by the C++ port agent (`cwo-port-l1-foldin-status-2026-12-06.md` §4 D1/D2) and
adjudicated by the lead before the port commit:

1. **Eye "other" variant = 6 voxels, NOT 5.** Lead recount of every guarded write in the `else`
   branch of `re\decomp\cgen-painters\FUN_1803cb370.condensed.c:717-882`: (x,y,z) @:724,
   (x,y,z+1) @:743, (x−1,y,z) @:783, (x+1,y,z) @:823, (x−1,y,z+1) @:846, (x+1,y,z+1) @:876 —
   six cells. "3×3 minus the z+2 row" is 9−3=6, so the old "5" contradicted its own description;
   it was a synthesis error propagated from the original checkpoint prose. Implemented and covered
   by `re\check_eye_painter025.py` (1800/1800 byte-exact, lead re-run). The undead (param_8=1)
   therefore draws the 6-voxel medium eye.
2. **Brow expression-3 blend = `(existing·0.85·2 + colour·0.15)·0.5` — the colour term is SINGLE.**
   This file's earlier `colour·0.15·2` was a lead synthesis error (the original checkpoint evidence
   had the undoubled form). Adjudication: the tail asm doubles ONLY the existing terms
   (`vaddss` at `0x1803ccd6d`/`0x1803ccd71`) while the colour channels take a single
   multiply-add chain (`0x1803ccd95..0x1803ccdad`); and the extended DLL brow oracle reproduces
   the live byte exactly — flesh (88,86,91) under a ≈132.7-grey colour: (88·0.85·2 + 132.7·0.15)·0.5
   = 84.75 → **84** = the observed (84,82,87) at both mirrors, whereas the doubled-colour form
   gives 94 ≠ 84. Also corrected: `0x1803ccd65`'s rip target resolves to `0x1804feabc` (0.85),
   not a "0.15 site".

Downstream fixes applied the same day: viewer texts `web\js\app.js:751` and `web\index.html:135`
said "5-voxel" — corrected to 6-voxel. The C++ port itself implemented the correct 6-cell and
single-0.15 forms from the start (it took the decompile as source of truth and flagged the
divergences instead of copying the findings prose), which is why its oracles stayed green while
these files needed correcting.

## UPDATE (2026-12-06) — expression domains CLOSED (second independent pass)

The §7 item "expression ranges not enumerated" is now closed by `cwo-orc-placement-and-recounts-2026-12-06.md` §2f (total-dispatch proof, read alongside the Corrections above): the eyes painter's classification is exhaustive — **param_7 class {1}** → 5-cell re-tone geometry (centre relocated z+1, CONFIRMED cell-by-cell), **{5}** → 3-cell re-tone (row z, CONFIRMED), and **every other byte** → the param_8 ladder; within the ladder **param_8 {0}** → 3-voxel row, **{2}** → 9-cell 3×3 block, and **every other int** → the 6-voxel medium. There is no input value with "no branch". Same pass explained the miscount mechanism: Ghidra TAIL-MERGES the last cell's channel stores of the 3×3 and "other" variants into the shared ladder exit (`FUN_1803cb370.condensed.c:878-882`), so grepping store lines undercounts both variants by one — the likely origin of the old "5 vs 6" error class. The param_7 5-cell/3-cell counts marked [A] in §3 are now independently CONFIRMED (cell tables in the recount file §2a/§2b). Residual open items there: the orc Y-slot absolute value (`[rsp+0x58]`, non-blocking) and the straight-line-dominance caveats on uVar21≡13 / local_32c≡param_6 (both labelled, no counter-evidence).