#!/usr/bin/env python3
"""forkprobe.py [--plan sweep/liveprobe_plan.json] [--chunk 4] [--keys K_A08@12000,...] [--no-replay] [--no-commit]

Runs tools/liveprobe.py's plan through the bridge's fork server: per
(config, frame) the monkey replay plays to the frame ONCE and pauses; every
probe batch runs in a fork() of the paused game (milliseconds to start, a
crash costs only its batch), then verify_multi checks the batch's stream
(AVPE_STREAM_GIVEN). The planned functions are switched on (pending_ ->
sub_) for the whole run, passes stay on, the rest go back; then the replay
gates once and a commit.
"""
import json, os, re, subprocess, sys, time, glob, shutil

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
OUTD = '/home/claude/avpe-recomp'
sys.path.insert(0, AVPE + '/tools')
import verify_lib as V

TRAILER = ('Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>\n'
           'Claude-Session: https://claude.ai/code/session_016PPUpHfHeUbmDb17rukzCr')
a = sys.argv[1:]
opt = lambda k, d=None: a[a.index(k) + 1] if k in a else d
plan = json.load(open(opt('--plan', DEC + '/sweep/liveprobe_plan.json')))
chunk = int(opt('--chunk', '4'))
keys = opt('--keys')
if keys:
    plan = {k: v for k, v in plan.items() if k in keys.split(',')}
abi = json.load(open(AVPE + '/symbols/abi.json'))
run = time.strftime('%Y%m%d-%H%M%S')
LOGD = DEC + '/sweep/forkprobe-' + run
os.makedirs(LOGD, exist_ok=True)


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


def spec(va, this):
    ab = abi.get('0x' + va, {})
    regs = ab.get('regs', [])
    t = 'ecx' if 'ecx' in regs or not regs else regs[0]
    s = ['va=%X' % int(va, 16), '%s=%s' % (t, this)]
    s += ['%s=0' % r for r in regs if r != t]
    s += ['arg=0'] * (ab.get('pops', 0) // 4)
    return ' '.join(s)


pending = scan('pending')
todo = {}
for k, m in plan.items():
    for va in m:
        if va in pending:
            todo[va] = pending[va]
log('%d planned functions still pending, %d runs' % (len(todo), len(plan)))
import signal, atexit
signal.signal(signal.SIGTERM, lambda *x: sys.exit(143))
finished = False


def restore():                                    # killed mid-run: no function stays switched on unverified
    if not finished:
        rename(todo, 'sub', 'pending')
        for p in glob.glob('/proc/[0-9]*/environ'):
            try:
                if b'AVPE_PROBE_SERVER=' in open(p, 'rb').read():
                    os.kill(int(p.split('/')[2]), 9)
            except OSError:
                pass


atexit.register(restore)
rename(todo, 'pending', 'sub')
if not rebuild():
    rename(todo, 'sub', 'pending'); log('BUILD FAILED'); sys.exit(2)

results = {}
for key, m in sorted(plan.items(), key=lambda kv: -len(kv[1])):
    m = {va: o for va, o in m.items() if va in todo}
    if not m:
        continue
    cfg, fr = key.split('@')
    tag = cfg[2:]
    sd = '/tmp/claude-0/forksrv'
    shutil.rmtree(sd, ignore_errors=True); os.makedirs(sd)
    os.mkfifo(sd + '/req'); os.mkfifo(sd + '/resp')
    open(sd + '/none.txt', 'w').write('\n')
    env = dict(os.environ, MISSION=tag.split('_')[0], AVPE_NOAPU='1', AVPE_LOCKED='1',
               AVPE_REPLAY_PAD='%s/tools/replay/monkey_%s.pad' % (AVPE, tag),
               AVPE_PROBE_MULTI=sd + '/none.txt', AVPE_PROBE_FRAME=fr, AVPE_PROBE_SERVER=sd,
               AVPE_VERIFY_EXTERN=','.join('%X' % v for v in V.EXTERNS), REPLAY_TIMEOUT='7000')
    t0 = time.time()
    lock = open('/tmp/avpe-pipeline.lock', 'w')
    import fcntl
    fcntl.flock(lock, fcntl.LOCK_EX)                   # the build stays as it is while the server runs
    srv = subprocess.Popen(['sh', AVPE + '/tools/replay_run.sh', sd + '/srv.rph', str(int(fr) + 100)], env=env,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    while not os.path.exists(sd + '/ready') and srv.poll() is None:
        time.sleep(1)
    if not os.path.exists(sd + '/ready'):
        log('%s: server never reached frame %s' % (key, fr)); fcntl.flock(lock, fcntl.LOCK_UN); continue
    log('%s: server ready after %.0fs, %d functions' % (key, time.time() - t0, len(m)))
    vas = sorted(m)
    for i in range(0, len(vas), chunk):
        part = vas[i:i + chunk]
        pf = '%s/%s_%d.txt' % (LOGD, key.replace('@', '_'), i)
        open(pf, 'w').write(''.join(spec(v, m[v]) + '\n' for v in part))
        stream, rlog = sd + '/c.stream', sd + '/c.log'
        for p in (stream, rlog):
            if os.path.exists(p):
                os.remove(p)
        with open(sd + '/req', 'w') as q:
            q.write('%s %s %s\n' % (pf, stream, rlog))
        st = open(sd + '/resp').read().strip()
        r = subprocess.run(['python3', AVPE + '/tools/verify_multi.py', '--probes', pf, '--frame', fr],
                           cwd=AVPE, env=dict(os.environ, AVPE_STREAM_GIVEN='%s %s' % (stream, rlog)),
                           capture_output=True, text=True, timeout=3600)
        open(LOGD + '/verify.txt', 'a').write('== %s %s (%s)\n%s\n' % (key, ' '.join(part), st, r.stdout[-6000:]))
        got = []
        for ln in r.stdout.splitlines():
            mm = re.match(r'([0-9A-F]{8}) probe .*\b(PASS|DIFF|FAIL)\b', ln)
            if mm:
                results.setdefault(mm.group(1), []).append(mm.group(2)); got.append(mm.group(1)[-5:] + ':' + mm.group(2))
        log('  %s  %s  %s' % (st, ' '.join(got) or 'no results', ' '.join(v for v in part if v not in results)))
    with open(sd + '/req', 'w') as q:
        q.write('quit\n')
    srv.wait()
    fcntl.flock(lock, fcntl.LOCK_UN)

promoted = {va: f for va, f in todo.items() if results.get(va) and all(x == 'PASS' for x in results[va])}
back = {va: f for va, f in todo.items() if va not in promoted}
rename(back, 'sub', 'pending')
finished = True
log('promoted %d, back to pending %d' % (len(promoted), len(back)))
ok = rebuild()
if ok and promoted and '--no-replay' not in a:
    log('replayall')
    r = subprocess.run('REPLAY_TIMEOUT=5400 sh tools/pipe.sh replayall', shell=True, cwd=AVPE, capture_output=True, text=True)
    open(LOGD + '/replayall.txt', 'w').write(r.stdout)
    ok = 'REPLAYALL OK' in r.stdout
    if not ok:
        log('REPLAY FAILED: rolling back'); rename(promoted, 'sub', 'pending'); rebuild(); promoted = {}
open(LOGD + '/report.md', 'w').write('# Fork probes %s\n\npromoted: %s\n\nback: %s\n' % (
    run, ' '.join(sorted(promoted)), ' '.join('%s(%s)' % (v, ','.join(results.get(v, ['none']))) for v in sorted(back))))
if ok and promoted and '--no-commit' not in a:
    subprocess.run(['git', 'add', '-A', 'src', 'verified.json', 'verified_paths.json', 'sweep', 'tools'], cwd=DEC)
    subprocess.run(['git', 'commit', '-q', '-m', 'Fork-server probes: %d methods no run calls, verified on live objects of monkey replays (gates OK)\n\n%s' % (len(promoted), TRAILER)], cwd=DEC)
    subprocess.run(['git', 'push', '-q', 'origin', 'HEAD:decomp-history'], cwd=DEC)
    log('committed')
