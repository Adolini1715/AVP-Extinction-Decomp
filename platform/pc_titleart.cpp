/* AVPE_PC_TITLEART=<dir>: write the title screen's picture to <dir>/title.bmp and quit.
 *
 * The installer runs the game once this way, so the launcher's background and
 * the shortcut's icon come from the player's own disc (installer/launcher_art.py
 * cuts the alien Vitruvian figure and the logo out of it); no game art ships.
 *
 * The title screen is one 640 x 480 picture drawn as screen-space quads of
 * 256 x 256 tiles. From 40 frames after mainmenu.tbd loads, every textured
 * pre-transformed quad of the next frame is put on a 640 x 480 canvas from its
 * decoded texels (the order the game drew them in, alpha blended), so the
 * text the game draws over the picture ("Press START") is left out: it comes
 * from font pages, which are drawn as many small quads and are skipped (a
 * quad is kept only when it is at least 128 units on a side). */
#include "pc_platform.h"
#include "pc_settings.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>

extern "C" uint32_t g_avpe_frames;

namespace pc {

namespace {
struct TexCopy { uint32_t w = 0, h = 0; std::vector<uint8_t> px; };
struct Quad { uint32_t res; float x0, y0, x1, y1, u0, v0, u1, v1; };
std::map<uint32_t, TexCopy> s_tex;
std::vector<Quad> s_quads;
const char *s_dir;
int s_on = -1;
uint32_t s_menuFrame, s_frame;

bool On()
{
    if (s_on < 0) {
        s_dir = getenv("AVPE_PC_TITLEART");
        s_on = s_dir && *s_dir;
    }
    return s_on;
}
} // namespace

void TitleArtLevel(const char *name)
{
    if (!On() || !name) return;
    std::string n = name;
    for (char &c : n) c = (char)tolower((unsigned char)c);
    if (n.find("mainmenu") != std::string::npos) s_menuFrame = g_avpe_frames, s_frame = g_avpe_frames + 40;
}

void TitleArtTexture(uint32_t res, const uint8_t *rgba, uint32_t w, uint32_t h)
{
    if (!On() || !s_menuFrame || !rgba || w * h == 0) return;
    TexCopy &t = s_tex[res];
    t.w = w; t.h = h;
    t.px.assign(rgba, rgba + (size_t)w * h * 4);
}

/* a draw of the capture frame: vertices of stride 24 (x y z rhw u v), the indices it used */
void TitleArtDraw(uint32_t res, const uint8_t *verts, uint32_t stride, uint32_t first, const std::vector<uint32_t> &idx)
{
    if (!On() || !s_frame || g_avpe_frames != s_frame || !res || stride != 24 || !s_tex.count(res)) return;
    for (size_t q = 0; q + 5 < idx.size(); q += 6) {        /* triangles from quads: 6 indices a quad */
        Quad k{res, 1e9f, 1e9f, -1e9f, -1e9f, 1e9f, 1e9f, -1e9f, -1e9f};
        for (int i = 0; i < 6; i++) {
            const float *v = (const float *)(verts + (size_t)(idx[q + i] - first) * stride);
            if (v[0] < k.x0) { k.x0 = v[0]; k.u0 = v[4]; }
            if (v[0] > k.x1) { k.x1 = v[0]; k.u1 = v[4]; }
            if (v[1] < k.y0) { k.y0 = v[1]; k.v0 = v[5]; }
            if (v[1] > k.y1) { k.y1 = v[1]; k.v1 = v[5]; }
        }
        if (k.x1 - k.x0 >= 128 && k.y1 - k.y0 >= 128) s_quads.push_back(k);
    }
}

void TitleArtFrame()
{
    if (!On() || !s_frame || g_avpe_frames <= s_frame) return;
    if (s_quads.empty()) {                                   /* nothing yet (a load still running): next frame */
        s_frame = g_avpe_frames;
        if (g_avpe_frames > s_menuFrame + 600) { fprintf(stderr, "[TITLEART] no title picture found\n"); std::_Exit(3); }
        return;
    }
    const int W = 640, H = 480;
    std::vector<float> cv((size_t)W * H * 3, 0.f);
    for (const Quad &k : s_quads) {
        const TexCopy &t = s_tex[k.res];
        for (int y = std::max(0, (int)std::floor(k.y0)); y < std::min(H, (int)std::ceil(k.y1)); y++)
            for (int x = std::max(0, (int)std::floor(k.x0)); x < std::min(W, (int)std::ceil(k.x1)); x++) {
                float fu = k.u0 + (x + 0.5f - k.x0) / (k.x1 - k.x0) * (k.u1 - k.u0);
                float fv = k.v0 + (y + 0.5f - k.y0) / (k.y1 - k.y0) * (k.v1 - k.v0);
                int tx = std::min((int)t.w - 1, std::max(0, (int)std::floor(fu * t.w)));
                int ty = std::min((int)t.h - 1, std::max(0, (int)std::floor(fv * t.h)));
                const uint8_t *p = &t.px[((size_t)ty * t.w + tx) * 4];
                float a = p[3] / 255.f;
                float *d = &cv[((size_t)y * W + x) * 3];
                for (int c = 0; c < 3; c++) d[c] = d[c] * (1 - a) + p[c] * a;
            }
    }
    std::string path = std::string(s_dir) + "/title.bmp";
    FILE *f = fopen(path.c_str(), "wb");
    if (!f) { fprintf(stderr, "[TITLEART] cannot write %s\n", path.c_str()); std::_Exit(2); }
    uint32_t row = W * 3, size = row * H;
    uint8_t hdr[54] = {'B', 'M'};
    auto put32 = [&](int o, uint32_t v) { memcpy(hdr + o, &v, 4); };
    put32(2, 54 + size); put32(10, 54); put32(14, 40); put32(18, W); put32(22, H);
    hdr[26] = 1; hdr[28] = 24; put32(34, size);
    fwrite(hdr, 1, 54, f);
    std::vector<uint8_t> line(row);
    for (int y = H - 1; y >= 0; y--) {
        for (int x = 0; x < W; x++)
            for (int c = 0; c < 3; c++) line[x * 3 + c] = (uint8_t)std::lround(std::min(255.f, cv[((size_t)y * W + x) * 3 + (2 - c)]));
        fwrite(line.data(), 1, row, f);
    }
    fclose(f);
    fprintf(stderr, "[TITLEART] %zu tiles -> %s\n", s_quads.size(), path.c_str());
    std::_Exit(0);
}

} // namespace pc
