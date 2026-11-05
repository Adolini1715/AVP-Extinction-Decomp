#!/usr/bin/env python3
"""Verification sweep: promote pending_ functions that pass, unattended.
  --new VA,VA: verify freshly written sub_ functions instead; the ones
  without a clean PASS are demoted to pending_ (same report, gates, commit).

  python3 tools/sweep.py [--missions M02,M05,FE_new,...] [--only VA,VA] [--no-replay] [--no-commit]
  python3 tools/sweep.py --recover   (undo the renames of a run that died)

1. Every `void pending_XXXXXXXX(void)` in src/*.cpp (or --only) is switched on
   (renamed sub_, or avpe_dec_ for the bridge's AVPE_DEC_OR_GEN entries) and
   the game is rebuilt.
2. verify_multi runs them all in attract and in each mission (natural calls;
   missions from symbols/coverage.json first_seen plus --missions), full
   output kept in sweep/<run>/<mission>.txt.
3. A function with a PASS and no DIFF anywhere stays on; the rest go back
   to pending_. Rebuild.
4. Unless --no-replay: all replay gates; on failure every promotion is
   rolled back (rebuild) and nothing is committed.
5. Unless --no-commit: git commit in avpe-decomp (src + verified.json).
Report: sweep/<run>/report.md (passes, diffs with their register lines,
functions never called). Exit status 0 = gates OK (or skipped).
"""
import glob, json, os, re, subprocess, sys, time

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
BRIDGE = '/home/claude/avpe-recomp/project/src/avpe_bridge.c'
EXTERN = '41DF0,E1620,E1520,A0310'
TRAILER = ('Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>\n'
           'Claude-Session: https://claude.ai/code/session_016PPUpHfHeUbmDb17rukzCr')

args = sys.argv[1:]
def opt(name, default=None):
    if name in args:
        i = args.index(name); v = args[i + 1]; del args[i:i + 2]; return v
    return default
def flag(name):
    if name in args:
        args.remove(name); return True
    return False
extra_missions = [m for m in (opt('--missions', '') or '').split(',') if m]
only = [v.upper().zfill(8) for v in (opt('--only', '') or '').split(',') if v]
new = [v.upper().zfill(8) for v in (opt('--new', '') or '').split(',') if v]
no_replay = flag('--no-replay'); no_commit = flag('--no-commit')
timeout = opt('--timeout', '300')

run = time.strftime('%Y%m%d-%H%M%S')
OUT = os.path.join(DEC, 'sweep', run); os.makedirs(OUT, exist_ok=True)
def log(*a):
    s = ' '.join(str(x) for x in a)
    print(time.strftime('[%H:%M:%S] ') + s, flush=True)
    open(os.path.join(OUT, 'log.txt'), 'a').write(s + '\n')

bridge_dec = set(re.findall(r'AVPE_DEC_OR_GEN\(([0-9A-F]{8})\)', open(BRIDGE).read()))
# functions the bridge itself defines a sub_ entry for (tracing wrappers): a
# decompiled body may only be avpe_dec_, so they are left out of sweeps
bridge_own = set(re.findall(r'^void sub_([0-9A-F]{8})\(void\)', open(BRIDGE).read(), re.M)) - bridge_dec

def scan(prefix):
    found = {}
    for f in glob.glob(DEC + '/src/*.cpp'):
        for va in re.findall(r'void %s_([0-9A-F]{8})\(void\)' % prefix, open(f).read()):
            found[va] = f
    return found

def rename(vas, frm, to_of):
    by_file = {}
    for va, f in vas.items():
        by_file.setdefault(f, []).append(va)
    for f, lst in by_file.items():
        s = open(f).read()
        for va in lst:
            s = re.sub(r'void %s_%s\(void\)' % (frm(va), va), 'void %s_%s(void)' % (to_of(va), va), s)
        open(f, 'w').write(s)

on_name = lambda va: 'avpe_dec' if va in bridge_dec else 'sub'

# Crash safety: the functions this run renamed, with the name each had before,
# are kept in sweep/inflight.json until the run ends. A run that died (container
# restart, kill) leaves the file behind; the next run (or --recover alone)
# puts every one of them back to its original name first.
INFLIGHT = os.path.join(DEC, 'sweep', 'inflight.json')
def recover():
    if not os.path.exists(INFLIGHT):
        return
    st = json.load(open(INFLIGHT))
    pid = st.get('pid')
    if pid and pid != os.getpid() and os.path.exists('/proc/%d' % pid) and \
            'sweep.py' in open('/proc/%d/cmdline' % pid).read():
        log('another sweep (pid %d) is running' % pid); sys.exit(3)
    n = 0
    for va, (f, orig) in st['funcs'].items():
        s = open(f).read()
        t = re.sub(r'void (?:sub|avpe_dec|pending)_%s\(void\)' % va, 'void %s_%s(void)' % (orig, va), s)
        if t != s:
            open(f, 'w').write(t); n += 1
    log('recovered run %s: %d functions put back to their names before it' % (st.get('run'), n))
    os.remove(INFLIGHT)
recover()
if flag('--recover'):
    sys.exit(0)

def sh(cmd, out=None, timeout_s=None):
    r = subprocess.run(cmd, shell=True, cwd=AVPE, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                       text=True, timeout=timeout_s)
    if out:
        open(out, 'w').write(r.stdout)
    return r

def rebuild():
    r = sh('sh tools/pipe.sh rebuild', os.path.join(OUT, 'build.txt'))
    ok = 'linked' in r.stdout.splitlines()[-1] if r.stdout.strip() else False
    if not ok:
        log('BUILD FAILED, see build.txt');
    return ok

if new:
    on = dict(scan('sub')); on.update(scan('avpe_dec'))
    pending = {va: on[va] for va in new if va in on}
    missing = [va for va in new if va not in on]
    if missing:
        log('not defined as sub_/avpe_dec_:', ' '.join(missing))
else:
    pending = {va: f for va, f in scan('pending').items() if va not in bridge_own}
    if only:
        pending = {va: f for va, f in pending.items() if va in only}
if not pending:
    log('nothing pending'); sys.exit(0)
log('%d pending functions' % len(pending))

# missions from first_seen
# missions: from symbols/census.json (tools/census.py: call counts per test
# config) where it knows the function, else coverage.json first_seen + attract
covj = json.load(open(AVPE + '/symbols/coverage.json'))
cov, ran = covj['first_seen'], set(covj['ran'])
CENSUS = AVPE + '/symbols/census.json'
census = json.load(open(CENSUS)) if os.path.exists(CENSUS) else {}
AS_MISSION = {'PAUSE': 'M01', 'M02P': 'M02'}      # census configs a sweep runs as this mission
missions = set()
uncalled = []
need = {}          # va -> the missions that call it enough (census)
for va in pending:
    c = census.get('0x' + va)
    # census counts only translated code: a function that was decompiled when
    # it ran is absent, so absence means "never called" only for functions
    # that never ran in any coverage run either
    if c is None and census and ('0x' + va) not in ran:
        uncalled.append(va); continue
    if c is not None:
        best = [k for k, n in c.items() if n >= 3] or [k for k, n in c.items() if n >= 1]
        if not best:
            uncalled.append(va); continue
        need[va] = {AS_MISSION.get(k, k) for k in best}
        continue
    missions.add('attract')
    m = re.search(r'([MPAT]\d\d)/background', cov.get('0x' + va, ''))
    if m:
        missions.add(m.group(1))
# greedy set cover: the fewest missions that give every function a run that
# calls it (each mission run costs minutes, whatever it verifies)
left = dict(need)
while left:
    cnt = {}
    for va, ms in left.items():
        for m in ms:
            cnt[m] = cnt.get(m, 0) + 1
    m = max(sorted(cnt), key=lambda k: (cnt[k], k == 'attract'))
    missions.add(m)
    left = {va: ms for va, ms in left.items() if m not in ms}
if uncalled:
    log('census: never called in any test config (probe them instead):', ' '.join(sorted(uncalled)))
missions |= set(extra_missions)
if not missions:
    missions = {'attract'}
order = (['attract'] if 'attract' in missions else []) + sorted(m for m in missions if m != 'attract')
log('missions:', ' '.join(order))

json.dump({'pid': os.getpid(), 'run': run,
           'funcs': {va: [f, on_name(va) if new else 'pending'] for va, f in pending.items()}},
          open(INFLIGHT, 'w'))
if not new:
    rename(pending, lambda va: 'pending', on_name)
if not rebuild():
    rename(pending, on_name, lambda va: 'pending'); sys.exit(2)

# the natural call checked: #3, or the last one for functions the census shows
# called fewer times in the missions run (constructors, one-time setup)
def callno(va):
    c = census.get('0x' + va)
    if not c:
        return 3
    runs = [c.get(k, 0) for k in c if AS_MISSION.get(k, k) in missions]
    runs = [n for n in runs if n > 0]
    return max(1, min(3, min(runs))) if runs else 3
vlist = ' '.join('%X:%d' % (int(va, 16), callno(va)) for va in sorted(pending))
results = {}   # va -> {'pass': [...], 'diff': [(mission, lines)]}
crashed = []
RUNLOG = '/home/claude/avpe-recomp/verify/last_multi_run.log'


def crash_culprit():
    """The pending function on the stack of a crash in the last run, if any."""
    try:
        t = open(RUNLOG, errors='replace').read()
    except OSError:
        return None
    if '[CRASH]' not in t:
        return None
    bt = t[t.index('[CRASH]'):][:6000]
    for m in re.finditer(r'\((?:sub|avpe_dec)_([0-9A-F]{8})\+', bt):
        if m.group(1) in pending:
            return m.group(1)
    return 'unknown'


for m in order:
    out = os.path.join(OUT, m + '.txt')
    log('verify', m)
    for attempt in range(4):
        vlist = ' '.join('%X:%d' % (int(va, 16), callno(va)) for va in sorted(pending))
        env = 'VERIFY_EXTERN=%s ' % EXTERN
        if m == 'attract':
            cmd = env + 'timeout 1200 sh tools/pipe.sh multi %s --timeout %s' % (vlist, timeout)
        elif m.startswith('FE_'):
            # front end: FE_<name> plays tools/replay/fe_<name>.pad in the menus (no level) with a
            # private save dir (verify_fe.sh); FE_load and FE_del start from the seed disk
            name = m[3:].lower()
            seed = 'AVPE_SAVE_SEED=%s/tools/replay/fe_seed1 ' % AVPE if name in ('load', 'del') else ''
            frames = 'FE_FRAMES=%s ' % os.environ['FE_FRAMES'] if 'FE_FRAMES' in os.environ else ''
            cmd = '%s%stimeout 1200 sh tools/verify_fe.sh tools/replay/fe_%s.pad %s --timeout %s' % (seed, frames, name, vlist, timeout)
        else:
            lvl, extra = m, ''
            pad = m.lower() if os.path.exists('%s/tools/replay/%s.pad' % (AVPE, m.lower())) else 'm01'
            if m.startswith('K_'):          # monkey census config K_<M>[_tag]: its pad, no-APU bench switch
                lvl, pad, extra = m[2:].split('_')[0], 'monkey_' + m[2:], 'AVPE_NOAPU=1 '
                # end the game at the pad's last frame, not at the run timeout (about 2 minutes instead of 5)
                hdr = open('%s/tools/replay/%s.pad' % (AVPE, pad)).readline()
                if ' frames' in hdr:
                    extra += 'AVPE_REPLAY_FRAMES=%s ' % hdr.split(' frames')[0].split(', ')[-1]
            cmd = (env + 'sh -c \'exec 9>/tmp/avpe-pipeline.lock; flock 9; %sAVPE_REPLAY=fixed '
                   'AVPE_REPLAY_PAD=%s/tools/replay/%s.pad AVPE_LEVEL=%s/background.tbd AVPE_LEVEL_AT=3 '
                   'timeout 1200 python3 tools/verify_multi.py %s --timeout %s\'' % (extra, AVPE, pad, lvl, vlist, timeout))
        try:
            r = sh(cmd, out, 1500)
            text = r.stdout
        except subprocess.TimeoutExpired:
            log('  timed out'); text = ''; break
        cul = crash_culprit()
        if not cul:
            break
        if cul == 'unknown':
            log('  the game crashed (no pending function on the stack)'); break
        # a function that crashes the game: back to pending, rebuild, run again
        log('  crash in %s: demoted, running %s again' % (cul, m))
        rename({cul: pending[cul]}, on_name, lambda va: 'pending')
        crashed.append(cul)
        del pending[cul]
        if not rebuild():
            log('BUILD FAILED after demotion'); break
    lines = text.splitlines()
    for i, ln in enumerate(lines):
        mm = re.match(r'([0-9A-F]{8}) .*\b(PASS|DIFF|FAIL)\b', ln)
        if not mm:
            continue
        va, verdict = mm.group(1), mm.group(2)
        rec = results.setdefault(va, {'pass': [], 'diff': [], 'fail': []})
        if verdict == 'PASS':
            rec['pass'].append(m)
        elif verdict == 'FAIL':                 # called, but the oracle could not run the original
            rec['fail'].append((m, [nl.strip() for nl in lines[i + 1:i + 2]]))
        else:
            detail = []
            for nl in lines[i + 1:i + 6]:
                if re.match(r'[0-9A-F]{8} ', nl) or 'checked' in nl:
                    break
                detail.append(nl.strip())
            rec['diff'].append((m, detail))
    summ = [l for l in lines if 'checked' in l]
    log('  ' + (summ[-1][:100] if summ else 'no summary'))

promoted = {va: f for va, f in pending.items() if va in results and results[va]['pass'] and not results[va]['diff']}
back = {va: f for va, f in pending.items() if va not in promoted}
rename(back, on_name, lambda va: 'pending')
log('promoted %d, back to pending %d' % (len(promoted), len(back)))

rep = ['# Sweep %s' % run, '', '%d pending, %d promoted.' % (len(pending), len(promoted)), '',
       '## Promoted', '', ' '.join(sorted(promoted)) or '(none)', '', '## Differ', '']
for va in sorted(results):
    for m, d in results[va]['diff']:
        rep.append('- %s in %s: %s' % (va, m, ' / '.join(d)))
never = sorted(va for va in pending if va not in results)
failed = sorted(va for va in results if va in pending and results[va].get('fail') and not results[va]['pass'] and not results[va]['diff'])
rep += ['', '## Called, but the oracle could not run the original (%d)' % len(failed), '']
for va in failed:
    m, d = results[va]['fail'][0]
    rep.append('- %s in %s: %s' % (va, m, ' / '.join(d)))
rep += ['', '## Crashed the game (%d)' % len(crashed), '', ' '.join(crashed)]
rep += ['', '## Not called anywhere (%d)' % len(never), '', ' '.join(never)]

ok = rebuild()
if ok and promoted and not no_replay:
    log('replayall')
    r = sh('REPLAY_TIMEOUT=5400 sh tools/pipe.sh replayall', os.path.join(OUT, 'replayall.txt'), 8000)
    ok = 'REPLAYALL OK' in r.stdout
    if not ok:
        log('REPLAY FAILED: rolling back the promotions')
        rename(promoted, on_name, lambda va: 'pending')
        rebuild()
        rep += ['', '## Replay gates FAILED: promotions rolled back', '',
                '\n'.join(l for l in r.stdout.splitlines() if 'FAIL' in l or 'DIFF' in l)[:3000]]
        promoted = {}
    else:
        rep += ['', 'Replay gates: OK']
open(os.path.join(OUT, 'report.md'), 'w').write('\n'.join(rep) + '\n')

# keep classgen in step: generated functions sent back stay pending_ when it
# regenerates (classgen_pending.txt); promoted ones leave that list
PENDF = AVPE + '/tools/classgen_pending.txt'
cur = {}
if os.path.exists(PENDF):
    for l in open(PENDF):
        if l.strip() and not l.startswith('#'):
            cur[l.split()[0].upper().replace('0X', '').zfill(8)] = l.rstrip('\n')
for va in promoted:
    cur.pop(va, None)
if new:
    for va in back:
        why = 'differs' if va in results and results[va]['diff'] else 'not called'
        cur.setdefault(va, '0x%s  %s (sweep %s)' % (va, why, run))
open(PENDF, 'w').write('# generated functions kept pending_ (tools/sweep.py)\n' + '\n'.join(cur[k] for k in sorted(cur)) + '\n')
log('report', os.path.join(OUT, 'report.md'))

if ok and promoted and not no_commit:
    subprocess.run(['git', 'add', '-A', 'src', 'verified.json', 'verified_paths.json', 'sweep/' + run + '/report.md'], cwd=DEC)
    msg = 'Sweep %s: %d pending functions promoted (natural calls, gates OK)\n\n%s' % (run, len(promoted), TRAILER)
    subprocess.run(['git', 'commit', '-q', '-m', msg], cwd=DEC)
    log('committed')
if os.path.exists(INFLIGHT):
    os.remove(INFLIGHT)
sys.exit(0 if ok else 1)
