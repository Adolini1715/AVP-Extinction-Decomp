/* AVPE-INDEX BEGIN
 * TextureManager.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 1
 * 1 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00138070  CTextureManager::DeleteTexture(CInternalTexture *)       [verified] [in: esi; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
#include "avpe/ZArray.h"

/* CInternalTexture (0x30 bytes): +0 the D3D texture, +4 its locked bits,
 * +8 width, +0xC height, +0x10 pitch, +0x14 levels, +0x18 bits per pixel,
 * +0x1C D3D format, +0x20 creation flags, +0x24 a system memory copy,
 * +0x28, +0x2C/+0x2D two flags. */
extern "C" {

/* 0x00138070  CTextureManager::DeleteTexture(CInternalTexture *) (esi: the
 * texture; the argument is not read): frees the memory copy, releases the
 * D3D texture (0x170F10) and, only if it had one, frees the record. */
void sub_00138070(void)
{
    avpe_verify_enter(0x00138070);
    uint32_t tex = reg(ESI);
    if (m32(tex + 0x24)) ZFree(m32(tex + 0x24));
    uint32_t d3d = m32(tex);
    m32(tex + 0x24) = 0;
    if (d3d) {
        gcall_at(0x0013809D, 0x00170F10, 4, {d3d});            /* D3DResource_Release */
        ZFree(tex);
    }
    ret_void(4);
    avpe_verify_exit(0x00138070);
}

} // extern "C"
