#!/usr/bin/env python3
"""Mechanical C++ for a game function, faithful by construction.

    python3 tools/transpile.py OUTDIR VA [VA ...]
    python3 tools/transpile.py OUTDIR --queue N      (the N smallest unwritten called functions)

Takes the lifter's translation of each function (avpe-recomp/project/src/
recomp/gen) and rewrites it into the decomp tree's dialect as a pending_
entry, in OUTDIR/<File>.cpp snippets for tools/handins.py:

- guest registers spelled g_eax ... (the lifter's macros are off in src/);
- avpe_verify_enter/exit around the body, at every return;
- compare and test folded into the branch that reads them when nothing
  else reads the flag variables (cmp eax, 3; jl L  ->  if ((int32_t)g_eax <
  3) goto L;), across blocks too (a flag-read analysis over the labels);
- call sites named (callee symbol, strings), dead labels and nops removed;
- the source instruction kept as a comment where the lifter gave one.

The semantics are the lifter's, statement for statement, so the result
verifies like the lifted code it replaces. It is a first pass: later passes
(or a hand rewrite) turn registers into locals, pushes into gcall arguments
and gotos into loops.
"""
import csv, glob, json, os, re, sys

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
GEN = '/home/claude/avpe-recomp/project/src/recomp/gen'

db = {int(r['xbox'], 16): r for r in csv.DictReader(open(AVPE + '/symbols/xbox_symbols.csv'))}
smap = {int(r['xbox'], 16): r for r in csv.DictReader(open(AVPE + '/symbols/source_map.csv'))}
info = json.load(open(AVPE + '/xbe_info.json'))
xbe = open(AVPE + '/disc/default.xbe', 'rb').read()


def rd(va, n):
    for s in info['sections']:
        if s['va'] <= va < s['va'] + s['rsize']:
            o = s['raw'] + va - s['va']
            return xbe[o:o + n]
    return b''


def cstr(va):
    b = rd(va, 80)
    if not b:
        return None
    end = b.find(b'\0')
    if end < 4:
        return None
    t = b[:end]
    if all(32 <= c < 127 for c in t):
        return t.decode()
    return None


def name(va):
    r = db.get(va)
    return r['name'] if r and r['tier'] in ('A', 'B', 'C') else ''


_gen_cache = None


def gen_index():
    """va -> (gen file, lifted function name), from the dispatch table."""
    global _gen_cache
    if _gen_cache is None:
        names = {}
        for m in re.finditer(r'\{ 0x([0-9A-F]{8})u, \(recomp_func_t\)(\w+) \}', open(GEN + '/recomp_dispatch.c').read()):
            names[int(m.group(1), 16)] = m.group(2)
        where = {}
        for f in sorted(glob.glob(GEN + '/recomp_[0-9]*.c')):
            for m in re.finditer(r'^void (\w+)\(void\)\n\{', open(f).read(), re.M):
                where[m.group(1)] = f
        _gen_cache = {va: (where[n], n) for va, n in names.items() if n in where}
        # a function the bridge wraps: the lifter's body is sub_X_gen
        _gen_cache.update({va: (where[n + '_gen'], n + '_gen') for va, n in names.items()
                           if n not in where and n + '_gen' in where})
    return _gen_cache


def lifted_body(va):
    e = gen_index().get(va)
    if not e:
        return None
    f, fn = e
    s = open(f).read()
    m = re.search(r'^void %s\(void\)\n\{\n' % fn, s, re.M)
    i = m.end()
    j = s.index('\n}\n', i)
    return s[i:j]


REGS = ['eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'esp']
REG_RE = re.compile(r'\b(%s)\b' % '|'.join(REGS))

CMP_RE = re.compile(r'^\s*_fa = \(uint32_t\)\((.*)\) & (0x[0-9A-F]+)u; _fb = \(uint32_t\)\((.*)\) & (0x[0-9A-F]+)u;\s*$')
CMP2_RE = re.compile(r'^\s*_fas = \(int32_t\)\((.*)\)\(_fa\); _fbs = \(int32_t\)\((.*)\)\(_fb\); /\* (cmp|test) (.*) \((\d+)-bit\) \*/\s*$')
TEST_RE = re.compile(r'^\s*_fa = \(uint32_t\)\((.*)\) & (0x[0-9A-F]+)u; _fb = \(uint32_t\)\((.*)\) & (0x[0-9A-F]+)u; _fas = .*; _fbs = .*; /\* test')
IF_RE = re.compile(r'^(\s*)if \((CMP_|TEST_)(\w+)\((_fas?|_fa), (_fbs?|_fb)\)\) goto (loc_[0-9A-F]{8}); /\* (\w+):')
LABEL_RE = re.compile(r'^(loc_[0-9A-F]{8}): ;$')
FLAGVAR_RE = re.compile(r'\b_f(a|b|as|bs)\b|\b_flags\b')

UNS = {'EQ': '==', 'NE': '!=', 'B': '<', 'AE': '>=', 'BE': '<=', 'A': '>'}
SIG = {'L': '<', 'GE': '>=', 'LE': '<=', 'G': '>'}
SCAST = {8: 'int8_t', 16: 'int16_t', 32: 'int32_t'}
UCAST = {8: 'uint8_t', 16: 'uint16_t', 32: 'uint32_t'}


FV = ('_fa', '_fb', '_fas', '_fbs')
FV_RE = re.compile(r'\b(_fa|_fb|_fas|_fbs)\b')
SET_STMT = re.compile(r'\s*(_fa|_fb|_fas|_fbs)\s*=(?!=)\s*([^;]*);')
SETLINE_RE = re.compile(r'^(\s*(_fa|_fb|_fas|_fbs)\s*=(?!=)[^;]*;)+\s*(/\*.*\*/)?\s*$')
REGTOK = re.compile(r'\b(eax|ecx|edx|ebx|esi|edi|esp|ebp)\b')


def parse_set(line):
    """[(var, rhs)] of a flag-setter line, or None."""
    if not SETLINE_RE.match(line):
        return None
    code = line.split('/*')[0]
    return [(m.group(1), m.group(2).strip()) for m in SET_STMT.finditer(code)]


def succ_map(lines):
    labels = {}
    for i, l in enumerate(lines):
        m = LABEL_RE.match(l)
        if m:
            labels[m.group(1)] = i
    succ = []
    opaque = False
    for i, l in enumerate(lines):
        s = set()
        for t in re.findall(r'goto (loc_[0-9A-F]{8})', l):
            if t in labels:
                s.add(labels[t])
            else:
                opaque = True
        st = l.strip()
        uncond = (st.startswith('goto ') or re.search(r'\breturn;', st) is not None)
        if 'RECOMP_DISPATCH' in l or 'goto *' in l:
            opaque = True
        if not uncond and i + 1 < len(lines):
            s.add(i + 1)
        succ.append(s)
    return succ, opaque


def liveness(lines):
    """live_out[i]: flag vars live after line i."""
    succ, opaque = succ_map(lines)
    n = len(lines)
    use = []; dfn = []
    for l in lines:
        ps = parse_set(l)
        if ps is not None:
            u = set(); d = set()
            for v, rhs in ps:
                u |= set(FV_RE.findall(rhs)) - d
                d.add(v)
            use.append(u); dfn.append(d)
        else:
            use.append(set(FV_RE.findall(l))); dfn.append(set())
    live_in = [set() for _ in range(n)]
    live_out = [set() for _ in range(n)]
    if opaque:
        for i in range(n):
            live_out[i] = set(FV); live_in[i] = set(FV)
        return live_out, use, dfn
    changed = True
    while changed:
        changed = False
        for i in range(n - 1, -1, -1):
            o = set()
            for j in succ[i]:
                o |= live_in[j]
            inn = use[i] | (o - dfn[i])
            if o != live_out[i] or inn != live_in[i]:
                live_out[i] = o; live_in[i] = inn; changed = True
    return live_out, use, dfn


def writes_of(line):
    """registers a line may write; 'MEM' for memory; 'ALL' for calls."""
    w = set()
    if 'RECOMP_ICALL' in line or 'recomp_lookup' in line or 'gcall' in line:
        return {'ALL'}
    for m in re.finditer(r'\b(eax|ecx|edx|ebx|esi|edi|esp|ebp)\s*(=(?!=)|\+=|-=|\+\+|--|&=|\|=|\^=|<<=|>>=|\*=)', line):
        w.add(m.group(1))
    for m in re.finditer(r'\b(LO8|HI8|LO16)\((e[a-ds][xip]|ebp)\)\s*=(?!=)', line):
        w.add(m.group(2))
    if re.search(r'SET_LO8|SET_HI8|SET_LO16', line):
        for m in re.finditer(r'SET_(?:LO8|HI8|LO16)\((e[a-ds][xip]|ebp)', line):
            w.add(m.group(1))
    if re.search(r'PUSH32|POP32|PUSH16|POP16', line):
        w.add('esp'); w.add('MEM')
        for m in re.finditer(r'POP(?:32|16)\(esp,\s*(e[a-ds][xip]|ebp)\)', line):
            w.add(m.group(1))
    if re.search(r'\b(S?MEM\d+|MEMF|MEMD|S?MEM64)\([^=]*\)\s*(=(?!=)|\+=|-=|\|=|&=|\^=|\+\+|--)', line) or 'memcpy' in line or 'memset' in line:
        w.add('MEM')
    if re.search(r'\brep\b|REP_|_rep', line):
        w.add('ALL')
    return w


def deps_of(expr):
    d = set(REGTOK.findall(expr))
    if re.search(r'S?MEM\d*\(|MEMF|MEMD', expr):
        d.add('MEM')
    return d


def fold_flags(lines):
    """Substitute a flag variable's defining expression into the branch or
    setcc that reads it (same block, operands unchanged in between), then
    drop flag assignments nothing reads."""
    out = list(lines)
    for i, l in enumerate(out):
        if parse_set(l) is not None or not FV_RE.search(l):
            continue
        if not re.match(r'^\s*if \(', l):
            continue
        # reaching definitions in this block
        defs = {}
        between = []
        ok = True
        j = i - 1
        need = set(FV_RE.findall(l))
        found = {}
        while j >= 0 and need - set(found):
            lj = out[j]
            if LABEL_RE.match(lj) or lj.strip().startswith('goto ') or re.search(r'\breturn;', lj):
                ok = False
                break
            ps = parse_set(lj)
            if ps is not None:
                for v, rhs in reversed(ps):
                    if v in need and v not in found:
                        found[v] = (j, rhs)
                        need |= set(FV_RE.findall(rhs))
            j -= 1
        if not ok or need - set(found):
            continue
        first = min(found[v][0] for v in found)
        inter = set()
        for k in range(first, i):
            if parse_set(out[k]) is None:
                inter |= writes_of(out[k])
        bad = False
        for v, (jj, rhs) in found.items():
            dd = deps_of(rhs)
            if 'ALL' in inter or dd & inter:
                bad = True
        if bad:
            continue
        def expand(v, depth=0):
            jj, rhs = found[v]
            return FV_RE.sub(lambda m: '(' + expand(m.group(1), depth + 1) + ')' if m.group(1) in found and depth < 4 else m.group(0), rhs)
        out[i] = FV_RE.sub(lambda m: '(' + expand(m.group(1)) + ')', l.split('/*')[0]) + (('/*' + l.split('/*', 1)[1]) if '/*' in l else '')
    # dead flag assignments
    for _ in range(3):
        live_out, use, dfn = liveness(out)
        new = []
        for i, l in enumerate(out):
            ps = parse_set(l)
            if ps is None:
                new.append(l)
                continue
            keep = []
            live = set(live_out[i])
            for v, rhs in reversed(ps):
                if v in live:
                    keep.append((v, rhs))
                    live.discard(v)
                    live |= set(FV_RE.findall(rhs))
            keep.reverse()
            if keep:
                ind = re.match(r'^(\s*)', l).group(1)
                cm = (' /*' + l.split('/*', 1)[1]) if '/*' in l else ''
                new.append(ind + ' '.join('%s = %s;' % kv for kv in keep) + cm)
        if new == out:
            break
        out = new
    return out


def split_args(s):
    depth = 0; cur = ''; out = []
    for ch in s:
        if ch == ',' and depth == 0:
            out.append(cur.strip()); cur = ''; continue
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
        cur += ch
    out.append(cur.strip())
    return out


SIMPLE = r'(?:e[a-ds][xip]|esp|ebp|0x[0-9A-F]+u?|\d+|S?MEM(?:8|16|32)\([^()]*(?:\([^()]*\))?[^()]*\))'


def simp(e):
    prev = None
    while prev != e:
        prev = e
        e = re.sub(r'\(uint32_t\)\((%s)\) & 0xFFFFFFFFu' % SIMPLE, r'\1', e)
        e = re.sub(r'(?<![\w)])(%s) & 0xFFFFFFFFu' % SIMPLE, r'\1', e)
        e = re.sub(r'\(uint32_t\)\((%s)\)' % SIMPLE, r'\1', e)
        e = re.sub(r'(?<![\w)])\((%s)\)' % SIMPLE, r'\1', e)
        e = re.sub(r'\(int32_t\)\(\(int32_t\)', r'((int32_t)', e)
        e = re.sub(r'\(int32_t\)\((%s)\)' % SIMPLE, r'(int32_t)\1', e)
        e = re.sub(r'(?<![\w)])\(\(int32_t\)(%s)\)' % SIMPLE, r'(int32_t)\1', e)
        e = re.sub(r'\(int32_t\)(\d+)\b', r'\1', e)
        e = e.replace('(int32_t)(int32_t)', '(int32_t)')
        e = re.sub(r'\(\(int32_t\)(%s)\)' % SIMPLE, r'(int32_t)\1', e)
        e = re.sub(r'\(int32_t\)\(\(int32_t\)(%s)\)' % SIMPLE, r'(int32_t)\1', e)
        e = re.sub(r'^\(\(int32_t\)(%s)\)$' % SIMPLE, r'(int32_t)\1', e)
    return e


def operand(x):
    if re.fullmatch(SIMPLE, x) or re.fullmatch(r'\(int32_t\)' + SIMPLE, x):
        return x
    return '(' + x + ')'


OPS = {'EQ': ('==', 0), 'NE': ('!=', 0), 'B': ('<', 0), 'AE': ('>=', 0), 'BE': ('<=', 0), 'A': ('>', 0),
       'L': ('<', 1), 'GE': ('>=', 1), 'LE': ('<=', 1), 'G': ('>', 1)}


def cmp_expr(m):
    op, sg = OPS[m.group(1)]
    a, b = [simp(x) for x in split_args(m.group(2))]
    if sg:
        def sgn(x):
            if x.startswith('(int32_t)') and operand(x) == x or re.fullmatch(r'\d+', x):
                return x
            return '(int32_t)' + operand(x)
        return '%s %s %s' % (sgn(a), op, sgn(b))
    return '%s %s %s' % (operand(a), op, operand(b))


def pretty(l):
    code, sep, cm = l.partition('/*')
    if 'if (CMP_' in code:
        m = re.match(r'^(\s*)if \(CMP_(EQ|NE|B|AE|BE|A|L|GE|LE|G)\((.*)\)\) (goto loc_[0-9A-F]{8};)\s*$', code)
        if m and not FV_RE.search(code):
            mm = re.match(r'(\w+)\((.*)\)$', 'X(' + m.group(3) + ')')
            code = '%sif (%s) %s ' % (m.group(1), cmp_expr(re.match(r'(\w+)\((.*)\)$', m.group(2) + '(' + m.group(3) + ')')), m.group(4))
    l = code + sep + cm
    l = re.sub(r'\(uint32_t\)\(([^()]*(?:\([^()]*\))*[^()]*)\) & 0xFFFFFFFFu', r'(uint32_t)(\1)', l)
    l = l.replace('(int32_t)(int32_t)(', '(int32_t)(')
    return l


def tidy(lines, va):
    used = set()
    for l in lines:
        used.update(re.findall(r'goto (loc_[0-9A-F]{8})', l))
        used.update(re.findall(r'case .*?: goto (loc_[0-9A-F]{8})', l))
        used.update(re.findall(r'&&(loc_[0-9A-F]{8})', l))
    out = []
    for l in lines:
        m = LABEL_RE.match(l)
        if m and m.group(1) not in used:
            continue
        if l.strip() in ('/* nop */',):
            continue
        out.append(l)
    # drop blank runs
    res = []
    for l in out:
        if l.strip() == '' and res and res[-1].strip() == '':
            continue
        res.append(l)
    return res


def annotate(line):
    # name direct callees and string constants
    def callee(m):
        t = int(m.group(1), 16)
        n = name(t)
        return m.group(0) + (' /* %s */' % n if n else '')
    line = re.sub(r'RECOMP_ICALL_SAFE(?:_CC)?\(0x([0-9A-F]{8})u, _icall_esp\);', callee, line)
    def abi(m):
        n = name(int(m.group(1), 16))
        return m.group(0).replace('/* call 0x%s */' % m.group(1), '/* %s */' % n) if n else m.group(0)
    line = re.sub(r'RECOMP_ABI_CALL\(0x([0-9A-F]{8})u, \w+\); /\* call 0x[0-9A-F]{8} \*/', abi, line)
    for m in re.finditer(r'\b0x([0-9A-F]{6})\b', line):
        v = int(m.group(1), 16)
        if 0x205000 <= v < 0x266000:
            s = cstr(v)
            if s and len(s) >= 4 and '"' not in s and '*/' not in s:
                line += ' /* "%s" */' % s[:40]
                break
    return line


MOVS_RE = re.compile(r'\{ uint64_t _n = \(uint64_t\)ecx \* (\d)u;.*?\n\s*ecx = 0; \} /\* rep (movs[bwd]) \*/', re.S)
STOS_RE = re.compile(r'\{ uint32_t _i; int32_t _st = RECOMP_DF_STEP\((\d)\); for \(_i = 0; _i < ecx; _i\+\+\) MEM(8|16|32)\(edi \+ _i\*_st\) = (?:\(uint\d+_t\))?(eax|LO8\(eax\)|LO16\(eax\)); edi \+= ecx \* _st; \}\n\s*ecx = 0; /\* rep (stos[bwd]) \*/')
TY = {'1': 'uint8_t', '2': 'uint16_t', '4': 'uint32_t'}


def collapse_rep(body):
    body = MOVS_RE.sub(lambda m: 'rep_movs<%s>(); /* rep %s */' % (TY[m.group(1)], m.group(2)), body)
    body = STOS_RE.sub(lambda m: 'rep_stos<%s>(); /* rep %s */' % (TY[m.group(1)], m.group(4)), body)
    return body


def transpile(va):
    body = lifted_body(va)
    if body is None:
        return None, 'no lifted body'
    if re.search(r'\bmm[0-7]\b|\bxmm|_gen\b|g_mmx|RecompXmm', body):
        return None, 'MMX/SSE or hooked'
    body = collapse_rep(body)
    # callees by address, not by the lifter's name: the callee may be decompiled later
    body = re.sub(r'RECOMP_ABI_CALL\((0x[0-9A-F]{8})u, \w+\)', r'RECOMP_ABI_CALL(\1u, lfn(\1u))', body)
    lines = body.split('\n')
    lines = fold_flags(lines)
    lines = [pretty(l) for l in lines]
    lines = tidy(lines, va)
    # the flag declarations go once nothing uses them
    if not any(FV_RE.search(l) for l in lines if not l.strip().startswith(('uint32_t _fa', 'int32_t _fas', '(void)_fa'))):
        lines = [l for l in lines if not l.strip().startswith(('uint32_t _fa = 0', 'int32_t _fas = 0', '(void)_fa'))]
    if not any(re.search(r'\b_flags\b', l) for l in lines if 'int _flags = 0' not in l):
        lines = [l for l in lines if 'int _flags = 0' not in l]
    out = []
    for l in lines:
        l = annotate(l)
        l = re.sub(r'(\s*)(.*?)\breturn;', lambda m: '%s%s{ avpe_verify_exit(0x%08X); return; }' % (m.group(1), m.group(2), va), l)
        out.append(l)
    n = name(va) or 'sub_%08X' % va
    hdr = ('/* 0x%08X  %s\n * Mechanical translation (tools/transpile.py): the lifter\'s semantics,\n'
           ' * not yet rewritten by hand. */\n' % (va, n))
    code = REGDEF + hdr + 'void pending_%08X(void)\n{\n    avpe_verify_enter(0x%08X);\n' % (va, va) + '\n'.join(out).rstrip() + '\n}\n' + REGUNDEF
    return code, None


REGDEF = ''.join('#define %s g_%s\n' % (r, r) for r in REGS)
REGUNDEF = ''.join('#undef %s\n' % r for r in REGS)


def target_file(va):
    r = smap.get(va)
    f = r['file'] if r else None
    if f and os.path.exists(DEC + '/src/' + f):
        return f
    return None


def main():
    a = sys.argv[1:]
    outdir = a[0]
    os.makedirs(outdir, exist_ok=True)
    if a[1] == '--queue':
        import subprocess
        q = subprocess.check_output(['python3', AVPE + '/tools/queue.py', '-n', a[2]] + a[3:], text=True)
        vas = [int(l.split()[0], 16) for l in q.splitlines()[1:] if l.strip()]
    else:
        vas = [int(x, 16) for x in a[1:]]
    files = {}
    done, skipped = [], []
    for va in vas:
        tf = target_file(va)
        if not tf:
            skipped.append('%08X (no src file)' % va); continue
        code, why = transpile(va)
        if not code:
            skipped.append('%08X (%s)' % (va, why)); continue
        files.setdefault(tf, []).append(code)
        done.append('%08X' % va)
    for tf, codes in files.items():
        with open(os.path.join(outdir, tf), 'w') as f:
            f.write('#include "avpe/guest.h"\n#include "avpe/lifted.h"\nusing namespace avpe;\nextern "C" {\n')
            f.write('\n'.join(codes))
            f.write('} // extern "C"\n')
    print('transpiled %d: %s' % (len(done), ','.join(done)))
    if skipped:
        print('skipped: ' + '; '.join(skipped))


if __name__ == '__main__':
    main()
