#!/usr/bin/env python3
# audit_variant_domain_025.py -- RESEARCH ONLY.
# Variant-contract audit, upstream side: inside the sole direct caller of the closure
# factory FUN_180145690 (FUN_1803b8890), the params record is the buffer at [rbp+0x3ac]
# (lea rdx,[rbp+0x3ac] @0x3b97c8). Record layout from make_closure's own copies:
#   +0  race/descId (u32, read by thunks as [obj+8])
#   +4  part        (u8)
#   +8  body        (u32, thunks: [obj+0x10])
#   +0xC detail     (u32, thunks: [obj+0x14])
#   +0x10 variant/expression byte (thunks: movzx, byte [obj+0x18])
# So the byte of interest is [rbp+0x3bc]. Dump EVERY access to [rbp+0x3ac..0x3c8].
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

CALLER = 0x3b8890
CALLSITE = 0x3b97d2
LO, HI = 0x3a0, 0x3d0   # rbp displacements of interest (record base 0x3ac)


def main():
    raw = open(DLL, "rb").read()
    h = hashlib.sha256(raw).hexdigest()
    if h != SHA:
        print("SHA MISMATCH: %s" % h)
        sys.exit(1)
    print("PIN OK sha256=%s" % h)
    pe = pefile.PE(data=raw, fast_load=True)
    pe.parse_data_directories()
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_64)
    md.detail = True

    b = e = None
    for ent in pe.DIRECTORY_ENTRY_EXCEPTION:
        if ent.struct.BeginAddress <= CALLER < ent.struct.EndAddress:
            b, e = ent.struct.BeginAddress, ent.struct.EndAddress
            break
    insns = list(md.disasm(pe.get_data(b, e - b), b))
    print("caller FUN_%x range 0x%x..0x%x (%d insns)" % (CALLER + 0x180000000, b, e, len(insns)))
    print("factory call site: 0x%x" % CALLSITE)

    byaddr = {i.address: n for n, i in enumerate(insns)}
    hits = []
    for n, i in enumerate(insns):
        for op in i.operands:
            if op.type != X86_OP_MEM:
                continue
            try:
                base = i.reg_name(op.mem.base) if op.mem.base else ""
            except Exception:
                base = ""
            if base == "rbp" and LO <= op.mem.disp <= HI:
                hits.append((n, i))
                break
    print("-- %d accesses to [rbp+0x%x..0x%x] --" % (len(hits), LO, HI))
    for n, i in hits:
        print("  0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))

    print()
    print("-- every store with 'byte ptr' into that rbp window, with 10 insns of context --")
    shown = set()
    for n, i in hits:
        if i.mnemonic in ("mov", "movzx", "movsx") and "[" in i.op_str.split(",")[0]:
            if n in shown:
                continue
            shown.add(n)
            for j in insns[max(0, n - 10):n + 3]:
                print("    %s0x%x: %s %s" % ("=>" if j.address == i.address else "  ",
                                             j.address, j.mnemonic, j.op_str))
            print("    ---")

    print()
    print("-- 40 insns before the factory call 0x%x (record fill + argument setup) --"
          % CALLSITE)
    cn = byaddr[CALLSITE]
    for i in insns[max(0, cn - 40):cn + 2]:
        print("    0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))


if __name__ == "__main__":
    main()
