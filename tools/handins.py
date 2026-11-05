#!/usr/bin/env python3
"""Insert hand-written code into src files and syntax-check them.

  python3 tools/handins.py [--check] DIR

--check compiles copies (src/ untouched), e.g. while a sweep runs.

DIR holds snippets named <File>.cpp (src/<File>.cpp is the target). Each
snippet goes before the file's AVPE-CLASSGEN block (or at the end). Every
touched file is compiled (-fsyntax-only); on any error all files are put
back as they were and the errors are printed.
"""
import os, sys, glob, subprocess
DEC = '/home/claude/avpe-decomp'
PROJ = '/home/claude/avpe-recomp/project'
XR = '/home/claude/xboxrecomp'
CHECK = '--check' in sys.argv
if CHECK:
    sys.argv.remove('--check')
d = sys.argv[1]
import tempfile, shutil
tmp = tempfile.mkdtemp() if CHECK else None
inc = ['-I', 'src', '-I', 'src/recomp', '-I', 'src/recomp/gen', '-I', XR + '/include']
for root, dirs, _ in os.walk(XR + '/src'):
    inc += ['-I', root]
sdl = subprocess.check_output(['pkg-config', '--cflags', 'sdl2'], text=True).split()
orig = {}
for sn in sorted(glob.glob(d + '/*.cpp')):
    tgt = DEC + '/src/' + os.path.basename(sn)
    if CHECK:
        shutil.copy(tgt, tmp)
        tgt = os.path.join(tmp, os.path.basename(sn))
    s = open(tgt).read()
    orig[tgt] = s
    code = open(sn).read().strip('\n') + '\n\n'
    i = s.find('/* AVPE-CLASSGEN BEGIN')
    s = s[:i] + code + s[i:] if i >= 0 else s.rstrip('\n') + '\n\n' + code
    open(tgt, 'w').write(s)
bad = False
for tgt in orig:
    r = subprocess.run(['g++', '-std=gnu++17', '-O1', '-fsyntax-only', '-Wall', '-Wno-unused-function',
                        '-Wno-invalid-offsetof', tgt, '-I', DEC + '/include', '-I', DEC + '/platform'] + sdl + inc,
                       cwd=PROJ, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    msgs = [l for l in r.stdout.splitlines() if 'error' in l or 'warning' in l]
    if r.returncode or msgs:
        print('\n'.join(msgs[:15]))
    if r.returncode:
        bad = True
if CHECK:
    shutil.rmtree(tmp)
    print('check:', 'errors' if bad else 'ok')
    sys.exit(1 if bad else 0)
if bad:
    for tgt, s in orig.items():
        open(tgt, 'w').write(s)
    print('ROLLED BACK')
else:
    print('ok:', ' '.join(os.path.basename(t) for t in orig))
