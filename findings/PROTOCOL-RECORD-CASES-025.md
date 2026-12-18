# 0.2.5 Record Processor Per-Case Logic (FUN_1801a4280, decompiled 2026-11-19)

All 30 switch cases + default handler, decompiled from `decomp-lambda11-big.txt`.

## Heartbeat sender (BINARY VERIFIED)
At offset 0x1801a0987-0x1801a09ca in FUN_180195a80:
```asm
CMP R15,0x3b9aca00      ; 1,000,000,000 ns = 1 second
JL skip                 ; if < 1s, don't send
MOV byte ptr [RBX+0x37460],0x2  ; set heartbeat byte
MOV R8D,0x1             ; send 1 byte
LEA RDX,[RBX+0x37460]   ; buffer
CALL 0x1804ea310        ; sendto
```
**Confirmed**: Client sends 1-byte 0x02 every 1 second. Server's 1Hz `Task.Delay(1000)` matches.

## 03 frame builder (BINARY VERIFIED)
At offset 0x1801a0a1d-0x1801a0a85:
```asm
MOV byte ptr [RBX+0x37460],0x3      ; frame type
MOV dword ptr [RBX+0x37464],R12D   ; tag (u32, incrementing counter)
MOV word ptr [RBX+0x37468],R13W    ; fragIdx (u16)
MOV word ptr [RBX+0x3746a],R15W    ; fragCnt (u16)
MOV word ptr [RBX+0x3746c],R14W    ; fragPayloadLen (u16)
; [14-15] = reserved (zeroed by prior memset)
; copy data from table to [RBX+0x37470]
ADD R14,0x10                        ; total length = fragPayloadLen + 16
CALL 0x1804ea310                    ; sendto
```
**Confirmed**: 16-byte frame header. Proto025.Frame implementation matches.

## Ack builder (BINARY VERIFIED)
The ack field (body offset 16 in 24B format) is set by FUN_1802212c0 when processing F0 0x02 realm data:
```c
// Copy 4 u64s from F0 frame [0x1A..0x32] to message header [0x184..0x19C]
*(undefined8 *)((longlong)param_1 + 0x184) = *(undefined8 *)(param_2 + 0x1a);  // FirstWord|tagA
*(undefined8 *)((longlong)param_1 + 0x18c) = uVar8;    // tagB|seq
*(undefined8 *)((longlong)param_1 + 0x194) = uVar1;    // ack|dataLen|reqLen
*(undefined8 *)((longlong)param_1 + 0x19c) = uVar2;    // data[0..8)
FUN_1802255b0(*param_1, (longlong)param_1 + 0x184);     // queue message
```
The ack is the SERVER's seq from the F0 0x02 realm data, echoed by the client. The message is queued via FUN_1802255b0 (ring buffer, 4 channels at +0x101c0/+0x10540/+0x108c0/+0x10c40, 0x2000 bytes each). The send loop drains the ring buffer and sends 03 frames.

**Server's BuildCreateAck2**: matches the pattern (builds ack with seq + lane counters + manifest).

## Per-case record logic (ALL 30 cases + default)

### case 2: Entity spawn
- Checks if entity is known (local_f8[0x813fb9])
- If entity ID matches, sets flag to 1
- Calls FUN_18013cd90 (entity creation)
- Uses rand() for random values
- Builds 0x38-byte entity record with key 0x3d

### case 3: Entity variant
- Same pattern as case 2
- Variant selection: 0x6a vs 0x69 based on `*(uint *)pauVar84[2] < 2`
- Uses rand() for randomization

### case 4: World/activity state
- Calls FUN_1802b39d0 with entity ID, data pointer, and length
- Simple pass-through handler

### case 5: Action ack
- Calls FUN_1802b3b60 (action processing)
- Checks subtype: `uVar90 = *(int *)(*pauVar84 + 8) - 1; if (uVar90 < 2)`
- If valid, stores position data (2 u64s)
- Uses 0x24-byte entries (max 32 entries, local_308 < 0x20)

### case 6: Movement/position
- Stores position data (2 u64s + 2 u32s)
- Uses 0x24-byte entries in buffer (max 32 entries)
- Sets flag byte at end of entry

### case 7: Entity spawn with random
- Same as case 2 but with different randomization pattern
- Uses rand() for spawn values

### case 8: Entity despawn
- Clears entity state: `local_f8[0x813fb9][2] = 0; *(undefined2 *)local_f8[0x813fb9] = 0`
- Then stores position data like case 6

### case 9: Lambda_11 callback
- Creates new std::function (lambda_11 vtable)
- Calls FUN_180168aa0 (entity update dispatch)

### case 10: World interaction
- Calls FUN_180193e40 with session, entity ID, data, and length

### case 0xb: Lambda_12 callback
- Creates new std::function (lambda_12 vtable)
- Calls FUN_180168aa0

### case 0xc: Audio/sound
- If `*(uint *)(*pauVar84 + 0xc) < 0x74`: calls FUN_180194040
- Passes entity ID, data, and parameters

### case 0xd: Audio/sound variant
- Same as 0xc but with different parameter packing

### case 0xe: Timestamp (realm event)
- If `*(int *)(*pauVar84 + 4) == 0x16`: computes perf counter timestamp
- Complex timing: handles 10MHz and 24MHz perf frequencies
- Stores timestamp in session state

### case 0xf: Timestamp (generic)
- Computes perf counter timestamp (same timing logic as 0xe)
- No field check, always processes

### case 0x10: Timestamp (creation/world)
- If byte[0xc] == '4' (0x34) or 0x1f: computes perf counter timestamp
- Same timing logic as 0xe/0xf

### case 0x14: Entity lookup/update
- Searches entity list for matching ID, position, and type
- If found: calls FUN_18013cd90 (entity removal/update)
- Search criteria: ID match + position match + type match (u16 pairs)

### case 0x16: Entity lookup variant
- Searches entity list for matching ID and position
- If found and type == 3: updates with new position data
- Position update: `uVar90 = *(int *)pauVar84[2] >> 0x10`

### case 0x17: Animation/effect
- If byte[4] is 1-4: loads animation data from table at 0x180511f00
- `lVar69 = (byte)(bVar88 - 1) * 8` selects animation entry
- Computes timestamp for animation start

### case 0x18: State change
- If byte[4] == 2: computes perf counter timestamp
- Complex state transition logic
- Stores timestamp in session state

### case 0x1b: Item/inventory operation
- Clears item buffer (zeros all fields)
- Locks mutex (local_118)
- If entity count < 0x200: stores 0x38-byte entry with key 0x1d
- Entry includes position, timestamp, and float values

### case 0x1c: Item/inventory variant
- Same pattern as 0x1b (clear, lock, store)
- Different item data source

### case 0x1d: Travel result
- Logs "travel_result_received" with seq and expected_seq
- If pending flag set AND seq matches expected: clears pending state
- Resets travel-related session fields

### case 0x1e: Lambda_10 callback (entity event)
- Creates lambda_10 std::function
- Calls FUN_1801580e0 (event dispatch)
- Builds entity record with position and state

### case 0x1f: Movement/teleport
- If count-1 < 4: updates position
- Position from u32 values, shifted left 32 | 0x80000000
- Float calculation: `fVar96 = (float * DAT_1804fb6e8 + DAT_1804fba90 + DAT_1804fe510) * DAT_1804fede4`
- Sets animation byte to 0x58

### case 0x20: Item/inventory operation
- Same pattern as 0x1b/0x1c (clear, lock, store)
- Locks mutex, stores 0x38-byte entry with key 0x1d

### case 0x21: Position update (packed)
- Builds position from 3 u32 values: `u32 << 0x20 | 0x80000000`
- Extracts color/size from packed u32 via vpinsrd/vpand
- Caps count at 1000

### case 0x22: Position/velocity update
- Builds position from u32 values with offset 0x199999a0
- Sets velocity to -1.0 (0xbf800000)
- Initializes local state variables

### case 0x23: Lambda_9 callback (entity spawn)
- Creates lambda_9 std::function
- Calls FUN_180168aa0
- Computes perf counter timestamp

### case 0x24: Timestamp (variant)
- Computes perf counter timestamp (same logic as 0xf)
- Stores in session state

### case 0x25: Entity spawn (buffered)
- If count < 0x20 (32): stores entity data in 0x24-byte buffer entry
- Uses fixed data patterns from _DAT_180504540/_UNK_180504548
- Increments buffer count

### case 0x26: Timestamp (variant)
- Computes perf counter timestamp (same logic as 0xf/0x24)
- Stores in session state

### default (LAB_1801aa3a0): Entity record storage
- Copies large data blocks: 0x680 bytes + 0xd00 bytes
- Creates lambda_13 std::function for deferred processing
- Locks mutex, stores 0x38-byte entry with key 0x1d
- Entry includes position, timestamp, entity data
- Sets float values from DAT_1804fb290
- This handles ALL wire keys > 0x26 (entity records, equipment, inventory, etc.)

## Wire keys NOT in the switch (handled by default case)
Wire keys > 0x26 go to the default handler. These include:
- 0x0139 (equip), 0x0176 (name), 0x01BB-0x01D2 (kit items)
- 0x025E, 0x026A, 0x0364, etc. (movement/state, from capture analysis)
- All entity record keys used during gameplay

The default case copies the record data into entity storage and queues a lambda_13 callback for processing. This is the GENERAL entity record handler.
