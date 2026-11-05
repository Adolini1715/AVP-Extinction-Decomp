/* AVPE-INDEX BEGIN
 * RendTexture.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 1
 * 1 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000EBEC0  CRendTexture::ReleaseTexture()                           [verified] [in: ebx; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
#include "avpe/ZArray.h"

extern "C" {

/* 0x000EBEC0  CRendTexture::ReleaseTexture() (ebx: this; the destructor's
 * body: vtable 0x213E3C, then the base's 0x250D54). Unless the global at
 * 0x26B410 is set, the shared texture block (0x2F6800) is freed with its
 * record and the current-texture globals cleared; the texture's own memory
 * (+0x4C) is freed. */
void sub_000EBEC0(void)
{
    avpe_verify_enter(0x000EBEC0);
    uint32_t self = reg(EBX);
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x00213E3C;
    if (!eax) {
        uint32_t blk = m32(0x002F6800);
        m32(0x002F67F8) = 0;
        if (blk) {
            gcall_at(0x000EBEE8, 0x001380C0, 0, {}, regs().set(ESI, blk));   /* CTextureBlock::Free */
            if (m32(0x002F6800)) ZFree(m32(0x002F6800));
            m32(0x002F6800) = 0;
        }
        eax = m32(self + 0x4C);
        m32(0x002F6804) = 0;
        if (eax) { ZFree(eax); eax = m32(eax - 4); }
    }
    m32(self) = 0x00250D54;
    g_eax = eax;
    ret_void(0);
    avpe_verify_exit(0x000EBEC0);
}

} // extern "C"
