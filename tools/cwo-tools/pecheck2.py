import re, pefile
path = r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe'
data = open(path,'rb').read()
print('size', len(data))
def count(pat):
    if isinstance(pat, str):
        pat = pat.encode()
    return len(re.findall(pat, data))
markers = [
 b'rustc', b'.rustc', b'rust_panic', b'core::panicking', b'alloc::',
 b'Go build', b'gopclntab', b'runtime.goexit', b'runtime.gopanic', b'golang',
 b'FlutterEngine', b'flutter_windows', b'org-dartlang', b'dartvm',
 b'Electron', b'app.asar', b'node.dll', b'chrome-electron', b'v8::',
 b'__tauri', b'tauri', b'WebView2', b'WebView2Loader',
 b'System.Private.CoreLib', b'DotNet', b'com.host', b'_hostfxr', b'hostfxr', b'dotnet', b'mscoree', b'_CorExeMain', b'v4.0.30319', b'sfx entry',
 b'PyInstaller', b'_MEI', b'python3', b'pyinstaller', b'CPython',
 b'Qt5Core', b'Qt6Core', b'QApplication',
 b'UnityPlayer', b'UnrealEngine', b'Godot',
 b'nw.js', b'cef', b'CEF', b'Chromium',
 b'Delphi', b'AutoIt', b'Inno Setup',
 b'Wails', b'wails',
 b'Neutralino',
 b'NWJS',
 b'Svelte', b'React', b'Vue',
]
for m in markers:
    c = count(m)
    if c:
        print(m.decode(errors='ignore'), ':', c)
# linker / rich / compiler
p = pefile.PE(path)
print('OPTIONAL_HEADER MajorLinkerVersion/Minor:', p.OPTIONAL_HEADER.MajorLinkerVersion, p.OPTIONAL_HEADER.MinorLinkerVersion)
print('ImageBase:', hex(p.OPTIONAL_HEADER.ImageBase))
try:
    print('RICH:', bool(p.RICH_HEADER))
    if p.RICH_HEADER:
        print(' rich keys:', list(p.RICH_HEADER.values)[:10] if hasattr(p.RICH_HEADER,'values') else 'present')
except Exception as e:
    print('rich err', e)
# version info strings
try:
    for fi in p.FileInfo:
        for st in fi.StringTable:
            for k,v in st.entries.items():
                print('VER', k.decode(errors='ignore'), '=', v.decode(errors='ignore')[:200])
except Exception as e:
    print('ver err', e)
# first ascii strings sample around interesting areas: extract printable strings containing keywords case-insensitive
import re as re2
strs = re2.findall(rb'[\x20-\x7e]{6,}', data)
print('total printable strings>=6:', len(strs))
# print a few that look like framework paths
for s in strs:
    sl = s.lower()
    if any(k in sl for k in [b'.js', b'node', b'wollay', b'launcher', b'version', b'wails', b'tauri', b'flutter', b'electron']):
        pass
# dump 40 wollay-related
n=0
for s in strs:
    if b'wollay' in s.lower() or b'launcher' in s.lower():
        print(s[:220])
        n+=1
        if n>40: break
