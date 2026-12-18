# CWOE on Linux/Proton + the dual-window HTTP 500 (2026-10-24, night)

## User asks
1. "will cwoe work on linux? if not, can you make it windows AND linux in the same build?"
2. Friend runs the emulator as a Steam non-steam Windows app via Proton: BOTH blazor
   windows (launcher 5281 + in-process overlay 5290) show HTTP ERROR 500.

## Reference project (user-provided)
GammelSami/cubeworld-omega-linux (MIT) -> CWO\external\cubeworld-omega-linux.
Empirical Wine/Proton knowledge for the SAME stack (official Wollay launcher = wry
+ WebView2, game beta). Key facts adopted:
- Named pipes: launcher serves the game's auth pipes; BOTH live in one Wine prefix ->
  \\.\pipe\ just works under Proton (Wine npfs, prefix-internal). CWOE has the same
  architecture (panel child serves wollay-game-/wollay-platform- pipes to cubeworld.exe).
- WebView2 DOES run under Proton (their setup.exe installs it in-prefix; the friend's
  Chromium-style "HTTP ERROR 500" pages prove his WebView2 rendered). Upstream Wine
  (no DirectComposition) -> blank; use Proton/GE-Proton.
- Env fixes: PROTON_USE_XALIA=0 (accessibility helper crashes UI apps on start),
  PROTON_ENABLE_WAYLAND=0 (native Wayland driver blanks WebView2 - force XWayland).
- umu-run + GAMEID + PROTONPATH=GE-Proton manages Proton cleanly outside Steam.
- Wine Schannel is TLS 1.2 ONLY -> verified wollay.win still serves TLS 1.2
  (curl --tls-max 1.2 -> HTTP 200), so panel->box HTTPS works under Wine.
- Vulkan red/blue swapfix: NOT needed per user ("no longer required").

## Architecture answer
- Native Linux build: NO - cwoe.exe is win-x64 PE + WinForms + WebView2, and the GAME
  is Windows-only anyway; panel injection/window-control requires same-prefix Win32.
- Same build on both platforms: YES - the SAME cwoe.exe is the Linux artifact, run
  under Proton in ONE dedicated prefix. Wine shares the host network stack, so the
  panel is also reachable from any host browser at http://localhost:5281/.

## Implemented
1. CwoeShell.cs: panel child (--panel) stdout+stderr now REDIRECTED and pumped to
   blazor-panel-console.log next to cwoe.exe (PumpToLog, fully-async ReadLineAsync
   loop - avoids the "Cannot mix synchronous and asynchronous" trap). ASP.NET's
   console logging was the ONLY channel for unhandled request exceptions and went to
   the void (CreateNoWindow) - this is what made the friend's 500 undiagnosable.
2. CwoeShell.cs: Wine detection (HKCU\Software\Wine) -> Wv2Log line at startup.
3. WollayClient.Blazor.csproj (demo only): <InvariantGlobalization>true</...> -
   .NET's ICU interop on Wine is the classic per-request landmine (culture exception
   throws on EVERY request INCLUDING the /error handler re-execution = uniform 500s
   while sockets/WinForms/WebView2 all work - matches the friend's symptom exactly).
   Verified safe: zero GetCultureInfo/new CultureInfo/CurrentCulture uses in the
   source tree; demo has no locale-sensitive UI. Dev (CWO+) builds keep full
   globalization.
4. linux-support\cwoe-linux.sh (LF-only, verified 0 CR bytes): dedicated WINEPREFIX
   (<zipdir>\pfx, CWOE_PREFIX override), umu-run/umu -> CWOE_WINE fallback chain,
   GAMEID=umu-cwoe, PROTONPATH=GE-Proton default, PROTON_USE_XALIA=0 +
   PROTON_ENABLE_WAYLAND=0, WINEDEBUG timestamps, per-run logs in <zipdir>\logs\.
   Header documents the Steam non-steam-app paths: add the .sh (runs natively,
   manages its own Proton) OR add cwoe.exe directly + Proton + launch options
   "PROTON_USE_XALIA=0 PROTON_ENABLE_WAYLAND=0 %command%".
5. stage-zip-010924e.ps1: successor of the single-entry 010924c recipe - cwoe.zip
   now carries cwoe.exe + cwoe-linux.sh (one download, both platforms), zip stamp
   = exe build time as before.
6. Demo republish running (publish-test): CwoeDemo + all 4 payloads (game-lib.zip
   138MB, overlay-wwwroot.zip, warps.json=publish-demo\warps.json (cow/castle/
   mountain starter), webview2-runtime.zip 300MB) + the two shell fixes +
   InvariantGlobalization.

## Friend diagnosis path (current build, before the new exe ships)
- His blazor-client.log next to cwoe.exe shows how far boot got (LogLine persists).
- Open http://localhost:5281/api/cwo/diag in the HOST browser (no Razor/culture in
  that endpoint): JSON => server core fine, 500s are Razor-side (culture theory);
  500 => deeper. Either way, the NEW build's blazor-panel-console.log will carry
  the exact exception + stack on his next run.

## SHIPPED (2026-10-24 ~21:20Z) - live build 21:09:35Z
- exe 209,883,338B (200MB, single-file, PublishSingleFile+EnableCompressionInSingleFile,
  game-lib embedded, NO webview2 payload - runtime = system > wollay.win one-time
  download > browser fallback, per user "no webview2 runtime embedded, after-download
  if not installed").
- Smoke test PASSED on Windows (test dir, CWOE_PORT=5299): /api/cwo/diag JSON ok,
  / renders 200 (18902B, the exact Wine-500 path), console capture verified (139 lines
  of ASP.NET logs in blazor-panel-console.log).
- stage-zip-010924e.ps1 -> cwoe.zip 201,104,373B (191.8MB, 2 entries: cwoe.exe +
  cwoe-linux.sh), sha D1E49D81... upload-flip-010924e.ps1 (dynamic stamp) -> box
  flipped, .prev kept, stamped 21:09:35Z. Live meta verified:
  buildUtc 2026-10-24T21:09:35Z, zipSha matches. All running installs self-update on
  next CWOE boot.
- Changelog entry "Linux & Steam Proton Support" (21:20 UTC) edited into BOTH
  index.html copies (repo site + box forge\site), byte-size match, verified LIVE.
- Friend's log (Pobrane/CWO, Z:\ drive mapping = Wine): exe = 16:23Z-era build; panel
  child BOOTS HEALTHY under Proton (sign-in prefilled, speedhack HTTP 200, social
  rev=4 friends=3, realms=1 - wollay.win TLS 1.2 works under Wine); 5 boots = his
  retries. So his 500s are Razor-prerender-only => invariant fix targets exactly
  that; if anything remains, blazor-panel-console.log now carries the stack.
  Non-fatal under Wine: "tp-offsets: incomplete global=0x0 pos=0x0" (teleport
  offset extraction from cubeworld-avx2.dll - arena path fallback active; polish
  later if teleport misbehaves on Linux).
- Friend update path: next CWOE boot self-updates (~192MB), or fresh zip download;
  Linux launch = cwoe-linux.sh (umu/GE-Proton) or Steam non-steam app with launch
  options PROTON_USE_XALIA=0 PROTON_ENABLE_WAYLAND=0 %command%.

## Blocked/next
- Verify with the friend that both windows load now (and check his
  blazor-panel-console.log if not).
- Box emu / wollay.win STAGING still held (only the download zip + site changelog
  shipped). cwoe-test-010910 now runs the 21:09Z exe (smoke instance closed).
