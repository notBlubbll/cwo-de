import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import os
files = {
    "4436455f": r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\4436455f2c6135f7ff2b5ff4499fd961d83d796e45463525eaac352b000dc481\cubeworld.exe",
    "029ff4f1": r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\029ff4f10b842655a90e4a63539df0c1661d2fb7bb2b35b2a7f1e2d65dae6ebb\cubeworld.exe",
    "b6126c60": r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\b6126c60781805887d4982e161a5b569ad7059e81287d4b48482162b1ca30b10\cubeworld.exe",
    "6b72ef65(0.1.11-ref)": r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\6b72ef65d0fc8715735f1813ee9acd2202198d27cc5c14d0efc20e6421c81186\cubeworld.exe",
}
for tag, f in files.items():
    d = open(f, "rb").read(6 * 1024 * 1024)
    hits = set()
    for m in re.finditer(rb"0\.\d+\.\d+(?:\.\d+)?", d):
        hits.add(m.group().decode())
    # also utf-16le
    for m in re.finditer(rb"(?:0\.\d+\.\d+(?:\.\d+)?)\x00", d):
        pass
    for m in re.finditer(rb"v?0\.\d+\.\d+", d):
        pass
    print(tag, "->", sorted(hits)[:14])
