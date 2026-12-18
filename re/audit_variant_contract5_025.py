#!/usr/bin/env python3
# audit_variant_contract5_025.py — RESEARCH ONLY. Part 5: for each head painter, find its
# own byte-valued stack parameters (the incoming expression / female-flag bytes) and the
# propagation of the expression byte into the eye painter FUN_1803cb370's arg7 slot,
# closing the chain closure ctx+0x18 -> painter param_6/param_7 -> eye painter param_7.
# ASCII-only stdout.
import hashlib
import sys
import pefile
import capstone as cs
from capstone.x86 import X86_OP_MEM, X86_OP_IMM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

PAINTERS = [
    ("elf/human head FUN_1803c86b0", 0x3c86b0),
    ("undead head FUN_1803cdcb0", 0x3cdcb0),
    ("dwarf head FUN_180400400", 0x400400),
    ("orc head FUN_1803ec1b0", 0x3ec1b0),
    ("goblin head FUN_1803da010", 0x3da010),
]
EYE_CALLS = {
    0x3c86b0: [0x3ca92c, 0x3ca96f],
    0x3cdcb0: [0x3d47ee, 0x3d4843],
    0x400400: [0x4033a1, 0x4033d7],
    0x3ec1b0: [0x3f2ac9, 0x3f2aef],
    0x3da010: [],
}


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

    for name, rva in PAINTERS:
        b = e = None
        for ent in pe.DIRECTORY_ENTRY_EXCEPTION:
            if ent.struct.BeginAddress <= rva < ent.struct.EndAddress:
                b, e = ent.struct.BeginAddress, ent.struct.EndAddress
                break
        insns = list(md.disasm(pe.get_data(b, e - b), b))
        print("=" * 100)
        print("%s  range 0x%x..0x%x  (%d insns)" % (name, b, e, len(insns)))

        print("  --- byte loads from the painter's own stack params: movzx rXX, byte ptr [rsp + D] ---")
        cnt = 0
        for i in insns:
            if i.mnemonic == "movzx" and i.op_str.startswith("r") and "byte ptr [rsp" in i.op_str:
                print("    0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))
                cnt += 1
        if not cnt:
            print("    (none)")

        # propagation into the eye painter calls: window before each call
        byaddr = {i.address: n for n, i in enumerate(insns)}
        for ca in EYE_CALLS.get(rva, []):
            if ca not in byaddr:
                print("  !! eye call 0x%x not inside function" % ca)
                continue
            ci = byaddr[ca]
            print("  --- 14 insns before eye-painter call 0x%x ---" % ca)
            for i in insns[max(0, ci - 14):ci + 1]:
                print("    0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))


if __name__ == "__main__":
    main()