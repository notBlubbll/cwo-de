"""Find the launcher's WSP1 response builders: locate the schema field-name strings, then scan
.text for RIP-relative references (lea/mov reg,[rip+disp32]) that point at them."""
import re, struct

P = r"C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe"
d = open(P, "rb").read()

# --- PE sections (so file offset <-> VA is exact) ---------------------------------------
pe = struct.unpack_from("<I", d, 0x3C)[0]
machine, nsec, _, _, _, optsize, _ = struct.unpack_from("<HHIIIHH", d, pe + 4)
image_base = struct.unpack_from("<Q", d, pe + 4 + 24)[0]
secs = []
sec = pe + 4 + 20 + optsize
for i in range(nsec):
    name = d[sec + i * 40:sec + i * 40 + 8].rstrip(b"\x00").decode("latin1", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, sec + i * 40 + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
print(f"image_base=0x{image_base:x}  sections={[s[0] for s in secs]}")


def off_to_va(off):
    for name, va, vs, ra, rs in secs:
        if ra <= off < ra + rs:
            return image_base + va + (off - ra)
    return None


def va_to_off(va):
    rva = va - image_base
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


# --- locate the field names ------------------------------------------------------------
KEYS = [b"username", b"revision", b"announcements", b"endpoints", b"expiresAt"]
targets = {}
for k in KEYS:
    for m in re.finditer(re.escape(k), d):
        va = off_to_va(m.start())
        if va:
            targets.setdefault(k.decode(), []).append(va)
print("string VAs:", {k: [hex(v) for v in vs[:3]] for k, vs in targets.items()})

# --- scan .text for lea r64,[rip+disp32] / mov r64,[rip+disp32] pointing at them --------
text = next(s for s in secs if s[0] == ".text")
tname, tva, tvsize, tra, trsize = text
code = d[tra:tra + trsize]
code_va = image_base + tva
hits = []
i = 0
while i < len(code) - 7:
    b = code[i]
    # REX.W + 8D/8B, modrm with mod=00 rm=101  ->  [rip+disp32]
    if b in (0x48, 0x4C) and code[i + 1] in (0x8D, 0x8B) and (code[i + 2] & 0xC7) == 0x05:
        disp = struct.unpack_from("<i", code, i + 3)[0]
        tgt = code_va + i + 7 + disp
        for k, vas in targets.items():
            for va in vas:
                if va <= tgt < va + 64:
                    hits.append((code_va + i, k, tgt))
    i += 1
print(f"\nreferences to schema strings: {len(hits)}")
for a, k, t in hits[:40]:
    print(f"  0x{a:x}  ->  {k} (+{t - targets[k][0]} at 0x{t:x})")
