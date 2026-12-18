# CWOE update cookbook — integrating a new official game release

> **BOX LAYOUT CHANGED 2026-11-14 — READ THIS FIRST.**
> The deployment box is now **wollay** (tailscale `100.123.243.10`, public `77.90.57.32`)
> with the ordered layout **`D:\Users\Administrator\Desktop\CWOE\`**:
> **`Server\`** = everything that RUNS (forge = WollayEmu + site + certs; emu =
> WollayEmu.Game + dtls_term + tapes + ladder sets), **`Client\`** = only the player
> distributables (cwoe.exe/zip/linux.sh).
> Full doc: `.opencode-findings\CWOE-BOX-DEPLOY.md` (layout, tasks, staging, updates,
> per-client switching). Old references to `\\100.110.252.49\...\CWO\{forge,emu}` are
> SUPERSEDED — re-point to `\\100.123.243.10\D$\...\CWOE\Server\{forge,emu}\...`.
> wollay.win DNS may point at the old node (stale); target the tailnet address.

Consolidated from the 0.1.10 → 0.1.11 → 0.1.12 integrations
(.opencode-findings\game-01112-charselect-2026-10-24.md,
game-01111-resig-2026-10-24.md, libssl-orig-missing-01112-2026-10-24.md).
Every step is LOCAL ONLY until the user says publish.

## 0. When the release lands

The panel update flow drops the new release into the PRIVATE library
`CWO\game-lib\releases\<hash>\` (official launcher lib untouched). Record:
channelRelease id, build hash, cubeworld-avx2.dll size + sha256, file count.
Then IMMEDIATELY plant libssl-orig.dll into the new release dir (§5.2) —
a fresh dir can never produce it by itself, and the game will not even
load without it (0.1.13 launch failure, 2026-10-26).

## 1. Signature re-scan (BEFORE any rebuild)

**THE STANDING TOOL (2026-10-29): python tools\sigscan.py** - version-
agnostic, parses the CURRENT CWO\tools\plus.c DIRECTLY (no transcription
drift), scans any avx2 dll (default: the newest release under
game-lib\releases), and reports every family + the 21 plotme inline
anchors. RUN THIS FIRST on a new release - before the from-to hunt kit
(patch-archive\v<era>\refs\port<vvvv>_scan*.py) and before any plus.c
edit. Defensive parsing: a plus.c shape change prints STALE PARSE for
that section instead of crashing. The 0.2.0 baseline (all-green, the
known designed misses) is archived at
patch-archive\v0.2.0-0920e9f0\refs\sigscan-baseline-02000-2026-10-29.txt.
Expected on a healthy SAME-FAMILY build (the 0.2.0 census, 2026-10-29):
all 9 guard rows, the resync stock site EXACTLY ONCE (the disp32 derived
from plus.c's patR - 0.1.x [rbx+0x740] -> 0.2.0 [rbx+0x760]), the flat
pair 2 sites (main + twin - the DLL arms both, the live flatpatch log
shows both), T4 perm00 15 prefix hits -> 1 distinct 256B table, zone1/
zone2 constants present via the GENERIC scan, and the runtime-only
forms (patR/pat6/pat5 shapes) at 0 on disk. The DESIGNED MISSES (do not
chase): the zone1/zone2 NAMED seed rows (the b-variants carry them;
the generic 81/05 scan is the fallback) and the ftrace zone-builder row
(a dormant per-build imm32 - refresh only if the tracer gate is ever
re-armed). Older per-release scanners (sigscan01112/01113.py) stay for
archaeology. Row families to expect:
- GUARD/TIMEOUT: server_silent x2, reconnect x2, login_timeout x2,
  not_responding, repl_pause imm + jl->jmp (9 sites total).
- T1 terrain rows (17), T2 macro doubles (4), zone1/zone1b/zone2/zone2b
  variants, zone3–7, T4 perm00–31 (32 rows, all copies).
- FLATPATCH rows (flat test world): `flat_height blend->const` x2 (the
  height blender + its ICF-folded sibling), `flat_fallback A/B` x1 each —
  the fallback rel32 drifts per build; the rescan recipe is in
  `docs/mixed-world-flatpatch.md`.
- ftrace twins (tile-gen + zone-builder entry prologues), Producer prologue
  (RVA moves between builds — 0.1.11: 0x3103A0 → 0.1.12: 0x30E7C0 → 0.1.13:
  0x3113E0), teleport
  offsets (`cwol-tp-offsets.py --validate`), domain strings.
- RESYNC sites (v24.46 pause-gate poke): the poke matches the TWO
  PATCHED pause-gate guard rows — row 6 `48 39 D1 E9 45 02 00 00 90`
  (repl_pause jmp; the stock dll carries the ORIGINAL jl
  `48 39 D1 0F 8C 44 02 00 00` — the poke RESTORES it for the window) and
  row 5 `48 2B 8B 00 01 00 00 BA FF FF FF FF` (the widened 0xFFFFFFFF
  silence threshold; stock = `BA 00 5E D0 B2` = 3.0s — the poke writes
  100ms virtual, `BA 00 E1 F5 05` = 0x05F5E100 ns). Both patterns exist
  ONLY in a guardpatched module. The v24.45 reconnect-cmp poke is
  RETIRED (the keeper reconnect NEVER rebuilds an in-world avatar —
  281-clog scan 2026-10-27, ADDENDUM 22): the reconnect compare is never
  touched now. Hold 2.5s, restore both. If guardpatch.txt never landed
  the poke finds nothing and the client's own 3.0s threshold carries the
  flow naturally.
- PLOTME anchors are NOT sig rows: the mode machinery classifies call sites
  by hardcoded module-relative RVAs (0.1.13: ra 0x47ED2E/0x47F0F9, dices
  0x47ED7E/0x48B326, scanlimit 0x47EB21, pendingcheck 0x48068C, ctx+0x644;
  0.1.12: resolver family 0x47B8B0–0x47C170, spawn dices 0x47BC02/0x47BCE0,
  structq2 serve 0x47BC90/0x47C05B). A new build breaks plotme SILENTLY —
  the arm line still prints, the ra_rva checks just stop matching — so
  re-derive per `docs\mixed-world-flatpatch.md` §4 "New game release:
  keeping plotme working" BEFORE arming plotmepatch.txt on a new build.
  SIGSCAN NOW COVERS THIS (since 0.1.13): `tools\sigscan<version>.py` has a
  PLOTME inline-anchor section that parses the inline constants straight
  out of plus.c and verifies each against the dll (hook E8 recount vs the
  expect column, patch stock-bytes, ra call-target + post-shape, D18
  window ref signature, ctx frame-slot vote) — require
  "inline-anchor mismatches: 0" BEFORE building.

If ALL rows hit and no RVA moved: **no plus.c change, no DLL rebuild** —
skip to step 3. If any row misses or the Producer entry moved: edit
plus.c / tools GenHarness ProducerRva, then do step 2. Either way run step
1b: the nofog shader patch is a per-release DISK step the DLL knows nothing
about.

## 1b. Loose-file patch: nofog shaders (disk patch — re-run per release)

The game ships loose .spv shaders per install; nofog is NOT in plus.c.
Apply with `python CWO\tools\nofog_patch.py dry|apply <release-shaders-dir>`
(oracle-based: spirv-cross trial-decompiles every candidate patch and only
accepts fog-becomes-constant GLSL, so it adapts to new game versions).
Patches the fog `t` FDiv site in solid.frag AND water.frag (w = 0 kills the
fog mix AND the distant sky blend) + the haze FSub in sky.frag; the water
gradient is deliberately KEPT. v4 (0.1.13, 2026-10-26): terrain candidates
are OpFDiv-ONLY — the old loose 125..150 gate also matched the SUN's
OpFSub fog-pos sites (its decompiled variable is also named `t`, so even
the trial oracle accepted them); the 0.1.13 apply re-introduced the v3 sun
collateral (2 bytes, the sig=False sites) and it was restored to stock by
hand — the final state is byte-identical to the live-verified 0.1.12 patch
state (verified: 0 diff bytes vs the 0.1.12 .spv files; exactly 3 patch
bytes vs stock). The v3+ tool does NOT create *.spv.orig itself — before a
FIRST apply on a new release, copy the pristine stock to *.spv.orig (a prior
release's .orig works when the shaders are byte-identical: 0.1.12 → 0.1.13
were, except water.vert.spv which the GAME changed). Currently applied to
854fba2e (0.1.12) + 9c5eb111 (0.1.13); 55ece943 (cwoe test) is STOCK since
the v3 restore — re-patch with the v4 tool when that install matters
   again. A NEW release dir = UNPATCHED shaders: re-run
   apply before staging game-lib, and on any install whose release dir was
   replaced (full method: .opencode-findings\nofog-shader-patch-2026-10-25.md).
   Update-check interaction (2026-10-27): the check's repair pass used to
   treat the 3 patched .spv as "damaged" (hash mismatch) and re-download
   stock right before launch (live: "repair complete: 3 missing/damaged
   files restored", 00:01:28, wiping the freshly applied 0.1.13 patch).
   The 2026-10-27 panel build adds GameUpdater.ModifiedFiles: those 3
   paths skip verification ONLY while they exist (a present mismatch is
   our patch); a missing one still fetches stock on a fresh dir. Verify at
   the next update check: "2789/2789 files verified, 0 to fetch" and no
   repair line.

NOT part of the set: fullbright (the v22g/v22h LightData ambient injector
in plus.c) — it NEVER worked (fb=0 in every session; the UBO anchor never
matched) and its gallery mode is retired (v24.41). Do not carry it forward,
do not verify it at release, do not list it as a feature.

## 2. plus DLL rebuild → deploy to ALL TEN copies (MUST)

**2026-11-16 (0.2.5 era): `C:\msys64\mingw64` NO LONGER EXISTS on this machine** (only
`usr`/`var` remain). The toolchain is now scoop's `mingw` 16.2 (`scoop install mingw`):
prepend `C:\Users\User\scoop\apps\mingw\current\bin` to PATH. The DLL links UCRT
(api-ms-win-crt-*) instead of msvcrt and is ~140 KB (the msys build was ~534 KB) — verify
the guard/seed lines in plus.log on the first live session after any rebuild.

Build (mingw; PATH must include the mingw bin dir or gcc exits 1
SILENTLY — missing runtime DLLs):

    C:\msys64\mingw64\bin\gcc.exe -shared -O2 -o plus-x64.dll plus.c

Deploy the fresh build to EVERY consumer — this is the step we missed at
0.1.11, which broke seedpatch zone1/zone2 on EVERY dev custom session for two
game versions (live evidence: zero zone1b/zone2b log lines ever; the dev
panel kept injecting the stale 03:46 run-mitm copy while the new build only
reached the demo's embedded payload):

1. `CWO\tools\plus-x64.dll` — build output / reference copy
2. `run-mitm\plus-x64.dll` — **what the DEV PANEL injects on Play**
   (custom & custom-hosted dev sessions)
3. `run-blazor\plus-x64.dll` — the LIVE panel's root copy: the panel
   re-ships it to `run-mitm` at boot, so it MUST be the current build
4. `run-blazor\run-mitm\plus-x64.dll`
5. `panel-publish\plus-x64.dll` — panel publish output
6. `CWO\WollayClient.Blazor\plus-x64.dll` — embedded as
   `cwoe.payload/plus-x64.dll` at demo publish
7. `CWO\WollayClient.Blazor\panel-publish\plus-x64.dll`
8. `CWO\WollayClient.Blazor\bin\Release\net11.0\plus-x64.dll`
9. `CWO\WollayClient.Blazor\bin\Release\net11.0\win-x64\plus-x64.dll`
10. `CWO\WollayClient.Blazor\bin\Release\net11.0-windows\win-x64\plus-x64.dll`

NEVER touch: `cwoe-test-010910\` (the shipped-zip ecosystem — its
run-mitm copy stays on the old build FECF8055 BY DESIGN), and the payload
already embedded inside a published demo exe (update copy 6 and republish
instead). Fastest full check: all 10 dev copies must carry the SAME CRC
(CRC32 = build id; v24.45b/0.1.12 = BF9C6B62, v24.45b + 0.1.13 anchors =
BBDC95F8, v24.45c + 0.1.13 pointer fix = A81D43F9, v24.45d + resync
  poke imm 1001 = EF93B092, v24.46 pause-gate poke = C185DD94).

VERIFY the deploy before moving on: binary-scan each copy for the changed
row's pattern bytes AND row-name strings (e.g. `81 C6 C8 D2 71 D7` +
`zone1b d771d2c8`). A copy that logs "armed" in source but lacks the bytes in
the binary is exactly how 0.1.11/0.1.12 broke. New DLL applies at the NEXT
game launch — running games keep their in-memory copy; the on-disk file can
be replaced while a game runs.

run-mitm LOCK RULE (2026-10-27 20:12 round, the "stale ship"): the live
panel re-ships run-mitm only at PANEL BOOT — NEVER at Play — and Play
injects whatever bytes run-mitm holds. A locked run-mitm copy at deploy
time (a game is running = the game holds the file) therefore ships
STALE bytes at the very next Play: the 20:12 round ran the old v24.51
poke ("3 site(s) poked") while 9/10 copies held v24.52. NEVER accept a
locked run-mitm at deploy time: wait for the game to close (or get the
user's OK and kill it), then complete the copy and re-verify all 10
CRCs BEFORE calling the round deployed. The resync poke count in
run-mitm\plus.log is the live tell: v24.52+ = exactly 1 site; 3 sites =
a stale copy ran the session.

## 3. Timeout patch (guardpatch) arm check

`CWO\WollayClient.Blazor\Services\GameService.cs` (speedhack gate block) must
arm `run-mitm\guardpatch.txt` for **custom AND custom-hosted** launches:

    if (launchMode is "emu" or "emuHosted")   // NOT emuHosted-only

(0.1.11/0.1.12 shipped with `== "emuHosted"` — the custom leg silently
deleted the file and ran with STOCK timeouts; live symptom: "timeout patch
didn't work".) `domainpatch.txt` stays custom-hosted-only. Re-verify this
condition after ANY GameService refactor, and after any release verify the
guard signatures still match (step 1 covers it).

## 4. First custom session after the update — LIVE verification

Have the user (or a dev-panel Play) start ONE custom-leg session, then check
`run-mitm\plus.log` for that pid:

LAUNCH-MODE GOTCHA (0.1.13, 2026-10-27): this check needs the CUSTOM leg —
`blazor-launch-options.json` LaunchMode "emu"/"emuHosted". A "mitm"-mode
Play joins the OFFICIAL realm through the MITM relays ("auth: official
direct, udp via relay (mitm)", relays → 34.175.x.x:1235) and exercises NONE
of our machinery — no emu boot, no plus inject, no guard/seed/tp-offsets
(0.1.13's first Play after the update was mitm-mode and verified nothing).
In mitm mode the relays also auto-stop as "idle" while the game sits at the
menu, so an in-game join can hit a stopped relay → "connection failed"; the
custom leg bypasses the relays entirely (emu at 127.0.0.3:1235).

- `guardpatch armed - first scan` + all 9 `guardpatch: <name> ... @` lines
- `seedpatch armed - master=...` + the 17 T1 + 4 macro + zone rows
  (incl. the b-variants on 0.1.11+) + perm rows
- `seedpatch first scan done, hits=<N>` — RECORD N. 0.1.11 = 15 perm copies,
  0.1.12 = 18 (15 .rdata + 3 .data materialized at BOOT, before the patch —
  0.1.13 = record at the first live 0.1.13 session;
  if the world still looks stock with all sites hit, those boot-time .data
  copies / their derived state are the next RE target; see
  seedpatch-guardpatch-01112-2026-10-24.md §3)
- worldgen legs (flat/plotme/backrooms/poolrooms/matdebug): `flatpatch armed
  - height <h>` and/or `plotme armed vNN - mode <m> ...` (v24.43 at the
  0.1.12 integration). The plotme ARM LINE ALONE IS NOT PROOF — its anchors
  are hardcoded RVAs (§1), so on a new build it arms but does nothing; also
  look for the mode-effect lines before calling the leg verified.
- model switch on custom legs (v24.46 pause-gate): plus.log
  `resync: pause-gate poke ... (row6 jmp -> original jl ...)` + the row5
  `100ms virtual` line + the `restored ... site(s)` line; emu game.log
  `kick.txt changed -> STARVE ~7s ... swap-armed` + `starve auto-clear
  (~7s)` + the paused client's `f0 03 (884B)` re-request + its
  `rehello ... starve cleared` line (route: /api/plus/modeltest ->
  kick.txt emu starve-gap + resync.txt DLL pause-gate poke).
  Client-side clog markers: replication_paused -> character_state_pending
  -> character_state_ready with the new model.
- nofog: no plus.log line (disk patch, §1b) — visual check (no blue fog,
  distant chunks show their own colors).
- Also note the attach delay: DLL attach can run minutes after game start
  (23:48 session attached 3.5 min in) — world state built in that window is
  stock.

## 4b. CWO+ (dev panel) deployment — the fixes must reach run-blazor too

The dev panel (CWO+) runs from `run-blazor\` (port 5280) and is a SEPARATE
deployment from the demo exe — a panel fix is not live until run-blazor is
refreshed. After any GameService / overlay / DLL change:

1. Panel app: `dotnet publish WollayClient.Blazor.csproj -c Release -r
   win-x64 --self-contained -o panel-publish` (plain build, NO CwoeDemo
   flags — the demo variant is a different target framework). Kill the
   running panel, its `CWOO.Overlay.exe` child, AND any orphaned
   `python ... udp_relay.py` relay children (they OUTLIVE the panel and keep
   127.0.0.1:1235-1238 bound with stale targets; a fresh panel silently skips
   busy ports at boot, so a game launched before the ~100 s watchdog cycle
   would ride the OLD targets), then `robocopy panel-publish run-blazor /E /XO` (copies
   newer only; NEVER purge — run-blazor holds live state: panel-port.txt,
   session*.json, blazor-*.json/logs, run-mitm\). Restart the exe; sticky
   port via panel-port.txt; verify `http://127.0.0.1:5280/api/cwo/diag`.
   At boot the app re-ships `plus-x64.dll` (exe dir -> run-mitm) —
   the run-blazor ROOT copy must be the current build.
 2. Overlay: CWO+ spawns `CWOO.Overlay.exe` as a SEPARATE process (only
    the demo links the overlay in-process). The spawn search PREFERs
    `<root>\publish-overlay\CWOO.Overlay.exe` over publish-demo, the
    root dir, and the bin\Release build tree (2026-10-27 fix: bare
    newest-mtime let a demo publish's build-tree exe win - its dir has
    NO wwwroot, so the overlay 404'd /cwo-models.json and the M picker
    sat at "loading..." forever). After any OverlayForm.cs change:
    `dotnet publish CWOL.Overlay\CWOL.Overlay.csproj -c Release -o
    publish-overlay` (framework-dependent, same as the existing dir) —
    otherwise CWO+ keeps launching the old overlay forever. The spawn
    now logs its exe path ("overlay: N/1 window showing ... from <path>")
    - check that line on the first launch after any deploy.
   wwwroot js/css changes ship with the SAME recipe (publish copies the raw
   file). CWOL.csproj sets StaticWebAssetsEnabled=false (CwolServer serves
   disk-first, embedded-resource fallback), so the *.gz / *.br /
   *.staticwebassets.endpoints.json files in publish-overlay are DEAD legacy
   from before that flag — never consulted at runtime (verified 2026-10-26:
   identity/gzip/br requests all return the raw file, no Content-Encoding).
   Ignore their stale mtimes; do NOT chase them. Shipped-script check:
   evaluate window.__cwolWsVer on the /overlay page (2026-10-26a adds
   window.cwolChatAnnounce — a sys chat line for model-switch announces).
 3. CWOL+ distributable: `robocopy panel-publish deploy-cwolplus\publish
   /E /XO`, then re-zip cwol-plus.zip from the publish dir contents (pwsh
   only; .NET `[IO.Compression.ZipFileExtensions]::CreateEntryFromFile` —
   PowerShell cannot call the CreateEntryFromFile EXTENSION method on the
   archive instance; ~398 entries expected). Keep the previous zip as .bak.

## 4c. Box (wollay.win) emu upgrade — fully remote, no RDP

The hosted emu (box `D:\Users\Administrator\Desktop\CWO\emu`) is a
side-by-side self-contained deploy; only `WollayEmu.Game.dll` changes.
Remote path: TAILNET IP only (net use per §6; RPC 135 is tailnet-only —
public 135/445 are firewalled; WinRM 5985 answers on the public IP but
needs an elevated client for TrustedHosts).

1. Stage over SMB: backup the live dll
   (`WollayEmu.Game.dll.bak-<tag>`), then upload the new build as
   `WollayEmu.Game.dll.new` and CRC-verify the read-back. NEVER
   overwrite the dll in place — the running emu memory-maps it; the
   .new + taskkill flow in deploy-01111.cmd exists for this.
2. Fire the box's own `emu\deploy-01111.cmd` via a one-shot scheduled
   task (schtasks /S <tailnet-ip> /U … /P … — the password stays
   session-only, NEVER in scripts/files/findings):
   `/Create /TN CWO-EmuDeploy /TR "D:\Users\Administrator\Desktop\CWO\emu\deploy-01111.cmd" /SC ONCE /ST 23:59 /RU SYSTEM /F`
   then `/Run`, then `/Delete`. The cmd kills emu+term, swaps .new,
   restarts both (WOLLAY_LEG_PORT=2235; dtls_term 0.0.0.0:1235 ->
   127.0.0.3:2235). /RU SYSTEM matches CWO-Server (the emu's canonical
   ONSTART parent); ALL CWO-* tasks are ONSTART-only — no watchdog
   races the swap. In-flight players get kicked; they just re-join
   (state files persist across the swap).
3. Verify remotely: box dll CRC flipped; `tasklist /S <tailnet-ip> /FI
   "IMAGENAME eq WollayEmu.Game.exe"` (+ dtls_term.exe) shows fresh
   session-0 pids; `emu\game.log` tail carries the fresh boot banner
   (legs listening on 127.0.0.2/.3:2235). Proven 2026-10-27 02:14:
   F7986D7B -> BBA2908C (the 30s char-screen fix), swap visible within
   0.3s, boot banner ~2s. (`forge\forge-console.log` is 509MB of
   internet scanner noise — NO emu protocol; emu protocol = emu\game.log.)
4. Join-flow forensics: the cre01111 unmatched trace in emu\game.log
   prints the FULL packet hex (`Convert.ToHexString(d)`) — decode
   records by walking (u16 tag, u16 cnt, cnt*u32 LE) from byte 36; the
   trace's rec-summary TAGS are TRANSLATED ids (0000->04, 0001->14,
   0008->84, 000A->104, 000E->144, 0010->164, 0015->214, 001D->294),
   while handler conditions use WIRE tags. Log READERS must not cut
   lines — the hex is complete in the file (a 120-char console cut
   once hid the record that explained a 2.5min loading hang:
    2026-10-27 02:31, the resume-echo deadlock, fixed in build 041CBE2A
    — doc row emu-resume-echo-010927). Post-rehello RESUME ANNOUNCE
    family (root cause #20, build 7F8CCDBA, doc row
    emu-resume-announce-chain-010927): the still-in-world client's
    post-rehello stream walks 0000[7]{slot,1,2,ids,0,v6=1} + 000a
    cmd-18 + 000e[1]=1 + 0010 + 0015 travel + 001d, len 128->520
    (summary 04x[7]+104x[1](248x)+144x[1](18x)+164x+204x+294x; rec
    VALUES print as v*10+8: 248x=0x18, 18x=1). It must hit the #20
    gate ("RESUME ANNOUNCE ... -> REAL rejoin chain"); falling to the
    unmatched trap instead = the frozen-world wedge (15:34 evidence,
    ~9600 swallowed packets). The <130B session-open flavor of the
    same family walks its 2494/25d4/25d6 tail misaligned (garbage
    tags 93644x/96844x/96864x = tags 9364/9684/9686 decimal) —
    expected, not a decoder bug. IN-WORLD vs LOADING discriminator
    (root cause #21, build EC8E6826, doc row
    emu-inworld-resume-reload-010927): a 164x (0010) ORBIT record in the
    announce = the client is IN-WORLD (it will never re-enter loading, so
    sheet chains rebuild nothing for it - the resume arms serve
    ServeWorldEntry after the chain to re-render the avatar); loading
    keepalives carry NO 0010. Live proof 16:03: the reconnect-resume
    trigger packet itself = 04x[2] 34x[4] 104x[1] 144x[1] 164x[7] 284x[3].
    #21b catch-all: some in-world resume streams are STEADY-lane traffic
    (16:29/16:30 box: 0000[7]+000a cmd-0x12+0010[9]+001c[5], 236B) - NO
    create arm can see them (all !steady-guarded); they fall to the default
    world router (terrain ladder, no char sheets). The steady path is the
    convergence point: v24.47 arms LState.swapReloadArmed at the rehello
    carry (pre-kick in-world) and serves the entry ONCE on the first
    packet with in-world proof (0010 orbit cnt>=7 / 001c / 001e); opens and
    echoes carry only 0010[4], loading keepalives none.

## 5. game-lib rebuild + demo

1. `stage-gamelib-<stamp>.ps1` (pwsh only; ZIP create overload: compression
   level goes on CreateEntry, NOT ZipFile.Open) → single-release zip:
   installed.json + releases\<hash>\ ONLY. Verify entry count + avx2 entry
   sha == the on-disk file.
2. libssl: the proxy (603 forwarded exports) never needs a rebuild unless
   the official stock changes — run `tools\check_avx2_imports.py` (avx2
   libssl imports vs stock exports; 0.1.12 → 0.1.13: identical 33-symbol
   set, the FA522F55 stock still covers). Release dirs get NO stock libssl
   (CustomFiles are never fetched — deliberate, so stock can never clobber
   the proxy). `EnsureProxyForwardTarget` (GameUpdater) sources, in order:
   the release dir's own stock dest (never exists on a fresh dir), an
   existing libssl-orig.dll, a parked libssl-3-x64.dll.old, the embedded
   `cwoe.payload/libssl-orig.dll`. The LAST source is DEMO-ONLY: the whole
   payload ItemGroup is CwoeDemo-conditioned (WollayClient.Blazor.csproj),
   and the CWO+ panel build embeds NOTHING (verified 2026-10-26:
   run-blazor\WollayClient.Blazor.dll manifest resource count = 0). So on
   the dev rig the self-heal is structurally dead for fresh release dirs —
   0.1.13 landed 2026-10-26 22:43:38 with "custom libssl-orig.dll: WARNING
   - no stock source available, proxy forward target missing" in the panel
   log and the user hit the exact 0.1.12 dialog ("could not load
   cubeworld-avx2.dll"). MANDATORY PER-RELEASE STEP: once the imports
   check passes, plant libssl-orig.dll into the new release dir BEFORE the
   first Play (source: the previous release's dir, or the demo Include
   master `CWO\CWO\WollayClient\libssl-orig.dll`, sha256 FA522F55…,
   858,624 B) and verify the hash on the copy. The DEMO self-heals via
   the embedded resource (same FA522F55 master — but note its smoke-test
   gap-fill actually came through the staged zip, i.e. source 2; source 4
   has not fired live yet). Durable panel fix DONE 2026-10-27: the two
   libssl EmbeddedResource items moved out of the CwoeDemo-conditioned
   ItemGroup (WollayClient.Blazor.csproj), so the CWO+ panel build embeds
   them too (verified: the built WollayClient.Blazor.dll carries exactly
   those 2 manifest resources) — §4b republished the same night; fresh
   release dirs now self-heal on the dev panel as well. The manual plant
   remains the belt-and-braces step: verify the hash after any update.
3. Demo publish (absolute -p: paths):

       dotnet publish C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\WollayClient.Blazor\WollayClient.Blazor.csproj -c Release -r win-x64 --self-contained true -p:CwoeDemo=true -p:PublishSingleFile=true -p:EnableCompressionInSingleFile=true -p:CwoeGameLib=<abs>\game-lib.zip -p:CwoeOverlayWwwroot=<abs>\overlay-wwwroot.zip -p:CwoeWarps=<abs>\publish-demo\warps.json -o C:\Users\User\Desktop\EXPERIMENTS\CWO\publish-test

   NEVER pass -p:CwoeWebview2Runtime. NO shipped build embeds the WebView2
   runtime - it is a ONE-TIME on-demand download from
   wollay.win/download/webview2-runtime.zip (the OverlayForm/launcher
   fallback chain, verified live; the box serves the zip at
   forge\downloads\webview2-runtime.zip). Embedding the ~287MB zip balloons
   the exe ~209MB -> ~510MB and the download zip ~190MB -> ~490MB, making
   every user re-download it for a feature only WebView2-less machines
   need. HISTORY TRAP: the v24.35 row in mixed-world-flatpatch.md records
   the rebuild command WITH the flag (its fat exe was caught + redone at
   v24.36 "republish WITHOUT WebView2", and again on 2026-10-26 before any
   upload) - do NOT copy publish commands from version rows; this 5.3
   command is the ONLY canonical recipe. SIZE GATES after every publish +
   stage-zip: exe ~209MB, staged zip ~190MB - ~510MB exe = the runtime got
   embedded, ~294MB exe = EnableCompressionInSingleFile was omitted;
   rebuild before staging (stage-zip-010924e.ps1 now refuses wrong-profile
   builds).

4. Smoke test (CWOE_PORT=5299): diag 200, GET / 200, installed.json flips
   (generation guard), release extracts, libssl-orig gap-fills, proxy
   untouched (sha CCCE4B9F). THE SMOKE DIR IS GONE (cwoe-test-010910 no
   longer exists - do NOT reference it): use a BRAND-NEW dir (the
   first-boot experience - the fresh-dir smoke of the 0.2.0 publish: the
   first boot spends its window extracting the 137MB lib; the SECOND
   boot answers in ~10s) or the LOCAL cwoe swap as the boot check
   (Downloads\CWOE\cwoe.exe - the 5.5 flow; the 010929 v24.80 publish
   verified this way: swapped, started, diag 200 + GET / 200 on the
   sticky 5281).
   CLEANUP RULE (learned 2026-10-28, the panel-kill incident): kill ONLY the
   smoke exe's OWN pid ($proc.Id) or an ANCHORED name match ('^cwoe$'). NEVER
   a broad 'cwoe|WollayClient' pattern - it matches the CWO+ panel process
   (WollayClient.Blazor) and silently takes the dev panel down
   (-ErrorAction SilentlyContinue hides it); the panel died this way at
   2026-10-28 ~00:14 during the 0.1.14 publish smoke.
5. Swap: kill the running cwoe pair → copy publish-test\WollayClient.Blazor.exe
   → `Downloads\CWOE\cwoe.exe` → restart (sticky 5281 via panel-port.txt;
   CWOE_PORT wins). The running game keeps running; the overlay re-attaches
   on game-launch-detect.
6. Emu: if protocol shapes changed, `dotnet publish CWO\WollayEmu.Game\WollayEmu.Game.csproj -c Release -r win-x64 --self-contained -o run-emu` (kill the running emu first - the panel autostarts the new one on next Play). NEVER omit `-r win-x64 --self-contained` (the 010929 incident: a bare `-o run-emu` publish wrote the FRAMEWORK-DEPENDENT runtimeconfig ("framework" instead of "includedFrameworks"), the self-contained apphost died instantly with "You must install or update .NET / 11.0.0-rc.2", the panel logged "custom: NOT ready after 20s (leg2235=False)" and every Play hung at connecting; the deps.json size is the tell: ~29KB = self-contained, ~436B = broken).

## 6. Publish to wollay.win - ONLY on user go

stage-zip (cwoe.exe + cwoe-linux.sh) -> upload-flip (dynamic stamp) ->
changelog edited in BOTH index.html copies. Never publish ahead of the go.

SMB prerequisite (2026-10-27): the box is dual-homed - public 89.144.30.72
has 445 FIREWALLED; ALL publish paths use the TAILNET share
`\\100.110.252.49\D$\Users\Administrator\Desktop\CWO\forge\` (node
znwio-test; same machine as the public IP - the user may not recognize
the tailnet address). The session is NOT persistent and there is NO
stored credential: establish it first with
`net use \\100.110.252.49\D$ /user:WIN-IK7N6SD2UBU\Administrator '<pw>'`
(ask the user for the pw). UNC reads failing with "user name or password
is incorrect" / "cannot find path" = the missing session, NOT a path
problem - re-run net use before diagnosing anything else. Current
recipes: upload-flip-010924e.ps1 (zip) + site-changelog-010927.ps1
(changelog box-flip + run-forge mirror in one; entry stamps read
"HH:mm UTC" - keep the UTC suffix on every cl-meta line).

## 7. THE PICK FLOW LOCK (v24.80, 2026-10-29) - DO NOT REGRESS

The user-confirmed standing recipe for the model-picker pick flow
("yea working again. LOCK THIS NOW" - unlimited picks per session,
~1-2s each). Any future update (a new game release, a panel change, a
DLL change, an emu change) must preserve EVERY invariant below - each
one is a disproven failure mode with a night of forensics behind it.

THE LOCKED FLOW (emu v24.79 + DLL v24.80 + panel BumpResync unchanged):
1. The panel's modeltest route writes kick.txt (the emu's KickWatch
   starves the leg) and bumps resync.txt at kick+600ms.
2. The DLL's resync watcher pokes 3 sites: rows 5+6 UNDONE (the pause
   gate re-enabled: row6 original jl, row5 100ms virtual) + the
   in-world keeper's reconnect compare 120001 -> 1001.
3. THE SPLIT HOLD: rows 5+6 restore at 400ms FLAT (the pause latches
   at silence 240-620ms and is LATCHED - it survives the restore). The
   reconnect compare holds for the emu's "restore" token, 2.5s
   backstop. NEVER return to a flat hold on the compare: the crossing
   (starve+1001ms, +~336ms sample) must ALWAYS land inside the armed
   window (the 03:45 clog: pick #3 crossed 9ms after a flat 0.4s
   restore -> stuck offline -> user quit; pick #2 crossed at 9901ms,
   rescued only by pick #3's own poke).
4. The keeper trips (~1.2s) -> reconnect -> the emu's OnRehello writes
   "restore <token>" next to plus-x64.dll (gated on starved) -> the
   compare restores AT THE TRIP (+~100ms).
5. The CLIENT-DRIVEN rejoin serve (Ladder018 v24.76k-r3): the rejoin
   arms swapResumeArmed (NO un-requested serves at the reconnect);
   the client's OWN 000E=1 login request - which rides the LOCKSTEP
   family, so the serve hooks the LEG feed (ObserveSwapResumeRequest),
   NOT OnClientPacket - pulls ServeRealRejoinChain; the world entry is
   COMMIT-GATED on the client's confirm (pendingSel) - an entry served
   mid-login-transition is DROPPED (the v24.67 lesson).
6. ready -> replication_resumed -> render ~2-3s; the session stays
   healthy for the NEXT pick.

THE INVARIANTS (each = a disproven failure):
- **THE LOADING RESCUE IS CADENCE-INDEPENDENT (v24.82, the third-pin
  lesson)**: a still-loading session re-fires the entry re-push on the
  2s deadline after the chain - NEVER gate the recovery on the client's
  ping-rate CHANGING. The 0.2.0 client pings ~7/s while loading (the
  rate-change re-fire always came - every "pinned" pick rode that
  accident); the 3f902e96 client pings a constant 30/s through loading
  (the re-fire never came - the chain served, the client sat 30s dark).
  A new client build can change the loading cadence at ANY time.
- NO FLAT HOLD on the reconnect compare (the race above). The restore
  must key on the rehello token (local) or outlast the crossing at any
  bump-to-starve offset (backstop >= ~2s).
- Rows 5+6 must NOT stay armed past the login start (the v24.52 killer:
  the commit-gated entry's ~1s quiet gap re-latches the 100ms pause
  mid-login -> the dark state). The 400ms flat rows-restore is the
  proof against it - keep the split.
- The natural reconnect fallback is 120s (cmp 120001) - there is NO
  keeper backstop in the client (the 03:32 clog: silence_ms=120000).
  A missed poke = a stuck player until the next pick.
- Every reconnected pick COMPLETES its resume (7/7 in the RE clogs) -
  if a future client breaks this, suspect the SERVE ORDER, never
  invent a new serve class without reading the clog first.
- HOSTED ROUTE: the box's emu cannot write the player's local
  resync.txt - no token ever arrives; the split hold makes the 2.5s
  backstop safe there (rows restored at 400ms). Residual: one possible
  double-reconnect (~5s worst case, never dark) when the chain->entry
  gap exceeds 1001ms while the compare is still armed. Acceptable.
- Panel BumpResync: kick+600ms delay -> resync.txt write; the 200ms
  DLL poll sees it within ~35ms. Do not reorder the kick/bump writes.

BUILD/DEPLOY invariants:
- gcc: prepend C:\msys64\mingw64\bin to PATH or cc1.exe fails SILENTLY
  (exit 1, zero output - gcc --version still works). Canonical:
  `C:\msys64\mingw64\bin\gcc.exe -shared -O2 -o plus-x64.dll plus.c`
  (run from CWO\tools). CRC32 = the build id (v24.80 = 8BA104B6).
- The emu publish: ALWAYS `-r win-x64 --self-contained` (deps.json
  ~29KB = SC, ~436B = broken) + the 15s boot probe.
- After ANY DLL change: the all-ten-copies deploy (section 2) + the
  run-mitm lock check. After ANY emu pick-flow change: rebuild BOTH
  run-emu AND the box (section 4c) - the hosted route rides the same
  serve code.
- The proof lines after any change (a Play -> pick -> pick test):
  game.log "swap reload (v24.79)" -> "swap resume serve (v24.76k, leg
  path)" -> "rehello ...: DLL restore token written"; plus.log "rows
  5+6 restored (400ms flat ...)" + "reconnect compare restored (X ms
  held, the emu's rehello token)" - X ~1000-1600ms on the local route.
  "the 2.5s backstop" on the local route = the token never arrived =
  investigate before shipping.
- The clogs are the ground truth (%LOCALAPPDATA%\Wollay\
  CubeWorldOmega\diagnostics\clog-*.txt): the pick health = the
  reconnect_started silence_ms (~1000-1600 = healthy) + the resume
  completion (character_state_ready + replication_resumed after
  EVERY reconnect).
