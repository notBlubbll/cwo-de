# Goblin / Orc head painters — per-`param_6` deltas — FINAL (2026-12-06)

Method: read of the existing condensed decompiles (no new Ghidra run) + capstone
disassembly of the pinned file at the cited addresses + pefile reads of every `DAT_`
constant. Claims marked **[L]** are lead-verified verbatim in this session; **[A]** are the
prior agents' reads with corpus citations. Binary pin:
`C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24…\cubeworld-avx2.dll`,
SHA256 `574fe21b…`, base `0x180000000`; `.text` FO = rva − 0xC00; `.rdata` FO = rva − 0x1400.
Both delegated attempts on this task died in stream cutoffs after CHECKPOINT 2; the final
report was composed and lead-verified in the primary session.

## 1. Constants (pefile byte-reads)

| DAT_ | VA | float | Role |
|---|---|---|---|
| `DAT_1804feea4` | 0x1804feea4 | 13.0 | gradient denominator (t = local/13.0) |
| `DAT_1804fb4e4` | 0x1804fb4e4 | 127.5 | R/G base offset |
| `DAT_1804feb90` | 0x1804feb90 | 25.0 | B base offset |
| `DAT_1804fb6e8` | 0x1804fb6e8 | 0.5 | scale |
| `DAT_1804fe518` | 0x1804fe518 | 0.1 | brightness jitter |
| `DAT_1804fb6e0` | 0x1804fb6e0 | 0.001 | noise step |
| `DAT_180502304` | 0x180502304 | 0.95 | brightness base |
| `DAT_1804fe5a0` | 0x1804fe5a0 | 0.75 | gradient factor |
| `DAT_1804fe530` | 0x1804fe530 | 0.25 | ramp step |
| `DAT_1804fef74` | 0x1804fef74 | **255.0** | eye colour-B base **[L]** |
| `DAT_1804fe78c` | 0x1804fe78c | **200.0** | the eye colour-B force **[L]** |
| `DAT_1804fe788` | 0x1804fe788 | 300.0 | orc-related force |
| `DAT_1804fe558` | 0x1804fe558 | 30.0 | — |
| `DAT_180501ba0` / `DAT_180501b14` | — | 240 / 10 | the `%240+10` colour-roll idiom |

Voxel index convention: `index = (DZ·Z + Y)·DX + X`, `DX=[vol+4]`, `DZ=[vol+8]`,
`DY=[vol+0xc]`; X is the left/right axis (eye wedges at X = 6 and X = 0xb) **[A]**.

> SLOT-LABEL CORRECTION (2026-12-06, lead-verified): `DZ=[vol+8]` and `DY=[vol+0xc]` above are SWAPPED/wrong — the proven roles are dimX=[vol+4], **dimY=[vol+8]** (the height multiplier inside the index), **dimZ=[vol+0xc]** (the z bound), proven by the eye painter's parameter-role guards `FUN_1803cb370.condensed.c:63-64` against its documented (x,y,z) signature. The index FORMULA shape `(( [vol+8]·z + y )·[vol+4] + x)` and all X-position claims stand unchanged. Source: `cwo-orc-placement-and-recounts-2026-12-06.md` §1.1.

Painter signatures (closure call sites) **[A]**: goblin `FUN_1803da010(vol, bodySeed,
detailSeed, float *colour, bool param_5, byte param_6)` from
`re\decomp\cgen-closures\FUN_180146860.condensed.c` — `param_5` is a sex-ish boolean from
`ctx+8`, `param_6` is the variant/expression byte at `ctx+0x18`; orc closure
`FUN_180146d20` is byte-identical except its painter target.

## 2. GOBLIN `param_6` — every branch (line numbers lead-grep-confirmed [L])

| line | test | effect |
|---|---|---|
| `:1047` | `(param_6 & 0xfb) == 1` | param_6 ∈ **{1,5}**: an EXTRA mottled/speckled voxel block (same `%999`·0.001·0.1·+0.95 brightness jitter as the unconditional speckle) |
| `:1504` | `param_6 == 5` | jumps into `LAB_1803dd00d` — gradient variant **A** |
| `:1632` | `param_6 == 4` | gradient variant **B** (6 sub-colour ramps + an inner X-loop `iVar8 = 5..0xc`) |
| `:1803` | `param_6 == 1` | **1 uses the same target as 5**; the trailing `else` (0,2,3) is gradient variant **C** |
| `:1943` | `param_6 == 4` | merged select: the stripe's starting X becomes `uVar51+6` instead of `uVar51+5`, **only for 4** |
| `:2394` | `param_6 == 3` | gradient variant **D**, colour base recomputed at `:2384-2393` with the 0.75 factor |
| `:2871` | `param_6 == 2` | gradient variant **E** with a two-point lerp (`fVar111 = (uVar66 - local_210)/fVar111`) and the `%999` noise path |
| `:3094` / `:5386` | `switch(param_6)` (under `param_5 == 0` / its `param_5 != 0` twin) | cases 1,2,4,5 + default |
| `:6692` | `(uVar38 - (param_6 == 2)) + 2` | row-loop bound: **one row fewer when 2** |
| `:7999/8002` | `base - (hash&1); if (==2) +1; else if (==1) -1` | row-extent cursor shifted **+1 for 2, −1 for 1** |

Goblin switch deltas — colour-proven with verbatim decompile lines **[A]**:
- `case 1` (first switch, param_5==0) — dark run RGB(5,5,5) along X = 5,6,7,8,9,10,0xb,0xc at a fixed (Y,Z): `:3099` `*(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;` + `:3110` `… + 0x12] = 5;`. `case 5` — same RGB(5,5,5) family but STARTS AT X=6 (`:5250-5252`: index `+ 6`, `0x505`/`5`). `default` — **NOT** the RGB(5,5,5) run: a grey RGB(127,127,127) **vertical run at X=6** (`:3930-3947`: `0x7f7f` word + `0x7f` byte, end `uVar51 + 5`). (This file previously flattened cases 1/5/default — see the Correction below.)
- `case 2` — vertical run at X = 6, RGB(127,100,100): `:3304` `= 0x647f;` + `:3305` `… + 0x12] = 100;`
- `case 4` — same vertical run at X = 6, RGB(127,127,127): `:4552` `= 0x7f7f;` + `:4553` `… + 0x12] = 0x7f;`

**CORRECTION (2026-12-06, goblin-port agent; every cited line lead-re-verified verbatim):** the painter has **TWO differing `param_6` switches**, and this section's flattening was wrong beyond the default case. Twin switch under `param_5 != 0` (`:5386`): case 1 RGB(5,5,5) from x=5 (`:5398-5400`); case 2 RGB(127,100,100) from x=5 (`:5568-5570`) — so the "case 2 vertical X=6" row above holds **only for param_5==0**; default grey RGB(127,127,127) vertical x=5 (`:5910-5912`); case 4 grey vertical x=5 (`:6178-6181`); case 5 **RGB(1,1,1)** from x=5 (`:6478-6480`) — the near-black orc-style run. First switch (param_5==0): default = grey vertical **X=6** (`:3930-3947`), case 5 starts **X=6** (`:5250-5252`). The port module `creaturegen/painters/goblin_head.*` implements the param_5-aware truth via `goblinSwitchRunFact025`; head.h's flattened `goblinSwitchRun025` is superseded (retire/re-point pending). Full detail + staged blockers: `.opencode-findings\cwo-goblin-port-status-2026-12-06.md`.

## 3. ORC `param_6` — every branch (10,062-line file) **[A]**

| line | test | effect |
|---|---|---|
| `:1773`/`:1780` | `param_6 == 4` | gradient/noise stripe variant (t = `local_274 / 13.0`), colours from the skin pointer × 0.75 |
| `:3693` | `(uVar21 + ((byte)(param_6 - 2) < 3)) - 3` | *(param_6−2) < 3* unsigned ⇒ param_6 ∈ **{2,3,4}** get +1 on a coordinate |
| `:4716` | `param_6 == 1 \|\| (h(seed+2) & 1) != 0` | gradient/noise block: **1 always, others 50/50 by hash bit** |
| `:4888` | `param_6 == 5` (under `param_5 == 0`) | dark run of SIX voxels RGB(1,1,1) at X = {5,6,7,10,0xb,0xc} — X=8 and X=9 are SKIPPED by the nested dim guards (CORRECTED 2026-12-06, lead-verified verbatim: writes at :4901/:4914/:4927/:4940/:4953/:4965, all `0x101` word + byte 1; the earlier "8 contiguous columns" claim was wrong) |
| `:4986` | `local_32c == 1` | the param_6 == 1 variant of the same feature |
| `:5415` | `param_6 == 2` | **eye colour-B lanes 1,2 ← 200.0**; eye painter `param_8 = 0`, cursor `iVar48 = 1` |
| `:5426` | `local_32c == 4` | `param_8 = 2`, `iVar48 = 3` |
| `:5430` | else | `param_8 = 1`, `iVar48 = 2` |
| `:5434/5436` | two `FUN_1803cb370` calls | `param_7 = param_6`, `param_8` as above, X = 6 and X = 0xb |
| `:5439` | `param_6 == 5` (post-eye) | RGB(1,1,1) voxels at X = 4 and X = 13, row Z = `(uVar21 + iVar48) - 7` — COMPLETED 2026-12-06 (lead-verified): uVar21 ≡ 13 seed-independently (store census `lea ecx,[r9+9]`→[rsp+0x2d0] @0x1803ec31a/32f, `8−((bit1+9)>>1)`→[rsp+0x170] @0x1803ec337-414, sum→[rsp+0xa8] @0x1803edb26/2a), and param_6==5 takes the ELSE cursor (iVar48=2), so the concrete row = **8**: exactly two voxels (4,Y,8) + (13,Y,8), stores `0x0101`+1 at 0x1803f2b5a/b61 and 0x1803f2be0/e7 |
| `:5471` | else | CORRECTED 2026-12-06 (byte-proven table in `cwo-orc-placement-and-recounts-2026-12-06.md` §1.5): SIX voxels over TWO rows — rowA=(iVar48+uVar21)−5 ∈ {9,10,11}: (5,Y,rowA) dark, (6,Y,rowA) MID-TONE `trunc(0.7·skin·0.5)` (const DAT_1804fbfd0=0.7 lead-verified, RIP site 0x1803f2c99), (0xc,Y,rowA) dark, (0xb,Y,rowA) MID-TONE; rowB=rowA−1 ∈ {8,9,10}: (4,Y,rowB) dark, (0xd,Y,rowB) dark. The earlier "all-dark single row" description missed the second row and both mid-tones |
| `:6330` | `(param_6 - 2 & 0xfd) == 0` | param_6 ∈ **{2,4}** |
| `:6332` | `param_6 == 4 \|\| local_32c == 2` | **row cursor +1 for 2 and 4** (a geometry shift, not colour) |

### Orc `param_6 == 2` eye force — lead-verified window [L]

```
0x1803f2089  cmp   byte ptr [rsp + 0x480], 0            ; the param_5 gate
0x1803f2091  je    0x1803f2502
0x1803f2097  vbroadcastss xmm0, [rip + 0x10ced4]  ; -> 0x1804fef74 = 255.0
0x1803f20a0  vmovlps qword ptr [rsp + 0x2e0], xmm0       ; colour-B base {255,255,255}
0x1803f20a9  mov   dword ptr [rsp + 0x2e8], 0x437f0000
0x1803f20b4  movzx eax, byte ptr [rsp + 0x488]           ; param_6
0x1803f20bc  cmp   al, 2
0x1803f20c6  je    0x1803f26cb
0x1803f20cc  cmp   dword ptr [rsp + 0x12c], 4            ; the ==4 path
0x1803f20d4  jne   0x1803f2a76                           ; the else path
0x1803f26cb  vbroadcastss xmm0, [rip + 0x10c0b8]  ; -> 0x1804fe78c = 200.0
0x1803f26d4  vmovlps qword ptr [rsp + 0x2e4], xmm0       ; lanes 1,2 of the B triple
0x1803f26dd  xor   ebx, ebx                              ; eye painter param_8 = 0
0x1803f26df  mov   esi, 1                                ; cursor iVar48 = 1
0x1803f2a80  mov   dword ptr [rsp + 0x38], ebx           ; param_8 marshalled
0x1803f2a84  movzx eax, byte ptr [rsp + 0x488]           ; param_7 = param_6
0x1803f2a94  lea   r14, [rsp + 0x2e0]                    ; colour B = {255,200,200}
0x1803f2aa1  lea   r15, [rsp + 0x360]                    ; colour A
0x1803f2ab1  mov   edx, 6                                ; x = 6
```

**Answer to the explicitly-flagged "do NOT assume the dwarf's 200"**: the orc value IS
**200.0** — the same `DAT_1804fe78c` constant the dwarf forces. Effective orc eye
colour-B for param_6==2 = **{255.0, 200.0, 200.0}** with `param_8 = 0`. The two eye calls
(`0x1803f2ac9`, `0x1803f2aef`) match the lead's independent E8 caller scan of
`FUN_1803cb370`.

## 4. Summary — painter × param_6 → delta

**Goblin** (`FUN_1803da010`, `param_6` = the `ctx+0x18` variant byte):

| param_6 | Delta | Plain-language |
|---|---|---|
| 0 | gradient variant C + default dark run RGB(5,5,5) at X=5..0xc | base look |
| 1 | gradient A (shared target with 5) + extra speckle block + row cursor −1 | variant 1: brighter, one row shorter |
| 2 | gradient E (two-point lerp + `%999` noise) + one row fewer + cursor +1 + vertical X=6 run RGB(127,100,100) | variant 2: noisiest, shifted stripe |
| 3 | gradient D (0.75-factor base) | variant 3 |
| 4 | gradient B (6 ramps) + stripe start X+1 + vertical X=6 run RGB(127,127,127) | variant 4: widest stripe |
| 5 | gradient A + extra speckle block | variant 5: brightest |

**Orc** (`FUN_1803ec1b0`):

| param_6 | Delta | Plain-language |
|---|---|---|
| 0 | default eye variant (`param_8=1`, cursor 2) + `:5471` six-voxel dark/mid-tone mix (two rows) | base look |
| 1 | gradient block ALWAYS (not hash-gated) + `:4986` feature variant | always-decorated variant |
| 2 | eye colour-B forced {255,200,200}, `param_8=0`, cursor 1; row cursor +1 (`:6332`) | **the 200-forced eye variant** |
| 3 | Z-traversal CAP +1 (`:3693`, resolved 2026-12-06: one extra z-layer in the stripe feature; NO drawn-voxel shift — lead-verified `adc eax,-4` / `inc eax` idiom @0x1803f0812/3e) | deeper-stripe variant |
| 4 | `param_8=2`, cursor 3; gradient stripe ×0.75 (`:1780`); row cursor +1 | the wide-eye gradient variant |
| 5 | six-voxel RGB(1,1,1) run SKIPPING X=8/9 (`:4888`, corrected 2026-12-06) + X=4/13 pair at concrete row 8 (`:5439`) | the all-dark variant |

## 5. What the port should draw

1. Orc `param_6 == 2`: set eye colour-B lanes 1,2 to 200 (base 255) and pass `param_8 = 0`
   to the eye painter — the same constant as the dwarf's force, now byte-proven.
2. Orc eye `param_8` selection by variant: 0 for param_6==2, 2 for 4, 1 otherwise — with
   the two eye calls at X = 6 and X = 0xb, `param_7 = param_6`.
3. Goblin: the `param_6 ∈ {1,5}` speckle block; the stripe start X+1 for 4; the row-count
   −1 for 2; the three switch-case colour runs (RGB(5,5,5) / (127,100,100) / (127,127,127))
   at their X positions.

## 6. UNCONFIRMED list

- The goblin asm proof of the `param_6` compares and the jump-table dispatch (the
  decompile lines are grep-confirmed, but the branch instructions were not lead-disassembled).
- ~~Orc `:6330`/`:3693` coordinate semantics (which axis the +1 shift lands on).~~ **CLOSED 2026-12-06** (lead-verified): `:3693` = Z-traversal CAP +1 for {2,3,4} (one extra painted z-layer, no drawn-voxel shift); `:6330-6332` predicate ≡ param_6∈{2,4}, the +1 lands on the small selector uVar55 feeding downstream row/extent bounds (geometry shift, confirmed byte-level). Full decode: `cwo-orc-placement-and-recounts-2026-12-06.md` §1.6/§1.7.
- Dwarf male path / dark-run block: **CLOSED 2026-12-06 and WIRED** — the dwarf3 adjudication (BFS: male never enters the female block body; dark-run/eye cells disjoint per-expression; rows affine in iVar7) settled the race-4 treatment (SUPPRESS generic — male makes zero eye-painter calls and never writes y∈{2,3}) and `paintDwarfDarkRuns025` landed for BOTH sexes (female general/v5 arms + male V1/V5/VX arms, v1-hole and CF semantics included). Head-wire harness extended: all dwarf cells land, fails=0. DEFERRED with named blockers: male VX float cells (lane-3 buffer UNCONFIRMED) and the post-join BAND at row eyeZ−1 (constant semantics UNCONFIRMED).
- Part names (mouth line / stripe / brow) — the labels above stay geometric until proven.
- The `%999` brightness/colour rolls' seed provenance (which field feeds the hash).