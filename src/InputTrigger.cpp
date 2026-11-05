/* AVPE-INDEX BEGIN
 * InputTrigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 1, nearest 1
 * 2 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000E84F0  CInputTrigger::~CInputTrigger()                          [verified] [in: ecx; pops 4]
 *   0x000E8500  sub_000E8500                                             [verified] [in: ecx; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* CInputTrigger: one action of the controller layout (a CTbdStaticResource
 * loaded from the layout .tbd; tools/triggers.py dumps them). The linked
 * ones form a list from CInputTrigger::pFirst through m_pNext. */
struct CInputTrigger {
    uint32_t m_vtable;          /* +0x00 */
    uint32_t m_pNext;           /* +0x04 */
    uint32_t m_Action;          /* +0x08  CRC of the action name */
    uint32_t m_0C;              /* +0x0C */
    uint8_t  m_NumKeys;         /* +0x10 */
    uint8_t  m_bLinked;         /* +0x11  1: on the list */

    void Destruct();
};

enum : uint32_t {
    VT_CInputTrigger       = 0x00214318,
    VT_CTbdStaticResource  = 0x002157F4,
    CInputTrigger_pFirst   = 0x002F6820,
};

/* 0x000E8500  CInputTrigger::~CInputTrigger (ecx: this): off the list. A
 * linked trigger that is not on it makes the search run off the end, as
 * in the original. */
void CInputTrigger::Destruct()
{
    m_vtable = VT_CInputTrigger;
    if (m_bLinked == 1) {
        uint32_t self = guest(this);
        uint32_t p = m32(CInputTrigger_pFirst);
        if (p == self) {
            m32(CInputTrigger_pFirst) = m_pNext;
            m_vtable = VT_CTbdStaticResource;
            return;
        }
        while (m32(p + 4) != self)
            p = m32(p + 4);
        m32(p + 4) = m_pNext;
    }
    m_vtable = VT_CTbdStaticResource;                       /* ~CTbdStaticResource */
}

} // namespace avpe

extern "C" {

void sub_000E8500(void)
{
    avpe_verify_enter(0x000E8500);
    ((CInputTrigger *)XBOX_PTR(reg(ECX)))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x000E8500);
}

/* 0x000E84F0  the virtual destructor (ecx: this; the delete flag on the
 * stack is ignored: these live in the layout file's memory). */
void sub_000E84F0(void)
{
    avpe_verify_enter(0x000E84F0);
    uint32_t self = reg(ECX);
    {
        CallFrame c;
        ((CInputTrigger *)XBOX_PTR(self))->Destruct();
    }
    ret(self, 4);
    avpe_verify_exit(0x000E84F0);
}

} // extern "C"
