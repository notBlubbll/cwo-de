# Custom-server autostart + close-on-exit: DTLS root cause (2026-10-24, late)

## User report
"why isnt it starting the custom server when i select mode 'custom' and then click 'play'
though? its down rn, fix it to autostart and close when the client exe closes"

## Root cause: the game speaks DTLS, the local emu leg answered plaintext
- Panel log (run-blazor\blazor-client.log 22:45:56) proves Play DID work at the panel
  level: "launched game pid=22108 server=127.0.0.3:1235", emu alive markers fresh.
- run-emu\game.log same window: 4x "udp[CUSTOM]: unknown (162B) head=16FEFF00..."
  from the game, unanswered. `16` = DTLS content-type 22 (Handshake), `FEFD` =
  DTLS 1.2 => the game build (active 6b72ef65d0fc, 0.1.8+) sends DTLS ClientHellos;
  the local emu served PLAINTEXT UDP on 1235, so every connect timed out =>
  client-side "server down".
- The box never had this problem because deploy-01111.cmd runs
  `set WOLLAY_LEG_PORT=2235` + `dtls_term.exe 0.0.0.0:1235 127.0.0.3:2235`:
  legs listen plaintext one port up, dtls_term terminates DTLS on the wire port.
  LegServer.cs:50-54 documents exactly this design; StartEmu just never set it up.

## Fix (CWO\WollayClient.Blazor\Services\GameService.cs + Pages\Index.razor)
1. StartEmu: now sets WOLLAY_LEG_PORT=2235 and calls EnsureDtlsTerms() after spawn.
2. New UdpListening(ip,port): GetActiveUdpListeners check (Any-address covers loopback).
3. New EnsureDtlsTerms(): spawns run-emu\dtls_term.exe per leg where 1235 is not
   already bound (127.0.0.2:1235->2235 and 127.0.0.3:1235->2235).
4. EnsureCustomServer rewritten:
   - tape read FIRST (previously the alive-check came first and skipped tape logging);
   - STALE-INSTANCE GUARD: emu alive but 127.0.0.3:2235 not bound => pre-DTLS
     plaintext instance still holding the wire port => kill all WollayEmu.Game,
     delete both emu-alive markers (markers stay "fresh" <=15s after death);
   - start if not alive (else ensure terms);
   - WAIT-FOR-READY: polls up to 20s until 2235 AND 1235 are both listening
     (emu needs ~4s for 15k templates; the game's connect timeout is shorter),
     then logs "custom: server up 127.0.0.3:1235 (DTLS) -> :2235 ... (Ns)" or a
     loud NOT-ready line.
5. Close-on-exit: in LaunchVanilla's p.Exited handler, launchMode=="emu" =>
   kill all WollayEmu.Game + all dtls_term + delete both alive markers
   (mode "replay"/"emuHosted" untouched; replay restarts on demand via
   EnsureReplayTape/EnsureCustomServer; ModeOfServer(127.0.0.3)="emu" so
   JoinRealm relaunches get the same lifecycle).
6. Index.razor Launch(): `await Task.Run(() => Game.EnsureCustomServer())`
   (the up-to-20s readiness wait must not block the UI thread).

## dtls_term build parity
- run-emu\dtls_term.exe was the old SINGLE-SESSION build; replaced with the BOX's
  exact binary (hash C631E165... = local dtls_term_fixed2.exe, multi-session,
  serving real custom-hosted players on wollay.win today).

## Deploy state (all verified live at 22:50)
- Panel: rebuilt win-x64 RID (Release), WollayClient.Blazor.dll 748,032B + pdb
  deployed dll-only over run-blazor (self-contained layout: deps.json/runtimeconfig
  untouched), panel RESTARTED by me pid 20164 (port 5280 sticky) - the user does
  NOT need to restart anything.
- Local emu restarted in the new topology: pid 20756, legs 127.0.0.2:2235 +
  127.0.0.3:2235; terminators pid 21680 (127.0.0.3:1235) + 22224 (127.0.0.2:1235);
  verified via Get-NetUDPEndpoint. game.log: "udp[REPLAY]: listening on 127.0.0.2:2235",
  "udp[CUSTOM]: listening on 127.0.0.3:2235". 127.0.0.1:1235 python = MITM relay,
  unrelated and untouched.
- Note: with legs on 2235, REPLAY mode also now goes through a DTLS terminator
  (.2) - required anyway since the active game build only speaks DTLS.

## Retest expectations
- Play CUSTOM: connect should succeed through DTLS; panel log should show
  "custom: server up ... (0s)" (already warm) or "(N s)" on a cold start.
- Close cubeworld.exe: log "custom: game exited -> stopped emu pid=... / dtls_term
  pid=..."; next Play auto-starts the full chain again.
- Char screen (WOLFECHO slot 1) + ELARIA/MAGNUS card clicks still pending the
  cre01111 unmatched: trace decode for real SELECT wiring.
