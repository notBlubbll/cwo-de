# Avatar switching + create screen: root causes found in capture, fixed, probe-verified (2026-10-25 ~00:20)

## Task state on entry
1. Hosted L100 char -> custom server: **ALREADY SYNCED + NOW VERIFIED**. The box
   (`\\100.110.252.49\D$\Users\Administrator\Desktop\CWO\emu`, reached via the
   upload-flip SMB path, NOT the RDP box 89.144.30.72 from deploy.rdp) roster
   `custom-chars.3cb53e200e38.json` (2089B, mtime 10/24 20:27) is SHA-256
   IDENTICAL to local `run-emu\custom-chars.f6bc47c17bf3.json`:
   FFCFAB76EE84D9A9A9EB46F9F06FE68B24D7EF2DC6B83723EE3EF3D3D83A90640.
   WOLFECHO L100 Class1 (600B Appearance blob) / ELARIA L42 Class2 / MAGNUS
   L7 Class3. The box roster only changes on create/delete/commit (EmuCore.
   Creation.cs writes it only in CommitChar/DeleteChar), so it cannot have
   drifted since 20:27. The stale 10/22 staged copies
   (box-update-stage\emu\custom-chars.json, deploy-remote\payload: WOLFECHO L1,
   1424B) are OLD - not the hosted state.
2. Avatar switching: broken (00:08 session: clicks detected, "armed, staying
   silent", commit detector NEVER fired, user quit at loading).
3. Char creation on 0.1.12: create screen blank (23:38 session).

## Wire decode (new tool tools\decode-session.py - parses ladder-capture.log
## per endpoint+time window, collapses retransmit storms)
The three session decodes overturned the old commit-evidence belief:

- 22:57 (ep 52815), 23:38 (ep 60716), 00:08 (ep 58213) all open the same way:
  handshake 100/104B carrying 0000[1]{1} (rejoin manifest) + 000e[1]{1} (LOGIN
  REQ) + 0006[1]{1} + 0010[4] together, x8-x14 retransmits.
- The LOGIN request family: 84/92/72/60B, records 0006[1]{1}+000e[1]{1}
  (+0000[1]{1} in the 92/72/60B variants; 44cf/44e1/58af in 84/92B).
  **THE OLD "COMMIT EVIDENCE" PACKET (23:38, 88B/84B, 0006[1]=1, no 0001,
  len<130, no cmd) WAS THE LOGIN REQUEST** - the commit detector was built on
  a misread and could never fire on a real select commit. There is NO
  client-side self-commit after a roster click.
- The 0.1.12 char screen: 568B open (0000[7]{1,3,2,1111111a,02200051,
  01000000,v6} + seg2 000d[1]{0002000f} + 0148..4eac UI mirror tail), then
  144B idle/click stream, SAME 0000[7] shape, v0=clicked slot, v6=1.
- **THE CONFIRM: 0000[7]'s 7th value (v6) flips 1->0** the moment the client
  commits the highlighted card (live 00:09:05): the stream becomes len
  156/160/164B, gains 0010[7] orbit + 001c[3] delta records (the "Loading
  Character" state), keeps 000a[1]{1} cmd-1, and runs until the server serves
  the world entry (user waited 4s, quit). The old detector required len<130 &&
  !hasCmd - it excluded the real shape on both counts.
- 0.1.12 create screen open: **584B**, 0000[7]{0,0,1,6249f3f4,115c2121,0,1}
  (family v1=0,v2=1 - NOT the select family v1=3,v2=2), fam header=1 (NOT
  000d/0003), seg2 000d[1]{0001000f} + UI mirror. In 23:38 it fell to the
  unmatched swallow -> blank create screen -> x85 idle -> no edit clicks, no
  upload ladder ever fired.

## Fixes (Ladder018.Create01111.cs + Ladder018.cs), probe-verified
- **A. Merged login ack**: the manifest check (0000[1]=1) ate the login request
  when it rode inside the manifest packet. Now: inside the manifest branch, if
  the packet carries 000e[1]{1}, len<130, no 0010 record and no login was
  acked in 30s (new LState.loginAckedAt), serve the session-open ack chain +
  pre-intro (extracted into ServeSessionOpen(), shared with the plain loginReq
  path) and STILL return false so the world ladder serves the rejoin world
  entry (23:38 ground truth: ack+pre-intro, then manifest -> world).
- **B. SELECT CONFIRMED (v6==0)**: new top-of-SELECT-block handler: clickSel
  shape with manV6==0 (0010/001c present) => seed cs from CharAt(v0 slot),
  SetActiveChar, ServeWorldEntry, hand to world steady. Guard against the
  confirm-retransmit loop: st.routed-gated swallow at the top of
  HandleCreate01111 (the loading-state retransmits carry cmd-1 which would
  re-trigger the zombie fix; a fresh char-screen visit always re-opens with
  the 568B packet which resets st.routed first).
- **C. Create-screen open answered**: 0000[7]{v1=0,v2=1} + cmd-1 + len>=500 +
  !cs.introServed => serve the full create-intro chain (intro-1200/seg1/400/
  656/280/232, ack-48, conf-582c-48 x2 + conf-44, 12 toggles, push-820,
  intro-96-tail). introServed also covers the later cmd-11 upload path.

## Probe verification (no game launch needed)
- tools\probe-select-replay.py: replays the EXACT 00:08 packets (handshake, 92B
  login from 22:57, 568B open, 3x 144B ELARIA clicks, 156/160/164B confirms)
  to 127.0.0.3:1235. Log lines: "session-open login (000e=1 inside manifest
  packet) acked + pre-intro served" then "SELECT CONFIRMED slot 1 'ELARIA'
  L42 -> serving world entry" -> world-84 carries ELARIA (454c41524941) in the
  name lane -> "'ELARIA' entering world (select confirmed, class 2, L42) ->
  world steady" + welcome notification. Confirm retransmits swallowed (02
  acks, no re-serve loop).
- tools\probe-create-replay.py: handshake + 92B login + 568B open + 584B
  create-open => "0.1.12 create-screen open answered (create-intro chain,
  name 'ELARIA', class 2, L42)" with the full chain on the wire (1200/1200/
  400/656/280/232/48/48/48/44x2 + 12x44 toggles + 820 + 96).

## Deploy state
- run-emu: republished (WollayEmu.Game.dll 174,592B, 00:17:53, sha
  E47178B5F249273EC6861A46754503A9846FACFB4B544C2A73661125D7DA18CD). Emu left
  DOWN (panel autostarts it on Play; probe emu killed after verification).
- Box (custom-hosted): DLL staged as WollayEmu.Game.dll.new (hash-identical).
  Live box DLL is still 10/24 22:28 (169,472B, D41C3620...) - the box emu is
  RUNNING so the DLL is locked; the .new swap needs a box emu restart which
  kicks hosted players = user-go action.
- box-update-stage\emu\WollayEmu.Game.dll mirror updated.

## User retest expectations (custom mode, panel Play)
1. Char screen roster: WOLFECHO/ELARIA/MAGNUS with correct levels; session log
   shows "session-open login ... acked + pre-intro served".
2. Click a card, then confirm (play): log "SELECT CONFIRMED slot N '<name>'
   -> serving world entry" then "'<name>' entering world (select confirmed,
   class .., L..) -> world steady" and the world loads as the SELECTED char
   (avatar switching works).
3. Create screen: opening it logs "0.1.12 create-screen open answered
   (create-intro chain...)" and the screen renders (edit rows responsive);
   the full create->commit flow (edit clicks -> upload ladder -> enter world)
   still needs a live user pass - only the OPEN was verified by probe.
4. On the hosted (box) leg the same fixes apply AFTER the box restart + .new
   swap (hosted select currently still runs the old trio-re-serve build).

## Not done / open
- The create flow beyond the open (edit clicks + upload ladder + commit) was
  NOT probe-verified - needs the user's live create attempt; the 23:38
  session suggests the client stops at the blank screen, which fix C removes,
  but the subsequent 0.1.12 upload shapes may still differ (watch for
  "cre01111 unmatched" traces if the create flow stalls - they carry full
  hex now).
- The roster CLICK ack question: we still have no REAL-server select capture
  (the client accepts our world entry on confirm without any click ack - the
  click itself needs no response, only the confirm does; the 23:45 trio
  re-serve loop is consistent with this: the trio is not an ack, it just
  re-renders the screen). A real mitm-leg select capture would confirm the
  server-side confirm-ack shape, but the probe shows our serve works.
