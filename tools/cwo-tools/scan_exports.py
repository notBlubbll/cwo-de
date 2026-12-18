import pefile
for tag in ['avx2', 'baseline']:
    path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971\cubeworld-%s.dll' % tag
    p = pefile.PE(path, fast_load=True)
    p.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
    exps = []
    try:
        for e in p.DIRECTORY_ENTRY_EXPORT.symbols:
            n = e.name.decode(errors='ignore') if e.name else ('ord%d' % e.ordinal)
            exps.append(n)
    except AttributeError:
        pass
    print(tag, 'export count:', len(exps))
    for n in sorted(exps):
        if 'omega' in n.lower() or 'server' in n.lower() or 'client' in n.lower():
            print('  ', n)
    print('  (total shown if <40)')
    if len(exps) < 40:
        for n in sorted(exps):
            print('  .', n)
