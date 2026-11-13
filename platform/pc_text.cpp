/* PC button words in the game's texts.
 *
 * Every text a CRender draws goes into its CRendFontWorkspace through
 * Attach (0x134C20, copied to +0xC). This wraps it: after the copy, with the
 * PC layer on and a prompt style other than the original Xbox one, the
 * workspace text is rewritten for the style:
 *  - START (the title's "Press START", the controller-disconnected and level
 *    error notes) becomes the style's Start glyph, or ENTER on the keyboard;
 *  - the controls pages: each label is placed with control codes (7ddd x,
 *    11ddd y) at a spot whose leader line on the pad picture ends at one
 *    button; the label gets that button's glyph (drawn in the style by
 *    pc_prompts.cpp), after it on the right half of the screen and before it
 *    (moved left by the glyph's width) on the left; Start and Back, which
 *    the font has no icon for, use two redrawn glyphs. For keyboard / mouse
 *    the same, with key icons, when the keyboard picture is shown (the D-pad
 *    groups are the number keys: "[1]" to "[4]" as text); without it the
 *    page shows the Duke and is left alone.
 * The decompiled Attach is unchanged and runs first; only the copy in the
 * workspace (0x800 bytes) is edited. */
#include "pc_platform.h"
#include "pc_settings.h"
#include "avpe/guest.h"

#include "pc_font_metrics.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>

using namespace avpe;
extern "C" void avpe_dec_00134C20(void);   /* src/RendFont.cpp */
extern "C" void avpe_dec_00134D10(void);   /* src/CzFont.cpp: CzFont::Render */
extern "C" void avpe_dec_00134FF0(void);   /* src/CzFont.cpp: CzFont::GetCharacterWidth */

namespace pc {
namespace {

/* the glyph advance (pixels) of each button code in the main font, and a space */
static int GlyphAdv(unsigned char c)
{
    switch (c) {
    case 0xA9: return 19;
    case 0xAD: return 15;
    case 0xB0: return 14;
    case 0xB1: case 0xB2: return 13;
    case 0xB3: case 0xB4: return 14;
    case 0x88: return 16;
    case 0x99: return 15;
    default: return 18;
    }
}
static const int kSpace = 5;
static const int kNumAdv = 16;                  /* "[1]" in the main font, about */

/* label spots of the two controls pages (x, y) and the button each points at:
 * a glyph code, or 1 = Start, 2 = Back. Change View is the Back button (the
 * Duke picture's line goes there, and in play Back toggles the camera's
 * zoom; the right stick's click does nothing); the second picture's note
 * "(R3 button)" under it is the PS2 build's, dropped here. */
struct Spot { int x, y; int button; };
static const Spot kSpots[] = {
    /* the front end's Options > Controls (B073ED74 block 7, the Duke picture) */
    {127, 130, 0xAF}, {420, 128, 0xAE}, {330, 390, 0xB0}, {427, 305, 0xAD},
    {71, 260, 0xB1}, {71, 278, 0xB4}, {71, 296, 0xB2}, {71, 314, 0xB3},
    {65, 160, '{'}, {71, 232, 1}, {70, 205, 2}, {247, 335, '}'},
    {427, 163, 0xAB}, {427, 188, 0xA9}, {427, 217, 0xAA}, {427, 235, 0xAC},
    /* the other picture (Controller S layout) */
    {82, 125, 0xB0}, {448, 125, 0xAE}, {118, 155, 0xAF}, {448, 155, 0xAD},
    {71, 208, 0xB1}, {71, 228, 0xB4}, {71, 248, 0xB2}, {71, 268, 0xB3},
    {125, 325, '{'}, {340, 366, '}'}, {340, 400, 2}, {210, 400, 1},
    {432, 180, 0xA9}, {432, 205, 0xAB}, {432, 230, 0xAA}, {432, 255, 0xAC},
};

/* where the White and Black labels go when the page shows a modern pad */
static const int kBumperL[2] = {127, 145}, kBumperR[2] = {427, 145}, kStartSpot[2] = {262, 128};

/* Start: a word for the keyboard, else the Start glyph (0x88, pc_prompts.cpp) */
static const char *StartWord(int style)
{
    return style == PromptKeys ? "ENTER" : "\x88";
}
static const unsigned char kStartGlyph = 0x88, kBackGlyph = 0x99;

static void ReplaceAll(std::string &s, const char *a, const std::string &b)
{
    for (size_t i = 0; (i = s.find(a, i)) != std::string::npos; i += b.size()) s.replace(i, strlen(a), b);
}

/* The keyboard style's controls page, laid out afresh in two columns around the
 * keyboard (the pad pictures' spots follow the Duke's leader lines, which this
 * page has none of): each label's key icon in a column of its own, the label
 * after it, rows in the order of the spots' heights. Wide menus move the
 * columns to the screen's edges (code 8 places left of 0). */
static bool ControlsPageKeys(std::string &s, int wox)
{
    /* what each label means on a keyboard: its column, the glyph of its key (the
     * button the PC layout gives it, pc_prompts.cpp), in the order shown. The
     * pad's three layouts word and order their labels a little differently; here
     * a label is its own key whatever layout the page is on. */
    struct Known { const char *label; int col, button; };
    static const Known kKnown[] = {
        {"Shift", 0, 0xAF}, {"Playfield Scroll", 0, '{'}, {"Change View", 0, 0x99}, {"Pause Menu", 0, 0x88},
        {"Group 1", 0, 0xB1}, {"Group 2", 0, 0xB4}, {"Group 3", 0, 0xB2}, {"Group 4", 0, 0xB3}, {"Minimap", 0, '}'},
        {"Command List", 1, 0xAE}, {"Go To Event", 1, 0xAB}, {"Go To Base", 1, 0xA9}, {"Action", 1, 0xAA},
        {"Select / Deselect", 1, 0xAC}, {"Special Ability", 1, 0xAD}, {"Grouping", 1, 0xB0},
    };
    struct Run { int ox, oy, button, col, rank; std::string label; };
    std::vector<Run> runs;
    for (size_t i = 0; i < s.size();) {
        if (s[i] == 7 && i + 8 <= s.size() && s[i + 4] == 11) {
            Run r;
            r.ox = atoi(s.substr(i + 1, 3).c_str());
            r.oy = atoi(s.substr(i + 5, 3).c_str());
            size_t j = s.find('\x07', i + 8);
            if (j == std::string::npos) j = s.size();
            r.label = s.substr(i + 8, j - (i + 8));
            while (!r.label.empty() && (unsigned char)r.label.front() <= ' ') r.label.erase(0, 1);   /* (the text puts a space after the position) */
            while (!r.label.empty() && (unsigned char)r.label.back() <= ' ') r.label.pop_back();
            const std::string &name = r.label;
            r.button = -1;
            r.col = r.ox >= 300 ? 1 : 0;
            r.rank = 100 + r.oy;                            /* a label this table lacks: by its spot, after the others */
            for (const Spot &sp : kSpots)
                if (sp.x == r.ox && sp.y == r.oy) r.button = sp.button;
            if (r.button == 1) r.button = kStartGlyph;
            else if (r.button == 2) r.button = kBackGlyph;
            for (size_t k = 0; k < sizeof kKnown / sizeof kKnown[0]; k++)
                if (name == kKnown[k].label) { r.col = kKnown[k].col; r.button = kKnown[k].button; r.rank = (int)k; }
            if (name != "(R3 button)") runs.push_back(r);
            i = j;
        } else {
            i++;
        }
    }
    if (runs.empty()) return false;
    std::stable_sort(runs.begin(), runs.end(), [](const Run &a, const Run &b) { return a.col != b.col ? a.col < b.col : a.rank < b.rank; });
    const int kRowH = 24, kTop = 124, kIconW = 34, kLabelAt = 38;
    auto put = [&](std::string &out, int x, int y) {
        char pos[16];
        if (x < 0) snprintf(pos, sizeof pos, "\x08%03d\x0B%03d", std::min(-x, 999), y);
        else snprintf(pos, sizeof pos, "\x07%03d\x0B%03d", std::min(x, 999), y);
        out += pos;
    };
    std::string out;
    int row[2] = {0, 0};
    for (const Run &r : runs) {
        const int y = kTop + row[r.col]++ * kRowH;
        const int colX = (r.col ? 428 + wox : 24 - wox);
        const char *num = nullptr;                          /* the D-pad's weapon groups are the number keys */
        switch (r.button) {
        case 0xB1: num = "[1]"; break;
        case 0xB4: num = "[2]"; break;
        case 0xB2: num = "[3]"; break;
        case 0xB3: num = "[4]"; break;
        }
        if (num) {
            put(out, colX + (kIconW - kNumAdv) / 2, y);
            out += num;
        } else if (r.button > 2) {
            put(out, colX + (kIconW - GlyphAdv((unsigned char)r.button)) / 2, y);
            out += (char)r.button;
        }
        put(out, colX + kLabelAt, y);
        out += r.label;
    }
    s = out;
    return true;
}

/* a controls page: "\x07xxx\x0Byyy label" runs */
static bool ControlsPage(std::string &s, int style)
{
    if (s.size() < 8 || s[0] != 7 || s.find("Group 1") == std::string::npos) return false;
    const bool picture = ControlsPictureActive();
    const bool keys = style == PromptKeys;
    if (keys && !picture) return true;
    /* wide menus (pc_hud.cpp): with the keyboard picture the labels go to the
     * screen's edges (the board takes the middle); code 8 places left of 0 */
    const int wox = WideMenus() ? WideOffset() : 0;
    if (style == PromptXbox) return false;
    if (keys) return ControlsPageKeys(s, wox);
    std::string out;
    size_t i = 0;
    while (i < s.size()) {
        if (s[i] == 7 && i + 8 <= s.size() && s[i + 4] == 11) {
            int x = atoi(s.substr(i + 1, 3).c_str()), y = atoi(s.substr(i + 5, 3).c_str());
            int ox = x, oy = y;                               /* the spot (the physical button) */
            size_t j = s.find('\x07', i + 8);
            if (j == std::string::npos) j = s.size();
            std::string label = s.substr(i + 8, j - (i + 8));
            int button = -1;
            for (const Spot &sp : kSpots)
                if (sp.x == ox && sp.y == oy) button = sp.button;
            /* with a modern pad's picture (pc_controls.cpp) the Duke's White and
             * Black labels, under the pad, move up beside the triggers: their
             * buttons are the shoulder bumpers there */
            const bool moved = picture && !keys;          /* the keyboard picture has no pad layout */
            if (moved && ox == 330 && oy == 390) { x = kBumperL[0]; y = kBumperL[1]; }
            if (moved && ox == 427 && oy == 305) { x = kBumperR[0]; y = kBumperR[1]; }
            if (moved && ox == 71 && oy == 232) { x = kStartSpot[0]; y = kStartSpot[1]; }   /* Start sits top centre */
            char pos[16];
            if (label == "(R3 button)") {
                label.clear();
            } else if (button == 1 || button == 2) {
                button = button == 1 ? kStartGlyph : kBackGlyph;
            }
            /* keyboard: the D-pad's weapon groups are the number keys */
            const char *num = nullptr;
            if (keys)
                switch (button) {
                case 0xB1: num = "[1]"; break;
                case 0xB4: num = "[2]"; break;
                case 0xB2: num = "[3]"; break;
                case 0xB3: num = "[4]"; break;
                }
            if (num) {
                if (x < 320) {
                    x -= kNumAdv + kSpace;
                    if (x < 0) x = 0;
                    label = std::string(num) + " " + label;
                } else {
                    label += std::string(" ") + num;
                }
            } else if (button > 2) {
                if (x < 320) {
                    x -= GlyphAdv((unsigned char)button) + kSpace;
                    if (x < 0) x = 0;
                    label = std::string(1, (char)button) + " " + label;
                } else {
                    label += std::string(" ") + (char)button;
                }
            }
            /* wide: the label item starts at the screen's left edge
             * (pc_settings_menu.cpp), so the right side moves across by twice
             * the margin and the board gets the middle */
            if (keys) x += ox >= 300 ? wox : -wox;            /* wide menus: the labels to the edges */
            if (x < 0) snprintf(pos, sizeof pos, "\x08%03d\x0B%03d", std::min(-x, 999), y);   /* (8: left of the line start) */
            else snprintf(pos, sizeof pos, "\x07%03d\x0B%03d", std::min(x, 999), y);
            out += pos;
            out += label;
            i = j;
        } else {
            out += s[i++];
        }
    }
    s = out;
    return true;
}

} // namespace

/* The Key Bindings page's Mouse Controls text (pc_settings_menu.cpp): its runs are placed
 * in 4:3 layout units at the left; wide menus move them to the screen's edge (code 8:
 * left of 0, as the controls page's labels), and Swap Mouse trades Left and Right. */
static bool MouseControlsText(std::string &s)
{
    if (s.size() < 8 || s[0] != 7 || s.find("MOUSE CONTROLS") == std::string::npos) return false;
    const int wox = WideMenus() ? WideOffset() : 0;
    std::string out;
    for (size_t i = 0; i < s.size();) {
        if (s[i] == 7 && i + 8 <= s.size() && s[i + 4] == 11) {
            const int x = atoi(s.substr(i + 1, 3).c_str()) - wox, y = atoi(s.substr(i + 5, 3).c_str());
            char pos[16];
            snprintf(pos, sizeof pos, "%c%03d\x0B%03d", x < 0 ? 8 : 7, std::min(std::abs(x), 999), y);
            out += pos;
            i += 8;
        } else {
            out += s[i++];
        }
    }
    if (S().swapMouse) {
        ReplaceAll(out, "Left Click", "\x01");
        ReplaceAll(out, "Right Click", "Left Click");
        ReplaceAll(out, "\x01", "Right Click");
        ReplaceAll(out, "+Right", "+Left");
    }
    s = out;
    return true;
}

/* the text for the current prompt style, or null to leave it */
static const char *TextFilter(const char *t)
{
    if (strstr(t, "MOUSE CONTROLS")) {
        static std::string m;
        m = t;
        return MouseControlsText(m) && m != t ? m.c_str() : nullptr;
    }
    int style = PromptStyleEffective();
    if (style == PromptXbox) return nullptr;
    if (!strstr(t, "START") && !strstr(t, "Group 1")) return nullptr;
    static std::string s;
    s = t;
    if (!ControlsPage(s, style)) {
        ReplaceAll(s, "START button", style == PromptKeys ? "ENTER key" : "\x88 button");
        ReplaceAll(s, "START", StartWord(style));
    }
    if (s == t) return nullptr;
    if (getenv("AVPE_PC_INPUTLOG")) fprintf(stderr, "[PC] text: %.60s\n", s.c_str());
    return s.c_str();
}

/* Even letter spacing and a taller line for the main text font (pc_font_metrics.h,
 * from tools/font_art/replace_fonts.py, which draws its sharp page to match). The
 * original's bitmap letters sit 0 to 2 pixels apart by where each one's ink fell in
 * its cell; the changed records give every letter the same gap (whole-pixel advances,
 * as the word wrap truncates to whole pixels) and grow its box on the page to the new
 * advance (the objective bullet's grows by 6 so an objective's first line starts
 * where its continuation lines do); the line goes from 13 to 15 pixels, for texts of up to kTallLines lines
 * (long ones, the mission briefings, fill a clipped box at the original's 13 and
 * keep it). A font is matched by a fingerprint of
 * its character map and glyph records, before its first layout or draw (both pass
 * here), and only with its sharp page installed (the original page's letters do not
 * sit where the new boxes expect them). AVPE_PC_FONTFIX=0 keeps the original. */
static uint64_t FontFingerprint(uint32_t font)
{
    uint64_t h = 1469598103934665603ull;
    uint32_t recs = m32(font + 0x20);
    for (int c = 0x21; c < 0x7F; c++) {
        uint8_t g = m8(font + 0x24 + c);
        h = (h ^ g) * 1099511628211ull;
        if (g != 0xFF)
            for (int i = 0; i < 20; i++) h = (h ^ m8(recs + 20 * g + i)) * 1099511628211ull;
    }
    return h;
}

struct FontSeen { uint32_t recs, at; uint16_t val; uint32_t origH, newH; };
static std::map<uint32_t, FontSeen> s_fonts;
static const int kTallLines = 12;

void FontFixup(uint32_t font)
{
    static int on = -1;
    if (on < 0) {
        const char *e = getenv("AVPE_PC_FONTFIX");
        on = !(e && !strcmp(e, "0"));
    }
    if (!on || !font) return;
    /* checked once per font object and records; again if the first changed record is not
     * what we wrote (a level load that reused the memory) */
    auto &seen = s_fonts;
    uint32_t recs = m32(font + 0x20);
    auto it = seen.find(font);
    if (it != seen.end() && it->second.recs == recs && (!it->second.at || m16(it->second.at) == it->second.val))
        return;
    FontSeen s{recs, 0, 0, 0, 0};
    uint64_t fp = FontFingerprint(font);
    for (const FontPatch &p : kFontPatches) {
        if (fp == p.after) {                        /* changed already */
            s.at = recs + 20 * p.g[0].glyph + 6; s.val = p.g[0].adv16;
            if (it != seen.end()) { s.origH = it->second.origH; s.newH = it->second.newH; }
        } else if (fp == p.before && HdHas(p.page)) {
            for (unsigned i = 0; i < p.n; i++) {
                uint32_t r = recs + 20 * p.g[i].glyph;
                m16(r + 4) = p.g[i].left16;         /* the quad's left edge */
                m16(r + 6) = p.g[i].adv16;          /* advance, and the quad's right edge */
                m16(r + 0xC) = p.g[i].x0raw;        /* the box on the page */
                m16(r + 0xE) = p.g[i].x1raw;
            }
            s.origH = m32(font + 0x10); s.newH = p.lineH;
            m32(font + 0x10) = p.lineH;
            s.at = recs + 20 * p.g[0].glyph + 6; s.val = p.g[0].adv16;
            fprintf(stderr, "[PC] font %08X: even spacing, line %u\n", font, p.lineH);
        } else {
            continue;
        }
        break;
    }
    seen[font] = s;
}

} // namespace pc

extern "C" {
/* 0x00134D10  CzFont::Render and 0x00134FF0  CzFont::GetCharacterWidth, wrapped: the
 * font's metrics fixed up first (FontFixup) */
void sub_00134D10(void)
{
    uint32_t font = g_ecx, restore = 0, start = 0, y0 = 0;
    if (pc::Enabled()) {
        pc::FontFixup(font);
        auto it = pc::s_fonts.find(font);
        if (it != pc::s_fonts.end() && it->second.newH && m32(font + 0x10) == it->second.newH) {
            /* a long text keeps the original line height (CzFont::Render: r+0x20 the workspace, text at +0xC) */
            uint32_t r = m32(g_esp + 4), t = m32(r + 0x20) + 0xC;
            int lines = 1;
            for (uint32_t i = 0; i < 0x800 && m8(t + i); i++) lines += m8(t + i) == '\n';
            if (lines > pc::kTallLines) {
                m32(font + 0x10) = it->second.origH; restore = it->second.newH;
            } else if (lines > 1 && (start = m32(r + 0x10))) {
                /* the taller lines grow the block about its middle, not down from its top
                 * (a save slot's three lines kept off its bottom edge) */
                y0 = m32(start + 4);
                mf(start + 4) = mf(start + 4) - (float)((lines - 1) * (int)(it->second.newH - it->second.origH)) * 0.5f;
            }
        }
    }
    avpe_dec_00134D10();
    if (restore) m32(font + 0x10) = restore;
    if (start) m32(start + 4) = y0;
}
void sub_00134FF0(void)
{
    if (pc::Enabled()) pc::FontFixup(g_ecx);
    avpe_dec_00134FF0();
}

/* 0x00134C20  CRendFontWorkspace::Attach(char *), wrapped (see above) */
void sub_00134C20(void)
{
    uint32_t ws = g_ecx;
    avpe_dec_00134C20();
    if (getenv("AVPE_PC_TEXTLOG")) {                      /* every text attached (debug: find a label's exact text) */
        std::string t = (const char *)XBOX_PTR(ws + 0xC);
        for (char &c : t) if (c == '\n') c = '|';
        fprintf(stderr, "[PC] attach: %.80s\n", t.c_str());
    }
    if (pc::Enabled())
        if (const char *t = pc::TextFilter((const char *)XBOX_PTR(ws + 0xC))) {
            size_t n = std::min(strlen(t), (size_t)0x7FF);
            std::memcpy((void *)XBOX_PTR(ws + 0xC), t, n);
            ((char *)XBOX_PTR(ws + 0xC))[n] = 0;
        }
}
} // extern "C"
