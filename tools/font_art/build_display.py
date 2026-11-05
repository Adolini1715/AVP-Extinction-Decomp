#!/usr/bin/env python3
"""The display font for the PC overlay: cut from sheet.png (the user's
glyph sheet: alpha is the glyph mask, 8 columns, rows of A-Z, 0-9,
punctuation, a-z), each row brought to one cap height and baseline, packed
into an R8 atlas: platform/pc_font_display.h. The sheet lacks ^ ` | ~;
| is drawn as a bar, the other three come from DejaVu Sans Bold.

Usage: python3 build_display.py [sheet.png] [out.h]
"""
import sys, os
import numpy as np
from PIL import Image, ImageDraw, ImageFont
from scipy import ndimage

HERE = os.path.dirname(os.path.abspath(__file__))
SHEET = sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, 'sheet.png')
OUT = sys.argv[2] if len(sys.argv) > 2 else os.path.join(HERE, '..', '..', 'platform', 'pc_font_display.h')

C = 48                      # cap height in the atlas, pixels
PAD = 2                     # transparent border round each glyph
TRACK = 0.10                # letter spacing, in cap heights
ATLAS_W = 2048

ROWS = ['ABCDEFGH', 'IJKLMNOP', 'QRSTUVWX', 'YZ012345', '6789.,:;', '!?+-=*/\\',
        '()[]{}<>', '@#$%&_"\'', 'abcdefgh', 'ijklmnop', 'qrstuvwx', 'yz']

A = np.array(Image.open(SHEET))[..., 3].astype(np.float32) / 255.0
lab, n = ndimage.label(A > 0.5)
cells = {}
for i, sl in enumerate(ndimage.find_objects(lab)):
    ys, xs = sl
    if (lab[sl] == i + 1).sum() < 15:
        continue
    r, c = int(((ys.start + ys.stop) / 2) // 128), int(((xs.start + xs.stop) / 2) // 128)
    b = cells.setdefault((r, c), [1 << 30, 1 << 30, 0, 0, []])
    b[0] = min(b[0], ys.start); b[1] = min(b[1], xs.start)
    b[2] = max(b[2], ys.stop); b[3] = max(b[3], xs.stop); b[4].append(i + 1)

box = {}
for r, row in enumerate(ROWS):
    for c, ch in enumerate(row):
        box[ch] = cells[(r, c)]

def bottom(ch): return box[ch][2]
def top(ch): return box[ch][0]

# each row's baseline (sheet y) and scale (atlas px per sheet px)
DESC = set('gjpqy,;')
row_base, row_scale = {}, {}
for r, row in enumerate(ROWS):
    if r <= 4:                                   # capitals and digits
        ref = [ch for ch in row if ch.isalnum() and ch not in DESC]
        base = float(np.median([bottom(ch) for ch in ref]))
        cap = float(np.median([base - top(ch) for ch in ref]))
    elif r == 5:                                 # ! ? stand on the line at cap height
        base = float(np.median([bottom('!'), bottom('?')]))
        cap = base - top('!')
    elif r == 6:                                 # brackets: 1.22 caps, 0.05 above the caps
        h = float(np.median([bottom(ch) - top(ch) for ch in '()[]']))
        cap = h / 1.22
        base = float(np.median([top(ch) for ch in '()[]'])) + 1.05 * cap
    elif r == 7:                                 # # @ stand on the line, # is cap high
        base = float(np.median([bottom('#'), bottom('@')]))
        cap = base - top('#')
    else:                                        # lower case: the ascender at cap height
        ref = [ch for ch in row if ch not in DESC]
        base = float(np.median([bottom(ch) for ch in ref]))
        asc = [base - top(ch) for ch in row if ch in 'bdfhkl']
        cap = float(np.median(asc)) if asc else None
    row_base[r], row_scale[r] = base, cap
lc_cap = float(np.median([row_scale[r] for r in (8, 9) if row_scale[r]]))
for r in (10, 11):
    row_scale[r] = lc_cap
for r in row_scale:
    row_scale[r] = C / row_scale[r]

glyphs = {}     # ch -> (image (float alpha), baseline offset from image top, ink width)
for r, row in enumerate(ROWS):
    s = row_scale[r]
    for c, ch in enumerate(row):
        y0, x0, y1, x1, ids = box[ch]
        y0 -= 2; x0 -= 2; y1 += 2; x1 += 2
        crop = A[y0:y1, x0:x1].copy()
        keep = np.isin(lab[y0:y1, x0:x1], ids)
        keep = ndimage.binary_dilation(keep, iterations=2)
        crop *= keep                                    # neighbours' edges out
        w = max(1, int(round(crop.shape[1] * s))); h = max(1, int(round(crop.shape[0] * s)))
        img = np.array(Image.fromarray((crop * 255).astype(np.uint8)).resize((w, h), Image.LANCZOS)).astype(np.float32) / 255
        glyphs[ch] = (np.clip(img, 0, 1), (row_base[r] - y0) * s, (x1 - x0 - 4) * s)

# the four the sheet lacks
ttf = ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf', int(C / 0.729))
for ch in '^`~':
    im = Image.new('L', (C * 2, C * 2), 0)
    ImageDraw.Draw(im).text((C // 2, 0), ch, font=ttf, fill=255)
    a = np.array(im).astype(np.float32) / 255
    ys, xs = np.nonzero(a > 0.02)
    asc = ttf.getmetrics()[0]
    crop = a[ys.min():ys.max() + 1, xs.min():xs.max() + 1]
    glyphs[ch] = (crop, asc - ys.min(), crop.shape[1])
bar_w = max(2, int(round(C * 0.16)))
bar = np.ones((int(round(C * 1.25)), bar_w), np.float32)
glyphs['|'] = (bar, C * 1.05, bar_w)

ascent = int(np.ceil(max(g[1] for g in glyphs.values()))) + PAD
descent = int(np.ceil(max(g[0].shape[0] - g[1] for g in glyphs.values()))) + PAD
line_h = ascent + descent

# pack: every glyph cell is the full line tall
order = [chr(c) for c in range(32, 127)]
x = y = 0
placed = {}
cell_w = {}
for ch in order:
    if ch == ' ':
        cell_w[ch] = 1
    else:
        cell_w[ch] = glyphs[ch][0].shape[1] + 2 * PAD
rows_needed = 1
for ch in order:
    if x + cell_w[ch] > ATLAS_W:
        x = 0; rows_needed += 1
    x += cell_w[ch] + 4
H = rows_needed * line_h
atlas = np.zeros((H, ATLAS_W), np.float32)
x = y = 0
out = []
for ch in order:
    w = cell_w[ch]
    if x + w > ATLAS_W:
        x = 0; y += line_h
    if ch == ' ':
        adv = int(round(C * 0.40))
    else:
        img, base, ink = glyphs[ch]
        oy = int(round(ascent - base))
        h = img.shape[0]
        y0 = max(0, oy); y1 = min(line_h, oy + h)
        atlas[y + y0:y + y1, x + PAD:x + PAD + img.shape[1]] = np.maximum(
            atlas[y + y0:y + y1, x + PAD:x + PAD + img.shape[1]], img[y0 - oy:y1 - oy])
        adv = int(round(ink + TRACK * C)) + 2 * PAD
    out.append((x, y, w, line_h, adv))
    x += w + 4

with open(OUT, 'w') as f:
    f.write('/* Generated by tools/font_art/build_display.py from the display-font sheet\n'
            ' * (tools/font_art/sheet.png); ^ ` ~ from DejaVu Sans Bold. R8, cells the full\n'
            ' * line tall (kDisplayAscent above the baseline), capitals kDisplayCap tall. */\n')
    f.write('static const int kDisplayAtlasW = %d, kDisplayAtlasH = %d, kDisplayLineH = %d, kDisplayAscent = %d, kDisplayCap = %d;\n'
            % (ATLAS_W, H, line_h, ascent, C))
    f.write('static const FontGlyph kDisplayGlyphs[95] = {\n')
    for g in out:
        f.write('    {%d,%d,%d,%d,%d},\n' % g)
    f.write('};\nstatic const unsigned char kDisplayAtlas[%d] = {\n' % (ATLAS_W * H))
    data = (np.clip(atlas, 0, 1) * 255 + 0.5).astype(np.uint8).ravel()
    for i in range(0, len(data), 64):
        f.write(','.join(str(v) for v in data[i:i + 64]) + ',\n')
    f.write('};\n')
Image.fromarray((np.clip(atlas, 0, 1) * 255).astype(np.uint8)).save(os.path.join(HERE, 'display_atlas.png'))
print('atlas %dx%d line %d ascent %d' % (ATLAS_W, H, line_h, ascent))
