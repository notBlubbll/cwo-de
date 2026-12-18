import struct, sys, subprocess, os, re

# No-fog SPIR-V patcher v3 - LAYOUT-SAFE.
# v2 lesson: writing OpConstant INSIDE a function body is invalid SPIR-V layout
# (spirv-cross accepts it, the driver's validator does NOT -> the game stopped
# starting). v3 changes ZERO instruction structure: it only swaps an operand
# word inside an EXISTING OpExtInst FClamp:
#   terrain: t = clamp(viewPos.z/maxDist, 0.0, 1.0) -> max bound := min bound
#            => clamp(x, 0.0, 0.0) = 0 -> raw=0 -> w=0 -> fog mix AND sky blend die.
#   sky:     y = clamp(0.8 - fogPos.y*2, 0.0, 1.0) -> min bound := max bound
#            => clamp(x, 1.0, 1.0) = 1 -> pure sky (no horizon haze).
# Identification is still ORACLE-BASED (spirv-cross trial-decompiles an in-memory
# OpConstant form and accepts only the fog-t / sky-y signatures) - the applied
# form is the bound swap at the CONSUMING clamp, verified to exist exactly once.
# Usage: python nofog_patch.py dry|apply <shaders-dir>

MAGIC = 0x07230203
OP_CONSTANT = 43
OP_FSUB = 131
OP_FDIV = 136
OP_EXTINST = 12
GLSL_FCLAMP = 40

SPIRV_CROSS = r"C:\Tools\spirv-cross.exe"

def load_words(path):
    data = open(path, 'rb').read()
    words = list(struct.unpack('<%dI' % (len(data)//4), data[:len(data)//4*4]))
    assert words[0] == MAGIC
    return words

def instructions(words):
    i = 5
    out = []
    while i < len(words):
        wc = words[i] >> 16
        op = words[i] & 0xFFFF
        if wc == 0:
            break
        out.append((i, op, words[i+1:i+wc]))
        i += wc
    return out

def decompile(path):
    r = subprocess.run([SPIRV_CROSS, path], capture_output=True, timeout=120)
    return r.returncode, r.stdout.decode('utf-8', 'replace'), r.stderr.decode('utf-8', 'replace')

def trial_const(words, off, val):
    """ORACLE-ONLY trial (never written to disk): div/sub -> OpConstant(val)."""
    w2 = list(words)
    w2[off]     = (4 << 16) | OP_CONSTANT
    w2[off + 1] = words[off + 1]
    w2[off + 2] = words[off + 2]
    w2[off + 3] = val
    w2[off + 4] = (1 << 16) | 0
    return w2

def classify_glsl(glsl, kind):
    if kind == 'sky':
        return ['sky-y'] if re.search(r'float y = clamp\(1\.0, 0\.0, 1\.0\)', glsl) else None
    hits = []
    if re.search(r'float t = clamp\(0\.0, 0\.0, 1\.0\)', glsl):
        hits.append('fog-t')
    if re.search(r'float gradientT = clamp\(0\.0, 0\.0, 1\.0\)', glsl):
        hits.append('gradientT')
    if re.search(r'float w = raw / 0\.0', glsl):
        hits.append('w-div')
    return hits

def find_clamp_consumer(words, rid):
    """Every OpExtInst whose first data operand is rid -> (off, wc, instr#)."""
    found = []
    for off, op, ops in instructions(words):
        if op == OP_EXTINST and len(ops) >= 6 and ops[4] == rid:
            found.append((off, len(ops) + 1, ops[3]))
    return found

def main():
    mode = sys.argv[1]
    base = sys.argv[2]
    tmp = os.path.join(os.environ.get('TEMP', '.'), 'nofog_trial.spv')
    for name in ('solid.frag.spv', 'water.frag.spv', 'sky.frag.spv'):
        path = os.path.join(base, name)
        words = load_words(path)
        kind = 'sky' if name.startswith('sky') else 'terrain'
        rc, glsl0, err0 = decompile(path)
        if rc != 0:
            print('%s: BASELINE DECOMPILE FAILED: %s' % (name, err0[:200]))
            continue
        cval = {ops[1]: ops[2] for off, op, ops in instructions(words)
                if op == OP_CONSTANT and len(ops) >= 3}
        targets = []   # (off, rid, val)
        ins = instructions(words)
        if kind == 'sky':
            for off, op, ops in ins:
                if op == OP_FSUB and len(ops) >= 4 and cval.get(ops[2]) == 0x3F4CCCCD:
                    targets.append((off, ops[1], 0x3F800000))   # ops[1] = RESULT id
        else:
            # v4 (2026-10-26, 0.1.13): TERRAIN candidates are OpFDiv ONLY
            # (op 136 - the fog t = viewPos.z/maxDist). The old loose 125..150
            # gate also matched the SUN's OpFSub fog-pos sites (the sun's
            # decompiled variable is ALSO named `t`, so even the trial oracle
            # accepted them) - the 2026-10-25 v3 run patched the sun clamps
            # as collateral and restored them to (0.0, 1.0) by hand (see
            # .opencode-findings\nofog-shader-patch-2026-10-25.md), and the
            # 0.1.13 apply re-did exactly that (the sig=False sites). Sky
            # keeps its OpFSub + 0.8f-constant identification above.
            for off, op, ops in ins:
                if op == OP_FDIV and len(ops) == 4:
                    targets.append((off, ops[1], 0))            # ops[1] = RESULT id
        print('%s: baseline ok, %d trial candidates' % (name, len(targets)))
        for off, rid, val in targets:
            w2 = trial_const(words, off, val)
            open(tmp, 'wb').write(struct.pack('<%dI' % len(w2), *w2))
            rc2, glsl2, err2 = decompile(tmp)
            if rc2 != 0:
                continue
            cls = classify_glsl(glsl2, kind)
            if not cls or not ('fog-t' in cls or 'sky-y' in cls):
                continue
            print('  identified %s div/sub at off=%d rid=%s (opcode %d)' %
                  (cls, off, hex(rid), words[off] & 0xFFFF))
            cons = find_clamp_consumer(words, rid)
            if len(cons) != 1:
                print('    extinst consumers: %s - ABORT this site' %
                      [(hex(o), 'instr%d' % i) for o, w, i in cons])
                continue
            coff, cwc, cinstr = cons[0]
            # ExtInst ops: [rtype, rid, set, instr, x, ...args] -> words:
            # w[coff]=wc|op, w[coff+1]=rtype, w[coff+2]=rid, w[coff+3]=set,
            # w[coff+4]=instr, w[coff+5]=x, w[coff+6]=arg1, w[coff+7]=arg2
            if cwc < 8:
                print('    consumer instr%d wc=%d - not a 3-arg clamp, ABORT' % (cinstr, cwc))
                continue
            if kind == 'sky':
                words[coff + 6] = words[coff + 7]   # arg1(min) := arg2(max) -> clamp(x,1,1)=1
            else:
                words[coff + 7] = words[coff + 6]   # arg2(max) := arg1(min) -> clamp(x,0,0)=0
            if mode == 'apply':
                open(path, 'wb').write(struct.pack('<%dI' % len(words), *words))
                rc3, glsl3, err3 = decompile(path)
                ok = rc3 == 0 and re.search(
                    r'float (t|y) = clamp\([^)]*, (0\.0, 0\.0|1\.0, 1\.0)\)', glsl3)
                print('    APPLIED bound-swap @extinst off=%d instr%d; recheck rc=%d sig=%s'
                      % (coff, cinstr, rc3, bool(ok)))
        if mode == 'apply':
            pass

main()
