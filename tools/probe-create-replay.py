#!/usr/bin/env python3
"""Replay-probe the 0.1.12 CREATE/EDIT SCREEN OPEN against the local CUSTOM
leg: handshake -> 92B login -> 568B char-screen open -> 584B create-screen
open -> 144B create-open retransmit -> 144B edit-open (slot 2).
The fixed emu must answer each open with the REAL 0.1.12 chain:
open-596 + open-1200 seg/ctl trio + flush-1200-00..05 + flush-184, then the
ready transition (ready-flush-* + ready-320 with the 4f58/cb58/cd58
records) - NOT the 0.1.11 create-intro chain."""
import re, socket, time, collections

LOG = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\ladder-capture.log"
EP = ("127.0.0.3", 1235)

PLAN = [
    ("127.0.0.1:60716", 100, 2),   # handshake
    ("127.0.0.1:52815", 92, 1),    # login variant (merged)
    ("127.0.0.1:60716", 568, 1),   # char-screen open
    ("127.0.0.1:60716", 584, 1),   # CREATE-SCREEN open (v1=0, v2=1 family)
    ("127.0.0.1:60716", 144, 1),   # create-open short retransmit (same family: swallow)
    ("127.0.0.1:54960", 144, 1),   # EDIT-SCREEN open (v1=2, v2=2 family, slot 2)
]

# edit-open only: the 144B pool holds BOTH families - pick the right bytes
def want_hex(ep, ln, hx):
    if ep == "127.0.0.1:54960" and ln == 144:
        return "02000000020000001A111111" in hx   # edit family {slot,2,2,...}
    if ep == "127.0.0.1:60716" and ln == 144:
        return "00000700000000000000000001000000F4F34962" in hx  # create family
    return True

pat = re.compile(r"^\d\d:\d\d:\d\d\.\d+ (\S+) tick=0x[0-9a-f]+ cls=\S+ len=(\d+) ([0-9A-F]+)$")
want = {}
for ep, ln, cnt in PLAN:
    want[(ep, ln)] = max(cnt, want.get((ep, ln), 0))

pkts = collections.defaultdict(list)
with open(LOG, "r", errors="replace") as f:
    for line in f:
        m = pat.match(line.strip())
        if not m:
            continue
        ep, ln, hx = m.group(1), int(m.group(2)), m.group(3)
        if (ep, ln) not in want or not want_hex(ep, ln, hx):
            continue
        lst = pkts[(ep, ln)]
        if len(lst) < want[(ep, ln)]:
            lst.append(bytes.fromhex(hx))

s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(0.5)
s.bind(("127.0.0.1", 0))

got = []   # (label, len)

def drain(tag):
    n = 0
    try:
        while True:
            data, addr = s.recvfrom(65535)
            n += 1
            got.append((tag, len(data)))
            print(f"  <- s2c len={len(data)} flags={data[8:12].hex()} ch={data[1:4].hex()} head={data[:24].hex()}")
    except socket.timeout:
        pass
    if n == 0:
        print("  <- (no response)")

for ep, ln, cnt in PLAN:
    lst = pkts.get((ep, ln), [])
    for i in range(min(cnt, len(lst))):
        print(f"-> {ep} len={ln}")
        s.sendto(lst[i], EP)
        time.sleep(0.3)
        drain(f"{ep}:{ln}")

print("waiting 8s for the 0.1.12 open chain...")
end = time.time() + 8
while time.time() < end:
    drain("wait")
    time.sleep(1)

# verify the 0.1.12 chain shapes answered the opens
lens = collections.Counter(l for _, l in got)
chain = {596: "open-596", 1000: "open-1000-2", 624: "open-624", 312: "ready-flush-312",
         316: "ready-flush-316", 320: "ready-flush/ready-320", 184: "flush-184"}
print("\n=== chain check ===")
ok = True
for l, name in chain.items():
    if lens.get(l, 0) == 0:
        print(f"  MISSING  {name} ({l}B)")
        ok = False
print(f"  1200B s2c count: {lens.get(1200, 0)} (open+flush+ready rounds)")
print("CHAIN OK" if ok and lens.get(1200, 0) >= 10 else "CHAIN INCOMPLETE")
print("done")
