import pefile
path = r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe'
p = pefile.PE(path)
print('MACHINE:', hex(p.FILE_HEADER.Machine))
print('SECTIONS:')
for s in p.sections:
    name = s.Name.decode(errors='ignore').strip('\x00')
    print(name, 'vsize=', s.Misc_VirtualSize, 'raw=', s.SizeOfRawData, 'entropy=%.2f' % s.get_entropy())
print('IMPORTS:')
try:
    for entry in p.DIRECTORY_ENTRY_IMPORT:
        print('DLL:', entry.dll.decode())
        for imp in entry.imports[:20]:
            n = imp.name.decode() if imp.name else str(imp.ordinal)
            print('  ', n)
        if len(entry.imports) > 20:
            print('   ... +%d more' % (len(entry.imports)-20))
except Exception as e:
    print('no imports:', e)
print('overlay_start:', p.get_overlay_data_start_offset())
import os
print('filesize:', os.path.getsize(path))
