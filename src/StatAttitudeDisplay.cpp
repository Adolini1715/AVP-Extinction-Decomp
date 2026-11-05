/* AVPE-INDEX BEGIN
 * StatAttitudeDisplay.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, nearest 2, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000C2690  GStatAttitudeDisplay::Create(GObject *, HGOBJECT, ClassT [lifted]  [in: ecx,edx; pops 12]
 *   0x000C26E0  sub_000C26E0                                             [lifted]  [pops 0]
 *   0x000C26F0  GStatAttitudeDisplay::IsDerivedFromClassId(unsigned int) [lifted]  [pops 4]
 *   0x000C2730  GStatAttitudeDisplay::Update(GUnit *)                    [lifted]  [in: ecx; pops 4]
 *   0x000C2780  sub_000C2780                                             [lifted]  [in: eax; pops 4]
 *   0x000C27F0  sub_000C27F0                                             [lifted]  [in: ecx; pops 4]
 *   0x0016C680  sub_0016C680                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
using namespace avpe;

namespace {
/* dynamic_cast between two RTTI descriptors (the compiled call: obj, 0, from, to, 0) */
inline uint32_t DynCast(uint32_t obj, uint32_t from, uint32_t to)
{
    return gcall(0x001474DA, 0, {obj, 0, from, to, 0});
}
inline int32_t Ftol(double v)
{
    fpush(v);
    return (int32_t)gcall(0x0014EFA4, 0, {});     /* _ftol: truncates */
}
enum : uint32_t {
    RTTI_GObject_ = 0x0027E09C, RTTI_GUnit_ = 0x002821F4,
    MenuItem_SetTextf = 0x000E3FE0,                /* cdecl (item, values...) */
    VS_Display_ = 43,                              /* GMenuItem::Display(bool) */
};
/* A stat bar (GStatBar-like menu item): value +0x258, maximum +0x250, +0x254
 * cleared; a shown one (+0x10C & 4) is displayed again. */
} // namespace

/* 0x000C2730  GStatAttitudeDisplay::Update(unit): a unit-kind object's
 * attitude (+0x474) picks its picture from the table at +0x260 (count
 * +0, a flag +2, resources from +4); none otherwise. */
static uint32_t GStatAttitudeDisplay_Update(uint32_t self, uint32_t unit)
{
    if (m16(unit + 0x18) != 1) {
        m32(self + 0xF0) = 0;
        return unit;
    }
    int32_t i = (int32_t)m32(unit + 0x474);
    uint32_t t = m32(self + 0x260);
    g_edx = (uint32_t)i;
    if (i < (int32_t)m16(t) && m16(t + 2)) {
        uint32_t r = m32(t + 4 * i + 4);
        m32(self + 0xF0) = r;
        return r;
    }
    m32(self + 0xF0) = 0;
    return 0;
}
extern "C" {
void sub_000C2730(void)
{
    avpe_verify_enter(0x000C2730);
    ret(GStatAttitudeDisplay_Update(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000C2730);
}
}
