# cwo-cgen: male hair styles 2–5 of `FUN_1803c4670` — recovered from the jump table (2026-12-04)

**Binary:** `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256 `574fe21b…`, image base `0x180000000`.
# cwo-cgen: male hair styles 2–5 of `FUN_1803c4670` — recovered from the jump table (2026-12-04)

> **CORRECTED 2026-12-04 (later the same day) — there is NO fifth male hair style.** This file's
> table lists five bodies, including `0x1803c8b21` as "style 5". That entry is **unreachable**. The
> dispatch is bounded: `dec ecx; cmp ecx, 3; ja <default>` runs *before* the table jump, so only
> indices 0..3 (styles 1–4) can ever be taken, and the female table `{1,2}` reaches styles 1–2 only.
> Re-verified here independently (`re\verify_hair_dispatch.py`):
> `FUN_1803c4670`'s `.pdata` extent is `0x1803c4670..0x1803c86b0`; `0x1803c8b21` lies OUTSIDE it, in
> the adjacent function `0x1803c86b0..0x1803cb363`, and those bytes begin
> `cld; cmp edi,9; ja; movsxd rcx,[rbp+rdi*4]; add rcx,rbp; jmp rcx` — a different jump-table
> dispatcher over `esi` (comparing against 6 and 13), not a `hash(r11)` hair prologue.
>
> Read the full treatment in `cwo-cgen-hair-style-geometry-2026-12-04.md`, which also corrects two
> more points below: the ellipsoid block is **female-only** (gated on `test sil,1` with `esi = 0` for
> males, then `hash(seed+2)&1`), not "male-only extras"; and the default path adds a shared strand
> tail gated on `hash(seedCur+3)&1` and `p8 >= -p9`, reached from every style's skip edge.

## Why this was a gap

`cwo-cgen-part-painters-decompile-2026-12-04.md` §4 reported that Ghidra could not recover the
5-style jump table (the decompile shows `Could not recover jumptable at 0x1803c5829`), so styles
2–5 appeared only as mid-function fragments.

Two things had to be established first, both now done:

1. **The table is image-base relative in the wrong sense.** `DAT_18052e520` holds int32 offsets
   relative to the TABLE's own address, not the image base — the idiom in this function is
   `movsxd rcx,[rax+rcx*4]; add rcx,rax; jmp rcx`, where `rax` is the table address. With
   `table_va + v` the five bodies resolve exactly to the addresses the other pass had hand-resolved.
2. **Four of the five bodies lie outside Ghidra's function body.** Ghidra reports
   `FUN_1803c4670 (size 5446)` = `0x1803c4670..0x1803c5bc6`, but `.pdata` gives
   `0x1803c4670..0x1803c86b0`. Bodies at `0x1803c60cb`, `0x1803c6143`, `0x1803c64fb`, `0x1803c8b21`
   are all beyond `0x1803c5bc6` — which is precisely why the jump table could not be recovered.

## Style table

The painter indexes `table[local_160 - 1]` for `local_160 ∈ {1,2,3,4}`; `local_160 == 0` falls to the
default path. So table entry `k` serves male hair style `k+1`:

| style | body | size | calls | seed rolls (salt / how used) |
|---|---|---|---|---|
| 1 | `0x1803c582b` | ~0x8a0 | 5 × `colour_fn` | 4 (salts seen: +2, +3; two unresolved) |
| 2 | `0x1803c64fb` | ~0x1803 | 11 × `colour_fn` | 8 (salts: +1, +5, +6, +1, +1, +1) |
| 3 | `0x1803c60cb` | ~0x78 | none | 1 (salt +1) |
| 4 | `0x1803c6143` | ~0x3b8 | 3 × `box_prim`, 1 × `colour_fn` | 4 (salts seen +2, +3) |
| ~~4~~ | ~~`0x1803c8b21`~~ | **WITHDRAWN** | — | Not a hair style at all: never indexed (dispatch bounded to 0..3) and it lies in the adjacent function `0x1803c86b0`. See the correction block above. |

Style 0 (`local_160 == 0`) uses the default path (no jump) and is the "shared" hair drawn by the
common code before the dispatch.

## Notes

- Each body's extent is the gap to the next body's start (they are laid out sequentially), which is
  why the earlier zip-based attempt produced overlapping spans.
- `colour_fn` = `FUN_180483da0`, `box_prim` = `FUN_1804825a0`.
- The female style table (`0x200000001` = {1,2}) is read from the same function and is not affected.

## Honest gaps

- The exact per-voxel geometry of each style is NOT transcribed — only call/roll signatures.
- Style 4's and the default path's voxel loops need the loop bodies read linearly.
- Nothing here is ported to C++.