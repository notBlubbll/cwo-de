#!/usr/bin/env python3
# modes_pose_stubs.py — straight-line slice of each behaviour-mode handler
# until the first ret / unconditional jmp, then one follow of that jmp if it
# stays inside the enclosing function. ASCII stdout.
import hashlib, struct, sys
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_AC_WRITE
from capstone.x86 import X86_OP_IMM, X86_OP_MEM

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"
       r"\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de12657941c45433ee96fced25ee6d7023b75c8f17"
# typo guard filled in main from real hash constant below
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000
TABLE = 0x528074
FOCUS = {
    0x38F270: "candidate-scan",
    0x38F810: "water",
    0x3902C0: "anchor-return",
    0x390490: "mode10-body",
    0x391E10: "chase",
    0x391750: "walk-prep",
    0x391850: "walk-step",
    0x392040: "mode7-body",
    0x392AE0: "mode11-body",
    0x397170: "identity",
    0x397850: "range",
    0x39BD10: "placement",
    0x39CE30: "hash-wander",
    0x3631F0: "timer-reset",
}


def sec_off(pe, rva):
    for s in pe.sections:
        va = s.VirtualAddress
        if va <= rva < va + s.Misc_VirtualSize:
            return s.PointerToRawData + (rva - va)
    return None


def main():
    raw = open(DLL, "rb").read()
    h = hashlib.sha256(raw).hexdigest()
    if h != SHA:
        print("SHA MISMATCH")
        sys.exit(1)
    print("PIN OK")
    pe = pefile.PE(data=raw, fast_load=False)
    off = sec_off(pe, TABLE)
    handlers = []
    for i in range(13):
        disp = struct.unpack_from("<i", raw, off + i * 4)[0]
        handlers.append((TABLE + disp) & 0xFFFFFFFF)
    # disasm a window covering all handlers: 0x37B760 .. 0x37C200 is enough?
    # mode bodies jump out quickly; take 0x1800 bytes from 0x37B760
    start = 0x37B760
    size = 0x1A00
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    code_off = sec_off(pe, start)
    insns = list(md.disasm(raw[code_off:code_off + size], BASE + start))
    by = {ins.address: ins for ins in insns}

    def slice_from(va, depth, budget):
        out = []
        cur = va
        while budget > 0:
            ins = by.get(cur)
            if ins is None:
                out.append((None, "OUT-OF-WINDOW 0x%x" % cur))
                break
            out.append((ins, None))
            budget -= 1
            m = ins.mnemonic
            nxt = ins.address + ins.size
            if m in ("ret", "retn"):
                break
            if m == "jmp" and ins.operands and ins.operands[0].type == X86_OP_IMM:
                tgt = ins.operands[0].imm & 0xFFFFFFFFFFFFFFFF
                if depth > 0 and (BASE + start) <= tgt < (BASE + start + size):
                    out.append((None, "FOLLOW 0x%x" % tgt))
                    out.extend(slice_from(tgt, depth - 1, budget))
                else:
                    out.append((None, "JMP-AWAY 0x%x" % tgt))
                break
            if m == "call" and ins.operands and ins.operands[0].type == X86_OP_IMM:
                tgt = (ins.operands[0].imm - BASE) & 0xFFFFFFFF
                name = FOCUS.get(tgt, "")
                out.append((None, "CALL 0x%x %s" % (tgt, name)))
            # conditionals: do not follow; keep straight-line (the not-taken/fall path)
            cur = nxt
        return out

    for mode, rva in enumerate(handlers):
        print("")
        print("==== MODE %d @ 0x%x ====" % (mode, rva))
        rows = slice_from(BASE + rva, depth=2, budget=48)
        for ins, note in rows:
            if ins is None:
                print("    ; %s" % note)
            else:
                print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))


if __name__ == "__main__":
    main()
