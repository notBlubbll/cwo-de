# CWOE publish 02:52:59Z — welcome fix, canonical /api/seed, sticky port (2026-10-24)

## LIVE build (b5c80612…)

- exe: `b5c806120ea0edb37443dea7c6220a5de6b13d6173d5dec2a70dd6d9a9e1e997` (208,549,655 B, built 02:52:59Z)
- zip: sha `1e8d41c667e48cb8887175b86790022b7d5e7403e860dbccB0B6845EC7CCD0AA`→ use `1e8d41c667e48cb8887175b86790022b7d5e7403e860dbccb0b6845ec7ccd0aa` (200,080,089 B), zip file mtime = **02:52:59Z** (= exe build time — self-update stable)
- meta verified live; changelog entry "Welcome Line in Solo Chat & Sticky Ports" (02:55 UTC) synced local == box (18,765 B).
- Previous live build 012938c3 (02:25:38Z) moved to box `cwoe.zip.prev`.

## What this build fixes (all verified behaviorally on the test instance)

1. **Welcome line in SOLO chat** (the real "welcome not showing" bug): cwol-ws.js only printed
   "Welcome to CWOE. Seed: N" on the chat-server `joined` op — the demo/CWOE runs solo-echo chat
   (no server), so the line NEVER fired. New `welcome()` helper now fires from 3 sites: `joined`,
   solo-echo mode, and chat-not-configured. Line now includes the hex: `Welcome to CWOE. Seed: N (0x…)`.
2. **Canonical `/api/seed`** (user request): implemented ON THE PANEL (CWO\WollayClient.Blazor\Program.cs,
   GET → `SeedInfo()`, POST → `SeedCmdWrite`) so CWO+ AND CWOE both serve it. Overlay (CWOL\Program.cs)
   proxies GET+POST /api/seed → panel. welcome() AND the `/seed` chat command (cwol-chatcmd.js GET+POST)
   now fetch `/api/seed` — same seed source everywhere. Legacy `/api/plus/seed` + `/api/cwo/seed(+cmd)`
   kept for compat.
3. **Sticky port everywhere**: `CwolServer.PanelPort` (CWOL\Program.cs) now falls back to
   `panel-port.txt` next to the exe (same chain as `Cwoe.PanelPort`: CWOL_PANEL_PORT → CWOE_PORT →
   panel-port.txt → 5280). Without this the in-process overlay proxies hit 5280 while the panel was on
   5281 → /api/seed 500s (found live: /api/plus/seed "worked" only by accident because old CWO+ at 5280
   still serves /api/cwo/seed).
4. **Precompressed variants refreshed**: js/cwol-ws.js + js/cwol-chatcmd.js .br/.gz regenerated
   (they were stale in the 04:24 payload; WwwrootProvider serves by exact path so br/gz are unused by
   the panel, refreshed anyway). overlay-wwwroot.zip rebuilt: 586,834 B, 38 entries.

## Verification (test instance, no env, panel-port.txt=5281)

- panel 5281 + overlay 5290 bound; CWO+ 5280 untouched (singleton port-scoped).
- `/api/seed` on panel (5281) == overlay proxy (5290) == legacy `/api/plus/seed` → same `{"ok":true,"seed":1,"hex":"0x00000001","source":"map","armed":true}`.
- served cwol-ws.js: fetches `/api/seed`, hex included, 3 welcome() call sites. chatcmd: 2 fetches.

## User update path

Installed exe (02:25:38Z) vs buildUtc 02:52:59Z → one-time ~190MB self-update on next CWOE boot, then stable.
After update: open the in-game chat overlay → "Welcome to CWOE. Seed: N (0x…)" appears in solo chat too.

## Scratch kept

`rebuild-overlay-payload.ps1` (regenerates br/gz + rebuilds overlay-wwwroot.zip — reuse for any future wwwroot change),
`verify-payload.ps1`, `cwoe.zip.prev-012938` (old published zip reference), `publish-test\` (this build),
`cwoe-test-010910\` (test instance, currently running on 5281).
