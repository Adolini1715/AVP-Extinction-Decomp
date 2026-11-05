/* AVPE-INDEX BEGIN
 * Fog.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 15, sinit-nearest 4, inferred 3, sinit-class 1
 * 23 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00139010  GFog::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edit [verified] [in: ecx,edx; pops 12]
 *   0x00139080  GFog::IsDerivedFromClassId(unsigned int)                 [verified] [pops 4]
 *   0x001390A0  GFog::SpecifyEditable(EditableInfo * &)                  [verified] [in: eax; pops 0]
 *   0x001390B0  sub_001390B0                                             [verified] [pops 4]
 *   0x001390C0  sub_001390C0                                             [verified] [in: ecx; pops 0]
 *   0x001391F0  sub_001391F0                                             [verified] [pops 4; returns eax]
 *   0x001394F0  sub_001394F0                                             [verified] [in: edx; pops 4]
 *   0x00139530  sub_00139530                                             [verified] [in: edi; pops 0]
 *   0x00139640  sub_00139640                                             [verified] [in: ecx; pops 0]
 *   0x00139670  sub_00139670                                             [verified] [in: ecx; pops 0]
 *   0x00139690  sub_00139690                                             [verified] [in: ecx; pops 0]
 *   0x001396C0  sub_001396C0                                             [verified] [in: ecx; pops 0]
 *   0x001396F0  sub_001396F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x001397E0  sub_001397E0                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x00139870  sub_00139870                                             [verified] [pops 4; returns eax]
 *   0x00139960  sub_00139960                                             [verified] [in: eax,ecx; pops 0]
 *   0x001399A0  sub_001399A0                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x00139A30  sub_00139A30                                             [verified] [pops 4; returns eax]
 *   0x00170090  sub_00170090                                             [verified] [pops 0]
 *   0x001700B0  sub_001700B0                                             [verified] [pops 0]
 *   0x001700D0  sub_001700D0                                             [verified] [pops 0]
 *   0x001700F0  sub_001700F0                                             [verified] [pops 0]
 *   0x00170110  sub_00170110                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/light.h"
using namespace avpe;

/* ========================================================================
 * Misfiled: 0x1390C0..0x139A30 are not fog code but the Xbox half of the
 * light support (PS2: PS2Lights.cpp, the Plat_ functions LightSupport.cpp
 * calls, and the CTypedHeap instances of its pools). They sit in this file
 * because the source map placed them by address; see notes/light.md.
 * ======================================================================== */
namespace avpe {

/* 0x001390C0  Light::Plat_LightDataUpdate(): the renderer's copy of a
 * changed light: colours 0..1, 1 / aperture, and for a fog volume the
 * diffuse colour packed as ARGB. */
void Plat_LightDataUpdate(uint32_t light)
{
    Light *l = gpt<Light>(light);
    PlatLight *p = gpt<PlatLight>(l->pPlat);
    const float k = 0.0039215689f;                        /* 1 / 255 (0x251F08) */
    if (l->Aperture > 0.0f)
        p->Spot = (float)(1.0 / (double)l->Aperture);
    else
        p->Spot = 0.0f;
    p->Diffuse.x = (float)((double)l->DiffuseI.x * k);
    p->Diffuse.y = (float)((double)l->DiffuseI.y * k);
    p->Diffuse.z = (float)((double)l->DiffuseI.z * k);
    p->Ambient.x = (float)((double)l->AmbientI.x * k);
    p->Ambient.y = (float)((double)l->AmbientI.y * k);
    p->Ambient.z = (float)((double)l->AmbientI.z * k);
    if (l->Type != 4)
        return;
    /* round to int the compiler's way: + 1.5 * 2^23 as float, then the
     * mantissa bits (0x251F4C = 0.49999991, so this truncates) */
    auto round = [](float v) -> int32_t {
        float t = (float)((double)v - (double)0.49999991f + 12582912.0);
        return (int32_t)(lt_bits(t) + 0xB4C00000u);
    };
    int32_t r = round(l->DiffuseI.x), g = round(l->DiffuseI.y), b = round(l->DiffuseI.z);
    r = r < 0 ? 0 : r > 0xFF ? 0xFF : r;
    g = g < 0 ? 0 : g > 0xFF ? 0xFF : g;
    b = b < 0 ? 0 : b > 0xFF ? 0xFF : b;
    p->Colour = ((((uint32_t)r | 0xFFFFFF00u) << 8 | (uint32_t)g) << 8) | (uint32_t)b;
}

/* 0x001391F0  Plat_CreateBlock(LightBucket *): the shader constant block for
 * a leaf: up to MaxDir directional lights (their ambient summed) and
 * MaxPoint point/spot lights, the unused slots neutral, and the fog volume.
 * A bucket with no lights uses the default block. */
uint32_t Plat_CreateBlock(uint32_t bucket)
{
    LightBucket *bk = gpt<LightBucket>(bucket);
    if (bk->NumDir == 0 && bk->NumPoint == 0)
        return g_DefaultBlock;
    uint32_t blk = BlockHeap::Alloc(g_BlockHeap);
    LightBlock *B = gpt<LightBlock>(blk);
    B->Ambient[0] = B->Ambient[1] = B->Ambient[2] = B->Ambient[3] = 0.0f;
    int32_t nd = 0, np = 0;
    for (int32_t i = 0; i < bk->NumDir; i++) {
        Light *l = gpt<Light>(m32(m32(bk->pDir + 4 * i)));
        PlatLight *p = gpt<PlatLight>(l->pPlat);
        if (nd >= bk->MaxDir)
            continue;
        B->Ambient[0] = B->Ambient[0] + p->Ambient.x;
        B->Ambient[1] = B->Ambient[1] + p->Ambient.y;
        B->Ambient[2] = B->Ambient[2] + p->Ambient.z;
        B->DirLight[nd].Dir = l->Direction;
        B->DirLight[nd].One = 1.0f;
        B->DirLight[nd].Diffuse = p->Diffuse;
        B->DirLight[nd].Zero = 0.0f;
        nd++;
    }
    for (int32_t i = 0; i < bk->NumPoint; i++) {
        Light *l = gpt<Light>(m32(m32(bk->pPoint + 4 * i)));
        PlatLight *p = gpt<PlatLight>(l->pPlat);
        if (np >= bk->MaxPoint)
            continue;
        auto &s = B->PointLight[np];
        s.Pos = l->Position;
        s.One = 1.0f;
        float spot = 0.0f;
        if (l->Type == 3) {
            s.Dir = l->Direction;
            spot = p->Spot;
        } else
            s.Dir = CVector{0.0f, 0.0f, -1.0f};
        s.Zero = 0.0f;
        s.Atten = l->Attenuation;
        s.Zero2 = 0.0f;
        s.Diffuse = p->Diffuse;
        s.Zero3 = 0.0f;
        s.Ambient = p->Ambient;
        s.Zero4 = 0.0f;
        B->Spot[np] = spot;
        np++;
    }
    for (; nd < 3; nd++) {
        B->DirLight[nd].Dir = CVector{0.0f, 0.0f, 1.0f};
        B->DirLight[nd].One = 1.0f;
        B->DirLight[nd].Diffuse = CVector{0.0f, 0.0f, 0.0f};
        B->DirLight[nd].Zero = 0.0f;
    }
    for (; np < 8; np++) {
        auto &s = B->PointLight[np];
        s.Pos = CVector{0.0f, 0.0f, 0.0f};
        s.One = 1.0f;
        s.Dir = CVector{0.0f, 0.0f, 1.0f};
        s.Zero = 0.0f;
        s.Atten = CVector{1.0f, 0.0f, 0.0f};
        s.Zero2 = 0.0f;
        s.Diffuse = CVector{0.0f, 0.0f, 0.0f};
        s.Zero3 = 0.0f;
        s.Ambient = CVector{0.0f, 0.0f, 0.0f};
        s.Zero4 = 0.0f;
        B->Spot[np] = 0.0f;
    }
    if (bk->pFog) {
        Light *f = gpt<Light>(m32(bk->pFog));
        B->Fog = 1;
        B->FogColour = gpt<PlatLight>(f->pPlat)->Colour;
        B->FogAtten[0] = f->Attenuation.x;
        B->FogAtten[1] = f->Attenuation.y;
    } else
        B->Fog = 0;
    return blk;
}

/* 0x001394F0  Load a light block (edx) into vertex shader constants c115..
 * (0xC4 registers) unless it is the current one; the stack argument is
 * unused. Clears a pending state (0x2D05CC) and marks the deferred state
 * dirty. */
void Plat_SetLightBlock(uint32_t block)
{
    if (block == m32(g_CurrentBlock))
        return;
    m32(g_CurrentBlock) = block;
    gcall_at(0x0013950D, 0x001718F0, 4, {0xC4}, regs().set(ECX, 0x73).set(EDX, block));   /* SetVertexShaderConstant (several) */
    if (m32(0x002D05CC)) {
        m32(0x00181148) |= 0x2000;
        m32(0x001814C0) = 0;
        m32(0x002D05CC) = 0;
    }
}

/* 0x00139530  Plat_InitTree(LightTree *): the default block has no lights
 * (neutral slots for the tree's MaxDir / MaxPoint) and is current. */
void Plat_InitTree(uint32_t tree)
{
    LightTree *t = gpt<LightTree>(tree);
    LightBlock *B = gpt<LightBlock>(g_DefaultBlock);
    B->Fog = 0;
    B->Ambient[0] = B->Ambient[1] = B->Ambient[2] = B->Ambient[3] = 0.0f;
    for (int32_t i = 0; i < t->MaxDir; i++) {
        B->DirLight[i].Dir = CVector{0.0f, 0.0f, 1.0f};
        B->DirLight[i].One = 1.0f;
        B->DirLight[i].Diffuse = CVector{0.0f, 0.0f, 0.0f};
        B->DirLight[i].Zero = 0.0f;
    }
    for (int32_t i = 0; i < t->MaxPoint; i++) {
        auto &s = B->PointLight[i];
        s.Pos = CVector{0.0f, 0.0f, 0.0f};
        s.One = 1.0f;
        s.Dir = CVector{0.0f, 0.0f, 1.0f};
        s.Zero = 0.0f;
        s.Atten = CVector{1.0f, 0.0f, 0.0f};
        s.Zero2 = 0.0f;
        s.Diffuse = CVector{0.0f, 0.0f, 0.0f};
        s.Zero3 = 0.0f;
        s.Ambient = CVector{0.0f, 0.0f, 0.0f};
        s.Zero4 = 0.0f;
        B->Spot[i] = 0.0f;
    }
    t->pDefaultBlock = g_DefaultBlock;
    m32(g_CurrentBlock) = g_DefaultBlock;
}

/* 0x001396F0  Plat_LightDataInit: CTypedHeap<PlatLight, 1>::Alloc (eax = heap) */
uint32_t Plat_LightDataInit(uint32_t heap) { return PlatLightHeap::Alloc(heap); }

} // namespace avpe

extern "C" {

void sub_001390C0(void)
{
    avpe_verify_enter(0x001390C0);
    { GuestFrame f(8); Plat_LightDataUpdate(reg(ECX)); }   /* push ecx; push esi */
    ret_void(0);
    avpe_verify_exit(0x001390C0);
}

void sub_001391F0(void)
{
    avpe_verify_enter(0x001391F0);
    uint32_t r;
    { uint32_t a0 = arg(0); GuestFrame f(0x20); r = Plat_CreateBlock(a0); }
    ret(r, 4);
    avpe_verify_exit(0x001391F0);
}

void sub_00139530(void)
{
    avpe_verify_enter(0x00139530);
    Plat_InitTree(reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x00139530);
}

/* 0x00139670  CTypedHeap<LightBucket, 1> destructor chain: the blocks go
 * back through operator delete (0x17E80) here. Returns eax: the last
 * delete's, or the caller's eax when there is no next block. */
static uint32_t BucketHeap_DeleteChain(uint32_t b, uint32_t eax)
{
    uint32_t n = m32(b + BucketHeap::Next);
    if (!n)
        return eax;
    { CallFrame c; GuestFrame f(4); BucketHeap_DeleteChain(n, eax); }
    return gcall_at(0x00139688, 0x00017E80, 0, {n});
}

/* 0x001394F0  Plat_SetLightBlock (edx = block; one unused stack argument) */
void sub_001394F0(void)
{
    avpe_verify_enter(0x001394F0);
    Plat_SetLightBlock(reg(EDX));
    ret_void(4);
    avpe_verify_exit(0x001394F0);
}

/* 0x00139640  CTypedHeap<PlatLight, 1> destructor chain (ecx = heap) */
void sub_00139640(void)
{
    avpe_verify_enter(0x00139640);
    PlatLightHeap::FreeChain(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00139640);
}

/* 0x00139670  CTypedHeap<LightBucket, 1> destructor chain (ecx = heap) */
void sub_00139670(void)
{
    avpe_verify_enter(0x00139670);
    uint32_t r;
    { GuestFrame f(4); r = BucketHeap_DeleteChain(reg(ECX), reg(EAX)); }
    ret(r, 0);
    avpe_verify_exit(0x00139670);
}

/* 0x00139690  destructor chain of the tree's 0x20-byte item heap (ecx) */
void sub_00139690(void)
{
    avpe_verify_enter(0x00139690);
    TypedHeap<0x20, 1>::FreeChain(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00139690);
}

/* 0x001396C0  CTypedHeap<LightBlock, 1> destructor chain (ecx = heap) */
void sub_001396C0(void)
{
    avpe_verify_enter(0x001396C0);
    BlockHeap::FreeChain(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x001396C0);
}

/* 0x00139960  CTypedHeap<LightBucket, 1>::Free (ecx = item, eax = heap) */
void sub_00139960(void)
{
    avpe_verify_enter(0x00139960);
    BucketHeap::Free(reg(ECX), reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00139960);
}

void sub_001396F0(void)
{
    avpe_verify_enter(0x001396F0);
    ret(Plat_LightDataInit(reg(EAX)), 0);
    avpe_verify_exit(0x001396F0);
}

void sub_001397E0(void)
{
    avpe_verify_enter(0x001397E0);
    ret(TypedHeap<0x20, 1>::ForceDepth(reg(ECX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x001397E0);
}

/* 0x00139870  CTypedHeap<LightBucket, 1>::Alloc (PS2 Plat_AquireLightBucket) */
void sub_00139870(void)
{
    avpe_verify_enter(0x00139870);
    ret(BucketHeap::Alloc(arg(0)), 4);
    avpe_verify_exit(0x00139870);
}

void sub_001399A0(void)
{
    avpe_verify_enter(0x001399A0);
    ret(BucketHeap::ForceDepth(reg(ECX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x001399A0);
}

/* 0x00139A30  CTypedHeap<.., 1>::Alloc of the tree's 0x20-byte items */
void sub_00139A30(void)
{
    avpe_verify_enter(0x00139A30);
    ret(TypedHeap<0x20, 1>::Alloc(arg(0)), 4);
    avpe_verify_exit(0x00139A30);
}

} // extern "C"

/* AVPE-CLASSGEN BEGIN: class boilerplate (Create, IsDerivedFromClassId,
 * GetParentClassId, SpecifyEditable: the editable-field table, the
 * static initialisers that register the class and compute name CRCs) in
 * the shapes every class compiles to; generated by
 * tools/classgen.py from the machine code, verified like the rest. A
 * function written by hand elsewhere in the file replaces its entry here.
 * AVPE-CLASSGEN END */
#include "avpe/classgen.h"
extern "C" {
using namespace avpe;

/* 0x00139010  GFog::Create (generated: tools/classgen.py) */
void sub_00139010(void)
{
    avpe_verify_enter(0x00139010);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x54, classgen::InlineObject{0x00207304});
    avpe_probe_note_va(0x00139010, r);
    ret(r, 12);
    avpe_verify_exit(0x00139010);
}

/* 0x00139080  GFog::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00139080(void)
{
    avpe_verify_enter(0x00139080);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F6C28}, 0x00014250), 4);
    avpe_verify_exit(0x00139080);
}

/* 0x001390A0  GFog::SpecifyEditable(EditableInfo * &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001390A0(void)
{
    avpe_verify_enter(0x001390A0);
    uint32_t a0 = arg(0);
    uint32_t r1390A0 = gcall(0x000D78D0, 4, {a0});   /* GObject::SpecifyEditable(EditableInfo * &) */
    ret(r1390A0, 4);
    avpe_verify_exit(0x001390A0);
}

/* 0x001390B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001390B0(void)
{
    avpe_verify_enter(0x001390B0);
    ret_al(0, 4);
    avpe_verify_exit(0x001390B0);
}

/* 0x00170090  static initialiser: "CLogo" = the name table's entry for it */
void sub_00170090(void)
{
    avpe_verify_enter(0x00170090);
    classgen::NameEntry(AVPE_STR(0x00207488, "CLogo"), 0x002F6C38, 0x1382E0);
    ret_void(0);
    avpe_verify_exit(0x00170090);
}

/* 0x001700B0  static initialiser: "CRendMesh" = the name table's entry for it */
void sub_001700B0(void)
{
    avpe_verify_enter(0x001700B0);
    classgen::NameEntry(AVPE_STR(0x00207474, "CRendMesh"), 0x002F6C30, 0x1383E0);
    ret_void(0);
    avpe_verify_exit(0x001700B0);
}

/* 0x001700D0  static initialiser: "CPS2Icon3D" = the name table's entry for it */
void sub_001700D0(void)
{
    avpe_verify_enter(0x001700D0);
    classgen::NameEntry(AVPE_STR(0x00207468, "CPS2Icon3D"), 0x002F6C34, 0x138AB0);
    ret_void(0);
    avpe_verify_exit(0x001700D0);
}

/* 0x001700F0  static initialiser: "CSprite" = the name table's entry for it */
void sub_001700F0(void)
{
    avpe_verify_enter(0x001700F0);
    classgen::NameEntry(AVPE_STR(0x002073D8, "CSprite"), 0x002F6C2C, 0x138AE0);
    ret_void(0);
    avpe_verify_exit(0x001700F0);
}

/* 0x00170110  static initialiser: GFog class id = GObject::AddClassId("GFog", Create, 0x8000, ...) */
void sub_00170110(void)
{
    avpe_verify_enter(0x00170110);
    m32(0x002F6C28) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0020734C, "GFog"), 0x00139010, 0x8000, 0x002E04F4});
    ret_void(0);
    avpe_verify_exit(0x00170110);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
