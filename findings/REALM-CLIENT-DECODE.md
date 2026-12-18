# THE OMEGA REALM CLIENT - FUN_18018c320 (2026-11-02)

Source: `re/v021/full/titan-18018c320.c` (49,795-byte function, 12,183 lines of
decompiled C). Signature `void FUN_18018c320(longlong *param_1)`; `param_1` is
the client-state block (the same one the mission UI drives at +0x443xxx).

This is the client half of EVERY realm message. For the server campaign it is
the authoritative reference.

## The 19 string literals = the whole connect vocabulary

| group | literals |
|---|---|
| resolution | `DNS/local name service`, `mDNS (.local)`, `loopback`, `resolved server `, `Failed to resolve server ` |
| auth | `Invalid account UID` (throws), `ticket_failed` |
| session | `login_timeout`, `logout_started`, `logout_sent`, `reconnect_started`, `replication_paused`, `server_silent` |
| status text | `OFFLINE`, `LOADING CHARACTER...`, `SWITCHING REALM`, `SERVER NOT RESPONDING`, `CANNOT TRAVEL RIGHT NOW.` |

## Transport (observed)

`WSAStartup(0x202)` then `socket(2, 2, 0x11)` = **AF_INET / SOCK_DGRAM /
IPPROTO_UDP**. Confirms independently what the MITM/emulator work found.

## Phase map (line numbers in the decompile)

| lines | what it does |
|---|---|
| 1-3957 | computation only (address resolution + buffer setup) |
| 3958 | status text `OFFLINE`; sets the offline flag `+0x101b5c4e = 1`; `WSAStartup` + socket |
| 4000-4020 | resets `+0x10087ec4`, `+0x100881a8`, `+0x101b5878`, `+0x101b5a10`, `+0x101b5896`, `+0x101b5a68` |
| 4371 | `resolved server ` (stderr trace with the resolved address) |
| 6512-6577 | **the session-state wipe**: ~50 offsets across `+0x100272xx`, `+0x101ba3xx-+0x101baxxx`, `+0x101cb0xx-+0x101cb6xx`, `+0x443xxx` (incl. the mission slot array) |
| 6536-6576 | mission/objective slots: `+0x443a98`, `+0x443b40`, then `+0x443c30, +0x443c90, +0x443cf0 … +0x443ff0` in steps of **0x60** = 20 mission slots |
| 6693 | `CANNOT TRAVEL RIGHT NOW.` - the travel-denial path |
| 6730 | `SWITCHING REALM` status text; sets `+0x101b5c4d` |
| 8743-8902 | per-creature buffers `+0x101ba460/+0x101ba4b0`, then `+0x443a98` |
| 9414 | trace `server_silent` |
| 9438 | trace `ticket_failed` |
| 9476 | trace `login_timeout` (` elapsed_ms=`) |
| 9486 | trace `reconnect_started` |
| 9503 | status `SERVER NOT RESPONDING` (gated by a 15001 ms comparison, `0x3a99`) |
| 9509 | status `LOADING CHARACTER...` |
| 9560 | status `OFFLINE` again (2nd offline path) |
| 9742 | trace `replication_paused` |
| 9830 | `Invalid account UID` -> `_CxxThrowException` |
| 10087-10116 | push into the **0x38-stride notification ring** (`+0x108383d8` counter, cap 0x200; `+0x108383dc` dirty flag) |
| 10122-10260 | creature-type switch (`record+0x44`) mapping types -> indices 0x4c..0x60 (a notification/efx index per creature type) |
| 11704 | trace `logout_sent` (` acknowledged=`) |

## The notification ring (shared)

`+0x108383d8` = write index (cap 0x200), `+0x108383dc` = dirty flag, record
stride **0x38**:

```
+0x00  short   kind
+0x08  bytes   (three packed fields)
+0x10  bytes   (three packed fields)
+0x18  bytes   (three packed fields)
+0x20  u32     value/color
+0x24  float   1.0f
+0x28  u8      1
+0x2c  u64     DAT_1804f73c0 (10.0,128.0 - the default color pair)
```

The mission UI builder (FUN_18019aad0) writes chat lines into the same ring, so
it is the shared **notification/effect queue** - there is no single writer.

## What this means for the server

1. The client owns resolution (DNS/mDNS/loopback), auth (ticket + account UID),
   and the session/reconnect state machine. A server only has to answer.
2. `SERVER NOT RESPONDING` fires on a ~15 s silence -> keep-alive cadence matters.
3. `replication_paused` exists as an explicit state -> the server can pause the
   replication lane without dropping the session.
4. `SWITCHING REALM` is a first-class state -> realm hand-off is in-band.
5. The client already carries all profile/roster state locally (+0x101ba*/+0x101cb*),
   which is why WollayEmu's roster blocks work.
