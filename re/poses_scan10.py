# poses_scan10.py — find switch jump tables whose case count is in the animation-id
# range (40..130), and report the compare immediate + table base + owner.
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

md = Cs(CS_ARCH_X86, CS_MODE_64)

# cmp r32, imm32 : 81 /7 id   or 3D imm32 (cmp eax,imm32)
# followed within 12 bytes by ja/jae (0F 87 / 0F 83) and within 30 bytes by
# lea r64,[rip+disp] (48/4C 8D 05/0D/15/1D/25/2D/35/3D).
hits = []
i = 0
n = len(TEXT) - 16
while i < n - 40:
    imm = None
    ilen = 0
    b = TEXT[i]
    # cmp eax, imm32
    if b == 0x3D:
        imm = struct.unpack_from("<I", TEXT, i + 1)[0]
        ilen = 5
    # REX + 81 /7 imm32
    elif b in (0x41, 0x40) and TEXT[i + 1] == 0x81 and ((TEXT[i + 2] >> 3) & 7) == 7 and (TEXT[i + 2] >> 6) == 3:
        imm = struct.unpack_from("<I", TEXT, i + 3)[0]
        ilen = 7
    elif b == 0x81 and ((TEXT[i + 1] >> 3) & 7) == 7 and (TEXT[i + 1] >> 6) == 3:
        imm = struct.unpack_from("<I", TEXT, i + 2)[0]
        ilen = 6
    if imm is None or not (40 <= imm <= 140):
        i += 1
        continue
    window = TEXT[i:i + 48]
    # ja rel32
    ja = window.find(b"\x0F\x87")
    if ja < 0 or ja > 14:
        i += 1
        continue
    # lea rip in the next 40 bytes after the cmp
    lea_at = None
    for k in range(ilen, min(48, len(window) - 6)):
        if window[k] in (0x48, 0x4C) and window[k + 1] == 0x8D and (window[k + 2] & 0xC7) == 0x05:
            lea_at = k
            break
    if lea_at is None:
        i += 1
        continue
    disp = struct.unpack_from("<i", window, lea_at + 3)[0]
    lea_va = TEXT_VA + i + lea_at
    tgt = lea_va + 7 + disp
    o = owner(TEXT_VA + i)
    hits.append((TEXT_VA + i, imm, tgt, o[0] if o else 0, (o[1] - o[0]) if o else 0))
    i += ilen

print("candidate switches: %d" % len(hits))
for va, imm, tgt, fn, sz in hits:
    print("  %#x cmp imm=%d (0x%x) jt=%#x  FUN_%x size=%d" % (va, imm, imm, tgt, fn, sz))
