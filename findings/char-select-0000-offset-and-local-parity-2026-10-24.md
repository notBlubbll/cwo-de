# Char-screen select: 0000 offset fix + local wollay.win parity (2026-10-24, night)

## User reports
1. "still cant change characters on loading screen, into the game i can only click 'play' with slot 2 - wolfecho (but wolfecho is at slot 1 normally, so theres an offset bug too)"
2. "mode 'custom' in cwo+ should NOT require wollay launcher either, it should be like the wollay.win machine but LOCALLY (to test out before staging)"

## 0000[1] semantics CORRECTED (third revision - final)
- Live 20:49 retest: unpatched pre-intro (captured 0000=(2,1)) => client shows the
  WOLFECHO sheet selected at "SLOT 2" although WOLFECHO is roster index 0. Direct
  evidence the phase-2 pre-intro low byte = the ACTIVE ROSTER INDEX the client honors
  (capture: (2,1) = RHIZAR active at index 1 - consistent).
- The 20:29 "step 0 freeze" was NOT the 0000=(2,0) patch: the roster splice was missing
  on the reconnect step-1 trio path in that build (empty card list -> nothing selectable).
  Both changes shipped together; the roster splice was the fix, the 0000 revert was a
  misdiagnosis. Roster is now spliced on EVERY pre-intro serve path.
- FIX (deployed 22:28 box / 22:40 local): PatchPreIntro again sets
  0000 = (2u<<8 | CharIndex(activeChar)). The CREATE-CHAIN intro-1200 packets keep their
  captured (2,2)/(2,3) - different family, never patched.

## Card clicks: still unknown wire shape, now VISIBLE
- The 20:49 session logged ZERO lines after "create session owned (len 592, cmd 1)"
  while the user clicked cards: the create-owned handler returns true for every packet
  BEFORE the generic c2s logger (Ladder018.cs:361-371 ordering) - clicks were swallowed
  silently, and no selReq (0002[3]+0008) or clickKind (0001-0005 single) ever matched.
- FIX: deduped unmatched-packet trace at the final swallow:
  `cre01111 unmatched: len=N cmd=x recs=...` (new Create01111State fields
  lastPktSummary/lastPktLogAt; re-log repeated shapes at 15s max). The capture has NO
  ground truth for char-screen card clicks (zero c2s 0000 records anywhere) - the next
  retest's trace lines are the decode source for the real SELECT wiring.

## Local wollay.win parity (custom mode = the box, locally)
Gaps found vs the box (D:\Users\Administrator\Desktop\CWO\emu):
1. Local run-emu WollayEmu.Game.dll was 18:34 (3 fixes behind) -> replaced with
   tonight's build (hash-verified).
2. Local roster custom-chars.f6bc47c17bf3.json had only a stale L1 WOLFECHO ->
   raw byte-copy of the box 3-char roster (WOLFECHO L100 WARRIOR / ELARIA L42 ROGUE /
   MAGNUS L7 MAGE, exact unsigned decimals preserved).
3. Local had no welcome.txt -> copied ("Welcome to the CWO Server!").
4. Local lacked the ladder018 template sets entirely
   (world: "0 templates < 27 - disabled") -> robocopy'd from box:
   ladder018 (5010 files), ladder018-create (4992), ladder018-select (4989).
   Local log now matches the box exactly: world 5008 / select 4988 / create 4991
   templates loaded per leg.
5. Local active-tape.txt pointed at the old v0.1.4 recording (384 ticks) -> pointed at
   run-emu\tape.hex (byte-identical to the box's; box auto-falls back to it since its
   own active-tape path is a stale C:\Users\User\... dev path). Local now loads
   "tape loaded: 8074 ticks, range 1..8074" - same as box ("steady region 200..8074").
6. Local emu restarted: pid up, both legs listening (REPLAY 127.0.0.2:1235,
   CUSTOM 127.0.0.3:1235 - no WOLLAY_LEG_PORT locally, plaintext :1235 direct,
   StartEmu-compatible; the BOX uses 2235 + dtls_term for the public DTLS :1235).
- Account ids stay per-machine (box 3cb53e200e38, local f6bc47c17bf3 - pipe/ticket
  identity hash); only the FILENAME differs, content synced.

## Launcher requirement in custom modes - SECOND round (polarity flip, 2026-10-24 late)
The first fix (CWOL_NO_LAUNCHER env gate) still let the launcher start: the gate env
is set by the SPAWNING PANEL process, and the user's running panel was the OLD build -
fresh spawned overlay + gate-present DLL, but the parent never set the env, so
EnsureLauncher ran anyway. Any env-gated fix is hostage to the parent binary being new.
FIX (final): polarity flipped in CWOL\Program.cs CwolServer startup - the auto-
EnsureLauncher is now OPT-IN ONLY (CWOL_ENSURE_LAUNCHER=1, a human wanting the pure
CWO+ companion flow). Default = never start the official launcher, from ANY spawn
chain, regardless of env or parent version. CWOL_NO_LAUNCHER=1 stays as a hard
off-switch on top. CWOL.Overlay rebuilt (--no-incremental) and EVERY CWOO.dll on the
machine refreshed (bin trees, publish-overlay/-sf/-sc, cwoe-stage, CWOL\bin\run,
WollayClient.Blazor demo bins) - byte-swept: all gated. The spawned overlay exe
(OverlayExePath picks newest mtime) sits beside a gated CWOO.dll.
NOTE for the pure companion flow: to get the old auto-ensure behavior, set
CWOL_ENSURE_LAUNCHER=1 for the CWOO/CWOO.Overlay process.
- CWOL_NO_LAUNCHER gate (see launcher-autostart-fix-2026-10-24.md) covers the dev
  panel's overlay spawn for ALL modes: custom/custom-hosted/replay never start
  wollay-launcher.exe, no account needed (emuLeg skips sign-in entirely, synthetic
  "test" identity, in-process generated tickets). Panel binaries rebuilt (0 errors);
  a RUNNING dev panel must be restarted to pick the fix up.

## Deploy state (do not lose)
- BOX emu (behind wollay.win:1235 via dtls_term 0.0.0.0:1235->127.0.0.3:2235):
  new DLL live since 22:28 (hash D41C3620...). NOTE: the box IS the custom-hosted
  endpoint - the user asked to hold STAGING (forge/site/cwoe packages untouched,
  cwoe.zip NOT re-shipped, box-update-stage\emu local mirror got the DLL but nothing
  was deployed from it). Box game-server restart kicked any online custom-hosted
  players.
- LOCAL run-emu: full parity (see above), running pid fresh, ready for the user's
  local custom-mode retest.
- Pending: wire the real card-click SELECT from the next trace; cwoe.zip re-ship with
  the libssl updater fix; changelog in BOTH index.html copies when shipping.
