# CWOE 2026-10-26 ship: v24.44 REAL-flow server + v24.43 DLL payload live on wollay.win (2026-10-26)

## What shipped and why
User go: "ship that to cwoe, same as the latest server, all on wollay.win if you can" — given
right after the lizardman confirm ("spawns me as lizardman") proved the v24.44 char-screen fix
end-to-end locally. Three targets, all on the wollay.win box (`\\100.110.252.49\D$\Users\Administrator\Desktop\CWO`):
1. the downloadable `cwoe.zip` (new build),
2. the hosted REAL-mode emu (v24.44 DLL + synced templates, remote restart),
3. the site changelog + hero size.

## Build: cwoe.exe (canonical recipe = UPDATE-COOKBOOK.md §5.3 ONLY)
- Command: `dotnet publish CWO\WollayClient.Blazor\WollayClient.Blazor.csproj -c Release -r win-x64 --self-contained -p:CwoeDemo=true -p:PublishSingleFile=true -p:EnableCompressionInSingleFile=true -p:CwoeGameLib=<ABS>\game-lib.zip -p:CwoeOverlayWwwroot=<ABS>\overlay-wwwroot.zip -p:CwoeWarps=<ABS>\publish-demo\warps.json -o publish-test`
- **NO `-p:CwoeWebview2Runtime` — the runtime is a one-time on-demand download from wollay.win** (user-explicit; every shipped build).
- Result: **208,628,006B, zero errors, built 2026-10-26 11:46:14Z**, sha256 `f0ed4e8909bbc55a0b6264023eda93ba66b0d1212c3a7a89ab9a7b6bc9fa7970`, CRC32 `788f4a14`.
- Embedded payloads verified: plus-x64.dll = v24.43 FECF8055 (529,402B, smoke-extracted), overlay-wwwroot.zip current (js/cwol-ws.js zip==source, sha prefix 503fb5252399), game-lib = 0.1.12.
- Trap hit and closed: the first publish attempt passed `-p:CwoeWebview2Runtime` (copied from the v24.35 doc row) → 509,428,518B exe. Caught BEFORE any upload; rebuilt canonical. The trap is now triple-locked:
  1. UPDATE-COOKBOOK.md §5.3: NEVER-warning + size gates (~209MB exe / ~190MB zip; ~510MB = runtime embedded, ~294MB = compression omitted),
  2. stage-zip-010924e.ps1: hard-refuses >300MB / >250MB / <190MB exes,
  3. the v24.35 row in mixed-world-flatpatch.md: inline correction at the wrong flag.
- Publish lock gotcha: CWOO.Overlay (pid 12076) held CWOL.Overlay\bin → first publish exit=1; killed (re-attaches on next game launch) and republished clean.
- Pre-existing SDK baseline warnings (not from this change): NU1510 (ProtectedData PackageReference), MSB3277 (WindowsBase 4 vs 5).

## Zip (stage-zip-010924e.ps1)
- Entries: cwoe.exe 208,628,006B + cwoe-linux.sh 3,379B (Windows AND Linux, one zip).
- **199,388,517B (190.2MB), sha256 `fd0e58ede512c38ef75bd6fb996af23ba6f4a3ea35f3d1b06c0dff99c68fafb0`**, zip mtime = exe build 11:46:14Z.

## Smoke test (cwoe-test-010910, CWOE_PORT=5299) — PASS
diag 200 after ~2s, GET / 200 (len 23018), extracted run-mitm\plus-x64.dll CRC32 `fecf8055` (v24.43 embedded).

## Box flips
- Upload-flip (upload-flip-010924e.ps1): `forge\downloads\cwoe.zip` = 199,388,517B, upload size-match verified at flip; old 191.8MB 10-24 zip kept as `.prev` (prev..prev8 chain intact); stamp 11:46:14Z.
- **Hash-verified deploy: box-side sha256 = `fd0e58ede512c38ef75bd6fb996af23ba6f4a3ea35f3d1b06c0dff99c68fafb0` == local.**
- Live endpoint: https://wollay.win/download/zip → 200 OK, Content-Type application/zip, first bytes `50 4B 03 04` (PK).
- Site: changelog entry "October 26, 2026 - 11:51 UTC - Real 0.1.12 Login Flow: Character Select & Play" + hero "~190 MB" (both live via curl); index.html mirrored to run-forge\site\index.html (23,324B, size-match).

## Box emu re-arm (v24.44)
- Templates: ladder01112 synced (89f/49,447B == local). **Drift found and fixed in ladder01111: box was missing `intro-pre-1092.bin` (1,092B) + `windows-order.txt` (144,434B)** → uploaded (additive). Effect: the 0.1.11 create lane boots 45 → **46 templates** (the patched pre-intro template is now served). ladder018 / 018-create / 018-select all count+byte identical both sides (5010f/824,933B, 4992f/977,571B, 4989f/713,804B).
- DLL/pdb swap: live 169,472B DLL (10-24 20:28) + 43,812B pdb → `.bak-1024-live`; the staged `.v2444` pair (210,432B DLL + 59,120B pdb, sha256 B35E419C… verified at staging) → live; stale `WollayEmu.Game.dll.new` (174,592B, 10-24 22:17) deleted.
- Remote restart (schtasks RPC, creds `Administrator`): tmp task `CWO-StopTmp` → stop-cwo.bat (emu + dtls_term down, swap with locked-rename retries), then `\CWO-Server` → start-cwo.bat; CWO-StopTmp deleted after use.
- **Boot verification (box game.log, fresh boot): `real 0.1.12 login flow ready (43 templates)` + `0.1.11 create ladder ready (46 templates)` + `0.1.12 create ladder ready (88 templates)` + world 5008 / select 4988 / create 4991 (27 scripted each)** — identical to the local v24.44 boot.
- dtls_term: UDP 1235 absorbing (double-send probe, no ICMP reset). Roster `custom-chars.3cb53e200e38.json` (2,089B) untouched = live state (WOLFECHO L100 / ELARIA / MAGNUS).

## Local bookkeeping
- Repo-root `cwoe.zip` ← the new build (199,388,517B, mtime 11:46:14Z preserved); prev chain: `.prev-a3abc0f3` (the 10-24 12:38:55Z, 200,343,143B) + `.prev-eb3616e2` / `.prev-b5c80612` / `.prev-012938`.
- The stale 10-25 `cwoe.zip.new` (199,639,202B, never shipped) was superseded by today's stage (overwritten by stage-zip).

## Open after this ship
- The reported "duplicate, broken chunk at 2147483773 2147483687 601" = world (2^31+125, 2^31+39, 601) = matdebug map (+125,+39) = sdx+45/sdy-41 (station-pad zone) — diagnosis is the next task; the leaked-chunk investigation has been open since v24.42.
- User confirmations pending: respawn (emu-respawn-1), matdebug cave at /spawn (v24.43), gallery v24.38, plotme v24.41; watch the REPLAY-leg manifest-swallow regression note.
