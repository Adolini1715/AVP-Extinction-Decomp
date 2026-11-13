#!/usr/bin/env python3
"""sweepfork.py [--only VA,VA] [--frames 4000,12000,19000] [--configs K_M01,...] [--chunk 4] [--reset]

One pass per replay moment: listing and probing together, through the
bridge's fork server, for every pending function no census config calls.

Per moment (monkey config K_<M>[_tag], frame): the replay plays to the frame
and pauses; the server writes the whole guest memory (mem.bin). Objects of
any class are found by their vtable pointers (not only handle-table objects:
script actions, render objects, effects). A function gets `this` = an address
holding a vtable whose slots contain it (up to 2 objects), else an object
whose class (symbol name) is its class or a subclass. Two argument variants:
all zero, and pointers into the probe scratch block (@S) whose word +4
points further into it (a CLoadSaveBuffer cursor, a message). Probes run 4
to a fork; a fork that crashes is retried one probe per fork.

A function is promoted when it has a PASS and no DIFF (FAIL = the original
could not finish in the oracle on that input: no evidence either way). It is
dropped from later moments after 2 PASSes or a DIFF. State is saved after
every moment (sweep/sweepfork_state.json): a killed run resumes. At the end:
the rest go back to pending_, verified.json records of this run for them are
removed, then the replay gates and a commit.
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
frames = [int(x) for x in opt('--frames', '4000,12000,19000').split(',')]
chunk = int(opt('--chunk', '4'))
ONLY = [x.upper().zfill(8) for x in opt('--only', '').split(',') if x]   # re-probe just these (own state file)
STATE = DEC + ('/sweep/sweepfork_only_state.json' if ONLY else '/sweep/sweepfork_state.json')
if '--reset' in a and os.path.exists(STATE):
    os.remove(STATE)
st = json.load(open(STATE)) if os.path.exists(STATE) else {}
st.setdefault('done', []); st.setdefault('results', {}); st.setdefault('started', time.strftime('%Y%m%d-%H%M%S'))
LOGD = DEC + '/sweep/sweepfork-' + st['started']
os.makedirs(LOGD, exist_ok=True)
if not os.path.exists(LOGD + '/verified_before.json'):
    shutil.copy(DEC + '/verified.json', LOGD + '/verified_before.json')


def save():
    json.dump(st, open(STATE, 'w'), indent=0, sort_keys=True)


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


# ---- the targets: pending, never called by any census config
census = json.load(open(AVPE + '/symbols/census.json'))
pending = scan('pending')
switched = scan('sub')
hooked = set()                                     # the bridge and the PC layer define these sub_ entries themselves
for f in [AVPE + '/recomp/avpe_bridge.c'] + glob.glob(DEC + '/platform/*.cpp') + glob.glob(AVPE + '/recomp/*.c'):
    hooked |= set(re.findall(r'^void sub_([0-9A-F]{8})\(void\)', open(f, errors='ignore').read(), re.M))
if ONLY:
    st['targets'] = [v for v in ONLY if v in pending or v in switched]
elif 'targets' not in st:
    st['targets'] = sorted(va for va in pending if va not in hooked and not any(n > 0 for n in census.get('0x' + va, {}).values()))
    save()
todo = {va: pending.get(va) or switched.get(va) for va in st['targets']}
todo = {va: f for va, f in todo.items() if f}

# ---- class tables
db = {int(r['xbox'], 16): r['name'] for r in csv.DictReader(open(AVPE + '/symbols/xbox_symbols.csv'))}
classes = json.load(open(AVPE + '/symbols/classes.json'))
abi = json.load(open(AVPE + '/symbols/abi.json'))
children = {}
for c, d in classes.items():
    if d.get('parent'):
        children.setdefault(d['parent'], []).append(c)
func_vts = {}                                      # function -> vtable vas whose slots hold it
primary = {}                                       # class -> its offset-0 vtable vas
for c, d in classes.items():
    for v in d.get('vtables', []):
        va = int(v['va'], 16)
        if v['offset'] == 0:
            primary.setdefault(c, []).append(va)
        for s in v['slots']:
            func_vts.setdefault('%08X' % int(s, 16), set()).add(va)


def descendants(c):
    out, todo_ = [], [c]
    while todo_:
        x = todo_.pop(0)
        if x not in out:
            out.append(x); todo_ += children.get(x, [])
    return out


cls_vts = {}
for va in todo:
    m = re.match(r'^\w+?__(\d+)(\S+)$', db.get(int(va, 16), ''))
    if m:
        c = m.group(2)[:int(m.group(1))]
        cls_vts[va] = [v for d in descendants(c) for v in primary.get(d, [])]
log('%d targets (%d with a vtable slot, %d with a class)' % (len(todo), sum(v in func_vts for v in todo), len(cls_vts)))


def spec(va, this, variant):
    ab = abi.get('0x' + va, {})
    regs = ab.get('regs', [])
    t = 'ecx' if 'ecx' in regs or not regs else regs[0]
    s = ['va=%X' % int(va, 16), '%s=%X' % (t, this)]
    s += ['%s=0' % r for r in regs if r != t]
    n = ab.get('pops', 0) // 4
    for i in range(n):
        if variant and i < 4:
            x = 0x100 + 0x300 * i
            s += ['arg=@S+%X' % x, 'poke=@S+%X:@S+%X' % (x + 4, x + 0x100)]
        else:
            s.append('arg=0')
    return ' '.join(s)


def active():
    out = []
    for va in todo:
        r = st['results'].get(va, [])
        if r.count('PASS') < 2 and 'DIFF' not in r:
            out.append(va)
    return out


# ---- switch the targets on for the whole sweep (no census config calls them: the replays are unchanged)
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
rename(todo, 'pending', 'sub')
if not rebuild():
    log('BUILD FAILED'); sys.exit(2)

cfgs = ['K_' + os.path.basename(p)[len('monkey_'):-4] for p in sorted(glob.glob(AVPE + '/tools/replay/monkey_*.pad'))]
if opt('--configs'):
    cfgs = [c for c in opt('--configs').split(',') if c in cfgs]
moments = ['%s@%d' % (c, f) for f in frames for c in cfgs]       # every config early first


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
        r = subprocess.run(['python3', AVPE + '/tools/verify_multi.py', '--probes', pf, '--frame', fr], cwd=AVPE,
                           env=dict(os.environ, AVPE_STREAM_GIVEN='%s %s' % (stream, rlog)),
                           capture_output=True, text=True, timeout=1800)
        out = r.stdout
    except subprocess.TimeoutExpired:
        out = ''
    open(LOGD + '/verify.txt', 'a').write('== %s (%s)\n%s\n' % (fr, status, out[-4000:]))
    res = []
    for ln in out.splitlines():
        m = re.match(r'([0-9A-F]{8}) probe .*\b(PASS|DIFF|FAIL)\b', ln)
        if m:
            res.append((m.group(1), m.group(2)))
    return status, res


for key in moments:
    if key in st['done']:
        continue
    act = active()
    if not act:
        break
    cfg, fr = key.split('@')
    tag = cfg[2:]
    sd = '/tmp/claude-0/forksrv'
    shutil.rmtree(sd, ignore_errors=True); os.makedirs(sd)
    os.mkfifo(sd + '/req'); os.mkfifo(sd + '/resp')
    open(sd + '/none.txt', 'w').write('\n')
    env = dict(os.environ, MISSION=tag.split('_')[0], AVPE_NOAPU='1', AVPE_LOCKED='1',
               AVPE_REPLAY_PAD='%s/tools/replay/monkey_%s.pad' % (AVPE, tag),
               AVPE_PROBE_MULTI=sd + '/none.txt', AVPE_PROBE_FRAME=fr, AVPE_PROBE_SERVER=sd,
               AVPE_VERIFY_EXTERN=','.join('%X' % v for v in V.EXTERNS), REPLAY_TIMEOUT='3000', AVPE_PROBE_CHILD_TIMEOUT='5')
    t0 = time.time()
    lock = open('/tmp/avpe-pipeline.lock', 'w')
    fcntl.flock(lock, fcntl.LOCK_EX)
    srv = subprocess.Popen(['sh', AVPE + '/tools/replay_run.sh', sd + '/srv.rph', str(int(fr) + 100)], env=env,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    while not os.path.exists(sd + '/ready') and srv.poll() is None:
        time.sleep(0.5)
    if not os.path.exists(sd + '/ready'):
        log('%s: never reached the frame' % key)
        fcntl.flock(lock, fcntl.LOCK_UN); st['done'].append(key); save(); continue
    mem = np.fromfile(sd + '/mem.bin', dtype='<u4')
    want = set()
    for va in act:
        want |= func_vts.get(va, set()) | set(cls_vts.get(va, []))
    hits = {}
    if want:
        wl = np.array(sorted(want), dtype='<u4')
        idx = np.nonzero(np.isin(mem, wl))[0]
        for i in idx:
            hits.setdefault(int(mem[i]), []).append(int(i) * 4)
    lines = []
    for va in act:
        objs = []
        for vt in sorted(func_vts.get(va, ())) + cls_vts.get(va, []):
            for o in hits.get(vt, []):
                # not in the image's code and constant sections (.text .. .rdata): a
                # constructor's `mov [eax], vtable` holds the vtable as an immediate
                if o not in objs and o >= 0x00265D60:
                    objs.append(o)
        tried = st.setdefault('tried', {}).setdefault(va, [])
        objs = [o for o in objs if '%s:%X' % (key, o) not in tried][:2]
        for o in objs:
            tried.append('%s:%X' % (key, o))
            lines += [spec(va, o, 0), spec(va, o, 1)]
    log('%s: ready after %.0fs, %d objects of wanted classes, %d probes for %d active' % (
        key, time.time() - t0, sum(len(v) for v in hits.values()), len(lines), len(act)))
    t1 = time.time()
    k = 0
    while k < len(lines):
        part = lines[k:k + chunk]; k += chunk
        status, res = run_batch(sd, fr, part)
        if not res and len(part) > 1:                     # the fork crashed: one probe per fork
            res = []
            for l in part:
                res += run_batch(sd, fr, [l])[1]
        for va, r in res:
            st['results'].setdefault(va, []).append(r)
    with open(sd + '/req', 'w') as q:
        q.write('quit\n')
    srv.wait()
    fcntl.flock(lock, fcntl.LOCK_UN)
    st['done'].append(key)
    save()
    np_ = sum(1 for va in todo if 'PASS' in st['results'].get(va, []) and 'DIFF' not in st['results'].get(va, []))
    log('   probed in %.0fs; promotable so far %d' % (time.time() - t1, np_))

# ---- promote
promoted = {va: f for va, f in todo.items() if 'PASS' in st['results'].get(va, []) and 'DIFF' not in st['results'].get(va, [])}
back = {va: f for va, f in todo.items() if va not in promoted}
rename(back, 'sub', 'pending')
finished = True
before = json.load(open(LOGD + '/verified_before.json'))
vj = json.load(open(DEC + '/verified.json'))
for va in back:                                         # PASS records of functions that also DIFFed go
    k = '0x' + va
    if k in before:
        vj[k] = before[k]
    else:
        vj.pop(k, None)
json.dump(vj, open(DEC + '/verified.json', 'w'), indent=1)
log('promoted %d, back to pending %d' % (len(promoted), len(back)))
open(LOGD + '/report.md', 'w').write('# sweepfork %s\n\npromoted: %s\n\nback: %s\n' % (
    st['started'], ' '.join(sorted(promoted)), ' '.join('%s(%s)' % (v, ','.join(st['results'].get(v, ['none']))) for v in sorted(back))))
ok = rebuild()
if ok and promoted:
    log('replayall')
    r = subprocess.run('REPLAY_TIMEOUT=5400 sh tools/pipe.sh replayall', shell=True, cwd=AVPE, capture_output=True, text=True)
    open(LOGD + '/replayall.txt', 'w').write(r.stdout)
    ok = 'REPLAYALL OK' in r.stdout
    if not ok:
        log('REPLAY FAILED: functions stay on for bisecting (tools/gatebisect.py); not committed')
        rename(promoted, 'pending', 'sub')
        sys.exit(1)
    subprocess.run(['git', 'add', '-A', 'src', 'verified.json', 'verified_paths.json', 'sweep', 'tools'], cwd=DEC)
    subprocess.run(['git', 'commit', '-q', '-m', 'sweepfork: %d functions no run calls, verified by probes on objects found by vtable in monkey replays (gates OK)\n\n%s' % (len(promoted), TRAILER)], cwd=DEC)
    subprocess.run(['git', 'push', '-q', 'origin', 'HEAD:decomp-history'], cwd=DEC)
    os.rename(STATE, LOGD + '/state.json')
    log('committed')
