# CWO 0.2.5 — terrain/structures OPEN-GAPS LIST (definitive, 2026-12-05) + top-gap closure

**Binary:** pinned canonical `game-lib/releases/c5c08b24…/cubeworld-avx2.dll`, SHA256 `574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17` (re-verified at session start, `p6_scan.txt:1`), image base `0x180000000`. Sections measured this session: `.text` va 0x1000 size 0x4f2800, `.rdata` va 0x4f4000 size 0x91e00, `.pdata` va 0x73b000 (bare RVAs). All addresses RVAs unless prefixed `game+`.

**Sources swept (extend, don't duplicate):** `cwo-tgen/docs/STRUCTURES_ENGINE.md` §8 "What is still OPEN" + §9 port-status table; `cwo-tgen/docs/MINIMAP.md` §9/§10; `.opencode-findings/cwo-grass-surface-rule-2026-12-05.md` §8/§9; `cwo-tgen-roadnet025-port-2026-12-05.md` §OPEN; `cwo-roads-seeding-decompile-2026-12-04.md` §9; `cwo-tgen-structures-wasm-final-2026-12-05.md` §Remaining; `cwo-tgen-edgefix-D5-correction-2026-12-05.md`; `cwo-item-catalog-2026-12-05.md` (sprite/bundle census — item track, cross-refs only); `025-native-poi-index-and-locations.md`, `025-custom-mob-spawning.md`, `025-creaturetest-*` (placement track). Session summary: commit `05371de` landed variable view extent + mesh LOD + real 0.2.5 terrain colour chain — those are CLOSED, everything below is what remains.

Priority order = user impact: **Tier 1 viewer parity → Tier 2 spawn/placement → Tier 3 rare structures/fixtures.** Each gap: known (with citation) / missing / exact next step. Appendix A closes the top-ranked statically-reachable gap (byte-level, verbatim quotes).

---

## TIER 1 — viewer parity (web viewer correctness)

### G1. Grass surface-gate INPUTS — biggest visible-parity blocker; PARTIALLY CLOSED THIS SESSION (Appendix A)
- **Known:** the exact gate is `S = Σw[rec+0x12==4 && rec+0x13==P6] / Σw[rec+0x12==4] > 0.5 → grassColour(out,x,z,p6,p8) + type 5`, else earth/rock (`cwo-grass-surface-rule-2026-12-05.md:337-346`). The sampler body is `FUN_1804cce90` (in-world-map twin `FUN_18036d980`); it matches record bytes `+0x12` vs param_5 and `+0x13` vs param_6 (`re\decomp\FUN_1804cce90.condensed.c:138` `if (*(char *)(param_1 + 0x12 + lVar6 * 0x18) == param_5) {` and `:155` `if (*(char *)(param_1 + lVar6 * 0x18 + 0x13) == param_6) {`). **Appendix A proves P6 = 1, an immediate**, at all four call sites; the d3ab0 extra height gate compares against `500.0` @RVA `0x4FE708`; a1ce0's outer lane gate is `sum·0.25 <= 508.0` (`DAT_180532500`, read `0x43fe0000` this session; use-site `re\decomp\FUN_1804a1ce0.condensed.c:2165` `((fVar100 + fVar99 + fVar97 + fVar98) * DAT_1804fe530 <= DAT_180532500)` with `DAT_1804fe530 = 0.25` `0x3e800000`). Weight constants confirmed: `DAT_180501d28 = 0.00390625 (2^-8)`, `DAT_1804fe4e4 = 2^-32`, `DAT_1804fede4 = 2^32` — i.e. SE §5.4c's `(overlap²·2⁻³²·2⁻⁸)²` formula, literal.
- **Missing:** (a) which code path WRITES `+0x12 = 4` / `+0x13 = 1` onto tile records in the real engine (port currently models those bytes as the cA f32 — `cwo-grass-surface-rule-2026-12-05.md:353-358`: "the engine's actual writes to those bytes are undecoded"); (b) remaining d3ab0 threshold identities `auVar88`, `local_2b8`, `fStack_270`, `T`, `local_194`, `local_308` (grass §8.2 — one of them, the vs-500.0 comparator, is now pinned; the rest are runtime histogram struct fields); (c) mat-3-vs-mat-5 stock-ground tension (grass §8.5); (d) the `501` cutoff semantics (grass §8.6); (e) a1ce0 material-write layout overwrite at `+0xe..+0x11` (grass §8.4).
- **Next step:** byte-scan the generator functions (`FUN_1804d3ab0` range 0x4d3ab0..0x4dc1d8, `FUN_1804a1ce0` range 0x4a1ce0..0x4b020c — both measured from `.pdata` this session) and `FUN_180114f70` for stores `mov byte ptr [reg + 0x12], 4` / `[reg + 0x13], 1` (capstone, pattern `C6 4? 12 04` / `C6 4? 13 01` ± displacement forms) to find the writer; then port the full S-rule into `terrain-material.js` replacing the pragmatic fallback (grass §9 "Pragmatic INFERRED fallback").

### G2. `columnLayers` aggregates never ported — `FUN_18036d260` 4-float lanes
- **Known:** lanes documented (weight `(overlap²·2⁻³²·2⁻⁸)²`, lanes 1–3 ÷255, sampled at `%6` jitter; palette selector consumes `t=c=lane0, p=lane1, b=lane3`) — `STRUCTURES_ENGINE.md:549-553`; port returns zeros/inferred channels because the real per-cell bytes aren't in `tgen.js` (`STRUCTURES_ENGINE.md:690-694`: "`columnLayers` implements case (b) as INFERRED channels … `columnLayers` returns zeros", §9 row `terrain-material.js`).
- **Missing:** the port itself (RE is done); the semantic names of the four lanes ("Lane *semantics* stay INFERRED — what writes those ushorts was not traced", `STRUCTURES_ENGINE.md:552-553`).
- **Next step:** JS port of `FUN_18036d260` into `web/js/terrain-material.js`, oracle-diffed against the live DLL like `terrain-material.js`'s smoke test; separately trace writers of the sector tile-grid ushorts at `rec+0x1c` stride 0x18 (same record array as G1a — one byte-scan serves both).

### G3. Coverage / class accumulation not ported — `FUN_180111db0` / `FUN_18011a750` / `FUN_18011a360`; `tgen.js b110` stand-in divergence
- **Known:** formulas EXACT incl. the 2026-12-05 correction (no inner `min(1,x·0.1)` term; water-edge guard is `d² < 64`) — `STRUCTURES_ENGINE.md:566-572`; but `b110` "still runs its height/width terms on the ported stand-in fields (`i5={4,16,48,112}`, `b6≡0`, `typ≡0`, noise-derived `zt`/`b13`) where the real `FUN_180111db0` consumes live record bytes" and "still has no JS caller (`heightRaw` goes through `world2019.height`)" (`STRUCTURES_ENGINE.md:572-581`). Port status: "decompile-verified (§5.5), **not yet ported**" (`STRUCTURES_ENGINE.md:766`).
- **Missing:** the port; a decision on the dead `b110` (wire it or delete).
- **Next step:** port the three aggregators over the real record plane (depends on G1a/G2 record bytes), diff vs live DLL; remove or wire `b110`.

### G4. Landmark emitters kinds 8/11 and 9 — specified, NOT merged
- **Known:** full specs — `FUN_18036ae60` band (`r = hash%7+5`, ×3/4 when kind 0xb, predicate `FUN_1803686c0`) and `FUN_18036c220` capped fill (`hash%7+8`, predicate `FUN_180368d60`, cubed-clamped vertical term = flat-bottom domed top), constants re-read from `.rdata` — `STRUCTURES_ENGINE.md:337-359`; merge status: "kind-7 walk + colour coder ported; kinds 8/11 and 9 specified, not merged" (`STRUCTURES_ENGINE.md:763`).
- **Missing:** the JS merge into `web/js/building-emitters-025.js`.
- **Next step:** implement both predicates + iteration bounds in the emitter module, smoke-diff voxel sets against the kind-7 path harness.

### G5. POI placer density leaves — specified, NOT merged into `tgen.js`
- **Known:** all three leaves fully specified — `FUN_1802394a0` (`2·min(1,feat/tot)³ + hill/tot`, weight `((ovX·ovZ)/4096)²`, warped probe `noise(x/16+70843, z/16+68984)` / `noise(x/16+48083, z/16+666444)`, class weights hill 1.0 / lake 0.65 / land 0.1), `FUN_180239f70` (`clamp01(1.5·(gateHits/tot) − 0.3)`, mask `0x48624`), `FUN_1802390b0` detail sampler — `STRUCTURES_ENGINE.md:157-165`; status "decompile-verified; the two density leaves now specified, not yet merged" (`STRUCTURES_ENGINE.md:758`).
- **Missing:** the merge (forced-kind-9 lottery path + height depression near FEATURE tiles).
- **Next step:** port the three leaves into the `tgen.js` POI-placer section; verify forced-kind rate (~1/8 basin hits) against spec.

### G6. Road seam corridors — CLOSED 2026-12-06 (lead closure + agent follow-up)
- **Closed by:** table + 7 DATs dumped (`cwo-road-seam-corridors-2026-12-05.md` — the table is a mixed record array of tagged .text pointers, NOT geometry); the tagged chooseLinkEnd family = thunks/accessors with no noise constants (`cwo-tgen-g11-g13-g6-followup-2026-12-06.md`); cross-street scorer RE-DERIVED in `FUN_180254500` (+ twin `FUN_1803791a0`) — "lowest salted score, >5 cells Manhattan apart" VERIFIED at :396-436 (esp. :428); validator `FUN_18026ac20` predicate decoded, ribbon extent = ring-run, street-bit writes six asm sites (`cwo-g6-corridor-lay-2026-12-06.md`, lead-verified).
- **Corrections absorbed:** "the second hash feeds the re-seed" REFUTED (re-seed consumes uVar7 = first hash; the 0x1cde2437 bit is a per-village end-cap coin for `FUN_18026aff0`); roadnet025.js parity(z) and rim-to-rim assumptions REFUTED. Remaining bounded: FUN_180116e60 semantics; context-slot symbolization; validator return-value packing.

### G7. WASM structure-lift stand-ins (harness placeholders, tagged in `structures_wasm.cpp`)
- **Known:** stubWeight/stubWrite/stubGate/stubRead reasons (`cwo-tgen-structures-wasm-final-2026-12-05.md:50-57`); cave `local_1b0` f = -0.25 stand-in ("Any f in roughly (-0.5, 0) works … **OPEN**: exact f depends on section-gen state", `:102-109` and `:121-123`); decider input placeholders 0.0/1.0/0.01/5/100.0 (`:124-128`); road `cell[0xb]` salt from viewer seed (`:129-131`).
- **Missing:** the real section-gen state feeders for those slots (they are the smoothed tile-record fields + World+0x170).
- **Next step:** trace what writes frame slots 0x17c8/0x1818/0x1820/0x1788/0x16b0/0x16b8 and `local_1b0` inside `FUN_1804d3ab0` before its carve call (capstone back-scan; the section generator owns them).

### G8. Two known JS hand-port bugs in `organic025.js` (documented, deliberately unfixed)
- **Known:** "JS ragged-cap/grass-tint hash uses a SIGNED `%5` … **The wasm is the faithful one; the JS port has a signed/unsigned bug**" (`cwo-tgen-structures-wasm-final-2026-12-05.md:72-79`); rock do-while vs for-loop off-by-one-extent (`:84-86`); fix ruled out-of-scope there ("rule: do NOT touch web/js", `:132-133`).
- **Next step:** two-line fixes (`cMod` unsigned coercion; do-while form) + re-run the wasm-equality smoke.

### G9. Minimap/map-render residue (low impact — viewer already substitutes)
- **Known:** honest gaps: terrain_icons refill path untranscribed, `world_map::draw` icon-quad details, region-label bytes, discovery bit-SETTER undecoded ("irrelevant offline", `cwo-2019-minimap-compare-2026-12-05.md:112`), map-mode camera writer OPEN (`MINIMAP.md:323`), frame/vignette owner OPEN (`MINIMAP.md:332`). Full-extractability verdict YES for everything the map needs; viewer substitute pipeline declared preferable (`MINIMAP.md:344-347`).
- **Next step:** none needed for parity; revisit only if native-registration screenshots demand it (gallery minimap FAIL note, `025-live-journal-gallery-acceptance.md:12`).

---

## TIER 2 — spawn / placement

### G10. Creature population POLICY (pack weights, respawn rules, hostile assignment, realm-seed selection) — NOT statically reachable
- **Known:** client side is fully mapped (admission masks, modes, placement grounding `faceZ + sizeZ/2`, spawn-window consumers `FUN_18031d040` lists 1/2 with gates and caps — `STRUCTURES_ENGINE.md:554-560`); the *policy* is server-side: "No realm seed or complete assignment policy is present … Official pack weights, complete server-selected compositions, respawn rules and hostile assignment for each POI remain unestablished" (`025-native-poi-index-and-locations.md:75`); CUSTOM catalogue = 46 records/15 sites/11 species from captures (`025-custom-mob-spawning.md:7`).
- **Missing:** anything beyond captured observations.
- **Next step:** packet-capture campaign only (F9 snapshots + introductions across seeds/sites); no decompile will close it. Do not spend Ghidra budget here.

### G11. Roads seeding provenance + record-plane label questions
- **Known:** `uVar19`/`uVar29`/`cVar14` provenance inside `writeVillageLots` Section-4 OPEN ("behaves as a 2-bit open-side code from its `& 3` / `== 0` tests — INFERRED", `cwo-roads-seeding-decompile-2026-12-04.md:126`, `:372`); absolute canonical offset of axis/prop flag byte `+0x14` vs `+0x1a` OPEN (`:371`); stride-5 reservation SIMD destination offsets OPEN (`:373`); dual-offset question echoed in port notes (`cwo-tgen-roadnet025-port-2026-12-05.md:53`).
- **Next step:** line-level re-read of the existing corpus `re\decomp\FUN_1801b3e10.condensed.c` around the Section-4 blocks `:3085-3214` (offset correction already anchored at `:3085/:3102`, `STRUCTURES_ENGINE.md:219-224`) — pure static reading, no new decompile needed.

### G12. Lot edge-flag geometry — which lot side each 0..3 flag describes
- **Known:** anchor-kind guards known by combination only (`STRUCTURES_ENGINE.md:210-217` table); "which side of the lot each flag describes was not decoded" (`STRUCTURES_ENGINE.md:735-736`).
- **Next step:** same corpus file — trace the computations feeding `uVar69`/`uVar117`/`uVar108`/`uVar103` back to neighbour-cell offsets (the `:1402..:1709` store sites are already located). Improves village-anchor fidelity in `omegavillage.js`.

### G13. `cell[0x17]` bits 2/4 writers outside the building context
- **Known:** "writers exist only in the building/storey context … **still INFERRED** — a multi-purpose byte" + residual caution (`STRUCTURES_ENGINE.md:411`, `:426-427`). Readers `FUN_1800ebc50` (`&3`), `FUN_1800ec6f0` (`&4`) are known Phase-F extras.
- **Next step:** whole-corpus grep for `+ 0x17] =` / OR-form stores across `re\**\*.condensed.c` (cheap, one grep-style script); if still absent, mark permanently-inferred.

---

## TIER 3 — rare structures / fixtures / materials

### G14. Object-record sprite ids: dynamic types `0x41..0x5b`, names 5-8, two orphan fixture strings
- **Known:** switch maps fixed subscripts only; "type `0x41..0x5b` … read the subscript from `object+0x30`" default `0x31` street-light.cub; "**Remaining unmapped:** object types `0x41..0x5b` (per-record dynamic sprite id), and the type bytes for `icon-outpost.cub` / `sprites/light-chest.cub` (real strings, not referenced by the registrar)" (`STRUCTURES_ENGINE.md:478-489`); roads adds "Object-record type names 5-8 unmapped (F:375)" emitted by `FUN_1800ed5e0` (`cwo-roads-seeding-decompile-2026-12-04.md:236`). Item-catalog census provides the 996-`.cub` string pool for name matching (`cwo-item-catalog-2026-12-05.md:57`).
- **Next step:** find writers of `object+0x30` (byte-scan `funnel: mov dword ptr [reg+0x30], imm` near object-append `FUN_1800e46d0` callers) and xref the two orphan `.cub` strings in `.rdata`.

### G15. Material ids with no found writer; sea-fill naming
- **Known:** ids 11, 12, 13, 15, 16, 21, 22, 23–30 "no writer found" with the honest caveat that register-computed types escape an immediate census (`STRUCTURES_ENGINE.md:621-632`, `:659-666`); sea fill `0x0affffff` typed 10 "whether Omega types its open sea as Snow … unresolved" (`STRUCTURES_ENGINE.md:82-85`); ice/mud negatives CONFIRMED absent (`:633-634`). Lava/poison absence verified (`cwo-tgen-material-ids-lava-poison-ice-2026-12-04.md` title scope; SE §6.1 id 17 "NOT FOUND", `:627`).
- **Next step:** only worth a register-flow pass if a gameplay need appears; otherwise freeze as "unused in 0.2.5 generator" (the negatives are stable).

### G16. Beach rule trigger byte — `+0 == 0x24` meaning
- **Known:** beach override guarded by "a neighbouring cell's **byte `+0 == 0x24`** in the generator's own 6×6 window (`acStack_737[... * 0x18]`, no `+0x15` offset — `re\tgen-decompile\fn\FUN_1804d3ab0.condensed.c:1417-1419`), coverage `> 0.75` … What byte `+0 == 0x24` denotes is OPEN" (`STRUCTURES_ENGINE.md:619`).
- **Next step:** grep corpus + hex-scan for writers storing `0x24` into record byte +0 (`acStack` is the 0x18-stride staging plane — find its producer in `FUN_1804d3ab0` Phase A/B); likely a stamped-type sentinel mirroring `+0x1b` values.

### G17. Unverifiable-by-design tails (document, stop spending)
- **Known:** three extra `writeVillageLots` copies (`0x18039ef00`, `0x1804c3a70`, `0x1804ddc90`) — direct callers none, "indirect references are unchecked" (`STRUCTURES_ENGINE.md:190-191`, `:733-734`); the two section-generator task thunks (0x180376163/0x180376243) have "no static referencers (runtime-initialised function pointers); their owning class is not recoverable statically" (`STRUCTURES_ENGINE.md:731-732`).
- **Next step:** none — recorded dead ends unless a runtime hook session happens anyway.

### G18. Leftover grass-track micro-items
- **Known (`cwo-grass-surface-rule-2026-12-05.md` §8):** `FUN_18036bdd0` grassColour site has no decompile in corpus (`:305-306`, `:333`); record-base ambiguity `param_1` vs `param_1+0x12` (`:319-322`) — NOTE: Appendix A resolves the *relative* reading (sampler indexes stride-0x18 records from its own base; bytes are record `+0x12`/`+0x13` per SE §1.2 layout); `DAT_180501d20` semantics (read `0xffe00000` raw this session; used in a double-domain comparison at `FUN_1804cce90.condensed.c:43` — value not interpreted); `DAT_1804fbfd8 = 2.0` now READ (`0x40000000`, closes grass §8.7 half); a1ce0 material-write layout (above, G1e).
- **Next step:** decompile `FUN_18036bdd0` via `re\ghidra025-safe.ps1 -Script DecompCreate.java` ONE address when convenient; interpret `DAT_180501d20` alongside its double load sites.

---

## Doc-hygiene queue (fold into docs when next edited)
- Roads §9 corrections not yet folded: "§3.3 Section-4 rows (+0xf write / +0x15 water test swapped); §5.4c list-1 count word 0x8c8f8 (not 0x8c900)" (`cwo-roads-seeding-decompile-2026-12-04.md:376-377`). SE §3.3 already carries the offset correction (`STRUCTURES_ENGINE.md:219-224`) — check §5.4c list-1 wording.
- Fold Appendix A (P6=1, 500.0/508.0 constants) into `cwo-grass-surface-rule-2026-12-05.md` §8/§9 and `STRUCTURES_ENGINE.md` §5.4/§8 when touched.

---

# Appendix A — TOP-GAP CLOSURE: P6 is the immediate constant **1** (byte-level, this session)

Grass §8.1 called P6 "register-carried, omitted by Ghidra. Needs a hex pass (the `movzx/mov` feeding the 6th arg)". Hex pass done with capstone on the hash-pinned DLL (script + full dumps: `%TEMP%\opencode\p6_scan.py` → `p6_scan.txt`; run `python -P` from temp per repo gotcha).

**Method.** Exhaustive `E8 rel32` scans of both generator function ranges taken from `.pdata`: `FUN_1804a1ce0` = 0x4a1ce0..0x4b020c, `FUN_1804d3ab0` = 0x4d3ab0..0x4dc1d8 (printed `p6_scan.txt:3-4`). Targets: share samplers `FUN_1804cce90` (size 809) and its in-map twin `FUN_18036d980`. **Exactly two call sites each — the scan is exhaustive within the functions**, so the samples below are ALL sites, not a sample.

**Site 1 — `FUN_1804a1ce0` @ 0x4a5890** (the a1ce0 share gate; Ghidra shows it as the truncated 5-arg call `re\decomp\FUN_1804a1ce0.condensed.c:2184` `fVar97 = (float)FUN_1804cce90(pvVar41,local_f8,local_100,local_238,4);`):

```
004A5862: vmovss xmm0, dword ptr [rbp - 0x20]
004A5867: vucomiss xmm0, xmm13
004A586C: jbe 0x4a58d3
004A586E: mov byte ptr [rsp + 0x28], 1     ; param_6 = P6 = 1  (shadow-space arg 6)
004A5873: mov byte ptr [rsp + 0x20], 4     ; param_5 = class-match 4 (record +0x12 == 4)
004A5878: mov rcx, r12                     ; record-plane base
004A587B: mov rdx, qword ptr [rbp + 0x18550]
004A5882: mov r8, qword ptr [rbp + 0x18548]
004A5889: lea r9, [rbp + 0x18410]          ; float* pair (window extents, set at 0x4a5840)
004A5890: call 0x4cce90
```

**Site 2 — `FUN_1804a1ce0` @ 0x4a5984** (second block): identical setup `004A5962: mov byte ptr [rsp + 0x28], 1` / `004A5967: mov byte ptr [rsp + 0x20], 4` → `call 0x4cce90`.

**Sites 3+4 — `FUN_1804d3ab0` @ 0x4d58bc and @ 0x4d5b89** (calls to twin `FUN_18036d980`; both preceded by the histogram call `FUN_18011a750` whose lane0 result `[rbp+0x16d8]` must be > 0, then):

```
004D5897: mov r8d, dword ptr [rbp + 0x1854]
004D589E: mov edx, dword ptr [rbp + 0x1838]
004D58A4: mov byte ptr [rsp + 0x28], 1     ; P6 = 1
004D58A9: mov byte ptr [rsp + 0x20], 4     ; class-match 4
004D58AE: lea rcx, [rbp + 0x11fc]          ; record plane
004D58B5: lea r9, [rbp + 0x1798]
004D58BC: call 0x36d980
```
(second site identical at 0x4d5b71/0x4d5b76 → `call 0x36d980` @0x4d5b89.)

Both callees share one prologue shape confirming the stack-arg layout (`vmovss xmm0, dword ptr [r9]` first — param_4 is the r9 float*; args 5/6 therefore live in shadow space 0x20/0x28, exactly where the immediates were stored).

**Result — the grass share rule is now FULLY static:**

```
S = Σ w·[ rec(tx,tz)+0x12 == 4 && rec+0x13 == 1 ] / Σ w·[ rec+0x12 == 4 ]      (w = (ovX·ovZ·2⁻³²·2⁻⁸)² per tile)
fire iff  S > 0.5                      ; a1ce0 additionally: lane-sum · 0.25 ≤ 508.0   (DAT_180532500 = 0x43fe0000)
                          ;  d3ab0 additionally: hist lane0 ([rbp+0x16d8] via FUN_18011a750) > 0
                          ;                        AND floor(xmm11 + [rbp+0x17b4]) > 500.0   (comparator const @0x4FE708 = 0x43fa0000)
→ surface = grassColour(rgb, wx, wz, p6, p8), type 5
```

Supporting constant reads (all from `.rdata`, FO = rva−0x1400 rule; printed `p6_scan.txt:204-211`): `DAT_180532500 = 508.0`, `DAT_1804fbfd8 = 2.0` (closes grass §8.7's second half), `DAT_180501d28 = 2⁻⁸`, `DAT_1804fe4e4 = 2⁻³²`, `DAT_1804fede4 = 2³²`, `DAT_1804fe5fc = 0.3`, `DAT_1804fe530 = 0.25`; plus `0x4FE708 = 500.0 f32` (separate decode; matches SE §5.5's "Phase D slope: 500.0 is the rounded-slope bound").

**Closes:** grass §8.1 (P6), half of §8.7 (DAT_1804fbfd8), the record-base reading of §8.3 (sampler indexes `param_1 + 0x12 + rec·0x18` / `+0x13` — the SE §1.2 tile-record plane), and pins one d3ab0 threshold (§8.2 partial). **Does not close:** G1's remaining items (record-byte writers, other thresholds, mat-3/mat-5, 501 cutoff, a1ce0 layout) — next steps listed in G1.

**Reproduction:** `python -P p6_scan.py` from `%TEMP%\opencode` (SHA assert inside; output `p6_scan.txt`). Read-only everywhere; no repo file touched. Note: an early draft of the scan mis-resolved two RIP targets by hand arithmetic — corrected targets 0x4FE708 (both vucomiss gates) verified by per-instruction re-decode; treat `p6_scan.txt` line-for-line except any hand-added arithmetic.