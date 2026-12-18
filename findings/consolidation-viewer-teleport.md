# Consolidation: viewer session × CWO.Teleport session (2026-10-24 ~04:40 UTC+2)

Written by the voxel-viewer session after reading the CWO.Teleport session record (ses_ec0230eb5ffe0RlDdvbZNFPLYs, opencode.db). Purpose: single verified state so the publishing thread (CWO.Teleport) doesn't re-flip stale artifacts.

## VERIFIED: the LIVE build on the box IS the fully merged build

Live meta (checked 04:3x): exe sha256 `012938c36e3e…` (208,542,861 B), zip sha256 `8fd6341b…` (200,093,342 B), buildUtc `2026-10-24T04:30:00Z`.

That exe = publish-demo\WollayClient.Blazor.exe built **04:25:38** from the shared repo, i.e. AFTER all CWO.Teleport source edits. Byte-level verification of the build's WollayClient.Blazor.dll (bin\Release\net11.0-windows\win-x64, 04:25:14, 141,430,784 B):

- `ov-restoring` route literal: **FOUND** (UTF-16 @593,043) — Program.cs L132 `cwo.MapGet("/ov-restoring", …)`
- `CWO-Blazor-Singleton-` mutex literal: **FOUND** (UTF-16 @594,769) — GameService.cs L71 port-scoped mutex
- `PanelPort` identifier: **FOUND** (ASCII @582,201) — CWOO.dll (04:19:33) also has `PanelPort` + `ov/notice` → CWOE_PORT overlay proxying included

Plus (checked by CWO.Teleport directly on the exe): 0.1.10 game lib `80efc087…`, guard sig 0x100, viewer markers (voxelworld.html / models.json / seedpreview3d), and cwol-ws.js welcome line intact in the overlay zip (only its voxelworld.html entry was refreshed — 43,727 B, the blocky/scarcity/no-fog version).

**It contains: CWO.Teleport's fixes (port-scoped singleton mutex, /api/cwo/ov-restoring, PanelPort overlay proxying, welcome line) + the voxel viewer v2 (blocky terrain, 64-sprite cap, fog removed).**

## ⚠ DO NOT re-flip with CWO.Teleport's local zip

CWO.Teleport's cwoe.zip (200,092,525 B, sha256 AEDC8343…, entry = the 04:20:03 exe) predates the voxelviewer overlay-zip refresh (04:22–04:23) — flipping with it would REVERT the live build to the old smooth-surface viewer. If a re-flip is wanted, rebuild from current source (already merged) and re-zip.

## Why the earlier "0 hits" analysis was wrong

CWO.Teleport grepped the single-file exe for `ov-restoring` / `CWO-Blazor-Singleton-` and got 0 hits, concluding the 04:25 exe lacked their fixes. Two compounding reasons it's a false negative:
1. `-p:EnableCompressionInSingleFile=true` — managed DLLs inside the exe are DEFLATE-compressed; no raw string survives.
2. .NET string literals are UTF-16 in the #US heap; ASCII searches miss them even in the loose DLL (verified: the loose 04:25 DLL shows 0 ASCII hits but clean UTF-16 hits).

## Consolidated repository state

- Source of truth for the viewer (per user: keep the viewer OUT of the real wwwroot): **CWO\viewer\** — voxelworld.html (43,727 B), models.json, seedpreview.html, seedpreview3d.html.
- Copies still exist in CWOL\wwwroot\ and in overlay-wwwroot.zip (those feed the publish — the publishing thread owns them now; do not churn).
- CWOL\Program.cs + Overlay.razor: PanelPort-based proxy URLs (19 + 4 replacements) — in the live build.
- Changelog: CWO\WollayEmu\site\index.html has all three entries (04:30 voxel, 02:20 game-0.1.10, 02:17 terrain) — synced to box site\index.html (17,862 B) and live on wollay.win.

## Box state

- downloads\cwoe.zip = merged build (above), stamped 04:30:00Z; cwoe.zip.prev = the 00:19:35Z build (190.7 MB). No cwoe.zip.new leftovers (the WinRM upload completed and was moved).
- Local test instance (cwoe-test-010910, ports 5281/5290) runs the 04:20 exe → has the CWO.Teleport fixes but the OLD smooth viewer. To test the merged build locally, copy publish-demo\WollayClient.Blazor.exe → cwoe-test-010910\cwoe.exe.
