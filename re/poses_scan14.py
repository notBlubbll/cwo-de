# poses_scan14.py — strings + the sit constant -0.14f, and who references it.
import struct, pefile, bisect

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL, fast_load=True)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}

def blob(name):
    s = sec[name]
    return pe.get_data(s.VirtualAddress, s.SizeOfRawData), BASE + s.VirtualAddress

RDATA, RVA = blob(".rdata")
DATA, DVA = blob(".data")
TEXT, TVA = blob(".text")

needles = [b"nimation", b"addSprites", b"Animation", b"pose", b"m_animation"]
for name, b, va in (("rdata", RDATA, RVA), ("data", DATA, DVA)):
    for n in needles:
        s = 0
        c = 0
        first = []
        while True:
            j = b.find(n, s)
            if j < 0:
                break
            c += 1
            if len(first) < 3:
                # print a short ascii window
                w = b[max(0, j - 16):j + 32]
                z = "".join(chr(x) if 32 <= x < 127 else "." for x in w)
                first.append((va + j, z))
            s = j + 1
        if c:
            print("%s %r count=%d" % (name, n, c))
            for a, z in first:
                print("   %#x %s" % (a, z))

neg014 = struct.pack("<f", -0.14)
print("\n-0.14f bytes", neg014.hex())
for name, b, va in (("rdata", RDATA, RVA), ("data", DATA, DVA), ("text", TEXT, TVA)):
    s = 0
    hits = []
    while True:
        j = b.find(neg014, s)
        if j < 0:
            break
        hits.append(va + j)
        s = j + 1
    print("%s -0.14f hits: %d %s" % (name, len(hits), " ".join(hex(h) for h in hits[:12])))

# also  -0.15f (sleep offset tweak) and 1.25f
for label, val in (("-0.15", -0.15), ("1.25", 1.25), ("-70", -70.0), ("-50", -50.0), ("120", 120.0)):
    pat = struct.pack("<f", val)
    s = 0
    c = 0
    while True:
        j = RDATA.find(pat, s)
        if j < 0:
            break
        c += 1
        s = j + 1
    print("rdata %s count=%d" % (label, c))
