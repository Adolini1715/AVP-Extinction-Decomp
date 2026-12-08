/* The launcher: the window that opens before the game (Launcher B of the
 * launcher mockup). Play, five quick settings written to avpe.ini, the
 * play-test recording switch, and links to the saves folder, avpe.ini and
 * the controls list.
 *
 * Drawn in software into one RGBA canvas (rounded boxes by signed distance,
 * text with stb_truetype and the Barlow fonts, OFL) and shown through an SDL
 * renderer, so it looks the same everywhere and runs under Xvfb for tests.
 * The picture behind it, pc/launcher/background.bmp, is made by the installer
 * from the player's own disc (the title screen's art and the logo); without
 * it the launcher draws a plain dark background.
 *
 *   avpe_launcher_run()  1 = Play, 0 = closed; -1 = no window could be made
 *                        (the caller falls back to its own settings window)
 * Keyboard: Up/Down pick a row, Left/Right change it, Enter plays, Esc closes.
 * AVPE_LAUNCHER=0 in avpe.ini skips it (holding Shift while starting shows it
 * again); AVPE_LAUNCHER_SHOT=<file.bmp> saves the first frame and closes (tests). */
#include <SDL.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#include <shellapi.h>
#else
#include <spawn.h>
#include <sys/stat.h>
extern char **environ;
#endif

#define STB_TRUETYPE_IMPLEMENTATION
#define STBTT_STATIC
#include "stb_truetype.h"

namespace {

/* ---- avpe.ini: our keys rewritten, every other line kept ---- */
struct Ini {
    std::vector<std::string> lines;
    std::string Get(const char *k, const char *def = "") const
    {
        size_t n = strlen(k);
        for (auto &l : lines)
            if (!l.compare(0, n, k) && l.size() > n && l[n] == '=') return l.substr(n + 1);
        if (const char *e = getenv(k)) return e;
        return def;
    }
    void Set(const char *k, const std::string &v)
    {
        size_t n = strlen(k);
        for (auto &l : lines)
            if (!l.compare(0, n, k) && l.size() > n && l[n] == '=') { l = std::string(k) + "=" + v; return; }
        lines.push_back(std::string(k) + "=" + v);
    }
    void Load()
    {
        lines.clear();
        if (FILE *f = fopen("avpe.ini", "r")) {
            char b[512];
            while (fgets(b, sizeof b, f)) { b[strcspn(b, "\r\n")] = 0; lines.push_back(b); }
            fclose(f);
        }
    }
    void Save() const            /* written beside, then swapped in: a crash or full disk never leaves half a file */
    {
        FILE *f = fopen("avpe.ini.tmp", "w");
        if (!f) return;
        for (auto &l : lines) fprintf(f, "%s\n", l.c_str());
        const bool ok = fflush(f) == 0 && !ferror(f);
        if (fclose(f) != 0 || !ok) { remove("avpe.ini.tmp"); return; }
#ifdef _WIN32
        if (!MoveFileExA("avpe.ini.tmp", "avpe.ini", MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) remove("avpe.ini.tmp");
#else
        if (rename("avpe.ini.tmp", "avpe.ini") != 0) remove("avpe.ini.tmp");
#endif
    }
};

/* ---- the canvas ---- */
struct Col { float r, g, b, a; };
Col Hex(uint32_t rgb, float a = 1) { return {((rgb >> 16) & 255) / 255.f, ((rgb >> 8) & 255) / 255.f, (rgb & 255) / 255.f, a}; }

struct Canvas {
    int w = 0, h = 0;
    float s = 1;                       /* canvas pixels per layout unit (the layout is 1120 x 700) */
    std::vector<uint8_t> px;           /* R G B A */
    void Blend(int x, int y, Col c, float cov)
    {
        if (x < 0 || y < 0 || x >= w || y >= h) return;
        float a = c.a * cov;
        if (a <= 0) return;
        uint8_t *p = &px[((size_t)y * w + x) * 4];
        p[0] = (uint8_t)(p[0] + (c.r * 255 - p[0]) * a + 0.5f);
        p[1] = (uint8_t)(p[1] + (c.g * 255 - p[1]) * a + 0.5f);
        p[2] = (uint8_t)(p[2] + (c.b * 255 - p[2]) * a + 0.5f);
        p[3] = 255;
    }
};

/* signed distance to a rounded box (centre cx, cy, half sizes hx, hy, radius r) */
float SdBox(float px, float py, float cx, float cy, float hx, float hy, float r)
{
    float qx = std::fabs(px - cx) - hx + r, qy = std::fabs(py - cy) - hy + r;
    float ox = std::max(qx, 0.f), oy = std::max(qy, 0.f);
    return std::sqrt(ox * ox + oy * oy) + std::min(std::max(qx, qy), 0.f) - r;
}

/* a rounded box in layout units: fill (top to bottom from c0 to c1), then a border of bw */
void Box(Canvas &cv, float x, float y, float w, float h, float r, Col c0, Col c1, float bw = 0, Col bc = {0, 0, 0, 0})
{
    float s = cv.s;
    float X = x * s, Y = y * s, W = w * s, H = h * s, R = r * s, B = bw * s;
    int x0 = (int)std::floor(X) - 1, x1 = (int)std::ceil(X + W) + 1, y0 = (int)std::floor(Y) - 1, y1 = (int)std::ceil(Y + H) + 1;
    float cx = X + W / 2, cy = Y + H / 2;
    for (int py = y0; py < y1; py++) {
        float t = H > 0 ? std::min(1.f, std::max(0.f, (py + 0.5f - Y) / H)) : 0;
        Col c = {c0.r + (c1.r - c0.r) * t, c0.g + (c1.g - c0.g) * t, c0.b + (c1.b - c0.b) * t, c0.a + (c1.a - c0.a) * t};
        for (int px = x0; px < x1; px++) {
            float d = SdBox(px + 0.5f, py + 0.5f, cx, cy, W / 2, H / 2, R);
            float cov = std::min(1.f, std::max(0.f, 0.5f - d));
            if (cov <= 0) continue;
            if (B > 0) {
                float inner = std::min(1.f, std::max(0.f, 0.5f - (d + B)));   /* inside the border */
                cv.Blend(px, py, c, inner);
                cv.Blend(px, py, bc, cov - inner);
            } else
                cv.Blend(px, py, c, cov);
        }
    }
}

/* ---- text ---- */
struct Font {
    std::vector<uint8_t> data;
    stbtt_fontinfo info{};
    bool ok = false;
    bool Load(const std::string &path)
    {
        FILE *f = fopen(path.c_str(), "rb");
        if (!f) return false;
        fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
        data.resize(n > 0 ? n : 0);
        ok = n > 0 && fread(data.data(), 1, n, f) == (size_t)n && stbtt_InitFont(&info, data.data(), 0);
        fclose(f);
        return ok;
    }
};
enum FontId { FBody, FBodySemi, FCond, FCondHeavy, FN };
Font g_font[FN];

/* width of a string in layout units */
float TextW(FontId fi, float size, const char *t, float track = 0)
{
    Font &f = g_font[fi];
    if (!f.ok) return strlen(t) * size * 0.5f;
    float sc = stbtt_ScaleForMappingEmToPixels(&f.info, size), w = 0;
    for (const char *p = t; *p; p++) {
        int adv, lsb;
        stbtt_GetCodepointHMetrics(&f.info, (unsigned char)*p, &adv, &lsb);
        w += adv * sc + track;
        if (p[1]) w += stbtt_GetCodepointKernAdvance(&f.info, (unsigned char)*p, (unsigned char)p[1]) * sc;
    }
    return w;
}

/* text with its baseline at (x, y), layout units; align 0 left, 1 centre, 2 right */
void Text(Canvas &cv, FontId fi, float size, float x, float y, const char *t, Col c, int align = 0, float track = 0,
          bool underline = false)
{
    Font &f = g_font[fi];
    if (!f.ok) return;
    if (align) x -= TextW(fi, size, t, track) * (align == 1 ? 0.5f : 1.f);
    float s = cv.s, sc = stbtt_ScaleForMappingEmToPixels(&f.info, size * s);
    float pen = x * s, base = y * s;
    float startPen = pen;
    for (const char *p = t; *p; p++) {
        int ch = (unsigned char)*p, adv, lsb;
        stbtt_GetCodepointHMetrics(&f.info, ch, &adv, &lsb);
        float fx = pen - std::floor(pen);
        int ix0, iy0, ix1, iy1;
        stbtt_GetCodepointBitmapBoxSubpixel(&f.info, ch, sc, sc, fx, 0, &ix0, &iy0, &ix1, &iy1);
        int bw = ix1 - ix0, bh = iy1 - iy0;
        if (bw > 0 && bh > 0) {
            std::vector<uint8_t> bm((size_t)bw * bh);
            stbtt_MakeCodepointBitmapSubpixel(&f.info, bm.data(), bw, bh, bw, sc, sc, fx, 0, ch);
            int ox = (int)std::floor(pen) + ix0, oy = (int)std::floor(base) + iy0;
            for (int j = 0; j < bh; j++)
                for (int i = 0; i < bw; i++)
                    if (bm[(size_t)j * bw + i]) cv.Blend(ox + i, oy + j, c, bm[(size_t)j * bw + i] / 255.f);
        }
        pen += adv * sc + track * s;
        if (p[1]) pen += stbtt_GetCodepointKernAdvance(&f.info, ch, (unsigned char)p[1]) * sc;
    }
    if (underline) {
        int uy = (int)std::floor(base + 2.5f * s);
        for (int py = uy; py < uy + std::max(1, (int)std::round(s)); py++)
            for (int px = (int)startPen; px < (int)pen; px++) cv.Blend(px, py, c, 1);
    }
}

/* ---- the rows ---- */
struct Row {
    const char *label;
    std::vector<std::string> shown;
    int cur = 0;
};

struct State {
    Ini ini;
    std::vector<Row> rows;
    std::vector<std::string> resValues;   /* "" = the desktop's */
    bool record = false, controls = false, gameOk = false;
    int focus = -1;                      /* keyboard row; -1 = Play */
    int hover = -2;                      /* widget id under the mouse */
    std::string build;
};

enum { WPlay = 100, WRecord, WLinkSettings, WLinkSaves, WLinkControls, WPrev0 = 200, WNext0 = 300, WRow0 = 400 };

const int kFps[] = {30, 60, 120, 144, 240};

void InitRows(State &st, int dw, int dh)
{
    Ini &ini = st.ini;
    bool full = ini.Get("AVPE_PC_FULLSCREEN", "1") == "1", excl = ini.Get("AVPE_PC_EXCLUSIVE", "0") == "1";
    std::string cur = full ? ini.Get("AVPE_PC_RES") : ini.Get("AVPE_PC_SIZE");
    Row res{"Resolution"};
    st.resValues.push_back("");
    char b[64];
    snprintf(b, sizeof b, "%d x %d", dw, dh);
    res.shown.push_back(std::string(b) + " (desktop)");
    int modes = SDL_GetNumDisplayModes(0);
    std::vector<std::pair<int, int>> seen;
    for (int i = 0; i < modes; i++) {
        SDL_DisplayMode m;
        if (SDL_GetDisplayMode(0, i, &m)) continue;
        if (m.w < 640 || m.h < 480 || (m.w == dw && m.h == dh)) continue;
        if (std::find(seen.begin(), seen.end(), std::make_pair(m.w, m.h)) != seen.end()) continue;
        seen.push_back({m.w, m.h});
    }
    std::sort(seen.begin(), seen.end(), [](auto &a, auto &c) { return a.first * a.second > c.first * c.second; });
    for (auto &m : seen) {
        snprintf(b, sizeof b, "%dx%d", m.first, m.second);
        st.resValues.push_back(b);
        snprintf(b, sizeof b, "%d x %d", m.first, m.second);
        res.shown.push_back(b);
        if (cur == st.resValues.back()) res.cur = (int)st.resValues.size() - 1;
    }
    st.rows.push_back(res);
    st.rows.push_back(Row{"Display", {"Window", "Borderless", "Exclusive"}, !full ? 0 : excl ? 2 : 1});
    bool wide = ini.Get("AVPE_PC_WIDE", "1") != "0", edges = ini.Get("AVPE_PC_WIDEHUD", "1") != "0";
    st.rows.push_back(Row{"Widescreen", {"HUD at the edges", "HUD centred", "Original 4:3"}, !wide ? 2 : edges ? 0 : 1});
    Row fps{"Frame cap"};
    int f = atoi(ini.Get("AVPE_PC_FPS", "60").c_str());
    for (int i = 0; i < 5; i++) {
        fps.shown.push_back(std::to_string(kFps[i]));
        if (kFps[i] == f) fps.cur = i;
    }
    if (f != kFps[fps.cur]) fps.cur = 1;
    st.rows.push_back(fps);
    std::string mv = ini.Get("AVPE_MOVIES", "1");
    st.rows.push_back(Row{"Movies", {"On", "Off"}, (mv == "0" || mv == "n" || mv == "N") ? 1 : 0});
    /* improved pathfinding (AVPE_PC_PATHFIX, off by default): 5 = better routes (bit 1) and groupmates
     * that overlap no longer lock each other (bit 4); src/rendminimap.cpp, src/Mover.cpp */
    st.rows.push_back(Row{"Pathfinding", {"Original", "Experimental"}, atoi(ini.Get("AVPE_PC_PATHFIX", "0").c_str()) > 0 ? 1 : 0});
    st.record = ini.Get("AVPE_RECORD", "0") == "1";
}

void SaveRows(State &st)
{
    Ini &ini = st.ini;
    bool full = st.rows[1].cur != 0;
    std::string res = st.resValues[st.rows[0].cur];
    ini.Set("AVPE_PC_FULLSCREEN", full ? "1" : "0");
    ini.Set("AVPE_PC_EXCLUSIVE", st.rows[1].cur == 2 ? "1" : "0");
    ini.Set("AVPE_PC_RES", full ? res : "");
    ini.Set("AVPE_PC_SIZE", full ? "" : res);
    ini.Set("AVPE_PC_WIDE", st.rows[2].cur == 2 ? "0" : "1");
    ini.Set("AVPE_PC_WIDEHUD", st.rows[2].cur == 1 ? "0" : "1");
    ini.Set("AVPE_PC_FPS", std::to_string(kFps[st.rows[3].cur]));
    ini.Set("AVPE_MOVIES", st.rows[4].cur == 1 ? "0" : "1");
    ini.Set("AVPE_PC_PATHFIX", st.rows[5].cur == 1 ? "5" : "0");
    ini.Set("AVPE_RECORD", st.record ? "1" : "0");
    ini.Save();
    /* the game reads the environment first (main_*.c loads avpe.ini into it) */
    const char *keys[] = {"AVPE_PC_FULLSCREEN", "AVPE_PC_EXCLUSIVE", "AVPE_PC_RES", "AVPE_PC_SIZE", "AVPE_PC_WIDE", "AVPE_PC_WIDEHUD",
                          "AVPE_PC_FPS", "AVPE_MOVIES", "AVPE_RECORD", "AVPE_PC_PATHFIX"};
    for (const char *k : keys) {
        std::string v = ini.Get(k);
#ifdef _WIN32
        _putenv_s(k, v.c_str());
#else
        if (v.empty()) unsetenv(k); else setenv(k, v.c_str(), 1);
#endif
    }
}

/* ---- layout (units of the 1120 x 700 design) ---- */
const float kL = 44, kW = 476;
struct Rect { float x, y, w, h; bool In(float px, float py) const { return px >= x && py >= y && px < x + w && py < y + h; } };
Rect RChip() { return {kL, 128, kW, 34}; }
Rect RPlay() { return {kL, 176, kW, 68}; }
Rect RRow(int i) { return {kL, 288 + i * 44.f, kW, 38}; }
Rect RPrev(int i) { Rect r = RRow(i); return {r.x + r.w - 5 - 28 - 130 - 28, r.y + 5, 28, 28}; }
Rect RNext(int i) { Rect r = RRow(i); return {r.x + r.w - 5 - 28, r.y + 5, 28, 28}; }
Rect RRecord() { return {kL, 556, kW, 58}; }       /* below the six rows (288 + 6 * 44) */
Rect RLink(int i) { static const float x[] = {kL, kL + 96, kL + 196}; static const float w[] = {82, 86, 62}; return {x[i], 650, w[i], 22}; }

int HitTest(const State &st, float x, float y)
{
    if (RPlay().In(x, y)) return WPlay;
    for (int i = 0; i < (int)st.rows.size(); i++) {
        if (RPrev(i).In(x, y)) return WPrev0 + i;
        if (RNext(i).In(x, y)) return WNext0 + i;
        if (RRow(i).In(x, y)) return WRow0 + i;
    }
    if (RRecord().In(x, y)) return WRecord;
    for (int i = 0; i < 3; i++)
        if (RLink(i).In(x, y)) return WLinkSettings + i;
    return -2;
}

/* an anti-aliased stroke from (x0, y0) to (x1, y1), layout units, round ends */
void Line(Canvas &cv, float x0, float y0, float x1, float y1, float width, Col c)
{
    float s = cv.s, ax = x0 * s, ay = y0 * s, bx = x1 * s, by = y1 * s, hw = width * s / 2;
    int px0 = (int)std::floor(std::min(ax, bx) - hw - 1), px1 = (int)std::ceil(std::max(ax, bx) + hw + 1);
    int py0 = (int)std::floor(std::min(ay, by) - hw - 1), py1 = (int)std::ceil(std::max(ay, by) + hw + 1);
    float vx = bx - ax, vy = by - ay, vv = std::max(1e-6f, vx * vx + vy * vy);
    for (int py = py0; py <= py1; py++)
        for (int px = px0; px <= px1; px++) {
            float wx = px + 0.5f - ax, wy = py + 0.5f - ay;
            float t = std::max(0.f, std::min(1.f, (wx * vx + wy * vy) / vv));
            float dx = wx - vx * t, dy = wy - vy * t;
            cv.Blend(px, py, c, std::min(1.f, std::max(0.f, hw + 0.5f - std::sqrt(dx * dx + dy * dy))));
        }
}

void Tick(Canvas &cv, float x, float y, float size, float width, Col c)
{
    Line(cv, x + size * 0.22f, y + size * 0.52f, x + size * 0.42f, y + size * 0.72f, width, c);
    Line(cv, x + size * 0.42f, y + size * 0.72f, x + size * 0.78f, y + size * 0.30f, width, c);
}

void Arrow(Canvas &cv, Rect r, bool right, bool hot)
{
    Box(cv, r.x, r.y, r.w, r.h, r.w / 2, Hex(hot ? 0x16325a : 0x0b1c33), Hex(hot ? 0x16325a : 0x0b1c33), 1.5f, Hex(hot ? 0x5fe0f2 : 0x2f8fa6));
    float cx = r.x + r.w / 2, cy = r.y + r.h / 2, k = 4.5f, d = right ? 1.f : -1.f;
    Line(cv, cx - d * 2.f, cy - k, cx + d * 2.5f, cy, 2, Hex(0xe6f3f6));
    Line(cv, cx + d * 2.5f, cy, cx - d * 2.f, cy + k, 2, Hex(0xe6f3f6));
}

void Draw(Canvas &cv, const State &st, const std::vector<uint8_t> &bg)
{
    if (bg.size() == cv.px.size()) cv.px = bg;
    else {
        for (size_t i = 0; i < cv.px.size(); i += 4) { cv.px[i] = 6; cv.px[i + 1] = 8; cv.px[i + 2] = 11; cv.px[i + 3] = 255; }
        Text(cv, FCondHeavy, 44, kL, 92, "AvP: EXTINCTION", Hex(0xffffff));
    }
    /* the game was found */
    Rect c = RChip();
    if (st.gameOk) {
        Box(cv, c.x, c.y, c.w, c.h, 10, Hex(0x8fd400, 0.08f), Hex(0x8fd400, 0.08f), 1.5f, Hex(0x8fd400, 0.45f));
        Box(cv, c.x + 12, c.y + 9, 16, 16, 8, Hex(0x8fd400, 0), Hex(0x8fd400, 0), 2, Hex(0x8fd400));
        Tick(cv, c.x + 12, c.y + 9, 16, 2, Hex(0x8fd400));
        Text(cv, FBodySemi, 13.5f, c.x + 38, c.y + 22, "Game files ready", Hex(0xd8f3a6));
        Text(cv, FBody, 12.5f, c.x + 38 + TextW(FBodySemi, 13.5f, "Game files ready") + 10, c.y + 22, "Xbox, USA release", Hex(0xa9bfc5));
    } else {
        Box(cv, c.x, c.y, c.w, c.h, 10, Hex(0xffb35c, 0.08f), Hex(0xffb35c, 0.08f), 1.5f, Hex(0xffb35c, 0.5f));
        Text(cv, FBodySemi, 13.5f, c.x + 14, c.y + 22, "No game files in the game folder: run Install.bat", Hex(0xffd3a1));
    }
    /* Play */
    Rect p = RPlay();
    bool hp = st.hover == WPlay, fp = st.focus == -1;
    Box(cv, p.x, p.y, p.w, p.h, 34, Hex(hp ? 0x3570b8 : 0x2a5fa3), Hex(hp ? 0x1d4685 : 0x173a73), fp ? 3.5f : 3, Hex(fp || hp ? 0x9ff0fa : 0x5fe0f2));
    Text(cv, FCondHeavy, 38, p.x + p.w / 2, p.y + 47, "Play", Hex(0xffffff), 1, 0.5f);
    Text(cv, FCond, 17, kL, 276, "QUICK SETTINGS", Hex(0x7fe3f2), 0, 1.5f);
    for (int i = 0; i < (int)st.rows.size(); i++) {
        Rect r = RRow(i);
        bool f = st.focus == i, h = st.hover == WRow0 + i || st.hover == WPrev0 + i || st.hover == WNext0 + i;
        Box(cv, r.x, r.y, r.w, r.h, 19, Hex(0x102442, 0.9f), Hex(0x102442, 0.9f), 1.5f, Hex(f ? 0x9ff0fa : h ? 0x5fe0f2 : 0x2f8fa6));
        Text(cv, FCond, 18, r.x + 14, r.y + 25, st.rows[i].label, Hex(0xdbeef4));
        Arrow(cv, RPrev(i), false, st.hover == WPrev0 + i);
        Arrow(cv, RNext(i), true, st.hover == WNext0 + i);
        Rect pv = RPrev(i);
        const char *v = st.rows[i].shown[st.rows[i].cur].c_str();
        float vs = 18;
        while (vs > 11 && TextW(FCond, vs, v) > 122) vs -= 0.5f;        /* "3840 x 2160 (desktop)" fits its slot */
        Text(cv, FCond, vs, pv.x + 28 + 65, r.y + 25, v, Hex(0xffffff), 1);
    }
    Rect rc = RRecord();
    bool hr = st.hover == WRecord;
    Box(cv, rc.x, rc.y, rc.w, rc.h, 10, Hex(0x102442, 0.72f), Hex(0x102442, 0.72f), 1.5f, Hex(hr ? 0x5fe0f2 : 0x2f8fa6, hr ? 1 : 0.6f));
    Box(cv, rc.x + 12, rc.y + 12, 18, 18, 4, Hex(st.record ? 0x5fe0f2 : 0x0b1c33), Hex(st.record ? 0x5fe0f2 : 0x0b1c33), 1.5f, Hex(0x5fe0f2));
    if (st.record) Tick(cv, rc.x + 12, rc.y + 12, 18, 2.4f, Hex(0x06080b));
    Text(cv, FBodySemi, 14, rc.x + 40, rc.y + 25, "Help test: record my play sessions", Hex(0xe6f3f6));
    Text(cv, FBody, 12, rc.x + 40, rc.y + 43, "Game events and frame times, kept in this folder. Nothing about you, nothing sent.", Hex(0xa9bfc5));
    static const char *links[] = {"All settings", "Saves folder", "Controls"};
    for (int i = 0; i < 3; i++) {
        Rect l = RLink(i);
        Text(cv, FBody, 13.5f, l.x, l.y + 15, links[i], Hex(st.hover == WLinkSettings + i ? 0xc4f4fb : 0x7fe3f2), 0, 0, true);
    }
    Text(cv, FBody, 12.5f, 1120 - 24, 700 - 18, st.build.c_str(), Hex(0x8fa7ae), 2);
    Text(cv, FBody, 12.5f, 24, 700 - 18, "To update: drop the new download's folder on this window.", Hex(0x8fa7ae));
    if (st.controls) {
        /* the keys as avpe.ini has them now (Options > Key Bindings writes AVPE_KEY_<ACTION> there) */
        auto key = [&](const char *action, const char *def) {
            std::string v = st.ini.Get((std::string("AVPE_KEY_") + action).c_str(), def);
            if (v.empty()) v = def;
            if (v == "Return") v = "Enter";
            if (!v.compare(0, 7, "Keypad ")) v = "Num " + v.substr(7);
            return v;
        };
        const std::string up = key("SCROLL_UP", "W"), left = key("SCROLL_LEFT", "A"), down = key("SCROLL_DOWN", "S"), right = key("SCROLL_RIGHT", "D");
        const std::string scroll = (up + left + down + right == "WASD") ? std::string("WASD") : up + " " + left + " " + down + " " + right;
        const std::string lines[] = {
            "IN A MISSION",
            "Your keys now; change them in Options > Controls.",
            "Left click: select (hold: circle, drag: box)      Shift + left click: add",
            "Right click: move, attack, pick up, trophy, repair, heal",
            "Shift + right click: attack-move      Alt + right click: waypoint",
            "Wheel: zoom      Middle drag: turn and tilt",
            scroll + ", arrows, screen edge: scroll      Minimap: click to jump",
            key("ABILITY", "Q") + ": special ability; opens the Uplink and the Shrine",
            key("ABILITY2", "E") + ": second ability",
            key("AGGRESSIVE", "Z") + " " + key("DEFENSIVE", "X") + " " + key("STAND", "C") + " " + key("NOATTACK", "V") + ": stance      " +
                key("PATROL", "T") + " " + key("FOLLOW", "F") + " " + key("GATHER", "G") + ": patrol, follow, gather",
            "Stance keys work on their own, no Alt (Alt + Z opens NVIDIA's overlay).",
            "Ctrl + group key: make a group (+ Shift: add); the key alone selects it, twice goes to it",
            "Group keys: " + key("GROUP1", "1") + " " + key("GROUP2", "2") + " " + key("GROUP3", "3") + " " + key("GROUP4", "4") +
                "      Ctrl + A: select all on screen",
            key("EVENT", "Space") + ": latest event      " + key("BASE", "H") + ": your base      " + key("CAMERA", "R") + ": camera presets",
            key("QUICKSAVE", "F5") + " / " + key("QUICKLOAD", "F9") + ": quicksave / quickload      Esc: pause menu",
            "",
            "MENUS",
            "Mouse, or arrows with Enter and Esc. A controller works too.",
            "Settings: Options > PC Settings. F11 or Alt + Enter: window or fullscreen.",
        };
        Box(cv, 560, 120, 520, 500, 14, Hex(0x06080b, 0.94f), Hex(0x0c141c, 0.94f), 1.5f, Hex(0x2f8fa6));
        float y = 152;
        for (const std::string &k : lines) {
            const bool head = k == "IN A MISSION" || k == "MENUS", note = !k.compare(0, 10, "Your keys ") || !k.compare(0, 11, "Stance keys");
            float sz = head ? 17.f : note ? 12.5f : 13.5f;
            while (sz > 10 && TextW(head ? FCond : FBody, sz, k.c_str(), head ? 1.5f : 0) > 480) sz -= 0.25f;   /* inside the box */
            Text(cv, head ? FCond : FBody, sz, 584, y, k.c_str(), Hex(head ? 0x7fe3f2 : note ? 0x8fa7ae : 0xdbeef4), 0, head ? 1.5f : 0);
            y += k.empty() ? 12 : note ? 22 : 25;
        }
    }
}

/* ---- updates: a newer package's folder (or its zip) dropped on the launcher ----
 * The package this game was installed from is the folder above the game's (Install.bat,
 * installer/ and the private Python the installer set up). A drop is checked (a folder
 * with Install.bat and installer/install.py, or one a level in), the two versions are
 * shown and, once the player says yes, the installer runs in its own window:
 * install.py --update-from copies the new files over (game files, tools, saves and
 * settings stay) and rebuilds from source. The launcher closes so the game can be
 * replaced; the installer opens it again when it is done. No program is handed
 * around: each player's PC builds its own. Tests: AVPE_UPDATE_ROOT (the package),
 * AVPE_UPDATE_PY (the Python), AVPE_LAUNCHER_DROP (a drop), AVPE_LAUNCHER_DROP_YES. */
bool IsFile(const std::string &p) { FILE *f = fopen(p.c_str(), "rb"); if (f) fclose(f); return f != nullptr; }
std::string FirstLine(const std::string &p)
{
    char b[256] = "";
    if (FILE *f = fopen(p.c_str(), "r")) { if (!fgets(b, sizeof b, f)) b[0] = 0; fclose(f); }
    std::string s = b;
    while (!s.empty() && (s.back() == '\n' || s.back() == '\r')) s.pop_back();
    return s;
}
const char kSep =
#ifdef _WIN32
    '\\';
#else
    '/';
#endif
std::string Join(std::string a, const std::string &b) { if (!a.empty() && a.back() != '/' && a.back() != '\\') a += kSep; return a + b; }
bool IsPackage(const std::string &d) { return IsFile(Join(d, "Install.bat")) && IsFile(Join(Join(d, "installer"), "install.py")); }
std::string PackageRoot()
{
    if (const char *e = getenv("AVPE_UPDATE_ROOT")) return e;
    char *b = SDL_GetBasePath();                            /* the game's folder, with its separator */
    std::string g = b ? b : "";
    SDL_free(b);
    while (!g.empty() && (g.back() == '/' || g.back() == '\\')) g.pop_back();
    const size_t k = g.find_last_of("/\\");
    return k == std::string::npos ? std::string() : g.substr(0, k);
}
std::string Python(const std::string &root)
{
    if (const char *e = getenv("AVPE_UPDATE_PY")) return e;
    return Join(Join(Join(Join(root, "installer"), "python"), "tools"), "python.exe");
}
bool AskYes(SDL_Window *w, const std::string &title, const std::string &msg, const char *yes)
{
    if (getenv("AVPE_LAUNCHER_DROP_YES")) return true;
    const SDL_MessageBoxButtonData b[2] = {{SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT, 0, "Cancel"},
                                           {SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT, 1, yes}};
    const SDL_MessageBoxData d = {SDL_MESSAGEBOX_INFORMATION, w, title.c_str(), msg.c_str(), 2, b, nullptr};
    int hit = 0;
    return SDL_ShowMessageBox(&d, &hit) == 0 && hit == 1;
}
void Tell(SDL_Window *w, const std::string &msg)
{
    fprintf(stderr, "[LAUNCHER] %s\n", msg.c_str());
    if (!getenv("AVPE_LAUNCHER_DROP_YES")) SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_WARNING, "AvP: Extinction update", msg.c_str(), w);
}
/* true: the installer is running the update (the launcher closes) */
bool StartUpdate(SDL_Window *w, std::string drop)
{
    while (drop.size() > 1 && (drop.back() == '/' || drop.back() == '\\')
           && !(drop.size() == 3 && drop[1] == ':')) drop.pop_back();       /* (a drive root keeps its slash: "D:\\") */
    const std::string root = PackageRoot(), py = Python(root);
    fprintf(stderr, "[LAUNCHER] dropped: %s\n", drop.c_str());
    if (root.empty() || !IsPackage(root) || !IsFile(py)) {
        Tell(w, "This copy of the game was not set up by Install.bat, so it cannot update itself.\n"
                "Unzip the new download and run its Install.bat instead.");
        return false;
    }
    std::string pkg, low = drop;
    for (char &c : low) c = (char)tolower((unsigned char)c);
    const bool zip = low.size() > 4 && low.compare(low.size() - 4, 4, ".zip") == 0 && IsFile(drop);
    if (!zip) {
        if (IsPackage(drop)) pkg = drop;
        else {                                              /* one level in: an unzipped download's own folder */
            for (const char *in : {"AvPE-PC", "AvP-Extinction-PC", "AVP-Extinction-PC"})
                if (IsPackage(Join(drop, in))) { pkg = Join(drop, in); break; }
        }
        if (pkg.empty()) {
            Tell(w, "That is not an AvP: Extinction PC update.\n\nDrop the folder you unzipped the new download into "
                    "(the one with Install.bat in it), or the download's zip.");
            return false;
        }
    }
    const std::string have = FirstLine(Join(root, "VERSION.txt")), got = zip ? std::string("(in the zip)") : FirstLine(Join(pkg, "VERSION.txt"));
    std::string msg = "Installed:  " + (have.empty() ? std::string("(unknown)") : have) + "\nUpdate:      " +
                      (got.empty() ? std::string("(unknown)") : got) +
                      "\n\nThe launcher closes and the game is rebuilt from the update's source (a few minutes, no downloads). "
                      "Your game files, saves and settings stay. The launcher opens again when it is done.";
    if (!zip && !have.empty() && have == got) msg = "This build is already installed (" + have + ").\n\nRebuild it anyway?";
    if (!AskYes(w, "Update AvP: Extinction PC?", msg, "Update")) return false;
    const std::string script = Join(Join(root, "installer"), "install.py"), from = zip ? drop : pkg;
#ifdef _WIN32
    auto wide = [](const std::string &u) {
        std::wstring r(MultiByteToWideChar(CP_UTF8, 0, u.c_str(), -1, nullptr, 0), L'\0');
        MultiByteToWideChar(CP_UTF8, 0, u.c_str(), -1, &r[0], (int)r.size());
        if (!r.empty()) r.pop_back();
        return r;
    };
    std::wstring cmd = L"\"" + wide(py) + L"\" -I \"" + wide(script) + L"\" --update-from \"" + wide(from) + L"\"";
    std::wstring dir = wide(root);
    STARTUPINFOW si = {};
    si.cb = sizeof si;
    PROCESS_INFORMATION pi = {};
    if (!CreateProcessW(nullptr, &cmd[0], nullptr, nullptr, FALSE, CREATE_NEW_CONSOLE, nullptr, dir.c_str(), &si, &pi)) {
        Tell(w, "The installer could not be started. Run the new download's Install.bat instead.");
        return false;
    }
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
#else
    const char *argv[] = {py.c_str(), "-I", script.c_str(), "--update-from", from.c_str(), nullptr};
    pid_t pid;
    if (posix_spawn(&pid, py.c_str(), nullptr, nullptr, (char *const *)argv, environ) != 0) {
        Tell(w, "The installer could not be started.");
        return false;
    }
#endif
    fprintf(stderr, "[LAUNCHER] update started from %s\n", from.c_str());
    return true;
}

std::vector<uint8_t> LoadBackground(int w, int h)
{
    std::vector<uint8_t> out;
    SDL_Surface *s = SDL_LoadBMP("pc/launcher/background.bmp");
    if (!s) return out;
    SDL_Surface *c = SDL_ConvertSurfaceFormat(s, SDL_PIXELFORMAT_ABGR8888, 0);   /* bytes R G B A */
    SDL_FreeSurface(s);
    if (!c) return out;
    out.resize((size_t)w * h * 4);
    SDL_LockSurface(c);
    const uint8_t *src = (const uint8_t *)c->pixels;
    /* cover: scale to fill, centred (the picture is drawn for 1120 x 700) */
    float k = std::max((float)w / c->w, (float)h / c->h);
    float ox = (c->w * k - w) / 2, oy = (c->h * k - h) / 2;
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++) {
            float sx = (x + ox + 0.5f) / k - 0.5f, sy = (y + oy + 0.5f) / k - 0.5f;
            int x0 = std::max(0, std::min((int)std::floor(sx), c->w - 1)), y0 = std::max(0, std::min((int)std::floor(sy), c->h - 1));
            int x1 = std::min(x0 + 1, c->w - 1), y1 = std::min(y0 + 1, c->h - 1);
            float fx = std::max(0.f, std::min(sx - x0, 1.f)), fy = std::max(0.f, std::min(sy - y0, 1.f));
            for (int ch = 0; ch < 3; ch++) {
                auto at = [&](int xx, int yy) { return (float)src[(size_t)yy * c->pitch + xx * 4 + ch]; };
                float v = (at(x0, y0) * (1 - fx) + at(x1, y0) * fx) * (1 - fy) + (at(x0, y1) * (1 - fx) + at(x1, y1) * fx) * fy;
                out[((size_t)y * w + x) * 4 + ch] = (uint8_t)(v + 0.5f);
            }
            out[((size_t)y * w + x) * 4 + 3] = 255;
        }
    SDL_UnlockSurface(c);
    SDL_FreeSurface(c);
    return out;
}

void Open(const char *what)
{
#ifdef _WIN32
    ShellExecuteA(NULL, "open", what, NULL, NULL, SW_SHOWNORMAL);
#else
    (void)what;
#endif
}

} // namespace

extern "C" int avpe_launcher_run(const char *build)
{
    State st;
    st.ini.Load();
    if (st.ini.Get("AVPE_LAUNCHER", "1") == "0") {
        bool shift = false;
#ifdef _WIN32
        shift = (GetAsyncKeyState(VK_SHIFT) & 0x8000) != 0;
#endif
        if (!shift) return 1;
    }
    if (SDL_InitSubSystem(SDL_INIT_VIDEO)) return -1;
    static const char *files[FN] = {"Barlow-Medium.ttf", "Barlow-SemiBold.ttf", "BarlowCondensed-Bold.ttf", "BarlowCondensed-ExtraBold.ttf"};
    for (int i = 0; i < FN; i++) g_font[i].Load(std::string("pc/launcher/fonts/") + files[i]);
    SDL_DisplayMode dm;
    if (SDL_GetDesktopDisplayMode(0, &dm)) { dm.w = 1920; dm.h = 1080; }
    InitRows(st, dm.w, dm.h);
    st.build = build ? build : "";
    st.gameOk = false;
    if (FILE *f = fopen("game/default.xbe", "rb")) { st.gameOk = true; fclose(f); }
    /* about 70% of the screen's height, the design's 1120:700 shape */
    int wh = std::max(480, std::min(1400, dm.h * 7 / 10)), ww = wh * 1120 / 700;
    SDL_Window *win = SDL_CreateWindow("AvP: Extinction", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, ww, wh,
                                       SDL_WINDOW_ALLOW_HIGHDPI);
    if (!win) { SDL_QuitSubSystem(SDL_INIT_VIDEO); return -1; }
    SDL_Renderer *rd = SDL_CreateRenderer(win, -1, SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
    if (!rd) rd = SDL_CreateRenderer(win, -1, SDL_RENDERER_SOFTWARE);
    if (!rd) { SDL_DestroyWindow(win); SDL_QuitSubSystem(SDL_INIT_VIDEO); return -1; }
    int pw = ww, ph = wh;
    SDL_GetRendererOutputSize(rd, &pw, &ph);
    Canvas cv;
    cv.w = pw; cv.h = ph; cv.s = (float)pw / 1120.f;
    cv.px.assign((size_t)pw * ph * 4, 0);
    std::vector<uint8_t> bg = LoadBackground(pw, ph);
    SDL_Texture *tex = SDL_CreateTexture(rd, SDL_PIXELFORMAT_ABGR8888, SDL_TEXTUREACCESS_STREAMING, pw, ph);
    if (!tex) {
        fprintf(stderr, "[LAUNCHER] texture: %s\n", SDL_GetError());
        SDL_DestroyRenderer(rd); SDL_DestroyWindow(win); SDL_QuitSubSystem(SDL_INIT_VIDEO); return -1;
    }
    const char *shot = getenv("AVPE_LAUNCHER_SHOT");
    if (shot && getenv("AVPE_LAUNCHER_SHOT_CONTROLS")) st.controls = true;   /* (tests: the controls panel open) */
    int result = 0;
    bool dirty = true, done = false;
    float sx = 1120.f / ww;                       /* window points to layout units */
    SDL_Cursor *hand = SDL_CreateSystemCursor(SDL_SYSTEM_CURSOR_HAND), *arrow = SDL_CreateSystemCursor(SDL_SYSTEM_CURSOR_ARROW);
    SDL_EventState(SDL_DROPFILE, SDL_ENABLE);                /* (an update dropped on the window) */
    if (const char *d = getenv("AVPE_LAUNCHER_DROP")) {     /* tests: as if dropped */
        SDL_Event de = {};
        de.type = SDL_DROPFILE;
        de.drop.file = SDL_strdup(d);
        SDL_PushEvent(&de);
    }
    while (!done) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            int act = -2;
            if (e.type == SDL_QUIT) { done = true; break; }
            if (e.type == SDL_DROPFILE) {
                const std::string f = e.drop.file ? e.drop.file : "";
                SDL_free(e.drop.file);
                if (!f.empty() && StartUpdate(win, f)) { result = 0; done = true; break; }
                dirty = true;
                continue;
            }
            if (e.type == SDL_MOUSEMOTION) {
                int h = HitTest(st, e.motion.x * sx, e.motion.y * sx);
                if (h != st.hover) { st.hover = h; dirty = true; }
                SDL_SetCursor(h >= 0 ? hand : arrow);
            }
            if (e.type == SDL_MOUSEBUTTONDOWN && e.button.button == SDL_BUTTON_LEFT) act = HitTest(st, e.button.x * sx, e.button.y * sx);
            if (e.type == SDL_MOUSEWHEEL && st.hover >= WRow0 && st.hover < WRow0 + 50) act = (e.wheel.y > 0 ? WNext0 : WPrev0) + st.hover - WRow0;
            if (e.type == SDL_KEYDOWN) {
                SDL_Keycode k = e.key.keysym.sym;
                int n = (int)st.rows.size();
                if (k == SDLK_ESCAPE) { if (st.controls) { st.controls = false; dirty = true; } else done = true; }
                else if (k == SDLK_RETURN || k == SDLK_KP_ENTER || k == SDLK_SPACE) act = st.focus < 0 ? WPlay : WNext0 + st.focus;
                else if (k == SDLK_DOWN || k == SDLK_TAB) { st.focus = st.focus + 1 >= n ? -1 : st.focus + 1; dirty = true; }
                else if (k == SDLK_UP) { st.focus = st.focus - 1 < -1 ? n - 1 : st.focus - 1; dirty = true; }
                else if ((k == SDLK_LEFT || k == SDLK_RIGHT) && st.focus >= 0) act = (k == SDLK_LEFT ? WPrev0 : WNext0) + st.focus;
            }
            if (act == WPlay) { result = 1; done = true; }
            else if (act >= WPrev0 && act < WPrev0 + 50) { Row &r = st.rows[act - WPrev0]; r.cur = (r.cur + (int)r.shown.size() - 1) % (int)r.shown.size(); dirty = true; }
            else if (act >= WNext0 && act < WNext0 + 50) { Row &r = st.rows[act - WNext0]; r.cur = (r.cur + 1) % (int)r.shown.size(); dirty = true; }
            else if (act >= WRow0 && act < WRow0 + 50) { st.focus = act - WRow0; Row &r = st.rows[st.focus]; r.cur = (r.cur + 1) % (int)r.shown.size(); dirty = true; }
            else if (act == WRecord) { st.record = !st.record; dirty = true; }
            else if (act == WLinkSettings) { SaveRows(st); Open("avpe.ini"); }
            else if (act == WLinkSaves) Open("saves");
            else if (act == WLinkControls) { st.controls = !st.controls; dirty = true; }
        }
        if (dirty) {
            Draw(cv, st, bg);
            SDL_UpdateTexture(tex, nullptr, cv.px.data(), pw * 4);
            dirty = false;
            if (shot) {
                if (SDL_Surface *s = SDL_CreateRGBSurfaceWithFormatFrom(cv.px.data(), pw, ph, 32, pw * 4, SDL_PIXELFORMAT_ABGR8888)) {
                    SDL_SaveBMP(s, shot);
                    SDL_FreeSurface(s);
                }
                done = true;
            }
        }
        SDL_RenderClear(rd);
        SDL_RenderCopy(rd, tex, nullptr, nullptr);
        SDL_RenderPresent(rd);
        SDL_Delay(8);
    }
    if (!shot) SaveRows(st);
    SDL_FreeCursor(hand);
    SDL_FreeCursor(arrow);
    SDL_EventState(SDL_DROPFILE, SDL_DISABLE);              /* the game does not take dropped files */
    SDL_DestroyTexture(tex);
    SDL_DestroyRenderer(rd);
    SDL_DestroyWindow(win);
    SDL_QuitSubSystem(SDL_INIT_VIDEO);
    return result;
}
