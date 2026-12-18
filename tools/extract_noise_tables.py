"""Extract the official's two noise table instances from the dll .rdata, derive
the exact perm512/permMod12 arrays the way the official's lazy-init does, and emit
them as C arrays for delta's port.

The init (FUN_1800e09a0 et al): gradient = 0x120 bytes @ blob; perm blob 0x400;
the u16 perm source (blob+0x920); derive loop:
  for i in 0..0x200 step 2:
     lo = src[i & 0xfe]; hi = src[(i+1) & 0xff]
     perm512[i] = lo;  permMod12[i] = lo % 12
     perm512[i+1] = hi; permMod12[i+1] = hi % 12
(the %12 uses the b + (b/3 & 0xfc)*-3 trick).
Emits omega_noise_tables.h with both instances."""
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


def derive(gradient_va, out):
    grad_off = va_to_file(gradient_va)
    # gradient: 0x120 bytes = 36 doubles (12 gradients x 3)
    grads = struct.unpack_from("<36d", data, grad_off)
    # the perm source: the blob at gradient_va + 0x920 (0x1804e3a50 -> 0x1804e4370? no:
    # the init copies perm 0x400 from gradient_va+0x120 and the u16 source from +0x920)
    # observed: table1 gradient 0x1804e3a50, perm 0x1804e3b70 = +0x120,
    #           u16 source 0x1804e3f70 = +0x520
    perm_off = va_to_file(gradient_va + 0x120)
    src_off = va_to_file(gradient_va + 0x520)
    perm512 = [0] * 512
    mod12 = [0] * 512
    src = data[src_off:src_off + 0x200]
    for i in range(0, 0x200, 2):
        lo = src[i & 0xFE]
        hi = src[(i + 1) & 0xFF]
        perm512[i] = lo
        perm512[i + 1] = hi
        mod12[i] = lo + (lo // 3 & 0xFC) * -3
        mod12[i + 1] = hi + (hi // 3 & 0xFC) * -3
    with open(out, "w", encoding="utf-8") as f:
        f.write("// The official Omega noise tables, extracted byte-exact from\n")
        f.write("// cubeworld-avx2.dll .rdata (releases 3f902e96) by tools/extract_noise_tables.py.\n")
        f.write("// Gradient blob @ 0x%x (0x120 bytes = 12 cuboctahedron gradients x 3 doubles).\n" % gradient_va)
        f.write("// The perm derivation follows the official's lazy-init loop exactly.\n\n")
        f.write("static const double omegaGradA[12][3] = {\n")
        for g in range(12):
            f.write("    { %.17g, %.17g, %.17g },\n" % (grads[g * 3], grads[g * 3 + 1], grads[g * 3 + 2]))
        f.write("};\n\nstatic const unsigned char omegaPermA[512] = {\n")
        for r in range(0, 512, 16):
            f.write("    " + ", ".join(str(b) for b in perm512[r:r + 16]) + ",\n")
        f.write("};\n\nstatic const unsigned char omegaPermMod12A[512] = {\n")
        for r in range(0, 512, 16):
            f.write("    " + ", ".join(str(b) for b in mod12[r:r + 16]) + ",\n")
        f.write("};\n")
    print("wrote %s (gradient @%x: first grad %.1f,%.1f,%.1f; perm[0..15]=%s)" %
          (out, gradient_va, grads[0], grads[1], grads[2], perm512[:16]))
    return grads, perm512, mod12


derive(0x1804E3A50, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\omega_noise_tableA.h")
derive(0x1804E6DA0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\omega_noise_tableB.h")
