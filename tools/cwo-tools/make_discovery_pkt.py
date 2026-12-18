#!/usr/bin/env python3
"""
make_discovery_pkt.py - synthesize a packet that ADDS property pairs.

KEYFIX can only rewrite values that already exist in the tape. Marking map areas as
discovered means introducing ids the recording may never contain, so this builds a packet
from scratch using the decoded framing:

  header : u8 step=3 | 3 tag bytes | u32 tick | u16 0 | u16 1 | u16 payloadLen | u16 0xFFFF
  payload: serverId | clientId | u32 clientTick | u32 serverTick | u16 seg1Len | u16 seg2Len
           | seg1 | seg2        (seg2 = the flat (u16 id, u16 value) property stream)

Usage:
  python make_discovery_pkt.py --tick 320 --rows 1-7 --cols 80-110 --value 3
  python make_discovery_pkt.py --tick 300 --ids 0x0149,0x014d,0x0351 --value 3
Prints the packet hex (and nothing else) so it can be pasted into WOLLAY_INJECT.
"""
import sys

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import MAGIC, load, p16, p32  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"


def main():
    tick = 300
    value = 3
    rows = cols = None
    ids = None
    tmpl = TAPE
    args = sys.argv[1:]
    for i, a in enumerate(args):
        if a == "--tick":
            tick = int(args[i + 1])
        elif a == "--value":
            value = int(args[i + 1])
        elif a == "--rows":
            a1, b1 = args[i + 1].split("-")
            rows = (int(a1), int(b1))
        elif a == "--cols":
            a1, b1 = args[i + 1].split("-")
            cols = (int(a1), int(b1))
        elif a == "--ids":
            ids = [int(x, 16) for x in args[i + 1].split(",")]
        elif a == "--template":
            tmpl = args[i + 1]

    if ids is None:
        if rows is None or cols is None:
            print("need --ids or --rows/--cols", file=sys.stderr)
            sys.exit(2)
        ids = [(r << 8) | c for r in range(rows[0], rows[1] + 1)
               for c in range(cols[0], cols[1] + 1)]

    base = None
    pks = [r for r in load(tmpl) if r.ok]
    if pks:
        base = pks[len(pks) // 2]
    cid = base.cid if base else 0xC6844BBF
    server_tick = tick + ((base.horizon - base.ptick) if base and base.horizon is not None else 2)
    seg1 = b""                      # keep seg1 empty: this packet's only job is the property table
    body = b"".join(p16(i) + p16(value) for i in ids)
    payload = (MAGIC + p32(cid) + p32(tick) + p32(server_tick)
               + p16(len(seg1)) + p16(len(body)) + seg1 + body)
    header = (bytes([3, 0, 0, 0]) + p32(tick) + p16(0x0000) + p16(0x0001)
              + p16(len(payload)) + p16(0xFFFF))
    pkt = header + payload
    print(pkt.hex())


if __name__ == "__main__":
    main()
