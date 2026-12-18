# Character selection + the real-server game loop (char-select-real-flow-1, emu build 0B591BE5) — 2026-10-26

THE ASK (user): "also make our character selection work. maybe rework the server loop to be
like the real server. rejoining ingame should also work, we need a REAL game flow/loop".

## The root cause (proven: live 22:07 session + the client's own 568B mirror)

The world-tape sheet (scripted `p0013/p0014/p0016`, served by every world scripted push =
connect routing + rescue/respawn re-pushes) got its ROSTER spliced to the account
(`PatchTapeRoster` → [WOLFECHO@0]) but its ACTIVE-CHAR lanes stayed CAPTURED:

- `0000[1] = 0x00010001` — the LOW u16 IS the active roster slot, the `1<<16` a family
  marker. Ground truth (real 0.1.12 sheet, `run-mitm\dtls-plain-s2-inworld.jsonl` t+0.565,
  1008B): roster = ILADRIS@0 + CLANA@1, sheet name lane 0176='CLANA', 0000[1]=0x10001
  = CLANA active@1. Low u16 = active slot.
- `0176[2] = 'CLANA'` (8-byte sheet name lane), `017a[1] = 5` (letter count).
- Emu account: ONE char WOLFECHO@0 → the client's PENDING SLOT = 1 = an EMPTY card.
- The confirm (`0000[7]` 7th value v6 flips 1→0; the 184B family at 22:07:57.7+) said
  slot 1 → `CharAt(1)=null` → `SELECT confirm of unknown char[1] - ignored` → the client
  sat at "Loading Character" forever (game.log 22:07-22:17, the 236B unmatched stream).

## The real 0.1.12 flow (decoded from the 3.9GB real-server capture)

EVERY connect — fresh AND rejoin — is: handshake (f001..f004) → the 96/100B merged
session open (`0000[1]{1} 0006[1]{1} 000e[1]{1} 0011[3] 0021[1] 25d6[2]`, x12 retransmits)
→ login acks (45dd chain) → the 1008B char sheet + 1200B seg → the AUTO 568B char-screen
open (~0.5s after the sheet, NOT a user click) → the 144B click stream (`0000[7]{slot,3,2,...}`,
v6=1) → the confirm (v6=0; or the 88B `0006+000e+0021{c0000000}`) → world entry → steady
(the loading stream `0006+000e+0013/0015/001e` — NO 0000 record). NO world push before the
select confirm. The RECONNECT GOES THROUGH THE CHAR SCREEN — that IS the rejoin flow.

## The fixes (all in `CWO\WollayEmu.Game`)

1. **FIX A — sheet consistency** (`PatchTapeRoster`, Ladder018.Create01111.cs): on every
   Restamp'd packet carrying the 0176 sheet name lane (p0013 AND its span-less p0014/p0016
   siblings; the select-ladder's recorded `0000[1]{10006}` packets have NO 0176 → stay
   verbatim, internally consistent as recorded): write the ACTIVE char's roster index
   into `0000[1]`'s low u16 (captured high half preserved, gate `(v & 0xFFFF0000)==0x00010000`),
   mirror its name into 0176/017a. Offline-verified against the real templates
   (verify_fixa.py): p0013 → 976B with roster [WOLFECHO@0] (4ea4[2]'WOLFECHO' + 4ea8[1]{8} +
   4eaa[1]{1}), `0000[1]=0x00010000`, 0176='WOLFECHO', 017a=8, header lanes consistent
   (len-16=960, [32:34]=936 plain framing). p0015 (seg-framed span carrier, no sheet
   lanes) correctly untouched.

2. **FIX B — the 100B merged open acks** (HandleCreate01111 manifest branch): dropped the
   `!recs.ContainsKey(0x0010)` clause — the 100B open (which carries 0010[4]) NEVER acked
   before (live 22:07: no session-open line at all → char screen on the stale cached
   sheet). Deduped 30s via `st.loginAckedAt`, which `Begin` now RESETS PER HANDSHAKE
   (a quick quit→rejoin inside 30s re-acks; each f003 = a fresh login).

3. **FIX C — session ownership, the loop rework**: a `0000[1] + 000e[1]{1}` packet = the
   0.1.12 session open → `ServeSessionOpen` (ack-45dd x2 + login-96 x3 + login-60 + the
   pre-intro trio: PatchPreIntro + SpliceRoster with the account's active char) + OWN the
   session: `st.routeCts?.Cancel()` kills the 500ms default-world router, `return true`
   swallows the open's retransmit storm — the world scripted ladder can NEVER start behind
   the char screen. Only the open matches this shape: clicks/confirms/the 556B open carry
   `0000[7]`, the loading stream carries NO 0000 record — all keep their handlers. A bare
   `0000[1]{1}` (0.1.8 replay clients) still routes to the world ladder (the 500ms router
   and RouteFromManifest stay for that path).

4. **Confirm detector widened**: `clickSel`'s `d.Length < 200` → `< 300` — the 228/232B
   loading-state confirms fell to "cre01111 unmatched" under the old gate (proven by the
   first probe run: the 228B confirm got only blips).

5. **The rescue**: the v6=0 confirm of a slot the roster doesn't fill now FALLS BACK to the
   account's ACTIVE char (loud log: "SELECT confirm of unknown char[1] -> falling back to
   active char 'WOLFECHO' (slot 0)") instead of hanging the client at Loading; the
   no-chars-at-all case still ignores. (The sheet-consistency patch prevents the situation;
   the fallback covers any residual path.)

## Probe verification (tools\probe-select-replay.py — REBUILT)

The old probe's source endpoints (22:57/23:38 sessions) rotated out of
ladder-capture.log. Rebuilt against the ACTUAL 22:07 failure session (endpoint
127.0.0.1:53435, current capture): 100B open x2 → 104B → 556B char-screen open → 144B
clicks → 152/184B pending → the 184B v6=0 CONFIRM (x2) → 228B/232B retransmits.

Probe + game.log results (emu pid 21644, 00:18):
- open → ack-45dd x2 (48B) + login-96 x3 + login-60 + the pre-intro trio (992B = the
  1052B pre-intro with the 1-char roster splice) — **NO world scripted push**.
- retransmit #2 → swallowed (02 blips only).
- `0.1.12 session open (000e=1 inside manifest packet, 100B) acked + pre-intro served -> char screen (no world push before the select confirm)`
- `SELECT of unknown char[1] - ignored` (the poisoned click — expected in the replay;
  a live session clicks slot 0 after Fix A)
- `SELECT confirm of unknown char[1] -> falling back to active char 'WOLFECHO' (slot 0)`
- `SELECT CONFIRMED slot 1 'WOLFECHO' L1 -> serving world entry` → the full entry chain
  (108B preworld, 148B state, 132B world-132, **84B world-84 with `4ebc[2] 'WOLFECHO'`**,
  44/36B world, the 524B welcome) → `'WOLFECHO' entering world (select confirmed, class 1, L1) -> world steady`
- the 228/232B confirm retransmits → swallowed by the st.routed guard (02 blips only).

The create flow is untouched (its handlers + the 0.1.12 compact UI chain unchanged; its
session entry just acks reliably now via the same ServeSessionOpen — previously it only
acked on the 84B no-0000 variant).

## Deploy

- `run-emu\WollayEmu.Game.dll` = **0B591BE5** (SHA256
  0B591BE5B0CCD26B86D79E0685E5E83E38079F8A335F028798979EEE397399E2), 0 warnings, 0 errors.
- plus.c v24.41 (31A2910A) untouched; all 7 tracked plus-x64.dll copies unchanged.
- Doc row `char-select-real-flow-1` appended to `docs/mixed-world-flatpatch.md` after v24.41.
- The probe emu instances were stopped; the panel autostarts the new build on Play.

## Known follow-ups (not regressions)

- `Restamp`'s entity mirror (`ApplyCreateName`/`AccountAppearance`) still uses
  `AccountChar()` = chars[0], while the sheet lanes now use the ACTIVE char — identical
  for the current 1-char account; a multi-char account with active ≠ chars[0] would get
  the sheet of the active char but the steady world entity of chars[0]. Same-family
  follow-up for the multi-char avatar-switch polish.
- The 556B char-screen open still falls to "unmatched" (harmless — the pre-intro was
  already served at the session open; the 144B click stream carries the actual click).
- REAL mode (Ladder018.Real.cs) stays DISARMED — re-arm still gated on the user
  confirming respawn + matdebug + gallery + plotme.

## User test loop

1. Connect → char screen: WOLFECHO highlighted, one card, sheet consistent.
2. Click the card → confirm → IN WORLD (game.log: "0.1.12 session open ... acked",
   "SELECT CONFIRMED", "entering world").
3. Quit to menu → RECONNECT → the char screen AGAIN (the real rejoin flow) → select →
   in world again.
4. Create/edit still opens from the char screen.
