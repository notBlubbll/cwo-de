#!/usr/bin/env python3
# modes_pose_consumers.py — windows around the skill-0x57 / flag-0x40 readers,
# plus a filtered census of byte stores to disp 0x0d inside the AI cluster.
# ASCII stdout. Pinned 0.2.5 DLL.
import hashlib, struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_AC_WRITE
from capstone.x86 import X86_OP_MEM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"
       r"\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000
SITES = [
    (0x380E80, 0x120, "sim flag test 0x380f05"),
    (0x384380, 0x280, "sim flag+skill 0x38440e / 0x384591"),
    (0x38F2C0, 0x80, "candidate-scan cmp 0x57"),
    (0x393140, 0x80, "0x39316f cmp 0x57"),
    (0x390860, 0x180, "mode10 furniture type filter"),
]


def sec_off(pe, rva):
    for s in pe.sections:
        va = s.VirtualAddress
        if va <= rva < va + max(s.Misc_VirtualSize, s.SizeOfRawData):
            return s.PointerToRawData + (rva - va)
    return None


def main():
    raw = open(DLL, "rb").read()
    assert hashlib.sha256(raw).hexdigest() == SHA
    print("PIN OK")
    pe = pefile.PE(data=raw, fast_load=False)
    text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
    blob = raw[text.PointerToRawData:text.PointerToRawData + text.SizeOfRawData]
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    for rva, n, title in SITES:
        off = sec_off(pe, rva)
        print("")
        print("==== %s ====" % title)
        # resync: disasm from rva-16 and skip until address>= target if needed
        insns = list(md.disasm(raw[off:off + n], BASE + rva))
        for ins in insns:
            print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

    print("")
    print("==== byte/word stores to +0x0d inside 0x370000-0x3A0000 ====")
    md2 = Cs(CS_ARCH_X86, CS_MODE_64)
    md2.detail = True
    md2.skipdata = True
    hits = []
    a4 = []
    e8r = []
    for ins in md2.disasm(blob, BASE + text.VirtualAddress):
        rva = ins.address - BASE
        if not ins.operands:
            continue
        for op in ins.operands:
            if op.type != X86_OP_MEM:
                continue
            d = op.mem.disp & 0xFFFFFFFF
            if 0x370000 <= rva < 0x3A0000 and d == 0x0D and (op.access & CS_AC_WRITE) and ins.mnemonic.startswith("mov"):
                hits.append((ins.address, ins.mnemonic, ins.op_str))
            if ins.mnemonic == "cmp" and d == 0xA8:
                imms = [o for o in ins.operands if o.type == 2]
                if imms and (imms[0].imm & 0xFFFF) == 0xA4:
                    a4.append((ins.address, ins.mnemonic, ins.op_str))
            if d == 0xE8 and (op.access & 1) and ins.mnemonic.startswith("v") and "dword ptr" in ins.op_str:
                if 0x370000 <= rva < 0x3A0000:
                    e8r.append((ins.address, ins.mnemonic, ins.op_str))
    print("AI-cluster +0x0d writes: %d" % len(hits))
    for row in hits:
        print("  0x%x: %s %s" % row)
    print("cmp [+0xa8], 0xa4 : %d" % len(a4))
    for row in a4:
        print("  0x%x: %s %s" % row)
    print("AI-cluster dword reads of +0xe8: %d" % len(e8r))
    for row in e8r[:30]:
        print("  0x%x: %s %s" % row)


if __name__ == "__main__":
    main()
