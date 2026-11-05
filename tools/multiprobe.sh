#!/bin/sh
# usage: multiprobe.sh MISSION:FRAME ...
cd /home/claude/avpe-decomp
for mf in "$@"; do
  m=${mf%%:*}; f=${mf##*:}
  vas=$(python3 - <<'P'
import re,glob
S='/tmp/claude-0/-home-claude/32e3458c-8c11-52a9-9af1-29ee0bbe9ad3/scratchpad'
u=set(re.findall(r'[0-9A-F]{8}',open(S+'/uncalled.txt').read()))
p=set()
for g in glob.glob('src/*.cpp'): p|=set(re.findall(r'void pending_([0-9A-F]{8})\(void\)',open(g).read()))
print(','.join(sorted(u&p)))
P
)
  [ -z "$vas" ] && break
  echo "== $m frame $f: $(echo $vas | tr ',' '\n' | wc -l) functions"
  python3 tools/probesweep.py --only $vas --mission $m --frame $f --chunk 15 2>&1 | grep -E "promoted|committed|FAILED|checked" | tail -4
done
