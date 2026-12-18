# 0.2.5 (c5c08b24) client network layer - decompile findings (2026-11-16)

Source: Ghidra 11.4.3 headless on `cubeworld-avx2.dll` (5,968,408 B, image base 0x180000000).
Outputs: `re\decomp-c5c08b24-net.txt` (24 functions, 333 KB), `re\decomp-c5c08b24-dispatcher.txt`
(FUN_180195a80, 49,878 B, 951 KB, 13,075 lines). Ghidra project: `re\ghidra-proj\cwo025`.
Scripts: `tools\port02500_hunt.py` (relocation by caller count + body similarity).
GOTCHA: `C:\Users\User\ghidra_scripts\DecompTargets.java` shadowed `re\DecompTargets.java`
(old arg parsing -> default 120 s timeout -> dispatcher "process: timeout"). Replaced 2026-11-16
(backup `.bak-20261116`); analyzeHeadless swallows the `-timeout` token, pass the bare number.

## 0.2.1 -> 0.2.5 relocation (all similarity >= 0.95 except noted)
| function | 0.2.1 | 0.2.5 | role |
|---|---|---|---|
| handshake sender | 0x211370 | 0x223710 | 58 B hello / 372 B auth retry, `server_silent`/`login_timeout`/`reconnect_started` |
| recv | 0x212550 | 0x2248F0 | |
| parse | 0x211620 | 0x2239C0 | 1626 B |
| reconnect | 0x20E1F0 | 0x220590 | |
| connect/select sender | 0x20CE20 | 0x21F1B0 | builds sockaddr from the 0x1EC realm blob |
| record loop | 0x20D620 | 0x21F9C0 | incoming packets + `realm_switch_rejected` |
| net helpers | 0x20EF20 / 0x20F5C0 / 0x20F840 / 0x2143B0 | 0x2212C0 / 0x221960 / 0x221BE0 / 0x226760 | |
| received-char validator | 0x214EE0 | 0x227290 | |
| 0x110 select record | 0x212140 | 0x2244E0 | byte2 = op, slot word byteswapped (BE) |
| transfer record | 0x2122F0 | 0x224690 | |
| realm FAIL handler | 0x210C20 | 0x222FC0 | NOT chat: logs `realm_switch_failed`, stores reason text, closes socket |
| transmit | 0x4D0A80 | 0x4EA310 | single send path (sendto / ring queue) |
| transport thread / size setter | 0x4D1200 / 0x4D2BE0 / 0x4D2D30 | 0x4EAA90 / 0x4EC470 / 0x4EC5C0 | datagram size 0x4b0 = 1200 |
| dispatcher | 0x18C320 | 0x195A80 | state machine (sim 0.95) |

## Realm connect (FUN_18021F1B0) - the 0x1EC-byte realm blob
- state check: only runs when `state == 6` (disconnected) or `0`.
- host string at **blob+0x5A**, parsed with `inet_pton(AF_INET, ...)` -> **IPv4 literals only**; a hostname gives
  `REALM ADDRESS UNAVAILABLE.`
- port: u16 at **blob+0x158**, passed through `htons` (stored in host order).
- 16 random bytes (`BCryptGenRandom`) -> conn+0x412 (per-connect nonce).
- slot (short, from the caller) -> conn+0x1DF and +0x12D; blob+0x10..0x28 and +0x15A..+0x1D2, +0x1DA..+0x1EB are
  copied into the conn state that FUN_1802244E0 later serialises into the 0x110 record.
- failure strings: `COULD NOT START REALM CONNECTION.`, `REALM ADDRESS UNAVAILABLE.`, `COULD NOT OPEN REALM CONNECTION.`.
- log events: `realm_switch_started` / `_rejected` / `_connected` / `_failed`.
- `realm_switch_rejected` reason codes 2..6 map to a pointer table of strings (friend's instance full, ...); else
  `TARGET REALM UNAVAILABLE.` / `COULD NOT LOAD CHARACTER IN REALM.` (state 5).

## Dispatcher (FUN_180195A80) - what is visible
- connection state variable `aiStack_65638[0]`: 0 idle, 3 in-world?, 4 switching/loading, 5 loading char, 6 disconnected.
- a UI-set request flag at game-state +0x100F086C (byte) with the target realm/slot index (short) at +0x100F086E:
  when set and `state == 6`, line 7065: `FUN_18021f1b0(state, realmBlob, slot)` = the realm switch.
- line 7141: `FUN_1802244e0(state, 8)` (op 8 select record) then `"CANNOT TRAVEL RIGHT NOW."` via 0x222FC0 when travel is
  not allowed (guards on player velocity/position floats at +0x443B08..).
- UI strings: `SWITCHING REALM`, `LOADING CHARACTER...`, `OFFLINE`, `SERVER NOT RESPONDING`.

## Messages
- "CANNOT TRAVEL RIGHT NOW." / "YOU REACHED LV " are compiled into the client; no server text field. The game has no
  chat code (no chat/whisper strings anywhere in the 0.2.5 release).
- 0.2.5 xrefs: CANNOT TRAVEL at 0x19DBD4 (-> 0x222FC0), 0x1ABE0C, 0x1BBCED (UI text draw, len 0x18 in [rbp+0x38]).

## Realm list (the other half, panel side)
- game reads realms from the launcher pipe: request type 3 -> `WspSession.RealmsDocForPipe` (169 B shape) and from the
  HTTP `/api/game/realms` (forge). Both from `GameService._realms`.
- hosts in the doc must be IPv4 literals for the in-game switch (see above); emuHosted currently writes `wollay.win`
  (UNTESTED - likely `REALM ADDRESS UNAVAILABLE.` on an in-game realm switch).

## Still open
- who fills the realm blob (the doc -> blob copy, probably in the code that sets +0x100F086C).
- the per-tick state upload writer (callers of the 0x4b0 size setter are indirect).
- 0x19AAD0 big-frame gate (character_state_pending/ready) - 0 direct callers.

## Realm record fill (FUN_180170030, 2465 B) - decoded 2026-11-16
- xref: the 0x100F0630 lock/state and the 0x100F0680 record are written only by FUN_180170030 (fill)
  and FUN_18014DA20 (clear). The dispatcher reads them for the join (FUN_18021F1B0 blob = 0x100F0680).
- fill: when the pending flag at +0x51E0877 is set (1 byte) it copies
    +0x51E0890 (u8)  -> record+0      (u8)
    +0x51E0891 (u8)  -> record+1      (u8)
    +0x51E0892 (u16) -> record+2      (u16)
    +0x51E0894 (0x1E7 bytes) -> record+4 .. record+0x1EA  (memcpy, NO parsing)
    +0x51E0A7B (u8)  -> record+0x10B  (u8)
  then sets the request flag +0x100F086C = 1 and queues drain_schedule_tasks (lambda_11).
- Join reads: host = record+0x5A (inside the 0x1E7 payload: payload+0x56, C string, must be IPv4 literal);
  port = record+0x158 (payload+0x154, u16 host order, htons'd on connect).
- CONSEQUENCE: the realm record is a FIXED-WIDTH struct. Our RealmsDocForPipe (WspSession.cs:344) emits
  variable-length strings (u16 len + bytes per field, then port). Its host/port do not land at +0x5A / +0x158,
  so the in-game realm switch can read garbage or an empty host -> REALM ADDRESS UNAVAILABLE.
  This also applies to wollay.win (not an IPv4 literal). UNCONFIRMED until an in-game switch is tested.
- Which pipe message sets +0x51E0877 is not yet confirmed (roster type 3 vs. travel/realm message).
  Next: identify the producer of +0x51E0877 (xref of 0x51E0877) and the 0x1E7 layout from the 0.2.1 official
  capture (run-mitm\recordings, pipe frames).

## Realm roster on the wire - from the OFFICIAL launcher pipe log (2026-11-16)
Source: `run-mitm\official-pipe-20261017-160156.log` (real WSP1 frames, official launcher, 2026-10-17).
- The official realm list is a **type 9** frame (169 B payload, `WSP1 type=9 ... len=169`), NOT type 3.
  Type 3 frames in that log are only len 0 and 20 (control).
- Payload layout (decoded):
    [0:4]   u32 0x7F8 (flags/ver)   [4:8] u32 0   [8:16] u64 (stamp)
    [16:20] u32 count = 5            [20:24] u32 payload length = 0xA9 (169)
    [24]    u8 0x03 (entry prefix)
    then per realm: u16 len + id, u16 len + name, u16 len + region, u16 len + host, u16 LE port
    e.g. omega-local-test | "EU - Greenlands" | "EU" | 127.0.0.1 | 1237
         omega-us-bluewater | "US - Bluewater" | "US East" | 127.0.0.1 | 1238
         emu-local-test | "EMU Local Test" ... (host 127.0.0.1)
- Our `WspSession.RealmsDocForPipe` (WspSession.cs:344) writes [count u8] + entries (same string/port encoding),
  but it is (a) sent on **type 3** (GameService.cs ~2200), (b) has NO 16-byte header or 0x03 entry prefix,
  (c) no u32 count/length. Type 9 is our FRIENDS reply (WspSession.cs case 9).
  => the game most likely asks for the realm roster on type 9 (or a type-9 subtype) and our panel answers type 9 with
     friends data / type 3 with the realm doc. Realm list therefore never reaches the join. UNCONFIRMED until the
     request side is checked (which type the game sends to ask for realms).
- The 0x1E7-byte fill record (FUN_180170030) is a DIFFERENT message (type 9 len 487 in the log carries friends-like
  name lists; not confirmed). Do not conflate with the 169 B roster.
- Frames carry `va=` (client buffer address) - the game allocates the reply; the 16 B header is WSP1|type|0|id|len.

## World-entry gate (FUN_1801A4280, 26,339 B) - decompiled 2026-11-16 (output: re\decomp-c5c08b24-charstate.txt)
Located via the log strings (character_state_pending 0x1A4DDF, character_state_ready 0x1A48C0,
replication_resumed 0x1A49E0, replication_paused 0x19E5A1, logout_* 0x1A14B2/0x1A17FB, LOADING CHARACTER... 0x1A0FAE).
It is the per-frame connection/world-entry state machine. Log calls it makes (arguments show the compared data):
- `character_state_pending requested_character=<conn+0x814a73+8> received_character=<server block>`
- `character_state_ready character=<name> level=<n> ...` -> proceeds to world entry
- `replication_resumed character=<name> roster_revision=<n> ... pending=...`   (roster_revision is NEW to the logs)
- `travel_result_received seq=<n> expected_seq=<n> pending=<n> reason=<n>`      (NEW: sequenced travel results)
- `character_position_invalid` (NEW: position sanity gate before ready; old 0.2.1 had only range checks)
- `replication_paused silence_ms=<n>` (the pause gate we patch), `server_silent`, `reconnect_started`, `login_timeout`
- UI strings: `LOADING CHARACTER...`, `SWITCHING REALM`, `OFFLINE`, `SERVER NOT RESPONDING`,
  `CANNOT TRAVEL RIGHT NOW.`, `RETURNED TO ORIGIN.`
Duplicate hits in the decompile output are the same function reached from several string sites (not separate functions).
Implication for the emulator: a created character only reaches `character_state_ready` when the server block's
name matches the requested character, level/position pass `character_position_invalid`, and the roster_revision
is advanced; travel results must carry the expected sequence number.

## Creation renderer (FUN_1802A89E0, 7,156 B = same size as 0.2.1 FUN_180259EE0) - decompiled 2026-11-16
Output: re\decomp-c5c08b24-create-widget.txt (115 KB, 1,126 lines)
Signature: void FUN_1802a89e0(state, uint race, char gender, int packA, int packB, int packC)
- the five creation values are SEPARATE 32-bit fields: packA = BODY, packB = DETAIL, packC = ORIGIN.
  This resolves the 0.2.1 open question "pack B offset vs u64 fold" - they are independent u32 values.
- guard: returns early if all five values equal the cached values at state+0xC8248..0xC8258; otherwise stores them
  and logs `updating character_creation_widget` (the line the 0.2.1 notes used as the redraw marker).
- memset of the 0x60080 preview buffer and 0x4000 scratch, then FUN_180357DD0 (the 3D model rebuild), then the rows.
- text is drawn with FUN_1801F457 (31 call sites); the race name lookup falls back to the literal "unknown".
Still open: the per-tick UPLOAD that carries these values to the server (the creation cyclers write the cache at
state+0x101cb22x in 0.2.1; the 0.2.5 cyclers and the record that serialises the cache are the next decompile target).
Roster-card renderer: re\decomp-c5c08b24-roster-card.txt (FUN_1802AB440, 2,181 B).

## TRUST LEVEL (user note, 2026-11-16)
The 0.2.1 character-creation work (OMEGA-CLIENT-CREATE-FLOW.md, OMEGA-021-LOBBY-PROTOCOL.md, the emu's Ladder018 create/
select/delete templates) was NEVER finished or verified (no good tools at the time). Treat it as HINTS ONLY.
Function relocations in this file that were found by 0.2.1 function names/addresses (cyclers, click handler, slot cards)
are UNVERIFIED until the 0.2.5 decompile itself confirms them. Facts that ARE verified against 0.2.5:
the decompiled gate FUN_1801A4280 (log strings), the creation renderer signature FUN_1802A89E0 (5 params, 7,156 B),
the connect/realm path FUN_18021F1B0, the record builders, and the recording at run-mitm\dtls-plain.jsonl (offset 4673041918).

## Creation state cyclers - 0.2.5 (VERIFIED against decompile, FUN_1802AAE50 = decrement cycler, 816 B)
Object base = DAT_18061D600 (global game object). Mutex at +0x101518A0; error flag at +0x101518EC.
Click column/row come from FUN_180358DD0 (mouse, local_30 = x, local_2c = y). Row switch: 0 race, 1 race-bit, 2 gender,
3/4/5 appearance packs. Column = ((x-0x35)*7 / 0x40) style index 0..7 (nibble within a pack).
  row 0  race   +0x10294E6C  : race = (race + 0xE) & 0xF          (= race-2 mod 16; the 0.2.1 notes said "race-")
  row 1  race bit +0x10294E6C: race = (race & 1) ? race-1 : race+1  (pairs 0/1, 2/3 ... = same family, other gender)
  row 2  gender +0x10294E70  : gender = ((gender & 3) ^ 2) + 1      (values 1..3)
  row 3  BODY   +0x10294E74  : nibble[col] = (nibble[col] - 1) & 0xF   (32-bit pack, 8 nibbles)
  row 4  DETAIL +0x10294E78  : same, 8 nibbles
  row 5  ORIGIN +0x10294E7C  : same, 8 nibbles
Each handler takes the mutex, bails if the error flag is 0x7FFFFFFF, and writes ONLY the local cache (no packet here).
=> Creation edits are local; the wire only sees the cache when the confirm/upload builder serialises
   race (+0x10294E6C), gender (+0x10294E70), body (+0x10294E74), detail (+0x10294E78), origin (+0x10294E7C).
Renderer (FUN_1802A89E0) takes (race, gender, body, detail, origin) = these same five cache fields.
Still to decompile: the increment cycler (the matching + side of this one), the confirm/serialise path, and the
sync caller FUN_180159EE0 (14 KB, 170 KB output) that calls the renderer at 0x15A913.

## CORRECTION (2026-11-16): creation field semantics (decompile evidence)
- param_3 of FUN_1802A89E0 is CLASS, not gender: `(byte)(param_3 - 1) < 0x11` indexes the class-name table
  (`PTR_s_WARRIOR_1805178f0`, 17 entries; the game uses 1..3 = WARRIOR / ROGUE / MAGE).
- GENDER is the low bit of race: the row-1 cycler toggles race between the male/female twin (race ^ 1 pair).
  The record stores the full race byte; gender = race & 1 (matches the 0.2.1 `raceGender = race*2+gender` idea,
  but in 0.2.5 it is race & 1, not a separate field).
- race name: `if (race < 0x10) name = PTR_DAT_180517870[race] else "unknown"`.
- So the five cache fields are: race (0..15, bit0 = gender), class (1..3), body, detail, origin.
- The row-2 cycler at +0x10294E70 = CLASS.  (the earlier note called it gender)
- body / detail / origin are drawn by FUN_1802AB180(value, x, 0x35, row, 7): 8 hex digits per pack.

## Appearance chain (0.2.5) - decompiled 2026-11-16
- sync caller FUN_180159EE0 (14 KB): under the cache mutex (+0x101518A0) it copies the five creation fields and calls the
  renderer on the widget object (param_1+0x12A90D0):  FUN_1802A89E0(widget, race u32, class u8, body u32, detail u32, origin u32).
- renderer FUN_1802A89E0 stores the five values on the widget (+0xC8248..+0xC8258), redraws the labels, and calls the
  model rebuild FUN_180357DD0(widget+0x70)  (9-byte stub) -> FUN_18035B330(widget+0x70, 0, 0, 0, w, h, colourBuf) (8,137 B).
- FUN_18035B330 is a VOXEL WRITER: over a w x h x d grid it sets occupancy bits (+0x60010 bitmask, 64-bit words) and
  per-voxel RGB bytes (+0x10 base, 3 bytes/voxel: r,g,b from the float colour buffer param_7[0..2]). Grid limit 0x1FFFF voxels.
- its helper FUN_1803589C0 (133 B) checks readiness (FUN_1803A62B0) and calls FUN_180358600(widget, widget+0xC81F0, arg).
- Where the packs become parts/colours is NOT in the writer: it is the caller path (FUN_18013AE60 and what calls it).
  SEEDING MECHANIC = pack nibbles -> part index + colour in the colour buffer -> FUN_18035B330. (Pending decompile of FUN_18013AE60.)

## Wire format + creation = SERVER-GENERATED (verified on dtls-plain.jsonl, 2026-11-16)
- Game msg (after 12 B reassembly hdr len,tag,tag): u32 seq, u32 ack, u16 plen, u16 reqLen, data (plen-reqLen B), req list (reqLen B).
  data/records: u16 key, u16 kind(=u32 word count), kind*4 bytes. Key = 2-byte units into the replicated block.
  req list (c2s): (u16 key, u16 kind) pairs = "send me these fields". s2c key 5 = ack of the last c2s action counter (c2s key 8).
- c2s data in the create window has NO name/race/class/pack records. Only: key 8 action counter, key 0x1e (0 then 2..), motion keys, plus requests for 0x176/0x17a/0x1bb/0x1bc/0x1c1/0x1c7.
- s2c answers EACH action (key 5 = action id) with a new random character offer: key 0x176 name (8 B ASCII, e.g. AELRA, LORSIA, LIATHA, ARAEL, LYRLUNA, AELNA),
  0x17a u32 (5..7), 0x1bb (u32 n + u32 pack), 0x1bc (pack), 0x1c1 (u32 + pack), 0x1c2, 0x1c7. Final confirm action 0x3a -> AELNA stays.
  => server rolls name + packs; client only sends action counter + field requests. Custom names = just serve key 0x176.
- sheet struct on client (+0x1029E728): +0x3C flag byte, +0x3D class, +0x40 race u32, +0x48 body, +0x4C detail, +0x50 origin; gate copies to cache 0x10294E6C.. on slot change.

## Corrected wire layout + creation reroll loop (2026-11-16, from dtls-plain.jsonl 10:17:50-10:18:28, actions 10..58)
- game msg after 12 B reassembly hdr: u32 seq, u32 ack, u16 dataLen, u16 reqLen, data[dataLen], req[reqLen]  (data and req are SEPARATE; dataLen excludes req).
  key unit = 4 BYTES (word index), kind = word count. data record = key,kind,kind*4 B. req entry = key,kind (what the client wants resent).
- c2s data per action: key 8 = action id (increments per click), key 0x1e = phase (0 on first tick, then 2 for ~5 ticks), key 0x22 = ms offset, 0x3 = time; 0x10/0x21 = cursor/motion, 0x4 = counter while click-spamming.
  NO name/pack/race/class in c2s. req list = the creation fields it displays (0x176 name, 0x17a, 0x1bb/1bc, 0x1c1/1c2, 0x1c7/1c8, ...).
- s2c reply per action: key 5 = ack(action id), then DELTA record: name 0x176 (8 B ASCII upper), 0x17a u32 (5..7), and three (u32,pack) pairs at
  0x1bb/0x1bc, 0x1c1/0x1c2, 0x1c7/0x1c8 (sent as only the changed words: kind 2 = both, kind 1 at the pack word). Three-word triples live at 0x1ba/0x1c0/0x1c6 (flag, value, pack).
  Packs are fully random u32 (new each action), names are random syllable names (AELRA, LORSIA, LIATHA, ARAEL, LYRLUNA, LAENIEL, LYRLIS, AELNA) -> server rolls everything.
  Confirm = last action (id 0x3a/58, 7 ticks '0222222'); AELNA final: 17a=5, pair1=(4,79bc55a5), pair2=(2,7a001cdc), pair3=(3,40e7350c).
- value ranges seen: pair1 value 4..6 (race?), pair2 value 1..3, pair3 value 1..3 (class?); odd 0x6d..0x73 / 0x0d..0x0f values appear only on transition replies (actions 12-15, 36, 44-45).
- emu has NO 0.2.5 keyed-record support yet (no 0x176/0x1bb in CWO source).

## Creation repl: exact per-action server recipe (final, 2026-11-16, actions 10..58)
- msg len at [0], ids [4..12], seq u32@12, ack u32@16, dataLen u16@20, reqLen u16@22, data@24, req@24+dataLen.
  key unit 4 B; s2c record = key u16, kind u16, kind*4 B. c2s record same; req = (key,kind) pairs, client asking for a resend.
- c2s per action: key 8 = action id, key 0x1e = phase (0 first tick, 2 during hold), key 0x22@+0 ms, plus a random-scroll burst ~0x6402 key (values bump when the dice is hit; ignored by the server), 0x3@+4 time.
- s2c MIRROR-STATE model (not per-action fields): each word slot i has a phase byte at EVEN-ish key pairs: keys (0x1ba,0x1bb)/(0x1ba+0x30? ...). Actual layout:
  slot triple bases: 0x1BA, 0x1C0, 0x1C6 for the three packs, and 0x1CE, 0x1D4 for extra pack4/pack5?
  Sending rule the server follows: on a ROLL action the three PACK words change -> send pack word only (0x1BC/0x1C2/0x1C8). On a small-value change send (value,pack) both at 0x1BB+0x1BC style (kind 2) or value-only if pack unchanged.
  Values seen: slot1 (0x1bb) 4..6 or 0x6d..0x73/0x0d..0x0f on transition; slot2 (0x1c1) 1..3; slot3 (0x1c7) 1..3.
  0x176 name (8 B ASCII, right for the current card), 0x17a 5..7 (a separate meta word; only sent when changed; actual meaning unknown - possibly name length? no: lengths 5..7 match names TAEVAN=6 CLANA=5 KAZARA=6 AELNA=5? but also 5 for AELRA 5 / LORSIA 6 / ARAEL 5; matches NAME LENGTH).
- => 0x17a = name length. slot1 = race family (0=race byte, 1=gender bit?->no, values 4-6 vs 16 races... check in game), slot2, slot3 small = class/gender candidates.

## WIRE KEYS = SHEET BLOCK (final piece, verified 2026-11-16)
Wire key * 4 = offset in the client sheet block at +0x1029E728 (the block the world-entry gate reads):
  key 0x0F*4=+0x3C: [flag byte, class byte] (kind 2 also carries the race word -> key 0x10)
  key 0x10*4=+0x40: race u32
  key 0x12*4=+0x48: body pack
  key 0x13*4=+0x4C: detail pack
  key 0x14*4=+0x50: origin pack
So the sheet u32 stream = words 0x0f,0x10,(0x11?),0x12,0x13,0x14 ... - i.e. the keys ARE (offset-0x3C)/4 as seen in the gate: class +0x3D, race +0x40, body +0x48, detail +0x4C, origin +0x50.
VERIFIED against the reply dump: k0f walks classes 3,4,1,2 = cycler ((v&3)^2)+1; k10 walks race 1,3,5,7,9,B,D,F = race-2 mod 16; k12/k13/k14 advance one nibble per click (0x6259D1E4 -> 6259E1E4 = +0x1000).
s2c delta records seen: kind1 value word only (pack changed), kind2 [value,pack] (both changed), plus 0x176/0x17a (name/len) and 0x1ba/0x1c0/0x1c6-style 3-word shapes on transitions.
CLIENT UPLOAD: NEVER carries sheet words (k0f/k10/k12.. are NOT in c2s data). The client only asks (req list) for 0x0f,0x10,0x12,0x13,0x14,0x176,0x17a + action id 8 + phase 0x1e. The CLICK EFFECT (reroll/race/class/digit) is INVISIBLE on c2s - all 45 reroll clicks have identical req lists (only action id 8 and phase 0x1e change).
=> EMULATOR SERVER-SIDE MODEL: on each new action id while phase 0x1e in {0,2}: treat as a dice/cycler click, advance its own sheet model, and serve ack + changed sheet words (delta). Which cycler (race vs class vs body digit) is NOT signalled on the wire - the official server just replays the cycler semantics the client renders. For a CUSTOM server: either serve random packs on every action (client shows new random char per click), or track clicks per endpoint with the panel (custom names via 0x176).

## Emulator state vs 0.2.5 wire format (assessment 2026-11-16)
- The 0.2.5 recording uses a DIFFERENT game-msg header than the 0.2.1 tape the emu serves:
  0.2.5: [len u32][server tag u32][client tag u32][seq u32][ack u32][dataLen u16][reqLen u16][data][req]
  0.2.1 tape/emu: 0x03, frag flags, tick, fragIdx/fragCnt, payloadLen, ids, tick echo, seq, rec-section len, manifest len, records.
  The run-emu game.log shows lockstep serving the 0.2.1 shape (tape.hex = 0.2.1 recording, 184B s>c packets).
- CONCLUSION confirmed by Ladder018 lockstep logs: the emulator core speaks 0.2.1. Serving the 0.2.5 client requires
  new handshake (f002 reseeded challenge), transport (seq/ack, fragmentation groups f003..f005), and the keyed-word
  s2c/c2s model decoded in this file. The 0.2.1-era creation templates (BuildCreateIntro, BuildEditAck, cap-1235
  create-tape) belong to the OLD format and are NOT reusable for 0.2.5.
- NEXT EMU STEP (0.2.5): implement a 0.2.5 transport bridge: parse [u32 len][tag server][tag client][seq][ack][dataLen][reqLen],
  maintain per-endpoint sheet-block word arrays (the key*4 offsets), answer any c2s data echo with s2c ack + requested
  words; creation = per-action random rolls + key 0x176 name + name-length 0x17a.

## 0.2.5 transport frames (f0xx) - from the recording, 2026-11-16
- f001 c2s (58 B): client hello. [tag4]=523a0a87, [tag2]=9e9b31e4a293d066c767647 (client 7-byte id?), +1B 0x1b? then zeros.
- f002 s2c (58 B): server hello/challenge: same tags, then 32-byte challenge 0ab2adca...4fde4962.
- f003 c2s (372 B, sent twice ~1s apart): join request. After echo of challenge: 4f574a31 "WOJ1" magic?, 00000003, 6afac9e7/6afaca41 (unix-ish=1794820583?), realm string "omega-local-test" (this was the MITM session - the client joined through the relay realm), ticket blob, "gold" (world name), + hash 9c6af670...
  NOTE: this recording went via realm omega-local-test @ relay 127.0.0.1:1237 -> .\ The realm name inside the join is arbitrary.
- f004 s2c (18 B) x2: accept.
- f005..: not seen (session carried 0x03 game frames only after f004).
- 0x02 single byte = keepalive ping, both directions.
- f006 c2s / f007 s2c (18 B): close / close-ack (seen at session end).
- f003 retransmit behavior: exact duplicate once => server should dedupe.

## f003 join request layout (372 B, corrected 2026-11-16)
0x00 f0 03 | 0x02 tag u32 523a0a87 | 0x06 tag u32 9e9b31e4 | 0x0A tag u64 a293d066c7676470? (9B id incl 0x47?) | 4 zero bytes
0x18 32-byte echo of f002 challenge (0ab2adca..4fde4962 at 0x18..0x38)
0x38 magic "WOJ1" (4f574a31) + 00 00 00 | 0x3F len 03 00 00 00? then 00 00 | 120-byte ticket blob (id token JWT?) at 0x4A? NO -
      ticket = 120 B starting 0x6f6d6567612d6c6f63616c2d74657374? Actually the ascii "omega-local-test" at 0x4A IS the REALM NAME (17 chars + NUL padding to 0x20).
0x7D another 32-byte echo block (challenge copy) | 0x9D shorter hash e5d21c69? then "ih4yk5l6ffP5dTBC" at 0xA1?
      ASCII tokens at 0xA1: "ih4yk5l6ffP5dTBC"? No - "iih4yk5l6ffP5dTBC" -> session ticket string (16B) at 0xA3.
0x124 00 00 00 04 = strlen 4 then "gold" (the world/realm display name), padded, then 32-byte signature 9c6af670...
The join carries: realm id string, session ticket string, world "gold", a nonce, a signature. Good enough for the bridge spec.

## f003 join request - exact layout (372 B, 2026-11-16)
u32s at 0x46/0x4e are BIG-ENDIAN unix timestamps (issued 10:16:23 = t3-1.6s; expire 10:17:53 = +90 s).
  0x00 f0 03
  0x02 tag u32 LE 870a3a52 | 0x06 tag u32 LE e4319b9e | 0x0A id u64 LE 4776760c66d093a2 | 0x12 pad u32 0
  0x16 f002-challenge echo: 4 B nonce (0ab2adca) + 32 B challenge (9bf2...4fde4962) = 36 B  [0x16..0x3a]
  0x3A magic "OWJ1" (4f 57 4a 31)
  0x3E u32 LE 03 00 00 00 = 3 (protocol version)
  0x42 u32 0
  0x46 BE u32 unix issued (1794820583)
  0x4A u32 0
  0x4E BE u32 unix expiry (issued + 90 s)
  0x52 realm id string "omega-local-test" (17 B) + NUL pad to 0x60 (32-B field)
  0x72 challenge[4:36] copy (32 B)  -- second proof (server verifies full challenge possession)
  0x92 hash 20 B (65 28 e2 dd 0f 21 c7 23 81 03 9a 3e df 27 e5 d2 1c 69 + trailing) - actually 0x92..0xA3 = 17 B? then:
  0xA3 ticket string "iih4yk5l6fP5dTBC" (16 B) + NUL pad to 0xC0 (the join ticket from the pipe/ticket lane)
  0xC0..0x120 zeros (padding / unused fields)
  0x120 BE u32 4 (world-name length), 0x124 "gold" (world name), pad to 0x134
  0x134 BE u32 nonce 9c6af670, then 44 B signature 0x138..0x16?
  Total = the full frame: hdr 22 + chal 36 + payload.
f001: same hdr; 0x12 u32 = 0x1b (27) then zeros (client hello, proto version 27?).
f002: same hdr; challenge 4B nonce + 32B + 4B tail (42 B total).

## Correction: f001 client hello (2026-11-16)
The 58 B frames: f001 has hdr (22 B) u32@0x12 = 27 (0x1b) - likely protocol version 27 (or build 27?). f002 = server hello + 42 B challenge chunk. f003 = join. f004 = bare 18 B hdr (f004 tag u32 523a0a87... wait f004 is 18 B = f0 04 + tags(8) + id(9) = 18 B: f0 04, tag u32 523a0a87, tag u32 9e9b31e4, id a293d066c7676470? no - 18 B total: f004(2) + 52 3a 0a 87(4) + 9e 9b 31 e4(4) + a2 93 d0 66 0c 76 76 47(8) = 18. So f004 = accept (bare header).
Session frame census (this recording): c2s f001 x1, f003 x2 (DUP!), 0x02 keepalive x9; s2c f002 x1, f004 x2, 0x02 x9.
=> 0.2.5 transport = 18-byte hdr (f0 op, 2 tag u32 LE, 1 u64 id LE) reused across all control frames; game payload frames (03) prepend the SAME 18 B? No - 03 frames start '03' then u32 len... they have their own 12 B reassembly header (len, tag, tag) + seq/ack + data/req (see msg layout). The 03 stream is game-level over the same channel.

## Transitions + tail session (2026-11-16, offset ~2.7 s after T0=10:22:53 wait no: T0=1794820970)
Around t=+2.7 s (post 10:22:52.7): the 4112-4120 B s2c "control-everything" frames appear (near-full state dumps, ack 0x40) - this is the ROSTER / list mode: the client requested everything (350+ keys), served once each tick.
Then the 5830/5831 exchange: s2c serves key 5831[4] or 5830[9] blocks; the client makes a "5830/9" request and receives "59 30 00..." records. The client asks with 0x1e/0x22 (same action+phase semantics). Probably the "streaming" of a file/chunk table.

## DELETE finding (2026-11-16): the delete does NOT ride any recorded channel
- Timeline around the DELETE-AELNA marker (10:23:09.799): UDP game stream = empty c2s 0x22-flag pings + empty s2c 28 B acks,
  then total silence (+22 s), then plain resumption. No record burst, no action id, no 0x110-family delete record.
- The launcher pipe (blazor-wsp.log around 10:23:09) shows ONLY type=12 heartbeats and type=2 ticket requests - no delete.
- No forge API delete call either (requests.log 10:2x has only social/launcher-ui/news/channels).
- CONCLUSION: the 0.2.5 client sends the DELETE over a channel we are NOT proxying/recording - most likely a separate
  HTTPS API call that bypassed the MITM (Direct connection) or the official launcher's own authenticated API.
  The character then vanishes from the roster the next time the server streams it (the resumed stream shows the updated list).
- TODO for emu: the delete must be relayed by whatever endpoint the client actually talks to. NEED a fresh MITM capture
  with the HTTPS proxy covering ALL hosts during a delete to find the real endpoint.

## Delete + wsp side-traffic at 10:22-10:23 (2026-11-16)
- The launcher pipe at that time carried ONLY: type=1 identity polls (36B answers), type=2 ticket requests every ~4-7s
  (all answered with the 314B raw ticket after a 401 mint failure), type=9 friends poll (252B 5 friends), type=12 heartbeats.
  NO delete frame on the pipe.
- plus.log shows NO 0.2.5 game attach at 10:14-10:16 (the 0.2.5 MITM game ran without the plus DLL - tap libssl only),
  so the game's own DLL logs are absent for the delete window.
- CONFIRMED channels at 10:23:09: DTLS game stream (silent), launcher pipe (no delete), forge API (no delete call logged
  in requests.log after 10:20:43).
- The delete most plausibly went DIRECT to wollay.com over HTTPS 443 (outside our MITM, which only terminates the game
  DTLS on :1235/1236). VERIFY next run: point the system proxy / hosts at our HTTPS MITM too, or record with
  mitmdump on 443, then delete a character and capture the exact endpoint + payload.

## Correction on delete-window silence (2026-11-16)
The post-delete stream (msg 22.98+) is a MINIMAL pair: s2c 36B = [len][ids][seq][ack][dataLen=0x0c][reqLen=0] carrying
records key 0x2ea=0x00006fff / key 0x2e1? -> actually data starts at [20]: "0c 00 00 00" = dataLen 12: record "e1 45 02 00" = wait that IS the payload:
 s2c: data = [ff 6f 00 00][ea 19 02 00] = 2 records k0x6fff? NO: 16-bit keys: ffff? -> keys 0x6fff? Let me re-read: records are (u16 key,u16 kind): 'ff 6f 00 00' = key 0x6fff? kind 0 -> invalid. Actually dataLen=0xc (12B): 'ff 6f 00 00 ea 19 02 00' only 8B -> these 8 bytes = TWO records of (key,kind): (0x6fff, 0), (0x19ea, 2)?? kind 2 with no payload-overflow... the c2s side: data 'e1 45 02 00' = ONE record key 0x45e1 kind 2, 8B of values?? but dataLen counted 0 ...
 These 36B/28B packets are SEQ/ACK resync frames (bare session keep-alive with min payloads, keys 0x45e1/0x6fff/0x19ea = the
 session-layer bookkeeping records, not data). Post-delete the client resumes the SAME session; nothing about the delete
 is visible - the server simply stops listing the character next time the roster block is served.
=> FINAL: delete = out-of-band (HTTPS API unrecorded). The UDP stream only reflects the RESULT.

## CONSOLIDATED EMULATOR SPEC for 0.2.5 (supersedes the scattered sections above)
TRANSPORT (f0 control frames, all with 18B hdr: f0 op u8, tag u32 LE, tag u32 LE, id u64 LE):
  c2s f001 (58B, hdr + u32 27) -> s2c f002 (hdr + 42B challenge: 4B nonce + 32B + 4B tail)
  c2s f003 (372B join: challenge echo 36B + "OWJ1" + u32 ver 3 + BE u32 issued + BE u32 expiry(+90s) + realm 32B field
            + 32B challenge[4:] + hash + 16B ticket string + zeros + BE u32 worldname len + worldname + nonce + 44B sig)
     [client sends it TWICE - dedupe] -> s2c f004 accept (bare 18B hdr)
  in-session: 0x02 1B keepalives both dirs; f006 close / f007 close-ack.
GAME STREAM (03 frames, may fragment at 1200B):
  reassembly hdr 12B: u32 len, u32 tagA, u32 tagB, then u16 fragIdx, u16 fragCnt, u32 tag -> body = fragments joined [12:]
  body: u32 seq, u32 ack, u16 dataLen, u16 reqLen, data[dataLen], req[reqLen]
  record: u16 key, u16 kind(=#u32), kind*4 bytes. req entry: (u16 key, u16 kind) - "please resend".
  keys are u32-WORD indexes into the replicated state block (wire key * 4 = client struct offset).
SHEET (character) keys: 0x0F = [flag, class], 0x10 = race, 0x12 = body pack, 0x13 = detail pack, 0x14 = origin pack,
  0x11 = ? , 0x176 = name (8B ASCII, kind 2), 0x17a = name length u32.
CREATION LOOP: client c2s per click = action id (key 8) + phase (key 0x1e: 0 first tick, 2 during ~5-tick hold) + req list
  (the sheet keys it displays). NO appearance data is ever uploaded. Server answers: key 5 = ack(action id), plus the
  CHANGED sheet words only: random u32 packs at 0x12/0x13/0x14, name 0x176, name-len 0x17a; small cyclers: class byte in
  key 0x0F word (server owns ((v&3)^2)+1 progression), race at key 0x10 (server owns -2 mod 16). Confirm = the last action;
  the served values just stop changing (the client stays on the last offered card).
SELECT/ROSTER: 0x110-family records gone; the roster rides keys 0x146/0x14a/0x14e../0x174/0x178 + 0x4c22/0x4c26... +
  0x4e62/0x4e6a.. (two row families, one per roster generation), 0x14a [slot,14,1] still the slot lock.
DELETE: out-of-band (unrecorded HTTPS API). Roster reflects the result on the next list service.
EMU GAPS: current WollayEmu.Game speaks the 0.2.1 wire format only (menu/creation/world tapes, BuildCreateIntro/EditAck2
  = old format). Need: (1) f0 handshake + f003 join validation, (2) the keyed-word state engine with req-list servicing,
  (3) creation = roll model on server, serve deltas, (4) roster keys above, (5) delete via the panel API mirror.

## YES WE CAN PATCH - the full API surface is ALREADY in our MITM (2026-11-16)
- hosts: `wollay.com`/`www.wollay.com` -> **127.0.0.2** is ALREADY in the hosts file (panel rewrite). Every HTTPS API
  call from the game AND the launcher lands on OUR forge (WollayClient.Blazor on 127.0.0.2:443), fully logged in
  run-forge\requests.log (headers + bodies + answers).
- Seen endpoints during the 0.2.5 session: POST /api/social/v1/list (friends), POST /api/game/realms,
  **POST /api/game/join** (10:19:47 - the join that produced f003), GET /api/launcher-ui/current, /api/launcher/news,
  POST /api/updates/channels. User-Agent: wollay-launcher/0.4.8, Firebase Bearer JWT (name "Ruben Voss", uid ...).
- DELETE: at 10:23:09 the forge shows NO /api/game/delete call. The launcher web UI was refreshed at 10:22:47
  (launcher-ui/current). So either the delete click used an endpoint whose name we must find (need to watch fireworks:
  add a catch-all logger), or the delete was carried through the game-list refresh sequence.
=> ACTION: add a catch-all request logger to the forge (log EVERY path+method even unmatched 404s), then delete a
  character in a custom/MITM session and read the exact endpoint + payload. The panel already has everything needed:
  443 on 127.0.0.2 + hosts mapping. No new hooking required; just log what already arrives.

## FORGE LOGGING VERIFIED COMPLETE (2026-11-16)
The forge (CWO\WollayEmu\Program.cs MapMethods catch-all) logs EVERY request (method, path, headers, first 2000B of
body) to requests.log BEFORE routing, and answers/forwards after. There are NO unlogged paths on 127.0.0.2:443.
=> The 10:23:09 delete produced NO forge request. The client did NOT call wollay.com for the delete in that session.
Remaining suspects:
  1. The delete click happened in the GAME and rode the UDP stream in a shape we mis-classified (but the stream was
     silent: only 0x22-flag pings, and after resume only 0x45e1 session records - nothing delete-shaped).
  2. The delete went through the LAUNCHER web UI (EBWebView) on a DIFFERENT host we don't map (e.g. a direct IP or
     another domain) - the launcher's WebView could resolve wollay.com directly via DoH bypassing the hosts file.
  3. The marker timing (user-written) may not be the exact click time.
NEXT: (a) re-run a delete with the forge catch-all + wsp census + dtls recording live, watch requests.log in real time;
  (b) if still nothing, sniff the machine's outbound 443 (netsh trace or pktmon) during the click.

## Full forge API census (all time, 2026-11-16) - NO character-delete endpoint EVER seen
26044 POST /api/game/join | 2083 /api/social/v1/list | 1394 /api/launcher/authorize | 358 launcher/news |
329 /api/game/realms | 326 updates/channels | 139 launcher-ui/current | 115 launcher-update/check | 42 feedback/list |
31 /api/account/profile | 28 /api/admin/session | 7 social/presence | 3 social/settings.
No /api/game/characters, no DELETE anywhere. The character LIST itself never rode the forge either (the 0.2.5 client
gets the roster ONLY over the game stream - keys 0x146/0x14a/... + 0x4c22/0x4e62 rows).
=> The delete CANNOT be a forge call in ANY past session. Combined with silent UDP + silent wsp at the marker,
   the 0.2.5 DELETE most likely rides the game stream after all - in the ~6s QUIET window BEFORE the marker where we
   saw only key-0x22 pings... OR the marker notes the deletion CONFIRMED time, not the click.
   RESUME-STREAM CHECK DONE: after resume the client re-pulls NOTHING (only 0x45e1). The roster would only refresh
   on the next LIST visit (client reconnect).
