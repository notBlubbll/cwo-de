#!/usr/bin/env python3
# audit_variant_flow_025.py -- RESEARCH ONLY.
# Variant-contract audit: dataflow check. For each head painter, the requested-expression
# byte is captured from its own incoming-arg home slot into a callee-saved register and
# later stored into the eye painter's 7th-arg slot [rsp+0x30]. This script prints:
#   (1) every instruction in the enclosing function that WRITES the tracking register
#       (all sub-register widths), so any interleaved clobber is visible;
#   (2) the capture window and the pre-call window in full;
#   (3) every call to the eye painter FUN_1803cb370 (0x3cb370) inside the function.
# ASCII-only stdout. Pin-checked.
import hashlib
import sys
import pefile
import capstone as cs

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"

# painter RVA, label, tracking register (64-bit name), capture load addr, store addr, call addr
CASES = [
    ("elf/human FUN_1803c86b0", 0x3c86b0, "rbx", 0x3c935f, 0x3ca8fa, 0x3ca92c),
    ("undead    FUN_1803cdcb0", 0x3cdcb0, "r13", 0x3d479e, 0x3d47a7, 0x3d47ee),
    ("dwarf     FUN_180400400", 0x400400, "r13", 0x402c9e, 0x403374, 0x4033a1),
    ("orc       FUN_1803ec1b0", 0x3ec1b0, "r12", 0x3f2a8c, 0x3f2a8f, 0x3f2ac9),
    ("goblin    FUN_1803da010", 0x3da010, "rcx", 0x3db651, 0x3e654d, 0x3e654d),
]

SUBREGS = {
    "rbx": ("rbx", "ebx", "bx", "bl", "bh"),
    "r13": ("r13", "r13d", "r13w", "r13b"),
    "r12": ("r12", "r12d", "r12w", "r12b"),
    "rcx": ("rcx", "ecx", "cx", "cl", "ch"),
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
    bounds = [(e.struct.BeginAddress, e.struct.EndAddress)
              for e in pe.DIRECTORY_ENTRY_EXCEPTION]
    byaddr_global = {}

    def func_of(rva):
        for b, e in bounds:
            if b <= rva < e:
                return b, e
        return None, None

    for label, rva, reg, load, store, call in CASES:
        b, e = func_of(rva)
        insns = list(md.disasm(pe.get_data(b, e - b), b))
        byaddr_global[rva] = {i.address: n for n, i in enumerate(insns)}
        fam = SUBREGS[reg]
        print("=" * 100)
        print("%s   range 0x%x..0x%x  tracked reg=%s" % (label, b, e, reg))
        print("  capture load 0x%x   pre-call store 0x%x   eye call 0x%x" % (load, store, call))

        print("  -- ALL writes to %s (%s) in the function --" % (reg, "/".join(fam)))
        n = 0
        for i in insns:
            if not i.op_str:
                continue
            dst = i.op_str.split(",")[0].strip()
            if dst in fam and i.mnemonic not in ("cmp", "test", "push", "call", "jmp"):
                mark = ""
                if i.address == load:
                    mark = "  <<< CAPTURE LOAD"
                elif i.address == store:
                    mark = "  <<< PRE-CALL STORE"
                elif load < i.address < store:
                    mark = "  <<< BETWEEN capture and store"
                print("    0x%x: %s %s%s" % (i.address, i.mnemonic, i.op_str, mark))
                n += 1
        print("    (%d writes)" % n)

        # capture + pre-call windows
        byaddr = byaddr_global[rva]
        for tag, addr, back, fwd in (("CAPTURE", load, 8, 12), ("PRE-CALL", store, 20, 14)):
            if addr not in byaddr:
                print("  !! 0x%x not an instruction boundary" % addr)
                continue
            k = byaddr[addr]
            print("  --- %s window around 0x%x ---" % (tag, addr))
            for i in insns[max(0, k - back):k + fwd]:
                flag = "  <<<" if i.address == addr else ""
                print("    0x%x: %s %s%s" % (i.address, i.mnemonic, i.op_str, flag))

        # all eye-painter calls inside the function
        eyes = [i.address for i in insns
                if i.mnemonic == "call" and i.op_str == "0x3cb370"]
        print("  -- calls to eye painter FUN_1803cb370 inside the function: %s --"
              % (", ".join("0x%x" % a for a in eyes) if eyes else "NONE"))


if __name__ == "__main__":
    main()
