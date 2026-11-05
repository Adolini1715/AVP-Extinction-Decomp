#!/usr/bin/env python3
"""Functional reconstruction by category: game functions and code bytes,
overall and per file. Writes the totals to notes/progress.md.

    progress2.py [--files]      (--files: the per-file table too)

Game functions as tools/coverage.py defines them (source_map.csv minus
runtime and alias, 8002). Size: distance to the next abi.json start.
Every game function falls in exactly one category:

  verified, every path   src defines sub_X or avpe_dec_X, verified.json has a
                         passing check, and the passing checks' oracle replays
                         together executed every basic block of the original
                         (verified_paths.json, ../avpe/tools/bblocks.py)
  verified, partial      the same, some blocks never executed
  verified, paths unknown  passing check, but no path record yet (checks run
                         before path recording, mostly probes)
  in build, unverified   sub_X/avpe_dec_X defined, no passing check
  pending                pending_X written, not in the build
  replaced               hooked by platform/*.cpp or wrapped by the test
                         bridge, no verified C++: the PC layer serves it
  lifted                 translated machine code only

Outside the 8002: Xbox library code (D3D, DSOUND, XGRPH, ... sections from
0x170D60) is served by the platform layer and counted separately. Note that
0x141000..0x170D60 is still game .text (static initializers), counted above.
"""
import bisect, collections, csv, glob, json, os, re, sys, time

D = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..')
A = '/home/claude/avpe'
SMAP = A + '/symbols/source_map.csv'
BRIDGE = '/home/claude/avpe-recomp/project/src/avpe_bridge.c'

abi = sorted(int(k, 16) for k in json.load(open(A + '/symbols/abi.json')))


def size(a):
    i = bisect.bisect_right(abi, a)
    return (abi[i] - a) if i < len(abi) else 0


rows = list(csv.DictReader(open(SMAP)))
FALSE = {int(f['start'], 16) for f in json.load(open(A + '/recomp/false_starts.json'))}   # padding and split halves: not functions
FALSE |= {int(f['start'], 16) for f in json.load(open(A + '/recomp/data_starts.json'))}   # jump tables the disassembler took for functions
game = {int(r['xbox'], 16): r['file'] for r in rows if r['how'] not in ('runtime', 'alias') and int(r['xbox'], 16) not in FALSE}
nongame = {int(r['xbox'], 16) for r in rows if r['how'] in ('runtime', 'alias')} | FALSE

defs, pend, subdefs = set(), set(), set()
for f in glob.glob(os.path.join(D, 'src', '*.cpp')):
    s = open(f).read()
    for m in re.finditer(r'^\s*(?:extern "C"\s+)?(?:static\s+)?void (sub|avpe_dec|pending)_([0-9A-Fa-f]{8})\(void\)', s, re.M):
        a = int(m.group(2), 16)
        (pend if m.group(1) == 'pending' else defs).add(a)
        if m.group(1) == 'sub':
            subdefs.add(a)
hooked = set()
for f in glob.glob(os.path.join(D, 'platform', '*.cpp')) + [BRIDGE]:
    if os.path.exists(f):
        hooked |= {int(x, 16) for x in re.findall(r'^void sub_([0-9A-Fa-f]{8})\s*\(', open(f).read(), re.M)}

vj = json.load(open(os.path.join(D, 'verified.json')))
passing = {int(k, 16) for k, v in vj.items() if v}
vp_path = os.path.join(D, 'verified_paths.json')
vp = json.load(open(vp_path)) if os.path.exists(vp_path) else {}
paths = {}                                   # va -> (blocks hit by passing checks, total)
for k, e in vp.items():
    hit = set()
    for c in e['checks'].values():
        if c['status'] == 'PASS':
            hit |= set(c['hit'])
    if any(c['status'] == 'PASS' for c in e['checks'].values()):
        paths[int(k, 16)] = (len(hit), e['blocks'])

CATS = ['verified, every path', 'verified, partial', 'verified, paths unknown', 'in build, unverified',
        'pending', 'replaced', 'lifted']


def cat(a):
    if a in defs and a in passing:
        p = paths.get(a)
        if p is None:
            return CATS[2]
        return CATS[0] if p[0] >= p[1] else CATS[1]
    if a in defs:
        return CATS[3]
    if a in pend:
        return CATS[4]
    if a in hooked:
        return CATS[5]
    return CATS[6]


tot = collections.Counter(); totb = collections.Counter()
per = collections.defaultdict(lambda: (collections.Counter(), collections.Counter()))
blk_hit = blk_all = 0
for a, f in game.items():
    c = cat(a); n = size(a)
    tot[c] += 1; totb[c] += n
    per[f][0][c] += 1; per[f][1][c] += n
    if c in CATS[:2]:
        blk_hit += paths[a][0]; blk_all += paths[a][1]
N, B = len(game), sum(totb.values())
old = [a for a in game if a in subdefs and a in passing]          # progress.py's "verified"
lib = [a for a in abi if a >= 0x170D60 and a not in game and a not in nongame]
libb = sum(size(a) for a in lib)

out = ['# Progress by category (%s)' % time.strftime('%Y-%m-%d'), '',
       'Written by tools/progress2.py. Game functions: %d, %d bytes of code.' % (N, B), '',
       '| category | functions | % | code bytes | % |', '|---|---:|---:|---:|---:|']
for c in CATS:
    out.append('| %s | %d | %.2f | %d | %.2f |' % (c, tot[c], 100 * tot[c] / N, totb[c], 100 * totb[c] / B))
vn = sum(tot[c] for c in CATS[:3]); vb = sum(totb[c] for c in CATS[:3])
out += ['', 'Verified, all three kinds: %d functions (%.2f%%), %d bytes (%.2f%%).' % (vn, 100 * vn / N, vb, 100 * vb / B),
        'Old "verified" number (tools/progress.py: sub_ entry plus any passing record): %d.' % len(old),
        'Basic blocks of functions with path records (every path + partial): %d of %d executed by passing checks (%.1f%%).'
        % (blk_hit, blk_all, 100 * blk_hit / max(blk_all, 1)),
        'Outside the game count: Xbox library code (sections from 0x170D60), served by the platform layer: '
        '%d functions, %d bytes.' % (len(lib), libb), '']
text = '\n'.join(out)
open(os.path.join(D, 'notes', 'progress.md'), 'w').write(text)
print(text)
if '--files' in sys.argv:
    short = ['all', 'part', 'unk', 'unver', 'pend', 'repl', 'lift']
    print('%-28s %5s ' % ('file', 'fns') + ' '.join('%11s' % s for s in short) + '   (count/KB)')
    for f in sorted(per):
        c, b = per[f]
        print('%-28s %5d ' % (f[:28], sum(c.values())) +
              ' '.join('%11s' % ('%d/%.1f' % (c[k], b[k] / 1024) if c[k] else '-') for k in CATS))
if '--list' in sys.argv:                     # --list <file.cpp> [category]: the functions of one file
    i = sys.argv.index('--list'); want = sys.argv[i + 1]
    wc = sys.argv[i + 2] if len(sys.argv) > i + 2 else 'lifted'
    for a in sorted(a for a, f in game.items() if (want == 'ALL' or f == want) and cat(a).startswith(wc)):
        print('%08X %6d %s %s' % (a, size(a), cat(a), game[a]))
