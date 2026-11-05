#!/usr/bin/env python3
"""Give decompiled calls the original's return addresses.

    python3 tools/retaddr.py            report only
    python3 tools/retaddr.py --apply    rewrite src/
    python3 tools/retaddr.py --apply --order   also the order-matched sites

Problem (notes/wave1.md, M02P 2026-10-27): gcall() pushes the marker
0xDEC0DE00 where the original's call pushes its return address. The word
stays on the dead stack; later code that copies an uninitialised local
(a message struct, a saved slot) copies those bytes, and the hybrid build
diverges from the all-lifted one. Every fix so far was by hand, one at a
time, after a replay gate failed.

Fix: every C++ method carries its original's address in its header comment
(/* 0xVA ...). For each gcall(0xTARGET, ...) site, the original function at
VA is disassembled and its direct calls to TARGET are listed:
- exactly one: the site becomes gcall_at(RET, 0xTARGET, ...), RET being the
  address after that call instruction;
- several, and the C++ function has as many gcall sites to TARGET: matched in
  source order (--order; a separate batch, since the compiler may have
  reordered blocks);
- none (inlined, tail jump, a different callee in the original) or no header:
  left alone.
Sites already written as gcall_at are skipped, so a rerun is a no-op.
"""
import bisect, collections, glob, json, re, sys
import capstone

A = '/home/claude/avpe'
DEC = '/home/claude/avpe-decomp'
APPLY = '--apply' in sys.argv
ORDER = '--order' in sys.argv

info = json.load(open(A + '/xbe_info.json'))
xbe = open(A + '/disc/default.xbe', 'rb').read()
starts = sorted(int(k, 16) for k in json.load(open(A + '/symbols/abi.json')))
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def rd(va, n):
    for s in info['sections']:
        if s['va'] <= va < s['va'] + s['rsize']:
            o = s['raw'] + va - s['va']
            return xbe[o:o + n]
    return b''


_calls = {}
def calls(fva):
    """direct calls in the original function at fva: target -> [return address, ...] in address order"""
    if fva not in _calls:
        i = bisect.bisect_right(starts, fva)
        end = starts[i] if i < len(starts) else fva + 0x1000
        out = collections.defaultdict(list)
        for ins in md.disasm(rd(fva, end - fva), fva):
            if ins.mnemonic == 'call' and ins.op_str.startswith('0x'):
                out[int(ins.op_str, 16)].append(ins.address + ins.size)
        _calls[fva] = out
    return _calls[fva]


stat = collections.Counter()
for g in sorted(glob.glob(DEC + '/src/*.cpp')):
    t = open(g).read()
    heads = [(m.start(), int(m[1], 16)) for m in re.finditer(r'/\* 0x([0-9A-Fa-f]{8}) ', t)]
    hpos = [h[0] for h in heads]
    sites = []                                   # (pos, len, fva, target)
    for m in re.finditer(r'\bgcall\((0x[0-9A-Fa-f]+)\s*,', t):
        i = bisect.bisect_right(hpos, m.start()) - 1
        if i < 0:
            stat['no header'] += 1
            continue
        sites.append((m.start(), m.end(), heads[i][1], int(m[1], 16), m[1]))
    by = collections.defaultdict(list)
    for s in sites:
        by[(s[2], s[3])].append(s)
    edits = []
    for (fva, tgt), ss in by.items():
        rets = calls(fva).get(tgt, [])
        if len(rets) == 1 and len(ss) == 1:
            edits.append((ss[0], rets[0])); stat['unique'] += 1
        elif len(rets) == 1:
            for s in ss: edits.append((s, rets[0]))  # several C++ paths to the one original call
            stat['unique'] += len(ss)
        elif rets and len(rets) == len(ss):
            if ORDER:
                for s, r in zip(ss, rets): edits.append((s, r))
            stat['order-matched' + ('' if ORDER else ' (not applied)')] += len(ss)
        else:
            stat['none' if not rets else 'ambiguous'] += len(ss)
    if APPLY and edits:
        for s, r in sorted(edits, key=lambda e: -e[0][0]):
            t = t[:s[0]] + 'gcall_at(0x%08X, %s,' % (r, s[4]) + t[s[1]:]
        open(g, 'w').write(t)
print(dict(stat))
