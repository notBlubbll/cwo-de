import re, sys, shutil
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
P = r'C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools\plus.c'
src = open(P, 'r', encoding='utf-8').read()
shutil.copyfile(P, P + '.bak-021')            # pre-0.2.5 state
lines = src.split('\n'); log = []

def sub_line(pred, old, new, label):
    n = 0
    for i, l in enumerate(lines):
        if old in l and pred(l):
            lines[i] = l.replace(old, new, 1) + '  /* 0.2.5 (c5c08b24): %s (was %s) */' % (new, old)
            n += 1; log.append('  L%d %-14s %s -> %s' % (i + 1, label, old, new))
    if n != 1: log.append('  *** %s: %d site(s) for %s (expected 1)' % (label, n, old))

hook = lambda nm: (lambda l: ('{ "%s",' % nm) in l)
sub_line(hook('surface'), '0xE0710', '0xE0800', 'surface')
sub_line(hook('structq'), '0x117820', '0x11A750', 'structq')
sub_line(hook('structq2'), '0x117430', '0x11A360', 'structq2')
sub_line(hook('featq'), '0x31CB90', '0x36D980', 'featq')
sub_line(hook('writer'), '0x111720', '0x1143A0', 'writer')
sub_line(hook('featq2'), '0x4CB780', '0x4E5010', 'featq2')
sub_line(hook('inner'), '0x111890', '0x114510', 'inner')
sub_line(hook('stage'), '0x116520', '0x119450', 'stage')
sub_line(hook('featp1'), '0x3178D0', '0x3686C0', 'featp1')
sub_line(hook('featp2'), '0x317F70', '0x368D60', 'featp2')
base = lambda l: 'p = base +' in l or 'g_snd_fn' in l
sub_line(base, '0x166CA0', '0x16EE10', 'snd')
sub_line(base, '0x4C1F1E', '0x4DA73E', 'dice')
sub_line(base, '0x4C1CC1', '0x4DA4E1', 'scanlimit')
sub_line(base, '0x4C382C', '0x4DC04C', 'pendingchk')
sub_line(base, '0x4CE4C6', '0x4E7D56', 'producer')
# D18_RVA deliberately NOT applied: its 0.2.5 value is unresolved (sigscan D18 window
# check must be satisfied first; a guessed value would silently break the noise state)
log.append('  D18_RVA          UNRESOLVED - left at 0x57FF58 (do not ship until sigscan D18 OK)')
# ra anchors: code compares (several lines), plain value swap on code lines only
n = 0
for i, l in enumerate(lines):
    s = l.lstrip()
    if s.startswith('*') or s.startswith('/*') or s.startswith('//'): continue
    if '0x4C1ECE' in l or '0x4C2299' in l:
        lines[i] = l.replace('0x4C1ECEu', '0x4DA6EEu').replace('0x4C2299u', '0x4DAAB9u'); n += 1
        log.append('  L%d ra anchor   %s' % (i + 1, lines[i].strip()[:110]))
src = '\n'.join(lines)

def sub_bytes(old, new, label, expect):
    global src
    c = src.count(old)
    log.append('  %-22s %d site(s) (expect %d)%s' % (label, c, expect, '' if c == expect else '  ***'))
    src = src.replace(old, new)
# repl_pause: disp 0xE0 -> 0xC0 (sig + rep), jl rel 0x237 -> 0x231 / jmp 0x232
sub_bytes('{ 0x48,0x2B,0x8B,0xE0,0x00,0x00,0x00,0xBA,0x00,0x5E,0xD0,0xB2 }', '{ 0x48,0x2B,0x8B,0xC0,0x00,0x00,0x00,0xBA,0x00,0x5E,0xD0,0xB2 }', 'repl_pause sig', 1)
sub_bytes('{ 0x48,0x2B,0x8B,0xE0,0x00,0x00,0x00,0xBA,0xFF,0xFF,0xFF,0xFF }', '{ 0x48,0x2B,0x8B,0xC0,0x00,0x00,0x00,0xBA,0xFF,0xFF,0xFF,0xFF }', 'repl_pause rep', 1)
sub_bytes('{ 0x48,0x39,0xD1,0x0F,0x8C,0x37,0x02,0x00,0x00 }', '{ 0x48,0x39,0xD1,0x0F,0x8C,0x31,0x02,0x00,0x00 }', 'repl_pause jl sig', 1)
sub_bytes('{ 0x48,0x39,0xD1,0xE9,0x38,0x02,0x00,0x00,0x90 }', '{ 0x48,0x39,0xD1,0xE9,0x32,0x02,0x00,0x00,0x90 }', 'repl_pause jmp rep', 1)
# patR/pokeR keeper disp 0x760 -> 0x740 (the poke code uses 0x60,0x07)
c = src.count('0x48,0x2B,0x83,0x60,0x07,0x00,0x00,')
src = src.replace('0x48,0x2B,0x83,0x60,0x07,0x00,0x00,', '0x48,0x2B,0x83,0x40,0x07,0x00,0x00,')
log.append('  patR/pokeR disp 0x760->0x740: %d site(s) (expect 2)%s' % (c, '' if c == 2 else '  ***'))
open(P, 'w', encoding='utf-8').write(src)
print('\n'.join(log))
print('plus.c rewritten; backup plus.c.bak-021')
