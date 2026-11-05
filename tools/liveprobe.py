#!/usr/bin/env python3
"""liveprobe.py discover | assign | run   [--frames 4000,12000,19000] [--configs K_M01,...]

Probes for pending functions no census config calls, on live objects found in
the monkey replays (tools/monkeypad.py configs K_<M>[_tag]). Replays are
deterministic: an object's address at frame F of a discovery run is the same
object at frame F of the probe run, so probes name objects by address.

  discover  for every monkey config and frame: replay to that frame and dump
            the object table (bridge AVPE_PROBE_OBJS: [OBJ] address vtable).
            Cached per worker in sweep/liveprobe_discover<LIVEPROBE_PART>.json;
            several workers (LIVEPROBE_PART=_a, _b; the second AVPE_LOCKED=1)
            skip what any of them has done.
  assign    for every such function: a live object whose class has it in a
            vtable slot (this = object + that vtable's offset), else whose
            class is the function's class (symbol name) or a subclass of it.
            Prefers the run that already has the most functions (fewer runs).
            -> sweep/liveprobe_plan.json
  run       per (config, frame): tools/probesweep.py --config --frame --this
            --no-replay --no-commit; then the replay gates once and a commit.
"""
import json, os, re, subprocess, sys, glob, csv, time

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
TRAILER = ('Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>\n'
           'Claude-Session: https://claude.ai/code/session_016PPUpHfHeUbmDb17rukzCr')
a = sys.argv[1:]
cmd = a[0] if a else 'discover'
opt = lambda k, d=None: a[a.index(k) + 1] if k in a else d
frames = [int(x) for x in opt('--frames', '4000,12000,19000').split(',')]
DISC = DEC + '/sweep/liveprobe_discover%s.json' % os.environ.get('LIVEPROBE_PART', '')
PLAN = DEC + '/sweep/liveprobe_plan.json'


def all_disc():
    d = {}
    for p in glob.glob(DEC + '/sweep/liveprobe_discover*.json'):
        try:
            d.update(json.load(open(p)))
        except ValueError:
            pass
    return d


def configs():
    names = ['K_' + os.path.basename(p)[len('monkey_'):-4] for p in sorted(glob.glob(AVPE + '/tools/replay/monkey_*.pad'))]
    sel = opt('--configs')
    return [n for n in sel.split(',') if n in names] if sel else names


def discover():
    disc = json.load(open(DISC)) if os.path.exists(DISC) else {}
    empty = '/tmp/claude-0/liveprobe_empty.txt'
    open(empty, 'w').write('\n')
    for cfg in configs():
        tag = cfg[2:]
        for fr in frames:
            key = '%s@%d' % (cfg, fr)
            if key in all_disc():
                continue
            disc[key] = []                     # claim it (the other worker skips it)
            json.dump(disc, open(DISC, 'w'), sort_keys=True)
            out = '/tmp/claude-0/liveprobe_%s_%d%s.rph' % (cfg, fr, os.environ.get('LIVEPROBE_PART', ''))
            env = dict(os.environ, MISSION=tag.split('_')[0], AVPE_NOAPU='1', AVPE_PROBE_OBJS='1',
                       AVPE_REPLAY_PAD='%s/tools/replay/monkey_%s.pad' % (AVPE, tag),
                       AVPE_PROBE_MULTI=empty, AVPE_PROBE_FRAME=str(fr))
            t0 = time.time()
            subprocess.run(['sh', AVPE + '/tools/replay_run.sh', out, str(fr + 20)], env=env,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            objs = []
            try:
                for ln in open(out + '.log', errors='ignore'):
                    m = re.match(r'\[OBJ\] ([0-9A-F]{8}) ([0-9A-F]{8})', ln)
                    if m:
                        objs.append([m.group(1), m.group(2)])
            except OSError:
                pass
            disc[key] = objs or None            # None: the run never got there (died, ended)
            json.dump(disc, open(DISC, 'w'), sort_keys=True)
            print('%-18s %4d objects  %.0fs' % (key, len(objs), time.time() - t0), flush=True)


def tables():
    db = {int(r['xbox'], 16): r['name'] for r in csv.DictReader(open(AVPE + '/symbols/xbox_symbols.csv'))}
    classes = json.load(open(AVPE + '/symbols/classes.json'))
    vt_cls = {}                                # primary vtable va -> class
    for c, d in classes.items():
        for v in d.get('vtables', []):
            if v['offset'] == 0:
                vt_cls[int(v['va'], 16)] = c
    return db, classes, vt_cls


def ancestors(classes, c):
    out = []
    while c and c not in out:
        out.append(c)
        c = classes.get(c, {}).get('parent')
    return out


def targets():
    census = json.load(open(AVPE + '/symbols/census.json'))
    pend = set()
    for f in glob.glob(DEC + '/src/*.cpp'):
        pend |= set(re.findall(r'void pending_([0-9A-F]{8})\(void\)', open(f).read()))
    return sorted(va for va in pend if not any(n > 0 for n in census.get('0x' + va, {}).values()))


def assign():
    db, classes, vt_cls = tables()
    disc = {k: v for k, v in all_disc().items() if v}
    cand = {}                                  # function -> [(key, this, how)]
    tgt = set(int(v, 16) for v in targets())
    named = {}
    for va in tgt:
        m = re.match(r'^\w+?__(\d+)(\S+)$', db.get(va, ''))
        if m:
            named[va] = m.group(2)[:int(m.group(1))]
    unknown_vt = set()
    for key, objs in sorted(disc.items()):
        for o, vt in objs:
            c = vt_cls.get(int(vt, 16))
            if not c:
                unknown_vt.add(vt); continue
            o = int(o, 16)
            for v in classes[c].get('vtables', []):
                for s in v['slots']:
                    f = int(s, 16)
                    if f in tgt:
                        cand.setdefault(f, []).append((key, o + v['offset'], 'slot'))
            anc = ancestors(classes, c)
            for f, nc in named.items():
                if nc in anc:
                    cand.setdefault(f, []).append((key, o, 'class'))
    plan, load = {}, {}
    for f in sorted(cand, key=lambda f: len(cand[f])):
        best = max(cand[f], key=lambda c: (c[2] == 'slot', load.get(c[0], 0)))
        plan.setdefault(best[0], {})['%08X' % f] = '%08X' % best[1]
        load[best[0]] = load.get(best[0], 0) + 1
    json.dump(plan, open(PLAN, 'w'), indent=1, sort_keys=True)
    n = sum(len(v) for v in plan.values())
    miss = sorted(tgt - set(cand))
    print('%d targets: planned %d in %d runs; no live object: %d; unknown vtables seen: %d'
          % (len(tgt), n, len(plan), len(miss), len(unknown_vt)))
    for k, v in sorted(plan.items(), key=lambda kv: -len(kv[1])):
        print('  %-18s %d' % (k, len(v)))
    print('no live object:', ' '.join('%08X(%s)' % (f, named.get(f, '?')) for f in miss))


def run():
    plan = json.load(open(PLAN))
    done_path = DEC + '/sweep/liveprobe_done.json'
    done = json.load(open(done_path)) if os.path.exists(done_path) else []
    for key, m in sorted(plan.items(), key=lambda kv: -len(kv[1])):
        if key in done:
            continue
        cfg, fr = key.split('@')
        still = set(targets())
        m = {f: o for f, o in m.items() if f in still}
        if m:
            print('== %s frame %s: %d functions' % (cfg, fr, len(m)), flush=True)
            r = subprocess.run(['python3', DEC + '/tools/probesweep.py', '--config', cfg, '--frame', fr,
                                '--this', ','.join('%s=%s' % kv for kv in sorted(m.items())),
                                '--only', ','.join(sorted(m)), '--chunk', '20', '--no-replay', '--no-commit'],
                               cwd=DEC, capture_output=True, text=True)
            print('\n'.join(l for l in r.stdout.splitlines() if re.search(r'promoted|FAILED|checked|no probe', l))[-800:], flush=True)
        done.append(key)
        json.dump(done, open(done_path, 'w'))
    print('== replay gates', flush=True)
    r = subprocess.run('REPLAY_TIMEOUT=5400 sh tools/pipe.sh replayall', shell=True, cwd=AVPE, capture_output=True, text=True)
    print(r.stdout[-400:])
    if 'REPLAYALL OK' in r.stdout:
        subprocess.run(['git', 'add', '-A', 'src', 'verified.json', 'verified_paths.json', 'sweep'], cwd=DEC)
        subprocess.run(['git', 'commit', '-q', '-m', 'Live-object probes: methods no run calls, verified on live objects of monkey replays (gates OK)\n\n' + TRAILER], cwd=DEC)
        print('committed')
    else:
        print('GATES FAILED: not committed (bisect with tools/gatebisect.py)')


{'discover': discover, 'assign': assign, 'run': run}[cmd]()
