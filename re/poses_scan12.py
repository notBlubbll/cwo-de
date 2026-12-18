# poses_scan12.py — jump tables gated by `cmp r32, imm8` (83 /7 ib),
# the form a ~70-case AnimationId switch compiles to.
import struct, pefile, bisect
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T = sec[".text"]
TEXT = pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA = BASE + T.VirtualAddress
PD = sec[".pdata"]
pdata = pe.get_data(PD.VirtualAddress, PD.Misc_VirtualSize)
STARTS = []
for i in range(0, len(pdata) - 11, 12):
    b, e, u = struct.unpack_from("<III", pdata, i)
    if b:
        STARTS.append((BASE + b, BASE + e))
STARTS.sort()
KEYS = [s[0] for s in STARTS]

def owner(va):
    i = bisect.bisect_right(KEYS, va) - 1
    if 0 <= i and STARTS[i][0] <= va < STARTS[i][1]:
        return STARTS[i]
    return None

found = []
i = 0
n = len(TEXT) - 40
while i < n:
    # 83 /7 ib  (mod==3)   optionally with rex 0x41
    rex = 0
    k = i
    if TEXT[k] in (0x40, 0x41, 0x44, 0x45):
        rex = 1
        k += 1
    if k + 3 < n and TEXT[k] == 0x83 and (TEXT[k + 1] >> 6) == 3 and ((TEXT[k + 1] >> 3) & 7) == 7:
        imm = TEXT[k + 2]
        if 16 <= imm <= 127:
            # ja within next 10 bytes
            win = TEXT[k + 3:k + 16]
            if b"\x0F\x87" in win or (0x77 in win[:6]):
                post = TEXT[k:k + 36]
                tgt = None
                for p in range(0, 28):
                    if post[p] in (0x48, 0x4C) and p + 6 < 36 and post[p + 1] == 0x8D and (post[p + 2] & 0xC7) == 0x05:
                        disp = struct.unpack_from("<i", post, p + 3)[0]
                        tgt = TEXT_VA + i + rex + p + 7 + disp
                        break
                if tgt:
                    o = owner(TEXT_VA + i)
                    found.append((TEXT_VA + i, imm, tgt, o[0] if o else 0, (o[1] - o[0]) if o else 0))
            i = k + 3
            continue
    i += 1

print("imm8-bounded jump tables: %d" % len(found))
for va, imm, tgt, fn, sz in found:
    print("  %#x  cmp<=%3d  jt=%#x  FUN_%x sz=%d" % (va, imm, tgt, fn, sz))
