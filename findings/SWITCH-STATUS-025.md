# Character switch status (Omega 0.2.5), 2026-11-17 (updated)

## Switch request candidate (c2s type 0x03, u32 at byte offset 40 = roster slot index)
- Windows (select-pre to select-post, c2s type 0x03 records, length 44-300):
  - Caelsen (roster row 1, slot 0): 4 records with u32@40 == 0 (44-byte records, out of 32 small records).
  - Rhizar (row 2, slot 1): 7 records with u32@40 == 1 (lengths 260-268).
  - Faelion (row 3, slot 2): 6 records with u32@40 == 2 (lengths 272-284).
  - Verel (row 4, slot 3): 6 records with u32@40 == 3 (lengths 252-280).
- Sample Rhizar record (264 bytes): `03 69 68 34 32 0d 10 00 00 00 01 00 f8 00 42 43 1e 77 ae d6 fb ea 7d a1 32 0d 10 00 99 7c 0f 00 e0 00 04 00 01 00 00 00 ...`
  - byte 40-43 = `01 00 00 00` = slot 1.
- Caveat: these records are mixed with per-entity updates. The slot field is proven to change per select window; the request as a discrete message is NOT proven (not isolated from entity updates). Layout of the 44-byte Caelsen record differs (may be a different message).

## Server response candidate (s2c type 0x03, 120-byte records)
- Per select window, 120-byte s2c 0x03 records share an id prefix at bytes 4-7:
  - slot 0 Caelsen: 0x0F7900xx (5 records)
  - slot 1 Rhizar: 0x0F7C00xx (6)
  - slot 2 Faelion: 0x101900xx (6)
  - slot 3 Verel: 0x103700xx (8)
- Same prefix in c2s slot records at bytes 28-31 (0x0F7902, 0x0F7C9D, 0x1019C5, 0x10372F).
- Interpretation (not proven): per-character entity id (0x0F79 / 0x0F7C / 0x1019 / 0x1037) links the request to the response. Ids are per session.

## Repeat check (2026-11-17, rv-select window, Verel slot 3, screenshot-verified)
- c2s type 0x03, len>=44, byte40 counts: [0]=34, [1]=0, [2]=0, [3]=12. Reproduced.
- 12 slot-3 records carry byte28 prefix 0x106400; 13 s2c 120-byte records carry byte4 prefix 0x106400. Link holds in this window (ids are per session: 0x106400 now, 0x103700 earlier).
- Caelsen repeat (rp-caelsen-select) gave byte40 [0]=59 but no s2c 120-byte records, so slot 0 is not confirmed by repeat.

## Controlled test (pr-* / ctl-x-*, Rhizar slot 1, screenshot-verified)
- Select window: 11 c2s 0x03 records (len>=44) with byte40 == 1; 0 with 2 except noise (2), 0 with 3. Prefix 0x107000 at byte28 on all 11.
- s2c 120-byte records in the same select window: 2, both with prefix 0x107000 at byte4, both after the first slot record (idx 176 vs first slot idx 20).
- Play window (pr-play): 0 slot-1 records. Negative control X window (ctl-x, no roster click): 0 slot-1 records, 0 slot-3 records (61 c2s total).
- So the byte40 record appears only during roster selection, not on Play or on a plain in-game action.
- Verdict: roster-selection record and entity-id link supported. Response (120-byte s2c) only 2 records here and 13 in the Verel run: weak, not a proven response.

## Play-window link check (2026-11-17, latest)
- Rhizar (pr-play): slot-record prefix 0x107000 appears in 121 of 327 s2c messages. Random control prefixes (0x0F7900, 0x0F7C00, 0x101900, 0x123400) appear 0 times.
- Verel new run (v3b, screenshot: LV 1 Verel, Lands of Aelania, 479/500 HP): slot-3 records (13, byte40=3, 0 for other slots) carry prefix 0x107D00; 115 of 186 s2c Play messages contain it.
- Earlier Verel run (rv-play): prefix 0x106400 appeared 0 times in its Play window. Unexplained; the window may have started after the load burst.
- Verdict: prefix link holds in 2 of 3 Play windows, not a fully consistent proof. The Play-window s2c prefix is the best response candidate so far.

## Select-window prefix check (latest)
- Every s2c message in each select window contains that character's prefix: rv-select 0x106400 76/76, v3b-select 0x107D00 79/79, pr-select 0x107000 84/84. Controls: 0x0F7900 in rv-select 0/76, 0x106400 in v3b-select 0/79.
- So the selected character's id prefix is on all select-screen traffic. Strong.
- Play-window persistence: inconsistent. rv-play 0/165 (its own prefix 0x106400), v3b-play 115/186 (0x107D00), pr-play 121/327 (0x107000). Not explained. Response to Play not proven.

## Ghidra decode: realm connect (new lead)
- Binary: cubeworld-avx2.dll, project re\ghidra-proj\cwo025, read-only headless run (-readOnly -noanalysis).
- FUN_18021f9c0 (decomp-realm.txt, size 2209): realm connection loop. Reads UDP datagrams with FUN_1804ea7b0 (buffer 0x5dc = 1500 bytes), accepts only if sender matches param_1[0xfd] and port *(short)(param_1+0x3f2), validates with FUN_1802212c0, then parses the reply.
- Reply parse: byte local_748 == 0x07 with state *param_1 == 5 gives "COULD NOT LOAD CHARACTER IN REALM."; byte local_747 is a reason code (values 2-6 map to FRIEND_S_INSTANCE_IS_FULL / TARGET REALM UNAVAILABLE strings, table PTR_s_FRIEND_S_INSTANCE_IS_FULL at 180511d88).
- Logs in the same function: realm_switch_started / realm_switch_rejected / realm_switch_connected / realm_switch_failed (decomp-c5c08b24-net.txt).
- Caveat: this is a separate realm socket. Our MITM capture is one stream. The switch flow may not appear in the capture at all, which would explain the missing response. Not yet verified.
- Still running: analyzeHeadless on FUN_180195a80 (dispatcher, 34 KB, decomp-dispatch.txt), timeout 900 s. Background; result pending.

## Ghidra decode: full realm-switch protocol (0.2.5, 2026-11-17)
- Why MITM never showed the switch: the realm switch uses a SEPARATE UDP socket to a realm-switch endpoint, not the regular game stream. Our `run-mitm\dtls-plain.jsonl` is the game stream only.

### Functions (decomp-switch-fns.txt, all decompiled OK at 300s)
- FUN_18021f9c0 (2209 B, decomp-realm.txt): realm connection state machine. Reads UDP with FUN_1804ea7b0 (1500-B buffer), validates sender against param_1[0xfd] (sender IPv4) and *(short)(param_1+0x3f2) (sender port), validates reply via FUN_1802212c0. Logs realm_switch_started / realm_switch_rejected / realm_switch_connected / realm_switch_failed. Caller: FUN_180195a80 (the 34 KB dispatcher, timed out at 900s, not yet decompiled).
- FUN_180223710 (685 B): sends switch request. Calls FUN_1804ea310 (sendto) with payload size uVar9 = 0x3a (58) for initial request or 0x174 (372) for retry/reconnect. Logs `reconnect_started` / `login_timeout` / `server_silent` / `ticket_failed` / `server_resumed`.
- FUN_1802212c0 (1372 B): reply parser. Reply format:
  - byte 0 = 0xF0 (negative 0x10) magic.
  - byte 1 = message type:
    - 0x02 (len 0x3a = 58) — realm data: bytes 2-17 = 16-byte ticket, bytes 0x18-0x39 = realm endpoint info (40 B), then FUN_1802255b0 swaps the primary socket. Sets login state.
    - 0x04 (len 0x12 = 18) — `login_accepted` (after ticket validation). Logs elapsed_ms + duplicate_retries.
    - 0x05 (len 0x13 = 19) — `login_denied` OR `login_waiting_for_session`: reason code at byte 0x12 (=18): 0x01 reconnect_ticket_rejected (calls FUN_180220590), 0x03 already connected (retry counter +1, sets `WAITING FOR PREVIOUS CONNECTION...`), 0x04 server resumed, else login_denied with reason: 0x02 server full, 0x04 version mismatch, 0x05 realm shutting down, 0x03 already connected.
  - Ticket match: 16 bytes at param_2+2 must equal *(int128*)(param_1+0x12).
- FUN_1804ea7b0 (528 B): UDP recvfrom wrapper (1504-B local buffer).
- FUN_1804ea160 (13 B): flag check (silent).
- FUN_180224050 / FUN_180224210 (376/284 B): C++ ostream loggers (`[Connection] event=realm_switch_rejected` / `realm_switch_connected`).

### 0x2.1 cross-check (re\v021\full\batch0018.log:9302, batch0019.log:1869)
- Same logic at FUN_18020ce20 (0x2.1 realm switch handler). Same string set: realm_switch_started, realm_switch_rejected (FUN_180211cb0), realm_switch_connected (FUN_180211e70), realm_switch_failed (FUN_180211150). Same PTR_s_FRIEND_S_INSTANCE_IS_FULL table at 1804f7168 (0x2.1) / 180511d88 (0.2.5).
- Same WOLLAY_REALM_SWITCH flag check at FUN_1801d5d70 (batch0016.log:9709).

### Switch request packet (sent by client)
- Buffer at param_1+2 (FUN_180223710). Sent via sendto to realm endpoint at param_2+0x3f0 (16-byte sockaddr), socket fd at param_2+0x3e0.
- Size: 0x3a (58) initial, 0x174 (372) reconnect/ticket-retry.
- Format: NOT decoded (need FUN_180195a80 dispatcher or the build function). Likely same 0xF0 magic + ticket + character id + realm id.

### Switch response packet (sent by server)
- UDP datagram, 0x3a/0x12/0x13 bytes for the 0x02/0x04/0x05 stages.
- Inside the realm-switch phase after ticket validation, a further message type 0x07 = connected (with state == 5) and 0x09 = rejected (reason byte). This stage is at the latter half of FUN_18021f9c0, gated by `*(char *)((longlong)param_1 + 0x1d2) == '\x01'`. The vars `local_748` and `local_747` are populated by an inner helper not fully traced (likely FUN_1802255b0).

### Next steps to finish
- Decompile FUN_180195a80 (34 KB dispatcher) with a 1500s+ timeout or in chunks via DecompTargets chunk mode.
- Decompile FUN_1802255b0 (sets local_748/local_747) and the build-request function (FUN_180223710's callers).
- Capture the realm-switch UDP stream separately (mirror port for the realm-switch endpoint, not just the game stream). The current MITM does not capture it.

## Creation and starter kit implementation (2026-11-19)
- `StarterKit025.cs`: full kit data for all 4 classes (warrior, rogue, mage, ranger), matching the capture byte-for-byte.
  - Warrior: Iron Greatmace 6, Iron Mace 3, Iron Axe 2 (kind 3 on last).
  - Rogue: Iron Dagger 109 x2, Iron Longsword 110, Iron Fist 111 x2 (kind 3 on last two).
  - Mage: Gold Bracelet 115 x2, Wooden Wand 113, Wooden Staff 112, empty slot (kind 3).
  - Ranger: Wooden Bow 13, Wooden Crossbow 14, Wooden Boomerang 15 (kind 3 on last).
  - Message format: 0x0005 action id + 0x000F class<<8 + item records (0x01BB/0x01C1/... kind 2 or 3) + 0x0002 req entry.
- `LegServer.cs`: kit delivery wired into the creation phase. On class change (detected from the appearance upload), a 500 ms delayed task sends the kit message. Per-endpoint dedup via `lastKitClass`.
- `EmuCore.Transforms.cs`: `StarterEquipment` now matches the full kits (all items, not just 1-2 weapons).
- `EmuCore.cs`: `lastKitClass` + `kitSentAt` per-endpoint tracking.
- Tests: 16 passing (was 13). New: `StarterKitsMatch`, `KitRoundTrip`, `StarterWordsMatchKit`.
- Build: clean, 0 warnings.

## Proven (screenshot + capture)
- Loads by roster click then Play: Caelsen (slot 0, LV 6), Rhizar (slot 1, LV 1), Faelion (slot 2, LV 2), Verel (slot 3, LV 1), Tharion (slot 4, LV 1), RHIWEN (slot 6, created then deleted).
- Esc 0x1B, Main Menu (873,632), roster rows (1370, 192/288/382/475/570/680/773/868), Play (875,948), X sheet (0x58).
- Creation, equip, drop/pickup, gold, sell/buy, starter kits: see OMEGA-025-SERVER-SPEC.md.

## Not proven
- Server response to switch (state record): not identified. Sheet HP/XP/attack not found in s2c as u16/u32/float/u8 pairs.
- Slots 7-8: never loaded.
- Withdrawn: earlier "c2s 0x03 tag 0x0000 low 16 bits = slot" claim (misread; offset 36-39 is not the slot; slot is at 40).

## Evidence
- Marks: run-mitm\dtls-plain.MARK-newrec.txt (pt1-*, pt2-*, fin-*, tc-faelion-*, rh-*, del-*).
- Scan scripts: %LOCALTEMP%\opencode\ (select diff scripts).
