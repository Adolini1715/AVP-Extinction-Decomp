#!/usr/bin/env python3
"""Decompilation progress: game functions (and code bytes) decompiled and
verified, overall and per file.

decompiled  the file defines the function's guest entry (void sub_X(void), or
            void avpe_dec_X(void) for the few the bridge wraps for its traces and
            dispatches to: AVPE_DEC_OR_GEN in recomp/avpe_bridge.c)
verified    verified.json has at least one passing check for it
"""
import csv, json, os, re, collections

D = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..')
SMAP = '/home/claude/avpe/symbols/source_map.csv'
FUNCS = '/home/claude/xboxrecomp/tools/disasm/output/functions.json'
size = {int(f['start'], 16): f['size'] for f in json.load(open(FUNCS))}
game = [r for r in csv.DictReader(open(SMAP)) if r['how'] not in ('runtime', 'alias')]
BRIDGE = open('/home/claude/avpe/recomp/avpe_bridge.c').read() + ''.join(
    open(os.path.join(D, 'platform', f)).read() for f in os.listdir(os.path.join(D, 'platform')) if f.endswith('.cpp'))
defs = set()
for f in os.listdir(os.path.join(D, 'src')):
    if f.endswith('.cpp'):
        for m in re.finditer(r'^void (sub|avpe_dec)_([0-9A-Fa-f]{8})\(void\)', open(os.path.join(D, 'src', f)).read(), re.M):
            if m.group(1) == 'sub' or 'AVPE_DEC_OR_GEN(%s)' % m.group(2).upper() in BRIDGE or \
                    'avpe_dec_%s();' % m.group(2).upper() in BRIDGE:
                defs.add(int(m.group(2), 16))
vj = json.load(open(os.path.join(D, 'verified.json'))) if os.path.exists(os.path.join(D, 'verified.json')) else {}
ver = {int(k, 16) for k, v in vj.items() if v}

tot_n = len(game)
tot_b = sum(size.get(int(r['xbox'], 16), 0) for r in game)
dn = [r for r in game if int(r['xbox'], 16) in defs]
vn = [r for r in dn if int(r['xbox'], 16) in ver]
db = sum(size.get(int(r['xbox'], 16), 0) for r in dn)
vb = sum(size.get(int(r['xbox'], 16), 0) for r in vn)
print('game functions: %d (%d KB of code)' % (tot_n, tot_b // 1024))
print('decompiled:     %d functions (%.2f%%), %d bytes (%.2f%%)' % (len(dn), 100 * len(dn) / tot_n, db, 100 * db / tot_b))
print('verified:       %d functions (%.2f%%), %d bytes (%.2f%%)' % (len(vn), 100 * len(vn) / tot_n, vb, 100 * vb / tot_b))
per = collections.defaultdict(lambda: [0, 0, 0])
for r in game:
    a = int(r['xbox'], 16)
    p = per[r['file']]; p[0] += 1; p[1] += a in defs; p[2] += a in ver
done = [(f, p) for f, p in per.items() if p[1]]
if done:
    print('files with decompiled code:')
    for f, p in sorted(done):
        print('  %-28s %d/%d decompiled, %d verified%s' % (f, p[1], p[0], p[2], '  COMPLETE' if p[2] == p[0] else ''))
