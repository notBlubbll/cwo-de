import re, struct, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"

# 1. the AppearanceFlag model: scan the disasm for the flag values
APPFLAGS = {1: "Quadruped", 2: "Flying", 4: "HeadAimOrigin", 8: "HandAttacks", 16: "BiteAttack",
            32: "Unarmored", 64: "ClassMaster", 256: "Fish", 512: "Tinted", 1024: "SuppressHairDebris",
            2048: "Summoned", 4096: "Captive", 8192: "MissionResident", 16384: "Passive",
            32768: "Marked", 0x10000: "NoTerrainCollision", 0x20000: "Enhanced",
            0x40000: "Large", 0x100000: "SpiritForm", 0x200000: "Usable", 0x400000: "Petrified",
            0x800000: "Obstacle", 0x1000000: "FullShininess", 0x2000000: "NoCreatureCollision",
            0x4000000: "PromotedResident"}

path = root + r"\re\cur\text-disasm.txt"
r_imm = re.compile(r"^(.*?), (0x[0-9a-f]+|\d+)$")
r_fload = re.compile(r"^(dword ptr \[[^\]]+\]), (0x[0-9a-f]+)$")

# collect per-function: appearance-flag tests + float-constant loads (movss xmm, dword ptr [rip+..] can't show value — but the rip target resolves to .rdata; skip)
# Instead: scan the binary .rdata for the float clusters directly!
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
def off2va(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return BASE + vaddr + (off - raddr)
    return None

# THE maxHP MULTIPLIER CLUSTER: {10.0, 1.5, 15.0, 1.1, 1.25} within 256 B in .rdata
F = lambda x: struct.pack("<f", x)
print("=== .rdata float clusters: the maxHP multiplier chain (10.0/1.5/15.0/1.1/1.25) ===")
for mult, nm in ((10.0, "Tinted x10"), (15.0, "Large x15"), (1.1, "Promoted x1.1"), (1.25, "Guardian x1.25")):
    pat = F(mult)
    idx = 0
    refs = []
    while True:
        i = d.find(pat, idx)
        if i < 0: break
        idx = i + 1
        va = off2va(i)
        if va and 0x1804d0000 <= va < 0x180570000:  # .rdata
            refs.append(va)
        if len(refs) >= 10: break
    print("  %-8.2f (%s): %s" % (mult, nm, ", ".join("0x%x" % r for r in refs[:8])))
print()

# proximity: 15.0 AND 10.0 AND 1.1 within 256 B?
c15 = []
idx = 0
while True:
    i = d.find(F(15.0), idx)
    if i < 0: break
    idx = i + 1
    va = off2va(i)
    if va and 0x1804d0000 <= va < 0x180570000:
        c15.append(va)
for va in c15:
    lo = va - 256; hi = va + 256
    found = set()
    for off_mult, nm in ((10.0, "x10 Tinted"), (1.5, "x1.5 Enhanced"), (1.1, "x1.1 Promoted"), (1.25, "x1.25 Guardian"), (100.0, "base 100")):
        j = d.find(F(off_mult), 0)
        while j >= 0:
            va2 = off2va(j)
            if va2 and lo <= va2 <= hi:
                found.add(nm)
                break
            j = d.find(F(off_mult), j + 1)
    if len(found) >= 2:
        print("  cluster @ 0x%x: %s" % (va, ", ".join(sorted(found))))
print()

# 2. the XP curve constants: pow-form {0.5 exponent, 10.0} or mod-form {0.05, 1000.0, 50.0}
print("=== XP-curve constants ===")
for val, nm in ((0.05, "mod-form 0.05"), (1000.0, "mod-form 1000"), (50.0, "mod-form 50"), (10.0, "pow-form 10.0")):
    pat = F(val)
    idx = 0
    refs = []
    while True:
        i = d.find(pat, idx)
        if i < 0: break
        idx = i + 1
        va = off2va(i)
        if va and 0x1804d0000 <= va < 0x180570000:
            refs.append(va)
        if len(refs) >= 12: break
    print("  %-6.2f (%s): %d rdata refs: %s" % (val, nm, len(refs), ", ".join("0x%x" % r for r in refs[:8])))
print()

# 3. maxStunTime: imm 1500 / 3000 pair
print("=== maxStunTime pattern: 1500/3000 immediates ===")
count = 0
with open(path, encoding="utf-8", errors="replace") as f:
    cur = None
    has15 = has30 = False
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4:
            continue
        fva = parts[0]
        if fva != cur:
            if has15 and has30:
                print("  FUN 0x%s has both 1500 and 3000" % cur)
                count += 1
            cur = fva
            has15 = has30 = False
        ops = parts[3]
        if ops.endswith(", 1500") or ops.endswith(", 0x5dc"):
            has15 = True
        if ops.endswith(", 3000") or ops.endswith(", 0xbb8"):
            has30 = True
        if count >= 8:
            break
if not count:
    print("  (no function with both)")
