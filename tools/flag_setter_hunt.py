import os, re, struct, bisect, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import capstone

root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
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
text = [s for s in secs if s[0] == ".text"][0]
tname, tvaddr, tvsize, traddr, trsize = text

def va2off(va):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= va - BASE < vaddr + vsize:
            off = raddr + (va - BASE - vaddr)
            if off < raddr + rsize:
                return off
    return None

# 1. UTF-16 UI labels (2019 ClassType names + avatar words)
print("=== UTF-16/ASCII UI labels in the Omega binary ===")
labels = ["Item Vendor", "Weapon Vendor", "Armor Vendor", "Analyzer", "Innkeeper", "Smith",
          "Carpenter", "Tailor", "Flight Master", "Guild Receptionist", "Gem Trader",
          "Shop Supplier", "Master Sailor", "Master Glider", "Warrior", "Ranger", "Rogue",
          "Berserker", "Guardian", "Sniper", "Assassin", "Ninja", "Gnobold", "hair", "beard",
          "Pet", "Whistle", "Mount"]
for lb in labels:
    hit = None
    for enc in (lb.encode("utf-16-le"), lb.encode()):
        i = d.find(enc)
        if i >= 0:
            hit = i
            break
    if hit is not None:
        # dump the string around
        s = d[max(0,hit-2): hit + 2*len(lb) + 8]
        print("  %-20s FOUND @ 0x%x" % (lb, hit))
    else:
        print("  %-20s absent" % lb)
print()

# 2. the CreatureFlag OR-setter hunt inside the multi-type block functions
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, u = struct.unpack_from("<III", d, pdata[3] + i * 12)
    funcs.append((s_rva, e_rva))
funcs.sort()
def fsize(va):
    rva = va - BASE
    i = bisect.bisect_right(funcs, (rva, 0xFFFFFFFF)) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return funcs[i][1] - funcs[i][0]
    return None

# 2019 flag model: type->flag
BLOCK2FLAG = {2: ("Water", 2), 0x11: ("Lava", 0x80), 0x13: ("Poison", 0x200),
             0xa: ("Snow", 0x400), 8: ("Leaves", 0x800), 13: ("Path", 0x2000), 1: ("OnGround", 1)}

# candidate functions: those with validated multi-type hits from the block round
cands = [0x180336aa0, 0x18006bfc0, 0x18016c320, 0x1803284d0, 0x180361770, 0x180353b60,
         0x180376ab0, 0x18032f7d0, 0x180372050, 0x180360c50, 0x18035bb20, 0x1801bb2e0,
         0x18017b930, 0x18006bfc0, 0x18040aa20, 0x18048ba90]
print("=== OR-flag patterns inside multi-type block functions ===")
for fva in cands:
    fs = fsize(fva)
    if not fs or fs > 70000:
        continue
    off = va2off(fva)
    code = d[off:off + fs]
    instrs = list(md.disasm(code, fva))
    # index: cmp with block-type imm -> positions of OR with flag imm within next 12 instrs
    hits = []
    for idx, ins in enumerate(instrs):
        if ins.mnemonic == "cmp":
            m = re.match(r"^(byte ptr \[[^]]+\]|[a-z0-9]+b),\s*(\S+)$", ins.op_str)
            if not m: continue
            try:
                imm = int(m.group(2).rstrip(","), 0)
            except ValueError:
                continue
            if imm not in BLOCK2FLAG: continue
            # look ahead for an or with the expected flag value
            name, flag = BLOCK2FLAG[imm]
            for j2 in range(idx+1, min(idx+13, len(instrs))):
                ins2 = instrs[j2]
                if ins2.mnemonic in ("or", "mov") and flag is not None:
                    m2 = re.search(r",\s*(0x[0-9a-f]+|\d+)$", ins2.op_str)
                    if m2:
                        try:
                            v2 = int(m2.group(1), 0)
                        except ValueError:
                            continue
                        if ins2.mnemonic == "or" and v2 == flag:
                            hits.append((ins.address, name, imm, ins2.address, ins2.op_str))
                            break
                    # also register-mediated: mov r32, flag then or [mem], r32
                    if ins2.mnemonic == "mov" and re.match(r"^[er]?[a-z0-9]+d?,\s*(0x[0-9a-f]+)$", ins2.op_str):
                        try:
                            v2 = int(ins2.op_str.split(",")[1], 0)
                        except Exception:
                            continue
                        if v2 == flag:
                            # find or [..], that reg next
                            reg = ins2.op_str.split(",")[0].strip()
                            for j3 in range(j2+1, min(j2+5, len(instrs))):
                                ins3 = instrs[j3]
                                if ins3.mnemonic == "or" and ins3.op_str.split(",").count(reg):
                                    hits.append((ins.address, name, imm, ins3.address, ins3.op_str))
                                    break
                            break
    if hits:
        print("FUN 0x%x (%d B):" % (fva, fs))
        for caddr, nm, imm, oaddr, otxt in hits[:10]:
            print("    cmp 0x%-3x (%s) -> or @0x%x %s" % (imm, nm, oaddr, otxt[:60]))
