# THE CUBE WORLD OMEGA WIRE PROTOCOL (as established)

Status: **partially decoded**. Everything below is OBSERVED (captured traffic or
read from the binary). Anything not listed is UNKNOWN.

Sources:
- `re/v021/full/titan-18018c320.c` (FUN_18018c320 = the realm client)
- `decompiled-protocol-mitm-log-2026-10-22.md`
- `emu-two-leg-refactor-2026-10-22.md`, `emu-real-mode-2026-10-25.md`
- `custom-server-autostart-dtls-2026-10-24.md`
- the working implementation: `CWO\WollayEmu.Game\`

## 1. Transport

| fact | evidence |
|---|---|
| UDP | `socket(2, 2, 0x11)` = AF_INET/SOCK_DGRAM/IPPROTO_UDP in FUN_18018c320 |
| **DTLS 1.2 on the wire** | captured ClientHello `16 FE FD …` = content-type 22 (handshake), FEFD = DTLS 1.2 |
| wire port **1235** | per-leg port used by the emulator |
| address forms | `DNS/local name service`, `mDNS (.local)`, `loopback` (client-side resolution modes) |

The client resolves, handshakes DTLS, then speaks a plaintext record stream
inside it. The emulator terminates DTLS with `dtls_term.exe` and hands plaintext
to the game logic.

## 2. Framing / addressing scheme

Records are addressed by **tag = (block << 6) | varIndex**.

Observed tags:

| tag | meaning | width |
|---|---|---|
| `0x0003` | create-request lead record | 44 B packet |
| `0x0021`+`0x0011` | creation intro pair | |
| `0x000f` | seg-pair lead (`~160 B`) | |
| `0x0174` | character name lane (blk5 v52) | 8 B on wire = 7 chars + NUL |
| `0x0178` | character level | |
| `0x09BF` | appearance snapshot lead | 588-616 B |
| `0x4c22` | roster row: name (blk304 v34) | |
| `0x4c26` | roster row: level | |
| `0x4c28` | roster row: flag | |
| `0x4c2a/0x4c2e/0x4c30` | roster row 2: name/level/flag | |
| `0x4e62/0x4e66/0x4e68/0x4e6a/0x4e6e/0x4e70` | new-build sheet rows (blk313) | |

Strings on the wire are **7 chars + NUL** in an 8-byte lane (WOLFECHO -> WOLFECH).

## 3. Handshake (server side, per the emulator)

```
client -> f001            server -> f002  (challenge; may be freshly generated)
client -> f003            server -> f004
                          f006 / f007    (close)
```

A recorded ladder of 4981 packets `p0028..p5008` (44-156 B each) is the reference
steady cycle.

## 4. Steady-state packet shape (p0028, 44 B)

```
+0   03 FF FF FF      lead
+4   tick
+8   00 01 00 00
+12  len-16
+16  session id
+20  client id
+24  tick
+28  liveTick
+32  laneBytes = 8
...
```

## 5. Lane families observed in traffic

| flow | size | contents |
|---|---|---|
| menu tick | 40-64 B | idle keep-alive |
| create request (c2s) | 44 B | `03 0b0000` + `0x0003 cnt1 [entityId]`, repeated ~3x |
| appearance snapshot (c2s) | 588-616 B | lead `0x09BF` -> s2c seg-framed preview (1200 B companion + 65…) |
| save upload (c2s) | 716 B / 996 B | pair-stream seg1 24 B + seg2 ~656 B with `0x4e6a/0x4e6e/0x4e70` |
| creation heartbeat | 1200 B x8 per tick | creation UI active |
| replication lane | varies | world/creature replication; pausable (`replication_paused`) |

## 6. Client-side state machine (from FUN_18018c320)

```
OFFLINE (status text; +0x101b5c4e = 1; WSAStartup; socket)
  -> resolve   ('DNS/local name service' | 'mDNS (.local)' | 'loopback')
               'resolved server <addr>'   /  'Failed to resolve server <addr>'
  -> auth      ticket                                     ('ticket_failed')
               account UID must be [A-Za-z0-9_-]          ('Invalid account UID' throws)
  -> login                                                ('login_timeout elapsed_ms=')
               no reply for ~15 s -> 'SERVER NOT RESPONDING'
  -> LOADING CHARACTER...                              -> world entry
  -> replication (pausable: 'replication_paused'; silence: 'server_silent')
  -> SWITCHING REALM (in-band realm hand-off; +0x101b5c4d)
  -> reconnect ('reconnect_started') / logout ('logout_started' -> 'logout_sent')
```

Timing: `0x3a99` = 15001 ms is the "server not responding" gate.

## 7. UNKNOWN (do not guess)

- the exact DTLS version negotiation / cipher suite the client accepts
- the ticket's format and validation (server-side; the client only reports
  `ticket_failed`)
- the full tag dictionary (only the tags captured above are known)
- ACK semantics / retransmit rules in the replication lane
- the world-stream composition (what subset of the local sim the server must
  echo, vs what the client derives itself)

## 8. Consequence for "omega client joins a delta server"

Delta must speak: DTLS 1.2 on UDP/1235, the f001-f007 handshake, the
`(block<<6)|var` record framing, roster/sheet lanes at the tags above, and a
keep-alive under 15 s. `WollayEmu.Game` already implements all of that - it is
the reference to port the wire into delta's `Host`/`Client`.
