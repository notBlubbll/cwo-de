# Dwarf race-5/4 post-eye block — WITHDRAWN (2026-12-06, superseded by the dwarf3 adjudication)

**CORRECTION BANNER — two claims in this file were FALSIFIED and the third PARTLY.**
`cwo-dwarf-male-path-and-darkrun-2026-12-06.md` (dwarf3 adjudication, lead-verified) proved:

1. **Withdrawn — "the male path reaches the :2014-2113 block body" is WRONG.** `0x180403d11`
   is the block's **EXIT label** (the corpus's `:2114` sits immediately after the block's
   closing `}` at `:2113`); the male `jl 0x180402e49` jumps TO that exit, not into the body.
   Exhaustive BFS: male arms never enter `[0x1804033eb..0x180403747]`; the block body is
   entered only from the female side.
2. **Withdrawn — "the dark run overwrites the eye home slots" is WRONG.** The female
   dark-run and eye-painter cell sets are DISJOINT on every expression (rowA = eye-top + 1
   always; rowB touches only flank columns x=4/0xd). The final pixel at (6/0xb, 14, eyeZ) is
   the eye-painter output on every female arm. The "same columns, later ⇒ overwrite"
   reasoning failed because it compared columns without comparing rows.
3. **Partial — "the block stores raw binary palette literals" holds only for DARK.** The MID
   cells are computed: `trunc(0.7 · skinHalf · 0.5)` per lane (DAT_1804fbfd0 = 0.7 + 0.5).

What survives: the CORRECT statement is that both sexes converge at the EXIT junction and
run shared post-join code — the BAND at row eyeZ−1 (x=5..0xc, ALL arms) — and the male arms
draw their OWN DARK/GREY runs (V1 two rows, V5 contiguous bar, VX grey column+slab). The
landed port wiring follows the dwarf3 tables exactly; the history below is kept unedited for
the record.

## 1. The male path is NOT empty (revises the wiring status)

The male path's guard (`mov eax,[rsp+0x68]; cmp eax,6; jl 0x180403d11` from CHECKPOINT 2)
jumps INTO the same post-eye block the female path falls through to. Both head-painter paths
converge on the :2014-2113 range — so **male dwarves (race 4) DO execute this code**. The
eyes-wiring module's "male = nothing on the face" claim is therefore WRONG at the
block-availability level: the male path reaches the same body-copy / decoration range.

## 2. The dark-run/dwarf dark block is an OVERLAY on the eye home slots

The block's writes hit x-offsets {4, 5, 6, 6-with-colour, 0xc, 0xb, 0xd} — the SAME
slot family as the eye painter's home row (the eye calls write at x=6/x=0xb = the forwarded
arg7/arg6 home slots). The dark run executes AFTER the eye call returns, so **it overwrites
the eye pixels** — the dwarf "dark run" is a re-colouring of the eye region, not a separate
feature. The eye-painter store order (arg6/arg7) and the dark-run order (post-call) mean the
final pixels are the dark-run's, not the eyes'.

## 3. The per-byte colour is the RAW binary palette (not the port's per-race wiring)

The block's writes store binary literal bytes (the RGB(1,1,1) family and the 0.7×0.5-multiplied
values) — the same honreal pattern the goblin module uses. These are NOT the port's per-race
wiring (the dwarf/orc colour-home rewrite in the wiring module maps to different values). So a
faithful port must either translate these raw values into the port's per-race scheme (an
interpretation step) or store them raw (matching the binary but diverging from the port's
per-race wiring) — a design decision, not a mechanical one.

## 4. Wiring deferred (the cross-file copy chain must be traced first)

The block's inputs (`iVar6`, `uVar5`, the pointer chain `*(int *)((lVar5 + ...))`) come from
the copy path between the head painter's argument slots and the tgen-side record — the same
cross-boundary region the generator module's copy chain (g14/g1a) tracks. Tracing it is a
follow-up task (the same scope as the map-table filler). Until then, the dwarf post-eye block
is NOT wired — the current committed state (wiring module 5 only, generic for race 4) remains
the safest interim.

## Cross-race implication

The same convergence pattern (both paths reaching a shared post-eye range) should be checked
for the ELF/HUMAN male cross-read — the elf's call list has no dark-run-like entry, so the
elf path likely stands, but the check is one grep away and should be done when the tgen
cross-byte work resumes.

## Files

None written (this task reads only). The prior agent's artefacts (re\dwarf_* / re\orc_*)
remain valid. The wiring module's status file (cwo-dwarf-orc-wiring) has the race table and
the per-race wiring state.