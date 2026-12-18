#!/usr/bin/env python3
"""Replay-probe the 0.1.12 char-select flow against the local CUSTOM leg
(127.0.0.3:1235) using the EXACT packets of the 22:07 failure session
(ladder-capture.log, endpoint 127.0.0.1:53435): 100B merged session open
(0000[1]+000e+0010 - the packet the old !0010 gate refused to ack) ->
556B char-screen open -> 144B clicks (v6=1) -> 152/184B pending stream ->
228/232B CONFIRMED selection (v6=0).
Expected with the 2026-10-26 fix (real-server flow): the open acks + pre-intro
(NO world scripted push), the poisoned slot-1 click stays ignored, and the
v6=0 confirm FALLS BACK to the active char and serves the world entry."""
import re, socket, time

LOG = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\ladder-capture.log"
EP = "127.0.0.3:1235"
EP_CAPTURE = "127.0.0.1:53435"

# (len, count) - replay order, all from the 22:07:39-22:07:59 failure window
PLAN = [
    (100, 2),    # merged session open (0000[1]{1} 0006 000e 0010[4] 0021 25d6) - Fix B/C target
    (104, 1),    # open variant
    (556, 1),    # 0.1.12 char-screen open (0000[7]{1,3,2,...,1}, v6=1)
    (144, 2),    # roster click stream (v6=1, slot v0=1)
    (152, 1),    # pending stream (v6=1)
    (184, 1),    # loading stream, pending phase (v6=1)
    ("184c", 2), # CONFIRMED selection (v6=0) -> expect fallback + world entry
    (228, 1),    # loading-state confirm retransmit (v6=0) -> entry already served -> swallow
    (232, 1),    # loading-state confirm retransmit (v6=0) -> swallow
]

import struct

def v6_of(b):
    i = 36
    while i + 4 <= len(b):
        tag, cnt = struct.unpack_from("<HH", b, i)
        if cnt == 0 or cnt > 64 or i + 4 + 4 * cnt > len(b):
            break
        if tag == 0x0000 and cnt >= 7:
            return struct.unpack_from("<I", b, i + 4 + 24)[0]
        i += 4 + 4 * cnt
    return None

pat = re.compile(r"^\d\d:\d\d:\d\d\.\d+ (\S+) tick=0x[0-9a-f]+ cls=\S+ len=(\d+) ([0-9A-F]+)$")
want = {}
for e in PLAN:
    key = e[0]
    want[key] = max(want.get(key, 0), e[1])
pkts = {"184c": []}
with open(LOG, "r", errors="replace") as f:
    for line in f:
        m = pat.match(line.strip())
        if not m:
            continue
        ts, ep, ln, hx = m.group(0)[:12], m.group(1), int(m.group(2)), m.group(3)
        if ep != EP_CAPTURE or not ts.startswith("22:07"):
            continue
        b = bytes.fromhex(hx)
        if ln == 184 and v6_of(b) == 0:
            lst = pkts["184c"]
        else:
            lst = pkts.setdefault(ln, [])
        if len(lst) < want.get("184c" if lst is pkts["184c"] else ln, 0):
            lst.append(b)

seq = []
for ln, cnt in PLAN:
    got = pkts.get(ln, [])
    for i in range(min(cnt, len(got))):
        seq.append((ln, got[i]))

print(f"replaying {len(seq)} packets to {EP}")
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(0.4)
s.bind(("127.0.0.1", 0))

def drain():
    n = 0
    try:
        while True:
            data, addr = s.recvfrom(65535)
            n += 1
            print(f"  <- s2c len={len(data)} head={data[:32].hex()}")
    except socket.timeout:
        pass
    if n == 0:
        print("  <- (no response)")

t0 = time.time()
for ln, pkt in seq:
    print(f"{time.time()-t0:6.2f}s -> len={ln}")
    s.sendto(pkt, (EP.split(":")[0], int(EP.split(":")[1])))
    time.sleep(0.3)
    drain()
    time.sleep(0.7)
    drain()

print("waiting for follow-up serves (10s)...")
end = time.time() + 10
while time.time() < end:
    drain()
    time.sleep(1)
print("done")
