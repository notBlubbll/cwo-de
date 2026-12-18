import struct, sys, bisect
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
pdata = [s for s in secs if s[0] == ".pdata"][0]

funcs = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, _ = struct.unpack_from("<III", d, pdata[3] + i * 12)
    if s_rva and e_rva > s_rva:
        funcs.append((s_rva, e_rva))
funcs.sort()

def enclosing(off):
    rva = tvaddr + (off - traddr)
    i = bisect.bisect_right(funcs, (rva, 0xFFFFFFFF)) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return BASE + funcs[i][0], funcs[i][1] - funcs[i][0]
    return None, None

scan = d[traddr:traddr + trsize]
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

BLOCK_NAMES = {2: "water", 4: "grass", 5: "ground", 7: "tree", 8: "leaves", 9: "sand",
               10: "snow", 14: "rock", 17: "lava", 18: "cave", 19: "poison", 20: "lightsrc",
               0x1e: "storey30"}

def valid_hits_for(func):
    """decode the function, collect cmp byte-type immediates at REAL instruction boundaries"""
    fstart, fsize = func
    fo = traddr + (fstart - BASE) - tvaddr
    code = d[fo:fo + fsize]
    out = []
    for ins in md.disasm(code, fstart):
        # cmp byte ptr [mem], imm8  OR  cmp reg8, imm8 — use capstone detail
        if ins.mnemonic == "cmp":
            ops = ins.op_str
            # pattern: ends with ', <imm>' where imm in BLOCK_NAMES and lhs is a byte
            if ops.startswith("byte ptr") or ops.split(",")[0].strip() in ("al","bl","cl","dl","sil","dil","spl","bpl","r8b","r9b","r10b","r11b","r12b","r13b","r14b","r15b","ah","bh","ch","dh"):
                try:
                    imm = int(ops.rsplit(",", 1)[1].strip(), 0)
                except ValueError:
                    continue
                if imm in BLOCK_NAMES:
                    out.append((ins.address, BLOCK_NAMES[imm], ins.mnemonic + " " + ops))
        # also: cmp eax/ecx/..., imm (32-bit forms with block values)
        elif ins.mnemonic == "cmp":
            lhs = ins.op_str.split(",")[0].strip()
            if lhs in ("eax", "ecx", "edx", "ebx", "esi", "edi", "r8d", "r9d", "r10d", "r11d", "r12d", "r13d", "r14d", "r15d", "rax", "rcx", "rdx", "rbx", "rsi", "rdi"):
                try:
                    imm = int(ins.op_str.rsplit(",", 1)[1].strip(), 0)
                except ValueError:
                    continue
                if imm in BLOCK_NAMES:
                    out.append((ins.address, BLOCK_NAMES[imm], ins.mnemonic + " " + ins.op_str))
    return out

# the candidate functions from the raw scan
cands = [0x180441320, 0x1803ae820, 0x18042ac30, 0x18035f680, 0x180361770, 0x18048ba90,
         0x1803284d0, 0x18035a9c0, 0x1803601b0, 0x1803908d0, 0x1804877a0, 0x18035fcc0,
         0x180368410, 0x18037dec0, 0x1803aa6b0, 0x1801bb2e0, 0x180336aa0, 0x1800fbb90,
         0x180360440, 0x180376ab0, 0x18049a520, 0x1801a4100, 0x18035ff60, 0x1803ab3a0,
         0x180347d70, 0x1800a9ae0, 0x180353b60, 0x180372050, 0x18006bfc0, 0x1802ecb70,
         0x1802ed980, 0x180367ab0, 0x180368e50, 0x18038f890, 0x1803c3350, 0x180439ef0,
         0x1804633f0, 0x1800d8180, 0x18017b930, 0x18016c320, 0x180199b40, 0x180343ab0,
         0x18036c330, 0x180205480, 0x1803717e0, 0x1804cf410, 0x18035bb20, 0x180157290,
         0x1801293a0, 0x1801c76e0, 0x1801fc040, 0x180213210, 0x1802e8f90, 0x1802eacd0,
         0x180369370, 0x18037ecb0, 0x180390220, 0x180390730, 0x180393570, 0x180393c90,
         0x1803ad350, 0x18040aa20, 0x18044b760, 0x18049dde0, 0x1803451d0, 0x180360c50,
         0x1801bb2a0, 0x1801e3ae0, 0x1801e6b00, 0x180376490, 0x18032f7d0, 0x180344f10,
         0x180344560]

print("=== instruction-aligned cmp-byte block-const hits (VALIDATED) ===")
validated = {}
for fstart in cands:
    fo = traddr + (fstart - BASE) - tvaddr
    # get function size from pdata
    i = bisect.bisect_right(funcs, (fstart - BASE, 0xFFFFFFFF)) - 1
    if not (i >= 0 and funcs[i][0] <= fstart - BASE < funcs[i][1]):
        continue
    fsize = funcs[i][1] - funcs[i][0]
    hits = valid_hits_for((fstart, fsize))
    if hits:
        validated[fstart] = hits
        names = sorted(set(h[1] for h in hits))
        print("0x%x (%d B): %s" % (fstart, fsize, ", ".join(names)))
        for addr, nm, txt in hits[:8]:
            print("    0x%x: %s   [%s]" % (addr, txt, nm))

print()
print("=== the isSolid fingerprint: (test/je 0) + (cmp byte, 2) in close proximity ===")
# 2019 isSolid: type != 0 && type != 2 — look for movzx + test + je + cmp imm 2 sequences
solid_hits = []
for fstart, hits in validated.items():
    water_addrs = [h for h in hits if h[1] == "water"]
    fo = traddr + (fstart - BASE) - tvaddr
    i = bisect.bisect_right(funcs, (fstart - BASE, 0xFFFFFFFF)) - 1
    fsize = funcs[i][1] - funcs[i][0]
    code = d[fo:fo + fsize]
    # find "cmp byte, 2" then check for test al,al right before with a je
    for addr, nm, txt in water_addrs:
        a_off = addr - fstart
        if a_off >= 8:
            # look back a few bytes for 84 C0 (test al, al) or 08 84
            window = code[max(0, a_off-16):a_off]
            if b"\x84\xc0" in window:  # test al, al
                solid_hits.append((fstart, addr))
for fstart, addr in solid_hits:
    print("  0x%x: water-cmp at 0x%x preceded by test al,al — isSolid pattern!" % (fstart, addr))
