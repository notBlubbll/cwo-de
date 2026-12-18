#!/usr/bin/env python3
"""plotme40_01112.py - minimal SPIR-V dumper for the game's shaders.
SPIR-V: 5-word header, then (wordCount<<16 | opcode) instructions.
Extracts: OpString(5)/OpName(5)/OpMemberName(6) debug text,
OpConstant(43) float32 values, OpDecorate(71) DescriptorSet(3)/
Binding(33) layout. Goal: does solid.frag have a point-light
array UBO (dynamic lights) or just sun+ambient?"""
import struct, sys

def dump(path, do_consts=True, max_str=200):
    d = open(path, "rb").read()
    words = struct.unpack_from("<%dI" % (len(d)//4), d)
    if words[0] != 0x07230203:
        print(f"{path}: NOT spir-v (magic {words[0]:#x})")
        return
    print(f"\n########## {path} ##########")
    print(f"  version={words[1]>>16 & 0xffff:#x} gen={words[2]:#x} bound={words[3]}")
    i = 5
    strings = []
    consts = []          # (op, typeId, resultId, valueWords)
    decor = []           # (target, decoration, extra)
    ftypes = set()       # result ids of OpTypeFloat 32
    vtypes = {}          # vector type id -> (elem type id, count)
    atypes = set()       # OpTypeArray ids -> elem id
    while i < len(words):
        w = words[i]
        op = w & 0xFFFF
        cnt = w >> 16
        if cnt == 0:
            print("  (wordCount 0 at %d)" % i); break
        ins = words[i+1:i+cnt]
        if op == 5 and cnt > 4:            # OpString
            s = b"".join(struct.pack("<I", x) for x in ins[1:])
            strings.append(s.split(b"\0")[0].decode("utf-8", "replace"))
        elif op == 5 and cnt == 3:         # OpName
            pass
        elif op == 6 and cnt > 3:          # OpMemberName
            s = b"".join(struct.pack("<I", x) for x in ins[2:])
            strings.append("[member " + str(ins[0]) + "." + str(ins[1]) + "] " + s.split(b"\0")[0].decode("utf-8", "replace"))
        elif op == 22 and cnt == 4 and ins[1] == 32:   # OpTypeFloat 32
            ftypes.add(ins[0])
        elif op == 23 and cnt == 5:         # OpTypeVector
            vtypes[ins[0]] = (ins[1], ins[2])
        elif op == 28 and cnt == 5:         # OpTypeArray
            atypes.add(ins[1])
        elif op == 43 and cnt == 4:         # OpConstant
            consts.append((ins[0], ins[1], ins[2]))
        elif op == 71:                     # OpDecorate
        # OpDecorate target decoration [literal]
            if len(ins) >= 2:
                decor.append((ins[0], ins[1], ins[2] if len(ins) > 2 else None))
        i += cnt
    # strings
    if strings:
        print("  --- strings/names ---")
        for s in strings[:max_str]:
            print("   ", s)
    # descriptor layout
    names = { "desc_set":3, "binding":33 }
    print("  --- descriptor decorations (set/binding) ---")
    for t, dec, extra in decor:
        if dec == 3 or dec == 33:
            print(f"    id={t} {'set' if dec==3 else 'bind'}={extra}")
    # float constants (f32 only)
    if do_consts:
        print("  --- float32 constants ---")
        seen = {}
        for tid, rid, val in consts:
            if tid in ftypes:
                f = struct.unpack("<f", struct.pack("<I", val))[0]
                seen[rid] = (f, tid)
        for rid, (f, tid) in sorted(seen.items(), key=lambda kv: kv[1][0]):
            print(f"    id%{rid}: {f:.6g}")
        print(f"    (total {len(seen)})")

if __name__ == "__main__":
    sh = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\shaders"
    import os
    which = sys.argv[1:] or ["solid.frag.spv"]
    for s in which:
        dump(os.path.join(sh, s), do_consts=(s.endswith("frag.spv")))
