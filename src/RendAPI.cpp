/* AVPE-INDEX BEGIN
 * RendAPI.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 59, filled 30, filled-xbox 3
 * 92 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00127010  CRendTexture::~CRendTexture()                            [verified] [in: ecx; pops 4]
 *   0x00127050  sub_00127050                                             [verified] [in: ecx,esi; pops 0]
 *   0x001271B0  sub_001271B0                                             [verified] [in: eax,esi; pops 28]
 *   0x00127290  sub_00127290                                             [verified] [in: eax; pops 0]
 *   0x001272B0  sub_001272B0                                             [verified] [pops 8; returns eax]
 *   0x00127340  sub_00127340                                             [verified] [pops 12]
 *   0x00127390  sub_00127390                                             [verified] [in: edx; pops 4]
 *   0x001273B0  sub_001273B0                                             [verified] [pops 0; returns eax]
 *   0x00127450  sub_00127450                                             [verified] [pops 0]
 *   0x001274C0  sub_001274C0                                             [verified] [pops 0]
 *   0x001287D0  sub_001287D0                                             [verified] [pops 0]
 *   0x00128800  sub_00128800                                             [verified] [in: esi; pops 0]
 *   0x00128820  sub_00128820                                             [verified] [pops 0]
 *   0x001288F0  sub_001288F0                                             [verified] [pops 0]
 *   0x00128A00  sub_00128A00                                             [verified] [in: edx; pops 0; returns eax]
 *   0x00128A30  sub_00128A30                                             [verified] [in: esi; pops 12]
 *   0x00128C30  sub_00128C30                                             [verified] [in: edi; pops 0]
 *   0x00128CB0  sub_00128CB0                                             [verified] [pops 4]
 *   0x00128D80  sub_00128D80                                             [verified] [in: ebx; pops 0]
 *   0x00128E30  sub_00128E30                                             [verified] [in: eax; pops 20]
 *   0x00129900  sub_00129900                                             [verified] [pops 16; returns eax]
 *   0x00129DF0  sub_00129DF0                                             [verified] [pops 20; returns eax]
 *   0x0012A240  sub_0012A240                                             [verified] [pops 0; returns eax]
 *   0x0012A390  sub_0012A390                                             [verified] [pops 32]
 *   0x0012AA30  sub_0012AA30                                             [verified] [pops 4; returns eax]
 *   0x0012B260  sub_0012B260                                             [verified] [pops 0; returns eax]
 *   0x0012B3E0  sub_0012B3E0                                             [verified] [pops 0]
 *   0x0012B440  sub_0012B440                                             [verified] [pops 4]
 *   0x0012B690  sub_0012B690                                             [verified] [pops 0]
 *   0x0012BAA0  sub_0012BAA0                                             [verified] [pops 0]
 *   0x0012BDA0  sub_0012BDA0                                             [verified] [pops 0]
 *   0x0012BEF0  sub_0012BEF0                                             [verified] [in: ecx; pops 4]
 *   0x0012C330  sub_0012C330                                             [verified] [pops 16]
 *   0x0012C410  sub_0012C410                                             [verified] [pops 0]
 *   0x0012C830  sub_0012C830                                             [verified] [in: edi; pops 0]
 *   0x0012D2E0  sub_0012D2E0                                             [verified] [pops 0]
 *   0x0012D700  sub_0012D700                                             [verified] [pops 0]
 *   0x0012DCD2  sub_0012DCD2                                             [lifted]  [pops 0]
 *   0x0012DD00  sub_0012DD00                                             [verified] [pops 4]
 *   0x0012DF90  sub_0012DF90                                             [lifted]  [pops 4]
 *   0x0012E090  sub_0012E090                                             [verified] [in: eax,edx; pops 0]
 *   0x0012E130  sub_0012E130                                             [verified] [pops 4; returns eax]
 *   0x0012E2F0  sub_0012E2F0                                             [verified] [in: ecx; pops 0]
 *   0x0012E320  sub_0012E320                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0012E410  sub_0012E410                                             [verified] [in: eax,ecx; pops 0]
 *   0x0012E470  sub_0012E470                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x0012E500  sub_0012E500                                             [verified] [pops 4; returns eax]
 *   0x0012E570  sub_0012E570                                             [verified] [pops 8; returns eax]
 *   0x0012E600  sub_0012E600                                             [verified] [in: eax,ecx; pops 0; returns eax]
 *   0x0012E670  sub_0012E670                                             [verified] [in: eax,ecx; pops 0]
 *   0x0012E870  sub_0012E870                                             [verified] [in: ecx; pops 0]
 *   0x0012E880  CHierarchyAnimation::GetAnimator()                       [verified] [pops 0]
 *   0x0012E8B0  sub_0012E8B0                                             [verified] [in: ecx; pops 0]
 *   0x0012E8C0  CSimpleAnimation::GetAnimator()                          [verified] [pops 0]
 *   0x0012E910  CAnimFade::TestTriggers(float)                           [verified] [in: esi; pops 4]
 *   0x0012E9D0  sub_0012E9D0                                             [verified] [in: esi; pops 12]
 *   0x0012EB30  CAnimFade::Animate(float, int, HGOBJECT)                 [verified] [pops 16; returns eax]
 *   0x0012EE30  sub_0012EE30                                             [verified] [in: eax; pops 0]
 *   0x0012EEA0  CHierarchyAnimator::SetAnimation(CRender *, CAnimation * [verified] [in: ecx; pops 20]
 *   0x0012F040  CHierarchyAnimator::SetOverlayAnimation(CRender *, CAnim [verified] [in: ecx; pops 28]
 *   0x0012F1B0  CHierarchyAnimator::SetAnimationData(CRender *, unsigned [verified] [in: ecx; pops 20]
 *   0x0012F2D0  CHierarchyAnimator::SetWeight(CRender *, unsigned int, f [verified] [in: ecx; pops 12]
 *   0x0012F3D0  CHierarchyAnimator::ReScaleAnimation(CRender *, float)   [verified] [in: ecx; pops 8]
 *   0x0012F400  CHierarchyAnimator::DeleteAnimFlag(unsigned int *)       [verified] [in: ecx; pops 4]
 *   0x0012F430  CHierarchyAnimator::Kill(CRender *, unsigned int)        [verified] [in: ecx; pops 8]
 *   0x0012F470  CHierarchyAnimator::GetAnimation()                       [verified] [in: ecx; pops 0]
 *   0x0012F480  CHierarchyAnimator::Animate(CRender *, int)              [verified] [in: ecx; pops 8]
 *   0x0012FA40  CHierarchyAnimator::ApplyTriggerKey(CRender *)           [verified] [in: ecx; pops 4]
 *   0x0012FAB0  CHierarchyAnimator::RegisterMovementPointer(CVector *)   [verified] [in: ecx; pops 4]
 *   0x0012FAC0  CHierarchyAnimator::RegisterMessageObject(HGOBJECT)      [verified] [in: ecx; pops 4]
 *   0x0012FAD0  CHierarchyAnimator::Blend(CAnimFade *, BlendBuffer *)    [verified] [in: eax; pops 8; returns eax]
 *   0x001308A0  CHierarchyAnimator::DescribeAnimation(CRender *, unsigne [verified] [in: ecx; pops 24]
 *   0x00130900  CHierarchyAnimator::SetTimecode(CRender *, unsigned int, [verified] [in: ecx; pops 12]
 *   0x00130940  CSimpleAnimator::SetAnimation(CRender *, CAnimation *, f [verified] [in: ecx; pops 20]
 *   0x00130980  CSimpleAnimator::SetAnimationData(CRender *, unsigned in [verified] [in: ecx; pops 20]
 *   0x001309A0  CSimpleAnimator::ReScaleAnimation(CRender *, float)      [verified] [in: ecx; pops 8]
 *   0x001309B0  CSimpleAnimator::DeleteAnimFlag(unsigned int *)          [verified] [in: ecx; pops 4]
 *   0x001309D0  CSimpleAnimator::GetAnimation()                          [verified] [in: ecx; pops 0]
 *   0x001309E0  CSimpleAnimator::Animate(CRender *, int)                 [verified] [in: ecx; pops 8]
 *   0x00130B00  CSimpleAnimator::DescribeAnimation(CRender *, unsigned i [verified] [in: ecx; pops 24]
 *   0x00130B30  CSimpleAnimator::SetTimecode(CRender *, unsigned int, fl [verified] [in: ecx; pops 12]
 *   0x00130B50  CHierarchyAnimation::Destroy()                           [verified] [in: ecx; pops 0]
 *   0x00130B70  CAnimator::SetOverlayAnimation(CRender *, CAnimation *,  [verified] [pops 28]
 *   0x00130B80  sub_00130B80                                             [verified] [in: eax,ecx,esi; pops 0]
 *   0x00130BE0  sub_00130BE0                                             [verified] [pops 0]
 *   0x001310E0  sub_001310E0                                             [verified] [in: edx; pops 0]
 *   0x00131130  SFXSetColour(const CVector4 &)                           [verified] [in: eax; pops 0]
 *   0x00131170  sub_00131170                                             [verified] [pops 0]
 *   0x001311A0  SFXTileDraw(LocationEntry *, int, int, int, int, CMatrix [verified] [in: ecx,edx; pops 16]
 *   0x00131AA0  SFXTileBegin(float, unsigned int, CVector4 *, void *, Ma [verified] [in: ecx,edx,esi; pops 8]
 *   0x00131B40  sub_00131B40                                             [verified] [pops 0]
 *   0x00131E60  sub_00131E60                                             [verified] [in: eax,ecx; pops 4; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/RendAPI.h"
#include "avpe/Render.h"
#include "avpe/ZArray.h"
#include <cmath>
using namespace avpe;


namespace avpe {

static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static inline float ufloat(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }

/* ======================================================================== */
/* CRendTexture                                                             */
/* ======================================================================== */

/* 0x00127010  CRendTexture::~CRendTexture() (the flag argument is unused):
 * a texture this object does not merely borrow (+8 == 0) goes back to the
 * texture manager. */
uint32_t CRendTexture_Destruct(uint32_t self)
{
    m32(self) = 0x0020FE44;                                 /* CRendTexture vtable */
    if (m32(self + 8) == 0 && m32(self + 4) != 0)
        gcall_at(0x00127033, 0x00138070, 4, {m32(0x002F64D4)}, regs().set(ESI, m32(self + 4)));   /* CTextureManager::DeleteTexture */
    m32(self + 4) = 0;
    m32(self + 8) = 0;
    m32(self) = 0x002157F4;                                 /* CTbdStaticResource vtable */
    return self;
}

/* ======================================================================== */
/* Animators (PS2: the same unit as CRendAPI::Init)                         */
/* ======================================================================== */

enum : uint32_t {
    CHierarchyAnimation_vtable = 0x00207CB0,
    CSimpleAnimation_vtable    = 0x00207D38,
    CSimpleAnimator_vtable     = 0x00207CC0,
    CHierarchyAnimator_vtable  = 0x00207CFC,
    CookieCount                = 0x002F6540,   /* CHierarchyAnimator::CookieCount */
    NullVector                 = 0x00206A88,
};

/* Hierarchy animation data (CHierarchyAnimation's resource), as used here. */
static inline uint32_t anim_Triggers(uint32_t a) { return m32(a + 4); }
static inline float anim_Length(uint32_t a) { return mf(a + 0xC); }
static inline uint32_t anim_Stride(uint32_t a) { return m16(a + 0x16); }
static inline uint32_t anim_Count(uint32_t a) { return m32(a + 0x20); }
static inline uint32_t anim_Frames(uint32_t a) { return m32(a + 0x24); }

static inline CHierarchyAnimator *hanim(uint32_t va) { return (CHierarchyAnimator *)XBOX_PTR(va); }
static inline CAnimFade *fade(uint32_t va) { return (CAnimFade *)XBOX_PTR(va); }
static inline uint32_t gva(const void *p) { return (uint32_t)((const uint8_t *)p - (const uint8_t *)XBOX_PTR(0)); }

/* 0x0012E870  TbdConstruct_CHierarchyAnimation: set the vtable of a loaded object. */
void TbdConstruct_CHierarchyAnimation(uint32_t p) { if (p) m32(p) = CHierarchyAnimation_vtable; }
/* 0x0012E8B0  TbdConstruct_CSimpleAnimation */
void TbdConstruct_CSimpleAnimation(uint32_t p) { if (p) m32(p) = CSimpleAnimation_vtable; }

/* 0x0012EE30  CHierarchyAnimator::CHierarchyAnimator() (eax = this) */
uint32_t CHierarchyAnimator_Construct(uint32_t self)
{
    CHierarchyAnimator *a = hanim(self);
    a->vtable = CHierarchyAnimator_vtable;
    a->m_pMovement = 0;
    a->m_Movement = *(CVector *)gp(NullVector);
    a->m_18 = 1;
    a->m_MessageObject.h = 0;
    for (int i = 0; i < 8; i++)
        a->m_Fades[i].m_pAnim = 0;
    a->m_pCurrent = gva(&a->m_Fades[0]);
    a->m_pBase = gva(&a->m_Fades[0]);
    a->m_pOverlays = gva(&a->m_Fades[4]);
    a->m_pTriggerKey = 0;
    return self;
}

/* 0x0012E880  CHierarchyAnimation::GetAnimator(): a new animator for it. */
uint32_t CHierarchyAnimation_GetAnimator()
{
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, sizeof(CHierarchyAnimator), 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0;
    }
    return CHierarchyAnimator_Construct(p);
}

/* 0x0012E8C0  CSimpleAnimation::GetAnimator() (CSimpleAnimator's ctor inline) */
uint32_t CSimpleAnimation_GetAnimator()
{
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, sizeof(CSimpleAnimator), 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0;
    }
    CSimpleAnimator *s = (CSimpleAnimator *)XBOX_PTR(p);
    m32(p + 4) = 0;
    s->m_pAnim = 0;
    s->m_pKeys = 0;
    s->m_pTriggers = 0;
    s->m_pFlag = 0;
    s->vtable = CSimpleAnimator_vtable;
    s->m_Speed = 1.0f;
    return p;
}

/* The fade to reuse when all four of a track are busy: the one furthest
 * into its animation (x87 compares; a NaN time is never chosen over). */
static int OldestFade(const CAnimFade *f)
{
    int idx = 0;
    float best = f[0].m_Time;
    if (best < f[1].m_Time) { idx = 1; best = f[1].m_Time; }
    if (best < f[2].m_Time) { idx = 2; best = f[2].m_Time; }
    if (best < f[3].m_Time) idx = 3;
    return idx;
}

/* Fill a fade for a new animation (the part SetAnimation and
 * SetOverlayAnimation share). */
static void StartFade(CAnimFade *f, uint32_t anim, float speed)
{
    f->m_Speed = speed;
    f->m_pAnim = anim;
    f->m_pFirstFrame = anim_Frames(anim) + anim_Stride(anim);
    f->m_pEndFrame = anim_Frames(anim) + anim_Stride(anim) * anim_Count(anim);
    f->m_EndTime = mf((anim_Count(anim) - 1) * anim_Stride(anim) + anim_Frames(anim));
    f->m_18 = f->m_1C = f->m_20 = 0;
    f->m_pTrigger = anim_Triggers(anim);
}

/* Skip the trigger keys before the fade's start time (types 1 and 2 stop it). */
static void SkipTriggers(CAnimFade *f)
{
    while (f->m_pTrigger) {
        uint32_t k = f->m_pTrigger;
        if (!(f->m_Time >= mf(k)))                         /* NaN stops too */
            return;
        uint16_t type = m16(k + 8);
        if (type == 1 || type == 2)
            return;
        f->m_pTrigger = k + 0xC;
    }
}

/* 0x0012EEA0  CHierarchyAnimator::SetAnimation(CRender *, CAnimation *anim,
 * float speed, unsigned *flag, int keepTime): start anim on the base track,
 * fading the others out. */
void CHierarchyAnimator::SetAnimation(uint32_t anim, float speed, uint32_t flag, int keepTime)
{
    double start = -1.0;                                    /* 0x251F04 */
    if (keepTime && fade(m_pBase)->m_pAnim)
        start = fade(m_pBase)->m_Time;
    CAnimFade *f;
    if (anim_Length(anim) == 0.0f) {
        for (int i = 0; i < 4; i++)
            m_Fades[i].m_pAnim = 0;
        f = &m_Fades[0];
        f->m_Weight = 1.0f;
        f->m_WeightRate = 0;
    } else {
        int i = 0;
        while (m_Fades[i].m_pAnim != 0 && ++i < 4) {}
        if (i == 4)
            i = OldestFade(m_Fades);
        double rate = (double)speed / anim_Length(anim);
        f = &m_Fades[i];
        for (int j = 0; j < 4; j++) {
            CAnimFade &o = m_Fades[j];
            if (!o.m_pAnim)
                continue;
            double v = -(rate * o.m_Weight);
            o.m_WeightRate = (float)v;
            if (v >= 0) {                                   /* already faded out */
                if (o.m_pFlag)
                    m8(o.m_pFlag + 3) |= 0x80;
                o.m_pAnim = 0;
            }
        }
        f->m_WeightRate = (float)rate;
        f->m_Weight = 0;
    }
    f->m_Time = (float)start;
    StartFade(f, anim, speed);
    f->m_pFlag = flag;
    f->m_TargetWeight = 1.0f;
    f->m_Cookie = 0;
    f->m_3C = 0;
    m_pCurrent = gva(f);
    m_pBase = gva(f);
    SkipTriggers(f);
}

/* 0x0012F040  CHierarchyAnimator::SetOverlayAnimation(CRender *, CAnimation *,
 * float speed, float weight, unsigned *flag, unsigned *cookie, bool sync) */
void CHierarchyAnimator::SetOverlayAnimation(uint32_t anim, float speed, float weight, uint32_t flag,
                                             uint32_t cookie, bool sync)
{
    CAnimFade *ov = fade(m_pOverlays);
    int i = 0;
    while (ov[i].m_pAnim != 0 && ++i < 4) {}
    if (i == 4)
        i = OldestFade(ov);
    CAnimFade *f = &ov[i];
    if (anim_Length(anim) == 0.0f) {
        f->m_Weight = weight;
        f->m_WeightRate = 0;
    } else {
        f->m_Weight = 0;
        f->m_WeightRate = (float)((double)speed / anim_Length(anim) * weight);
    }
    f->m_Time = -1.0f;
    if (sync && fade(m_pBase)->m_pAnim)
        f->m_Time = fade(m_pBase)->m_Time;
    StartFade(f, anim, speed);
    f->m_pFlag = flag;
    f->m_TargetWeight = weight;
    f->m_Cookie = 0;
    if (cookie) {
        uint32_t c = ++m32(CookieCount);
        if (c == 0)
            m32(CookieCount) = c = 1;
        f->m_Cookie = c;
        m32(cookie) = c;
    }
    f->m_3C = 0;
    m_pCurrent = gva(f);
    SkipTriggers(f);
}

/* The fade with this overlay cookie (0: the current one). The search reads
 * one slot past the last fade, as the original does. */
CAnimFade *CHierarchyAnimator::FindFade(uint32_t cookie)
{
    if (!cookie)
        return fade(m_pCurrent);
    uint32_t p = gva(&m_Fades[0].m_Cookie);
    int i = 0;
    if (cookie != m32(p)) {
        for (;;) {
            if (i >= 8)
                return nullptr;
            p += 0x40;
            i++;
            if (cookie == m32(p))
                break;
        }
        if (i >= 8)
            return nullptr;
    }
    return &m_Fades[i];
}

/* Weight bookkeeping after a change of target (SetAnimationData, SetWeight):
 * reach the new target by the end of the animation. */
static void RetargetWeight(CAnimFade *f, uint32_t anim, float speed, bool check)
{
    if (f->m_TargetWeight < f->m_Weight)
        f->m_Weight = f->m_TargetWeight;
    if ((!check || speed > 0) && anim_Length(anim) > f->m_Time && f->m_WeightRate >= 0) {
        double t = (double)speed / ((double)anim_Length(anim) - f->m_Time);
        if (t > 0)
            f->m_WeightRate = (float)(((double)f->m_TargetWeight - f->m_Weight) * t);
    }
    if (f->m_WeightRate == 0 && f->m_TargetWeight > f->m_Weight)
        f->m_Weight = f->m_TargetWeight;
}

/* 0x0012F1B0  CHierarchyAnimator::SetAnimationData(CRender *, unsigned cookie,
 * float speed, float weight, unsigned *flag) */
void CHierarchyAnimator::SetAnimationData(uint32_t cookie, float speed, float weight, uint32_t flag)
{
    CAnimFade *f = FindFade(cookie);
    if (!f || !f->m_pAnim || f->m_Speed == 0.0f)
        return;
    uint32_t anim = f->m_pAnim;
    f->m_TargetWeight = weight;
    if (gva(f) < m_pOverlays)
        f->m_TargetWeight = 1.0f;                           /* the base track is always full weight */
    f->m_Speed = speed;
    f->m_pFlag = flag;
    RetargetWeight(f, anim, speed, true);
}

/* 0x0012F2D0  CHierarchyAnimator::SetWeight(CRender *, unsigned cookie, float) */
void CHierarchyAnimator::SetWeight(uint32_t cookie, float weight)
{
    CAnimFade *f = FindFade(cookie);
    if (!f || !f->m_pAnim || !(f->m_Speed > 0))
        return;
    f->m_TargetWeight = weight;
    if (gva(f) < m_pOverlays)
        f->m_TargetWeight = 1.0f;
    RetargetWeight(f, f->m_pAnim, f->m_Speed, false);
}

/* 0x0012F3D0  CHierarchyAnimator::ReScaleAnimation(CRender *, float speed) */
void CHierarchyAnimator::ReScaleAnimation(uint32_t speed)
{
    CAnimFade *f = fade(m_pBase);
    if (f->m_pAnim && !(f->m_Speed == 0.0f))
        m32(gva(&f->m_Speed)) = speed;
}

/* 0x0012F400  CHierarchyAnimator::DeleteAnimFlag(unsigned *flag) */
void CHierarchyAnimator::DeleteAnimFlag(uint32_t flag)
{
    for (int i = 0; i < 8; i++)
        if (m_Fades[i].m_pFlag == flag)
            m_Fades[i].m_pFlag = 0;
}

/* 0x0012F430  CHierarchyAnimator::Kill(CRender *, unsigned cookie) */
void CHierarchyAnimator::Kill(uint32_t cookie)
{
    if (!cookie)
        return;
    CAnimFade *f = FindFade(cookie);
    if (f)
        f->m_pAnim = 0;
}

/* 0x0012FA40  CHierarchyAnimator::ApplyTriggerKey(CRender *render): hand the
 * pending trigger key to the render's effect (its vtable slot 16). */
uint32_t CHierarchyAnimator::ApplyTriggerKey(uint32_t render)
{
    uint32_t key = m_pTriggerKey;
    if (!key)
        return 0;
    uint32_t f = gva(&m_Fades[0]), end = gva(&m_Fades[8]);
    while (f < end && m32(f + 0xC) == 0)
        f += 0x40;
    uint32_t anim = m32(f + 0xC);                           /* reads past the last fade when all are free */
    if (!anim || f == end)
        return 0;
    uint32_t fx = ((CRender *)XBOX_PTR(render))->m_pEffect;
    gcall(m32(m32(fx) + 0x40), 12, {key + 4, key + 0x10, m32(anim + 0x1C)}, regs().set(ECX, fx));
    m_pTriggerKey = 0;
    return 1;
}

/* 0x001308A0  CHierarchyAnimator::DescribeAnimation(CRender *, unsigned cookie,
 * float &speed, float &weight, float &time, float &length): base track only.
 * Returns al; the rest of eax as the original leaves it. */
uint32_t CHierarchyAnimator::DescribeAnimation(uint32_t cookie, uint32_t speed, uint32_t weight, uint32_t time,
                                               uint32_t length)
{
    for (int i = 0; i < 4; i++) {
        CAnimFade &f = m_Fades[i];
        if (f.m_pAnim && f.m_Cookie == cookie) {
            m32(speed) = fbits(f.m_Speed);
            m32(weight) = fbits(f.m_TargetWeight);
            m32(time) = fbits(f.m_Time);
            uint32_t len = fbits(f.m_EndTime);
            m32(length) = len;
            return (len & ~0xFFu) | 1;
        }
    }
    return (gva(&m_Fades[4].m_Cookie) & ~0xFFu);
}

/* 0x00130900  CHierarchyAnimator::SetTimecode(CRender *, unsigned cookie, float) */
void CHierarchyAnimator::SetTimecode(uint32_t cookie, uint32_t time)
{
    for (int i = 0; i < 4; i++) {
        CAnimFade &f = m_Fades[i];
        if (f.m_pAnim && f.m_Cookie == cookie) {
            m32(gva(&f.m_Time)) = time;
            return;
        }
    }
}

/* 0x00130B50  CHierarchyAnimation::Destroy(): give the block back to its heap. */
void CHierarchyAnimation_Destroy(uint32_t self)
{
    if (self)
        ZFree(self);
}

/* ---- CSimpleAnimator --------------------------------------------------- */

/* 0x00130940  CSimpleAnimator::SetAnimation(CRender *, CAnimation *, float, unsigned *, int) */
void CSimpleAnimator::SetAnimation(uint32_t anim, uint32_t speed, uint32_t flag)
{
    m32(gva(&m_Speed)) = speed;
    m_Time = -1.0f;
    m_Key = -1;
    m_pAnim = anim;
    m_pKeys = m32(anim + 0x10);
    m_pEndKeys = m_pKeys + m32(anim + 0xC) * 8;
    m_pTriggers = m32(anim + 4);
    m_pFlag = flag;
}

/* 0x00130B00  CSimpleAnimator::DescribeAnimation(CRender *, unsigned,
 * float &speed, float &weight, float &time, float &length): speed untouched. */
uint32_t CSimpleAnimator::DescribeAnimation(uint32_t weight, uint32_t time, uint32_t length)
{
    if (!m_pAnim)
        return 0;
    mf(weight) = 1.0f;
    m32(time) = fbits(m_Time);
    m32(length) = m32(m_pAnim + 8);
    return (length & ~0xFFu) | 1;
}

} // namespace avpe

/* ======================================================================== */
/* CRendAPI (Xbox renderer core)                                            */
/* ======================================================================== */
namespace avpe {

/* Direct3D library entries (Xbox D3D8 / XGraphics). Always called by VA so
 * the PC layer's hooks and the bridge's wrappers see them. */
enum : uint32_t {
    D3DDevice_SetViewport     = 0x001728A0,
    D3DDevice_SetVertexShader = 0x00171D30,
    D3DResource_Release       = 0x00170F10,
    D3DResource_Register      = 0x00170FF0,
    D3DDevice_CreateIndexBuffer2 = 0x00173400,
    XGSetVertexBufferHeader   = 0x0018B231,
};

enum : uint32_t {
    g_CurVertexShader = 0x0026AAE4,       /* index of the shader last set */
    g_VertexShaders   = 0x002F65C8,       /* handles, by index */
    g_MeshItemHeap    = 0x00275550,       /* typed heap of vertex buffer headers */
    g_ContiguousBase  = 0x002F6500,
};

/* 0x00128800  Set vertex shader esi unless it is the current one. */
void RendAPI_SelectShader(uint32_t i)
{
    if (m32(g_CurVertexShader) == i)
        return;
    gcall(D3DDevice_SetVertexShader, 4, {m32(g_VertexShaders + i * 4)});
    m32(g_CurVertexShader) = i;
}

/* Mesh buffer sections (52 bytes each, a mesh's +0x10, count s16 at +0xA):
 * u16 type (5 vertices, 2 / 6 indices), +8 bytes, +0x2C D3D resource,
 * +0x30 data. */
uint32_t TypedHeap_Alloc(uint32_t b);
void TypedHeap_Free(uint32_t item, uint32_t b);

/* 0x00128CB0  Create the Direct3D resources of a mesh's buffers. */
void RendAPI_CreateMeshBuffers(uint32_t mesh)
{
    for (int i = 0; i < (int16_t)m16(mesh + 0xA); i++) {
        uint32_t e = m32(mesh + 0x10) + i * 0x34;
        uint16_t type = m16(e);
        if (type == 5) {
            uint32_t ofs = m32(e + 0x30) - m32(g_ContiguousBase);
            uint32_t vb = TypedHeap_Alloc(g_MeshItemHeap);
            gcall(XGSetVertexBufferHeader, 24, {m32(e + 8), 0, 0, 0, vb, ofs});
            gcall(D3DResource_Register, 8, {vb, m32(g_ContiguousBase)});
            m32(e + 0x2C) = vb;
        } else if (type == 2 || type == 6) {
            uint32_t src = m32(e + 0x30);
            uint32_t ib = gcall(D3DDevice_CreateIndexBuffer2, 4, {m32(e + 8)});
            std::memmove(gp(m32(ib + 4)), gp(src), m32(e + 8));
            m32(0x002F6548) += m32(e + 8);                     /* index bytes in use */
            m32(e + 0x2C) = ib;
        }
    }
}

/* 0x00128D80  Release a mesh's buffers (ebx = mesh). */
void RendAPI_ReleaseMeshBuffers(uint32_t mesh)
{
    for (int i = 0; i < (int16_t)m16(mesh + 0xA); i++) {
        uint32_t e = m32(mesh + 0x10) + i * 0x34;
        uint16_t type = m16(e);
        if (type == 5) {
            TypedHeap_Free(m32(e + 0x2C), g_MeshItemHeap);
            m32(m32(mesh + 0x10) + i * 0x34 + 0x30) = 0;
            m32(0x002F6544) -= m32(e + 8);
        } else if (type == 2 || type == 6) {
            gcall(D3DResource_Release, 4, {m32(e + 0x2C)});
            m32(0x002F6548) -= m32(e + 8);
        } else
            continue;
        m32(e + 0x2C) = 0;
    }
}

static const double kHalfMinus = (double)0.49999991f;      /* 0x251F4C */

/* x * scale to the nearest int the way the compiler does it: + 1.5 * 2^23,
 * store as float (the integer is in the low mantissa bits), subtract the
 * exponent bits (+ 0xB4C00000). Returns the float temporary too. */
static inline float MagicRound(double v) { return (float)(v - kHalfMinus + 12582912.0); }

/* 0x0012C330  Set the Direct3D viewport from a rectangle in 0..1 screen
 * units (640x480). Returns what SetViewport returned. */
uint32_t RendAPI_SetViewport(float x0, float x1, float y0, float y1)
{
    if (m32(0x002D01B8))
        m32(0x002D01B8) = 0;
    GuestFrame f(0x1C);                         /* [esp] scratch, +4 D3DVIEWPORT8 */
    f.at<uint32_t>(0x14) = 0;                   /* MinZ */
    f.at<float>(0x18) = 1.0f;                   /* MaxZ */
    float t = MagicRound((double)x0 * 640.0);
    f.at<float>(0) = t;
    f.at<uint32_t>(4) = fbits(t) + 0xB4C00000u;                 /* X */
    t = MagicRound((double)y0 * 480.0);
    f.at<float>(0) = t;
    f.at<uint32_t>(8) = fbits(t) + 0xB4C00000u;                 /* Y */
    /* the original keeps the next two temporaries in its x0 argument slot */
    t = MagicRound(((double)x1 - x0) * 640.0);
    f.at<float>(0x20) = t;
    f.at<uint32_t>(0xC) = fbits(t) + 0xB4C00000u;               /* Width */
    t = MagicRound(((double)y1 - y0) * 480.0);
    f.at<float>(0x20) = t;
    f.at<uint32_t>(0x10) = fbits(t) + 0xB4C00000u;              /* Height */
    return gcall(D3DDevice_SetViewport, 4, {f.va(4)});
}


/* ---- render queues ------------------------------------------------------
 * Queue 0 (0x2F6640) is a byte heap of draw packets; queues 1..3 are sort
 * lists of {key, 0, packet} (16 bytes; queue 3: 12 bytes) the flush passes
 * sort and walk. 0x2F6680 is the dynamic vertex buffer's block, kept the
 * same way. Each: {base, cur, used, capacity}. */
struct RendQueue { uint32_t base, cur; int32_t used, cap; };
static_assert(sizeof(RendQueue) == 16, "RendQueue");
static inline RendQueue &Queue(uint32_t va) { return *(RendQueue *)gp(va); }
enum : uint32_t {
    Q_Packets = 0x002F6640, Q_Sort1 = 0x002F6650, Q_Sort2 = 0x002F6660, Q_Sort3 = 0x002F6670, Q_VB = 0x002F6680,
};

/* 0x001287D0  Free the vertex shader records (0x2F6550..0x2F659C). */
void RendAPI_FreeShaderRecords()
{
    for (uint32_t p = 0x002F6550; p < 0x002F65A0; p += 4) {
        if (m32(p))
            ZFree(m32(p));
        m32(p) = 0;
    }
}

/* 0x00128820  Free the queue buffers. The base pointers keep their stale
 * values (the allocator overwrites them). */
void RendAPI_FreeQueues()
{
    static const uint32_t order[5] = {Q_Packets, Q_VB, Q_Sort1, Q_Sort2, Q_Sort3};
    for (uint32_t q : order) {
        RendQueue &r = Queue(q);
        if (r.base)
            ZFree(r.base);
        r.cur = 0;
        r.cap = 0;
        r.used = 0;
    }
}

static uint32_t AllocOrBail(uint32_t size)
{
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, size, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0;
    }
    return p;
}

/* 0x001288F0  Allocate the queues (PlatformInit). */
void RendAPI_AllocQueues()
{
    RendAPI_FreeQueues();
    Queue(Q_Packets).cap = 0x1C0000;
    uint32_t p = AllocOrBail(0x1C0000);
    Queue(Q_Packets).base = p;
    Queue(Q_Packets).cur = p;
    Queue(Q_Packets).used = 0;
    Queue(Q_VB) = RendQueue{0, 0, 0, 0};
    Queue(Q_Sort1).cap = 0x900;
    Queue(Q_Sort1).base = AllocOrBail(0x9000);
    Queue(Q_Sort1).used = 0;
    Queue(Q_Sort2).cap = 0xA00;
    Queue(Q_Sort2).base = AllocOrBail(0xA000);
    Queue(Q_Sort2).used = 0;
    Queue(Q_Sort3).cap = 0x400;
    p = AllocOrBail(0x3000);
    Queue(Q_Sort3).used = 0;
    Queue(Q_Sort3).base = p;
}

/* 0x00128A00  Reserve size bytes in the packet queue: 0 when it is full
 * (the overflow still counts, so EndFrame grows the queue next frame). */
uint32_t RendAPI_AllocPacket(int32_t size)
{
    RendQueue &q = Queue(Q_Packets);
    q.used += size;
    if (q.used > q.cap)
        return 0;
    uint32_t p = q.cur;
    q.cur += size;
    return p;
}

/* A sort list entry, or 0 when the list is full (inline in the submitters). */
static uint32_t SortEntry(uint32_t list, uint32_t size)
{
    RendQueue &q = Queue(list);
    if (++q.used > q.cap)
        return 0;
    uint32_t e = q.cur;
    q.cur += size;
    return e;
}

/* 0x0012B260  Grow every queue that overflowed last frame to 17/16 of what
 * it needed. Returns al = 1 when one grew; eax otherwise as the original
 * leaves it (in: the caller's eax). */
uint32_t RendAPI_GrowQueues(uint32_t eax)
{
    eax &= ~0xFFu;
    static const struct { uint32_t q, elem; } list[4] = {{Q_Packets, 1}, {Q_Sort1, 16}, {Q_Sort2, 16}, {Q_Sort3, 12}};
    for (auto &l : list) {
        RendQueue &q = Queue(l.q);
        int32_t need = q.used;
        if (need <= q.cap)
            continue;
        if (q.base)
            ZFree(q.base);
        int32_t cap = (need >> 4) + need;
        q.cap = cap;
        uint32_t p = AllocOrBail((uint32_t)cap * l.elem);
        q.base = p;
        eax = (p & ~0xFFu) | 1;
    }
    return eax;
}

/* 0x0012B3E0  Start a frame's queues: cur = base, used = 0. */
void RendAPI_ResetQueues()
{
    Queue(Q_Packets).used = 0;
    Queue(Q_Packets).cur = Queue(Q_Packets).base;
    Queue(Q_VB).used = 0;
    Queue(Q_VB).cur = Queue(Q_VB).base;
    Queue(Q_Sort1).used = 0;
    Queue(Q_Sort2).used = 0;
    Queue(Q_Sort3).used = 0;
    Queue(Q_Sort1).cur = Queue(Q_Sort1).base;
    Queue(Q_Sort2).cur = Queue(Q_Sort2).base;
    Queue(Q_Sort3).cur = Queue(Q_Sort3).base;
}

/* 0x0012B440  (EndFrame) When lights were queued (sort list 3), queue a
 * type 0x13 packet under the given key: the light setup pass. */
void RendAPI_QueueLightPacket(uint32_t key)
{
    if (Queue(Q_Sort3).used < 1)
        return;
    uint32_t e = SortEntry(Q_Sort1, 0x10);
    uint32_t p = RendAPI_AllocPacket(0x188);
    if (e) {
        m32(e) = key;
        m32(e + 8) = p;
        m32(e + 4) = 0;
    }
    if (!p)
        return;
    m8(p) = 0x13;
    m32(p + 8) = 1;
    m32(p + 0xC) = 0x7F;
    m8(p + 3) = 6;
    m8(p + 1) = m8(0x002F7E10);
    m16(p + 0x10) = 0;
    m16(p + 0x12) = 0;
    m32(p + 4) = m32(m32(0x002F64CC) + 0xEC);
    /* The original zeroes +0x14..+0x120 and +0x16C..+0x184; it never writes
     * +0x124..+0x160 (stale data of an earlier packet stays there; found by
     * the replay gate, notes/replay.md). */
    for (uint32_t o = 0x14; o <= 0x120; o += 4)
        m32(p + o) = 0;
    for (uint32_t o = 0x16C; o < 0x188; o += 4)
        m32(p + o) = 0;
    m32(p + 0x164) = 0x200;
    m32(p + 0x168) = 0x801;
}

/* ---- typed block heap (512 items of 12 bytes per block) -----------------
 * CTypedHeap-style chain used for the mesh buffers: items at +0, a bitmap
 * of free items at +0x1800 (16 words, 1 = free), +0x1840 "full" flag,
 * +0x1844 next block. */
enum : uint32_t { TH_Bitmap = 0x1800, TH_Full = 0x1840, TH_Next = 0x1844, TH_Size = 0x1848 };

static uint32_t TypedHeap_NewBlock(uint32_t heap)
{
    uint32_t b = gcall(Heap_Alloc, 12, {heap, TH_Size, 0x10});
    if (!b) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0;
    }
    m32(b + TH_Next) = 0;
    m32(b + TH_Full) = 0;
    for (int i = 0; i < 16; i++)
        m32(b + TH_Bitmap + 4 * i) = 0xFFFFFFFFu;
    return b;
}

/* 0x0012E2F0  Free the chain after this block (atexit). */
void TypedHeap_FreeChain(uint32_t b)
{
    uint32_t n = m32(b + TH_Next);
    if (n) {
        TypedHeap_FreeChain(n);
        ZFree(n);
    }
}

/* 0x0012E320  Allocate an item: the first free bit of the first block not
 * marked full; a new block when all are. Bug kept: when the new block
 * cannot be allocated, it still writes its bitmap at address 0x1800. */
uint32_t TypedHeap_Alloc(uint32_t b)
{
    for (;;) {
        if (!m32(b + TH_Full)) {
            for (int w = 0; w < 16; w++) {
                uint32_t bits = m32(b + TH_Bitmap + 4 * w);
                if (!bits)
                    continue;
                for (int c = 0; c < 32; c++)
                    if (bits & (1u << c)) {
                        m32(b + TH_Bitmap + 4 * w) = bits & ~(1u << c);
                        return b + (uint32_t)(w * 32 + c) * 12;
                    }
            }
            m32(b + TH_Full) = 1;
        }
        if (!m32(b + TH_Next))
            break;
        b = m32(b + TH_Next);
    }
    m32(g_GameHeap) = m32(0x002CC2E0);
    gcall_at(0x0012E3A6, 0x000DC480, 0, {}, regs().set(EDI, g_GameHeap));          /* heap compaction */
    uint32_t n = TypedHeap_NewBlock(g_GameHeap);
    m32(b + TH_Next) = n;
    m32(n + TH_Bitmap) = 0xFFFFFFFEu;
    return m32(b + TH_Next);
}

/* 0x0012E410  Free an item (eax) of the heap chain (ecx). */
void TypedHeap_Free(uint32_t item, uint32_t b)
{
    while (item < b || item >= b + TH_Bitmap)
        b = m32(b + TH_Next);
    int32_t idx = (int32_t)(item - b) / 12;
    m32(b + TH_Full) = 0;
    m32(b + TH_Bitmap + 4 * (idx >> 5)) |= 1u << (idx & 31);
}

/* 0x0012E470  Make the chain at least n blocks long; returns its length
 * (it walks the whole existing chain whatever n is). */
uint32_t TypedHeap_ForceDepth(uint32_t b, int32_t n)
{
    n--;
    if (n > 0 && !m32(b + TH_Next))
        m32(b + TH_Next) = TypedHeap_NewBlock(g_GameHeap);
    if (m32(b + TH_Next))
        return TypedHeap_ForceDepth(m32(b + TH_Next), n) + 1;
    return 1;
}

/* 0x0012E570  ZArray<T *, 4>::Add(v) (header {data, count, size}); returns
 * the new element's address. */
uint32_t PtrArray_Add(uint32_t a, uint32_t v)
{
    if (m32(a + 4) == m32(a + 8)) {
        uint32_t old = m32(a);
        uint32_t size = m32(a + 8) + 4;
        m32(a + 8) = size;
        uint32_t p = AllocOrBail(size * 4);
        m32(a) = p;
        if (old) {
            std::memmove(gp(p), gp(old), m32(a + 4) * 4);
            ZFree(old);
        }
    }
    m32(m32(a) + m32(a + 4) * 4) = v;
    uint32_t n = m32(a + 4) + 1;
    m32(a + 4) = n;
    return m32(a) + n * 4 - 4;
}

/* 0x0012E500  A new 24-byte record {0, 0, 0, -1, -1, 1} added to the list. */
uint32_t RendAPI_NewListRecord(uint32_t list)
{
    uint32_t r = gcall(Heap_Alloc, 12, {g_GameHeap, 0x18, 0x10});
    if (!r) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return m32(PtrArray_Add(list, 0));
    }
    m32(r) = 0;
    m32(r + 4) = 0;
    m32(r + 8) = 0;
    m32(r + 0x10) = 0xFFFFFFFFu;
    m32(r + 0xC) = 0xFFFFFFFFu;
    m32(r + 0x14) = 1;
    return m32(PtrArray_Add(list, r));
}

/* 0x0012E600  ZArray<T *>::Remove(i) of an array owning its elements
 * (library COMDAT): frees element i (the default element when i is out of
 * range), then closes the gap. Returns al = 1 when nothing was removed. */
uint32_t PtrArray_Remove(uint32_t a, int32_t i)
{
    int32_t last = (int32_t)m32(a + 4) - 1;
    uint32_t e = (i <= last && i >= 0) ? m32(m32(a) + i * 4) : m32(a + 0xC);
    if (!e)
        return (a & ~0xFFu) | 1;
    ZFree(e);
    last = (int32_t)m32(a + 4) - 1;
    if (i > last || i < 0)
        return (a & ~0xFFu) | 1;
    m32(a + 4) = (uint32_t)last;
    for (; i < last; i++) {
        uint32_t d = m32(a);
        m32(d + i * 4) = m32(d + i * 4 + 4);
        last = (int32_t)m32(a + 4);
    }
    return a & ~0xFFu;
}

/* ---- SFX immediate mode ------------------------------------------------- */
enum : uint32_t {
    SFX_VertexTemplate = 0x002DFF70,   /* 48 bytes: position, ..., colour at +0x20 */
    SFX_Vertices       = 0x002D3FA0,   /* 48-byte vertices */
    SFX_Count          = 0x002D3F9C,
};

/* 0x00130B80  SFXBegin (eax material, ecx flags, esi prim count) probably */
void SFXBegin(uint32_t material, uint32_t flags, uint32_t prims)
{
    m32(0x0026AADC) = material;
    m32(0x002FB7F0) = 0;
    m32(0x002FB7F4) = 0x002FA04C;
    m32(0x002FB7F8) = 0;
    m16(0x002FA042) = 0;
    m16(0x002FA048) = 1;
    if (prims > 1)
        m16(0x002FA048) = 2;
    m16(0x002FA04A) = (uint16_t)(flags & 0x7C3);
    m32(SFX_Count) = 0;
    m32(0x002D3F94) = 0;
    m8(0x002D3F98) = 1;
    m32(0x002D3F90) = 0;
}

/* 0x001310E0  SFXSetVertex(const CVector &): the template with this position. */
void SFXSetVertex(uint32_t pos)
{
    uint32_t n = m32(SFX_Count);
    uint32_t v = SFX_Vertices + n * 48;
    std::memmove(gp(v), gp(SFX_VertexTemplate), 48);
    m32(v) = m32(pos);
    m32(v + 4) = m32(pos + 4);
    m32(v + 8) = m32(pos + 8);
    m32(SFX_Count) = n + 1;
}

/* 0x00131130  SFXSetColour(const CVector4 &): 0..255 to 0..1 */
void SFXSetColour(uint32_t c)
{
    const float k = 0.0039215689f;                        /* 0x251F08 */
    for (int i = 0; i < 4; i++)
        mf(SFX_VertexTemplate + 0x20 + 4 * i) = (float)((double)mf(c + 4 * i) * k);
}

/* 0x00131170  qsort comparator: SFX sort keys (0x2D34F0) by index, unsigned. */
int32_t SFXCompareKeys(uint32_t a, uint32_t b)
{
    uint32_t ka = m32(0x002D34F0 + (int32_t)(int16_t)m16(a) * 4);
    uint32_t kb = m32(0x002D34F0 + (int32_t)(int16_t)m16(b) * 4);
    if (ka == kb)
        return 0;
    return ka < kb ? -1 : 1;
}

/* 0x00131E60  CVector4 / f (eax = out, ecx = in): out = in * (1 / f). */
uint32_t CVector4_Div(uint32_t out, uint32_t in, float f)
{
    double r = 1.0 / f;
    float x = (float)(r * mf(in)), y = (float)(r * mf(in + 4)), z = (float)(r * mf(in + 8)),
          w = (float)(r * mf(in + 0xC));
    mf(out) = x;
    mf(out + 4) = y;
    mf(out + 8) = z;
    mf(out + 0xC) = w;
    return out;
}

/* 0x00131AA0  SFXTileBegin(float, unsigned, CVector4 *colour (ecx), void *
 * (edx), Material * (esi)) */
void SFXTileBegin(float a, uint32_t flag, uint32_t colour, uint32_t edx, uint32_t material)
{
    mf(0x002F6518) = a;
    m32(0x002F6510) = edx;
    m32(0x002F6514) = flag & 1;
    if (colour) {
        GuestFrame f(0x30);                                 /* the original's 16-aligned local */
        uint32_t tmp = (f.va(0x10)) & ~0xFu;
        CVector4_Div(tmp, colour, 255.0f);
        for (int i = 0; i < 4; i++)
            m32(0x002D3F80 + 4 * i) = m32(tmp + 4 * i);
    } else {
        for (int i = 0; i < 4; i++)
            mf(0x002D3F80 + 4 * i) = 1.0f;
    }
    m32(0x002F650C) = 0x0026AA80;                           /* default material */
    if (material)
        m32(0x002F650C) = material;
}

/* ---- sorting the queues -------------------------------------------------
 * Zono's in-place quicksort (median of three, an explicit stack of
 * sub-ranges, ranges of up to four elements left for a final insertion
 * sort behind a sentinel minimum), instantiated three times: on the 16-byte
 * sort lists 1 and 2 {key, depth} (list 2 back to front: its blended
 * draws) and on the 12-byte list 3 {depth, key}.
 * Pointers are guest addresses and compare unsigned, as in the original. */
struct SortLess16 {             /* list 1 (0x12C410): key, then depth < */
    static const uint32_t size = 16;
    bool operator()(uint32_t a, uint32_t b) const {
        if (m32(a) != m32(b)) return m32(a) < m32(b);
        return mf(a + 4) < mf(b + 4);
    }
};
struct SortLessFar16 {          /* list 2 (0x12D2E0): key, then the deeper first */
    static const uint32_t size = 16;
    bool operator()(uint32_t a, uint32_t b) const {
        if (m32(a) != m32(b)) return m32(a) < m32(b);
        return mf(a + 4) > mf(b + 4);
    }
};
struct SortLess12 {             /* list 3 (0x12B690): depth, then key */
    static const uint32_t size = 12;
    bool operator()(uint32_t a, uint32_t b) const {
        if (mf(a) < mf(b)) return true;
        return mf(a) == mf(b) && m32(a + 4) < m32(b + 4);
    }
};

template <class Less> static inline void SortSwap(uint32_t a, uint32_t b)
{
    uint8_t t[16];
    std::memcpy(t, gp(a), Less::size);
    std::memmove(gp(a), gp(b), Less::size);
    std::memcpy(gp(b), t, Less::size);
}

template <class Less> static void SortList(uint32_t list)
{
    const int32_t S = Less::size;
    Less less;
    int32_t n = (int32_t)m32(list + 8);
    if (!n)
        return;
    if (n > 4) {
        uint32_t stack[2 * 64];
        int sp = 0;
        uint32_t lo = m32(list), hi = m32(list) + (n - 1) * S;
        for (;;) {
            uint32_t mid = lo + ((((int32_t)(hi - lo)) / S) >> 1) * S;
            if (less(mid, lo))
                SortSwap<Less>(mid, lo);
            if (less(hi, mid)) {
                SortSwap<Less>(mid, hi);
                if (less(mid, lo))
                    SortSwap<Less>(mid, lo);
            }
            uint32_t pivot = mid, i = lo + S, j = hi - S;
            do {
                while (less(i, pivot))
                    i += S;
                while (less(pivot, j))
                    j -= S;
                if (i < j) {
                    SortSwap<Less>(i, j);
                    if (pivot == i)
                        pivot = j;
                    else if (pivot == j)
                        pivot = i;
                } else if (i != j)
                    break;
                i += S;
                j -= S;
            } while (i <= j);
            int32_t left = (int32_t)(j - lo) / S, right = (int32_t)(hi - i) / S;
            if (left <= 4) {
                if (right > 4)
                    lo = i;
                else {
                    if (!sp)
                        break;          /* the original pops one pair below its stack, then stops */
                    sp -= 2;
                    lo = stack[sp];
                    hi = stack[sp + 1];
                }
            } else if (right <= 4)
                hi = j;
            else if (left > right) {
                stack[sp] = lo;
                stack[sp + 1] = j;
                sp += 2;
                lo = i;
            } else {
                stack[sp] = i;
                stack[sp + 1] = hi;
                sp += 2;
                hi = j;
            }
        }
    }
    /* sentinel: the least of the first five goes first */
    uint32_t base = m32(list);
    uint32_t last = base + ((int32_t)m32(list + 8) - 1) * S;
    uint32_t end = last < base + 4 * S ? last : base + 4 * S;
    uint32_t least = base;
    for (uint32_t p = base + S; p <= end; p += S)
        if (less(p, least))
            least = p;
    base = m32(list);
    if (least != base)
        SortSwap<Less>(least, base);
    /* insertion sort from the third element */
    for (uint32_t cur = base + 2 * S; cur <= last; cur += S) {
        uint32_t at = cur - S;
        while (less(cur, at))
            at -= S;
        at += S;
        if (at == cur)
            continue;
        uint8_t t[16];
        std::memcpy(t, gp(cur), S);
        uint32_t d = cur;
        for (uint32_t s = cur - S; s >= at; s -= S) {
            std::memmove(gp(d), gp(s), S);
            d = s;
        }
        std::memcpy(gp(d), t, S);
    }
}

/* 0x0012E670  Apply a material override (eax) to a material (ecx): the
 * override's flags (+8) choose fields to replace and fields to scale. */
void Material_ApplyOverride(uint32_t ov, uint32_t m)
{
    auto copy = [&](uint32_t o) { m32(m + o) = m32(ov + o); };
    auto copy3 = [&](uint32_t o) { copy(o); copy(o + 4); copy(o + 8); };
    auto mul = [&](uint32_t o) { mf(m + o) = (float)((double)mf(ov + o) * mf(m + o)); };
    auto mul3 = [&](uint32_t o) { mul(o); mul(o + 4); mul(o + 8); };
    uint32_t f = m32(ov + 8);
    if (f & 0x32) {
        if (f & 0x10) copy(0x3C);
        if (m8(ov + 8) & 2) copy3(0x18);
        if (m8(ov + 8) & 0x20) copy(0x40);
    }
    f = m32(ov + 8);
    if (f & 0x405) {
        if (f & 1) copy3(0xC);
        if (m8(ov + 8) & 4) copy3(0x24);
        if (m32(ov + 8) & 0x400) { copy(0x54); copy(0x58); }
    }
    f = m32(ov + 8);
    if (f & 0x3C8) {
        if (f & 8) copy3(0x30);
        if (m8(ov + 8) & 0x40) copy(0x44);
        if (m8(ov + 8) & 0x80) copy(0x48);
        if (m32(ov + 8) & 0x100) copy(0x4C);
        if (m32(ov + 8) & 0x200) copy(0x50);
    }
    f = m32(ov + 8);
    if (f & 0xB000) {
        if (f & 0x8000) mul(0x3C);
        if (m32(ov + 8) & 0x1000) mul3(0x18);
        if (m32(ov + 8) & 0x2000) mul3(0x24);
    }
    f = m32(ov + 8);
    if (f & 0x84800) {
        if (f & 0x800) mul3(0xC);
        if (m32(ov + 8) & 0x4000) mul3(0x30);
        if (m32(ov + 8) & 0x80000) { mul(0x54); mul(0x58); }
    }
    f = m32(ov + 8);
    if (f & 0x70000) {
        if (f & 0x10000) mul(0x48);
        if (m32(ov + 8) & 0x20000) mul(0x4C);
        if (m32(ov + 8) & 0x40000) mul(0x50);
    }
}

/* ---- SFX primitives ------------------------------------------------------ */
enum : uint32_t {
    SFX_Prim      = 0x002D3F94,   /* the batch's primitive packet (0x12AA30) */
    SFX_First     = 0x002D3F98,   /* byte: 1 until the batch's first flush */
    SFX_Key       = 0x002D3F90,   /* sort key of the batch */
    SFX_Material  = 0x0026AADC,
    SFX_PrimFlags = 0x002FA2DA,   /* bit 0x2000: a list, not a strip */
    LightLookup   = 0x0013C830,   /* light block for a position (light.cpp; eax, ecx, edx = &pos) */
    QueueSFXPrim  = 0x0012AA30,
    g_LightFrame  = 0x002F7E10,
    g_Camera      = 0x002F64CC,
};

/* The batch's primitive packet: made on its first flush, lit at pos. */
static uint32_t SFXBatchPrim(uint32_t pos_va)
{
    uint32_t prim = gcall(QueueSFXPrim, 4, {m32(SFX_Material)});
    m32(SFX_Prim) = prim;
    return prim;
}

/* 0x00130BE0  SFXEndPrim(): queue the vertices set since SFXBegin as one
 * primitive (list 2), strips reordered from the middle outwards; the sort
 * depth is the material's plane (+0xB4..+0xC0) at the vertices' mean. */
void SFXEndPrim()
{
    int32_t minimum = (m32(SFX_PrimFlags) & 0x2000) ? 2 : 3;
    int32_t n = (int32_t)m32(SFX_Count);
    if (n < minimum) {
        m32(SFX_Count) = 0;
        return;
    }
    GuestFrame f(0x28);                                     /* +0x1C: the lighting position */
    uint32_t prim;
    if (m8(SFX_First) == 1) {
        prim = SFXBatchPrim(0);
        if (prim) {
            f.at<uint32_t>(0x1C) = m32(SFX_Vertices);
            f.at<uint32_t>(0x20) = m32(SFX_Vertices + 4);
            f.at<uint32_t>(0x24) = m32(SFX_Vertices + 8);
            m32(prim + 4) = gcall(LightLookup, 0, {},
                                  regs().set(EAX, m32(g_LightFrame)).set(ECX, m32(g_Camera)).set(EDX, f.va(0x1C)));
        }
        n = (int32_t)m32(SFX_Count);
        m8(SFX_First) = 0;
    } else
        prim = m32(SFX_Prim);
    uint32_t mode = m32(0x002FB7FC);
    if (mode != 0 && mode != 2) {
        m32(SFX_Count) = 0;
        return;
    }
    uint32_t entry = SortEntry(Q_Sort2, 0x10);
    uint32_t bytes = (uint32_t)n * 48;
    uint32_t packet = RendAPI_AllocPacket(bytes + 4);
    if (entry && packet && prim) {
        double sx = 0, sy = 0, sz = 0;
        uint32_t dst = packet + 4;
        if (m32(SFX_PrimFlags) & 0x2000) {
            std::memmove(gp(dst), gp(SFX_Vertices), bytes);
            for (int32_t k = 0; k < n; k++) {
                sx += mf(dst + k * 48);
                sy += mf(dst + k * 48 + 4);
                sz += mf(dst + k * 48 + 8);
            }
        } else {
            /* strip: v[h], v[h+1], v[h-1], v[h+2], ... */
            int32_t h = (n - 1) / 2, left = (int32_t)m32(SFX_Count);
            for (int32_t j = 0; left; j++) {
                for (int side = 0; side < 2 && left; side++, left--) {
                    uint32_t src = SFX_Vertices + (uint32_t)(side ? h + 1 + j : h - j) * 48;
                    std::memmove(gp(dst), gp(src), 48);
                    sx += mf(dst);
                    sy += mf(dst + 4);
                    sz += mf(dst + 8);
                    dst += 48;
                }
            }
            n = (int32_t)m32(SFX_Count);
        }
        double r = 1.0 / (double)(int32_t)m32(SFX_Count);
        m32(entry) = m32(SFX_Key);
        m32(entry + 8) = prim;
        m32(entry + 0xC) = packet;
        double d = r * mf(prim + 0xBC) * sz + r * mf(prim + 0xB8) * sy;
        d += r * mf(prim + 0xB4) * sx;
        mf(entry + 4) = (float)(d + mf(prim + 0xC0));
        m16(packet) = 0;
        m16(packet + 2) = (uint16_t)n;
    }
    m32(SFX_Count) = 0;
}

/* 0x00131B40  SFXBatchEnd(): queue a particle batch (mode 3): one list-2
 * entry per particle (0x90-byte records from 0x2F653C, 0x2F6534 of them),
 * sorted by the material plane at the midpoint of its two positions (+0,
 * +0x6C). */
void SFXBatchEnd()
{
    if (m32(0x002F6538) != 3)
        return;
    GuestFrame f(0x24);                                     /* +0x18: the lighting position */
    uint32_t parts = m32(0x002F653C);
    uint32_t prim;
    if (m8(SFX_First) == 1) {
        prim = SFXBatchPrim(0);
        if (prim && parts) {
            f.at<uint32_t>(0x18) = m32(parts);
            f.at<float>(0x1C) = (float)(double)mf(parts + 4);
            f.at<float>(0x20) = (float)(double)mf(parts + 8);
            m32(prim + 4) = gcall(LightLookup, 0, {},
                                  regs().set(EAX, m32(g_LightFrame)).set(ECX, m32(g_Camera)).set(EDX, f.va(0x18)));
            m8(prim + 3) = 0xA;
            m8(prim) = 0x14;
            m32(prim + 8) = 1;
        }
        m8(SFX_First) = 0;
    } else
        prim = m32(SFX_Prim);
    int32_t n = (int32_t)m32(0x002F6534);
    RendQueue &q = Queue(Q_Sort2);
    q.used += n;
    if (q.used > q.cap)
        return;
    uint32_t e = q.cur;
    q.cur += n * 16;
    if (!e || !prim || !parts)
        return;
    uint32_t key = m32(SFX_Key);
    for (int32_t k = 0; k < n; k++, e += 16, parts += 0x90) {
        m32(e + 0xC) = parts;
        m32(e) = key;
        m32(e + 8) = prim;
        float xs = (float)(((double)mf(parts) + mf(parts + 0x6C)) * 0.5);
        double ys = ((double)mf(parts + 4) + mf(parts + 0x70)) * 0.5;
        double zs = ((double)mf(parts + 8) + mf(parts + 0x74)) * 0.5;
        double d = zs * mf(prim + 0xBC) + (double)xs * mf(prim + 0xB4);
        d += ys * mf(prim + 0xB8);
        mf(e + 4) = (float)(d + mf(prim + 0xC0));
    }
}

/* ---- animation playback -------------------------------------------------- */
enum : uint32_t {
    g_FrameTime   = 0x002F68A0,   /* float: this frame's time step */
    g_HandleTable = 0x00289E40,   /* object of a handle: [index = handle >> 16] */
    GObject_Send  = 0x000191E0,   /* deliver a message (esi object, edi message) */
    CVector_Scale = 0x0002ACB0,   /* eax = out, ecx = in, float: out = in * f */
    Msg_AnimMove  = 0x00309524,   /* static messages Animate sends (ids 0x19, 0x18) */
    Msg_AnimKey   = 0x00309530,
};

/* 0x001309E0  CSimpleAnimator::Animate(CRender *render, int) */
void CSimpleAnimator_Animate(CSimpleAnimator *a, uint32_t render)
{
    if (a->m_Time < 0)
        a->m_Time = 0;
    else
        a->m_Time = (float)((double)mf(g_FrameTime) * a->m_Speed + a->m_Time);
    if (!a->m_pAnim)
        return;
    if (a->m_pTriggers) {
        do {
            uint32_t k = a->m_pTriggers;
            if (!(a->m_Time >= mf(k)))
                break;
            a->m_pTriggers = k + 0xC;
            uint32_t type = m16(k + 8);
            if (type > 2) {
                if (type == 0xFFFF) {                       /* end: flag all bits */
                    if (a->m_pFlag) {
                        m32(a->m_pFlag) = 0xFFFFFFFFu;
                        a->m_pFlag = 0;
                    }
                    a->m_pTriggers = 0;
                }
            } else if (type == 2) {                         /* loop */
                a->m_Time = (float)((double)a->m_Time - mf(k));
                a->m_pKeys = m32(a->m_pAnim + 0x10);
                a->m_pTriggers = m32(a->m_pAnim + 4);
            } else {
                if (type == 1) {                            /* stop */
                    a->m_Speed = 0;
                    a->m_pTriggers = 0;
                }
                if (a->m_pFlag) {
                    m32(a->m_pFlag) |= m32(k + 4);
                    if (m32(k + 4) & 0x80000000u)
                        a->m_pFlag = 0;
                }
            }
        } while (a->m_pTriggers);
    }
    if (!a->m_pKeys)
        return;
    while (a->m_pKeys < a->m_pEndKeys && a->m_Time >= mf(a->m_pKeys))
        a->m_pKeys += 8;
    uint32_t key = m32(a->m_pKeys - 4);
    if (key == (uint32_t)a->m_Key)
        return;
    a->m_Key = (int32_t)key;
    uint32_t fx = ((CRender *)XBOX_PTR(render))->m_pEffect;
    if (fx)
        gcall(m32(m32(fx) + 0x48), 8, {render, key}, regs().set(ECX, fx));
    m32(render + 0x34) = key;
}

/* 0x0012E910  CAnimFade::TestTriggers(float dt) (esi = fade): the time
 * from now to the last "event" trigger (type 0, with an anim flag) this
 * step will pass, or -1. */
double CAnimFade_TestTriggers(uint32_t self, float dt)
{
    CAnimFade *f = fade(self);
    uint32_t anim = f->m_pAnim;
    if (!anim || f->m_Time < 0)
        return -1.0;
    double next = (double)dt * f->m_Speed + f->m_Time;
    float result = -1.0f;
    double cur = f->m_Time;
    for (uint32_t k = f->m_pTrigger; k;) {
        if (!(next >= mf(k)))
            break;
        uint32_t type = m16(k + 8);
        uint32_t key = k;
        k += 0xC;
        if (type == 2) {                                    /* loop: wrap both times */
            double kt = mf(key);
            do {
                next -= kt;
                cur -= kt;
            } while (next >= kt);
            k = m32(anim + 4);
        } else if (type == 0) {
            if (f->m_pFlag)
                result = (float)(((double)mf(key) - cur) / f->m_Speed);
        } else if (type == 1 || type == 0xFFFF)
            break;
    }
    return result;
}

/* 0x0012E9D0  CAnimFade::AnimateMovement(float from, float to, CVector &out)
 * (esi = out): add the animation's root movement between the two times,
 * whole key frames as they are, partial ones in proportion. Bug kept: the
 * first frame's "previous" frame is address 0. */
void CAnimFade_AnimateMovement(uint32_t self, uint32_t out, float from, float to)
{
    CAnimFade *f = fade(self);
    uint32_t anim = f->m_pAnim;
    if (!anim)
        return;
    uint32_t mv = m32(anim + 0x28);
    if (!mv || !f->m_3C || from == to)
        return;
    GuestFrame fr(0x1C);                                    /* +0x10: the scaled vector */
    fr.at<uint32_t>(0xC) = 0;
    bool backwards = false;
    if (from > to) {
        float t = to;
        to = from;
        from = t;
        fr.at<uint32_t>(0xC) = 1;
        backwards = true;
    }
    uint32_t frame = anim_Frames(anim);
    uint32_t prev = 0;
    bool last = false;
    for (;;) {
        if (frame >= fade(self)->m_pEndFrame)
            break;
        if (mf(frame) > from) {
            bool partial = false;
            if (mf(prev) > from)
                from = mf(prev);
            else
                partial = true;
            double end;
            if (mf(frame) < to) {
                end = mf(frame);
            } else {
                last = true;
                partial = true;
                end = to;
            }
            if (partial) {
                float s = (float)((end - from) / ((double)mf(frame) - mf(prev)));
                uint32_t r = gcall(CVector_Scale, 4, {fbits(s)}, regs().set(EAX, fr.va(0x10)).set(ECX, mv));
                mf(out) = (float)((double)mf(out) + mf(r));
                mf(out + 4) = (float)((double)mf(r + 4) + mf(out + 4));
                mf(out + 8) = (float)((double)mf(r + 8) + mf(out + 8));
            } else {
                mf(out) = (float)((double)mf(out) + mf(mv));
                mf(out + 4) = (float)((double)mf(mv + 4) + mf(out + 4));
                mf(out + 8) = (float)((double)mf(mv + 8) + mf(out + 8));
            }
        }
        prev = frame;
        frame += anim_Stride(fade(self)->m_pAnim);
        mv += 12;
        if (last)
            break;
    }
    if (backwards) {
        mf(out) = (float)((double)mf(out) * -1.0);
        mf(out + 4) = (float)((double)mf(out + 4) * -1.0);
        mf(out + 8) = (float)((double)mf(out + 8) * -1.0);
    }
}

/* 0x0012EB30  CAnimFade::Animate(float dt, int fadeOut, HGOBJECT owner):
 * advance time, fire the triggers passed (0 flag, 1 stop, 2 loop, 3
 * movement on, 4 message to the owner, 0xFFFF end), accumulate the root
 * movement (+0x18), move the weight towards its target and fade out near
 * the end. Returns 1 when a movement animation ended by itself. */
uint32_t CAnimFade_Animate(uint32_t self, float dt, uint32_t fadeOut, uint32_t owner)
{
    uint32_t guard = m32(0x00309540);                       /* the two static messages */
    if (!(guard & 1)) {
        m32(0x00309540) = guard |= 1;
        m32(Msg_AnimKey) = 0x18;
        m8(Msg_AnimKey + 8) = 0xA;
        m32(Msg_AnimKey + 4) = 0;
    }
    if (!(guard & 2)) {
        m32(0x00309540) = guard |= 2;
        m32(Msg_AnimMove) = 0x19;
        m8(Msg_AnimMove + 8) = 0xA;
        m32(Msg_AnimMove + 4) = 0;
    }
    CAnimFade *f = fade(self);
    if (!f->m_pAnim)
        return 0;
    f->m_18 = f->m_1C = f->m_20 = 0;                        /* this step's root movement */
    if (f->m_Time < 0) {
        f->m_Time = 0;
        return 0;
    }
    float from = f->m_Time;                                 /* kept in the fade argument's slot */
    f->m_Time = (float)((double)dt * f->m_Speed + f->m_Time);
    auto move = [&](float a, float b) { gcall(0x0012E9D0, 12, {self, fbits(a), fbits(b)}, regs().set(ESI, self + 0x18)); };
    while (f->m_pTrigger) {
        uint32_t k = f->m_pTrigger;
        if (!(f->m_Time >= mf(k)))
            break;
        f->m_pTrigger = k + 0xC;
        uint32_t type = m16(k + 8);
        if (type == 0xFFFF) {
            if (f->m_pFlag) {
                m32(f->m_pFlag) = 0xFFFFFFFFu;
                f->m_pFlag = 0;
            }
            f->m_pTrigger = 0;
            continue;
        }
        switch (type) {
        case 1:                                             /* stop */
            move(from, mf(k));
            from = -1.0f;
            f->m_Speed = 0;
            f->m_pTrigger = 0;
            /* fall through */
        case 0:                                             /* flag */
            if (f->m_pFlag) {
                m32(f->m_pFlag) |= m32(k + 4);
                if ((int32_t)m32(k + 4) < 0)
                    f->m_pFlag = 0;
            }
            break;
        case 2: {                                           /* loop */
            double t;
            do {
                move(from, mf(k));
                t = (double)f->m_Time - mf(k);
                f->m_Time = (float)t;
                from = 0;
            } while (t >= mf(k));
            uint32_t anim = f->m_pAnim;
            f->m_pFirstFrame = anim_Stride(anim) + anim_Frames(anim);
            f->m_pTrigger = anim_Triggers(anim);
            break;
        }
        case 3:                                             /* root movement on */
            if (!m32(f->m_pAnim + 0x28))
                break;
            if (owner) {
                uint32_t obj = m32(g_HandleTable + (owner >> 16) * 4);
                if (obj)
                    gcall(GObject_Send, 0, {}, regs().set(ESI, obj).set(EDI, Msg_AnimMove));
            }
            f->m_3C = 1;
            break;
        case 4:                                             /* message to the owner */
            if (owner) {
                uint32_t obj = m32(g_HandleTable + (owner >> 16) * 4);
                if (obj) {
                    m32(0x0030953C) = m32(k + 4);
                    gcall(GObject_Send, 0, {}, regs().set(ESI, obj).set(EDI, Msg_AnimKey));
                }
            }
            break;
        }
    }
    if (from >= 0)
        move(from, f->m_Time);
    double w = (double)dt * f->m_WeightRate + f->m_Weight;
    f->m_Weight = (float)w;
    if (w > f->m_TargetWeight) {
        m32(gva(&f->m_Weight)) = fbits(f->m_TargetWeight);
        f->m_WeightRate = 0;
    }
    uint32_t anim = f->m_pAnim;
    if (fadeOut && f->m_WeightRate >= 0 && mf(anim + 0x10) <= f->m_Time) {
        /* fade out over the animation's tail (+0x10 .. +8) */
        double r = -((double)f->m_Speed * f->m_Weight / ((double)mf(anim + 8) - mf(anim + 0x10)));
        f->m_WeightRate = (float)r;
        f->m_Weight = (float)(((double)f->m_Time - mf(anim + 0x10)) * r + f->m_Weight);
        if (f->m_WeightRate >= 0)
            f->m_Weight = -1.0f;
    }
    if (f->m_Weight < 0) {
        if (f->m_pFlag)
            m32(f->m_pFlag) |= 0x80000000u;
        f->m_pAnim = 0;
        return (f->m_3C && !fadeOut) ? 1 : 0;
    }
    uint32_t p = f->m_pFirstFrame;
    if (p) {
        while (p < f->m_pEndFrame && f->m_Time >= mf(p)) {
            p += anim_Stride(f->m_pAnim);
            f->m_pFirstFrame = p;
        }
    }
    return 0;
}

/* ---- camera layers ------------------------------------------------------ *
 * An object (CRendAPI) keeps an array of 0x60-byte layers at +0x80 (count
 * +0x7C): {index, flags (0x20 last, 0x4 / 0x8 clear colour / depth), x0, x1,
 * y0, y1 (0..1 of the screen), clear colour, clear depth, two state blocks
 * at +0x20 / +0x40 with a pass index at +0x30 / +0x50}. */

/* 0x00127050  Resize the layer array to ecx entries (esi = owner), all
 * full screen with default states. */
void RendAPI_SetLayerCount(uint32_t owner, uint32_t count)
{
    if (count == m32(owner + 0x7C))
        return;
    if (m32(owner + 0x80))
        ZFree(m32(owner + 0x80));
    m32(owner + 0x80) = 0;
    m32(owner + 0x7C) = count;
    if (count)
        m32(owner + 0x80) = AllocOrBail(count * 0x60);
    if ((int32_t)m32(owner + 0x7C) <= 0)
        return;
    uint32_t i = 0;
    for (uint32_t o = 0;; o += 0x60) {
        auto L = [&](uint32_t off) -> uint32_t & { return m32(m32(owner + 0x80) + o + off); };
        L(0) = i;
        L(4) = 0;
        L(8) = 0;
        L(0x10) = 0;
        L(0xC) = 0x3F800000;
        L(0x14) = 0x3F800000;
        L(0x18) = 0;
        L(0x1C) = 0x3F800000;
        L(0x20) = L(0x24) = L(0x28) = L(0x2C) = 0;
        L(0x30) = 0xFFFFFFFFu;
        L(0x40) = L(0x44) = L(0x48) = L(0x4C) = 0;
        L(0x50) = 0xFFFFFFFFu;
        i++;
        if (i == m32(owner + 0x7C))
            L(4) |= 0x20;
        if ((int32_t)i >= (int32_t)m32(owner + 0x7C))
            break;
    }
}

/* 0x001271B0  Set layer eax (esi = its clear colour, 0..255 floats): the
 * rectangle, flags, colour packed as 0x00RRGGBB, clear depth. */
void RendAPI_SetLayer(int32_t idx, uint32_t colour, uint32_t owner, uint32_t flags, uint32_t x0, uint32_t y0,
                      uint32_t x1, uint32_t y1, uint32_t depth)
{
    if (idx < 0 || idx >= (int32_t)m32(owner + 0x7C))
        return;
    uint32_t e = m32(owner + 0x80) + idx * 0x60;
    if (!e)
        return;
    m32(e + 8) = x0;
    m32(e + 0xC) = x1;
    m32(e + 0x10) = y0;
    m32(e + 0x14) = y1;
    m32(e + 0x18) = 0;
    m32(e + 4) = flags;
    /* each channel rounded with the float trick: 0x00RRGGBB */
    uint32_t c = fbits(MagicRound(mf(colour))) << 16;
    m32(e + 0x18) = c;
    c |= (fbits(MagicRound(mf(colour + 4))) + 0xFFC00000u) << 8;
    m32(e + 0x18) = c;
    c |= fbits(MagicRound(mf(colour + 8))) + 0xB4C00000u;
    m32(e + 0x18) = c;
    m32(e + 0x1C) = depth;
    if ((uint32_t)idx + 1 == m32(owner + 0x7C))
        m32(e + 4) = flags | 0x20;
}

/* 0x0012E090  Make layer eax of edx current: [0x2D01BC], and set camera
 * eax up on its rectangle in pixels with its near / far range. Returns
 * what the camera setup returned (eax unchanged without a layer). */
uint32_t RendAPI_SelectLayer(int32_t idx, uint32_t owner)
{
    uint32_t e = 0;
    if (idx >= 0 && idx < (int32_t)m32(owner + 0x7C))
        e = m32(owner + 0x80) + idx * 0x60;
    m32(0x002D01BC) = e;
    if (!e)
        return (uint32_t)idx;
    GuestFrame f(0x10);
    float x = (float)((double)mf(e + 8) * 640.0);
    float y = (float)((double)mf(e + 0x10) * 480.0);
    f.at<float>(4) = x;
    f.at<float>(8) = y;
    uint32_t nearb = m32(0x002F8010 + idx * 0x210);
    f.at<uint32_t>(0xC) = nearb;
    float fa = (float)((double)ufloat(nearb) + mf(0x002F8014 + idx * 0x210));
    float h = (float)((double)mf(e + 0x14) * 480.0 - y);
    float w = (float)((double)mf(e + 0xC) * 640.0 - x);
    return gcall_at(0x0012E124, 0x000E95F0, 24, {fbits(x), fbits(y), fbits(w), fbits(h), nearb, fbits(fa)}, regs().set(EAX, (uint32_t)idx));
}

/* ---- shader text buffers: {capacity, text, length} ---------------------- */

/* 0x00127290  free a text buffer's text (eax = buffer) */
void TextBuf_Free(uint32_t b)
{
    if (m32(b + 4))
        ZFree(m32(b + 4));
}

/* 0x001272B0  Make room for need bytes plus the terminator: grows by 4 KB
 * more than needed. Returns 0, or E_OUTOFMEMORY. */
uint32_t TextBuf_Reserve(uint32_t b, uint32_t need)
{
    if (need + 1 <= m32(b))
        return 0;
    uint32_t cap = need + 0x1000;
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, cap, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0x8007000Eu;
    }
    std::memmove(gp(p), gp(m32(b + 4)), m32(b + 8));
    if (m32(b + 4))
        ZFree(m32(b + 4));
    m32(b + 4) = p;
    m32(b) = cap;
    m8(p + m32(b + 8)) = 0;
    return 0;
}

/* 0x00127340  Append n bytes. Returns the reserve result. */
uint32_t TextBuf_Append(uint32_t b, uint32_t src, uint32_t n)
{
    uint32_t r = gcall_at(0x00127356, 0x001272B0, 8, {b, m32(b + 8) + n});
    if ((int32_t)r < 0)
        return r;
    std::memmove(gp(m32(b + 4) + m32(b + 8)), gp(src), n);
    uint32_t len = m32(b + 8) + n;
    m32(b + 8) = len;
    m8(m32(b + 4) + len) = 0;
    return r;
}

/* 0x00127390  Append a C string (edx). */
uint32_t TextBuf_AppendString(uint32_t b, uint32_t s)
{
    uint32_t n = (uint32_t)std::strlen((const char *)gp(s));
    return gcall_at(0x001273AB, 0x00127340, 12, {b, s, n});
}

/* ---- PlatformInit helpers ----------------------------------------------- */
enum : uint32_t {
    Xapi_FindFirstSaveGame = 0x0014E478,   /* (find data *) -> handle */
    Xapi_FindNextSaveGame  = 0x0014E459,   /* (handle, find data *) */
    Xapi_FindClose         = 0x0014E2E1,
    D3DDevice_CreateTexture2   = 0x00171090,
    D3DTexture_LockRect        = 0x00171140,
    D3DDevice_CreateVertexBuffer2 = 0x00173440,
    D3DVertexBuffer_Lock2      = 0x00173490,
    D3DDevice_SetGammaRamp     = 0x001721B0,
    CRT_CIpow                  = 0x0014F7E4,   /* st(1) ** st(0) */
    g_DefaultTexture           = 0x002F6690,
};

/* 0x001273B0  1 when a save game named "«<GIGGLES>»" exists (the find data's
 * name is a wide string at +0x10). */
uint32_t RendAPI_FindGigglesSave()
{
    static const uint16_t name[11] = {0xAB, '<', 'G', 'I', 'G', 'G', 'L', 'E', 'S', '>', 0xBB};
    GuestFrame f(0x54);
    const uint32_t data = f.va(8);                          /* the find data */
    uint32_t found = 0;
    uint32_t h = gcall(Xapi_FindFirstSaveGame, 4, {data});
    if (h == 0xFFFFFFFFu)
        return 0;
    GuestFrame g(4);
    do {
        bool same = true;
        for (int i = 0; i < 11 && same; i++)
            same = m16(data + 0xC + 2 * i) == name[i];
        if (same)
            found = 1;
    } while (gcall(Xapi_FindNextSaveGame, 8, {h, data}));
    gcall(Xapi_FindClose, 4, {h});
    return found;
}

/* 0x00127450  The 8x8 white texture bound when nothing else is. */
void RendAPI_MakeDefaultTexture()
{
    GuestFrame f(8);
    const uint32_t lr = f.va(0);                            /* D3DLOCKED_RECT {pitch, bits} */
    if (m32(g_DefaultTexture))
        gcall(D3DResource_Release, 4, {m32(g_DefaultTexture)});
    m32(g_DefaultTexture) = 0;
    uint32_t t = gcall(D3DDevice_CreateTexture2, 28, {8, 8, 1, 1, 0, 4, 3});
    m32(g_DefaultTexture) = t;
    if (!t) {
        m32(g_DefaultTexture) = t;
        return;
    }
    GuestFrame g(4);
    gcall(D3DTexture_LockRect, 20, {t, 0, lr, 0, 0});
    uint32_t bits = m32(lr + 4);
    for (int i = 0; i < 0x20; i++)
        m32(bits + 4 * i) = 0xFFFFFFFFu;
}

/* 0x0012A240  A packet (0x18C bytes) for a draw from a dynamic vertex
 * buffer: the next buffer of the pool (grown by doubling, at least 128 of
 * 3 KB), locked; the packet keeps the lock (+0x184) and the buffer (+0x188). */
uint32_t RendAPI_DynamicVertexPacket()
{
    uint32_t pkt = RendAPI_AllocPacket(0x18C);
    RendQueue &vb = Queue(Q_VB);
    uint32_t n = (uint32_t)vb.used, slot;
    if ((int32_t)n >= vb.cap) {
        int32_t cap = vb.cap * 2;
        vb.cap = cap;
        if (cap < 0x80)
            vb.cap = cap = 0x80;
        uint32_t list = AllocOrBail((uint32_t)cap * 4);
        n = (uint32_t)vb.used;
        uint32_t old = vb.base;
        for (uint32_t k = 0; (int32_t)k < (int32_t)n; k++) {
            m32(list + 4 * k) = m32(old + 4 * k);
            m32(old + 4 * k) = 0;
        }
        for (uint32_t k = n; (int32_t)k < vb.cap; k++)
            m32(list + 4 * k) = gcall(D3DDevice_CreateVertexBuffer2, 4, {0xC00});
        n = (uint32_t)vb.used;
        old = vb.base;
        if (old)
            ZFree(old);
        vb.base = list;
        slot = list + n * 4;
    } else
        slot = vb.cur;
    uint32_t buf = m32(slot);
    vb.used = (int32_t)(n + 1);
    vb.cur = slot + 4;
    if (pkt) {
        m16(pkt) = 0;
        m16(pkt + 2) = 0;
        m32(pkt + 0x184) = gcall(D3DVertexBuffer_Lock2, 8, {buf, 0});
        m32(pkt + 0x188) = buf;
    }
    return pkt;
}

/* 0x0012BDA0  Rebuild the gamma ramp when the settings (0x26AAFC: gamma,
 * brightness, contrast) changed since the last frame. Returns
 * SetGammaRamp's eax. */
uint32_t RendAPI_UpdateGamma(uint32_t eax)
{
    /* unchanged: eax keeps the last fnstsw (C3 set, TOP) as the original leaves it */
    if (mf(0x002F66A8) == mf(0x0026AAFC) && mf(0x002F66AC) == mf(0x0026AB00) && mf(0x002F66B0) == mf(0x0026AB04))
        return (eax & 0xFFFF0000u) | ((uint32_t)(g_fp_top & 7) << 11) | 0x4000;
    GuestFrame f(0x18);
    float inv = (float)(1.0 / mf(0x0026AAFC));
    m32(0x002F66A8) = m32(0x0026AAFC);
    m32(0x002F66AC) = m32(0x0026AB00);
    m32(0x002F66B0) = m32(0x0026AB04);
    float shift = (float)(((double)mf(0x0026AB04) - 1.0) * 127.0);
    for (int32_t i = 0; i < 0x100;) {
        fpush((double)i * (double)0.0039215689f);
        fpush(inv);
        gcall(CRT_CIpow, 0, {});
        double p = fpop();
        uint32_t v = fbits((float)((((p * 255.0 - 127.0) * mf(0x0026AB00) + 127.0) + shift) - 255.0));
        v &= (uint32_t)((int32_t)v >> 31);                   /* min(v, 0) on the bits */
        v = fbits((float)((double)ufloat(v) + 255.0));
        v &= ~(uint32_t)((int32_t)v >> 31);                  /* max(v, 0) */
        uint8_t b = (uint8_t)fbits(MagicRound(ufloat(v)));
        i++;
        m8(0x002D03C7 + i) = b;
        m8(0x002D02C7 + i) = b;
        m8(0x002D01C7 + i) = b;
    }
    return gcall(D3DDevice_SetGammaRamp, 8, {2, 0x002D01C8});
}

/* 0x0012DF90  CRendAPI::FlipBuffers probably: pad the frame to 0.032,
 * 0.049 or 0.065 s on the game clock (two to four 60 Hz refreshes),
 * spinning on QueryPerformanceCounter, then present. Returns Swap's eax. */
uint32_t RendAPI_FlipBuffers()
{
    GuestFrame f(0x1C);
    f.at<uint32_t>(8) = m32(0x002F68A8);                    /* the last frame's time */
    auto since = [&](uint32_t at) {
        gcall(0x00141090, 4, {f.va(at)});                    /* QueryPerformanceCounter */
        uint64_t t = (uint64_t)f.at<uint32_t>(at) | (uint64_t)f.at<uint32_t>(at + 4) << 32;
        t -= (uint64_t)m32(0x002F6890) | (uint64_t)m32(0x002F6894) << 32;
        return t;
    };
    uint64_t t = since(0);
    f.at<uint32_t>(0) = (uint32_t)t;
    f.at<uint32_t>(4) = (uint32_t)(t >> 32);
    double v = (double)(int64_t)t * mf(0x002F6888) - mf(0x002F6898) - f.at<float>(8);
    f.at<uint32_t>(0) = 0;
    if (v < 0.032f)
        f.at<uint32_t>(0) = 0x3D03126F;
    else if (v < 0.049f)
        f.at<uint32_t>(0) = 0x3D48B439;
    else if (v < 0.065f)
        f.at<uint32_t>(0) = 0x3D851EB8;
    if (v < f.at<float>(0)) {
        do {
            uint64_t t2 = since(0xC);
            f.at<uint32_t>(0x18) = (uint32_t)(t2 >> 32);
            f.at<uint32_t>(0x14) = (uint32_t)t2;
            v = (double)(int64_t)t2 * mf(0x002F6888) - mf(0x002F6898) - f.at<float>(8);
        } while (v < f.at<float>(0));
    }
    return gcall_at(0x0012E07F, 0x00175CE0, 4, {0});                       /* D3DDevice_Swap(0) */
}

/* ---- frame begin / end ----------------------------------------------- */
enum : uint32_t {
    D3DDevice_SetTexture           = 0x00172AD0,
    D3DDevice_SetRenderState_Simple = 0x00173540,   /* ecx = method | size, edx = value */
    D3DDevice_SetZEnable           = 0x00174790,   /* D3DDevice_SetRenderState_ZEnable */
    D3DDevice_SetCullMode          = 0x00173910,
    D3DDevice_SetVertexShaderConstant1 = 0x001717B0, /* ecx = register, edx = float[4] */
    D3DDevice_Clear                = 0x00175E90,
    D3D_TextureState               = 0x00181150,   /* D3D__TextureState[stage * 32 + state] */
    D3D_DirtyFlags                 = 0x00181148,
    LightTree_CreateTree           = 0x0013BFE0,
};
static inline uint32_t &TSS(uint32_t stage, uint32_t state) { return m32(D3D_TextureState + 4 * (stage * 32 + state)); }

/* 0x0012DD00  CRendAPI::BeginFrame probably (stdcall 1: the camera list):
 * gamma, the default texture on stages 0-2, default render and texture
 * stage states (written into Direct3D's deferred arrays as the original
 * does), empty queues, three shader constants, the light tree (whose eax
 * it returns). */
uint32_t RendAPI_BeginFrame(uint32_t a)
{
    GuestFrame f(0x38);                                     /* three float4 constants at +8, +0x18, +0x28 */
    gcall_at(0x0012DD0A, 0x0012BDA0, 0, {});
    for (uint32_t p = 0x002D05B8; p < 0x002D05E0; p += 4)
        m32(p) = 0;
    m32(0x002D05E0) = 0xFFFFFFFFu;
    m32(0x002D01C0) = 0;
    m32(0x002D01BC) = 0;
    m32(0x002D01B8) = 0;
    m32(0x002D05E4) = m32(a);
    gcall(D3DDevice_SetTexture, 8, {0, m32(g_DefaultTexture)});
    gcall(D3DDevice_SetTexture, 8, {1, m32(g_DefaultTexture)});
    gcall(D3DDevice_SetTexture, 8, {2, m32(g_DefaultTexture)});
    m32(D3D_DirtyFlags) |= 0x1200;
    m32(0x001814E8) = 0;
    auto rs = [](uint32_t method, uint32_t v) { gcall(D3DDevice_SetRenderState_Simple, 0, {}, regs().set(ECX, method).set(EDX, v)); };
    rs(0x40340, 0x7F);
    m32(0x00181444) = 0x7F;
    rs(0x4033C, 0x204);
    m32(0x00181438) = 0x204;
    rs(0x40304, 0);
    m32(0x0018143C) = 0;
    rs(0x4035C, 0);
    m32(0x00181450) = 0;
    gcall(D3DDevice_SetZEnable, 4, {0});
    rs(0x40300, 0);
    m32(0x00181440) = 0;
    gcall(D3DDevice_SetCullMode, 4, {0});
    m32(0x001814C0) = 0;
    TSS(0, 0) = 3;
    TSS(0, 1) = 3;
    TSS(0, 3) = 1;
    TSS(0, 4) = 1;
    TSS(0, 5) = 2;
    TSS(0, 8) = 4;
    for (uint32_t s = 1; s < 4; s++) {
        TSS(s, 0) = 3;
        TSS(s, 1) = 3;
        TSS(s, 3) = 2;
        TSS(s, 4) = 2;
        TSS(s, 5) = 2;
        if (s == 3)
            m32(D3D_DirtyFlags) |= 0x200F;
        TSS(s, 8) = 4;
    }
    RendAPI_ResetQueues();
    f.at<uint32_t>(8) = 0;
    f.at<uint32_t>(0xC) = 0x3FF00000;
    f.at<uint32_t>(0x10) = 0x3F000000;
    f.at<uint32_t>(0x14) = 0x3F800000;
    gcall(D3DDevice_SetVertexShaderConstant1, 0, {}, regs().set(ECX, 0x60).set(EDX, f.va(8)));
    f.at<uint32_t>(0x18) = m32(0x0026AAF4);
    f.at<uint32_t>(0x20) = 0;
    f.at<uint32_t>(0x24) = 0x3F800000;
    f.at<uint32_t>(0x1C) = m32(0x0026AAF8);
    gcall(D3DDevice_SetVertexShaderConstant1, 0, {}, regs().set(ECX, 0xA5).set(EDX, f.va(0x18)));
    f.at<uint32_t>(0x28) = 0;
    f.at<uint32_t>(0x2C) = 0;
    f.at<uint32_t>(0x30) = 0;
    f.at<uint32_t>(0x34) = 0x3F800000;
    gcall(D3DDevice_SetVertexShaderConstant1, 0, {}, regs().set(ECX, 0xA6).set(EDX, f.va(0x28)));
    uint32_t cam = m32(g_Camera);
    m32(cam + 0xE4) = m32(0x002D05E8);
    m32(cam + 0xE8) = 3;
    return gcall(LightTree_CreateTree, 4, {cam});
}

/* 0x0012E130  CRendAPI::EndFrame probably (stdcall 1): for the current
 * layer, queue the light pass, grow the queues if last frame overflowed
 * (then skip the frame: returns 1), set the viewport when it changed,
 * clear, run the layer's state passes and the three flush passes; the last
 * layer also draws the light debug and the profiler. */
uint32_t RendAPI_EndFrame(uint32_t a)
{
    uint32_t e = m32(0x002D01BC);
    if (!e)
        return 0;
    RendAPI_QueueLightPacket(0x60008001);
    if ((RendAPI_GrowQueues(0) & 0xFF) == 1) {
        RendAPI_ResetQueues();
        return 1;
    }
    uint32_t fl = m32(e + 4);
    bool last = fl & 0x20;
    bool clear = fl & 0xC;
    uint32_t passes = ((int32_t)m32(e + 0x50) >= 0 || (int32_t)m32(e + 0x30) >= 0) ? 1 : 0;
    bool queued = Queue(Q_Sort1).used || Queue(Q_Sort2).used;
    bool same = false;
    uint32_t prev = m32(0x002D01C0);
    if (prev) {
        bool diff = !(mf(prev + 8) == mf(e + 8)) | !(mf(prev + 0xC) == mf(e + 0xC)) | !(mf(prev + 0x10) == mf(e + 0x10));
        same = mf(prev + 0x14) == mf(e + 0x14) && !diff;
    }
    GuestFrame f(0x14);                                     /* the original's saved registers */
    if (!same && (clear || queued || passes)) {
        m32(0x002D01C0) = m32(0x002D01BC);
        gcall_at(0x0012E235, 0x0012C330, 16, {m32(e + 8), m32(e + 0xC), m32(e + 0x10), m32(e + 0x14)});
    }
    if (clear) {
        uint32_t c = m32(e + 4), flags = 0;
        if (c & 4)
            flags = 0xF0;
        if (c & 8)
            flags |= 3;
        gcall(D3DDevice_Clear, 24, {0, 0, flags, m32(e + 0x18), fbits((float)(double)mf(e + 0x1C)), 0});
    }
    if ((int32_t)m32(e + 0x30) >= 0)
        gcall(0x0012BEF0, 4, {m32(e + 0x30)}, regs().set(ECX, e + 0x20));
    if (queued) {
        gcall(0x0012C830, 0, {}, regs().set(EDI, passes));
        gcall(0x0012D700, 0, {});
        RendAPI_ResetQueues();
    }
    if ((int32_t)m32(e + 0x50) >= 0)
        gcall(0x0012BEF0, 4, {m32(e + 0x50)}, regs().set(ECX, e + 0x40));
    if (last) {
        if (m32(a + 8))
            gcall_at(0x0012E2BC, 0x0013CA60, 0, {}, regs().set(EAX, 0).set(ECX, m32(g_Camera)));
        if (m32(0x002F674C))
            gcall_at(0x0012E2CA, 0x00121B30, 0, {}, regs().set(EAX, m32(0x002F674C)));
        gcall(0x0012C830, 0, {}, regs().set(EDI, passes));
        gcall(0x0012D700, 0, {});
        RendAPI_ResetQueues();
    }
    return 0;
}

/* ---- device ------------------------------------------------------------- */

/* 0x00128A30  CRendAPI::PlatformInit probably (esi = this; stdcall: ?,
 * flags, ?): the Direct3D device (640x480), default texture, vertex
 * shaders, queues, the first layer list, camera. Returns 0, or 1 when
 * there is no device. */
uint32_t RendAPI_PlatformInit(uint32_t self, uint32_t flags, uint32_t a2)
{
    if (flags & 1)
        return 1;
    GuestFrame f(0xF4);                                     /* +8: display mode, +0xDC: adapter mode */
    uint32_t d3d = gcall_at(0x00128A54, 0x00171EA0, 4, {0});               /* Direct3DCreate8 */
    m32(0x002F6694) = d3d;
    if (!d3d)
        return 1;
    uint32_t modes = gcall_at(0x00128A70, 0x00171EB0, 4, {0});             /* GetAdapterModeCount */
    m32(g_esp + 0xF4 + 8) = modes;                         /* kept in the flags argument's slot */
    for (int32_t i = 0; i < (int32_t)modes; i++)
        gcall_at(0x00128A8B, 0x00171F50, 12, {0, (uint32_t)i, f.va(0xDC)}); /* EnumAdapterModes */
    for (uint32_t p = 0x002D04C8; p < 0x002D04C8 + 0x44; p += 4)
        m32(p) = 0;
    m32(0x002D04C8) = 640;                                  /* D3DPRESENT_PARAMETERS */
    m32(0x002D04CC) = 480;
    m32(0x002D04D0) = 6;
    m32(0x002D04D4) = 1;
    m32(0x002D04E8) = 1;
    m32(0x002D04EC) = 0x2A;
    m32(0x002D04DC) = 1;
    m32(0x002D04D8) = 0x41121;
    if ((int32_t)gcall_at(0x00128AFE, 0x001720E0, 24, {0, 1, 0, 0x50, 0x002D04C8, 0x002F6698}) < 0)   /* CreateDevice */
        return 1;
    gcall_at(0x00128B11, 0x00127450, 0, {});
    gcall_at(0x00128B16, 0x001274C0, 0, {});                               /* vertex shaders */
    RendAPI_AllocQueues();
    uint32_t g = gcall_at(0x00128B20, 0x001273B0, 0, {});
    m32(0x002D05E4) = g;
    m32(self) = g;
    uint32_t rec = RendAPI_NewListRecord(0x002F6CC4);
    m32(rec + 0xC) = 640;
    m32(rec + 0x10) = 480;
    m32(self + 0x1C) = 0;
    for (uint32_t p = 0x002D0514; p < 0x002D05BC; p += 0x1C) {
        m32(p - 4) = m32(p) = m32(p + 4) = m32(p + 8) = m32(p + 0xC) = m32(p + 0x10) = 0xFFFFFFFFu;
        m32(p + 0x14) = 0;
    }
    m32(0x002D051C) = 6;
    m32(0x002D0520) = 0x2A;
    m32(0x002D0528) = 0x80;
    m32(self + 0x34) = 0;
    m32(self + 0x14) = a2;
    m32(self + 0x28) = 0xBF800000;
    m32(self + 0x24) = 0x3F800000;
    gcall_at(0x00128BB2, 0x001720B0, 12, {0, 1, f.va(8)});
    m32(self + 0xC) = 0x3FD;
    m32(self + 0x10) = 0x3F1;
    m32(0x002F7E04) = 0x3F1;
    m32(0x002F7E08) = 0xFFFFFFFFu;
    m32(0x002F64D4) = AllocOrBail(1);
    gcall_at(0x00128BF6, 0x000E9360, 0, {});
    m32(self + 0x5C) = 0;
    m32(self + 0x2C) = 0;
    m32(self + 0x40) = m32(self + 0x44) = m32(self + 0x48) = m32(self + 0x4C) = m32(self + 0x50) = 0;
    m32(0x002D05E8) = 8;
    return 0;
}

/* 0x00128C30  CRendAPI::PlatformShutDown probably (edi = this). */
void RendAPI_PlatformShutDown(uint32_t self)
{
    RendAPI_FreeQueues();
    RendAPI_FreeShaderRecords();
    if (m32(g_DefaultTexture))
        gcall(D3DResource_Release, 4, {m32(g_DefaultTexture)});
    m32(g_DefaultTexture) = 0;
    if (m32(0x002F64D4))
        ZFree(m32(0x002F64D4));
    m32(0x002F64D4) = 0;
    if (m32(self + 0x5C))
        ZFree(m32(self + 0x5C));
    m32(self + 0x5C) = 0;
    if (m32(0x002F6698)) {
        gcall_at(0x00128C96, 0x00172360, 0, {});                           /* the device's Release */
        m32(0x002F6698) = 0;
    }
    if (m32(0x002F6694))
        m32(0x002F6694) = 0;
}

/* ---- flush passes -------------------------------------------------------
 * Each pass sorts its list, sets the states it needs and draws. Render and
 * texture stage states go through Direct3D's deferred arrays the way the
 * original wrote them (SetRenderState_Simple for the push buffer plus a
 * store into D3D__RenderState; texture stage states only stored, with the
 * dirty bits): the PC renderer reads those arrays at draw time. */
enum : uint32_t {
    D3DDevice_SetVertexShaderConstant  = 0x001718F0, /* ecx = register, edx = data, arg = dwords */
    D3DDevice_SetVertexShader_         = 0x00171D30,
    D3DDevice_SetStreamSource          = 0x00171930,
    D3DDevice_SetIndices               = 0x00172C80,
    D3DDevice_DrawIndexedVertices      = 0x00174F50,
    D3DDevice_DrawIndexedVerticesUP    = 0x00174E10,
    D3DDevice_DrawVerticesUP           = 0x00174CA0,
    D3DDevice_SetTextureFactor         = 0x001738C0,
    g_FirstPass                        = 0x002D01B8,   /* 0 until a pass ran this frame */
    g_ShaderConsts                     = 0x002F64D0,   /* constant block last loaded at c115 */
    g_IndexBase                        = 0x00181144,
};
static inline uint32_t &RS(uint32_t a) { return m32(a); }       /* a D3D__RenderState word, by address */
static void SetRS(uint32_t method, uint32_t v, uint32_t store)  /* SetRenderState_Simple + the array */
{
    gcall(D3DDevice_SetRenderState_Simple, 0, {}, regs().set(ECX, method).set(EDX, v));
    m32(store) = v;
}
static inline void SetRSOnly(uint32_t method, uint32_t v)
{
    gcall(D3DDevice_SetRenderState_Simple, 0, {}, regs().set(ECX, method).set(EDX, v));
}
static inline void SetTex(uint32_t stage, uint32_t tex) { gcall(D3DDevice_SetTexture, 8, {stage, tex}); }
static inline uint32_t TexOf(uint32_t t) { return t ? m32(m32(t + 4)) : m32(g_DefaultTexture); }  /* CRendTexture -> D3D */
static inline void Cull(uint32_t mode) { gcall(D3DDevice_SetCullMode, 4, {mode}); }
static inline void VSConst(uint32_t reg, uint32_t data, uint32_t dwords)
{
    gcall(D3DDevice_SetVertexShaderConstant, 4, {dwords}, regs().set(ECX, reg).set(EDX, data));
}
static inline void VSConst1(uint32_t reg, uint32_t data)
{
    gcall(D3DDevice_SetVertexShaderConstant1, 0, {}, regs().set(ECX, reg).set(EDX, data));
}
static inline void Dirty(uint32_t bits) { m32(D3D_DirtyFlags) |= bits; }
static void FirstPass()
{
    if (!m32(g_FirstPass)) {
        m32(g_FirstPass) = 1;
        m32(g_CurVertexShader) = 0xFFFFFFFFu;
    }
}
/* the draw's vertex shader (+5: unlit) and its 0xC4-dword constant block */
static void PrimShader(uint32_t prim)
{
    uint32_t s = m8(prim);
    if (m32(prim + 8) == 1) {
        if (m32(g_CurVertexShader) != s) {
            gcall(D3DDevice_SetVertexShader_, 4, {m32(g_VertexShaders + s * 4)});
            m32(g_CurVertexShader) = s;
        }
        uint32_t c = m32(prim + 4);
        if (c != m32(g_ShaderConsts)) {
            m32(g_ShaderConsts) = c;
            VSConst(0x73, c, 0xC4);
            if (m32(0x002D05CC)) {
                Dirty(0x2000);
                m32(0x001814C0) = 0;
                m32(0x002D05CC) = 0;
            }
        }
    } else {
        s += 5;
        if (m32(g_CurVertexShader) != s) {
            gcall(D3DDevice_SetVertexShader_, 4, {m32(g_VertexShaders + s * 4)});
            m32(g_CurVertexShader) = s;
        }
    }
}
/* the draw's transform constants: c97 (8), c99, c164, c100 (48), c112 (12) */
static void PrimConsts(uint32_t prim, uint32_t base)
{
    VSConst(0x61, prim + base + 0xC0, 8);
    VSConst1(0x63, prim + base + 0x110);
    VSConst1(0xA4, prim + base + 0x120);
    VSConst(0x64, prim + base, 0x30);
    VSConst(0x70, prim + base + 0xE0, 0xC);
}
/* states that follow the draw flags (+0x168) when they changed (mask 0xC23) */
static void PrimFlags(uint32_t prim, uint32_t changed)
{
    uint32_t f = m32(prim + 0x168);
    if (changed & 2)
        SetRS(0x4035C, (f & 2) ? 1 : 0, 0x00181450);
    if (changed & 1)
        gcall(D3DDevice_SetZEnable, 4, {(m8(prim + 0x168) & 1) ? 1u : 0u});
    if (changed & 0x20)
        SetRS(0x40300, (m8(prim + 0x168) & 0x20) ? 1 : 0, 0x00181440);
    if (changed & 0x400) {
        uint32_t v = (m32(prim + 0x168) & 0x400) ? 1 : 3;
        TSS(0, 0) = v;
        Dirty(1);
        TSS(0, 1) = v;
    }
    if (changed & 0x800) {
        uint32_t f2 = m32(prim + 0x168), v = 1;
        if (!m32(0x002F66A0)) {
            if (f2 & 0x800)
                v = 2;
        } else if (f2 & 0x800)
            v = 3;
        TSS(0, 3) = v;
        Dirty(1);
        TSS(0, 4) = v;
    }
}
/* blending by the draw flags: 0 off, 1 alpha (0x10), 2 additive (0x1100) */
static void PrimBlend(uint32_t mode)
{
    if (mode == 0) {
        SetRSOnly(0x40304, 0);
        m32(0x0018143C) = 0;
    } else if (mode == 1 || mode == 2) {
        SetRS(0x40304, 1, 0x0018143C);
        SetRS(0x40344, 0x302, 0x00181448);
        SetRS(0x40348, mode == 1 ? 0x303 : 1, 0x0018144C);
    }
}
static inline uint32_t BlendMode(uint32_t f)
{
    uint32_t m = (f & 0x10) ? 1 : 0;
    if (f & 0x1100)
        m = 2;
    return m;
}
/* a mesh from its buffers (+0x178 indices, +0x17C / +0x180 streams) */
static void DrawMesh(uint32_t prim)
{
    uint32_t ib = m32(prim + 0x178);
    if (m16(ib) == 2)
        gcall(D3DDevice_DrawIndexedVertices, 12, {5, (uint32_t)((int32_t)(int16_t)m16(prim + 0x12) * 3), m32(g_IndexBase)});
    else
        gcall(D3DDevice_DrawIndexedVertices, 12, {6, (uint32_t)(int32_t)(int16_t)m16(prim + 0x12), m32(g_IndexBase)});
}
static void BindMesh(uint32_t prim)
{
    gcall(D3DDevice_SetIndices, 8, {m32(m32(prim + 0x178) + 0x2C), 0});
    gcall(D3DDevice_SetStreamSource, 12, {0, m32(m32(prim + 0x17C) + 0x2C), 0xC});
    uint32_t s1 = m32(prim + 0x180);
    gcall(D3DDevice_SetStreamSource, 12, {1, s1 ? m32(s1 + 0x2C) : 0, 0xC});
}

/* 0x0012BAA0  Flush pass A: the light volumes / decals of list 3 (sorted),
 * blended over the scene with depth test on and depth writes off. */
void RendAPI_FlushA()
{
    SortList<SortLess12>(Q_Sort3);
    if (m32(g_CurVertexShader) != 0x13) {
        gcall(D3DDevice_SetVertexShader_, 4, {m32(0x002F6614)});
        m32(g_CurVertexShader) = 0x13;
    }
    Dirty(1);
    TSS(0, 0) = 3;
    TSS(0, 1) = 3;
    TSS(0, 3) = 2;
    TSS(0, 4) = 2;
    SetRS(0x40304, 1, 0x0018143C);
    SetRS(0x40344, 0x302, 0x00181448);
    SetRS(0x40348, 0x303, 0x0018144C);
    SetRSOnly(0x4035C, 0);
    m32(0x00181450) = 0;
    gcall(D3DDevice_SetZEnable, 4, {1});
    SetRS(0x40300, 1, 0x00181440);
    SetRS(0x40340, 0, 0x00181444);
    Cull(0);
    uint32_t d = m32(D3D_DirtyFlags) | 0x800;
    TSS(0, 12) = 4;
    TSS(0, 14) = 2;
    TSS(0, 15) = 0;
    TSS(0, 16) = 4;
    TSS(0, 18) = 2;
    TSS(0, 19) = 0;
    TSS(1, 12) = 1;
    TSS(1, 16) = 1;
    TSS(2, 12) = 1;
    TSS(2, 16) = 1;
    TSS(3, 12) = 1;
    m32(D3D_DirtyFlags) = d;
    TSS(3, 16) = 1;
    SetTex(0, m32(g_DefaultTexture));
    uint32_t alpha = 0, tex = 0;
    uint32_t e = m32(Q_Sort3) + 4;
    for (int32_t i = 0; i < Queue(Q_Sort3).used; i++, e += 0xC) {
        uint32_t item = m32(e + 4);
        PrimConsts(item, 0);
        uint32_t key = m32(e);
        if (key != tex) {
            tex = key;
            SetTex(0, TexOf(tex));
        }
        if (!(ufloat(alpha) == mf(item + 0x110))) {
            alpha = m32(item + 0x110);
            SetRS(0x40344, 0x302, 0x00181448);
            SetRS(0x40348, ufloat(alpha) == 0 ? 0x303 : 1, 0x0018144C);
        }
        for (uint32_t m = m32(item + 0x150); m; m = m32(m + 0xC)) {
            uint32_t c = m32(m);
            if (c != m32(g_ShaderConsts)) {
                m32(g_ShaderConsts) = c;
                VSConst(0x73, c, 0xC4);
                if (m32(0x002D05CC)) {
                    Dirty(0x2000);
                    m32(0x001814C0) = 0;
                    m32(0x002D05CC) = 0;
                }
            }
            gcall(D3DDevice_DrawIndexedVerticesUP, 20,
                  {5, (uint32_t)((int32_t)(int16_t)m16(m + 0x10) * 6), m32(m + 8), m32(m + 4), 0x14});
        }
    }
}

/* 0x0012BEF0  A full-screen quad in colour ecx (r, g, b, a; nothing when
 * a <= 0) with blend mode arg: 0 alpha, 1 additive, 2..5 the other
 * D3DBLEND pairs. */
uint32_t RendAPI_ScreenQuad(uint32_t colour, uint32_t mode)
{
    uint32_t eax = m32(g_FirstPass);
    FirstPass();
    if (!(mf(colour + 0xC) > 0))                            /* eax: the compare's status word */
        return (eax & 0xFFFF0000u) | ((double)mf(colour + 0xC) != (double)mf(colour + 0xC) ? 0x4500
               : mf(colour + 0xC) < 0 ? 0x0100 : mf(colour + 0xC) == 0 ? 0x4000 : 0);
    GuestFrame f(0x118);
    const uint32_t v = f.va(0x58);                          /* 4 vertices of 0x30 bytes */
    const uint32_t c0 = f.va(0x48), cx = f.va(0x38), cy = f.va(0x28), cz = f.va(8), cw = f.va(0x18);
    for (int i = 0; i < 4; i++) {
        uint32_t p = v + i * 0x30;
        m32(p + 8) = 0x3F000000;
        m32(p + 0xC) = 0;
        m32(p + 0x10) = 0;
        m32(p + 0x14) = 0x3F800000;
        m32(p + 0x18) = 0x3F000000;
        m32(p + 0x1C) = 0x3F000000;
        m32(p + 0x20) = m32(colour);
        m32(p + 0x24) = m32(colour + 4);
        m32(p + 0x28) = m32(colour + 8);
        m32(p + 0x2C) = m32(colour + 0xC);
    }
    m32(v) = 0xC0000000;        m32(v + 4) = 0xC0000000;            /* (-2, -2) .. (2, 2): past the screen */
    m32(v + 0x30) = 0x40000000; m32(v + 0x34) = 0xC0000000;
    m32(v + 0x60) = 0x40000000; m32(v + 0x64) = 0x40000000;
    m32(v + 0x90) = 0xC0000000; m32(v + 0x94) = 0x40000000;
    {
        GuestFrame b(4);                                    /* the original's saved ebp */
        SetTex(0, m32(g_DefaultTexture));
        Cull(0);
        SetRSOnly(0x4035C, 0);
        m32(0x00181450) = 0;
        gcall(D3DDevice_SetZEnable, 4, {0});
        SetRSOnly(0x40300, 0);
        Dirty(1);
        m32(0x00181440) = 0;
        TSS(0, 0) = 3;
        TSS(0, 1) = 3;
        TSS(0, 3) = 1;
        TSS(0, 4) = 1;
        SetRS(0x40304, 1, 0x0018143C);
    }
    static const uint16_t pair[6][2] = {{0x302, 0x303}, {0x302, 1}, {0x306, 0x302}, {0x307, 0x302}, {0x306, 0x307}, {0x307, 0x301}};
    if (mode <= 5) {
        SetRS(0x40344, pair[mode][0], 0x00181448);
        SetRS(0x40348, pair[mode][1], 0x0018144C);
    }
    uint32_t d = m32(D3D_DirtyFlags);
    TSS(0, 12) = 2;
    TSS(0, 15) = 2;
    TSS(0, 16) = 2;
    TSS(0, 19) = 2;
    TSS(1, 12) = 1;
    TSS(1, 16) = 1;
    TSS(0, 14) = 0;
    TSS(0, 18) = 0;
    m32(D3D_DirtyFlags) = d | 0x800;
    if (m32(g_CurVertexShader) != 6) {
        gcall(D3DDevice_SetVertexShader_, 4, {m32(0x002F65E0)});
        m32(g_CurVertexShader) = 6;
    }
    m32(cx) = 0x3F800000; m32(cx + 4) = 0;          m32(cx + 8) = 0;          m32(cx + 0xC) = 0;
    m32(cy) = 0;          m32(cy + 4) = 0x3F800000; m32(cy + 8) = 0;          m32(cy + 0xC) = 0;
    m32(cz) = 0;          m32(cz + 4) = 0;          m32(cz + 8) = 0x3F800000; m32(cz + 0xC) = 0;
    m32(cw) = 0;          m32(cw + 4) = 0;          m32(cw + 8) = 0;          m32(cw + 0xC) = 0x3F800000;
    m32(c0) = 0;          m32(c0 + 4) = 0;          m32(c0 + 8) = 0;          m32(c0 + 0xC) = 0;
    VSConst1(0x61, c0);
    VSConst1(0x68, cx);                                     /* identity transforms */
    VSConst1(0x69, cy);
    VSConst1(0x6A, cz);
    VSConst1(0x6C, cx);
    VSConst1(0x6D, cy);
    VSConst1(0x6E, cz);
    VSConst1(0x6F, cw);
    VSConst1(0x72, cw);
    return gcall(D3DDevice_DrawVerticesUP, 16, {8, 4, v, 0x30});
}

/* 0x0012D700  Flush pass C: list 2 (blended draws, back to front). */
void RendAPI_FlushC()
{
    if (Queue(Q_Sort2).used <= 0)
        return;
    FirstPass();
    SortList<SortLessFar16>(Q_Sort2);
    SetTex(0, m32(g_DefaultTexture));
    uint32_t tex = 0;
    Dirty(0x801);
    TSS(0, 14) = 2;
    TSS(0, 18) = 2;
    uint32_t flags = 0, cull = 0, aref = 0x7F, blend = 0, last = 0;
    TSS(0, 12) = 4;
    TSS(0, 15) = 0;
    TSS(0, 16) = 4;
    TSS(0, 19) = 0;
    for (uint32_t s = 1; s < 4; s++) {
        TSS(s, 12) = 1;
        TSS(s, 16) = 1;
    }
    TSS(0, 0) = 3;
    TSS(0, 1) = 3;
    TSS(0, 3) = 1;
    TSS(0, 4) = 1;
    SetRSOnly(0x40304, 0);
    m32(0x0018143C) = 0;
    SetRSOnly(0x4035C, 0);
    m32(0x00181450) = 0;
    gcall(D3DDevice_SetZEnable, 4, {0});
    SetRSOnly(0x40300, 0);
    m32(0x00181440) = 0;
    Cull(0);
    SetRSOnly(0x40340, 0x7F);
    Dirty(1);
    m32(0x00181444) = 0x7F;
    TSS(0, 8) = 4;
    RendQueue &q = Queue(Q_Sort2);
    q.cur = q.base;
    for (int32_t i = 0; i < q.used; i++, q.cur += 0x10) {
        uint32_t prim = m32(q.cur + 8);
        if (prim != last) {
            last = prim;
            PrimShader(prim);
            PrimConsts(prim, 0x14);
            uint32_t t = m32(prim + 0x16C);
            if (t != tex) {
                tex = t;
                SetTex(0, TexOf(t));
            }
            uint32_t want = 0;
            if (!m8(prim + 3)) {
                uint32_t f = m32(prim + 0x164);
                want = (f & 0x200) ? 1 : (f & 0x400) ? 2 : 0;
            }
            if (want != cull) {
                Cull(want == 1 ? 0x900 : want == 2 ? 0x901 : 0);
                cull = want;
            }
            uint32_t changed = (m32(prim + 0x168) ^ flags) & 0xC23;
            if (changed) {
                PrimFlags(prim, changed);
                flags = m32(prim + 0x168);
            }
            if (m32(prim + 0xC) != aref) {
                aref = m32(prim + 0xC);
                SetRS(0x40340, aref, 0x00181444);
            }
            uint32_t mode = BlendMode(m32(prim + 0x168));
            if (mode != blend) {
                PrimBlend(mode);
                blend = mode;
            }
        }
        uint32_t data = m32(q.cur + 0xC);
        switch (m8(prim + 3)) {
        case 0:
            BindMesh(prim);
            DrawMesh(prim);
            break;
        case 2:
            gcall(D3DDevice_DrawVerticesUP, 16, {8, 4, data, 0x18});
            break;
        case 3: {
            int32_t n = (int16_t)m16(data + 2);
            gcall(D3DDevice_DrawVerticesUP, 16, {(m32(prim + 0x164) & 0x2000) ? 3u : 6u, (uint32_t)n, data + 4, 0x30});
            break;
        }
        case 10:
            gcall(D3DDevice_DrawVerticesUP, 16, {6, 4, data, 0x24});
            break;
        }
    }
}

/* 0x0012C830  Flush pass B: list 1 (opaque draws by key; type 4 the
 * two-texture terrain, type 6 runs pass A between them). Meshes get a
 * second, inverted-cull pass for the outline when 0x2D05E4 is set. */
void RendAPI_FlushB()
{
    if (Queue(Q_Sort1).used <= 0)
        return;
    FirstPass();
    SortList<SortLess16>(Q_Sort1);
    uint32_t tex0 = 0, tex1 = 0, tex2 = 0;
    SetTex(0, m32(g_DefaultTexture));
    SetTex(1, m32(g_DefaultTexture));
    SetTex(2, m32(g_DefaultTexture));
    TSS(0, 0) = 3;
    TSS(0, 1) = 3;
    uint32_t d = m32(D3D_DirtyFlags) | 1;
    uint32_t cull = 0, flags = 0, blend = 0, type = 0xFFFFFFFFu, last = 0;
    TSS(0, 3) = 1;
    m32(D3D_DirtyFlags) = d;
    TSS(0, 4) = 1;
    SetRSOnly(0x40304, 0);
    m32(0x0018143C) = 0;
    SetRSOnly(0x4035C, 0);
    m32(0x00181450) = 0;
    gcall(D3DDevice_SetZEnable, 4, {0});
    SetRSOnly(0x40300, 0);
    m32(0x00181440) = 0;
    Cull(0);
    RendQueue &q = Queue(Q_Sort1);
    q.cur = q.base;
    Dirty(1);
    TSS(0, 8) = 4;
    for (int32_t i = 0; i < q.used; i++, q.cur += 0x10) {
        uint32_t prim = m32(q.cur + 8);
        if (prim != last) {
            last = prim;
            PrimShader(prim);
            PrimConsts(prim, 0x14);
            uint32_t t = m32(prim + 0x16C);
            if (t != tex0) {
                tex0 = t;
                SetTex(0, TexOf(t));
            }
            uint32_t pt = m8(prim + 3);
            if (type != pt) {
                if (pt != 4) {
                    TSS(0, 15) = 0;
                    TSS(0, 19) = 0;
                    uint32_t dd = m32(D3D_DirtyFlags) | 0x800;
                    TSS(0, 12) = 4;
                    TSS(0, 14) = 2;
                    TSS(0, 16) = 4;
                    TSS(0, 18) = 2;
                    for (uint32_t s = 1; s < 4; s++) {
                        TSS(s, 12) = 1;
                        if (s == 3)
                            m32(D3D_DirtyFlags) = dd;
                        TSS(s, 16) = 1;
                    }
                }
                type = m8(prim + 3);
            }
            if (type == 4) {
                if (cull != 1) {
                    Cull(0x901);                            /* (pass C uses 0x900 for this state) */
                    cull = 1;
                }
                if (m32(prim + 0x170) != tex1) {
                    tex1 = m32(prim + 0x170);
                    SetTex(1, TexOf(tex1));
                }
                if (m32(prim + 0x174) != tex2) {
                    tex2 = m32(prim + 0x174);
                    SetTex(2, TexOf(tex2));
                }
                TSS(0, 18) = 2;
                TSS(0, 14) = 2;
                if (m32(prim + 0x170)) {
                    uint32_t dd = m32(D3D_DirtyFlags) | 0x800;
                    TSS(0, 12) = 2;
                    TSS(0, 16) = 2;
                    TSS(1, 12) = 0xE;
                    TSS(1, 14) = 2;
                    TSS(1, 15) = 1;
                    TSS(1, 16) = 2;
                    m32(D3D_DirtyFlags) = dd;
                    TSS(1, 18) = 1;
                    bool third = m32(prim + 0x174) != 0;
                    TSS(2, 18) = 1;
                    TSS(2, 16) = 2;
                    if (third) {
                        TSS(2, 12) = 0xE;
                        uint32_t d2 = m32(D3D_DirtyFlags) | 0x800;
                        TSS(2, 14) = 2;
                        TSS(2, 15) = 1;
                        TSS(3, 12) = 4;
                        TSS(3, 14) = 1;
                        TSS(3, 15) = 0;
                        TSS(3, 16) = 2;
                        m32(D3D_DirtyFlags) = d2;
                        TSS(3, 18) = 1;
                    } else {
                        TSS(2, 12) = 4;
                        TSS(2, 14) = 1;
                        TSS(2, 15) = 0;
                        uint32_t d2 = m32(D3D_DirtyFlags) | 0x800;
                        TSS(3, 12) = 1;
                        m32(D3D_DirtyFlags) = d2;
                        TSS(3, 16) = 1;
                    }
                } else {
                    TSS(0, 12) = 4;
                    TSS(0, 15) = 0;
                    TSS(0, 16) = 4;
                    TSS(0, 19) = 0;
                    TSS(1, 12) = 1;
                    TSS(1, 16) = 1;
                    TSS(2, 12) = 1;
                    TSS(2, 16) = 1;
                    uint32_t d2 = m32(D3D_DirtyFlags) | 0x800;
                    TSS(3, 12) = 1;
                    m32(D3D_DirtyFlags) = d2;
                    TSS(3, 16) = 1;
                }
            } else {
                uint32_t f = m32(prim + 0x164);
                if (f & 0x200) {
                    if (cull != 1) {
                        Cull(0x900);
                        cull = 1;
                    }
                } else if (f & 0x400) {
                    if (cull != 2) {
                        Cull(0x901);
                        cull = 2;
                    }
                } else if (cull) {
                    Cull(0);
                    cull = 0;
                }
            }
            uint32_t changed = (m32(prim + 0x168) ^ flags) & 0xC23;
            if (changed) {
                PrimFlags(prim, changed);
                flags = m32(prim + 0x168);
            }
            uint32_t mode = BlendMode(m32(prim + 0x168));
            if (mode != blend) {
                PrimBlend(mode);
                blend = mode;
            }
        }
        if (type == 0) {
            BindMesh(prim);
            DrawMesh(prim);
            if (m32(0x002D05E4) && blend == 0 && cull) {
                /* outline: the shader +10 with the cull flipped */
                gcall(0x00128800, 0, {}, regs().set(ESI, m8(prim) + 10));
                Cull(cull == 1 ? 0x901 : 0x900);
                if (!(flags & 0x20)) {
                    uint32_t dd = m32(D3D_DirtyFlags) | 0x800;
                    TSS(0, 12) = 3;
                    m32(D3D_DirtyFlags) = dd;
                    TSS(0, 16) = 3;
                }
                DrawMesh(prim);
                gcall(0x00128800, 0, {}, regs().set(ESI, m8(prim) + (m32(prim + 8) != 1 ? 5 : 0)));
                gcall_at(0x0012CFD6, 0x001394F0, 4, {m32(g_Camera)}, regs().set(EDX, m32(prim + 4)));
                Cull(cull == 1 ? 0x900 : 0x901);
                uint32_t dd = m32(D3D_DirtyFlags) | 0x800;
                TSS(0, 12) = 4;
                m32(D3D_DirtyFlags) = dd;
                TSS(0, 16) = 4;
            }
        } else if (type == 4) {
            uint32_t pk = m32(q.cur + 0xC);
            gcall(D3DDevice_SetStreamSource, 12, {0, m32(pk + 0x188), 0x18});
            uint32_t n3 = (uint32_t)((int32_t)(int16_t)m16(pk) * 3);
            gcall(D3DDevice_DrawIndexedVertices, 12, {5, n3, pk + 4});
            uint32_t caustic = m32(0x002F669C);
            if (caustic) {
                /* a second, modulated layer with the caustic texture */
                SetRS(0x40304, 1, 0x0018143C);
                SetRS(0x40344, 0x306, 0x00181448);
                SetRSOnly(0x40348, 0x300);
                uint32_t dd = m32(D3D_DirtyFlags) | 0x800;
                m32(0x0018144C) = 0x300;
                TSS(0, 12) = 2;
                TSS(0, 16) = 2;
                TSS(1, 12) = 1;
                m32(D3D_DirtyFlags) = dd;
                TSS(1, 16) = 1;
                gcall(D3DDevice_SetTextureFactor, 4, {0xFF808080});
                TSS(0, 0) = 1;
                Dirty(1);
                TSS(0, 1) = 1;
                SetTex(0, m32(m32(m32(0x002F669C) + 4)));
                if (m32(g_CurVertexShader) != 0x12) {
                    gcall(D3DDevice_SetVertexShader_, 4, {m32(0x002F6610)});
                    m32(g_CurVertexShader) = 0x12;
                }
                gcall(D3DDevice_DrawIndexedVertices, 12, {5, (uint32_t)((int32_t)(int16_t)m16(pk) * 3), pk + 4});
                gcall(0x00128800, 0, {}, regs().set(ESI, m8(prim) + (m32(prim + 8) != 1 ? 5 : 0)));
                if (m32(prim + 0x170)) {
                    uint32_t d2 = m32(D3D_DirtyFlags) | 0x800;
                    TSS(0, 12) = 2;
                    TSS(0, 16) = 2;
                    TSS(1, 12) = 0xE;
                    m32(D3D_DirtyFlags) = d2;
                    TSS(1, 16) = 2;
                } else {
                    TSS(0, 12) = 4;
                    TSS(0, 16) = 4;
                    uint32_t d2 = m32(D3D_DirtyFlags) | 0x800;
                    TSS(1, 12) = 1;
                    m32(D3D_DirtyFlags) = d2;
                    TSS(1, 16) = 1;
                }
                if (!(flags & 0x400)) {
                    uint32_t d2 = m32(D3D_DirtyFlags) | 1;
                    TSS(0, 0) = 3;
                    m32(D3D_DirtyFlags) = d2;
                    TSS(0, 1) = 3;
                }
                gcall(D3DDevice_SetTextureFactor, 4, {m32(0x002D05D0)});
                SetRSOnly(0x40304, 0);
                m32(0x0018143C) = 0;
                SetTex(0, TexOf(tex0));
            }
        } else if (type == 6) {
            gcall_at(0x0012D23F, 0x0012BAA0, 0, {});
            SetTex(0, m32(g_DefaultTexture));
            SetTex(1, m32(g_DefaultTexture));
            SetTex(2, m32(g_DefaultTexture));
            uint32_t dd = m32(D3D_DirtyFlags) | 1;
            m32(D3D_DirtyFlags) = dd;
            TSS(0, 0) = 3;
            TSS(0, 1) = 3;
            TSS(0, 3) = 1;
            TSS(0, 4) = 1;
            SetRSOnly(0x40304, 0);
            m32(0x0018143C) = 0;
            SetRSOnly(0x4035C, 0);
            m32(0x00181450) = 0;
            gcall(D3DDevice_SetZEnable, 4, {0});
            SetRSOnly(0x40300, 0);
            m32(0x00181440) = 0;
            Cull(0);
        }
    }
}

/* ---- packet builders ----------------------------------------------------
 * A draw packet (0x188 bytes in the packet heap): +0 shader, +1 camera, +3
 * type (0 mesh, 2 quads, 3 SFX, 4 terrain, 6 pass A, 10 screen quads), +4
 * light block, +8 lit, +0xC alpha ref, +0x10/+0x12 counts, +0x14 world,
 * +0x54 world-view, +0x94 world-view-projection (all transposed for the
 * shader constants), +0xD4.. lighting, +0x114 colour, +0x164 / +0x168
 * flags, +0x16C texture, +0x178.. mesh buffers. */
enum : uint32_t {
    D3DXMatrixMultiply = 0x0014E746,   /* (out, a, b), stdcall */
    g_CameraTable      = 0x002F7E30,   /* 0x210 bytes per camera: projection, screen, viewport */
    g_ViewMatrix       = 0x002F7D70,   /* pointer */
};

/* The frame of a function that aligns its stack (push ebp; mov ebp, esp;
 * and esp, -16; sub esp, n; then pushes): esp as the original's. */
struct AlignedFrame {
    uint32_t saved;
    AlignedFrame(uint32_t sub, uint32_t pushes) : saved(g_esp) { g_esp = ((g_esp - 4) & ~0xFu) - sub - pushes; }
    ~AlignedFrame() { g_esp = saved; }
};
static inline void CopyTransposed(uint32_t dst, uint32_t m)
{
    for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++)
            m32(dst + 4 * (r * 4 + c)) = m32(m + 4 * (c * 4 + r));
}
static inline uint32_t Cam(uint32_t lf) { return g_CameraTable + lf * 0x210; }

/* 0x0012AA30  The packet for an SFX primitive batch (SFXEndPrim /
 * SFXBatchEnd; mode 1 world space, else screen pixels): its matrices, the
 * material layers (0x2FA2CC records, LOD by camera +0x200) with the
 * overrides from 0x2FA2EC applied to copies on this function's stack (the
 * record then points at the copy: bug kept, the pointer outlives the
 * frame), flags and colours. Returns the packet or 0. */
uint32_t RendAPI_QueueSFXPrim(uint32_t mode)
{
    AlignedFrame fr(0x5B4, 0xC);
    const uint32_t S = g_esp;
    const uint32_t M20 = S + 0x20, M60 = S + 0x60, MB0 = S + 0xB0, MF0 = S + 0xF0, M130 = S + 0x130;
    uint32_t pkt = RendAPI_AllocPacket(0x188);
    if (!pkt)
        return 0;
    uint32_t lf = m32(g_LightFrame);
    if (mode == 1) {
        std::memmove(gp(M60), gp(m32(g_ViewMatrix)), 64);
        std::memmove(gp(M130), gp(Cam(lf)), 64);
        std::memmove(gp(M20), gp(Cam(lf) + 0x40), 64);
        for (uint32_t o : {0x24u, 0x34u, 0x44u, 0x54u})
            mf(S + o) = (float)((double)mf(S + o) * -1.0);          /* flip y */
        mf(S + 0x28) = (float)((double)mf(S + 0x28) * 0.5);
        mf(S + 0x38) = (float)((double)mf(S + 0x38) * 0.5);
        mf(S + 0x48) = (float)(((double)mf(S + 0x4C) + mf(S + 0x48)) * 0.5);   /* z to 0..1 */
        mf(S + 0x58) = (float)(((double)mf(S + 0x5C) + mf(S + 0x58)) * 0.5);
    } else {
        double w = ((double)mf(Cam(lf) + 0x1C4) - mf(Cam(lf) + 0x1C0)) * 0.5;
        double h = ((double)mf(Cam(lf) + 0x1CC) - mf(Cam(lf) + 0x1C8)) * 0.5;
        for (int i = 0; i < 16; i++) {
            m32(M60 + 4 * i) = (i % 5 == 0) ? 0x3F800000 : 0;
            m32(M130 + 4 * i) = (i % 5 == 0) ? 0x3F800000 : 0;
            m32(M20 + 4 * i) = (i % 5 == 0) ? 0x3F800000 : 0;
        }
        mf(M130 + 0x30) = (float)-w;                            /* pixels about the centre */
        mf(M130 + 0x34) = (float)-h;
        mf(M20) = (float)(1.0 / w);
        mf(M20 + 0x14) = (float)(-1.0 / h);
    }
    std::memmove(gp(MB0), gp(M60), 64);
    gcall(D3DXMatrixMultiply, 12, {MB0, MB0, M130});
    std::memmove(gp(MF0), gp(MB0), 64);
    gcall(D3DXMatrixMultiply, 12, {MF0, MF0, M20});
    uint32_t cam = Cam(m32(g_LightFrame));
    uint32_t n = m16(0x002FA048);
    for (uint32_t k = 0, rec = 0x002FA2D0; k < n; k++, rec += 0x10) {
        m32(rec + 4) = m32(rec) + m16(rec - 2) * 0x5C;          /* material LOD */
        if (m32(cam + 0x200) < m16(rec - 4))
            m32(rec + 4) = m32(rec) + m32(cam + 0x200) * 0x5C;
    }
    uint32_t buf = S + 0x170;
    for (uint32_t k = 0, slot = 0x002FA2D4; k < n; k++, slot += 0x10) {
        bool copied = false;
        for (uint32_t ov = 0x002FA2EC;; ov += 0x5C) {
            uint32_t f = m32(ov + 8);
            if (f & 0xDFFFFFFFu) {
                uint32_t target = m32(ov);
                if (!target || m32(m32(slot)) == target) {
                    std::memmove(gp(buf), gp(m32(slot)), 0x5C);
                    m32(slot) = buf;
                    m32(buf + 8) |= m32(ov + 8);
                    copied = true;
                    Material_ApplyOverride(ov, m32(slot));
                }
            }
            if (f & 0x20000000)                                 /* last override */
                break;
        }
        if (copied)
            buf += 0x5C;
    }
    uint32_t mat = m32(0x002FA2D4);
    uint32_t flags = (m16(0x002FA04A) & 0x4043) | (m16(0x002FA2DA) & 0x3FB0);
    if (m32(mat + 8) & 0x8010)
        flags |= 0x10;
    flags &= m32(0x002F7E08);
    m8(pkt) = 1;
    m32(pkt + 8) = 1;
    m32(pkt + 0xC) = 0x7F;
    m8(pkt + 3) = 3;
    m8(pkt + 1) = m8(g_LightFrame);
    m16(pkt + 0x10) = 0;
    m16(pkt + 0x12) = 0;
    m32(pkt + 0x178) = m32(pkt + 0x17C) = m32(pkt + 0x180) = m32(pkt + 0x184) = 0;
    m32(pkt + 0x16C) = m32(mat + 0x40);
    m32(pkt + 0xD4) = (m32(g_LightFrame) != 7 && mode) ? 0x3F800000 : 0;
    for (uint32_t o = 0xD8; o <= 0xF0; o += 4)
        m32(pkt + o) = 0;
    if (m8(0x002FA2DA) & 1) {
        m32(pkt + 0xF4) = m32(mat + 0x24);
        m32(pkt + 0xF8) = m32(mat + 0x24);
        m32(pkt + 0xFC) = m32(mat + 0x24);
        m32(pkt + 0x100) = 0x3F800000;
        m32(pkt + 0x104) = m32(mat + 0xC);
        m32(pkt + 0x108) = m32(mat + 0xC);
        m32(pkt + 0x10C) = m32(mat + 0xC);
        m32(pkt + 0x110) = 0x3F800000;
    } else {
        for (uint32_t o = 0xF4; o <= 0x110; o += 4)
            m32(pkt + o) = 0;
        m32(pkt + 8) = 0;
    }
    m32(pkt + 0x114) = m32(mat + 0x18);
    m32(pkt + 0x118) = m32(mat + 0x1C);
    m32(pkt + 0x11C) = m32(mat + 0x20);
    m32(pkt + 0x120) = m32(mat + 0x3C);
    m32(pkt + 0x164) = m16(0x002FA2DA);
    CopyTransposed(pkt + 0x14, M60);
    m32(pkt + 0x168) = flags;
    CopyTransposed(pkt + 0x54, MB0);
    CopyTransposed(pkt + 0x94, MF0);
    return pkt;
}

/* 0x0012A390  Queue 2D screen-space quads (sprites, fonts; from 0x13CC00):
 * verts (0x18-byte vertices, 4 per quad), counts, texture, colour, flags,
 * sort key. One packet with the pixel-to-clip matrices (the camera's
 * rectangle, z -0.5) and a list-2 entry per quad with a copy of its
 * vertices. Bug kept: a quad that gets no room reuses the same vertices
 * for the next one. */
void RendAPI_QueueQuads(uint32_t verts, int32_t nverts, uint32_t a2, int32_t a3, uint32_t tex, uint32_t colour,
                        uint32_t flags, uint32_t key)
{
    AlignedFrame fr(0x164, 0xC);
    const uint32_t S = g_esp;
    const uint32_t M20 = S + 0x20, M70 = S + 0x70, MB0 = S + 0xB0, MF0 = S + 0xF0, M130 = S + 0x130;
    if (nverts < 1 || !verts || a3 < 1 || !a2)
        return;
    uint32_t pkt = RendAPI_AllocPacket(0x188);
    uint32_t lf = m32(g_LightFrame);
    float w = (float)(((double)mf(Cam(lf) + 0x1C4) - mf(Cam(lf) + 0x1C0)) * 0.5);
    float h = (float)(((double)mf(Cam(lf) + 0x1CC) - mf(Cam(lf) + 0x1C8)) * 0.5);
    mf(S + 0x10) = w;
    mf(S + 0x14) = h;
    gcall_at(0x0012A41D, 0x000D6A10, 0, {}, regs().set(EAX, MB0));        /* identity */
    std::memmove(gp(M70), gp(MB0), 64);
    for (int i = 0; i < 16; i++) {
        m32(MF0 + 4 * i) = (i % 5 == 0) ? 0x3F800000 : 0;
        m32(M130 + 4 * i) = (i % 5 == 0) ? 0x3F800000 : 0;
    }
    mf(MF0 + 0x30) = -w;                                    /* pixels about the centre, z -0.5 */
    mf(MF0 + 0x34) = -h;
    m32(MF0 + 0x38) = 0xBF000000;
    mf(M130) = (float)(1.0 / w);
    mf(M130 + 0x14) = (float)(-1.0 / h);
    gcall(D3DXMatrixMultiply, 12, {M70, M70, MF0});
    std::memmove(gp(M20), gp(M70), 64);
    gcall(D3DXMatrixMultiply, 12, {M20, M20, M130});
    if (pkt) {
        m8(pkt) = 0;
        m32(pkt + 8) = 0;
        m32(pkt + 0xC) = 0x7F;
        m8(pkt + 3) = 2;
        m8(pkt + 1) = m8(g_LightFrame);
        m16(pkt + 0x10) = (uint16_t)nverts;
        m16(pkt + 0x12) = (uint16_t)a3;
        m32(pkt + 0x178) = m32(pkt + 0x17C) = m32(pkt + 0x180) = m32(pkt + 0x184) = 0;
        m32(pkt + 0x16C) = tex;
        m32(S + 0x64) = m32(verts);                         /* the light lookup position */
        mf(S + 0x68) = (float)(double)mf(verts + 4);
        mf(S + 0x6C) = (float)(double)mf(verts + 8);
        m32(pkt + 4) = gcall(LightLookup, 0, {}, regs().set(EAX, m32(g_LightFrame)).set(ECX, m32(g_Camera)).set(EDX, S + 0x64));
        for (uint32_t o = 0xD4; o <= 0x110; o += 4)
            m32(pkt + o) = 0;
        m32(pkt + 0x114) = m32(colour);
        m32(pkt + 0x118) = m32(colour + 4);
        m32(pkt + 0x11C) = m32(colour + 8);
        m32(pkt + 0x120) = m32(colour + 0xC);
        m32(pkt + 0x164) = 0;
        m32(pkt + 0x168) = flags & m32(0x002F7E08);
        CopyTransposed(pkt + 0x14, MB0);
        CopyTransposed(pkt + 0x54, M70);
        CopyTransposed(pkt + 0x94, M20);
    }
    if (nverts <= 0)
        return;
    const double k = 0.25;                                  /* 0x251FD8: the mean of four */
    for (uint32_t quads = (((uint32_t)nverts - 1) >> 2) + 1; quads; quads--) {
        uint32_t sub = RendAPI_AllocPacket(0x60);
        m32(S + 0x10) = sub;
        uint32_t e = SortEntry(Q_Sort2, 0x10);
        if (!sub || !e)
            continue;
        std::memmove(gp(sub), gp(verts), 0x60);
        m32(e) = key;
        m32(e + 8) = pkt;
        m32(e + 0xC) = sub;
        uint32_t v = verts;
        verts += 0x60;
        /* x and y partly rounded to float on the way, as the original stores them */
        float sx = (float)((double)mf(v) + mf(v + 0x18));
        double sy = (double)mf(v + 4) + mf(v + 0x1C);
        double sz = (double)mf(v + 8) + mf(v + 0x20);
        sx = (float)((double)sx + mf(v + 0x30));
        float sy2 = (float)(sy + mf(v + 0x34));
        sz += mf(v + 0x38);
        double X = (double)sx + mf(v + 0x48), Y = (double)sy2 + mf(v + 0x4C), Z = sz + mf(v + 0x50);
        double d = Z * mf(M20 + 0x28) * k + Y * mf(M20 + 0x18) * k;
        d += X * mf(M20 + 8) * k;
        mf(e + 4) = (float)(d + mf(M20 + 0x38));
    }
}

/* The tile world matrix (scale s in x and y, 0x2069A4 in z, at (x, y)) and
 * its products with the camera's projection and screen matrices, as the map
 * and decal packets build them. The screen matrix is the camera's with y
 * flipped and z mapped to 0..1. Frame offsets are the original's. */
static void TileMatrices(uint32_t S, uint32_t screen, uint32_t wp, uint32_t s, uint32_t x, uint32_t y)
{
    uint32_t lf = m32(g_LightFrame);
    const uint32_t W = S + 0xD0, P = S + 0x110, WVP = S + 0x90;
    for (int i = 0; i < 16; i++)
        m32(W + 4 * i) = 0;
    m32(W) = s;
    m32(W + 0x14) = s;
    m32(W + 0x28) = m32(0x002069A4);
    m32(W + 0x30) = x;
    m32(W + 0x34) = y;
    m32(W + 0x3C) = 0x3F800000;
    std::memmove(gp(P), gp(Cam(lf)), 64);
    std::memmove(gp(screen), gp(Cam(lf) + 0x40), 64);
    for (uint32_t o : {0x4u, 0x14u, 0x24u, 0x34u})
        mf(screen + o) = (float)((double)mf(screen + o) * -1.0);
    mf(screen + 8) = (float)((double)mf(screen + 8) * 0.5);
    mf(screen + 0x18) = (float)((double)mf(screen + 0x18) * 0.5);
    std::memmove(gp(wp), gp(W), 64);
    mf(screen + 0x28) = (float)(((double)mf(screen + 0x2C) + mf(screen + 0x28)) * 0.5);
    mf(screen + 0x38) = (float)(((double)mf(screen + 0x3C) + mf(screen + 0x38)) * 0.5);
    gcall(D3DXMatrixMultiply, 12, {wp, wp, P});
    std::memmove(gp(WVP), gp(wp), 64);
    gcall(D3DXMatrixMultiply, 12, {WVP, WVP, screen});
}

/* 0x00129900  The packet for a map tile (from the map renderer 0x13D4D0):
 * up to three material layers (tile +0, +4, +8 with textures +0xC..+0x14),
 * type 4 (terrain) at scale s, position (x, y). */
uint32_t RendAPI_QueueMapTile(uint32_t tile, uint32_t s, uint32_t x, uint32_t y)
{
    AlignedFrame fr(0x144, 0xC);
    const uint32_t S = g_esp;
    uint32_t pkt = RendAPI_AllocPacket(0x188);
    if (!pkt)
        return 0;
    TileMatrices(S, S + 0x50, S + 0x10, s, x, y);
    uint32_t m0 = m32(tile), m2 = m32(tile + 8), m1 = m32(tile + 4);
    m8(pkt) = 2;
    m32(pkt + 8) = 1;
    m32(pkt + 0xC) = 0x7F;
    m8(pkt + 3) = 4;
    m8(pkt + 1) = m8(g_LightFrame);
    m16(pkt + 0x10) = 0;
    m16(pkt + 0x12) = 0;
    m32(pkt + 0x178) = m32(pkt + 0x17C) = m32(pkt + 0x180) = m32(pkt + 0x184) = 0;
    m32(pkt + 0xF4) = m32(m0 + 0x24);
    m32(pkt + 0xF8) = m32(m0 + 0x28);
    m32(pkt + 0xFC) = m32(m0 + 0x2C);
    m32(pkt + 0x100) = 0;
    m32(pkt + 0x104) = m32(m0 + 0xC);
    m32(pkt + 0x108) = m32(m0 + 0x10);
    m32(pkt + 0x10C) = m32(m0 + 0x14);
    m32(pkt + 0x110) = 0;
    m32(pkt + 0x114) = m32(m0 + 0x18);
    m32(pkt + 0x118) = m32(m0 + 0x1C);
    m32(pkt + 0x11C) = m32(m0 + 0x20);
    m32(pkt + 0x120) = m32(m0 + 0x3C);
    m32(pkt + 0xD4) = 0x3F800000;
    m32(pkt + 0xD8) = 0;
    m32(pkt + 0xDC) = m32(m0 + 0x54);
    m32(pkt + 0xE0) = m32(m0 + 0x58);
    m32(pkt + 0x16C) = m32(tile + 0xC);
    if (m1) {
        m32(pkt + 0x170) = m32(tile + 0x10);
        m32(pkt + 0xE4) = m32(m1 + 0x54);
        m32(pkt + 0xE8) = m32(m1 + 0x58);
        if (m2) {
            m32(pkt + 0x174) = m32(tile + 0x14);
            m32(pkt + 0xEC) = m32(m2 + 0x54);
            m32(pkt + 0xF0) = m32(m2 + 0x58);
        } else
            m32(pkt + 0x174) = 0;
    } else {
        m32(pkt + 0x170) = 0;
        m32(pkt + 0x174) = 0;
    }
    CopyTransposed(pkt + 0x14, S + 0xD0);
    m32(pkt + 0x164) = 0x200;
    m32(pkt + 0x168) = 0x803;
    CopyTransposed(pkt + 0x54, S + 0x10);
    CopyTransposed(pkt + 0x94, S + 0x90);
    return pkt;
}

/* 0x00129DF0  The packet (0x154 bytes: matrices at +0, +0x40, +0x80) for a
 * decal tile (SFXTileDraw): material colours times the colour argument. */
uint32_t RendAPI_QueueDecalTile(uint32_t mat, uint32_t colour, uint32_t s, uint32_t x, uint32_t y)
{
    AlignedFrame fr(0x144, 0xC);
    const uint32_t S = g_esp;
    uint32_t pkt = RendAPI_AllocPacket(0x154);
    if (!pkt)
        return 0;
    TileMatrices(S, S + 0x10, S + 0x50, s, x, y);
    auto mul = [&](uint32_t to, uint32_t from, uint32_t c) { mf(pkt + to) = (float)((double)mf(mat + from) * mf(colour + c)); };
    mul(0xE0, 0x24, 0);
    mul(0xE4, 0x28, 4);
    m32(pkt + 0xEC) = 0;
    mul(0xE8, 0x2C, 8);
    mul(0xF0, 0xC, 0);
    mul(0xF4, 0x10, 4);
    m32(pkt + 0xFC) = 0;
    mul(0xF8, 0x14, 8);
    mul(0x100, 0x18, 0);
    mul(0x104, 0x1C, 4);
    mul(0x108, 0x20, 8);
    mul(0x10C, 0x3C, 0xC);
    CopyTransposed(pkt, S + 0xD0);
    for (uint32_t o = 0xC4; o <= 0xDC; o += 4)
        m32(pkt + o) = 0;
    m32(pkt + 0xC0) = 0x3F800000;
    CopyTransposed(pkt + 0x40, S + 0x50);
    CopyTransposed(pkt + 0x80, S + 0x90);
    return pkt;
}

/* 0x00128E30  Queue a mesh draw (CRendXBMesh::Render 0x13E860; eax = its
 * position): LOD from the integer part of lod (+1 blended in when the
 * fraction is not ~0), material LOD and overrides per material record
 * (copies on this function's stack, as 0x12AA30), an environment-map
 * texture (0x2F6CD4) shifting the texture coordinates with the view, the
 * packet and a list-1 entry (or list 2 for blended materials) keyed by key,
 * sorted by the view-space depth. Bugs kept: a list-2 entry is made even
 * when there was no room for its packet (prim 0), a list-1 entry without
 * its +0xC; the material records keep pointers into this frame. */
void RendAPI_QueueMesh(uint32_t pos, uint32_t mesh, uint32_t overrides, uint32_t key, uint32_t colour, float lod)
{
    AlignedFrame fr(0x204, 0xC);
    const uint32_t S = g_esp;
    const uint32_t MA0 = S + 0xA0, ME0 = S + 0xE0, M60 = S + 0x60, M120 = S + 0x120, P = S + 0x1D0;
    if ((int16_t)m16(mesh + 0xA) < 2 || (int16_t)m16(mesh + 8) < 1)
        return;
    uint32_t cam = Cam(m32(g_LightFrame));
    int32_t nrec = (int16_t)m16(mesh + 8);
    for (uint32_t r = m32(mesh + 0xC), k = (uint32_t)nrec; k; k--, r += 0x10) {
        m32(r + 8) = m32(r + 4) + m16(r + 2) * 0x5C;            /* material LOD */
        if (m32(cam + 0x200) < m16(r))
            m32(r + 8) = m32(r + 4) + m32(cam + 0x200) * 0x5C;
    }
    uint32_t lf = m32(g_LightFrame);
    std::memmove(gp(MA0), gp(m32(g_ViewMatrix)), 64);
    std::memmove(gp(P), gp(Cam(lf)), 64);
    std::memmove(gp(M120), gp(Cam(lf) + 0x40), 64);
    for (uint32_t o : {0x4u, 0x14u, 0x24u, 0x34u})
        mf(M120 + o) = (float)((double)mf(M120 + o) * -1.0);
    std::memmove(gp(ME0), gp(MA0), 64);
    mf(M120 + 8) = (float)((double)mf(M120 + 8) * 0.5);
    mf(M120 + 0x18) = (float)((double)mf(M120 + 0x18) * 0.5);
    mf(M120 + 0x28) = (float)(((double)mf(M120 + 0x2C) + mf(M120 + 0x28)) * 0.5);
    mf(M120 + 0x38) = (float)(((double)mf(M120 + 0x3C) + mf(M120 + 0x38)) * 0.5);
    gcall(D3DXMatrixMultiply, 12, {ME0, ME0, P});
    std::memmove(gp(M60), gp(ME0), 64);
    gcall(D3DXMatrixMultiply, 12, {M60, M60, M120});
    m32(S + 0x1C) = 0;                                          /* the second LOD entry */
    double d = (double)mf(M60 + 0x28) * mf(pos + 8) + (double)mf(M60 + 0x18) * mf(pos + 4);
    d += (double)mf(M60 + 8) * mf(pos);
    mf(S + 0x2C) = (float)(d + mf(M60 + 0x38));                 /* depth */
    double l = lod;
    uint64_t lb;
    std::memcpy(&lb, &l, 8);
    gcall_at(0x00129046, 0x001488BE, 0, {(uint32_t)lb, (uint32_t)(lb >> 32), S + 0x168});   /* modf */
    mf(S + 0x18) = (float)fpop();                               /* fraction */
    double ip;
    std::memcpy(&ip, gp(S + 0x168), 8);
    fpush(ip);
    int32_t lo = (int32_t)gcall_at(0x00129059, 0x0014EFA4, 0, {});             /* _ftol */
    if (lo < 0)
        lo = 0;
    int32_t last = (int16_t)m16(mesh + 0xA) - 2;
    if (lo > last)
        lo = last;
    int32_t next = lo + 1;
    if (next < 0)
        next = 0;
    if (next > last)
        next = last;
    uint32_t lods = m32(mesh + 0x10);                            /* 0x34-byte entries */
    uint32_t e0 = lods + lo * 0x34;
    m32(S + 0x34) = e0 + 0x34;
    m32(S + 0x38) = m32(e0 + 0x38);
    m32(S + 0x40) = lods;
    if (mf(S + 0x18) > 9.999999747e-05f || mf(S + 0x18) < -9.999999747e-05f)
        m32(S + 0x1C) = lods + (next + 1) * 0x34;
    m32(S + 0x48) = m32(lods + 4);
    uint32_t recs = m32(mesh + 0xC);
    m32(S + 0x20) = m32(pos);                                    /* to view space for the light */
    m32(S + 0x24) = m32(pos + 4);
    m32(S + 0x28) = m32(pos + 8);
    gcall_at(0x001290F4, 0x00056340, 0, {}, regs().set(ECX, MA0).set(EAX, S + 0x20));
    m32(S + 0x44) = gcall(LightLookup, 0, {}, regs().set(EAX, m32(g_LightFrame)).set(ECX, m32(g_Camera)).set(EDX, S + 0x20));
    int32_t n = (int16_t)m16(mesh + 8);
    if (!n)
        return;
    m32(S + 0xC) = recs + 8;
    for (m32(S + 0x30) = (uint32_t)n; m32(S + 0x30); m32(S + 0x30)--, m32(S + 0xC) += 0x10) {
        uint32_t slot = m32(S + 0xC);                            /* &record.material */
        if (overrides) {
            for (uint32_t ov = overrides + 8;; ov += 0x5C) {
                uint32_t f = m32(ov);
                if (f & 0xDFFFFFFFu) {
                    uint32_t target = m32(ov - 8);
                    if (!target || m32(m32(slot)) == target) {
                        std::memmove(gp(S + 0x170), gp(m32(slot)), 0x5C);
                        m32(slot) = S + 0x170;
                        m32(S + 0x178) |= m32(ov);
                        Material_ApplyOverride(ov - 8, m32(slot));
                        if (m32(ov - 4))
                            m32(m32(slot) + 4) = m32(ov - 4);
                    }
                }
                if (f & 0x20000000)
                    break;
            }
        }
        uint32_t mat = m32(slot);
        double extra = 0;                                        /* kept on the x87 stack */
        m32(S + 0x10) = 0;
        m32(S + 0x14) = 0;
        m32(S + 0x20) = 0;
        m32(S + 0x24) = 0;
        m32(S + 0x58) = 0;
        m32(S + 0x5C) = 0;
        uint32_t tx = m32(mat + 4);
        if (tx && m32(tx) == m32(0x002F6CD4)) {                  /* environment map */
            m32(S + 0x58) = m32(tx + 0x54);
            extra = mf(tx + 0x3C);
            m32(S + 0x10) = 0x10;
            m32(S + 0x5C) = m32(tx + 0x58);
            mf(S + 0x20) = (float)((double)mf(MA0 + 0x30) * mf(tx + 0x50));
            mf(S + 0x24) = (float)((double)mf(MA0 + 0x34) * mf(tx + 0x50));
            mf(S + 0x14) = (float)((double)mf(tx + 0x3C) * 0.0099999998f);
        }
        uint32_t flags = (m32(mesh) & 0x4043) | (m16(slot + 6) & 0x3FB0);
        uint32_t mflags = m32(mat + 8);
        if (mflags & 0x8010)
            flags |= 0x10;
        flags &= m32(0x002F7E08);
        if (colour && mf(colour + 0xC) < 1.0f)
            flags |= 0x10;
        if (mflags & 0x100000)
            flags |= 0x1000;
        uint32_t pkt = RendAPI_AllocPacket(0x188);
        if (pkt) {
            m32(S + 0x3C) = pkt;
            if (m32(S + 0x1C))
                m8(pkt) = 4;
            else
                m8(pkt) = m32(S + 0x10) ? m8(S + 0x10) : 3;
            m32(pkt + 4) = m32(S + 0x44);
            m32(pkt + 8) = 1;
            m32(pkt + 0xC) = 0x7F;
            m8(pkt + 3) = 0;
            m8(pkt + 1) = m8(g_LightFrame);
            m16(pkt + 0x10) = m16(S + 0x38);
            m16(pkt + 0x12) = m16(S + 0x48);
            m32(pkt + 0x178) = m32(S + 0x40);
            m32(pkt + 0x180) = m32(S + 0x1C);
            m32(pkt + 0x17C) = m32(S + 0x34);
            m32(pkt + 0x184) = 0;
            m32(pkt + 0x16C) = m32(mat + 0x40);
            m32(pkt + 0xD4) = m32(g_LightFrame) == 7 ? 0 : 0x3F800000;
            m32(pkt + 0xD8) = 0;
            mf(pkt + 0xDC) = (float)((double)mf(S + 0x20) + mf(mat + 0x54));
            mf(pkt + 0xE0) = (float)((double)mf(S + 0x24) + mf(mat + 0x58));
            m32(pkt + 0xEC) = m32(S + 0x58);
            m32(pkt + 0xE8) = 0;
            m32(pkt + 0xF0) = m32(S + 0x5C);
            mf(pkt + 0xE4) = (float)extra;
            uint32_t ent = m32(S + 0x34);
            m32(pkt + 0x124) = m32(ent + 0xC);
            m32(pkt + 0x128) = m32(ent + 0x10);
            m32(pkt + 0x12C) = m32(ent + 0x14);
            m32(pkt + 0x130) = 0x3A000000;
            if (uint32_t e2 = m32(S + 0x1C)) {
                m32(pkt + 0x134) = m32(e2 + 0xC);
                m32(pkt + 0x138) = m32(e2 + 0x10);
                m32(pkt + 0x13C) = m32(e2 + 0x14);
                m32(pkt + 0x140) = m32(S + 0x18);
            }
            if (m8(slot + 6) & 1) {
                m32(pkt + 0xF4) = m32(mat + 0x24);
                m32(pkt + 0xF8) = m32(mat + 0x28);
                m32(pkt + 0xFC) = m32(mat + 0x2C);
                m32(pkt + 0x100) = 0;
                m32(pkt + 0x104) = m32(mat + 0xC);
                m32(pkt + 0x108) = m32(mat + 0x10);
                m32(pkt + 0x10C) = m32(mat + 0x14);
            } else {
                for (uint32_t o = 0xF4; o <= 0x10C; o += 4)
                    m32(pkt + o) = 0;
            }
            m32(pkt + 0x110) = 0;
            m32(pkt + 0x114) = m32(mat + 0x18);
            m32(pkt + 0x118) = m32(mat + 0x1C);
            m32(pkt + 0x11C) = m32(mat + 0x20);
            m32(pkt + 0x120) = m32(mat + 0x3C);
            if (colour) {
                auto mul = [&](uint32_t o, uint32_t c) { mf(pkt + o) = (float)((double)mf(colour + c) * mf(pkt + o)); };
                mul(0xF4, 0); mul(0xF8, 4); mul(0xFC, 8);
                mul(0x104, 0); mul(0x108, 4); mul(0x10C, 8);
                mul(0x114, 0); mul(0x118, 4); mul(0x11C, 8);
                mul(0x120, 0xC);
            }
            m32(pkt + 0x164) = m32(mesh);
            m32(pkt + 0x168) = flags;
            if (mflags & 0x200000)
                m32(pkt + 0x164) &= 0xFFFFF9FFu;                /* no culling */
            else if (mflags & 0x1000000) {                       /* flipped culling */
                uint32_t c = m32(pkt + 0x164);
                if (c & 0x200)
                    m32(pkt + 0x164) = (c & ~0x200u) | 0x400;
                else if (c & 0x400)
                    m32(pkt + 0x164) = (c & ~0x400u) | 0x200;
            }
            if (m32(mat + 8) & 0x400000)
                m32(pkt + 0x168) = flags & ~1u;
            if (m32(mat + 8) & 0x800000)
                m32(pkt + 0x168) &= ~2u;
            if (flags & 0x20) {                                  /* alpha test reference */
                double a = (double)mf(pkt + 0x120) * 127.0;
                if (a < 0)
                    a = 0;
                else if (a > 255.0)
                    a = 255.0;
                m32(pkt + 0xC) = fbits(MagicRound(a)) + 0xB4C00000u;
            }
            CopyTransposed(pkt + 0x14, MA0);
            CopyTransposed(pkt + 0x54, ME0);
            CopyTransposed(pkt + 0x94, M60);
        }
        uint32_t m0 = m32(mesh);
        uint32_t e;
        if ((m0 & 0x10000) || (!(flags & 0x1010) && !(m0 & 0x20000))) {
            e = SortEntry(Q_Sort1, 0x10);                        /* opaque */
            if (!e || !pkt)
                continue;
        } else {
            e = SortEntry(Q_Sort2, 0x10);                        /* blended */
            if (!e)
                continue;
            m32(e + 0xC) = 0;
        }
        mf(e + 4) = (float)((double)mf(S + 0x2C) - mf(S + 0x14));
        m32(e) = key;
        m32(e + 8) = pkt;
    }
}

/* 0x0012F480  CHierarchyAnimator::Animate(CRender *render, int): advance
 * the eight fades and blend the base track and the overlays (Blend
 * 0x12FAD0, two BlendBuffers on this frame: {root, weight, root2, weight2,
 * flags, bones, int angles[], float weights[]}) into bone angles (int32
 * turns to radians, pi * 2^-31) and root motion. When a fade's trigger
 * falls inside this step the step is split: the part up to the trigger is
 * written to a free trigger buffer (16 x 0x190 at 0x2D05F0, claimed with
 * the frame key) that ApplyTriggerKey hands over later, the rest to the
 * local buffer handed to the render's effect (vtable slot 16) here. */
uint32_t CHierarchyAnimator_Animate(uint32_t self, uint32_t render)
{
    CHierarchyAnimator *a = hanim(self);
    GuestFrame f(0x650);
    const uint32_t B = g_esp;
    mf(B + 0x18) = (float)((double)3.1415927f * 4.656612873e-10f);     /* bone angle unit */
    m32(B + 0x2C) = self;
    m32(B + 0x28) = m32(g_FrameTime);
    a->m_pTriggerKey = 0;
    m32(B + 0xC) = B + 0x4C0;                                         /* bone output */
    m32(B + 0x30) = 1;                                                /* passes */
    m32(B + 0x10) = 0xBF800000;                                       /* first trigger: none */
    m32(B + 0x34) = gva(&a->m_Fades[0]);
    for (int i = 0; i < 8; i++) {
        gcall_at(0x0012F4E0, 0x0012E910, 4, {m32(B + 0x28)}, regs().set(ESI, gva(&a->m_Fades[i])));   /* TestTriggers */
        double t = fpop();
        if (t > mf(B + 0x10))
            mf(B + 0x10) = (float)t;
    }
    if (mf(B + 0x10) > -1.0f) {
        uint32_t key = m32(m32(0x002F6880) + 0x38);
        int i = 0;
        while (i < 16 && m32(0x002D05F0 + i * 0x190) == key)
            i++;
        if (i != 16) {
            uint32_t buf = 0x002D05F0 + i * 0x190;
            a->m_pTriggerKey = buf;
            m32(B + 0xC) = buf;
            m32(buf) = key;
            m32(B + 0x28) = m32(B + 0x10);
            m32(B + 0x30) = 2;
        }
    }
    uint32_t r1 = 0, r2 = 0;
    {
        GuestFrame fb(4);                                                  /* ebx, popped before the effect call */
        const uint32_t T = g_esp;
        const uint32_t bufA = T + 0x29C, bufB = T + 0x74;
        do {
            uint32_t ended = 0;
            for (uint32_t i = 0, fd = m32(T + 0x38); i < 8; i++, fd += 0x40)
                ended |= gcall_at(0x0012F5D8, 0x0012EB30, 16, {fd, m32(T + 0x2C), i >= 4 ? 1u : 0u, a->m_MessageObject.h});
            if (ended) {
                a->m_18 = 1;
                if (a->m_pMovement)
                    *(CVector *)gp(a->m_pMovement) = *(CVector *)gp(NullVector);
            }
            m32(T + 0x3C) = 0;
            r1 = gcall(0x0012FAD0, 8, {self, bufA}, regs().set(EAX, m32(T + 0x38)));     /* the base track */
            m32(T + 0x40) = r1;
            r2 = gcall(0x0012FAD0, 8, {self, bufB}, regs().set(EAX, a->m_pOverlays));
            m32(T + 0x14) = r2;
            if (r1 | r2) {
                uint32_t fA = r1 ? m32(bufA + 0x20) : 0, fB = r2 ? m32(bufB + 0x20) : 0;
                uint32_t out = m32(T + 0x10);
                uint32_t any = fA | fB;
                if (any & 1) {                                             /* root position */
                    m32(out + 4) = m32(bufA);
                    m32(out + 8) = m32(bufA + 4);
                    m32(out + 0xC) = m32(bufA + 8);
                    if (fA & fB & 1) {
                        double w = mf(bufB + 0xC);
                        double dx = (double)mf(bufB) - mf(bufA), dy = (double)mf(bufB + 4) - mf(bufA + 4);
                        float dz = (float)((double)mf(bufB + 8) - mf(bufA + 8));
                        float wx = (float)(dx * w);
                        double wy = dy * w, wz = (double)dz * w;
                        mf(out + 4) = (float)((double)wx + mf(out + 4));
                        mf(out + 8) = (float)(wy + mf(out + 8));
                        mf(out + 0xC) = (float)(wz + mf(out + 0xC));
                    } else if (fB & 1) {
                        m32(out + 4) = m32(bufB);
                        m32(out + 8) = m32(bufB + 4);
                        m32(out + 0xC) = m32(bufB + 8);
                    }
                } else {
                    m32(out + 4) = m32(NullVector);
                    m32(out + 8) = m32(NullVector + 4);
                    m32(out + 0xC) = m32(NullVector + 8);
                }
                if (any & 2) {                                             /* root motion */
                    m32(T + 0x20) = m32(bufA + 0x10);
                    m32(T + 0x24) = m32(bufA + 0x14);
                    m32(T + 0x28) = m32(bufA + 0x18);
                    m32(T + 0x3C) = 1;
                    if (fA & fB & 2) {
                        double w = mf(bufB + 0x1C);
                        double dx = (double)mf(bufB + 0x10) - mf(bufA + 0x10), dy = (double)mf(bufB + 0x14) - mf(bufA + 0x14);
                        float dz = (float)((double)mf(bufB + 0x18) - mf(bufA + 0x18));
                        float wx = (float)(dx * w);
                        double wy = dy * w, wz = (double)dz * w;
                        mf(T + 0x20) = (float)((double)wx + mf(bufA + 0x10));
                        mf(T + 0x24) = (float)((double)mf(T + 0x24) + wy);
                        mf(T + 0x28) = (float)((double)mf(T + 0x28) + wz);
                    } else if (fB & 2) {
                        m32(T + 0x20) = m32(bufB + 0x10);
                        m32(T + 0x24) = m32(bufB + 0x14);
                        m32(T + 0x28) = m32(bufB + 0x18);
                    }
                } else {
                    m32(T + 0x20) = m32(NullVector);
                    m32(T + 0x24) = m32(NullVector + 4);
                    m32(T + 0x28) = m32(NullVector + 8);
                }
                uint32_t dst = out + 0x10;
                double unit = mf(T + 0x1C);
                if (r1 && r2) {                                            /* blend the angles */
                    int32_t n = (int32_t)m32(bufA + 0x24);
                    uint32_t pa = bufA + 0x28, pb = bufB + 0x28, pw = bufB + 0x1A8;
                    uint32_t end = dst + n * 12;
                    do {                                                   /* at least one bone */
                        for (int c = 0; c < 3; c++, pa += 4, pb += 4, dst += 4) {
                            int32_t av = (int32_t)m32(pa), d = (int32_t)(m32(pb) - m32(pa));
                            mf(dst) = (float)(((double)d * mf(pw) + av) * unit);
                        }
                        pw += 4;
                    } while (dst < end);
                } else {
                    int32_t n = (int32_t)m32(bufA + 0x24);
                    uint32_t p = bufA + 0x28;
                    if (r2) {
                        n = (int32_t)m32(bufB + 0x24);
                        p = bufB + 0x28;
                    }
                    for (; n > 0; n--)
                        for (int c = 0; c < 3; c++, p += 4, dst += 4) {
                            double v = (double)(int32_t)m32(p);
                            if ((int32_t)m32(p) < 0)
                                v += 4294967296.0;                        /* as unsigned */
                            mf(dst) = (float)(v * unit);
                        }
                }
            }
            mf(T + 0x2C) = (float)((double)mf(g_FrameTime) - mf(T + 0x2C));
            m32(T + 0x34) -= 1;
            m32(T + 0x10) = T + 0x4C4;
        } while ((int32_t)m32(T + 0x34) > 0);
    }
    if (!(r2 | r1))
        return 0;                                                     /* eax: the pass count, run down */
    const uint32_t local = B + 0x4C0;
    if (m32(B + 0x38)) {
        mf(local + 4) = (float)((double)mf(local + 4) + mf(B + 0x1C));
        mf(local + 8) = (float)((double)mf(local + 8) + mf(B + 0x20));
        mf(local + 0xC) = (float)((double)mf(local + 0xC) + mf(B + 0x24));
        uint32_t mv = a->m_pMovement;
        m32(mv) = m32(B + 0x1C);
        m32(mv + 4) = m32(B + 0x20);
        m32(mv + 8) = m32(B + 0x24);
    }
    uint32_t fd = m32(B + 0x34);
    while (!m32(fd + 0xC))
        fd += 0x40;
    uint32_t anim = m32(fd + 0xC);
    uint32_t fx = ((CRender *)XBOX_PTR(render))->m_pEffect;
    return gcall(m32(m32(fx) + 0x40), 12, {local + 4, local + 0x10, m32(anim + 0x1C)}, regs().set(ECX, fx));
}
/* 0x0012FAD0  CHierarchyAnimator::Blend(CAnimFade *fades (eax), BlendBuffer
 * *out): sample the four fades from `fades` at their times into 0x228-byte
 * BlendBuffers on the frame ({root, weight, root2 (root movement), weight2,
 * flags (1 root, 2 root movement), bones, int angles[3 * 32], float bone
 * weights[32]}; key frames are {time, root, packed 10:10:10 angles}), then
 * blend them into out: roots by weight, each angle around the reference
 * that keeps every other angle in the shortest unsigned distance. Returns
 * the number of fades with an animation (one is copied as it is). */
static uint32_t Blend_ftol(double v)
{
    fpush(v);
    return gcall(0x0014EFA4, 0, {});                               /* _ftol */
}

uint32_t CHierarchyAnimator_Blend(uint32_t self, uint32_t fades, uint32_t out)
{
    GuestFrame f(0x900);
    const uint32_t S = g_esp;
    uint32_t ebp = m32(S + 0x30);                                  /* read before it is set */
    uint32_t n = 0, motion = 0, rec = S + 0x60;
    for (int i = 0; i < 4; i++) {
        CAnimFade *fa = fade(fades + i * 0x40);
        uint32_t anim = fa->m_pAnim;
        if (!anim)
            continue;
        n++;
        uint32_t cur = fa->m_pFirstFrame, prev = cur - m16(anim + 0x16);
        double t;
        if (cur >= fa->m_pEndFrame) {
            t = 0.0;                                               /* past the end: the last frame */
            cur = prev;
        } else
            t = ((double)fa->m_Time - mf(prev)) / ((double)mf(cur) - mf(prev));
        m32(rec + 0x20) = 1;
        m32(rec + 0x1C) = 0;
        if (fa->m_3C && hanim(self)->m_pMovement) {
            m32(rec + 0x10) = fa->m_18;
            m32(rec + 0x14) = fa->m_1C;
            m32(rec + 0x18) = fa->m_20;
            m32(rec + 0x20) = 3;
            mf(rec + 0x1C) = (float)((double)mf(anim + 0x2C) * fa->m_Weight);
            motion = 1;
        }
        for (int c = 0; c < 3; c++) {
            double p = mf(prev + 4 + c * 4);
            mf(rec + c * 4) = (float)(((double)mf(cur + 4 + c * 4) - p) * t + p);
        }
        mf(rec + 0xC) = (float)((double)mf(anim + 0x2C) * fa->m_Weight);
        uint32_t nb = m16(anim + 0x14), mask = m32(anim + 0x18);
        m32(rec + 0x24) = nb;
        uint32_t pa = prev + 0x10, pc = cur + 0x10, bw = anim + 0x30, ow = rec + 0x1A8;
        uint32_t p = rec + 0x28, end = p + nb * 12;
        do {                                                       /* at least one bone */
            if (mask & 1) {
                uint32_t a = m32(pa), b = m32(pc);
                pa += 4;
                pc += 4;
                uint32_t x = a << 22, y = (a & 0xFFFFFC00u) << 12, z = (a & 0xFFF00000u) << 2;
                m32(p) = Blend_ftol((double)(int32_t)((b << 22) - x) * t) + x;
                m32(p + 4) = Blend_ftol((double)(int32_t)(((b & 0xFFFFFC00u) << 12) - y) * t) + y;
                m32(p + 8) = Blend_ftol((double)(int32_t)(((b & 0xFFF00000u) << 2) - z) * t) + z;
                ebp = z;
                mf(ow) = (float)((double)fa->m_Weight * mf(bw));
                bw += 4;
            } else {
                m32(p) = m32(p + 4) = m32(p + 8) = 0;
                m32(ow) = 0;
            }
            ow += 4;
            p += 12;
            mask >>= 1;
        } while (p < end);
        rec += 0x228;
    }
    if (!n)
        return 0;
    if (n == 1) {
        std::memcpy(gp(out), gp(S + 0x60), 0x228);
        return 1;
    }
    float maxw;
    double sum;
    if (motion) {
        for (int c = 0; c < 3; c++)
            m32(out + c * 4) = m32(out + 0x10 + c * 4) = m32(NullVector + c * 4);
        double max2 = 0, sum2 = 0;
        sum = 0;
        maxw = 0;
        m32(out + 0x20) = 2;
        for (uint32_t i = 0; i < n; i++) {
            uint32_t r = S + 0x60 + i * 0x228, fl = m32(r + 0x20);
            if (fl & 1) {
                float w = mf(r + 0xC);
                if (w > maxw)
                    maxw = w;
                sum += w;
                m32(out + 0x20) |= 1;
                double wx = (double)w * mf(r);
                float wy = (float)((double)w * mf(r + 4)), wz = (float)((double)w * mf(r + 8));
                mf(out) = (float)(wx + mf(out));
                mf(out + 4) = (float)((double)wy + mf(out + 4));
                mf(out + 8) = (float)((double)wz + mf(out + 8));
            }
            if (fl & 2) {
                float w = mf(r + 0x1C);
                if (max2 < w)
                    max2 = w;
                sum2 += w;
                double wx = (double)w * mf(r + 0x10);
                float wy = (float)((double)w * mf(r + 0x14)), wz = (float)((double)w * mf(r + 0x18));
                mf(out + 0x10) = (float)(wx + mf(out + 0x10));
                mf(out + 0x14) = (float)((double)wy + mf(out + 0x14));
                mf(out + 0x18) = (float)((double)wz + mf(out + 0x18));
            }
        }
        if (sum2 != 0) {
            double inv = 1.0 / sum2;
            for (int c = 0; c < 3; c++)
                mf(out + 0x10 + c * 4) = (float)(inv * mf(out + 0x10 + c * 4));
        }
        mf(out + 0x1C) = (float)max2;
    } else {
        uint32_t r = S + 0x60;
        float w0 = mf(r + 0xC);
        maxw = w0;
        sum = w0;
        m32(out + 0x20) = 1;
        for (int c = 0; c < 3; c++)
            mf(out + c * 4) = (float)((double)mf(r + c * 4) * w0);
        /* the rest (at most three: the compiler's four-way unrolled loop is
         * never taken) accumulate on the x87 stack: x and y add the rounded
         * products, z the unrounded one */
        double X = mf(out), Y = mf(out + 4), Z = mf(out + 8);
        for (uint32_t i = 1; i < n; i++) {
            r = S + 0x60 + i * 0x228;
            float w = mf(r + 0xC);
            if (w > maxw)
                maxw = w;
            sum += w;
            X += (float)((double)w * mf(r));
            Y += (float)((double)w * mf(r + 4));
            Z += (double)w * mf(r + 8);
        }
        mf(out) = (float)X;
        mf(out + 8) = (float)Z;
        mf(out + 4) = (float)Y;
    }
    if (sum != 0) {
        double inv = 1.0 / sum;
        for (int c = 0; c < 3; c++)
            mf(out + c * 4) = (float)(inv * mf(out + c * 4));
    }
    mf(out + 0xC) = maxw;
    uint32_t nb = m32(S + 0x60 + 0x24);
    m32(out + 0x24) = nb;
    uint32_t ap[4], wp[4];
    for (uint32_t i = 0; i < n; i++) {
        ap[i] = S + 0x60 + i * 0x228 + 0x28;
        wp[i] = ap[i] + 0x180;
    }
    uint32_t oa = out + 0x28, ow = out + 0x1A8, end = oa + nb * 12;
    do {                                                           /* at least one bone */
        double mx = mf(wp[0]);
        float wsum = mf(wp[0]);
        for (uint32_t k = 1; k < n; k++) {
            if (mx < mf(wp[k]))
                mx = mf(wp[k]);
            wsum = (float)((double)wsum + mf(wp[k]));
        }
        mf(ow) = (float)mx;
        ow += 4;
        if (wsum == 0) {
            for (uint32_t i = 0; i < n; i++)
                ap[i] += 0xC;
            m32(oa + 8) = m32(oa + 4) = m32(oa) = 0;
            oa += 0xC;
        } else {
            double inv = 1.0 / wsum;
            for (int c = 0; c < 3; c++) {
                uint32_t best = 0xFFFFFFFFu;
                for (uint32_t r = 0; r < n; r++) {                 /* the reference with the smallest spread */
                    uint32_t ref = m32(ap[r]), spread = 0;
                    for (uint32_t j = 0; j < n; j++) {
                        uint32_t d = m32(ap[j]) - ref;
                        if (spread < d)
                            spread = d;
                    }
                    if (spread < best) {
                        best = spread;
                        ebp = ref;
                    }
                }
                double acc = 0.0;
                for (uint32_t j = 0; j < n; j++) {
                    int32_t d = (int32_t)(m32(ap[j]) - ebp);
                    double v = d;
                    if (d < 0)
                        v += 4294967296.0;                         /* as unsigned */
                    ap[j] += 4;
                    acc += v * mf(wp[j]);
                }
                m32(oa) = Blend_ftol(acc * inv) + ebp;
                oa += 4;
            }
        }
        for (uint32_t i = 0; i < n; i++)
            wp[i] += 4;
    } while (oa < end);
    return n;
}

/* 0x001311A0  SFXTileDraw(LocationEntry *loc (ecx), int x0 (edx), int y0,
 * int x1, int y1, CMatrix *m): draw a decal over the location's grid cells
 * x0..x1, y0..y1 (vertex corners). Ranges over 15 cells are split by
 * recursion. A block: one vertex per corner (0x2D20F0, 20 bytes: {u16 x,
 * y, cell word 2, flag (cell bit 3), colour 0x00RRGGBB from the cell's
 * 5:5:5-ish word scaled, float sx, sy = m applied to the world corner}),
 * one sort record per cell (0x2D3878: {index, x, y}) keyed by the light
 * block at the cell's centre (0x2D34F0), sorted; then one decal packet
 * (0x129DF0) with a list-3 entry, and per light key one index group from
 * the packet heap: the vertices it uses (remapped through 0x2D1EF0) and
 * two triangles per cell, split along the diagonal the vertex flag picks. */
void SFXTileDraw(uint32_t loc, int32_t x0, int32_t y0, int32_t x1, int32_t y1, uint32_t m)
{
    GuestFrame fp(4);                                              /* ebp */
    const uint32_t EBP = g_esp;
    GuestFrame fl(0x30 + 8);                                       /* locals, ebx, esi */
    m32(0x002F6508) = loc;
    m32(0x002F651C) = m32(0x002F652C) = m32(0x002F6530) = 0;
    if (!loc)
        return;
    GuestFrame fe(4);                                              /* edi */
    int32_t dy = y1 - y0, dx = x1 - x0;
    for (;;) {
        if (dx > 15) {
            gcall(0x001311A0, 16, {(uint32_t)y0, (uint32_t)(x0 + 15), (uint32_t)y1, m},
                  regs().set(ECX, loc).set(EDX, (uint32_t)x0));
            x0 += 15;
            dx -= 15;
        } else if (dy > 15) {
            gcall(0x001311A0, 16, {(uint32_t)y0, (uint32_t)x1, (uint32_t)(y0 + 15), m},
                  regs().set(ECX, loc).set(EDX, (uint32_t)x0));
            y0 += 15;
            dy -= 15;
        } else
            break;
        m32(0x002F651C) = m32(0x002F652C) = m32(0x002F6530) = 0;
        m32(0x002F6508) = loc;
    }
    m32(0x002F6528) = m32(loc + 0x74);
    m32(0x002F6524) = m32(loc + 0x70);
    uint32_t W = m16(loc + 0x90);
    uint32_t size = m16(loc + 0x94);
    mf(0x002F6520) = (float)size;
    m32(0x002F652C) = W;
    float half = (float)((double)size * mf(0x00251F38));
    m32(0x002F6530) = m16(loc + 0x92);
    uint32_t cells = gcall_at(0x001312C9, 0x000DB7F0, 8, {fbits((float)((double)mf(0x002F6524) + half)),
                                           fbits((float)((double)mf(0x002F6528) + half))},
                           regs().set(ESI, m32(loc)));
    uint32_t stride = m16(loc + 0x96);
    const double ybase = (double)y0 + mf(0x002F6528);
    const int32_t rowlen = dx + 1;
    const int32_t nverts = (dy + 1) * rowlen;
    if (dy >= 0) {                                                 /* the vertices */
        const double xbase = (double)x0 + mf(0x002F6524);
        uint32_t row = cells + (W * y0 + x0) * stride, v = 0x002D20F0;
        double y = ybase;
        for (int32_t r = 0; r <= dy; r++, row += W * stride, y += 1.0) {
            double x = xbase;
            uint32_t cell = row;
            for (int32_t c = 0; c <= dx; c++, cell += stride, v += 0x14, x += 1.0) {
                m16(v + 2) = (uint16_t)(y0 + r);
                m16(v) = (uint16_t)(x0 + c);
                m16(v + 4) = m16(cell + 2);
                uint32_t k = m32(cell + 0xC);
                m32(v + 8) = (k & 0xFF) << 3 | (k & 0xFF00) << 6 | (k & 0xFFFF0000u) << 8;
                mf(v + 0xC) = (float)((x * mf(m) + y * mf(m + 0x10)) + mf(m + 0x30));
                mf(v + 0x10) = (float)((y * mf(m + 0x14) + x * mf(m + 4)) + mf(m + 0x34));
                m16(v + 6) = (m8(cell) >> 3) & 1;
            }
        }
    }
    const uint32_t pos = EBP - 0x30;                               /* the cell centre, for LightLookup */
    mf(pos + 4) = (float)(ybase + half);
    int32_t n = 0;
    if (dy > 0) {
        float tx = (float)(((double)x0 + mf(0x002F6524)) + half);
        for (int32_t j = 0; j < dy; j++) {
            m32(pos) = fbits(tx);
            for (int32_t i = 0; i < dx; i++, n++) {
                uint32_t key = gcall_at(0x001316B5, 0x0013C830, 0, {}, regs().set(EAX, m32(0x002F7E10)).set(ECX, m32(0x002F64CC)).set(EDX, pos));
                mf(pos) = (float)((double)mf(pos) + 1.0);
                m32(0x002D34F0 + n * 4) = key;
                m16(0x002D387A + n * 8) = (uint16_t)i;
                m16(0x002D3878 + n * 8) = (uint16_t)n;
                m16(0x002D387C + n * 8) = (uint16_t)j;
            }
            mf(pos + 4) = (float)((double)mf(pos + 4) + 1.0);
        }
    }
    gcall_at(0x0013171A, 0x001477A0, 0, {0x002D3878, (uint32_t)n, 8, 0x00131170});   /* qsort */
    uint32_t used = m32(0x002F6678) + 1, ent = 0;                  /* a list-3 entry */
    m32(0x002F6678) = used;
    if (used <= m32(0x002F667C)) {
        ent = m32(0x002F6674);
        m32(0x002F6674) = ent + 0xC;
    }
    uint32_t pkt = gcall_at(0x0013176E, 0x00129DF0, 20, {m32(0x002F650C), 0x002D3F80, m32(0x002F6520), m32(0x002F6524), m32(0x002F6528)});
    if (ent) {
        m32(ent) = m32(0x002F6518);
        m32(ent + 4) = m32(0x002F6510);
        m32(ent + 8) = pkt;
        if (pkt)
            m32(pkt + 0x110) = m32(0x002F6514) ? 0x3F800000u : 0;
    }
    auto clear = [&] {
        for (int32_t k = 0; k < nverts; k++)
            m16(0x002D1EF0 + k * 2) = 0xFFFF;
    };
    if (nverts > 0)
        clear();
    uint32_t prev = 0;
    for (int32_t start = 0; start < n;) {
        uint32_t key = m32(0x002D34F0 + (int32_t)(int16_t)m16(0x002D3878 + start * 8) * 4);
        int32_t end = start, nv = 0;
        for (; end < n; end++) {                                   /* the cells with this key */
            uint32_t rec = 0x002D3878 + end * 8;
            if (m32(0x002D34F0 + (int32_t)(int16_t)m16(rec) * 4) != key)
                break;
            int32_t vi = (int16_t)m16(rec + 4) * rowlen + (int16_t)m16(rec + 2);
            for (int32_t k : {vi, vi + 1, vi + rowlen, vi + rowlen + 1})
                if ((int16_t)m16(0x002D1EF0 + k * 2) < 0)
                    m16(0x002D1EF0 + k * 2) = (uint16_t)nv++;
        }
        int32_t cnt = end - start;
        uint32_t cur = m32(0x002F6644), cap = m32(0x002F664C);   /* the packet heap */
        uint32_t u = m32(0x002F6648) + 0x14, grp = 0, verts = 0, idx = 0;
        if (u <= cap) {
            grp = cur;
            cur += 0x14;
            m32(0x002F6644) = cur;
        }
        u += nv * 20;
        if (u <= cap) {
            verts = cur;
            cur += nv * 20;
            m32(0x002F6644) = cur;
        }
        u += cnt * 12;
        m32(0x002F6648) = u;
        if (u <= m32(0x002F664C)) {
            idx = cur;
            m32(0x002F6644) = cur + cnt * 12;
        }
        if (grp) {
            m32(grp) = key;
            m16(grp + 0x10) = (uint16_t)cnt;
            m16(grp + 0x12) = (uint16_t)nv;
            m32(grp + 0xC) = 0;
            m32(grp + 4) = verts;
            m32(grp + 8) = idx;
            if (prev)
                m32(prev + 0xC) = grp;
            else if (pkt)
                m32(pkt + 0x150) = grp;
            prev = grp;
        }
        if (idx)
            for (int32_t e = start; e < end; e++) {
                uint32_t rec = 0x002D3878 + e * 8;
                int32_t vi = (int16_t)m16(rec + 4) * rowlen + (int16_t)m16(rec + 2);
                uint16_t a0 = m16(0x002D1EF0 + vi * 2), a1 = m16(0x002D1EF2 + vi * 2);
                uint16_t b0 = m16(0x002D1EF0 + (vi + rowlen) * 2), b1 = m16(0x002D1EF2 + (vi + rowlen) * 2);
                m16(idx) = a0;
                if (!m16(0x002D20F6 + vi * 20)) {                  /* split along the vertex flag */
                    m16(idx + 2) = a1;
                    m16(idx + 4) = b0;
                    m16(idx + 6) = a1;
                } else {
                    m16(idx + 2) = a1;
                    m16(idx + 4) = b1;
                    m16(idx + 6) = a0;
                }
                m16(idx + 8) = b1;
                m16(idx + 10) = b0;
                idx += 12;
            }
        if (verts) {
            for (int32_t k = 0; k < nverts; k++) {
                int16_t r = (int16_t)m16(0x002D1EF0 + k * 2);
                if (r >= 0) {
                    std::memcpy(gp(verts + r * 20), gp(0x002D20F0 + k * 20), 20);
                    m16(verts + r * 20 + 6) = 1;
                }
                m16(0x002D1EF0 + k * 2) = 0xFFFF;
            }
        } else if (end < n && nverts > 0)
            clear();
        start = end;
    }
}

/* 0x001274C0  CRendAPI: build the 21 vertex shaders. Frees the old
 * declarations (0x2F6550[], inline zfree) and deletes the old shaders
 * (0x2F65C8[], DeleteVertexShader 0x171C20), allocates and fills the
 * declarations (D3DVSD tokens), then for each shader puts its source text
 * in a text buffer on the frame ({capacity, text, length}), assembles it
 * (XGAssembleShader 0x18B1FD) and creates it (CreateVertexShader 0x171670,
 * usage 0x400). The first eight copy the text inline (the length field is
 * not updated), the ninth inline and keeps the length, the rest append
 * through 0x127390. An assembly failure frees the text and stops. Returns
 * eax: the text buffer's block record (0x127290's, 0 without text), or on
 * an early failure the zfree pool (the HRESULT without text). */
static const struct { uint32_t n; uint32_t tok[8]; } RendAPI_Decls[21] = {
    {5, {0x20000000, 0x40320000, 0x40160001, 0x40220002, 0xFFFFFFFF}},
    {6, {0x20000000, 0x40320000, 0x40320001, 0x40220002, 0x40420003, 0xFFFFFFFF}},
    {7, {0x20000000, 0x40350000, 0x40240003, 0x40440002, 0x40160001, 0x40450004, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0xFFFFFFFF}},
    {8, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0x20000001, 0x40160003, 0x40160004, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40320000, 0x40160001, 0x40220002, 0xFFFFFFFF}},
    {6, {0x20000000, 0x40320000, 0x40320001, 0x40220002, 0x40420003, 0xFFFFFFFF}},
    {7, {0x20000000, 0x40350000, 0x40240003, 0x40440002, 0x40160001, 0x40450004, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0xFFFFFFFF}},
    {8, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0x20000001, 0x40160003, 0x40160004, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40320000, 0x40160001, 0x40220002, 0xFFFFFFFF}},
    {6, {0x20000000, 0x40320000, 0x40320001, 0x40220002, 0x40420003, 0xFFFFFFFF}},
    {7, {0x20000000, 0x40350000, 0x40240003, 0x40440002, 0x40160001, 0x40450004, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0xFFFFFFFF}},
    {8, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0x20000001, 0x40160003, 0x40160004, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40160000, 0x40160001, 0x40250002, 0xFFFFFFFF}},
    {6, {0x20000000, 0x40320000, 0x40320001, 0x40320002, 0x40420003, 0xFFFFFFFF}},
    {7, {0x20000000, 0x40350000, 0x40240003, 0x40440002, 0x40160001, 0x40450004, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40450000, 0x40160001, 0x40220002, 0xFFFFFFFF}},
    {5, {0x20000000, 0x40320000, 0x40420001, 0x40220002, 0xFFFFFFFF}},
};
static const struct { uint32_t text; char style; } RendAPI_Shaders[21] = {
    {0x0020F0A0, 'A'}, {0x0020E2B8, 'A'}, {0x0020D518, 'A'}, {0x0020C708, 'A'},
    {0x0020B830, 'A'}, {0x0020B720, 'A'}, {0x0020B5D8, 'A'}, {0x0020B438, 'A'},
    {0x0020B2D8, 'B'}, {0x0020B118, 'C'}, {0x0020AF90, 'C'}, {0x0020AF90, 'C'},
    {0x0020B438, 'C'}, {0x0020ADC8, 'C'}, {0x0020AB38, 'C'}, {0x0020A948, 'C'},
    {0x00209AF0, 'C'}, {0x00208D10, 'C'}, {0x00208BC8, 'C'}, {0x00207EB8, 'C'},
    {0x00207D70, 'C'},
};

uint32_t RendAPI_BuildShaders()
{
    GuestFrame f(0x14 + 0x10);
    const uint32_t S = g_esp, buf = S + 0x18, out = S + 0x10;  /* text buffer {cap, text, len}; assembled buffer */
    for (int32_t i = 0, n = (int32_t)m32(0x0026AAE8); i < n; i++) {
        uint32_t p = m32(0x002F6550 + i * 4);
        if (p) {
            uint32_t rec = m32(p - 4), pool = m32(rec + 8);
            m32(rec + 8) = 0;
            if (m32(pool) > rec)
                m32(pool) = rec;
        }
        m32(0x002F6550 + i * 4) = 0;
    }
    for (int i = 0; i < 21; i++) {
        uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, RendAPI_Decls[i].n * 4, 0x10});
        if (!p) {
            gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            p = 0;
        }
        m32(0x002F6550 + i * 4) = p;
        for (uint32_t k = 0; k < RendAPI_Decls[i].n; k++)
            m32(m32(0x002F6550 + i * 4) + k * 4) = RendAPI_Decls[i].tok[k];
    }
    for (int32_t i = 0; i < (int32_t)m32(0x0026AAE8); i++) {
        if (m32(0x002F65C8 + i * 4))
            gcall_at(0x00127D35, 0x00171C20, 4, {m32(0x002F65C8 + i * 4)});   /* DeleteVertexShader */
        m32(0x002F65C8 + i * 4) = 0;
    }
    m32(buf) = m32(buf + 4) = m32(buf + 8) = 0;
    gcall(0x001272B0, 8, {buf, 0x400});
    for (int i = 0; i < 21; i++) {
        uint32_t s = RendAPI_Shaders[i].text, len;
        if (RendAPI_Shaders[i].style == 'C') {
            gcall(0x00127390, 4, {buf}, regs().set(EDX, s));
            len = m32(buf + 8);
        } else {
            uint32_t n = (uint32_t)std::strlen((const char *)gp(s));
            uint32_t r = gcall(0x001272B0, 8, {buf, i == 0 ? m32(buf + 8) + n : n});
            len = m32(buf + 8);
            if ((int32_t)r >= 0) {
                std::memcpy(gp(m32(buf + 4) + len), gp(s), n);
                len += n;
                if (RendAPI_Shaders[i].style == 'B')
                    m32(buf + 8) = len;
                m8(m32(buf + 4) + len) = 0;
            }
        }
        uint32_t text = m32(buf + 4);
        m32(out) = 0;
        uint32_t hr = gcall(0x0018B1FD, 44, {0x0023EEBF, text, len, 0, 0, out, 0, 0, 0, 0, 0});   /* XGAssembleShader */
        if ((int32_t)hr < 0) {
            if (RendAPI_Shaders[i].style != 'A')
                break;
            if (!text)                                          /* inline free */
                return hr;
            uint32_t rec = m32(text - 4), pool = m32(rec + 8);
            m32(rec + 8) = 0;
            if (m32(pool) > rec)
                m32(pool) = rec;
            return pool;
        }
        gcall(0x00171670, 16, {m32(0x002F6550 + i * 4), m32(m32(out) + 4), 0x002F65C8 + (uint32_t)i * 4, 0x400});   /* CreateVertexShader */
        if (i == 20)
            break;
        m32(buf + 8) = 0;
        if (m32(buf + 4))
            m8(m32(buf + 4)) = 0;
    }
    uint32_t text = m32(buf + 4);                               /* 0x127290 */
    if (!text)
        return 0;
    TextBuf_Free(buf);
    return m32(text - 4);
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

static inline CSimpleAnimator *sanim(uint32_t va) { return (CSimpleAnimator *)XBOX_PTR(va); }

void sub_00127010(void)
{
    avpe_verify_enter(0x00127010);
    ret(CRendTexture_Destruct(reg(ECX)), 4);
    avpe_verify_exit(0x00127010);
}

void sub_00128800(void)
{
    avpe_verify_enter(0x00128800);
    RendAPI_SelectShader(reg(ESI));
    ret_void(0);
    avpe_verify_exit(0x00128800);
}

void sub_00128CB0(void)
{
    avpe_verify_enter(0x00128CB0);
    RendAPI_CreateMeshBuffers(arg(0));
    ret_void(4);
    avpe_verify_exit(0x00128CB0);
}

void sub_00128D80(void)
{
    avpe_verify_enter(0x00128D80);
    RendAPI_ReleaseMeshBuffers(reg(EBX));
    ret_void(0);
    avpe_verify_exit(0x00128D80);
}

void sub_0012C330(void)
{
    avpe_verify_enter(0x0012C330);
    float x0 = argf(0), x1 = argf(1), y0 = argf(2), y1 = argf(3);
    ret(RendAPI_SetViewport(x0, x1, y0, y1), 16);
    avpe_verify_exit(0x0012C330);
}

void sub_0012E870(void)
{
    avpe_verify_enter(0x0012E870);
    TbdConstruct_CHierarchyAnimation(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0012E870);
}

void sub_0012E880(void)
{
    avpe_verify_enter(0x0012E880);
    uint32_t a = CHierarchyAnimation_GetAnimator();
    avpe_probe_note(a);                                     /* @obj for probes */
    ret(a, 0);
    avpe_verify_exit(0x0012E880);
}

void sub_0012E8B0(void)
{
    avpe_verify_enter(0x0012E8B0);
    TbdConstruct_CSimpleAnimation(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0012E8B0);
}

void sub_0012E8C0(void)
{
    avpe_verify_enter(0x0012E8C0);
    ret(CSimpleAnimation_GetAnimator(), 0);
    avpe_verify_exit(0x0012E8C0);
}

void sub_0012EE30(void)
{
    avpe_verify_enter(0x0012EE30);
    ret(CHierarchyAnimator_Construct(reg(EAX)), 0);
    avpe_verify_exit(0x0012EE30);
}

void sub_0012EEA0(void)
{
    avpe_verify_enter(0x0012EEA0);
    CHierarchyAnimator *self = hanim(reg(ECX));
    const uint32_t a1 = arg(1); const float a2 = argf(2); const uint32_t a3 = arg(3); const int a4 = (int)arg(4);
    {
        GuestPush saved{g_ebp, g_ebx, g_esi, g_edi};      /* the original's four pushes: dead-stack words later copied */
        self->SetAnimation(a1, a2, a3, a4);
    }
    ret_void(20);
    avpe_verify_exit(0x0012EEA0);
}

void sub_0012F040(void)
{
    avpe_verify_enter(0x0012F040);
    hanim(reg(ECX))->SetOverlayAnimation(arg(1), argf(2), argf(3), arg(4), arg(5), (uint8_t)arg(6) != 0);
    ret_void(28);
    avpe_verify_exit(0x0012F040);
}

void sub_0012F1B0(void)
{
    avpe_verify_enter(0x0012F1B0);
    hanim(reg(ECX))->SetAnimationData(arg(1), argf(2), argf(3), arg(4));
    ret_void(20);
    avpe_verify_exit(0x0012F1B0);
}

void sub_0012F2D0(void)
{
    avpe_verify_enter(0x0012F2D0);
    hanim(reg(ECX))->SetWeight(arg(1), argf(2));
    ret_void(12);
    avpe_verify_exit(0x0012F2D0);
}

void sub_0012F3D0(void)
{
    avpe_verify_enter(0x0012F3D0);
    hanim(reg(ECX))->ReScaleAnimation(arg(1));
    ret_void(8);
    avpe_verify_exit(0x0012F3D0);
}

void sub_0012F400(void)
{
    avpe_verify_enter(0x0012F400);
    hanim(reg(ECX))->DeleteAnimFlag(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0012F400);
}

void sub_0012F430(void)
{
    avpe_verify_enter(0x0012F430);
    hanim(reg(ECX))->Kill(arg(1));
    ret_void(8);
    avpe_verify_exit(0x0012F430);
}

/* CHierarchyAnimator::GetAnimation() */
void sub_0012F470(void)
{
    avpe_verify_enter(0x0012F470);
    ret(fade(hanim(reg(ECX))->m_pCurrent)->m_pAnim, 0);
    avpe_verify_exit(0x0012F470);
}

void sub_0012FA40(void)
{
    avpe_verify_enter(0x0012FA40);
    ret(hanim(reg(ECX))->ApplyTriggerKey(arg(0)), 4);
    avpe_verify_exit(0x0012FA40);
}

/* CHierarchyAnimator::RegisterMovementPointer(CVector *) */
void sub_0012FAB0(void)
{
    avpe_verify_enter(0x0012FAB0);
    hanim(reg(ECX))->m_pMovement = arg(0);
    ret(1, 4);
    avpe_verify_exit(0x0012FAB0);
}

/* CHierarchyAnimator::RegisterMessageObject(HGOBJECT): returns al = 1 over
 * the handle in eax */
void sub_0012FAC0(void)
{
    avpe_verify_enter(0x0012FAC0);
    uint32_t h = arg(0);
    hanim(reg(ECX))->m_MessageObject.h = h;
    ret((h & ~0xFFu) | 1, 4);
    avpe_verify_exit(0x0012FAC0);
}

void sub_001308A0(void)
{
    avpe_verify_enter(0x001308A0);
    ret(hanim(reg(ECX))->DescribeAnimation(arg(1), arg(2), arg(3), arg(4), arg(5)), 24);
    avpe_verify_exit(0x001308A0);
}

void sub_00130900(void)
{
    avpe_verify_enter(0x00130900);
    /* registers as the original's search leaves them: eax the fade slot (or past the last), edx its
     * index, ecx the cookie (not found) or the time (found); callers return this eax (GUnit::LoadEx) */
    const uint32_t self = reg(ECX), cookie = arg(1), t = arg(2);
    uint32_t a = self + 0x64, i = 0, c = cookie;
    for (; i < 4; i++, a += 0x40)
        if (m32(a - 0x2C) && m32(a) == cookie) { c = t; break; }
    hanim(self)->SetTimecode(cookie, t);
    g_eax = a; g_edx = i; g_ecx = c;
    ret_void(12);
    avpe_verify_exit(0x00130900);
}

void sub_00130940(void)
{
    avpe_verify_enter(0x00130940);
    sanim(reg(ECX))->SetAnimation(arg(1), arg(2), arg(3));
    ret_void(20);
    avpe_verify_exit(0x00130940);
}

/* CSimpleAnimator::SetAnimationData(CRender *, unsigned, float speed, float, unsigned *flag) */
void sub_00130980(void)
{
    avpe_verify_enter(0x00130980);
    CSimpleAnimator *s = sanim(reg(ECX));
    m32(gva(&s->m_Speed)) = arg(2);
    s->m_pFlag = arg(4);
    ret_void(20);
    avpe_verify_exit(0x00130980);
}

/* CSimpleAnimator::ReScaleAnimation(CRender *, float) */
void sub_001309A0(void)
{
    avpe_verify_enter(0x001309A0);
    m32(gva(&sanim(reg(ECX))->m_Speed)) = arg(1);
    ret_void(8);
    avpe_verify_exit(0x001309A0);
}

/* CSimpleAnimator::DeleteAnimFlag(unsigned *) */
void sub_001309B0(void)
{
    avpe_verify_enter(0x001309B0);
    CSimpleAnimator *s = sanim(reg(ECX));
    if (s->m_pFlag == arg(0))
        s->m_pFlag = 0;
    ret_void(4);
    avpe_verify_exit(0x001309B0);
}

/* CSimpleAnimator::GetAnimation() */
void sub_001309D0(void)
{
    avpe_verify_enter(0x001309D0);
    ret(sanim(reg(ECX))->m_pAnim, 0);
    avpe_verify_exit(0x001309D0);
}

void sub_00130B00(void)
{
    avpe_verify_enter(0x00130B00);
    ret(sanim(reg(ECX))->DescribeAnimation(arg(3), arg(4), arg(5)), 24);
    avpe_verify_exit(0x00130B00);
}

/* CSimpleAnimator::SetTimecode(CRender *, unsigned, float) */
void sub_00130B30(void)
{
    avpe_verify_enter(0x00130B30);
    CSimpleAnimator *s = sanim(reg(ECX));
    g_eax = m32(reg(ECX) + 0x10);                         /* eax as the original leaves it */
    if (s->m_pAnim) {
        m32(gva(&s->m_Time)) = arg(2);
        g_eax = arg(2);
    }
    ret_void(12);
    avpe_verify_exit(0x00130B30);
}

void sub_00130B50(void)
{
    avpe_verify_enter(0x00130B50);
    CHierarchyAnimation_Destroy(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00130B50);
}

/* CAnimator::SetOverlayAnimation: empty in the base class */
void sub_00130B70(void)
{
    avpe_verify_enter(0x00130B70);
    ret_void(28);
    avpe_verify_exit(0x00130B70);
}

void sub_001287D0(void)
{
    avpe_verify_enter(0x001287D0);
    RendAPI_FreeShaderRecords();
    ret_void(0);
    avpe_verify_exit(0x001287D0);
}

void sub_00128820(void)
{
    avpe_verify_enter(0x00128820);
    RendAPI_FreeQueues();
    ret_void(0);
    avpe_verify_exit(0x00128820);
}

void sub_001288F0(void)
{
    avpe_verify_enter(0x001288F0);
    RendAPI_AllocQueues();
    ret_void(0);
    avpe_verify_exit(0x001288F0);
}

void sub_00128A00(void)
{
    avpe_verify_enter(0x00128A00);
    ret(RendAPI_AllocPacket((int32_t)reg(EDX)), 0);
    avpe_verify_exit(0x00128A00);
}

void sub_0012B260(void)
{
    avpe_verify_enter(0x0012B260);
    ret(RendAPI_GrowQueues(reg(EAX)), 0);
    avpe_verify_exit(0x0012B260);
}

void sub_0012B3E0(void)
{
    avpe_verify_enter(0x0012B3E0);
    RendAPI_ResetQueues();
    ret_void(0);
    avpe_verify_exit(0x0012B3E0);
}

void sub_0012B440(void)
{
    avpe_verify_enter(0x0012B440);
    RendAPI_QueueLightPacket(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0012B440);
}

void sub_0012E2F0(void)
{
    avpe_verify_enter(0x0012E2F0);
    TypedHeap_FreeChain(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0012E2F0);
}

void sub_0012E320(void)
{
    avpe_verify_enter(0x0012E320);
    ret(TypedHeap_Alloc(reg(EAX)), 0);
    avpe_verify_exit(0x0012E320);
}

void sub_0012E410(void)
{
    avpe_verify_enter(0x0012E410);
    TypedHeap_Free(reg(EAX), reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0012E410);
}

void sub_0012E470(void)
{
    avpe_verify_enter(0x0012E470);
    ret(TypedHeap_ForceDepth(reg(ECX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x0012E470);
}

void sub_0012E500(void)
{
    avpe_verify_enter(0x0012E500);
    ret(RendAPI_NewListRecord(arg(0)), 4);
    avpe_verify_exit(0x0012E500);
}

void sub_0012E570(void)
{
    avpe_verify_enter(0x0012E570);
    ret(PtrArray_Add(arg(0), arg(1)), 8);
    avpe_verify_exit(0x0012E570);
}

void sub_0012E600(void)
{
    avpe_verify_enter(0x0012E600);
    ret(PtrArray_Remove(reg(EAX), (int32_t)reg(ECX)), 0);
    avpe_verify_exit(0x0012E600);
}

void sub_00130B80(void)
{
    avpe_verify_enter(0x00130B80);
    SFXBegin(reg(EAX), reg(ECX), reg(ESI));
    ret_void(0);
    avpe_verify_exit(0x00130B80);
}

void sub_001310E0(void)
{
    avpe_verify_enter(0x001310E0);
    SFXSetVertex(reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x001310E0);
}

void sub_00131130(void)
{
    avpe_verify_enter(0x00131130);
    SFXSetColour(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00131130);
}

void sub_00131170(void)
{
    avpe_verify_enter(0x00131170);
    ret((uint32_t)SFXCompareKeys(arg(0), arg(1)), 0);
    avpe_verify_exit(0x00131170);
}

void sub_00131AA0(void)
{
    avpe_verify_enter(0x00131AA0);
    SFXTileBegin(argf(0), arg(1) & 0xFF, reg(ECX), reg(EDX), reg(ESI));
    ret_void(8);
    avpe_verify_exit(0x00131AA0);
}

void sub_00131E60(void)
{
    avpe_verify_enter(0x00131E60);
    ret(CVector4_Div(reg(EAX), reg(ECX), argf(0)), 4);
    avpe_verify_exit(0x00131E60);
}

/* 0x0012B690  sort list 3 (flush pass A) */
void sub_0012B690(void)
{
    avpe_verify_enter(0x0012B690);
    SortList<SortLess12>(Q_Sort3);
    ret_void(0);
    avpe_verify_exit(0x0012B690);
}

/* 0x0012C410  sort list 1 (flush pass B) */
void sub_0012C410(void)
{
    avpe_verify_enter(0x0012C410);
    SortList<SortLess16>(Q_Sort1);
    ret_void(0);
    avpe_verify_exit(0x0012C410);
}

/* 0x0012D2E0  sort list 2 (flush pass C) */
void sub_0012D2E0(void)
{
    avpe_verify_enter(0x0012D2E0);
    SortList<SortLessFar16>(Q_Sort2);
    ret_void(0);
    avpe_verify_exit(0x0012D2E0);
}

void sub_0012E670(void)
{
    avpe_verify_enter(0x0012E670);
    Material_ApplyOverride(reg(EAX), reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0012E670);
}

void sub_00130BE0(void)
{
    avpe_verify_enter(0x00130BE0);
    SFXEndPrim();
    ret_void(0);
    avpe_verify_exit(0x00130BE0);
}

void sub_00131B40(void)
{
    avpe_verify_enter(0x00131B40);
    SFXBatchEnd();
    ret_void(0);
    avpe_verify_exit(0x00131B40);
}

void sub_001309E0(void)
{
    avpe_verify_enter(0x001309E0);
    CSimpleAnimator_Animate(sanim(reg(ECX)), arg(0));
    ret_void(8);
    avpe_verify_exit(0x001309E0);
}

void sub_0012E910(void)
{
    avpe_verify_enter(0x0012E910);
    ret_st0(CAnimFade_TestTriggers(reg(ESI), argf(0)), 4);
    avpe_verify_exit(0x0012E910);
}

void sub_0012E9D0(void)
{
    avpe_verify_enter(0x0012E9D0);
    CAnimFade_AnimateMovement(arg(0), reg(ESI), argf(1), argf(2));
    ret_void(12);
    avpe_verify_exit(0x0012E9D0);
}

void sub_0012EB30(void)
{
    avpe_verify_enter(0x0012EB30);
    ret(CAnimFade_Animate(arg(0), argf(1), arg(2), arg(3)), 16);
    avpe_verify_exit(0x0012EB30);
}

void sub_00127050(void)
{
    avpe_verify_enter(0x00127050);
    RendAPI_SetLayerCount(reg(ESI), reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00127050);
}

void sub_001271B0(void)
{
    avpe_verify_enter(0x001271B0);
    RendAPI_SetLayer((int32_t)reg(EAX), reg(ESI), arg(0), arg(1), arg(2), arg(3), arg(4), arg(5), arg(6));
    ret_void(28);
    avpe_verify_exit(0x001271B0);
}

void sub_00127290(void)
{
    avpe_verify_enter(0x00127290);
    TextBuf_Free(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00127290);
}

void sub_001272B0(void)
{
    avpe_verify_enter(0x001272B0);
    ret(TextBuf_Reserve(arg(0), arg(1)), 8);
    avpe_verify_exit(0x001272B0);
}

void sub_00127340(void)
{
    avpe_verify_enter(0x00127340);
    ret(TextBuf_Append(arg(0), arg(1), arg(2)), 12);
    avpe_verify_exit(0x00127340);
}

void sub_00127390(void)
{
    avpe_verify_enter(0x00127390);
    ret(TextBuf_AppendString(arg(0), reg(EDX)), 4);
    avpe_verify_exit(0x00127390);
}

void sub_001273B0(void)
{
    avpe_verify_enter(0x001273B0);
    ret(RendAPI_FindGigglesSave(), 0);
    avpe_verify_exit(0x001273B0);
}

void sub_00127450(void)
{
    avpe_verify_enter(0x00127450);
    RendAPI_MakeDefaultTexture();
    ret_void(0);
    avpe_verify_exit(0x00127450);
}

void sub_00128A30(void)
{
    avpe_verify_enter(0x00128A30);
    ret(RendAPI_PlatformInit(reg(ESI), arg(1), arg(2)), 12);
    avpe_verify_exit(0x00128A30);
}

void sub_00128C30(void)
{
    avpe_verify_enter(0x00128C30);
    RendAPI_PlatformShutDown(reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x00128C30);
}

void sub_0012A240(void)
{
    avpe_verify_enter(0x0012A240);
    ret(RendAPI_DynamicVertexPacket(), 0);
    avpe_verify_exit(0x0012A240);
}

void sub_0012BDA0(void)
{
    avpe_verify_enter(0x0012BDA0);
    ret(RendAPI_UpdateGamma(reg(EAX)), 0);
    avpe_verify_exit(0x0012BDA0);
}

void sub_0012DD00(void)
{
    avpe_verify_enter(0x0012DD00);
    ret(RendAPI_BeginFrame(arg(0)), 4);
    avpe_verify_exit(0x0012DD00);
}

/* 0x0012DF90  FlipBuffers: platform/pc_timing.cpp hooks it (its
 * sub_0012DF90 runs this entry, or its own frame cap with AVPE_PC_FPS), so
 * this entry is named apart. */
void avpe_dec_0012DF90(void)
{
    avpe_verify_enter(0x0012DF90);
    ret(RendAPI_FlipBuffers(), 4);
    avpe_verify_exit(0x0012DF90);
}

void sub_0012E090(void)
{
    avpe_verify_enter(0x0012E090);
    ret(RendAPI_SelectLayer((int32_t)reg(EAX), reg(EDX)), 0);
    avpe_verify_exit(0x0012E090);
}

void sub_0012E130(void)
{
    avpe_verify_enter(0x0012E130);
    ret(RendAPI_EndFrame(arg(0)), 4);
    avpe_verify_exit(0x0012E130);
}

void sub_0012BAA0(void)
{
    avpe_verify_enter(0x0012BAA0);
    RendAPI_FlushA();
    ret_void(0);
    avpe_verify_exit(0x0012BAA0);
}

void sub_0012BEF0(void)
{
    avpe_verify_enter(0x0012BEF0);
    ret(RendAPI_ScreenQuad(reg(ECX), arg(0)), 4);           /* DrawVerticesUP's eax */
    avpe_verify_exit(0x0012BEF0);
}

void sub_0012C830(void)
{
    avpe_verify_enter(0x0012C830);
    RendAPI_FlushB();
    ret_void(0);
    avpe_verify_exit(0x0012C830);
}

void sub_0012D700(void)
{
    avpe_verify_enter(0x0012D700);
    RendAPI_FlushC();
    ret_void(0);
    avpe_verify_exit(0x0012D700);
}

void sub_0012AA30(void)
{
    avpe_verify_enter(0x0012AA30);
    ret(RendAPI_QueueSFXPrim(arg(0)), 4);
    avpe_verify_exit(0x0012AA30);
}

void sub_0012A390(void)
{
    avpe_verify_enter(0x0012A390);
    RendAPI_QueueQuads(arg(0), (int32_t)arg(1), arg(2), (int32_t)arg(3), arg(4), arg(5), arg(6), arg(7));
    ret_void(32);
    avpe_verify_exit(0x0012A390);
}

void sub_00129900(void)
{
    avpe_verify_enter(0x00129900);
    ret(RendAPI_QueueMapTile(arg(0), arg(1), arg(2), arg(3)), 16);
    avpe_verify_exit(0x00129900);
}

void sub_00129DF0(void)
{
    avpe_verify_enter(0x00129DF0);
    ret(RendAPI_QueueDecalTile(arg(0), arg(1), arg(2), arg(3), arg(4)), 20);
    avpe_verify_exit(0x00129DF0);
}

void sub_00128E30(void)
{
    avpe_verify_enter(0x00128E30);
    RendAPI_QueueMesh(reg(EAX), arg(0), arg(1), arg(2), arg(3), argf(4));
    ret_void(20);
    avpe_verify_exit(0x00128E30);
}

void sub_0012F480(void)
{
    avpe_verify_enter(0x0012F480);
    ret(CHierarchyAnimator_Animate(reg(ECX), arg(0)), 8);       /* the effect's eax */
    avpe_verify_exit(0x0012F480);
}

void sub_0012FAD0(void)
{
    avpe_verify_enter(0x0012FAD0);
    uint32_t fades = reg(EAX);
    ret(CHierarchyAnimator_Blend(arg(0), fades, arg(1)), 8);
    avpe_verify_exit(0x0012FAD0);
}

void sub_001311A0(void)
{
    avpe_verify_enter(0x001311A0);
    SFXTileDraw(reg(ECX), (int32_t)reg(EDX), (int32_t)arg(0), (int32_t)arg(1), (int32_t)arg(2), arg(3));
    ret_void(16);
    avpe_verify_exit(0x001311A0);
}

void sub_001274C0(void)
{
    avpe_verify_enter(0x001274C0);
    ret(RendAPI_BuildShaders(), 0);
    avpe_verify_exit(0x001274C0);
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
/* 0x0012DCD2  sub_0012DCD2
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void pending_0012DCD2(void)
{
    avpe_verify_enter(0x0012DCD2);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edi = edi;

    g_seh_ebp = ebp; sub_0012DD00(); { avpe_verify_exit(0x0012DCD2); return; } /* fallthrough 0x0012DD00 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

