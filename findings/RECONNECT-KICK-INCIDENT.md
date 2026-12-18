# The 2026-11-03 22:10 kick + reconnect incident (fixed, round 199)

## What happened
- The user (in-world since 21:54:11, endpoint 127.0.0.1:50864 via dtls_term, REPLAY leg
  127.0.0.2) got kicked to the client's OFFLINE screen at **22:10:05** — the exact moment
  `%LOCALAPPDATA%\Wollay\CubeWorldOmega\last-character.cfg` was written (the client dumps
  to menu). Last in-world payload change: 22:11:02. c>s packets kept flowing after
  (menu-state payloads) — the socket stayed alive; only the UI kicked.
- **The wedged client could NOT reconnect**: the last `type=2` join-ticket request in
  blazor-wsp.log was 21:54:10 (the original join). Zero join attempts after the kick — the
  client never re-requests a ticket, no `c>s f0 01` hello ever reached the emu again. The
  only fix for a wedged-offline omega client: kill + relaunch.

## Root cause status
- NOT the tape LOOP: the session survived ~50 LOOPs ("tape end -> steady tick 200",
  every ~19s, wire ticks monotonic — the keep-online fix works). The old round-191
  diagnosis (loop rewind kills client) no longer applies to this build.
- The emu did nothing unusual at 22:10 (no starve, no rescue, no kick.txt trigger —
  kick.txt unchanged since 10/30). The kick came from the client's own connection keeper.
- Unresolved: the kick lands ~2-5 min after the CE sprite-table swap + the user's
  zone-rebuild walk. Correlation only — the panel's own in-memory client patches
  (guardpatch/flatpatch/modelpick/plus dll) never kick, so a general anti-tamper CRC is
  unlikely. If a kick recurs ~5 min after a swap + zone reload, suspect the swap and
  restore table values.
- The panel's client-stderr capture is BROKEN this build ("game output capture failed:
  Cannot mix synchronous and asynchronous operation on process stream") — so the client's
  own `ERR [Connection]` events were lost. Fixing that capture (GameService, around the
  Process output reads) is the highest-value diagnosis fix for future kicks.

## The fix (repeatable)
The panel owns the whole stack. Relaunch = kill + fresh game + fresh join in ~6s:
```
POST http://127.0.0.1:5280/api/cwo/launch   body: {}
```
- Panel PID/port: WollayClient.Blazor.exe listens 127.0.0.1:5280 (routes under
  /api/cwo/...: /launch, /status, /teleport, /pos, /ram, /warps, /seed, /patch/...).
- The launch flow kills the previous cubeworld itself ("launch: killed previous game
  pid=14428") and reuses the running emu/dtls_term if they're up.
- Fresh join confirmed: 22:34:53 launched pid 19984 -> 22:34:58 f0 01 from
  127.0.0.1:55241 -> f0 04 accept -> 22:34:59 REAL rejoin 'MODEL:12' -> world.

## New process facts (after the 22:34 relaunch)
- cubeworld.exe **pid 19984** (old wedged pid 14428 is dead).
- cubeworld-avx2.dll base: **0x7FFE6E710000** (same as the previous process).
- app pointer (qword @ dllBase+0x601200) = **0x1D74DF0B080** (old 0x21ACC3B7080 is dead).
- Sprite table swap RE-APPLIED + verified at app+0xc0/+0x134..0x140:
  48->201, 77->200, 78->201, 79->201, 80->200 (chest models on zone rebuild).

## Diagnostics traps learned
- game.log / blazor-client.log / blazor-wsp.log span MANY DAYS with no date column.
  Anchoring by line numbers is useless — always verify "today" against dated artifacts
  (clog-YYYYMMDD-* files, file mtimes) or the file tail.
- Panel (Blazor) manages stack lifecycle: on game exit it kills orphaned overlay +
  dtls_term (+ emu) that it started; a launch re-uses already-running legs.
- emu-alive-127-0-0-2/3.txt files are just the emu leg heartbeats (~6s), not client probes.
- Two `dotnet WollayEmu.dll --urls https://127.0.0.2:443` platform instances were
  running (one stale from 11/2) — harmless so far but worth cleaning up someday.
