/* AVPE-INDEX BEGIN
 * RendBarIndicator.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 1
 * 1 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000E7A70  CRendBarIndicator::Render(CRender *)                     [verified] [pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* CRendBarIndicator::Render: a flat coloured rectangle (health and progress
 * bars) drawn through the immediate-mode quad path: the shared vertex
 * template at 0x2DFF70 (0x30 bytes: position, then colour at +0x20) is
 * filled in for four corners at 0x2D3FA0 (+0x30 each) and submitted with
 * 0x130BE0. */
namespace {
const uint32_t kVtx = 0x002DFF70, kQuad = 0x002D3FA0;
inline void Template(uint32_t dst) { for (int i = 0; i < 12; i++) m32(dst + 4 * i) = m32(kVtx + 4 * i); }
}

extern "C" {

/* 0x000E7A70  CRendBarIndicator::Render(CRender *r): the corners are r's
 * position (r+8) and r+0xC (the far corner): (x0,y0) (x0,y1) (x1,y1) (x1,y0)
 * at depths z0 z1 z1 z0. Colour: r+0x18 (RGBA floats; default white) times
 * the constant at 0x251F88, alpha also times the owner's fade (r+0x28,
 * +0x3C), all scaled by 0x251F08 into the template's colour. Render states
 * for an untextured, blended quad are copied in from 0x26AA80 and the
 * texture state reset (0x26AAC0 compared with r+0x10). x87 values as the
 * original keeps them (products in 53-bit precision, rounded once). */
void sub_000E7A70(void)
{
    avpe_verify_enter(0x000E7A70);
    uint32_t r = arg(0);
    uint32_t entry = g_esp, ebp0 = g_ebp;
    g_esp -= 4; m32(g_esp) = ebp0;
    g_esp = (g_esp & ~0xFu) - 0x18;
    g_esp -= 8;                                 /* push esi, edi */
    m32(g_esp + 4) = g_esi; m32(g_esp) = g_edi;
    const uint32_t L = g_esp;
    const double C = mf(0x00251F88), K = mf(0x00251F08);
    m32(L + 0x10) = 0x437F0000; m32(L + 0x14) = 0x437F0000; m32(L + 0x18) = 0x437F0000;   /* 255.0 */
    double a = C;
    if (uint32_t owner = m32(r + 0x28)) a = (double)mf(owner + 0x3C) * C;
    double red, green;
    if (uint32_t col = m32(r + 0x18)) {
        red = (double)mf(col) * C;
        green = (double)mf(col + 4) * C;
        mf(L + 0x18) = (float)((double)mf(col + 8) * C);
        a = a * mf(col + 0xC);
    } else {
        red = mf(L + 0x10);
        green = mf(L + 0x14);
    }
    m32(0x002FB7F0) = 0;
    m32(0x002FB7F4) = 0x002FA04C;
    m32(0x002FB7F8) = 0;
    m16(0x002FA042) = 0;
    mf(kVtx + 0x20) = (float)(red * K);
    m16(0x002FA048) = 1;
    m16(0x002FA04A) = 0;
    m8(0x002FA2D9) = 0;
    m16(0x002FA2DA) = 0x12;
    mf(kVtx + 0x24) = (float)(green * K);
    for (int i = 0; i < 0x17; i++) m32(0x002FA2EC + 4 * i) = m32(0x0026AA80 + 4 * i);
    mf(kVtx + 0x28) = (float)((double)mf(L + 0x18) * K);
    mf(kVtx + 0x2C) = (float)(a * K);
    uint32_t curTex = m32(0x0026AAC0);
    m32(kVtx + 0xC) = 0;
    m32(kVtx + 0x10) = 0;
    m32(kVtx + 0x14) = 0x3F800000;
    m32(0x002D3F90) = m32(r + 0x40);
    uint32_t tex = m32(r + 0x10);
    m32(0x0026AADC) = 0;
    m32(0x002D3F94) = 0;
    m8(0x002D3F98) = 1;
    if (curTex != tex) {
        m32(0x002FA32C) = tex;
        m8(0x002D3F98) = 1;
    }
    m32(0x002FB7FC) = 0;
    m32(0x002FB800) = 0;
    uint32_t p0 = m32(r + 8);
    float z0 = mf(p0 + 8);
    m32(kVtx + 0x1C) = 0;
    mf(kVtx + 0x18) = z0;
    float x0 = mf(p0), y0 = mf(p0 + 4);
    Template(kQuad);                            /* corner 0: x0, y0, z0 */
    mf(kQuad) = x0;
    mf(kQuad + 4) = y0;
    mf(kVtx + 0x18) = z0;
    m32(kVtx + 0x1C) = 0x3F800000;
    m32(kQuad + 8) = 0;
    uint32_t p1 = m32(r + 0xC);
    uint32_t y1 = m32(p1 + 4);
    Template(kQuad + 0x30);                     /* corner 1: x0, y1 */
    mf(kQuad + 0x30) = x0;
    m32(kQuad + 0x38) = 0;
    m32(kQuad + 0x34) = y1;
    m32(L + 0x14) = y1;
    float z1 = mf(m32(r + 0xC) + 8);
    mf(kVtx + 0x18) = z1;
    m32(kVtx + 0x1C) = 0x3F800000;
    m32(0x002D3F9C) = 4;
    float x1 = mf(m32(r + 0xC));
    Template(kQuad + 0x60);                     /* corner 2: x1, y1 */
    mf(kQuad + 0x60) = x1;
    mf(kVtx + 0x18) = z1;
    m32(kQuad + 0x64) = y1;
    m32(kQuad + 0x68) = 0;
    m32(kVtx + 0x1C) = 0;
    uint32_t y0b = m32(m32(r + 8) + 4);
    m32(L + 0x14) = y0b;
    Template(kQuad + 0x90);                     /* corner 3: x1, y0 */
    mf(kQuad + 0x90) = x1;
    m32(kQuad + 0x94) = y0b;
    m32(kQuad + 0x98) = 0;
    gcall_at(0x000E7CF1, 0x00130BE0, 0, {});
    g_esp = entry;
    g_ebp = ebp0;
    ret_void(4);
    avpe_verify_exit(0x000E7A70);
}

} // extern "C"
