/* AVPE-INDEX BEGIN
 * RendFont.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 1, nearest 1
 * 2 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00134C20  CRendFontWorkspace::Attach(char *)                       [verified] [in: ecx; pops 4]
 *   0x00134C40  sub_00134C40                                             [verified] [in: ecx; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* CRendFontWorkspace: what a text render draws, a CRender resource
 * instance: vtable, two words, the text from +0xC (0x800 bytes; the whole
 * object is 0x80C, CBaseFont::OnAttach). */
extern "C" {

/* 0x00134C20  CRendFontWorkspace::Attach(char *text): copies the text in
 * (strcpy, no bound); eax is left one past the source's terminator. The PC
 * layer wraps it (platform/pc_text.cpp: button words for the prompt style),
 * so this entry is named apart and called from there. */
void avpe_dec_00134C20(void)
{
    avpe_verify_enter(0x00134C20);
    uint32_t self = reg(ECX), src = arg(0), dst = self + 0xC;
    g_edx = dst - src;
    uint8_t c;
    do {
        c = m8(src);
        m8(dst) = c;
        src++; dst++;
    } while (c);
    g_ecx = (g_ecx & ~0xFFu) | c;
    ret(src, 4);
    avpe_verify_exit(0x00134C20);
}

/* 0x00134C40  CRendFontWorkspace's scalar deleting destructor: the base
 * vtable back, then with flag 1 the block goes back to its pool (the pool's
 * free mark moves down to it). */
void sub_00134C40(void)
{
    avpe_verify_enter(0x00134C40);
    uint32_t self = reg(ECX);
    m32(self) = 0x00207AEC;
    if (arg(0) & 1) {
        uint32_t hdr = m32(self - 4), pool = m32(hdr + 8);
        m32(hdr + 8) = 0;
        if (m32(pool) > hdr) m32(pool) = hdr;
    }
    ret(self, 4);
    avpe_verify_exit(0x00134C40);
}

} // extern "C"
