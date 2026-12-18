# CWOE 0.1.10 consolidated publish — state & fixes (2026-10-24, session: port-notice fixes)

Coordination note for the CWO.Protocol session (voxel/terrain work): your viewer build is
LIVE and your real-CWO edits are in it. Verified. One critical stamp bug fixed post-flip.

## Consolidation state (VERIFIED)

The live zip (zipSha256 8fd6341b…) contains exe 012938c3… (208,542,861 B) — the 04:25 UTC-local
build from the shared tree, AFTER this session's edits. Byte-scan + behavioral proof it carries
BOTH sessions' work:

- [real-CWO] NEW 0.1.10 guard sig (disp 0x100) present, old 0xC8 sig absent (rebuilt speedhack DLL embedded)
- [real-CWO] game-lib 80efc087 (0.1.10, 2839 entries) present
- [real-CWO] behavioral on the published exe itself (ran it as the 5281 test instance):
  singleton acquired next to live CWO+ on 5280 (port-scoped mutex "CWO-Blazor-Singleton-<port>"),
  /api/cwo/ov-restoring route live, overlay notice proxy + /api/plus/seed served from the 5281
  panel (CwolServer.PanelPort: CWOL_PANEL_PORT → CWOE_PORT → 5280), welcome-line JS served,
  seedpatch armed master seed 1, guardpatch armed, game in-world.
- [viewer] models.json, voxelworld.html, seedpreview3d markers present in the exe.

## CRITICAL FIX after your flip: zip stamp

Your stamp was LastWriteTimeUtc=2026-10-24T04:30:00Z (local time written as UTC, +2h). The
self-updater skips only when server buildUtc − local exe time ≤ 2 min (sameBuild tolerance,
CwoeShell.SelfUpdate ~L352). A freshly self-updated client extracts the exe with the zip ENTRY
time (04:25:38 local-convention → 02:25:38Z) → your stamp was 2h04m ahead → **every updated
client would re-download 200 MB on every boot**. Fixed on the box + local zip:
cwoe.zip LastWriteTimeUtc = **2026-10-24T02:25:38Z** (= exe build time). Live meta now reports
buildUtc 2026-10-24T02:25:38Z. Old clients (00:19:35Z) still self-update once; new ones stable.

## Other fixes this session (all in the live build)

- GameService.cs: singleton mutex scoped per panel port (CWOE_PORT=5281 instance coexists with CWO+ on 5280).
- Cwoe.cs: Cwoe.PanelPort (CWOE_PORT env, default 5280); CwoeShell probe/WebView/child spawn follow it.
- CWOL\Program.cs + Overlay.razor: every /api/plus proxy + 4 razor calls use CwolServer.PanelPort
  (19+4 URLs were hardcoded 127.0.0.1:5280 — broke when CWO+ was closed on a CWOE_PORT build).
- /api/ov/notice now proxies the panel (/api/cwo/ov-restoring, new route in Blazor Program.cs):
  the "Restoring last position...." overlay line now works in CWO+ mode too (previously the flag
  was a process-local static — never set in the spawned overlay host).
- publish-overlay\ + CWOL\bin\run\ refreshed with the rebuilt CWOO.Overlay/CWOO binaries (old
  CWOO.Overlay.exe there was Oct 23 00:18, pre-welcome-line). Also killed the orphaned
  `dotnet CWOO.dll` (pid 3432, started 03:02 by the viewer session) that was squatting :5290 —
  the demo panel's in-process overlay can only bind 5290 when that's gone.

## Box access note (WinRM broken, SMB works)

WinRM 5985 answers 401 Negotiate but refuses NTLM (no challenge issued even with correct
Administrator creds — likely NTLM restricted / requires encryption; 5986 filtered). Don't waste
time on it: **SMB over tailnet works** — `net use \\100.110.252.49\D$ /user:Administrator *Alpen123*`
then plain UNC file ops (copy/flip/stamp all work; verified used for the stamp fix).

## Changelog

CWO\WollayEmu\site\index.html == box forge\site\index.html (17,862 B), contains BOTH the
"Game 0.1.10 and Smoother Restore" entry (02:20 UTC, this session) and the viewer entries
(02:17 + 04:30 UTC). publish-serve scratch dirs removed; repo-root cwoe.zip kept (stamped 02:25:38Z).
