import re, sys, numpy as np
from PIL import Image
t = open('../../platform/pc_font_display.h').read()
W, H, LH, ASC, CAP = map(int, re.search(r'kDisplayAtlasW = (\d+), kDisplayAtlasH = (\d+), kDisplayLineH = (\d+), kDisplayAscent = (\d+), kDisplayCap = (\d+)', t).groups())
g = [tuple(map(int, m)) for m in re.findall(r'\{(\d+),(\d+),(\d+),(\d+),(\d+)\}', t)][:95]
atlas = np.array(Image.open('display_atlas.png')).astype(float)
lines = sys.argv[1:] or ['SETTINGS  CONTROLS  Difficulty: Hard', 'The quick brown fox jumps over 0123456789', '(a) [b] {c} <x> @#$%&_"\' ^`|~ !?+-=*/\\ .,:;']
img = np.zeros((LH * len(lines) + 20, 3000))
for li, s in enumerate(lines):
    x = 10; y = 10 + li * LH
    for ch in s:
        gx, gy, gw, gh, adv = g[ord(ch) - 32]
        img[y:y + gh, x:x + gw] = np.maximum(img[y:y + gh, x:x + gw], atlas[gy:gy + gh, gx:gx + gw])
        x += adv
    img[y + ASC, :] = np.maximum(img[y + ASC, :], 60)
Image.fromarray(img.astype(np.uint8)).save('/tmp/claude-0/-home-claude/32e3458c-8c11-52a9-9af1-29ee0bbe9ad3/scratchpad/preview.png')
