#!/usr/bin/env python3
"""Differential tester for runtime replacements (src/rt_*.cpp).

    python3 tools/rtfuzz.py [NAME ...] [--n 2000] [--seed 1]

For each case below: random inputs are written into two copies of guest memory
(both start as default.xbe's sections). Microsoft's original runs in Unicorn on
one, our replacement (the pending_/sub_ entry, compiled for the host with
tools/rtfuzz_host.c) on the other. eax, the stack pointer after return (the
pops) and every byte of memory outside the stack must match. The first
mismatch per case is printed with its inputs.

Adding a function: write its replacement, then a case: name, VA, the source
file, and a generator that places inputs in memory (helpers below) and returns
the argument list. Only pure functions (no kernel, no calls into translated
code) can be fuzzed this way; the rest are checked in game runs.
"""
import ctypes, json, os, random, struct, subprocess, sys
import unicorn as U
import unicorn.x86_const as X

DEC = '/home/claude/avpe-decomp'
AVPE = '/home/claude/avpe'
OUT = '/tmp/claude-0/rtfuzz'
MEM = 64 << 20
BUF = 0x03000000          # inputs go here (above anything the XBE maps)
STACK_TOP = 0x03F00000
RET = 0x03FF0000          # return-address sentinel (mapped, never code)

# ---- the image -------------------------------------------------------------
info = json.load(open(AVPE + '/xbe_info.json'))
xbe = open(AVPE + '/disc/default.xbe', 'rb').read()
image = bytearray(MEM)
for s in info['sections']:
    raw = xbe[s['raw']:s['raw'] + min(s['rsize'], s['vsize'])]
    image[s['va']:s['va'] + len(raw)] = raw
for _a, _v in ((0x268cd8, 0x14bba3), (0x268cdc, 0x14b850), (0x268ce0, 0x14b8b5), (0x268ce4, 0x14b7f8), (0x268ce8, 0x14b89b)):
    image[_a:_a + 4] = struct.pack('<I', _v)       # the float conversion table _cfltcvt_init (0x14A2CB) fills at start-up
IMG = bytes(image)


# ---- input helpers ------------------------------------------------------------
class Mem:
    def __init__(self, rng):
        self.rng, self.top, self.w = rng, BUF, {}
    def put(self, data, align=4):
        self.top = (self.top + align - 1) & ~(align - 1)
        va = self.top
        self.w[va] = bytes(data)
        self.top += len(data) + 16
        return va
    def cstr(self, s):
        return self.put(s.encode('latin-1') + b'\0', 1)
    def wstr(self, s):
        return self.put(s.encode('utf-16-le') + b'\0\0', 2)


ALPHA = 'abcAB\x01\x7f\x80\xff'
def rstr(rng, n=8, alpha=ALPHA):
    return ''.join(rng.choice(alpha) for _ in range(rng.randrange(n + 1)))


# ---- cases: name -> (va, file, generator(mem, rng) -> args) ----------------------
def g_strstr(m, r):
    h = rstr(r, 12, 'abab'); n = h[r.randrange(len(h) + 1):][:r.randrange(4)] if r.random() < .5 else rstr(r, 3, 'ab')
    return [m.cstr(h), m.cstr(n)]
def g_strchr(m, r):
    s = rstr(r); return [m.cstr(s), r.choice([0, ord('a'), ord('B'), 0x80, 0x1FF, r.randrange(256)])]
def g_strncmp(m, r):
    a = rstr(r, 6, 'ab\x80'); b = a[:r.randrange(len(a) + 1)] + rstr(r, 3, 'ab\x80')
    return [m.cstr(a), m.cstr(b), r.choice([0, 1, 3, 8, 100, 0xFFFFFFFF])]
def g_wcscmp(m, r):
    al = 'abĀ￿'; a = rstr(r, 6, al); b = a[:r.randrange(len(a) + 1)] + rstr(r, 3, al)
    return [m.wstr(a), m.wstr(b)]
def g_strupr(m, r):
    return [m.cstr(rstr(r, 12, 'azAZ{`@[\xe1 '))]
def g_cft(m, r):
    v = lambda: r.choice([0, 1, 0xFFFFFFFF, r.getrandbits(32)])
    a = struct.pack('<II', v(), v()); b = a if r.random() < .2 else struct.pack('<II', v(), v())
    return [m.put(a), m.put(b)]
def g_qpf(m, r):
    return [m.put(b'\xcc' * 8)]
def g_suef(m, r):
    return [r.getrandbits(32)]

FSPECIAL = [0.0, -0.0, 1.0, -1.0, 1e-38, 3.4e38, float('inf'), 1e-45]
def rf(r):
    return r.choice(FSPECIAL) if r.random() < 0.1 else r.uniform(-1000, 1000) * (10 ** r.randrange(-6, 4))
def fl(r, n):
    return struct.pack('<%df' % n, *[rf(r) for _ in range(n)])
def g_matmul(m, r):
    a = m.put(fl(r, 16), 16); b = m.put(fl(r, 16), 16)
    out = r.choice([a, b, m.put(b'\xcc' * 64, 16)])          # in place too
    return [out, a, b]
def g_vec3(m, r):
    return [m.put(b'\xcc' * 16, 16), m.put(fl(r, 3), 16), m.put(fl(r, 16), 16)]
def g_stricmp(m, r):
    al = 'aAbBzZ[`@{\x80\xc1'
    a = rstr(r, 6, al); b = a.swapcase()[:r.randrange(len(a) + 1)] + rstr(r, 3, al)
    return [m.cstr(a), m.cstr(b)]

def g_ftol64(m, r):
    v = r.choice([rf(r), r.uniform(-10, 10), float(r.randrange(-5, 6)) + r.choice([0, 0.5, -0.5, 0.25]),
                  r.choice([9.223372036854775e18, -9.223372036854775e18, 9.2233720368547748e18, 2.0**63, -2.0**63,
                            float('nan'), float('-inf'), 0.49999999999999994, -0.5, 4503599627370495.5])])
    return ([], [v])

def g_qsort(m, r):
    n = r.choice([0, 1, 2, 3, 8, 9, r.randrange(2, 12), r.randrange(10, 60)])
    w = r.choice([4, 8, 12])
    keys = r.randrange(1, 6) if r.random() < 0.7 else 1000      # mostly heavy duplication
    data = b''.join(struct.pack('<i', r.randrange(keys)) + bytes(r.randrange(256) for _ in range(w - 4)) for _ in range(n))
    return [m.put(data or b'\0'), n, w, CMP]

# ---- sprintf / vsprintf: random well-formed specifications with matching arguments -----------------
def _fval(r):
    return r.choice([0.0, -0.0, 0.5, 1.5, 2.5, 0.125, 0.05, 9.995, 99999.5, 999999.5, 0.999999, 1e15, 1e16, 1e17, 1e20, 1e-5, 1.5e300, 123456.789,
                     r.uniform(-1e3, 1e3), r.uniform(-1, 1), rf(r), float(r.randrange(-100, 100)), r.uniform(0, 1) * 10.0 ** r.randrange(-12, 25)])
def _spec(m, r, ints):
    fl = ''.join(c for c in '-+ #0' if r.random() < .2)
    w = r.choice(['', '', str(r.randrange(1, 14)), '*'])
    pr = r.choice(['', '', '.', '.%d' % r.randrange(0, 10), '.*', '.%d' % r.randrange(10, 20)])
    ty = r.choice('dduxXocspeEfgGdfs')
    sz = 'h' if ty in 'duxXoi' and r.random() < .15 else ''
    args = []
    if w == '*': args.append(r.choice([r.randrange(0, 14), -r.randrange(1, 8)]))
    if pr == '.*': args.append(r.choice([r.randrange(0, 12), -1]))
    if ty in 'duxXo' or ty == 'd':
        args.append(r.choice([0, 1, 0xFFFFFFFF, 0x7FFFFFFF, 0x80000000, 0x8000, 0xFFFF, r.randrange(1 << 32), r.randrange(300)]))
    elif ty == 'c': args.append(r.choice([65, 0x141, 0x7f, r.randrange(1, 256)]))
    elif ty == 's': args.append(r.choice([0, m.cstr(rstr(r, 10, 'abc xyz%')), m.cstr('')]))
    elif ty == 'p': args.append(r.choice([0, 0x12345678, r.randrange(1 << 32)]))
    else:
        v = struct.unpack('<II', struct.pack('<d', _fval(r)))
        args.extend(v)
    return '%' + fl + w + pr + sz + ty, args
def _fmt(m, r):
    out, args = '', []
    for _ in range(r.randrange(1, 4)):
        out += rstr(r, 4, 'ab:=- ')
        if r.random() < .08: out += '%%'
        else:
            sp, a = _spec(m, r, True); out += sp; args += a
    return out + rstr(r, 3, 'xy'), args
def g_sprintf(m, r):
    f, a = _fmt(m, r)
    return [m.put(b'\xAA' * 700), m.cstr(f)] + a
def g_vsprintf(m, r):
    f, a = _fmt(m, r)
    ap = m.put(b''.join(struct.pack('<I', x & 0xFFFFFFFF) for x in a) or b'\0')
    return [m.put(b'\xAA' * 700), m.cstr(f), ap]
VOID = {'qsort'}                      # functions whose eax means nothing

CASES = {
    'strstr': (0x147B00, 'rt_crt.cpp', g_strstr),
    'strchr': (0x1486C0, 'rt_crt.cpp', g_strchr),
    'strncmp': (0x147B90, 'rt_crt.cpp', g_strncmp),
    'wcscmp': (0x14867A, 'rt_crt.cpp', g_wcscmp),
    '_strupr': (0x14ED85, 'rt_crt.cpp', g_strupr),
    'CompareFileTime': (0x141298, 'rt_crt.cpp', g_cft),
    'QueryPerformanceFrequency': (0x1410A1, 'rt_crt.cpp', g_qpf),
    'SetUnhandledExceptionFilter': (0x142DC3, 'rt_crt.cpp', g_suef),
    'MatrixMultiply': (0x14E746, 'rt_crt.cpp', g_matmul),
    'Vec3Transform': (0x14E705, 'rt_crt.cpp', g_vec3),
    '_stricmp': (0x147EE1, 'rt_crt.cpp', g_stricmp),
    'FloatToInt64': (0x14EFA4, 'rt_crt.cpp', g_ftol64),
    'qsort': (0x1477A0, 'rt_crt.cpp', g_qsort),
    'sprintf': (0x1476CB, 'rt_printf.cpp', g_sprintf),
    'vsprintf': (0x14877E, 'rt_printf.cpp', g_vsprintf),
}


# ---- host side: our replacement --------------------------------------------------
def build(files):
    os.makedirs(OUT, exist_ok=True)
    so = OUT + '/rt.so'
    xr = '/home/claude/xboxrecomp'
    inc = ['-I', DEC + '/include', '-I', '/home/claude/avpe-recomp/project/src/recomp/gen',
           '-I', '/home/claude/avpe-recomp/project/src', '-I', xr + '/include']
    srcs = [os.path.join(DEC, 'src', f) for f in sorted(set(files))]     # an absolute path is used as it is
    subprocess.run(['gcc', '-O1', '-fPIC', '-c', '-o', OUT + '/host.o', DEC + '/tools/rtfuzz_host.c'], check=True)
    subprocess.run(['g++', '-std=gnu++17', '-O1', '-fPIC', '-shared', '-w', '-o', so, OUT + '/host.o'] + srcs + inc, check=True)
    lib = ctypes.CDLL(so)
    lib.rtf_mem.restype = ctypes.POINTER(ctypes.c_uint8)
    lib.rtf_fellback.restype = ctypes.c_int
    lib.rtf_eax.restype = lib.rtf_esp.restype = lib.rtf_edx.restype = ctypes.c_uint32
    return lib


def entry(lib, va):
    for p in ('pending_', 'sub_'):
        try:
            f = getattr(lib, '%s%08X' % (p, va)); f.restype = None; return f
        except AttributeError:
            pass
    raise SystemExit('no entry for %08X' % va)


def run_host(lib, fn, w, args, st=()):
    base = lib.rtf_mem()
    ctypes.memmove(base, IMG, MEM)
    for va, d in w.items():
        ctypes.memmove(ctypes.addressof(base.contents) + va, d, len(d))
    esp = STACK_TOP - 4 * len(args) - 4
    stk = struct.pack('<I', RET) + b''.join(struct.pack('<I', a & 0xFFFFFFFF) for a in args)
    ctypes.memmove(ctypes.addressof(base.contents) + esp, stk, len(stk))
    lib.rtf_set_esp(esp)
    lib.rtf_fp_reset()
    for v in reversed(st):                       # st[0] ends on top
        lib.rtf_fpush(ctypes.c_double(v))
    top0 = lib.rtf_fp_top()
    fn()
    pops = (lib.rtf_fp_top() - top0) & 7
    return (lib.rtf_eax(), lib.rtf_edx(), pops), lib.rtf_esp(), ctypes.string_at(base, MEM)


# ---- original side: Unicorn ----------------------------------------------------------
STUB = 0x03FE0000
CMP = 0x03FE0800      # test comparator: mov eax,[esp+4]; mov eax,[eax]; mov ecx,[esp+8]; sub eax,[ecx]; ret
CMP_CODE = bytes.fromhex('8b4424048b008b4c24082b01c3')
def run_orig(va, w, args, st=()):
    mu = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
    mu.mem_map(0, MEM)
    mu.mem_write(0, IMG)
    mu.mem_write(CMP, CMP_CODE)
    for a, d in w.items():
        mu.mem_write(a, d)
    esp = STACK_TOP - 4 * len(args) - 4
    mu.mem_write(esp, struct.pack('<I', RET) + b''.join(struct.pack('<I', a & 0xFFFFFFFF) for a in args))
    mu.reg_write(X.UC_X86_REG_EBP, STACK_TOP)
    if not st:
        mu.reg_write(X.UC_X86_REG_ESP, esp)
        mu.emu_start(va, RET, count=5_000_000)
        pops = 0
    else:
        # stub: fld qword [v] for each input (deepest first), call va; it returns after the call
        code, data = b'', STUB + 0x100
        for i, v in enumerate(reversed(st)):
            mu.mem_write(data + 8 * i, struct.pack('<d', v))
            code += b'\xdd\x05' + struct.pack('<I', data + 8 * i)
        call_at = STUB + len(code)
        code += b'\xe8' + struct.pack('<i', va - (call_at + 5))
        mu.mem_write(STUB, code)
        mu.reg_write(X.UC_X86_REG_ESP, esp + 4)         # the call pushes its own return address
        mu.emu_start(STUB, call_at + 5, count=5_000_000)
        mu.mem_write(esp, struct.pack('<I', RET))       # the slot the call wrote: same as the host's
        top = lambda: (mu.reg_read(X.UC_X86_REG_FPSW) >> 11) & 7
        pops = (top() - ((8 - len(st)) & 7)) & 7
    return (mu.reg_read(X.UC_X86_REG_EAX), mu.reg_read(X.UC_X86_REG_EDX), pops), mu.reg_read(X.UC_X86_REG_ESP), bytes(mu.mem_read(0, MEM))


def diff(a, b, esp):
    """first differing guest addresses outside the stack area"""
    out = []
    for lo, hi in ((0, STACK_TOP - 0x10000), (STACK_TOP, STUB), (STUB + 0x1000, MEM)):   # not the stack, not the FPU stub
        if a[lo:hi] != b[lo:hi]:
            for i in range(lo, hi, 4096):
                if a[i:i + 4096] != b[i:i + 4096]:
                    for j in range(i, i + 4096):
                        if a[j] != b[j]:
                            out.append(j)
                            if len(out) > 3: return out
    return out


def main():
    a = sys.argv[1:]
    n = int(a[a.index('--n') + 1]) if '--n' in a else 500
    seed = int(a[a.index('--seed') + 1]) if '--seed' in a else 1
    names = [x for x in a if x in CASES] or list(CASES)
    lib = build([CASES[x][1] for x in names])
    bad = 0; fb = {}
    for name in names:
        va, _, gen = CASES[name]
        fn = entry(lib, va)
        rng = random.Random(seed)
        for i in range(n):
            m = Mem(rng); g = gen(m, rng)
            args, st = (g if isinstance(g, tuple) else (g, ()))
            he, hs, hm = run_host(lib, fn, m.w, args, st)
            if lib.rtf_fellback():
                fb[name] = fb.get(name, 0) + 1
                continue
            oe, os_, om = run_orig(va, m.w, args, st)
            if not st:                               # only FPU cases compare edx and pops
                he, oe = he[0], oe[0]
            if name in VOID:
                he = oe = 0
            d = diff(hm, om, hs)
            if he != oe or hs != os_ or d:
                bad += 1
                print('%-28s FAIL case %d: ours %s orig %s, esp ours %08X orig %08X, mem %s, st %r' % (
                    name, i, he, oe, hs, os_, ' '.join('%08X' % x for x in d), st))
                if d and name in ('sprintf', 'vsprintf'):
                    b = args[0]; f = lambda mm: bytes(mm[b:b + 80]).split(b'\xaa')[0]
                    print('    fmt', m.w[args[1]][:-1], 'ours', f(hm), 'orig', f(om))
                print('    args', ' '.join('%08X' % (x & 0xFFFFFFFF) for x in args), 'inputs', {('%08X' % k): v.hex() for k, v in m.w.items()})
                break
        else:
            print('%-28s ok (%d cases, %d handed to the original)' % (name, n, fb.get(name, 0)))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
