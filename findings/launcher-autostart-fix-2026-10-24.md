# Launcher auto-start in custom legs — root cause + fix (2026-10-24)

## User report
"you're still launching wollay launcher for custom-hosted, fix that. not required in this mode, is standalone and disconnected from wollay servers."

## Root cause (verified, not guessed)
The panel itself never starts `wollay-launcher.exe` — every `Process.Start` site in
WollayClient.Blazor was audited (relay python, CWOO.Overlay.exe, WollayEmu.Game emu exe,
dotnet forge, CWOML mod loader, cubeworld.exe itself, browser-URL opens, cwoe self-restart).
The actual chain:

1. Every Play in EVERY mode (incl. CUSTOM-HOSTED) calls `Game.ArmOverlayAfterScan()` →
   `GameService.OverlayShow` (Index.razor ~1750, GameService.cs ~2305).
2. Dev/CWO+ build (`#else` branch, GameService.cs ~2342): spawns `CWOO.Overlay.exe`.
   CWOE demo build (`#if CWOE_DEMO`): in-process `CWOL.Overlay.OverlayHost.Start` —
   same server, same code, next point.
3. Overlay boot → `OverlayHost.StartServer()` → `CwolServer.RunAsync` (CWOL\Program.cs:90).
4. **CWOL\Program.cs:106-113 (the bug): CwolServer startup UNCONDITIONALLY ran
   `GameLaunchService.EnsureLauncher()`** — "product flow: the known official launcher
   must be up". The ONLY gate was `hosted.txt` inside `EnsureLauncher`
   (GameLaunchService.cs:49-60) — present in the shipped CWOE demo (materialized next to
   cwoe.exe), ABSENT in the dev/CWO+ build → **every Play from the dev panel started the
   official wollay-launcher.exe**, regardless of mode.

Also confirmed clean (no launcher start anywhere):
- `GameLaunchService.Play/PlayViaOfficial`: zero callers besides CwolServer's startup
  EnsureLauncher + the explicit `/api/plus/play-official` endpoint (CWOL\Program.cs:573).
- Panel custom legs: `LaunchVanilla` spawns cubeworld.exe directly with our own 4 WSP1
  pipes, synthetic "test" identity, in-process generated tickets (GameService.cs:1240-1860);
  `LoginService.SignInAsync` short-circuits to synthetic in HostedBuild; `Auth` only opens
  browser OAuth; emuLeg skips sign-in entirely (Index.razor:1692-1696).
- Standalone-ness of shipped demo: `Protocol.ApiHost => HostedBuild ? "wollay.win" : "wollay.com"`
  (Protocol.cs:32) — shipped build never dials wollay.com; game api patched to wollay.win.

## Fix (deployed in source 2026-10-24, builds clean)
1. `CWOL\Program.cs` CwolServer startup: auto-`EnsureLauncher` now gated on env
   `CWOL_NO_LAUNCHER=1` (plus the existing hosted.txt gate inside EnsureLauncher).
   Pure CWO+ companion flow (CWOO.Overlay.exe / CWOL started WITHOUT the panel) keeps
   the product behavior (launcher ensured, user presses Play there).
2. `GameService.OverlayShow`:
   - demo branch: `Environment.SetEnvironmentVariable("CWOL_NO_LAUNCHER", "1")` before
     `OverlayHost.Start` (belt-and-braces on top of hosted.txt);
   - dev branch: `psi.EnvironmentVariables["CWOL_NO_LAUNCHER"] = "1"` on the spawned
     CWOO.Overlay.exe — panel-driven overlays NEVER auto-start the launcher in ANY mode
     (all five modes serve the game's sign-in pipes themselves; custom legs are fully
     standalone, synthetic identity, no account).

## Verification
- `dotnet build` CWOL.csproj + WollayClient.Blazor.csproj -c Release: 0 errors.
- Retest path: dev panel Play CUSTOM-HOSTED → confirm no `wollay-launcher` process
  appears (Task Manager / `Get-Process wollay-launcher`).
- NOTE: the installed `Downloads\CWOE\cwoe.exe` (10/24 18:23) predates this fix AND the
  GameUpdater libssl fix — cwoe.zip re-ship still pending (stage-zip-010924c.ps1).
