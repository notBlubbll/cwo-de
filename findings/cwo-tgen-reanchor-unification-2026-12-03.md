## RE-ANCHORING 0.2.1 → 0.2.5: the "settlement family" and the "room/geometry cluster" are THE SAME FUNCTIONS (2026-12-03)

Method: `cwo-tgen/tools/tgen_reanchor.py`'s masked-instruction pattern (16-instruction window from the
0.2.1 function entry, relocatable operands masked, searched in 0.2.5 `.text`). 0.2.1 DLL
`3f902e96…` (the binary inside Ghidra project `re\cwo-v1143`), 0.2.5 DLL `c5c08b24…`
(SHA256 `574fe21b…`). Script: `C:\Users\User\AppData\Local\Temp\opencode\reanchor-settlement.py`.
**24 of 26 functions resolved to a UNIQUE hit at the 16-instruction window** (the strongest possible
pattern confidence — zero candidates at the stricter windows for only 2, see bottom).

### The unification table (the key result)
Two independent projects had decompiled the SAME functions and given them different names.
Left = `cubeworld3`'s names (0.2.1 addresses). Right = cwo-tgen's existing 0.2.5 decompiles.

| cubeworld3 name (0.2.1) | 0.2.1 addr | **0.2.5 addr** | delta | cwo-tgen's existing name for the 0.2.5 function |
|---|---|---|---|---|
| areaPass | 0x35bb20 | **0x237280** | −0x1248a0 | `FUN_180237280` "ordinary tile filler" |
| naturalSurvey | 0x353b60 | **0x22f2d0** | −0x124890 | `FUN_18022f2d0` "THE POI placer" |
| finalizeArea | 0x35a9c0 | **0x236130** | −0x124890 | `FUN_180236130` "finalizer" |
| primarySite | 0x374650 | **0x24f9b0** | −0x124ca0 | `FUN_18024f9b0` "ordinary-structure sizer" |
| finishVillageRecords / assignVillageRoles-helper | 0x3791a0 | **0x254500** | −0x124ca0 | `FUN_180254500` "path strokes + corridors" |
| heightSurvey (primarySite's survey) | 0x37a850 | **0x255be0** | −0x124c70 | `FUN_180255be0` "validity helper — never read" |
| undergroundTemple | 0x375440 | **0x2507a0** | −0x124ca0 | `FUN_1802507a0` "detail wrapper (4138 B)" |
| constructFamily | 0x364340 | **0x23f690** | −0x124cb0 | unnamed "390 B leaf" in the room cluster |
| scheduleConstruction | 0x360c50 | **0x23bfa0** | −0x124cb0 | unnamed "2846 B" room-cluster fn |
| courtyard | 0x361770 | **0x23cac0** | −0x124cb0 | unnamed "4378 B" room-cluster fn |
| enclosure / addPlan | 0x3628c0 | **0x23dc10** | −0x124cb0 | unnamed "3344 B" room-cluster fn |
| detail-12 pass | 0x363600 | **0x23e950** | −0x124cb0 | unnamed "1109 B" room-cluster fn |
| house-site FIRST choice | 0x370f50 | **0x24c2a0** | −0x124cb0 | unnamed "381 B leaf" |
| freeSquare | 0x36f1e0 | **0x24a530** | −0x124cb0 | `FUN_18024a530` "3×3-clear validator (decoded)" |
| siteDistance | 0x370ae0 | **0x24be30** | −0x124cb0 | `FUN_18024be30` (simplex caller, unexamined) |
| warpedTile | 0x374c80 | **0x24ffe0** | −0x124ca0 | `FUN_18024ffe0` (2514 B, unexamined) |
| detailSupport | 0x372bf0 | **0x24df50** | −0x124ca0 | `FUN_18024df50` "2573 B leaf (unexamined)" |
| ~~shape predicate kinds 8/11~~ | 0x3686c0 | ~~**0x243a10**~~ | — | **ROW WITHDRAWN — see note below** |
| ~~shape predicate kind 9~~ | 0x368d60 | ~~**0x2440b0**~~ | — | **ROW WITHDRAWN — see note below** |
| buildPrimaryColumn | 0x0f4c60 | **0x0f5a10** | +0xdb0 | (region that moved differently) |
| sampleRegion | 0x1122c0 | **0x114f70** | +0x2cb0 | `FUN_180114f70` base tile evaluator ✔ (matches tgen.js) |
| regionStyle | 0x1141b0 | **0x116e60** | +0x2cb0 | `FUN_180116e60` door-keeper (ported in world2019.js) ✔ |
| noiseinit / beginSurvey | 0x1ef5b0 | **0x2012e0** | +0x11d30 | `FUN_1802012e0` 3×3 region context ✔ |

### What this means
1. **No "Instance A vs Instance B".** There is ONE settlement/POI/room system. `cubeworld3` recovered it
   from 0.2.1 and named functions by *role* (areaPass, primarySite, courtyard, constructFamily…);
   cwo-tgen decompiled the same functions from 0.2.5 and named them by *observed behaviour* (ordinary
   filler, sizer, finalizer, path strokes…). The two naming layers are now joined by this table, which
   means every role label and `.inc` recovery in `cubeworld3` applies directly to the 0.2.5 functions
   cwo-tgen already has on disk — the full semantic content of both projects can be merged.
2. **`writeVillageLots` (0.2.1 `0x34da40`) and `assignVillageRoles` (0.2.1 `0x38fc60`) are UNRESOLVED by
   this method** (0 hits at 16/24/32/10-instruction windows). Their first 16 instructions changed
   between builds — plausible for a function whose body is a 3652-line goto cascade that the compiler
   re-scheduled. Candidates must be found by a different signature (e.g. matching the function's
   unique salt constants `0x9edcbf47`/`0x3f5`/`0x165667b1` as immediates, or by its callers: in 0.2.5
   the areaPass twin `FUN_180237280` calls 7 functions — `writeVillageLots`'s 0.2.5 twin must be the
   one reached on the `kind==1` branch). The settlement front is doing this.
3. The delta is block-dependent but internally very consistent: the `0x35xxxx-0x38xxxx` block lands at
   −0x124890…−0x124cb0 (a ~0x420 spread — functions were individually shifted a little), the
   `0x0exxxx-0x11xxxx` block at +0xdb0…+0x2cb0, the `0x1efxxx` at +0x11d30, the `0x4bxxxx` at +0x18800.
   Always re-anchor per function; never apply a single delta.
4. `web/js/omegavillage.js` (the `writeVillageLots` port) and `web/js/omegabuilding.js` were translated
   from `cubeworld3`'s 0.2.1-derived `.inc`/`.cpp`. Their *logic* is 0.2.1-verified; their 0.2.5 status
   is "re-anchoring pending" until item 2 resolves.

### Note on the two shape predicates — CORRECTED 2026-12-03 (the original note below was wrong)
**The original conclusion of this note is withdrawn.** It said `0x1803686c0`/`0x180368d60` (0.2.5) are "a
different, unrelated pair" and that "the real ones are `0x180243a10`/`0x2440b0`". Re-verified on the real
0.2.5 file (`.pdata` bounds + padding bytes + `re\xref025.py` with the owner-label fix):

| address (0.2.5) | real function entry? | `.pdata` range | direct callers |
|---|---|---|---|
| `0x1803686c0` | **YES** — preceded by `ff ff cc cc cc cc` (int3 padding) | own, 1690 B | `FUN_18036ae60+0x923` (band builder, kinds 8/11), `FUN_1804a1ce0+0x9e56` (world-map baker) |
| `0x180368d60` | **YES** — preceded by a nop alignment directive | own, 1785 B | `FUN_18036c220+0x890` (capped-fill builder, kind 9), `FUN_1804a1ce0+0x9c96` |
| `0x180243a10` | **NO** — interior (preceded by data bytes `84 00 00 00 00 00`) | inside `FUN_180243760` | **0** |
| `0x1802440b0` | **NO** — interior | inside `FUN_180243760` | **0** |

So **STRUCTURES.md §12's original statement is correct**: the functions physically at
`0x1803686c0` / `0x180368d60` in 0.2.5 ARE the silhouette tests for the orchestrator's kinds 8/11 and 9
builders. Both are now decompiled: each is a noise-eroded unit-ball test over three simplex samples
(`cwo-tgen-engine2-fun1804a1ce0-2026-12-03.md` §4; `docs/STRUCTURES.md` §16.3).
The masked matcher's hits `0x243a10`/`0x2440b0` are where the *0.2.1* addresses' bytes landed — but the
0.2.1 addresses `0x3686c0`/`0x368d60` were themselves interior points of the kind-11/12 site builder
(`site11or12`, 0.2.1 `0x368410`), NOT function entries. The matcher faithfully mapped interior → interior.
Those interior blocks stamp a 2-5 cell cluster and are not silhouette tests
(`cwo-tgen-settlement-temple-decompile-2026-12-03.md` §2). Lesson: a unique masked-pattern hit proves the
bytes match; it does not prove the address is a function entry — always check padding / `.pdata` / callers.

### Original note (kept for the record — SUPERSEDED by the correction above)
`0x243a10`/`0x2440b0` are the unique 0.2.5 matches for the 0.2.1 predicates. A raw byte-scan earlier today
showed `sub_1803686c0`/`sub_180368d60` call the noise core 3× each **in 0.2.5 too** — so at
`0x1803686c0`/`0x180368d60` in 0.2.5 there ALSO exist noise-using functions. These are therefore
**two different pairs**: the 0.2.1 predicates moved to `0x243xxxx`, while `0x1803686c0`/`0x180368d60`
in 0.2.5 are a different, unrelated pair that happens to share the address (STRUCTURES.md §12
decompiled those 0.2.5 functions and found them opaque — that finding stands for THOSE functions, but
they are not the kind-8/11/9 silhouette tests; the real ones are `0x180243a10`/`0x1802440b0`).