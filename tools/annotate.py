#!/usr/bin/env python3
"""Annotated disassembly for decompiling one function.

  python3 tools/annotate.py <va> [end_va]     (end defaults to the next function)

Each instruction gets, where it applies:
  - its stack offset resolved against the entry esp: E+0 is the return
    address, E+4.. the stack arguments (arg0, arg1..), E-4.. pushes and
    locals; `[esp+X]` and `lea r, [esp+X]` print as E+/-N, and each line
    shows the depth (esp = E-N) before it executes;
  - calls: the callee's name, its convention from symbols/abi.json (in
    registers, pops, returns eax), and the stack arguments it receives in
    memory order (lowest address first), as the pushes left them;
  - indirect calls through a vtable: `slot N (+0xOFF)`;
  - memory operands in the image: the float / dword / string there;
  - inline name-CRC loops (`mov edx, str; mov cl, c` ... table 0x26AFA0)
    collapsed to `CRC("string")`;
  - branch targets as labels; status (fnstsw) tests decoded (`test ah, 0x41`
    -> taken when a < b or a == b or unordered, and so on).
The depth follows the code in address order through jumps (first visit
wins), which is right for compiler output with balanced paths.
"""
import sys, os, json, re, struct, glob, capstone

AV = '/home/claude/avpe'
DEC = '/home/claude/avpe-decomp'
info = json.load(open(AV + '/xbe_info.json'))
img = open(AV + '/disc/default.xbe', 'rb').read()
abi = json.load(open(AV + '/symbols/abi.json'))
starts = sorted(int(k, 16) for k in abi)
slot_pops = {}
for _c, _e in json.load(open(AV + '/symbols/classes.json')).items():
    for _t in _e['vtables']:
        for _j, _f in enumerate(_t['slots']):
            _a = abi.get('0x%08X' % int(_f, 16))
            slot_pops.setdefault(4 * _j, []).append(_a['pops'] if _a else None)

def slot_guess(off):
    """pops for a vtable slot: the value most classes' functions at that
    slot agree on (>= 80% of the known ones), else None."""
    vals = [v for v in slot_pops.get(off, []) if v is not None]
    if not vals:
        return None
    best = max(set(vals), key=vals.count)
    return best if vals.count(best) >= 0.8 * len(vals) else None

def sect(va):
    for s in info['sections']:
        if s['va'] <= va < s['va'] + s['vsize']:
            return s
    return None

def rd(va, n):
    s = sect(va)
    if not s:
        return None
    o = va - s['va']
    if o + n > s.get('rsize', s['vsize']):
        return None
    return img[s['raw'] + o:s['raw'] + o + n]

def cstr(va, maxn=64):
    b = rd(va, maxn)
    if not b:
        return None
    b = b.split(b'\0')[0]
    if len(b) >= 2 and all(32 <= c < 127 for c in b):
        return b.decode()
    return None

# readable names from the src index blocks and class_index.h
names = {}
for f in glob.glob(DEC + '/src/*.cpp') + [DEC + '/include/avpe/class_index.h']:
    for m in re.finditer(r'^ \*\s+0x([0-9A-F]{8})\s+(\S.*?)\s{2,}\[', open(f, errors='replace').read(), re.M):
        va = int(m.group(1), 16)
        n = m.group(2).strip()
        if va not in names or names[va].startswith('sub_'):
            names[va] = n

def conv(va):
    a = abi.get('0x%08X' % va)
    if not a:
        return None
    s = []
    if a['regs']:
        s.append('in ' + ','.join(a['regs']))
    s.append('pops %d' % a['pops'])
    if a.get('ret_eax'):
        s.append('-> eax')
    return '; '.join(s), a['pops']

NOCRC = '--nocrc' in sys.argv
if NOCRC:
    sys.argv.remove('--nocrc')
va0 = int(sys.argv[1], 16)
if len(sys.argv) > 2:
    end = int(sys.argv[2], 16)
else:
    end = next((s for s in starts if s > va0), va0 + 0x400)
code = rd(va0, end - va0)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
ins = list(md.disasm(code, va0))
addrs = {i.address: k for k, i in enumerate(ins)}

def jtarget(i):
    if (i.mnemonic.startswith('j') or i.mnemonic == 'call') and i.op_str.startswith('0x'):
        return int(i.op_str, 16)
    return None

labels = sorted({jtarget(i) for i in ins if jtarget(i) and va0 <= jtarget(i) < end and not i.mnemonic == 'call'})
lab = {a: 'L%d' % n for n, a in enumerate(labels)}

# depth propagation (esp = E - depth)
def analyze(flip):
    """One pass. flip: calls whose pops take the other guess (pushes since
    the last call instead of the slot majority). Returns the tables, the
    ambiguous calls, and how many joins / rets disagree on the depth."""
    depth = {va0: 0}
    pend_push = {}   # address -> list of pushed descriptions at that point
    work = [va0]
    seen = set()
    pushes_at = {}
    ipops = {}
    written_at = {}
    amb = set()
    bad = 0
    while work:
        a = work.pop()
        if a in seen or a not in addrs:
            continue
        k = addrs[a]
        d = depth[a]
        stack = list(pushes_at.get(a, []))
        since = 0
        written = set(written_at.get(a, set()))
        while k < len(ins):
            i = ins[k]
            if i.address in seen:
                break
            seen.add(i.address)
            if i.address in depth and i.address != a and depth[i.address] != d:
                bad += 1
            depth[i.address] = d
            pushes_at[i.address] = list(stack)
            m, op = i.mnemonic, i.op_str
            nd = d
            dst = op.split(',')[0].strip()
            if m not in ('push', 'cmp', 'test') and dst in ('ebx', 'esi', 'edi', 'ebp') and ',' in op:
                written.add(dst)
            if m == 'push':
                nd = d + 4; stack = stack + [op]
                if not (op in ('ebx', 'esi', 'edi', 'ebp') and op not in written):
                    since += 1
            elif m == 'pop':
                nd = d - 4; stack = stack[:-1]
            elif m == 'sub' and op.startswith('esp, '):
                nd = d + int(op.split(', ')[1], 0); stack = stack + ['?'] * (int(op.split(', ')[1], 0) // 4)
            elif m == 'add' and op.startswith('esp, '):
                n = int(op.split(', ')[1], 0); nd = d - n; stack = stack[:max(0, len(stack) - n // 4)]
            elif m == 'call':
                t = jtarget(i)
                nxt = ins[k + 1] if k + 1 < len(ins) else None
                cdecl = nxt is not None and nxt.mnemonic == 'add' and nxt.op_str.startswith('esp, ')
                sm = re.search(r'\[e[a-z]{2} \+ (0x[0-9a-f]+|\d+)\]$', op)
                sp = slot_guess(int(sm.group(1), 0)) if sm else None
                if t and conv(t):
                    p = conv(t)[1]
                elif sp is not None and sp > 4 * since:
                    p = 4 * since      # cannot pop more than was pushed for it
                elif sp is not None:
                    p = sp
                    if sp != 4 * since:
                        amb.add(i.address)
                        if i.address in flip:
                            p = 4 * since
                elif cdecl:
                    p = 0
                else:
                    p = 4 * since          # indirect / unknown: assume it pops what was pushed for it
                ipops[i.address] = p
                nd = d - p; stack = stack[:max(0, len(stack) - p // 4)]
                since = 0
            elif m.startswith('ret') or (m == 'jmp' and not op.startswith('0x')):
                if d != 0:
                    bad += 1
                break
            t = jtarget(i)
            if t and m != 'call' and t in addrs and t in depth and depth[t] != nd:
                bad += 1
            if t and m != 'call' and t in addrs and t not in depth:
                depth[t] = nd; pushes_at[t] = list(stack); written_at[t] = set(written); work.append(t)
            if m == 'jmp':
                break
            d = nd
            k += 1


    return depth, pushes_at, ipops, written_at, amb, bad
flip = set()
depth, pushes_at, ipops, written_at, amb, bad = analyze(flip)
for _round in range(6):
    if not bad:
        break
    best = None
    for c in sorted(amb):
        r = analyze(flip ^ {c})
        if best is None or r[5] < best[0]:
            best = (r[5], c, r)
    if best is None or best[0] >= bad:
        break
    flip ^= {best[1]}
    depth, pushes_at, ipops, written_at, amb, bad = best[2]
if bad:
    print('; WARNING: stack depth inconsistent at %d joins/rets (vcall pops guessed)' % bad)

def resolve_mem(op, d):
    def rep(m):
        off = int(m.group(1), 16) if m.group(1) else 0
        e = off - d
        if e >= 4:
            tag = 'arg%d' % ((e - 4) // 4) if (e - 4) % 4 == 0 else 'E+0x%X' % e
            return '[%s]' % tag
        if e == 0:
            return '[retaddr]'
        return '[E-0x%X]' % -e
    return re.sub(r'\[esp(?: \+ (0x[0-9a-f]+|\d+))?\]', lambda m: rep(re.match(r'(.*)', m.group(1) or '0') and m), op)

def esp_operand(op, d):
    m = re.search(r'\[esp(?: \+ (0x[0-9a-f]+|\d+))?\]', op)
    if not m:
        return None
    off = int(m.group(1), 0) if m.group(1) else 0
    e = off - d
    if e >= 4 and (e - 4) % 4 == 0:
        return 'arg%d' % ((e - 4) // 4)
    if e == 0:
        return 'retaddr'
    return 'E%+#x' % e if e > 0 else 'E-0x%X' % -e

def imm_note(op):
    notes = []
    for m in re.finditer(r'\[(0x[0-9a-f]+)\]', op):
        a = int(m.group(1), 16)
        b = rd(a, 4)
        if b:
            u = struct.unpack('<I', b)[0]; f = struct.unpack('<f', b)[0]
            s = cstr(a)
            if s:
                notes.append('%s="%s"' % (m.group(1), s))
            elif abs(f) > 1e-6 and abs(f) < 1e9:
                notes.append('%s=%g (%08X)' % (m.group(1), f, u))
            else:
                notes.append('%s=%08X' % (m.group(1), u))
    for m in re.finditer(r'\b(0x[0-9a-f]{5,6})\b', op):
        a = int(m.group(1), 16)
        if '[' + m.group(1) + ']' in op:
            continue
        s = cstr(a)
        if s and len(s) > 2:
            notes.append('"%s"' % s)
    return notes

STATUS = {('test', '0x41'): 'nonzero if a<b or a==b or unordered (jne: a<=b)',
          ('test', '0x1'): 'nonzero if a<b or unordered',
          ('test', '0x5'): 'PF: jp taken unless exactly one of (a<b),(unordered) -> jp skips when a>=b or NaN',
          ('test', '0x44'): 'jp taken when a!=b (or NaN)',
          ('test', '0x40'): 'nonzero if a==b or unordered'}

out = []
k = 0
fname = names.get(va0, '')
c = conv(va0)
out.append('; %08X %s  [%s]' % (va0, fname, c[0] if c else '?'))
while k < len(ins):
    i = ins[k]
    a = i.address
    if a in lab:
        out.append('%s:' % lab[a])
    d = depth.get(a)
    m, op = i.mnemonic, i.op_str
    # CRC loop collapse: mov edx/esi/ecx/edi, imm string ; ... mov cl/dl/al, imm ; loop over 0x26afa0
    if not NOCRC and m == 'or' and op.endswith(', 0xffffffff') and k + 3 < len(ins):
        window = ins[k:k + 14]
        sm = [w for w in window if w.mnemonic == 'mov' and re.match(r'(e[a-z]x|e[sd]i), 0x[0-9a-f]+$', w.op_str) and cstr(int(w.op_str.split(', ')[1], 16))]
        if sm and any('0x26afa0' in w.op_str for w in window):
            s = cstr(int(sm[0].op_str.split(', ')[1], 16))
            j = k
            while j < len(ins) and not (ins[j].mnemonic == 'jne' and jtarget(ins[j]) and jtarget(ins[j]) < ins[j].address):
                j += 1
            reg = op.split(',')[0]
            out.append('%08X  [E-0x%X]  %s = CRC("%s")   ; inline name CRC, no final inversion (%d instructions)' % (a, d or 0, reg, s, j - k + 1))
            # stores and pushes the compiler scheduled into the loop's
            # prologue are not part of the CRC: show them
            for w in ins[k:j + 1]:
                if w.mnemonic in ('push', 'pop') or (w.op_str.split(',')[0].strip().startswith(('dword ptr', 'word ptr', 'byte ptr')) and w.mnemonic not in ('cmp', 'test')):
                    wd = depth.get(w.address, d)
                    wt = '%s %s' % (w.mnemonic, w.op_str)
                    eo2 = esp_operand(w.op_str, wd) if wd is not None else None
                    if eo2:
                        wt = re.sub(r'\[esp(?: \+ (0x[0-9a-f]+|\d+))?\]', '[%s]' % eo2, wt)
                    out.append('%08X  [E-0x%-4X]    %-40s ; (inside the CRC block)' % (w.address, wd or 0, wt))
            k = j + 1
            continue
    txt = '%s %s' % (m, op)
    note = []
    eo = esp_operand(op, d) if d is not None else None
    if eo:
        txt = re.sub(r'\[esp(?: \+ (0x[0-9a-f]+|\d+))?\]', '[%s]' % eo, txt)
        txt = txt.replace('lea ', 'lea ')
    t = jtarget(i)
    if m == 'call':
        if t:
            nm = names.get(t, 'sub_%08X' % t)
            cv = conv(t)
            st = pushes_at.get(a, [])
            p = cv[1] if cv else 0
            argv = list(reversed(st[len(st) - p // 4:])) if p else []
            note.append('%s [%s]' % (nm, cv[0] if cv else 'abi ?'))
            if argv:
                note.append('args: ' + ', '.join(argv))
        else:
            mm = re.search(r'\[(e[a-z]{2}) \+ (0x[0-9a-f]+|\d+)\]', op)
            if mm:
                note.append('vcall slot %d (+%s)' % (int(mm.group(2), 0) // 4, mm.group(2)))
            elif re.search(r'\[(e[a-z]{2})\]$', op):
                note.append('vcall slot 0')
            p = ipops.get(a, 0)
            st = pushes_at.get(a, [])
            if p:
                note.append('pops %d, args: %s' % (p, ', '.join(reversed(st[len(st) - p // 4:]))))
    elif t and t in lab:
        txt = '%s %s' % (m, lab[t])
    elif m == 'jmp' and not op.startswith('0x'):
        mm = re.search(r'\+ (0x[0-9a-f]+|\d+)\]', op)
        note.append('TAIL JUMP' + (' vtable slot %d' % (int(mm.group(1), 0) // 4) if mm else ''))
    elif m == 'jmp' and t:
        note.append('TAIL JUMP to %s [%s]' % (names.get(t, 'sub_%08X' % t), conv(t)[0] if conv(t) else '?'))
    if m == 'test' and op.startswith('ah, '):
        h = op.split(', ')[1]
        if ('test', h) in STATUS:
            note.append(STATUS[('test', h)])
    note += imm_note(op)
    if '0x289e40' in op:
        note.append('GObject_FromHandle')
    out.append('%08X  [%-7s]  %-40s %s' % (a, 'E-0x%X' % d if d is not None else '?', txt, ('; ' + ' | '.join(note)) if note else ''))
    k += 1
print('\n'.join(out))
