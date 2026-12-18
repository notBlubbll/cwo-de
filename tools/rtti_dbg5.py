import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
i = d.find(b".?AV<lambda_0>@?0??collect@controller_ui@plasma@@AEAAXXZ")
print("lambda_0 TD name at file 0x%x" % i)
print("=== 160 bytes BEFORE the TD name ===")
pre = d[i - 160:i]
for row in range(0, 160, 16):
    off = i - 160 + row
    print("  0x%06x: %s" % (off, pre[row:row + 16].hex(" ")))
print("=== TD name + 64 after ===")
print("  0x%06x: %s" % (i, d[i:i + 64].hex(" ")))
# interpret candidate COLs: look for signature dword 1 followed by zeros, then a dword that maps to a '.?AV' name
# scan the 160 bytes before for 6-dword COL pattern
for cand in range(i - 160, i - 24):
    sig = struct.unpack_from("<I", d, cand)[0]
    if sig == 1:
        f1 = struct.unpack_from("<I", d, cand + 4)[0]
        f2 = struct.unpack_from("<I", d, cand + 8)[0]
        td = struct.unpack_from("<I", d, cand + 12)[0]
        cd = struct.unpack_from("<I", d, cand + 16)[0]
        slf = struct.unpack_from("<I", d, cand + 20)[0]
        print("  candidate COL @0x%x: sig=%d off=%d cd=%d td_rva=0x%x cd_rva=0x%x self_rva=0x%x" % (cand, sig, f1, f2, td, cd, slf))
