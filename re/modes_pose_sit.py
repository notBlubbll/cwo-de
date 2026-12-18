#!/usr/bin/env python3
# modes_pose_sit.py — byte-proof the mode-10 sit snap and find who consumes
# the fields it writes. ASCII stdout. Pinned 0.2.5 DLL.
import hashlib, struct, sys
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_AC_WRITE, CS_AC_READ
from capstone.x86 import X86_OP_MEM, X86_OP_IMM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"
       r"\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000

WINDOWS = [
    (0x390C20, 0x180, "mode10 near-arrival 0x57 (substate==1)"),
    (0x391480, 0x280, "mode10 furniture-snap 0x57"),
    (0x38F180, 0x120, "FUN_18038F1B0 placement primitive"),
    (0x392B90, 0x2E0, "mode11 skill 0xB3 body"),
]


def sec_off(pe, rva):
    for s in pe.sections:
        va = s.VirtualAddress
        if va <= rva < va + max(s.Misc_VirtualSize, s.SizeOfRawData):
            return s.PointerToRawData + (rva - va), s
    return None, None


def main():
    raw = open(DLL, "rb").read()
    if hashlib.sha256(raw).hexdigest() != SHA:
        print("SHA MISMATCH")
        sys.exit(1)
    print("PIN OK")
    pe = pefile.PE(data=raw, fast_load=False)
    text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
    text_raw = raw[text.PointerToRawData:text.PointerToRawData + text.SizeOfRawData]
    text_va = text.VirtualAddress
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True

    def dis(rva, n):
        off, _ = sec_off(pe, rva)
        return list(md.disasm(raw[off:off + n], BASE + rva))

    for rva, n, title in WINDOWS:
        print("")
        print("==== %s @ 0x%x ====" % (title, rva))
        for ins in dis(rva, n):
            print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

    # float immediates referenced as 0x3ecccccd and nearby known pool
    print("")
    print("==== immediate float check ====")
    for bits, note in ((0x3ecccccd, "stored at 0x39151d"), (0x3dcccccd, "0.1f reference"),
                       (0x3f000000, "0.5f"), (0x3f800000, "1.0f")):
        f = struct.unpack("<f", struct.pack("<I", bits))[0]
        print("  0x%08x = %g  (%s)" % (bits, f, note))

    # RIP consts used in the snap window: collect from disasm
    print("")
    print("==== rip float/dword consts in snap window ====")
    for ins in dis(0x391480, 0x280):
        if "rip" in ins.op_str:
            # detail: mem disp is relative to next ip
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.base == 0 and op.mem.index == 0:
                    pass
            # parse from capstone: op.mem.disp is already the absolute? 
            # In capstone x86, rip-relative disp is the displacement field,
            # and the effective address is computed if we use ins.address+size+disp
            for op in ins.operands:
                if op.type == X86_OP_MEM and ins.reg_name(op.mem.base) == "rip":
                    tgt = (ins.address + ins.size + op.mem.disp) & 0xFFFFFFFFFFFFFFFF
                    rva = tgt - BASE
                    off, _ = sec_off(pe, rva)
                    if off is None:
                        print("  0x%x -> 0x%x UNMAPPED" % (ins.address, rva))
                        continue
                    u = struct.unpack_from("<I", raw, off)[0]
                    f = struct.unpack_from("<f", raw, off)[0]
                    print("  0x%x: %s %s  -> rva 0x%x  u32 0x%08x  f32 %g" % (
                        ins.address, ins.mnemonic, ins.op_str, rva, u, f))

    # Scan .text for cmp/test patterns. Linear disasm is heavy (~5MB).
    # Do it once.
    print("")
    print("==== scanning .text (%d bytes) for consumers ====" % len(text_raw))
    md2 = Cs(CS_ARCH_X86, CS_MODE_64)
    md2.detail = True
    md2.skipdata = True
    # patterns
    cmp57 = []
    test40 = []
    write_0d = []
    read94 = []
    n = 0
    for ins in md2.disasm(text_raw, BASE + text_va):
        n += 1
        ops = ins.op_str
        m = ins.mnemonic
        # word compare immediate 0x57 against a mem operand
        if not ins.operands:
            continue
        mems = [op for op in ins.operands if op.type == X86_OP_MEM]
        imms = [op for op in ins.operands if op.type == X86_OP_IMM]
        for op in mems:
            d = op.mem.disp & 0xFFFFFFFF
            wr = bool(op.access & CS_AC_WRITE)
            rd = bool(op.access & CS_AC_READ)
            if d == 0xA8 and m == "cmp" and imms and (imms[0].imm & 0xFFFF) == 0x57:
                cmp57.append((ins.address, m, ops))
            if d == 0x0D and wr and m.startswith("mov"):
                write_0d.append((ins.address, m, ops))
            if d == 0x94 and rd:
                read94.append((ins.address, m, ops))
            if d == 0x99 and m in ("test", "and") and imms and (imms[0].imm & 0xFF) == 0x40:
                test40.append((ins.address, m, ops))
    print("insns %d" % n)
    print("cmp [+0xa8], 0x57 : %d" % len(cmp57))
    for row in cmp57:
        print("  0x%x: %s %s" % row)
    print("test/and [+0x99], 0x40 : %d" % len(test40))
    for row in test40[:60]:
        print("  0x%x: %s %s" % row)
    print("mov write [+0x0d] : %d" % len(write_0d))
    for row in write_0d[:40]:
        print("  0x%x: %s %s" % row)
    print("read [+0x94] : %d (first 40)" % len(read94))
    for row in read94[:40]:
        print("  0x%x: %s %s" % row)


if __name__ == "__main__":
    main()
