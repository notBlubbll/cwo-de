# CWO roads ported into cwo-tgen viewer — roadnet025.js (2026-12-05)

Task: replace the continuous `streetAmount` colour blend with 0.2.5's REAL discrete road system
(stamped cells + strip emitters). Authority: `.opencode-findings/cwo-roads-seeding-decompile-2026-12-04.md` (F),
`.opencode-findings/cwo-tgen-road-network-decompile-2026-12-02.md` (RN), `docs/STRUCTURES_ENGINE.md` (SE),
`re/decomp/FUN_1800ed5e0.condensed.c` (D, read in full).

## What was built

### New module `cwo-tgen/web/js/roadnet025.js` (~600 lines, header carries every citation)
API: `RoadNet025.cells(x0,z0,x1,z1)` → world-unit range filter over cached stamped entries
(`{cx,cz,wx0,wz0,ax(1|2|3),srcs[],parity,band,style,runs[]}`); `RoadNet025.surface(cx,cz,{heightAt,sea})`
→ voxels `{x,y,z,c,mat,kind:'pave'|'prop'}`; plus `clearCaches()/stats()`.

**Stamps ported (who writes what):**
1. Village ring — `assignVillageRoles`/FUN_180254500 stores: bbox from lot stamps (`+0x1b==1 && +0x1c==id`, F:133-134),
   rim tag `← 2|parity(z)` (F:135-138), reset pass `(axis&4) → (old&~1)|2` (F:140-141).
2. Village cross streets — up to 2, lowest salted score, >5 Manhattan (F:145-146 CITED rule); lay:
   axis `|=2` H / `|=1` V (F:149/:155-156), mask byte `&=0xe4` (F:150), street-height u16 `← max(TYPE+LEVEL)`
   over the 3-row band clamped ≤0xffff (F:151-154). Salts 0x988f0ba4 stream + end-point salts reused as
   orientation salts (F:143-145).
3. Seam corridors — drawNeighborLinks axis bits `|1/|2/|3` (F:207-212); topology salts 0x14cfc2cf/0x2b262a80/
   0x34395c85/0xc647156 + `%100<35` direction structure + style 1-8 (RN:332-338/405-411). GEOMETRY is an
   INFERRED straight centre-to-centre ribbon stand-in: linkPath's table @0x510274 was never dumped and
   chooseLinkEnd is shape-level only (RN:417-465) — exact validated routing is not reproducible.
4. Section-4 connectors (F:99-127, `+0xf=15`) deliberately NOT rendered: F:122-124 establishes they are
   Phase-F BUILDING-column class, and their gate provenance (uVar19/uVar29/cVar14) is OPEN (F:372).
   **Gap reported:** omegavillage.js's ported Section 4 (0.2.1 .inc blocks 4A/4B) does not contain these
   three blocks — the port lacks them; faking them would invent geometry.
5. CURRENT/SPRING blobs (F:163-198): water POIs (kinds 0xb/0xc), not roads — excluded on purpose.

**Emitters ported (FUN_1800ed5e0, D):** bit0 = constant-x strip running Z (`uVar18=param_5<<4|8` D:105,
sweep step 2 ×8 samples D:107/:161/:211), bit1 = mirror (D:241/:296/:345), `&3` = both (crossroads, D:81/:216).
Per-sample object records type `(mix(h)&3)+5 ∈ {5..8}` with cited hash chains
`h_k = k*0x4fa9d65e + cx*0x65667b10 + cz*0x7d4eb2f0 + 0x43789d48` (D:160) and
`k*0x2caccf62 + … + 0x9db0678` (D:297); material gate literal `(0x228>>mat&1)` = bits **{3,5,9}** = Wet/Ground/Sand
(terrain-material.js BLOCK_NAMES :365-369) — **NOTE F:234 says "{2,4,9}"; the literal computes to {3,5,9};
literal implemented, discrepancy flagged.** Props rendered as 1×1×1 fixture voxels (types 5-8 names UNMAPPED,
F:375 OPEN), mat 1 per FUN_1800e46d0's AABB rewrite to material 1 (SE:513-517). Side-search window widening
(D:110-151) skipped: unreachable from our stamps (needs `+0x15==1` structure cells; ours are kinds 8/9/12/13/15).

**Materials/colours written:** paving cap mat **6** (the byte FUN_180110440 actually stores for road fills,
roads025.js:117-121), colour = FUN_1800fd5b0 palette formulae via roads025.js:104-115 keyed by area seed
(roads025.js:78-91 chain) + ±6 jitter (salt 0x1cde2437, F:142) + parity/style tints; half-intensity store
(×0.5, DAT_1804fb6e8). Props: same palette scaled ×[0.45..0.9] per type (INFERRED; names unmapped).
Full-cell discrete cap per road cell (width choice INFERRED — emitter emits sprite objects, no voxel width cited).

### KEY DISCOVERY — physical addressing of the ported writer
`omegavillage.js` (grid=0) accesses the area buffer two ways: direct `idx*0x18+K` (param_6 family: lot stamp
K=0x1b/0x1c :590-591, ring tag K=0x13 :973, kind K=0x15) and lVar1-family `idx*0x18+6+k` (LEVEL lane :311/:330/:968).
Cross-checked against `omegabuilding.js tileKind(t){return t[15]}` (:89) — the working reader reads the byte the
port writes at grid+0x15 ⇒ findings' DIRECT `param_6+K` labels map 1:1 to K; lVar1-rendered "+0x06 level" lands
at K=6. LEVEL prefill therefore goes to `idx*24+6..7`. The +0x14/+0x1a/+0x1d dual-offset OPEN (F:243-248/371)
is sidestepped: roadnet025 owns both stamp and read-back sides.

### Viewer wiring
- `web/index.html:147` script tag; `:117` HUD label relabelled "STREET FIELD (legacy inspector)".
- `web/js/app.js:220-225` continuous streetAmount blend REMOVED (comment cites F-divergence D1, F:341).
- `app.js:383-410` RoadNet025 pass inside buildChunkMesh extending the existing `roads` mesh geometry
  (posts loop untouched — Roads025 still runs); heights snap to the chunk's own LOD H-grid so caps sit flush;
  `+0.02` scene-unit lift at :404-406 fixes coplanar z-fight vs terrain top faces (found live: caps were invisible).
- `app.js:940-947` MAP per-pixel sf.street blend removed; `:976-991` discrete rect overlay from the same
  `cells()` source (brown family kept from old map hue #a87f4a/#96703f).
- `app.js:11-15` + `:1196-1212` read-only dev hooks (`window.__errs` trap, `__cwoDbg()` snapshot) added for
  verification; harmless, can be stripped later.
- `world2019.js` NOT touched (only consumed by app.js for rendering; HUD inspector still shows sf.street).

## Live verification (browser, http://localhost:8766)
- Village place cell found at area (2097157,2097156) ≈ world (2147489017,2147488554); HUD confirms
  AREA KIND 5 (LARGE 2x2), 2 real sites.
- VIEW 1024: `cells()` over the zone span = **297 road cells** (ring 100 incl. merges, crossH/V 38, seam ~158),
  surface() = 76,032 pave + 2,488 prop quads in **cells 0 ms + surface 9 ms** (discrete, not per-voxel loops ✓).
- Screenshots: VIEW 64 wide (zone (33554515,33554508)), VIEW 1024 structures ON + OFF, MAP view.
  MAP shot shows the decisive evidence: discrete brown 16-unit cell chains — rectangular ring + internal
  cross-street lines (village layer) and stepped diagonal ribbons (seam corridors). No smear anywhere.
- Console: **0 errors, 0 warnings** across all interactions on the verified tab (`console read` empty,
  `__errs` trap empty), including fresh loads, size cycling, structures toggles, MAP toggle.
- Headless smoke (`%TEMP%\opencode\roadnet-smoke.js`): node vm harness, 7×7-area scan → 2019 road cells,
  src/ax breakdown sane, surface 40 cells in 9 ms.

## Pre-existing viewer bug found (NOT caused by this port, reproduced with zero road contribution)
STRUCTURES toggle at **VIEW 64** silently aborts loadChunk mid-way: modelRoot left partially populated and
never re-added to scene (`inScene:false`, kids 624-642 of 769), no uncaught error event fires, HUD stale.
Reproduced at a chunk where `RoadNet025.cells()` returns [] (my pass provably inert) ⇒ independent of this
work. At VIEW 1024 (single buildChunkMesh, no zoneOff loop) the same toggle survives fine. Needs its own fix
pass (likely allocation pressure / partial-failure path in the 257-chunk zoneOff rebuild); out of scope here.
Also noted: the rainbow patchwork seen in 3D shots is the viewer's own terrain/caves colour mosaic at LOD pitch,
present with structures ON and OFF alike — not structure columns, not roads.

## OPEN / guessed (all also tagged in roadnet025.js header)
- linkPath table 0x510274 contents + chooseLinkEnd AVX2 noise constants never dumped ⇒ seam corridor geometry
  is an INFERRED straight-ribbon stand-in; bit values/salts/styles are the cited ones.
- Cross-street scoring loop CITED-but-not-re-derived (F:145-146) ⇒ composition INFERRED (interior candidates,
  mix(base+pos·0x27d4eb2f+orientSalt)).
- Ring "rim" extent + parity source (uVar7) not pinned by F ⇒ INFERRED (tagged cells in bbox; parity=z&1).
- Paving full-cell width, prop colours, water-suppression sea-level stand-in: INFERRED (real gates need the
  game's water aggregates / voxel materials which the viewer lacks).
- Object-record type names 5-8 unmapped (F:375); DAT_1804fe5d4 strip-height add value OPEN (F:374).
- F:234 material-bit claim {2,4,9} contradicts literal 0x228={3,5,9} — literal wins, reported.