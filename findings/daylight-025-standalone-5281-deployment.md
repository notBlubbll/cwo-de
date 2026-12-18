# Standalone 5281 deployment: Windows CWO 0.2.5 daylight, minimap, Caps Lock

`publish-demo\cwoe.exe` deployed and the standalone `--panel` host restarted. The existing CubeWorld Omega (Launcher) WebView window stayed open. Before and after the change, `GET http://127.0.0.1:5281/api/cwo/status` returned `ok:true, games:[]`. A process-tree and socket check immediately before the swap confirmed there was no game descendant or port 5290 listener belonging to that standalone. The dev panel remained PID 22236 on 5280, with its running CUSTOM game PID 22452. No action was taken on the dev panel, game, emulator or overlay/5290.

## Verified hashes

| Artifact | SHA-256 |
|---|---|
| Old standalone exe (backup) | `DB531288854AF0D1CF4F22203EAC048DB652BEA4FA81008806DA285547A2F8C1` |
| **Deployed `publish-demo\cwoe.exe`** (156,607,676 bytes) | `64EDD6208B8FCA6BC566D85AC3AFC1EAE02A3D071959A9AC8132BD2335CF0390` |
| Combined Plus: standalone native bundle entry, embedded `cwoe.payload/plus-x64.dll`, `publish-demo\run-mitm\plus-x64.dll`, `CWO\tools\plus-x64.dll`, `CWO\WollayClient.Blazor\plus-x64.dll` | `DA1BE3BD35648784064F91D5E03C80D648D9E3D36CE7D834CBA8409D227FDD54` |
| Embedded overlay-wwwroot.zip | `77A48D6BEBCA551B2E1C99844D51272E6CB743894DAE6C9E53D24FA9FA3A7301` |
| `wwwroot/js/cwol-ws.js`, raw materialized and embedded CWOO resource | `1B77AB54B315672A8AD939C473321492DB25AFD822500979779306C9DCD18FEC` |
| `wwwroot/js/cwol-chatcmd.js`, raw materialized and embedded CWOO resource | `559CB5F084E7B08ECEB1CD373AF7A1AF4C1F66358D45635968512C92ABDB6661` |

Both build inputs now contain the same already-fixtured DLL as the standalone. A fresh source rebuild with the same link image base differed from the fixtured DLL only in the PE timestamps/checksum. The shipped DLL contains both native markers (`minimap: revealed draw` and `daylight: native phase held`). The bundled `CWOO.Overlay.dll` retains `get_HudHidden` with `Keys.CapsLock` (IL starts `1F 14 28`); the bundled panel has `SetDaylight`. For both real CPU backend fixtures, clock rediscovery, and launch-owner validation, see [daylight-native-0.2.5-c5c08b24.md](daylight-native-0.2.5-c5c08b24.md).

## Portable contents and health

The installed EXE, rather than the stale repository-level zip, supplied the original 34-entry overlay archive. Only the two command scripts and their gzip/Brotli forms changed. Both compressed forms were decoded against their raw source. The complete materialized overlay contents (34/34 entries) matched the new archive after restart. All 28 managed panel resources are present, of which only Plus and the overlay zip changed; all 402 single-file bundle entry names match the previous portable, preserving runtime/dependency metadata and native loaders. The original setup uses adjacent game assets and does not embed a separate game-library ZIP, WebView runtime ZIP, or warp seed. `installed.json`, `warps.json` and both 0.2.5 CPU DLLs retained their predeployment hashes. The release was published locally using .NET 11, win-x64, self-contained, CwoeDemo, PublishSingleFile and IncludeNativeLibrariesForSelfExtract, without bundle compression, with the preserved/amended overlay payload. Only the EXE was swapped; no wholesale publish-directory copy.

Live post-restart `GET /api/cwo/diag` on 5281: `demo:true`, `baseDir: ...\publish-demo\`, `webRootExists:true`, `resources:21`, `siteCssFound:true`, `siteCssLen:536`. The replacement panel PID was **15148** (previously 10712); a harmless `POST /api/cwo/daylight/check` returned `{ "ok":false, "error":"use /day or /night" }`, exercising the new route without changing any game. No game was launched for a visual smoke test.

`CWO/WollayClient.Blazor/CwoeShell.cs:53–67` ordinarily calls `if (!WollayReachable())` followed by `SelfUpdate()` on fresh shell startup. To avoid that hosted traffic, the existing shell PID 18472 was kept and only the supported `--panel` entry point was restarted with `CWO_ROOT=CWO_BETA_DIR=<workspace>\publish-demo` and `CWOE_PORT=5281`. A temporary window-scoped PowerShell waiter (PID 18160 for this run) preserves the usual close-with-window lifecycle of its new panel and exits when either process exits; no service, scheduled task or permanent launcher change was added. Future normal launches use the deployed EXE. Backup of the previous EXE and prior materialized files: `%LOCALAPPDATA%\Temp\opencode\cwo-daylight-standalone-ses_de5a94f18ffezTKVOWc86qJbOP\rollback`.