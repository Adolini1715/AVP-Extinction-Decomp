/* AvP: Extinction decompilation - the SFX immediate-mode state, as the Xbox
 * compiler inlined it into every renderer (PS2: SFXBegin, SFXMaterial,
 * SFXSetPriority, SFXSetTexture, SFXSetAlpha, SFXSetColour, SFXBeginPrim,
 * SFXSetUV, SFXSetVertex are free functions; the Xbox build calls only
 * SFXEndPrim 0x130BE0 out of line). The out-of-line copies that exist
 * (SFXBegin 0x130B80, SFXSetVertex 0x1310E0, SFXSetColour 0x131130) are
 * verified in RendAPI.cpp; these helpers write the same globals. Only the
 * final memory matters (the compiler interleaves the stores with x87 work),
 * so each helper writes its globals in a natural order. */
#pragma once
#include "avpe/guest.h"
#include <cstring>

namespace avpe {
namespace sfx {

enum : uint32_t {
    Key          = 0x002D3F90,   /* sort key of the batch (SFXSetPriority) */
    Prim         = 0x002D3F94,   /* the batch's queued primitive */
    Dirty        = 0x002D3F98,   /* byte: 1 = the material changed, start a new packet */
    Count        = 0x002D3F9C,   /* vertices set since the prim began */
    Vertices     = 0x002D3FA0,   /* 48-byte vertices */
    Template     = 0x002DFF70,   /* the current vertex: xyz +0, uv +0x18, colour +0x20 */
    MaterialPtr  = 0x0026AADC,   /* material override (SFXBegin's first argument) */
    DefMaterial  = 0x0026AA80,   /* the default material, 0x17 words */
    CurMaterial  = 0x002FA2EC,   /* the batch's copy of it */
    EndPrim_VA   = 0x00130BE0,   /* SFXEndPrim(): queue the prim (RendAPI.cpp) */
};

/* SFXBegin(material, flags, prims): a new batch. The Xbox build keeps the
 * primitive descriptor at 0x2FA040.. and the list of prims at 0x2FB7F0. */
inline void Begin(uint32_t material, uint32_t flags, uint32_t prims)
{
    m32(MaterialPtr) = material;
    m32(0x002FB7F0) = 0;
    m32(0x002FB7F4) = 0x002FA04C;
    m32(0x002FB7F8) = 0;
    m16(0x002FA042) = 0;
    m16(0x002FA048) = prims > 1 ? 2 : 1;
    m16(0x002FA04A) = (uint16_t)(flags & 0x7C3);
    m32(Count) = 0;
    m32(Prim) = 0;
    m8(Dirty) = 1;
    m32(Key) = 0;
}

/* SFXMaterial(0, 0, flags, 0): the default material with these flags. */
inline void Material(uint16_t flags)
{
    m8(0x002FA2D9) = 0;
    m16(0x002FA2DA) = flags;
    std::memmove(gp(CurMaterial), gp(DefMaterial), 0x17 * 4);
}

inline void SetPriority(uint32_t p) { m32(Key) = p; }

/* SFXSetTexture: the material's texture (+0x40) */
inline void SetTexture(uint32_t tex)
{
    if (m32(CurMaterial + 0x40) != tex) {
        m32(CurMaterial + 0x40) = tex;
        m8(Dirty) = 1;
    }
}

/* SFXSetAlpha(1.0): the material's alpha (+0x3C) */
inline void SetAlphaOne()
{
    if (mf(CurMaterial + 0x3C) != 1.0f) {
        m32(CurMaterial + 0x3C) = 0x3F800000;
        m8(Dirty) = 1;
    }
}

/* SFXSetColour: 0..1 floats into the vertex template */
inline void SetColour(float r, float g, float b, float a)
{
    mf(Template + 0x20) = r;
    mf(Template + 0x24) = g;
    mf(Template + 0x28) = b;
    mf(Template + 0x2C) = a;
}
/* SFXSetColour(const CVector4 &) of 0..255 values: times 1/255 (0x251F08) */
inline void SetColour255(uint32_t c)
{
    const float k = 0.0039215689f;
    for (int i = 0; i < 4; i++)
        mf(Template + 0x20 + 4 * i) = (float)((double)mf(c + 4 * i) * k);
}

/* SFXBeginPrim: a new primitive in the batch */
inline void BeginPrim()
{
    m32(0x002FB7FC) = 0;
    m32(0x002FB800) = m32(0x002FB7F0);
}

inline void SetUV(float u, float v)
{
    mf(Template + 0x18) = u;
    mf(Template + 0x1C) = v;
}

/* SFXSetVertex: the template with this position as the next vertex */
inline void SetVertex(float x, float y, float z)
{
    uint32_t n = m32(Count);
    uint32_t v = Vertices + n * 48;
    std::memmove(gp(v), gp(Template), 48);
    mf(v) = x;
    mf(v + 4) = y;
    mf(v + 8) = z;
    m32(Count) = n + 1;
}

/* the same into slot i, the count set apart (inlined SetVertex calls after
 * the compiler folded the count, which it knows is 0 after SFXEndPrim) */
inline void SetVertexAt(uint32_t i, float x, float y, float z)
{
    uint32_t v = Vertices + i * 48;
    std::memmove(gp(v), gp(Template), 48);
    mf(v) = x;
    mf(v + 4) = y;
    mf(v + 8) = z;
}

inline uint32_t EndPrim() { return gcall(EndPrim_VA, 0, {}); }

} // namespace sfx
} // namespace avpe
