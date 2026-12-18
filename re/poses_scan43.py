import struct, pefile
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
raw=pe.get_data(0x503E00, 32)
print("matrix offset vector @ 0x180503E00")
names=["head","body","left_weapon","right_weapon"]
for i in range(4):
    q=struct.unpack_from("<q", raw, i*8)[0]
    print("  %s: rbx+0x%x" % (names[i], q))
print("  left_foot: rbx+0x202c")
print("  right_foot: rbx+0x206c")
