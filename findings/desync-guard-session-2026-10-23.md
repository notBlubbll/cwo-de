# Desync guard RE + guard patch session (2026-10-23 evening)

## What is live right now
- **cwoe build 16:56:04 UTC published to wollay.win** (zip + changelog flipped on the box).
  - Adds **clog capture**: GameService.Launch drains the game's redirected
    stderr/stdout into `%LocalAppData%\Wollay\CubeWorldOmega\diagnostics\clog-<stamp>-<pid>.txt`.
    The game logs `[Connection] event=<name> time_ms=...` + per-event fields
    (silence_ms, seqs, coords) to **std::clog** — exact evidence at the next
    desync kick.
  - The old build redirected the pipes but NEVER drained them — a suspected
    desync contributor (pipe full → clog write blocks → netcode thread stalls).
- Changelog entry "Speed Entry & Connection Diagnostics" (17:30 UTC) added to
  `CWO\WollayEmu\site\index.html` + box.

## Reverse engineering state
- **Two client builds exist**: official `69bc9c7e…` (Ghidra project `CWO69`,
  fully analyzed) and the demo's current `55ece943…` (Ghidra project `CWO55`,
  analyzed 2026-10-23, ~9 min). Same code, shifted addresses (byte-verified:
  keeper regions identical except RIP-displacements). RE transfers via AOB.
- Function map (69bc VA → 55ece VA):
  - login keeper: FUN_1801e7b60 → FUN_1801fe140
  - **in-world keeper (kick orchestrator)**: FUN_18016f2e0 → FUN_1801850e0
    (server_silent@18018d43b, reconnect@18018d47d, ticket_failed@18018d546,
    login_timeout@18018e8ad, logout_sent@180190a6b, logout_started@18019071a,
    **replication_paused@18018daae**)
  - character-state machine: FUN_18017cbf0 → FUN_180193d70
    (pending@1801945e9, ready@1801941bc, position_invalid@1801946f5,
    replication_resumed@1801942d1)
  - travel gate: FUN_18018b6c0 → FUN_1801a2d90
- Keeper thresholds are measured on the SPEEDHACK-SCALED virtual clock:
  server_silent 5001ms, reconnect 20001ms, login_timeout 45001ms,
  "SERVER NOT RESPONDING" UI 15000ms — at 5x these fire in 1s/4s/9s/3s real.
- Character-state machine (decompiled: `C:\Tools\ghidra-work\scan-out\charstate.c`,
  267KB): `character_state_pending` when flags `[world+0xe4088b8]!=0 ||
  [world+0xe4088b9]==0`; `character_position_invalid` when the received
  position leaves the ±2^42 fixed-point window (or level ≥ 16) → queues a
  re-request lambda (vftable 180456518, pushes event id 0x1A up to 26 times
  via helper 0x1800A64D0). The 884B manifest=1 uploads every 2.2s in the
  zombie state ARE these re-requests.
- In-world keeper (FUN_18016f2e0 / FUN_1801850e0) decompile pending:
  `C:\Tools\ghidra-work\scan-out\keeper.c` (CWO69) and `keeper55.c` (CWO55,
  also includes the char-state machine) — DecompBig, 1500s timeouts.

## Guard patch (implemented, compiled — SHIPPED 17:20:14Z, see evening updates below)
- `CWO\tools\speedhack.c` now has `guard_patch_scan()`: AOB-patches 4 keeper
  compares in the game module's .text (imm32-only, same length):
  5001→60001, 20001→120001, 45001→120001, 15000→60001.
  Exactly 7 hits verified in the 55ece DLL (file 0x18C824/0x1FD57D,
  0x18C86E/0x1FD5BF, 0x18DC9A/0x1FD746, 0x18CA5B).
- Armed by `guardpatch.txt` in run-mitm (GameService writes it for emuHosted;
  `GuardPatchFile` property + arming block added next to domainpatch).
- Rebuilt: `C:\msys64\mingw64\bin\gcc.exe -shared -O2 -o speedhack-x64.dll speedhack.c`
  (via cmd with PATH set; PowerShell direct invoke returns exit 1 with no output).
  New DLL 433,922 bytes in CWO\tools (deploy copy at CWO\WollayClient.Blazor\ NOT
  updated yet — deliberate: ship the patch build only AFTER clog evidence).
- Docs: `docs/client-desync-guard-patching.md` — full recipe (Ghidra pipeline,
  AOB table, clog capture, publishing flow).

## Shipping order decided
1. (done) clog-capture build live — next user session at ≥2x records the exact
   trip event in diagnostics\clog-*.txt.
2. Read the clog → identify which check fires (keeper silence vs character-state
   pending/position_invalid).
3. If a different decision is implicated, add a targeted AOB row to the guard
   table before shipping.
4. Republish: rebuild Blazor exe (embeds new speedhack-x64.dll + guardpatch
   arming), zip → box flip, stamp buildUtc, changelog.

## Live session observations (2026-10-23 18:41-18:57)
- User set 5x at 18:47:24 for ~1s (then back to 1x). Session degraded
  PERMANENTLY after: client upload rate decayed 30/s → 17-26/s, then full
  zombie state: 884B f0-03 manifest=1 re-requests every 2.2s, rescue #16
  (step=2, rate=89/s) ignored. Consistent with: the trigger is NOT keeper
  silence (5001 scaled ms = 2.5s real at 2x ≠ 2.2s trip observed earlier at
  2x) — likely the character-state path. clog will confirm.
- The desynced client is unrecoverable server-side (proven; rescue re-pushes
  ignored). Client patch is the only permanent fix.

## 2026-10-23 evening updates (~19:00-19:30 UTC)

### BREAKTHROUGH: the actual trip is `replication_paused` (3.0s silence gate)
- Decompiling the in-world keeper (69bc `FUN_18016f2e0` →
  `scan-out\keeper.c` line 8179) exposed the decision none of the 4 patched
  compares cover:
  `sub rcx,[rbx+0xC8]; mov edx,0xB2D05E00; cmp rcx,rdx; jl +0x243`
  — delta = virtual_now - last_heard_ns; **>3.0s silence falls through into
  the replication pause: full entity-snapshot reset (0x1de00 slot array),
  flags set, `character_state_pending` → the 884B f0-03 re-request loop (the
  zombie).** At 5x the 3.0s accrues in 0.6s wall time — matches the 18:47
  trip after a ~1s 5x burst. The 4 widened compares never got the chance to
  matter; this gate fires first.
- 55ece bytes verified (unique hits): `48 2B 8B C8 00 00 00 BA 00 5E D0 B2`
  @file 0x18cc87 (sub+mov edx 3e9) and `48 39 D1 0F 8C 43 02 00 00` @file
  0x18cc93 (cmp+jl +0x243).
- `scan-out\keeper55.c` (732,809 chars) = 55ece FUN_180193d70 (char-state
  machine; overwrote the FUN_1801850e0 dump — the keeper.c 69bc equivalent +
  AOB scan cover it).

### Guard table extended (2 new rows, GUARD_HITS_TOTAL 7→9)
- Row 5 (backstop): mov edx imm32 0xB2D05E00 → 0xFFFFFFFF (3.0s → 4.29s,
  the imm32 ceiling — partial protection if row 6 ever misses).
- Row 6 (primary): `jl +0x243` → `jmp +0x244` + nop — the silence-based
  pause entry NEVER fires. Server-driven pause paths are separate call
  sites; the widened 120s reconnect_started stays the outage net.
- Rebuilt tools\speedhack-x64.dll (433,922 B, 19:17).

### SHIPPED: build 2026-10-23T17:20:14Z (user decision — patch now, not evidence-first)
- The 17:10:19Z build (chat history only, old speedhack DLL) went live
  first, then was superseded ~10 min later by the guard-patch build:
  - tools\speedhack-x64.dll → CWO\WollayClient.Blazor\speedhack-x64.dll
    (hash C97642A6D82AD14D, verified embedded in the built assembly AND
    repo overlay zip 731F5C954A523525 matches the embedded one).
  - exe 208,579,669 B → cwoe.exe → zip 199,934,440 B → box flip + stamp
    17:20:14Z; /download/meta VERIFIED: buildUtc 2026-10-23T17:20:14Z.
  - Changelog: one combined entry "Chat History & Kill Guard" (17:20 UTC)
    covering both features; verified live on wollay.win.
- Arming: the panel writes guardpatch.txt (GameService.GuardPatchFile) for
  emuHosted launches; the DLL scans every ~2s, patches all 9 instructions,
  logs each hit to speedhack.log (guardpatch: <name> @ <addr>).
- NEXT SESSION: user restarts cwoe.exe → auto-updater pulls 17:20 build →
  speedhack.log should show 9 guardpatch lines (7 old rows + 2 repl_pause
  rows). If the 55ece bytes shift (new game version), missed rows log
  nothing — re-run the Ghidra AOB recipe from the docs. The clog capture
  still runs; at speed the old desync should no longer trip — any NEW
  kick event visible in diagnostics\clog-*.txt is the next target.

### Chat Up-arrow history (user request, SHIPPED in build 17:10:19Z)
- `CWOL\wwwroot\js\cwol-ws.js` (version 2026-10-23a): send history (last 50,
  localStorage `cwolChatHist`), Up recalls / Down re-advances, unsent text
  kept as draft and restored past the newest entry, caret at end,
  consecutive dupes skipped. Arrow log-scroll now only when no history +
  empty box; PageUp/PageDown scroll the log (now also with text present).
  `/help` mentions it. (cwol-overlay-chat.js is dead code — not loaded.)
- overlay-wwwroot.zip rebuilt in place (replaced js/cwol-ws.js + .gz + .br
  via node zlib; entry list otherwise untouched): 522,994 B; old kept as
  .prev. The overlay layout loads /js/cwol-ws.js with ?v=Ticks cache bust.
- **Build 2026-10-23T17:10:19Z published**: exe 208,577,109 B → cwoe.exe →
  zip 199,933,144 B; changelog "Chat: Up-Arrow History" added; zip +
  site index.html flipped on box; speedhack DLL in this build is still the
  15:52 one (guard rows 5-6 NOT shipped — evidence-first order intact).
  Overlay wwwroot on user machines updates at next boot (ExtractArchive
  rewrites when embedded size differs).

## Publish mechanics (reference)
- zip: copy exe as `cwoe.exe`, `Compress-Archive -CompressionLevel Optimal`,
  stamp zip LastWriteTimeUtc = exe build time (= `/download/meta` buildUtc;
  the forge's CwoeDownloadMeta caches on mtime+size).
- box: `Copy-Item -ToSession` → `cwoe.zip.new` → flip (old → .prev, new → live)
  in `D:\Users\Administrator\Desktop\CWO\forge\downloads\` + site index.html in
  `forge\site\`. Box time is UTC+2. Ladder DLL flips ONLY between user sessions.
- buildUtc of the LIVE build: 2026-10-23 16:56:04 UTC (the clog build).
