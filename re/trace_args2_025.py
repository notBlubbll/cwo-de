# re\trace_args2_025.py -- dwarf selector + z source + elf closure arg mapping + float constants. ASCII.
import hashlib, struct
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
FILELEN = len(data)

def win(va, n, label):
    print("### " + label)
    f = va - 0x180000000 - 0xC00
    if f < 0 or f + n > FILELEN:
        print("    (out of file range)")
        return
    for ins in md.disasm(data[f:f + n], va):
        print("    0x%x: %-8s %-52s [%s]" % (ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
    print()

# 1) dwarf selector: the je/jne pair at 0x180402dfb / 0x180402e05 -- what do they test?
win(0x180402DA0, 0x80, "C4 dwarf selector region 0x180402da0 (tests feeding 0x180403347/0x180403362)")
# 2) dwarf [rsp+0xd0] writer context
win(0x180401620, 0x60, "C5 dwarf [rsp+0xd0] writer 0x180401664 context")
# 3) dwarf r13b (arg7) provenance: last writes to r13 before 0x180403374 (mov [rsp+0x30],r13b)
lo = 0x180400400 - 0x180000000 - 0xC00
hi = 0x180403374 - 0x180000000 - 0xC00
print("### C6 dwarf: r13-writing instrs before 0x180403374 (last 12 shown)")
hits = []
i = lo
while i < hi:
    if data[i] == 0x4C and i + 2 < hi and data[i+1] in (0x8D, 0x89, 0x8B, 0x87):
        for ins in md.disasm(data[i:i+10], 0x180000000 + i + 0xC00):
            if "r13" in ins.op_str and ins.mnemonic in ("lea", "mov", "xchg"):
                hits.append("    0x%x: %-6s %s" % (ins.address, ins.mnemonic, ins.op_str))
            break
    # also plain 'mov r13d, imm32' = 41 BE id / 'mov r13d, eax' = 41 89 C5 etc (REX.B)
    if 0x41 <= data[i] <= 0x45 and i + 2 < hi and data[i+1] in (0x89, 0x8B, 0xBD, 0x8D):
        for ins in md.disasm(data[i:i+10], 0x180000000 + i + 0xC00):
            if "r13" in ins.op_str:
                hits.append("    0x%x: %-6s %s" % (ins.address, ins.mnemonic, ins.op_str))
            break
    i += 1
for h in hits[-12:]:
    print(h)
print("    (total r13 writers scanned:", len(hits), ")")
print()
# 4) elf/human closure FUN_180146220: find its call(s) to FUN_1803c86b0 and dump args
lo = 0x146220 - 0xC00
# scan a generous window for E8 rel32 -> 0x1803c86b0
found = []
for i in range(lo, lo + 0x900):
    if data[i] == 0xE8:
        rel = struct.unpack("<i", data[i+1:i+5])[0]
        tgt = 0x180000000 + i + 0xC00 + 5 + rel
        if tgt == 0x1803C86B0:
            found.append(0x180000000 + i + 0xC00)
print("### C7 elf/human closure calls to FUN_1803c86b0 at:", [hex(x) for x in found])
for c in found:
    win(c - 0x50, 0x55, "C7 args before call 0x%x" % c)
# 5) float constants (.rdata FO = rva - 0x1400), bounds-guarded
def f32(rva):
    f = rva - 0x180000000 - 0x1400
    if f < 0 or f + 4 > FILELEN:
        return None
    return struct.unpack("<f", data[f:f+4])[0]
print("### D float constants")
for rva in (0x1804FEF74, 0x1804FE78C, 0x1804FBFC8, 0x180502304, 0x1804FB6E8, 0x1804FE760):
    print("    DAT_%x = %r" % (rva - 0x180000000, f32(rva)))