# Gallery missing-chunks: root cause + one-shot fix (v24.1) — 2026-10-25

## Summary
Gallery (mode 3) sessions since v23 showed chunks that never render around spawn/map-center.
Root cause pinned this session: **two enforcement floods saturated the spawn pipeline**, forcing
mid-flight chunk-build cancels into the engine's abort path (unregister + 1s cooldown + NO MESH),
so chunks that kept losing the race never meshed. Fix shipped as **v24.1, build `8EF585B1`**
(plus-x64.dll, deployed to all 9 copies, hashes verified identical), arm line
**"plotme armed v24.1"**.

## Root cause (two floods -> abort loop)
1. **Re-registration flood**: the v23 grass-family dice NOP (RVA 0x47BCE0) + the unconditional
   structq2 CENTER type-hot made EVERY rebuild of a plot-center-bearing chunk re-register its
   exhibit (stock throttles ~1-in-8). The background materializer then re-stamped 160-tall
   exhibits into live chunks -> invalidation churn around every plot center.
2. **Water-spawn flood**: the v22k leftover water-family dice NOP (RVA 0x47BC02) + the
   anchor-window forced `out[+0x4]=1.0` registered a water spawn per water column per build.
   The gallery grid is PERIODIC, so the water-bearing map-center LOD land (rebuilt ~10s)
   saturated the 128-cap water spawn list and buried the materializer in layer-stamps —
   the v23 session's 50s snd 0x31/0x32/0x33 storm at the 2^31 seam, z ascending 601->617.
3. **Abort path (the missing-chunks mechanism)**, decoded: `0x1804761a7` = unregister via
   `0x180488bc0` + `now+1000ms` rebuild cooldown into the per-chunk column record `+0x38` +
   return WITHOUT MESHING. Saturated pipeline -> repeated mid-flight cancels -> repeat losers
   never render.

## Chunk-builder decode map (proven this session)
- ONE giant build fn `0x180475f70..0x18047c170+`; column loop cursor `[rbp+0x1818]`, total
  `[rbp+0x16c8]`; the spawn RESOLVER is its TAIL PHASE (same rbp frame), walking its own
  chunk's 32x32 cell (registration volume bounded ~1 cell per build).
- Queue FLUSHERS at every build end: `0x180485860` (64B spawn list @ world+0x48, count
  +0x80048, cap 0x2000, converts entries to byte0=2 = queued) + `0x1804858c0` (96B type-9
  list @ world+0x88058, count +0x3000). Materializer runs elsewhere in the background
  (NOT yet decoded — the designated next target if cancels persist).
- Registrars `0x18047c134+`: types 5-8 -> 64B entries; type 9 -> validator `0x18047ddb0`
  (PURE 2x2 reader/validator, bool, no writes — RULED OUT as a writer) + 96B entry.
- Museum exhibit types 0-4 map to engine builder types 5-9 (`esi = 5 + argmax(o[5..9])`).
- Feature loops: featq2 hooks 5 sites (0x478302, 0x479f92, 0x47a118, 0x47a1ed, 0x47a55b);
  featq 3 sites (0x476e9c, 0x477169, 0x2d74df map-region). Gallery featq2 kill proven a
  NO-OP at real spawn (stock=0.000 on all anchor probes).

## The fix (v24.1) — all stock-equivalent
- **One-shot registration**: every resolver dice is a position hash (candidate seed
  `[rbp+0x1788]`, `[rbp+0x1818] = hash(cellx,celly)`), so the same center builds (or fails)
  identically on every rebuild -> serving the structq2 type-hot ONCE per center per session is
  stock-equivalent. GATE query (ra 0x47BC90) serves COLD (o[1..9]=0) once its center is marked
  (candidate dies at the SUM gate — no re-registration, no re-queue, no re-stamp); TYPE
  RE-QUERY (ra 0x47C05B) MARKS (point of no return — engine registers right after); ALL other
  structq2 sites keep the hot serve (chunk-chain blend + LOD icons unchanged).
- Seen-set: 16384-slot open-addressed CAS table, hash never 0, probe-window saturation
  fails OPEN (a duplicate exhibit is cosmetic, a blocked one is not).
- **Water-dice patch REMOVED** from pm_patch_dice: gallery dice inventory is now 0x47BCE0
  ONLY; 0x47BC02 stays STOCK (stock water density; the museum has no water exhibits to
  enforce). pm_patch_dice arms ONLY when mode==3 — plotme/backrooms/poolrooms untouched,
  v24 plotme grid behavior unchanged, hook totals unchanged (138 + force 0xFFD7F + 1 sndq).
- First registration's queue entry persists at the world list until consumed -> exhibits
  still materialize even if the chunk unloads before stamping.

## Key code references (plus.c, post-v24.1)
- `CWO\CWO\tools\plus.c:3048` — arm string: `sprintf(b, "plotme armed v24.1 - mode %s height %.1f green %d (%d chunks/axis, chunk-aligned%s) curb %d street %d cell %d ztop %d mats %d/%d/%d bordermode %d roadsnd=0x%02x",`
- `CWO\CWO\tools\plus.c:463-465` — counters: `static volatile LONG g_pm_cancel = 0;  /* v24.1 diag: gallery build-ctx cancel sightings */` / `g_pm_g1shot` / `g_pm_gmark`
- `CWO\CWO\tools\plus.c:1814` — one-shot header: `/* v24.1: ONE-SHOT exhibit registration. Every resolver dice is a`
- structq2 CENTER branch (~plus.c:2145-2210): cold gate `if (ra_rva == 0x47BC90u && pm_gal_seen(x, y)) {` zeroes o[1..9] + logs "gal: CENTER one-shot cold"; re-query `if (ra_rva == 0x47C05Bu) { pm_gal_mark(x, y); InterlockedIncrement(&g_pm_gmark); }`
- `CWO\CWO\tools\plus.c:2073` — cancel diagnostic (in pm_wrap_structq): `/* v24.1 diagnostic: the chunk-build ctx carries the` — logs "gal: BUILD CANCELLED ctx=%p #%d x=%d y=%d ra=%X" (first 40; ctx bit0 = the engine's cancel flag)
- `CWO\CWO\tools\plus.c:2891-2892` — pm_patch_dice header: `/* v24.1: GALLERY density patch - the GRASS family dice ONLY.` / ` * REMOVED (v24.1): the WATER family 1/64 position dice at RVA`
- Heartbeat now appends `canc=%d oneshot=%d galreg=%d` (~plus.c:3330).
- Evidence corpus: `run-mitm\plus.log` session 16108 (lines ~10076-10229: ANCHOR/CENTER structq2 dumps,
  e.g. line 10076: `gal: ANCHOR structq #1 x=2147483128 y=2147483128 ra=476CD4 out=0000803F 0000803F ...`,
  seam snd storm, 0x85 exhibit z stamps 758/762/766 vs lawn z~600).
- Changelog row: `docs\mixed-world-flatpatch.md:672` (v24.1, build 8EF585B1).

## Retest signatures (healthy)
- Arm line in plus.log: **"plotme armed v24.1"** (proves the fixed DLL is loaded).
- First builds: "gal: CENTER structq2" hot logs (first 12); rebuilds of already-marked centers:
  "gal: CENTER one-shot cold".
- Heartbeat: `oneshot=` and `galreg=` grow; **canc=0**; NO "gal: BUILD CANCELLED" lines.
- In world: exhibits appear ONCE per plot center; the previously-missing chunks render.
- If cancels persist with the floods gone -> next decode target: the background materializer
  (consumer of the type-2 queue @ world+0x48).

## Build/deploy
- Build: `gcc.exe -shared -O2 -Wall -o plus-x64.dll plus.c` (mingw64 PATH prepended), clean,
  zero warnings. SHA256 prefix **8EF585B1** (was 01DD53CF = v24, CFF7E6DC = pre-relabel fix build).
- Deployed to all 9 plus-x64.dll copies (tools, panel-publish, run-mitm, run-blazor x2,
  WollayClient.Blazor + panel-publish + both bin/Release), all verified identical.

## Parked (optional, not in this build)
- Gallery snd wrapper plotcls computes on the PLOTME 96-cell grid (wrong columns in gallery
  mode — cosmetic).
- Now-dead o[4]/featq force paths could be dropped (KEEP the anchor o[1] force — it
  short-circuits the slope blend for the uniform lawn pad).
- FULLBRIGHT still fb=0 (v22g-v23); EMU life/damage channel; wollay.win publish = user go.

---

# v24.2 UPDATE (2026-10-25, later session) - plotme same missing-chunks + layout asks

User: "plotme has the same issue. also dont make the BORDER bigger, that one should stay
at 1block not 5 or sth. also make the actual road wider instead, also make sure the inner
way is half the way of the outer way material."

## Layout bug (cosmetic, found instantly)
- v24's reuse of plotmepatch.txt line 4 (the OLD road width - 7 in the wild) as g_pm_curbw
  rendered "curb 7 street 18" (plus.log:10731) - a 7-block border squeezing the street.
- v24.2: curb = FIXED 1-block design constant (`g_pm_curbw = 1`); the file value is IGNORED
  and logged once: "plotme: plotmepatch border value 7 IGNORED - the curb is fixed at 1
  block (v24.2)". Street = 30.
- Road band: strip dd = (m-size)-16 in [-16,+15]; curb dd=-16/+15; street [-15,+14];
  LIGHT inner band dd in [-3,+3) = 6 wide; dark outer sides [-15,-4] and [+3,+14] = 12 each.
  Inner = HALF of ONE outer side (if the user meant half of the TOTAL dark area -> 10/10/10,
  one-line change). ddx/ddy renamed (signed), 1000 sentinel never in window; the two-axis
  union keeps the perfect cross.

## The REAL missing-chunks root cause (both modes)
- Widened the v24.1 cancel diagnostic to ALL modes ("gal:"/"plotme:" BUILD CANCELLED) -
  plotme's canc= was frozen at 0 because the check only ran in mode 3.
- The engine's LOD land (horizon/map terrain with STOCK heights z 601..828 at ztop 600,
  its own trees/structures) sits CLUSTERED AT THE U32 WRAP SEAM 2^31 (observed conflict
  writes 2^31-304..+272; cancels 2^31+-104..144) and refreshes every ~10s FOREVER.
- flatpatch is TERRAIN-ONLY -> the LOD land keeps stock heights; the global above-plain
  machinery (writer veto, inner veto, surface air-force, featq2 kills) NULLIFIED every
  LOD write -> chunks never COMPLETED -> infinite rebuild/retry churn -> pipeline
  saturation -> mid-flight cancels (abort 0x4761a7 = unregister + 1s cooldown + NO MESH)
  -> chunks that never render, in BOTH modes.
- Evidence: plotme 20900 (fpk 166M/80s = 2M/s, vetoes 10M: mat0 air 16.4M + mat6 purple
  accelerating, inner 17M, "v23 discover" layers re-logged every 10s); gallery 5928
  (40 cancels in 0.7s at 2^31+-104..144, canc=760279/30s) - the v24.1 one-shot fix itself
  WORKS (galreg 11->35, exhibits stamp at spawn); the cluster storm was the remainder.
- WHY NOW: plain was 750 through v22b (most LOD writes passed the veto); height 600 since
  v22j -> the whole cluster conflicts.

## v24.2 fix (semantics per hook, inside the cluster)
- pm_lod_cluster(x,y): u32 both-axes wrap-safe square, PM_LOD_R 2048 around 2^31
  (4x the observed window; the `>= 0u-PM_LOD_R` underflow compare catches the wrapped side).
- writer + inner = PURE STOCK (writes LAND; counted in g_pm_lod -> heartbeat lod=).
- surface = pure stock (no paint, no above-plain air-force).
- structq/structq2 mode 3 = clean serve (no anchor/CENTER forcing; the one-shot set never
  records seam centers). Mode 0 keeps the stock memset-0x18 as before (that IS the mode).
- featq/featq2/featp1/featp2 UNCHANGED (featp1/2 have no x/y args; hypothesis: placement
  retries settle once chunks complete; if not -> decode the featp caller / return-1 path).
- Spawn is map-centered (+325M,+942M) - hundreds of millions of blocks from the +-2048
  cluster; paint/feature policy untouched where the player is. Risk documented: a future
  seed spawning near 2^31 would get unpainted plots there.

## Build/deploy (v24.2)
- 25 edits + 1 follow-up to plus.c; first build had ONE warning (arm sprintf worst case
  568 > 192 once the curbw clamp removal unbounded the ints) -> buffer 192->640 -> ZERO
  warnings. SHA256 prefix **B501A894** (v24.1 = 8EF585B1).
- Deployed to all 9 plus-x64.dll copies, all verified identical.
- Doc: v24.2 row in docs\mixed-world-flatpatch.md right after the v24.1 row; the
  grid-math + road-shading reference paragraphs updated to v24.2 geometry.

## Retest signatures (v24.2 healthy)
- Arm: "plotme armed v24.2", "curb 1 street 30", + the border-value-IGNORED log line
  (plotmepatch line 4 is 7 in the wild, so it WILL appear).
- Heartbeat: lod= growing then settling; canc~0; NO "plotme:/gal: BUILD CANCELLED".
- Storms gone: fpk flat after initial load, mat6 not accelerating.
- In world: no missing chunks in BOTH plotme and gallery; gallery keeps
  "gal: CENTER one-shot cold" on rebuilds, exhibits once per center.
- If cancels persist with a stock cluster -> next decode: the cancel-flag SETTER and/or
  the background materializer (consumer of the type-2 queue @ world+0x48).

---

# v24.3 UPDATE (2026-10-25, same day) - the abort loop + the dark minimap

User (from the LIVE v24.2 gallery session 19392, 15:39): "also yea lod minimap still dark.
check if u can make it light instead" + "also fix the rendering of the world again please,
our custom terrain generators messed up chunks loading heavily".

## v24.2 verdict from session 19392 (evidence: plus.log 11426-11705+)
- The missing-chunks fix HOLDS at spawn: vetoes=0, inner=0, fpk=0 (v24.1 storms fully dead),
  lod= writes land, centers stamp one-shot, galreg->55.
- SECOND storm exposed by the widened cancel diag: the origin-cluster builds ABORT-LOOP -
  canc 3.2M sightings/3min (~60K/s), ALL at x=2147483104..2147483136 (2^31-144..-112),
  ra=476CD4/476E56/477123 (the three column-scan checkpoint sites). The ~10s LOD rebuild
  pass re-issues the landmass faster than builds complete; abort = unregister + 1s cooldown
  + requeue -> ~300-1300 aborts/s -> pipeline floods -> the PLAYER'S chunks load behind it.
- The map layers re-discover every ~10s ("v23 discover" lines) = the engine re-clears/
  reallocates the layer bitsets + ints; pm_discover_all re-marks them (the 10s fight).
- lod= deltas decay (2.3M -> 1.7M per 10s) but plateau ~2M/10s = the land is fully
  rewritten every pass FOREVER at steady state.

## v24.3 fix (build A70BD2C8, deployed + hash-verified to all 9 copies)
1. LOOP BREAKER (pm_wrap_structq): when the ctx cancel flag is set AND coords are in the
   LOD cluster -> CLEAR bit 0 atomically (InterlockedAnd ~1 - ONLY the cancel bit; an
   InterlockedExchange-to-0 was caught pre-ship: it would zero the whole first dword and
   trample unknown live flag bits). The in-flight cluster builds complete, register + mesh,
   the map bake validates, the engine stops re-issuing -> the loop starves, the pipeline
   frees for the player's chunks. Player-area cancels stay stock (cluster-gated). New
   counter cclr=.
2. LIGHT MAP (writer + inner cluster paths): stored cluster voxels LIGHTENED on write -
   RGB bytes blended 40/60 toward lawn green (60,150,60); MATERIAL byte stays stock (water
   stays water, trees stay trees - structure silhouettes survive at 40% stock); air
   (rgb 0,0,0) untouched. Counter lodrgb=. The map bake (distant-map builder
   0x444xxx-0x465xxx + sampling clusters 0x0a9xxx-0x0d9xxx read the chunk stores) now has
   light meadow to bake instead of dark ocean.
3. Heartbeat: + cclr= lodrgb=. Arm "plotme armed v24.3".

## Retest signatures (v24.3 healthy)
- Arm: "plotme armed v24.3".
- Early: "gal:/plotme: LOD CANCEL CLEARED" lines (the loop breaking), then both canc and
  cclr STOP growing (builds complete, engine stops re-issuing).
- lodrgb= grows ~ like lod= (every non-air cluster write recolored).
- Chunk loading back to normal (the player's chunks no longer queue behind the storm).
- The minimap/world-map far land turns LIGHT (green meadow); gallery keeps
  "gal: CENTER one-shot cold" + exhibits once per center.
- IF the 10s re-issue persists (canc/cclr keep cycling forever): decode the map-layer
  REGENERATION - the writer of the layer slots (bitset ptrs 0x6CA138/0x6C6578, counts
  0x6C6730/0x6C2B70, int arrays 0x6C9DD8/0x6C6218) - and patch its tick/trigger
  guardpatch-style (bake once, then effectively never). The voxel-reader call map found:
  0xDE400 has NO call sites in the map clusters (only 0xe29f0/0xeb73d/0xf0fb9... generic
  terrain regions + 0x3050b0+ meshers), so the map reads the chunk STORES directly, not
  the reader - the recolor lever is the right one.

---

# v24.4 UPDATE (2026-10-25) - the baker queue: OUR v23 discover-all was the re-issuer

User (v24.3 session 10620, 15:52): "nope chunks still de-render".

## v24.3 verdict from session 10620 (plus.log 11824+)
- The LOOP BREAKER WORKED: canc FLATLINED at 1,160,277 after ~40s (v24.2 grew ~60K/s
  forever); cclr=51->261 climbing (cluster cancel flags cleared, builds completing);
  lodrgb == lod exactly (every non-air cluster write recolored).
- BUT lod= kept climbing ~0.5-1.7M per 10s = the origin landmass still RE-ISSUED every
  pass -> the user still saw de-rendering.

## ROOT CAUSE (pinned by the mark-writer decode 0x180456920 + its sole caller 0x18016be36)
- Mark-writer: id = [world+0x8aab860] (layer 1) / [world+0x8aab864] (layer 2); guards
  id<count (0x6C6730/0x6C2B70), bit unset (bitset 0x6CA138/0x6C6578), int != -1 (ints
  0x6C9DD8/0x6C6218); then ints[id] = -1 + lock-or-bit. One caller: world = [base]
  +0x5d10660 inside the frame-update giant (rsi-relative lea 0x5d10660 at 18+ sites:
  0x16342d/0x16be2f/0x16ecd9/0x171917/0x182d60/0x183080/0x1a1137...).
- THE INT ARRAY IS THE MAP BAKER'S WORK QUEUE: int == -1 = "discovered, no bake data";
  the engine's ~10s map pass builds the LOD land + bakes EVERY queued cell IN INDEX
  ORDER FROM CELL 0 = THE WORLD ORIGIN.
- The v23 discover-all re-marked all 1536+29696 cells EVERY pass (its skip condition
  `ia[0] == -1` false-fires the moment the baker legitimately fills int[0] with bake
  data) -> the baker never drained: eternal origin-LOD churn (pipeline flood -> the
  player's chunks de-render) AND the player's own map cells never baked (the DARK
  minimap - the baker would take effectively forever to reach cells 325M blocks away).
- THE v23 "ALL DISCOVERED" FEATURE CAUSED BOTH the de-rendering AND the dark map.

## v24.4 fix (build 43EA2BCC, deployed to all 9 copies; run-mitm via the lock-waiter
## after the user closed the game)
- pm_discover_all RETIRED to a one-shot PRISTINE RESET per layer: bits 0 + ints 0
  (the untouched state - the entry-writers fire when int != -1, so 0 = never-entered);
  also cleans any save-persisted v23 overload. Then discovery is NATIVE (the engine
  marks the entered cell; the next map pass bakes it -> shows light with structures).
- The baker's queue stays tiny; the origin cluster goes quiet (lod= -> ~0); the
  pipeline frees; chunks stop de-rendering. The v24.3 cancel-clear + lighten remain
  as safety nets.
- Buffer bump b[192]->b[256] for the reset log line (gcc zero-warning restored).
- Log signature: ONE "v24.4 discover: layer N RESET pristine (cells=... bits=0 ints=0)"
  per layer; the "v23 discover ... FULLY DISCOVERED" every-10s spam is GONE.

## Retest signatures (v24.4 healthy)
- Arm: "plotme armed v24.4" + the two "v24.4 discover: layer N RESET pristine" lines.
- Heartbeat: lod= collapses toward ~0 after the first pass (the origin landmass is no
  longer re-issued); canc/cclr flat; lodrgb flat after the initial drain.
- Chunks: NO de-rendering; loading back to normal.
- Map: reveals NATIVELY as you walk (entered cells bake light with structures); the
  far map = stock fog. If the user wants bounded local discovery (an NxN block around
  the player always lit), the decode is ready: world = [base]+0x5d10660, ids at
  +0x8aab860/+0x8aab864, mark ints[id]=-1 + bits - bounded work, no eternal queue.

## VERDICT (2026-10-25, after retest)
- USER: "yea chunks r fixed." - v24.4 CONFIRMED. The de-rendering is gone; the root
  cause chain (v23 bulk discover-all -> eternal baker queue at the origin -> pipeline
  flood) is closed. The bounded local-discovery bubble remains an OFFER (not built).

---

# v24.5 UPDATE (2026-10-25) - the water columns + the clean-plots ask

User (v24.4 gallery session 22584, 16:00): "minimap still dark. also gallery only has a
water column in the center on each plot. also make sure not to spawn anything else there
thats not supposed to be on each example plot".

## v24.4 verdict from session 22584
- lod= FROZEN at 169938 the whole session - the baker starved exactly as designed.
  vetoes/inner/fpk = 0. cclr=41 stable. canc creeps ~12K/s OUTSIDE the cluster
  (cclr stable = not cluster; player-area/LOD-streaming cancels - harmless so far,
  the user confirms chunks fine).

## Water-column root cause
- The v22j-era structq anchor force (o[1]=1.0 @ +0x4, o[4]=1.0 @ +0x10 on every anchor
  column) - the v23 family decode had ALREADY proven +0x4 = THE WATER FAMILY's gate
  (and the chunk chain's first gate) and +0x10 = the second chain gate. The force
  ARMED THE WATER SPAWNER at every plot center -> the user's water columns.
- The GRASS family (the real exhibit path) needs only: mat-5 lawn pad (painted),
  structq2 type-hot (SUM o[5..9]), the forced 1/8 dice. It NEVER reads structq.
- FIX 1: the structq anchor force REMOVED (branch is log-only). Stock structq
  o[+0x4]=0 everywhere -> water family + chunk chain DISARMED.
- FIX 2 (the "nothing else" ask): featq returns 0.0 EVERYWHERE in mode 3 - the v22k
  anchor force was the chunk-chain completion lever; the chain is disarmed now, so
  the force had no legit consumer and could only spawn strays. The grass family
  builds exhibits directly after the structq2 re-query (never queries featq).
- Non-anchor structq2 columns keep zeroing o[1..5] (clean plots preserved).
- Build 9E702490, clean, deployed to all 9 copies (run-mitm via the lock-waiter).

## Minimap (still dark) - state of the decode
- Native discovery lights only the ENTERED cells - too few to matter visually.
- The bounded bubble needs the cell-id writer: the ids at [world+0x8aab860]/[+0x8aab864]
  are read at 3 sites (0x1bc09c, 0x45695f, 0x45e001 - all the same mark-writer pattern)
  but written via COMPUTED addressing (the little-endian byte grep 60b8aa08 finds only
  the same 3 reads) - the writer/updater is not statically greppable; needs a runtime
  approach or a wider decode. World pointer = [base]+0x5d10660 (rsi-relative lea, 18+
  sites). Layer counts: 1536 (layer 1), 29696 (layer 2) - plausible window grids
  (48x32 / 232x128?) but unproven; neighbor math needs W + the slide semantics.
- The distant-map builder (0x444xxx-0x465xxx) call map: heavy 0x492xxx/0x493xxx helper
  use, 0x0a45f0 (string/config), the sampling cluster 0x0dcbc0/0x0dd310, and the
  voxel-region 0x10f3d0 (x12) - the exact data source still unpinned.
- NEXT DECIDER (walk-test): have the user walk 20-30 blocks, wait ~15s, open the map.
  Explored cells LIGHT -> only too-few-cells-discovered (the bubble fix applies).
  Explored cells STAY DARK -> the bake renders dark (the sampler's data source needs
  the recolor/decode - next round).

## Retest signatures (v24.5)
- Arm: "plotme armed v24.5".
- Plots: NO water columns; the type-hot exhibits at the centers (hashed types 0-4 ->
  engine 5-9, so up to 5 different exhibit families); nothing else on the plots.
- Map: the walk-test verdict decides the next move (bubble vs data-source decode).
