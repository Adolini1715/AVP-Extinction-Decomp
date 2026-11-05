#!/usr/bin/env python3
"""Replace hand-written pending functions by their mechanical translation.

    python3 tools/transpile.py OUTDIR VA ...      (first: the translations)
    python3 tools/retranspile.py OUTDIR

For every pending_VA entry in OUTDIR's snippets, the hand-written entry of
the same VA in src/ is renamed handwritten_VA (kept, not linked: it is the
reading reference for the readability pass) and the snippet goes in as the
new pending_VA (tools/handins.py, which syntax-checks every touched file and
puts everything back on any error). The sweep then verifies the
translations like any pending function.

Why: a hand-written function that differs costs hours to debug one at a
time; the translation has the lifter's semantics statement for statement,
so it verifies like the code it replaces. The C++ methods the hand-written
entry called stay in place for their other callers.
"""
import glob, os, re, subprocess, sys

DEC = '/home/claude/avpe-decomp'
d = sys.argv[1]
renamed = {}          # file -> original text
done = []
for sn in sorted(glob.glob(d + '/*.cpp')):
    tgt = DEC + '/src/' + os.path.basename(sn)
    vas = re.findall(r'void pending_([0-9A-F]{8})\(void\)', open(sn).read())
    s = open(tgt).read()
    orig = s
    for va in vas:
        pat = r'\bvoid pending_%s\(void\)' % va
        if len(re.findall(pat, s)) != 1:
            print('%s: %s has %d hand-written entries, skipped file' % (os.path.basename(tgt), va, len(re.findall(pat, s))))
            s = None
            break
        s = re.sub(pat, 'void handwritten_%s(void)  /* replaced by the mechanical translation (tools/retranspile.py) */' % va, s)
        done.append(va)
    if s is None:
        os.remove(sn)
        continue
    renamed[tgt] = orig
    open(tgt, 'w').write(s)
r = subprocess.run(['python3', DEC + '/tools/handins.py', d], capture_output=True, text=True)
print(r.stdout[-3000:], end='')
if r.returncode or 'ROLLED BACK' in r.stdout:
    for tgt, s in renamed.items():
        open(tgt, 'w').write(s)
    sys.exit('handins failed: renames rolled back')
print('replaced %d hand-written entries by translations' % len(done))
