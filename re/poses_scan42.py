import struct, pefile
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
for va in (0x18013c1ba, 0x18013c277):
    off=va-TEXT_VA
    b=TEXT[off:off+12]
    print(hex(va), b.hex())
    # VEX 3-byte: c4 rx pp opcode modrm disp32
    # find the disp32: last 4 bytes before we know length.
    # print possible targets for every 4-byte window
    for k in range(2, 8):
        disp=struct.unpack_from("<i", b, k)[0]
        end=va+k+4
        print("   disp@+%d = %#x  target=%#x" % (k, disp & 0xffffffff, end+disp))
