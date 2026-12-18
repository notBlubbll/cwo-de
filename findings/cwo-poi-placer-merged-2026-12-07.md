# POI placer merged into tgen.js (2026-12-07)

`FUN_18022f2d0` per-cell writes now run inside `cwo-tgen/web/js/tgen.js` and land on the existing `tileRec` object. Callers that only read `h/k/cA/cB/cls/typ/tag/i5/b6/b13/flags/dens` are unchanged: `tests/port_compare.mjs` is still **529/529** vs the live `FUN_180114f70` fixture (flags 527/529, the pre-existing lake bump-bit tolerance).

## What was merged

Area index `(ax,az) = floor(tile/64)`. Cell `(col,row)` is world tile `(ax<<6)|col`, `(az<<6)|row` (`FUN_18022f2d0.condensed.c:397,440`). The 3×3 context is `tileRec(ax+dx, az+dz)` — the nine `FUN_180114f70` records `FUN_1802012e0` writes (M1, blend findings §A.1). One cached 64×64 scan per area, outer col / inner row (`:436`). `placing` guards the recursion, because the sampler calls `tileRec` while `tileRec` is what triggers the scan.

| output | record | field on `tileRec` | source |
|---|---|---|---|
| LEVEL′ u16 | +0x06 | `levelPrime` | blend write 1, `:443-450`. `carry0 = 0.5`, then `carry ← avgB` (`:471`) |
| blend byte 1 | +0x0c | `blendC` | `:452-458` |
| blend byte 2 | +0x0d | `blendD` | `:459-462` |
| POI kind | +0x14 (`puVar63[7]`) | `poiKind`, `b14` | Phase 7, `:2885` and `:2927-3055` |
| variant / tree size | +0x0e (`puVar63[4]`) | `sizeByte` | `:2889`, `:2996`, `:3056` |
| tree species | same byte as kind, read as `cell[0xe]` by `FUN_1804d3ab0` (alias = record+6, so alias+0xe = record+0x14) | `species` = kind if ∈ 1..6 else 0 | tree-gen findings §1 |
| river score | not a record byte | `score` | `FUN_1802394a0` return, stored when the cell reaches Phase 7 |

`+0x1a` bits 6/7 are not set. The blend gates compare 0.1 against sampler pads that `FUN_1802012e0` leaves zero (`:463-468`; blend findings §3 writes 4/5). Kinds 1..11 also leave `+0x14` bits 6/7 clear, so `b14` does not raise p7/p8 by itself.

### Density leaves

- **`FUN_1802394a0`** (`riverScore`, `tgen.js:696`): `2·clamp01(feat/tot)³ + classMix` with `{0x06→1, 0x13→0.65, 0x01→0.1}` and `0x0e → feat` (`FUN_1802394a0.condensed.c:428-455`). Warp is `(q − ctx·64) + 16·noise` at the two affine points (`DAT_180512ef8=0.0625`, offsets 70843/68984 and 48083/666444, `DAT_1804fcad8=16`; biome findings §4).
- **Cell count correction.** Appendix A.2.1 says 6 cells (dz ≤ 0). The do-while at `:153/446` sets `lVar10 = lVar16+1` from −1 and the body runs for `lVar10 = 0,1,2` (the `!= 2` test is after the body). The class index `lVar12*0x18 + lVar10*8 + 4` (`:428`) is all nine ctx slots. `FUN_180239f70` has the same shape (`:151/435`). Port uses **9**.
- **`FUN_180239f70`** (`featureScalar`, `tgen.js:715`): `clamp01(1.5·(gate/tot) − 0.3)`, mask `0x48624`, class `< 0x13` (`FUN_180239f70.condensed.c:429-443`). `DAT_1804fe5d4 = 1.5`, `DAT_1804febe0 = −0.3` read from the 0.2.5 DLL this merge. It scales the **rare size byte** (`:2994`, `feat·8 + ((mix3&7)|8)`), it is not the forced-kind-9 threshold.
- **Forced kind 9** (`:2878-2889`): `river > 0.25` (`DAT_1804fe530`) forces modulus **20**, then `|noise70(absX·0.15, absZ·0.15)| < 0.2` stamps kind 9 and variant `mix3(hsalt(x,z,0x1acd3def)) % 18 + 2`. The 0.2 is `auVar176`, loaded from `DAT_1804fe760` at `:1836` and refreshed from itself at `:2869`. `STRUCTURES_ENGINE.md:148` says that compare is `FUN_180239f70`; the condensed decompile keeps that return in `auVar179` instead. Port follows the decompile. INFERRED to the extent a basin-walk clobber of `auVar176` (not ported) could retarget it.

### Lottery (`buildArea`, `tgen.js:806`)

Counter seed `mix3(hsalt(ax,az,0xc4dffe0a))` (`:1833-1835`), one stream per area.

- Gate: `LEVEL′ > 500`, or `> 512` when `tileRec(ax,az).k == 0x0f` (`FUN_18022f120.condensed.c:38-40` stores that class at `param_3+4`; placer `:2862-2868`).
- `+0x1a` bit7 never set, so the modulus is **400**, not 100 (`:2873-2876`), unless the river gate forces 20.
- Interior hit: `mixGR(counter) % modulus == 0`, then `(counter+1) & 3` → kinds **7 / 8 / 9 / 11** with sizes `(h%20)+10`, `(h%13)+8`, `(h%13)+8`, `(h%6)+4` (`:3039-3056`). `h = mix3(hsalt(absX,absZ,0x1acd3def))`.
- Miss, and every border cell that passed the gate, take the rare ticket (`:2892`, `:3030`). Primary win is `ror32(mixGRx(counter),1) < 0x051eb852` (~2%). On a miss, `(mixGR & 1) == 0` promotes when `feat·(−1.4) + 0.75 < nA + 0.5·nB` (`:3018-3019`; `DAT_180513320=−1.4`, `DAT_1804fe5a0=0.75`). The spec's `8·(−1.4)+0.75` is the wrong register (`fVar198`); the decompile uses `auVar179` (the feature scalar).
- Rare kinds (`rareCascade`, `tgen.js:735`), from the +0x0c/+0x0d lanes vs 0.8 / 0.75 / 0.2:
  - both lanes `> 0.8` → **5 or 6** (`:2927-2933`)
  - lane0 `> 0.75` → **5 or 1** (`:2938-2942`)
  - else the two local-col/row simplex samples → **1, 3 or 4** (`:2944-2984`)
  - else (lane0 `> 0.8` and lane1 `< 0.2`) → **5** (`:2989`)
- Rare size, every arm including 1/3/4/5/6: `trunc(feat·8 + ((mix3&7)|8))` → **8..23** while feat ∈ [0,1] (`:2992-2996`). This is the `cell[8]` the tree-gen note left OPEN for species 1,3,4,5,6.

Consumer A (`:764-776`) adds the river carve onto LEVEL′ before the gate: `delta = 4·(r−1.75)`, `t = max(0, delta)` (INFERRED, blend findings §A.2.5A), `g = 0.5 + 0.5·noise70(qA·0.3+823, qB·0.3+90084)`. Coords are the mod-3 snap at `:764-769`.

## Smoke (1024-unit grid = tiles 0..63 = area 0)

Script: `C:\Users\User\AppData\Local\Temp\opencode\poi-smoke-2026-12-07.js`. 4096 cells, 51 ms. Second scan after `clearCaches` differed in **0** cells. `bad = 0` (kinds only from the set below, LEVEL′ ∈ 0..65535, blend bytes ∈ 0..255, species ∈ {0,1..6} and equal to `poiKind` when set, `featureAt` still returns the old `{kind,base,top}` or null).

| poiKind | cells | sizeByte observed | size formula |
|---|---|---|---|
| 0 | 3885 | — | — |
| 1 | 44 | 8..15 | rare, 8..23 |
| 3 | 111 | 8..15 | rare, 8..23 |
| 4 | 41 | 8..15 | rare, 8..23 |
| 7 | 4 | 10..24 | 10..29 |
| 8 | 2 | 11 | 8..20 |
| 9 | 5 | 9..17 | 8..20, or forced 2..19 |
| 11 | 4 | 5..9 | 4..9 |

211 cells stamped. Species on this grid: `{0: 3900, 1: 44, 3: 111, 4: 41}`. No 5 or 6: `blendC` here is only **125..132** and `blendD` **85..91**, so neither lane exceeds 0.8 and the 5/6 arm cannot fire. `score` was 0 on every Phase-7 cell (river missed; modulus stayed 400).

Forest tiles (`k == 10`) in this grid: **45**, every one with `levelPrime = 800` (eligible) and **species 0**. The shared counter simply did not land on them. They are not structurally excluded. A 6×6-area sweep (not part of the pass/fail) found forest cells with species, e.g. tile (79,0) → species 3 size 9, and the area whose index is itself a forest tile (high `cA`, `blendC` avg 240) stamped species **5 ×755 and 6 ×873**. So the bytes the oak/evergreen/birch/palm/jungle builders read are produced; area 0's context is just not a palm/jungle neighbourhood.

`tests/port_compare.mjs`: class/height/chanA/chanB **529/529**, flags 527/529. PASS.

## OPEN

1. **Halo shape = 2** (`:990-991`, distance ≤ `DAT_1805132bc = 0.7225`) and the **next-cell +0x18 mark** (`:1726`). Not ported. The +0x13 simplex (`:567-569`) only picks 1 vs 4, and Phase 7 accepts both, so skipping it does not change who wins. Skipping shape=2 does: the handful of halo-candidate cells stay eligible.
2. **Carry tails.** Published blend spec is `carry ← avgB` with no reset. The decompile also writes `fVar134 = 0.5` at `:1005` and `:1732`, and a distance at `:1714`, inside the unported halo body. Cross-cell carry can differ on those paths.
3. **Basin walk** (`:1875-2858`, `|= 0x20` on +0x1a) and **Phase 5's extra kind-11** (`:1747-1832`) and the **relaxation prologue** (`FUN_1801b3ae0` ×5) are not ported. Relaxation's LEVEL writes are overwritten by blend write 1 anyway.
4. **Forced-kind-9 threshold** is 0.2 here, against `STRUCTURES_ENGINE.md:148`. One disassembly of `:2884` closes it.
5. **River cell count** 9 vs the findings' 6 (above).
6. **M3** (`FUN_1800e2850` score-input ticket) still open. `score` is the river return, 0 when Phase 7 never ran.
7. **qa/qb axis** is the high-confidence reading (probe x from the first sampler arg). poiplacer-spec UNRESOLVED #2.
8. **§6.4 window-copy alignment** still decides whether a kernel reading `+0x14` sees this kind byte or the seeded channel-B low byte. `b14` bits 6/7 are clear for every kind this function writes.
9. Float vs f32: the port uses JS doubles. No byte-exact oracle was run against the DLL.

## Verdict

Merged and deterministic. Kinds written: **1, 3, 4, 5, 6, 7, 8, 9, 11** (5 and 6 only when both blend lanes exceed 0.8; absent on the 1024-unit area-0 grid, present on a forest-index area). Species byte **0 or 1..6**. Size byte **0**, or **4..29** by arm (observed **5..24** on area 0; species sizes **8..15** there, formula **8..23**). Smoke PASS; `tileRec` vs live DLL still 529/529.
