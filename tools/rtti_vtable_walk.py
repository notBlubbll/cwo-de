"""RTTI -> vtable walk for the widget classes that did not match the standard
draw-trio shape (system_widget, options_widget, skill_widget, vendor_widget).

Walk: .?AV string VA -> type descriptor (TD = strVA - 0x10) -> search .rdata for
the 4-byte RVA of the TD (the COL's pTypeDescriptor at COL+0x0C, COL signature 1
at COL+0x00) -> search for the 8-byte VA of the COL (a vtable's RTTI slot, sits at
vtable-8) -> dump the vtable's function slots + count code xrefs to the vtable VA
(static scan of the whole image for LEA/mov absolute addresses is unreliable, so
we just report the slots; the ctor will be found via Ghidra VtableXref).
"""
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


def file_to_va(off):
    for name, sva, vsize, rawsize, rawoff in sections:
        if rawoff <= off < rawoff + rawsize:
            return BASE + sva + (off - rawoff)
    return None


def read_cstring(va, limit=200):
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


def find_all(haystack_start, haystack_end, needle):
    hits = []
    i = haystack_start
    while True:
        i = data.find(needle, i, haystack_end)
        if i < 0:
            return hits
        hits.append(i)
        i += 1


rdata = next(s for s in sections if s[0] == ".rdata")
rd_lo, rd_hi = rdata[4], rdata[4] + rdata[3]

CLASSES = ["player_nameplate_widget", "mini_bar_widget", "nameplate_widget",
           "social_widget", "vendor_widget", "chat_widget"]

for cls in CLASSES:
    needle = b".?AV" + cls.encode()
    str_offs = find_all(0, len(data), needle)
    for so in str_offs:
        # accept both ".?AVcls@@" (global) and ".?AVcls@ns@@" (namespaced)
        if data[so + len(needle):so + len(needle) + 1] != b"@":
            continue
        str_va = file_to_va(so)
        if str_va is None:
            continue
        td_va = str_va - 0x10
        td_rva = td_va - BASE
        # find COLs: 4-byte td_rva, signature 1 at -12
        for off in find_all(rd_lo, rd_hi, struct.pack("<I", td_rva)):
            if off % 4:
                continue
            col_sig = struct.unpack_from("<I", data, off - 12)[0]
            if col_sig != 1:
                continue
            col_va = file_to_va(off - 12)
            if col_va is None:
                continue
            # the vtable slot: 8-byte pointer to the COL
            for vo in find_all(rd_lo, rd_hi, struct.pack("<Q", col_va)):
                vt_va = file_to_va(vo + 8)
                if vt_va is None:
                    continue
                slots = []
                p = va_to_file(vt_va)
                for k in range(64):
                    q = struct.unpack_from("<Q", data, p + k * 8)[0]
                    if not (BASE + 0x1000 <= q < BASE + 0x4da000):
                        break
                    slots.append(q)
                print("class %-24s str@%x td@%x col@%x vtable@%x  slots(%d): %s"
                      % (cls, str_va, td_va, col_va, vt_va, len(slots),
                         " ".join("%x" % s for s in slots[:14])))
