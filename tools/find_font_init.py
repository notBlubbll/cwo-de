"""Find rip-relative references to a VA in the dll's .text (who initializes the font?)."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
pe_off = struct.unpack_from("<I", data, 0x3C)[0]
num_sec = struct.unpack_from("<H", data, pe_off + 6)[0]
opt_size = struct.unpack_from("<H", data, pe_off + 20)[0]
sec_off = pe_off + 24 + opt_size
TEXT_VA, TEXT_RAW, TEXT_SIZE = None, None, None
for i in range(num_sec):
    s = sec_off + i * 40
    name = data[s:s + 8].rstrip(b"\0").decode()
    vaddr = struct.unpack_from("<I", data, s + 12)[0]
    rsize = struct.unpack_from("<I", data, s + 16)[0]
    raddr = struct.unpack_from("<I", data, s + 20)[0]
    if name == ".text":
        TEXT_VA, TEXT_RAW, TEXT_SIZE = 0x180000000 + vaddr, raddr, rsize
print(".text VA 0x%x raw 0x%x size 0x%x" % (TEXT_VA, TEXT_RAW, TEXT_SIZE))
sec = data[TEXT_RAW:TEXT_RAW + TEXT_SIZE]

TARGETS = {
    0x1805801DC: "font object (DAT_1805801dc)",
    0x1806009EC: "font table B header (DAT_1806009ec)",
    0x1805C01EC: "font widths (DAT_1805c01ec)",
    0x1804FC340: "race-name ptr table",
    0x18071C760: "instance-ID pool",
}

hits = {v: [] for v in TARGETS.values()}
n = len(sec)
for i in range(n - 7):
    # lea r64, [rip+disp32]: 48/4C 8D x
    b0, b1 = sec[i], sec[i + 1]
    if b0 in (0x48, 0x4C) and b1 == 0x8D and (sec[i + 2] & 0xC7) == 0x05:
        disp = struct.unpack_from("<i", sec, i + 3)[0]
        src_va = TEXT_VA + i
        tgt = src_va + 7 + disp
        if tgt in TARGETS:
            hits[TARGETS[tgt]].append((src_va, "lea"))
    # mov [rip+disp32] or mov r/m <- imm with abs addressing: 48/4C 89/8B/B8+C7 05
    if b0 in (0x48, 0x4C) and b1 in (0x89, 0x8B, 0xC7) and (sec[i + 2] & 0xC7) == 0x05:
        disp = struct.unpack_from("<i", sec, i + 3)[0]
        src_va = TEXT_VA + i
        tgt = src_va + 7 + disp
        if tgt in TARGETS:
            hits[TARGETS[tgt]].append((src_va, "mov"))

for name, refs in hits.items():
    print("\n%s: %d refs" % (name, len(refs)))
    for va, kind in refs[:20]:
        print("   0x%x %s" % (va, kind))
