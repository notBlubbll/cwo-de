#!/usr/bin/env python3
# audit_variant_contract3_025.py — RESEARCH ONLY. Part 3: who calls the closure factory
# FUN_180145690 (make_closure), and how is the params record's variant byte (params+0x14)
# built by those callers? This establishes the CLOSURE-INPUT domain of the expression byte
# on the binary side.
# ASCII-only stdout.
import hashlib
import sys
import struct
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM, X86_OP_IMM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000
TARGET = 0x145690


def main():
    raw = open(DLL, "rb").read()
    h = hashlib.sha256(raw).hexdigest()
    if h != SHA:
        print("SHA MISMATCH: %s" % h)
        sys.exit(1)
    print("PIN OK sha256=%s" % h)
    pe = pefile.PE(data=raw, fast_load=True)
    pe.parse_data_directories()

    # .text bounds
    sec = None
    for s in pe.sections:
        nm = s.Name.rstrip(b"\x00").decode(errors="replace")
        if nm == ".text":
            sec = s
            break
    tstart = sec.VirtualAddress
    tend = sec.VirtualAddress + sec.Misc_VirtualSize
    data = raw[sec.PointerToRawData: sec.PointerToRawData + sec.Misc_VirtualSize]

    # direct E8 rel32 callers
    sites = []
    for off in range(0, len(data) - 5):
        if data[off] == 0xE8:
            rel = struct.unpack_from("<i", data, off + 1)[0]
            src = tstart + off
            if src + 5 + rel == TARGET:
                sites.append(src)
    print("--- direct E8 callers of FUN_180145690 (RVA 0x%x): %d ---" % (TARGET, len(sites)))
    for s in sites:
        print("   call at RVA 0x%x (VA 0x%x)" % (s, BASE + s))

    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_64)
    md.detail = True

    # For each call site, find enclosing function via .pdata and dump the 40 insns before
    def dump_window(call_rva, n=40):
        b = e = None
        for ent in pe.DIRECTORY_ENTRY_EXCEPTION:
            if ent.struct.BeginAddress <= call_rva < ent.struct.EndAddress:
                b, e = ent.struct.BeginAddress, ent.struct.EndAddress
                break
        if b is None:
            print("   !! no .pdata entry for 0x%x" % call_rva)
            return
        lo = max(b, call_rva - 0x400)
        insns = list(md.disasm(pe.get_data(lo, call_rva + 16 - lo), lo))
        print("  --- call 0x%x: last %d insns of FUN_0x%x (range 0x%x..0x%x) ---"
              % (call_rva, min(n, len(insns)), b, b, e))
        for i in insns[-n:]:
            mark = ""
            for op in i.operands:
                if op.type == X86_OP_MEM and op.mem.disp in (0x14, 0x10, 0xC, 0x8, 0x4):
                    mark = "   <<< params-record offset"
            print("    0x%x: %s %s%s" % (i.address, i.mnemonic, i.op_str, mark))

    for s in sites[:8]:
        dump_window(s)


if __name__ == "__main__":
    main()