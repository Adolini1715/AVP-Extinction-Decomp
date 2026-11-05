/* AVPE-INDEX BEGIN
 * CzFont.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 2
 * 2 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00134D10  CzFont::Render(CRender *)                                [verified] [in: ecx; pops 4]
 *   0x00134FF0  CzFont::GetCharacterWidth(unsigned int)                  [verified] [in: ecx; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* CzFont: a bitmap font. +4 space width (pixels), +8 extra spacing after
 * every glyph, +0x10 line height, +0x14 draw flags (0x100: add the render's
 * position), +0x20 glyph records (20 bytes: +6 advance and +0xA height, in
 * 1/16 pixel), +0x24 the glyph of each character code (0xFF: none).
 *
 * Text control codes (characters with no glyph): 7 ddd and 8 ddd set the x
 * cursor ddd pixels right or left of the line start, 11 ddd sets y to ddd,
 * newline goes down a line, space advances by the space width. Characters
 * flagged in the byte table at 0x26A938 (filled at run time; taller glyphs)
 * make the current line as tall as their glyph; a newline goes back to the
 * font's line height. */
namespace {
const uint32_t kZero = 0x00251EF8;         /* 0.0f */
const uint32_t kTwo32 = 0x00251F70;        /* 4294967296.0f: unsigned int to float */
const uint32_t kSixteenth = 0x0020698C;    /* 0.0625f */
const uint32_t kTallChar = 0x0026A938;     /* byte per character code */

inline double Unsigned(uint32_t v) { return (int32_t)v < 0 ? (double)(int32_t)v + mf(kTwo32) : (double)(int32_t)v; }
inline uint32_t Bits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
inline float Float(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }
inline uint32_t Glyph(uint32_t font, uint32_t index) { return m32(font + 0x20) + 20 * index; }
inline double Sixteenths(int16_t v) { return (double)v * mf(kSixteenth); }
/* the three digits after a control code */
inline int32_t Digits(uint32_t p) { return (int32_t)(m8(p) * 100 + m8(p + 1) * 10 + m8(p + 2)) - 0x14D0; }
}

extern "C" {

/* 0x00134D10  CzFont::Render(CRender *r): lays the text of r's workspace
 * (r+0x20, text at +0xC) out as glyph quads of 24 bytes (glyph index, end
 * mark at +2, x, y, 1.0, colour r+0x18) in a 0x6000-byte buffer on the stack
 * and hands them to the sprite batcher 0x13CC00 (r+0x28 in eax, r+0x40
 * target). The start is r+0x10 (x and y, if any) plus, with font flag 0x100,
 * the render's position. With a direction at r+0xC whose y is not zero the
 * text runs vertically (down for y > 0, up otherwise). The y cursor lives in
 * an x87 register throughout (53-bit precision; stored as float only in the
 * quads). The PC layer wraps it (platform/pc_text.cpp: even letter spacing), so
 * this entry is named apart and called from there. */
void avpe_dec_00134D10(void)
{
    avpe_verify_enter(0x00134D10);
    uint32_t self = reg(ECX), r = arg(0);
    {
        GuestFrame frame(0x6018);               /* _chkstk 0x147EA0 */
        GuestPush saves{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        const uint32_t L = g_esp;
        /* locals: A x cursor, B line height, C line start x, D font line height, E the render's position unless added in */
        const uint32_t A = L + 0x10, B = L + 0x14, C = L + 0x18, D = L + 0x1C, E = L + 0x20;
        uint32_t q = L + 0x24;                  /* next quad */
        uint32_t text = m32(r + 0x20) + 0xC;
        double y = mf(kZero);
        m32(A) = 0;
        if (uint32_t p = m32(r + 0x10)) {
            m32(A) = m32(p);
            y = mf(p + 4);
        }
        uint32_t pos = m32(r + 8);
        m32(E) = pos;
        if (pos && (m32(self + 0x14) & 0x100)) {
            m32(E) = 0;
            mf(A) = (float)((double)mf(A) + mf(pos));
            y += mf(pos + 4);
        }
        m32(C) = m32(A);
        mf(D) = (float)Unsigned(m32(self + 0x10));
        m32(B) = m32(D);
        if (!m8(text)) {
            /* nothing to draw */
        } else {
            GuestPush saves2{g_ebp};               /* push ebp */
            const uint32_t T = L + 0xC;         /* int to float scratch */
            uint8_t ch = m8(text);
            do {
                uint32_t g = m8(self + 0x24 + ch);
                text++;
                if (g != 0xFF) {
                    m32(q + 4) = m32(A);
                    mf(q + 8) = (float)y;
                    m32(q + 0x14) = m32(r + 0x18);
                    m16(q) = (uint16_t)g;
                    m16(q + 2) = 0;
                    m32(q + 0x10) = 0x3F800000;
                    q += 0x18;
                    uint32_t gr = Glyph(self, g);
                    int32_t adv16 = (int16_t)m16(gr + 6);
                    m32(T) = (uint32_t)adv16;
                    double adv = Sixteenths((int16_t)adv16) + (int32_t)m32(self + 8);
                    uint32_t dir = m32(r + 0xC);
                    if (dir && !(mf(dir + 4) == mf(kZero))) {
                        if (mf(dir + 4) > mf(kZero)) y = y + adv;
                        else y = y - adv;
                    } else {
                        mf(A) = (float)(adv + mf(A));
                    }
                    if (m8(kTallChar + ch)) {
                        int32_t h16 = (int16_t)m16(gr + 0xA);
                        m32(T) = (uint32_t)h16;
                        mf(B) = (float)Sixteenths((int16_t)h16);
                    }
                } else {
                    switch (ch) {
                    case 7:                     /* x = line start + ddd */
                        m32(T) = (uint32_t)Digits(text);
                        mf(A) = (float)((double)(int32_t)m32(T) + mf(C));
                        text += 3;
                        break;
                    case 8:                     /* x = line start - ddd */
                        m32(T) = (uint32_t)Digits(text);
                        mf(A) = (float)((double)mf(C) - (double)(int32_t)m32(T));
                        text += 3;
                        break;
                    case 10:                    /* newline */
                        y = y + mf(B);
                        m32(A) = m32(C);
                        m32(B) = m32(D);
                        break;
                    case 11:                    /* y = ddd */
                        m32(T) = (uint32_t)Digits(text);
                        y = (double)(int32_t)m32(T);
                        text += 3;
                        break;
                    case 0x20:                  /* space */
                        mf(A) = (float)(Unsigned(m32(self + 4)) + mf(A));
                        break;
                    default:
                        break;
                    }
                }
                ch = m8(text);
            } while (ch);
        }
        if (m8(m32(r + 0x20) + 0xC)) {
            m16(q - 0x16) = 1;                  /* end mark on the last quad */
            uint32_t flags = self + 0x14;
            m32(flags) &= ~3u;
            GuestFrame saves2(4);               /* ebp still pushed at the call */
            gcall_at(0x00134F96, 0x0013CC00, 24, {m32(r + 0x40), flags, L + 0x24, m32(E), 0, 0x18}, regs().set(EAX, m32(r + 0x28)).set(ECX, flags).set(EDX, m32(r + 0x40)));
        }
    }
    ret_void(4);
    avpe_verify_exit(0x00134D10);
}

/* 0x00134FF0  CzFont::GetCharacterWidth(unsigned c): the space width for a
 * space, 0 without a glyph, else the glyph's advance (truncated by _ftol)
 * plus the extra spacing. The argument slot is reused as scratch. Wrapped by the
 * PC layer as Render is. */
void avpe_dec_00134FF0(void)
{
    avpe_verify_enter(0x00134FF0);
    uint32_t self = reg(ECX), c = arg(0) & 0xFF;
    uint32_t w;
    if (c == 0x20) {
        w = m32(self + 4);
    } else {
        uint8_t g = m8(self + 0x24 + c);
        if (g == 0xFF) {
            w = 0;
        } else {
            int32_t adv16 = (int16_t)m16(Glyph(self, g) + 6);
            m32(g_esp + 4) = (uint32_t)adv16;
            GuestPush saves{g_esi};                /* push esi */
            fpush(Sixteenths((int16_t)adv16));
            w = gcall_at(0x00135037, 0x0014EFA4, 0, {}) + m32(self + 8);   /* _ftol */
        }
    }
    ret(w, 4);
    avpe_verify_exit(0x00134FF0);
}

} // extern "C"
