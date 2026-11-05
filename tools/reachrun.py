#!/usr/bin/env python3
"""reachrun.py [--moments K_M01@4000,...] [--only VA,VA] [--runs 300] [--no-commit]

Verification of functions no run calls, on inputs found by
../avpe/tools/reachfuzz.py (the explorer: the original code in Unicorn on
the paused game's memory, every branch driven both ways where it can).

Per moment (a monkey replay config and frame, as tools/sweepfork.py):
  1. the targets are switched on (pending_ -> sub_) and the build rebuilt
     once for the whole run;
  2. the replay plays to the frame and pauses as the bridge's fork server,
     which writes the whole guest memory (mem.bin);
  3. the explorer runs on that memory: the same memory the probes start from;
  4. each input runs in its own fork (the object's Create first when the
     explorer made one, then the probe), and verify_multi compares the
     decompiled function with the original replayed in the oracle from the
     probe's real entry state.
A function passes with a PASS and no DIFF over all its inputs; FAIL (the
oracle could not finish the original) is no evidence either way. At the end
the rest go back to pending_ and their records of this run are removed.
Report: sweep/reachrun-<time>/report.md. The replay gates and the commit
are left to the caller (--no-commit is the default behaviour; pass --commit
to run pipe.sh replayall and commit when the gates pass).
"""
import fcntl, glob, json, os, re, shutil, subprocess, sys, time
import multiprocessing, multiprocessing.queues, multiprocessing.pool   # before avpe/tools (its queue.py) is on the path

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
sys.path.insert(0, AVPE + '/tools')
import verify_lib as V
import reachfuzz as RF

a = sys.argv[1:]
opt = lambda k, d=None: a[a.index(k) + 1] if k in a else d
MOMENTS = opt('--moments', 'K_M01@4000').split(',')
RUNS = int(opt('--runs', '300'))
# compositional verification (default): every call the function makes runs for real in the
# game and is recorded; the oracle checks the arguments and replays the recorded effects
COMPOSE = '--whole' not in a
STAMP = time.strftime('%Y%m%d-%H%M%S')
LOGD = DEC + '/sweep/reachrun-' + STAMP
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


_IMG = None


def _winit(path):
    global _IMG
    _IMG = RF.Image(path)


def _wexplore(job):
    va, runs = job
    msgs = []
    try:
        keep, cov, bl = RF.explore(_IMG, int(va, 16), runs, log=msgs.append)
    except Exception as e:
        return va, [], '%s explorer error: %s' % (va, e)
    return va, [(RF.probe_lines(int(va, 16), inp), RF.probe_lines(int(va, 16), inp, stub=True)) for inp, r in keep], ' '.join(msgs)


# ---- targets: pending functions (switched on for the run) and functions in the build without a pass
pending = scan('pending')
insub = scan('sub')
dec = scan('avpe_dec')          # C++ the bridge or the PC layer calls from its own sub_ (AVPE_DEC_OR_GEN): in the build
insub.update(dec)
vj = json.load(open(DEC + '/verified.json'))
passing = {k[2:] for k, v in vj.items() if v}
ONLY = [x.upper().zfill(8) for x in opt('--only', '').split(',') if x]
if ONLY:
    targets = {va: pending.get(va) or insub.get(va) for va in ONLY}
else:
    targets = dict(pending)
    for va in ('00044ED0', '0007C890', '0007D150', '00067D40', '00133B50', '00133B60'):
        if va in insub and va not in passing:
            targets[va] = insub[va]
targets = {va: f for va, f in targets.items() if f}
# functions the bridge itself defines as sub_ cannot be switched on (duplicate symbol)
_br = open('/home/claude/avpe/recomp/avpe_bridge.c').read()
for va in list(targets):
    if va not in dec and re.search(r'\bsub_%s\s*\(void\)\s*\{' % va, _br):
        log('%s defined by the bridge: skipped' % va); targets.pop(va)
switch = {va: f for va, f in targets.items() if va in pending}
log('%d targets, %d switched on for the run' % (len(targets), len(switch)))
rename(switch, 'pending', 'sub')
if not rebuild():
    log('build failed with the targets on: see build.txt; switching back')
    rename(switch, 'sub', 'pending'); rebuild(); sys.exit(1)

results = {va: [] for va in targets}
lock = open('/tmp/avpe-pipeline.lock', 'w')
for key in MOMENTS:
    cfg, fr = key.split('@')
    tag = cfg[2:] if cfg.startswith('K_') else cfg
    sd = '/tmp/claude-0/reachsrv'
    shutil.rmtree(sd, ignore_errors=True); os.makedirs(sd)
    os.mkfifo(sd + '/req'); os.mkfifo(sd + '/resp')
    open(sd + '/none.txt', 'w').write('\n')
    pad = '%s/tools/replay/monkey_%s.pad' % (AVPE, tag)
    if not os.path.exists(pad):
        pad = '%s/tools/replay/m01.pad' % AVPE
    env = dict(os.environ, MISSION=tag.split('_')[0], AVPE_NOAPU='1', AVPE_LOCKED='1', AVPE_REPLAY_PAD=pad,
               AVPE_PROBE_MULTI=sd + '/none.txt', AVPE_PROBE_FRAME=fr, AVPE_PROBE_SERVER=sd,
               AVPE_VERIFY_EXTERN='*' if COMPOSE else ','.join('%X' % v for v in V.EXTERNS), REPLAY_TIMEOUT='3000',
               AVPE_PROBE_CHILD_TIMEOUT='10')
    fcntl.flock(lock, fcntl.LOCK_EX)
    t0 = time.time()
    srv = subprocess.Popen(['sh', AVPE + '/tools/replay_run.sh', sd + '/srv.rph', str(int(fr) + 100)], env=env,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    while not os.path.exists(sd + '/ready') and srv.poll() is None:
        time.sleep(0.5)
    if not os.path.exists(sd + '/ready'):
        log('%s: never reached the frame' % key); fcntl.flock(lock, fcntl.LOCK_UN); continue
    time.sleep(1)
    log('%s: paused after %.0fs; exploring' % (key, time.time() - t0))
    import multiprocessing as mp
    shutil.copy(sd + '/mem.bin', LOGD + '/mem.bin')       # the workers read their own copy (the server dir is reused)
    with mp.get_context('fork').Pool(int(opt('--jobs', '2')), initializer=_winit, initargs=(LOGD + '/mem.bin',)) as pool:
        res = pool.map(_wexplore, [(va, RUNS) for va in sorted(targets)], chunksize=1)
    os.remove(LOGD + '/mem.bin')
    batches = []
    for va, lines, msg in res:
        log(msg)
        for real, stub in lines:
            batches.append((va, real, stub))
    log('%s: %d inputs for %d functions; probing' % (key, len(batches), len(targets)))
    def probe(va, lines):
        pf, stream, rlog = sd + '/batch.txt', sd + '/c.stream', sd + '/c.log'
        open(pf, 'w').write('\n'.join(lines) + '\n')
        for p in (stream, rlog):
            if os.path.exists(p):
                os.remove(p)
        with open(sd + '/req', 'w') as q:
            q.write('%s %s %s\n' % (pf, stream, rlog))
        status = open(sd + '/resp').read().strip()
        try:
            r = subprocess.run(['python3', AVPE + '/tools/verify_multi.py', '--probes', pf, '--frame', fr], cwd=AVPE,
                               env=dict(os.environ, AVPE_STREAM_GIVEN='%s %s' % (stream, rlog),
                                        **({'AVPE_EXTERN_ALL': '1'} if COMPOSE else {})),
                               capture_output=True, text=True, timeout=1800)
            out = r.stdout
        except subprocess.TimeoutExpired:
            out = ''
        clog = ''
        if os.path.exists(rlog):
            clog = '\n'.join(l for l in open(rlog, errors='replace').read().splitlines()
                             if ('[PROBE]' in l and '@C' not in l) or 'error' in l.lower() or 'fatal' in l.lower())[-1500:]
        open(LOGD + '/verify.txt', 'a').write('== %s %s (%s)\n%s\n-- child:\n%s\n%s\n' % (key, va, status, '\n'.join(lines), clog, out[-3000:]))
        got = [m.group(1) for m in (re.match(r'%s probe .*\b(PASS|DIFF|FAIL)\b' % va, l) for l in out.splitlines()) if m]
        log('  %s %s' % (va, ' '.join(got) or 'none (%s)' % status))
        return got

    for va, real, stub in batches:
        got = probe(va, real)
        if COMPOSE and (not got or all(g == 'FAIL' for g in got)):
            # the real callees could not run on this input (a crash, a hang): verify the
            # function's own code with its calls stubbed as the explorer had them
            got = [g + '(stub)' if g == 'PASS' else g for g in probe(va, stub)] or got
        results[va] += got or ['none']
    with open(sd + '/req', 'w') as q:
        q.write('quit\n')
    srv.wait()
    fcntl.flock(lock, fcntl.LOCK_UN)

# ---- keep the passes, switch the rest back
ok = {va for va, r in results.items() if any(x.startswith('PASS') for x in r) and 'DIFF' not in r}
back = {va: f for va, f in switch.items() if va not in ok}
rename(back, 'sub', 'pending')
before = json.load(open(LOGD + '/verified_before.json'))
vj = json.load(open(DEC + '/verified.json'))
for va in targets:
    if va in ok:
        continue
    k = '0x' + va
    if k in before:
        vj[k] = before[k]
    else:
        vj.pop(k, None)
json.dump(vj, open(DEC + '/verified.json', 'w'), indent=1)
rebuild()
rep = ['# reachrun %s' % STAMP, '', 'moments: ' + ', '.join(MOMENTS), '',
       'passed: ' + ' '.join(sorted(ok)), '',
       'not passed: ' + ' '.join('%s(%s)' % (va, ','.join(r)) for va, r in sorted(results.items()) if va not in ok)]
open(LOGD + '/report.md', 'w').write('\n'.join(rep) + '\n')
log('passed %d of %d: %s' % (len(ok), len(targets), ' '.join(sorted(ok))))
