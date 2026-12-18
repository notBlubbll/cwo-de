"""spv_analyze.py - read the official's SPIR-V shaders without the SDK.

Extracts, per module: the SPIR-V version, the generator, the ENTRY POINTS, every
OpName symbol, and the descriptor set/binding decorations. That is the render
pipeline's actual interface: what each shader stage expects to be bound.
"""
import glob
import os
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DIR = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\shaders")

OP_NAME = 5
OP_ENTRY_POINT = 15
OP_DECORATE = 71
OP_TYPE_POINTER = 32
OP_VARIABLE = 59

DECOR_BINDING = 33
DECOR_DESCRIPTOR_SET = 34
DECOR_LOCATION = 30

MODELS = {0: "Vertex", 4: "Fragment", 5: "Compute", 1: "TessControl",
          2: "TessEval", 3: "Geometry"}


def read_string(words, index):
    out = bytearray()
    while index < len(words):
        w = words[index]
        for shift in (0, 8, 16, 24):
            c = (w >> shift) & 0xFF
            if c == 0:
                return out.decode("utf-8", "replace"), index + 1
            out.append(c)
        index += 1
    return out.decode("utf-8", "replace"), index


def analyze(path):
    data = open(path, "rb").read()
    words = list(struct.unpack("<%dI" % (len(data) // 4), data[:len(data) // 4 * 4]))
    if not words or words[0] != 0x07230203:
        return None
    version = words[1]
    generator = words[2]
    names = {}
    entry = []
    binds = {}
    locs = {}
    i = 5
    while i < len(words):
        wc = (words[i] >> 16) & 0xFFFF
        op = words[i] & 0xFFFF
        if wc == 0:
            break
        if op == OP_ENTRY_POINT and i + 2 < len(words):
            model = words[i + 1]
            name, _ = read_string(words, i + 3)
            entry.append((MODELS.get(model, str(model)), name))
        elif op == OP_NAME and i + 2 < len(words):
            target = words[i + 1]
            name, _ = read_string(words, i + 2)
            names[target] = name
        elif op == OP_DECORATE and i + 2 < len(words):
            target = words[i + 1]
            dec = words[i + 2]
            if dec == DECOR_BINDING and wc >= 4:
                binds.setdefault(target, {})["binding"] = words[i + 3]
            elif dec == DECOR_DESCRIPTOR_SET and wc >= 4:
                binds.setdefault(target, {})["set"] = words[i + 3]
            elif dec == DECOR_LOCATION and wc >= 4:
                locs[target] = words[i + 3]
        i += wc
    return {
        "version": "%d.%d" % ((version >> 16) & 0xFF, (version >> 8) & 0xFF),
        "generator": generator,
        "entry": entry,
        "binds": binds,
        "names": names,
        "locs": locs,
    }


def main():
    files = sorted(glob.glob(os.path.join(DIR, "*.spv")))
    print("SPIR-V modules: %d\n" % len(files))
    for path in files:
        info = analyze(path)
        base = os.path.basename(path)
        if not info:
            print("%-34s NOT SPIR-V" % base)
            continue
        stages = ", ".join("%s:%s" % e for e in info["entry"])
        print("%-34s v%-5s %s" % (base, info["version"], stages))
        if info["binds"]:
            parts = []
            for target, b in sorted(info["binds"].items()):
                nm = info["names"].get(target, "#%d" % target)
                parts.append("%s[set %s, bind %s]" % (nm, b.get("set", "?"), b.get("binding", "?")))
            print("      bindings: %s" % "; ".join(parts[:10]))
    print()
    # a summary of the shadow vs main verts
    shadows = [os.path.basename(f) for f in files if "shadow" in os.path.basename(f)]
    print("shadow-caster stages (%d): %s" % (len(shadows), ", ".join(shadows)))


if __name__ == "__main__":
    main()
