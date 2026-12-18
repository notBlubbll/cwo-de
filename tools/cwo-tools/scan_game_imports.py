import pefile
mods = {}
for tag in ['avx2', 'baseline']:
    path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971\cubeworld-%s.dll' % tag
    p = pefile.PE(path, fast_load=True)
    p.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_IMPORT']])
    for entry in p.DIRECTORY_ENTRY_IMPORT:
        dll = entry.dll.decode().lower()
        for imp in entry.imports:
            n = imp.name.decode() if imp.name else ''
            mods.setdefault(n, set()).add(dll)
exe = pefile.PE(r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971\cubeworld.exe', fast_load=True)
exe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_IMPORT']])
exem = {}
for entry in exe.DIRECTORY_ENTRY_IMPORT:
    dll = entry.dll.decode().lower()
    for imp in entry.imports:
        n = imp.name.decode() if imp.name else ''
        exem.setdefault(n, set()).add(dll)
interesting = ['CallNamedPipe', 'TransactNamedPipe', 'CreateNamedPipe', 'CreateFileW', 'ReadFile', 'WriteFile',
               'NtOpenFile', 'NtCreateFile', 'NtReadFile', 'CreateFileMapping', 'MapViewOfFile', 'OpenFileMapping',
               'GetEnvironmentVariable', 'GetEnvironmentStrings', 'CreatePipe', 'PeekNamedPipe',
               'CryptVerify', 'CryptString', 'Base64', 'CryptBinary', 'BCryptDecrypt', 'CryptDecrypt',
               'sendto', 'WSASendTo', 'recvfrom', 'connect', 'WSAConnect', 'getaddrinfo', 'socket',
               'LoadLibrary', 'GetProcAddress']
print('=== DLL(avx2) interesting imports ===')
for k in interesting:
    hits = [(n, sorted(d)) for n, d in mods.items() if k.lower() in n.lower()]
    for n, d in hits:
        print(' ', n, '<-', d)
print('=== EXE interesting imports ===')
for k in interesting:
    hits = [(n, sorted(d)) for n, d in exem.items() if k.lower() in n.lower()]
    for n, d in hits:
        print(' ', n, '<-', d)
