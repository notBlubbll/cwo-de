# char-screen-realfix v24.44 (emu build F7986D7B) — the v24.43 char-screen regression fixed

Date: 2026-10-26. Emu-only change (WollayEmu.Game); the DLL stays v24.43 / CRC32 FECF8055.
Supersedes emu build 212992B / CRC32 5F805898 (v24.43 char-select-real-flow-3).

## What broke in the live 12:24 session (evidence)

- run-emu\game.log ~1737778+ (the v24.43 live test): the client's open slot residue was 1 →
  `CharAt(1)=null` → the char screen served (routing worked), but:
- The entity/player model rendered BROKEN, and Play was not clickable through.
- All 5 of the user's Play clicks arrived as `SELECT of unknown char[2] - ignored`
  (the v24.42 SELECT handler) — the burst had drifted the client's selection to index 2.
- The 224B Play gate NEVER fired (zero "REAL Play slot" log lines).
- A 124B sheet-state echo fell to "unmatched" (game.log:1737802, full hex in the log) —
  the echo-swallow gate's `d.Length >= 130` bound missed it.

## Root cause (decided, evidence-backed)

ServeRealCharScreen (v24.43) served the REAL burst (roster-76 + 4x1200B composite-0
sheet groups + ffff-segs + tails + 07fc + 216/124 trailers + acks) AFTER the pre-intro
trio. PatchCreateIntro patches only ~5 lane families (000f class/raceGender, 0012 slots,
0176/017a name, 0015 level) — every other captured lane in the burst carries the
CAPTURED char's residue, and it lands AFTER the account-patched trio → poisoned entity
+ selection drift to index 2.

Supporting ground truth:
- Full 3.9GB capture scan (`run-mitm\dtls-plain-s2-inworld.jsonl`): **zero** 224B
  Play-family packets ("play hits: 0") — no real-capture Play answer exists; all 14+
  type-B sessions end in reconnects; world entry only ever happens via type-A rejoin.
- 38-session map (`s2-composites.txt`): type-B (slot-0) sessions never transition to
  world in-session.
- The steady lanes (real-steady-136..72) are UNDECODED captured packets — answering
  every ~25ms open retransmit with them was speculation; v24.42 answered nothing on
  opens and the screen worked.

## Edits (all verified by re-read; project zero-warning gate)

### CWO\WollayEmu.Game\Ladder018.Real01112.cs

1. Header note added after the v24.43 title (lines 6-10):
   `// v24.44 live-fix: the type-B sequence below is CAPTURE GROUND TRUTH`
   `// only - the emu serves the real ack chain + the patched pre-intro trio`
   `// and NOTHING after it (the real burst's captured-char residue broke`
   `// the entity + selection live; see ServeRealCharScreen).`
2. `RealSteady` rotation array (was lines 58-64) REMOVED — steady serve retired.
3. `PatchRealRosterName` (was lines 158-165) REMOVED — only the burst used it.
4. `ServeRealCharScreen` trimmed: the ack chain (real-ub-ack-48 x3, real-ub-login-80
   x3, real-ub-login-60, real-ub-keepalive-40 x2) + the patched pre-intro trio
   (intro-pre-1052 / intro-1200-pre / intro-1200-seg1-pre / intro-500-pre with
   `PatchPreIntro` + `SetRec(pkt, 0x0000, 0, 0)` + roster splices) are KEPT verbatim;
   everything after the trio is DELETED. Tail now reads (lines 214-217):
   `        // v24.44: nothing is served after the trio - the real burst's`
   `        // captured-char residue poisoned the entity + selection (live`
   `        // 12:24 session); the burst/steady templates stay loaded, unserved.`
   `        cs.realPhase = 2;   // char screen served: ack chain + trio only`
5. `ServeRealSteady` (was lines 252-262) REMOVED entirely.
6. `ServeRealRejoinChain` UNTOUCHED (the Play gate + rejoin-open path depend on it).

### CWO\WollayEmu.Game\Ladder018.Create01111.cs

1. State fields `realSteadyIdx` + `realLastSteadyAt` removed (realPhase + echoSlot
   stay; `realPhase` comment now `0=off, 1=rejoin chain served, 2=char screen served`).
2. Echo-swallow gate bound lowered (line 716):
   `        if (!steady && d.Length >= 110 && d.Length <= 600`
   with the v24.44 evidence comment (124B echo, game.log:1737802). The gate still
   excludes the Play family (no 0006[1]{0}), so no mis-swallow.
3. Open-gate steady branch (was lines 825-832, `else if (... realPhase: 2 ...)
   ServeRealSteady`) REMOVED — open retransmits are silently swallowed again
   (v24.42 behavior). The rejoin routing (`cliSlot > 0` + real char →
   `ServeRealRejoinChain` + commit detector armed) and the screen path are intact.
4. Char-screen log line updated (line 819):
   `... REAL char-screen open (client slot {cliSlot}) served - ack chain + trio, card ...`

The Play gate (224B family → ServeRealRejoinChain, arms pendingSelIdx/pendingSelAt for
the commit detector → ServeWorldEntry) is UNCHANGED — still untested live because the
screen broke before Play could fire.

## Build + deploy

- `dotnet publish CWO\WollayEmu.Game\WollayEmu.Game.csproj -c Release -r win-x64
  --self-contained -o run-emu` → exit 0, **ZERO warnings**.
- `run-emu\WollayEmu.Game.dll` = **210432 bytes, CRC32 F7986D7B** (was 212992B / 5F805898).
- The publish IS the deploy (run-emu is the live location; the next panel Play spawns
  the emu fresh via StartEmu — no panel restart needed).
- plus-x64.dll NOT rebuilt/touched: still v24.43, CRC32 FECF8055 on all 10 copies.

## Retest procedure (user)

1. Panel → Play (spawns the fresh emu) → join.
2. Char screen: WOLFECHO preselected at card 1, entity model CORRECT (male lizardman).
3. Click → confirm → Play (224B).
4. Expect game.log: `REAL char-screen open (client slot N) served - ack chain + trio...`
   then `REAL Play slot 0 'WOLFECHO' L1 -> fam1+0 sheet burst + world entry`.
5. World entry as male LIZARDMAN (Model 4, Gender 0).
6. If Play still fails: decode the live SELECT/unmatched families from game.log and
   re-derive the Play gate shape; consider serving the rejoin chain on the
   SELECT-confirm path (the commit detector already arms on confirm).

Doc row: `char-screen-realfix (emu build F7986D7B; ...)` appended to
docs\mixed-world-flatpatch.md after the v24.43 row.
