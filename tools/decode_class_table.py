"""Decode the COMPLETE widget class table: walk the registry region, find every
[<TD pointer>, 0x180307cf0, 0x1803084a0 (the shared draw), 0x180308e00, <customs...>]
record, resolve each TD to its class name, and list the per-class custom methods.
THE definitive map of the official UI."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
BASE = 0x180000000

e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
opt_size = struct.unpack_from("<H", data, e_lfanew + 20)[0]
num_sections = struct.unpack_from("<H", data, e_lfanew + 6)[0]
sec_off = e_lfanew + 24 + opt_size
sections = []
for i in range(num_sections):
    o = sec_off + i * 40
    name = data[o:o + 8].rstrip(b"\0").decode()
    vsize, va, rawsize, rawoff = struct.unpack_from("<IIII", data, o + 8)
    sections.append((name, va, vsize, rawsize, rawoff))


def va_to_file(va):
    rva = va - BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


def read_cstring(va, limit=160):
    off = va_to_file(va)
    if off is None:
        return None
    end = data.find(b"\0", off, off + limit)
    if end < 0:
        return None
    try:
        return data[off:end].decode("ascii")
    except UnicodeDecodeError:
        return None


def q(va):
    off = va_to_file(va)
    return struct.unpack_from("<Q", data, off)[0] if off is not None else 0


def d(va):
    off = va_to_file(va)
    return struct.unpack_from("<I", data, off)[0] if off is not None else 0


# scan the whole .rdata for the shared-draw trio: [307cf0][3084a0][308e00]
trio = struct.pack("<QQQ", 0x180307cf0, 0x1803084a0, 0x180308e00)
i = 0
records = []
while True:
    i = data.find(trio, i)
    if i < 0:
        break
    # the TD pointer sits 8 bytes before the trio
    slot_va = None
    for name, sva, vsize, rawsize, rawoff in sections:
        if name == ".rdata" and rawoff <= i < rawoff + rawsize:
            slot_va = BASE + sva + (i - rawoff)
    if slot_va:
        td_ptr = q(slot_va - 8)
        customs = []
        a = slot_va + 24
        while True:
            c = q(a)
            if 0x180001000 <= c < 0x1804da000:
                customs.append(c)
                a += 8
            else:
                break
        # the TD pointer here is a full VA (record style) or an RVA field - resolve both
        td = td_ptr
        if td < BASE:
            td = BASE + td
        name = None
        off = va_to_file(td + 16)
        if off:
            name = read_cstring(td + 16)
        records.append((slot_va, td, name, customs))
    i += 8

print("=== THE OFFICIAL WIDGET CLASS TABLE ===")
for slot, td, name, customs in records:
    # the class identity: scan backward for a qword whose HIGH dword is a .rdata RVA
    # whose +16 carries a ".?AV" name (the registry record's type field).
    label = None
    off = va_to_file(slot)
    for back in range(8, 0x1A0, 8):
        qq = struct.unpack_from("<Q", data, off - back)[0]
        hi = qq >> 32
        if 0x4da000 <= hi < 0x580000:
            cand = BASE + hi
            nm = read_cstring(cand + 16)
            if nm and nm.startswith(".?AV"):
                label = nm[4:].split("@")[0]
                break
    if not label:
        label = name if (name and not name.startswith(".?AV")) else "?"
    print("draw-trio @0x%08x  %-34s customs: %s" %
          (slot, label, " ".join("%x" % c for c in customs)))
