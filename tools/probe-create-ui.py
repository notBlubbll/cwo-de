#!/usr/bin/env python3
"""Probe the 0.1.12 COMPACT UI MACHINE against the local CUSTOM leg.
Replays login + char-screen + create-open (from ladder-capture.log), then
sends SYNTHESIZED compact records (real-session 000001b5f0d7f590 shapes):
  click 0300[1]{id}        -> expect click-ack (0500 state + 1200 echo + 7601 name)
  refresh 0800[1]{8}+tick  -> expect cycle-ack-96 (7601 + 7a01)
  commit 0600[1]{0}        -> expect commit-ack-84
  confirm 0800[1]{9}+1e00  -> expect name-prompt-152
  upload 1300/1500/5801     -> expect upload-echo (44xx/1308 mirror)
  (2.5s later)              -> expect char-screen refresh (pre-intro 1200s)
"""
import re, socket, time, collections, struct

LOG = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\ladder-capture.log"
EP = ("127.0.0.3", 1235)

SETUP = [
    ("127.0.0.1:60716", 100, 2),
    ("127.0.0.1:52815", 92, 1),
    ("127.0.0.1:60716", 568, 1),
    ("127.0.0.1:60716", 584, 1),
]

pat = re.compile(r"^\d\d:\d\d:\d\d\.\d+ (\S+) tick=0x[0-9a-f]+ cls=\S+ len=(\d+) ([0-9A-F]+)$")
want = {}
for ep, ln, cnt in SETUP:
    want[(ep, ln)] = max(cnt, want.get((ep, ln), 0))
pkts = collections.defaultdict(list)
with open(LOG, "r", errors="replace") as f:
    for line in f:
        m = pat.match(line.strip())
        if not m:
            continue
        ep, ln, hx = m.group(1), int(m.group(2)), m.group(3)
        if (ep, ln) not in want:
            continue
        lst = pkts[(ep, ln)]
        if len(lst) < want[(ep, ln)]:
            lst.append(bytes.fromhex(hx))

s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(0.6)
s.bind(("127.0.0.1", 0))

CLI = bytes.fromhex("0c4de6c9")
SRV = bytes.fromhex("0571b3a4")
seq = 0x2000

def rec(tag, *vals):
    b = struct.pack("<HH", tag, len(vals))
    for v in vals:
        b += struct.pack("<I", v)
    return b

def pkt(records):
    global seq
    seq += 1
    prim = len(records)
    body = records
    head = bytes([3]) + b"\x00\x00\x00" + struct.pack("<I", seq) + b"\x00\x00\x01\x00" \
        + struct.pack("<I", 20 + prim) + CLI + SRV + struct.pack("<II", seq, seq) \
        + struct.pack("<HH", prim, 0)
    return head + body

def drain(tag, expect=None):
    out = []
    try:
        while True:
            data, addr = s.recvfrom(65535)
            out.append(data)
            print(f"  <- [{tag}] len={len(data)} flags={data[8:12].hex()} head={data[:20].hex()}")
    except socket.timeout:
        pass
    if not out:
        print(f"  <- [{tag}] (no response)")
    return out

# setup: handshake, login, char-screen, create-open
for ep, ln, cnt in SETUP:
    lst = pkts.get((ep, ln), [])
    for i in range(min(cnt, len(lst))):
        s.sendto(lst[i], EP)
        time.sleep(0.25)
        drain("setup")
print("waiting 1.2s for the open chain...")
time.sleep(1.2)
drain("chain")

print("\n=== compact UI machine ===")
s.sendto(pkt(rec(0x0003, 0x62f1f134) + rec(0x0022, 0x100)), EP)   # appearance click
click = drain("click")
s.sendto(pkt(rec(0x0008, 8) + rec(0x0022, 0x200)), EP)            # name refresh
refr = drain("refresh")
s.sendto(pkt(rec(0x0006, 0) + rec(0x0022, 0x300)), EP)            # compact commit
cmt = drain("commit")
s.sendto(pkt(rec(0x0008, 9) + rec(0x001e, 0) + rec(0x0022, 0x400)), EP)  # confirm state 9
conf = drain("confirm")
s.sendto(pkt(rec(0x0013, 0x0287b32a) + rec(0x0015, 0xfc290000)
             + rec(0x001e, 0x20) + rec(0x0021, 0xc0000000)
             + rec(0x0158, 0x65be8000, 0x80007e40, 0x8a11ff74, 0x0287cccc)
             + rec(0x0166, 2) + rec(0x0169, 0) + rec(0x0254, 0x0c)
             + rec(0x025e, 0x0a) + rec(0x0264, 0x64) + rec(0x026a, 0x6f)
             + rec(0x0272, 2) + rec(0x0275, 0) + rec(0x0260, 6)
             + rec(0x0276, 0x76) + rec(0x027b, 0) + rec(0x0281, 0) + rec(0x0284, 2)
             + rec(0x028a, 7) + rec(0x028d, 0) + rec(0x0290, 8) + rec(0x0293, 0)
             + rec(0x0296, 0x12) + rec(0x0299, 0) + rec(0x029c, 0x12) + rec(0x029f, 0)
             + rec(0x02a2, 4) + rec(0x0281, 0)), EP)             # segmented upload (240B+)
upl = drain("upload")
print("waiting 3.5s for FinishCompactCommit (roster commit + char-screen refresh)...")
time.sleep(3.5)
fin = drain("finish")

def has(recs, taghex):
    return any(taghex in (r.hex() + struct.pack('<I', 0).hex()[:0] or r.hex()) for r in recs)

print("\n=== machine check ===")
ok = True
def chk(name, cond):
    global ok
    print(("  OK   " if cond else "  FAIL ") + name)
    if not cond:
        ok = False
chk("click ack (len<130, 1200/7601 lanes)", len(click) > 0 and any(len(r) < 130 and b"\x76\x01" in r for r in click))
chk("name refresh ack (7601+7a01)", len(refr) > 0 and any(b"\x7a\x01" in r for r in refr))
chk("commit ack 84B", any(len(r) == 84 for r in cmt))
chk("name prompt 152B", any(len(r) == 152 for r in conf))
chk("upload echo (128/132/148/176/192)", any(len(r) in (128, 132, 148, 176, 192) for r in upl))
chk("char-screen refresh (1200B pre-intro)", any(len(r) == 1200 for r in fin))
print("MACHINE OK" if ok else "MACHINE INCOMPLETE")
