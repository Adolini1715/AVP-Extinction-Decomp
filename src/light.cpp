/* AVPE-INDEX BEGIN
 * light.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 41, class-substr 39, sinit-class 11, filled-xbox 9, class 6, filled 4
 * 110 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00055850  GStreetLight::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000558D0  GStreetLight::GetParentClassId()                         [verified] [pops 0]
 *   0x000558E0  GStreetLight::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00055D00  GDecorLight::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00055D50  GDecorLight::GetParentClassId()                          [verified] [pops 0]
 *   0x00055D60  GDecorLight::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00055DB0  sub_00055DB0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00055E10  GDecorLight::Process()                                   [verified] [in: ecx; pops 0]
 *   0x00055E70  GDecorLight::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x00055EE0  sub_00055EE0                                             [verified] [in: ecx; pops 0]
 *   0x00055F00  sub_00055F00                                             [verified] [in: ecx; pops 0]
 *   0x00055F40  sub_00055F40                                             [verified] [pops 4; returns eax]
 *   0x00056040  CTypedHeap<DecorStub, 4>::Find(TypedHeapPos &)           [verified] [in: edx; pops 4; returns eax]
 *   0x000560C0  sub_000560C0                                             [verified] [pops 4]
 *   0x00056190  CTypedHeap<DecorRender, 1>::Alloc()                      [verified] [in: eax; pops 0; returns eax]
 *   0x00056260  sub_00056260                                             [verified] [in: eax,ecx; pops 0]
 *   0x000562C0  CTypedHeap<DecorRender, 1>::Find(TypedHeapPos &)         [verified] [in: edx; pops 4; returns eax]
 *   0x00056340  sub_00056340                                             [verified] [in: eax,ecx; pops 0]
 *   0x000F1A00  GParticleLight::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000F1A70  sub_000F1A70                                             [verified] [pops 0]
 *   0x000F1A80  GParticleLight::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000FE1E0  GParticleLight::Process()                                [verified] [in: ecx; pops 0; returns eax]
 *   0x000FE980  GParticleLight::PrepareLight()                           [verified] [in: eax; pops 0]
 *   0x000FEA80  GParticleLight::OnReceiveMessage(CMessage *)             [verified] [in: ecx; pops 4]
 *   0x000FED10  GParticleLight::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4; returns eax]
 *   0x0010BF80  GLightningBolt::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x0010BFF0  GLightningBolt::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x0010C020  GLightningBolt::~GLightningBolt()                        [verified] [in: ecx; pops 4]
 *   0x0010C030  sub_0010C030                                             [lifted]  [in: ecx; pops 0]
 *   0x0010C090  GLightningBolt::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x0010C180  GLightningBolt::Render()                                 [lifted]  [in: ecx; pops 0]
 *   0x0010CD70  GLightningBolt::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x0011B500  GLight::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x0011B550  GLight::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x0011B590  sub_0011B590                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0011B760  sub_0011B760                                             [verified] [in: ecx; pops 4]
 *   0x0011B770  sub_0011B770                                             [verified] [in: ecx; pops 0]
 *   0x0011B7E0  GLight::TranslateDirection()                             [verified] [in: edi; pops 0]
 *   0x0011B930  GLight::SpecifyEditable(EditableInfo * &)                [verified] [in: eax; pops 4; returns eax]
 *   0x0011C5A0  GLight::OnReceiveMessage(CMessage *)                     [verified] [in: ecx; pops 4; returns eax]
 *   0x0011C7A0  GDirectionalLight::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0011C7F0  GDirectionalLight::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0011C830  sub_0011C830                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0011C880  GDirectionalLight::SetDirection(const CVector &)         [verified] [in: ecx; pops 4]
 *   0x0011C8E0  GDirectionalLight::Process()                             [verified] [in: ecx; pops 0]
 *   0x0011C900  GPointLight::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0011C970  GPointLight::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0011C9B0  GPointLight::Process()                                   [verified] [in: ecx; pops 0]
 *   0x0011CA60  GSpotLight::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0011CAB0  GSpotLight::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0011CAF0  sub_0011CAF0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0011CB60  GSpotLight::CalcAltPosRot()                              [verified] [in: eax; pops 0]
 *   0x0011CBD0  GSpotLight::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0011CCA0  GSpotLight::Process()                                    [verified] [in: ecx; pops 0]
 *   0x0011CE00  GSpotLight::OnReceiveMessage(CMessage *)                 [verified] [in: ecx; pops 4]
 *   0x0011D110  GStrobeLight::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0011D160  GStrobeLight::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0011D1A0  GStrobeLight::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x0011D4B0  GFadeLight::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0011D530  GFadeLight::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0011D570  GFadeLight::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0011DFA0  GFogVolume::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0011DFF0  GFogVolume::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0011E010  sub_0011E010                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0011E130  GFogVolume::~GFogVolume()                                [lifted]  [in: ecx; pops 4]
 *   0x0011E160  GFogVolume::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0011E770  sub_0011E770                                             [verified] [pops 0]
 *   0x0011E8E0  sub_0011E8E0                                             [verified] [pops 0; returns eax]
 *   0x0011E9C0  LightHandleRelease(unsigned int &)                       [verified] [in: edi; pops 0]
 *   0x0011EA10  sub_0011EA10                                             [verified] [in: eax; pops 0]
 *   0x0011EA30  sub_0011EA30                                             [verified] [in: eax; pops 0]
 *   0x0011EA50  sub_0011EA50                                             [verified] [in: eax; pops 0]
 *   0x0011EA70  sub_0011EA70                                             [verified] [pops 4]
 *   0x0011EA90  sub_0011EA90                                             [verified] [pops 4]
 *   0x0011EAB0  LightSetExtents(float, float, float, float, int, int, in [verified] [pops 32]
 *   0x0011EB30  sub_0011EB30                                             [verified] [in: ecx; pops 0]
 *   0x0011EB60  sub_0011EB60                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0011EC50  CTypedHeap<Light, 1>::Free(Light *)                      [verified] [in: eax,ecx; pops 0]
 *   0x0011ECB0  sub_0011ECB0                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x0011ED40  sub_0011ED40                                             [verified] [in: edx; pops 4; returns eax]
 *   0x0011EDC0  sub_0011EDC0                                             [lifted]  [in: ecx,esi; pops 0]
 *   0x0011EE70  sub_0011EE70                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x00139B20  Light::Plat_LightDataExit()                              [verified] [in: eax,ecx; pops 0]
 *   0x00139B60  sub_00139B60                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x00139BF0  sub_00139BF0                                             [verified] [pops 4; returns eax]
 *   0x00139CE0  sub_00139CE0                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x00139D70  sub_00139D70                                             [verified] [in: eax; pops 0]
 *   0x00139DD0  sub_00139DD0                                             [verified] [in: ecx; pops 0]
 *   0x00139EB0  sub_00139EB0                                             [lifted]  [in: ecx,edi; pops 0]
 *   0x0013B460  sub_0013B460                                             [verified] [in: ecx; pops 0]
 *   0x0013B610  sub_0013B610                                             [lifted]  [in: ecx; pops 12]
 *   0x0013BFE0  sub_0013BFE0                                             [verified] [pops 4]
 *   0x0013C830  sub_0013C830                                             [verified] [in: eax,ecx,edx; pops 0; returns eax]
 *   0x0013C890  sub_0013C890                                             [verified] [pops 4]
 *   0x0013CA60  sub_0013CA60                                             [verified] [in: eax,ecx; pops 0]
 *   0x0013CC00  sub_0013CC00                                             [lifted]  [in: eax; pops 24]
 *   0x0013D4D0  sub_0013D4D0                                             [lifted]  [in: ecx; pops 16]
 *   0x0013E7C0  sub_0013E7C0                                             [lifted]  [in: ecx; pops 0]
 *   0x0013E7D0  sub_0013E7D0                                             [verified] [in: esi; pops 0]
 *   0x00161860  sub_00161860                                             [verified] [pops 0]
 *   0x001618A0  sub_001618A0                                             [verified] [pops 0]
 *   0x0016F430  sub_0016F430                                             [verified] [pops 0]
 *   0x0016F620  sub_0016F620                                             [verified] [pops 0]
 *   0x0016F8D0  sub_0016F8D0                                             [verified] [pops 0]
 *   0x0016F8F0  sub_0016F8F0                                             [verified] [pops 0]
 *   0x0016F910  sub_0016F910                                             [verified] [pops 0]
 *   0x0016F930  sub_0016F930                                             [verified] [pops 0]
 *   0x0016F950  sub_0016F950                                             [verified] [pops 0]
 *   0x0016F970  sub_0016F970                                             [verified] [pops 0]
 *   0x0016F990  sub_0016F990                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/light.h"
#include "avpe/Particle.h"
#include "avpe/SFX.h"
#include <cmath>
using namespace avpe;

namespace avpe {

/* ======================================================================== */
/* LightSupport: light handles                                              */
/* ======================================================================== */

/* Give a handle back: its platform data, then the Light itself (the
 * aperture and radius are overwritten with marker values first). Inline in
 * LightHandleRelease and ~GLight. */
static void ReleaseLight(uint32_t h)
{
    Light *l = gpt<Light>(h);
    PlatLightHeap::Free(l->pPlat, g_PlatLightHeap);         /* Plat_LightDataExit */
    l->pPlat = 0;
    l->Aperture = lt_float(0x3DFCD35Bu);                   /* 0.1235 */
    l->Radius = lt_float(0x4145851Fu);                     /* 12.345 */
    LightHeap::Free(h, g_LightHeap);
}

/* 0x0011E9C0  LightHandleRelease(unsigned &handle) (edi) */
void LightHandleRelease(uint32_t handle)
{
    if (!m32(handle))
        return;
    ReleaseLight(m32(handle));
    m32(handle) = 0;
}

/* 0x0011E770  CullLightHandles(): this frame's list of lights (at most 128):
 * every light that is on, has a type and, unless it never culls, is in its
 * viewport's frustum. A changed light gets its colours times its intensity
 * and its platform data updated. */
void CullLightHandles()
{
    GuestFrame f(0x38);                                     /* 0x30 of locals, esi, ebx */
    uint32_t pos = f.va(0x2C);                              /* TypedHeapPos */
    m32(g_LightCount) = 0;
    m32(pos) = 0;
    m32(pos + 4) = 0xFFFFFFFEu;
    m32(pos + 8) = 0xFFFFFFFEu;
    for (uint32_t h = LightHeap::Find(pos, g_LightHeap); h; h = LightHeap::Find(pos, g_LightHeap)) {
        Light *l = gpt<Light>(h);
        uint32_t fl = l->Flags;
        if (!(fl & 2) || !l->Type)
            continue;
        if ((fl & 4) && !(fl & 8)) {
            uint32_t in = gcall_at(0x0011E7E0, 0x000E9A70, 4, {lt_bits(l->Radius)},
                                regs().set(EAX, l->Viewport).set(ECX, h + 0x6C));   /* IsInFrustrum(pos, radius) */
            if (!in)
                continue;
        }
        int32_t n = (int32_t)m32(g_LightCount);
        m32(g_LightList + 4 * n) = h;
        n++;
        m32(g_LightCount) = n;
        if (l->Flags & 1) {
            l->Flags &= ~1u;
            float I = l->Intensity;
            l->AmbientI = CVector{I * l->Ambient.x, I * l->Ambient.y, I * l->Ambient.z};
            l->DiffuseI = CVector{I * l->Diffuse.x, I * l->Diffuse.y, I * l->Diffuse.z};
            l->SpecularI = CVector{I * l->Specular.x, I * l->Specular.y, I * l->Specular.z};
            CallFrame c;
            Plat_LightDataUpdate(h);
        }
        if (n >= 0x80)
            break;
    }
}

/* ======================================================================== */
/* The light tree (LightTree / LightBucket)                                 */
/* ======================================================================== */

/* 0x00139DD0  LightBucket::Exit(): free the subtree below this bucket and
 * its light lists. */
void LightBucket_Exit(uint32_t bucket)
{
    LightBucket *b = gpt<LightBucket>(bucket);
    for (int i = 0; i < 2; i++) {
        uint32_t c = b->pChild[i];
        if (c) {
            LightBucket_Exit(c);
            BucketHeap::Free(c, g_BucketHeap);              /* Plat_ReleaseLightBucket */
        }
        b->pChild[i] = 0;
    }
    for (int32_t i = 0; i < b->NumPoint; i++)
        m32(b->pPoint + 4 * i) = 0;
    if (b->pPoint)
        ZFree(b->pPoint);
    b->pPoint = 0;
    for (int32_t i = 0; i < b->NumDir; i++)
        m32(b->pDir + 4 * i) = 0;
    if (b->pDir)
        ZFree(b->pDir);
    b->pDir = 0;
    for (int32_t i = 0; i < b->Num3; i++)
        m32(b->p3 + 4 * i) = 0;
    if (b->p3)
        ZFree(b->p3);
    b->p3 = 0;
    b->pFog = 0;
}

/* Keep one light per owner in a bucket's list: the one of the highest
 * priority takes the first one's place (inline twice in Block). */
static int32_t MergeByOwner(uint32_t list, int32_t i, int32_t kept)
{
    uint32_t e = m32(list + 4 * i);
    Light *l = gpt<Light>(m32(e));
    if (l->Owner) {
        for (int32_t j = 0; j < kept; j++) {
            Light *k = gpt<Light>(m32(m32(list + 4 * j)));
            if (k->Owner == l->Owner) {
                if (l->Priority > k->Priority)
                    m32(list + 4 * j) = e;
                return kept;
            }
        }
    }
    if (i != kept)
        m32(list + 4 * kept) = m32(list + 4 * i);
    return kept + 1;
}

/* 0x0013B460  LightBucket::Block(): for every leaf below, merge the lights
 * of one owner, take the fog volume of the highest priority out of the
 * directional list, and build the leaf's shader constant block. */
void LightBucket_Block(uint32_t bucket)
{
    LightBucket *b = gpt<LightBucket>(bucket);
    while (b->pChild[0] && b->pChild[1]) {
        { CallFrame c; GuestFrame f(0x20); LightBucket_Block(b->pChild[0]); }
        b = gpt<LightBucket>(b->pChild[1]);
    }
    int32_t kept = 0;
    for (int32_t i = 0; i < b->NumDir; i++) {
        uint32_t list = b->pDir;
        Light *l = gpt<Light>(m32(m32(list + 4 * i)));
        if (l->Type == 4) {
            uint32_t fog = b->pFog;
            if (fog && gpt<Light>(m32(fog))->Priority >= l->Priority)
                m32(list + 4 * i) = fog;
            b->pFog = m32(b->pDir + 4 * i);
            continue;
        }
        kept = MergeByOwner(list, i, kept);
    }
    b->NumDir = (int16_t)kept;
    kept = 0;
    for (int32_t i = 0; i < b->NumPoint; i++)
        kept = MergeByOwner(b->pPoint, i, kept);
    b->NumPoint = (int16_t)kept;
    GuestFrame f(0x20);
    b->pBlock = Plat_CreateBlock(gva_of(b));
}

/* 0x0013C830  LightTree::GetLightBlock(int viewport (eax), CVector &pos
 * (edx)) (ecx = tree): the block of the leaf holding pos; the default block
 * for a viewport out of range. Splits on x, or on y when SplitAxis is 0. A
 * tree with an empty node never reaches a leaf (loops, as the original). */
uint32_t LightTree_GetLightBlock(uint32_t tree, int32_t vp, uint32_t pos)
{
    LightTree *t = gpt<LightTree>(tree);
    if (vp < 0 || vp > 7)
        return t->pDefaultBlock;
    LightBucket *b = gpt<LightBucket>(t->View[vp].pRoot);
    const CVector &p = *gpt<CVector>(pos);
    while (!(b->Flags & 1)) {
        bool below = b->SplitAxis == 0.0f ? p.y < b->SplitY : p.x < b->SplitX;
        b = gpt<LightBucket>(b->pChild[below ? 0 : 1]);
    }
    return b->pBlock;
}

/* 0x0013C890  LightTree::DeleteTree(): free every viewport's tree and lists
 * and make all light blocks free. */
void LightTree_DeleteTree(uint32_t tree)
{
    LightTree *t = gpt<LightTree>(tree);
    if (!t->Built) {
        t->Built = 0;
        return;
    }
    for (int v = 0; v < 8; v++) {
        LightTreeView &V = t->View[v];
        if (V.pRoot) {
            { CallFrame c; LightBucket_Exit(V.pRoot); }
            BucketHeap::Free(V.pRoot, g_BucketHeap);
            V.pRoot = 0;
        }
        if (V.pA) {
            for (int32_t i = 0; i < V.NumA; i++) {
                TypedHeap<0x20, 1>::Free(m32(V.pA + 4 * i), g_LightEntryHeap);
                m32(V.pA + 4 * i) = 0;
            }
            if (V.pA)
                ZFree(V.pA);
            V.pA = 0;
            V.NumA = 0;
        }
        if (V.pB) {
            for (int32_t i = 0; i < V.NumB; i++) {
                TypedHeap<0x20, 1>::Free(m32(V.pB + 4 * i), g_LightEntryHeap);
                m32(V.pB + 4 * i) = 0;
            }
            if (V.pB)
                ZFree(V.pB);
            V.pB = 0;
            V.NumB = 0;
        }
        if (V.pC) {
            for (int32_t i = 0; i < V.NumC; i++) {
                if (m32(V.pC + 4 * i))
                    ZFree(m32(V.pC + 4 * i));
                m32(V.pC + 4 * i) = 0;
            }
            if (V.pC)
                ZFree(V.pC);
            V.pC = 0;
            V.NumC = 0;
        }
    }
    BlockHeap::Reset(g_BlockHeap);
    t->Built = 0;
}

static uint32_t LtAlloc(uint32_t size)
{
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, size, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0;
    }
    return p;
}

/* A viewport's edge a light is limited to (LightSetExtents flags 0x10..0x80;
 * 0x14 bytes, from the game heap). */
struct LightExtent {
    uint32_t pLight;           /* +00 */
    int16_t  m_04;             /* +04 */
    int16_t  Side;             /* +06 0: an x edge, 1: a y edge */
    float    Edge;             /* +08 */
    float    Lo, Hi;           /* +0C the extent's range on the other axis */
};
static_assert(sizeof(LightExtent) == 0x14, "LightExtent");

/* A light in a viewport's list (0x20 bytes, the 0x26ED10 pool): its index
 * in the frame list and, for a culled point or spot light, its bounds. */
struct LightEntry {
    uint32_t pLight;           /* +00 */
    int16_t  Index;            /* +04 */
    int16_t  _06;
    float    MinX, MaxX, X;    /* +08 */
    float    MinY, MaxY, Y;    /* +14 */
};
static_assert(sizeof(LightEntry) == 0x20, "LightEntry");

static void AddExtent(LightTreeView &V, uint32_t light, int16_t side, float edge, float lo, float hi)
{
    uint32_t r = LtAlloc(0x14);
    m32(V.pC + 4 * V.NumC) = r;
    LightExtent *e = gpt<LightExtent>(m32(V.pC + 4 * V.NumC));
    e->pLight = light;
    e->m_04 = 0;
    e->Side = side;
    e->Edge = edge;
    e->Lo = lo;
    e->Hi = hi;
    V.NumC++;
}

/* 0x0013BFE0  LightTree::CreateTree() (stdcall: the tree): every frame,
 * from the culled light list: per viewport, the lights that light
 * everything (A), the point and spot lights with their bounds (B) and the
 * extent edges (C) go into a root bucket, which Split (0x139EB0) divides
 * and Block turns into shader constant blocks. */
void LightTree_CreateTree(uint32_t tree)
{
    LightTree *t = gpt<LightTree>(tree);
    GuestFrame f(0x20);                                     /* 0x10 of locals, ebx, ebp, esi, edi */
    if (t->Built) {
        CallFrame c;
        GuestFrame g(8);
        LightTree_DeleteTree(tree);
    }
    t->Built = 1;
    { CallFrame c; CullLightHandles(); }
    Plat_InitTree(tree);
    for (int v = 0; v < 8; v++) {
        LightTreeView &V = t->View[v];
        V.NumA = 0;
        V.pA = 0;
        V.NumB = 0;
        V.pB = 0;
        V.NumC = 0;
        V.pC = 0;
        uint32_t r;
        { CallFrame c; GuestFrame g(0x10); r = BucketHeap::Alloc(g_BucketHeap); }
        LightBucket *b = gpt<LightBucket>(r);
        b->m_00 = 0;
        b->MaxPoint = 0;
        b->MaxDir = 0;
        b->NumPoint = 0;
        b->pPoint = 0;
        b->NumDir = 0;
        b->pDir = 0;
        b->Num3 = 0;
        b->p3 = 0;
        b->pFog = 0;
        b->pBlock = 0;
        b->Flags = 0;
        b->SplitX = b->SplitY = b->SplitAxis = b->m_34 = 0.0f;
        b->pChild[0] = b->pChild[1] = 0;
        V.pRoot = r;
        b->m_00 = (int16_t)v;
        b->MaxPoint = (int16_t)t->MaxPoint;
        b->MaxDir = (int16_t)t->MaxDir;
    }
    /* count, then allocate the lists */
    int32_t count = (int32_t)m32(g_LightCount);
    for (int32_t i = 0; i < count; i++) {
        Light *l = gpt<Light>(m32(g_LightList + 4 * i));
        for (uint32_t v = 0; v < 8; v++) {
            if (l->Viewport != v)
                continue;
            LightTreeView &V = t->View[v];
            for (uint32_t bit = 0x10; bit <= 0x80; bit <<= 1)
                if (l->Flags & bit)
                    V.NumC++;
            if (l->Flags & 4)
                V.NumB++;
            else
                V.NumA++;
        }
    }
    for (int v = 0; v < 8; v++) {
        LightTreeView &V = t->View[v];
        if (V.NumA > 0)
            V.pA = LtAlloc((uint32_t)(int32_t)V.NumA * 4);
        if (V.NumB > 0)
            V.pB = LtAlloc((uint32_t)(int32_t)V.NumB * 4);
        if (V.NumC > 0)
            V.pC = LtAlloc((uint32_t)(int32_t)V.NumC * 4);
        V.NumA = 0;
        V.NumB = 0;
        V.NumC = 0;
    }
    /* fill them */
    for (int32_t i = 0; i < (int32_t)m32(g_LightCount); i++) {
        uint32_t h = m32(g_LightList + 4 * i);
        Light *l = gpt<Light>(h);
        for (uint32_t v = 0; v < 8; v++) {
            if (l->Viewport != v)
                continue;
            LightTreeView &V = t->View[v];
            const float *x = l->Extents;
            if (l->Flags & 0x10)
                AddExtent(V, h, 0, x[0], x[2], x[3]);
            if (l->Flags & 0x20)
                AddExtent(V, h, 1, x[2], x[0], x[1]);
            if (l->Flags & 0x40)
                AddExtent(V, h, 0, x[1], x[2], x[3]);
            if (l->Flags & 0x80)
                AddExtent(V, h, 1, x[3], x[0], x[1]);
            if (l->Flags & 4) {
                if (!(l->Radius > 0.0f))
                    continue;
                uint32_t it;
                { CallFrame c; GuestFrame g(0x10); it = TypedHeap<0x20, 1>::Alloc(g_LightEntryHeap); }
                m32(V.pB + 4 * V.NumB) = it;
                V.NumB++;
                LightEntry *e = gpt<LightEntry>(it);
                e->Index = (int16_t)i;
                e->pLight = h;
                if (l->Type == 2) {
                    double r = l->Radius;
                    e->MinX = (float)((double)l->Position.x - r);
                    e->MaxX = (float)(r + l->Position.x);
                    e->X = l->Position.x;
                    e->MinY = (float)((double)l->Position.y - r);
                    e->MaxY = (float)(r + l->Position.y);
                    e->Y = l->Position.y;
                }
                if (l->Type == 3) {
                    /* a spot: its pool of light at Radius along the
                     * direction, sin(acos(1 - aperture)) * Radius + 1 wide,
                     * and at least 1 around the light */
                    float cx = (float)((double)l->Direction.x * l->Radius + l->Position.x);
                    float cy = (float)((double)l->Direction.y * l->Radius + l->Position.y);
                    fpush(1.0 - (double)l->Aperture);
                    gcall_at(0x0013C5E1, 0x0014F01C, 0, {});                   /* acos */
                    double w = x87_fsin(fpop()) * (double)l->Radius + 1.0;
                    e->MinX = (float)((double)l->Position.x - 1.0);
                    e->MaxX = (float)((double)l->Position.x + 1.0);
                    e->MinY = (float)((double)l->Position.y - 1.0);
                    e->MaxY = (float)((double)l->Position.y + 1.0);
                    double d = cx - w;
                    if (d < e->MinX)
                        e->MinX = (float)d;
                    d = cx + w;
                    if (d > e->MaxX)
                        e->MaxX = (float)d;
                    d = cy - w;
                    if (d < e->MinY)
                        e->MinY = (float)d;
                    d = w + cy;
                    if (d > e->MaxY)
                        e->MaxY = (float)d;
                }
            } else {
                uint32_t it;
                { CallFrame c; GuestFrame g(0x10); it = TypedHeap<0x20, 1>::Alloc(g_LightEntryHeap); }
                m32(V.pA + 4 * V.NumA) = it;
                LightEntry *e = gpt<LightEntry>(m32(V.pA + 4 * V.NumA));
                e->Index = (int16_t)i;
                e->pLight = h;
                V.NumA++;
            }
        }
    }
    /* the root buckets get the lists; split, then build the blocks */
    for (int v = 0; v < 8; v++) {
        LightTreeView &V = t->View[v];
        LightBucket *b = gpt<LightBucket>(V.pRoot);
        b->pPoint = LtAlloc((uint32_t)(int32_t)V.NumB * 4);
        b->NumPoint = V.NumB;
        for (int32_t i = 0; i < V.NumB; i++)
            m32(b->pPoint + 4 * i) = m32(V.pB + 4 * i);
        b->pDir = LtAlloc((uint32_t)(int32_t)V.NumA * 4);
        b->NumDir = V.NumA;
        for (int32_t i = 0; i < V.NumA; i++)
            m32(b->pDir + 4 * i) = m32(V.pA + 4 * i);
        b->p3 = LtAlloc((uint32_t)(int32_t)V.NumC * 4);
        b->Num3 = V.NumC;
        for (int32_t i = 0; i < V.NumC; i++)
            m32(b->p3 + 4 * i) = m32(V.pC + 4 * i);
        gcall_at(0x0013C800, 0x00139EB0, 0, {}, regs().set(ECX, V.pRoot).set(EDI, 8 - v));     /* LightBucket::Split */
    }
    for (int v = 0; v < 8; v++) {
        CallFrame c;
        GuestFrame g(0x20);
        LightBucket_Block(t->View[v].pRoot);
    }
}

/* ======================================================================== */
/* GLight                                                                   */
/* ======================================================================== */

/* 0x0011B7E0  GLight::TranslateDirection() (edi = this). The first time
 * (DirMode 0) the rotation is taken as a direction: normalised into
 * NormVector ((0, 0, -1) for none) and the rotation recomputed from it
 * (pitch atan2(|xy|, z), roll 0, yaw atan2(x, -y)). After that the
 * direction is the rotation's matrix row (0xE9F60). */
void GLight_TranslateDirection(uint32_t self)
{
    GLight *g = gpt<GLight>(self);
    LtAlignedFrame f(0x58, 8);                              /* ebx, esi */
    CVector &rot = g->Locator.Rotation;
    if (g->DirMode == 0) {
        CVector &n = g->NormVector;
        n = rot;
        g->DirMode = 1;
        if (n.x == 0.0f && n.y == 0.0f && n.z == 0.0f)
            n = CVector{0.0f, 0.0f, -1.0f};
        else {
            double len = std::sqrt((double)n.x * n.x + (double)n.y * n.y + (double)n.z * n.z);
            double inv = 1.0 / len;
            n.x = (float)(inv * n.x);
            n.y = (float)(inv * n.y);
            n.z = (float)(inv * n.z);
        }
        double s = std::sqrt((double)n.x * n.x + (double)n.y * n.y);
        rot.y = 0.0f;
        rot.x = (float)x87_fpatan(s, n.z);
        rot.z = (float)x87_fpatan(n.x, -(double)n.y);
        return;
    }
    m32(f.va(0x14)) = 0;
    m32(f.va(0x18)) = 0;
    m32(f.va(0x1C)) = 0;
    gcall_at(0x0011B907, 0x000E9F60, 0, {}, regs().set(ECX, f.va(0x20)).set(EDX, self + 0x4C).set(ESI, f.va(0x14)));   /* the rotation matrix */
    g->NormVector = *gpt<CVector>(f.va(0x40));   /* its third row */
}

static inline void TranslateDirection(uint32_t self)
{
    CallFrame c;
    GLight_TranslateDirection(self);
}

/* Copy the editable settings into the handle (the ctor and message 0x14) */
static void SetupLight(GLight *g, Light *l)
{
    l->Owner = g->Name;
    l->Priority = g->Priority;
}
static void CopyColours(GLight *g, Light *l)
{
    l->Intensity = g->Intensity;
    l->Ambient = g->ambC;
    l->Diffuse = g->difC;
    l->Specular = g->specC;
    l->Attenuation = g->Attenuate;
    l->Viewport = g->ViewportIndex;
    l->Radius = g->Radius;
}
static void SetExtents(GLight *g)
{
    gcall(0x0011EAB0, 32, {lt_bits(g->MinX), lt_bits(g->MaxX), lt_bits(g->MinY), lt_bits(g->MaxY),
                           g->LimitLeft, g->LimitTop, g->LimitRight, g->LimitBottom});   /* LightSetExtents */
}

/* 0x0011B590  GLight::GLight() (eax = this; returns it): outside the class
 * table build, default attenuation from the radius, the direction, a light
 * handle made current and filled from the editable settings. */
uint32_t GLight_Construct(uint32_t self)
{
    GuestFrame f(8);                                        /* edi, esi */
    gcall(GPhysical_Construct, 0, {}, regs().set(EDI, self).set(EAX, self));
    GLight *g = gpt<GLight>(self);
    g->m_vtable = 0x002102CC;                               /* GLight vtable */
    if (g_ClassTableBuild())
        return self;
    if (g->Attenuate.x == 0.0f) {
        g->Attenuate.x = lt_float(0x38D1B717u);             /* 0.0001 */
        double r = 1.0 / std::sqrt((double)g->Radius);
        g->Attenuate.y = (float)(0.25 * r);
        g->Attenuate.z = (float)r;
    }
    TranslateDirection(self);
    uint32_t h = gcall_at(0x0011B5F5, 0x0011E8E0, 0, {});                  /* LightHandleAquire */
    g->hLight = h;
    m32(g_CurrentLight) = h;
    Light *l = gpt<Light>(h);
    if (h)
        l->Flags |= 1;
    if (g->hLight)
        gpt<Light>(g->hLight)->Flags &= ~2u;
    if (h) {
        SetupLight(g, l);
        l->Type = 0;
        l->Flags &= ~4u;
        CopyColours(g, l);
    }
    SetExtents(g);
    if (h) {
        l->Position = g->Locator.Position;
        l->Direction = g->NormVector;
    }
    if (g->NoCull) {
        if (h)
            l->Flags |= 8;
    } else if (h)
        l->Flags &= ~8u;
    return self;
}

/* 0x0011B770  GLight::~GLight() body: release the handle, then the
 * GAttachable part (0xD8FE0, tail call: its eax is the result). */
uint32_t GLight_Destruct(uint32_t self)
{
    GLight *g = gpt<GLight>(self);
    g->m_vtable = 0x002102CC;
    if (g->hLight) {
        ReleaseLight(g->hLight);
        g->hLight = 0;
    }
    return gcall(0x000D8FE0, 0, {}, regs().set(EAX, self));
}

/* 0x0011C5A0  GLight::OnReceiveMessage(CMessage *): 0x14 re-reads the
 * settings, 0x11 / 0x12 set the position / rotation (+0xC) and update the
 * handle; anything else goes to GPosRot, then to the parent if it wants it.
 * Returns eax (al: handled). */
uint32_t GLight_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    GLight *g = gpt<GLight>(self);
    uint32_t type = m32(msg);
    if (type == 0x14) {
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        Light *l = gpt<Light>(h);
        if (h) {
            l->Flags |= 1;
            SetupLight(g, l);
            CopyColours(g, l);
        }
        SetExtents(g);
        if (h)
            l->Position = g->Locator.Position;
        TranslateDirection(self);
        if (h)
            l->Direction = g->NormVector;
        return (g_eax & ~0xFFu) | 1;
    }
    if (type == 0x11 || type == 0x12) {
        gcall(m32(g->m_vtable + (type == 0x11 ? 0x58 : 0x5C)), 4, {msg + 0xC}, regs().set(ECX, self));   /* SetPos / SetRot */
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        Light *l = gpt<Light>(h);
        if (type == 0x11) {
            if (h) {
                l->Flags |= 1;
                l->Position = g->Locator.Position;
            }
        } else {
            if (h)
                l->Flags |= 1;
            TranslateDirection(self);
            if (h)
                l->Direction = g->NormVector;
        }
        return (g_eax & ~0xFFu) | 1;
    }
    uint32_t r = gcall_at(0x0011C76F, 0x000D8060, 4, {msg}, regs().set(ECX, self));   /* GPosRot::OnReceiveMessage */
    if (r & 0xFF)
        return (r & ~0xFFu) | 1;
    uint32_t parent = g->m_Parent;
    r = gcall(m32(m32(parent) + 0x38), 4, {msg}, regs().set(ECX, parent));
    if (!(r & 0xFF))
        return (r & ~0xFFu) | 1;
    return gcall(m32(m32(parent) + 0x3C), 4, {msg}, regs().set(ECX, parent));
}

/* 0x0011C880  GDirectionalLight::SetDirection(const CVector &rot) */
void GDirectionalLight_SetDirection(uint32_t self, uint32_t rot)
{
    GLight *g = gpt<GLight>(self);
    uint32_t h = g->hLight;
    g->Locator.Rotation = *gpt<CVector>(rot);
    m32(g_CurrentLight) = h;
    if (h)
        gpt<Light>(h)->Flags |= 1;
    TranslateDirection(self);
    if (h)
        gpt<Light>(h)->Direction = g->NormVector;
}

/* 0x0011C9B0  GPointLight::Process(): an attached light (AttachId) attaches
 * itself to its parent if it is not yet, follows the parent's attachment
 * point and moves its handle there; the handle is switched on. Returns
 * false. */
void GPointLight_Process(uint32_t self)
{
    GLight *g = gpt<GLight>(self);
    GuestFrame f(0x18);                                     /* 0xC of locals, esi, edi, ebx */
    if (g->AttachId) {
        uint32_t parent = g->m_Parent;
        if (parent && parent != 0x0027CF58) {
            uint32_t r = gcall(m32(g->m_vtable + 0xB4), 0, {}, regs().set(ECX, self));   /* IsAttached */
            if (!r)
                gcall(m32(g->m_vtable + 0xAC), 20, {parent, 0, g->AttachId, 1, r}, regs().set(ECX, self));   /* AttachMeTo */
            if (m32(parent + 0x8C)) {
                uint32_t p = gcall(m32(m32(parent) + 0x68), 8, {f.va(0xC), g->AttachId}, regs().set(ECX, parent));
                gcall(m32(g->m_vtable + 0x58), 4, {p}, regs().set(ECX, self));             /* SetPos */
            }
            uint32_t h = g->hLight;
            m32(g_CurrentLight) = h;
            if (h) {
                gpt<Light>(h)->Flags |= 1;
                gpt<Light>(h)->Position = g->Locator.Position;
            }
        }
    }
    if (g->hLight)
        gpt<Light>(g->hLight)->Flags |= 2;
}

/* GSpotLight : GLight (0x1BC): LearnRadius 0x1A8, LookAt 0x1AC, and the
 * position it shines from, LookAt back along its direction (0x1B0). */
struct GSpotLight : GLight {
    uint32_t LearnRadius;      /* +1A8 */
    float    LookAt;           /* +1AC */
    CVector  m_AltPos;         /* +1B0 */
};
static_assert(sizeof(GSpotLight) == 0x1BC, "GSpotLight");

/* 0x0011CB60  GSpotLight::CalcAltPosRot() (eax = this): the light's own
 * position, LookAt back from the target along NormVector. */
void GSpotLight_CalcAltPosRot(uint32_t self)
{
    GSpotLight *s = gpt<GSpotLight>(self);
    double L = s->LookAt;
    float dy = (float)(L * s->NormVector.y), dz = (float)(L * s->NormVector.z);
    const CVector &p = s->Locator.Position;
    s->m_AltPos.x = (float)((double)p.x - L * s->NormVector.x);   /* the product kept in a register */
    s->m_AltPos.y = p.y - dy;
    s->m_AltPos.z = p.z - dz;
}

static inline void CalcAltPosRot(uint32_t self)
{
    CallFrame c;
    GuestFrame f(0x18);
    GSpotLight_CalcAltPosRot(self);
}

/* Learn the radius from the ground below (message 0x11 of a spot or
 * particle light with LearnRadius): the height above the ground over
 * (1 - cosA), plus one, for the object and the current handle. The ground
 * height is stored in the message argument's slot (argslot), as the
 * original does. */
static void LearnRadiusFromGround(uint32_t self, uint32_t argslot)
{
    GLight *g = gpt<GLight>(self);
    uint32_t p = gcall(m32(g->m_vtable + 0x4C), 0, {}, regs().set(ECX, self));           /* GetPos */
    gcall(0x000DB250, 16, {m32(0x002F6880), m32(p), m32(p + 4), m32(p + 8)});          /* ground height (st0) */
    float ground = (float)fpop();
    mf(argslot) = ground;
    p = gcall(m32(g->m_vtable + 0x4C), 0, {}, regs().set(ECX, self));
    double d = (double)mf(p + 8) - (double)ground;
    if (g->cosA < 1.0f)
        g->Radius = (float)(d / (1.0 - (double)g->cosA));
    else
        g->Radius = (float)d;
    double r = (double)g->Radius + 1.0;
    g->Radius = (float)r;
    if (m32(g_CurrentLight))
        gpt<Light>(m32(g_CurrentLight))->Radius = (float)r;
}

/* The parent's chance at a message no light handles (GLight's tail). */
static uint32_t PassToParent(GLight *g, uint32_t msg)
{
    uint32_t parent = g->m_Parent;
    uint32_t r = gcall(m32(m32(parent) + 0x38), 4, {msg}, regs().set(ECX, parent));
    if (!(r & 0xFF))
        return (r & ~0xFFu) | 1;
    return gcall(m32(m32(parent) + 0x3C), 4, {msg}, regs().set(ECX, parent));
}

/* 0x0011CE00  GSpotLight::OnReceiveMessage(CMessage *): as GLight's, with
 * the aperture from cosA and the handle at the alternative position;
 * 0x11 learns the radius. Returns eax (al: handled). */
uint32_t GSpotLight_OnReceiveMessage(uint32_t self, uint32_t msg, uint32_t argslot)
{
    GSpotLight *g = gpt<GSpotLight>(self);
    uint32_t type = m32(msg);
    if (type == 0x14) {
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        Light *l = gpt<Light>(h);
        if (h) {
            l->Flags |= 1;
            SetupLight(g, l);
            l->Intensity = g->Intensity;
            l->Ambient = g->ambC;
            l->Diffuse = g->difC;
            l->Specular = g->specC;
            l->Aperture = g->cosA;
            l->Attenuation = g->Attenuate;
            l->Viewport = g->ViewportIndex;
            l->Radius = g->Radius;
        }
        SetExtents(g);
        TranslateDirection(self);
        if (h)
            l->Direction = g->NormVector;
        CalcAltPosRot(self);
        if (h)
            l->Position = g->m_AltPos;
        return (g_eax & ~0xFFu) | 1;
    }
    if (type == 0x11) {
        gcall(m32(g->m_vtable + 0x58), 4, {msg + 0xC}, regs().set(ECX, self));          /* SetPos */
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        if (h)
            gpt<Light>(h)->Flags |= 1;
        CalcAltPosRot(self);
        if (h)
            gpt<Light>(h)->Position = g->m_AltPos;
        if (g->LearnRadius)
            LearnRadiusFromGround(self, argslot);
        return (g_eax & ~0xFFu) | 1;
    }
    if (type == 0x12) {
        gcall(m32(g->m_vtable + 0x5C), 4, {msg + 0xC}, regs().set(ECX, self));          /* SetRot */
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        if (h)
            gpt<Light>(h)->Flags |= 1;
        TranslateDirection(self);
        CalcAltPosRot(self);
        if (h) {
            gpt<Light>(h)->Position = g->m_AltPos;
            gpt<Light>(h)->Direction = g->NormVector;
        }
        g->m_Render.m_pPos = self + 0x1B0;
        g->m_Render.m_pRot = self + 0x4C;
        g->m_Render.m_18 = 0;
        g->m_Render.m_pData = 0;
        return (g_eax & ~0xFFu) | 1;
    }
    uint32_t r;
    { CallFrame c; GuestFrame f(8); r = GLight_OnReceiveMessage(self, msg); }
    if (r & 0xFF)
        return (r & ~0xFFu) | 1;
    return PassToParent(g, msg);
}

/* 0x0011CCA0  GSpotLight::Process(): the handle is on and the render
 * object draws at the alternative position. While the light tree is being
 * rebuilt (0x2F6778) the parent processes instead. An attached light
 * follows its parent's attachment point (position and direction through
 * the point's matrix). Returns al. */
uint32_t GSpotLight_Process(uint32_t self)
{
    GSpotLight *g = gpt<GSpotLight>(self);
    LtAlignedFrame f(0x68, 8);                              /* esi, edi */
    if (g->hLight)
        gpt<Light>(g->hLight)->Flags |= 2;
    g->m_Render.m_pRot = self + 0x4C;
    g->m_Render.m_pPos = self + 0x1B0;
    g->m_Render.m_18 = 0;
    g->m_Render.m_pData = 0;
    if (m8(0x002F6778)) {
        uint32_t parent = g->m_Parent;
        uint32_t r = gcall(m32(m32(parent) + 8), 0, {}, regs().set(ECX, parent));
        return (r & ~0xFFu) | 1;
    }
    uint32_t parent = g->m_Parent;
    if (g->AttachId && parent && parent != 0x0027CF58) {
        uint32_t pos = f.va(0x18), dir = f.va(0x24), mat = f.va(0x30), pmat = f.va(0x14);
        m32(pmat) = 0;
        if (m32(parent + 0x8C))
            gcall_at(0x0011CD46, 0x000DAAD0, 12, {g->AttachId, pmat, mat}, regs().set(EAX, parent + 0x70));   /* the attachment point's matrix */
        *gpt<CVector>(dir) = g->NormVector;
        uint32_t p = gcall(m32(g->m_vtable + 0x4C), 0, {}, regs().set(ECX, self));        /* GetPos */
        *gpt<CVector>(pos) = *gpt<CVector>(p);
        if (m32(pmat)) {
            gcall(0x00056340, 0, {}, regs().set(EAX, pos).set(ECX, mat));                  /* pos *= mat */
            m32(mat + 0x30) = 0;
            m32(mat + 0x34) = 0;
            m32(mat + 0x38) = 0;
            gcall(0x00056340, 0, {}, regs().set(EAX, dir).set(ECX, mat));                  /* dir *= its rotation */
        }
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        if (h)
            gpt<Light>(h)->Flags |= 1;
        gcall_at(0x0011CDD2, 0x0011EA30, 0, {}, regs().set(EAX, pos));                                   /* LightSetPosition */
        gcall_at(0x0011CDDB, 0x0011EA10, 0, {}, regs().set(EAX, dir));                                   /* LightSetDirection */
        g->m_AltPos = *gpt<CVector>(pos);
    }
    return g_eax & ~0xFFu;
}

/* GParticleLight : GLight (0x1E4). */
struct GParticleLight : GLight {
    uint32_t pParticleOverride;  /* +1A8 */
    uint32_t pParticle;          /* +1AC ParticleDef: its intensity range at +0x88 */
    uint32_t m_1B0;
    float    m_1B4;              /* +1B4 time */
    float    m_Scale;            /* +1B8 the range's value */
    float    m_InvScale;         /* +1BC */
    uint32_t m_1C0;
    uint32_t LearnRadius;        /* +1C4 */
    uint32_t LightType;          /* +1C8 0 point, 1 directional, 2 spot */
    uint8_t  _1CC[0x08];
    uint32_t SoundID;            /* +1D4 */
    float    SoundOnIntensity;   /* +1D8 */
    float    SoundOffIntensity;  /* +1DC */
    uint32_t m_1E0;
};
static_assert(sizeof(GParticleLight) == 0x1E4 && offsetof(GParticleLight, LightType) == 0x1C8, "GParticleLight");

/* A range {min, max, exponent} as the compiler inlines it (0x1156A0 out of
 * line): the draw is rounded to float before the exponent is applied. */
static double RangeValue(uint32_t r)
{
    float lo = mf(r), hi = mf(r + 4);
    if (lo == hi)
        return lo;
    gcall(0x00027630, 4, {0x3F800000});                     /* CRandom::Rand(1.0f) */
    double x = fpop();
    if (m32(r + 8) != 0x3F800000) {                         /* exponent != 1.0f, compared as bits */
        fpush((float)x);
        fpush(mf(r + 8));
        gcall(0x0014F7E4, 0, {});                           /* _CIpow */
        x = fpop();
    }
    return ((double)hi - lo) * x + lo;
}

/* 0x000FE980  GParticleLight::PrepareLight() (eax = this): a new scale from
 * the particle's range, and the handle's type from LightType. */
void GParticleLight_PrepareLight(uint32_t self)
{
    GParticleLight *g = gpt<GParticleLight>(self);
    GuestFrame f(0xC);                                      /* ecx slot, esi, edi */
    uint32_t p = g->pParticle;
    if (!p)
        return;
    g->m_1B4 = 0.0f;
    double v = RangeValue(p + 0x88);
    g->m_Scale = (float)v;
    uint32_t h = g->hLight;
    m32(g_CurrentLight) = h;
    g->m_InvScale = (float)(1.0 / v);
    Light *l = gpt<Light>(h);
    if (h)
        l->Flags |= 1;
    switch (g->LightType) {
    case 0:
        if (h) {
            l->Type = 1;
            l->Flags &= ~4u;
        }
        break;
    case 1:
        if (h) {
            l->Type = 2;
            l->Flags |= 4;
        }
        break;
    case 2:
        if (h) {
            l->Type = 3;
            l->Flags |= 4;
        }
        break;
    }
}

/* The engine's random draw as the compiler inlines it (CRandom: two
 * table-driven words at 0x2CC280/0x2CC284), scaled to [0, 1). */
static double InlineRand1()
{
    uint32_t seed = m32(0x002CC284) + 0x30003;
    uint32_t a = m32(0x0026AFA0 + 4 * ((seed >> 8) & 0xFF)), b = m32(0x0026AFA0 + 4 * (seed & 0xFF));
    m32(0x002CC284) = seed;
    uint32_t r = m32(0x002CC280) + a + b;
    m32(0x002CC280) = r;
    return (double)(int32_t)(r & 0xFFFFFF) * (double)lt_float(0x33800001u);   /* 2^-24 (rounded up) */
}

/* 0x000FE1E0  GParticleLight::Process(): step the light's particle chain at
 * 30 Hz (a particle's life is its range's value; then the next one in the
 * chain, or the object goes), blend the editable colours, radius,
 * attenuation and cone towards the next particle's, update the handle
 * (attached lights follow their parent), and start or stop the light's
 * sound as its brightness crosses SoundOn/SoundOff. Returns al: true when
 * the light is done (the vtable slot 2 call). */
uint32_t GParticleLight_Process(uint32_t self)
{
    GParticleLight *g = gpt<GParticleLight>(self);
    LtAlignedFrame f(0x74, 0xC);                            /* ebx, esi, edi */
    const uint32_t sp = f.va(0);
    const float DT = lt_float(0x3D088889u);                 /* 1 / 30 */
    if (g->pParticleOverride) {
        g->pParticle = g->pParticleOverride;
        g->pParticleOverride = 0;
        CallFrame c;
        GParticleLight_PrepareLight(self);
    }
    if (!g->pParticle)
        return gcall(m32(g->m_vtable + 8), 0, {}, regs().set(ECX, self)) & ~0xFFu | 1;
    if (m32(self + 0x1B0) == 0xFF7FFFFFu)
        m32(self + 0x1B0) = 0;
    float acc = (float)((double)mf(0x002F68A0) + mf(self + 0x1B0));
    mf(self + 0x1B0) = acc;
    mf(sp + 0x10) = acc;
    if (!(acc < DT)) {
        do {
            double x = (double)g->m_1B4 + DT;
            g->m_1B4 = (float)x;
            double y = x * g->m_InvScale;
            mf(self + 0x1C0) = (float)y;
            if (!(y < 1.0)) {
                g->m_1B4 = (float)(x - g->m_Scale);
                uint32_t p = m32(g->pParticle + 0x98);
                g->pParticle = p;
                if (!p)
                    return gcall(m32(g->m_vtable + 8), 0, {}, regs().set(ECX, self)) & ~0xFFu | 1;
                double v;
                float lo = mf(p + 0x88), hi = mf(p + 0x8C);
                if (lo == hi)
                    v = lo;
                else {
                    double r = InlineRand1();
                    mf(sp + 0x14) = (float)r;
                    if (m32(p + 0x90) != 0x3F800000) {
                        fpush((float)r);
                        fpush(mf(p + 0x90));
                        gcall_at(0x000FE345, 0x0014F7E4, 0, {});           /* _CIpow */
                        r = fpop();
                    }
                    v = ((double)mf(p + 0x8C) - mf(p + 0x88)) * r + mf(p + 0x88);
                }
                g->m_Scale = (float)v;
                g->m_InvScale = (float)(1.0 / v);
            }
            mf(sp + 0x10) = (float)((double)mf(sp + 0x10) - DT);
            mf(self + 0x1B0) = (float)((double)mf(self + 0x1B0) - DT);
        } while (!(mf(sp + 0x10) < DT));
    }
    /* how far into the particle: 0 .. 1 */
    double prod = (double)g->m_InvScale * g->m_1B4;
    mf(self + 0x1C0) = (float)prod;
    float t = (float)(prod - 1.0);
    uint32_t tb = lt_bits(t);
    tb &= (uint32_t)((int32_t)tb >> 31);
    t = (float)((double)lt_float(tb) + 1.0);
    tb = lt_bits(t);
    tb &= ~(uint32_t)((int32_t)tb >> 31);
    m32(self + 0x1C0) = tb;
    m32(sp + 0x10) = tb;
    const float c = lt_float(tb);
    uint32_t d = g->pParticle;
    if (!(m8(d + 0x6C) & 1)) {                              /* not a light particle: off */
        uint32_t eax = g->hLight;                           /* eax as the original leaves it */
        if (g->hLight)
            gpt<Light>(g->hLight)->Flags &= ~2u;
        if (g->SoundID) {
            m32(self + 0x1E0) = 0;
            eax = LtFnstswAx(eax, g->SoundOffIntensity, 0.0);
            if (!(g->SoundOffIntensity < 0.0f)) {
                uint32_t snd = m32(0x002F6834);
                eax = gcall(0x000E17D0, 4, {snd}, regs().set(EDX, self + 0x1D0));    /* the sound's status */
                if (m8(g_edx) & 2)
                    eax = gcall(0x000E15A0, 4, {snd}, regs().set(EDX, g_edx));       /* stop it */
            }
        }
        return eax & ~0xFFu;
    }
    g->difC = *gpt<CVector>(d);
    g->ambC = *gpt<CVector>(d + 0x10);
    m32(self + 0x14C) = m32(d + 0x2C);
    g->Attenuate = *gpt<CVector>(d + 0x20);
    m32(self + 0x144) = m32(d + 0x68);
    uint32_t nx = m32(d + 0x98);
    if (nx) {
        double w = 1.0 - (double)c;
        g->difC = CVector{(float)(w * g->difC.x), (float)(w * g->difC.y), (float)(w * g->difC.z)};
        g->ambC = CVector{(float)(w * g->ambC.x), (float)(w * g->ambC.y), (float)(w * g->ambC.z)};
        g->Radius = (float)(w * g->Radius);
        g->Attenuate = CVector{(float)(w * g->Attenuate.x), (float)(w * g->Attenuate.y), (float)(w * g->Attenuate.z)};
        g->cosA = (float)(w * g->cosA);
        uint32_t v = gcall(0x001156F0, 4, {tb}, regs().set(EAX, sp + 0x30).set(ECX, m32(g->pParticle + 0x98)));
        CVector a = *gpt<CVector>(v);
        g->difC = CVector{a.x + g->difC.x, a.y + g->difC.y, a.z + g->difC.z};
        v = gcall(0x001156F0, 4, {m32(self + 0x1C0)}, regs().set(EAX, sp + 0x30).set(ECX, m32(g->pParticle + 0x98) + 0x10));
        a = *gpt<CVector>(v);
        g->ambC = CVector{a.x + g->ambC.x, a.y + g->ambC.y, a.z + g->ambC.z};
        g->Radius = (float)((double)mf(m32(g->pParticle + 0x98) + 0x2C) * mf(self + 0x1C0) + g->Radius);
        v = gcall_at(0x000FE644, 0x0002ACB0, 4, {m32(self + 0x1C0)}, regs().set(EAX, sp + 0x18).set(ECX, m32(g->pParticle + 0x98) + 0x20));
        a = *gpt<CVector>(v);
        g->Attenuate = CVector{g->Attenuate.x + a.x, a.y + g->Attenuate.y, a.z + g->Attenuate.z};
        g->cosA = (float)((double)mf(m32(g->pParticle + 0x98) + 0x68) * mf(self + 0x1C0) + g->cosA);
    }
    if (g->hLight)
        gpt<Light>(g->hLight)->Flags |= 2;
    uint32_t h = g->hLight;
    m32(g_CurrentLight) = h;
    if (h) {
        Light *l = gpt<Light>(h);
        l->Flags |= 1;
        l->Ambient = g->ambC;
        l->Diffuse = g->difC;
        l->Specular = g->specC;
    }
    uint32_t pp = gcall(m32(g->m_vtable + 0x4C), 0, {}, regs().set(ECX, self));        /* GetPos */
    const uint32_t POS = sp + 0x24, DIR = sp + 0x18, MAT = sp + 0x40;
    *gpt<CVector>(POS) = *gpt<CVector>(pp);
    uint32_t parent = g->m_Parent;
    if (g->LightType == 1) {
        if (g->AttachId && g->m_Parent && g->m_Parent != 0x0027CF58) {
            parent = g->m_Parent;
            uint32_t r = gcall(m32(g->m_vtable + 0xB4), 0, {}, regs().set(ECX, self));   /* IsAttached */
            if (!r)
                gcall(m32(g->m_vtable + 0xAC), 20, {parent, 0, g->AttachId, 1, 0}, regs().set(ECX, self));
            m32(sp + 0x14) = g->m_vtable;
            uint32_t q = gcall(m32(m32(parent) + 0x68), 8, {sp + 0x18, g->AttachId}, regs().set(ECX, parent));
            gcall(m32(m32(sp + 0x14) + 0x58), 4, {q}, regs().set(ECX, self));            /* SetPos */
            gcall(0x0011EA30, 0, {}, regs().set(EAX, self + 0x40));                        /* LightSetPosition */
        }
        gcall(0x0011EA50, 0, {}, regs().set(EAX, self + 0x154));                          /* LightSetAttenuation */
        if (m32(g_CurrentLight))
            m32(m32(g_CurrentLight) + 0x88) = m32(self + 0x14C);
    } else if (g->LightType == 2) {
        if (g->AttachId && g->m_Parent && g->m_Parent != 0x0027CF58) {
            parent = g->m_Parent;
            m32(sp + 0x10) = 0;
            if (m32(parent + 0x8C))
                gcall_at(0x000FE808, 0x000DAAD0, 12, {g->AttachId, sp + 0x10, MAT}, regs().set(EAX, parent + 0x70));
            *gpt<CVector>(DIR) = g->NormVector;
            if (m32(sp + 0x10)) {
                gcall(0x00056340, 0, {}, regs().set(EAX, POS).set(ECX, MAT));
                m32(MAT + 0x30) = 0;
                m32(MAT + 0x34) = 0;
                m32(MAT + 0x38) = 0;
                gcall(0x00056340, 0, {}, regs().set(EAX, DIR).set(ECX, MAT));
            }
            gcall(0x0011EA30, 0, {}, regs().set(EAX, POS));
            gcall_at(0x000FE86E, 0x0011EA10, 0, {}, regs().set(EAX, DIR));
        }
        gcall_at(0x000FE87A, 0x0011EA90, 4, {m32(self + 0x144)});                                        /* LightSetArpeture */
        gcall(0x0011EA50, 0, {}, regs().set(EAX, self + 0x154));
        gcall_at(0x000FE891, 0x0011EA70, 4, {m32(self + 0x14C)});                                        /* LightSetRadius */
    }
    if (g->SoundID) {
        double lum = (double)g->difC.z * lt_float(0x3DE978D5u) + (double)g->difC.y * lt_float(0x3F1645A2u);
        lum = lum + (double)g->difC.x * lt_float(0x3E991687u);
        float L = (float)lum;
        mf(sp + 0x10) = L;
        float prev = mf(self + 0x1E0);
        uint32_t snd, eax = g->SoundID;                     /* eax as the original leaves it */
        eax = LtFnstswAx(eax, prev, g->SoundOnIntensity);
        bool start = false;
        if (prev < g->SoundOnIntensity) {
            eax = LtFnstswAx(eax, L, g->SoundOnIntensity);
            start = !(L < g->SoundOnIntensity);
        }
        if (start) {
            snd = m32(0x002F6834);
            eax = gcall(0x000E17D0, 4, {snd}, regs().set(EDX, self + 0x1D0));
            if (!(m8(self + 0x1D0) & 2)) {
                uint32_t r = gcall_at(0x000FE919, 0x000E1620, 8, {snd, POS}, regs().set(ECX, g->SoundID).set(ESI, sp + 0x14));   /* start it */
                eax = r;
                m32(self + 0x1D0) = m32(r);
                snd = m32(0x002F6834);
            }
        } else
            snd = m32(0x002F6834);
        eax = LtFnstswAx(eax, prev, g->SoundOffIntensity);
        bool stop = false;
        if (prev > g->SoundOffIntensity) {
            eax = LtFnstswAx(eax, L, g->SoundOffIntensity);
            stop = L < g->SoundOffIntensity || L == g->SoundOffIntensity;
        }
        if (stop) {
            eax = gcall(0x000E17D0, 4, {snd}, regs().set(EDX, self + 0x1D0));
            if (m8(g_edx) & 2)
                eax = gcall(0x000E15A0, 4, {snd}, regs().set(EDX, g_edx));
        }
        mf(self + 0x1E0) = mf(sp + 0x10);
        return eax & ~0xFFu;
    }
    return 0;                                               /* eax = SoundID, 0 */
}

/* 0x000FEA80  GParticleLight::OnReceiveMessage(CMessage *): GLight's with the
 * aperture from cosA; 0x11 learns the radius. Returns eax (al: handled). */
uint32_t GParticleLight_OnReceiveMessage(uint32_t self, uint32_t msg, uint32_t argslot)
{
    GParticleLight *g = gpt<GParticleLight>(self);
    uint32_t type = m32(msg);
    if (type == 0x14 || type == 0x12) {
        if (type == 0x12)
            gcall(m32(g->m_vtable + 0x5C), 4, {msg + 0xC}, regs().set(ECX, self));        /* SetRot */
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        Light *l = gpt<Light>(h);
        if (h) {
            l->Flags |= 1;
            if (type == 0x14) {
                SetupLight(g, l);
                l->Intensity = g->Intensity;
                l->Ambient = g->ambC;
                l->Diffuse = g->difC;
                l->Specular = g->specC;
                l->Aperture = g->cosA;
                l->Attenuation = g->Attenuate;
                l->Viewport = g->ViewportIndex;
                l->Radius = g->Radius;
            }
        }
        if (type == 0x14) {
            SetExtents(g);
            if (h)
                l->Position = g->Locator.Position;
        }
        TranslateDirection(self);
        if (h)
            l->Direction = g->NormVector;
        return (g_eax & ~0xFFu) | 1;
    }
    if (type == 0x11) {
        gcall(m32(g->m_vtable + 0x58), 4, {msg + 0xC}, regs().set(ECX, self));          /* SetPos */
        uint32_t h = g->hLight;
        m32(g_CurrentLight) = h;
        if (h) {
            gpt<Light>(h)->Flags |= 1;
            gpt<Light>(h)->Position = g->Locator.Position;
        }
        if (g->LearnRadius)
            LearnRadiusFromGround(self, argslot);
        return (g_eax & ~0xFFu) | 1;
    }
    uint32_t r;
    { CallFrame c; GuestFrame f(8); r = GLight_OnReceiveMessage(self, msg); }
    if (r & 0xFF)
        return (r & ~0xFFu) | 1;
    return PassToParent(g, msg);
}

/* 0x00055E10  GDecorLight::Process(): GParticleLight's; when that is not
 * done, a light the fog of war hides (GFOWManager::TintFOW false) is
 * switched off. Returns al. */
uint32_t GDecorLight_Process(uint32_t self)
{
    GuestFrame f(4);
    uint32_t r = gcall_at(0x00055E18, 0x000FE1E0, 0, {}, regs().set(ECX, self));                       /* GParticleLight::Process */
    if (r & 0xFF)
        return (r & ~0xFFu) | 1;
    uint32_t fow = m32(0x002F67F8);                                                     /* GFOWManager::pThe */
    if (fow) {
        r = gcall_at(0x00055E45, 0x000EC5B0, 12, {fow, m32(self + 0x200), self + 0x1F0},
                  regs().set(EAX, self + 0x40).set(ECX, 0).set(EDX, 0));               /* TintFOW */
        if (!(r & 0xFF)) {
            uint32_t h = m32(self + 0x168);
            if (h && (m32(h + 0xC) & 2))
                gpt<Light>(h)->Flags &= ~2u;
        }
        return r & ~0xFFu;
    }
    return r & ~0xFFu;
}

/* ======================================================================== */
/* Misfiled: GDecorManager's pools (Decor.cpp)                              */
/* ======================================================================== */

typedef TypedHeap<0x50, 4, 0x2820> DecorStubHeap;   /* CTypedHeap<DecorStub, 4> (16-byte aligned) */
typedef TypedHeap<0x70, 1> DecorRenderHeap;   /* CTypedHeap<DecorRender, 1>: CRender items */

/* 0x00055EE0  CTypedHeap<DecorStub, 4> destructor chain: the blocks after
 * this one go back to the heap (0xDC5E0, tail call). Returns eax: that
 * call's, or the caller's eax for the last block. */
uint32_t DecorStubHeap_FreeChain(uint32_t b, uint32_t eax)
{
    uint32_t n = m32(b + DecorStubHeap::Next);
    if (!n)
        return eax;
    { CallFrame c; GuestFrame f(4); DecorStubHeap_FreeChain(n, eax); }
    return gcall(0x000DC5E0, 0, {}, regs().set(EAX, n));
}

/* 0x000560C0  A new CTypedHeap<DecorRender, 1> block (stdcall): 32 empty
 * CRender items (the inlined CRender ctor; its resource branch cannot run
 * since the item was just cleared), all free. Returns the block. */
uint32_t DecorRenderHeap_InitBlock(uint32_t b)
{
    for (uint32_t i = 0; i < 32; i++) {
        uint32_t it = b + 0x70 * i;
        for (uint32_t o = 0; o < 0x6C; o += 4)
            m32(it + o) = 0;
        m32(it + 0x44) = 2;
        m16(it + 0x30) = 0;
        m32(it + 0x40) = 0x40008000u;
        m32(it + 0x4C) = 0;
    }
    m32(b + DecorRenderHeap::Next) = 0;
    m32(b + DecorRenderHeap::Full) = 0;
    m32(b + DecorRenderHeap::Bitmap) = 0xFFFFFFFFu;
    return b;
}

/* 0x00056190  CTypedHeap<DecorRender, 1>::Alloc() (eax = heap): the shared
 * Alloc, with a new block made by 0x560C0. */
uint32_t DecorRenderHeap_Alloc(uint32_t b)
{
    for (;;) {
        if (!m32(b + DecorRenderHeap::Full)) {
            uint32_t bits = m32(b + DecorRenderHeap::Bitmap);
            if (bits)
                for (uint32_t c = 0; c < 32; c++)
                    if (bits & (1u << c)) {
                        m32(b + DecorRenderHeap::Bitmap) = bits & ~(1u << c);
                        return b + c * 0x70;
                    }
            m32(b + DecorRenderHeap::Full) = 1;
        }
        if (!m32(b + DecorRenderHeap::Next))
            break;
        b = m32(b + DecorRenderHeap::Next);
    }
    m32(g_GameHeap) = m32(0x002CC2E0);
    gcall_at(0x00056217, 0x000DC480, 0, {}, regs().set(EDI, g_GameHeap));
    uint32_t n = gcall(Heap_Alloc, 12, {g_GameHeap, DecorRenderHeap::Size, 0x10});
    if (!n) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        n = 0;
    } else {
        CallFrame c;
        GuestFrame f(0x14);
        n = DecorRenderHeap_InitBlock(n);
    }
    m32(b + DecorRenderHeap::Next) = n;
    m32(n + DecorRenderHeap::Bitmap) = 0xFFFFFFFEu;
    return m32(b + DecorRenderHeap::Next);
}

/* 0x00055F00  CTypedHeap<DecorRender, 1> destructor: the blocks after this
 * one (operator delete), then this block's 32 CRender items, last first. */
void DecorRenderHeap_Destruct(uint32_t b)
{
    uint32_t n = m32(b + DecorRenderHeap::Next);
    if (n) {
        { CallFrame c; GuestFrame f(8); DecorRenderHeap_Destruct(n); }
        gcall_at(0x00055F1B, 0x00017E80, 0, {n});                              /* operator delete */
    }
    for (int i = 31; i >= 0; i--)
        gcall_at(0x00055F3A, 0x000DA940, 0, {}, regs().set(ECX, b + 0x70 * (uint32_t)i));   /* CRender::~CRender */
}

} // namespace avpe

extern "C" {

void sub_0011E770(void)
{
    avpe_verify_enter(0x0011E770);
    CullLightHandles();
    ret_void(0);
    avpe_verify_exit(0x0011E770);
}

void sub_0011E9C0(void)
{
    avpe_verify_enter(0x0011E9C0);
    LightHandleRelease(reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x0011E9C0);
}

/* 0x0011EB60  CTypedHeap<Light, 1>::Alloc() (eax = heap) */
void sub_0011EB60(void)
{
    avpe_verify_enter(0x0011EB60);
    ret(LightHeap::Alloc(reg(EAX)), 0);
    avpe_verify_exit(0x0011EB60);
}

/* 0x0011ECB0  CTypedHeap<Light, 1>::ForceDepth(int) */
void sub_0011ECB0(void)
{
    avpe_verify_enter(0x0011ECB0);
    ret(LightHeap::ForceDepth(reg(ECX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x0011ECB0);
}

/* 0x00139B60  CTypedHeap<PlatLight, 1>::ForceDepth(int) */
void sub_00139B60(void)
{
    avpe_verify_enter(0x00139B60);
    ret(PlatLightHeap::ForceDepth(reg(ECX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x00139B60);
}

/* 0x00139CE0  CTypedHeap<LightBlock, 1>::ForceDepth(int) */
void sub_00139CE0(void)
{
    avpe_verify_enter(0x00139CE0);
    ret(BlockHeap::ForceDepth(reg(ECX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x00139CE0);
}

void sub_00139DD0(void)
{
    avpe_verify_enter(0x00139DD0);
    LightBucket_Exit(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00139DD0);
}

void sub_0013B460(void)
{
    avpe_verify_enter(0x0013B460);
    LightBucket_Block(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0013B460);
}

void sub_0013C830(void)
{
    avpe_verify_enter(0x0013C830);
    ret(LightTree_GetLightBlock(reg(ECX), (int32_t)reg(EAX), reg(EDX)), 0);
    avpe_verify_exit(0x0013C830);
}

void sub_0013BFE0(void)
{
    avpe_verify_enter(0x0013BFE0);
    LightTree_CreateTree(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0013BFE0);
}

void sub_0013C890(void)
{
    avpe_verify_enter(0x0013C890);
    LightTree_DeleteTree(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0013C890);
}

void sub_0011B7E0(void)
{
    avpe_verify_enter(0x0011B7E0);
    GLight_TranslateDirection(reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x0011B7E0);
}

void sub_0011B590(void)
{
    avpe_verify_enter(0x0011B590);
    ret(GLight_Construct(reg(EAX)), 0);
    avpe_verify_exit(0x0011B590);
}

void sub_0011B770(void)
{
    avpe_verify_enter(0x0011B770);
    ret(GLight_Destruct(reg(ECX)), 0);
    avpe_verify_exit(0x0011B770);
}

void sub_0011C5A0(void)
{
    avpe_verify_enter(0x0011C5A0);
    uint32_t r;
    { uint32_t a0 = arg(0); GuestFrame f(8); r = GLight_OnReceiveMessage(reg(ECX), a0); }
    g_eax = r;
    ret_al(r & 0xFF, 4);
    avpe_verify_exit(0x0011C5A0);
}

void sub_0011C880(void)
{
    avpe_verify_enter(0x0011C880);
    { uint32_t a0 = arg(0); GuestFrame f(8); GDirectionalLight_SetDirection(reg(ECX), a0); }
    ret_void(4);
    avpe_verify_exit(0x0011C880);
}

/* 0x0013E7D0  Misfiled (RendXBMesh.cpp): CRendXBMesh's TbdConstruct body
 * (esi = the loaded mesh): set its vtable and create the Direct3D buffers
 * of each of its meshes (RendAPI 0x128CB0; 0x14-byte records at +0x4C,
 * count at +0x48). Returns the mesh. */
void sub_0013E7D0(void)
{
    avpe_verify_enter(0x0013E7D0);
    uint32_t self = reg(ESI);
    {
        GuestFrame f(8);                                    /* edi, ebx */
        m32(self) = 0x00207274;                             /* CRendXBMesh vtable */
        for (int32_t i = 0; i < (int16_t)m16(self + 0x48); i++)
            gcall_at(0x0013E7ED, 0x00128CB0, 4, {m32(self + 0x4C) + 0x14 * (uint32_t)i});
    }
    ret(self, 0);
    avpe_verify_exit(0x0013E7D0);
}

/* 0x0013CA60  The light tree debug view (eax = viewport, ecx = tree; EndFrame
 * calls it under CRenderer's light-report switch): fit the viewport's
 * culled lights' bounds into 560 x 420 and draw the tree (0x13B610) in SFX
 * lines. Returns 0x13B610's eax. */
void sub_0013CA60(void)
{
    avpe_verify_enter(0x0013CA60);
    int32_t vp = (int32_t)reg(EAX);
    uint32_t tree = reg(ECX), r = g_eax;
    if (vp >= 0 && vp <= 7) {
        uint32_t saved = g_esp;
        g_esp -= 4 + 0x14 + 0xC;                            /* ebp, locals, edi, ebx, esi */
        LightTreeView &V = gpt<LightTree>(tree)->View[vp];
        r = (uint32_t)(vp * 0x1C) & 0xFFFF0000u | (uint16_t)V.NumB;   /* eax as the original leaves it */
        if (V.NumB > 1) {
            float minx = lt_float(0x7F7FFFFF), maxx = lt_float(0xFF7FFFFF), miny = lt_float(0x7F7FFFFF);
            float maxy = lt_float(0xFF7FFFFF);
            for (int32_t i = 0; i < V.NumB; i++) {
                LightEntry *e = gpt<LightEntry>(m32(V.pB + 4 * i));
                if (e->MinX < minx) minx = e->MinX;
                if (e->MaxX > maxx) maxx = e->MaxX;
                if (e->MinY < miny) miny = e->MinY;
                if (maxy < e->MaxY) maxy = e->MaxY;
            }
            float cx = (float)(((double)maxx + minx) * 0.5);
            float cy = (float)(((double)miny + maxy) * 0.5);
            float sx = (float)(560.0 / ((double)maxx - minx));
            double sy = 420.0 / ((double)maxy - miny);
            float scale = sy < sx ? (float)sy : sx;
            sfx::Begin(0, 0, 1);
            sfx::Material(0x2002);
            sfx::SetTexture(0);
            r = gcall_at(0x0013CBEF, 0x0013B610, 12, {lt_bits(cx), lt_bits(cy), lt_bits(scale)},
                      regs().set(ECX, V.pRoot).set(EAX, lt_bits(cy)).set(EDX, lt_bits(scale)));   /* eax, edx as left by the pushes */
        }
        g_esp = saved;
    }
    ret(r, 0);
    avpe_verify_exit(0x0013CA60);
}

void sub_0011C9B0(void)
{
    avpe_verify_enter(0x0011C9B0);
    GPointLight_Process(reg(ECX));
    ret_al(0, 0);
    avpe_verify_exit(0x0011C9B0);
}

void sub_0011CB60(void)
{
    avpe_verify_enter(0x0011CB60);
    { GuestFrame f(0x18); GSpotLight_CalcAltPosRot(reg(EAX)); }
    ret_void(0);
    avpe_verify_exit(0x0011CB60);
}

void sub_0011CCA0(void)
{
    avpe_verify_enter(0x0011CCA0);
    uint32_t r = GSpotLight_Process(reg(ECX));
    g_eax = r;
    ret_al(r & 0xFF, 0);
    avpe_verify_exit(0x0011CCA0);
}

void sub_0011CE00(void)
{
    avpe_verify_enter(0x0011CE00);
    uint32_t slot = g_esp + 4, r;
    { uint32_t a0 = arg(0); GuestFrame f(8); r = GSpotLight_OnReceiveMessage(reg(ECX), a0, slot); }
    g_eax = r;
    ret_al(r & 0xFF, 4);
    avpe_verify_exit(0x0011CE00);
}

void sub_000FE980(void)
{
    avpe_verify_enter(0x000FE980);
    GParticleLight_PrepareLight(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x000FE980);
}

void sub_000FEA80(void)
{
    avpe_verify_enter(0x000FEA80);
    uint32_t slot = g_esp + 4, r;
    { uint32_t a0 = arg(0); GuestFrame f(8); r = GParticleLight_OnReceiveMessage(reg(ECX), a0, slot); }
    g_eax = r;
    ret_al(r & 0xFF, 4);
    avpe_verify_exit(0x000FEA80);
}

void sub_00055F00(void)
{
    avpe_verify_enter(0x00055F00);
    { GuestFrame f(8); DecorRenderHeap_Destruct(reg(ECX)); }
    ret_void(0);
    avpe_verify_exit(0x00055F00);
}

/* 0x00055F40  CTypedHeap<DecorStub, 4>::Alloc() */
void sub_00055F40(void)
{
    avpe_verify_enter(0x00055F40);
    uint32_t r;
    { uint32_t a0 = arg(0); GuestFrame f(0xC); r = DecorStubHeap::Alloc(a0); }
    ret(r, 4);
    avpe_verify_exit(0x00055F40);
}

/* 0x00056040  CTypedHeap<DecorStub, 4>::Find(TypedHeapPos &) (edx = pos) */
void sub_00056040(void)
{
    avpe_verify_enter(0x00056040);
    ret(DecorStubHeap::Find(reg(EDX), arg(0)), 4);
    avpe_verify_exit(0x00056040);
}

void sub_000560C0(void)
{
    avpe_verify_enter(0x000560C0);
    uint32_t r;
    { uint32_t a0 = arg(0); GuestFrame f(0x10); r = DecorRenderHeap_InitBlock(a0); }
    ret(r, 4);
    avpe_verify_exit(0x000560C0);
}

void sub_00056190(void)
{
    avpe_verify_enter(0x00056190);
    uint32_t r;
    { GuestFrame f(0x10); r = DecorRenderHeap_Alloc(reg(EAX)); }
    ret(r, 0);
    avpe_verify_exit(0x00056190);
}

/* 0x00056260  CTypedHeap<DecorRender, 1>::Free (eax = item, ecx = heap) */
void sub_00056260(void)
{
    avpe_verify_enter(0x00056260);
    DecorRenderHeap::Free(reg(EAX), reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00056260);
}

/* 0x000562C0  CTypedHeap<DecorRender, 1>::Find(TypedHeapPos &) (edx = pos) */
void sub_000562C0(void)
{
    avpe_verify_enter(0x000562C0);
    ret(DecorRenderHeap::Find(reg(EDX), arg(0)), 4);
    avpe_verify_exit(0x000562C0);
}

/* 0x0011EB30  CTypedHeap<Light, 1> destructor chain (ecx = heap) */
void sub_0011EB30(void)
{
    avpe_verify_enter(0x0011EB30);
    LightHeap::FreeChain(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0011EB30);
}

/* 0x0011EC50  CTypedHeap<Light, 1>::Free (eax = item, ecx = heap) */
void sub_0011EC50(void)
{
    avpe_verify_enter(0x0011EC50);
    LightHeap::Free(reg(EAX), reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0011EC50);
}

/* 0x0011ED40  CTypedHeap<Light, 1>::Find(TypedHeapPos &) (edx = pos) */
void sub_0011ED40(void)
{
    avpe_verify_enter(0x0011ED40);
    ret(LightHeap::Find(reg(EDX), arg(0)), 4);
    avpe_verify_exit(0x0011ED40);
}

/* 0x00139B20  CTypedHeap<PlatLight, 1>::Free (ecx = item, eax = heap) */
void sub_00139B20(void)
{
    avpe_verify_enter(0x00139B20);
    PlatLightHeap::Free(reg(ECX), reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00139B20);
}

/* 0x00139BF0  CTypedHeap<LightBlock, 1>::Alloc (stdcall: the heap) */
void sub_00139BF0(void)
{
    avpe_verify_enter(0x00139BF0);
    uint32_t r;
    { uint32_t a0 = arg(0); GuestFrame f(0x10); r = BlockHeap::Alloc(a0); }
    ret(r, 4);
    avpe_verify_exit(0x00139BF0);
}

/* 0x00139D70  CTypedHeap<LightBlock, 1>::Reset (eax = heap) */
void sub_00139D70(void)
{
    avpe_verify_enter(0x00139D70);
    BlockHeap::Reset(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00139D70);
}

/* 0x000FE1E0  GParticleLight::Process() */
void sub_000FE1E0(void)
{
    avpe_verify_enter(0x000FE1E0);
    ret(GParticleLight_Process(reg(ECX)), 0);
    avpe_verify_exit(0x000FE1E0);
}

/* 0x00055E10  GDecorLight::Process() */
void sub_00055E10(void)
{
    avpe_verify_enter(0x00055E10);
    ret(GDecorLight_Process(reg(ECX)), 0);
    avpe_verify_exit(0x00055E10);
}

/* 0x00055EE0  CTypedHeap<DecorStub, 4> destructor chain (ecx = heap) */
void sub_00055EE0(void)
{
    avpe_verify_enter(0x00055EE0);
    ret(DecorStubHeap_FreeChain(reg(ECX), reg(EAX)), 0);
    avpe_verify_exit(0x00055EE0);
}

} // extern "C"

#include "avpe/guest.h"
#include "avpe/lifted.h"
using namespace avpe;
extern "C" {
#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0013CC00  sub_0013CC00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013CC00(void)
{
    avpe_verify_enter(0x0013CC00);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0xF4;
    fp_push(MEMF(0x251F00)); /* fld float */
    PUSH32(esp, ebx);
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = 0; /* xor self */
    PUSH32(esp, esi);
    MEMF(esp + 0x40) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = 0; /* xor self */
    esi = eax;
    MEMF(esp + 0x44) = (float)fp_top(); /* fst */
    PUSH32(esp, edi);
    MEM32(0x2E4430) = 0x3F800000;
    MEM32(0x2E4434) = 0x3F800000;
    MEM32(0x2E4438) = 0x3F800000;
    MEM32(0x2E443C) = 0x3F800000;
    MEM32(0x2E0828) = ecx;
    MEM32(0x2E0824) = edx;
    MEM32(0x2E0820) = edx;
    MEM32(esp + 0x4C) = 0x3F800000;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x18) = ecx;
    if (esi == edx) goto loc_0013CD47; /* je: equal / zero */

    esi = esi + 8;
    goto loc_0013CC90;

loc_0013CC90: ;
    eax = MEM32(esi);
    edi = eax;
    edi = edi & 0x20000000;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0xDFFFFFFFu)))) goto loc_0013CD32; /* je: equal / zero */

    ebx = MEM32(esi + -8);
    if (ebx != 0) goto loc_0013CD32; /* jne: not equal / not zero */

    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0013CCBB; /* je: equal / zero */

    ebx = MEM32(esi + 0x34);
    MEM32(esp + 0x4C) = ebx;

loc_0013CCBB: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013CCD4; /* je: equal / zero */

    ebx = MEM32(esi + 0x10);
    MEM32(esp + 0x10) = ebx;
    ebx = MEM32(esi + 0x14);
    MEM32(esp + 0x14) = ebx;
    ebx = MEM32(esi + 0x18);
    MEM32(esp + 0x18) = ebx;

loc_0013CCD4: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0013CCE7; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x1C)); /* fld float */
    fp_push(MEMF(esi + 0x20)); /* fld float */
    fp_push(MEMF(esi + 0x24)); /* fld float */

loc_0013CCE7: ;
    if ((((uint8_t)((uint8_t)(((uint32_t)(HI8(eax)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_0013CCF6; /* jns: not sign (positive) */

    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x34)); /* fmul dword ptr [esi + 0x34] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013CCF6: ;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0013CD1C; /* je: equal / zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x14)); /* fmul dword ptr [esi + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013CD1C: ;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_0013CD32; /* je: equal / zero */

    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x20)); /* fmul dword ptr [esi + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x24)); /* fmul dword ptr [esi + 0x24] */

loc_0013CD32: ;
    esi = esi + 0x5C;
    if (edi == 0) goto loc_0013CC90; /* je: equal / zero */

    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0013CD4B;

loc_0013CD47: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_0013CD4B: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = MEM32(ebp + 0xC);
    edi = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    ebx = MEM32(0x2F7E10);
    esi = MEM32(ebp + 0x18);
    ebx = (uint32_t)((int32_t)ebx * (int32_t)0x210);
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x44)); /* fadd dword ptr [esp + 0x44] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    esi = esi | edi;
    edi = MEM32(0x2F7E08);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    eax = esi;
    eax = eax & 0x31833;
    eax = eax | 0x408;
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    edi = edi | 0x30000;
    eax = eax & edi;
    ebx = ebx + 0x2F7E30;
    edi = esi;
    MEM32(esp + 0xAC) = eax;
    eax = ebx + 0x140;
    edi = edi & 0x200;
    MEM32(ebp + 0x18) = esi;
    MEM32(esp + 0xB4) = ebx;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x34) = edi;
    if ((((uint32_t)(edi)) == 0)) goto loc_0013CE12; /* je: equal / zero */

    esi = MEM32(0x2F7D70);
    ecx = 0x10;
    edi = esp + 0xC0;
    rep_movs<uint32_t>(); /* rep movsd */
    PUSH32(esp, eax);
    ecx = esp + 0xC4;
    PUSH32(esp, ecx);
    edx = esp + 0xC8;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013CDF8u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    ecx = MEM32(0x2E0828);
    edx = MEM32(0x2E0824);
    esi = MEM32(ebp + 0x18);
    eax = esp + 0xC0;
    MEM32(esp + 0x5C) = eax;

loc_0013CE12: ;
    edi = esi;
    edi = edi & 0x80;
    MEM32(esp + 0xB8) = edi;
    if ((((uint32_t)(edi)) != 0)) goto loc_0013CF40; /* jne: not equal / not zero */

    edi = MEM32(ebp + 0x14);
    if (edi == 0) goto loc_0013CE5E; /* je: equal / zero */

    PUSH32(esp, eax);
    PUSH32(esp, edi);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013CE3Au); RECOMP_ABI_CALL(0x0014E705u, lfn(0x0014E705u)); /* call 0x0014E705 */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    ecx = MEM32(0x2E0828);
    edx = MEM32(0x2E0824);
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    goto loc_0013CE9E;

loc_0013CE5E: ;
    edi = MEM32(esp + 0x34);
    if (edi == 0) goto loc_0013CE82; /* je: equal / zero */

    fp_push(MEMF(eax + 0x34)); /* fld float */
    edi = MEM32(eax + 0x30);
    fp_push(MEMF(eax + 0x38)); /* fld float */
    MEM32(esp + 0x10) = edi;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(eax + 0x3C)); /* fdiv dword ptr [eax + 0x3c] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0013CE9E;

loc_0013CE82: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    MEM32(esp + 0x10) = 0;
    fp_push(MEMF(0x251F04)); /* fld float */
    MEM32(esp + 0x78) = 0x3F800000;

loc_0013CE9E: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013D4C0; /* je: equal / zero */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0013D4C0; /* jnp: not parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1F4)); /* fmul dword ptr [ebx + 0x1f4] */
    MEM32(esp + 0xB0) = 0x3F800000;
    MEM32(esp + 0x34) = 0x3F800000;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x1F0)); /* fadd dword ptr [ebx + 0x1f0] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(((uint32_t)(esi)), ((uint32_t)(0x400)))) goto loc_0013CF40; /* je: equal / zero */

    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1F8)); /* fmul dword ptr [ebx + 0x1f8] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1FC)); /* fmul dword ptr [ebx + 0x1fc] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013CF40: ;
    eax = MEM32(ebp + 0x10);
    MEM32(esp + 0x54) = 0;
    MEM32(esp + 0x58) = 0;
    MEM32(esp + 0x2C) = eax;
    ebx = 0x7FC00000;

loc_0013CF60: ;
    eax = MEM32(esp + 0x2C);
    eax = ZX16(MEM16(eax + 2));
    MEM32(esp + 0xBC) = eax;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013D467; /* jne: not equal / not zero */

    eax = MEM32(esp + 0xB8);
    if (eax == 0) goto loc_0013D06D; /* je: equal / zero */

    ecx = MEM32(esp + 0x5C);
    esi = MEM32(esp + 0x2C);
    PUSH32(esp, ecx);
    edx = esi + 4;
    PUSH32(esp, edx);
    eax = esp + 0x18;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013CF9Du); RECOMP_ABI_CALL(0x0014E705u, lfn(0x0014E705u)); /* call 0x0014E705 */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013D059; /* je: equal / zero */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0013D059; /* jnp: not parity */

    eax = MEM32(esp + 0xB4);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x1F4)); /* fmul dword ptr [eax + 0x1f4] */
    ecx = MEM32(esi + 0x10);
    edx = ecx;
    MEM32(esp + 0x30) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x1F0)); /* fadd dword ptr [eax + 0x1f0] */
    ecx = MEM32(ebp + 0x18);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(0x2E0824);
    _fa = (uint32_t)(HI8(ecx)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2E0828);
    if (TEST_Z(_fa, _fb)) goto loc_0013D09A; /* je: equal / zero */

    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x1FC)); /* fmul dword ptr [eax + 0x1fc] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x1F8)); /* fmul dword ptr [eax + 0x1f8] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0013D09A;

loc_0013D059: ;
    eax = MEM32(ebp + 0x1C);
    ecx = MEM32(0x2E0828);
    edx = MEM32(0x2E0824);
    goto loc_0013D46E;

loc_0013D06D: ;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    esi = MEM32(eax + 4);
    MEM32(esp + 0x54) = esi;
    esi = MEM32(eax + 8);
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x58) = esi;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013D09A: ;
    eax = MEM32(esp + 0x40);
    MEM32(esp + 0x80) = eax;
    eax = MEM32(esp + 0x44);
    MEM32(esp + 0x84) = eax;
    eax = MEM32(esp + 0x48);
    MEM32(esp + 0x88) = eax;
    eax = MEM32(esp + 0x4C);
    MEM32(esp + 0x8C) = eax;
    eax = MEM32(esi + 0x14);
    if (eax == 0) goto loc_0013D10D; /* je: equal / zero */

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013D10D: ;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    eax = ZX16(MEM16(esi));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    esi = MEM32(ebp + 0xC);
    esi = MEM32(esi + 0xC);
    eax = eax + eax * 4;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    esi = esi + eax * 4;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013D130: ;
    eax = (uint32_t)(int32_t)SMEM16(esi + 0xC);
    MEM32(esp + 0xC) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 0xE);
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 0x10);
    edi = MEM32(ebp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206974)); /* fmul dword ptr [0x206974] */
    edi = MEM32(edi + 8);
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 0x12);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206974)); /* fmul dword ptr [0x206974] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206974)); /* fmul dword ptr [0x206974] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 6);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206974)); /* fmul dword ptr [0x206974] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206970)); /* fmul dword ptr [0x206970] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x54)); /* fadd dword ptr [esp + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 0xA);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206970)); /* fmul dword ptr [0x206970] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x54)); /* fadd dword ptr [esp + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    eax = ZX16(MEM16(esi + 2));
    edi = MEM32(edi + eax * 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206970)); /* fmul dword ptr [0x206970] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x58)); /* fadd dword ptr [esp + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206970)); /* fmul dword ptr [0x206970] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x58)); /* fadd dword ptr [esp + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2E4430)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2e4430] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0013D291; /* jp: parity */

    fp_push(MEMF(esp + 0x84)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2E4434)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2e4434] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0013D291; /* jp: parity */

    fp_push(MEMF(esp + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2E4438)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2e4438] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0013D291; /* jp: parity */

    fp_push(MEMF(esp + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2E443C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2e443c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0013D291; /* jp: parity */

    if (edi != MEM32(0x2E0820)) goto loc_0013D291; /* jne: not equal / not zero */

    if ((int32_t)edx > (int32_t)0x1F4) goto loc_0013D291; /* jg: greater (signed >) */

    if ((int32_t)ecx <= (int32_t)0x1F4) goto loc_0013D2F6; /* jle: less or equal (signed <=) */

loc_0013D291: ;
    eax = MEM32(ebp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0xB0);
    PUSH32(esp, eax);
    eax = MEM32(0x2E0820);
    PUSH32(esp, 0x2E4430);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x2E0830);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2E1430);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013D2B9u); RECOMP_ICALL_SAFE(0x0012A390u, _icall_esp); /* manual call 0x0012A390 */
    }

    ecx = MEM32(esp + 0x80);
    edx = MEM32(esp + 0x84);
    eax = MEM32(esp + 0x88);
    MEM32(0x2E4430) = ecx;
    ecx = MEM32(esp + 0x8C);
    MEM32(0x2E4434) = edx;
    MEM32(0x2E443C) = ecx;
    edx = 0; /* xor self */
    MEM32(0x2E4438) = eax;
    MEM32(0x2E0820) = edi;
    ecx = 0; /* xor self */

loc_0013D2F6: ;
    eax = edx + edx * 2;
    eax = eax << 1;
    MEM16(eax + 0x2E0830) = LO16(ecx);
    edi = ecx + 1;
    MEM16(eax + 0x2E0832) = LO16(edi);
    edi = ecx + 2;
    MEM16(eax + 0x2E0834) = LO16(edi);
    edx++;
    eax = edx + edx * 2;
    eax = eax << 1;
    MEM16(eax + 0x2E0830) = LO16(ecx);
    MEM16(eax + 0x2E0832) = LO16(edi);
    edi = ecx + 3;
    MEM16(eax + 0x2E0834) = LO16(edi);
    edi = MEM32(esp + 0x68);
    eax = ecx + ecx * 2;
    eax = eax << 3;
    MEM32(eax + 0x2E1430) = edi;
    edi = MEM32(esp + 0x6C);
    MEM32(eax + 0x2E1434) = edi;
    edi = MEM32(esp + 0x3C);
    MEM32(eax + 0x2E1438) = edi;
    edi = MEM32(esp + 0x94);
    MEM32(eax + 0x2E143C) = ebx;
    MEM32(eax + 0x2E1440) = edi;
    edi = MEM32(esp + 0x98);
    MEM32(eax + 0x2E1444) = edi;
    edi = MEM32(esp + 0x64);
    edx++;
    ecx++;
    eax = ecx + ecx * 2;
    eax = eax << 3;
    MEM32(eax + 0x2E1430) = edi;
    edi = MEM32(esp + 0x6C);
    MEM32(eax + 0x2E1434) = edi;
    edi = MEM32(esp + 0x3C);
    MEM32(eax + 0x2E1438) = edi;
    edi = MEM32(esp + 0x90);
    MEM32(eax + 0x2E143C) = ebx;
    MEM32(eax + 0x2E1440) = edi;
    edi = MEM32(esp + 0x98);
    MEM32(eax + 0x2E1444) = edi;
    edi = MEM32(esp + 0x64);
    ecx++;
    eax = ecx + ecx * 2;
    eax = eax << 3;
    MEM32(eax + 0x2E1430) = edi;
    edi = MEM32(esp + 0x70);
    MEM32(eax + 0x2E1434) = edi;
    edi = MEM32(esp + 0x3C);
    MEM32(eax + 0x2E1438) = edi;
    edi = MEM32(esp + 0x90);
    MEM32(eax + 0x2E143C) = ebx;
    MEM32(eax + 0x2E1440) = edi;
    edi = MEM32(esp + 0x9C);
    MEM32(eax + 0x2E1444) = edi;
    edi = MEM32(esp + 0x68);
    ecx++;
    eax = ecx + ecx * 2;
    eax = eax << 3;
    MEM32(eax + 0x2E1430) = edi;
    edi = MEM32(esp + 0x70);
    MEM32(eax + 0x2E1434) = edi;
    edi = MEM32(esp + 0x3C);
    MEM32(eax + 0x2E1438) = edi;
    edi = MEM32(esp + 0x94);
    MEM32(eax + 0x2E143C) = ebx;
    MEM32(eax + 0x2E1440) = edi;
    edi = MEM32(esp + 0x9C);
    MEM32(eax + 0x2E1444) = edi;
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi));
    ecx++;
    esi = esi + 0x14;
    MEM32(0x2E0824) = edx;
    MEM32(0x2E0828) = ecx;
    eax = eax & 1;
    if (eax != 0) goto loc_0013D130; /* jne: not equal / not zero */

loc_0013D467: ;
    esi = MEM32(esp + 0x2C);
    eax = MEM32(ebp + 0x1C);

loc_0013D46E: ;
    esi = esi + eax;
    _fa = (uint32_t)(MEM8(esp + 0xBC)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    MEM32(esp + 0x2C) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_0013CF60; /* je: equal / zero */

    esi = 0; /* xor self */
    if (edx != esi) goto loc_0013D48C; /* jne: not equal / not zero */

    if (ecx == esi) goto loc_0013D4C0; /* je: equal / zero */

loc_0013D48C: ;
    eax = MEM32(ebp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0xB0);
    PUSH32(esp, eax);
    eax = MEM32(0x2E0820);
    PUSH32(esp, 0x2E4430);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x2E0830);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2E1430);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013D4B4u); RECOMP_ICALL_SAFE(0x0012A390u, _icall_esp); /* manual call 0x0012A390 */
    }

    MEM32(0x2E0824) = esi;
    MEM32(0x2E0828) = esi;

loc_0013D4C0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 28; { avpe_verify_exit(0x0013CC00); return; } /* ret 24 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0013D4D0  sub_0013D4D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013D4D0(void)
{
    avpe_verify_enter(0x0013D4D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    eax = 0x131C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013D4DDu); RECOMP_ABI_CALL(0x00147EA0u, lfn(0x00147EA0u)); /* call 0x00147EA0 */

    _fa = (uint32_t)(MEM8(0x309F20)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    edx = MEM32(ebp + 0x14);
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 1;
    if (TEST_NZ(_fa, _fb)) goto loc_0013D5E1; /* jne: not equal / not zero */

    eax = MEM32(0x309F20);
    fp_push(MEMF(0x206968)); /* fld float */
    eax = eax | edi;
    fp_top() = -fp_top(); /* fchs */
    MEM32(0x309F20) = eax;
    MEMF(0x3086C8) = (float)fp_top(); /* fst */
    eax = MEM32(0x206968);
    MEMF(0x3086D8) = (float)fp_top(); /* fst */
    ecx = eax;
    MEMF(0x3086EC) = (float)fp_top(); /* fst */
    MEMF(0x3086F0) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x3086CC) = eax;
    MEM32(0x3086D0) = 0;
    MEM32(0x3086D4) = ecx;
    MEM32(0x3086DC) = 0;
    MEM32(0x3086E0) = eax;
    MEM32(0x3086E4) = ecx;
    MEM32(0x3086E8) = 0;
    MEM32(0x3086F4) = 0;
    MEM32(0x3086F8) = 0xBF800000u;
    MEM32(0x3086FC) = 0;
    MEM32(0x308700) = 0;
    MEM32(0x308704) = 0;
    MEM32(0x308708) = 0xBF800000u;
    MEM32(0x30870C) = 0;
    MEM32(0x308710) = 0x3F800000;
    MEM32(0x308714) = 0;
    MEM32(0x308718) = 0;
    MEM32(0x30871C) = 0;
    MEM32(0x308720) = 0x3F800000;
    MEM32(0x308724) = 0;

loc_0013D5E1: ;
    eax = MEM32(0x2F689C);
    ecx = MEM32(ebx + 0x20);
    MEM32(ebp + -128) = eax;
    eax = ZX16(MEM16(ebx + 0x14));
    esi = 0; /* xor self */
    MEM32(ebp + -276) = ecx;
    ecx = ecx + eax;
    MEM32(ebp + -280) = eax;
    _fa = (uint32_t)(MEM32(ebp + 0x10)); _fb = (uint32_t)(esi);
    MEM32(ebp + -284) = esi;
    MEM32(ebp + -272) = ecx;
    MEM32(ebp + -204) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0013D62C; /* je: equal / zero */

    MEM32(ebp + -196) = edx;
    edx++;
    MEM32(ebp + -200) = edi;
    MEM32(ebp + -192) = edx;
    goto loc_0013D63E;

loc_0013D62C: ;
    MEM32(ebp + -200) = esi;
    MEM32(ebp + -196) = esi;
    MEM32(ebp + -192) = esi;

loc_0013D63E: ;
    eax = MEM32(0x2F7E10);
    ecx = ZX16(MEM16(ebx + 0x30));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x210);
    esi = ZX16(MEM16(ebx + 0x32));
    eax = eax + 0x2F7E30;
    eax = MEM32(eax + 0x200);
    if (eax >= ecx) goto loc_0013D662; /* jae: above or equal (unsigned >=) */

    esi = eax;

loc_0013D662: ;
    edx = MEM32(ebx + 0x34);
    esi = (uint32_t)((int32_t)esi * (int32_t)0x5C0);
    esi = esi + edx;
    edx = ZX8(MEM8(ebx + 0x3E));
    _fa = (uint32_t)(eax); _fb = (uint32_t)(edx);
    ecx = 0x170;
    edi = ebp + -4892;
    rep_movs<uint32_t>(); /* rep movsd */
    esi = ZX8(MEM8(ebx + 0x3F));
    if (CMP_AE(_fa, _fb)) goto loc_0013D688; /* jae: above or equal (unsigned >=) */

    esi = eax;

loc_0013D688: ;
    eax = MEM32(ebx + 0x40);
    if (eax == 0) goto loc_0013D6A4; /* je: equal / zero */

    esi = (uint32_t)((int32_t)esi * (int32_t)0x5C0);
    esi = esi + eax;
    ecx = 0x170;
    edi = ebp + -3420;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0013D6A4: ;
    eax = MEM32(ebp + 0xC);
    if (eax == 0) goto loc_0013D70D; /* je: equal / zero */

    eax = ebp + -4892;
    MEM32(ebp + -24) = eax;
    MEM32(ebp + -60) = 0x20;
    goto loc_0013D6C0;

loc_0013D6C0: ;
    esi = MEM32(ebp + 0xC);

loc_0013D6C3: ;
    eax = MEM32(esi + 8);
    edi = eax;
    edi = edi & 0x20000000;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0xDFFFFFFFu)))) goto loc_0013D6F4; /* je: equal / zero */

    ecx = MEM32(esi);
    if (ecx == 0) goto loc_0013D6E2; /* je: equal / zero */

    edx = MEM32(ebp + -24);
    if (MEM32(edx) != ecx) goto loc_0013D6F4; /* jne: not equal / not zero */

loc_0013D6E2: ;
    ecx = MEM32(ebp + -24);
    edx = MEM32(ecx + 8);
    edx = edx | eax;
    eax = esi;
    MEM32(ecx + 8) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013D6F4u); RECOMP_ICALL_SAFE(0x0012E670u, _icall_esp); /* manual call 0x0012E670 */
    }

loc_0013D6F4: ;
    esi = esi + 0x5C;
    if (edi == 0) goto loc_0013D6C3; /* je: equal / zero */

    ecx = MEM32(ebp + -24);
    eax = MEM32(ebp + -60);
    ecx = ecx + 0x5C;
    eax--;
    MEM32(ebp + -24) = ecx;
    MEM32(ebp + -60) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0013D6C0; /* jne: not equal / not zero */

loc_0013D70D: ;
    MEM32(0x26AB74) = 0xBF933333u;
    MEM32(0x26AB78) = 0xBF933333u;
    MEM32(0x26AB80) = 0x3F933333;
    MEM32(0x26AB84) = 0xBF933333u;
    MEM32(0x26AB8C) = 0xBF933333u;
    MEM32(0x26AB90) = 0x3F933333;
    MEM32(0x26AB98) = 0x3F933333;
    MEM32(0x26AB9C) = 0x3F933333;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252028)); /* fadd dword ptr [0x252028] */
    edx = ZX16(MEM16(ebx + 0x10));
    eax = MEM32(ebx + 0x28);
    ecx = 0x170;
    MEMF(ebp + -104) = (float)fp_top(); fp_pop(); /* fstp */
    esi = ebp + -4892;
    fp_push(MEMF(ebx + 8)); /* fld float */
    edi = ebp + -1948;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252028)); /* fadd dword ptr [0x252028] */
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(ebp + -100) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ZX16(MEM16(ebx + 0x1A));
    MEM32(ebp + 0xC) = ecx;
    ecx = MEM32(ebx + 0x24);
    MEM32(ebp + -96) = eax;
    fp_push((double)SMEM32(ebp + 0xC)); /* fild */
    eax = ZX16(MEM16(ebx + 0x12));
    MEM32(ebp + 0xC) = edx;
    PUSH32(esp, 0x2CE120);
    edx = ebp + -476;
    fp_push((double)SMEM32(ebp + 0xC)); /* fild */
    MEM32(ebp + 0xC) = eax;
    PUSH32(esp, edx);
    eax = ebp + -152;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252140)); /* fsub dword ptr [0x252140] */
    MEM32(ebp + -144) = ecx;
    PUSH32(esp, eax);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    eax = MEM32(0x2F7E10);
    ecx = ebp + -104;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(ebp + -152) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(ebp + 0xC)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252140)); /* fsub dword ptr [0x252140] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(ebp + -148) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013D7FAu); RECOMP_ABI_CALL(0x00124590u, lfn(0x00124590u)); /* call 0x00124590 */

    edx = 0; /* xor self */
    if ((int32_t)eax < 4) goto loc_0013D879; /* jl: less (signed <) */

    esi = 3;
    ecx = ebp + -472;

loc_0013D80C: ;
    fp_push(MEMF(ecx + -4)); /* fld float */
    esi = esi + 4;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    edx = edx + 4;
    ecx = ecx + 0x30;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -52) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -36)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -36) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -16)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -16) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -12)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi < (int32_t)eax) goto loc_0013D80C; /* jl: less (signed <) */

loc_0013D879: ;
    if ((int32_t)edx >= (int32_t)eax) goto loc_0013D8AE; /* jge: greater or equal (signed >=) */

    ecx = edx + edx * 2;
    esi = eax;
    ecx = ebp + ecx * 4 + -472;
    esi = esi - edx;
    goto loc_0013D890;

loc_0013D890: ;
    fp_push(MEMF(ecx + -4)); /* fld float */
    ecx = ecx + 0xC;
    esi--;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -16) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + -12)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(ecx + -12) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(esi)) != 0)) goto loc_0013D890; /* jne: not equal / not zero */

loc_0013D8AE: ;
    PUSH32(esp, eax);
    edx = ebp + -476;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013D8BBu); RECOMP_ABI_CALL(0x001252F0u, lfn(0x001252F0u)); /* PolyBuild__FP7CVectori */

    edx = 0x2E4446;
    edi = 0x7FFF;
    esi = 0; /* xor self */
    goto loc_0013D8D0;

loc_0013D8D0: ;
    MEM32(edx + 0x8FA) = esi;
    eax = edx;
    ecx = 0x40;

loc_0013D8E0: ;
    MEM16(eax + 6) = LO16(esi);
    MEM16(eax) = LO16(edi);
    MEM16(eax + 2) = LO16(edi);
    MEM16(eax + 4) = LO16(edi);
    eax = eax + 0x24;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_0013D8E0; /* jne: not equal / not zero */

    edx = edx + 0x904;
    if ((int32_t)edx < (int32_t)0x2F64C6) goto loc_0013D8D0; /* jl: less (signed <) */

    if (MEM32(0x2D01B0) == 0xFFFFFFFFu) goto loc_0013E70A; /* je: equal / zero */

    esi = MEM32(0x2D01B4);
    ecx = MEM32(esi * 8 + 0x2CE1B0);
    eax = esi * 8 + 0x2CE1B0;
    edx = MEM32(eax + 4);
    eax = eax + 4;
    MEM32(ebp + -24) = edx;
    edx = edx - ecx;
    eax = eax + 4;
    edx++;
    PUSH32(esp, edx);
    edx = ZX16(MEM16(ebx + 0x10));
    MEM32(ebp + -140) = eax;
    edx = (uint32_t)((int32_t)edx * (int32_t)esi);
    eax = ZX16(MEM16(ebx + 0x1A));
    MEM32(ebp + -92) = eax;
    eax = ZX16(MEM16(ebx + 0x14));
    fp_push((double)SMEM32(ebp + -92)); /* fild */
    fp_push((double)SMEM32(0x2D01B4)); /* fild */
    edx = edx + ecx;
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(ebp + -148) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebp + 0xC) = ecx;
    PUSH32(esp, ecx);
    ecx = MEM32(ebx + 0x2C);
    fp_push((double)SMEM32(ebp + 0xC)); /* fild */
    edx = edx + ecx;
    ecx = MEM32(ebp + -148);
    PUSH32(esp, edx);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ebx);
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013D98Au); RECOMP_ABI_CALL(0x001255B0u, lfn(0x001255B0u)); /* call 0x001255B0 */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(0x2D01B0));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp esi, MEM32(0x2D01B0) (32-bit) */
    MEM32(ebp + -60) = esi;
    if (CMP_G(_fas, _fbs)) goto loc_0013E70A; /* jg: greater (signed >) */

loc_0013D9A0: ;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(0x2D01B0));
    ecx = MEM32(ebp + 0xC);
    eax = MEM32(ebp + -24);
    MEM32(ebp + -56) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0013D9EB; /* je: equal / zero */

    edx = MEM32(ebp + -140);
    edi = MEM32(edx);
    edx = edx + 4;
    MEM32(ebp + -136) = edi;
    edi = MEM32(edx);
    edx = edx + 4;
    MEM32(ebp + -92) = edi;
    MEM32(ebp + -140) = edx;
    edx = MEM32(ebp + -136);
    edi = ecx;
    if ((int32_t)edx >= (int32_t)edi) goto loc_0013D9E1; /* jge: greater or equal (signed >=) */

    ecx = edx;
    MEM32(ebp + -56) = ecx;

loc_0013D9E1: ;
    edx = MEM32(ebp + -92);
    if ((int32_t)edx <= (int32_t)MEM32(ebp + -24)) goto loc_0013D9EB; /* jle: less or equal (signed <=) */

    eax = edx;

loc_0013D9EB: ;
    eax = eax - ecx;
    edi = ZX16(MEM16(ebx + 0x1A));
    eax++;
    PUSH32(esp, eax);
    eax = ZX16(MEM16(ebx + 0x10));
    edx = esi + 1;
    eax = (uint32_t)((int32_t)eax * (int32_t)edx);
    PUSH32(esp, ecx);
    eax = eax + ecx;
    ecx = ZX16(MEM16(ebx + 0x14));
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    MEM32(ebp + -248) = edx;
    edx = MEM32(ebx + 0x2C);
    MEM32(ebp + -8) = edi;
    eax = eax + edx;
    PUSH32(esp, eax);
    fp_push((double)SMEM32(ebp + -8)); /* fild */
    esp = esp - 8;
    fp_push(MEMF(ebp + -148)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(ebp + -56)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ebx);
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013DA3Bu); RECOMP_ABI_CALL(0x001255B0u, lfn(0x001255B0u)); /* call 0x001255B0 */

    eax = MEM32(ebp + 0x10);
    if (eax == 0) goto loc_0013DA53; /* je: equal / zero */

    ecx = MEM32(ebp + 0xC);
    edx = esi;
    edx = (uint32_t)((int32_t)edx * (int32_t)MEM32(ebp + 0x14));
    edx = edx + ecx;
    eax = eax + edx * 4;
    MEM32(ebp + -80) = eax;

loc_0013DA53: ;
    edi = ZX16(MEM16(ebx + 0x10));
    ecx = MEM32(ebp + 0xC);
    edi = (uint32_t)((int32_t)edi * (int32_t)esi);
    eax = ZX16(MEM16(ebx + 0x14));
    edx = MEM32(ebx + 0x2C);
    edi = edi + ecx;
    edi = (uint32_t)((int32_t)edi * (int32_t)eax);
    edi = edi + edx;
    edx = MEM32(ebp + -24);
    MEM32(ebp + -44) = edi;
    MEM32(ebp + -56) = ecx;
    if ((int32_t)ecx >= (int32_t)edx) goto loc_0013E6D0; /* jge: greater or equal (signed >=) */

loc_0013DA80: ;
    edx = MEM32(edi + 4);
    MEM32(ebp + -52) = edx;
    if (edx != 0) goto loc_0013DA9A; /* jne: not equal / not zero */

    edx = MEM32(ebp + -80);
    edi = edi + eax;
    MEM32(ebp + -44) = edi;
    edx = edx + 4;
    goto loc_0013E6BE;

loc_0013DA9A: ;
    eax = edx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0xC) & 31u));
    eax = eax & 0xF;
    MEM16(ebp + -16) = LO16(eax);
    eax = edx;
    eax = eax & 0xFFF;
    edx = 0; /* xor self */
    MEM16(ebp + -32) = LO16(eax);
    eax = ecx + 1;
    MEM16(ebp + -354) = LO16(esi);
    MEM16(ebp + -378) = LO16(esi);
    esi++;
    MEM16(ebp + -332) = LO16(ecx);
    MEM16(ebp + -380) = LO16(ecx);
    MEM32(ebp + -4) = edx;
    MEM16(ebp + -308) = LO16(eax);
    MEM16(ebp + -356) = LO16(eax);
    MEM16(ebp + -306) = LO16(esi);
    MEM16(ebp + -330) = LO16(esi);
    ecx = ebp + -364;
    goto loc_0013DB00;

loc_0013DAFA: ;
    edi = MEM32(ebp + -44);

loc_0013DB00: ;
    eax = MEM32(ebp + edx + -284);
    SET_LO16(esi, MEM16(eax + edi + 2));
    eax = eax + edi;
    eax = MEM32(eax + 0xC);
    MEM16(ecx + -12) = LO16(esi);
    esi = eax;
    esi = esi & 0xFFFF0000u;
    esi = esi << 2;
    edi = eax;
    edi = edi & 0xFF00;
    esi = esi | edi;
    esi = esi << 3;
    eax = eax & 0xFF;
    esi = esi | eax;
    esi = esi << 3;
    MEM32(ecx + -4) = esi;
    esi = MEM32(ebp + 0x10);
    eax = 0x400;
    MEM16(ecx + 6) = LO16(eax);
    if (esi == 0) goto loc_0013DE5F; /* je: equal / zero */

    eax = MEM32(ebp + edx + -204);
    esi = MEM32(ebp + -80);
    fp_push(MEMF(esi + eax * 4)); /* fld float */
    esi = esi + eax * 4;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013DBF1; /* jp: parity */

    eax = MEM32(0x2F67F8);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -220) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x84)); /* fld float */
    SET_LO16(esi, MEM16(ebp + -220));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    MEM16(ecx) = LO16(esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -252) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x88)); /* fld float */
    SET_LO16(esi, MEM16(ebp + -252));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    MEM16(ecx + 2) = LO16(esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -212) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO16(eax, MEM16(ebp + -212));
    goto loc_0013DE6D;

loc_0013DBF1: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + -128)); /* fsub dword ptr [ebp - 0x80] */
    MEM32(ebp + -4) = 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013DCC8; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013DC27; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_0013DC27: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = MEM32(0x2F67F8);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x90)); /* fmul dword ptr [eax + 0x90] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x70)); /* fmul dword ptr [eax + 0x70] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -216) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO16(esi, MEM16(ebp + -216));
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEM16(ecx) = LO16(esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x94)); /* fmul dword ptr [eax + 0x94] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x74)); /* fmul dword ptr [eax + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -224) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO16(esi, MEM16(ebp + -224));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x98)); /* fmul dword ptr [eax + 0x98] */
    MEM16(ecx + 2) = LO16(esi);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x78)); /* fmul dword ptr [eax + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -256) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO16(eax, MEM16(ebp + -256));
    goto loc_0013DE6D;

loc_0013DCC8: ;
    eax = MEM32(ebp + 0x14);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebp + -128)); /* fld float */
    eax = eax << 2;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    edi = esi;
    edi = edi - eax;
    MEM32(ebp + -8) = eax;
    MEMF(ebp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + -4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    fp_push(MEMF(esi + -4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    edi = MEM32(ebp + -8);
    fp_push(MEMF(edi + esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    fp_push(MEMF(edi + esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    fp_push(MEMF(edi + esi + -4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013DDE2; /* jne: not equal / not zero */

    eax = MEM32(0x2F67F8);
    fp_push(MEMF(eax + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -236) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x74)); /* fld float */
    SET_LO16(esi, MEM16(ebp + -236));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    MEM16(ecx) = LO16(esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -244) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x78)); /* fld float */
    SET_LO16(esi, MEM16(ebp + -244));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    MEM16(ecx + 2) = LO16(esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -208) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO16(eax, MEM16(ebp + -208));
    goto loc_0013DE6D;

loc_0013DDE2: ;
    eax = MEM32(0x2F67F8);
    fp_push(MEMF(eax + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -232) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0xA4)); /* fld float */
    SET_LO16(esi, MEM16(ebp + -232));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    MEM16(ecx) = LO16(esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -228) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0xA8)); /* fld float */
    SET_LO16(esi, MEM16(ebp + -228));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25213C)); /* fmul dword ptr [0x25213c] */
    MEM16(ecx + 2) = LO16(esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(ebp + -240) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO16(eax, MEM16(ebp + -240));
    goto loc_0013DE6D;

loc_0013DE5F: ;
    MEM32(ebp + -4) = 1;
    MEM16(ecx) = LO16(eax);
    MEM16(ecx + 2) = LO16(eax);

loc_0013DE6D: ;
    MEM16(ecx + 4) = LO16(eax);
    edx = edx + 4;
    ecx = ecx + 0x18;
    if ((int32_t)edx < (int32_t)0x10) goto loc_0013DAFA; /* jl: less (signed <) */

    ecx = MEM32(ebp + -44);
    eax = MEM32(ecx + 8);
    esi = 0; /* xor self */
    MEM32(ebp + -40) = eax;
    if (eax == esi) goto loc_0013DEA9; /* je: equal / zero */

    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0xC) & 31u));
    edx = edx & 0xF;
    eax = eax & 0xFFF;
    MEM16(ebp + -14) = LO16(edx);
    MEM16(ebp + -30) = LO16(eax);
    edi = edi | 0xFFFFFFFFu;
    goto loc_0013DEB4;

loc_0013DEA9: ;
    edi = edi | 0xFFFFFFFFu;
    MEM16(ebp + -14) = LO16(edi);
    MEM16(ebp + -30) = LO16(edi);

loc_0013DEB4: ;
    edx = 1;
    if (MEM32(0x2F64C8) != esi) goto loc_0013DEC4; /* jne: not equal / not zero */

    edx = MEM32(ebp + -4);

loc_0013DEC4: ;
    SET_LO8(eax, MEM8(ecx + 1));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013DF05; /* je: equal / zero */

    SET_LO16(ecx, ZX8(LO8(eax)));
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) > ((MEM16(ebx + 0x3C) & 0xFFFFu))) goto loc_0013DED9; /* ja: above (unsigned >) */

    if (edx == esi) goto loc_0013DF05; /* je: equal / zero */

loc_0013DED9: ;
    edx = ZX8(LO8(eax));
    eax = MEM32(ebx + 0x48);
    ecx = MEM32(eax + edx * 8 + -4);
    eax = eax + edx * 8 + -8;
    MEM32(ebp + -20) = eax;
    eax = ecx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0xC) & 31u));
    eax = eax & 0xF;
    MEM32(ebp + 0xC) = ecx;
    ecx = ecx & 0xFFF;
    MEM16(ebp + -12) = LO16(eax);
    MEM16(ebp + -28) = LO16(ecx);
    goto loc_0013DF13;

loc_0013DF05: ;
    MEM32(ebp + -20) = esi;
    MEM32(ebp + 0xC) = esi;
    MEM16(ebp + -12) = LO16(edi);
    MEM16(ebp + -28) = LO16(edi);

loc_0013DF13: ;
    eax = ZX16(MEM16(ebx + 0x1A));
    ecx = eax;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)MEM32(ebp + -56));
    MEM32(ebp + -8) = eax;
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(ebp + -60));
    fp_push((double)SMEM32(ebp + -8)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEM32(ebp + -8) = ecx;
    ecx = MEM32(0x2F64CC);
    edx = ebp + -268;
    fp_push((double)SMEM32(ebp + -8)); /* fild */
    MEM32(ebp + -8) = eax;
    eax = MEM32(0x2F7E10);
    MEM32(ebp + -260) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(ebp + -268) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(ebp + -8)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(ebp + -264) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013DF71u); RECOMP_ICALL_SAFE(0x0013C830u, _icall_esp); /* manual call 0x0013C830 */
    }

    edi = (uint32_t)(int32_t)SMEM16(ebp + -32);
    ecx = eax;
    ecx = ecx >> 0xB;
    ecx = ecx + edi;
    ecx = ecx & 0x1F;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x904);
    MEM32(ebp + -4) = eax;
    ecx = ecx + 0x2E4440;
    MEM32(ebp + -48) = esi;

loc_0013DF91: ;
    esi = MEM32(ecx + 0x900);
    edx = 0; /* xor self */
    eax = ecx;
    if ((int32_t)esi <= 0) goto loc_0013DFF7; /* jle: less or equal (signed <=) */

loc_0013DFA0: ;
    SET_LO16(ebx, MEM16(eax + 6));
    if ((((uint32_t)(LO16(ebx)) & 0xFFFFu)) != ((MEM16(ebp + -32) & 0xFFFFu))) goto loc_0013DFE3; /* jne: not equal / not zero */

    SET_LO16(ebx, MEM16(ebp + -30));
    if (((MEM16(eax + 8) & 0xFFFFu)) != (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_0013DFE3; /* jne: not equal / not zero */

    SET_LO16(ebx, MEM16(ebp + -28));
    if (((MEM16(eax + 0xA) & 0xFFFFu)) != (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_0013DFE3; /* jne: not equal / not zero */

    ebx = MEM32(ebp + -4);
    if (MEM32(eax + 0x10) != ebx) goto loc_0013DFE3; /* jne: not equal / not zero */

    SET_LO16(ebx, MEM16(ebp + -16));
    if (((MEM16(eax) & 0xFFFFu)) != (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_0013DFE3; /* jne: not equal / not zero */

    SET_LO16(ebx, MEM16(ebp + -14));
    if (((MEM16(eax + 2) & 0xFFFFu)) != (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_0013DFE3; /* jne: not equal / not zero */

    SET_LO16(ebx, MEM16(ebp + -12));
    if (((MEM16(eax + 4) & 0xFFFFu)) == (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_0013DFED; /* je: equal / zero */

loc_0013DFE3: ;
    eax = eax + 0x24;
    edx++;
    if ((int32_t)edx < (int32_t)esi) goto loc_0013DFA0; /* jl: less (signed <) */

    goto loc_0013DFF7;

loc_0013DFED: ;
    ebx = eax;
    if (eax != 0) goto loc_0013E1B9; /* jne: not equal / not zero */

loc_0013DFF7: ;
    if ((int32_t)esi < (int32_t)0x40) goto loc_0013E00E; /* jl: less (signed <) */

    eax = MEM32(ebp + -48);
    ecx = ecx + 0x904;
    eax++;
    MEM32(ebp + -48) = eax;
    if ((int32_t)eax < (int32_t)0x20) goto loc_0013DF91; /* jl: less (signed <) */

loc_0013E00E: ;
    edx = (uint32_t)(int32_t)SMEM16(ebp + -16);
    esi = MEM32(ebp + 8);
    edx = (uint32_t)((int32_t)edx * (int32_t)0x5C);
    eax = ebp + edx + -4892;
    edx = MEM32(esi + 0x38);
    MEM32(ebp + -188) = eax;
    eax = edi + edi * 2;
    eax = edx + eax * 4;
    ebx = 0; /* xor self */
    MEM32(ebp + -176) = eax;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(MEM16(ebp + -14)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    MEM32(ebp + -164) = ebx;
    MEM32(ebp + -160) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_0013E0B7; /* je: equal / zero */

    eax = (uint32_t)(int32_t)SMEM16(ebp + -14);
    SET_LO16(edi, MEM16(ebp + -12));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x5C);
    eax = ebp + eax + -1948;
    MEM32(ebp + -184) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebp + -30);
    eax = eax + eax * 2;
    edx = edx + eax * 4;
    MEM32(ebp + -172) = edx;
    if ((((uint32_t)(LO16(edi)) & 0xFFFFu)) == ((0xFFFFFFFFu & 0xFFFFu))) goto loc_0013E108; /* je: equal / zero */

    eax = MEM32(ebp + -20);
    if (TEST_Z(((uint32_t)(MEM8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013E08F; /* je: equal / zero */

    MEM32(ebp + -160) = 1;

loc_0013E08F: ;
    edx = SX16(LO16(edi));
    edx = (uint32_t)((int32_t)edx * (int32_t)0x5C);
    eax = ebp + edx + -3420;
    MEM32(ebp + -180) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebp + -28);
    edx = eax + eax * 2;
    eax = MEM32(esi + 0x44);
    edx = eax + edx * 4;
    MEM32(ebp + -168) = edx;
    goto loc_0013E114;

loc_0013E0B7: ;
    if (((MEM16(ebp + -12) & 0xFFFFu)) == (((uint32_t)(LO16(eax)) & 0xFFFFu))) goto loc_0013E0F8; /* je: equal / zero */

    eax = MEM32(ebp + -20);
    if (TEST_Z(((uint32_t)(MEM8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013E0CF; /* je: equal / zero */

    MEM32(ebp + -164) = 1;

loc_0013E0CF: ;
    edx = (uint32_t)(int32_t)SMEM16(ebp + -12);
    edx = (uint32_t)((int32_t)edx * (int32_t)0x5C);
    eax = ebp + edx + -3420;
    MEM32(ebp + -184) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebp + -28);
    edx = eax + eax * 2;
    eax = MEM32(esi + 0x44);
    edx = eax + edx * 4;
    MEM32(ebp + -172) = edx;
    goto loc_0013E104;

loc_0013E0F8: ;
    MEM32(ebp + -184) = ebx;
    MEM32(ebp + -172) = ebx;

loc_0013E104: ;
    SET_LO16(edi, MEM16(ebp + -12));

loc_0013E108: ;
    MEM32(ebp + -180) = ebx;
    MEM32(ebp + -168) = ebx;

loc_0013E114: ;
    eax = MEM32(ecx + 0x900);
    edx = eax + eax * 8;
    eax++;
    MEM32(ecx + 0x900) = eax;
    eax = MEM32(ebp + 8);
    ebx = ecx + edx * 4;
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 4);
    eax = ZX16(MEM16(eax + 0x1A));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(ebp + -8) = eax;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    fp_push((double)SMEM32(ebp + -8)); /* fild */
    ecx = ebp + -188;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013E14Cu); RECOMP_ICALL_SAFE(0x00129900u, _icall_esp); /* manual call 0x00129900 */
    }

    esi = 0; /* xor self */
    MEM32(ebx + 0x20) = eax;
    if (eax == esi) goto loc_0013E15B; /* je: equal / zero */

    edx = MEM32(ebp + -4);
    MEM32(eax + 4) = edx;

loc_0013E15B: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013E160u); RECOMP_ICALL_SAFE(0x0012A240u, _icall_esp); /* manual call 0x0012A240 */
    }

    SET_LO16(edx, MEM16(ebp + -14));
    SET_LO16(ecx, MEM16(ebp + -16));
    MEM16(ebx) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebp + -32));
    MEM16(ebx + 2) = LO16(edx);
    SET_LO16(edx, MEM16(ebp + -30));
    MEM16(ebx + 6) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebp + -28));
    MEM16(ebx + 8) = LO16(edx);
    edx = MEM32(ebp + -4);
    MEM32(ebx + 0x1C) = eax;
    MEM16(ebx + 4) = LO16(edi);
    MEM16(ebx + 0xA) = LO16(ecx);
    MEM32(ebx + 0x10) = edx;
    MEM16(ebx + 0xC) = LO16(esi);
    MEM16(ebx + 0xE) = LO16(esi);
    if (eax == esi) goto loc_0013E1B1; /* je: equal / zero */

    ecx = eax + 4;
    MEM32(ebx + 0x14) = ecx;
    edx = MEM32(eax + 0x184);
    MEM32(ebx + 0x18) = edx;
    goto loc_0013E1BD;

loc_0013E1B1: ;
    MEM32(ebx + 0x14) = esi;
    MEM32(ebx + 0x18) = esi;
    goto loc_0013E1BD;

loc_0013E1B9: ;
    SET_LO16(edi, MEM16(ebp + -12));

loc_0013E1BD: ;
    eax = MEM32(ebp + -44);
    SET_LO8(edx, MEM8(eax));
    eax = MEM32(ebp + -52);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x10) & 31u));
    ecx = ecx & 0xF;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013E208; /* je: equal / zero */

    MEM32(ebp + -116) = ecx;
    MEM32(ebp + -112) = ecx;
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x14) & 31u));
    ecx = ecx & 0xF;
    MEM32(ebp + -108) = ecx;
    MEM32(ebp + -132) = ecx;
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x18) & 31u));
    ecx = ecx & 0xF;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x1C) & 31u));
    eax = eax & 0xF;
    MEM32(ebp + -156) = ecx;
    MEM32(ebp + -124) = ecx;
    MEM32(ebp + -8) = eax;
    MEM32(ebp + -120) = eax;
    goto loc_0013E23C;

loc_0013E208: ;
    MEM32(ebp + -120) = ecx;
    MEM32(ebp + -124) = ecx;
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x14) & 31u));
    ecx = ecx & 0xF;
    MEM32(ebp + -8) = ecx;
    MEM32(ebp + -156) = ecx;
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x18) & 31u));
    ecx = ecx & 0xF;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x1C) & 31u));
    eax = eax & 0xF;
    MEM32(ebp + -132) = ecx;
    MEM32(ebp + -112) = ecx;
    MEM32(ebp + -108) = eax;
    MEM32(ebp + -116) = eax;

loc_0013E23C: ;
    if (((MEM16(ebp + -14) & 0xFFFFu)) == ((0xFFFFFFFFu & 0xFFFFu))) goto loc_0013E34F; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013E280; /* je: equal / zero */

    edx = MEM32(ebp + -40);
    ecx = edx;
    eax = edx;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x18) & 31u));
    edx = edx & 0xF;
    MEM32(ebp + -84) = edx;
    MEM32(ebp + -72) = edx;
    edx = MEM32(ebp + -40);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x10) & 31u));
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x14) & 31u));
    ecx = ecx & 0xF;
    eax = eax & 0xF;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1C) & 31u));
    edx = edx & 0xF;
    edi = ecx;
    esi = eax;
    MEM32(ebp + -76) = edx;
    MEM32(ebp + -68) = edx;
    goto loc_0013E2B1;

loc_0013E280: ;
    eax = MEM32(ebp + -40);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x10) & 31u));
    ecx = ecx & 0xF;
    MEM32(ebp + -68) = ecx;
    MEM32(ebp + -72) = ecx;
    ecx = eax;
    esi = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x14) & 31u));
    ecx = ecx & 0xF;
    esi = (uint32_t)(((int32_t)(esi)) >> ((0x18) & 31u));
    esi = esi & 0xF;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x1C) & 31u));
    eax = eax & 0xF;
    MEM32(ebp + -76) = ecx;
    MEM32(ebp + -84) = ecx;
    edi = esi;
    ecx = eax;

loc_0013E2B1: ;
    if (((MEM16(ebp + -12) & 0xFFFFu)) == ((0xFFFFFFFFu & 0xFFFFu))) goto loc_0013E38F; /* je: equal / zero */

    edx = MEM32(ebp + -20);
    _fa = (uint32_t)(MEM8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    edx = MEM32(ebp + 0xC);
    if (TEST_Z(_fa, _fb)) goto loc_0013E30B; /* je: equal / zero */

    MEM32(ebp + -4) = edx;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x10) & 31u));
    MEM32(ebp + -4) = edx;
    edx = edx & 0xF;
    MEM32(ebp + -88) = edx;
    MEM32(ebp + -36) = edx;
    edx = MEM32(ebp + 0xC);
    MEM32(ebp + -4) = edx;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x14) & 31u));
    MEM32(ebp + -4) = edx;
    edx = edx & 0xF;
    MEM32(ebp + -64) = edx;
    MEM32(ebp + -20) = edx;
    edx = MEM32(ebp + 0xC);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x18) & 31u));
    edx = edx & 0xF;
    MEM32(ebp + -48) = edx;
    MEM32(ebp + -52) = edx;
    edx = MEM32(ebp + 0xC);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1C) & 31u));
    edx = edx & 0xF;
    goto loc_0013E400;

loc_0013E30B: ;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x10) & 31u));
    edx = edx & 0xF;
    MEM32(ebp + -40) = edx;
    MEM32(ebp + -52) = edx;
    edx = MEM32(ebp + 0xC);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x14) & 31u));
    edx = edx & 0xF;
    MEM32(ebp + -4) = edx;
    MEM32(ebp + -48) = edx;
    edx = MEM32(ebp + 0xC);
    MEM32(ebp + -36) = edx;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x18) & 31u));
    MEM32(ebp + -36) = edx;
    edx = edx & 0xF;
    MEM32(ebp + -20) = edx;
    MEM32(ebp + -36) = edx;
    edx = MEM32(ebp + 0xC);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1C) & 31u));
    edx = edx & 0xF;
    MEM32(ebp + -64) = edx;
    MEM32(ebp + -88) = edx;
    goto loc_0013E406;

loc_0013E34F: ;
    if ((((uint32_t)(LO16(edi)) & 0xFFFFu)) == ((0xFFFFFFFFu & 0xFFFFu))) goto loc_0013E3C8; /* je: equal / zero */

    eax = MEM32(ebp + -20);
    if (TEST_Z(((uint32_t)(MEM8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013E393; /* je: equal / zero */

    edx = MEM32(ebp + 0xC);
    ecx = edx;
    eax = edx;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x18) & 31u));
    edx = edx & 0xF;
    MEM32(ebp + -84) = edx;
    MEM32(ebp + -72) = edx;
    edx = MEM32(ebp + 0xC);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x10) & 31u));
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x14) & 31u));
    ecx = ecx & 0xF;
    eax = eax & 0xF;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1C) & 31u));
    edx = edx & 0xF;
    edi = ecx;
    esi = eax;
    MEM32(ebp + -76) = edx;
    MEM32(ebp + -68) = edx;

loc_0013E38F: ;
    edx = 0; /* xor self */
    goto loc_0013E3DE;

loc_0013E393: ;
    eax = MEM32(ebp + 0xC);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x10) & 31u));
    ecx = ecx & 0xF;
    MEM32(ebp + -68) = ecx;
    MEM32(ebp + -72) = ecx;
    ecx = eax;
    esi = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x14) & 31u));
    ecx = ecx & 0xF;
    esi = (uint32_t)(((int32_t)(esi)) >> ((0x18) & 31u));
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x1C) & 31u));
    esi = esi & 0xF;
    eax = eax & 0xF;
    MEM32(ebp + -76) = ecx;
    MEM32(ebp + -84) = ecx;
    edi = esi;
    ecx = eax;
    edx = 0; /* xor self */
    goto loc_0013E3DE;

loc_0013E3C8: ;
    edx = 0; /* xor self */
    eax = 0; /* xor self */
    ecx = 0; /* xor self */
    esi = 0; /* xor self */
    MEM32(ebp + -76) = edx;
    MEM32(ebp + -68) = edx;
    MEM32(ebp + -84) = edx;
    MEM32(ebp + -72) = edx;
    edi = 0; /* xor self */

loc_0013E3DE: ;
    MEM32(ebp + -48) = edx;
    MEM32(ebp + -52) = edx;
    MEM32(ebp + -64) = 0;
    MEM32(ebp + -88) = 0;
    MEM32(ebp + -20) = 0;
    MEM32(ebp + -36) = 0;

loc_0013E400: ;
    MEM32(ebp + -4) = edx;
    MEM32(ebp + -40) = edx;

loc_0013E406: ;
    edx = MEM32(ebp + -72);
    edi = edi << 8;
    edi = edi | edx;
    edx = MEM32(ebp + -112);
    edi = edi << 8;
    edi = edi | edx;
    edx = MEM32(ebp + -124);
    edi = edi << 8;
    edi = edi | edx;
    edx = edi;
    edx = edx << 4;
    edi = edi | edx;
    edx = MEM32(ebp + -84);
    esi = esi << 8;
    esi = esi | edx;
    edx = MEM32(ebp + -132);
    esi = esi << 8;
    esi = esi | edx;
    edx = MEM32(ebp + -156);
    esi = esi << 8;
    esi = esi | edx;
    ecx = ecx << 8;
    edx = esi;
    edx = edx << 4;
    esi = esi | edx;
    edx = MEM32(ebp + -120);
    eax = eax << 8;
    MEM32(ebp + -348) = esi;
    ecx = ecx | MEM32(ebp + -68);
    ecx = ecx << 8;
    MEM32(ebp + -372) = edi;
    ecx = ecx | MEM32(ebp + -116);
    eax = eax | MEM32(ebp + -76);
    edi = MEM32(ebp + -8);
    ecx = ecx << 8;
    ecx = ecx | edx;
    eax = eax << 8;
    edx = ecx;
    edx = edx << 4;
    ecx = ecx | edx;
    eax = eax | MEM32(ebp + -108);
    eax = eax << 8;
    eax = eax | edi;
    MEM32(ebp + -324) = ecx;
    ecx = eax;
    ecx = ecx << 4;
    eax = eax | ecx;
    ecx = MEM32(ebp + -52);
    MEM32(ebp + -300) = eax;
    eax = 0; /* xor self */
    SET_HI8(eax, MEM8(ebp + -36));
    eax = eax | ecx;
    ecx = MEM32(ebp + -48);
    MEM16(ebp + -374) = LO16(eax);
    edx = MEM32(ebp + -374);
    edx = edx << 4;
    SET_LO16(eax, LO16(eax) | LO16(edx));
    MEM16(ebp + -374) = LO16(eax);
    eax = 0; /* xor self */
    SET_HI8(eax, MEM8(ebp + -20));
    edx = MEM32(ebp + -40);
    eax = eax | ecx;
    MEM16(ebp + -350) = LO16(eax);
    ecx = MEM32(ebp + -350);
    ecx = ecx << 4;
    SET_LO16(eax, LO16(eax) | LO16(ecx));
    MEM16(ebp + -350) = LO16(eax);
    eax = 0; /* xor self */
    SET_HI8(eax, MEM8(ebp + -88));
    eax = eax | edx;
    MEM16(ebp + -326) = LO16(eax);
    edx = MEM32(ebp + -326);
    edx = edx << 4;
    SET_LO16(eax, LO16(eax) | LO16(edx));
    MEM16(ebp + -326) = LO16(eax);
    eax = 0; /* xor self */
    SET_HI8(eax, MEM8(ebp + -64));
    eax = eax | MEM32(ebp + -4);
    MEM16(ebp + -302) = LO16(eax);
    ecx = MEM32(ebp + -302);
    ecx = ecx << 4;
    SET_LO16(eax, LO16(eax) | LO16(ecx));
    MEM16(ebp + -302) = LO16(eax);
    eax = 0; /* xor self */
    SET_LO16(eax, MEM16(ebx + 0xE));
    ecx = eax + 3;
    MEM32(ebp + 0xC) = ecx;
    ecx = eax + 2;
    MEM32(ebp + -8) = ecx;
    ecx = MEM32(ebp + -44);
    edx = eax + 1;
    if (TEST_Z(((uint32_t)(MEM8(ecx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0013E54D; /* je: equal / zero */

    SET_LO16(ecx, MEM16(ebp + 0xC));
    MEM16(ebp + -98) = LO16(eax);
    goto loc_0013E555;

loc_0013E54D: ;
    SET_LO16(ecx, MEM16(ebp + -8));
    MEM16(ebp + -98) = LO16(edx);

loc_0013E555: ;
    edi = MEM32(ebx + 0x18);
    esi = 0; /* xor self */
    MEM16(ebp + -100) = LO16(ecx);
    if (edi == esi) goto loc_0013E5BB; /* je: equal / zero */

    ecx = 6;
    esi = ebp + -380;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebx + 0x18);
    ecx = ecx + 0x18;
    MEM32(ebx + 0x18) = ecx;
    edi = ecx;
    ecx = 6;
    esi = ebp + -356;
    rep_movs<uint32_t>(); /* rep movsd */
    edi = MEM32(ebx + 0x18);
    edi = edi + 0x18;
    MEM32(ebx + 0x18) = edi;
    ecx = 6;
    esi = ebp + -332;
    rep_movs<uint32_t>(); /* rep movsd */
    esi = MEM32(ebx + 0x18);
    esi = esi + 0x18;
    MEM32(ebx + 0x18) = esi;
    edi = esi;
    ecx = 6;
    esi = ebp + -308;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(ebx + 0x18) = MEM32(ebx + 0x18) + 0x18;
    esi = 0; /* xor self */

loc_0013E5BB: ;
    ecx = MEM32(ebx + 0x14);
    edi = 4;
    MEM16(ebx + 0xE) = MEM16(ebx + 0xE) + LO16(edi);
    if (ecx == esi) goto loc_0013E60F; /* je: equal / zero */

    MEM16(ecx) = LO16(eax);
    eax = MEM32(ebx + 0x14);
    MEM16(eax + 2) = LO16(edx);
    ecx = MEM32(ebx + 0x14);
    SET_LO16(edx, MEM16(ebp + -100));
    MEM16(ecx + 4) = LO16(edx);
    edx = MEM32(ebx + 0x14);
    ecx = 6;
    edx = edx + ecx;
    MEM32(ebx + 0x14) = edx;
    eax = edx;
    SET_LO16(edx, MEM16(ebp + -98));
    MEM16(eax) = LO16(edx);
    eax = MEM32(ebx + 0x14);
    SET_LO16(edx, MEM16(ebp + 0xC));
    MEM16(eax + 2) = LO16(edx);
    eax = MEM32(ebx + 0x14);
    SET_LO16(edx, MEM16(ebp + -8));
    MEM16(eax + 4) = LO16(edx);
    MEM32(ebx + 0x14) = MEM32(ebx + 0x14) + ecx;

loc_0013E60F: ;
    MEM16(ebx + 0xC) = MEM16(ebx + 0xC) + 2;
    SET_LO16(edx, MEM16(ebx + 0xC));
    if ((int32_t)(((int32_t)(int16_t)((MEM16(ebx + 0xE) & 0xFFFFu)))) < (int32_t)(((int32_t)(int16_t)((0x40 & 0xFFFFu))))) goto loc_0013E69E; /* jl: less (signed <) */

    eax = MEM32(0x2F6658);
    ecx = MEM32(0x2F665C);
    eax++;
    MEM32(0x2F6658) = eax;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0013E673; /* jg: greater (signed >) */

    ecx = MEM32(0x2F6654);
    eax = ecx;
    ecx = ecx + 0x10;
    MEM32(0x2F6654) = ecx;
    if (eax == esi) goto loc_0013E673; /* je: equal / zero */

    ecx = MEM32(ebx + 0x1C);
    if (ecx == esi) goto loc_0013E65E; /* je: equal / zero */

    MEM16(ecx) = LO16(edx);
    ecx = MEM32(ebx + 0x1C);
    SET_LO16(edx, MEM16(ebx + 0xE));
    MEM16(ecx + 2) = LO16(edx);

loc_0013E65E: ;
    ecx = MEM32(ebx + 0x20);
    MEM32(eax + 8) = ecx;
    edx = MEM32(ebx + 0x1C);
    MEM32(eax + 0xC) = edx;
    MEM32(eax + 4) = esi;
    MEM32(eax) = 0x60008000;

loc_0013E673: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013E678u); RECOMP_ICALL_SAFE(0x0012A240u, _icall_esp); /* manual call 0x0012A240 */
    }

    MEM32(ebx + 0x1C) = eax;
    MEM16(ebx + 0xC) = LO16(esi);
    MEM16(ebx + 0xE) = LO16(esi);
    if (eax == esi) goto loc_0013E698; /* je: equal / zero */

    ecx = eax + 4;
    MEM32(ebx + 0x14) = ecx;
    edx = MEM32(eax + 0x184);
    MEM32(ebx + 0x18) = edx;
    goto loc_0013E69E;

loc_0013E698: ;
    MEM32(ebx + 0x14) = esi;
    MEM32(ebx + 0x18) = esi;

loc_0013E69E: ;
    eax = MEM32(ebp + 8);
    eax = ZX16(MEM16(eax + 0x14));
    edx = MEM32(ebp + -80);
    ecx = MEM32(ebp + -44);
    ebx = MEM32(ebp + 8);
    esi = MEM32(ebp + -60);
    edx = edx + edi;
    ecx = ecx + eax;
    MEM32(ebp + -44) = ecx;
    ecx = MEM32(ebp + -56);
    edi = MEM32(ebp + -44);

loc_0013E6BE: ;
    MEM32(ebp + -80) = edx;
    edx = MEM32(ebp + -24);
    ecx++;
    MEM32(ebp + -56) = ecx;
    if ((int32_t)ecx < (int32_t)edx) goto loc_0013DA80; /* jl: less (signed <) */

loc_0013E6D0: ;
    eax = ZX16(MEM16(ebx + 0x1A));
    esi = MEM32(ebp + -248);
    ecx = MEM32(ebp + -136);
    edx = MEM32(ebp + -92);
    MEM32(ebp + -8) = eax;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(0x2D01B0));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp esi, MEM32(0x2D01B0) (32-bit) */
    fp_push((double)SMEM32(ebp + -8)); /* fild */
    MEM32(ebp + 0xC) = ecx;
    MEM32(ebp + -24) = edx;
    MEM32(ebp + -60) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + -148)); /* fadd dword ptr [ebp - 0x94] */
    MEMF(ebp + -148) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_LE(_fas, _fbs)) goto loc_0013D9A0; /* jle: less or equal (signed <=) */

loc_0013E70A: ;
    ebx = 0x2E4D40;

loc_0013E710: ;
    _fa = (uint32_t)(MEM32(ebx)); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(ebx), 0 (32-bit) */
    edi = ebx + -2304;
    MEM32(ebp + 8) = 0;
    if (CMP_LE(_fas, _fbs)) goto loc_0013E79B; /* jle: less or equal (signed <=) */

loc_0013E726: ;
    eax = edi;
    SET_LO16(esi, MEM16(eax + 0xC));
    edi = edi + 0x24;
    if ((((uint32_t)(LO16(esi)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_0013E78E; /* je: equal / zero */

    ecx = MEM32(0x2F6658);
    edx = MEM32(0x2F665C);
    ecx++;
    MEM32(0x2F6658) = ecx;
    if ((int32_t)ecx > (int32_t)edx) goto loc_0013E78E; /* jg: greater (signed >) */

    edx = MEM32(0x2F6654);
    ecx = edx;
    edx = edx + 0x10;
    MEM32(0x2F6654) = edx;
    if (ecx == 0) goto loc_0013E78E; /* je: equal / zero */

    edx = MEM32(eax + 0x1C);
    if (edx == 0) goto loc_0013E775; /* je: equal / zero */

    MEM16(edx) = LO16(esi);
    edx = MEM32(eax + 0x1C);
    SET_LO16(esi, MEM16(eax + 0xE));
    MEM16(edx + 2) = LO16(esi);

loc_0013E775: ;
    edx = MEM32(eax + 0x20);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0x1C);
    MEM32(ecx + 0xC) = eax;
    MEM32(ecx + 4) = 0;
    MEM32(ecx) = 0x60008000;

loc_0013E78E: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(ebx);
    eax++;
    MEM32(ebp + 8) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0013E726; /* jl: less (signed <) */

loc_0013E79B: ;
    ebx = ebx + 0x904;
    if ((int32_t)ebx < (int32_t)0x2F6DC0) goto loc_0013E710; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 20; { avpe_verify_exit(0x0013D4D0); return; } /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00139EB0  sub_00139EB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00139EB0(void)
{
    avpe_verify_enter(0x00139EB0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x64;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebp = ecx;

loc_00139EB9: ;
    SET_LO16(eax, MEM16(ebp + 0x14));
    edx = 0; /* xor self */
    if ((int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(eax)) & 0xFFFFu)))) <= (int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(edx)) & 0xFFFFu))))) goto loc_0013A4FD; /* jle: less or equal (signed <=) */

    ebx = 0; /* xor self */
    MEM32(esp + 0x64) = 0xBF800000u;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x34) = 0xFFFFFFFFu;
    if ((int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(eax)) & 0xFFFFu)))) <= (int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(edx)) & 0xFFFFu))))) goto loc_00139FB1; /* jle: less or equal (signed <=) */

    goto loc_00139EF0;

loc_00139EF0: ;
    edx = MEM32(ebp + 0x18);
    eax = MEM32(edx + ebx * 4);
    ecx = (uint32_t)(int32_t)SMEM16(eax + 6);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = (uint32_t)(int32_t)SMEM16(ebp + 0x14);
    edi = 0; /* xor self */
    esi = 0; /* xor self */
    MEM32(esp + 0x48) = esi;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x3C) = edi;
    MEM32(esp + 0x48) = eax;

loc_00139F15: ;
    ecx = MEM32(edx);
    eax = (uint32_t)(int32_t)SMEM16(ecx + 6);
    if (MEM32(esp + 0x30) != eax) goto loc_00139F31; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00139F2C; /* jne: not equal / not zero */

    edi++;

loc_00139F2C: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 8] */
    goto loc_00139F3F;

loc_00139F31: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00139F3C; /* jne: not equal / not zero */

    edi++;

loc_00139F3C: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x10] */

loc_00139F3F: ;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00139F47; /* jp: parity */

    esi++;

loc_00139F47: ;
    eax = MEM32(esp + 0x48);
    edx = edx + 4;
    eax--;
    MEM32(esp + 0x48) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00139F15; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x48) = esi;
    MEM32(esp + 0x3C) = edi;
    if (edi != 0) goto loc_00139F6F; /* jne: not equal / not zero */

    if (esi != 0) goto loc_00139F6F; /* jne: not equal / not zero */

    fp_push(MEMF(0x251EF8)); /* fld float */
    goto loc_00139F85;

loc_00139F6F: ;
    if ((int32_t)edi >= (int32_t)esi) goto loc_00139F7D; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x3C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x48)); /* fidiv dword ptr [esp + 0x48] */
    goto loc_00139F85;

loc_00139F7D: ;
    fp_push((double)SMEM32(esp + 0x48)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x3C)); /* fidiv dword ptr [esp + 0x3c] */

loc_00139F85: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00139FA2; /* jne: not equal / not zero */

    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x24) = esi;
    goto loc_00139FA4;

loc_00139FA2: ;
    fp_pop(); /* fstp st(0) */

loc_00139FA4: ;
    eax = (uint32_t)(int32_t)SMEM16(ebp + 0x14);
    ebx++;
    if ((int32_t)ebx < (int32_t)eax) goto loc_00139EF0; /* jl: less (signed <) */

loc_00139FB1: ;
    ecx = MEM32(ebp + 0x18);
    edx = MEM32(esp + 0x34);
    eax = MEM32(ecx + edx * 4);
    ecx = (uint32_t)(int32_t)SMEM16(eax + 6);
    fp_push(MEMF(eax + 8)); /* fld float */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    MEM32(esp + 0x30) = ecx;
    MEM32(ebp + 0x24) = 0x100;
    if (ecx == 0) goto loc_00139FE1; /* je: equal / zero */

    MEMF(ebp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebp + 0x34) = 0x3F800000;
    goto loc_00139FEB;

loc_00139FE1: ;
    MEMF(ebp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebp + 0x30) = 0x3F800000;

loc_00139FEB: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    PUSH32(esp, 0x00139FF5u); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    ebx = eax;
    edi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    MEM16(ebx) = LO16(edi);
    MEM16(ebx + 4) = LO16(edi);
    MEM16(ebx + 2) = LO16(edi);
    MEM16(ebx + 0xC) = LO16(edi);
    MEM32(ebx + 0x10) = edi;
    MEM16(ebx + 6) = LO16(edi);
    MEM32(ebx + 8) = edi;
    MEM16(ebx + 0x14) = LO16(edi);
    MEM32(ebx + 0x18) = edi;
    MEM32(ebx + 0x1C) = edi;
    MEM32(ebx + 0x20) = edi;
    MEM32(ebx + 0x24) = edi;
    MEM32(ebx + 0x28) = edi;
    MEM32(ebx + 0x2C) = edi;
    MEM32(ebx + 0x30) = edi;
    MEM32(ebx + 0x34) = edi;
    MEM32(ebx + 0x38) = edi;
    MEM32(ebx + 0x3C) = edi;
    PUSH32(esp, 0x0013A03Eu); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    esi = eax;
    MEM16(esi) = LO16(edi);
    MEM16(esi + 4) = LO16(edi);
    MEM16(esi + 2) = LO16(edi);
    MEM16(esi + 0xC) = LO16(edi);
    MEM32(esi + 0x10) = edi;
    MEM16(esi + 6) = LO16(edi);
    MEM32(esi + 8) = edi;
    MEM16(esi + 0x14) = LO16(edi);
    MEM32(esi + 0x18) = edi;
    MEM32(esi + 0x1C) = edi;
    MEM32(esi + 0x20) = edi;
    MEM32(esi + 0x24) = edi;
    MEM32(esi + 0x28) = edi;
    MEM32(esi + 0x2C) = edi;
    MEM32(esi + 0x30) = edi;
    MEM32(esi + 0x34) = edi;
    MEM32(esi + 0x38) = edi;
    MEM32(esi + 0x3C) = edi;
    SET_LO16(eax, MEM16(ebp));
    MEM16(ebx) = LO16(eax);
    SET_LO16(ecx, MEM16(ebp + 4));
    MEM16(ebx + 4) = LO16(ecx);
    SET_LO16(edx, MEM16(ebp + 2));
    MEM16(ebx + 2) = LO16(edx);
    SET_LO16(eax, MEM16(ebp));
    MEM16(esi) = LO16(eax);
    SET_LO16(ecx, MEM16(ebp + 4));
    MEM16(esi + 4) = LO16(ecx);
    SET_LO16(edx, MEM16(ebp + 2));
    MEM16(esi + 2) = LO16(edx);
    SET_LO16(eax, MEM16(ebp + 6));
    MEM32(esp + 0x2C) = esi;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == (((uint32_t)(LO16(edi)) & 0xFFFFu))) goto loc_0013A20E; /* je: equal / zero */

    eax = SX16(LO16(eax));
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    MEM32(esp + 0x24) = edi;
    MEM32(esp + 0x28) = edi;
    PUSH32(esp, 0x0013A0D5u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == edi) goto loc_0013A0DF; /* je: equal / zero */

    MEM32(esp + 0x3C) = eax;
    goto loc_0013A0F0;

loc_0013A0DF: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013A0E9u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x3C) = edi;

loc_0013A0F0: ;
    eax = (uint32_t)(int32_t)SMEM16(ebp + 6);
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013A104u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == edi) goto loc_0013A10E; /* je: equal / zero */

    MEM32(esp + 0x34) = eax;
    goto loc_0013A11F;

loc_0013A10E: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013A118u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x34) = edi;

loc_0013A11F: ;
    _fa = (uint32_t)(MEM16(ebp + 6)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 6), LO16(edi) (16-bit) */
    MEM32(esp + 0x20) = edi;
    if (CMP_LE(_fas, _fbs)) goto loc_0013A1EE; /* jle: less or equal (signed <=) */

    eax = edi;

loc_0013A130: ;
    ecx = MEM32(ebp + 8);
    esi = MEM32(ecx + eax * 4);
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esi);
    edx = MEM32(ecx + 0xC);
    edi = 1;
    MEM32(esp + 0x48) = edi;
    if (eax == 0) goto loc_0013A171; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0x70) & 0xFFu))) goto loc_0013A164; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x94)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A164; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_0013A164: ;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0xD0) & 0xFFu))) goto loc_0013A1A7; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x98)); /* fld float */
    goto loc_0013A194;

loc_0013A171: ;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0xB0) & 0xFFu))) goto loc_0013A189; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A189; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_0013A189: ;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0xE0) & 0xFFu))) goto loc_0013A1A7; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x90)); /* fld float */

loc_0013A194: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A1A7; /* jp: parity */

    MEM32(esp + 0x48) = 0;

loc_0013A1A7: ;
    if (edi == 0) goto loc_0013A1BB; /* je: equal / zero */

    eax = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x3C);
    MEM32(edx + eax * 4) = esi;
    eax++;
    MEM32(esp + 0x18) = eax;

loc_0013A1BB: ;
    eax = MEM32(esp + 0x48);
    if (eax == 0) goto loc_0013A1D3; /* je: equal / zero */

    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x34);
    MEM32(ecx + eax * 4) = esi;
    eax++;
    MEM32(esp + 0x1C) = eax;

loc_0013A1D3: ;
    eax = MEM32(esp + 0x20);
    edx = (uint32_t)(int32_t)SMEM16(ebp + 6);
    eax++;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < (int32_t)edx) goto loc_0013A130; /* jl: less (signed <) */

    esi = MEM32(esp + 0x2C);
    edi = 0; /* xor self */

loc_0013A1EE: ;
    SET_LO16(eax, MEM16(esp + 0x18));
    ecx = MEM32(esp + 0x3C);
    SET_LO16(edx, MEM16(esp + 0x1C));
    MEM16(ebx + 6) = LO16(eax);
    eax = MEM32(esp + 0x34);
    MEM32(ebx + 8) = ecx;
    MEM16(esi + 6) = LO16(edx);
    MEM32(esi + 8) = eax;

loc_0013A20E: ;
    SET_LO16(eax, MEM16(ebp + 0xC));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == (((uint32_t)(LO16(edi)) & 0xFFFFu))) goto loc_0013A3BE; /* je: equal / zero */

    eax = SX16(LO16(eax));
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    MEM32(esp + 0x24) = edi;
    MEM32(esp + 0x28) = edi;
    PUSH32(esp, 0x0013A236u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == edi) goto loc_0013A240; /* je: equal / zero */

    MEM32(esp + 0x48) = eax;
    goto loc_0013A251;

loc_0013A240: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013A24Au); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x48) = edi;

loc_0013A251: ;
    eax = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013A265u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == edi) goto loc_0013A26F; /* je: equal / zero */

    MEM32(esp + 0x3C) = eax;
    goto loc_0013A280;

loc_0013A26F: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013A279u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x3C) = edi;

loc_0013A280: ;
    _fa = (uint32_t)(MEM16(ebp + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0xC), LO16(edi) (16-bit) */
    MEM32(esp + 0x20) = edi;
    if (CMP_LE(_fas, _fbs)) goto loc_0013A39E; /* jle: less or equal (signed <=) */

    edi = edi;

loc_0013A290: ;
    ecx = MEM32(ebp + 0x10);
    edx = MEM32(esp + 0x20);
    esi = MEM32(ecx + edx * 4);
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esi);
    edx = MEM32(ecx + 0xC);
    edi = 1;
    MEM32(esp + 0x34) = edi;
    if (eax == 0) goto loc_0013A2FB; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0x70) & 0xFFu))) goto loc_0013A2C8; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x94)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A2C8; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_0013A2C8: ;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0xD0) & 0xFFu))) goto loc_0013A2E6; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A2E6; /* jp: parity */

    MEM32(esp + 0x34) = 0;

loc_0013A2E6: ;
    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A2F6; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_0013A2F6: ;
    fp_push(MEMF(esi + 0x18)); /* fld float */
    goto loc_0013A344;

loc_0013A2FB: ;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0xB0) & 0xFFu))) goto loc_0013A313; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A313; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_0013A313: ;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0xE0) & 0xFFu))) goto loc_0013A331; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x90)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A331; /* jp: parity */

    MEM32(esp + 0x34) = 0;

loc_0013A331: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A341; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_0013A341: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */

loc_0013A344: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A357; /* jp: parity */

    MEM32(esp + 0x34) = 0;

loc_0013A357: ;
    if (edi == 0) goto loc_0013A36B; /* je: equal / zero */

    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x48);
    MEM32(ecx + eax * 4) = esi;
    eax++;
    MEM32(esp + 0x18) = eax;

loc_0013A36B: ;
    eax = MEM32(esp + 0x34);
    if (eax == 0) goto loc_0013A383; /* je: equal / zero */

    eax = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x3C);
    MEM32(edx + eax * 4) = esi;
    eax++;
    MEM32(esp + 0x1C) = eax;

loc_0013A383: ;
    eax = MEM32(esp + 0x20);
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    eax++;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0013A290; /* jl: less (signed <) */

    esi = MEM32(esp + 0x2C);
    edi = 0; /* xor self */

loc_0013A39E: ;
    SET_LO16(edx, MEM16(esp + 0x18));
    eax = MEM32(esp + 0x48);
    SET_LO16(ecx, MEM16(esp + 0x1C));
    MEM16(ebx + 0xC) = LO16(edx);
    edx = MEM32(esp + 0x3C);
    MEM32(ebx + 0x10) = eax;
    MEM16(esi + 0xC) = LO16(ecx);
    MEM32(esi + 0x10) = edx;

loc_0013A3BE: ;
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x1C) = edi;
    MEM32(esp + 0x3C) = edi;
    MEM32(esp + 0x34) = edi;
    if (eax == edi) goto loc_0013A3FD; /* je: equal / zero */

    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013A3E6u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_0013A3F9; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013A3F4u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013A3F9: ;
    MEM32(esp + 0x3C) = eax;

loc_0013A3FD: ;
    eax = MEM32(esp + 0x24);
    if (eax == edi) goto loc_0013A430; /* je: equal / zero */

    PUSH32(esp, 0x10);
    ecx = eax * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013A419u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_0013A42C; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013A427u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013A42C: ;
    MEM32(esp + 0x34) = eax;

loc_0013A430: ;
    edx = 0; /* xor self */
    if ((int32_t)(((int32_t)(int16_t)((MEM16(ebp + 0x14) & 0xFFFFu)))) <= (int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(edi)) & 0xFFFFu))))) goto loc_0013A4C8; /* jle: less or equal (signed <=) */

loc_0013A440: ;
    eax = MEM32(ebp + 0x18);
    ecx = MEM32(eax + edx * 4);
    eax = (uint32_t)(int32_t)SMEM16(ecx + 6);
    if (MEM32(esp + 0x30) != eax) goto loc_0013A479; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013A46E; /* jp: parity */

    eax = MEM32(esp + 0x18);
    edi = MEM32(esp + 0x3C);
    MEM32(edi + eax * 4) = ecx;
    eax++;
    MEM32(esp + 0x18) = eax;

loc_0013A46E: ;
    ecx = MEM32(ebp + 0x18);
    ecx = MEM32(ecx + edx * 4);
    fp_push(MEMF(ecx + 8)); /* fld float */
    goto loc_0013A4A0;

loc_0013A479: ;
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013A497; /* jp: parity */

    eax = MEM32(esp + 0x18);
    edi = MEM32(esp + 0x3C);
    MEM32(edi + eax * 4) = ecx;
    eax++;
    MEM32(esp + 0x18) = eax;

loc_0013A497: ;
    eax = MEM32(ebp + 0x18);
    ecx = MEM32(eax + edx * 4);
    fp_push(MEMF(ecx + 0x10)); /* fld float */

loc_0013A4A0: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013A4BB; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x1C);
    edi = MEM32(esp + 0x34);
    MEM32(edi + eax * 4) = ecx;
    eax++;
    MEM32(esp + 0x1C) = eax;

loc_0013A4BB: ;
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 0x14);
    edx++;
    if ((int32_t)edx < (int32_t)ecx) goto loc_0013A440; /* jl: less (signed <) */

loc_0013A4C8: ;
    SET_LO16(edx, MEM16(esp + 0x18));
    eax = MEM32(esp + 0x3C);
    SET_LO16(ecx, MEM16(esp + 0x1C));
    MEM16(ebx + 0x14) = LO16(edx);
    edx = MEM32(esp + 0x34);
    MEM32(ebx + 0x18) = eax;
    MEM16(esi + 0x14) = LO16(ecx);
    MEM32(esi + 0x18) = edx;
    ecx = ebx;
    MEM32(ebp + 0x38) = ebx;
    MEM32(ebp + 0x3C) = esi;
    PUSH32(esp, 0x0013A4F5u); RECOMP_ABI_CALL(0x00139EB0u, lfn(0x00139EB0u)); /* call 0x00139EB0 */

    ebp = MEM32(ebp + 0x3C);
    goto loc_00139EB9;

loc_0013A4FD: ;
    SET_LO16(ecx, MEM16(ebp + 0xC));
    if ((int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(ecx)) & 0xFFFFu)))) <= (int32_t)(((int32_t)(int16_t)((MEM16(ebp + 4) & 0xFFFFu))))) goto loc_0013B437; /* jle: less or equal (signed <=) */

    eax = 0; /* xor self */
    MEM32(esp + 0x3C) = edx;
    MEM32(esp + 0x34) = edx;
    if ((int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(ecx)) & 0xFFFFu)))) <= (int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(edx)) & 0xFFFFu))))) goto loc_0013A540; /* jle: less or equal (signed <=) */

loc_0013A520: ;
    ecx = MEM32(ebp + 0x10);
    ecx = MEM32(ecx + eax * 4);
    MEM16(ecx + 6) = LO16(edx);
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0013A520; /* jl: less (signed <) */

    goto loc_0013A540;

loc_0013A535: ;
    edx = 0; /* xor self */
    goto loc_0013A540;

loc_0013A540: ;
    fp_push(MEMF(0x251FBC)); /* fld float */
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(MEM16(ebp + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0xC), LO16(edx) (16-bit) */
    MEM8(esp + 0x13) = 1;
    MEM32(esp + 0x40) = 0x7F7FFFFF;
    MEM32(esp + 0x68) = 0x7F7FFFFF;
    if (CMP_LE(_fas, _fbs)) goto loc_0013A6A5; /* jle: less or equal (signed <=) */

    esi = MEM32(ebp + 0x10);
    ebx = (uint32_t)(int32_t)SMEM16(ebp + 0xC);

loc_0013A570: ;
    ecx = MEM32(esi);
    if (((MEM16(ecx + 6) & 0xFFFFu)) != ((0 & 0xFFFFu))) goto loc_0013A5BD; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 8)); /* fld float */
    MEM8(esp + 0x13) = 0;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0013A5A8; /* jnp: not parity */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0013A5BD; /* jp: parity */

    fp_push(MEMF(ecx + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x68)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x68] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A5BD; /* jp: parity */

loc_0013A5A8: ;
    eax = MEM32(ecx + 8);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    ecx = MEM32(ecx + 0x10);
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x68) = ecx;
    edi = edx;

loc_0013A5BD: ;
    edx++;
    esi = esi + 4;
    if ((int32_t)edx < (int32_t)ebx) goto loc_0013A570; /* jl: less (signed <) */

    if (((MEM8(esp + 0x13) & 0xFFu)) == ((1 & 0xFFu))) goto loc_0013A66C; /* je: equal / zero */

    _fa = (uint32_t)(MEM16(esp + 0x34)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x34), 0 (16-bit) */
    eax = MEM32(ebp + 0x10);
    ecx = (uint32_t)(int32_t)SMEM16(esp + 0x3C);
    edx = SX16(LO16(edi));
    eax = MEM32(eax + edx * 4);
    MEM16(eax + 6) = 1;
    MEM16(ecx * 2 + 0x30BC28) = LO16(edi);
    if (CMP_LE(_fas, _fbs)) goto loc_0013A60B; /* jle: less or equal (signed <=) */

    ecx = (uint32_t)(int32_t)SMEM16(esp + 0x34);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx * 4 + 0x30BA24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx*4 + 0x30ba24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0013A640; /* jnp: not parity */

loc_0013A60B: ;
    ecx = MEM32(esp + 0x34);
    SET_LO16(edx, MEM16(esp + 0x3C));
    eax = SX16(LO16(ecx));
    MEM16(eax * 2 + 0x30B928) = LO16(edx);
    MEM16(eax * 2 + 0x30B828) = 1;
    MEMF(eax * 4 + 0x30BA28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x3C);
    ecx++;
    eax++;
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x3C) = eax;
    goto loc_0013A66E;

loc_0013A640: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx * 4 + 0x30BA24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx*4 + 0x30ba24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013A657; /* jne: not equal / not zero */

    MEMF(ecx * 4 + 0x30BA24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0013A659;

loc_0013A657: ;
    fp_pop(); /* fstp st(0) */

loc_0013A659: ;
    eax = MEM32(esp + 0x3C);
    MEM16(ecx * 2 + 0x30B826) = MEM16(ecx * 2 + 0x30B826) + 1;
    eax++;
    MEM32(esp + 0x3C) = eax;
    goto loc_0013A66E;

loc_0013A66C: ;
    fp_pop(); /* fstp st(0) */

loc_0013A66E: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013A535; /* je: equal / zero */

    edx = 0; /* xor self */

loc_0013A67C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(MEM16(ebp + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0xC), LO16(edx) (16-bit) */
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x30) = edx;
    if (CMP_LE(_fas, _fbs)) goto loc_0013A6B0; /* jle: less or equal (signed <=) */

loc_0013A690: ;
    ecx = MEM32(ebp + 0x10);
    ecx = MEM32(ecx + eax * 4);
    MEM16(ecx + 6) = LO16(edx);
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0013A690; /* jl: less (signed <) */

    goto loc_0013A6B0;

loc_0013A6A5: ;
    fp_pop(); /* fstp st(0) */
    goto loc_0013A67C;

loc_0013A6A9: ;
    edx = 0; /* xor self */
    goto loc_0013A6B0;

loc_0013A6B0: ;
    fp_push(MEMF(0x251FBC)); /* fld float */
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(MEM16(ebp + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0xC), LO16(edx) (16-bit) */
    MEM8(esp + 0x13) = 1;
    MEM32(esp + 0x44) = 0x7F7FFFFF;
    MEM32(esp + 0x6C) = 0x7F7FFFFF;
    if (CMP_LE(_fas, _fbs)) goto loc_0013A91F; /* jle: less or equal (signed <=) */

    esi = MEM32(ebp + 0x10);
    ebx = (uint32_t)(int32_t)SMEM16(ebp + 0xC);

loc_0013A6E0: ;
    ecx = MEM32(esi);
    if (((MEM16(ecx + 6) & 0xFFFFu)) != ((0 & 0xFFFFu))) goto loc_0013A72D; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 0x14)); /* fld float */
    MEM8(esp + 0x13) = 0;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x44)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x44] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0013A718; /* jnp: not parity */

    fp_push(MEMF(ecx + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x44)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x44] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0013A72D; /* jp: parity */

    fp_push(MEMF(ecx + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x6C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x6c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A72D; /* jp: parity */

loc_0013A718: ;
    eax = MEM32(ecx + 0x14);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0x18)); /* fld float */
    ecx = MEM32(ecx + 0x1C);
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x6C) = ecx;
    edi = edx;

loc_0013A72D: ;
    edx++;
    esi = esi + 4;
    if ((int32_t)edx < (int32_t)ebx) goto loc_0013A6E0; /* jl: less (signed <) */

    if (((MEM8(esp + 0x13) & 0xFFu)) == ((1 & 0xFFu))) goto loc_0013A7DC; /* je: equal / zero */

    _fa = (uint32_t)(MEM16(esp + 0x30)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x30), 0 (16-bit) */
    eax = MEM32(ebp + 0x10);
    ecx = (uint32_t)(int32_t)SMEM16(esp + 0x28);
    edx = SX16(LO16(edi));
    eax = MEM32(eax + edx * 4);
    MEM16(eax + 6) = 1;
    MEM16(ecx * 2 + 0x30B728) = LO16(edi);
    if (CMP_LE(_fas, _fbs)) goto loc_0013A77B; /* jle: less or equal (signed <=) */

    ecx = (uint32_t)(int32_t)SMEM16(esp + 0x30);
    fp_push(MEMF(esp + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx * 4 + 0x30B524)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx*4 + 0x30b524] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0013A7B0; /* jnp: not parity */

loc_0013A77B: ;
    ecx = MEM32(esp + 0x30);
    SET_LO16(edx, MEM16(esp + 0x28));
    eax = SX16(LO16(ecx));
    MEM16(eax * 2 + 0x30B428) = LO16(edx);
    MEM16(eax * 2 + 0x30B328) = 1;
    MEMF(eax * 4 + 0x30B528) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    ecx++;
    eax++;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x28) = eax;
    goto loc_0013A7DE;

loc_0013A7B0: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx * 4 + 0x30B524)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx*4 + 0x30b524] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013A7C7; /* jne: not equal / not zero */

    MEMF(ecx * 4 + 0x30B524) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0013A7C9;

loc_0013A7C7: ;
    fp_pop(); /* fstp st(0) */

loc_0013A7C9: ;
    eax = MEM32(esp + 0x28);
    MEM16(ecx * 2 + 0x30B326) = MEM16(ecx * 2 + 0x30B326) + 1;
    eax++;
    MEM32(esp + 0x28) = eax;
    goto loc_0013A7DE;

loc_0013A7DC: ;
    fp_pop(); /* fstp st(0) */

loc_0013A7DE: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013A6A9; /* je: equal / zero */

    edx = 0; /* xor self */

loc_0013A7EC: ;
    eax = 1;
    _fa = (uint32_t)(MEM16(esp + 0x34)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x34), LO16(eax) (16-bit) */
    MEM32(ebp + 0x30) = edx;
    MEM32(ebp + 0x34) = edx;
    MEM32(ebp + 0x28) = edx;
    MEM32(ebp + 0x2C) = edx;
    MEM32(ebp + 0x24) = 0x40;
    if (CMP_G(_fas, _fbs)) goto loc_0013AE77; /* jg: greater (signed >) */

    if ((int32_t)(((int32_t)(int16_t)((MEM16(esp + 0x30) & 0xFFFFu)))) > (int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(eax)) & 0xFFFFu))))) goto loc_0013AE77; /* jg: greater (signed >) */

    _fa = (uint32_t)(MEM16(ebp + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0xC), LO16(edx) (16-bit) */
    fp_push(MEMF(0x251F04)); /* fld float */
    MEM32(esp + 0x38) = 0;
    MEM32(esp + 0x3C) = edx;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = edx;
    MEM32(ebp + 0x24) = 0x80;
    MEM32(esp + 0x20) = edx;
    if (CMP_LE(_fas, _fbs)) goto loc_0013B446; /* jle: less or equal (signed <=) */

loc_0013A850: ;
    ecx = MEM32(esp + 0x20);
    eax = MEM32(ebp + 0x10);
    eax = MEM32(eax + ecx * 4);
    edx = MEM32(eax + 8);
    ecx = MEM32(eax + 0xC);
    MEM32(esp + 0x4C) = edx;
    edx = MEM32(eax + 0x14);
    eax = MEM32(eax + 0x18);
    MEM32(esp + 0x50) = ecx;
    ecx = 0; /* xor self */
    MEM32(esp + 0x54) = edx;
    edi = 0; /* xor self */
    ebx = 0; /* xor self */
    edx = 0; /* xor self */
    _fa = (uint32_t)(MEM16(ebp + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0xC), LO16(ecx) (16-bit) */
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x2C) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_0013ABA9; /* jle: less or equal (signed <=) */

loc_0013A8A0: ;
    eax = MEM32(esp + 0x14);
    MEM32(eax * 4 + 0x30B128) = edx;
    ecx++;
    eax++;
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x28);
    MEM32(ecx * 4 + 0x30AF24) = edx;
    MEM32(eax * 4 + 0x30AD28) = edx;
    edi++;
    eax++;
    MEM32(edi * 4 + 0x30AB24) = edx;
    MEM32(esp + 0x28) = eax;
    eax = MEM32(esp + 0x24);
    MEM32(eax * 4 + 0x30A928) = edx;
    MEM32(ebx * 4 + 0x30A728) = edx;
    ebx++;
    eax++;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(eax * 4 + 0x30A528) = edx;
    eax++;
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x2C);
    MEM32(eax * 4 + 0x30A328) = edx;
    eax++;
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(ebp + 0x10);
    esi = MEM32(eax + edx * 4);
    fp_push(MEMF(esi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x4C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A926; /* jne: not equal / not zero */

    ecx--;
    goto loc_0013A935;

loc_0013A91F: ;
    fp_pop(); /* fstp st(0) */
    goto loc_0013A7EC;

loc_0013A926: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x4C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A935; /* jp: parity */

    ebx--;

loc_0013A935: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x50)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x50] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A946; /* jne: not equal / not zero */

    edi--;
    goto loc_0013A958;

loc_0013A946: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x50)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x50] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A958; /* jp: parity */

    MEM32(esp + 0x18) = MEM32(esp + 0x18) - 1;

loc_0013A958: ;
    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x54)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x54] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A96C; /* jne: not equal / not zero */

    MEM32(esp + 0x14) = MEM32(esp + 0x14) - 1;
    goto loc_0013A97E;

loc_0013A96C: ;
    fp_push(MEMF(esi + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x54)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x54] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A97E; /* jp: parity */

    MEM32(esp + 0x24) = MEM32(esp + 0x24) - 1;

loc_0013A97E: ;
    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013A992; /* jne: not equal / not zero */

    MEM32(esp + 0x28) = MEM32(esp + 0x28) - 1;
    goto loc_0013A9A4;

loc_0013A992: ;
    fp_push(MEMF(esi + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0013A9A4; /* jp: parity */

    MEM32(esp + 0x2C) = MEM32(esp + 0x2C) - 1;

loc_0013A9A4: ;
    eax = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    edx++;
    if ((int32_t)edx < (int32_t)eax) goto loc_0013A8A0; /* jl: less (signed <) */

    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x48) = edi;
    MEM32(esp + 0x70) = ecx;
    if ((int32_t)ecx <= 0) goto loc_0013AA30; /* jle: less or equal (signed <=) */

    if ((int32_t)ebx <= 0) goto loc_0013AA30; /* jle: less or equal (signed <=) */

    eax = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    if ((int32_t)ecx >= (int32_t)eax) goto loc_0013AA30; /* jge: greater or equal (signed >=) */

    if ((int32_t)ebx >= (int32_t)eax) goto loc_0013AA30; /* jge: greater or equal (signed >=) */

    if ((int32_t)ecx >= (int32_t)ebx) goto loc_0013A9DF; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x70)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x1C)); /* fidiv dword ptr [esp + 0x1c] */
    goto loc_0013A9E7;

loc_0013A9DF: ;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x70)); /* fidiv dword ptr [esp + 0x70] */

loc_0013A9E7: ;
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013AA30; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x4C);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x30) = ecx;
    esi = 0x30AF28;
    edi = 0x30A128;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = ebx;
    esi = 0x30A728;
    edi = 0x309F28;
    rep_movs<uint32_t>(); /* rep movsd */
    edi = MEM32(esp + 0x48);
    MEM32(esp + 0x38) = edx;
    MEM32(esp + 0x3C) = 0;
    MEM32(esp + 0x34) = ebx;

loc_0013AA30: ;
    if ((int32_t)edi <= 0) goto loc_0013AAAB; /* jle: less or equal (signed <=) */

    ecx = MEM32(esp + 0x18);
    if ((int32_t)ecx <= 0) goto loc_0013AAAB; /* jle: less or equal (signed <=) */

    eax = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    if ((int32_t)edi >= (int32_t)eax) goto loc_0013AAAB; /* jge: greater or equal (signed >=) */

    if ((int32_t)ecx >= (int32_t)eax) goto loc_0013AAAB; /* jge: greater or equal (signed >=) */

    if ((int32_t)edi >= (int32_t)ecx) goto loc_0013AA56; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x48)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x18)); /* fidiv dword ptr [esp + 0x18] */
    goto loc_0013AA5E;

loc_0013AA56: ;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x48)); /* fidiv dword ptr [esp + 0x48] */

loc_0013AA5E: ;
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013AAAB; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x50);
    fp_pop(); /* fstp st(0) */
    ecx = MEM32(esp + 0x48);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x38) = eax;
    eax = MEM32(esp + 0x18);
    esi = 0x30AB28;
    edi = 0x30A128;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    esi = 0x30A528;
    edi = 0x309F28;
    MEM32(esp + 0x3C) = 0;
    MEM32(esp + 0x34) = eax;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0013AAAB: ;
    ecx = MEM32(esp + 0x14);
    if ((int32_t)ecx <= 0) goto loc_0013AB2A; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 0x24);
    if ((int32_t)edx <= 0) goto loc_0013AB2A; /* jle: less or equal (signed <=) */

    eax = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    if ((int32_t)ecx >= (int32_t)eax) goto loc_0013AB2A; /* jge: greater or equal (signed >=) */

    if ((int32_t)edx >= (int32_t)eax) goto loc_0013AB2A; /* jge: greater or equal (signed >=) */

    if ((int32_t)ecx >= (int32_t)edx) goto loc_0013AAD5; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x24)); /* fidiv dword ptr [esp + 0x24] */
    goto loc_0013AADD;

loc_0013AAD5: ;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */

loc_0013AADD: ;
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013AB2A; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x54);
    fp_pop(); /* fstp st(0) */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x38) = ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(esp + 0x30) = ecx;
    esi = 0x30B128;
    edi = 0x30A128;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    esi = 0x30A928;
    edi = 0x309F28;
    MEM32(esp + 0x3C) = 1;
    MEM32(esp + 0x34) = eax;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0013AB2A: ;
    edx = MEM32(esp + 0x28);
    if ((int32_t)edx <= 0) goto loc_0013ABA9; /* jle: less or equal (signed <=) */

    ecx = MEM32(esp + 0x2C);
    if ((int32_t)ecx <= 0) goto loc_0013ABA9; /* jle: less or equal (signed <=) */

    eax = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    if ((int32_t)edx >= (int32_t)eax) goto loc_0013ABA9; /* jge: greater or equal (signed >=) */

    if ((int32_t)ecx >= (int32_t)eax) goto loc_0013ABA9; /* jge: greater or equal (signed >=) */

    if ((int32_t)edx >= (int32_t)ecx) goto loc_0013AB54; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x2C)); /* fidiv dword ptr [esp + 0x2c] */
    goto loc_0013AB5C;

loc_0013AB54: ;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x28)); /* fidiv dword ptr [esp + 0x28] */

loc_0013AB5C: ;
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013ABA9; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x28);
    fp_pop(); /* fstp st(0) */
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(esp + 0x58);
    MEM32(esp + 0x30) = ecx;
    esi = 0x30AD28;
    edi = 0x30A128;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    esi = 0x30A328;
    edi = 0x309F28;
    MEM32(esp + 0x38) = edx;
    MEM32(esp + 0x3C) = 1;
    MEM32(esp + 0x34) = eax;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0013ABA9: ;
    eax = MEM32(esp + 0x20);
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 0xC);
    eax++;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0013A850; /* jl: less (signed <) */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013B448; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x30);
    PUSH32(esp, 0x10);
    eax = edx * 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013ABE7u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_0013ABF3; /* je: equal / zero */

    MEM32(esp + 0x48) = eax;
    goto loc_0013AC04;

loc_0013ABF3: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013ABFDu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x48) = ebx;

loc_0013AC04: ;
    ecx = MEM32(esp + 0x34);
    PUSH32(esp, 0x10);
    edx = ecx * 4;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013AC1Cu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == ebx) goto loc_0013AC24; /* je: equal / zero */

    ebx = eax;
    goto loc_0013AC31;

loc_0013AC24: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013AC2Eu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_0013AC31: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    MEM32(esp + 0x30) = ebx;
    PUSH32(esp, 0x0013AC3Fu); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    esi = eax;
    edi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    MEM16(esi) = LO16(edi);
    MEM16(esi + 4) = LO16(edi);
    MEM16(esi + 2) = LO16(edi);
    MEM16(esi + 0xC) = LO16(edi);
    MEM32(esi + 0x10) = edi;
    MEM16(esi + 6) = LO16(edi);
    MEM32(esi + 8) = edi;
    MEM16(esi + 0x14) = LO16(edi);
    MEM32(esi + 0x18) = edi;
    MEM32(esi + 0x1C) = edi;
    MEM32(esi + 0x20) = edi;
    MEM32(esi + 0x24) = edi;
    MEM32(esi + 0x28) = edi;
    MEM32(esi + 0x2C) = edi;
    MEM32(esi + 0x30) = edi;
    MEM32(esi + 0x34) = edi;
    MEM32(esi + 0x38) = edi;
    MEM32(esi + 0x3C) = edi;
    PUSH32(esp, 0x0013AC88u); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    _fa = (uint32_t)(MEM32(esp + 0x30)); _fb = (uint32_t)(edi);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(esp + 0x30), edi (32-bit) */
    MEM16(eax) = LO16(edi);
    MEM16(eax + 4) = LO16(edi);
    MEM16(eax + 2) = LO16(edi);
    MEM16(eax + 0xC) = LO16(edi);
    MEM32(eax + 0x10) = edi;
    MEM16(eax + 6) = LO16(edi);
    MEM32(eax + 8) = edi;
    MEM16(eax + 0x14) = LO16(edi);
    MEM32(eax + 0x18) = edi;
    MEM32(eax + 0x1C) = edi;
    MEM32(eax + 0x20) = edi;
    MEM32(eax + 0x24) = edi;
    MEM32(eax + 0x28) = edi;
    MEM32(eax + 0x2C) = edi;
    MEM32(eax + 0x30) = edi;
    MEM32(eax + 0x34) = edi;
    MEM32(eax + 0x38) = edi;
    MEM32(eax + 0x3C) = edi;
    if (CMP_LE(_fas, _fbs)) goto loc_0013AD03; /* jle: less or equal (signed <=) */

    ecx = MEM32(esp + 0x48);
    ebx = MEM32(esp + 0x30);
    edx = 0x30A128;
    edx = edx - ecx;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x70) = ebx;
    goto loc_0013ACE6;

loc_0013ACE2: ;
    edx = MEM32(esp + 0x28);

loc_0013ACE6: ;
    edx = MEM32(edx + ecx);
    ebx = MEM32(ebp + 0x10);
    edx = MEM32(ebx + edx * 4);
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x70);
    ecx = ecx + 4;
    edx--;
    MEM32(esp + 0x70) = edx;
    if ((((uint32_t)(edx)) != 0)) goto loc_0013ACE2; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x2C);

loc_0013AD03: ;
    SET_LO16(ecx, MEM16(esp + 0x30));
    edx = MEM32(esp + 0x48);
    MEM16(esi + 0xC) = LO16(ecx);
    MEM32(esi + 0x10) = edx;
    SET_LO16(ecx, MEM16(ebp));
    MEM16(esi) = LO16(ecx);
    SET_LO16(edx, MEM16(ebp + 4));
    MEM16(esi + 4) = LO16(edx);
    SET_LO16(ecx, MEM16(ebp + 2));
    MEM16(esi + 2) = LO16(ecx);
    if ((int32_t)MEM32(esp + 0x34) <= (int32_t)edi) goto loc_0013AD6D; /* jle: less or equal (signed <=) */

    edx = 0x309F28;
    edx = edx - ebx;
    ecx = ebx;
    ebx = MEM32(esp + 0x34);
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x70) = ebx;
    goto loc_0013AD50;

loc_0013AD47: ;
    edx = MEM32(esp + 0x48);
    goto loc_0013AD50;

loc_0013AD50: ;
    edx = MEM32(edx + ecx);
    ebx = MEM32(ebp + 0x10);
    edx = MEM32(ebx + edx * 4);
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x70);
    ecx = ecx + 4;
    edx--;
    MEM32(esp + 0x70) = edx;
    if ((((uint32_t)(edx)) != 0)) goto loc_0013AD47; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x2C);

loc_0013AD6D: ;
    SET_LO16(ecx, MEM16(esp + 0x34));
    MEM16(eax + 0xC) = LO16(ecx);
    MEM32(eax + 0x10) = ebx;
    SET_LO16(edx, MEM16(ebp));
    MEM16(eax) = LO16(edx);
    SET_LO16(ecx, MEM16(ebp + 4));
    MEM16(eax + 4) = LO16(ecx);
    SET_LO16(edx, MEM16(ebp + 2));
    MEM16(eax + 2) = LO16(edx);
    MEM32(ebp + 0x3C) = eax;
    _fa = (uint32_t)(MEM32(esp + 0x3C)); _fb = (uint32_t)(edi);
    MEM32(ebp + 0x38) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0013ADAC; /* je: equal / zero */

    eax = MEM32(esp + 0x38);
    MEM32(ebp + 0x34) = 0x3F800000;
    MEM32(ebp + 0x2C) = eax;
    goto loc_0013ADBA;

loc_0013ADAC: ;
    ecx = MEM32(esp + 0x38);
    MEM32(ebp + 0x30) = 0x3F800000;
    MEM32(ebp + 0x28) = ecx;

loc_0013ADBA: ;
    SET_LO16(eax, MEM16(ebp + 6));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == (((uint32_t)(LO16(edi)) & 0xFFFFu))) goto loc_0013AE67; /* je: equal / zero */

    MEM16(esi + 6) = LO16(eax);
    SET_LO16(eax, MEM16(ebp + 6));
    edx = MEM32(ebp + 0x3C);
    MEM16(edx + 6) = LO16(eax);
    eax = (uint32_t)(int32_t)SMEM16(ebp + 6);
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013ADEAu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_0013ADFD; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013ADF8u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013ADFD: ;
    ecx = MEM32(ebp + 0x38);
    MEM32(ecx + 8) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebp + 6);
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013AE17u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_0013AE2A; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013AE25u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013AE2A: ;
    edx = MEM32(ebp + 0x3C);
    MEM32(edx + 8) = eax;
    eax = 0; /* xor self */
    if ((int32_t)(((int32_t)(int16_t)((MEM16(ebp + 6) & 0xFFFFu)))) <= (int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(edi)) & 0xFFFFu))))) goto loc_0013AE67; /* jle: less or equal (signed <=) */

    goto loc_0013AE40;

loc_0013AE40: ;
    ecx = MEM32(ebp + 8);
    ecx = MEM32(ecx + eax * 4);
    edx = MEM32(ebp + 0x38);
    edx = MEM32(edx + 8);
    MEM32(edx + eax * 4) = ecx;
    edx = MEM32(ebp + 8);
    ecx = MEM32(ebp + 0x3C);
    ecx = MEM32(ecx + 8);
    edx = MEM32(edx + eax * 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 6);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0013AE40; /* jl: less (signed <) */

loc_0013AE67: ;
    ecx = MEM32(ebp + 0x38);
    PUSH32(esp, 0x0013AE6Fu); RECOMP_ABI_CALL(0x00139EB0u, lfn(0x00139EB0u)); /* call 0x00139EB0 */

    ebp = MEM32(ebp + 0x3C);
    goto loc_00139EB9;

loc_0013AE77: ;
    eax = eax | 0xFFFFFFFFu;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x18) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esp + 0x34);
    edi = 0; /* xor self */
    esi = 0; /* xor self */
    edx = 0; /* xor self */
    ebx = 0; /* xor self */
    ecx = 1;
    MEM32(esp + 0x5C) = 0xBF800000u;
    MEM32(esp + 0x2C) = edi;
    MEM32(esp + 0x48) = esi;
    MEM32(esp + 0x60) = 0xBF800000u;
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x34) = eax;
    if ((int32_t)eax <= (int32_t)ecx) goto loc_0013AF29; /* jle: less or equal (signed <=) */

    eax = (uint32_t)(int32_t)SMEM16(esp + 0x3C);
    MEM32(esp + 0x48) = eax;
    fp_push((double)SMEM32(esp + 0x48)); /* fild */

loc_0013AED0: ;
    eax = (uint32_t)(int32_t)SMEM16(ecx * 2 + 0x30B928);
    MEM32(esp + 0x70) = eax;
    fp_push((double)SMEM32(esp + 0x70)); /* fild */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013AEF3; /* jp: parity */

    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    goto loc_0013AEF5;

loc_0013AEF3: ;
    fp_st1() = RECOMP_FP_PC(fp_top() / fp_st1()); fp_pop(); /* fdivrp st(1) */

loc_0013AEF5: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013AF14; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x70);
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x48);
    MEM32(esp + 0x20) = ecx;
    esi = esi - edi;
    goto loc_0013AF16;

loc_0013AF14: ;
    fp_pop(); /* fstp st(0) */

loc_0013AF16: ;
    eax = MEM32(esp + 0x34);
    ecx++;
    if ((int32_t)ecx < (int32_t)eax) goto loc_0013AED0; /* jl: less (signed <) */

    MEM32(esp + 0x48) = esi;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x2C) = edi;

loc_0013AF29: ;
    eax = (uint32_t)(int32_t)SMEM16(esp + 0x30);
    ecx = 1;
    MEM32(esp + 0x34) = eax;
    if ((int32_t)eax <= (int32_t)ecx) goto loc_0013AFA9; /* jle: less or equal (signed <=) */

    eax = (uint32_t)(int32_t)SMEM16(esp + 0x28);
    MEM32(esp + 0x3C) = eax;
    fp_push((double)SMEM32(esp + 0x3C)); /* fild */
    goto loc_0013AF50;

loc_0013AF50: ;
    eax = (uint32_t)(int32_t)SMEM16(ecx * 2 + 0x30B428);
    MEM32(esp + 0x70) = eax;
    fp_push((double)SMEM32(esp + 0x70)); /* fild */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013AF73; /* jp: parity */

    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    goto loc_0013AF75;

loc_0013AF73: ;
    fp_st1() = RECOMP_FP_PC(fp_top() / fp_st1()); fp_pop(); /* fdivrp st(1) */

loc_0013AF75: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x60)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x60] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013AF94; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x70);
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x3C);
    MEM32(esp + 0x18) = ecx;
    ebx = ebx - edx;
    goto loc_0013AF96;

loc_0013AF94: ;
    fp_pop(); /* fstp st(0) */

loc_0013AF96: ;
    eax = MEM32(esp + 0x34);
    ecx++;
    if ((int32_t)ecx < (int32_t)eax) goto loc_0013AF50; /* jl: less (signed <) */

    MEM32(esp + 0x1C) = ebx;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x24) = edx;

loc_0013AFA9: ;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    PUSH32(esp, 0x10);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013B1AA; /* jne: not equal / not zero */

    ecx = edi * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013AFD0u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_0013AFD8; /* je: equal / zero */

    ebx = eax;
    goto loc_0013AFE7;

loc_0013AFD8: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013AFE2u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    ebx = 0; /* xor self */

loc_0013AFE7: ;
    PUSH32(esp, 0x10);
    edx = esi * 4;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2CC2E4);
    MEM32(esp + 0x7C) = ebx;
    PUSH32(esp, 0x0013AFFFu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_0013B009; /* je: equal / zero */

    MEM32(esp + 0x34) = eax;
    goto loc_0013B01E;

loc_0013B009: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013B013u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x34) = 0;

loc_0013B01E: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    PUSH32(esp, 0x0013B028u); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    esi = eax;
    edi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    MEM16(esi) = LO16(edi);
    MEM16(esi + 4) = LO16(edi);
    MEM16(esi + 2) = LO16(edi);
    MEM16(esi + 0xC) = LO16(edi);
    MEM32(esi + 0x10) = edi;
    MEM16(esi + 6) = LO16(edi);
    MEM32(esi + 8) = edi;
    MEM16(esi + 0x14) = LO16(edi);
    MEM32(esi + 0x18) = edi;
    MEM32(esi + 0x1C) = edi;
    MEM32(esi + 0x20) = edi;
    MEM32(esi + 0x24) = edi;
    MEM32(esi + 0x28) = edi;
    MEM32(esi + 0x2C) = edi;
    MEM32(esi + 0x30) = edi;
    MEM32(esi + 0x34) = edi;
    MEM32(esi + 0x38) = edi;
    MEM32(esi + 0x3C) = edi;
    PUSH32(esp, 0x0013B071u); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    edx = MEM32(esp + 0x2C);
    ecx = 0; /* xor self */
    MEM16(eax) = LO16(edi);
    MEM16(eax + 4) = LO16(edi);
    MEM16(eax + 2) = LO16(edi);
    MEM16(eax + 0xC) = LO16(edi);
    MEM32(eax + 0x10) = edi;
    MEM16(eax + 6) = LO16(edi);
    MEM32(eax + 8) = edi;
    MEM16(eax + 0x14) = LO16(edi);
    MEM32(eax + 0x18) = edi;
    MEM32(eax + 0x1C) = edi;
    MEM32(eax + 0x20) = edi;
    MEM32(eax + 0x24) = edi;
    MEM32(eax + 0x28) = edi;
    MEM32(eax + 0x2C) = edi;
    MEM32(eax + 0x30) = edi;
    MEM32(eax + 0x34) = edi;
    MEM32(eax + 0x38) = edi;
    MEM32(eax + 0x3C) = edi;
    if ((int32_t)edx <= (int32_t)edi) goto loc_0013B0DE; /* jle: less or equal (signed <=) */

    goto loc_0013B0C0;

loc_0013B0C0: ;
    edx = (uint32_t)(int32_t)SMEM16(ecx * 2 + 0x30BC28);
    ebx = MEM32(ebp + 0x10);
    edx = MEM32(ebx + edx * 4);
    ebx = MEM32(esp + 0x70);
    MEM32(ebx + ecx * 4) = edx;
    edx = MEM32(esp + 0x2C);
    ecx++;
    if ((int32_t)ecx < (int32_t)edx) goto loc_0013B0C0; /* jl: less (signed <) */

loc_0013B0DE: ;
    SET_LO16(ecx, MEM16(esp + 0x2C));
    MEM16(esi + 0xC) = LO16(ecx);
    MEM32(esi + 0x10) = ebx;
    SET_LO16(edx, MEM16(ebp));
    MEM16(esi) = LO16(edx);
    SET_LO16(ecx, MEM16(ebp + 4));
    MEM16(esi + 4) = LO16(ecx);
    SET_LO16(edx, MEM16(ebp + 2));
    MEM16(esi + 2) = LO16(edx);
    edx = MEM32(esp + 0x48);
    ecx = 0; /* xor self */
    if ((int32_t)edx <= (int32_t)edi) goto loc_0013B148; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 0x2C);
    edx = edx * 2 + 0x30BC28;
    MEM32(esp + 0x3C) = edx;

loc_0013B120: ;
    edx = MEM32(esp + 0x3C);
    edx = (uint32_t)(int32_t)SMEM16(edx);
    ebx = MEM32(ebp + 0x10);
    edx = MEM32(ebx + edx * 4);
    ebx = MEM32(esp + 0x34);
    MEM32(ebx + ecx * 4) = edx;
    ebx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x48);
    ecx++;
    ebx = ebx + 2;
    MEM32(esp + 0x3C) = ebx;
    if ((int32_t)ecx < (int32_t)edx) goto loc_0013B120; /* jl: less (signed <) */

loc_0013B148: ;
    SET_LO16(ecx, MEM16(esp + 0x48));
    edx = MEM32(esp + 0x34);
    MEM32(eax + 0x10) = edx;
    MEM16(eax + 0xC) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebp));
    MEM16(eax) = LO16(ecx);
    SET_LO16(edx, MEM16(ebp + 4));
    MEM16(eax + 4) = LO16(edx);
    SET_LO16(ecx, MEM16(ebp + 2));
    edx = MEM32(esp + 0x2C);
    MEM16(eax + 2) = LO16(ecx);
    ecx = MEM32(ebp + 0x10);
    MEM32(ebp + 0x3C) = eax;
    MEM32(ebp + 0x38) = esi;
    MEM32(ebp + 0x30) = 0x3F800000;
    eax = (uint32_t)(int32_t)SMEM16(edx * 2 + 0x30BC28);
    edx = MEM32(ecx + eax * 4);
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax * 4 + 0x30BA24)); /* fadd dword ptr [eax*4 + 0x30ba24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(ebp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0013B37E;

loc_0013B1AA: ;
    ecx = edx * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013B1BCu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    esi = 0; /* xor self */
    if (eax == esi) goto loc_0013B1C8; /* je: equal / zero */

    MEM32(esp + 0x48) = eax;
    goto loc_0013B1D9;

loc_0013B1C8: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013B1D2u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x48) = esi;

loc_0013B1D9: ;
    PUSH32(esp, 0x10);
    edx = ebx * 4;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013B1EDu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == esi) goto loc_0013B1F7; /* je: equal / zero */

    MEM32(esp + 0x3C) = eax;
    goto loc_0013B208;

loc_0013B1F7: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013B201u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    MEM32(esp + 0x3C) = esi;

loc_0013B208: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    PUSH32(esp, 0x0013B212u); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    esi = eax;
    edi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x26E500);
    MEM16(esi) = LO16(edi);
    MEM16(esi + 4) = LO16(edi);
    MEM16(esi + 2) = LO16(edi);
    MEM16(esi + 0xC) = LO16(edi);
    MEM32(esi + 0x10) = edi;
    MEM16(esi + 6) = LO16(edi);
    MEM32(esi + 8) = edi;
    MEM16(esi + 0x14) = LO16(edi);
    MEM32(esi + 0x18) = edi;
    MEM32(esi + 0x1C) = edi;
    MEM32(esi + 0x20) = edi;
    MEM32(esi + 0x24) = edi;
    MEM32(esi + 0x28) = edi;
    MEM32(esi + 0x2C) = edi;
    MEM32(esi + 0x30) = edi;
    MEM32(esi + 0x34) = edi;
    MEM32(esi + 0x38) = edi;
    MEM32(esi + 0x3C) = edi;
    PUSH32(esp, 0x0013B25Bu); RECOMP_ICALL_SAFE(0x00139870u, _icall_esp); /* manual call 0x00139870 */
    }

    edx = MEM32(esp + 0x24);
    ecx = 0; /* xor self */
    MEM16(eax) = LO16(edi);
    MEM16(eax + 4) = LO16(edi);
    MEM16(eax + 2) = LO16(edi);
    MEM16(eax + 0xC) = LO16(edi);
    MEM32(eax + 0x10) = edi;
    MEM16(eax + 6) = LO16(edi);
    MEM32(eax + 8) = edi;
    MEM16(eax + 0x14) = LO16(edi);
    MEM32(eax + 0x18) = edi;
    MEM32(eax + 0x1C) = edi;
    MEM32(eax + 0x20) = edi;
    MEM32(eax + 0x24) = edi;
    MEM32(eax + 0x28) = edi;
    MEM32(eax + 0x2C) = edi;
    MEM32(eax + 0x30) = edi;
    MEM32(eax + 0x34) = edi;
    MEM32(eax + 0x38) = edi;
    MEM32(eax + 0x3C) = edi;
    if ((int32_t)edx <= (int32_t)edi) goto loc_0013B2C4; /* jle: less or equal (signed <=) */

loc_0013B2A0: ;
    edx = (uint32_t)(int32_t)SMEM16(ecx * 2 + 0x30B728);
    ebx = MEM32(ebp + 0x10);
    edx = MEM32(ebx + edx * 4);
    ebx = MEM32(esp + 0x48);
    MEM32(ebx + ecx * 4) = edx;
    edx = MEM32(esp + 0x24);
    ecx++;
    if ((int32_t)ecx < (int32_t)edx) goto loc_0013B2A0; /* jl: less (signed <) */

    ebx = MEM32(esp + 0x1C);
    goto loc_0013B2C8;

loc_0013B2C4: ;
    edx = MEM32(esp + 0x24);

loc_0013B2C8: ;
    ecx = MEM32(esp + 0x48);
    MEM16(esi + 0xC) = LO16(edx);
    MEM32(esi + 0x10) = ecx;
    SET_LO16(ecx, MEM16(ebp));
    MEM16(esi) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebp + 4));
    MEM16(esi + 4) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebp + 2));
    MEM16(esi + 2) = LO16(ecx);
    if ((int32_t)ebx <= (int32_t)edi) goto loc_0013B328; /* jle: less or equal (signed <=) */

    edx = edx * 2 + 0x30B728;
    MEM32(esp + 0x48) = edx;

loc_0013B300: ;
    ecx = MEM32(esp + 0x48);
    edx = (uint32_t)(int32_t)SMEM16(ecx);
    ecx = MEM32(ebp + 0x10);
    edx = MEM32(ecx + edx * 4);
    ecx = MEM32(esp + 0x3C);
    MEM32(ecx + edi * 4) = edx;
    edx = MEM32(esp + 0x48);
    edi++;
    edx = edx + 2;
    MEM32(esp + 0x48) = edx;
    if ((int32_t)edi < (int32_t)ebx) goto loc_0013B300; /* jl: less (signed <) */

    edx = MEM32(esp + 0x24);

loc_0013B328: ;
    ecx = MEM32(esp + 0x3C);
    MEM16(eax + 0xC) = LO16(ebx);
    MEM32(eax + 0x10) = ecx;
    SET_LO16(ecx, MEM16(ebp));
    MEM16(eax) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebp + 4));
    MEM16(eax + 4) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebp + 2));
    MEM16(eax + 2) = LO16(ecx);
    MEM32(ebp + 0x3C) = eax;
    eax = MEM32(ebp + 0x10);
    MEM32(ebp + 0x38) = esi;
    MEM32(ebp + 0x34) = 0x3F800000;
    edx = (uint32_t)(int32_t)SMEM16(edx * 2 + 0x30B728);
    ecx = MEM32(eax + edx * 4);
    edx = MEM32(esp + 0x18);
    edi = 0; /* xor self */
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx * 4 + 0x30B524)); /* fadd dword ptr [edx*4 + 0x30b524] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(ebp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013B37E: ;
    SET_LO16(eax, MEM16(ebp + 6));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == (((uint32_t)(LO16(edi)) & 0xFFFFu))) goto loc_0013B427; /* je: equal / zero */

    ecx = MEM32(ebp + 0x38);
    MEM16(ecx + 6) = LO16(eax);
    SET_LO16(eax, MEM16(ebp + 6));
    edx = MEM32(ebp + 0x3C);
    MEM16(edx + 6) = LO16(eax);
    eax = (uint32_t)(int32_t)SMEM16(ebp + 6);
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013B3B1u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_0013B3C4; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013B3BFu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013B3C4: ;
    ecx = MEM32(ebp + 0x38);
    MEM32(ecx + 8) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebp + 6);
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013B3DEu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_0013B3F1; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013B3ECu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013B3F1: ;
    edx = MEM32(ebp + 0x3C);
    MEM32(edx + 8) = eax;
    eax = 0; /* xor self */
    if ((int32_t)(((int32_t)(int16_t)((MEM16(ebp + 6) & 0xFFFFu)))) <= (int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(edi)) & 0xFFFFu))))) goto loc_0013B427; /* jle: less or equal (signed <=) */

loc_0013B400: ;
    ecx = MEM32(ebp + 8);
    ecx = MEM32(ecx + eax * 4);
    edx = MEM32(ebp + 0x38);
    edx = MEM32(edx + 8);
    MEM32(edx + eax * 4) = ecx;
    edx = MEM32(ebp + 8);
    ecx = MEM32(ebp + 0x3C);
    ecx = MEM32(ecx + 8);
    edx = MEM32(edx + eax * 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 6);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0013B400; /* jl: less (signed <) */

loc_0013B427: ;
    ecx = MEM32(ebp + 0x38);
    PUSH32(esp, 0x0013B42Fu); RECOMP_ABI_CALL(0x00139EB0u, lfn(0x00139EB0u)); /* call 0x00139EB0 */

    ebp = MEM32(ebp + 0x3C);
    goto loc_00139EB9;

loc_0013B437: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0x24) = 0x21;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x64;
    esp += 4; { avpe_verify_exit(0x00139EB0); return; } /* ret */

loc_0013B446: ;
    fp_pop(); /* fstp st(0) */

loc_0013B448: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0x24) = 0x11;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x64;
    esp += 4; { avpe_verify_exit(0x00139EB0); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

#include "avpe/guest.h"
#include "avpe/lifted.h"
using namespace avpe;
extern "C" {
#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0010C090  Process__14GLightningBoltFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010C090(void)
{
    avpe_verify_enter(0x0010C090);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x68);
    ebp = 0; /* xor self */
    if (eax != ebp) goto loc_0010C170; /* jne: not equal / not zero */

    eax = MEM32(edi);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x0010C0A8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010C0A5u); } /* indirect call */
    }

    edx = MEM32(edi);
    ecx = edi;
    ebx = eax;
    esi = edi + 0x140;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0010C0B7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010C0B4u); } /* indirect call */
    }

    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x18) = ebp;
    MEM32(esi + 0x10) = ebp;
    ecx = MEM32(esi + 0x1C);
    POP32(esp, ebx);
    if (ecx == ebp) goto loc_0010C0D2; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x0010C0D2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010C0CFu); } /* indirect call */
    }

loc_0010C0D2: ;
    MEM32(esi + 0x34) = ebp;
    if (MEM32(esi + 0x1C) == ebp) goto loc_0010C10C; /* je: equal / zero */

    ecx = MEM32(esi + 0x20);
    if (ecx == ebp) goto loc_0010C0EA; /* je: equal / zero */

    MEM32(esi + 0x20) = ebp;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x0010C0EAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010C0E8u); } /* indirect call */
    }

loc_0010C0EA: ;
    eax = MEM32(esi + 0x24);
    if (eax == ebp) goto loc_0010C103; /* je: equal / zero */

    MEM32(esi + 0x24) = ebp;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebp;
    if (MEM32(ecx) <= eax) goto loc_0010C103; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0010C103: ;
    MEM32(esi + 0x34) = ebp;
    MEM32(esi + 0x1C) = ebp;
    MEM32(esi + 0x68) = ebp;

loc_0010C10C: ;
    eax = MEM32(esi + 0x4C);
    if (eax == ebp) goto loc_0010C11E; /* je: equal / zero */

loc_0010C113: ;
    if (eax == edi) goto loc_0010C12A; /* je: equal / zero */

    eax = MEM32(eax + 0x6C);
    if (eax != ebp) goto loc_0010C113; /* jne: not equal / not zero */

loc_0010C11E: ;
    MEM32(edi + 0x68) = esi;
    eax = MEM32(esi + 0x4C);
    MEM32(edi + 0x6C) = eax;
    MEM32(esi + 0x4C) = edi;

loc_0010C12A: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(edi + 0x70));
    ecx = ecx & 0x1F;
    MEM16(edi + 0x170) = LO16(ecx);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010C146; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010C146u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_0010C146: ;
    if (MEM32(esi + 4) != ebp) goto loc_0010C170; /* jne: not equal / not zero */

    if (MEM32(esi) != ebp) goto loc_0010C170; /* jne: not equal / not zero */

    edx = MEM32(0x304DF4);
    MEM32(esi + 4) = edx;
    if (MEM32(0x304DF4) == ebp) goto loc_0010C164; /* je: equal / zero */

    eax = edx;
    MEM32(eax) = esi;

loc_0010C164: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_0010C170: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0010C090); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0010C180  Render__14GLightningBoltFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010C180(void)
{
    avpe_verify_enter(0x0010C180);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0xA4;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x6C) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010C19Au); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    fp_push(MEMF(0x26AABC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = 0; /* xor self */
    edx = 1;
    MEM32(0x2FB7F0) = eax;
    MEM32(0x2FB7F8) = eax;
    MEM16(0x2FA042) = LO16(eax);
    MEM8(0x2FA2D9) = LO8(eax);
    MEM32(0x2D3F9C) = eax;
    MEM32(0x2D3F94) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    ecx = 0x17;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM16(0x2FA048) = LO16(edx);
    MEM16(0x2FA04A) = LO16(edx);
    MEM16(0x2FA2DA) = 0x3812;
    MEM32(0x26AADC) = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = LO8(edx);
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0010C221; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = LO8(edx);

loc_0010C221: ;
    eax = MEM32(0x2FA32C);
    if (eax == 0) goto loc_0010C23A; /* je: equal / zero */

    MEM32(0x2FA32C) = 0;
    MEM8(0x2D3F98) = LO8(edx);

loc_0010C23A: ;
    fp_push(MEMF(ebx + 0x9C)); /* fld float */
    eax = MEM32(ebx + 0x13C);
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    MEM32(0x2D3F90) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x74)); /* fsub dword ptr [ebx + 0x74] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    MEM32(esp + 0x38) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x78)); /* fsub dword ptr [ebx + 0x78] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    MEM32(esp + 0x3C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x7C)); /* fsub dword ptr [ebx + 0x7c] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    MEM32(esp + 0x40) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    MEMF(esp + 0x34) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0010C2DF; /* jnp: not parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x34)); /* fdiv dword ptr [esp + 0x34] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010C2DF: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    MEM32(esp + 0x28) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x2C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x30) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0x54) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    MEM32(esp + 0x58) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x5C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x90)); /* fsub dword ptr [ebx + 0x90] */
    fp_push(MEMF(ebx + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x90)); /* fsub dword ptr [ebx + 0x90] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    eax = eax & ecx;
    MEM32(esp + 0x14) = eax;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(ebx + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x8C)); /* fsub dword ptr [ebx + 0x8c] */
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    edx = ~edx;
    edx = edx & eax;
    MEM32(esp + 0x44) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x8C)); /* fadd dword ptr [ebx + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010CD3A; /* jne: not equal / not zero */

    ebx = MEM32(0x2CC284);
    edi = MEM32(0x2CC280);

loc_0010C490: ;
    ebx = ebx + 0x30003;
    eax = ZX8(HI8(ebx));
    edx = MEM32(eax * 4 + 0x26AFA0);
    ecx = ZX8(LO8(ebx));
    edx = edx + MEM32(ecx * 4 + 0x26AFA0);
    edi = edi + edx;
    eax = edi;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x24) = eax;
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010C4D1; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C4D1: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    esi = MEM32(esp + 0x6C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F00)); /* fmul dword ptr [0x251f00] */
    fp_push(MEMF(esi + 0xA0)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010C4ECu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    fp_push(MEMF(esi + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xA4)); /* fsub dword ptr [esi + 0xa4] */
    ebx = ebx + 0x30003;
    ecx = ZX8(HI8(ebx));
    eax = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    ecx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax + ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xA4)); /* fadd dword ptr [esi + 0xa4] */
    edi = edi + eax;
    ecx = edi;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x4C) - fp_top()); /* fsubr dword ptr [esp + 0x4c] */
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0x24) = ecx;
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xAC)); /* fsub dword ptr [esi + 0xac] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xAC)); /* fadd dword ptr [esi + 0xac] */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    if ((int32_t)ecx >= 0) goto loc_0010C560; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C560: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    edx = ZX8(HI8(ebx));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    eax = ZX8(LO8(ebx));
    edx = MEM32(eax * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    ecx = ecx + edx;
    edi = edi + ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xB4)); /* fmul dword ptr [esi + 0xb4] */
    edx = edi;
    edx = edx & 0xFFFFFF;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xF0)); /* fsub dword ptr [esi + 0xf0] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xF0)); /* fadd dword ptr [esi + 0xf0] */
    fp_push(MEMF(esi + 0x100)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xF4)); /* fsub dword ptr [esi + 0xf4] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xF4)); /* fadd dword ptr [esi + 0xf4] */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    if ((int32_t)edx >= 0) goto loc_0010C5F5; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C5F5: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    eax = ZX8(HI8(ebx));
    edx = MEM32(eax * 4 + 0x26AFA0);
    ecx = ZX8(LO8(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    edx = edx + MEM32(ecx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    edi = edi + edx;
    eax = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x108)); /* fmul dword ptr [esi + 0x108] */
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x24) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010C65A; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C65A: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    ecx = ZX8(HI8(ebx));
    eax = MEM32(ecx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    edx = ZX8(LO8(ebx));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    eax = eax + ecx;
    edi = edi + eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10C)); /* fmul dword ptr [esi + 0x10c] */
    ecx = edi;
    ecx = ecx & 0xFFFFFF;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x114)); /* fsub dword ptr [esi + 0x114] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x114)); /* fadd dword ptr [esi + 0x114] */
    fp_push(MEMF(esi + 0x124)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x118)); /* fsub dword ptr [esi + 0x118] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x118)); /* fadd dword ptr [esi + 0x118] */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    if ((int32_t)ecx >= 0) goto loc_0010C6EE; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C6EE: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    edx = ZX8(HI8(ebx));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    ecx = ecx + MEM32(eax * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    edi = edi + ecx;
    edx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x12C)); /* fmul dword ptr [esi + 0x12c] */
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)edx >= 0) goto loc_0010C754; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C754: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    eax = ZX8(HI8(ebx));
    edx = MEM32(eax * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    ecx = ZX8(LO8(ebx));
    eax = MEM32(ecx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    edx = edx + eax;
    edi = edi + edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x130)); /* fmul dword ptr [esi + 0x130] */
    eax = edi;
    eax = eax & 0xFFFFFF;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(esp + 0x24) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0xD0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xC0)); /* fsub dword ptr [esi + 0xc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC0)); /* fadd dword ptr [esi + 0xc0] */
    fp_push(MEMF(esi + 0xD4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xC4)); /* fsub dword ptr [esi + 0xc4] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC4)); /* fadd dword ptr [esi + 0xc4] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xC8)); /* fsub dword ptr [esi + 0xc8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC8)); /* fadd dword ptr [esi + 0xc8] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xCC)); /* fsub dword ptr [esi + 0xcc] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xCC)); /* fadd dword ptr [esi + 0xcc] */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010C81B; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C81B: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    ecx = ZX8(HI8(ebx));
    eax = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    eax = eax + MEM32(edx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    edi = edi + eax;
    ecx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE0)); /* fmul dword ptr [esi + 0xe0] */
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)ecx >= 0) goto loc_0010C881; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C881: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    edx = ZX8(HI8(ebx));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    ecx = ecx + MEM32(eax * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    edi = edi + ecx;
    edx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE4)); /* fmul dword ptr [esi + 0xe4] */
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x74)); /* fadd dword ptr [esp + 0x74] */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)edx >= 0) goto loc_0010C8E5; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C8E5: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    eax = ZX8(HI8(ebx));
    edx = MEM32(eax * 4 + 0x26AFA0);
    ecx = ZX8(LO8(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    edx = edx + MEM32(ecx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    edi = edi + edx;
    eax = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE8)); /* fmul dword ptr [esi + 0xe8] */
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x24) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x78)); /* fadd dword ptr [esp + 0x78] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010C94C; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010C94C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ecx = 0; /* xor self */
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x44) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xEC)); /* fmul dword ptr [esi + 0xec] */
    MEM32(0x2DFF88) = 0x3F000000;
    MEM32(0x2DFF8C) = 0x3F000000;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    MEM32(0x2DFF7C) = 0;
    MEM32(0x2DFF80) = 0;
    MEM32(0x2DFF84) = 0x3F800000;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x7C)); /* fadd dword ptr [esp + 0x7c] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010CD25; /* jp: parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x34)); /* fdiv dword ptr [esp + 0x34] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010CA27: ;
    if (ecx == 0) goto loc_0010CA3A; /* je: equal / zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xAC)); /* fadd dword ptr [esp + 0xac] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010CA3A: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010CA51; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x34);
    MEM32(esp + 0x14) = edx;

loc_0010CA51: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    ebx = ebx + 0x30003;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    eax = ZX8(HI8(ebx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    edx = ZX8(LO8(ebx));
    eax = eax + MEM32(edx * 4 + 0x26AFA0);
    edi = edi + eax;
    edx = edi;
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x68) = edx;
    fp_push((double)SMEM32(esp + 0x68)); /* fild */
    if ((int32_t)edx >= 0) goto loc_0010CA8F; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010CA8F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    eax = ZX8(HI8(ebx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    edx = ZX8(LO8(ebx));
    eax = eax + MEM32(edx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520E0)); /* fmul dword ptr [0x2520e0] */
    edi = edi + eax;
    edx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x68) = edx;
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x68)); /* fild */
    if ((int32_t)edx >= 0) goto loc_0010CADE; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010CADE: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    eax = ZX8(HI8(ebx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    edx = ZX8(LO8(ebx));
    eax = eax + MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520E0)); /* fmul dword ptr [0x2520e0] */
    edi = edi + eax;
    edx = edi;
    edx = edx & 0xFFFFFF;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEM32(esp + 0x68) = edx;
    MEM32(0x2CC280) = edi;
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x68)); /* fild */
    if ((int32_t)edx >= 0) goto loc_0010CB39; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010CB39: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(esp + 0x98);
    edx = MEM32(esp + 0xA8);
    eax = eax & 0x7FF;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    edx = edx + 0x200;
    edx = edx & 0x7FF;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2520E4)); /* fsub dword ptr [0x2520e4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252084)); /* fmul dword ptr [0x252084] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax * 4 + 0x2CA280)); /* fmul dword ptr [eax*4 + 0x2ca280] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx * 4 + 0x2CA280)); /* fld float */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x54)); /* fmul dword ptr [esp + 0x54] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x8C);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x90);
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x94);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x74)); /* fadd dword ptr [esi + 0x74] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x78)); /* fadd dword ptr [esi + 0x78] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x7C)); /* fadd dword ptr [esi + 0x7c] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (ecx == 0) goto loc_0010CCEC; /* je: equal / zero */

    ecx = MEM32(0x2FB7F0);
    edx = MEM32(esp + 0x9C);
    eax = MEM32(esp + 0xA0);
    MEM32(0x2FB800) = ecx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0xA4);
    MEM32(0x2D3FA8) = ecx;
    MEM32(0x2D3FA0) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(0x2D3FA4) = eax;
    eax = MEM32(esp + 0x1C);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x20);
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2D3FD0) = edx;
    MEM32(0x2D3FD4) = eax;
    MEM32(0x2D3FD8) = ecx;
    MEM32(0x2D3F9C) = 2;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010CCD8u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    ebx = MEM32(0x2CC284);
    edi = MEM32(0x2CC280);
    esi = MEM32(esp + 0x6C);
    ecx = MEM32(esp + 0x44);

loc_0010CCEC: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = MEM32(esp + 0x1C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x34] */
    edx = MEM32(esp + 0x18);
    MEM32(esp + 0xA0) = eax;
    ecx++;
    MEM32(esp + 0x9C) = edx;
    edx = MEM32(esp + 0x20);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0xA4) = edx;
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0010CA27; /* jnp: not parity */

loc_0010CD25: ;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010C490; /* je: equal / zero */

loc_0010CD3A: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_0010CD58; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_0010CD58: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0010C180); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0011EDC0  sub_0011EDC0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011EDC0(void)
{
    avpe_verify_enter(0x0011EDC0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    eax = 0x2010;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011EDD0u); RECOMP_ABI_CALL(0x00147EA0u, lfn(0x00147EA0u)); /* call 0x00147EA0 */

    PUSH32(esp, ebx);
    ebx = ecx;
    ebx = ebx - MEM32(esi + 4);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    ecx = 0x801;
    edi = esp + 0x10;
    rep_stos<uint32_t>(); /* rep stosd */
    if (CMP_LE(_fas, _fbs)) goto loc_0011EE62; /* jle: less or equal (signed <=) */

    goto loc_0011EDF0;

loc_0011EDF0: ;
    edi = 0x2004;
    if ((int32_t)ebx >= (int32_t)edi) goto loc_0011EDFB; /* jge: greater or equal (signed >=) */

    edi = ebx;

loc_0011EDFB: ;
    SET_LO8(eax, MEM8(esi));
    ebx = ebx - edi;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011EE5E; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0011EE5E; /* je: equal / zero */

    eax = MEM32(esi + 0x294);
    if (eax == 0) goto loc_0011EE2E; /* je: equal / zero */

    ecx = MEM32(esi + 0x3E4);
    PUSH32(esp, edi);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011EE28u); RECOMP_ABI_CALL(0x00146901u, lfn(0x00146901u)); /* call 0x00146901 */

    MEM32(esi + 0x404) = MEM32(esi + 0x404) + edi;

loc_0011EE2E: ;
    ecx = MEM32(esi + 0x29C);
    PUSH32(esp, 0);
    edx = esp + 0x10;
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    eax = esp + 0x1C;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    MEM32(esp + 0x20) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011EE4Fu); RECOMP_ABI_CALL(0x0014315Eu, lfn(0x0014315Eu)); /* call 0x0014315E */

    if (eax == 0) goto loc_0011EE5E; /* je: equal / zero */

    eax = MEM32(esp + 0xC);
    if ((int32_t)eax < 0) goto loc_0011EE5E; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_0011EE5E: ;
    if ((int32_t)ebx > 0) goto loc_0011EDF0; /* jg: greater (signed >) */

loc_0011EE62: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0011EDC0); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0013B610  sub_0013B610
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013B610(void)
{
    avpe_verify_enter(0x0013B610);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x64;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = MEM32(ebx + 0x38);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x10);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0xC);
    MEM32(esp + 0x20) = ebx;
    if (ecx == 0) goto loc_0013B63A; /* je: equal / zero */

    eax = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013B63Au); RECOMP_ABI_CALL(0x0013B610u, lfn(0x0013B610u)); /* call 0x0013B610 */

loc_0013B63A: ;
    ecx = MEM32(ebx + 0x3C);
    if (ecx == 0) goto loc_0013B64C; /* je: equal / zero */

    edx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013B64Cu); RECOMP_ABI_CALL(0x0013B610u, lfn(0x0013B610u)); /* call 0x0013B610 */

loc_0013B64C: ;
    SET_LO16(eax, MEM16(ebx + 0xC));
    if ((int32_t)(((int32_t)(int16_t)(((uint32_t)(LO16(eax)) & 0xFFFFu)))) < (int32_t)(((int32_t)(int16_t)((1 & 0xFFFFu))))) goto loc_0013BFD0; /* jl: less (signed <) */

    edi = SX16(LO16(eax));
    MEM32(esp + 0x24) = 0x7F7FFFFF;
    MEM32(esp + 0x2C) = 0xFF7FFFFFu;
    MEM32(esp + 0x28) = 0x7F7FFFFF;
    MEM32(esp + 0x30) = 0xFF7FFFFFu;
    if ((int32_t)edi <= 0) goto loc_0013B6E2; /* jle: less or equal (signed <=) */

    edx = MEM32(ebx + 0x10);
    esi = edi;

loc_0013B686: ;
    ecx = MEM32(edx);
    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013B69D; /* jp: parity */

    eax = MEM32(ecx + 8);
    MEM32(esp + 0x24) = eax;

loc_0013B69D: ;
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013B6B2; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0xC);
    MEM32(esp + 0x2C) = eax;

loc_0013B6B2: ;
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013B6C7; /* jp: parity */

    eax = MEM32(ecx + 0x14);
    MEM32(esp + 0x28) = eax;

loc_0013B6C7: ;
    fp_push(MEMF(ecx + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013B6DC; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x18);
    MEM32(esp + 0x30) = ecx;

loc_0013B6DC: ;
    edx = edx + 4;
    esi--;
    if ((((uint32_t)(esi)) != 0)) goto loc_0013B686; /* jne: not equal / not zero */

loc_0013B6E2: ;
    eax = MEM32(ebx + 0x38);
    if (eax == 0) goto loc_0013B6F4; /* je: equal / zero */

    eax = MEM32(ebx + 0x3C);
    if (eax != 0) goto loc_0013BE36; /* jne: not equal / not zero */

loc_0013B6F4: ;
    eax = 0; /* xor self */
    MEM32(esp + 0x34) = eax;
    if ((int32_t)edi <= 0) goto loc_0013BBCE; /* jle: less or equal (signed <=) */

loc_0013B702: ;
    edx = MEM32(ebx + 0x10);
    eax = MEM32(edx + eax * 4);
    ebx = MEM32(eax);
    ecx = MEM32(ebx + 8);
    esi = 0; /* xor self */
    if (ecx == esi) goto loc_0013BBB3; /* je: equal / zero */

    if (MEM32(ebx + 0x10) != esi) goto loc_0013BBB3; /* jne: not equal / not zero */

    if (ecx < 2) goto loc_0013BBB3; /* jb: below (unsigned <) */

    if (ecx > 3) goto loc_0013BBB3; /* ja: above (unsigned >) */

    fp_push(MEMF(ebx + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013BBB3; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x24);
    eax = MEM32(ebx + 0x28);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(ebx + 0x2C);
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x68) = edx;
    MEM32(esp + 0x6C) = 0x437F0000;
    if (ecx == 3) goto loc_0013B810; /* je: equal / zero */

    eax = MEM32(0x2FB7F0);
    MEM32(0x2FB800) = eax;
    eax = esp + 0x60;
    MEM32(0x2FB7FC) = esi;
    MEM32(0x2D3F9C) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013B78Eu); RECOMP_ICALL_SAFE(0x00131130u, _icall_esp); /* SFXSetColour__FRC8CVector4 */ /* manual call 0x00131130 */
    }

    eax = 0x2D3FA0;

loc_0013B793: ;
    fp_push((double)SMEM32(0x2D3F9C)); /* fild */
    edi = eax;
    ecx = 0xC;
    esi = 0x2DFF70;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252104)); /* fmul dword ptr [0x252104] */
    eax = eax + 0x30;
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x88)); /* fmul dword ptr [ebx + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x6C)); /* fadd dword ptr [ebx + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x88)); /* fmul dword ptr [ebx + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x70)); /* fadd dword ptr [ebx + 0x70] */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    esi = MEM32(0x2D3F9C);
    esi++;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    MEM32(0x2D3F9C) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(eax + -48) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(eax + -44) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + -40) = 0x3E800000;
    if ((int32_t)eax < (int32_t)0x2D4660) goto loc_0013B793; /* jl: less (signed <) */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013B80Eu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    esi = 0; /* xor self */

loc_0013B810: ;
    if (MEM32(ebx + 8) != 3) goto loc_0013BBB3; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x88)); /* fmul dword ptr [ebx + 0x88] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x88)); /* fmul dword ptr [ebx + 0x88] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x84)); /* fsub dword ptr [ebx + 0x84] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013B845u); RECOMP_ICALL_SAFE(0x0014F01Cu, _icall_esp); /* manual call 0x0014F01C */
    }

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    ecx = MEM32(0x2FB7F0);
    MEM32(0x2FB800) = ecx;
    MEM32(0x2FB7FC) = esi;
    MEM32(0x2DFF9C) = 0x3F800000;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = cos(fp_top()); /* fcos */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = -fp_top(); /* fchs */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(ebx + 0x70)); /* fld float */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    MEM32(0x2D3FA8) = 0x3E800000;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x6C)); /* fadd dword ptr [ebx + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x70)); /* fadd dword ptr [ebx + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    esi = 0x2DFF70;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FD0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FD4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D3FD8) = 0x3E800000;
    MEM32(0x2D3F9C) = 2;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013B956u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    edx = MEM32(0x2FB7F0);
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2FB800) = edx;
    fp_push(MEMF(ebx + 0x6C)); /* fld float */
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(ebx + 0x70)); /* fld float */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    MEM32(0x2D3FA8) = 0x3E800000;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    ecx = 0xC;
    esi = 0x2DFF70;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    edi = 0x2D3FD0;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x6C)); /* fadd dword ptr [ebx + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x70)); /* fadd dword ptr [ebx + 0x70] */
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(0x2D3FD8) = 0x3E800000;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FD0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x6C)); /* fadd dword ptr [ebx + 0x6c] */
    ecx = 0xC;
    esi = 0x2DFF70;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    edi = 0x2D4000;
    MEM32(0x2D3F9C) = 3;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x70)); /* fadd dword ptr [ebx + 0x70] */
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(0x2D4008) = 0x3E800000;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D4004) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013BA98u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2FB7F0);
    ecx = MEM32(esp + 0x20);
    MEM32(0x2FB800) = eax;
    eax = MEM32(esp + 0x34);
    MEM32(0x2FB7FC) = 0;
    edx = MEM32(ecx + 0x10);
    eax = MEM32(edx + eax * 4);
    fp_push(MEMF(eax + 8)); /* fld float */
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(eax + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(eax + 0x18)); /* fld float */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    MEM32(0x2D3FA8) = 0x3E800000;
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FD0) = (float)fp_top(); /* fst */
    edx = MEM32(esp + 0x44);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FD4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D3FD8) = 0x3E800000;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x44);
    MEM32(0x2D4004) = ecx;
    MEM32(0x2D4008) = 0x3E800000;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4030) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4034) = edx;
    MEM32(0x2D4038) = 0x3E800000;
    MEM32(0x2D3F9C) = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013BBB3u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

loc_0013BBB3: ;
    ecx = MEM32(esp + 0x20);
    eax = MEM32(esp + 0x34);
    edx = (uint32_t)(int32_t)SMEM16(ecx + 0xC);
    eax++;
    MEM32(esp + 0x34) = eax;
    ebx = ecx;
    if ((int32_t)eax < (int32_t)edx) goto loc_0013B702; /* jl: less (signed <) */

loc_0013BBCE: ;
    if (TEST_Z(((uint32_t)(MEM8(ebx + 0x24)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0013BE36; /* je: equal / zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(0x2FB7F0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    MEM32(0x2DFF90) = 0x3F800000;
    MEM32(0x2DFF94) = 0x3E808081;
    MEM32(0x2DFF98) = 0x3E808081;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    MEM32(0x2DFF9C) = 0x3E808081;
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    MEMF(esp + 0x3C) = (float)fp_top(); /* fst */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    MEM32(0x2D3FA8) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    ecx = 0xC;
    esi = 0x2DFF70;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    edi = 0x2D3FD0;
    MEM32(esp + 0x60) = 0x437F0000;
    MEM32(esp + 0x64) = 0x42800000;
    MEMF(esp + 0x40) = (float)fp_top(); /* fst */
    MEM32(esp + 0x68) = 0x42800000;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    MEM32(0x2FB7FC) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    MEM32(0x2FB800) = eax;
    MEM32(0x2D3F9C) = 4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    MEMF(esp + 0x44) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FD0) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FD4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D3FD8) = 0;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    MEM32(0x2D4004) = ecx;
    MEM32(0x2D4008) = 0;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4030) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4034) = edx;
    MEM32(0x2D4038) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013BD35u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2FB7F0);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x3C);
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2FB800) = eax;
    edx = MEM32(esp + 0x40);
    eax = MEM32(esp + 0x44);
    MEM32(0x2D3FA0) = ecx;
    MEM32(0x2D3FA4) = edx;
    MEM32(0x2D3FA8) = 0;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x20);
    MEM32(0x2D3FD0) = eax;
    MEM32(0x2D3FD4) = ecx;
    MEM32(0x2D3FD8) = 0;
    MEM32(0x2D3F9C) = 2;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013BDB5u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    edx = MEM32(0x2FB7F0);
    eax = MEM32(esp + 0x44);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x40);
    MEM32(0x2D3FA4) = ecx;
    MEM32(0x2D3FA0) = eax;
    eax = MEM32(esp + 0x20);
    MEM32(0x2FB800) = edx;
    edx = MEM32(esp + 0x3C);
    MEM32(0x2D3FA8) = 0;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2D3FD0) = edx;
    MEM32(0x2D3FD4) = eax;
    MEM32(0x2D3FD8) = 0;
    MEM32(0x2D3F9C) = 2;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013BE36u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

loc_0013BE36: ;
    eax = MEM32(ebx + 0x24);
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_0013BFD0; /* jne: not equal / not zero */

    if ((((uint8_t)((uint8_t)(((uint32_t)(LO8(eax)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_0013BE5D; /* jns: not sign (positive) */

    MEM32(esp + 0x60) = 0x43000000;
    MEM32(esp + 0x64) = 0x43000000;
    MEM32(esp + 0x68) = 0x43000000;

loc_0013BE5D: ;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013BE7A; /* je: equal / zero */

    MEM32(esp + 0x60) = 0x42800000;
    MEM32(esp + 0x64) = 0x42800000;
    MEM32(esp + 0x68) = 0x437F0000;

loc_0013BE7A: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x40) & 0xFFu))) goto loc_0013BE96; /* je: equal / zero */

    MEM32(esp + 0x60) = 0x42800000;
    MEM32(esp + 0x64) = 0x437F0000;
    MEM32(esp + 0x68) = 0x42800000;

loc_0013BE96: ;
    fp_push(MEMF(ebx + 0x28)); /* fld float */
    ecx = MEM32(0x2FB7F0);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x30)); /* fmul dword ptr [ebx + 0x30] */
    esi = 0x2DFF70;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    edi = 0x2D3FA0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x34)); /* fmul dword ptr [ebx + 0x34] */
    MEM32(0x2D3F9C) = 2;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x34)); /* fmul dword ptr [ebx + 0x34] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x30)); /* fmul dword ptr [ebx + 0x30] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x34)); /* fmul dword ptr [ebx + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x30)); /* fmul dword ptr [ebx + 0x30] */
    MEM32(0x2FB800) = ecx;
    MEM32(0x2DFF9C) = 0x3F800000;
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEM32(0x2FB7FC) = 0;
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252108)); /* fadd dword ptr [0x252108] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x48);
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xC)); /* fsub dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252100)); /* fadd dword ptr [0x252100] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x4C);
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    MEM32(0x2D3FA8) = 0x3E800000;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(0x2D3FD0) = edx;
    MEM32(0x2D3FD4) = eax;
    MEM32(0x2D3FD8) = 0x3E800000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013BFD0u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

loc_0013BFD0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 16; { avpe_verify_exit(0x0013B610); return; } /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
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

/* 0x00055850  GStreetLight::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00055850(void)
{
    avpe_verify_enter(0x00055850);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1A8, [](uint32_t mem) -> uint32_t {
        uint32_t v55887 = 0;
        gcall_at(0x00055878, 0x0011B590, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2103DC;   /* GPointLight vtable */
        if (!g_ClassTableBuild()) {
            v55887 = m32(mem + 0x168);
            m32(0x2F6774) = v55887;
            if (v55887) {
                m32(v55887 + 0xC) |= 1;
                m32(v55887 + 0x8) = 2;
                m32(v55887 + 0xC) |= 4;
            }
        }
        m32(mem) = 0x245554;   /* GStreetLight vtable */
        return mem;
    });
    avpe_probe_note_va(0x00055850, r);
    ret(r, 12);
    avpe_verify_exit(0x00055850);
}

/* 0x000558D0  GStreetLight::GetParentClassId (generated: tools/classgen.py) */
void sub_000558D0(void)
{
    avpe_verify_enter(0x000558D0);
    ret(m32(0x002F7400), 0);
    avpe_verify_exit(0x000558D0);
}

/* 0x000558E0  GStreetLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000558E0(void)
{
    avpe_verify_enter(0x000558E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065B8, 0x002F7400, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000558E0);
}

/* 0x00055D00  GDecorLight::Create (generated: tools/classgen.py) */
void sub_00055D00(void)
{
    avpe_verify_enter(0x00055D00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x210, classgen::CallConstructor{0x00055DB0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00055D00, r);
    ret(r, 12);
    avpe_verify_exit(0x00055D00);
}

/* 0x00055D50  GDecorLight::GetParentClassId (generated: tools/classgen.py) */
void sub_00055D50(void)
{
    avpe_verify_enter(0x00055D50);
    ret(m32(0x002F7490), 0);
    avpe_verify_exit(0x00055D50);
}

/* 0x00055D60  GDecorLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00055D60(void)
{
    avpe_verify_enter(0x00055D60);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065C0, 0x002F7490, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00055D60);
}

/* 0x00055DB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00055DB0(void)
{
    avpe_verify_enter(0x00055DB0);
    uint32_t in_esi = reg(ESI);
    { GuestFrame pushed(4); gcall_at(0x00055DB8, 0x0011B590, 0, {}, regs().set(EAX, in_esi)); }
    m32(in_esi) = 0x2118DC;
    if (!g_ClassTableBuild()) {
        m32(in_esi + 0x1B0) = 0xFF7FFFFF;
        { GuestFrame pushed(4); gcall_at(0x00055DD9, 0x000FE980, 0, {}, regs().set(EAX, in_esi)); }   /* GParticleLight::PrepareLight() */
    }
    m32(in_esi) = 0x245884;
    if (!g_ClassTableBuild()) {
        m32(in_esi + 0x1F0) = 0x3F800000;
        m32(in_esi + 0x1F4) = 0x3F800000;
        m32(in_esi + 0x1F8) = 0x3F800000;
        m32(in_esi + 0x1FC) = 0x3F800000;
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x00055DB0);
}

/* 0x00055E70  GDecorLight::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00055E70[] = {
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x200, AVPE_STR(0x0021637C, "float")},
};
void sub_00055E70(void)
{
    avpe_verify_enter(0x00055E70);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00055E7D, 0x000FED10, 4, {pp});   /* SpecifyEditable__14GParticleLightFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00055E70);
    ret(n, 4);
    avpe_verify_exit(0x00055E70);
}

/* 0x00056340  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00056340(void)
{
    avpe_verify_enter(0x00056340);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    double f56362 = (double)mf(self + 0x24);
    double f56368 = (double)mf(self + 0x4);
    double f5636B = (double)mf(in_eax);
    double f5636F = (double)mf(self + 0x14);
    double f56377 = (double)mf(self + 0x34);
    double f5637E = (double)mf(self + 0x28);
    double f56384 = (double)mf(self + 0x8);
    double f56387 = (double)mf(in_eax);
    double f5638B = (double)mf(self + 0x18);
    double f5638E = (double)mf(in_eax + 0x4);
    double f56393 = (double)mf(self + 0x38);
    mf(in_eax) = (float)(double)(float)(((((double)mf(self + 0x20) * (double)mf(in_eax + 0x8)) + ((double)mf(self + 0x10) * (double)mf(in_eax + 0x4))) + ((double)mf(self) * (double)mf(in_eax))) + (double)mf(self + 0x30));
    mf(in_eax + 0x4) = (float)(double)(float)((((f56362 * (double)mf(in_eax + 0x8)) + (f56368 * f5636B)) + (f5636F * (double)mf(in_eax + 0x4))) + f56377);
    mf(in_eax + 0x8) = (float)(double)(float)((((f5637E * (double)mf(in_eax + 0x8)) + (f56384 * f56387)) + (f5638B * f5638E)) + f56393);
    ret(in_eax, 0);
    avpe_verify_exit(0x00056340);
}

/* 0x000F1A00  GParticleLight::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000F1A00(void)
{
    avpe_verify_enter(0x000F1A00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1E4, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000F1A28, 0x0011B590, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2118DC;   /* GParticleLight vtable */
        if (!g_ClassTableBuild()) {
            m32(mem + 0x1B0) = 0xFF7FFFFF;
            gcall_at(0x000F1A48, 0x000FE980, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GParticleLight::PrepareLight() */
        }
        return mem;
    });
    avpe_probe_note_va(0x000F1A00, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1A00);
}

/* 0x000F1A70  returns GLight's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000F1A70(void)
{
    avpe_verify_enter(0x000F1A70);
    ret(m32(0x002F73F8), 0);
    avpe_verify_exit(0x000F1A70);
}

/* 0x000F1A80  GParticleLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1A80(void)
{
    avpe_verify_enter(0x000F1A80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7490, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1A80);
}

/* 0x000FED10  GParticleLight::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FED10[] = {
    {AVPE_STR(0x002131E0, "LightType"), 4, 1, 0x1C8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002131D4, "LearnRadius"), 4, 1, 0x1C4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002138F8, "SoundID"), 4, 1, 0x1D4, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002131C0, "SoundOnIntensity"), 4, 1, 0x1D8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002131AC, "SoundOffIntensity"), 4, 1, 0x1DC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213838, "pParticle"), 4, 33, 0x1AC, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213824, "pParticleOverride"), 4, 33, 0x1A8, AVPE_STR(0x00239FB0, "ParticleDef*")},
};
void sub_000FED10(void)
{
    avpe_verify_enter(0x000FED10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FED1E, 0x0011B930, 4, {pp});   /* SpecifyEditable__6GLightFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FED10);
    ret(n, 4);
    avpe_verify_exit(0x000FED10);
}

/* 0x0010BF80  GLightningBolt::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0010BF80(void)
{
    avpe_verify_enter(0x0010BF80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1B0, [](uint32_t mem) -> uint32_t {
        uint32_t v10BFB7 = 0;
        gcall_at(0x0010BFA8, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2115AC;   /* GEffect vtable */
        if (!g_ClassTableBuild()) {
            v10BFB7 = m32(mem + 0x64);
            if (v10BFB7) {
                m32(0x2F6780)++;
            }
        }
        m32(mem) = 0x211684;   /* GLightningBolt vtable */
        gcall_at(0x0010BFD5, 0x000DA8E0, 0, {}, regs().set(ECX, mem + 0x140).set(ESI, mem));
        return mem;
    });
    avpe_probe_note_va(0x0010BF80, r);
    ret(r, 12);
    avpe_verify_exit(0x0010BF80);
}

/* 0x0010BFF0  GLightningBolt::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0010BFF0(void)
{
    avpe_verify_enter(0x0010BFF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74CC, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0010BFF0);
}

/* 0x0010C020  GLightningBolt::~GLightningBolt(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0010C020(void)
{
    avpe_verify_enter(0x0010C020);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0010C028, 0x0010C030, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0010C020);
}

/* 0x0010C030  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0010C030(void)
{
    avpe_verify_enter(0x0010C030);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v10C054 = 0;
    uint32_t v10C062 = 0;
    m32(self) = 0x211684;   /* GLightningBolt vtable */
    { GuestFrame pushed(4); gcall_at(0x0010C044, 0x000DA940, 0, {}, regs().set(ECX, self + 0x140).set(EDI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        v10C054 = m32(self + 0x68);
        if (v10C054) {
            { GuestFrame pushed(8); gcall_at(0x0010C062, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, v10C054).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        v10C062 = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (v10C062) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !v10C062) {
        result = 0;
    }
    if (!g_ClassTableBuild() && v10C062) {
        result = v10C062;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x0010C030);
}

/* 0x0010CD70  GLightningBolt::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0010CD70[] = {
    {AVPE_STR(0x00212A48, "PowerScaleMin"), 4, 1, 0x8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212A34, "PowerScaleMinDist"), 4, 1, 0x90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212A24, "PowerScaleMax"), 4, 1, 0x94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212A10, "PowerScaleMaxDist"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212A04, "TotalPower"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002129F4, "BoltPowerBias"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002129E4, "BoltPowerMin"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002129D4, "BoltPowerMax"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002129C8, "BoltJumpMin"), 4, 1, 0xAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002129BC, "BoltJumpMax"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002129AC, "BoltJumpDrift"), 4, 1, 0xB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212998, "BoltColorMin.Red"), 4, 1, 0xC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212984, "BoltColorMin.Green"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212970, "BoltColorMin.Blue"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021295C, "BoltColorMin.Alpha"), 4, 1, 0xCC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212948, "BoltColorMax.Red"), 4, 1, 0xD0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212934, "BoltColorMax.Green"), 4, 1, 0xD4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212920, "BoltColorMax.Blue"), 4, 1, 0xD8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021290C, "BoltColorMax.Alpha"), 4, 1, 0xDC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002128F8, "BoltColorDrift.Red"), 4, 1, 0xE0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002128E0, "BoltColorDrift.Green"), 4, 1, 0xE4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002128CC, "BoltColorDrift.Blue"), 4, 1, 0xE8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002128B4, "BoltColorDrift.Alpha"), 4, 1, 0xEC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002128A0, "SourceRadiusMin.X"), 4, 1, 0xF0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021288C, "SourceRadiusMin.Y"), 4, 1, 0xF4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212878, "SourceRadiusMin.Z"), 4, 1, 0xF8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212864, "SourceRadiusMax.X"), 4, 1, 0xFC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212850, "SourceRadiusMax.Y"), 4, 1, 0x100, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021283C, "SourceRadiusMax.Z"), 4, 1, 0x104, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212828, "SourceRadiusDrift.X"), 4, 1, 0x108, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212814, "SourceRadiusDrift.Y"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212800, "SourceRadiusDrift.Z"), 4, 1, 0x110, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002127EC, "TargetRadiusMin.X"), 4, 1, 0x114, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002127D8, "TargetRadiusMin.Y"), 4, 1, 0x118, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002127C4, "TargetRadiusMin.Z"), 4, 1, 0x11C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002127B0, "TargetRadiusMax.X"), 4, 1, 0x120, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021279C, "TargetRadiusMax.Y"), 4, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212788, "TargetRadiusMax.Z"), 4, 1, 0x128, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212774, "TargetRadiusDrift.X"), 4, 1, 0x12C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212760, "TargetRadiusDrift.Y"), 4, 1, 0x130, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021274C, "TargetRadiusDrift.Z"), 4, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212740, "Source.X"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212734, "Source.Y"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212728, "Source.Z"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021271C, "Target.X"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212710, "Target.Y"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212704, "Target.Z"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0x13C, AVPE_STR(0x00216374, "DWORD")},
};
void sub_0010CD70(void)
{
    avpe_verify_enter(0x0010CD70);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010CD7E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0010CD70);
    ret(n, 4);
    avpe_verify_exit(0x0010CD70);
}

/* 0x0011B500  GLight::Create (generated: tools/classgen.py) */
void sub_0011B500(void)
{
    avpe_verify_enter(0x0011B500);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1A8, classgen::CallConstructor{0x0011B590, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0011B500, r);
    ret(r, 12);
    avpe_verify_exit(0x0011B500);
}

/* 0x0011B550  GLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011B550(void)
{
    avpe_verify_enter(0x0011B550);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0011B550);
}

/* 0x0011B760  the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0011B760(void)
{
    avpe_verify_enter(0x0011B760);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0011B768, 0x0011B770, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0011B760);
}

/* 0x0011B930  GLight::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0011B930[] = {
    {AVPE_STR(0x00210928, "Intensity"), 4, 1, 0x150, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021091C, "ambC.Red"), 4, 1, 0x120, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210910, "ambC.Green"), 4, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210904, "ambC.Blue"), 4, 1, 0x128, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108F8, "difC.Red"), 4, 1, 0x12C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108EC, "difC.Green"), 4, 1, 0x130, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108E0, "difC.Blue"), 4, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108D4, "specC.Red"), 4, 1, 0x138, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108C8, "specC.Green"), 4, 1, 0x13C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108BC, "specC.Blue"), 4, 1, 0x140, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242F5C, "AttachId"), 4, 1, 0x148, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x14C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108B0, "Attenuate.X"), 4, 1, 0x154, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002108A4, "Attenuate.Y"), 4, 1, 0x158, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210898, "Attenuate.Z"), 4, 1, 0x15C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002156AC, "MinX"), 4, 1, 0x188, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021569C, "MaxX"), 4, 1, 0x18C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002156A4, "MinY"), 4, 1, 0x190, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215694, "MaxY"), 4, 1, 0x194, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215664, "LimitLeft"), 4, 1, 0x198, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021564C, "LimitTop"), 4, 1, 0x19C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215658, "LimitRight"), 4, 1, 0x1A0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215640, "LimitBottom"), 4, 1, 0x1A4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00210890, "Name"), 4, 1, 0x170, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00215670, "Priority"), 4, 1, 0x16C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00210880, "ViewportIndex"), 4, 1, 0x160, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00210874, "ShadowFlag"), 4, 1, 0x164, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021086C, "DirMode"), 4, 1, 0x180, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021085C, "NormVector.X"), 4, 1, 0x174, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021084C, "NormVector.Y"), 4, 1, 0x178, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021083C, "NormVector.Z"), 4, 1, 0x17C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210834, "NoCull"), 4, 1, 0x184, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021082C, "cosA"), 4, 1, 0x144, AVPE_STR(0x0021637C, "float")},
};
void sub_0011B930(void)
{
    avpe_verify_enter(0x0011B930);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0011B93E, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0011B930);
    ret(n, 4);
    avpe_verify_exit(0x0011B930);
}

/* 0x0011C7A0  GDirectionalLight::Create (generated: tools/classgen.py) */
void sub_0011C7A0(void)
{
    avpe_verify_enter(0x0011C7A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1A8, classgen::CallConstructor{0x0011C830, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0011C7A0, r);
    ret(r, 12);
    avpe_verify_exit(0x0011C7A0);
}

/* 0x0011C7F0  GDirectionalLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011C7F0(void)
{
    avpe_verify_enter(0x0011C7F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F73FC, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0011C7F0);
}

/* 0x0011C830  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011C830(void)
{
    avpe_verify_enter(0x0011C830);
    uint32_t in_esi = reg(ESI);
    uint32_t v11C846 = 0;
    gcall_at(0x0011C837, 0x0011B590, 0, {}, regs().set(EAX, in_esi));
    m32(in_esi) = 0x21049C;
    if (!g_ClassTableBuild()) {
        v11C846 = m32(in_esi + 0x168);
        m32(0x2F6774) = v11C846;
        if (v11C846) {
            m32(v11C846 + 0xC) = ((uint32_t)m32(v11C846 + 0xC) | 1);
            m32(v11C846 + 0x8) = 1;
            m32(v11C846 + 0xC) &= 0xFFFFFFFB;
            m32(v11C846 + 0x10) = m32(in_esi + 0x160);
        }
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x0011C830);
}

/* 0x0011C8E0  GDirectionalLight::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011C8E0(void)
{
    avpe_verify_enter(0x0011C8E0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v11C8E0 = m32(self + 0x168);
    if (v11C8E0) {
        m32(v11C8E0 + 0xC) |= 2;
    } else {
        result = ((uint32_t)0 & 0xFFFFFF00);
    }
    if (v11C8E0) {
        result = ((uint32_t)v11C8E0 & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x0011C8E0);
}

/* 0x0011C900  GPointLight::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0011C900(void)
{
    avpe_verify_enter(0x0011C900);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1A8, [](uint32_t mem) -> uint32_t {
        uint32_t v11C937 = 0;
        gcall_at(0x0011C928, 0x0011B590, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2103DC;   /* GPointLight vtable */
        if (!g_ClassTableBuild()) {
            v11C937 = m32(mem + 0x168);
            m32(0x2F6774) = v11C937;
            if (v11C937) {
                m32(v11C937 + 0xC) |= 1;
                m32(v11C937 + 0x8) = 2;
                m32(v11C937 + 0xC) |= 4;
            }
        }
        return mem;
    });
    avpe_probe_note_va(0x0011C900, r);
    ret(r, 12);
    avpe_verify_exit(0x0011C900);
}

/* 0x0011C970  GPointLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011C970(void)
{
    avpe_verify_enter(0x0011C970);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7400, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0011C970);
}

/* 0x0011CA60  GSpotLight::Create (generated: tools/classgen.py) */
void sub_0011CA60(void)
{
    avpe_verify_enter(0x0011CA60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1BC, classgen::CallConstructor{0x0011CAF0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0011CA60, r);
    ret(r, 12);
    avpe_verify_exit(0x0011CA60);
}

/* 0x0011CAB0  GSpotLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011CAB0(void)
{
    avpe_verify_enter(0x0011CAB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7404, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0011CAB0);
}

/* 0x0011CAF0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011CAF0(void)
{
    avpe_verify_enter(0x0011CAF0);
    uint32_t in_esi = reg(ESI);
    uint32_t v11CB0D = 0;
    gcall_at(0x0011CAF7, 0x0011B590, 0, {}, regs().set(EAX, in_esi));
    m32(in_esi) = 0x21014C;
    if (!g_ClassTableBuild()) {
        gcall_at(0x0011CB0D, 0x0011CB60, 0, {}, regs().set(EAX, in_esi));   /* GSpotLight::CalcAltPosRot() */
        v11CB0D = m32(in_esi + 0x168);
        m32(0x2F6774) = v11CB0D;
        if (v11CB0D) {
            m32(v11CB0D + 0xC) |= 1;
            m32(v11CB0D + 0x8) = 3;
            m32(v11CB0D + 0xC) = ((uint32_t)m32(v11CB0D + 0xC) | 4);
            mf(v11CB0D + 0x84) = (float)(double)mf(in_esi + 0x144);
            m32(v11CB0D + 0x6C) = m32(in_esi + 0x1B0);
            m32(v11CB0D + 0x70) = m32(in_esi + 0x1B4);
            m32(v11CB0D + 0x74) = m32(in_esi + 0x1B8);
        }
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x0011CAF0);
}

/* 0x0011CBD0  GSpotLight::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0011CBD0[] = {
    {AVPE_STR(0x002131D4, "LearnRadius"), 4, 1, 0x1A8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002107F8, "LookAt"), 4, 1, 0x1AC, AVPE_STR(0x0021637C, "float")},
};
void sub_0011CBD0(void)
{
    avpe_verify_enter(0x0011CBD0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0011CBDE, 0x0011B930, 4, {pp});   /* SpecifyEditable__6GLightFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0011CBD0);
    ret(n, 4);
    avpe_verify_exit(0x0011CBD0);
}

/* 0x0011D110  GStrobeLight::Create (generated: tools/classgen.py) */
void sub_0011D110(void)
{
    avpe_verify_enter(0x0011D110);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1E4, classgen::BaseThenVtable{0x0011B590, AVPE_REGS2(EAX, ESI), 0x0021055C});
    avpe_probe_note_va(0x0011D110, r);
    ret(r, 12);
    avpe_verify_exit(0x0011D110);
}

/* 0x0011D160  GStrobeLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011D160(void)
{
    avpe_verify_enter(0x0011D160);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7408, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0011D160);
}

/* 0x0011D1A0  GStrobeLight::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0011D1A0[] = {
    {AVPE_STR(0x002107E0, "mode"), 4, 1, 0x1A8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D96C, "minFlickerTime"), 4, 1, 0x1AC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D95C, "maxFlickerTime"), 4, 1, 0x1B0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D948, "minTweenFlickerTime"), 4, 1, 0x1B4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D934, "maxTweenFlickerTime"), 4, 1, 0x1B8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002107D0, "minIntensity"), 4, 1, 0x1BC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002107C0, "maxIntensity"), 4, 1, 0x1C0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D8F4, "Sound_Flicker"), 4, 1, 0x1D0, AVPE_STR(0x0021637C, "float")},
};
void sub_0011D1A0(void)
{
    avpe_verify_enter(0x0011D1A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0011D1AE, 0x0011B930, 4, {pp});   /* SpecifyEditable__6GLightFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0011D1A0);
    ret(n, 4);
    avpe_verify_exit(0x0011D1A0);
}

/* 0x0011D4B0  GFadeLight::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0011D4B0(void)
{
    avpe_verify_enter(0x0011D4B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x288, [](uint32_t mem) -> uint32_t {
        uint32_t v11D4E7 = 0;
        gcall_at(0x0011D4D8, 0x0011B590, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2103DC;   /* GPointLight vtable */
        if (!g_ClassTableBuild()) {
            v11D4E7 = m32(mem + 0x168);
            m32(0x2F6774) = v11D4E7;
            if (v11D4E7) {
                m32(v11D4E7 + 0xC) |= 1;
                m32(v11D4E7 + 0x8) = 2;
                m32(v11D4E7 + 0xC) |= 4;
            }
        }
        m32(mem) = 0x21020C;   /* GFadeLight vtable */
        return mem;
    });
    avpe_probe_note_va(0x0011D4B0, r);
    ret(r, 12);
    avpe_verify_exit(0x0011D4B0);
}

/* 0x0011D530  GFadeLight::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011D530(void)
{
    avpe_verify_enter(0x0011D530);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F740C, 0x002F73F8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0011D530);
}

/* 0x0011D570  GFadeLight::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0011D570[] = {
    {AVPE_STR(0x002107A8, "InAmbTime"), 4, 1, 0x1A8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021079C, "InDiffTime"), 4, 1, 0x1AC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210790, "InSpecTime"), 4, 1, 0x1B0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210780, "OutStartAmbTime"), 4, 1, 0x1B4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021076C, "OutStartDiffTime"), 4, 1, 0x1B8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210758, "OutStartSpecTime"), 4, 1, 0x1BC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021074C, "OutAmbTime"), 4, 1, 0x1C0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210740, "OutDiffTime"), 4, 1, 0x1C4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210734, "OutSpecTime"), 4, 1, 0x1C8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210728, "InAmb.Red"), 4, 1, 0x1CC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021071C, "InAmb.Green"), 4, 1, 0x1D0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210710, "InAmb.Blue"), 4, 1, 0x1D4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210704, "InDiff.Red"), 4, 1, 0x1D8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002106F4, "InDiff.Green"), 4, 1, 0x1DC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002106E8, "InDiff.Blue"), 4, 1, 0x1E0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002106DC, "InSpec.Red"), 4, 1, 0x1E4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002106CC, "InSpec.Green"), 4, 1, 0x1E8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002106C0, "InSpec.Blue"), 4, 1, 0x1EC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002106B4, "OutAmb.Red"), 4, 1, 0x1F0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002106A4, "OutAmb.Green"), 4, 1, 0x1F4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210698, "OutAmb.Blue"), 4, 1, 0x1F8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021068C, "OutDiff.Red"), 4, 1, 0x1FC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021067C, "OutDiff.Green"), 4, 1, 0x200, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021066C, "OutDiff.Blue"), 4, 1, 0x204, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210660, "OutSpec.Red"), 4, 1, 0x208, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210650, "OutSpec.Green"), 4, 1, 0x20C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210640, "OutSpec.Blue"), 4, 1, 0x210, AVPE_STR(0x0021637C, "float")},
};
void sub_0011D570(void)
{
    avpe_verify_enter(0x0011D570);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0011D57E, 0x0011B930, 4, {pp});   /* SpecifyEditable__6GLightFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0011D570);
    ret(n, 4);
    avpe_verify_exit(0x0011D570);
}

/* 0x0011DFA0  GFogVolume::Create (generated: tools/classgen.py) */
void sub_0011DFA0(void)
{
    avpe_verify_enter(0x0011DFA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, classgen::CallConstructor{0x0011E010, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0011DFA0, r);
    ret(r, 12);
    avpe_verify_exit(0x0011DFA0);
}

/* 0x0011DFF0  GFogVolume::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011DFF0(void)
{
    avpe_verify_enter(0x0011DFF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7410}, 0x00014250), 4);
    avpe_verify_exit(0x0011DFF0);
}

/* 0x0011E010  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011E010(void)
{
    avpe_verify_enter(0x0011E010);
    uint32_t in_esi = reg(ESI);
    uint32_t v11E059 = 0;
    uint32_t r11E07E = 0;
    uint32_t v11E093 = 0;
    double f11E0CD = 0;
    double f11E010 = (double)mf(in_esi + 0x2C);
    double f11E016 = (double)mf(0x251FC4);
    m32(in_esi) = 0x250D54;
    if (f11E010 > f11E016) {
        m32(in_esi + 0x2C) = 0;
    }
    uint32_t v11E030 = m32(in_esi + 0x28);
    if (v11E030) {
        m32(in_esi + 0x2C) = m32(0x2070C8);
        m32(in_esi + 0x28) = 0;
    }
    m32(in_esi) = 0x21038C;
    if (!g_ClassTableBuild()) {
        v11E059 = m32(in_esi + 0x34);
        if (!v11E059) {
            m32(in_esi + 0x34) = 0xEFFFFFFF;
        }
        m32(in_esi + 0x3C) = ((uint32_t)((uint32_t)((uint32_t)m32(in_esi + 0x38) & 0x1F) | ((uint32_t)m32(in_esi + 0x34) << 5)) & 0x7FFFFFFF);
        { GuestFrame pushed(12); r11E07E = gcall_at(0x0011E083, 0x0011E8E0, 0, {}); }
        m32(in_esi + 0x40) = r11E07E;
        m32(0x2F6774) = r11E07E;
        if (r11E07E) {
            m32(r11E07E + 0xC) |= 1;
        }
        v11E093 = m32(in_esi + 0x40);
        if (v11E093) {
            m32(v11E093 + 0xC) |= 2;
        }
        if (r11E07E) {
            m32(r11E07E + 0x4) = m32(in_esi + 0x44);
            m32(r11E07E + 0x8) = 4;
            m32(r11E07E + 0xC) &= 0xFFFFFFFB;
            m32(r11E07E + 0x48) = m32(in_esi + 0x50);
            m32(r11E07E + 0x4C) = m32(in_esi + 0x54);
            m32(r11E07E + 0x50) = m32(in_esi + 0x58);
        }
        f11E0CD = (double)mf(in_esi + 0x4C);
        if (r11E07E) {
            m32(r11E07E + 0x78) = m32(in_esi + 0x48);
            mf(r11E07E + 0x7C) = (float)(double)(float)f11E0CD;
            m32(r11E07E + 0x80) = 0;
            m32(r11E07E + 0x10) = m32(in_esi + 0x3C);
        }
        { GuestFrame pushed(12); gcall_at(0x0011E123, 0x0011EAB0, 32, {m32(in_esi + 0x5C), m32(in_esi + 0x60), m32(in_esi + 0x64), m32(in_esi + 0x68), m32(in_esi + 0x6C), m32(in_esi + 0x70), m32(in_esi + 0x74), m32(in_esi + 0x78)}); }   /* LightSetExtents(float, float, float, float, int, int, int, int) */
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x0011E010);
}

/* 0x0011E130  GFogVolume::~GFogVolume() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011E130(void)
{
    avpe_verify_enter(0x0011E130);
    uint32_t self = reg(ECX);
    m32(self) = 0x21038C;   /* GFogVolume vtable */
    if (!g_ClassTableBuild()) {
        { GuestFrame pushed(8); gcall_at(0x0011E14B, 0x0011E9C0, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDI, self + 0x40)); }   /* LightHandleRelease(unsigned int &) */
    }
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x0011E130);
}

/* 0x0011E160  GFogVolume::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0011E160[] = {
    {AVPE_STR(0x00215670, "Priority"), 4, 1, 0x44, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021062C, "Start"), 4, 1, 0x48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210628, "End"), 4, 1, 0x4C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C3C, "Color.Red"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C30, "Color.Green"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C24, "Color.Blue"), 4, 1, 0x58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002156AC, "MinX"), 4, 1, 0x5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021569C, "MaxX"), 4, 1, 0x60, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002156A4, "MinY"), 4, 1, 0x64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215694, "MaxY"), 4, 1, 0x68, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215664, "LimitLeft"), 4, 1, 0x6C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021564C, "LimitTop"), 4, 1, 0x70, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215658, "LimitRight"), 4, 1, 0x74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215640, "LimitBottom"), 4, 1, 0x78, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00210618, "ViewportData"), 4, 1, 0x34, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00210880, "ViewportIndex"), 4, 1, 0x38, AVPE_STR(0x00216384, "int")},
};
void sub_0011E160(void)
{
    avpe_verify_enter(0x0011E160);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0011E16E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0011E160);
    ret(n, 4);
    avpe_verify_exit(0x0011E160);
}

/* 0x0011E8E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011E8E0(void)
{
    avpe_verify_enter(0x0011E8E0);
    uint32_t r11E8E6 = 0;
    uint32_t r11E99D = 0;
    { GuestFrame pushed(4); r11E8E6 = gcall_at(0x0011E8EB, 0x0011EB60, 0, {}, regs().set(EAX, 0x2772D8)); }
    m32(r11E8E6) = 0;
    m32(r11E8E6 + 0x4) = 0;
    m32(r11E8E6 + 0x8) = 0;
    m32(r11E8E6 + 0xC) = 0;
    m32(r11E8E6 + 0x10) = 0;
    m32(r11E8E6 + 0x18) = 0;
    m32(r11E8E6 + 0x1C) = 0;
    m32(r11E8E6 + 0x20) = 0;
    m32(r11E8E6 + 0x30) = 0;
    m32(r11E8E6 + 0x34) = 0;
    m32(r11E8E6 + 0x38) = 0;
    m32(r11E8E6 + 0x3C) = 0;
    m32(r11E8E6 + 0x40) = 0;
    m32(r11E8E6 + 0x44) = 0;
    m32(r11E8E6 + 0x54) = 0;
    m32(r11E8E6 + 0x58) = 0;
    m32(r11E8E6 + 0x5C) = 0;
    m32(r11E8E6 + 0x60) = 0;
    m32(r11E8E6 + 0x64) = 0;
    m32(r11E8E6 + 0x6C) = 0;
    m32(r11E8E6 + 0x70) = 0;
    m32(r11E8E6 + 0x74) = 0;
    m32(r11E8E6 + 0x8C) = 0;
    m32(r11E8E6 + 0x90) = 0;
    m32(r11E8E6 + 0x94) = 0;
    m32(r11E8E6 + 0x98) = 0;
    m32(r11E8E6 + 0x9C) = 0;
    m32(r11E8E6 + 0x14) = 0x3F800000;
    m32(r11E8E6 + 0x24) = 0x437F0000;
    m32(r11E8E6 + 0x28) = 0x437F0000;
    m32(r11E8E6 + 0x2C) = 0x437F0000;
    m32(r11E8E6 + 0x48) = 0x437F0000;
    m32(r11E8E6 + 0x4C) = 0x437F0000;
    m32(r11E8E6 + 0x50) = 0x437F0000;
    m32(r11E8E6 + 0x68) = 0x3F800000;
    m32(r11E8E6 + 0x78) = 0x3F800000;
    m32(r11E8E6 + 0x7C) = 0x3DCCCCCD;
    m32(r11E8E6 + 0x80) = 0x3C23D70A;
    m32(r11E8E6 + 0x84) = 0x3E800000;
    m32(r11E8E6 + 0x88) = 0x41200000;
    { GuestFrame pushed(4); r11E99D = gcall_at(0x0011E9A2, 0x001396F0, 0, {}, regs().set(EAX, 0x26E0F0)); }
    m32(r11E8E6 + 0x9C) = r11E99D;
    m32(r11E8E6 + 0xC) = 1;
    ret(r11E8E6, 0);
    avpe_verify_exit(0x0011E8E0);
}

/* 0x0011EA10  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011EA10(void)
{
    avpe_verify_enter(0x0011EA10);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t v11EA27 = 0;
    uint32_t v11EA10 = m32(0x2F6774);
    if (v11EA10) {
        m32(v11EA10 + 0x60) = m32(in_eax);
        m32(v11EA10 + 0x64) = m32(in_eax + 0x4);
        v11EA27 = m32(in_eax + 0x8);
        m32(v11EA10 + 0x68) = v11EA27;
    } else {
        result = in_eax;
    }
    if (v11EA10) {
        result = v11EA27;
    }
    ret(result, 0);
    avpe_verify_exit(0x0011EA10);
}

/* 0x0011EA30  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011EA30(void)
{
    avpe_verify_enter(0x0011EA30);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t v11EA47 = 0;
    uint32_t v11EA30 = m32(0x2F6774);
    if (v11EA30) {
        m32(v11EA30 + 0x6C) = m32(in_eax);
        m32(v11EA30 + 0x70) = m32(in_eax + 0x4);
        v11EA47 = m32(in_eax + 0x8);
        m32(v11EA30 + 0x74) = v11EA47;
    } else {
        result = in_eax;
    }
    if (v11EA30) {
        result = v11EA47;
    }
    ret(result, 0);
    avpe_verify_exit(0x0011EA30);
}

/* 0x0011EA50  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011EA50(void)
{
    avpe_verify_enter(0x0011EA50);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t v11EA67 = 0;
    uint32_t v11EA50 = m32(0x2F6774);
    if (v11EA50) {
        m32(v11EA50 + 0x78) = m32(in_eax);
        m32(v11EA50 + 0x7C) = m32(in_eax + 0x4);
        v11EA67 = m32(in_eax + 0x8);
        m32(v11EA50 + 0x80) = v11EA67;
    } else {
        result = in_eax;
    }
    if (v11EA50) {
        result = v11EA67;
    }
    ret(result, 0);
    avpe_verify_exit(0x0011EA50);
}

/* 0x0011EA70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011EA70(void)
{
    avpe_verify_enter(0x0011EA70);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t v11EA70 = m32(0x2F6774);
    if (v11EA70) {
        m32(v11EA70 + 0x88) = a0;
    } else {
        result = 0;
    }
    if (v11EA70) {
        result = v11EA70;
    }
    ret(result, 4);
    avpe_verify_exit(0x0011EA70);
}

/* 0x0011EA90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011EA90(void)
{
    avpe_verify_enter(0x0011EA90);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t v11EA90 = m32(0x2F6774);
    if (v11EA90) {
        m32(v11EA90 + 0x84) = a0;
    } else {
        result = 0;
    }
    if (v11EA90) {
        result = v11EA90;
    }
    ret(result, 4);
    avpe_verify_exit(0x0011EA90);
}

/* 0x0011EAB0  LightSetExtents(float, float, float, float, int, int, int, int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011EAB0(void)
{
    avpe_verify_enter(0x0011EAB0);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t a4 = arg(4);
    uint32_t a5 = arg(5);
    uint32_t a6 = arg(6);
    uint32_t a7 = arg(7);
    uint32_t result = 0;
    uint32_t v11EAE1 = 0;
    uint32_t v11EAB0 = m32(0x2F6774);
    if (v11EAB0) {
        m32(v11EAB0 + 0x8C) = a0;
        m32(v11EAB0 + 0x90) = a1;
        m32(v11EAB0 + 0x94) = a2;
        m32(v11EAB0 + 0x98) = a3;
        v11EAE1 = m32(v11EAB0 + 0xC);
        m32(v11EAB0 + 0xC) = ((uint32_t)v11EAE1 & 0xFFFFFF0F);
        if (a4 != 0) {
            m32(v11EAB0 + 0xC) = ((uint32_t)((uint32_t)v11EAE1 & 0xFFFFFF0F) | 0x10);
        }
        if (a5 != 0) {
            m32(v11EAB0 + 0xC) |= 0x20;
        }
        if (a6 != 0) {
            m32(v11EAB0 + 0xC) |= 0x40;
        }
        if (a7 != 0) {
            m32(v11EAB0 + 0xC) |= 0x80;
        }
    } else {
        result = 0;
    }
    if (v11EAB0) {
        result = v11EAB0;
    }
    ret(result, 32);
    avpe_verify_exit(0x0011EAB0);
}

/* 0x0011EE70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0011EE70(void)
{
    avpe_verify_enter(0x0011EE70);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t v11EE70 = m32(in_eax + 0x294);
    if (v11EE70 == 0xFFFFFFFF) {
        gcall(0x001476CB, 0, {self, 0x210138, in_eax + 0x80}, regs().set(ECX, self));   /* sprintf */
    } else {
        gcall(0x001476CB, 0, {self, 0x210128, in_eax + 0x80}, regs().set(ECX, self));   /* sprintf */
    }
    ret(8, 0);
    avpe_verify_exit(0x0011EE70);
}

/* 0x0013E7C0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013E7C0(void)
{
    avpe_verify_enter(0x0013E7C0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t r13E7C7 = 0;
    if (self) {
        { GuestFrame pushed(4); r13E7C7 = gcall_at(0x0013E7CC, 0x0013E7D0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    } else {
        result = in_eax;
    }
    if (self) {
        result = r13E7C7;
    }
    ret(result, 0);
    avpe_verify_exit(0x0013E7C0);
}

/* 0x00161860  static initialiser: GStreetLight class id = GObject::AddClassId("GStreetLight", Create, 0x82008000, ...) */
void sub_00161860(void)
{
    avpe_verify_enter(0x00161860);
    m32(0x003065B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00245994, "GStreetLight"), 0x00055850, 0x82008000, 0x00288804});
    ret_void(0);
    avpe_verify_exit(0x00161860);
}

/* 0x001618A0  static initialiser: GDecorLight class id = GObject::AddClassId("GDecorLight", Create, 0x808000, ...) */
void sub_001618A0(void)
{
    avpe_verify_enter(0x001618A0);
    m32(0x003065C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00245940, "GDecorLight"), 0x00055D00, 0x808000, 0x002887FC});
    ret_void(0);
    avpe_verify_exit(0x001618A0);
}

/* 0x0016F430  static initialiser: GParticleLight class id = GObject::AddClassId("GParticleLight", Create, 0x86008000, ...) */
void sub_0016F430(void)
{
    avpe_verify_enter(0x0016F430);
    m32(0x002F7490) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002139C8, "GParticleLight"), 0x000F1A00, 0x86008000, 0x002CCA4C});
    ret_void(0);
    avpe_verify_exit(0x0016F430);
}

/* 0x0016F620  static initialiser: GLightningBolt class id = GObject::AddClassId("GLightningBolt", Create, 0x4008000, ...) */
void sub_0016F620(void)
{
    avpe_verify_enter(0x0016F620);
    m32(0x002F74CC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212A58, "GLightningBolt"), 0x0010BF80, 0x4008000, 0x002CCA14});
    ret_void(0);
    avpe_verify_exit(0x0016F620);
}

/* 0x0016F8D0  static initialiser: GLight class id = GObject::AddClassId("GLight", Create, 0x8000, ...) */
void sub_0016F8D0(void)
{
    avpe_verify_enter(0x0016F8D0);
    m32(0x002F73F8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00210934, "GLight"), 0x0011B500, 0x8000, 0x002CCEC4});
    ret_void(0);
    avpe_verify_exit(0x0016F8D0);
}

/* 0x0016F8F0  static initialiser: GDirectionalLight class id = GObject::AddClassId("GDirectionalLight", Create, 0x82008001, ...) */
void sub_0016F8F0(void)
{
    avpe_verify_enter(0x0016F8F0);
    m32(0x002F73FC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00210818, "GDirectionalLight"), 0x0011C7A0, 0x82008001, 0x002CCEC0});
    ret_void(0);
    avpe_verify_exit(0x0016F8F0);
}

/* 0x0016F910  static initialiser: GPointLight class id = GObject::AddClassId("GPointLight", Create, 0x82008000, ...) */
void sub_0016F910(void)
{
    avpe_verify_enter(0x0016F910);
    m32(0x002F7400) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021080C, "GPointLight"), 0x0011C900, 0x82008000, 0x002CCEBC});
    ret_void(0);
    avpe_verify_exit(0x0016F910);
}

/* 0x0016F930  static initialiser: GSpotLight class id = GObject::AddClassId("GSpotLight", Create, 0x82008000, ...) */
void sub_0016F930(void)
{
    avpe_verify_enter(0x0016F930);
    m32(0x002F7404) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00210800, "GSpotLight"), 0x0011CA60, 0x82008000, 0x002CCEB8});
    ret_void(0);
    avpe_verify_exit(0x0016F930);
}

/* 0x0016F950  static initialiser: GStrobeLight class id = GObject::AddClassId("GStrobeLight", Create, 0x82008000, ...) */
void sub_0016F950(void)
{
    avpe_verify_enter(0x0016F950);
    m32(0x002F7408) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002107E8, "GStrobeLight"), 0x0011D110, 0x82008000, 0x002CCEB4});
    ret_void(0);
    avpe_verify_exit(0x0016F950);
}

/* 0x0016F970  static initialiser: GFadeLight class id = GObject::AddClassId("GFadeLight", Create, 0x82008000, ...) */
void sub_0016F970(void)
{
    avpe_verify_enter(0x0016F970);
    m32(0x002F740C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002107B4, "GFadeLight"), 0x0011D4B0, 0x82008000, 0x002CCEB0});
    ret_void(0);
    avpe_verify_exit(0x0016F970);
}

/* 0x0016F990  static initialiser: GFogVolume class id = GObject::AddClassId("GFogVolume", Create, 0x4008000, ...) */
void sub_0016F990(void)
{
    avpe_verify_enter(0x0016F990);
    m32(0x002F7410) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00210634, "GFogVolume"), 0x0011DFA0, 0x4008000, 0x002CCEAC});
    ret_void(0);
    avpe_verify_exit(0x0016F990);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
