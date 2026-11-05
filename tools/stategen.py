#!/usr/bin/env python3
"""State-table rows from an AI constructor: every GStateTable::TransitionCondition
call (0xE0A20; ecx = from-state, eax = condition, pushes: table, to-state,
priority, name) in address order, as a C++ initialiser.

  python3 tools/stategen.py <ctor_va> [end_va] [Prefix]

Prints `const PrefixTransition kPrefixTransitions[N] = {...};` with the
names of states and conditions as comments (from the src index blocks).
The constructor's prologue / table creation / E09A0 registration stay
hand-written (see SentryGun.cpp PSAI_Ctor, ChestBurster.cpp CBAI_Ctor).
"""
import sys, re, json, glob, capstone

AV = '/home/claude/avpe'
DEC = '/home/claude/avpe-decomp'
info = json.load(open(AV + '/xbe_info.json'))
img = open(AV + '/disc/default.xbe', 'rb').read()
abi = json.load(open(AV + '/symbols/abi.json'))
starts = sorted(int(k, 16) for k in abi)

def rd(va, n):
    for s in info['sections']:
        if s['va'] <= va < s['va'] + s['vsize']:
            o = s['raw'] + va - s['va']
            return img[o:o + n]

names = {}
for f in glob.glob(DEC + '/src/*.cpp') + [DEC + '/include/avpe/class_index.h']:
    for m in re.finditer(r'^ \*\s+0x([0-9A-F]{8})\s+(\S.*?)\s{2,}\[', open(f, errors='replace').read(), re.M):
        names.setdefault(int(m.group(1), 16), m.group(2).strip())

va = int(sys.argv[1], 16)
end = int(sys.argv[2], 16) if len(sys.argv) > 2 and not sys.argv[2].isalpha() else next(s for s in starts if s > va)
prefix = sys.argv[-1] if sys.argv[-1].isalpha() else 'AI'
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
rows, pushes, regs = [], [], {}
for i in md.disasm(rd(va, end - va), va):
    m, op = i.mnemonic, i.op_str
    if m == 'push':
        pushes.append(op)
    elif m == 'mov' and re.match(r'(eax|ecx), 0x[0-9a-f]+$', op):
        r, v = op.split(', '); regs[r] = int(v, 16)
    elif m == 'call' and op == '0xe0a20':
        to, prio, name = pushes[-2], pushes[-3], pushes[-4]
        rows.append((regs['ecx'], regs['eax'], int(to, 16), int(prio, 16), int(name, 16)))
        pushes, regs = [], {}
    elif m == 'call':
        pushes = []

def nm(v):
    n = names.get(v, 'sub_%06X' % v)
    return re.sub(r'\(.*', '', n.split('::')[-1])

print('struct %sTransition { uint32_t from, cond, to; uint8_t prio; uint32_t name; };' % prefix)
print('const %sTransition k%sTransitions[%d] = {' % (prefix, prefix, len(rows)))
for f, c, t, p, n in rows:
    print('    { 0x%06X, 0x%06X, 0x%06X, 0x%02X, 0x%06X }, // %s: %s -> %s' % (f, c, t, p, n, nm(f), nm(c), nm(t)))
print('};')
