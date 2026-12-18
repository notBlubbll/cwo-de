# poses_scan16.py — disassemble FUN_1800ad9d0 around the unique pose constants
# and list the jump tables inside it.
import struct, pefile, bisect
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
R = sec[".rdata"]
RDATA_VA = BASE + R.VirtualAddress
RDATA = pe.get_data(R.VirtualAddress, R.SizeOfRawData)
PD = sec[".pdata"]
pdata = pe.get_data(PD.VirtualAddress, PD.Misc_VirtualSize)
STARTS = []
for i in range(0, len(pdata) - 11, 12):
    b, e, u = struct.unpack_from("<III", pdata, i)
    if b:
        STARTS.append((BASE + b, BASE + e))
STARTS.sort()
KEYS = [s[0] for s in STARTS]

def owner(va):
    i = bisect.bisect_right(KEYS, va) - 1
    if 0 <= i and STARTS[i][0] <= va < STARTS[i][1]:
        return STARTS[i]
    return None

FN = 0x1800ad9d0
o = owner(FN)
print("bounds", hex(o[0]), hex(o[1]), "size", o[1] - o[0])
lo, hi = o
blob = TEXT[lo - TEXT_VA: hi - TEXT_VA]
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

# float VA -> label
want = {}
for lab, val in (("N014", -0.14), ("N70", -70.0), ("N90", -90.0), ("N50", -50.0), ("P120", 120.0),
                 ("P125", 1.25), ("P10", 10.0), ("N30", -30.0), ("P20", 20.0), ("P45", 45.0),
                 ("P60", 60.0), ("P100", 100.0), ("N014b", -0.15)):
    pat = struct.pack("<f", val)
    s = 0
    while True:
        j = RDATA.find(pat, s)
        if j < 0:
            break
        want[RDATA_VA + j] = lab
        s = j + 1

sites = []
jumps = []
insns = []
for ins in md.disasm(blob, lo):
    insns.append(ins)
    # rip mem
    if ins.mnemonic.startswith("j") and "0x180" in ins.op_str:
        pass
    for op in ins.operands:
        if op.type == 3:  # MEM
            if op.mem.base == 0 and op.mem.index == 0 and op.mem.disp in want:
                sites.append((ins.address, want[op.mem.disp], ins.mnemonic, ins.op_str))
            # rip relative: capstone sets base to RIP
            if op.mem.base == 41 or (hasattr(op.mem, "base") and op.mem.base == 0x2b):
                pass

print("linear insns", len(insns))
print("const sites via detail:", len(sites))
for a, lab, m, s in sites[:40]:
    print("  %#x %-5s %s %s" % (a, lab, m, s))

# jump tables: cmp imm then ja then lea rip within the function
print("\n== cmp-imm / ja / lea inside function ==")
raw = blob
base_off = 0
# reuse byte scan on the function slice
n = len(raw)
i = 0
found = []
while i < n - 20:
    imm = None
    ln = 0
    if raw[i] == 0x3D:
        imm = struct.unpack_from("<I", raw, i + 1)[0]; ln = 5
    elif raw[i] == 0x83 and (raw[i + 1] >> 6) == 3 and ((raw[i + 1] >> 3) & 7) == 7:
        imm = raw[i + 2]; ln = 3
    elif raw[i] in (0x40, 0x41) and raw[i + 1] == 0x83 and (raw[i + 2] >> 6) == 3 and ((raw[i + 2] >> 3) & 7) == 7:
        imm = raw[i + 3]; ln = 4
    elif raw[i] == 0x81 and (raw[i + 1] >> 6) == 3 and ((raw[i + 1] >> 3) & 7) == 7:
        imm = struct.unpack_from("<I", raw, i + 2)[0]; ln = 6
    if imm is None or not (4 <= imm <= 300):
        i += 1
        continue
    win = raw[i:i + 30]
    if b"\x0f\x87" not in win[:16] and 0x77 not in win[:8]:
        i += 1
        continue
    tgt = None
    for p in range(ln, 28):
        if p + 6 < len(win) and win[p] in (0x48, 0x4C) and win[p + 1] == 0x8D and (win[p + 2] & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", win, p + 3)[0]
            tgt = lo + i + p + 7 + disp
            break
    if tgt:
        found.append((lo + i, imm, tgt))
    i += ln
print("count", len(found))
for va, imm, tgt in found:
    print("  %#x bound=%d jt=%#x" % (va, imm, tgt))
