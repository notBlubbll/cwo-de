import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()

def va2off(va):
    BASE = 0x180000000
    # .rdata: vaddr 0x4da000, raw 0x4d9200
    if 0x4da000 <= va - BASE < 0x4da000 + 0x8f72c:
        return 0x4d9200 + (va - BASE - 0x4da000)
    if 0x1000 <= va - BASE < 0x1000 + 0x4d8df6:
        return 0x400 + (va - BASE - 0x1000)
    return None

# the rip targets from FUN_1801ea250
targets = {
    0x1804e13c0: "hp += C1 (after level)",
    0x1804e1a90: "hp *= C2 (before pow call)",
    0x1804ee830: "hp *= C3 (after pow call)",
    0x1804e45a0: "SpiritForm multiplier",
    0x1804e1340: "rogue: / C4",
    0x1804e4538: "rogue: * C5",
    0x1804e45e4: "rogue: * C6",
}
for va, lbl in targets.items():
    off = va2off(va)
    if off is None:
        print("  0x%x (%s): not mapped" % (va, lbl)); continue
    f = struct.unpack_from("<f", d, off)[0]
    fv = struct.unpack_from("<I", d, off)[0]
    print("  0x%x  %-32s = %-12.6f (0x%08x)" % (va, lbl, f, fv))
print()

# what is 0x1804d9d80 (the call)? peek at its first bytes + nearby CRT thunks
off = va2off(0x1804d9d80)
if off:
    print("=== the call target 0x1804d9d80 — first 48 bytes ===")
    chunk = d[off:off+48]
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    for ins in md.disasm(chunk, 0x1804d9d80):
        print("  0x%x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
print()
# also check the name-ish: does the binary import pow/exp? scan the import-ish region... 
# the CRT: 0x1804d9d80 — dump 16 bytes before for context
off2 = va2off(0x1804d9d60)
if off2:
    md2 = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    print("=== context 0x1804d9d60.. ===")
    for ins in md2.disasm(d[off2:off2+80], 0x1804d9d60):
        print("  0x%x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
