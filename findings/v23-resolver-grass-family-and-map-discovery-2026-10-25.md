# v23: resolver GRASS family decode + map-discovery layers (2026-10-25)

Build 2CC60CEA (496,850B, gcc -Wall clean), deployed to all 7 +
certutil-verified, panel republished + restarted (pid 13812, HTTP 200
on 5280). Two asks shipped: gallery enforced placement (v22k post-
mortem) + minimap "discovered" for ALL minimaps.

## 1. THE SPAWN-AREA COORDINATE TRUTH (overturns two old misdiagnoses)

- The player spawns at signed **(-1.82B, -1.21B)** = unsigned
  **(2.47B, 3.09B)** = map-centered **(+325M, +942M)** from 2^31.
- Proof: snd events in the 13:19 session logged
  `pos=-1822056133,-1205457893,601` (z=601 = plain top 600 + eye);
  the v7 surviving rock sat at (2472911014, 3089509468, 752) — the
  same area. The v6 "bogus tile-local -1.8B/-1.2B" coords were REAL
  world coords all along.
- Therefore the v22k plausibility guard (|map-centered| <
  0x4000000) rejected the ENTIRE real spawn area; v22k only ever
  forced at 2^31-520 (a non-chunk caller). v23 REMOVED the guard —
  the 104-grid is periodic and correct everywhere.

## 2. THE FULL SPAWN RESOLVER (0x47b8b0-0x47c170, v23 re-dump)

A 32x32-CELL CANDIDATE WALKER: candidates iterate EVERY block of the
cell (`r13d`/`r15d` +1 from `[rbp+0x182c]`/`[rbp+0x1830] << 5`; the
chunk heightmap gives the start z; scan-1 walks UP while OPAQUE
(exit at mat in {0,10,20} — the r14d=0x100401 transparent set);
scan-2 walks DOWN through the transparent run; **sil = the top
OPAQUE voxel's MAT**). TWO families per candidate:

- **WATER family** (byte[0]=3 spawn entries, [rbp+0x1600], cap 128):
  structq at 0x47bb22 needs out[+0x4] > xmm11 → voxel at r12d (the
  lowest transparent above the surface) must be **mat 0xA = WATER**
  → scan up through the water to its top, z ≥ 0x1F6 (502) → voxel
  below the top must be mat 0xA again → 1/64 dice (jne @0x47BC02,
  bytes `75 61` — NOPed since v22k) → register. NEVER fires on a dry
  plain. v22k's "mat 0xA = grass" annotation was WRONG.
- **GRASS family** (THE LAND STRUCTURES — this is the one that
  builds): at 0x47bc65 `cmp sil,0x5` — the column's top opaque voxel
  must be **MAT 5 (GRASS)** → structq2 (0x114540) at 0x47bc8b, gate:
  `xmm15(=0) + SUM(out[+0x14..+0x24] = o[5..9]) ≥ xmm11` (jb
  @0x47bcbd) → 1/8 dice (`test cl,0x7` @0x47bce0 `F6 C1 07`, je
  @0x47bce3 → 0x47c036) → 0x47c036 RE-QUERIES structq2 and picks
  **TYPE = argmax(o[5..9])** → esi = 5..9, jump table
  **0x1804d0564** indexed (esi-5) → per-type builder with a %360
  rotation dice (imul 0x16c16c17 chain @0x47c0f4-0x47c118) → BUILD.
- v22j/v22k never reached it: the gate reads structq2 o[5..9], which
  stayed stock 0 on the plain (v22k forced only o[1] — the
  chunk-chain blend float at 0x47727d).
- The CHUNK CHAIN (0x476ccf → terrain gates 0x476fc2 → out[+0x10]
  0x476e51/0x47711e → featq(type=4,flag=1) @0x477169 → structq2
  @0x47727d) NEVER PASSED in ANY session — featq was never called
  once; its terrain gates veto on a flat plain. A separate,
  still-unforced system (candidate for future forcing).
- The rare-path 0x47be70 sits behind a noise gate
  (0x1800e0830 vs xmm13 = [0x18049be50]) at 0x47bd3a — unexamined.
- xmm11 (both families' threshold) init NOT yet found (set before
  0x47b200). Forcing SUM=7.0 covers any plausible value.

## 3. v23 GALLERY IMPLEMENTATION (plus.c)

- `pm_gallery_anchor`/`pm_gallery_road`: guard REMOVED.
- `pm_gal_center(x,y)`: (u%104)==48 per axis — the exact plot center.
- `pm_gal_type(x,y)`: per-104-cell hash → 0..4 (structure type).
- `pm_wrap_structq2` mode 3: CENTER → o[1]=1.0 + **o[5+type]=3.0,
  other o[5..9]=1.0** (SUM=7.0, argmax=type); window non-center →
  o[1]=1.0, o[5..9]=0 (only the center may pass); else o[1..9]=0
  (stock o[0] kept). ra= in all anchor logs.
- `pm_wrap_structq` mode 3: unchanged forcing (o[1]/o[4]=1.0 at the
  window — water presence fails the mat-10 checks on the dry plain
  and falls through to the grass family); ra= added.
- `pm_wrap_surface` mode 3: NEW — the 16x16 anchor-window interiors'
  band top paints bright grass (120,300,120) + **mat 5** ("exhibit
  lawn pads" — guarantees sil==5); roads unchanged.
- `pm_patch_dice`: site 1 = water dice 75 61→90 90 @0x47BC02 (kept);
  site 2 = **grass dice F6 C1 07→F6 C1 00 @0x47BCE0** (test cl,0 →
  ZF=1 → je always builds). Both verify-then-write, idempotent,
  armed only in mode 3.
- Armed line: "plotme armed v23 - …" + the gallery v23 text.
- Hook totals: UNCHANGED (138 + force 0xFFD7F + dice 0x47BC02 +
  dice 0x47BCE0 (new inline patch) + 1 sndq).

## 4. MAP-DISCOVERY LAYERS (the minimap "discovered" patch)

- The engine keeps **TWO discovery layers**, each a flat QWORD
  BITSET (bit per cell: word [id>>6], bit id&63) + a per-cell INT
  array whose entries are set to **-1** on discovery:
  - layer 1: bitset ptr slot .data **0x6CA138**, cell-count slot
    **0x6C6730**, int-array ptr slot **0x6C9DD8**
  - layer 2: bitset **0x6C6578**, count **0x6C2B70**, ints
    **0x6C6218**
- Mark-writers: 0x456985 / 0x4569d3 / 0x456b86 … (ids
  [ctx+0x8aab860]/[ctx+0x8aab864] = the same place in two map
  levels) and 0x0ab981 …; shape: `bt bit; jb done; if int != -1
  { int = -1; lock or bit }`.
- Readers: HUNDREDS of sites (map/minimap sampling 0x0a9xxx-0x0d9xxx,
  unrolled per-cell readers 0x268xxx/0x29cxxx, the distant-map
  builder 0x444xxx-0x465xxx) — patching readers individually is
  hopeless.
- **pm_discover_all()** (plus.c, v23): mirrors the writers' own
  discovered state onto EVERY cell — all bits set + all ints = -1;
  runs every plotmewatcher pass (1s throttle), reset-detection via
  first-qword + sentinel probe, count capped 0x1000000,
  IsBadWritePtr-guarded, idempotent, EVERY world type (the DLL only
  lives on custom legs — real legs cannot get a client patch without
  injection). NO hooks, NO .text patches. Log:
  `v23 discover: map layer N FULLY DISCOVERED (cells=… bitset=… ints=…)`.
  Placement: plotmewatcher loop head, BEFORE the plotmepatch.txt
  gate (the watcher thread starts unconditionally at DllMain).

## 5. VERIFY (next gallery Play + any custom-leg Play)

- Armed line v23; `gal: density patch - water dice NOPed` +
  `gal: type-dice patch - grass-family dice forced (F6 C1 07 -> F6
  C1 00 @ rva 47BCE0)`.
- Real-coord anchors now: `gal: ANCHOR structq … ra=…` /
  `gal: ANCHOR structq2 … ra=…` / `gal: CENTER structq2 … ra=47BC8B
  or 47C056 type=N` at x≈-1822056xxx, y≈-1205457xxx (REAL spawn
  area — no more 2^31-520-only lines).
- In-world: wood-tan road grid + GREEN 16x16 lawn pads at plot
  centers + ONE engine-native structure per plot center.
- All maps: `v23 discover: map layer 1/2 FULLY DISCOVERED` at world
  entry; minimap/world map/distant map fully lit + structures.

## 6. NEXT LEVERS (if anything still vetoes)

- ra= lines tell which sites queried; if the resolver (ra=47BC8B)
  never appears: trace the 32x32-cell walker's function head
  upstream of 0x47b8b0 (an upstream per-cell gate may exist).
- xmm11 init: grep the FULL objdump
  `C:\Users\User\AppData\Local\Temp\opencode\cubeworld-full-disasm.txt`
  (132MB, reusable RE asset — full .text disasm of build 854fba2e).
- Jump-table targets at 0x1804d0564 = what types 5-9 actually build.
- The chunk chain gates at 0x476fc2 (featq still never called).
- Rare-path 0x47be70 behind the noise gate @0x47bd3a.

## 7. RE tooling notes

- objdump lines in the full dump have THREE leading spaces
  (`"   1800a9dae:\t…"`); grep line-addresses with
  `Pattern "1800a9dae:"` (no `^` anchor + 2-space assumption).
- The earlier map-region dump (0x444000-0x480000) is at
  `C:\Users\User\AppData\Local\Temp\opencode\mapregion-disasm.txt`.
