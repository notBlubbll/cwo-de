import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

LIBS = ["sqlite", "libogg", "libvorbis", "vorbisfile", "zlib", "freetype", "pugixml"]

for tree in ("release", "omega"):
    root = os.path.join(ic, tree)
    cl = os.path.join(root, "CMakeLists.txt")
    txt = open(cl, encoding="utf-8", errors="replace").read()

    # 1. WINDOWS_EXPORT_ALL_SYMBOLS after the standard-required line (idempotent)
    if "CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS" not in txt:
        anchor = "set(CMAKE_CXX_STANDARD_REQUIRED ON)\n"
        inject = anchor + (
            "# Build the third-party libraries as DLLs (the original-game / alpha-64 runtime\n"
            "# layout) instead of static .lib archives: CMake emits xxx.dll + the xxx.lib import\n"
            "# library, and the auto-generated export table keeps the exe linking unchanged.\n"
            "set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)\n")
        txt = txt.replace(anchor, inject, 1)

    # 2. STATIC -> SHARED for the 7 thirdparty libs
    for lib in LIBS:
        old = "add_library(%s STATIC" % lib
        new = "add_library(%s SHARED" % lib
        if old in txt:
            txt = txt.replace(old, new, 1)
            print("[%s] %s STATIC -> SHARED" % (tree, lib))

    # 3. inter-DLL link dependencies (DLLs must import their own deps)
    if "target_link_libraries(libvorbis PRIVATE libogg)" not in txt:
        anchor = "target_include_directories(libvorbis PUBLIC thirdparty/libvorbis/include)"
        idx = txt.find(anchor)
        if idx >= 0:
            end = txt.find("\n", idx) + 1
            txt = txt[:end] + "target_link_libraries(libvorbis PRIVATE libogg)\n" + txt[end:]
            print("[%s] libvorbis -> libogg link added" % tree)
    if "target_link_libraries(vorbisfile PRIVATE libvorbis libogg)" not in txt:
        # anchor: the vorbisfile PRIVATE include line
        m = re.search(r"target_include_directories\(vorbisfile PRIVATE[^\n]*\n", txt)
        if m:
            txt = txt[:m.end()] + "target_link_libraries(vorbisfile PRIVATE libvorbis libogg)\n" + txt[m.end():]
            print("[%s] vorbisfile -> libvorbis,libogg link added" % tree)

    open(cl, "w", encoding="utf-8", newline="\n").write(txt)

    # 4. FreeImage.cmake: STATIC -> SHARED
    fi = os.path.join(root, "cmake", "FreeImage.cmake")
    fitxt = open(fi, encoding="utf-8", errors="replace").read()
    if "add_library(FreeImage STATIC" in fitxt:
        fitxt = fitxt.replace("add_library(FreeImage STATIC", "add_library(FreeImage SHARED", 1)
        open(fi, "w", encoding="utf-8", newline="\n").write(fitxt)
        print("[%s] FreeImage STATIC -> SHARED" % tree)
print()
print("=== verify: the add_library lines in release ===")
for ln in open(os.path.join(ic, "release", "CMakeLists.txt"), encoding="utf-8", errors="replace"):
    if ln.startswith("add_library"):
        print("  " + ln.strip()[:70])
