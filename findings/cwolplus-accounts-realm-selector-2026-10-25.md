# CWOL+ accounts strip + missing local test realm — root causes & fixes (2026-10-25 02:00)

## 1. "Kaugumme and Blubbll gone from CWOL+ accounts"

### Root cause
`AccountService.Load()` stripped EVERY real (Emulated=false) account whenever
`hosted.txt` exists ("the shipped demo NEVER carries the real wollay.com
account" — a policy written for the PUBLIC CWOE demo). CWOL+ IS a hosted build
(plain publish + hosted.txt, NOT a `CWOE_DEMO` build), so every CWOL+ panel
start silently dropped real accounts from the in-memory list, and the next
Save rewrote blazor-accounts.json WITHOUT them. Kaugumme + Blubbll were real
wollay.com sign-ins → wiped at restart.

### Fix (AccountService.cs, builds clean)
- Strip is now compile-gated `#if CWOE_DEMO` — the public demo keeps the
  policy; CWOL+ keeps real accounts the user signs in with.
- `LoadRaw()` fresh-install defaults are hosted-gated too: a CWOL+ install
  without blazor-accounts.json now seeds `test` + `local` (synthetic) instead
  of `gold (wollay.com)` @ 34.175.248.218 (PRODUCTION IP — the old zip even
  shipped that stale entry).
- `deploy-cwolplus\publish\blazor-accounts.json` (stale gold+local, 10/22)
  moved out of the zip staging dir to `deploy-cwolplus\blazor-accounts.stale.bak`
  — the next cwol-plus.zip won't ship an accounts file.
- NOTE for recovery: if the user's CWOL+ install already SAVED the stripped
  file, Kaugumme/Blubbll must be re-signed-in ONCE; if the file still contains
  them, they reappear on the next panel start with the fix.

## 2. "Local test realm missing from the selector"

### Root cause
The forge's `/api/game/realms` answers carried ONLY `omega-remote-custom` in
all three branches (hosted synth / emu_only synth / forwarded+inject). The
panel fetches the realms list from the forge and builds BOTH the panel Realms
tab and the in-game type=3 realms doc from it — `omega-local-test` was in no
answer, so it never reached any selector.

### Fix (WollayEmu\Program.cs + cwo-server-src mirror, both build clean)
Added `{"id":"omega-local-test","name":"Omega Local Test","region":"Local",
"host":"127.0.0.1","port":1237,"access":"beta","channels":["beta","dev"]}` to:
- the hosted synth branch (isWinHost → CWOL+/demo selector),
- the emu_only synth branch (dev custom/replay legs),
- the forwarded branch injection (dev parity, next to mitm-eu-local).
The panel's type=3 doc builder already rewrites omega-local-test hosts per
launch mode (127.0.0.1:1237 local relay on emu; the launch server on
custom-hosted), and the forge join filter already permits omega-local-test.
`omega-remote-custom` stays FIRST (legacy launcher auto-selects index 0).

## Deploy state (all DEFERRED — user mid-session)
- Dev forge: fresh DLL staged as `run-forge\WollayEmu.dll.new` (59,392B; the
  running forge locks the original). Forge = pid 17224 (owns 127.0.0.2:443,
  started 10/24 15:28, OLD DLL); pids 21236 + 13804 are failed-bind ZOMBIES.
  On go: kill all three, swap .new → WollayEmu.dll, restart
  `dotnet WollayEmu.dll --urls https://127.0.0.2:443` from run-forge.
- Panel (run-blazor): AccountService change needs republish + restart
  (cookbook §4b). NOTE: the seed.txt=2027 override works on the RUNNING panel
  already (read per launch) — only the 2027-fallback code needs the restart.
- CWOL+: next §4b refresh + cwol-plus.zip rebuild picks up the account fix
  (and ships no accounts file).
- Box: forge + emu updates (incl. roster patch + ladder01112) on user go.
