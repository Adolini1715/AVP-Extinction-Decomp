/* The PC layer's own drawing over the game's picture (its own small GL
 * program and an embedded font): the controls page's keyboard and mouse, the
 * pointer marks, the drag box, the stance keys; and the settings the menus
 * change (Options > PC Settings: resolution, window or fullscreen, widescreen,
 * frame cap, mouse speed, button prompts), saved to avpe.ini. */
#include "pc_platform.h"
#include "pc_settings.h"
#include <SDL.h>
#include <glad/gl.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>
#include "pc_font_atlas.h"
#include "pc_font_display.h"

namespace pc {

/* ---- settings ------------------------------------------------------------ */
static Settings s_set;
static bool s_setLoaded;
Settings &S()
{
    if (!s_setLoaded) {
        s_setLoaded = true;
        s_set.renderW = s_set.renderH = 0;                  /* pc_render fills the resolution it chose */
        const char *e;
        s_set.fullscreen = (e = getenv("AVPE_PC_FULLSCREEN")) && atoi(e) != 0;
        s_set.exclusive = (e = getenv("AVPE_PC_EXCLUSIVE")) && atoi(e) != 0;
        s_set.swapMouse = (e = getenv("AVPE_PC_SWAPMOUSE")) && atoi(e) != 0;
        s_set.wide = !(e = getenv("AVPE_PC_WIDE")) || atoi(e) != 0;
        s_set.fps = (e = getenv("AVPE_PC_FPS")) ? atoi(e) : 60;
        if (s_set.fps < 0) s_set.fps = 0;
        s_set.mouse = (e = getenv("AVPE_PC_MOUSE")) ? (float)atof(e) : 1.0f;
        if (s_set.mouse <= 0) s_set.mouse = 1.0f;
        s_set.promptStyle = (e = getenv("AVPE_PC_PROMPTS")) ? PromptStyleFromKey(e) : PromptAuto;
    }
    return s_set;
}
bool SaveSettings()
{
    static const char *keys[] = {"AVPE_PC_SIZE", "AVPE_PC_RES", "AVPE_PC_FULLSCREEN", "AVPE_PC_EXCLUSIVE", "AVPE_PC_SWAPMOUSE", "AVPE_PC_WIDE", "AVPE_PC_FPS", "AVPE_PC_MOUSE", "AVPE_PC_PROMPTS"};
    std::vector<std::string> keep;
    if (FILE *f = fopen("avpe.ini", "r")) {
        char line[512];
        while (fgets(line, sizeof line, f)) {
            line[strcspn(line, "\r\n")] = 0;
            bool ours = !strncmp(line, "AVPE_KEY_", 9);      /* the key bindings: rewritten below */
            for (const char *k : keys) {
                size_t n = strlen(k);
                if (!strncmp(line, k, n) && (line[n] == '=' || line[n] == ' ')) ours = true;
            }
            if (!ours) keep.push_back(line);
        }
        fclose(f);
    }
    FILE *f = fopen("avpe.ini", "w");
    if (!f) return false;
    if (keep.empty()) fprintf(f, "; AvP: Extinction PC build settings (KEY=VALUE; ; or # starts a comment)\n");
    for (const std::string &l : keep) fprintf(f, "%s\n", l.c_str());
    const Settings &s = S();
    fprintf(f, "AVPE_PC_RES=%dx%d\n", s.renderW, s.renderH);
    if (!s.fullscreen) fprintf(f, "AVPE_PC_SIZE=%dx%d\n", s.renderW, s.renderH);
    fprintf(f, "AVPE_PC_FULLSCREEN=%d\nAVPE_PC_WIDE=%d\nAVPE_PC_FPS=%d\nAVPE_PC_MOUSE=%.2f\n", s.fullscreen ? 1 : 0, s.wide ? 1 : 0, s.fps, s.mouse);
    fprintf(f, "AVPE_PC_EXCLUSIVE=%d\n", s.exclusive ? 1 : 0);
    fprintf(f, "AVPE_PC_SWAPMOUSE=%d\n", s.swapMouse ? 1 : 0);
    fprintf(f, "AVPE_PC_PROMPTS=%s\n", PromptStyleKey(s.promptStyle));
    std::vector<std::string> kl;
    KeyIniLines(kl);
    for (const std::string &k : kl) fprintf(f, "%s\n", k.c_str());
    fclose(f);
    fprintf(stderr, "[PC] settings saved to avpe.ini\n");
    return true;
}

/* ---- drawing ------------------------------------------------------------- */
struct Vtx { float x, y, u, v, r, g, b, a; };
static std::vector<Vtx> s_vtx;
static GLuint s_prog, s_vao, s_vbo, s_tex;
static const int s_atlasH = kFontAtlasH + kDisplayAtlasH;    /* the shared texture */
static float s_scale = 1;                                   /* UI pixels per 720p pixel */

static void InitDraw()
{
    if (s_prog) return;
    const char *vs = "#version 330 core\nlayout(location=0) in vec2 p; layout(location=1) in vec2 t; layout(location=2) in vec4 c;\n"
                     "uniform vec2 screen; out vec2 uv; out vec4 col;\n"
                     "void main(){ uv=t; col=c; gl_Position=vec4(p.x/screen.x*2.0-1.0, 1.0-p.y/screen.y*2.0, 0.0, 1.0); }\n";
    const char *fs = "#version 330 core\nin vec2 uv; in vec4 col; uniform sampler2D atlas; out vec4 o;\n"
                     "void main(){ float a = uv.x < 0.0 ? 1.0 : texture(atlas, uv).r; o = vec4(col.rgb, col.a * a); }\n";
    auto compile = [](GLenum t, const char *src) { GLuint s = glCreateShader(t); glShaderSource(s, 1, &src, nullptr); glCompileShader(s); return s; };
    s_prog = glCreateProgram();
    glAttachShader(s_prog, compile(GL_VERTEX_SHADER, vs));
    glAttachShader(s_prog, compile(GL_FRAGMENT_SHADER, fs));
    glLinkProgram(s_prog);
    glGenVertexArrays(1, &s_vao);
    glGenBuffers(1, &s_vbo);
    glGenTextures(1, &s_tex);
    glBindTexture(GL_TEXTURE_2D, s_tex);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    /* one texture: the body font's rows, then the display font's below */
    static_assert(kFontAtlasW == kDisplayAtlasW, "the two atlases share a width");
    std::vector<unsigned char> both((size_t)kFontAtlasW * s_atlasH);
    std::copy(kFontAtlas, kFontAtlas + kFontAtlasW * kFontAtlasH, both.begin());
    std::copy(kDisplayAtlas, kDisplayAtlas + kDisplayAtlasW * kDisplayAtlasH, both.begin() + kFontAtlasW * kFontAtlasH);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, kFontAtlasW, s_atlasH, 0, GL_RED, GL_UNSIGNED_BYTE, both.data());
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
}
static void Quad(float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1, const float c[4])
{
    Vtx a{x0, y0, u0, v0, c[0], c[1], c[2], c[3]}, b{x1, y0, u1, v0, c[0], c[1], c[2], c[3]};
    Vtx cc{x1, y1, u1, v1, c[0], c[1], c[2], c[3]}, d{x0, y1, u0, v1, c[0], c[1], c[2], c[3]};
    s_vtx.push_back(a); s_vtx.push_back(b); s_vtx.push_back(cc);
    s_vtx.push_back(a); s_vtx.push_back(cc); s_vtx.push_back(d);
}
static void Rect(float x, float y, float w, float h, const float c[4]) { Quad(x, y, x + w, y + h, -1, -1, -1, -1, c); }
static float TextWidth(const char *s, bool bold = false)
{
    float w = 0;
    for (; *s; s++) {
        int c = (unsigned char)*s;
        if (c < 32 || c > 126) c = '?';
        w += kFontGlyphs[(bold ? 95 : 0) + c - 32].adv * s_scale;
    }
    return w;
}
/* text with its baseline-top at y (the line is kFontLineH tall) */
static float Text(float x, float y, const char *s, const float c[4], bool bold = false)
{
    for (; *s; s++) {
        int ch = (unsigned char)*s;
        if (ch < 32 || ch > 126) ch = '?';
        const FontGlyph &g = kFontGlyphs[(bold ? 95 : 0) + ch - 32];
        if (ch == ' ') { x += g.adv * s_scale; continue; }   /* no quad: scaled, it samples its neighbour's edge */
        Quad(x, y, x + g.w * s_scale, y + g.h * s_scale, (float)g.x / kFontAtlasW, (float)g.y / s_atlasH,
             (float)(g.x + g.w) / kFontAtlasW, (float)(g.y + g.h) / s_atlasH, c);
        x += g.adv * s_scale;
    }
    return x;
}
/* the display font (headings): capitals cap pixels tall, their tops at y */
static float DisplayWidth(const char *s, float cap)
{
    float k = cap / kDisplayCap, w = 0;
    for (; *s; s++) {
        int c = (unsigned char)*s;
        if (c < 32 || c > 126) c = '?';
        w += kDisplayGlyphs[c - 32].adv * k;
    }
    return w;
}
static float TextDisplay(float x, float y, const char *s, const float c[4], float cap)
{
    const float k = cap / kDisplayCap, top = y + cap - kDisplayAscent * k;
    for (; *s; s++) {
        int ch = (unsigned char)*s;
        if (ch < 32 || ch > 126) ch = '?';
        const FontGlyph &g = kDisplayGlyphs[ch - 32];
        if (ch == ' ') { x += g.adv * k; continue; }
        const float v0 = (float)(kFontAtlasH + g.y) / s_atlasH, v1 = (float)(kFontAtlasH + g.y + g.h) / s_atlasH;
        Quad(x, top, x + g.w * k, top + g.h * k, (float)g.x / kDisplayAtlasW, v0, (float)(g.x + g.w) / kDisplayAtlasW, v1, c);
        x += g.adv * k;
    }
    return x;
}

/* body text wrapped at word boundaries to width w; returns the next line's y */
static float TextWrapped(float x, float y, float w, const char *s, const float c[4])
{
    std::string line, word;
    auto flush = [&]() { if (!line.empty()) { Text(x, y, line.c_str(), c); y += kFontLineH * s_scale * 0.9f; line.clear(); } };
    for (const char *p = s;; p++) {
        if (*p && *p != ' ') { word += *p; continue; }
        std::string t = line.empty() ? word : line + " " + word;
        if (!line.empty() && TextWidth(t.c_str()) > w) { flush(); line = word; } else line = t;
        word.clear();
        if (!*p) break;
    }
    flush();
    return y;
}

/* ---- the settings the menus change (pc_settings_menu.cpp: Options > PC Settings) ---- */
struct Mode { int w, h; };
static std::vector<Mode> s_modes;
static void CollectModes()
{
    s_modes.clear();
    int n = SDL_GetNumDisplayModes(0);
    for (int i = 0; i < n; i++) {
        SDL_DisplayMode m;
        if (SDL_GetDisplayMode(0, i, &m) != 0 || m.w < 640 || m.h < 480) continue;
        bool dup = false;
        for (const Mode &x : s_modes) dup |= x.w == m.w && x.h == m.h;
        if (!dup) s_modes.push_back({m.w, m.h});
    }
    static const Mode common[] = {{1280, 720}, {1280, 960}, {1600, 900}, {1920, 1080}, {2560, 1440}, {3840, 2160}};
    for (const Mode &c : common) {
        bool dup = false;
        for (const Mode &x : s_modes) dup |= x.w == c.w && x.h == c.h;
        if (!dup) s_modes.push_back(c);
    }
    Settings &s = S();
    bool have = false;
    for (const Mode &x : s_modes) have |= x.w == s.renderW && x.h == s.renderH;
    if (!have && s.renderW) s_modes.push_back({s.renderW, s.renderH});
    std::sort(s_modes.begin(), s_modes.end(), [](const Mode &a, const Mode &b) { return a.w * a.h < b.w * b.h || (a.w * a.h == b.w * b.h && a.w < b.w); });
}
static int ModeIndex()
{
    const Settings &s = S();
    for (size_t i = 0; i < s_modes.size(); i++)
        if (s_modes[i].w == s.renderW && s_modes[i].h == s.renderH) return (int)i;
    return 0;
}
static const int kFps[] = {0, 30, 60, 120, 144, 240};
static const float kMouse[] = {0.5f, 0.75f, 1.0f, 1.25f, 1.5f, 2.0f, 2.5f, 3.0f};

enum { RowRes, RowDisplay, RowWide, RowFps, RowMouse, RowPrompts, RowControls, RowSave, RowClose, RowCount };

static void Change(int row, int dir)
{
    Settings &s = S();
    switch (row) {
    case RowRes: {
        if (s_modes.empty()) break;
        int i = ModeIndex() + dir;
        if (i < 0) i = (int)s_modes.size() - 1;
        if (i >= (int)s_modes.size()) i = 0;
        ApplyRenderSize(s_modes[i].w, s_modes[i].h);
        break; }
    case RowDisplay: {                                      /* Window, Borderless, Exclusive, in turn */
        const int m = !s.fullscreen ? 0 : s.exclusive ? 2 : 1;
        ApplyDisplay((m + dir + 3) % 3);
        break; }
    case RowWide: s.wide = !s.wide; break;
    case RowPrompts: s.promptStyle = (s.promptStyle + dir + PromptStyleCount) % PromptStyleCount; break;
    case RowFps: {
        int i = 2;
        for (int k = 0; k < 6; k++) if (kFps[k] == s.fps) i = k;
        i = (i + dir + 6) % 6;
        s.fps = kFps[i];
        break; }
    case RowMouse: {
        int i = 2;
        for (int k = 0; k < 8; k++) if (kMouse[k] == s.mouse) i = k;
        i = (i + dir + 8) % 8;
        s.mouse = kMouse[i];
        break; }
    }
}
/* the menus' PC Settings rows (pc_settings_menu.cpp): row 0..5 as the first six rows above, one step */
void SettingsChange(int row, int dir)
{
    if (row == RowRes) CollectModes();                      /* (the list of sizes is made here, when it is first wanted) */
    Change(row, dir);
}

static void Flush()
{
    float W = (float)DrawableW(), H = (float)DrawableH();
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glViewport(0, 0, (GLsizei)W, (GLsizei)H);
    glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE); glDisable(GL_SCISSOR_TEST);
    glEnable(GL_BLEND); glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glColorMask(1, 1, 1, 1);
    glUseProgram(s_prog);
    glUniform2f(glGetUniformLocation(s_prog, "screen"), W, H);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, s_tex);
    glUniform1i(glGetUniformLocation(s_prog, "atlas"), 0);
    glBindVertexArray(s_vao);
    glBindBuffer(GL_ARRAY_BUFFER, s_vbo);
    glBufferData(GL_ARRAY_BUFFER, s_vtx.size() * sizeof(Vtx), s_vtx.data(), GL_STREAM_DRAW);
    glEnableVertexAttribArray(0); glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, sizeof(Vtx), (void *)0);
    glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vtx), (void *)8);
    glEnableVertexAttribArray(2); glVertexAttribPointer(2, 4, GL_FLOAT, GL_FALSE, sizeof(Vtx), (void *)16);
    glDrawArrays(GL_TRIANGLES, 0, (GLsizei)s_vtx.size());
    glBindVertexArray(0);
}

/* ---- the controls page's keyboard and mouse ---------------------------------
 * Options > Controls (main menu) and Pause > Controls: a full keyboard and a
 * mouse in the page's cyan line art, drawn live so the keys lit are the keys
 * bound now (pc_keys.cpp) and the board fills the room the labels leave (all
 * of it on a wide screen). Drawable pixels; the box is the room. */
namespace {
struct KeyCap { int dik; const char *label; float w; };
/* rows: 0 the F row, 1-5 the main block; dik 0 = a gap */
const KeyCap kRow0[] = {{0x01, "Esc", 1}, {0, "", 1}, {0x3B, "F1", 1}, {0x3C, "F2", 1}, {0x3D, "F3", 1}, {0x3E, "F4", 1}, {0, "", 0.5f},
                        {0x3F, "F5", 1}, {0x40, "F6", 1}, {0x41, "F7", 1}, {0x42, "F8", 1}, {0, "", 0.5f},
                        {0x43, "F9", 1}, {0x44, "F10", 1}, {0x57, "F11", 1}, {0x58, "F12", 1}};
const KeyCap kRow1[] = {{0x29, "`", 1}, {0x02, "1", 1}, {0x03, "2", 1}, {0x04, "3", 1}, {0x05, "4", 1}, {0x06, "5", 1}, {0x07, "6", 1},
                        {0x08, "7", 1}, {0x09, "8", 1}, {0x0A, "9", 1}, {0x0B, "0", 1}, {0x0C, "-", 1}, {0x0D, "=", 1}, {0x0E, "Back", 2}};
const KeyCap kRow2[] = {{0x0F, "Tab", 1.5f}, {0x10, "Q", 1}, {0x11, "W", 1}, {0x12, "E", 1}, {0x13, "R", 1}, {0x14, "T", 1}, {0x15, "Y", 1},
                        {0x16, "U", 1}, {0x17, "I", 1}, {0x18, "O", 1}, {0x19, "P", 1}, {0x1A, "[", 1}, {0x1B, "]", 1}, {0x2B, "\\", 1.5f}};
const KeyCap kRow3[] = {{0x3A, "Caps", 1.75f}, {0x1E, "A", 1}, {0x1F, "S", 1}, {0x20, "D", 1}, {0x21, "F", 1}, {0x22, "G", 1}, {0x23, "H", 1},
                        {0x24, "J", 1}, {0x25, "K", 1}, {0x26, "L", 1}, {0x27, ";", 1}, {0x28, "'", 1}, {0x1C, "Enter", 2.25f}};
const KeyCap kRow4[] = {{0x2A, "Shift", 2.25f}, {0x2C, "Z", 1}, {0x2D, "X", 1}, {0x2E, "C", 1}, {0x2F, "V", 1}, {0x30, "B", 1}, {0x31, "N", 1},
                        {0x32, "M", 1}, {0x33, ",", 1}, {0x34, ".", 1}, {0x35, "/", 1}, {0x36, "Shift", 2.75f}};
const KeyCap kRow5[] = {{0x1D, "Ctrl", 1.25f}, {0xDB, "Win", 1.25f}, {0x38, "Alt", 1.25f}, {0x39, "Space", 6.25f}, {0xB8, "Alt", 1.25f},
                        {0xDC, "Win", 1.25f}, {0xDD, "Menu", 1.25f}, {0x9D, "Ctrl", 1.25f}};
struct KeyRow { const KeyCap *k; int n; };
const KeyRow kRows[] = {{kRow0, 16}, {kRow1, 14}, {kRow2, 14}, {kRow3, 13}, {kRow4, 12}, {kRow5, 8}};
/* placed keys right of the main block: column, row, width, height (units) */
struct Placed { int dik; const char *label; float col, row, w, h; };
const Placed kNav[] = {{0xB7, "PrtSc", 0, 0, 1, 1}, {0x46, "ScrLk", 1, 0, 1, 1}, {0xC5, "Pause", 2, 0, 1, 1},
                       {0xD2, "Ins", 0, 1, 1, 1}, {0xC7, "Home", 1, 1, 1, 1}, {0xC9, "PgUp", 2, 1, 1, 1},
                       {0xD3, "Del", 0, 2, 1, 1}, {0xCF, "End", 1, 2, 1, 1}, {0xD1, "PgDn", 2, 2, 1, 1},
                       {0xC8, "^", 1, 4, 1, 1}, {0xCB, "<", 0, 5, 1, 1}, {0xD0, "v", 1, 5, 1, 1}, {0xCD, ">", 2, 5, 1, 1}};
const Placed kPad[] = {{0x45, "Num", 0, 1, 1, 1}, {0xB5, "/", 1, 1, 1, 1}, {0x37, "*", 2, 1, 1, 1}, {0x4A, "-", 3, 1, 1, 1},
                       {0x47, "7", 0, 2, 1, 1}, {0x48, "8", 1, 2, 1, 1}, {0x49, "9", 2, 2, 1, 1}, {0x4E, "+", 3, 2, 1, 2},
                       {0x4B, "4", 0, 3, 1, 1}, {0x4C, "5", 1, 3, 1, 1}, {0x4D, "6", 2, 3, 1, 1},
                       {0x4F, "1", 0, 4, 1, 1}, {0x50, "2", 1, 4, 1, 1}, {0x51, "3", 2, 4, 1, 1}, {0x9C, "Ent", 3, 4, 1, 2},
                       {0x52, "0", 0, 5, 2, 1}, {0x53, ".", 2, 5, 1, 1}};
} // namespace

static float TextSized(float x, float y, const char *t, const float c[4], float asc, bool bold = false)
{
    const float save = s_scale;
    s_scale = asc / kFontAscent;
    float r = Text(x, y, t, c, bold);
    s_scale = save;
    return r;
}
static float TextSizedWidth(const char *t, float asc, bool bold = false)
{
    const float save = s_scale;
    s_scale = asc / kFontAscent;
    float r = TextWidth(t, bold);
    s_scale = save;
    return r;
}
static void Frame(float x, float y, float w, float h, float t, const float c[4])
{
    Rect(x, y, w, t, c); Rect(x, y + h - t, w, t, c); Rect(x, y + t, t, h - 2 * t, c); Rect(x + w - t, y + t, t, h - 2 * t, c);
}

/* The Key Bindings page's scroll marks: a chevron above the rows when there are more above,
 * and one below when there are more below, in the buttons' cyan (h: its height in pixels). */
/* The Key Bindings page's Mouse Controls text: white, a black outline round every letter,
 * the first line a heading; sized so the heading is headW wide (the game's text there). */
void MouseTextDraw(const std::vector<std::string> &lines, float x, float y, float lineH, float headW)
{
    if (lines.empty()) return;
    InitDraw();
    s_vtx.clear();
    static const float kWhite[4] = {1, 1, 1, 1}, kBlack[4] = {0, 0, 0, 1};
    float asc = lineH * 0.42f;
    const float w0 = TextSizedWidth(lines[0].c_str(), asc, true);
    if (w0 > 0) asc *= headW / w0;
    const float o = std::max(1.0f, asc * 0.12f);
    for (size_t i = 0; i < lines.size(); i++) {
        const float ly = y + lineH * (float)i + (i ? lineH * 0.25f : 0);   /* (a little room under the heading) */
        for (int dx = -1; dx <= 1; dx++)
            for (int dy = -1; dy <= 1; dy++)
                if (dx || dy) TextSized(x + dx * o, ly + dy * o, lines[i].c_str(), kBlack, asc, true);
        TextSized(x, ly, lines[i].c_str(), kWhite, asc, true);
    }
    Flush();
}

/* the legend's Scroll icon, a key cap as the legend's Enter and Esc are, with a mouse on it
 * (its wheel lit) */
void ScrollIconDraw(float x0, float y0, float x1, float y1)
{
    InitDraw();
    s_vtx.clear();
    static const float kEdge[4] = {0.25f, 0.25f, 0.27f, 1}, kCap[4] = {0.90f, 0.90f, 0.91f, 1}, kSide[4] = {0.62f, 0.62f, 0.64f, 1};
    static const float kInk[4] = {0.15f, 0.15f, 0.17f, 1}, kWheel[4] = {0.20f, 0.70f, 0.85f, 1};
    const float w = x1 - x0, h = y1 - y0, t = std::max(1.0f, h * 0.07f);
    Rect(x0, y0, w, h, kEdge);
    Rect(x0 + t, y0 + t, w - 2 * t, h - 2 * t, kSide);              /* the cap's sides */
    Rect(x0 + t, y0 + t, w - 2 * t, h * 0.72f - t, kCap);            /* its top */
    const float mh = h * 0.52f, mw = mh * 0.66f, mx = x0 + (w - mw) / 2, my = y0 + h * 0.10f;
    Rect(mx, my, mw, mh, kInk);                                     /* the mouse */
    Rect(mx + mw / 2 - t * 0.6f, my + mh * 0.12f, t * 1.2f, mh * 0.34f, kWheel);   /* its wheel */
    Flush();
}

void ScrollMarksDraw(float cx, float yTop, float yBot, float h, bool up, bool down)
{
    InitDraw();
    s_vtx.clear();
    static const float kMark[4] = {0.33f, 0.86f, 0.96f, 0.95f}, kShade[4] = {0, 0, 0, 0.45f};
    const int n = std::max(4, (int)h);
    auto chevron = [&](float cy, bool pointsUp) {
        for (int pass = 0; pass < 2; pass++)                /* a dark edge, then the mark */
            for (int i = 0; i < n; i++) {
                const float w = (float)(i + 1) * 2.0f + (pass ? 0 : 2.0f);
                const float y = pointsUp ? cy - n / 2.0f + i : cy + n / 2.0f - i - 1;
                Rect(cx - w / 2, y - (pass ? 0 : 1), w, pass ? 1.0f : 3.0f, pass ? kMark : kShade);
            }
    };
    if (up) chevron(yTop, true);
    if (down) chevron(yBot, false);
    Flush();
}

void ControlsArtDraw(float bx0, float by0, float bx1, float by1, bool numpad)
{
    InitDraw();
    s_vtx.clear();
    static const float kLine[4] = {0.28f, 0.72f, 0.86f, 0.80f}, kGlow[4] = {0.30f, 0.82f, 0.96f, 0.18f};
    static const float kFill[4] = {0.01f, 0.05f, 0.08f, 0.55f}, kLit[4] = {0.36f, 0.86f, 0.98f, 0.92f};
    static const float kInk[4] = {0.40f, 0.72f, 0.84f, 1}, kInkLit[4] = {0.02f, 0.10f, 0.16f, 1};
    static const float kLineLit[4] = {0.75f, 0.97f, 1.0f, 1};
    const float kbW = numpad ? 23.0f : 18.5f, mouseW = 3.4f, gapW = 1.2f, rowsH = 6.5f;
    const float u = std::min((bx1 - bx0) / (kbW + gapW + mouseW), (by1 - by0) / rowsH);
    if (u < 4) return;
    const float ox = bx0 + ((bx1 - bx0) - u * (kbW + gapW + mouseW)) / 2, oy = by0 + ((by1 - by0) - u * rowsH) / 2;
    const float g = std::max(1.0f, u * 0.10f), t = std::max(1.0f, u * 0.055f);
    bool lit[256] = {};
    for (int a = 0; a < KeyActionCount(); a++) lit[KeyActionKey(a) & 0xFF] = true;
    for (int d : {0x2A, 0x36, 0x1D, 0x9D, 0x38, 0xB8, 0x01}) lit[d] = true;   /* the fixed keys the page names */
    auto cap = [&](int dik, const char *label, float x, float y, float w, float h) {
        const bool on = lit[dik & 0xFF];
        const float cw = w - g, ch = h - g;
        Frame(x - t, y - t, cw + 2 * t, ch + 2 * t, t, kGlow);
        Rect(x, y, cw, ch, on ? kLit : kFill);
        Frame(x, y, cw, ch, t, on ? kLineLit : kLine);
        float asc = u * (strlen(label) > 2 ? 0.24f : 0.34f);
        float tw = TextSizedWidth(label, asc, on);
        if (tw > cw - 2 * t) { asc *= (cw - 2 * t) / tw; tw = cw - 2 * t; }
        TextSized(x + (cw - tw) / 2, y + (ch - asc * 1.36f) / 2, label, on ? kInkLit : kInk, asc, on);
    };
    auto rowY = [&](float r) { return oy + r * u + (r >= 1 ? 0.5f * u : 0); };
    for (int r = 0; r < 6; r++) {
        float x = ox;
        for (int i = 0; i < kRows[r].n; i++) {
            const KeyCap &c = kRows[r].k[i];
            if (c.dik) cap(c.dik, c.label, x, rowY((float)r), c.w * u, u);
            x += c.w * u;
        }
    }
    const float navX = ox + 15.5f * u, padX = ox + 19.0f * u;
    for (const Placed &c : kNav) cap(c.dik, c.label, navX + c.col * u, rowY(c.row), c.w * u, c.h * u);
    if (numpad)
        for (const Placed &c : kPad) cap(c.dik, c.label, padX + c.col * u, rowY(c.row), c.w * u, c.h * u);

    /* the mouse: a body of scanlines (outline, dark inside), its buttons, its wheel */
    const float mx = ox + (kbW + gapW) * u, mw = mouseW * u, mh = 5.2f * u, my = oy + (rowsH * u - mh) / 2, split = mh * 0.40f;
    auto half = [&](float yy) {
        const float rt = mw / 2, rb = mw / 2 * 1.15f;
        float d = 0;
        if (yy < rt) d = (rt - yy) / rt;
        else if (yy > mh - rb) d = (yy - (mh - rb)) / rb;
        return mw / 2 * std::sqrt(std::max(0.0f, 1 - d * d));
    };
    const float step = std::max(1.0f, u * 0.04f);
    for (int pass = 0; pass < 3; pass++) {
        const float grow = pass == 0 ? 2 * t : pass == 1 ? 0 : -t;
        for (float yy = -grow; yy < mh + grow; yy += step) {
            const float hw = half(std::clamp(yy, 0.0f, mh)) + grow;
            if (hw <= 0) continue;
            const float *c = pass == 0 ? kGlow : pass == 1 ? kLine : (yy < split ? kLit : kFill);
            Rect(mx + mw / 2 - hw, my + yy, 2 * hw, step, c);
        }
    }
    Rect(mx + t, my + split, mw - 2 * t, t, kLine);                       /* under the buttons */
    Rect(mx + mw / 2 - t / 2, my, t, split, kLine);                         /* between them */
    const float ww = mw * 0.16f, wh = split * 0.55f;
    Rect(mx + mw / 2 - ww / 2, my + split * 0.2f, ww, wh, kFill);           /* the wheel */
    Frame(mx + mw / 2 - ww / 2, my + split * 0.2f, ww, wh, t, kLine);
    Flush();
}

/* The game's pointer is drawn under the minimap, so over it the mouse
 * vanishes: a ring and a cross are drawn there instead (window pixels). */
void CursorDraw(float x, float y, const float *box)
{
    InitDraw();
    s_vtx.clear();
    float sc = std::max(1.0f, DrawableH() / 720.0f);
    static const float kRing[4] = {1.0f, 0.85f, 0.35f, 1.0f}, kDark[4] = {0, 0, 0, 0.8f};
    static const float kBoxFill[4] = {1.0f, 0.85f, 0.35f, 0.18f};
    if (box) {                                              /* the hovered command wheel label */
        float t = 2 * sc;
        Rect(box[0], box[1], box[2] - box[0], box[3] - box[1], kBoxFill);
        Rect(box[0], box[1], box[2] - box[0], t, kRing); Rect(box[0], box[3] - t, box[2] - box[0], t, kRing);
        Rect(box[0], box[1], t, box[3] - box[1], kRing); Rect(box[2] - t, box[1], t, box[3] - box[1], kRing);
    }
    for (int pass = 0; pass < 2; pass++) {
        const float *c = pass ? kRing : kDark;
        float t = (pass ? 2.0f : 4.0f) * sc, r = 11 * sc, l = 7 * sc;
        Rect(x - r - l, y - t / 2, l + 3 * sc, t, c); Rect(x + r - 3 * sc, y - t / 2, l + 3 * sc, t, c);
        Rect(x - t / 2, y - r - l, t, l + 3 * sc, c); Rect(x - t / 2, y + r - 3 * sc, t, l + 3 * sc, c);
        Rect(x - t / 2, y - t / 2, t, t, c);
    }
    Flush();
}

/* A filled rectangle, drawable pixels (the pillarbox bars). */
void FillRectDraw(float x0, float y0, float x1, float y1, const float c[4])
{
    InitDraw();
    s_vtx.clear();
    Rect(x0, y0, x1 - x0, y1 - y0, c);
    Flush();
}

/* The drag box (pc_select.cpp), drawable pixels: a light fill and a 2 px edge. */
void SelectBoxDraw(float x0, float y0, float x1, float y1)
{
    InitDraw();
    s_vtx.clear();
    float t = std::max(1.0f, DrawableH() / 540.0f);
    static const float kFill[4] = {0.55f, 1.0f, 0.35f, 0.12f}, kEdgeC[4] = {0.55f, 1.0f, 0.35f, 0.9f};
    Rect(x0, y0, x1 - x0, y1 - y0, kFill);
    Rect(x0, y0, x1 - x0, t, kEdgeC); Rect(x0, y1 - t, x1 - x0, t, kEdgeC);
    Rect(x0, y0, t, y1 - y0, kEdgeC); Rect(x1 - t, y0, t, y1 - y0, kEdgeC);
    Flush();
}

/* The Alt order panel's stances: the pad picks them with the D-pad drawn in
 * the panel (no key is named). With keyboard prompts each arm gets its key,
 * Z X C V as the stance hotkeys (up Z Aggressive, down C Stand Ground, left V
 * No Attack, right X Defensive). arm: the four arm centres in drawable pixels
 * (up, down, left, right); k: drawable pixels per game pixel. White with a
 * dark outline, readable on the dark arms and the highlighted one. */
void StanceKeysDraw(const float arm[4][2], float k)
{
    InitDraw();
    s_vtx.clear();
    const float save = s_scale;
    s_scale = 9.0f * k / kFontAscent;                       /* capitals about 9 game pixels tall */
    const char *kKeys[4];                                   /* up Aggressive, down Stand Ground, left No Attack, right Defensive */
    for (int i = 0; i < 4; i++) {
        static const int kAct[4] = {KA_AGGRESSIVE, KA_STAND, KA_NOATTACK, KA_DEFENSIVE};
        static char buf[4][8];
        snprintf(buf[i], sizeof buf[i], "%s", KeyCapShort(KeyActionKey(kAct[i])));
        kKeys[i] = buf[i];
    }
    static const float kWhite[4] = {1, 1, 1, 1}, kDark[4] = {0, 0, 0, 0.9f};
    const float o = std::max(1.0f, 0.9f * k);
    for (int i = 0; i < 4; i++) {
        float w = TextWidth(kKeys[i], true);
        float x = arm[i][0] - w / 2, y = arm[i][1] - kFontAscent * s_scale * 0.62f;
        for (int dy = -1; dy <= 1; dy++)
            for (int dx = -1; dx <= 1; dx++)
                if (dx || dy) Text(x + dx * o, y + dy * o, kKeys[i], kDark, true);
        Text(x, y, kKeys[i], kWhite, true);
    }
    s_scale = save;
    Flush();
}

} // namespace pc
