# tgenchain_c.py — calibration: (1) hash both builds, (2) compare bytes at prior-agent anchor RVAs,
# (3) locate the REAL vpinsrb packer in the pinned 0.2.5 dll via signature scan, (4) check lo_work salvage.
import os, hashlib, struct
import pefile
from capstone import *
from capstone.x86 import *

PIN = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
V021 = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\cubeworld-avx2.dll"
OUTD = os.path.join(os.environ["TEMP"], "opencode", "tgenchain")
os.makedirs(OUTD, exist_ok=True)
rep = open(os.path.join(OUTD, "c_calib.txt"), "w", encoding="utf-8")
def P(*a): rep.write(" ".join(str(x) for x in a) + "\n")

for tag, path in (("PIN025", PIN), ("V021", V021)):
    if not os.path.exists(path):
        P(tag, "MISSING", path); continue
    h = hashlib.sha256(open(path, "rb").read()).hexdigest()
    P(tag, "sha256", h, os.path.getsize(path))

def secmap(path):
    pe = pefile.PE(path, fast_load=True)
    out = {}
    for s in pe.sections:
        out[s.Name.rstrip(b"\0").decode()] = (s.VirtualAddress, s.PointerToRawData, s.SizeOfRawData)
    return out, pe

m025, pe025 = secmap(PIN)
P("PIN sections:", m025)
tv, tp, ts = m025[".text"]
td = pe025.get_memory_mapped_image()[0:0]  # placeholder
img = pe025.__class__ and None
raw = open(PIN, "rb").read()
def rd(rva, n):
    fo = tp + (rva - tv)
    return raw[fo:fo+n]

# anchor RVAs cited by prior pass
anchors = [0x4A24E4, 0x4A251D, 0x4A2554, 0x4A2B10, 0x4A2B2D, 0x4A2B55, 0x4A2B69, 0x4A2C52, 0x4A2E04, 0x4929AF, 0x49CE83, 0x37042D]
md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = True
for r in anchors:
    b = rd(r, 16)
    ins = next(md.disasm(b, 0x180000000 + r), None)
    t = f"{ins.mnemonic} {ins.op_str}" if ins else "?"
    P(f"rva {r:#08x} bytes={b.hex()} -> 0x{0x180000000+r:x}: {t}")

# signature scan: any C5 F3 0C (VEX.128.0F38 0C = vpinsrb-style) in whole .text
sig = b"\xc5\xf3\x0c"
hits = []
i = td and 0
start = 0
blob = raw[tp:tp+ts]
pos = blob.find(sig)
while pos != -1 and len(hits) < 400:
    hits.append(tv + pos)
    pos = blob.find(sig, pos + 1)
P("C5F30C hits in .text:", len(hits))
# cluster them and show context disasm for clusters
clusters = []
for h in sorted(hits):
    if clusters and h - clusters[-1][-1] <= 0x40: clusters[-1].append(h)
    else: clusters.append([h])
P("clusters:", len(clusters))
for cl in clusters[:40]:
    P(f"cluster {cl[0]:#x}..{cl[-1]:#x} n={len(cl)}")
    for h in cl[:10]:
        b = rd(h, 12)
        ins = next(md.disasm(b, 0x180000000 + h), None)
        P(f"   {0x180000000+h:#x}: {ins.mnemonic + ' ' + ins.op_str if ins else b.hex()}")
rep.close()
print("DONE_C")
# lo_work salvage presence
lw = os.path.join(os.environ["TEMP"], "opencode", "lo_work")
print("lo_work exists:", os.path.isdir(lw))
if os.path.isdir(lw):
    for f in sorted(os.listdir(lw))[:40]: print("  ", f, os.path.getsize(os.path.join(lw, f)))