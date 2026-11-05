/* AvP: Extinction decompilation - what GParticleSystem (ParticleSystem.cpp)
 * and GSplatterSystem (SplatterSystem.cpp) share. GSplatterSystem is
 * GParticleSystem's source copied and extended, so several functions are
 * the same code with other field offsets; these helpers take the offsets. */
#pragma once
#include "avpe/guest.h"
#include "avpe/ZArray.h"
#include "avpe/SFX.h"
#include <cstring>

namespace avpe {
namespace particle {

enum : uint32_t {
    CRandom_Rand   = 0x00027630,   /* (float max): [0, max) in st(0) */
    CRT_CIpow      = 0x0014F7E4,   /* st(1) ** st(0) in st(0) */
    RandomRange    = 0x001156A0,   /* esi: range {min, max, exponent}; st(0) */
    ParticleHeap   = 0x00278700,   /* CTypedHeap<ParticleStub, 4> */
    ParticleHeap_Free = 0x00115200, /* eax: stub, ecx: heap */
    CRender_Destruct = 0x000DA940, /* ecx: render */
    GEffect_Detach = 0x000DACF0,   /* edx: effect, esi: its attachment */
    g_ActiveSystems  = 0x002F6780, /* GParticleSystem::ActiveSystems probably */
    g_SystemCount    = 0x002F6784,
    g_ActiveParticles = 0x002F6788, /* GParticleSystem::ActiveParticles probably */
    g_ChannelParticles = 0x002F678C, /* per BudgetChannel */
};

/* The frame of a function that aligns its stack (push ebp; mov ebp, esp;
 * and esp, -16; sub esp, n; then pushes): esp as the original's. */
struct AlignedFrame {
    uint32_t saved;
    AlignedFrame(uint32_t sub, uint32_t pushes) : saved(g_esp) { g_esp = ((g_esp - 4) & ~0xFu) - sub - pushes; }
    ~AlignedFrame() { g_esp = saved; }
};

/* ForceSpawn(int, CMatrix &, CMatrix &, float, float, ParticleDef *def)
 * 0xF41D0 (esi = this, ecx = def, edx and edi passed on; stack: three):
 * the five-argument ForceSpawn 0xF4210 with the emitter's particle
 * definition (+0x60) swapped for def for the call. Nothing without def or
 * an emitter. Returns that call's eax (0 without an emitter, the caller's
 * without def). */
inline uint32_t ForceSpawnDef(uint32_t self, uint32_t def, uint32_t edx, uint32_t edi,
                              uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax)
{
    if (!def)
        return eax;
    uint32_t em = m32(self + 0x84);
    if (!em)
        return 0;
    uint32_t saved = m32(em + 0x60);
    m32(em + 0x60) = def;
    uint32_t r;
    { GuestFrame f(4); r = gcall(0x000F4210, 20, {self, a0, edx, a1, a2}, regs().set(EDI, edi)); }
    m32(m32(self + 0x84) + 0x60) = saved;
    return r;
}

/* A range {min, max, exponent}'s value as the compiler inlines it
 * (0x1156A0 out of line): the draw is rounded to float before the exponent
 * is applied. */
inline double RangeValue(uint32_t r)
{
    float lo = mf(r), hi = mf(r + 4);
    if (lo == hi)
        return lo;
    gcall(CRandom_Rand, 4, {0x3F800000});
    double x = fpop();
    if (m32(r + 8) != 0x3F800000) {                         /* exponent != 1.0f, compared as bits */
        fpush((float)x);
        fpush(mf(r + 8));
        gcall(CRT_CIpow, 0, {});
        x = fpop();
    }
    return ((double)hi - lo) * x + lo;
}
inline double RangeValueCall(uint32_t r)                    /* the out-of-line copy */
{
    gcall(RandomRange, 0, {}, regs().set(ESI, r));
    return fpop();
}

/* PrepareEmitter(): draw the emitter's spawn parameters (EmitterDef
 * ranges +0x54, +0xC, +0x18; the particle def at +0x64 has two more, else
 * the emitter's are reused). timer is cleared first; st is the six-word
 * state block (0x98 in GParticleSystem, 0x94 in GSplatterSystem). */
inline void PrepareEmitter(uint32_t self, uint32_t emitterOff, uint32_t timerOff, uint32_t st)
{
    uint32_t e = m32(self + emitterOff);
    m32(self + timerOff) = 0;
    if (!e)
        return;
    m32(st + 0x14) = 0;
    mf(st + 0x10) = (float)RangeValue(e + 0x54);
    mf(st + 0) = (float)RangeValue(m32(self + emitterOff) + 0xC);
    double v = RangeValue(m32(self + emitterOff) + 0x18);
    mf(st + 8) = (float)v;
    uint32_t def = m32(m32(self + emitterOff) + 0x64);
    if (def) {
        mf(st + 4) = (float)RangeValueCall(def + 0xC);
        mf(st + 0xC) = (float)RangeValueCall(m32(m32(self + emitterOff) + 0x64) + 0x18);
    } else {
        mf(st + 0xC) = (float)v;
        m32(st + 4) = m32(st + 0);
    }
}

/* The destructor: outside the class-table build, take the system's
 * particles off the budget counters and give them back to the particle
 * heap; then ~CRender and the inlined ~GEffect. */
struct SystemLayout { uint32_t vtable, count, channel, list, render; };
inline void DestructSystem(uint32_t self, const SystemLayout &L)
{
    m32(self) = L.vtable;
    if (!m32(0x0026B410)) {
        uint32_t n = m32(self + L.count);
        uint32_t ch = m32(self + L.channel);
        m32(g_ChannelParticles + 4 * ch) -= n;
        m32(g_ActiveParticles) -= n;
        if (m32(self + L.list)) {
            for (int32_t i = 0; i < (int32_t)m32(self + L.count); i++) {
                gcall(ParticleHeap_Free, 0, {}, regs().set(EAX, m32(m32(self + L.list) + 4 * i)).set(ECX, ParticleHeap));
                m32(m32(self + L.list) + 4 * i) = 0;
            }
            if (m32(self + L.list))
                ZFree(m32(self + L.list));
            m32(self + L.list) = 0;
        }
        m32(g_SystemCount)--;
    }
    gcall(CRender_Destruct, 0, {}, regs().set(ECX, self + L.render));
    m32(self) = 0x002115AC;                                 /* GEffect vtable */
    if (m32(0x0026B410)) {
        m32(self) = 0x00250D54;                             /* GObject vtable */
        return;
    }
    if (m32(self + 0x68))
        gcall(GEffect_Detach, 0, {}, regs().set(EDX, self).set(ESI, m32(self + 0x68)));
    m32(self + 0x68) = 0;
    m32(self) = 0x00250D54;
    if (m32(self + 0x64))
        m32(g_ActiveSystems)--;
}

/* ---- GEffect inlines (GEffect::AttachTo, the CRender set-up) ----------- */

inline uint32_t VCall0(uint32_t obj, uint32_t slot) { return gcall(m32(m32(obj) + slot), 0, {}, regs().set(ECX, obj)); }

/* put the effect on the render's list of effects (+0x4C, linked through
 * the effect's +0x6C) unless it is there; the effect's +0x68 = render */
inline void EffectAttach(uint32_t self, uint32_t render)
{
    for (uint32_t e = m32(render + 0x4C); e; e = m32(e + 0x6C))
        if (e == self)
            return;
    m32(self + 0x68) = render;
    m32(self + 0x6C) = m32(render + 0x4C);
    m32(render + 0x4C) = self;
}

/* the effect's own CRender: draw at its position and rotation, drop the
 * attached render data, the draw order from the viewport (+0x70), and link
 * it into the render list (0x304DF0) when it is in none */
inline void EffectRenderSetup(uint32_t self, uint32_t render)
{
    uint32_t rot = VCall0(self, 0x50);                      /* GetRot */
    uint32_t pos = VCall0(self, 0x4C);                      /* GetPos */
    m32(render + 0xC) = rot;
    m32(render + 8) = pos;
    m32(render + 0x18) = 0;
    m32(render + 0x10) = 0;
    uint32_t fx = m32(render + 0x1C);
    if (fx)
        gcall(m32(m32(fx) + 0x48), 8, {render, 0}, regs().set(ECX, fx));
    m32(render + 0x34) = 0;
    if (m32(render + 0x1C)) {
        uint32_t c = m32(render + 0x20);
        if (c) {
            m32(render + 0x20) = 0;
            gcall(m32(m32(c)), 4, {1}, regs().set(ECX, c));   /* scalar deleting dtor */
        }
        uint32_t d = m32(render + 0x24);
        if (d) {
            m32(render + 0x24) = 0;
            ZFree(d);
        }
        m32(render + 0x34) = 0;
        m32(render + 0x1C) = 0;
        m32(render + 0x68) = 0;
    }
}
inline void EffectRenderLink(uint32_t self, uint32_t render)
{
    m16(render + 0x30) = (uint16_t)(m8(self + 0x70) & 0x1F);
    if (m32(render + 0x44) & 1)
        gcall(0x000DAA20, 0, {}, regs().set(EAX, render));  /* CRender::Unlink */
    if (!m32(render + 4) && !m32(render)) {
        uint32_t head = m32(0x00304DF4);
        m32(render + 4) = head;
        if (m32(0x00304DF4))
            m32(head) = render;
        m32(render) = 0x00304DF0;
        m32(0x00304DF4) = render;
    }
}

inline void EffectRenderInit(uint32_t self, uint32_t render)
{
    EffectRenderSetup(self, render);
    EffectRenderLink(self, render);
}

/* Eject(CRender *from): leave the parent (ParentAttach), keeping the world
 * position and rotation the attachment gave (or only the position with
 * SelfOrient), draw through the own CRender again and restart the emitter
 * (PrepareEmitter, vtable slot 34, whose eax is the result). A
 * GParticleSystem with no particles only marks EjectDeath. */
struct EjectLayout { bool countCheck; uint32_t parentAttach, selfOrient, render, emitter; };
inline uint32_t Eject(uint32_t self, uint32_t from, const EjectLayout &L)
{
    if (L.countCheck && (int32_t)m32(self + 0xD0) < 1) {
        m32(self + 0xE0) = 1;                               /* EjectDeath */
        return 1;
    }
    uint32_t sp = g_esp;                                    /* the aligned frame, after ebx, esi, edi */
    uint32_t M1 = sp + 0x60, M2 = sp + 0x20, flag = sp + 0x1C, tmp = sp + 0x10;
    uint32_t rot = VCall0(self, 0x50), pos = VCall0(self, 0x4C);
    gcall(0x000E9F60, 0, {}, regs().set(ECX, M1).set(EDX, rot).set(ESI, pos));   /* the matrix */
    uint32_t parent = m32(self + 0xC);
    if (m32(self + L.parentAttach) && parent && parent != 0x0027CF58) {
        uint32_t coll = m32(parent + 0x8C);
        gcall(m32(m32(coll) + 0x60), 16, {parent + 0x70, m32(self + L.parentAttach), flag, M2},
              regs().set(ECX, coll));                     /* the attachment point's matrix */
        uint32_t so = m32(self + L.selfOrient);
        if (m32(flag)) {
            if (so) {
                static const uint32_t I[3][3] = {{0x3F800000, 0, 0}, {0, 0x3F800000, 0}, {0, 0, 0x3F800000}};
                for (int r = 0; r < 3; r++)
                    for (int c = 0; c < 3; c++)
                        m32(M2 + 0x10 * r + 4 * c) = I[r][c];
            }
        } else if (so) {
            gcall(0x000D6A10, 0, {}, regs().set(EAX, M2));  /* identity */
            uint32_t p = VCall0(parent, 0x4C);
            for (int i = 0; i < 3; i++) {
                uint32_t w = m32(p + 4 * i);
                m32(tmp + 4 * i) = w;
                m32(M2 + 0x30 + 4 * i) = w;
            }
        } else {
            uint32_t r = VCall0(parent, 0x50), p = VCall0(parent, 0x4C);
            gcall(0x000E9F60, 0, {}, regs().set(ECX, M2).set(EDX, r).set(ESI, p));
        }
        gcall(0x0014E746, 12, {M1, M1, M2});                /* M1 = M1 * M2 */
    }
    gcall(0x000EA120, 16, {M1, 0, self + 0x40, self + 0x4C});   /* back to position and rotation */
    uint32_t render = self + L.render;
    m32(self + L.parentAttach) = 0;
    if (from != render)
        EffectAttach(self, render);
    gcall(0x000D7360, 0, {}, regs().set(EAX, self).set(EDX, 0));
    EffectRenderInit(self, render);
    m32(self + L.emitter) = 0;
    return VCall0(self, 0x88);                              /* PrepareEmitter */
}

/* ---- Render: the particles as SFX quads ---------------------------------
 * GParticleSystem::Render 0xF2060 and GSplatterSystem::Render 0x10E690 (the
 * same code; the splatter's draws its meshes instead when UseMeshes). The
 * particles are sorted by definition (0xF2040), runs of compatible
 * definitions share an SFX batch (at most 64 quads a packet), and each
 * particle is a camera-facing quad: its size and rotation blend from the
 * definition's start to end values with the particle's age. */
struct RenderLayout { uint32_t count, list, priority; };

/* a ParticleStub (the fields Render reads) */
enum : uint32_t {
    PS_ColourStart = 0x00, PS_ColourEnd = 0x10, PS_Size = 0x20, PS_RotStart = 0x40, PS_RotEnd = 0x4C,
    PS_Rate = 0x5C, PS_Time = 0x60, PS_Pos = 0x64, PS_Def = 0x7C,
};

static inline bool DefsCompatible(uint32_t a, uint32_t b)
{
    return !((m32(a + 0x7C) ^ m32(b + 0x7C)) & 0x1E) && m32(b + 0x94) == m32(a + 0x94);
}

inline uint32_t RenderParticles(uint32_t self, const RenderLayout &L)
{
    const uint32_t sp = g_esp;                              /* the aligned frame after ebx, esi, edi */
    auto F = [&](uint32_t o) -> float & { return mf(sp + o); };
    auto W = [&](uint32_t o) -> uint32_t & { return m32(sp + o); };
    uint32_t cam = m32(0x002F6830);
    if (!cam || !m32(self + L.count))
        return g_eax & ~0xFFu;
    gcall(0x000E94C0, 0, {});                               /* push the matrix stack */
    W(0x4C) = 0;
    W(0x50) = 0;
    W(0x54) = 0x3F800000;                                   /* up */
    uint32_t eye = gcall(m32(m32(cam) + 0x4C), 0, {}, regs().set(ECX, cam));
    gcall(0x000EA4B0, 0, {}, regs().set(EAX, sp + 0x130).set(ECX, sp + 0x4C).set(EDX, eye).set(ESI, cam + 0x10C));   /* CMatrix::LookAway */
    gcall(0x000EA120, 16, {sp + 0x130, 0, sp + 0x114, sp + 0x108});                   /* GetEuler: the camera's rotation */
    W(0xB4) = 0;
    W(0xB8) = 0;                                            /* the per-mask "matrix made" flags */
    W(0xBC) = m32(0x002F689C);                              /* the FOW threshold */
    gcall(0x001477A0, 0, {m32(self + L.list), m32(self + L.count), 4, 0x000F2040});     /* qsort by definition */
    uint32_t cur = 0, quad = 0;
    int32_t run = 0, inBatch = -10;
    for (int32_t i = 0; i < (int32_t)m32(self + L.count); i++) {
        uint32_t p = m32(m32(self + L.list) + 4 * i);
        if (run <= 0) {
            uint32_t def = m32(p + PS_Def);
            if (def != cur) {
                bool newMat = true;
                if (cur) {
                    newMat = false;
                    if (!DefsCompatible(cur, def)) {
                        newMat = true;
                        inBatch = -10;
                        gcall(0x00131B40, 0, {});           /* SFXBatchEnd */
                    }
                }
                cur = m32(p + PS_Def);
                uint32_t tex = m32(cur + 0x94);
                if (newMat) {
                    uint32_t f = m32(cur + 0x7C);
                    uint32_t bflags = (f & 8 ? 1 : 0) | (f & 0x10 ? 2 : 0);
                    uint16_t mflags = 0x802;
                    if (f & 2)
                        mflags = (f & 4) ? 0x1812 : 0x812;
                    sfx::Begin(1, bflags, 1);
                    sfx::Material(mflags);
                    sfx::SetAlphaOne();
                    sfx::SetTexture(tex);
                    sfx::SetPriority(m32(self + L.priority));
                }
            }
            /* how many particles from here share the batch */
            run = 0;
            uint32_t c2 = cur;
            for (int32_t j = i; j < (int32_t)m32(self + L.count); j++) {
                uint32_t d = m32(m32(m32(self + L.list) + 4 * j) + PS_Def);
                if (d != c2) {
                    if (!c2 || !DefsCompatible(c2, d))
                        break;
                    c2 = d;
                }
                run++;
            }
        }
        if (inBatch <= 0) {
            if (inBatch != -10)
                gcall(0x00131B40, 0, {});
            int32_t n = run > 0x40 ? 0x40 : run;
            m32(0x002F6538) = 3;
            inBatch = n;
            m32(0x002F6534) = n;
            int32_t bytes = n * 0x90;
            int32_t used = (int32_t)m32(0x002F6648) + bytes;
            m32(0x002F6648) = (uint32_t)used;
            uint32_t q = 0;
            if (used <= (int32_t)m32(0x002F664C)) {
                q = m32(0x002F6644);
                m32(0x002F6644) = q + bytes;
            }
            m32(0x002F653C) = q;
            quad = q;
        }
        run--;
        inBatch--;
        if (!quad)
            continue;
        cur = m32(p + PS_Def);                              /* the original keeps the last drawn particle's own definition here (esp+0x34): a run of compatible definitions reads each particle's tex/mask/size from its own */
        /* age: u = 0 .. 1 over the particle's life, w = 1 - u */
        float t = (float)((double)mf(p + PS_Time) * mf(p + PS_Rate) - 1.0);
        uint32_t tb; std::memcpy(&tb, &t, 4);
        tb &= (uint32_t)((int32_t)tb >> 31);                /* min(t, 0) */
        std::memcpy(&t, &tb, 4);
        t = (float)((double)t + 1.0);
        std::memcpy(&tb, &t, 4);
        tb &= ~(uint32_t)((int32_t)tb >> 31);               /* max(t, 0) */
        float u; std::memcpy(&u, &tb, 4);
        double wd = 1.0 - (double)u;
        float w = (float)wd;
        float c0 = (float)(wd * mf(p + 0)), c1 = (float)((double)w * mf(p + 4));
        float c2 = (float)((double)w * mf(p + 8)), c3 = (float)((double)w * mf(p + 0xC));
        F(0x20) = (float)((double)u * mf(p + 0x10) + c0);
        F(0x24) = (float)((double)u * mf(p + 0x14) + c1);
        F(0x28) = (float)((float)((double)u * mf(p + 0x18)) + (double)c2);
        F(0x2C) = (float)((float)((double)u * mf(p + 0x1C)) + (double)c3);
        uint32_t fow = m32(0x002F67F8);
        if (fow) {
            gcall(0x000EBF30, 0, {}, regs().set(EAX, fow).set(EDX, p + PS_Pos));       /* GFOWManager::ReadFOW */
            double r = fpop();
            double thr = F(0xBC);
            uint32_t tint = r < 0.0 ? 0x80 : r > thr ? 0x70 : 0x90;   /* hidden, seen, fogged */
            F(0x20) = F(0x20) * mf(fow + tint);
            F(0x24) = F(0x24) * mf(fow + tint + 4);
            F(0x28) = F(0x28) * mf(fow + tint + 8);
        }
        double S = (double)w * mf(p + 0x20) + (double)u * mf(p + 0x24);
        float a0 = (float)((double)w * mf(p + 0x40)), a1 = (float)((double)w * mf(p + 0x44));
        float a2 = (float)((double)w * mf(p + 0x48));
        F(0x64) = (float)((double)u * mf(p + 0x4C) + a0);
        F(0x68) = (float)((double)a1 + (double)u * mf(p + 0x50));
        F(0x6C) = (float)((double)a2 + (double)(float)((double)u * mf(p + 0x54)));
        double q0 = mf(cur + 0x20), q1 = mf(cur + 0x24);
        uint32_t sub = m32(cur + 0x98);
        if (sub) {
            q0 = q0 * w + (double)u * mf(sub + 0x20);
            q1 = q1 * w + (double)u * mf(sub + 0x24);
        }
        double X = q0 * S, Y = q1 * S;
        F(0x7C) = (float)X;
        F(0x70) = (float)-X;
        F(0x74) = (float)Y;
        F(0x80) = (float)Y;
        gcall(0x000E9F60, 0, {}, regs().set(ECX, sp + 0xC0).set(EDX, sp + 0x64).set(ESI, 0x00206A88));   /* M = the rotation */
        uint32_t mask = m32(cur + 0x6C);
        W(0x48) = mask;
        if (mask) {
            if (!m8(sp + 0xB4 + mask)) {
                m8(sp + 0xB4 + mask) = 1;
                W(0x94) = 0;
                W(0x98) = 0;
                W(0x9C) = 0;
                if (mask & 1) W(0x94) = W(0x108);
                if (mask & 2) W(0x98) = W(0x10C);
                if (mask & 4) W(0x9C) = W(0x110);
                gcall(0x000E9F60, 0, {}, regs().set(ECX, sp + 0x170 + (mask << 6)).set(EDX, sp + 0x94).set(ESI, 0x00206A88));
            }
            gcall(0x0014E746, 12, {sp + 0xC0, sp + 0xC0, sp + 0x170 + (mask << 6)});     /* M *= the camera-facing turn */
        }
        /* the two half-diagonals through M: P0 = (-X, Y), P1 = (X, Y) */
        double z0 = (double)F(0xE0) * 0.0, z1 = (double)F(0xE4) * 0.0;
        float z2 = (float)((double)F(0xE8) * 0.0);
        F(0x58) = (float)((double)F(0xC0) * F(0x70) + (double)F(0xD0) * F(0x74) + z0 + F(0xF0));
        F(0x5C) = (float)((double)F(0xC4) * F(0x70) + (double)F(0xD4) * F(0x74) + z1 + F(0xF4));
        F(0x60) = (float)((double)F(0xC8) * F(0x70) + (double)F(0xD8) * F(0x74) + z2 + F(0xF8));
        F(0x4C) = (float)((double)F(0xC0) * F(0x7C) + (double)F(0xD0) * F(0x80) + z0 + F(0xF0));
        double P1y = (double)F(0xC4) * F(0x7C) + (double)F(0xD4) * F(0x80) + z1 + F(0xF4);
        F(0x54) = (float)((double)F(0xC8) * F(0x7C) + (double)F(0xD8) * F(0x80) + z2 + F(0xF8));
        const float k = 0.0039215689f;
        double cr = (double)F(0x20) * k, cg = (double)F(0x24) * k;
        F(0x28) = (float)((double)F(0x28) * k);
        F(0x2C) = (float)((double)F(0x2C) * k);
        uint32_t B = quad;
        const float px = mf(p + PS_Pos), py = mf(p + PS_Pos + 4), pz = mf(p + PS_Pos + 8);
        struct V { float x, y, z, r, g, b, a, u, v; };
        static_assert(sizeof(V) == 0x24, "particle vertex");
        V *v = (V *)gp(B);
        v[0] = V{(float)((double)F(0x58) + px), (float)((double)F(0x5C) + py), (float)((double)F(0x60) + pz),
                 (float)cr, (float)cg, F(0x28), F(0x2C), 0.0f, 0.0f};
        v[1] = V{(float)((double)F(0x4C) + px), (float)(P1y + py), (float)((double)F(0x54) + pz),
                 (float)cr, (float)cg, F(0x28), F(0x2C), 1.0f, 0.0f};
        v[2] = V{(float)((double)px - F(0x4C)), (float)((double)py - P1y), (float)((double)pz - F(0x54)),
                 (float)cr, (float)cg, F(0x28), F(0x2C), 0.0f, 1.0f};
        v[3] = V{(float)((double)px - F(0x58)), (float)((double)py - F(0x5C)), (float)((double)pz - F(0x60)),
                 (float)cr, (float)cg, F(0x28), F(0x2C), 1.0f, 1.0f};
        quad = B + 0x90;
    }
    if (cur)
        gcall(0x00131B40, 0, {});
    uint32_t eax = m32(0x002F7D70);                         /* pop the matrix stack; eax keeps its top */
    if (eax >= 0x002F7570) {
        eax -= 0x40;
        m32(0x002F7D70) = eax;
        m32(0x002F7E00) = 0;
    }
    return eax & ~0xFFu;
}

} // namespace particle
} // namespace avpe
