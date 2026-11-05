#!/usr/bin/env python3
"""Gate verification for pending functions the oracle cannot replay.

    python3 tools/gateverify.py VA,VA,...  [--no-commit]

For functions whose body calls the kernel (file reads, the performance
timer, pad input, the sound device) or never returns (the boot chain), the
Unicorn oracle cannot replay the original, so natural-call checks crash or
time out. They still run in the 16 replay gates, which replay hybrid and
all-lifted builds with identical kernel inputs and compare every page of
guest memory every 50 frames (pipe.sh replayall).

This tool switches the given pending functions on, rebuilds, runs every
gate, and on success records for each function a check
    "replay gates: <config>:<calls> ..."
(calls per gate config from ../avpe/symbols/census.json). A function the
census shows no call for in any gate config is refused: the gates say
nothing about it. On a gate failure the set is split in halves until the
breaking functions are found; those stay pending and are listed.

It is weaker evidence than an oracle check (only the paths the gates run,
compared through memory rather than per call), so it is recorded under its
own check name: count it separately (oracle-verified vs gate-verified).
"""
import datetime, glob, json, os, re, subprocess, sys

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
GATES = {'T01', 'T02', 'T03', 'T04', 'T05', 'PAUSE', 'M01', 'M02', 'M02P', 'M03', 'M05', 'M06', 'M09', 'M10',
         'A01', 'P01'}
COMMIT = '--no-commit' not in sys.argv
vas = [v.upper().zfill(8) for a in sys.argv[1:] if not a.startswith('--') for v in a.split(',') if v]
census = json.load(open(AVPE + '/symbols/census.json'))


def log(*a):
    print(datetime.datetime.now().strftime('[%H:%M:%S]'), *a, flush=True)


def pending_files():
    out = {}
    for g in glob.glob(DEC + '/src/*.cpp'):
        for v in re.findall(r'void pending_([0-9A-F]{8})\(void\)', open(g).read()):
            out[v] = g
    return out


def calls(va):
    return {k: n for k, n in census.get('0x' + va, {}).items() if k in GATES and n > 0}


def switch(on):
    subprocess.run(['git', '-C', DEC, 'checkout', '--', 'src'], check=True)
    files = pending_files()
    for v in on:
        g = files[v]
        t = open(g).read()
        open(g, 'w').write(t.replace('void pending_%s(void)' % v, 'void sub_%s(void)' % v))


def _gates_ok(on):
    switch(on)
    r = subprocess.run(['sh', AVPE + '/tools/pipe.sh', 'rebuild'], capture_output=True, text=True)
    if 'linked' not in r.stdout:
        log('build failed with', len(on), 'on:', r.stdout[-600:])
        return False
    r = subprocess.run(['sh', AVPE + '/tools/pipe.sh', 'replayall'], capture_output=True, text=True)
    bad = [l.split()[0] for l in r.stdout.splitlines() if l.endswith('FAIL') and not l.startswith('REPLAYALL')]
    log('%d on: %s' % (len(on), 'all gates OK' if r.returncode == 0 else 'FAIL ' + ' '.join(bad)))
    return r.returncode == 0


STATE = DEC + '/sweep/gateverify_state.json'
state = json.load(open(STATE)) if os.path.exists(STATE) else {}


def gates_ok(on, _inner=None):
    key = ','.join(sorted(on))
    if key in state:
        log('%d on: cached %s' % (len(on), 'OK' if state[key] else 'FAIL'))
        return state[key]
    ok = _gates_ok(on)
    state[key] = ok
    json.dump(state, open(STATE, 'w'), indent=0)          # resumable: a killed run keeps every result
    return ok


def find_good(on):
    if gates_ok(on):
        return list(on), []
    if len(on) == 1:
        return [], list(on)
    h = len(on) // 2
    g1, b1 = find_good(on[:h])
    g2, b2 = find_good(on[h:])
    # the halves passed alone; check them together before trusting the union
    if g1 and g2 and not gates_ok(g1 + g2):
        return g1, b1 + b2 + g2
    return g1 + g2, b1 + b2


files = pending_files()
take = [v for v in vas if v in files and calls(v)]
for v in vas:
    if v not in files:
        log('not pending:', v)
    elif not calls(v):
        log('refused (no call in any gate config):', v)
if not take:
    sys.exit('nothing to check')
log('%d functions; gate calls: %s' % (len(take), ' '.join('%s(%d)' % (v, sum(calls(v).values())) for v in take)))
good, bad = find_good(take)
switch(good)
if good:
    r = subprocess.run(['sh', AVPE + '/tools/pipe.sh', 'rebuild'], capture_output=True, text=True)
    vj = DEC + '/verified.json'
    ver = json.load(open(vj))
    today = datetime.date.today().isoformat()
    for v in good:
        c = calls(v)
        ver.setdefault('0x' + v, []).append({
            'check': 'replay gates: ' + ' '.join('%s:%d' % kv for kv in sorted(c.items())),
            'date': today})
    json.dump(ver, open(vj, 'w'), indent=1)   # as verify_lib writes it
log('gate-verified %d, still pending %d: %s' % (len(good), len(bad), ' '.join(bad)))
if COMMIT and good:
    subprocess.run(['git', '-C', DEC, 'commit', '-qam',
                    'Gate verification: %d kernel-bound or never-returning functions on (all 16 replay gates identical to all-lifted)\n\n'
                    'Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>\n'
                    'Claude-Session: https://claude.ai/code/session_016PPUpHfHeUbmDb17rukzCr' % len(good)])
    log('committed')
