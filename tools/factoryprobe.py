#!/usr/bin/env python3
"""factoryprobe.py [--moments K_M01@4000,K_A01@4000,K_P01@4000] [--chunk N] [--no-commit] [--dry]

Probes for pending functions no run calls, on objects the probe itself creates
with the game's own factories: in a fork of the paused game (bridge fork
server, as tools/sweepfork.py), call the class's Create (parent 0, its
ClassTypeEntry, no handle, no fill data, no load buffer), then the class's
methods on the new object (@C<Create>, the object that Create just made).

A ClassTypeEntry (GObject::AddClassId, 0xD7180) is 0x20 bytes: +0 the name's
CRC, +4 the name, +8 the id's address, +0x10 the factory (Create), +0x14 the
size. The entries are found in the server's memory dump by their factory.

One fork per class (a crash costs only that class); two argument variants
per method as sweepfork. Promotion as sweepfork: a PASS and no DIFF; then
the replay gates once and a commit.
"""
import json, os, re, subprocess, sys, time, glob, shutil, csv, signal, atexit, fcntl
import numpy as np

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
sys.path.insert(0, AVPE + '/tools')
import verify_lib as V

TRAILER = ('Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>\n'
           'Claude-Session: https://claude.ai/code/session_016PPUpHfHeUbmDb17rukzCr')
a = sys.argv[1:]
opt = lambda k, d=None: a[a.index(k) + 1] if k in a else d
moments = opt('--moments', 'K_M01@4000,K_A01@4000,K_P01@4000').split(',')
DATA = 0x00265D60                                    # .data: entries live here or in the heap
run = time.strftime('%Y%m%d-%H%M%S')
LOGD = DEC + '/sweep/factoryprobe-' + run
os.makedirs(LOGD, exist_ok=True)
shutil.copy(DEC + '/verified.json', LOGD + '/verified_before.json')


def log(*x):
    s = ' '.join(str(y) for y in x)
    print(time.strftime('[%H:%M:%S] ') + s, flush=True)
    open(LOGD + '/log.txt', 'a').write(s + '\n')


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
    r = subprocess.run('sh tools/pipe.sh rebuild', shell=True, cwd=AVPE, capture_output=True, text=True)
    open(LOGD + '/build.txt', 'a').write(r.stdout + r.stderr)
    return 'linked' in (r.stdout.strip().splitlines() or [''])[-1]


census = json.load(open(AVPE + '/symbols/census.json'))
pending = scan('pending')
hooked = set()
for f in [AVPE + '/recomp/avpe_bridge.c'] + glob.glob(DEC + '/platform/*.cpp'):
    hooked |= set(re.findall(r'^void sub_([0-9A-F]{8})\(void\)', open(f, errors='ignore').read(), re.M))
todo = {va: f for va, f in pending.items() if va not in hooked
        and not any(n > 0 for n in census.get('0x' + va, {}).values())}

db = {int(r['xbox'], 16): r['name'] for r in csv.DictReader(open(AVPE + '/symbols/xbox_symbols.csv'))}
classes = json.load(open(AVPE + '/symbols/classes.json'))
abi = json.load(open(AVPE + '/symbols/abi.json'))
creates = {}
for va, n in db.items():
    m = re.match(r'^Create__(\d+)(\w+)$', n)
    if m:
        creates[m.group(2)[:int(m.group(1))]] = va
children = {}
for c, d in classes.items():
    if d.get('parent'):
        children.setdefault(d['parent'], []).append(c)


def descendants(c):
    out, q = [], [c]
    while q:
        x = q.pop(0)
        if x not in out:
            out.append(x); q += children.get(x, [])
    return out


# per concrete class (one with a Create): the target methods and the `this` offset for each
plan = {}
for c, d in classes.items():
    if c not in creates:
        continue
    for v in d.get('vtables', []):
        for s in v['slots']:
            va = '%08X' % int(s, 16)
            if va in todo:
                plan.setdefault(c, {}).setdefault(va, v['offset'])
for va in todo:
    m = re.match(r'^\w+?__(\d+)(\S+)$', db.get(int(va, 16), ''))
    if m:
        for c in descendants(m.group(2)[:int(m.group(1))]):
            if c in creates:
                plan.setdefault(c, {}).setdefault(va, 0)
                break                                     # the nearest concrete class is enough
covered = {va for m in plan.values() for va in m}
log('%d targets; %d have a class with a factory, in %d classes' % (len(todo), len(covered), len(plan)))
if '--dry' in a:
    for c, m in sorted(plan.items(), key=lambda kv: -len(kv[1]))[:40]:
        log('  %-32s %s' % (c, ' '.join(sorted(m))))
    sys.exit(0)


def spec(va, this, variant):
    ab = abi.get('0x' + va, {})
    regs = ab.get('regs', [])
    t = 'ecx' if 'ecx' in regs or not regs else regs[0]
    s = ['va=%X' % int(va, 16), '%s=%s' % (t, this)]
    s += ['%s=0' % r for r in regs if r != t]
    for i in range(ab.get('pops', 0) // 4):
        if variant and i < 4:
            x = 0x100 + 0x300 * i
            s += ['arg=@S+%X' % x, 'poke=@S+%X:@S+%X' % (x + 4, x + 0x100)]
        else:
            s.append('arg=0')
    return ' '.join(s)


finished = False


def restore():
    if not finished:
        rename(todo, 'sub', 'pending')
        for p in glob.glob('/proc/[0-9]*/environ'):
            try:
                if b'AVPE_PROBE_SERVER=' in open(p, 'rb').read():
                    os.kill(int(p.split('/')[2]), 9)
            except OSError:
                pass


signal.signal(signal.SIGTERM, lambda *x: sys.exit(143))
atexit.register(restore)
on = {va: todo[va] for va in covered}
rename(on, 'pending', 'sub')
if not rebuild():
    log('BUILD FAILED'); sys.exit(2)


def run_batch(sd, fr, lines):
    pf = '%s/batch.txt' % sd
    open(pf, 'w').write(''.join(l + '\n' for l in lines))
    stream, rlog = sd + '/c.stream', sd + '/c.log'
    for p in (stream, rlog):
        if os.path.exists(p):
            os.remove(p)
    with open(sd + '/req', 'w') as q:
        q.write('%s %s %s\n' % (pf, stream, rlog))
    status = open(sd + '/resp').read().strip()
    try:
        out = subprocess.run(['python3', AVPE + '/tools/verify_multi.py', '--probes', pf, '--frame', fr], cwd=AVPE,
                             env=dict(os.environ, AVPE_STREAM_GIVEN='%s %s' % (stream, rlog)),
                             capture_output=True, text=True, timeout=1800).stdout
    except subprocess.TimeoutExpired:
        out = ''
    open(LOGD + '/verify.txt', 'a').write('== %s (%s)\n%s\n' % (fr, status, out[-6000:]))
    skipped = open(rlog, errors='ignore').read().count('skipped: an @ object') if os.path.exists(rlog) else 0
    res = []
    for ln in out.splitlines():
        m = re.match(r'([0-9A-F]{8}) probe .*\b(PASS|DIFF|FAIL)\b', ln)
        if m:
            res.append((m.group(1), m.group(2)))
    return status, res, skipped


results = {}
for key in moments:
    cfg, fr = key.split('@')
    tag = cfg[2:]
    sd = '/tmp/claude-0/forksrv'
    shutil.rmtree(sd, ignore_errors=True); os.makedirs(sd)
    os.mkfifo(sd + '/req'); os.mkfifo(sd + '/resp')
    open(sd + '/none.txt', 'w').write('\n')
    env = dict(os.environ, MISSION=tag.split('_')[0], AVPE_NOAPU='1', AVPE_LOCKED='1',
               AVPE_REPLAY_PAD='%s/tools/replay/monkey_%s.pad' % (AVPE, tag),
               AVPE_PROBE_MULTI=sd + '/none.txt', AVPE_PROBE_FRAME=fr, AVPE_PROBE_SERVER=sd,
               AVPE_VERIFY_EXTERN=','.join('%X' % v for v in V.EXTERNS), REPLAY_TIMEOUT='3000',
               AVPE_PROBE_CHILD_TIMEOUT='8')
    t0 = time.time()
    lock = open('/tmp/avpe-pipeline.lock', 'w')
    fcntl.flock(lock, fcntl.LOCK_EX)
    srv = subprocess.Popen(['sh', AVPE + '/tools/replay_run.sh', sd + '/srv.rph', str(int(fr) + 100)], env=env,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    while not os.path.exists(sd + '/ready') and srv.poll() is None:
        time.sleep(0.5)
    if not os.path.exists(sd + '/ready'):
        log('%s: never reached the frame' % key); fcntl.flock(lock, fcntl.LOCK_UN); continue
    mem = np.fromfile(sd + '/mem.bin', dtype='<u4')
    entry = {}                                          # Create va -> its ClassTypeEntry
    want = np.array(sorted({creates[c] for c in plan}), dtype='<u4')
    for i in np.nonzero(np.isin(mem, want))[0]:
        e = int(i) * 4 - 0x10
        f = int(mem[i])
        if e >= DATA and f not in entry and 0x10000 <= int(mem[e // 4 + 1]) < 0x04000000:   # +4: the name
            entry[f] = e
    log('%s: ready after %.0fs; ClassTypeEntry found for %d of %d factories' % (key, time.time() - t0, len(entry), len(plan)))
    n_pass = 0
    for c, m in sorted(plan.items()):
        cr = creates[c]
        act = {va: off for va, off in m.items()
               if results.get(va, []).count('PASS') < 2 and 'DIFF' not in results.get(va, [])}
        if not act or cr not in entry:
            continue
        lines = ['va=%X ecx=0 edx=%X arg=0 arg=0 arg=0' % (cr, entry[cr])]
        for va, off in sorted(act.items()):
            this = '@C%X' % cr + ('+%X' % off if off else '')
            lines += [spec(va, this, 0), spec(va, this, 1)]
        status, res, skipped = run_batch(sd, fr, lines)
        if not res and len(lines) > 2:                  # crashed: the Create alone, then each method with it
            res = []
            for l in lines[1:]:
                res += run_batch(sd, fr, [lines[0], l])[1]
        got = []
        for va, r in res:
            if va in act:
                results.setdefault(va, []).append(r); got.append('%s:%s' % (va[-5:], r[0]))
        log('  %-28s %s %s' % (c, status, ' '.join(got) or ('created nothing' if skipped else 'no results')))
    with open(sd + '/req', 'w') as q:
        q.write('quit\n')
    srv.wait()
    fcntl.flock(lock, fcntl.LOCK_UN)
    json.dump(results, open(LOGD + '/results.json', 'w'), indent=0, sort_keys=True)

promoted = {va: f for va, f in on.items() if 'PASS' in results.get(va, []) and 'DIFF' not in results.get(va, [])}
back = {va: f for va, f in on.items() if va not in promoted}
rename(back, 'sub', 'pending')
finished = True
before = json.load(open(LOGD + '/verified_before.json'))
vj = json.load(open(DEC + '/verified.json'))
for va in back:
    k = '0x' + va
    if k in before:
        vj[k] = before[k]
    else:
        vj.pop(k, None)
json.dump(vj, open(DEC + '/verified.json', 'w'), indent=1)
log('promoted %d, back to pending %d' % (len(promoted), len(back)))
open(LOGD + '/report.md', 'w').write('# factoryprobe %s\n\npromoted: %s\n\nback: %s\n' % (
    run, ' '.join(sorted(promoted)), ' '.join('%s(%s)' % (v, ','.join(results.get(v, ['none']))) for v in sorted(back))))
ok = rebuild()
if ok and promoted and '--no-commit' not in a:
    log('replayall')
    r = subprocess.run('REPLAY_TIMEOUT=5400 sh tools/pipe.sh replayall', shell=True, cwd=AVPE, capture_output=True, text=True)
    open(LOGD + '/replayall.txt', 'w').write(r.stdout)
    if 'REPLAYALL OK' not in r.stdout:
        log('REPLAY FAILED: promoted functions stay on for bisecting (tools/gatebisect.py); not committed')
        sys.exit(1)
    subprocess.run(['git', 'add', '-A', 'src', 'verified.json', 'verified_paths.json', 'sweep', 'tools'], cwd=DEC)
    subprocess.run(['git', 'commit', '-q', '-m', 'factoryprobe: %d functions no run calls, verified on objects created by their own factories in forks of monkey replays (gates OK)\n\n%s' % (len(promoted), TRAILER)], cwd=DEC)
    subprocess.run(['git', 'push', '-q', 'origin', 'HEAD:decomp-history'], cwd=DEC)
    log('committed')
