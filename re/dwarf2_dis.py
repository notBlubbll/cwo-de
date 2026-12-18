# dwarf2_dis.py -- capstone sweeps for the FUN_180400400 female gate / male branch / dark-run block.
# PIN: cubeworld-avx2.dll SHA256 574fe21b... base 0x180000000, .text FO = rva - 0xC00, .rdata FO = rva - 0x1400.
# ASCII stdout only. Capstone op_str omits mnemonics -> always print "mnemonic op_str" plus raw bytes.
import hashlib, sys, struct
from pathlib import Path

DLL = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll")
data = DLL.read_bytes()
sha = hashlib.sha256(data).hexdigest()
assert sha.startswith("574fe21b"), "WRONG BINARY: " + sha
BASE = 0x180000000
FO_TEXT = 0xC00
FO_RDATA = 0x1400

def va2fo(va): return va - BASE - FO_TEXT
def va2rdata(va): return va - BASE - FO_RDATA

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = False

KEEP = ("call", "jmp", "je ", "jne", "jl ", "jg ", "ja ", "jb ", "jge", "jle", "jae",
        "jbe", "js ", "jns", "jp", "cmp", "test", "movzx", "movsx")

def sweep(lo, hi, keep_only):
    off = va2fo(lo)
    code = data[off:off + (hi - lo)]
    for ins in md.disasm(code, lo):
        txt = (ins.mnemonic + " " + ins.op_str).strip()
        if keep_only and not txt.startswith(KEEP):
            continue
        print(f"{ins.address:#x}: {ins.bytes.hex():<22} {txt}")

def full(lo, hi):
    sweep(lo, hi, False)

def floats(names):
    for va in names:
        off = va2rdata(va)
        raw = data[off:off+4]
        f = struct.unpack("<f", raw)[0]
        print(f"{va:#x}: bytes {raw.hex()} float {f!r}  int32 {struct.unpack('<i', raw)[0]}")

if __name__ == "__main__":
    mode = sys.argv[1] if len(sys.argv) > 1 else "male"
    if mode == "male":
        print("== MALE+FEMALE+DARKRUN filtered sweep 0x180402e1a..0x180403d11 ==")
        sweep(0x180402e1a, 0x180403d11, True)
    elif mode == "floats":
        print("== rdata float constants ==")
        floats([0x1804fbfd0, 0x1804fb6e8, 0x1804fe5a0, 0x1804fe530, 0x1804fef74,
                0x1804fe78c, 0x1804fe518, 0x180502304, 0x1804fb6e0, 0x1804fbfd4])
    elif mode == "dark":
        print("== dark-run block (female, after the two eye calls) 0x1804033eb..0x180403760 ==")
        full(0x1804033eb, 0x180403760)
    elif mode == "eyes":
        print("== female eye-call sites 0x180403340..0x1804033f0 ==")
        full(0x180403340, 0x1804033f0)
    elif mode == "male1":
        print("== male expr ladder entry 0x180402e1a..0x180402e60 ==")
        full(0x180402e1a, 0x180402e60)
    elif mode == "tail":
        print("== bounds-error tail 0x18040b1d0..0x18040b210 ==")
        full(0x18040b1d0, 0x18040b210)
    elif mode == "rx":
        import re as _re
        lo = int(sys.argv[2], 0); hi = int(sys.argv[3], 0); pat = _re.compile(sys.argv[4])
        off = va2fo(lo)
        code = data[off:off + (hi - lo)]
        print(f"== regex sweep {lo:#x}..{hi:#x} /{sys.argv[4]}/ ==")
        for ins in md.disasm(code, lo):
            txt = (ins.mnemonic + " " + ins.op_str).strip()
            if pat.search(txt):
                print(f"{ins.address:#x}: {ins.bytes.hex():<22} {txt}")
    elif mode == "slots":
        import re as _re
        lo = 0x180400400; hi = 0x18040b1eb
        off = va2fo(lo)
        code = data[off:off + (hi - lo)]
        print(f"== [rsp+0x3a0] slot accesses inside FUN_180400400 ==")
        for ins in md.disasm(code, lo):
            if "rsp + 0x3a0" in ins.op_str:
                print(f"{ins.address:#x}: {ins.bytes.hex():<22} {ins.mnemonic} {ins.op_str}")
    elif mode == "win":
        lo = int(sys.argv[2], 0); ln = int(sys.argv[3], 0)
        print(f"== full window {lo:#x} + {ln:#x} ==")
        full(lo, lo + ln)
    print("DONE")