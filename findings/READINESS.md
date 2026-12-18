# READINESS: a full Cube World Omega (0.2.1) emulator with real characters?
2026-11-03, after the entity-schema and receive-path work.

## SHORT ANSWER
No — not yet. The transport half is done and a recorded character replays correctly, but the
server-side schema (spawn composer, movement, creation, persistence, world streaming) is still
missing. The decompilation itself is COMPLETE (7167/7167 functions); what remains is DECODING
those functions, and that is now anchored by the receive path.

## WHAT WE HAVE (with evidence)

### Transport (working)
- DTLS 1.2 termination: `run-emu\dtls_term.exe` (built from `cwo-server-src\dtls_term.c`), with
  `--record <tape>` and `--upstream host:port` (a REAL MITM proxy: decrypts the client, re-encrypts
  to the official server, so the middle is plaintext).
- Legs: REPLAY 127.0.0.2:1235 -> :2235, CUSTOM 127.0.0.3:1235 -> :2235.
- Verified: a 664 KB full-session tape (rec-20261103-150048) replays and the client loads the
  recorded character (VEREL) with a live roster.

### Packet framing (verified)
- 36-byte header (documented in `Ladder018.Native.cs`): [0]=0x03, [1:4]=class, [4:8]=wireTick,
  [8:12]=0x00010000, [12:14]=len-16, [16:20]=serverId, [20:24]=cliId, [24:28]=wireTick,
  [28:32]=liveTick-101, [32:34]=record bytes, [34:36]=manifest bytes.
- Records after byte 36: `(u16 tag, u16 cnt, cnt x u32 LE)`.
- Tag addressing: `tag = (block << 6) | varIdx` (see `packet_decode.py`, e.g. 0x0174 = blk5/var52 name).

### Entity schema on 0.2.1 (NEW, decoded from tape)
- Per-entity tag block stride **0x1B8** (440). Proof: the string-carrying tags form an exact
  arithmetic ladder 0x0813, 0x09CB, 0x0B83, 0x0D3B, 0x0EF3, 0x10AB, 0x1263, 0x141B, 0x1578,
  0x1730, 0x179B, 0x18E8, 0x1AA0, 0x1C58 (delta exactly 0x1B8 each).
- 6-7 entity blocks per big packet; 210 distinct in-block field offsets across the tape.
- **field 0x01B = POSITION RECORD**, cnt=5, lanes `(0x80000000, x, y, z, ...)` — verified against the
  client's own clog `character_state_ready ... x=2118148616 y=2316430840 z=785`.
- field 0x133 = the slot's NAME STRING.
- **field 0x0D7 = TYPE ID**; the appear signature is `@0x0D7 cnt=1 (type)`, `@0x0E5 = 0`,
  `@0x13E = 0`. Observed spawn: 8 blocks at tick 0x12, seven of them type **32537** (a mob pack).
- Type catalog in that capture: 32537 (143 records/32 blocks), 0 (199/32), 4 (7/1), 1 (6/1).

### Receive path (NEW, from the decompiled client)
- `FUN_1804d2330` (673 B) = the network reader: `SSL_do_handshake` (gated by conn+0x848), then
  `SSL_read(conn+0x828, buf, 0x5dc)` (1500 B MTU), a per-packet perf timestamp, and a 0x5e4-byte
  packet struct carrying session ids copied from conn+8 / +0xc / +0x10.
- This is the anchor for the GAME-THREAD DECODER that consumes that struct.

### Assets
- Full client decompilation: `re/v021/full/` (7167/7167 functions; 7155 C bodies + 12 asm fallbacks).
- Emulator source: `CWO/WollayEmu.Game/` (ladder, native entity server, creation, serve, codec).
- Tape tooling: `CWO/tools/` (packet_decode census, tape_analyze, tape_entity_decode,
  make_ladder_set [new: .hex -> ladder template set, with client-id normalization]).
- Delta side already ported: 201-race manifest + name grammar (live), appearance seeding
  (lanes/dims/%10 shaved), structure feature selector + legality mask (harness-verified),
  116-float spawn density table.

## WHAT IS STILL MISSING (blocking a real server)

1. **Appear composer.** The 3-field signature (0x0D7/0x0E5/0x13E) is the start, but a spawn also
   needs the world ids and the record order that the client accepts. Anchor: the decoder behind
   FUN_1804d2330's packet struct.
2. **Movement field per slot.** Not yet identified; candidate family = the fields whose lanes change
   every packet and track that block's 0x01B position.
3. **Creation / select on 0.2.1.** Only 0.1.11 / 0.1.12 create ladders exist in the emulator;
   0.2.1 creation is untested.
4. **Persistence payloads.** What the client uploads for a character (equipment, appearance seeds,
   stats) in 0.2.1 — the c2s side of the tape has the 1200 B rhythm upload, not yet decoded.
5. **World / zone streaming.** The client expects server-side chunk data; today only a captured
   world is replayed.
6. **Server simulation.** Combat, items, quests, AI: the client is a STATE APPLIER only (proven
   earlier — HP/inventory/behaviour arrive as replicated values).

## DELTA PORT STATUS (mobs + structures)
- Mobs: names + appearance seeding live; per-race PART/MODEL table still missing (needs the 0.2.1
  entity/part schema); spawn records decoded but not wired into `SpawnTable`.
- Structures: placement selector + feature ids + legality mask verified; id -> geometry mapping and
  the `World::structureCell` wiring remain.

## CHEAPEST PATH TO "REAL CHARACTERS" IN REPLAY
Already working: record a full session (Record -> launch -> play -> Stop) and build both ladder sets
with `make_ladder_set.py` (which normalizes the client id lane so Ladder018 can restamp). That gives
a replay with YOUR character, YOUR roster and YOUR world. Spawning NEW mobs needs items 1-2 above.
