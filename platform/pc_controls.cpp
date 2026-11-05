/* Options > Controls: the controller picture for the pad prompt styles.
 *
 * The page draws its picture (the Xbox "Duke" and the leader lines to its
 * buttons) from four 256x256 A8R8G8B8 tiles, one quad each, one texel per
 * unit of the 640x480 layout. The same tiles hold other Options pages' art
 * outside the part this page shows. At upload a tile is recognised by its
 * decoded content (FNV-1a 64, as the prompt pages) and, for the PlayStation,
 * Switch, Xbox modern and keyboard styles, the part the controls page shows is
 * replaced by pc/controls_<style>.bmp: the page region X -16..426,
 * Y 40..402 at 2 pixels a unit (884x724, 32-bit with alpha). The rest of the
 * tile is kept; the result is 4x like the prompt pages. The keyboard style
 * clears it: its keyboard and mouse are drawn live over the page
 * (pc_overlay.cpp ControlsArtDraw, with the bound keys lit);
 * the original Xbox style keeps the Duke; a missing file keeps it too.
 *
 * Mapping (fitted from AVPE_PC_TEXPROBE): layout X = u - cu, Y = v - cv;
 * each tile's quad covers [x0, x1) x [y0, y1) of the layout. */
#include "pc_platform.h"
#include "pc_settings.h"
#include <SDL.h>
#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>

namespace pc {
namespace {

struct Tile {
    uint64_t hash;
    float cu, cv;               /* texel = layout + c */
    float x0, x1, y0, y1;       /* the layout rectangle the page shows from it */
};
const Tile kTiles[] = {
    {0x3e50e52b9d384e57ull, 16.31f, -40.89f, -15.0f, 238.75f, 41.9f, 296.25f},
    {0x7e41668a581f1eb3ull, -237.53f, -40.69f, 238.75f, 425.0f, 41.9f, 296.25f},
    {0x316e25fdbf26f286ull, 16.31f, -240.76f, -15.0f, 238.75f, 296.25f, 400.0f},
    {0xa87778a7fe688b5dull, -237.53f, -294.15f, 238.75f, 425.0f, 296.25f, 400.0f},
};
const float kPicX0 = -16.0f, kPicY0 = 40.0f;   /* the picture's top left, layout units */
const int kPicScale = 2, kPicW = 884, kPicH = 724;
const int kOut = 4;                            /* replacement tiles: 4x */

const char *StyleName(int style)
{
    switch (style) {
    case PromptPlayStation: return "ps";
    case PromptSwitch: return "switch";
    case PromptXboxModern: return "xbox";
    case PromptKeys: return "keys";
    default: return nullptr;
    }
}

/* the style's picture, RGBA, kPicW x kPicH; empty if there is none */
const std::vector<uint8_t> &Picture(int style)
{
    static std::map<int, std::vector<uint8_t>> cache;
    auto it = cache.find(style);
    if (it != cache.end())
        return it->second;
    std::vector<uint8_t> &px = cache[style];
    const char *name = StyleName(style);
    if (!name)
        return px;
    if (style == PromptKeys) {                  /* clear: the keyboard and mouse are drawn live over it (ControlsArtDraw) */
        px.assign((size_t)kPicW * kPicH * 4, 0);
        return px;
    }
    std::string dir = getenv("AVPE_PC_ASSETS") ? getenv("AVPE_PC_ASSETS") : "pc";
    std::string path = dir + "/controls_" + name + ".bmp";
    SDL_Surface *s = SDL_LoadBMP(path.c_str());
    if (!s) {
        fprintf(stderr, "[PC] controls picture %s: %s\n", path.c_str(), SDL_GetError());
        return px;
    }
    SDL_Surface *c = SDL_ConvertSurfaceFormat(s, SDL_PIXELFORMAT_ABGR8888, 0);   /* bytes R, G, B, A */
    SDL_FreeSurface(s);
    if (!c)
        return px;
    if (c->w == kPicW && c->h == kPicH) {
        px.resize((size_t)kPicW * kPicH * 4);
        SDL_LockSurface(c);
        for (int y = 0; y < kPicH; y++)
            std::memcpy(&px[(size_t)y * kPicW * 4], (const uint8_t *)c->pixels + (size_t)y * c->pitch, (size_t)kPicW * 4);
        SDL_UnlockSurface(c);
    } else {
        fprintf(stderr, "[PC] controls picture %s is %dx%d, not %dx%d\n", path.c_str(), c->w, c->h, kPicW, kPicH);
    }
    SDL_FreeSurface(c);
    return px;
}

/* bilinear sample of an RGBA image (premultiplied while filtering) */
void Sample(const uint8_t *img, int w, int h, float x, float y, float out[4])
{
    x -= 0.5f;
    y -= 0.5f;
    int x0 = (int)std::floor(x), y0 = (int)std::floor(y);
    float fx = x - x0, fy = y - y0;
    float acc[4] = {0, 0, 0, 0};
    for (int j = 0; j < 2; j++)
        for (int i = 0; i < 2; i++) {
            int xx = std::clamp(x0 + i, 0, w - 1), yy = std::clamp(y0 + j, 0, h - 1);
            float wgt = (i ? fx : 1 - fx) * (j ? fy : 1 - fy);
            const uint8_t *p = &img[((size_t)yy * w + xx) * 4];
            float a = p[3] / 255.0f;
            acc[0] += p[0] * a * wgt;
            acc[1] += p[1] * a * wgt;
            acc[2] += p[2] * a * wgt;
            acc[3] += a * wgt;
        }
    out[3] = acc[3];
    for (int k = 0; k < 3; k++)
        out[k] = acc[3] > 1e-6f ? acc[k] / acc[3] : 0.0f;
}

} // namespace

bool ControlsPictureActive()
{
    return !Picture(PromptStyleEffective()).empty();
}

bool ControlsArtReplace(const uint8_t *rgba, uint32_t w, uint32_t h, std::vector<uint8_t> &out, uint32_t &ow, uint32_t &oh,
                        bool *isTile)
{
    if (isTile) *isTile = false;
    if (w != 256 || h != 256)
        return false;
    uint64_t hh = 1469598103934665603ull;
    for (size_t i = 0; i < (size_t)w * h * 4; i++) hh = (hh ^ rgba[i]) * 1099511628211ull;
    const Tile *t = nullptr;
    for (const Tile &k : kTiles)
        if (k.hash == hh) t = &k;
    if (!t)
        return false;
    if (isTile) *isTile = true;                 /* re-uploaded when the style changes */
    const std::vector<uint8_t> &pic = Picture(PromptStyleEffective());
    if (pic.empty())
        return false;
    ow = w * kOut;
    oh = h * kOut;
    out.assign((size_t)ow * oh * 4, 0);
    for (uint32_t y = 0; y < oh; y++)
        for (uint32_t x = 0; x < ow; x++) {
            float u = (x + 0.5f) / kOut, v = (y + 0.5f) / kOut;
            float X = u - t->cu, Y = v - t->cv;
            float c[4];
            if (X >= t->x0 - 1 && X < t->x1 + 1 && Y >= t->y0 - 1 && Y < t->y1 + 1)
                Sample(pic.data(), kPicW, kPicH, (X - kPicX0) * kPicScale, (Y - kPicY0) * kPicScale, c);
            else
                Sample(rgba, (int)w, (int)h, u, v, c);
            uint8_t *o = &out[((size_t)y * ow + x) * 4];
            for (int k = 0; k < 3; k++) o[k] = (uint8_t)std::clamp(c[k] + 0.5f, 0.0f, 255.0f);
            o[3] = (uint8_t)std::clamp(c[3] * 255.0f + 0.5f, 0.0f, 255.0f);
        }
    return true;
}

} // namespace pc
