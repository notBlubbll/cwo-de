# Creation & appearance-customization protocol — decoded + implemented

Date: 2026-10-22 · Leg: CUSTOM (127.0.0.3) · Status: IMPLEMENTED, probe-verified (all green)

## Verdict

Appearance customization "didn't actually work" because the emulator answered **every**
appearance edit delta with ONE canned 48B ack — the echo of a single recorded delta
(`[(0x000F,2),(0x0013,3),(0x001c,1)]`, cap-1235 row 9395). The real server's ack
**echoes each delta's own lead pair and control pairs verbatim**; a mismatched confirm
makes the client's UI sync reject/revert avatar-detail edits. Fixed: dynamic echo ack
(`BuildEditAck`), all cap-1235 delta shapes now echo byte-exact, and the appearance
DATA pairs persist structurally into `custom-chars.json`.

## The wire protocol (cap-1235 ground truth; 47 creation-window deltas tabulated)

### Edit delta (c2s)
- Seg1 pair stream, 44..104B, **lead pair `(0x000F, L)`** (L = 2 or 3 observed).
- **CONTROL pairs** (echoed by server): keys `{0x0012, 0x0013, 0x0014, 0x001B, 0x001C}`.
- **DATA pairs** (the appearance values, NOT echoed): e.g. `(0x7606, 2474→55472)`
  sweeping across consecutive deltas = a slider being dragged; `(0x0000, ~62-65k)`
  sweeping down; `(0x001d,1)`, `(0x2594,1)`, `(0xa561, v)`, `(0xeb45, ~43559)` …
- `0x001d` and `0x0000` appear in deltas but are **never** echoed.
- 0x7606 value wraps 2474→55472→1028 (mod-65536-ish) → cyclic slider/rotation param.

### Edit ack (s2c)
- Body = seg-pair stream `[(0x000F, L), (k1,v1), …, (kn,vn)]` — the delta's lead pair
  **verbatim** + its control pairs **verbatim**, in order. Packet = `40+4n` bytes:
  - n=2 → 48B (row 9395: `0f00 0200 1300 0300 1c00 0100`)
  - n=1 → 44B (row 9407: `0f00 0200 1300 0200`)
  - n=3 → 52B (row 9425: `0f00 0300 1300 0300 1b00 0200` + 1 more pair elsewhere)
- **No control pairs → NO ack** (server answers region-family heartbeats only).
- The ack body ONLY parses as pairs — reading it as a record stream truncates
  (44B/48B-odd have "cnt" > available values). The old canned template was the
  pair-echo of exactly one recorded delta; earlier "record" misread is corrected.
- Real-server acks lag 25..60ms, repeat 2-4×, and **coalesce** across in-flight
  deltas (e.g. `[(0x000F,3),(0x0013,3),(0x001B,2)]` matches no single delta). The
  emulator answers 1:1 immediately, echoing the delta's own values — the faithful
  per-delta interpretation (all cleanly-correlatable capture cases MATCH this rule).
- Lead-pair semantics: "echo the delta's lead VALUE verbatim" is best-supported
  (a "lead = ctrl count" reading fails the 44B (1 pair, lead 2) and 48B-odd
  (2 pairs, lead 3) packets).

## Appearance semantics (cap-1235 correlation)

- The `0x09BF` "snapshots" (19 in cap-1235, 344..996B) = the plasma **UI widget-table
  state** + the ORIGIN-map screen (positions ≈2³¹), NOT a simple appearance param
  list. Record values are `(flags<<16)|widget-or-tag` references; whole record
  families shift when the user navigates customization tabs.
- The 1200B creation-screen s2c heartbeats carry an **ambient world creature block**
  (`0x07FA [1933738,2560588,x] + 0x0804 [257] + 0x0806 [7,115] + 0x0809 seeds +
  0x0812 position`) — the creation scene is the player's world location; the SAME
  creature appears across sessions (seeds re-rolled per session). NOT the avatar.
- The avatar preview is rendered **client-side**; the server's per-edit job is the
  echo ack. The slider values ride the delta DATA pairs (persisted, see below).
- Save uploads (>600B, containing a 0x4e6a word) = **record streams** (UI manifest +
  sheet rows + progress `0x0009/0x001d/0x0020/0x0021`), acked by the fixed 48B save
  ack — unchanged.
- Player name still never crosses UDP c2s (account-API side); the CUSTOM leg owns it
  via ctl/env (`create-127-0-0-3.ctl` / `WOLLAY_CREATE_NAME`).

## Implementation (CWO\WollayEmu.Game; build 0 errors, deployed pid 2068)

- `EmuCore.Codec.cs`: new static `SegPairs(d)` — enumerates `(k,v)` pairs of a seg1
  pair stream (generalizes `SegHasPair`'s scan).
- `EmuCore.cs`: `createEdits` (per-endpoint last-wins DATA-pair map) + `editAckSeen`
  (log-once set).
- `Models.cs`: `CustomChar.Edits` — `Dictionary<string,ushort>` keyed `"0x%04X"`
  (JSON-friendly structured appearance).
- `EmuCore.Creation.cs`: `EditCtrlKeys {0x0012,0x0013,0x0014,0x001b,0x001c}`;
  `BuildEditAck(clientId, serverTick, serial, leadVal, ctrl)` builds the dynamic
  echo (packet 40+4n; header shape from row 9395; tick/serial/client ids patched);
  `CommitChar` persists `Edits` alongside the raw hex blob; protocol comment block
  corrected.
- `LegServer.cs` edit-delta branch (inside `custom && inCreate` — **REPLAY leg
  untouched**): parse delta pairs → send echo ack when ctrl>0 (silent when empty,
  matching ground truth), store DATA pairs into `createEdits`; the COMMIT path
  passes the structured edits to `CommitChar`.

## Probe verification (CWO\tools\probe_create.py, extended; all green)

| delta shape | expected ack | result |
|---|---|---|
| row 9392 (0x0013,3)+(0x001c,1) | 48B `0f000200130003001c000100` | ✅ |
| row 9370 (0x0012,1)+(0x0014,1), 0x001d present | 48B `0f0002001200010014000100` | ✅ (0x001d not echoed) |
| row 9402 single ctrl (0x0013,2) | 44B `0f00020013000200` | ✅ |
| row 9422 (0x0013,3)+(0x001b,2) | 48B `0f000200130003001b000200` | ✅ (0x001b echoed) |
| 3 ctrl pairs, lead 3 | 52B `0f000300130002001b0002001c000100` | ✅ |
| no ctrl pairs | NO 0x000F ack | ✅ |

Commit → `custom-chars.json`: `WOLFECHO` with 588B `Appearance` blob + `Edits` ×15
(`0x7606` = last-sent slider value). game.log shows `CREATE edit ack now DYNAMIC`.
Deploy: kill old pid → `dotnet publish CWO\WollayEmu.Game -c Release -r win-x64
--self-contained -o run-emu` → start exe with cwd run-emu.

## Analysis tools (CWO\tools)

- `create_appearance_flow.py` — 0x09BF snapshot records/diffs, delta pair shapes,
  s2c groups after each snapshot (output: %TEMP%\opencode\appflow.txt).
- `create_preview_diff.py` — consecutive 1200B s2c diffs (creature block discovery).
- `create_ack_census.py` — s2c trailing-pair census, save-upload shapes, full 1200B
  record dump (ackcensus.txt).
- `create_edit_responses.py` — per-delta s2c correlation (editresp.txt).
- `create_ack_tabulate.py` — the 47-delta × ack tabulation that derived the echo
  rule + 44B/48B-odd pair decode + small-key census (acktab.txt).

## Open items

- **Round 11 (live, pending user test)**: the CREATE ACK v2 CARRIER-LADDER protocol is DECODED and
  deployed. The cap's creation-phase reply structure (verified byte-exact on the t=800.171/214/249/
  282/314/350 replies to mid-edit uploads):
  - Header (36B): [0]=03 [1:4]=FFFFFF [4:8]=wireTick(+1 per channel-1 s2c) [8:12]=0x00010000
    [12:14]=len-16 [14:16]=0 [16:20]=serverId [20:24]=clientId [24:28]=wireTick [28:32]=liveTick
    [32:34]=lane-section bytes [34:36]=manifest bytes (s32+s34 = len-36).
  - LANE SECTION (steady state s32=144): 16 counter records 0x0810+0x1B6*i [1] (server-side monotonic
    counters; in cap they tracked the client's 0x0167-family upload values +1) + 4EAD[1] + 4EBA[1]
    whose values (FFFF0001, 00000001) SWAP with every channel-1 reply (toggle bit). First reply
    after opener used the 16B section (4EAD/4EBA only). The 52B shape (s32=16, s34=0) is the DEDUP
    reply for byte-identical retransmissions.
  - MANIFEST (s34): a CARRIER LADDER over the endpoint's MERGED upload-record map (ascending tags,
    WINDOWED-MAX cnt (~100ms window), records not re-sent evict after ~150ms). Walk: carrier
    (T, n) at position p acks the following n records as (cnt<<16|tag) refs; the record after the
    last acked one is the next carrier; the final carrier keeps its full n but truncates refs at the
    list end (cap ends mid-record: 1095[3] with 2 refs / 10A3[1] header-only). Excluded from the
    ladder: the server's own lane tags echoed by the client (0x0810+0x1B6*i, 0x447B+9*i, 4EAD,
    4EBA, 0x459B, 0x57EA, 0x0028, 0x3eda).
  - THE AVATAR GATE: the client uploads its pending edits at 30Hz and never commits them to the
    received/applied avatar state until a VALID manifest ladder acks them (CE-proven: tuple tracks
    edits 04114362/21211C17 while RECV/APPLIED stay at entry values E4F14362/21211C11; my v1
    degenerate single-0x0009-record manifest was tolerated but never consumed - the 0x68B5 ack
    constant lives ONLY in raw network buffers, 4 CE hits, no struct mirror).
  - Implementation: `EmuCore.createRecMap/createLaneCnt/createAckTgl/createLastUpload` +
    `BuildCreateAck2` (EmuCore.Creation.cs) + LegServer.cs ack branch (windowed-max map update,
    dedup detection, 52B dedup replies) + ENTRY->CREATION state reset. Ladder verified against both
    cap replies by hand-trace (exact match).

- **World-stream appearance**: after commit only the NAME is applied to the world
  tape (`ApplyCreateName`). Which world records carry the created char's appearance
  (0x01b8/0x01be/0x01c4 prop-hash family?) is unresolved — needs a real-client
  session comparison before patching.
- The 76..92B region-family responses (`0x586D/0x586F/0x5871/0x588C [+pair value]`
  + `0x001D [(1,0x0020)]`) are not synthesized during creation; ground truth shows
  them as ambient ~30Hz region heartbeats early in the window, absent later.
- Real-client smoke test via CWOL on the custom leg: confirm the plasma creation UI
  now keeps avatar-detail edits (preview no longer reverts).

## Round 12 (2026-10-22 14:47) - MODEL LANE INJECTION (race/gender persistence)

Evidence (tape + cap cross-checks, scripts in %TEMP%\opencode: tick102-walkend/tick102-tail/tick13-walkend/tape-trailer-scan/cap-walk-diff/hdr-fields-scan*.ps1):

- Tape char blocks (ticks 102..105, 1200B): record walk from +36 hits exactly 100 records, ends at +1196, leaving a 4-BYTE TRAILER `DC 0E 01 00` that is NOT a record (dangling header shape `xx xx 01 00`). All four ticks byte-identical tails. Same shape on InjectSlot's tick 13..16 sheet packets (48B: 1 record + `20 00 01 00` tail) - InjectSlot appends AFTER the tail.
- Trailer prevalence over tape ticks 1..130: 83 packets exact-end, 36 packets 4B-leftover, 4 packets 8B-leftover, rest seg-framed (walk stops early, e.g. the second 1200B tick-102 packet [32:34]=0xEE1).
- Cap cross-check (cap-1235 t=796.55, the SAME production char-block shape, different session): mitm parser agrees with our Walk() byte-for-byte (no divergence, both stop at +1196/1200 with the 4B tail unconsumed, 105 records in the cap variant). So the tail is real framing the client tolerates, and our Walk() is format-faithful.
- Header accounting: [12:14]=len-16 always consistent (1200-16=1184). For small packets (ticks 106..109) [32:34]+[34:36] == len-36 exactly (two length fields), but for the char block [32:34]=0x0A3C/[34:36]=8 do NOT account the payload (2628 != 1164) - those fields are not a payload-length constraint for char blocks.
- CE lane map re-confirmed: wire tag*4 = received-struct offset. 0x000E*4+1=+0x39 = class byte, 0x000F*4=+0x3C = model dword. The recorded block has NO 0x000F record -> RECV+0x3C reads 0 (recorded char model 0).

Implementation (deployed 14:47, emulator pid 21456):

- `ApplyAppearanceMirror` (EmuCore.Transforms.cs) now RETURNS byte[] and, when ap[0] (model) != 0 and the block has no 0x000F record, INSERTS `0x000F[1]=model` MID-STREAM right after the 0x000E class record: +8B growth, [12:14]+=8 (InjectSlot growth precedent). Mid-stream (not after-trailer) keeps the 4B packet trailer in its relative position - strictly safer given the trailer is unexplained framing. If a 0x000F record exists it is patched in place instead. Model 0 = no record (absent lane already reads 0; REPLAY untouched).
- Call sites updated to use the return value: Serve() inject branch (EmuCore.Serve.cs:16), Serve() tape branch (:35), LegServer world pusher (:932) - grown buffer is what gets queued/sent.
- Build 0 errors. NOTE: InjectSlot's after-trailer append may never have been consumed by the client (if the client stops record-walking at the trailer, the appended 0x014a is dead weight - cosmetic only; not revisited).

Test plan (user): (1) live creation: drag sliders AND click race/gender/class buttons - the v2 ladder ack should commit the whole pending tuple at once (client tuple already holds class 3 + model 0 from earlier edits). Watch game.log for `CREATE ack2` lines. (2) after commit + relog: char-list/world preview should now show race/gender via the injected model lane (game.log `APPEARANCE-MIRROR patched character block ... 1208B` when model != 0; CE check: RECV+0x3C on the client). If the client rejects grown packets, fallback = in-place tag hijack of 0x000C[1] (struct +0x30, unknown field - riskier) or after-trailer append (InjectSlot shape). Also unresolved: the t=802-823 cap phase (0x000F[2..7] uploads -> 436-488B 0x000F-manifest replies, likely the face/hair tab) - dumps in %TEMP%\opencode\model-class-drift.txt; implement only if that tab stays dead after the ladder ack works.

## Round 13 (2026-10-22 15:0x) - 0.1.8 BROKE THE MITM: GAME LINK IS NOW DTLS 1.2

Evidence (run-mitm\udp-relay.log, t 14:48:41..14:50:42; relays = CWO\tools\udp_relay.py 127.0.0.1:1235->34.175.248.218:1235 EU / :1236->34.75.151.184:1235 US):

- Game update 0.1.7 -> 0.1.8 (release 55ece943, built 2026-10-22 12:06 UTC) replaced the plaintext UDP game protocol with DTLS 1.2. The release now bundles libcrypto-3-x64.dll + libssl-3-x64.dll (absent in 0.1.7); main DLLs +40KB.
- Since the update the relay saw 78 packets: 30x 58B plaintext probes (f001 + prefix16), 45x DTLS handshake records (0x16 fe ff / fe fd), 3x DTLS alerts (0x15). ZERO plaintext game records (no dec.tick anywhere).
- The official server (34.175.248.218:1235) now runs a fresh Let's Encrypt cert (leaf CN=YR3, issued 2026-10-22 01:05:35 UTC, expires 10-29, SAN = iPAddress 34.175.248.218 ONLY - no DNS SAN; chain: leaf + YR3 intermediate + ISRG Root X1). Handshake reaches ServerHello + full cert chain + ServerHelloDone fine (relay is a dumb pipe, bytes pass).
- THE BREAK: the client validates the cert against the address IT connected to - through our relay that is 127.0.0.1:1235, cert SANs 34.175.248.218 -> mismatch -> client sends DTLS fatal bad_certificate (0x15 fefd ... 0002 022a = level 2, desc 42) and drops. Three rounds (14:49:02, 14:49:05, 14:50:41), backoff retry, then silence. Game cannot connect through the mitm.
- Even if cert validation passed, the payload is encrypted - the record parser behind cap-*.jsonl can never see plaintext again. Plaintext capture is dead by design in 0.1.8.
- Emulator impact: WollayEmu legs speak plaintext UDP on 1235; the 0.1.8 client will not talk to them (it sends DTLS ClientHellos, our legs do not answer). game.log silence since the update is structural, not just user-idle. The v2 ladder-ack + model-injection work is all built on the 0.1.7 plaintext protocol.

## Round 14 (2026-10-22 15:0x-15:1x) - LIBSSL PROXY v2: PLAINTEXT AT SOURCE + 0.1.8 PROTOCOL DECODED

### Capture pipeline restored (better than pre-update)

- libssl proxy v2 (mingw, 603 exports: 3 hooks + 600 forwarders to libssl-orig.dll): `SSL_CTX_set_verify`->VERIFY_NONE (kept), `SSL_write`->logs c2s, `SSL_read`->logs s2c plaintext app data straight from the client's OpenSSL. No offline decryption needed - we are upstream of the crypto. Generator + build dir: `run-mitm\sslproxy\` (gen-sslproxy.py, proxy.c, proxy.def, libssl-3-x64.dll; out_dir is script-relative, game dir auto-resolves to the newest release containing cubeworld.exe).
- Output `run-mitm\dtls-plain.jsonl`: lines `{"t","dir","ssl","len","full_hex"}`. First capture (34.6k pkts / 512s+, one SSL stream) rotated to `run-mitm\dtls-plain-s1-world.jsonl` (0.1.8 world session ground truth).
- v1 log bugs FIXED and rebuilt/deployed 15:11 (client was closed): ts math was u/10 instead of u/1e7 (`t = u/10000000 - 11644473600`), `%p` unquoted made every line invalid JSON. For the s1 file: parse with regex (not json.loads), t/1e6 = unix-ish, chronological order is reliable.
- VERDICT: 0.1.8 game records inside DTLS = the SAME wire format as 0.1.7: [0]=03, [12:14]=len-16, record stream (tag,cnt,4B values) from +36 (34,606/34,621 header-consistent). The packet "trailer" family persists (40B keepalive replies end with 4B the record walk can't consume). Entry/char-list/ack/world tag FAMILIES all changed though - old tape+responses won't satisfy the 0.1.8 client.

### 0.1.8 protocol map (s1 ground truth; analyzers: run-mitm\tools\dtls-analyze.py, dtls-phases.py, dtls-create-window.py, dtls-charscreen.py, dtls-full.py/.out)

- f0 ENTRY (now INSIDE DTLS, carries AUTH): c2s `f001` 58B (16B token) -> s2c `f002` 58B (same token + 32B server nonce) -> c2s `f003` 372B x2 identical (`4f574a31` magic, `00000003`, `6ada089b`/`6ada08f5` version-ish, ASCII "omega-local-test" build string, UTF-8 username, 64B credential hash) -> s2c `f004` 18B (ok = token echo). Emulator must answer f002/f004.
- ENTRY TICK LADDER (cls=00010000, c2s [1:4]=000000 now - 0.1.7 was FFFFFF): client tick 1..6 sends manifest records `0000[1](0) 0006[1](1) 000e[1](1) 0010[4](67b9c359 deda7e40 8a11f68f 00500000) 0021[1](d99a0000) 25d6[2](007e4047 008a11d6)`. Every server reply carries `45dd[2](00003c5c 00013216)` (constants) and acks the client manifest. Ticks 7..13: 44B c2s keepalives / 40B s2c empty acks. Then the server pushes the char list at tick 13.
- ACK = ROUND-11 CARRIER LADDER, FORMALIZED: ack value = `cnt<<16 | tag` LE (bytes: taglo taghi cntlo cnthi). Carrier record tag = the tag of the block record PRECEDING the acked run; carrier cnt = how many following records it acks. Verified: server acks client entry manifest via `0000[1](00010006) 000e[1](00040010) 0021[1](000225d6)` (acks 0006[1], 0010[4], 25d6[2]); client acks 45dd[2] via `0196[1](000245dd)`; client acks the whole char block via a 640B packet (`0000[1](00040002) 000d[1](0001000f) 0012[2](00030015 00010019) 001b[5](...) 015e[3](00010162 00010164 00010166) 0168[1](0001016a) 0176[2](0001017a 00010184) ...` - EXACT round-11 rule: carrier (T,n) acks the next n records, record after the last acked = next carrier) and via bigUpload tails (`3efc[16](00013f1c 000144bd 000444c1 000244cc ...)`, `1941[1](00031946) 194e[1](00011953) 1a4a[3](...)` = acks of the raw-segment lanes). BuildCreateAck2 logic should PORT with the 0.1.8 tag map.
- CHAR LIST (s2c cls=00020000 1200B 115 records + cls=00020001 172B RAW continuation): block lanes `0002[4](ffffffff ffffffff 00000015 00000001) 000d[1](00000100) 000f[1](00000100) (0x000F NOW PRESENT, unlike the 0.1.7 block) 0012[2](11111119 00000051) 0015[3](... 4452395f) 0019[1](00007fff) 001b[5](...) 0023[2] 0029[2] 0148-0244 lane list 0670[1](0x7d)` + repeating slot pairs 098a/09a8.. stride 0x1b8 with values 0x6c777800/0x276f4100 alternating. The 172B continuation is NOT record-walkable: raw char entries ("ILADRIS" name at +~90, ids 0x00014ea4/14ea8/14eaa = the 4ea4 record's values, count=1) with front id pairs 0x00013d1a.. = tag+0x13390 (offsets into a virtual reassembled blob). 0x000f[1](00000100) semantics in the new lane map UNKNOWN until a creation session is captured.
- cls FAMILIES: 0x0001xxxx control (entry/manifest/keepalive/movement), 0x0002xxxx char+state (s2c: char list; c2s: periodic 1200B state-sync upload pairs cls=00020000+00020001), 0x0003xxxx world-state push, 0x0004xxxx initial full-state push, 0x0010xxxx client big upload (16 segments 1200B+tail; continuation segments start `ffff[31]` like 0.1.7 bigUpload).
- WORLD ENTRY FLOW: tick 0x0e client manifest-ack (640B, `000a[1](1)`+`0021[1](80000000)`) -> server 00040000..00040003 push (records + ffff[31] + raw segs); tick 0x0f client bigUpload 00100000..f (`000a[1](0x11)`+`0021[1](c0000000)` = enter-world command shape) -> server 00040000..3 again + 00030000..2 world state (entity lanes 07fc-0f03/0933-09da/105c-15d6/...); repeats, settles into the world stream.
- WORLD PHASE: c2s ~30Hz (150Hz bursts) cls=00010000 movement lanes 0010/0013/0014/0019/001b/001c/0021/010c + 0158-016a/0258-0270/035a-0376/046a-0476/0570-0582/0670/0686/0776/087c/0a88; s2c ~30Hz cls=00010000 replies lead with `10aa[1] 1942[1]` (+0025/0027/0029/09cb/3f1c/58ce markers) + entity lanes 09b4-09df/0ad2-0aeb/15be-15e7/16da-16f3/1ae6-1c1c/44c6/4efc... The 296-305s and 496-516s windows = mob spawns/entity batches, NOT the char screen. End of session: 1B `02` c2s/s2c pings ~1Hz on the same SSL socket.
- THIS CAPTURE HAS NO CREATION-SCREEN SESSION (user entered world with existing char ILADRIS at t=2.9s). The 0.1.8 creation/edit protocol (avatar feature ground truth) still needs a capture.

## Round 15 (2026-10-22 15:2x-15:4x) - 0.1.8 CREATION PROTOCOL DECODED (s2 capture, run-mitm\dtls-plain.jsonl)

User created a char via mitm (every slider), then spawned. Session: login 0-4s, idle to 165s, AFK gap, create open 789.4s, edit stream 790-906s, commit 906.9s, spawn 914.8s, world after. Analyzers: run-mitm\tools\dtls-create1.py, dtls-create2.py/.out.

### cls family + command map (000a record = command enum)

- 0x00010000 control: entry ladder, keepalives, THE EDIT STREAM (24.5k pkts), movement.
- 0x00020000+i char/state: s2c char list (4.0s); c2s COMMIT (906.9s); s2c new-char block (914.8s).
- 0x00030000+i server state push: create-screen state, commit response (FINAL CHAR BLOCK), world push. 42 pkts.
- 0x00070000 (7 c2s) + 0x00080000 (16 c2s) at login 4.1s, `000a=0x8` = LOBBY handshake family.
- 0x00090000..8 c2s create-screen upload: 4 iterations x 9 segs, ONLY at screen open (789.5s), `000a=0xa`.
- 0x000b0000..a c2s spawn upload: 4 iterations x 11 segs (914.9s), `000a=0x16` = ENTER WORLD.
- 000a values seen: 0x8 lobby, 0xa create upload, 0xb COMMIT, 0x16 enter world. Commit = c2s cls 0x00020000 (+2x cls 0x00010000 1200B) with `000a[1](0xb)`.

### Create flow

1. OPEN (789.4s): keepalive ladder (44B c2s 0000[1](0) / 40B s2c) -> s2c cls=00030000/00030001/00030002 (1200+1200+836B): creation-screen state = block lanes (0000,0002[4],000d,000f,0012,0015,0019,001b,0029,0148[3],014c[3],0150..) + UI lanes (0c9e[3] 0ca3[3] 0cec[2] 0cf4[1] 0d00[1] 0d06[1] 0d0c[1] 0d12[1] 0d18[1] 0d24[3] 0d2f[1] 0d31[2] 0d34[4] 0d39[1]...) + raw segment. Client answers cls=00090000..8 (manifest prefix `0000[1] 0003[2] 0008[1] 000a[1] 0010[4] 001d[2] 0021[1]` + raw segments), repeats 4x.
2. EDIT STREAM (~30Hz, 216-416B c2s cls=00010000):
   - Camera/pose lanes: 0158[2-3](fe6xxxxx 8xxx7fff sweeping per packet = rotation), 025e[2-3], 0364[2-3], 046a[2-3], 0570[2-3] etc. with 16.16-ish float pairs.
   - SLIDER lanes (sweep WHILE dragging, correlated): 015c[1-3], 0162[1-3], 0164[1-2], 026a[1-2], 0368[2-3], 0370[2-3] e.g. `015c[2](02900000 00000695) 0164[2](01910000 00007871) 0262[1](005e0000) 026a[2](ffc90000 0000fef0)`.
   - UI counter lane 0270: +0xb2 per UI click (164->216->2c8->37a->42d->4df->591->643...); ECHOED by s2c 09cb[1] verbatim.
   - s2c ACKS (52-164B cls=00010000): header lanes `09cb[1](client 0270 echo) 10ab[1](server counter) 4eef[1] 4efc[1]` (4eef/4efc toggle ffff0001<->00000001 EVERY reply = 0.1.7's 4EAD/4EBA) + CARRIER LADDER: records with values (cnt<<16|tag) acking the client's lanes, carrier tag = client lane preceding the acked run (round-11 rule VERIFIED byte-exact, e.g. 790.049s reply to 790.019s delta: `0158[2](0002015c 0001016a) 016a[1](00010254) 025e[2](00020262 0002026b) 0270[1](0001035a) 0364[2](00020368 00020371) 0376[1](00010460) 046a[2](0002046e 00020477) 047c[1](00010566) ...`).
   - Reply shapes: 52B dedup = `4eef[1] 4efc[1]` only; 68B idle = 4 header lanes only; full ladder = 112-164B.
3. COMMIT (906.9s): c2s cls=00020000 (records `0000[1](1) 0008[1](0) 000a[1](0xb) 0010[4](65d80000 00007e40 8a11ff88 00000000) 001d[2](00004000 00000000) 0022[1](0)` + current movement lanes) + cls=00020001 tail 316B = lane manifest acks of the push (`15d6[3](000115de 000115e3 0001172f) 173c[2](00011744 0001174a) 1750[1](00011756) 1768[1](000118e7) 1a9f[1](00011c57) 1e0f[1](00011fc7) 217f[1](00012337) 24ef[1](000126a7) 285f[1](00012a17)...` stride-0x1b8 tags like the char-list ids) -> s2c cls=00030000/1/2 = FINAL CHAR BLOCK: `0000[1](1) 0005[1](0) 000e[1](00000087) 0015[3](0 0 0) 0019[1](0) 001b[5](00000000 7e4065d8 ff880000 00008a11 ...) 0029[2](00004000 0) 0148[2](1 0) 014c[2](1 0)` + appearance lanes 0d31[2] 0d34[4] 0d39 0d3e[3] 0d46 0d4b 0e42[3] 0e56[3] 0e5b[3]... + raw segment. NOTE: 001b[5] shares the 0x7e40/0x8a11ff88 bits with the client's 0010[4] = the model/race/gender bitfield family; `000e[1](0x87)` = class-ish lane (0.1.7 CE: 0x000E*4+1 = class byte). Client then acks: `0000[1](00010005) 000e[1](00030015) 0019[1](0005001b) 0029[2](00020148 0002014c) 015e[2](...)`.
4. POST-COMMIT (909-910s): `0010[1] 0176[2] 017a[1] 01bb[2] 01c1[2] 01c7[2] 0001[1]` ack exchanges, `0022[1](0)` keepalives, `000f[1] 01bb[2] 01c1[2] 01c7[2] 01cc[3] 01d2[3] 0002[1]` transitional block.
5. SPAWN (914.8s): c2s `0006[1](0)+0022[1]` -> s2c cls=00020000+00020001 NEW CHAR BLOCK (`0015[1] 0017[1] 0019[1] 001b[5] 07fc[3] 0807[1] 0809[2] 080c[4] 0811[1] 0816[3] 0823[1] 096f[1] 097e[1] 0984[1] 098a[1]` + continuation `13bf/13ce/13d4/13da/13e0/13e6/13ec/13f2/13f8[1] 1404[3] 140f[1] 1411[2] 1414[4] 1419[1] 141e[3] 142b[1] 1522[3] 1536[3]...`) -> c2s cls=000b0000..a (4x, `000a[1](0x16)` + manifest tails `0eb8[1] 0ec4[1] 0ed0[1] 0ee7[1] 0eec[4] 105e[1]...` acking push lanes) -> s2c cls=00030000-family world push -> world stream (spawns user into world).

### Verdict

- The AVATAR GATE mechanics are UNCHANGED from 0.1.7: edits ride the 30Hz cls=00010000 stream; the server's carrier-ladder ack commits them. BuildCreateAck2's ladder logic PORTS (same value packing, carriers, toggles; new header lanes 09cb/10ab/4eef/4efc instead of the 4EAD/4EBA + counter section; ladder records now in the body).
- Slider VALUES ride the 015c/0162/0164/026a/0368/0370 lanes of the SAME stream (no separate upload per edit); the 0009-family upload happens only once at screen open.
- Emulator rework checklist (0.1.8): DTLS frontend; f0 answers (f002/f004); entry tick ladder (45dd + ack triple); char-list push; lobby 0007/0008 with 000a=0x8; create open = 0003-family push + accept 0009 uploads; edit stream acks (09cb echo + 10ab + 4eef/4efc toggles + carrier ladder); commit 000a=0xb -> final block; spawn 0006 -> 0002-family char block -> accept 000b (000a=0x16) -> 0003-family world push; world 30Hz stream.

## Round 16 (2026-10-22 15:37-16:05) - DTLS FRONTEND WORKING (E2E verified: f001->f002->f003->f004 through the tunnel)

`run-emu\dtls_term.c` (mingw gcc + OpenSSL 3.6.3, `-lssl -lcrypto -lws2_32`): DTLS 1.2
terminator binding the wire ports, forwarding plaintext to the legs one port up.

- Wiring: `dtls_term.exe 127.0.0.2:1235 127.0.0.2:2235 127.0.0.3:1235 127.0.0.3:2235`;
  emulator legs moved to :2235 via `WOLLAY_LEG_PORT` env (LegServer.cs, default 1235
  backward-compat). Official relay (127.0.0.1:1235/1236 -> official EU/US) untouched.
- Cert: self-signed ECDSA P-256 `CN=CWOL-DTLS`, SAN 127.0.0.1/.2/.3, 10y
  (run-emu\dtls-cert.pem + dtls-key.pem). Works because the client loads our proxy
  libssl-3-x64.dll (SSL_CTX_set_verify -> VERIFY_NONE) — no chain/addr validation.
- Handshake path: per-leg thread, BIO_new_dgram(fd) + DTLSv1_listen (cookie exchange,
  constant 16B cookie from process secret — fine on localhost) + SSL_accept; one
  session per leg, teardown + re-handshake on (a) new source addr or (b) epoch-0
  ClientHello while a session is up (client restart can reuse the same source port).
  ECDHE-ECDSA-AES256-GCM-SHA384 negotiated.

### Windows/OpenSSL DTLS traps (each cost a debug round — all fixed in the .c)

1. `recvfrom(MSG_PEEK)` with a buffer smaller than the pending datagram fails
   WSAEMSGSIZE (10040) on Windows — peek with the FULL buffer.
2. `BIO_CTRL_DGRAM_SET_CONNECTED` flips the dgram BIO to send(), which needs a
   connect()ed socket -> WSAENOTCONN (10057). Use `BIO_CTRL_DGRAM_SET_PEER`
   instead: sendto() writes (same path that delivers the HelloVerifyRequest),
   socket stays unconnected so recvfrom/peek still sees new source addrs.
3. Blocking sockets wedge the leg: a client that dies without close_notify parks
   SSL_read in recvfrom() forever, then silently discards (wrong-epoch) the
   ClientHellos of every NEW client -> leg permanently deaf. Fix: FIONBIO on both
   sockets; SSL_read then returns WANT_READ cleanly. Non-blocking is REQUIRED.
4. A bad edit nested the SSL_read drain loop inside the reset-condition block:
   data only flowed right after handshakes; symptom = peek-flood of one stuck
   datagram at 100% CPU. Drain must run unconditionally after the reset check.
5. `BIO_ADDR` (union bio_addr_st) is incomplete in the public headers — define
   `{sockaddr, sockaddr_in, sockaddr_in6}` in the TU after including openssl/bio.h.
6. DTLSv1_listen returns -1 with WANT_READ on a non-blocking empty buffer — treat
   as retry, only real errors are fatal.

### Test tooling (run-emu\tools\; moved out of %TEMP% 2026-10-22 - all paths script-relative now)

- `dtls_probe.py` — pyOpenSSL DTLS client (memory-BIO pump, 0.2s poll) for
  handshake + single-packet round trips through the tunnel.
- `entry_convo.py` + `f003-template.bin` — full 0.1.8 entry conversation: sends
  0.1.8-shaped f001 (version 0x10), splices OUR f002 challenge+tail into the
  captured 372B f003, expects f004.
- `extract_f0_018.py` / `dump_f0.3.py` — 0.1.8 f0 family extraction from captures.

### E2E results (all green)

- f001 (58B, 0.1.7-shaped AND 0.1.8-shaped) through DTLS -> CUSTOM leg -> f002
  challenge back through the tunnel (term log: `SSL_read -> n=58`; REPLY 58B).
- Reconnect probe: fresh handshake + round trip (session reset path works).
- FULL entry conversation: f001(v0x10) -> f002 -> f003(spliced) -> f004 accept,
  emulator armed rejoin (`rejoin -> rebase armed`). **The 0.1.8 f0 entry needs
  ZERO emulator changes**: LegServer.cs:231-272 ignores the version field
  (0000000f -> 00000010) and learns the challenge from the client's f003 echo.
- Debug counters still in dtls_term.c (dbg_peeks/dbg_reads, first-40 logging) —
  keep for the real-client session, strip later.

### Next

1. Real client via CWOL -> 127.0.0.3:1235: watch DTLS + f0 pass, then see exactly
   where the 0.1.8 client stalls (expected: entry tick ladder / char-list push).
2. 0.1.8 post-f0 emulator rework per the round-15 checklist (entry tick ladder
   45dd + ack triple `0000[1](00010006) 000e[1](00040010) 0021[1](000225d6)`,
   char-list push 00020000/1, lobby 0007/0008, create open push + 0009 accept,
   edit-stream ack port of BuildCreateAck2, commit, spawn, 0.1.8 world tape).

## Round 17 (2026-10-22 16:04-16:2x) - LAUNCHER REPAIR-ON-EXIT WIPES THE PROXY + tooling moved into the project

### The launcher repairs the game dir on exit

Symptom: "cant connect via mitm rn" (16:04). Relay log showed the DTLS handshake
with the official EU server PROGRESSING (s2c ServerHello + 1400B/1272B cert
fragments), then a 15B c2s fatal alert `15fefd...0002 022a` = fatal(2) +
bad_certificate(42) from the client at 16:04:30.

Root cause: the launcher (wollay-launcher) restored the pristine
libssl-3-x64.dll over our proxy at 15:48:53 - exactly when the previous game
session exited. All three slots then had the identical pristine hash
FA522F55D7C731A35E5FB5820471C7EA50B39ED967F4A4C29618F312A8BD83AB (deployed
libssl = libssl-orig.dll = run-mitm backup). With the proxy gone, real cert
validation is back: the client connects to 127.0.0.1:1235 (relay) while the
official cert SANs the real hostname -> hostname mismatch -> bad_certificate.

Repair procedure going forward: run `run-mitm\deploy-proxy.ps1` RIGHT BEFORE
every game launch (the repair fires at game EXIT, so deploy after close,
before launch). The script:

- source: `run-mitm\libssl-3-x64.dll.custom-proxy` (hash CCCE4B9FA3D93095BFF239E8685923D485F719619BE15F457D5DD119161EE6BD,
  297251B, 603 exports: 3 hooks + 600 forwarders to libssl-orig.dll)
- auto-resolves the NEWEST release dir containing cubeworld.exe (survives
  game updates that create a new hash dir)
- refuses to run while cubeworld.exe is up (DLL locked)
- verifies the deployed hash differs from the pristine signature and matches
  the source; red-flags a repair that flipped it back

### Tooling relocated Temp -> project (paths now script-relative)

- `run-mitm\sslproxy\` : gen-sslproxy.py (generator; game dir auto-resolves,
  out_dir = script dir), proxy.c, proxy.def, libssl-3-x64.dll (build output)
- `run-mitm\tools\` : dtls-analyze.py, dtls-phases.py, dtls-create-window.py,
  dtls-charscreen.py, dtls-full.py/.out, dtls-create1.py, dtls-create2.py/.out
  (0.1.8 capture analyzers; .out files written next to the scripts now)
- `run-emu\tools\` : dtls_probe.py, entry_convo.py, f003-template.bin,
  extract_f0_018.py, dump_f003.py (DTLS terminator test tools)
- Verified post-move: entry_convo.py E2E green from the new location
  (f001 -> f002 -> f003 -> f004, challenge echo OK), gen-sslproxy.py regenerates
  603 exports from the dynamically-resolved release dir, all analyzers compile.

## Round 18 (20:13-20:14, 0.1.8): the panel packet pane decoded

The pane's `[C>S]/[S>C] nB` rows are a heavily-simplified view of a real 0.1.8
MITM session. Three things the pane hides:

1. The pane THROTTLES to ~1 row/sec per direction (GameService.cs:504-511,
   `_mitmLast[throttleKey]` 1000ms gate) - the real stream is 30 c2s + 30 s2c
   datagrams/second, ~8KB/s c2s sustained. The "1.2s cadence" is a rendering
   artifact, not protocol.
2. The sizes are WIRE DTLS records; plaintext = wire - 37 (13B hdr + 8B nonce
   + 16B GCM tag). The pane also coalesces: multiple SSL_write plaintext
   chunks can share one UDP datagram (OpenSSL coalescing).
3. Handshake rows are hidden - the pane only shows app-data, so the session
   looks like it starts from nothing.

### What the 20:13 session actually was (relay log + dtls-plain.jsonl)

Full 0.1.8 MITM session vs official EU (relay 1235), ~80s of live world play:

- 20:13:16-18: DTLS 1.2 handshake. c2s 162B = ClientHello (retry at +1s when
  no reply), s2c 1400B x5 = fragmented ServerHello+Cert (frag off 0/1224/2448),
  194B c2s = certificate+ Finished, 25B = CCS. (sslproxy forces VERIFY_NONE,
  so the bad_certificate problem is gone with the proxy deployed.)
- 20:13:19.599: c2s APPDATA 95B = **f001** entry (58B plaintext).
- 20:13:19.687: s2c APPDATA 95B = **f002** (58B plaintext) - challenge issued.
- 20:13:20.175: c2s 409B = **f003** (372B: challenge echo + 64B hash + entry
  manifest) - resent at 21.173 (1s retry timer) until f004 lands.
- 20:13:21.601: s2c 55B = **f004** (18B) - entry accepted. Session live.
- 20:13:21.6-22.2: entry-tick ladder + retry storm (40 c2s/second, dup acks)
- 20:13:22.078 onward: WORLD STREAM. Protocol: each datagram =
  `03 <seq:4> <ack:4> <frag:2> <fragoff:4> <len:2> <payload>`. c2s chunks are
  1200B (one 0x a004 record + fragments) with a sliding seq, s2c replies
  `03 ffffffff <seq:4> ...` (single-frag ack frames). Mid-stream s2c 1000B
  at 20:13:36.221 = full state block sync. The wobble/swell-then-decay in
  the pane's sizes = player movement state payloads shrinking as the world
  settles (entities fully streamed, deltas only).
- 20:14:06+: s2c 85B steady pairs = keepalive/movement sync: 97B s2c x695 =
  44B plaintext keepalive (server tick), 85B c2s x525 = 44B/48B keepalive +
  movement deltas. Session stays live at 30Hz both ways until 20:15+.

### Why the pane's ~1.2s "ladder" is misleading for emulator work

The pane cannot be used to time protocol steps: its 1/sec throttle + wire
record coalescing means a "step" can be (a) one throttled sample of a 30Hz
stream, (b) a retried entry packet, or (c) a handshake row silently dropped.
For decode work use udp-relay.log (raw datagrams) + dtls-plain.jsonl
(plaintext per SSL_read/SSL_write) directly - both now decoded above.

### Session id / seq numbering (0.1.8 world stream)

- c2s datagrams: `03 <seq:4 BE> ... 2cfb3302` - seq increments monotonically
  (b2=178, 0x14b=331 ... 0x2xx). Same session id `2cfb3302` across the whole
  stream.
- s2c datagrams: `03 ffffffff <seq:4>` then ack triple. s2c seq mirrored the
  c2s ack field. Session id `1a01e2f0`.
- Note the epoch-0/1 split: these app-data rows are epoch 1; the 162B/194B
  handshake rows at session start are epoch 0 (type 16 rows).

## Round 19: custom server deployed to 89.144.30.72 (remote VPS "ZNWIO-TEST")

Deployed to `D:\Users\Administrator\Desktop\CWO` on 89.144.30.72 (Windows build
26200, D: 227GB free). Live and verified E2E over the internet.

### Remote wiring (all under the CWO dir)

- `emu\` = the run-emu self-contained .NET 10 publish (211 files) + data
  (tape.hex, create-tape.hex, custom-chars.json, ticket.owj1, etc.) + the two
  mingw OpenSSL runtime DLLs (libssl/libcrypto-3-x64.dll from msys64) which
  dtls_term.exe needs and which are NOT in run-emu locally (there it finds
  them via PATH).
- emulator: WOLLAY_LEG_PORT=2235, legs on 127.0.0.2/.3:2235 (loopback 127/8
  works on any Windows; no config needed).
- dtls_term.exe: binds `0.0.0.0:1235` -> forwards plaintext to the CUSTOM leg
  127.0.0.3:2235. Cert = dtls-cert.pem next to the exe (self-signed fine -
  client runs our VERIFY_NONE proxy).
- autostart: scheduled task "CWO-Server" (ONSTART, SYSTEM, HIGHEST) runs
  start-cwo.bat; stop-cwo.bat kills both. Logs: emu\game.log (dtls-term.log
  ends up empty on the remote - cwd nuance; game.log is the source of truth).

### How the remote exec channel was built (box exposed ONLY 3389/RDP)

1. .rdp with DPAPI-encoded password (`password 51:b:`), clipboard + one-folder
   drive redirection, `alternate shell: cmd.exe`.
2. Local UIA automation (no image input on the model): coordinate-click the
   "Remote Desktop Connection security warning" Connect button, then
   Set-Clipboard the bootstrap one-liner + Ctrl+V/Enter into the remote cmd.
3. Bootstrap ran: Enable-PSRemoting -Force + explicit netsh rules for TCP 5985
   and UDP 1235 (all profiles; Enable-PSRemoting's own rule is profile-scoped
   and VPS NICs are "Public") + LocalAccountTokenFilterPolicy=1.
4. WinRM (NTLM) from then on: New-PSSession, Copy-Item -ToSession (37MB zip
   in 35s), Expand-Archive, schtasks.
5. Cleanup: RDP session logged off, WinRM rule scoped to the client's public
   IP. Local tools live in %TEMP%\opencode\winrm_*.ps1 (creds re-created per
   run; password contains literal asterisks).

### Client addressing

ticket.owj1 (OWJ1 magic + version + timestamps + realm omega-local-test +
hash + uid) carries NO server address - pointing a client at the remote is a
panel-side change only: CUSTOM mode server field (emuServer, persisted in
blazor-launch-options.json) -> `89.144.30.72:1235`.

### Rejoin "failure" that wasn't (probe bug, now fixed)

Second consecutive entry_convo.py run "failed" with `f004 (1B): 02`: the
CUSTOM leg's post-entry world pusher interleaves 1B 02 blips + 03 records on
the endpoint, and the probe's wait_app returned the FIRST app-data record
(LegServer.cs:197 echoes client 02s; the accept f004 IS sent - visible in
game.log). Fixed: entry_convo.py now has wait_f0() which skips non-f0
records while waiting for f002/f004. Both fresh entry and rejoin verify OK
against 89.144.30.72:1235.

### Still true / caveats

- The deployed emulator is the current build: 0.1.8 f0 entry passes (verified
  remotely), but the post-f0 conversation (entry tick ladder, char-list push,
  lobby, create/commit/spawn, world tape) is still the 0.1.7-shaped code - the
  0.1.8 client stalls after f004 exactly like locally. The 20:13 capture
  (round 18) is the rework material.
- Deploy staging lives in `deploy-remote\` + `deploy-remote-share\` at the
  project root (zip + start/stop scripts + boot.bat); re-deploys are just:
  rebuild zip, Copy-Item -ToSession, Expand-Archive, schtasks /Run.

## Round 20: the wollay.com emulation (forge) deployed to 89.144.30.72:443

"Everything emulated on wollay.com" = the forge (CWO\WollayEmu, the
requests.log MITM app run from run-forge\ locally). Deployed to
`D:\Users\Administrator\Desktop\CWO\forge` on the remote, listening on
`https://0.0.0.0:443`, scheduled task "CWO-Forge" (ONSTART, SYSTEM).

### Code change (deployed in this round)

WollayEmu\Program.cs: Kestrel bind was hardcoded 127.0.0.2:443; now
env-configurable: `FORGE_BIND_IP` / `FORGE_BIND_PORT` (defaults unchanged).
Remote start-forge.bat sets FORGE_BIND_IP=0.0.0.0. NOTE: cert path
("certs/wollay.pfx", pwd "emu") and requests.log are CWD-relative - the
start bat must cd into the forge dir (it does).

### Forge payload (what the remote forge needs next to the exe)

Self-contained publish (347 files) + certs\ (wollay.pfx/ca.crt/leaf),
accounts\ (refresh token used for the fresh-id-token substitution),
launcher-ui\ (sign-in page bundle), ticket-template.bin. All copied from
run-forge; the analysis junk (ghidra logs, mitm-decoded.jsonl etc.) stays
local.

### Verified remotely (curl --resolve wollay.com:443:89.144.30.72 -k)

- /api/launcher/news?channel=beta -> EMU override card ("served by the local
  WollayEmu forge") - synthesized response confirmed.
- /api/game/realms -> forge's own reply ({"error":"Use the signed-in Wollay
  Launcher."}).
- Forge console: "Now listening on: https://0.0.0.0:443".

### Remote box complete picture (89.144.30.72, "ZNWIO-TEST")

- UDP 1235 (all profiles): DTLS wire -> dtls_term -> CUSTOM leg emulator
  (task CWO-Server)
- TCP 443 (all profiles): forge = wollay.com API emulation (task CWO-Forge)
  - social/realms/join+ticket/news/update-check/launcher-ui synthesized,
    everything else forwarded to the real edge (forge dials CF by IP via DoH,
    no hosts pin needed on the server box)
- TCP 5985: WinRM, scoped to the client's public IP
- Client recipe for a remote player: hosts `89.144.30.72 wollay.com
  www.wollay.com`, panel CUSTOM server `89.144.30.72:1235`, game runs the
  VERIFY_NONE libssl proxy (self-signed cert fine). If the OFFICIAL launcher
  must sign in through the box too, import certs\ca.crt into the client's
  trusted roots (the launcher validates certs; the game does not).
