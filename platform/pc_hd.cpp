/* Replacement textures for the PC build: pc/hd/<hash>.bmp.
 *
 * A texture the renderer decodes is looked up by the FNV-1a 64 hash of its
 * decoded RGBA (the hash pc_prompts.cpp recognises its pages by); a 32-bit
 * BMP with alpha of that name replaces it, at any size (texture coordinates
 * are normalised, so a 4x page lands where the original did). The sharp font
 * pages are made this way (tools/font_art/trace_fonts.py: the game's own
 * letters traced). The folder is indexed once; textures without a
 * replacement cost one hash at upload. AVPE_PC_HD=0 turns replacements off;
 * the folder is AVPE_PC_ASSETS (default pc) + /hd.
 *
 * <hash>.ovl.bmp is an overlay instead: what ships with the port. Its texels
 * are our own (the letters drawn new), except the ones set to the key colour
 * (255, 0, 255, alpha 0): those are filled at load time from the original
 * texture the game just decoded, scaled up bilinearly (premultiplied). So the
 * game's own art on a page (icons, button glyphs) never leaves the player's
 * disc; a full .bmp of the same hash wins over an overlay. */
#include "pc_platform.h"
#include "pc_settings.h"

#include <SDL.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <dirent.h>
#include <map>
#include <set>
#include <string>
#include <vector>

namespace pc {

namespace {
struct Img { std::vector<uint8_t> px; uint32_t w = 0, h = 0; bool tried = false; };
std::set<uint64_t> s_have, s_ovl;
std::map<uint64_t, Img> s_cache;
std::string s_dir;
bool s_init = false;

void Init()
{
    if (s_init) return;
    s_init = true;
    if (const char *e = getenv("AVPE_PC_HD"))
        if (!strcmp(e, "0")) return;
    s_dir = std::string(getenv("AVPE_PC_ASSETS") ? getenv("AVPE_PC_ASSETS") : "pc") + "/hd";
    if (DIR *d = opendir(s_dir.c_str())) {
        while (dirent *e = readdir(d)) {
            const char *n = e->d_name;
            size_t l = strlen(n);
            bool ovl = l == 24 && !strcmp(n + 16, ".ovl.bmp");
            if (!ovl && (l != 20 || strcmp(n + 16, ".bmp"))) continue;
            char *end = nullptr;
            uint64_t h = strtoull(std::string(n, 16).c_str(), &end, 16);
            if (end && !*end) (ovl ? s_ovl : s_have).insert(h);
        }
        closedir(d);
    }
    for (uint64_t h : s_have) s_ovl.erase(h);
    fprintf(stderr, "[PC] hd textures: %zu, overlays %zu in %s\n", s_have.size(), s_ovl.size(), s_dir.c_str());
}
} // namespace

uint64_t TexHash(const uint8_t *rgba, size_t bytes)
{
    uint64_t h = 1469598103934665603ull;
    for (size_t i = 0; i < bytes; i++) h = (h ^ rgba[i]) * 1099511628211ull;
    return h;
}

bool HdAny()
{
    Init();
    return !s_have.empty() || !s_ovl.empty();
}

bool HdHas(uint64_t hash)
{
    Init();
    return s_have.count(hash) != 0 || s_ovl.count(hash) != 0;
}

namespace {
/* the overlay's key texels from the original, bilinear (premultiplied, as pc_prompts.cpp) */
void FillKeyed(Img &im, const uint8_t *orig, uint32_t ow, uint32_t oh)
{
    float kx = (float)ow / im.w, ky = (float)oh / im.h;
    for (uint32_t y = 0; y < im.h; y++) {
        float sy = (y + 0.5f) * ky - 0.5f;
        int y0 = std::max(0, std::min((int)std::floor(sy), (int)oh - 1)), y1 = std::min(y0 + 1, (int)oh - 1);
        float fy = std::max(0.f, std::min(sy - y0, 1.f));
        for (uint32_t x = 0; x < im.w; x++) {
            uint8_t *d = &im.px[((size_t)y * im.w + x) * 4];
            if (!(d[0] == 255 && d[1] == 0 && d[2] == 255 && d[3] == 0)) continue;
            float sx = (x + 0.5f) * kx - 0.5f;
            int x0 = std::max(0, std::min((int)std::floor(sx), (int)ow - 1)), x1 = std::min(x0 + 1, (int)ow - 1);
            float fx = std::max(0.f, std::min(sx - x0, 1.f));
            float acc[4] = {0, 0, 0, 0};
            const int xs[2] = {x0, x1}, ys[2] = {y0, y1};
            const float wx[2] = {1 - fx, fx}, wy[2] = {1 - fy, fy};
            for (int j = 0; j < 2; j++)
                for (int i = 0; i < 2; i++) {
                    const uint8_t *p = &orig[((size_t)ys[j] * ow + xs[i]) * 4];
                    float a = p[3] / 255.f, k = wx[i] * wy[j];
                    for (int c = 0; c < 3; c++) acc[c] += p[c] * a * k;
                    acc[3] += a * k;
                }
            for (int c = 0; c < 3; c++) d[c] = (uint8_t)std::min(255.f, acc[3] > 0 ? acc[c] / acc[3] + 0.5f : 0.f);
            d[3] = (uint8_t)std::min(255.f, acc[3] * 255.f + 0.5f);
        }
    }
}
} // namespace

const std::vector<uint8_t> *HdTexture(uint64_t hash, uint32_t &w, uint32_t &h, const uint8_t *orig, uint32_t ow, uint32_t oh)
{
    Init();
    bool ovl = !s_have.count(hash);
    if (ovl && (!s_ovl.count(hash) || !orig || !ow || !oh)) return nullptr;
    Img &im = s_cache[hash];
    if (!im.tried) {
        im.tried = true;
        char name[32];
        snprintf(name, sizeof name, ovl ? "/%016llx.ovl.bmp" : "/%016llx.bmp", (unsigned long long)hash);
        std::string path = s_dir + name;
        if (SDL_Surface *s = SDL_LoadBMP(path.c_str())) {
            if (SDL_Surface *c = SDL_ConvertSurfaceFormat(s, SDL_PIXELFORMAT_ABGR8888, 0)) {   /* bytes R, G, B, A */
                im.w = c->w; im.h = c->h;
                im.px.resize((size_t)im.w * im.h * 4);
                SDL_LockSurface(c);
                for (uint32_t y = 0; y < im.h; y++)
                    std::memcpy(&im.px[(size_t)y * im.w * 4], (const uint8_t *)c->pixels + (size_t)y * c->pitch, (size_t)im.w * 4);
                SDL_UnlockSurface(c);
                SDL_FreeSurface(c);
            }
            SDL_FreeSurface(s);
            if (ovl && !im.px.empty()) FillKeyed(im, orig, ow, oh);
            fprintf(stderr, "[PC] hd texture %016llx: %ux%u%s\n", (unsigned long long)hash, im.w, im.h, ovl ? " (overlay)" : "");
        } else {
            fprintf(stderr, "[PC] hd texture %s: %s\n", path.c_str(), SDL_GetError());
        }
    }
    if (im.px.empty()) return nullptr;
    w = im.w; h = im.h;
    return &im.px;
}

} // namespace pc
