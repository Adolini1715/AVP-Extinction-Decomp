#!/usr/bin/env python3
"""probeone.py --moment K_A03@6000 [--on VA,VA] [--keep] (--line 'va=... ' | --lines FILE) [-- verify flags]

One probe batch at one replay moment, for debugging a verification by hand:
the targets in --on are switched on (pending_ -> sub_) and the build rebuilt,
the replay plays to the frame and pauses as the fork server, the probe lines
run in a fork, and verify_multi compares them with the original in the
oracle. Everything stays in /tmp/claude-0/probeone (the stream, the child's
log, verify_multi's snapshots in the usual verify/multi directory), so the
oracle can be rerun on the same entry state. AVPE_SNAP_EXTRA (e.g. --last)
passes flags to snap_replay. Compositional (AVPE_VERIFY_EXTERN=*) unless
--whole. Without --keep the targets go back to pending_ and the build is
rebuilt at the end; verified.json is written only with --record (the passes,
as any verification run records them)."""
import os, re, shutil, subprocess, sys, time, fcntl

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
a = sys.argv[1:]
opt = lambda k, d=None: a[a.index(k) + 1] if k in a else d
key = opt('--moment', 'K_M01@4000')
ON = [x.upper().zfill(8) for x in opt('--on', '').split(',') if x]
lines = [opt('--line')] if opt('--line') else open(opt('--lines')).read().splitlines()
COMPOSE = '--whole' not in a
SD = '/tmp/claude-0/probeone'


def rebuild():
    r = subprocess.run('sh tools/pipe.sh rebuild', shell=True, cwd=AVPE, capture_output=True, text=True)
    ok = 'linked' in (r.stdout.strip().splitlines() or [''])[-1]
    if not ok:
        print(r.stdout[-3000:], r.stderr[-2000:])
    return ok


def rename(frm, to):
    for f in (f for f in os.listdir(DEC + '/src') if f.endswith('.cpp')):
        p = DEC + '/src/' + f
        s = open(p).read()
        t = s
        for va in ON:
            t = t.replace('void %s_%s(void)' % (frm, va), 'void %s_%s(void)' % (to, va))
        if t != s:
            open(p, 'w').write(t)


if ON:
    rename('pending', 'sub')
    if not rebuild():
        rename('sub', 'pending'); rebuild(); sys.exit('build failed')
cfg, fr = key.split('@')
tag = cfg[2:] if cfg.startswith('K_') else cfg
shutil.rmtree(SD, ignore_errors=True); os.makedirs(SD)
os.mkfifo(SD + '/req'); os.mkfifo(SD + '/resp')
open(SD + '/none.txt', 'w').write('\n')
pad = '%s/tools/replay/monkey_%s.pad' % (AVPE, tag)
if not os.path.exists(pad):
    pad = '%s/tools/replay/m01.pad' % AVPE
env = dict(os.environ, MISSION=tag.split('_')[0], AVPE_NOAPU='1', AVPE_LOCKED='1', AVPE_REPLAY_PAD=pad,
           AVPE_PROBE_MULTI=SD + '/none.txt', AVPE_PROBE_FRAME=fr, AVPE_PROBE_SERVER=SD,
           REPLAY_TIMEOUT='3000', AVPE_PROBE_CHILD_TIMEOUT='20')
if COMPOSE:
    env['AVPE_VERIFY_EXTERN'] = '*'
lock = open('/tmp/avpe-pipeline.lock', 'w')
fcntl.flock(lock, fcntl.LOCK_EX)
srv = subprocess.Popen(['sh', AVPE + '/tools/replay_run.sh', SD + '/srv.rph', str(int(fr) + 100)], env=env,
                       stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
t0 = time.time()
while not os.path.exists(SD + '/ready') and srv.poll() is None:
    time.sleep(0.5)
try:
    if not os.path.exists(SD + '/ready'):
        sys.exit('%s: never reached the frame' % key)
    time.sleep(1)
    print('paused after %.0fs' % (time.time() - t0), flush=True)
    pf, stream, rlog = SD + '/batch.txt', SD + '/c.stream', SD + '/c.log'
    open(pf, 'w').write('\n'.join(lines) + '\n')
    with open(SD + '/req', 'w') as q:
        q.write('%s %s %s\n' % (pf, stream, rlog))
    print('child:', open(SD + '/resp').read().strip(), flush=True)
    venv = dict(os.environ, AVPE_STREAM_GIVEN='%s %s' % (stream, rlog))
    if '--record' not in a:
        venv['AVPE_NO_RECORD'] = '1'
    if COMPOSE:
        venv['AVPE_EXTERN_ALL'] = '1'
    r = subprocess.run(['python3', AVPE + '/tools/verify_multi.py', '--probes', pf, '--frame', fr, '--keep'], cwd=AVPE,
                       env=venv, capture_output=True, text=True, timeout=1800)
    print('-- child log:')
    print('\n'.join(l for l in open(rlog, errors='replace').read().splitlines()
                    if '[PROBE]' in l or 'error' in l.lower() or 'fatal' in l.lower())[-4000:])
    print('-- verify:')
    print(r.stdout[-12000:], r.stderr[-3000:])
finally:
    try:
        with open(SD + '/req', 'w') as q:
            q.write('quit\n')
    except OSError:
        pass
    srv.wait(timeout=60)
    fcntl.flock(lock, fcntl.LOCK_UN)
    if ON and '--keep' not in a:
        rename('sub', 'pending'); rebuild()
