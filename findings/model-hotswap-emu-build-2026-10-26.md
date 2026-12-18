# Model Hot-Swap Emu Build (2026-10-26, ~14:30)

## What
`EmuCore.LoadChars` was boot-only, so a hand-edited roster (`run-emu\custom-chars.player.json`) needed an emu relaunch (Kill→Play, 60-90s) to reach the client. Added a stamp-guarded re-read (`ReloadChars`) at every roster/serve decision point, so an **in-session Esc → change character → click card → Play cycle serves an edited Model/Gender without restarting** (~15s per swap).

## Changes (WollayEmu.Game only, zero warnings)
- `EmuCore.cs`: `charsStampAt`/`charsStampLen` fields; `StampChars()` (record mtime+len of the store file); `ReloadChars()` (re-read + Clear/AddRange when the stamp moved, keep live list on parse failure — an external edit caught mid-write); `LoadChars` stamps after a successful read.
- `EmuCore.Creation.cs`: `CommitChar`/`DeleteChar` stamp after their own `File.WriteAllText` — the emu's own persists never read back as "live edits".
- `Ladder018.Create01111.cs` — 4 `core.ReloadChars()` call sites (one per roster decision point):
  - L682 REAL Play gate (224B family, before `CharAt(pslot)`)
  - L788 REAL 0.1.12 session-open routing block (before rejoin `CharAt(cliSlot)` / `ServeRealCharScreen` — covers AccPatch + SpliceRoster)
  - L997 SELECT CONFIRMED branch (0000[7] flag v6==0, before `CharAt(cIdx)`)
  - L1059 SELECT click/switch branch (roster click + in-world switch, before `CharAt(idx)`) — **the in-world swap path**: `cs.raceGender = (target.Model & 0xFF)*2 + Gender` flows into PatchCreateIntro's `000f[2]` lane → switch-sheet + ServeWorldEntry.
- Concurrency: `customChars` Clear+AddRange runs on the same sequential per-leg receive loop (`LegServer` `while(true) await ReceiveAsync`); same mutation profile as the pre-existing `CommitChar` list-mutation.

## Build + deploy
- `dotnet publish CWO\WollayEmu.Game\WollayEmu.Game.csproj -c Release -r win-x64 --self-contained -o run-emu` — zero warnings/errors.
- Deployed: `run-emu\WollayEmu.Game.dll` **211,456B** mtime 2026-10-26 14:30:23 (sha256 prefix B9EB29EC; supersedes v24.44 emu 210,432B/F7986D7B-crc). **DLL unchanged (FECF8055), cwoe.zip untouched, no doc row.** All ladder template dirs + roster + tape.hex intact after publish.

## Evidence anchors (verified read-back)
- `EmuCore.cs:510` `StampChars();` (in LoadChars) · `EmuCore.cs:541` `internal void ReloadChars()`
- `EmuCore.Creation.cs:130` `StampChars();   // own write: don't read it back as a live edit`
- `Ladder018.Create01111.cs:1059` `core.ReloadChars();` before `var target = core.CharAt(idx);` (L1060)
- `Ladder018.Create01111.cs:281` `if (cnt >= 2) BitConverter.TryWriteBytes(pkt.AsSpan(at + 4, 4), cs.raceGender);` — the wire lane the fresh Model flows through

## Test protocol (next)
1. User: panel Play (fresh emu boots the reload build; logs `chars: account '...' loaded 8`).
2. In world: user reports current mob (likely ANGEL = TEST:09 M99 G1 — pending render confirm).
3. Me: live-edit TEST:09 Model via regex splice (e.g. 99→4 LIZARDMAN, proven renderer — isolates serve-mechanism from render questions).
4. User: Esc → change character → click TEST:09 → confirm/Play — NO relaunch.
5. Me: watch `run-emu\game.log` for `chars: reloaded ... M4G...` + `SELECT char[1] 'TEST:09'` / `REAL Play slot 1` + world entry.
6. User reports the new mob in-world. If the session is zombie and the Esc-cycle fails → fall back to Kill→Play (relaunch path, unchanged behavior).

## Known limits
- In-world Esc→change-char does NOT re-serve the char-screen roster (client caches cards); the card model preview stays stale until a fresh char-screen open serve — only the WORLD model is hot.
- Roster edits made between an in-game commit and the next swap point can be clobbered by the emu's persist (pre-existing boot-cache behavior, unchanged scope).
- Panel HTTP roster serve (zombie path) untouched — empirically per-request fresh already.

## Build 2 (14:40:45, dll 211,968B) - REAL rejoin sheet roster fix
- LIVE FAILURE (14:36 session): Esc char screen showed ONLY ILADRIS + CLANA (the captured 2-slot table), user's own slot mapped to card 2 -> every click a same-slot no-op; NO click/select/Play packet ever reached the emu.
- ROOT CAUSE: ServeRealRejoinChain patches only composite/name/level lanes (PatchRealSheet); the rejoin sheet chunks (real-sheet-1008 sig@932, real-seg-936/936b sig@772) carry the captured 2-slot 4ea4-family table verbatim -> the client's char list loaded it. PROOF: the 568B post-rejoin manifest echo (14:31:57.139) acks 4ea4[2]/4ea8[1]/4eaa[1]/4eac[2]/4eb0[1]/4eb2[2]. The rejoin is the ONLY roster the client sees in this flow (the client self-enters the world from the sheet chunks - real capture ground truth t+0.57s straight entry; no world steady handoff, so the tape-side PatchTapeRoster never re-served the account roster).
- FIX: PatchRealSheetRoster in Ladder018.Real01112.cs (PatchTapeRoster's exact scan/walk/splice/framing, minus the sheet-consistency pass) applied after PatchRealSheet in the rejoin chain's 5-chunk loop. Seg frames keep [32:36] (it is a record - real-seg-936's 10a9[1] sits there), [12:14]=len-16 always, [32:34]=len-40 only on plain class (real-sheet-1008). real-sheet-1200/b have no slot table (CLANA there = 0176 name lanes, already patched).
- TEST (needs relaunch - the client bakes the list at rejoin): Kill game -> Play -> spawn as TEST:09 M4G0 (lizardman - also a pending render confirm) -> Esc -> change character should show ALL 8 cards -> click a DIFFERENT card (VAMPIRE) -> in-world switch serve; then live-edit TEST:09 + click it -> true hot swap.

## Build 3 (14:47:49, dll 210,944B) - strict-stride roster encoding
- LIVE FAILURE (14:41 session, build 2): 8 cards visible (roster splice worked - echo 568B->620B) BUT card 8 "VAMPIRE" rendered "IRE" and only the active card stayed clickable (clog: zero connection events on switch attempts = local UI lock; switching locked).
- ROOT CAUSE: BuildRosterBlock emitted the 0.1.11 pre-intro MERGED encoding (slots>=3 names ride as extra values of the previous slot's extra record, tags 4ea4+8i-2; GroupBy same-tag concat). The 0.1.12 client parses the STRICT stride (captured real-sheet-1008 table: name@4ea4+8i / len@4ea8+8i / extra@4eaa+8i, one record per lane); with 8 chars the merged multi-value records garble names and lock the unparseable cards.
- CORROBORATION: the 12:24 v24.44 session click+confirm+Play worked on a 3-char roster - slots 0-2 are stride-identical in both encodings (merge starts at i=3), so that session never exercised the broken shape.
- FIX: BuildRosterBlock (Ladder018.Create01111.cs L349) now emits strict stride, slot order, no GroupBy - all 24 tags pairwise distinct so no serializer merge can arise. Single emitter; all 3 consumers inherit (PatchTapeRoster, SpliceRoster, PatchRealSheetRoster). The captured-shape WALKS in the scanners stay merged-tolerant (they scan capture templates, not our output).
- NOTE: slot 3 strict tags = 4ebc/4ec0/4ec2, the same tag family state-148/world-132/84 use for the ACTIVE-CHAR sheet lanes (different packet family, no same-packet collision). If card 4 (TEST:12) specifically misbehaves, suspect tag-family collision first.
- EXPECTED post-rejoin echo anchors (all class 1, level 1): slot 0 "A44E0200 574F4C46 4543484F A84E0100 08000000 AA4E0100 01000000" (WOLFECHO), slot 7 "DC4E0200 56414D50 49524500 E04E0100 07000000 E24E0100 01000000" (VAMPIRE). Block = 40B/slot = 320B.
- TEST: Kill game -> Play -> spawn as TEST:09 M4G0 lizardman -> Esc -> change character -> 8 clean-named cards? click a DIFFERENT card -> in-world switch serve.

## Build 4 (14:5x, dtls_term 279,525B) - DTLS hot-swap KICK (the switching trigger)
- CLIENT FACTS (decompile C:\Tools\ghidra-work\scan-out\keeper55.c + desync-guard findings):
  - The in-world Esc "change character" screen is a locked VIEWER by design: cards never send clicks in resume mode (zero click packets live 14:3x-15:0x; the real 0.1.12 capture holds ZERO clicks; only the LOGIN char screen = select mode emits the 144B 0000[7] click shape, proven 12:24 + 22:57 decodes).
  - The client has NO logout menu option - but the in-world keeper (FUN_1801850e0) HAS the path: recv dies -> sends f0 06 + cmd-0x12 logout handshake (logout_started/logout_sent) -> AUTO-RECONNECT (login_started reconnect=1). This is the desync-kick path the guard patch lengthened (server_silent 5001->60001, reconnect 20001->120001) - harnessing it on purpose.
  - Strict-stride roster encoding CONFIRMED consumed: post-rejoin echo 640B acks ALL 24 records 4ea4..4ee2 (build 3, 14:49 session).
- BUILD: dtls_term.c kick_poll() - kick.txt next to the exe (run-emu\kick.txt); content change -> SSL_shutdown (DTLS close_notify) on every UP session + reap. Client reads the clean close as server-side logout -> auto-reconnect -> fresh handshake -> open slot 1 -> ServeRealRejoinChain with ReloadChars-fresh roster -> re-enters world as the NEW MODEL. Emu side needs NOTHING new (build 1 ReloadChars at the rejoin open is the loader).
- Local-only deploy: run-emu\dtls_term.exe 275,789B -> 279,525B (.bak-prekick backup). box-update-stage + deploy-remote copies UNTOUCHED (no publish; shipped zip + DLL CRC FECF8055 unchanged -> no doc row).
- Kick writer: Set-Content run-emu\kick.txt with fresh content (timestamp+random) - every write = one kick.
- TEST: (1) user panel Kill -> Play once to load the new dtls_term -> back in world as TEST:09 M4G0. (2) live proof: edit TEST:09 -> Model 9 G0 (blue slime, proven renderer) + kick.txt bump -> expected: brief freeze -> auto-reconnect -> in world as BLUE SLIME within ~2-5s. Fallback if the client does NOT auto-reconnect (hangs/errors): panel Kill -> Play (unchanged old path).
- SWITCHING LOOP once proven: "make me X" -> edit TEST:09 Model/Gender -> kick.txt -> done. The locked in-world screen becomes irrelevant; 8 cards stay for reference.

## Build 5 (15:1x, emu C#, zero warnings) - STARVE KICK (switch trigger that keeps DTLS alive)
- BUILD 4 FALSIFIED (live 15:03:50): DTLS close_notify killed the client heartbeat instantly and its keeper DID auto-reconnect (clog: server_silent 60011ms -> reconnect_started silence 120006ms -> login_started reconnect=1 -> login_timeout, looping) but ZERO packets ever reached the leg - the client reuses its dead SSL object and never re-handshakes in-process. Clean close = dead end; fully reverted (5 dtls_term.c edits undone, run-emu exe restored to 278,265B).
- BUILD 5 = starve the FEED, keep the TRANSPORT: emu goes silent -> client keeper server_silent (60001ms, speedhack-scaled) -> reconnect_started -> re-hellos f0 01 on the SAME live DTLS association -> emu answers f0 02 (f0 handler always answers) -> OnRehello resets -> f0 03/04 -> open slot 1 -> ReloadChars -> ServeRealRejoinChain serves the FRESH roster -> world steady restarts. Expected freeze ~30-60s per switch (observed 42s server_silent + 12s reconnect in the build-4 test).
- EDITS (2 files):
  - Ladder018.cs: volatile starved + kickSig/kickSeen fields; KickWatch poller (1s cadence, RealOn-gated so REPLAY never arms; kick.txt CONTENT change -> starved=true; first observation arms the signature WITHOUT kicking - no boot-kick from a stale file; empty/absent file resets the signature so delete+recreate still kicks); OnRehello(key): starved=false + states.TryRemove + st.cts/st.routeCts cancel + core.pushCts cancel (a running pusher must not survive into the fresh session); ctor spawns Task.Run(KickWatch).
  - LegServer.cs: (1) EARLY RECEIVE GATE - starved && (len<2 || d[0]!=0xF0) -> drop: one choke point covering the 0x02 keepalive echo, EF acks, ALL ladder routing (incl. the reactive REAL steady BuildWorldSteady) and lockstep/create replies; (2) f0 01 branch calls ladder.OnRehello(ek) - any re-hello clears the starve and drops the old session (old routed=true would swallow the rejoin open at the >30s && !routed guard in Create01111 L786); (3) prod-parity keepalive task gated on ladder.starved (the 1Hz 0x02 would otherwise feed the keeper forever); (4) PushWorld loop-top hold (50ms sleep while starved; OnRehello cancels the pusher so no burst backlog).
- Sender census before gating: reactive steady, EF acks, 0x02 echo, lockstep/create replies (all behind the receive dispatch), keepalive task, PushWorld heartbeat (CREATE-commit path only - REAL rejoins are purely reactive), entry/flock timers (only post-Begin, i.e. post-rehello). DoBlip rebind loop sends nothing periodic.
- Deploy: dotnet publish -c Release -r win-x64 --self-contained -o run-emu (emu killed first; publish does not clean target - kick.txt/roster/ladder dirs survive).
- TEST: panel Kill->Play (loads build 5; spawn = slime M9 - the 15:03 roster edit is still in custom-chars.player.json) -> then edit TEST:09 Model + bump kick.txt -> freeze ~30-60s -> auto re-hello -> fresh roster -> in-world as the NEW mob. Loop once proven: "make me X" = edit + kick.txt bump.

## Build 5 LIVE TEST #1 (15:24-15:27) - STARVE + RECONNECT both WORK; one serve gap
- STARVE: kick.txt bump 15:24:48.65 -> both legs logged STARVE 15:24:49.90 (REPLAY arms too - creRealReady is per-leg-template, both load ladder01112-real-stage from the same baseDir; harmless: nothing rides REPLAY). Gates held perfectly: zero server sends, zero swallow lines, zero captured client records for the whole starve (the early receive gate drops before the capture).
- RECONNECT (the part build 4 could never reach): client keeper server_silent at 60s, reconnect_started at 120s silence (1x clock - user not speed-phased; budget ~2min per switch at 1x, ~4x faster under a speed phase), f0 01 arrived 15:26:49.905 ON THE SAME LIVE DTLS ASSOCIATION, OnRehello fired, f0 02/03/04 handshake, clog login_accepted elapsed_ms=14. THE TRANSPORT-SURVIVES BET IS CONFIRMED.
- SERVE GAP (fixed in build 6): the in-process reconnect (reconnect=1) does NOT replay the <130B session open - it goes straight to its state-announcement stream. First packet 204B (15:26:49.919): 0000[2]{slot=1, raceGender=0x62(vampire M49 cached)} + 0003[4] + 0008[1]{1} + 000a[1]{cmd 1} + 000e[1]{1} + 0010[9]{orbit}; then 204B@30Hz forever (236B later). The in-world steady (152B, 15:24:25 capture) carries the SAME leading records - it is the client state stream, not a distinct "open". Fresh post-Begin session has cre01111=null -> the 0.1.11 create-machine ownership claim ate it ("create session owned (len 204, cmd 1)", 15:26:49.923) and served nothing -> client hung at Loading Character streaming 204B at 30Hz (user: still not slime).
- BUILD 6 FIX (Ladder018.Create01111.cs, after the 0000-manifest block, before `var cs`): REAL RECONNECT RESUME branch - st.cre01111 null + creRealReady + !steady + 0000[2] + 000e[1]{1} -> charScreen=true (latch so L833 swallows re-announcements instead of RELEASING the session mid-resume), 30s loginAckedAt dedupe, routed-takeover reset (the >500ms router race), ReloadChars, CharAt(slot) ?? ActiveChar(), full Create01111State from the FRESH roster (raceGender = Model*2+Gender), ServeRealRejoinChain, pendingSel commit detector armed. The roster's model beats the client's cached raceGender - that IS the hot-swap.

## BUILD 6 LIVE TEST #2 (15:35-15:40) - FULL HOT-SWAP LOOP PROVEN END-TO-END
- USER-VISIBLE RESULT: in-world as SLIME -> roster edit to M49 + kick -> "i stayed in the world when the switch happened" - NO loading screen, NO restart, NO panel cycle; the user simply became a VAMPIRE mid-world (~2min after the bump).
- WIRE PROOF (game.log):
  - 15:37:02.8 STARVE (both legs) after kick.txt bump (note: the FIRST bump at 15:35:22 armed silently - see arm-fix below; the re-bump at 15:37:02 kicked).
  - starve held ~60s: zero serving (server_silent silence_ms=60000 in clog), then reconnect_started at silence 120000.
  - 15:38:02.811 f0 01 on the SAME DTLS association -> OnRehello -> f0 02/03/04 -> clog login_accepted elapsed_ms=240.
  - 15:38:02.956 "chars: reloaded 8 from custom-chars.player.json (live edit pickup)" - ReloadChars in the resume branch.
  - 15:38:03.865 "REAL reconnect resume slot 1 'TEST:09' L1 (0000[2] state stream, client cached rg=12) -> loading -> world" - THE RESUME BRANCH FIRED: the client announced its cached state (rg=0x12 = slime M9G0) and the server served the FRESH roster (M49 = vampire). Byte-level hot-swap proof.
- SWITCH BUDGET: kick -> ~120s frozen (client watchdog at 1x clock: server_silent 60s, reconnect at 120s) + ~1s serve. A speed phase compresses the watchdog clock (~24s at x5). The world does NOT visibly freeze for the player (local sim keeps rendering; mobs are client-side).
- ARM-FIX (source edited, deploy at next Kill->Play): the 15:35:22 bump armed silently (kickSeen false - the poller's first gate-open observation raced the creRealReady template/first-serve load; the 15:37:02 re-bump was the first observed CHANGE). Fix: KickWatch now arms UNGATED from the first poll at process start + logs "kick.txt poller started" / "kick.txt armed" per leg at boot. Starving REPLAY too is proven harmless (test #1 ran both legs starved; nothing rides REPLAY).
- THE SWITCHING LOOP (DONE, usable now): "make me X" -> edit TEST:09 Model/Gender in run-emu\custom-chars.player.json -> bump run-emu\kick.txt -> ~2min -> in-world as X. No relaunch. ~90 mobs addressable via Model (empirical map: 8=zombie, 9=slime, 4=lizardman, 49=vampire, 99G1=angel).

## SWITCH #3 (15:42-15:45) - FOREST SPIRIT (Model 100 G0) - CONFIRMED BY USER
- vampire -> M100G0 via edit + kick. Starve 15:42:34.7; user ran a ~2x speed phase: clog server_silent silence_ms=60000 then reconnect_started silence_ms=120000 only 30s later (the silence clock runs on the speedhack virtual clock - 2x halves the switch wait). login_accepted elapsed_ms=31. User: "ok swapped" - forest spirit rendered in-world, third consecutive live switch with zero restarts.
- SPEED-PHASE TIMING RULE (measured): 1x -> ~120s per switch; 2x -> ~60s; expect ~25-30s at x5.
- Empirical render map now: 8=zombie, 9=blue slime, 49=vampire, 99G1=angel, 100G0=forest spirit (all user-confirmed).

## SWITCH #7 (15:57-15:59) - WATER BUBBLE (Model 18 G0) + FREE-HEAL DISCOVERY
- EMPTY-READ RACE (first MID-FLIGHT arm failure): the 15:57:47 bump starved REPLAY only; CUSTOM (the leg the client rides) missed it - its poller read kick.txt inside Set-Content's truncate-write window, the empty read hit the single-poll reset, and the next poll silently re-armed. Second bump 15:58:28 -> CUSTOM starved 15:58:29.426 (empirical fix; same failure class as the 15:35 boot arm-race).
- Serve 15:59:24-25: f0 04 accept -> chars: reloaded 'TEST:09' M18G0 -> REAL reconnect resume -> loading -> world; clog login_accepted elapsed_ms=89. Kick->serve ~55s (~2x phase).
- FREE HEAL (user: "hey u revived me"): low HP before the swap, full HP after. The rejoin serve rebuilds the character sheet fresh from the roster - the resume wire carries no combat HP, so EVERY switch lands at full health. The switch loop doubles as a free revive (no death, no XP loss).
- ARM FIX #2 (source edited, deploys at next Kill->Play): KickWatch now requires empty/absent kick.txt to hold TWO consecutive polls (~2s) before the signature resets - a one-tick truncate window can no longer disarm the poller. Reset contract preserved (clear/delete still resets, ~2s instead of ~1s). Stale duplicated comment fragment from the arm-fix #1 edit also cleaned.
- 18 G0 (water bubble) render NOT reported before the next request.
