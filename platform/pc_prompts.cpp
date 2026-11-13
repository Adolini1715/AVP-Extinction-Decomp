/* PC button prompts: the controller icons inside the game's own font drawn
 * for the pad the player holds.
 *
 * The game writes its button prompts as characters of its main font (the
 * 212-glyph CzFont in 17F20E3C.tbx): 0xA9 X, 0xAA B, 0xAB Y, 0xAC A, 0xAD
 * Black, 0xAE right trigger, 0xAF left trigger, 0xB0 White, 0xB1-0xB4 the
 * D-pad, '{' and '}' the stick clicks. Those glyphs sit on one 256x256 page of
 * the HUD atlas (texture page 3 of that font, shared with other HUD art).
 * When the renderer uploads that page (recognised by its decoded contents),
 * it is replaced by a 4x copy with the fourteen cells redrawn for the chosen
 * style; texture coordinates are normalised, so nothing else changes. The
 * tutorials, the "Press A to skip" line and every other text that names a
 * button follow. Nothing in guest memory is touched.
 *
 * Styles (Options > PC Settings > Prompts, AVPE_PC_PROMPTS): keyboard and mouse (the
 * scrolling messages also get the key names: pc_input.cpp), automatic (by
 * the connected controller's type), the original Xbox art, a modern Xbox
 * pad (Black and White are the bumpers there), PlayStation and Switch.
 * SDL reports a Switch pad's buttons by their labels, so its A is the game's
 * A. The keyboard style draws its keys and mice from pc/keys.bmp (an icon
 * sheet, tools/controls_art/kb/build_kb.py) and falls back to drawn keys when
 * the file is missing. */
#include "pc_platform.h"
#include "pc_settings.h"
#include "pc_font_atlas.h"
#include "pc_keys_rects.h"
#include "avpe/guest.h"

#include <SDL.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

using namespace avpe;

namespace pc {

int ControllerType();               /* pc_input.cpp: SDL_GameControllerType of the open pad, -1 without one */

const char *PromptStyleName(int s)
{
    static const char *n[] = {"Keyboard / mouse", "Automatic", "Xbox (original)", "Xbox (modern)", "PlayStation", "Switch"};
    return s >= 0 && s < PromptStyleCount ? n[s] : "?";
}
const char *PromptStyleKey(int s)
{
    static const char *n[] = {"keys", "auto", "pad", "xbox", "ps", "switch"};
    return s >= 0 && s < PromptStyleCount ? n[s] : "keys";
}
int PromptStyleFromKey(const char *k)
{
    for (int s = 0; s < PromptStyleCount; s++)
        if (!strcmp(k, PromptStyleKey(s))) return s;
    return PromptKeys;
}

int PromptStyleEffective()
{
    int s = S().promptStyle;
    if (s != PromptAuto) return s;
    switch (ControllerType()) {
    case -1: return PromptKeys;
#if SDL_VERSION_ATLEAST(2, 0, 12)
    case SDL_CONTROLLER_TYPE_PS3:
    case SDL_CONTROLLER_TYPE_PS4: return PromptPlayStation;
    case SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO: return PromptSwitch;
#endif
#if SDL_VERSION_ATLEAST(2, 0, 14)
    case SDL_CONTROLLER_TYPE_PS5: return PromptPlayStation;
#endif
    default: return PromptXboxModern;
    }
}

bool KeyPrompts() { return PromptStyleEffective() == PromptKeys; }

/* ---- drawing ------------------------------------------------------------
 * A float RGBA canvas (straight alpha), shapes as signed distance functions
 * with one pixel of antialiasing, text from the overlay's DejaVu atlas. */
namespace {

struct Col { float r, g, b, a; };
static Col Hex(uint32_t rgb, float a = 1) { return {((rgb >> 16) & 255) / 255.f, ((rgb >> 8) & 255) / 255.f, (rgb & 255) / 255.f, a}; }

struct Canvas {
    int w, h;
    std::vector<float> px;          /* RGBA */
    void Over(int x, int y, Col c, float cov)
    {
        if (x < 0 || y < 0 || x >= w || y >= h || cov <= 0) return;
        float *p = &px[(size_t)(y * w + x) * 4];
        float a = c.a * std::min(cov, 1.f), ia = 1 - a, oa = a + p[3] * ia;
        if (oa <= 0) return;
        for (int k = 0; k < 3; k++) p[k] = ((&c.r)[k] * a + p[k] * p[3] * ia) / oa;
        p[3] = oa;
    }
    void Clear(float x0, float y0, float x1, float y1)
    {
        for (int y = std::max(0, (int)std::floor(y0)); y < std::min(h, (int)std::ceil(y1)); y++)
            for (int x = std::max(0, (int)std::floor(x0)); x < std::min(w, (int)std::ceil(x1)); x++)
                for (int k = 0; k < 4; k++) px[(size_t)(y * w + x) * 4 + k] = 0;
    }
    template <class F> void Shape(float x0, float y0, float x1, float y1, Col c, F sdf)
    {
        for (int y = std::max(0, (int)std::floor(y0) - 1); y < std::min(h, (int)std::ceil(y1) + 1); y++)
            for (int x = std::max(0, (int)std::floor(x0) - 1); x < std::min(w, (int)std::ceil(x1) + 1); x++)
                Over(x, y, c, 0.5f - sdf(x + 0.5f, y + 0.5f));
    }
};

static float Len(float x, float y) { return std::sqrt(x * x + y * y); }
static float SdCircle(float px, float py, float cx, float cy, float r) { return Len(px - cx, py - cy) - r; }
static float SdBox(float px, float py, float cx, float cy, float hx, float hy, float rad)
{
    float qx = std::fabs(px - cx) - hx + rad, qy = std::fabs(py - cy) - hy + rad;
    return Len(std::max(qx, 0.f), std::max(qy, 0.f)) + std::min(std::max(qx, qy), 0.f) - rad;
}
static float SdSegment(float px, float py, float ax, float ay, float bx, float by)
{
    float pax = px - ax, pay = py - ay, bax = bx - ax, bay = by - ay;
    float t = std::clamp((pax * bax + pay * bay) / (bax * bax + bay * bay), 0.f, 1.f);
    return Len(pax - bax * t, pay - bay * t);
}
/* distance to a convex polygon's outline (positive outside, negative inside) */
static float SdPoly(float px, float py, const float *v, int n)
{
    float d = 1e9f;
    bool inside = true;
    for (int i = 0; i < n; i++) {
        float ax = v[2 * i], ay = v[2 * i + 1], bx = v[2 * ((i + 1) % n)], by = v[2 * ((i + 1) % n) + 1];
        d = std::min(d, SdSegment(px, py, ax, ay, bx, by));
        if ((bx - ax) * (py - ay) - (by - ay) * (px - ax) < 0) inside = false;
    }
    return inside ? -d : d;
}

static float AtlasAt(float x, float y)
{
    int x0 = (int)std::floor(x - 0.5f), y0 = (int)std::floor(y - 0.5f);
    float fx = x - 0.5f - x0, fy = y - 0.5f - y0;
    auto at = [](int X, int Y) -> float {
        if (X < 0 || Y < 0 || X >= kFontAtlasW || Y >= kFontAtlasH) return 0;
        return kFontAtlas[Y * kFontAtlasW + X] / 255.f;
    };
    return (at(x0, y0) * (1 - fx) + at(x0 + 1, y0) * fx) * (1 - fy) + (at(x0, y0 + 1) * (1 - fx) + at(x0 + 1, y0 + 1) * fx) * fy;
}

/* text centred on (cx, cy), capital letters capH pixels tall, bold */
static void Text(Canvas &cv, const char *s, float cx, float cy, float capH, Col c, float maxW = 1e9f)
{
    float k = capH / 16.f;                          /* DejaVu 22 px: capitals about 16 px */
    float width = 0;
    for (const char *p = s; *p; p++) width += kFontGlyphs[95 + (*p - 32)].adv * k;
    if (width > maxW) { k *= maxW / width; width = maxW; }
    float x = cx - width / 2, base = cy + 16.f * k / 2;
    for (const char *p = s; *p; p++) {
        const FontGlyph &g = kFontGlyphs[95 + (*p - 32)];
        float gx0 = x, gy0 = base - kFontAscent * k;
        for (int y = (int)std::floor(gy0); y < (int)std::ceil(gy0 + g.h * k); y++)
            for (int xx = (int)std::floor(gx0); xx < (int)std::ceil(gx0 + g.w * k); xx++) {
                /* average a few samples (shrinking) */
                float cov = 0;
                for (int sy = 0; sy < 2; sy++)
                    for (int sx = 0; sx < 2; sx++) {
                        float ax = g.x + ((xx + 0.25f + 0.5f * sx) - gx0) / k, ay = g.y + ((y + 0.25f + 0.5f * sy) - gy0) / k;
                        if (ax >= g.x && ax < g.x + g.w && ay >= g.y && ay < g.y + g.h) cov += AtlasAt(ax, ay);
                    }
                cv.Over(xx, y, c, cov / 4);
            }
        x += g.adv * k;
    }
}

/* ---- icons ---------------------------------------------------------------- */
struct Cell { float x0, y0, x1, y1; float cx() const { return (x0 + x1) / 2; } float cy() const { return (y0 + y1) / 2; }
              float w() const { return x1 - x0; } float hgt() const { return y1 - y0; } };

static void FaceDisc(Canvas &cv, const Cell &c, Col fill, Col rim)
{
    float r = std::min(c.w(), c.hgt()) * 0.47f;
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0, 0.55f), [&](float x, float y) { return SdCircle(x, y, c.cx() + r * 0.06f, c.cy() + r * 0.08f, r); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, rim, [&](float x, float y) { return SdCircle(x, y, c.cx(), c.cy(), r); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, fill, [&](float x, float y) { return SdCircle(x, y, c.cx(), c.cy(), r * 0.86f); });
}

static void Letter(Canvas &cv, const Cell &c, const char *s, Col fill, Col rim, Col text)
{
    FaceDisc(cv, c, fill, rim);
    float r = std::min(c.w(), c.hgt()) * 0.47f;
    Text(cv, s, c.cx(), c.cy(), r * 1.0f, text, r * 1.5f);
}

/* PlayStation face buttons: a dark disc with the coloured symbol */
static void PsFace(Canvas &cv, const Cell &c, int which)
{
    FaceDisc(cv, c, Hex(0x1C1C1C), Hex(0x6A6A6A));
    float r = std::min(c.w(), c.hgt()) * 0.47f, s = r * 0.48f, t = r * 0.13f;
    float cx = c.cx(), cy = c.cy();
    switch (which) {
    case 0: {                                       /* cross: A */
        Col k = Hex(0x7FB4F0);
        cv.Shape(c.x0, c.y0, c.x1, c.y1, k, [&](float x, float y) {
            return std::min(SdSegment(x, y, cx - s, cy - s, cx + s, cy + s), SdSegment(x, y, cx - s, cy + s, cx + s, cy - s)) - t; });
        break; }
    case 1:                                         /* circle: B */
        cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0xFF6E6E), [&](float x, float y) { return std::fabs(SdCircle(x, y, cx, cy, s)) - t; });
        break;
    case 2:                                         /* square: X */
        cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0xE79AD0), [&](float x, float y) { return std::fabs(SdBox(x, y, cx, cy, s * 0.85f, s * 0.85f, 0)) - t; });
        break;
    case 3: {                                       /* triangle: Y */
        float v[6] = {cx, cy - s * 1.05f, cx + s, cy + s * 0.7f, cx - s, cy + s * 0.7f};
        cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x45DDA6), [&](float x, float y) { return std::fabs(SdPoly(x, y, v, 3)) - t; });
        break; }
    }
}

/* a dark plate with a label: shoulder buttons and triggers */
static void Plate(Canvas &cv, const Cell &c, const char *s, bool trigger)
{
    float hw = c.w() * 0.48f, hh = trigger ? c.hgt() * 0.40f : c.hgt() * 0.28f, rad = trigger ? hw * 0.45f : hh * 0.9f;
    float cy = c.cy();
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0, 0.55f), [&](float x, float y) { return SdBox(x, y, c.cx() + 1, cy + 1.5f, hw, hh, rad); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x8A8A8A), [&](float x, float y) { return SdBox(x, y, c.cx(), cy, hw, hh, rad); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x262626), [&](float x, float y) { return SdBox(x, y, c.cx(), cy, hw - 3, hh - 3, std::max(rad - 3, 0.f)); });
    Text(cv, s, c.cx(), cy, std::min(hh * 0.95f, c.w() * 0.36f), Hex(0xFFFFFF), hw * 1.6f);
}

/* a stick, clicked: a ring with a label */
static void Stick(Canvas &cv, const Cell &c, const char *s)
{
    float r = std::min(c.w(), c.hgt()) * 0.46f;
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x8A8A8A), [&](float x, float y) { return SdCircle(x, y, c.cx(), c.cy(), r); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x262626), [&](float x, float y) { return SdCircle(x, y, c.cx(), c.cy(), r - 3); });
    Text(cv, s, c.cx(), c.cy(), r * 0.8f, Hex(0xFFFFFF), r * 1.5f);
}

/* a keyboard key */
static void Key(Canvas &cv, const Cell &c, const char *s)
{
    float hw = c.w() * 0.47f, hh = c.hgt() * 0.40f, rad = 5;
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x505050), [&](float x, float y) { return SdBox(x, y, c.cx(), c.cy() + 2, hw, hh, rad); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0xE6E6E6), [&](float x, float y) { return SdBox(x, y, c.cx(), c.cy() - 1, hw - 1, hh - 2, rad); });
    Text(cv, s, c.cx(), c.cy() - 1, std::min(hh * 1.0f, strlen(s) > 1 ? c.w() * 0.3f : hh), Hex(0x202020), hw * 1.75f);
}

/* Start: a disc with three lines (the Menu / Options button), or a plus */
static void StartButton(Canvas &cv, const Cell &c, bool plus)
{
    float r = std::min(c.w(), c.hgt()) * 0.44f, cx = c.cx(), cy = c.cy();
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x8A8A8A), [&](float x, float y) { return SdCircle(x, y, cx, cy, r); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x262626), [&](float x, float y) { return SdCircle(x, y, cx, cy, r - 3); });
    float a = r * 0.45f, t = std::max(1.5f, r * 0.09f);
    if (plus) {
        cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0xFFFFFF), [&](float x, float y) {
            return std::min(SdSegment(x, y, cx - a, cy, cx + a, cy), SdSegment(x, y, cx, cy - a, cx, cy + a)) - t; });
        return;
    }
    for (int k = -1; k <= 1; k++)
        cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0xFFFFFF), [&](float x, float y) { return SdSegment(x, y, cx - a, cy + k * a * 0.6f, cx + a, cy + k * a * 0.6f) - t; });
}

/* Back: a disc with the style's mark: View (two windows), Share / Create (a
 * small upright pill) or a minus */
static void BackButton(Canvas &cv, const Cell &c, int kind)
{
    float r = std::min(c.w(), c.hgt()) * 0.44f, cx = c.cx(), cy = c.cy();
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x8A8A8A), [&](float x, float y) { return SdCircle(x, y, cx, cy, r); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x262626), [&](float x, float y) { return SdCircle(x, y, cx, cy, r - 3); });
    float t = std::max(1.5f, r * 0.08f);
    Col w = Hex(0xFFFFFF);
    if (kind == 0) {                                /* View */
        float a = r * 0.28f;
        cv.Shape(c.x0, c.y0, c.x1, c.y1, w, [&](float x, float y) { return std::fabs(SdBox(x, y, cx - a * 0.35f, cy - a * 0.3f, a, a * 0.75f, 1)) - t; });
        cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x262626), [&](float x, float y) { return SdBox(x, y, cx + a * 0.35f, cy + a * 0.3f, a + t, a * 0.75f + t, 1); });
        cv.Shape(c.x0, c.y0, c.x1, c.y1, w, [&](float x, float y) { return std::fabs(SdBox(x, y, cx + a * 0.35f, cy + a * 0.3f, a, a * 0.75f, 1)) - t; });
    } else if (kind == 1) {                         /* Share / Create */
        float a = r * 0.22f, py = cy + a * 0.55f;   /* the pill, with the three rays of the Create button over it */
        cv.Shape(c.x0, c.y0, c.x1, c.y1, w, [&](float x, float y) { return std::fabs(SdBox(x, y, cx, py, a * 0.55f, a * 1.05f, a * 0.55f)) - t; });
        float ry = py - a * 1.05f - a * 0.8f, rl = a * 0.6f;
        for (int k = -1; k <= 1; k++) {
            float dx = k * 0.7071f, dy = k ? -0.7071f : -1.0f, ox = cx + k * a * 1.25f, oy = ry + (k ? a * 0.55f : 0);
            cv.Shape(c.x0, c.y0, c.x1, c.y1, w, [&](float x, float y) { return SdSegment(x, y, ox, oy, ox + dx * rl, oy + dy * rl) - t; });
        }
    } else {                                        /* minus */
        float a = r * 0.45f;
        cv.Shape(c.x0, c.y0, c.x1, c.y1, w, [&](float x, float y) { return SdSegment(x, y, cx - a, cy, cx + a, cy) - t; });
    }
}

/* the WASD cluster, small: the camera keys (the left stick's job) */
static void Wasd(Canvas &cv, const Cell &c, const char *const *keys = nullptr)
{
    float k = std::min(c.w() / 3.2f, c.hgt() / 2.3f), cx = c.cx(), cy = c.cy();
    static const char *const kWasd[4] = {"W", "A", "S", "D"};
    const char *const *l = keys ? keys : kWasd;
    const float ox[4] = {0, -1.05f, 0, 1.05f}, oy[4] = {-0.55f, 0.55f, 0.55f, 0.55f};
    for (int i = 0; i < 4; i++) {
        Cell kc{cx + ox[i] * k - k * 0.5f, cy + oy[i] * k - k * 0.5f, cx + ox[i] * k + k * 0.5f, cy + oy[i] * k + k * 0.5f};
        cv.Shape(kc.x0, kc.y0, kc.x1, kc.y1, Hex(0x505050), [&](float x, float y) { return SdBox(x, y, kc.cx(), kc.cy() + 1, k * 0.47f, k * 0.47f, 2); });
        cv.Shape(kc.x0, kc.y0, kc.x1, kc.y1, Hex(0xE6E6E6), [&](float x, float y) { return SdBox(x, y, kc.cx(), kc.cy() - 0.5f, k * 0.44f, k * 0.42f, 2); });
        Text(cv, l[i], kc.cx(), kc.cy() - 0.5f, k * 0.5f, Hex(0x202020), k * 0.9f);
    }
}

/* a mouse with one button lit (0 left, 1 right, -1 none) */
static void Mouse(Canvas &cv, const Cell &c, int button)
{
    float hw = std::min(c.w() * 0.36f, c.hgt() * 0.28f), hh = hw * 1.45f, cx = c.cx(), cy = c.cy();
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0x303030), [&](float x, float y) { return SdBox(x, y, cx, cy, hw, hh, hw); });
    cv.Shape(c.x0, c.y0, c.x1, c.y1, Hex(0xE6E6E6), [&](float x, float y) { return SdBox(x, y, cx, cy, hw - 2.5f, hh - 2.5f, hw - 2.5f); });
    if (button >= 0) {
        float bx0 = button == 0 ? cx - hw + 2.5f : cx + 1, bx1 = button == 0 ? cx - 1 : cx + hw - 2.5f;
        cv.Shape(bx0, cy - hh, bx1, cy, Hex(0xFF8C1A), [&](float x, float y) {
            float d = SdBox(x, y, cx, cy, hw - 2.5f, hh - 2.5f, hw - 2.5f);
            return std::max(std::max(d, y - (cy - hh * 0.15f)), std::max(bx0 - x, x - bx1));
        });
    }
    cv.Shape(cx - 1.5f, cy - hh, cx + 1.5f, cy, Hex(0x303030), [&](float x, float y) { return std::max(std::fabs(x - cx) - 1.2f, y - (cy - hh * 0.15f)); });
    cv.Shape(cx - hw, cy - hh * 0.2f, cx + hw, cy - hh * 0.1f, Hex(0x303030), [&](float x, float y) {
        return std::max(std::fabs(y - (cy - hh * 0.15f)) - 1.2f, SdBox(x, y, cx, cy, hw - 2.5f, hh - 2.5f, hw - 2.5f)); });
}

/* pc/keys.bmp: the key and mouse icons (RGBA, straight alpha), loaded once */
static const std::vector<uint8_t> *KeyAtlas(int &w, int &h)
{
    static std::vector<uint8_t> px;
    static int aw = 0, ah = 0;
    static bool tried = false;
    if (!tried) {
        tried = true;
        std::string dir = getenv("AVPE_PC_ASSETS") ? getenv("AVPE_PC_ASSETS") : "pc";
        std::string path = dir + "/keys.bmp";
        if (SDL_Surface *s = SDL_LoadBMP(path.c_str())) {
            if (SDL_Surface *c = SDL_ConvertSurfaceFormat(s, SDL_PIXELFORMAT_ABGR8888, 0)) {   /* bytes R, G, B, A */
                aw = c->w; ah = c->h;
                px.resize((size_t)aw * ah * 4);
                SDL_LockSurface(c);
                for (int y = 0; y < ah; y++)
                    std::memcpy(&px[(size_t)y * aw * 4], (const uint8_t *)c->pixels + (size_t)y * c->pitch, (size_t)aw * 4);
                SDL_UnlockSurface(c);
                SDL_FreeSurface(c);
            }
            SDL_FreeSurface(s);
        } else {
            fprintf(stderr, "[PC] key icons %s: %s\n", path.c_str(), SDL_GetError());
        }
    }
    w = aw; h = ah;
    return px.empty() ? nullptr : &px;
}

/* one icon of keys.bmp, as large as fits the cell keeping its shape, centred;
 * false without the sheet */
static bool KeySprite(Canvas *cv, const Cell &c, int icon)
{
    int aw, ah;
    const std::vector<uint8_t> *img = KeyAtlas(aw, ah);
    if (!img) return false;
    if (!cv) return true;
    const short *r = kKeyIconRect[icon];
    float k = std::min(c.w() * 0.96f / r[2], c.hgt() * 0.96f / r[3]);
    /* a wide key (Space) fitted by its width would be a sliver in a font
     * cell: squeeze it, up to 1.8 times, to 62% of the cell's height */
    float ky = std::max(k, std::min(c.hgt() * 0.62f / r[3], k * 1.8f));
    float w = r[2] * k, h = r[3] * ky, x0 = c.cx() - w / 2, y0 = c.cy() - h / 2;
    for (int y = std::max(0, (int)std::floor(y0)); y < std::min(cv->h, (int)std::ceil(y0 + h)); y++)
        for (int x = std::max(0, (int)std::floor(x0)); x < std::min(cv->w, (int)std::ceil(x0 + w)); x++) {
            /* the pixel's footprint in the sheet, 2x2 samples (it shrinks), premultiplied */
            float acc[4] = {0, 0, 0, 0};
            for (int sy = 0; sy < 2; sy++)
                for (int sx = 0; sx < 2; sx++) {
                    float u = r[0] + (x + 0.25f + 0.5f * sx - x0) / k - 0.5f, v = r[1] + (y + 0.25f + 0.5f * sy - y0) / ky - 0.5f;
                    int u0 = (int)std::floor(u), v0 = (int)std::floor(v);
                    float fu = u - u0, fv = v - v0;
                    for (int j = 0; j < 2; j++)
                        for (int i = 0; i < 2; i++) {
                            int uu = std::clamp(u0 + i, (int)r[0], r[0] + r[2] - 1), vv = std::clamp(v0 + j, (int)r[1], r[1] + r[3] - 1);
                            const uint8_t *p = &(*img)[((size_t)vv * aw + uu) * 4];
                            float wgt = (i ? fu : 1 - fu) * (j ? fv : 1 - fv) * 0.25f, a = p[3] / 255.f;
                            for (int q = 0; q < 3; q++) acc[q] += p[q] / 255.f * a * wgt;
                            acc[3] += a * wgt;
                        }
                }
            if (acc[3] <= 0) continue;
            cv->Over(x, y, Col{acc[0] / acc[3], acc[1] / acc[3], acc[2] / acc[3], 1}, acc[3]);
        }
    return true;
}

/* a key or mouse of the sheet, or the drawn fallback */
static void KeyIconOr(Canvas &cv, const Cell &c, int icon, const char *label)
{
    if (KeySprite(&cv, c, icon)) return;
    switch (icon) {
    case KI_MOUSE_L: Mouse(cv, c, 0); break;
    case KI_MOUSE_R: Mouse(cv, c, 1); break;
    case KI_MOUSE_MOVE: case KI_MOUSE_WHEEL: Mouse(cv, c, -1); break;
    case KI_WASD: Wasd(cv, c); break;
    default: Key(cv, c, label); break;
    }
}

/* the sheet's icon for a key, or -1 (a key without one is drawn as a plain cap) */
static int IconForDik(int dik)
{
    switch (dik) {
    case 0x39: return KI_SPACE;
    case 0x2A: case 0x36: return KI_SHIFT;
    case 0x1D: case 0x9D: return KI_CTRL;
    case 0x38: case 0xB8: return KI_ALT;
    case 0x1C: return KI_ENTER;
    case 0x01: return KI_ESC;
    case 0x0F: return KI_TAB;
    case 0x23: return KI_H;
    case 0x10: return KI_Q;
    case 0x2C: return KI_Z;
    case 0x2D: return KI_X;
    case 0x2E: return KI_C;
    case 0x2F: return KI_V;
    case 0x12: return KI_E;
    case 0x13: return KI_R;
    case 0x21: return KI_F;
    case 0x0E: return KI_BACKSPACE;
    case 0x44: return KI_F10;
    }
    return -1;
}

/* the key an action is bound to now (Options > Key Bindings) */
static void BoundKey(Canvas &cv, const Cell &c, int action)
{
    const int dik = KeyActionKey(action), icon = IconForDik(dik);
    if (icon >= 0) KeyIconOr(cv, c, icon, KeyCapShort(dik));
    else Key(cv, c, KeyCapShort(dik));
}

/* the camera keys: the sheet's WASD, or the four keys now bound */
static void BoundScroll(Canvas &cv, const Cell &c)
{
    if (KeyScrollDefault()) { KeyIconOr(cv, c, KI_WASD, ""); return; }
    char l[4][8];
    const char *p[4];
    for (int i = 0; i < 4; i++) {
        snprintf(l[i], sizeof l[i], "%s", KeyCapShort(KeyActionKey(KA_SCROLL_UP + i)));
        p[i] = l[i];
    }
    Wasd(cv, c, p);
}

/* The pages with button art, by their decoded contents (FNV-1a 64 of the
 * RGBA), and their cells in 1/16 texel. The font page's cells are the
 * glyph records of the main font; the menus' legend texture
 * (__avp_art_menus_main_xboxbuttons_tga: "Select", "Back", "Press A To
 * Continue") is four 32x32 buttons. */
struct Glyph { uint8_t code; uint16_t u0, v0, u1, v1; };
static const Glyph kFontCells[] = {
    {0xA9, 0x0B7, 0x557, 0x1E7, 0x6C7}, {0xAA, 0x207, 0x557, 0x327, 0x6C7}, {0xAB, 0x347, 0x557, 0x467, 0x6C7},
    {0xAC, 0x487, 0x5C7, 0x5A7, 0x737}, {0xAD, 0x5C7, 0x5C7, 0x6B7, 0x737}, {0xAE, 0x6D7, 0x5C7, 0x7F7, 0x737},
    {0xAF, 0x817, 0x657, 0x937, 0x7C7}, {0xB0, 0x957, 0x657, 0xA37, 0x7C7}, {0xB1, 0xA57, 0x657, 0xB27, 0x7C7},
    {0xB2, 0xB47, 0x657, 0xC17, 0x7C7}, {0xB3, 0xC37, 0x657, 0xD17, 0x7C7}, {0xB4, 0xD37, 0x657, 0xE17, 0x7C7},
    {'{', 0xAC7, 0x017, 0xBE7, 0x187}, {'}', 0xC07, 0x017, 0xD27, 0x187},
    /* two glyphs no text of the game uses (a per mille sign and an oe),
     * taken over for buttons the font has no icon for: Start and Back
     * (pc_text.cpp writes them into the texts) */
    {0x88, 0xD77, 0x1A7, 0xE77, 0x317}, {0x99, 0x767, 0x437, 0x857, 0x5A7},
};
static const Glyph kMenuCells[] = {
    {0xA9, 0, 0, 512, 512}, {0xAB, 512, 0, 1024, 512}, {0xAC, 0, 512, 512, 1024}, {0xAA, 512, 512, 1024, 1024},
};
/* where the original button art sits in each of those quarters (its alpha's
 * bounds, one pixel in, 1/16 px): the game draws only about that much of a
 * quarter, so an icon filling the whole quarter lost its right and bottom
 * edges (the H key, the mice in the Alt order panel) */
static const Glyph kMenuArt[] = {
    {0xA9, 64, 32, 400, 464}, {0xAB, 512 + 96, 48, 512 + 432, 480},
    {0xAC, 112, 512 + 32, 432, 512 + 448}, {0xAA, 512 + 112, 512 + 16, 512 + 432, 512 + 448},
};
struct Page { uint64_t hash; uint32_t w, h; const Glyph *cells; int n; bool menu; };
static const Page kPages[] = {
    {0x3008650c668ed088ull, 256, 256, kFontCells, 16, false},
    {0x7f9c0ad0c7136308ull, 64, 64, kMenuCells, 4, true},
};
static const int kScale = 4;

/* draws the cell for the style, or with cv null only says whether it would */
static bool DrawGlyph(Canvas *cv, int style, uint8_t code, const Cell &c, bool menu = false)
{
    if (menu && style == PromptKeys) {                 /* the menus' Select / Back legend: Enter and Esc */
        switch (code) {
        case 0xAC: if (cv) KeyIconOr(*cv, c, KI_ENTER, "ENTER"); return true;
        case 0xAA:                                      /* Back; on the Uplink and the Shrine it is Clear and Esc exits */
            if (cv) {
                if (OrderingMenuUp()) KeyIconOr(*cv, c, KI_BACKSPACE, "BKS");
                else KeyIconOr(*cv, c, KI_ESC, "ESC");
            }
            return true;
        case 0xA9: if (cv) KeyIconOr(*cv, c, KI_X, "X"); return true;
        case 0xAB: if (cv) Key(*cv, c, "Y"); return true;
        case 0xAD:                                      /* Black: the Uplink's / Shrine's Exit, which Esc does */
            if (!OrderingMenuUp()) break;
            if (cv) KeyIconOr(*cv, c, KI_ESC, "ESC");
            return true;
        }
    }
    switch (style) {
    case PromptXboxModern:
        switch (code) {
        case 0xAD: if (cv) Plate(*cv, c, "RB", false); return true;
        case 0xB0: if (cv) Plate(*cv, c, "LB", false); return true;
        case 0xAE: if (cv) Plate(*cv, c, "RT", true); return true;
        case 0xAF: if (cv) Plate(*cv, c, "LT", true); return true;
        case '{': if (cv) Stick(*cv, c, "LS"); return true;
        case '}': if (cv) Stick(*cv, c, "RS"); return true;
        case 0x88: if (cv) StartButton(*cv, c, false); return true;
        case 0x99: if (cv) BackButton(*cv, c, 0); return true;
        }
        break;
    case PromptPlayStation:
        switch (code) {
        case 0xAC: if (cv) PsFace(*cv, c, 0); return true;
        case 0xAA: if (cv) PsFace(*cv, c, 1); return true;
        case 0xA9: if (cv) PsFace(*cv, c, 2); return true;
        case 0xAB: if (cv) PsFace(*cv, c, 3); return true;
        case 0xAD: if (cv) Plate(*cv, c, "R1", false); return true;
        case 0xB0: if (cv) Plate(*cv, c, "L1", false); return true;
        case 0xAE: if (cv) Plate(*cv, c, "R2", true); return true;
        case 0xAF: if (cv) Plate(*cv, c, "L2", true); return true;
        case '{': if (cv) Stick(*cv, c, "L"); return true;
        case '}': if (cv) Stick(*cv, c, "R"); return true;
        case 0x88: if (cv) StartButton(*cv, c, false); return true;
        case 0x99: if (cv) BackButton(*cv, c, 1); return true;
        }
        break;
    case PromptSwitch:
        switch (code) {
        case 0xAC: if (cv) Letter(*cv, c, "A", Hex(0x2A2A2A), Hex(0x8A8A8A), Hex(0xFFFFFF)); return true;
        case 0xAA: if (cv) Letter(*cv, c, "B", Hex(0x2A2A2A), Hex(0x8A8A8A), Hex(0xFFFFFF)); return true;
        case 0xA9: if (cv) Letter(*cv, c, "X", Hex(0x2A2A2A), Hex(0x8A8A8A), Hex(0xFFFFFF)); return true;
        case 0xAB: if (cv) Letter(*cv, c, "Y", Hex(0x2A2A2A), Hex(0x8A8A8A), Hex(0xFFFFFF)); return true;
        case 0xAD: if (cv) Plate(*cv, c, "R", false); return true;
        case 0xB0: if (cv) Plate(*cv, c, "L", false); return true;
        case 0xAE: if (cv) Plate(*cv, c, "ZR", true); return true;
        case 0xAF: if (cv) Plate(*cv, c, "ZL", true); return true;
        case '{': if (cv) Stick(*cv, c, "LS"); return true;
        case '}': if (cv) Stick(*cv, c, "RS"); return true;
        case 0x88: if (cv) StartButton(*cv, c, true); return true;
        case 0x99: if (cv) BackButton(*cv, c, 2); return true;
        }
        break;
    case PromptKeys:
        /* the keys the PC layout gives these buttons in play (pc_input.cpp);
         * Start is Esc (the pause menu) and Back is Tab */
        switch (code) {
        case 0xAC: if (cv) KeyIconOr(*cv, c, KI_MOUSE_L, ""); return true;
        case 0xAA: if (cv) KeyIconOr(*cv, c, KI_MOUSE_R, ""); return true;
        case 0xA9: if (cv) BoundKey(*cv, c, KA_BASE); return true;
        case 0xAB: if (cv) BoundKey(*cv, c, KA_EVENT); return true;
        case 0xAD: if (cv) BoundKey(*cv, c, KA_ABILITY); return true;
        case 0xAE: if (cv) KeyIconOr(*cv, c, KI_ALT, "ALT"); return true;
        case 0xAF: if (cv) KeyIconOr(*cv, c, KI_SHIFT, "SHF"); return true;
        case 0xB0: if (cv) KeyIconOr(*cv, c, KI_CTRL, "CTL"); return true;
        case 0xB1: if (cv) BoundKey(*cv, c, KA_AGGRESSIVE); return true;
        case 0xB2: if (cv) BoundKey(*cv, c, KA_STAND); return true;
        case 0xB3: if (cv) BoundKey(*cv, c, KA_NOATTACK); return true;
        case 0xB4: if (cv) BoundKey(*cv, c, KA_DEFENSIVE); return true;
        case '{': if (cv) BoundScroll(*cv, c); return true;
        case '}': if (cv) KeyIconOr(*cv, c, KI_MOUSE_MOVE, ""); return true;
        case 0x88: if (cv) KeyIconOr(*cv, c, KI_ESC, "ESC"); return true;
        case 0x99: if (cv) KeyIconOr(*cv, c, KI_TAB, "TAB"); return true;
        }
        break;
    }
    return false;
}

} // namespace

/* In mission play (a mission loaded and no menu holding the mouse) the menu
 * legend icons (64x64 page) are drawn as the play keys: that page also labels
 * the Alt order panel (Patrol A, Waypoint B, Follow X, Gather Y), and in play
 * those are left click, right click, H and Space (with Alt held), not the
 * menus' Enter, Esc, X and Y. The pause menu, briefing and Uplink hold the
 * mouse, so they keep Enter and Esc. */
static bool PlayContext()
{
    return m32(0x002F6990) != 0 && !MenuMouseActive();   /* GMiniMap::pThe: a mission is loaded */
}

uint32_t PromptArtGeneration(bool menuPage)
{
    uint32_t g = (uint32_t)PromptStyleEffective() + 1;
    if (menuPage && PromptStyleEffective() == PromptKeys && PlayContext()) g += 0x100;
    if (menuPage && PromptStyleEffective() == PromptKeys && OrderingMenuUp()) g += 0x200;   /* Clear is Backspace there */
    if (PromptStyleEffective() == PromptKeys) g += (KeyBindingsStamp() & 0xFFFFF) << 12;   /* the icons name the keys bound now */
    return g;
}

/* The page with the button glyphs, redrawn for the current style: true and
 * a kScale times larger RGBA image in `out` when `rgba` is that page and the
 * style is not the original art. */
bool PromptArtReplace(const uint8_t *rgba, uint32_t w, uint32_t h, std::vector<uint8_t> &out, uint32_t &ow, uint32_t &oh,
                      bool *isPage, bool *isMenuPage)
{
    if (isPage) *isPage = false;
    if (isMenuPage) *isMenuPage = false;
    const Page *pg = nullptr;
    for (const Page &p : kPages)
        if (p.w == w && p.h == h) {
            uint64_t hh = 1469598103934665603ull;
            for (size_t i = 0; i < (size_t)w * h * 4; i++) hh = (hh ^ rgba[i]) * 1099511628211ull;
            for (const Page &q : kPages)
                if (q.w == w && q.h == h && q.hash == hh) pg = &q;
            break;
        }
    if (!pg) return false;
    if (isPage) *isPage = true;
    if (isMenuPage) *isMenuPage = pg->menu;
    const bool menuMap = pg->menu && !PlayContext();         /* the menu page in play: the play keys */
    int style = PromptStyleEffective();
    if (getenv("AVPE_PC_PROMPTSTYLE")) style = atoi(getenv("AVPE_PC_PROMPTSTYLE"));   /* tests */
    if (style == PromptXbox) return false;
    {
        int any = 0;
        for (int k = 0; k < pg->n; k++) any += DrawGlyph(nullptr, style, pg->cells[k].code, Cell{}, menuMap);
        if (!any) return false;                                 /* the style keeps this page as it is */
    }
    /* bilinear 4x of the page (premultiplied, so no dark fringes), or the
     * page's sharp replacement when there is one at that size (pc_hd.cpp) */
    Canvas cv;
    cv.w = (int)w * kScale; cv.h = (int)h * kScale;
    cv.px.assign((size_t)cv.w * cv.h * 4, 0);
    uint32_t hw = 0, hh2 = 0;
    const std::vector<uint8_t> *hd = HdTexture(pg->hash, hw, hh2, rgba, w, h);
    if (hd && (int)hw == cv.w && (int)hh2 == cv.h) {
        for (size_t i = 0; i < hd->size(); i++) cv.px[i] = (*hd)[i] / 255.f;
    } else
    for (int y = 0; y < cv.h; y++) {
        float sy = (y + 0.5f) / kScale - 0.5f;
        int y0 = std::clamp((int)std::floor(sy), 0, (int)h - 1), y1 = std::min(y0 + 1, (int)h - 1);
        float fy = std::clamp(sy - y0, 0.f, 1.f);
        for (int x = 0; x < cv.w; x++) {
            float sx = (x + 0.5f) / kScale - 0.5f;
            int x0 = std::clamp((int)std::floor(sx), 0, (int)w - 1), x1 = std::min(x0 + 1, (int)w - 1);
            float fx = std::clamp(sx - x0, 0.f, 1.f);
            float acc[4] = {0, 0, 0, 0};
            const int xs[2] = {x0, x1}, ys[2] = {y0, y1};
            const float wx[2] = {1 - fx, fx}, wy[2] = {1 - fy, fy};
            for (int j = 0; j < 2; j++)
                for (int i = 0; i < 2; i++) {
                    const uint8_t *p = &rgba[((size_t)ys[j] * w + xs[i]) * 4];
                    float a = p[3] / 255.f, k = wx[i] * wy[j];
                    for (int c = 0; c < 3; c++) acc[c] += p[c] / 255.f * a * k;
                    acc[3] += a * k;
                }
            float *o = &cv.px[((size_t)y * cv.w + x) * 4];
            for (int c = 0; c < 3; c++) o[c] = acc[3] > 0 ? acc[c] / acc[3] : 0;
            o[3] = acc[3];
        }
    }
    int drawn = 0;
    for (int k = 0; k < pg->n; k++) {
        const Glyph &g = pg->cells[k];
        Cell c{g.u0 / 16.f * kScale, g.v0 / 16.f * kScale, g.u1 / 16.f * kScale, g.v1 / 16.f * kScale};
        if (!DrawGlyph(nullptr, style, g.code, c, menuMap)) continue;   /* the style keeps this one */
        cv.Clear(c.x0, c.y0, c.x1, c.y1);
        Cell d = c;                                             /* menu quarters: drawn inside the original art's area */
        if (pg->menu && k < 4)
            d = Cell{kMenuArt[k].u0 / 16.f * kScale, kMenuArt[k].v0 / 16.f * kScale, kMenuArt[k].u1 / 16.f * kScale, kMenuArt[k].v1 / 16.f * kScale};
        DrawGlyph(&cv, style, g.code, d, menuMap);
        drawn++;
    }
    if (!drawn) return false;                                   /* nothing of this page changes */
    ow = cv.w; oh = cv.h;
    out.resize((size_t)ow * oh * 4);
    for (size_t i = 0; i < out.size(); i++) out[i] = (uint8_t)std::lround(std::clamp(cv.px[i], 0.f, 1.f) * 255);
    return true;
}

} // namespace pc
