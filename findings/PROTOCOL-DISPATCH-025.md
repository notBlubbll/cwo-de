# Cube World Omega 0.2.5 Protocol Dispatch (decompiled 2026-11-19)

All offsets from local Ghidra headless analysis of `cubeworld-avx2.dll` (build c5c08b24).
Evidence: disassembly of `FUN_180195a80` receive loop + decompilation of per-type handlers.

## Main dispatcher: `FUN_180195a80` (34,659 bytes)

Single UDP socket, single receive loop at offset 0x19e766. Routes by first byte.

### Receive loop (0x19e766)
```
recvfrom(sock, [RBX+0x18ee0], 0x5dc, ..., [RBX+0x80])
  → length stored [RBX+0x70]
  → validate: bytes[0..7] must match connection cookie at [RBX+0xa0..0xa7]
  → try FUN_1802212c0 (F0 realm parser) first; if handled, loop
  → check realm-pending counter [RBX+0x63a]; if >0, keep processing realm
  → read first byte [RBX+0x18ee0]:
```

### Packet type routing
| First byte | Length | Handler | Function | Purpose |
|------------|--------|---------|----------|---------|
| 0x02 | 1 | inline | (dispatcher) | Heartbeat: sets 10s keepalive timer [RBX+0xc0] = clock()*100 |
| 0xEE | 32 | FUN_180221820 | RTT keepalive | Adaptive interval: ≥31 pkts→60s, 11-30→30s, 6-10→10s, <6→count |
| 0xEF | 272 | FUN_180221960 | Realm session control | Subtype 0x05=accepted (state→5, 45s timeout), 0x09=rejected |
| 0x03 | ≥16 | FUN_180221be0 | Game stream reassembler | Multi-fragment only; single-fragment via std::function callback |

## 0x02 Heartbeat (1 byte)
Inline in dispatcher. When first byte==0x02 and length==1:
- Calls clock() (via 0x1804f3000/0x1804f2ff0)
- Checks perf frequency == 0x989680 (10MHz); if so, timestamp = ticks * 100
- Sets [RBX+0xc0] = timestamp (10-second keepalive timer)
- This is the server→client heartbeat; client resets its silence timer

## 0xEE RTT-adaptive keepalive (32 bytes)
`FUN_180221820(param_1, param_2, param_3=0x20, param_4)`
Body layout (32 bytes):
```
[0]     0xEE
[1]     0x01
[2-3]   0x00 0x00
[4-19]  16-byte source identity (validated against expected *param_4)
[20-27] 8-byte timestamp/counter (must be nonzero)
[28-31] 4-byte packet count (must be < 0x79 = 121)
```
Logic:
- If identity matches AND (timestamp matches stored OR stored==0) AND count < stored max:
  - Update stored timestamp + count
  - Compute interval: count≥31→0x3c(60s), 11-30→0x1e(30s), 6-10→10, <6→count
  - If interval changed, return count; else return 0xFFFFFFFF (no change)

## 0xEF Realm session control (272 bytes = 0x110)
Parser: `FUN_1802239c0(param_1=body, param_2=0x110, param_3=output)`
Handler: `FUN_180221960(param_1=session, ..., param_4=expected_identity)`

Body layout:
```
[0]     0xEF
[1]     0x01
[2]     subtype (0-11)
[3]     version (0-6)
[4-271] 268 bytes realm data
```

Subtypes (handler FUN_180221960):
- **0x05** = realm switch ACCEPTED:
  - Stores 5 qwords of realm connection data at [session+0x13a..0x142]
  - Sets [session+0x14a]=1, state=*session=5 (joining realm), [session+0x14b]=2
  - Computes timeout: [session+0x144] = perf_counter_ms + 45000 (45 seconds)
  - Status string → "JOINING REALM..." at [session+0x14c]
  - Clears reassembly buffers at 0x150, 0x158, 0x15c
- **0x09** = realm switch FAILED:
  - If version field == 0x04: "TRAVEL INTERRUPTED."
  - Else: "REALM SWITCH FAILED."
  - Calls FUN_180222fc0 (error logger/abort)

## 0x03 Game stream (multi-fragment reassembler)
`FUN_180221be0(param_1=session, param_2=datagram, param_3=length, param_4=scratch)`

### Multi-fragment frame format (16-byte header)
```
[0]     0x03
[1-3]   flags (3 bytes, usually 0x000000)
[4-7]   tag (u32) — stream/tag identifier, passed to FUN_180225c00 for slot lookup
[8-9]   fragIdx (u16) — 0-based fragment index
[10-11] fragCnt (u16) — total fragment count (or total message size in fragments)
[12-13] fragPayloadLen (u16) — this fragment's payload size (max 0x4a0 = 1184)
[14-15] reserved (u16, = 0)
[16+]   fragment data (fragPayloadLen bytes)
```
Validation: `fragPayloadLen + 16 == datagramLength`
Constraint: non-final fragments must be exactly 1184 (0x4a0) bytes.

### Single-fragment frame format (12-byte header) — DIFFERENT
```
[0]     0x03
[1-3]   flags
[4-7]   tag (u32)
[8-9]   fragIdx (u16) = 0
[10-11] fragCnt (u16) = 1
[12+]   message body DIRECTLY (no fragPayloadLen field)
```
The reassembler REJECTS single-fragment packets (fragPayloadLen+16 ≠ datagramLength because offset 12 is the message body's firstWord, not a length field). Single-fragment packets are handled by a std::function callback set up by the dispatcher before calling the reassembler.

### Reassembly slot lookup: `FUN_180225c00`
Hash table with 0x4B150-stride entries. Each entry: u32 tag + byte active-flag at offset 0x4d. Searches for an entry matching the frame's tag (offset 4-7).

### Reassembly complete: `FUN_180226290(context, body, length)`
Invokes std::function at `[context+0x38]` with (body*, length*). The std::function is the record processor callback.

## Multi-fragment message builder: `FUN_1802255b0` (317 bytes)
Manages 4 send channels at offsets [session+0x101c0], [0x10540], [0x108c0], [0x10c40] (0x380 bytes apart).
Allocates 8160 (0x1fe0) byte buffer, copies from param_2 (2 u64s), builds multi-fragment frames.

## Connection state swap: `FUN_180224360`
Swaps connection state between two endpoints (realm switch): copies [param_1+0x10]↔[0x184], [0x184]↔[0x1a4], swaps 3 u64s at [0x1a8], [0x1b0], [0x1b8], and byte at [0x1c8].

## Connection event loggers
- `FUN_1802247c0(event, label, value)`: "[Connection] event=... time_ms=..."
- `FUN_1802232b0`: same pattern, multi-arg variant
- `FUN_180225560`: "server_resumed" with silence_ms = current_time - [param_1+0x1b8]

## Record processor: `FUN_1801a4280` (26,339 bytes) — THE record walker
Invoked as std::function callback (lambda_11 inside `plasma::game::run`).
- vtable 0x18050e538: slot +0x10 (_Invoke) = FUN_1801a4240 → calls FUN_1801a4280(capture, data, length)
- FUN_1801a4240 passes (param_1+8=capture, *param_2=data ptr, *param_3=length)
- FUN_1801a4280 signature: `void(undefined8* param_1, undefined8 param_2, uint param_3)`
  - param_1 = lambda capture (11 fields: session ptrs at [0x57], [0x6b], [0x1820], [0x58], [0xc0], [0x86], [0x6a], [0xd8], [0x87], [0x7b], [0x194c0])
  - param_2 = message body data pointer (u64)
  - param_3 = body length (u32)

### Record dispatch switch (line 4807 in decomp output)
```c
if (0x24 < key - 2U) goto default;   // valid keys: 2..0x26
switch(key) { ... }
```
Internal indices (NOT wire keys — a mapper converts u16 wire keys to these):
| Index | Wire key (probable) | Purpose |
|-------|---------------------|---------|
| 0 | ? | Unknown |
| 2 | 0x0002 | Entry/world-state? (spawns entity with rand(), builds 0x38-byte entry key 0x3d) |
| 3 | 0x0003 | Entity variant (0x6a vs 0x69 based on field) |
| 4 | 0x0004 | World/activity state |
| 5 | 0x0005 | Action ack |
| 6 | ? | |
| 7-10 | ? | |
| 0x0b-0x10 | 0x10 (race), 0x0F (class), 0x12 (body), 0x13 (detail), 0x14 (origin), 0x15? | Creation echoes |
| 0x14 | 0x14 (origin) | |
| 0x16-0x18 | ? | |
| 0x1b-0x26 | 0x1BB+ (item records) | Items, equipment, kit |

The wire-key-to-index mapper runs before this switch (in the 1000-4800 line range of the function). Wire keys 0x0005, 0x000F, 0x0010, 0x0012, 0x0013, 0x0014, 0x0139, 0x0176, 0x01BB-0x01D2 etc. are mapped to indices 0-0x26.

### Equipment slot → wire key mapping: `FUN_180377570` (905 bytes)
Maps equipment slot index (byte) to record key:
- slot 0→0x13, 1→0x14, 2→0x15, 3→0x16, 4→0x3d, 5→0x3e, 6→0x3f, 7→0x40
- slot 8→0x20, 9→0x41, 0xa→0x42, 0xb→0x43, 0xc→0x21, 0xd→0x17, 0xe→0x18, 0xf→0x19
- slot 0x10/11→0x25, 0x12→0x26, 0x13→0x27, 0x14→0x28, 0x15→0x29, 0x16→0x2a, 0x17→0x2b, 0x18→0x2c, 0x19→0x2d
- slot 0x1a→0x32, 0x1b→0x108, 0x1c→0x12, 0x1d→0x109, 0x1e→0x10a, 0x1f→0x22, 0x20→0x23, 0x21→0x24

## Wire-format validator: `FUN_180227290` (862 bytes)
Called from FUN_1801a4280 at 0x1801a4664 with (session, body, length, output_buf).
Receives RDX = body pointer (preserved from FUN_1801a4280 entry), R8D = length, R9 = output buffer.

### TWO body formats exist (CONFIRMED 2026-11-19)

**Format A — 24-byte header with ack (single-fragment/direct path)**
Matches the capture (dtls-plain.jsonl kit message at offset 4970277296, verified byte-for-byte):
```
[0..4)   firstWord (u32) — echoed verbatim, NOT a length
[4..8)   tagA (u32)      — transport id
[8..12)  tagB (u32)      — transport id
[12..16) seq (u32)       — +1 per message, per direction
[16..20) ack (u32)       — last received seq from peer
[20..22) dataLen (u16)
[22..24) reqLen (u16)
[24..)   data records (dataLen bytes)
[24+dataLen..) request list (reqLen bytes)
```
Verification: `24 + dataLen + reqLen == bodyLen`, `reqLen % 4 == 0`.
This is the format Proto025.cs uses, and it round-trips every captured message byte-for-byte (35,707 messages tested).

**Format B — 20-byte header without ack (multi-fragment/reassembled path, FUN_180227290)**
```
[0..4)   firstWord (u32) — SENDER entity ID, must be non-zero
[4..8)   tagA (u32)
[8..12)  tagB (u32)
[12..16) seq (u32)
[16..18) dataLen (u16)
[18..20) reqLen (u16)
[20..)   data records (dataLen bytes)
[20+dataLen..) request list (reqLen bytes)
```
Verification: `dataLen <= bodyLen - 0x14`, reqLen % 4 == 0, `bodyLen - 20 - dataLen == reqLen`.
The kit message (24-byte format) FAILS validation under this format (dataLen reads as 0x396e instead of 0x54), confirming it's for a different message class.

### Data records format (CONFIRMED from assembly at 0x180227300)
```
for each record:
  u16 key        — record identifier (ascending, <= 0x5daf)
  u16 kind       — count of u32 values (must be > 0, key+kind <= 0x5db0)
  u32 values[kind] — kind * 4 bytes of data
Total record size: 4 + kind * 4 bytes
```
Assembly confirms: `SHL R10D,0x2` (kind*4) + `ADD R10,0x4` (header) = record advance.

### Request list format (from assembly at 0x180227386)
```
for each request entry:
  u16 key   — record identifier (ascending, <= 0x262f)
  u16 kind  — count (must be > 0, key+kind <= 0x2630)
Total entry size: 4 bytes (no data values, just key+count)
```
Validation: keys must be ascending, key <= 0x262f, kind > 0, key+kind <= 0x2630.

### Entity ID validation (AVX2 code at 0x180227429)
After structure validation, the firstWord (entity ID) is compared against arrays of known entity IDs in the session state at offsets [session+0x35660], [0x35664], [0x35684], [0x356a4], [0x356c4], [0x356e4], [0x35704], [0x35724], [0x35744], [0x35754], [0x35758]. If the entity ID matches any known entity, the message is REJECTED (returns 0).

This means: the firstWord is the SENDER's entity ID. The server processes messages from entities it hasn't seen yet. Known entity messages are handled differently (probably by a separate per-entity handler).

### Record storage
FUN_180227290 only VALIDATES — it does NOT store records. The actual record storage and processing happens in FUN_1801a4280 after validation passes.

### Multi-fragment vs single-fragment 03 packets
The reassembler (FUN_180221be0) handles multi-fragment packets with a 16-byte frame header (fragPayloadLen u16 at offset 12, reserved u16 at 14). Single-fragment packets (fragCnt=1) are REJECTED by the reassembler because the body's first u16 + 16 != total length.
Single-fragment 03 packets use Format A (24-byte header with ack) and are processed by a DIFFERENT code path — likely the DTLS callback FUN_1804ea310 or another receive path not yet traced.

## Wire-key-to-index mapper: IDENTITY (no mapping)
The "internal index" in the switch IS the wire key value. The check `0x24 < key - 2U` means only wire keys 2-0x26 (decimal 2-38) are handled by the switch. Larger wire keys (0x0139, 0x0176, 0x01BB, etc.) go to the default case (LAB_1801aa3a0), which handles them through a different mechanism (likely the equipment slot mapping FUN_180377570 or entity record storage).

Wire keys and their switch cases:
- 2: entity entry (spawns entity with rand(), builds 0x38-byte entry key 0x3d)
- 3: entity variant
- 4: world/activity state
- 5: action ack (0x0005)
- 6-0x0a: various state
- 0x0b-0x10: creation echoes (0x0F=class, 0x10=race, 0x12=body, 0x13=detail, 0x14=origin)
- 0x14: origin echo
- 0x16-0x18: various
- 0x1b-0x26: item/equipment records (0x1BB-0x01D2 kit items map here via equipment slot table)

## Still undecoded
- The default case handler (LAB_1801aa3a0) for wire keys > 0x26
- The ack builder for non-creation messages (world-phase ack)
- The heartbeat sender's exact timing (currently 1Hz, matching the capture)

## Decoded from earlier sessions (in OMEGA-025-SERVER-SPEC.md)
- Message body: [0..4) firstWord, [4..8) tagA, [8..12) tagB, [12..16) seq, [16..20) ack, [20..22) dataLen, [22..24) reqLen, [24..) records (u16 key, u16 kind, kind*4 bytes), then request list (u16 key, u16 kind pairs)
- Creation echo keys: 0x10 race, 0x0F class<<8, 0x12 body, 0x13 detail, 0x14 origin, 0x05 action ack, 0x176 name, 0x17A name length
- Kit records: 0x0005 action id, 0x000F class<<8, 0x01BB/0x01C1/... item instances (kind 2 = nameKey|seed, kind 3 = extra|nameKey|seed), 0x0002 request trailer
