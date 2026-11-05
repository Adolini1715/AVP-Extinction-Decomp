#!/usr/bin/env python3
"""Find which of a set of pending_ functions break replay gates.

  python3 tools/gatebisect.py --vas VA,VA,... --gates M03,A01 [--out FILE]

Each probe renames a subset of the pending_ functions to sub_ (avpe_dec_
for bridge entries), rebuilds, runs the named gates (as pipe.sh replayall
runs them) and renames them back. Prefix bisection: the smallest prefix
that fails names its last function a culprit; it is set aside and the
search repeats until the rest passes. Output: the culprits, then the
clean set (one VA per line, '# clean' header), in --out (default
sweep/gatebisect.txt).
"""
import json, os, time, re, subprocess, sys, glob

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
BRIDGE = '/home/claude/avpe-recomp/project/src/avpe_bridge.c'
R = '/home/claude/avpe-recomp/replay'
P = AVPE + '/tools/replay'
GATES = {   # name: (mission, pad, frames, extra mask)
    'PAUSE': ('M01', 'pause', 4200, None), 'M03': ('M03', 'm01', 3000, None),
    'M05': ('M05', 'm01', 3000, 'mask_m05'), 'M06': ('M06', 'm01', 3000, None),
    'M09': ('M09', 'm01', 3000, None), 'M10': ('M10', 'm01', 2600, None),
    'M02P': ('M02', 'm02', 7300, None), 'A01': ('A01', 'm01', 6000, None),
    'P01': ('P01', 'm01', 6000, None), 'T01': ('T01', 't01', 6000, None), 'T03': ('T03', 't03', 9000, None),
}
args = sys.argv[1:]
def opt(n, d=None):
    if n in args:
        i = args.index(n); v = args[i + 1]; del args[i:i + 2]; return v
    return d
vas = [v.upper().zfill(8) for v in opt('--vas', '').split(',') if v]
gates = [g for g in opt('--gates', 'M03,A01').split(',') if g]
out = opt('--out', DEC + '/sweep/gatebisect.txt')
GROUP = int(opt('--groups', '0') or 0)   # group testing: probe groups of this size first; resumable (out.state.json)
bridge_dec = set(re.findall(r'AVPE_DEC_OR_GEN\(([0-9A-F]{8})\)', open(BRIDGE).read()))
files = {}
for f in glob.glob(DEC + '/src/*.cpp'):
    for va in re.findall(r'void pending_([0-9A-F]{8})\(void\)', open(f).read()):
        files[va] = f
missing = [v for v in vas if v not in files]
if missing:
    print('not pending_:', ' '.join(missing)); vas = [v for v in vas if v in files]

def log(*a):
    print(*a, flush=True)
    open(out + '.log', 'a').write(' '.join(str(x) for x in a) + '\n')

def rename(sub, on):
    by = {}
    for va in sub:
        by.setdefault(files[va], []).append(va)
    for f, lst in by.items():
        s = open(f).read()
        for va in lst:
            on_name = 'avpe_dec' if va in bridge_dec else 'sub'
            a, b = ('pending', on_name) if on else (on_name, 'pending')
            s = s.replace('void %s_%s(void)' % (a, va), 'void %s_%s(void)' % (b, va))
        open(f, 'w').write(s)

def probe(sub):
    rename(sub, True)
    try:
        r = subprocess.run('sh tools/pipe.sh rebuild', shell=True, cwd=AVPE, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
        if 'linked' not in r.stdout.splitlines()[-1]:
            log('BUILD FAILED'); sys.exit(2)
        ok = True
        for g in gates:
            ms, pd, fr, xm = GATES[g]
            env = dict(os.environ, MISSION=ms, AVPE_REPLAY_PAD='%s/%s.pad' % (P, pd), AVPE_LOCKED='1')
            r = subprocess.run('exec 9>/tmp/avpe-pipeline.lock; flock 9; REPLAY_TIMEOUT=240 sh tools/replay_run.sh %s/gb_%s.rph %d' % (R, g, fr),
                               shell=True, cwd=AVPE, env=env, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, text=True)
            if re.search(r'exit (124|137|143)', r.stdout):
                ok = False
                break
            cmd = ['python3', 'tools/replay_cmp.py', '%s/gb_%s.rph' % (R, g), '%s/lifted_%s_pad.rph' % (R, g),
                   '--mask', P + '/mask_stack.txt'] + (['--mask', '%s/%s.txt' % (P, xm)] if xm else []) + ['--fail']
            if subprocess.run(cmd, cwd=AVPE, stdout=subprocess.DEVNULL).returncode != 0:
                ok = False
                break
        return ok
    finally:
        rename(sub, False)

STATE = out + '.state.json'
st = json.load(open(STATE)) if os.path.exists(STATE) else {'culprits': [], 'clean': []}
def save():
    json.dump(st, open(STATE, 'w'))


def bisect(group):
    """culprits of a failing group (prefix bisection)."""
    found = []
    rest = list(group)
    while rest:
        lo, hi = 1, len(rest)
        while lo < hi:
            mid = (lo + hi) // 2
            if probe(rest[:mid]):
                lo = mid + 1
            else:
                hi = mid
        c = rest[lo - 1]
        log('culprit', c)
        found.append(c); st['culprits'].append(c); save()
        rest = rest[:lo - 1] + rest[lo:]
        if not rest or probe(rest):
            break
    return found, rest


rest = sorted(v for v in vas if v not in st['culprits'] and v not in st['clean'])
log('%d functions (%d known clean, %d known culprits), gates %s' % (len(rest), len(st['clean']), len(st['culprits']), ','.join(gates)))
G = GROUP
if G and len(rest) > G:
    # group testing: a passing group is clean; failing groups are bisected
    for k in range(0, len(rest), G):
        grp = rest[k:k + G]
        if probe(grp):
            log('group %d clean' % (k // G)); st['clean'] += grp; save()
        else:
            log('group %d fails' % (k // G))
            _, ok = bisect(grp)
            st['clean'] += ok; save()
    # the clean ones together (interactions)
    allc = sorted(st['clean'])
    if allc and not probe(allc):
        log('clean groups fail together: bisecting the union')
        st['clean'] = []; save()
        _, ok = bisect(allc)
        st['clean'] = ok; save()
else:
    if probe(rest):
        log('all pass'); st['clean'] += rest; save()
    else:
        _, ok = bisect(rest)
        st['clean'] += ok; save()
culprits = st['culprits']
rest = sorted(st['clean'])
open(out, 'w').write('\n'.join(culprits) + '\n# clean\n' + '\n'.join(rest) + '\n')
log('culprits:', ' '.join(culprits) or '(none)')
log('clean:', len(rest))
