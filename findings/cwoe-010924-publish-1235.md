# CWOE publish 12:35:19Z → superseded by 12:38:55Z same day — Real Seed Map + CWOO WebView2 fallback + panel-port viewer (2026-10-24)

## LIVE build (a3abc0f3…, 12:38:55Z)

- exe: `a3abc0f305fb76a6a6ce61324ac68b54a2f1cebbad6dd9e0d5de042ed7b6371e` (208,837,531 B, built 12:38:55Z)
- zip: sha `252bdf9cc2d2318f11092fe464ae39c7ecc494599775b145413bc90d7f3e2423` (200,343,143 B), zip mtime = **12:38:55Z**
- meta verified live. Build history today: b5c80612 (02:52:59Z) → eb3616e2 (12:35:19Z) → a3abc0f3 (12:38:55Z, LIVE). Box `.prev` chain kept.
- Changelog (local == box, 20,644 B, live): 12:45 "Seed Map: the Real Generator Pipeline" (amended: map served by BOTH overlay and panel), 12:50 "CWOO Overlay Works Without Edge WebView2".
- Local bookkeeping: repo-root cwoe.zip = live build (stamped 12:38:55Z); prevs: cwoe.zip.prev-eb3616e2, cwoe.zip.prev-b5c80612, cwoe.zip.prev-012938.

## 12:38:55Z addition: viewer pages on the PANEL port (user request)

- `WollayClient.Blazor.csproj` (CwoeDemo ItemGroup): viewer pages embedded from the shared `viewer\`
  folder as `cwoe.wwwroot/{seedpreview,voxelworld,seedpreview3d}.html` + `models.json` → the panel's
  `WwwrootProvider` (embedded-resource IFileProvider) serves them at the PANEL port.
  Source of truth stays `viewer\` — panel and overlay copies cannot drift.
- VERIFIED behaviorally on the test instance (cwoe-test-010910, panel 5281, exe copied from publish-test):
  - GET :5281/seedpreview.html → 200 len 15,589 (real map: quantY, fly-link, param boot)
  - GET :5281/voxelworld.html → 200 len 44,497 · /models.json → 200 len 208,459 · /seedpreview3d.html → 200
  - in-page engine check (panel origin) EXACTLY matches the node reference at seed 66:
    ORIGIN (6756669, 5700846), hq [775, 400, 400], quantY 784.
  - Test instance killed afterwards (pid filter by path — never kill the user's install).

## LIVE build (eb3616e2…, 12:35:19Z — previous flip, all still in the live build)

- exe: `eb3616e26c57b75731586bca43799a17abd52ffd2fd0cb9840fab1a794e8c580` (208,555,419 B, built 12:35:19Z)
- zip: sha `1296c4e174f085ccd82b4557a0ee64180c3b5e56e1f0c448ba873f23c4989d4b` (200,289,423 B), zip mtime = **12:35:19Z** (= exe build time — self-update stable)
- meta verified live (size/sha/zipSize/zipSha256/buildUtc all match). Previous live build b5c80612 (02:52:59Z) → box `cwoe.zip.prev`.

## What this build ships

### 1. Real seed map (viewer\seedpreview.html — replaced the old toy)
- Full game-exact pipeline: synth tile records → b110 3×3-window height assembly → zone cascade,
  exact waterCol, quantY voxel lattice (layer-quantized NW hillshade), land palette stand-in (pass-5 target).
- 768² canvas, chunked async render (~0.7s at default span), seed/X/Z/span inputs, click recenter,
  zoom ±, hover readout (hq + layer + world coords), "fly here in 3D" link → voxelworld.html.
- Engine parity verified vs the 3D viewer in node: identical ORIGIN at seed 66, **841 probe points,
  0 mismatches**; coarse grid stats at seed 66: 47.7% water, hq 400–1247; in-browser render: 49% water,
  heights 400–1070, 0.7s. Browser-verified end-to-end (user clicked "fly here in 3D" live → param boot worked:
  seed/cx/cz prefilled, spawn probe found land, 306 chunks).

### 2. voxelworld.html ?seed&cx&cz param boot
- With a `seed` param the server-seed fetch is SKIPPED entirely; cx/cz prefill the spawn inputs.
- No-param boot now uses canonical `/api/seed` with legacy `/api/plus/seed` fallback.
- Mirrored to viewer\ + CWOL\wwwroot\ (both 44,497 B).

### 3. CWOO overlay WebView2 download fallback (user request)
- `CWOL.Overlay\OverlayForm.cs` `InitWebAsync`: when system runtime is missing AND no portable
  `webview2-runtime\` folder exists → NEW `EnsureWebView2RuntimeAsync()`: downloads
  `https://wollay.win/download/webview2-runtime.zip` (the 287MB fixed-version runtime the forge serves)
  to `webview2-runtime.zip` (.part-safe), extracts via `ExtractRuntimeZip` (PK-magic + zip-slip guard,
  idempotent — mirrors `Cwoe.ExtractWebView2RuntimeZip`), then uses the folder as browserExecutableFolder.
- Priority order unchanged: portable folder → system runtime → download (CWOE launcher's exact order).
- Covers BOTH consumers of OverlayForm: standalone `CWOO.Overlay.exe` (CWO+ installs) and the
  in-process overlay inside cwoe.exe.
- `publish-overlay\` refreshed with the fixed binaries (no-RID convention: CWOO.Overlay.dll 59,904 B,
  deps 4,056 B) — markers verified (`wollay.win/download/webview2-runtime.zip`, `EnsureWebView2RuntimeAsync`).
  `CWOL\bin\run\` untouched (CWOO web app unchanged — no WebView2 there).
- cwol-plus.zip NOT rebuilt: it carries the Blazor panel only, no overlay assembly.

## Verification of the shipped exe (byte-level, in-bundle)

- Embedded overlay payload zip stored UNCOMPRESSED in the single-file bundle → parsed in place:
  38 entries, `seedpreview.html` sha == source (e17e1217…), `voxelworld.html` sha == source (66643719…).
- CWOO.Overlay.dll in the bundle = RID build @14:34:50 — all new markers present (byte-pattern search,
  UTF-16LE). NOTE the recurring trap: whole-file Unicode decode MISSES literals at odd byte offsets —
  always use `bytes.find(utf-16-le)`.

## Process notes (what bit us this session)

- **PS 5.1 footgun**: `rebuild-overlay-payload.ps1` run under PS 5.1 DELETED overlay-wwwroot.zip then
  failed (no BrotliStream, no loaded ZipFile). Recovered via `recover-overlay-payload.ps1` (pwsh): re-staged
  from CWOL\wwwroot + the 6 _framework entries from publish-test\wwwroot\_framework; .gz/.br regenerated
  pwsh-side — sizes byte-match the old payload (ws.js br 11,162B, chatcmd br 2,696B). The script now has
  `#requires -Version 7`. **ALWAYS run the payload/zip/upload scripts under pwsh.**
- **f002-challenge.bin** had vanished from repo-root `run-emu\ladder018\` (publish error CS1566). Restored
  from `cwoe-test-010910\run-emu\...` (sha F0D98872C356E49A — all copies identical). If it disappears again,
  any of the 7 copies on disk works.
- **SMB session drops between sessions**: `Get-ChildItem \\100.110.252.49\D$\...` fails with "Cannot find
  path" (NOT access denied). Fix: `net use \\100.110.252.49\D$ /user:Administrator *Alpen123*` (if it says
  "multiple connections… different user name", delete existing connections first). A Copy-Item to the dead
  share HANGS in pwsh (does not fail fast) — establish the share BEFORE launching an upload script, and kill
  any stuck pwsh before re-establishing (a late-successful upload could flip an unintended build).
- Backgrounded upload+flip of the earlier 12:29:51Z exe was killed mid-hang (share dead, no flip happened);
  the CWOO fix was folded into the 12:35:19Z build instead — ONE build shipped, no double flip.

## Publish recipe used (unchanged, pwsh for all zip/SMB steps)

rebuild-overlay-payload.ps1 (pwsh) → dotnet publish (CwoeDemo/CwoeGameLib/CwoeOverlayWwwroot/CwoeWarps,
ABSOLUTE -p: paths, -o publish-test) → stage-zip-010924c.ps1 (cwoe.exe entry, zip stamp = exe build time) →
upload-flip-010924c.ps1 (SMB .up upload → size check → flip keeping .prev → stamp → meta verify) →
changelog edit + sync to box forge\site\index.html → live site verify.

## User update path

Running installs (b5c80612, 02:52:59Z) self-update once on next CWOE boot (~191MB), then stable.
After update: overlay serves /seedpreview.html (the real map); "fly here in 3D" deep-links work;
CWOO.Overlay.exe works on machines without Edge WebView2.
