# poses_scan11.py — calibrate the switch idiom on a KNOWN jump table
# (skill membership gate 0x18016ca43, jt 0x18050C12C) then generalise.
import struct, pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
md = Cs(CS_ARCH_X86, CS_MODE_64)

def dump(va, n):
    off = va - TEXT_VA
    blob = TEXT[off:off + n]
    for ins in md.disasm(blob, va):
        print("  %#x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))

print("== known gate 0x18016ca30 ==")
dump(0x18016ca30, 70)

# Now a generic scan: any 'ja rel32' (0F 87) whose preceding 24 bytes contain a
# cmp-immediate, and the following 24 bytes contain 'jmp reg' via a table.
# Report the immediate + the lea target. Bounded: print only when the cmp imm
# is between 8 and 300.
print("\n== scanning ja-rel32 preceded by cmp imm ==")
count = 0
shown = 0
i = 24
n = len(TEXT) - 30
found = []
while i < n:
    if TEXT[i] == 0x0F and TEXT[i + 1] == 0x87:
        pre = TEXT[i - 24:i]
        # find the last cmp-imm32 in the prefix
        imm = None
        for k in range(len(pre) - 5, -1, -1):
            if pre[k] == 0x3D:
                imm = struct.unpack_from("<I", pre, k + 1)[0]
                break
            if pre[k] == 0x81 and k + 6 <= len(pre) and ((pre[k + 1] >> 3) & 7) == 7:
                # disp? only reg form (mod==3)
                if (pre[k + 1] >> 6) == 3:
                    imm = struct.unpack_from("<I", pre, k + 2)[0]
                    break
        if imm is not None and 8 <= imm <= 400:
            post = TEXT[i:i + 40]
            # a rip-relative lea after
            tgt = None
            for k in range(0, 34):
                if post[k] in (0x48, 0x4C) and k + 6 < 40 and post[k + 1] == 0x8D and (post[k + 2] & 0xC7) == 0x05:
                    disp = struct.unpack_from("<i", post, k + 3)[0]
                    tgt = TEXT_VA + i + k + 7 + disp
                    break
            if tgt:
                found.append((TEXT_VA + i, imm, tgt))
        i += 6
        continue
    i += 1
print("matches:", len(found))
for va, imm, tgt in found:
    print("  ja@%#x  bound=%d (0x%x)  lea->%#x" % (va, imm, imm, tgt))
