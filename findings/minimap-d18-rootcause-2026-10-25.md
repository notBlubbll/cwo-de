# Minimap "old mixed world" — d18 derived-table root cause + fix (2026-10-25)

**Symptom:** with the injection-latency fix live (seedpatch hits=602/604
before the first terrain pass), the 3D world was fully reseeded but the
game's own minimap still showed the old stock world on the custom leg.

**Verdict:** the seedpatch rekeys a18 + both b18 halves (they match the
perm sigs) but the THIRD derived table — **d18 = a18 % 12 gradient
selectors, 512B at rva 0x52F198 (build 854fba2e)** — can never match a
perm sig (its bytes are values 0..11; every perm row starts with a byte
> 11), so the sig scan structurally cannot see it and it stays STOCK
forever. The whole engine reads it as gradient selectors through the
shared noise state → stock/reseeded hybrid noise → the minimap (a heavy
direct d18 reader, cluster 0x479xxx) shows the old world.

## Engine noise state — fully decoded (ONE .data structure @ rva 0x52E978)

| offset | address | size | content | source | seed-derived |
|---|---|---|---|---|---|
| +0x000 | 0x52E978 | 288B | gradient LUT 12×3 doubles ±1/0 | .rdata 0x4D0B38 | no (geometric) |
| +0x120 | 0x52EA98 | 1024B | corner-offset doubles 0/±1 | .rdata 0x4D0C58 | no (geometric) |
| +0x520 | 0x52EE98 | 256B | **a18** perm table | .rdata 0x4D1058 (perm copy #15) | **YES** |
| +0x620 | 0x52EF98 | 512B | **b18** = a18 duplicated (2×256B halves) | derived at init | **YES** |
| +0x820 | 0x52F198 | 512B | **d18** = a18 % 12 selectors | derived at init | **YES** |
| +0xA20 | 0x52F398 | 32B | worley params ((3−√3)/6=0.36602…, 0.21132…, 0.30901…, 0.13819…) | .rdata 0x49EF80 | no (geometric) |

- Boot init: ONE shared MSVC `_Init_thread_header` guard at 0x52F3B8,
  18 ICF-cloned init stubs (e.g. 0x47CFC0-region) all writing the SAME
  structure; memcpy geometric tables + inline unrolled×2 loop (i<0x200):
  b18[i]=a18[i] (2nd half reads the already-written 1st half), d18[i]=
  a18[i]%12 via `imul 0xAB; shr 9; and ~3; lea edx,[rdx+rdx*2]; sub` —
  exhaustively verified == C `%12` for all x in 0..255 (python check).
- Ref counts (raw rip-scan, `tools\ripscan01112.py` / `datadump2`): 240
  leas to 0x52E978, 144 to 0x52EA98, 48 d18 reads at 0x52F198; ALL 144
  refs to the 0x52EE98-family staging blocks are vmovups STORES (nothing
  loads them back — consumers read through the structure base).
- 15 .rdata perm copies at rvas 0x49DF70, 0x4A11E0, 0x4ACBE8, 0x4C24F0,
  0x4C3208, 0x4C3980, 0x4C3FB0, 0x4C4660, 0x4C6298, 0x4C8398, 0x4CBFF8,
  0x4CCE30, 0x4CD638, 0x4CE920, 0x4D1058.
- The old "3 boot-materialized copies" watch item is SOLVED: 0x52EE98 =
  a18, 0x52EF98 + 0x52F098 = b18's two 256B halves. The keystream is keyed
  by TABLE BYTE POSITION (k+1), so both halves get identical replacement
  bytes — the feared "b18 second-half inconsistency" is disproven by the
  arm code (speedhack.c:541-544); only d18 was ever stale.

## The fix (tier 4.5, speedhack.c — built + deployed 10/25, now in build sha256 0CDE6E55…)

1. `seed_arm()`: builds `g_perm_new[256]` from the SAME position-keyed
   keystream (`seed_av(g_master ^ (k+1)*0x9e3779b9u)`) and derives
   `g_d18_stock[512]` = stock_perm[i&255]%12, `g_d18_new[512]` =
   g_perm_new[i&255]%12 — bit-identical to what the engine's own init
   derives from the rekeyed .rdata table.
2. `d18_pass()` (seedwatcher cadence + DllMain first scan): verify-then-
   write 512B at module_base+0x52F198 per backend module, one-shot:
   `==g_d18_new` → consistent → done; `==g_d18_stock` → write rekeyed →
   done; else (zeros/mid-init/other build) → skip+retry. All orderings
   converge (a later lazy init re-derives from rekeyed .rdata = same bytes).
3. Log lines: `seedpatch: d18 derived-state rekeyed @ …` (boot-init-
   before-rekey case) or `… consistent @ …` (init ran post-rekey).

## DLL rename: speedhack → plus (10/25 ~04:35)

- `speedhack.c` → `CWO\tools\plus.c`; DLL `speedhack-x64.dll` →
  `plus-x64.dll`; the DLL's runtime log `speedhack.log` → `plus.log`
  (new sessions only — run-mitm\speedhack.log kept as session
  history; the pid-tagged sessions in it stay readable). "speedhack"
  outgrew the name: the DLL now carries the clock scaler + domain/
  guard/seed/flat patches + the PlotMe generator; "plus" = CWO+.
- C# side renamed to match: GameWatcher.EnsureSpeedhack →
  EnsurePlus (inject log lines now "plus dll injected"/"plus: no
  game running"), GameService.PlusDll / PlusAllowedMode, Cwoe.cs
  embedded payload now `cwoe.payload/plus-x64.dll`, csproj None +
  EmbeddedResource include plus-x64.dll. Panel log lines
  "speedhack: ..." → "plus: ...". WollayEmu.Game comments keep
  "speedhack client" wording (conceptual, describes clock-scaled
  clients, not the file).
- Build: `gcc -shared -O2 -o plus-x64.dll plus.c` (was speedhack).
  Current build 6CAD8FB8 (460,093B) = plotme v8 + renames.
- Deployed: tools + WollayClient.Blazor (csproj staging) + run-blazor
  (exe dir) + run-mitm (Play working dir) + run-blazor\run-mitm all
  hash-verified 6CAD8FB8; old-name DLL copies removed from all live
  dirs; §4b panel republish + restart done (pid 20328, diag ok).
- Stale old-name copies remain in INERT staging dirs (deploy-cwolplus
  \publish, publish-demo, cwoe-*test dirs, panel-publish-sc,
  run-blazor\publish, bin Debug) — they get refreshed by their
  respective rebuilds; the pending CWOL+ zip rebuild must ship
  plus-x64.dll.
- The box (custom-hosted) push when it happens must ship the RENAMED
  DLL + the republished panel.

## Material-system RE + v9 paint fix (10/25 ~05:00)

- User question "which mats does the game have / where used /
  which accept what rgbs" -> plotme18/19 RE:
  (a) vox = {R,G,B,MAT}; id range 0..21 (transparent test `cmp
  mat,0x14; ja; bt mat,0x100401` at ~66 sites; transparent =
  {0,10,20}; ids > 20 = opaque by default).
  (b) bit 2 (value 4) = biome-variant flag: surface mat =
  (snowbiome?4:0)+5 -> 5 grass <-> 9 snow-grass; tuft-skip
  (mat&~4)==0x11 -> 17 <-> 21 rock family.
  (c) **ALL materials accept RGB as their in-world base color**:
  the mesher tint 0x10d270 modulates the vox RGB with
  per-material procedural noise (engine noise state 0x52E978);
  the mat id only selects the noise pattern + properties
  (transparency etc.). Confirmed: mat 4 foliage (4,69,48), mat 6
  stone gray (101-105), mat 8 bark (131,88,31), mat 11 tuft
  {110,117,160}; mats 1-5 special-cased in a map path (6 int
  tables @ 0x4c9040/0x4cede4, ±3 offsets); 12-16/18-19 unobserved.
  (d) **CONSEQUENCE**: v8's class-hardcoded paint floats made
  plotmemat.txt swaps render wrong colors (mat 5 plots stayed
  near-black because the floats stayed (8,138,96); wood roads
  would paint gray). v9 (build 7F7F4BE0, 460,180B): pm_wrap_
  surface now derives fr/fg/fb from the MATERIAL id (mat3 =
  wood brown 160,125,75; mat4 = foliage dark green 4,69,48; mat5/9
  = bright grass green 60,150,60; mat17/21 = gray 85,85,90;
  unknown = neutral gray). plotmemat.txt now drives material +
  color consistently (map AND world).
- User palette state: roads = WOOD again (mat 3, "wood brown
  again" per user answer), plots = mat 5 trial ("try other
  materials"), rings stay 21 gray; run-mitm\plotmemat.txt = 5/3/21
  (panel never writes it). With v9: plots render BRIGHT GRASS
  GREEN (60,150,60) + grass noise, roads render WOOD BROWN +
  wood noise.
- Deploy: 7F7F4BE0 staged to tools + Blazor + run-blazor (+ its
  run-mitm); run-mitm watcher swaps when game (pid 15208, the
  mat-5 old-floats test session) closes. NOTE: pid 15208's
  in-world colors are the OLD v8 floats (mat 5 plots will look
  dark = expected; the mat change alone cannot alter color).

## Material-system RE round 2 (10/25 ~05:30, plotme20-23)

- Deeper census after the user asked to research missing mats and
  VERIFY usage claims:
  (a) **mats 22..27 EXIST** — the plant/harvest interaction gate
  0x2AAA66 accepts EXACTLY mats 22..27 (`add al,0xEA; cmp al,5`,
  bound `cmp mat,0x1B; jbe`) = PICKABLE PLANTS/flowers; the pickup
  reads the vox RGB bytes for the item color (0x2AAA79).
  (b) **bit 2 = runtime variant bit, verified twice**: decider
  mat = 5 + cond*4 (0xDE850-88: seta threshold AND two float
  compares); chunk builder mat = 0x11 | (cond << 2) = 17/21
  (0x478D95). Not "biome snow" per se — a computed variant.
  (c) **water = gray mat-10 fill then blue-tint pass**: the chunk
  fill writes rgb(127,127,127) mat 10 in a column loop (0x478C1F
  + writer 0x10E830); a second pass finds mat-10 voxels, rewrites
  the blue byte `b=(b&0xF9)|4` and re-stores (0x478CE1) — the
  engine colors WATER via the rgb channel.
  (d) **trunks are mat 8 BARK rgb(110,85,60)** (three anchored
  stores 0xF8773/87FB/8883, inlined-builder band) — mat 3 WOOD
  is the placed/structure wood (placement logic 0x305DBD groups
  {3,5,9,6}).
  (e) **mat 1 = transparent feature material** (feature band mask
  {0,1,10,20} = 0x100403 ×24 = non-blocking set; runtime first-
  sees: rare colored voxels).
  (f) **ALL candidate hits for mats 2, 7, 12-16, 18-19 in the
  voxel system were FALSE POSITIVES** (traced: LCG hash bytes at
  0x14BD1/0x15E92, struct-init constants 0x12B8B7, table indexing
  0x4ED97, item/object DWORD id space {0,16,17,18} at 0x1362B0,
  GUID tags 0x201770, flag structs 0x348DAD). The vox-mat
  id space: 0,1,3..11,17,20,21 verified + 22..27 (plants);
  2,7,12-16,18-19 UNVERIFIED (either unused or unobserved).
  (g) mask census method: `mov r32,imm; bt r/m,r` — real vox
  sets must read the mat as a BYTE from vox+3; dword-based
  bt masks (e.g. 0x3EC ×21, 0x2800F6 ×14) are OTHER id spaces
  (items/PRNG).
- Practical: plotmemat.txt accepts any mat 1..31 (code bound).
  Mats 22..27 as plot paint = PICKABLE FLOWER PLOTS (the surface
  would be harvestable plants, rgb-controlled color) — fun
  future option; mats > 20 skip the transparent test = opaque.

## Deployment state (updated 10/25 ~05:20)

- **PLOTME v8 SHIPPED** (build C7FFCB9E, 460,093B, clean): the
  classic PlotMe palette + the stump/rock surface kill + the
  0xffd7f force-patch.
  (a) **v8 PALETTE per user** ("plots should look green, roads
  gray", "no roads brown"): plot interiors = mat 4 engine dark
  green (4,69,48, floats 8,138,96), roads = mat 21 gray (SAME as
  the rings, floats 170,170,180 — a continuous gray grid between
  green plots). Defaults now 4/21/21; armed line prints
  `mats 4/21/21`.
  (b) **STUMP/ROCK KILL (v8 strict allowlist)**: at z == ztop BOTH
  the outer writer wrapper AND the inner-store wrapper now allow
  only the paint mat for the cell class, PLUS mat 11 grass tufts
  on plot interiors. Kills mat 6 rock bases and mat 3/8 tree stump
  bases flush on the surface. The v7 log showed the surviving rock
  at (2472911014, 3089509468, 752) = grid mx=33/my=52 = PLOT
  interior — v7's "allow everything on interiors" let it through;
  the stumps came the same way (interior flush bases). The inner
  wrapper reconstructs world x/y from the ptr array:
  wx = *(int*)ptrarr[1] + (xl&31), wy = *(int*)ptrarr[3] +
  (yl&31) (ptrarr[1]/[3] = the world tile base x&~31 / y&~31;
  plotme17). Log lines `top veto via=outer|inner #N cls= wx= wy=
  vox= mat=` verify the reconstruction.
  (c) **0xffd7f force-patch**: v7 found 29/30 inner sites at
  runtime; the missing one is rva 0xffd7f (file bytes a clean
  E8 rel=0xec1c -> 0x10e9a0, no family overlap, ReadProcessMemory
  on the live game BLOCKED so the live bytes could not be diffed;
  prime suspect = pm_hook_scan's silent VirtualProtect-fail
  skip). v8 adds pm_patch_one(base, 0xFFD7F, 0x10E9A0, relay-slot-
  6), called every watcher pass: already-hooked -> quiet ok;
  expected call -> PATCHED (one log line); anything else ->
  logs the ACTUAL 5 bytes + GetLastError (capped 5) — that line is
  the ground truth if the mystery persists. pm_hook_scan also
  logs VirtualProtect failures now (err=%lu @ %p, capped 10).
  New globals: g_pm_base (module base, set at watcher init).
  Hook lines per launch: 7+16+43+3+28+5+30 = **132** expected
  (v7 saw 131 = the 0xffd7f miss) + the force-hook line.
  Deployed: tools + Blazor + run-blazor + run-mitm ALL
  hash-verified C7FFCB9E (no game running at deploy time — no
  watcher needed).
- **v7 post-mortem** (build 842A0FEF, session 10552): user test =
  "material worked" but colors inverted vs the classic look
  (v7 = green roads / wood plots), rocks still at
  (2472911014, 3089509468, 752), tree stumps still present. Log:
  inner hooks 29/30 (missing 0xffd7f, diffed against the static
  list), top vetoes caught 47K mat 6 rock voxels on ROAD cells
  (cls=1) at z==ztop, but the interior allowance + no inner
  z==ztop logic let the interior/flush bases live. Per-family
  counts exact: 7/16/43/3/28/5/29 = 131. No other patch tier
  touched .text (guardpatch hits=0, seedpatch/domainpatch
  absent). mat 6 confirmed = feature gray rock (101-105 gray
  bytes), written with tile-local x/y at the outer writer but
  world coords via the inner paths.

- **PLOTME v7 SHIPPED** (build 842A0FEF, 457,963B): the v6 session
  (pid 18832) overturned the flush-feature theory and the plotme16/17
  RE found the REAL holes:
  (a) **FULL TREES = the inner voxel store 0x10E9A0** — the outer
  writer 0x10E830 is just a wrapper (bounds check -> call 0x10E9A0 =
  the actual per-voxel store -> claim tile at +0x1c refcount, first
  claim stores x/y/z at +0x20/24/28); the engine INLINED this
  pattern ~29 more times (feature/structure builders 0xE2-0xF8 and
  0x42-0x43 ranges) which call the inner store DIRECTLY, bypassing
  all 28 hooked writer sites. v7 hooks 0x10E9A0's 30 call sites;
  wrapper ABI (grid*, x_local, y_local, z_local, vox*, ptrarr*) ->
  al; world z = z_local + *ptrarr[5] (ptr array = {ctx, &(x&~31),
  &(xl&~31), &(y&~31), &(yl&~31), &base_z}, same helper inlined
  everywhere); veto zw > ztop -> return 1 (callers skip their
  inline tile claim on al != 0). Sanity-guarded (implausible zw
  passes through).
  (b) **ROAD GRASS = the chunk builder's tuft write** at 0x4777ad:
  after the column fill it writes hardcoded vox 0x0BA0756E =
  {110,117,160, mat 11} at z = column-top+1 unless the top mat is
  17/21 — lands at z == ztop where the z>ztop veto can't see it.
  v7 top-veto in the writer wrapper: at z == ztop, roads/rings
  reject any write whose mat != our paint; plot interiors ALLOW
  (plants on plots, per user; the fill itself always carries our
  paint mat so it passes).
  (c) **v7 ROAD/PLOT SWAP per user** ("roads let grass spawn but
  not the plots"): roads = mat 4 engine dark green (4,69,48 floats
  8,138,96), plot interiors = mat 3 wood oak-brown (floats
  320,250,150), ring unchanged mat 21 gray. Defaults now 3/4/21.
  v6 leftovers kept: featq2 0x485540 global-0 (proved a red herring:
  stock=0.000 everywhere, 474K samples, x/y confirmed world ints),
  air-force (proved a no-op: surface decider never called above
  the plain — kept as a safety net).
  New diagnostics: inner veto first-20 (zl/base/zw/vox/mat) +
  inner first-see per material, top veto first-20 (cls/x/y/vox),
  heartbeat now `vetoes=N featq2kills=N inner=N top=N matN=..`.
  Hook lines per launch: 7+16+43+3+28+5+30 = **132** (+1 flat).
  Deployed: tools + Blazor + run-blazor hash-verified 842A0FEF;
  run-mitm watcher swaps when the user's game (pid 18832) closes.
- **v6 post-mortem** (build 80CF751A): user test = trees STILL
  spawn (mixed full/stubby), roads still grow grass. Log: featq2
  stock=0.000 everywhere (red herring confirmed), air-force never
  fired, veto first-see revealed mat6 = gray (101,101,101) with
  bogus x/y (-1.8B/-1.2B — tile-local ABI at those call sites)
  vs mat4 = dark green (4,69,48) world coords; per-material tally
  mat6=9.6M / mat4=0.86M / mat8=670. Stubby trees = the writer
  veto works; FULL trees = unhooked path -> plotme16/17 -> v7.

- **PLOTME v6 SHIPPED** (build 80CF751A, 457,278B): the v5 session
  (pid 21488) proved the writer veto fires ~10.5M times (tally:
  mat6=9.6M canopy, mat4=0.86M foliage, mat8~4K, mat1~6) yet FOUR
  artifacts survived, ALL at z=ztop..ztop+2 (user coords 752/753 vs
  plain 750 = eye level, i.e. surface artifacts):
  (1) crossing spawn rays + (4) grass-on-street = surface-decoder
  output ABOVE the band passed through by the band-miss stock
  return -> v6 AIR-FORCE: z > ztop now writes AIR (rgb 0, mat 0,
  mesher-transparent) — dead flat, nothing above the plain;
  (2) rock + (3) trees sat on INTERIOR cells the v5 featq2 policy
  deliberately allowed -> v6 kills featq2 (0x485540, 5 sites)
  EVERYWHERE (zero structures > plants-on-plots; selective plants
  need a feature-TYPE filter — featq 0x2D8EE0 type/flag args or the
  writer voxel mat at z==ztop are the candidates).
  PLOT INTERIOR: mat 4 with the ENGINE'S OWN dark green — the veto
  first-see dump caught mat4 vox bytes (4,69,48); floats (8,138,96)
  -> bytes (4,69,48), far darker than the old mat5 (50,120,55).
  New diagnostics: featq2 kill #N (x,y,mx,my,cls,stock — ABI proof
  for the future selective-plants path), air-force lines, veto
  first-see per material (full engine palette in one session),
  heartbeat `vetoes=N featq2kills=N matN=...`. Ring darker gray
  (85,85,90) since v4. `plotmemat.txt` (int/road/ring, panel never
  writes it) overrides mats without rebuild; defaults now 4/3/21.
  Deployed: tools + Blazor + run-blazor hash-verified 80CF751A;
  run-mitm watcher swaps when the user's game closes.
- **PLOTME v5** (build F73EEDF9, 456,179B): hooked the post-fill
  flush-feature gate 0x485540 (plotme15: args (ctx,x,y,coords*),
  return xmm0 > 0 at 0x478302 -> packer 0x485000 -> noise 0xE0830
  -> 0x114540 -> writer — flush features overwrite grid paint AT
  z == ztop, invisible to the z>ztop veto); position-conditional
  (roads/rings 0, interiors stock). User test: 3 of 4 artifacts on
  interior cells (allowed by design — wrong trade), grass-on-street
  on a road cell leaked via the surface path (see v6 air-force).
- **PLOTME v4** (build 9F425B51): darker palette + veto/above-band
  diagnostics; PROVED the veto fires 1.2M+ yet features survive ->
  the z==ztop flush-path insight; above-band cap was wasted on
  underground calls (fixed in v6: air-force only counts z > ztop).

- **PLOTME v3 SHIPPED** (build 8691C0CB, 454,357B): grid re-anchored
  so the MAP CENTER (2147483648, 2147483648 = 2^31) is the CENTER of
  a plot (user request). Grid pos = (u32 dist from 2^31 + (size-1)/2)
  mod cell — unsigned math (coords arrive int32, high half wraps
  negative); exact center for odd plot sizes, half-block off for even.
  Everything else identical to v2 (D8293026).
- **PLOTME WORLD v2** (build D8293026), fixes from the user's first
  test: (1) plot interiors are now ABSOLUTE GREEN —
  v1 kept the stock biome color, which at height 850 is snow-GRAY;
  colors are absolute out floats (out = 2x byte; consumers clamp
  out*0.5 to 0..255, confirmed in both the map sampler 0xDE5C0 and
  the chunk build path 0x477624). Road = oak brown, ring = gray.
  (2) trees/rocks still spawned through paths NO presence query
  gates — new 5th hook family: the VOXEL WRITER 0x10E830 (28 call
  sites, (ctx,x,y,z,voxel*), r9d = world z, effectively void — no
  caller reads rax, plotme11) — every write with z > ztop is vetoed
  (no write = air). Terrain/caves/water (z <= ztop) untouched.
  Also corrected: 0x114540 has **43** call sites (v1 claimed 2; the
  runtime scan had already hooked them all — plotme9 byte-scan is
  the authoritative counter). Hook line total per launch: 7+16+43+3+
  28 = **97**.
- **PLOTME WORLD v1** (build F2CEBC02) live-tested by the user: grid
  renders (plots + gray square lines visible, world map grid ok),
  but interiors gray (snow-biome stock tint) and trees/rocks still
  spawned -> v2 above. RE tools: `tools\plotme0..11_01112.py`.
- **FLATPATCH v3.1 terrain-only scope** (maxhits=1, build 3600C556):
  after the stretched-houses report at height 700, the twin stage
  0x4734D2 stays STOCK (world builder keeps real noise for structure
  layout; main stage 0x114153 = constant height). Rationale in the
  g_flattab comment. WORLD-ENTRY RETEST PENDING (user pivoted to
  PlotMe before reporting). NOTE: with PlotMe shipped, the question is
  mostly moot for plotme worlds (no structures at all); plain flat
  legs still carry the v3.1 scope.
- **d18 fix is LIVE-VERIFIED**: after the §4b panel republish (02:17),
  the first custom-leg Play shows `patchdll: injected into the fresh
  game pid=N` within ~0ms of launch and `seedpatch: d18 derived-state
  rekeyed` + hits=604 within ~0.5s of module load.
- **FLATPATCH v3** (10/25 ~02:50): the height = the XMM0 RETURN of
  noise stage 0x113630/twin 0x4729B0 (ONE ret funnel, param recomputed
  internally — input-level patches can never work); v3 row overrides
  the stage's final compose (`mov eax,imm32; vmovd xmm0,eax` — **6E**,
  not 7E) at 0x114153 + 0x4734D2, 2-hit unique (`flatfix3_01112.py`).
  WATER = hardcoded sea plane at z=500; flat land needs height > 500.
- DLL (plotme v2 + flat v3.1 + d18) deployed to `CWO\tools\`,
  `CWO\WollayClient.Blazor\`, `run-blazor\` (hash-verified D8293026);
  `run-mitm\` swapped by a background watcher the moment the user's
  game (pid 4252) closes (same procedure as the v1 swap).
- Panel §4b republish EXECUTED 10/25 03:32 (new panel pid, diag 200):
  Terrain gen tab has the plotme world switch + plot/road inputs,
  plotme launch gate, seed suppression on plotme legs. No panel code
  changed for v2 (DLL-only) — no republish needed.
- Remaining: plotme v8 world-entry test (expect 132 hook lines =
  7+16+43+3+28+5+30 + the `force-hook @ rva FFD7F PATCHED` line,
  armed line `mats 4/21/21`, GREEN plots cut by GRAY roads+rings,
  tufts on plots only, ZERO trees/stumps/rocks); verify the
  `top veto via=inner` wx/wy look like world coords (they prove the
  ptrarr reconstruction); if stumps/rocks STILL survive after v8,
  next suspects = the force-hook failure diagnostics (read the
  `force-hook @ rva FFD7F bytes ...` line), a second inner twin
  (plotme13-style head-scan of 0x10E9A0), or a non-voxel object
  path; plain-flat v3.1 houses retest if the user still cares;
  CWOL+ demo exe still predates all of this (separate rebuild + go).

## Verification checklist (next reseeded custom-leg Play)

1. speedhack.log: `seedpatch first scan done, hits=602/604` as before, plus
   the NEW `seedpatch: d18 derived-state rekeyed @ …` (or `consistent @ …`)
   line within the first watcher passes.
2. In-world: minimap shows the SAME reseeded world as the terrain; walk
   from spawn — terrain and minimap agree everywhere (no stock island).

## RE tooling (new-build rescan recipe)

- `tools\ripscan01112.py` — rip-relative reference map (blender/sibling
  .data maps, boot-block refs).
- `tools\datadump2_01112.py` — rip-ref FORM classification into
  [0x52E800,0x52F400) + sibling function bounds; the structure-layout tool.
- `tools\disfam01112.py` — capstone disasm of the family init @0x47CFC0
  (the derivation loop; the `imul 0xAB` %12 tail identifies d18).
- `tools\datadump01112.py` — .data table dumps + watched-table ref map.
- `tools\mysterytabs01112.py` — .rdata source dumps (geometric tables);
  its disasm section needs `md.detail = True` (crashes without).
- If the structure rva moves in a new build: rerun datadump2, find the new
  d18 reader target, update `D18_RVA` in speedhack.c (byte-verify keeps a
  wrong build a silent no-op).
