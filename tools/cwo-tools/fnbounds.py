import pefile, struct
p = (r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta'
     r'\releases\9f3d1745fe97ec9c8cf4d40de5111130166eb76efe6b04c9f8c4e62fcd4cbdf1'
     r'\cubeworld-avx2.dll')
pe = pefile.PE(p)
base = pe.OPTIONAL_HEADER.ImageBase
pdata = [s for s in pe.sections if s.Name.rstrip(b'\x00') == b'.pdata'][0]
raw = pdata.get_data()
for addr in (0x18043741b, 0x180437d38):
    best = None
    for i in range(len(raw) // 12):
        b, e, u = struct.unpack('<III', raw[i*12:(i+1)*12])
        if base + b <= addr < base + e:
            best = (base + b, base + e)
            break
    print(hex(addr), '-> fn', hex(best[0]), '-', hex(best[1]) if best else None)
