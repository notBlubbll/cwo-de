#!/usr/bin/env python3
# modes_pose_jt.py — skill jump table reached from the sim (0x380EE3),
# callers of the placement primitive, and the +0xE8 integrate window.
import hashlib, struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"
       r"\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000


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
    # lea at 0x380ee3, insn len 7, disp 0x1a7476
    lea = 0x380EE3
    disp = 0x1A7476
    table = lea + 7 + disp
    print("skill jt RVA 0x%x (from lea 0x%x + 7 + 0x%x)" % (table, lea, disp))
    off = sec_off(pe, table)
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    want = [0x00, 0x57, 0x58, 0xA4, 0xA7, 0xB2, 0xB3]
    # decode every slot 0..0xA4, group by target
    groups = {}
    for i in range(0xA5):
        d = struct.unpack_from("<i", raw, off + i * 4)[0]
        tgt = (table + d) & 0xFFFFFFFF
        groups.setdefault(tgt, []).append(i)
    print("unique targets %d" % len(groups))
    for i in want:
        if i > 0xA4:
            print("  id 0x%x ABOVE gate (ja at 0x380edd)" % i)
            continue
        d = struct.unpack_from("<i", raw, off + i * 4)[0]
        tgt = (table + d) & 0xFFFFFFFF
        print("  id 0x%02x -> 0x%x  (shared with %s)" % (
            i, tgt, ",".join("0x%x" % x for x in groups[tgt][:12])))
    # first 12 insns of the 0xA4 and 0x57 targets
    for i in (0x57, 0xA4):
        d = struct.unpack_from("<i", raw, off + i * 4)[0]
        tgt = (table + d) & 0xFFFFFFFF
        print("")
        print("---- first insns at 0x%x (id 0x%x) ----" % (tgt, i))
        o = sec_off(pe, tgt)
        for ins in list(md.disasm(raw[o:o + 0x60], BASE + tgt))[:14]:
            print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

    print("")
    print("---- +0xE8 use window 0x384A80 ----")
    o = sec_off(pe, 0x384A80)
    for ins in list(md.disasm(raw[o:o + 0x90], BASE + 0x384A80)):
        print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

    print("")
    print("---- FUN_180113c80 head ----")
    o = sec_off(pe, 0x113C80)
    for ins in list(md.disasm(raw[o:o + 0x80], BASE + 0x113C80))[:18]:
        print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

    print("")
    print("---- mode1 non-fish tail 0x37BBF3 ----")
    o = sec_off(pe, 0x37BBF3)
    for ins in list(md.disasm(raw[o:o + 0x80], BASE + 0x37BBF3))[:20]:
        print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

    # E8 callers of 0x38F1B0
    text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
    blob = raw[text.PointerToRawData:text.PointerToRawData + text.SizeOfRawData]
    va0 = text.VirtualAddress
    callers = []
    for i in range(len(blob) - 5):
        if blob[i] != 0xE8:
            continue
        rel = struct.unpack_from("<i", blob, i + 1)[0]
        src = va0 + i
        dst = (src + 5 + rel) & 0xFFFFFFFF
        if dst == 0x38F1B0:
            callers.append(src)
    print("")
    print("E8 callers of 0x38F1B0: %d" % len(callers))
    for c in callers:
        print("  0x%x" % c)

    # mask bits
    mask = 0x700002200
    bits = [b for b in range(64) if mask & (1 << b)]
    print("mask 0x700002200 bits %s" % bits)


if __name__ == "__main__":
    main()
