# matdebug v24.39 — the off-seam cave fix (walk-through cubes + missing chunk)

## The user report
"theres some weird bug in the material testworld btw, theres materials i can walk through and a missing chunk?"
Session: pid 3480, 22:07–22:17 (ran v24.37 — launched before the v24.38 deploy; mode 4 is identical between them: every v24.38 edit was mode-3/replay-scoped).

## Root cause (geometric, confirmed against the code + the log)
- The v24.31 cave center sat at `/spawn (2^31,2^31)` = map (0,0) = **exactly the world's INT_MIN corner**. The 161×161 footprint (PM_DBG_HR 80) straddled the +2^31 wrap:
  - cube rows at relative sdy −70..−63 → world y ≈ +2147483578..3585 (the wrap side)
  - cube row x-span sdx −71..+23 → the row itself crossed the seam mid-row (c=0..23 on the +2^31 side, c=24..31 on the INT_MIN side)
  - N/W walls + the chart's west half likewise.
- Across the wrap, world-adjacent columns are ~2^26 **chunks apart in chunk space** (world 2147483583 → chunk +33554430; world INT_MIN → chunk −33554432). The seam piece is where the user walked: 20 snd lines at pos=+21474xxx (z 750..914) vs 4 on the INT_MIN side. The missing chunk was at that seam piece.

## Walk-through cubes = expected non-solid materials (not a bug)
The specimens are materials **1..64** (two rows × 32 — the old docs said 1..48; comment fixed). The game marks some materials non-solid (candidates **10, 11, 20, 22..27**), so walk-through on those cubes is game-native. Cube numbering for the retest: row 0 west→east = mats 1..32, row 1 = 33..64.

## Ruled out (evidence)
- **2639 writer vetoes** (heartbeat counter): the mode-4 writer override's above-plain fall-through dying at the shared veto — per-hit log is capped at 20 lines; harmless. The self-guarded stamper `pm_dbg_stamp_column` is the ONLY above-plain store path; `mat2=2639` = the same wall voxels at both sinks (stored by the stamper via `g_pm_self`).
- **BUILD CANCELLED canc=1357**: all cancel coords sit OUTSIDE the footprint (map −672..−416 cluster + the natural-spawn area at map +325M/+942M); all re-queued churn.
- **LOD interactions**: `pm_lod_cluster` never runs in mode 4 (the surface branch returns at the mat-1 force); the writer's LOD block is RVA-keyed (7 map-builder call sites), not coordinate-keyed — unaffected by the move.

## The fix (6 edits, `CWO\tools\plus.c`)
1. Defines (~line 2017): new `PM_DBG_CX 88` / `PM_DBG_CY 88` + v24.39 rationale comment; `PM_DBG_NSPEC` comment 48→64:
   ```c
   #define PM_DBG_CX    88  /* v24.39: the cave center, map-centered x */
   #define PM_DBG_CY    88  /* v24.39: the cave center, map-centered y */
   #define PM_DBG_NSPEC 64  /* the specimen cubes: materials 1..64 (two
   ```
2. `pm_dbg_stamp_column` (~3401): `int sdx = (int)((unsigned)x - 0x80000000u) - PM_DBG_CX;` (same for y) + comment.
3. Writer mode-4 override (~3517): the same two-line offset + a rewritten block comment.
4. Armed sprintf (~4844): `plotme armed v24.38` → `plotme armed v24.39`.
5. Mode-4 description slog (~4861): new center text, 1..64, non-solid note.
6. One-shot arm slog (~5282): same updates.

New cave geometry: center map (+88,+88), footprint map [8,168] — all on ONE side of the wrap, every chunk contiguous in chunk space. Natural spawn (the map center) is 8 blocks from the west wall; walls 24 tall, no roof (fly over — the user flies per the z~900 snd trail).

## Build + deploy
- `gcc -shared -O2 -Wall` — **zero warnings**, 529,481 bytes.
- SHA256-8 **B40D67B3** — hash-verified to all 7 tracked copies: CWO\tools; CWO\WollayClient.Blazor{,\panel-publish}; cwd panel-publish; run-mitm; run-blazor{,\run-mitm}.
- String sanity: `plotme armed v24.39`, `map (+88,+88)`, `NON-SOLID`, `MATERIAL DEBUG armed` all present.

## Test steps
1. Panel Play with world type **matdebug** (fresh world).
2. Log should show `plotme armed v24.39` + the new MATERIAL DEBUG line.
3. Expect: **no missing chunk** anywhere near the cave; walk-through only on the non-solid candidates — note any remaining walk-through cube NUMBERS (row 0 west→east = mats 1..32, row 1 = 33..64) to confirm the non-solid set.
4. If a chunk is STILL missing: note WHERE (at the world edge / map-corner side ~8–90 blocks from the cave vs near the cave) — that distinguishes a game wrap glitch (move further) from our cave bug.

## Still deferred
- REAL-mode re-arm (gated on this retest + the gallery v24.38 retest).
- cwoe.exe republish (embedded payload still v24.36).
- Record injection stays OFF (pm-recinject.txt-armed only).
