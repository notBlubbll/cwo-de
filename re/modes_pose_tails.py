#!/usr/bin/env python3
# modes_pose_tails.py — leftover straight-line tails: default epilogue,
# mode-4 untaken branches (first call only), skill-jt target counts.
import hashlib, struct
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from capstone.x86 import X86_OP_IMM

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
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True

    def dump(rva, n, title):
        print("")
        print("==== %s @ 0x%x ====" % (title, rva))
        o = sec_off(pe, rva)
        insns = list(md.disasm(raw[o:o + n], BASE + rva))
        calls = 0
        for ins in insns:
            print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))
            if ins.mnemonic == "call":
                calls += 1
                if calls >= 2:
                    break
            if ins.mnemonic in ("ret", "jmp") and calls:
                break

    dump(0x37A20E, 0x40, "default / mode6 tail")
    for rva in (0x37BBD0, 0x37BE12, 0x37BE1A, 0x37BE38, 0x37BC92):
        dump(rva, 0x50, "branch")

    table = 0x380EE3 + 7 + 0x1A7476
    off = sec_off(pe, table)
    from collections import Counter
    c = Counter()
    for i in range(0xA5):
        d = struct.unpack_from("<i", raw, off + i * 4)[0]
        tgt = (table + d) & 0xFFFFFFFF
        c[tgt] += 1
    print("")
    print("skill jt target counts:")
    for t, n in c.most_common():
        ids = []
        for i in range(0xA5):
            d = struct.unpack_from("<i", raw, off + i * 4)[0]
            if ((table + d) & 0xFFFFFFFF) == t:
                ids.append(i)
        head = ",".join("0x%x" % i for i in ids[:8])
        tail = ",".join("0x%x" % i for i in ids[-4:])
        print("  0x%x  n=%d  first %s  last %s" % (t, n, head, tail))

    # confirm 0xA4 slot bytes
    d = struct.unpack_from("<i", raw, off + 0xA4 * 4)[0]
    print("slot 0xA4 disp %+d -> 0x%x" % (d, (table + d) & 0xFFFFFFFF))
    # caller context of 0x189fce
    dump(0x189F90, 0x50, "primitive caller")


if __name__ == "__main__":
    main()
