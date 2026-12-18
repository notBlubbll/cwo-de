# Mixed-world fix (injection timing) + FLAT TEST WORLD generator (2026-10-25)

## 1. Mixed world — ROOT CAUSE CONFIRMED: the emu leg never injected the DLL at launch

Panel log ground truth (run-blazor\blazor-client.log, 01:33 session):
- `01:33:40.794 speedhack: applied x1 - speedhack: no game running` (the
  pre-launch call is a NO-OP — the process doesn't exist yet)
- `01:33:40.821 launched game pid=7232` — **no injection follows**
- `01:33:53.832 speedhack: game x5 - speedhack injected (1 game)
  (Numpad1-5, in-game)` — the DLL arrived **13s late**, only when the user
  pressed a speed control.

The post-launch inject (GameService ~line 1867) was gated
`launchMode == "emuHosted"` ONLY — the local custom leg got the DLL solely
via the speed controls. Every chunk generated in that 11-14s window (the
spawn area, generated behind the char screen) is STOCK; everything after is
reseeded → the stock-center/reseeded-rim PATCHWORK ("mixed world").
(The 0x588C landmark theory is DISPROVEN for this tape: 0/5009 ladder018
templates contain the landmark tag bytes.)

### Fix (GameService.cs, builds clean)
The post-launch `EnsureSpeedhack` gate is now `launchMode is "emu" or
"emuHosted"` — the DLL injects immediately after Process.Start on BOTH
patched legs. mitm/vanilla stay clean (no patches on real legs — unchanged).
The seedwatcher's 50ms cadence handles the module-load race: "module load +
one ~1.2s pass is still seconds ahead of terrain generation" (its own
comment). Log line renamed to `patchdll: injected into the fresh game pid=N`.
**Result: seedpatch hits=602 land BEFORE the first terrain pass → coherent
reseeded world, no stock window.**

## 2. Flat test world generator — RE 2026-10-25, build 854fba2e (0.1.12)

### The height path (0.1.12 ground truth, from raw dll bytes)
- Chunk builder (0.1.11 FUN_180462030, 0.1.12 sites at rva 0x475Exx): per
  column of the 34×34 grid calls the **height blender** (0.1.11
  FUN_18010c280 → 0.1.12 rva 0x10C2A0, 31 callers: chunk build, physics at
  0x2D5124/0x2D7F58, 21-site cluster 0xE4-0xED, minimap/other at
  0x479Fxx/0x47Axxx).
- The blender's final-height tail (rva 0x10CCEF, EXACT 16 bytes):
  `vdivss xmm0,xmm0,xmm2 ; vaddss xmm0,xmm11,xmm0` (final height xmm0) ;
  `vdivss xmm1,xmm5,xmm2` (biome-edge blend weight) ; `vaddss xmm2,xmm0,xmm7`
  (+1.0 plateau lane) ; then `vcmpss`+`vblendvps xmm2,xmm0,xmm2,xmm1` → the
  cache-writer call (xmm2 = height arg, &slot r9, ecx/edx = x/y) → its
  rax return IS the blender's return → the chunk builder stores rax into the
  height grid (`vmovss [rbp+rax*4-0x18], xmm6`, validates -256..66048 +
  NaN first — the comiss constants 0x4D1350/0x4D1354 are unique AOBs).
- The ICF-folded sibling at ~0x46DCxx has the IDENTICAL tail (different
  fallback call target 0x4729BC vs 0x113633).

### The patch (speedhack.c, g_flattab — 3 rows, all verified in the binary)
- **Row A (16B sig, 2 hits)**: `C5 FA 5E C2 C5 A2 58 C0 C5 DA 5E CA C5 FA
  58 D7` → rep `B8 <imm32> C5 F9 7E C0 C5 FA 10 D0 90 90 90` =
  `mov eax,H ; vmovd xmm0,eax ; vmovss xmm2,xmm0 ; nop×3` — EXACT 16 bytes,
  both blend lanes = the constant → the dropped biome-weight vdivss only fed
  the (now irrelevant) blend mask. Both sites (blender + sibling) patched.
- **Rows B1/B2 (24B sigs, 1 hit each)**: the 2-arg fallback tails
  (`...C5 F8 77 E8 DE 69 00 00` / `...C5 F8 77 E8 BF 4C 00 00`) → the
  5-byte call becomes `B8 <imm32>` (length-neutral).
- Height = flatworld.txt line 1 (meters, atof, default 300.0, clamped
  -255..66000 so `terrain_generation_rejected` can never fire). arm stamps
  the imm32 bits into all 3 reps (300.0f = 0x43960000).
- Mechanics: guard_sig enlarged to sig[24]/rep[24] (existing inits zero-fill,
  seed build memcpy'd — no other change); flatwatcher thread = seedwatcher
  discipline (50ms until first wave, 10s tamper cadence after, 120s
  no-module backoff); sig_patch_scan("flatworld", ..., scanData=0, allMods=1)
  = .text only, both backend dlls.
- **Consistency**: ALL 31 blender callers (chunk grid, collision/physics,
  minimap, sprite placement) get the same constant → the player walks ON the
  flat surface, nothing floats/buries. Biome/tile weights stay REAL → the
  flat world keeps surface variety (not one uniform texture).
- Water (second sampler) stays noise-driven; default 300 keeps the plain
  above sea level — tune via the panel option if lakes appear.

### Panel wiring (all builds clean)
- Options: `FlatWorld` (bool) + `FlatWorldHeight` (double, default 300) in
  LaunchOptions; Index.razor "flat world" column (switch + height input)
  in the launch-options table, saved/loaded with the rest.
- GameService: `FlatWorld`/`FlatWorldHeight` service properties set by
  Launch(); the launch gate arms `run-mitm\flatworld.txt` on
  `emu`/`emuHosted` legs when on, deletes it otherwise (real legs never
  carry patches — same policy as seedpatch/guardpatch).
- Log lines: `flatworld: armed - height 300 (constant terrain, in-memory)`
  / `flatworld: cleared (...)`; DLL logs `flatworld armed` + per-hit lines.

### DLL build + deploy (cookbook §2) — DONE 02:03
speedhack-x64.dll 449,044B sha 81DB8DA3... built with
`C:\msys64\mingw64\bin\gcc.exe -shared -O2` and deployed to ALL THREE
consumers: CWO\tools\, CWO\WollayClient.Blazor\, run-mitm\ (what the dev
panel injects on the next Play). Running games keep their in-memory copy.

## Verification plan (next custom-leg Play, panel republished)
1. speedhack.log within ~1s of game start: `patchdll: injected into the
   fresh game pid=N` (panel) + `attach` + `seedpatch armed` + first-scan
   hits=602 BEFORE world entry (no 11s gap).
2. With the flat-world option ON: `flatworld armed - height ...` + 4-5
   `flatworld: flat_* @ ...` hit lines; the world is a level plain at the
   chosen height, surface variety intact, player walks on it, no floaters.
3. With it OFF: normal reseeded world (seed 2027), now coherent — the
   stock/reseeded seam should be GONE (all chunks reseeded from t=0).
4. Expect hits: row A ×2 sites (avx2), B1 ×1, B2 ×1 (+baseline module if it
   carries the code; maxhits caps are safe).

## Open / deferred
- Panel republish + restart (§4b) needed for: the injection fix, the
  flatworld gate, the account fix, the seed 2027 fallback — user mid-session,
  game pid 7232 was in-world on the custom leg.
- One-shot semantics: like seedpatch, the height is read ONCE at arm — a
  mid-session flatworld.txt edit has no effect on a running game.
- If the flat plain shows water at spawn, raise the height (panel option).
- 0.1.12 watch item (boot-materialized .data perm copies d18) unchanged.
- Tile-cache writer identified: FUN_180113610 (0.1.12 thunk 0x113630/0x113633)
  publishes (x, y, height, &slot) and returns the height in rax — closes
  the "tile-cache writer unidentified" item from terrain-seed-re-2026-10-23.
