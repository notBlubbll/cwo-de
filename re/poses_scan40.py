import struct, pefile
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
va=0x18013c277+7+0x3c7b81
print("sprite offset table", hex(va))
raw=pe.get_data(va-BASE, 8*8)
for i in range(8):
    q=struct.unpack_from("<q", raw, i*8)[0]
    print("  slot %d: +0x%x" % (i, q))
va2=0x18013c1ba+7+0x3c7c1e
print("matrix offset table", hex(va2))
raw=pe.get_data(va2-BASE, 8*8)
for i in range(8):
    q=struct.unpack_from("<q", raw, i*8)[0]
    print("  slot %d: +0x%x" % (i, q))
