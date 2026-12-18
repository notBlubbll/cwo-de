# 0.1.12 char-select click: root cause + SELECT handler wired (2026-10-24)

## Symptom (live 23:38 session, dev panel -> run-emu emu, CUSTOM leg)
Custom stuck at "Loading Character" forever. Client side was CORRECT:
- 23:38:30.6 click went out: stream switched to the 144B click shape
  (first record 0x0000[7] = pending slot N prepended to the idle values
  {3,2,1111111a,2200051,1000000,1}, N echoed in every retransmit).
- 23:38:34.1 client SELF-COMMITTED (88B payload: 0000[1]+0003[2]+0006[1]=1,
  no 000a cmd) and entered "Loading Character" - waiting for the server's
  world entry that never came. Emu kept replaying select-screen steady
  (124B ladder-owned) until the client timed out (f0 06 @ 23:40:56).
NOTE: emu + dtls_term EXIT when the client closes (panel stop-on-exit).

## Root causes (both emu, in Ladder018*.cs)
1. REJOIN-MANIFEST MISREAD: the create handler's rejoin check fired on ANY
   0x0000 record with v0==1 - the click record is 0x0000[7] whose v0 IS the
   clicked slot, so clicking slot 1 read as "rejoin manifest" -> create
   session released -> click swallowed -> no ack. Same any-count bug in
   Ladder018.cs RouteFromManifest (rtag==0x0000 && rcnt>=1) and
   CarriesRejoinManifest.
2. NO CLICK-SHAPE SELECT HANDLER: selReq only matched the old 0.1.8 in-world
   shape (0002[3]+0008+000a). The 0.1.11/0.1.12 roster click (0000[7] idle
   signature + 0008 serial) matched nothing, so the world entry for the
   chosen char was never served.

## Fixes (CWO\WollayEmu.Game\Ladder018.Create01111.cs + Ladder018.cs)
- Rejoin checks now require cnt==1 (create handler + RouteFromManifest +
  CarriesRejoinManifest).
- clickSel detection: !steady, len<200, 0000[7] with v1==3 && v2==2 (the
  idle-signature tail), 0008 present. Added to wantOwn (ownership).
- SELECT block now takes selReq OR clickSel; idx = the 0000[7] v0; retransmit
  dedupe (same idx within 1.5s swallowed - clicks retransmit x3..x7).
  Char-screen branch: pre-intro trio re-serve (PatchPreIntro cs=target,
  SpliceRoster) + ARM pendingSelIdx/pendingSelAt.
- NEW post-select commit detector: after a char-screen select, a packet with
  0006[1]=1, no 0001 record (select-screen idle is 0001[6]-first), no cmd,
  len<130, within 15s of the click = the client self-committing to loading
  -> ServeWorldEntry (preworld-108/state-148/world-132/84/44/36/welcome,
  patched with the target char) + handoff to world steady. Play
  (0006[1]=0) still served by the existing enter-world trigger.
- wasWorldRouted clicks (in-world switch) unchanged: switch sheet
  (0000=(3<<8|idx), 0005=serial) + ServeWorldEntry + world steady.
- Emu republished to run-emu (170,496B dll, 23:43:11; publish -r win-x64
  --self-contained -o run-emu). Panel autostarts it on next Play.

## Demo exe also rebuilt + deployed (libssl-orig fix, prior finding)
- New build 208,363,722B, 23:40:43, sha E2FB56941606D196138126C57882AD6C83413B66FDA5A65E811176E89E959D62
  (~+1.3MB: embedded stock libssl payload + game-lib.zip's libssl-orig.dll
  entry). Deployed to Downloads\CWOE\cwoe.exe; restarted sticky 5281:
  diag 200 (2s), GET / 200, live release gap-filled libssl-orig.dll
  858,624B FA522F55. Smoke test in cwoe-test-010910 (CWOE_PORT=5299):
  ExtractGameLibrary filled the missing libssl-orig.dll from the embedded
  zip, proxy untouched (CCCE4B9F), installed.json generation guard respected.
- wollay.win publish STILL HELD for user go (live zip = 21:09:35Z, 0.1.11).

## Retest path
User: dev panel (5280) -> Play (panel spawns the NEW emu on :2235/:1235) ->
launch -> roster -> click a char. Expected: pre-intro re-serve (selection
applies), then either Play or the ~3s self-commit -> world entry served ->
in world. game.log lines to check: "SELECT char[N] '<name>' ... (roster
click", "select commit (slot N) -> serving world entry", "'<name>'
entering world ... -> world steady". If the client stays at Loading
Character, grab the new cre01111 hex dump lines (one per new shape) from
game.log + tail of ladder-capture.log and decode the commit shape again.
