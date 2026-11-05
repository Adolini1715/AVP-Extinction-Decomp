#!/usr/bin/env python3
"""Probe sweep: verify pending_ functions no test config calls, by calling
them on purpose in a running mission (verify_multi --probes).

    python3 tools/probesweep.py --only VA,VA [--mission M01] [--frame 1150]
                                [--chunk 15] [--no-replay] [--no-commit]

For each function a probe is generated:
- a method (mangled Name__<n>Class...) whose `this` register (ecx, or the
  ABI's first register) gets @C<Create of Class or of a subclass>, the last
  live object that class's factory made in this run;
- the other input registers and the stack arguments (abi.json pops) 0.
Functions with no live object for their class are left out (listed). Probes
run in chunks (one game run each: a probe that crashes the game costs only
its chunk), passes stay switched on, the rest go back to pending_, then the
replay gates and a commit as in sweep.py.
"""
import csv, glob, json, os, re, subprocess, sys, time

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
TRAILER = ('Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>\n'
           'Claude-Session: https://claude.ai/code/session_016PPUpHfHeUbmDb17rukzCr')
args = sys.argv[1:]


def opt(n, d=None):
    if n in args:
        i = args.index(n); v = args[i + 1]; del args[i:i + 2]; return v
    return d


def flag(n):
    if n in args:
        args.remove(n); return True
    return False


only = [v.upper().zfill(8) for v in (opt('--only', '') or '').split(',') if v]
mission = opt('--mission', 'M01')
frame = opt('--frame', '1150')
chunk = int(opt('--chunk', '15'))
config = opt('--config')            # K_<M>[_tag]: probe in that monkey replay (deterministic) instead of the live pad
this_map = dict(kv.split('=') for kv in (opt('--this', '') or '').split(',') if kv)   # VA=CREATE: which object
no_replay = flag('--no-replay'); no_commit = flag('--no-commit')
run = time.strftime('%Y%m%d-%H%M%S')
OUT = os.path.join(DEC, 'sweep', 'probe-' + run); os.makedirs(OUT, exist_ok=True)


def log(*a):
    s = ' '.join(str(x) for x in a)
    print(time.strftime('[%H:%M:%S] ') + s, flush=True)
    open(os.path.join(OUT, 'log.txt'), 'a').write(s + '\n')


def sh(cmd, out=None, timeout_s=None):
    r = subprocess.run(cmd, shell=True, cwd=AVPE, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, timeout=timeout_s)
    if out:
        open(out, 'a').write(r.stdout)
    return r


db = {int(r['xbox'], 16): r['name'] for r in csv.DictReader(open(AVPE + '/symbols/xbox_symbols.csv'))}
abi = json.load(open(AVPE + '/symbols/abi.json'))
classes = json.load(open(AVPE + '/symbols/classes.json'))
creates = {}
for va, n in db.items():
    m = re.match(r'^Create__(\d+)(\w+)$', n)
    if m:
        creates[m.group(2)[:int(m.group(1))]] = va
children = {}
for c, d in classes.items():
    if d.get('parent'):
        children.setdefault(d['parent'], []).append(c)


def class_of(va):
    m = re.match(r'^\w+?__(\d+)(\S+)$', db.get(va, ''))
    return m.group(2)[:int(m.group(1))] if m else None


def creates_for(cls):
    """Create VAs of the class and its subclasses, nearest first."""
    out, todo = [], [cls]
    while todo:
        c = todo.pop(0)
        if c in creates:
            out.append(creates[c])
        todo += children.get(c, [])
    return out


def scan(prefix):
    found = {}
    for f in glob.glob(DEC + '/src/*.cpp'):
        for va in re.findall(r'void %s_([0-9A-F]{8})\(void\)' % prefix, open(f).read()):
            found[va] = f
    return found


def rename(vas, frm, to):
    byf = {}
    for va, f in vas.items():
        byf.setdefault(f, []).append(va)
    for f, l in byf.items():
        s = open(f).read()
        for va in l:
            s = s.replace('void %s_%s(void)' % (frm, va), 'void %s_%s(void)' % (to, va))
        open(f, 'w').write(s)


def rebuild():
    r = sh('sh tools/pipe.sh rebuild', os.path.join(OUT, 'build.txt'))
    return r.stdout.strip().splitlines()[-1:] == ['linked /home/claude/avpe-recomp/avpe_recomp'] or 'linked' in (r.stdout.strip().splitlines() or [''])[-1]


pending = scan('pending')
if only:
    pending = {va: f for va, f in pending.items() if va in only}
log('%d pending functions' % len(pending))

# live objects in this mission: one probe run with no probes lists them
probe_lines = {}
skipped = []
for va in sorted(pending):
    a = abi.get('0x' + va, {})
    regs = a.get('regs', [])
    cls = class_of(int(va, 16))
    spec = ['va=%X' % int(va, 16)]
    this = None
    if cls:
        cr = creates_for(cls)
        if cr and va not in this_map:
            this = 'ecx' if 'ecx' in regs or not regs else regs[0]
            spec.append('%s=@C%X' % (this, cr[0]))
    if va in this_map:                    # an object address (tools/liveprobe.py: deterministic replay)
        this = 'ecx' if 'ecx' in regs or not regs else regs[0]
        spec.append('%s=%s' % (this, this_map[va]))
    for r in regs:
        if r != this:
            spec.append('%s=0' % r)
    for _ in range(a.get('pops', 0) // 4):
        spec.append('arg=0')
    if cls and not this:
        skipped.append(va + ' (no factory for ' + cls + ')'); continue
    probe_lines[va] = ' '.join(spec)
if skipped:
    log('no probe:', ' '.join(skipped))
todo = dict((va, pending[va]) for va in probe_lines)
rename(todo, 'pending', 'sub')
if not rebuild():
    rename(todo, 'sub', 'pending'); log('BUILD FAILED'); sys.exit(2)

results = {}
vas = sorted(probe_lines)
for k in range(0, len(vas), chunk):
    part = vas[k:k + chunk]
    pf = os.path.join(OUT, 'probes_%d.txt' % k)
    open(pf, 'w').write(''.join(probe_lines[v] + '\n' for v in part))
    log('probes %d..%d' % (k, k + len(part) - 1))
    cmd = ('MISSION=%s timeout 900 sh tools/pipe.sh mission --probes %s --frame %s --timeout 400' % (mission, pf, frame))
    if config:
        tag = config[2:]
        cmd = ("sh -c 'exec 9>/tmp/avpe-pipeline.lock; flock 9; AVPE_NOAPU=1 AVPE_REPLAY=fixed "
               "AVPE_REPLAY_PAD=%s/tools/replay/monkey_%s.pad AVPE_REPLAY_FRAMES=%d AVPE_LEVEL=%s/background.tbd "
               "AVPE_LEVEL_AT=3 timeout 900 python3 tools/verify_multi.py --probes %s --frame %s --timeout 400'"
               % (AVPE, tag, int(frame) + 2000, tag.split('_')[0], pf, frame))
    try:
        r = sh(cmd, os.path.join(OUT, 'probes.txt'), 1000)
    except subprocess.TimeoutExpired:
        log('  timed out'); continue
    for ln in r.stdout.splitlines():
        m = re.match(r'([0-9A-F]{8}) probe .*\b(PASS|DIFF|FAIL)\b', ln)
        if m:
            results.setdefault(m.group(1), []).append(m.group(2))
    summ = [l for l in r.stdout.splitlines() if 'checked' in l]
    log('  ' + (summ[-1][:120] if summ else 'no summary (crash?)'))

promoted = {va: f for va, f in todo.items() if results.get(va) and all(x == 'PASS' for x in results[va])}
back = {va: f for va, f in todo.items() if va not in promoted}
rename(back, 'sub', 'pending')
log('promoted %d, back to pending %d' % (len(promoted), len(back)))
ok = rebuild()
if ok and promoted and not no_replay:
    log('replayall')
    r = sh('REPLAY_TIMEOUT=5400 sh tools/pipe.sh replayall', os.path.join(OUT, 'replayall.txt'), 8000)
    ok = 'REPLAYALL OK' in r.stdout
    if not ok:
        log('REPLAY FAILED: rolling back')
        rename(promoted, 'sub', 'pending'); rebuild(); promoted = {}
open(os.path.join(OUT, 'report.md'), 'w').write(
    '# Probe sweep %s\n\npromoted: %s\n\nback: %s\n\nno probe: %s\n' % (run, ' '.join(sorted(promoted)), ' '.join(sorted(back)), ' '.join(skipped)))
if ok and promoted and not no_commit:
    subprocess.run(['git', 'add', '-A', 'src', 'verified.json', 'verified_paths.json', 'sweep/probe-' + run], cwd=DEC)
    subprocess.run(['git', 'commit', '-q', '-m', 'Probe sweep %s: %d functions verified by probes (gates OK)\n\n%s' % (run, len(promoted), TRAILER)], cwd=DEC)
    log('committed')
