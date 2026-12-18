#!/usr/bin/env python3
"""
capture_client_profile.py - what the REAL client sent, versus what ours sends.

capture-5668.log is a full bidirectional Frida capture of the original production session
(recvfrom = server->client, sendto = client->server). That makes it the reference for:
  * the tick/ack fields in each direction
  * the size profile of the client's uploads over time (steady state vs setup phase)
  * what the server sent immediately AFTER a big client upload (the recipe our emulator
    must reproduce to get the client out of its setup phase)

Usage: python capture_client_profile.py <capture.log> [--tape <tape.hex>]
"""
import json
import sys
from collections import Counter

CAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\mitm\run\capture-5668.log"
TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"


def u16(b, o):
    return b[o] | (b[o + 1] << 8)


def u32(b, o):
    return int.from_bytes(b[o:o + 4], "little")


def main():
    cap = sys.argv[1] if len(sys.argv) > 1 and not sys.argv[1].startswith("--") else CAP
    recv, send = [], []
    for line in open(cap, "r", encoding="utf-8", errors="replace"):
        i = line.find("{")
        if i < 0:
            continue
        try:
            o = json.loads(line[i:])
        except Exception:
            continue
        data = o.get("data")
        if not data:
            continue
        try:
            b = bytes.fromhex(data)
        except ValueError:
            continue
        t = float(line[:i].strip() or 0)
        if o.get("ev") == "recvfrom":
            recv.append((t, b))
        elif o.get("ev") == "sendto":
            send.append((t, b))

    print(f"capture : {cap}")
    print(f"recvfrom (server->client): {len(recv)}   sendto (client->server): {len(send)}")

    # ---- framing check in both directions
    for label, pkts in (("server->client", recv), ("client->server", send)):
        ok_hdr = ok_self = ok_peer = n = 0
        for _t, b in pkts:
            if len(b) < 36 or b[0] != 0x03:
                continue
            n += 1
            if u32(b, 4) == u32(b, 24):
                ok_hdr += 1          # header tick == payload sender tick
            if u16(b, 12) == len(b) - 16:
                ok_self += 1         # length field
            if u32(b, 28) <= u32(b, 24):
                ok_peer += 1         # peer tick <= sender tick (an older, acked tick)
        print(f"  {label}: {n} 03-packets;  header tick == payload[8] sender tick: {ok_hdr}/{n};"
              f"  len ok: {ok_self}/{n};  payload[12] peer tick <= sender: {ok_peer}/{n}")

    # ---- client upload size profile over time
    print()
    print("client upload sizes (the question: is a 1164 B upload steady state or setup?):")
    sizes = Counter()
    big = []
    for t, b in send:
        if not b or b[0] != 0xF0 and len(b) < 16:
            continue
        sizes[len(b)] += 1
        if len(b) >= 500 and b[0] == 0x03:
            big.append((t, len(b), b))
    print(f"  size histogram (top): {dict(sizes.most_common(8))}")
    print(f"  client 03-packets >= 500 B: {len(big)}")
    for t, ln, b in big[:10]:
        print(f"    t={t:.3f} size={ln} tick={u32(b, 4)} payload={b[:40].hex(' ')}")

    # ---- what did the server send right after each big upload?
    for t, ln, b in big[:4]:
        after = [(ts, x) for ts, x in recv if 0 <= ts - t <= 0.6]
        print()
        print(f"  after the {ln} B upload at t={t:.3f} (tick {u32(b,4)}), the server sent "
              f"{len(after)} packet(s) within 600 ms:")
        for ts, x in after[:6]:
            print(f"    +{(ts-t)*1000:5.0f} ms  {len(x):4d} B  {x[:44].hex(' ')}")

    # ---- tape cross-check: does the tape's payload[8] equal the tape tick?
    print()
    try:
        sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
        from tape_tool import load
        recs = [r for r in load(TAPE) if r.ok]
        same = sum(1 for r in recs if u32(r.raw, 24) == u32(r.raw, 4))
        peer = sum(1 for r in recs if u32(r.raw, 28) <= u32(r.raw, 24))
        print(f"tape cross-check: {len(recs)} records; payload[8] == header tick: {same}/{len(recs)}"
              f";  payload[12] <= payload[8] (client tick lags server): {peer}/{len(recs)}")
        print("  -> if both hold, the SENDER tick is payload[8] and payload[12] is the peer (our) tick,")
        print("     which is exactly the field an input ack must carry.")
    except Exception as e:
        print(f"tape cross-check skipped: {e}")


if __name__ == "__main__":
    main()
