/* AVPE-INDEX BEGIN
 * InputDevice.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 30, class 8, filled-xbox 6, filled 1, sinit-class 1
 * 46 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000E8550  GInputDevice::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000E85A0  GInputDevice::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000E85C0  sub_000E85C0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000E8680  GInputDevice::~GInputDevice()                            [verified] [in: ecx; pops 4]
 *   0x000E8690  sub_000E8690                                             [verified] [in: ecx; pops 0]
 *   0x000E8730  GInputDevice::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x000E87A0  GInputDevice::SetCurrentConfig(int)                      [verified] [in: edx,esi; pops 0]
 *   0x000E8890  sub_000E8890                                             [verified] [pops 4]
 *   0x000E89E0  sub_000E89E0                                             [verified] [in: ebx,esi; pops 4]
 *   0x000E8A40  GInputDevice::Mode(unsigned int)                         [verified] [in: eax,ecx; pops 0]
 *   0x000E8A90  GInputDevice::Process()                                  [verified] [in: ecx; pops 0]
 *   0x000E8D50  sub_000E8D50                                             [verified] [pops 20; returns eax]
 *   0x000E8EA0  sub_000E8EA0                                             [verified] [in: ecx; pops 0]
 *   0x000E8EB0  GInputDevice::IsRegistered(HGOBJECT)                     [verified] [in: esi; pops 4; returns eax]
 *   0x000E8F00  sub_000E8F00                                             [verified] [in: edi; pops 4; returns eax]
 *   0x000E9040  sub_000E9040                                             [verified] [pops 20]
 *   0x000E9100  sub_000E9100                                             [verified] [in: eax,ecx; pops 16]
 *   0x000E91C0  sub_000E91C0                                             [verified] [in: ecx,esi; pops 0]
 *   0x000E9210  sub_000E9210                                             [verified] [pops 20]
 *   0x000E92D0  sub_000E92D0                                             [verified] [in: eax,esi; pops 16]
 *   0x000E9340  sub_000E9340                                             [verified] [in: ecx; pops 0]
 *   0x000E9360  sub_000E9360                                             [verified] [pops 0]
 *   0x000E9450  PushMatrix(CMatrix &)                                    [verified] [in: edx; pops 0]
 *   0x000E94C0  SFXSetAlpha(unsigned int, float)                         [verified] [pops 0]
 *   0x000E9540  PopMatrix()                                              [verified] [pops 0]
 *   0x000E9570  sub_000E9570                                             [verified] [in: eax,edx; pops 0]
 *   0x000E95F0  sub_000E95F0                                             [lifted]  [in: eax; pops 24]
 *   0x000E96B0  sub_000E96B0                                             [verified] [in: eax,esi; pops 4]
 *   0x000E9750  Screen2World(int, const CVector &, CVector &, CVector &) [verified] [in: eax,ecx,edx,esi; pops 0]
 *   0x000E9870  sub_000E9870                                             [verified] [in: eax,ecx,edx,esi; pops 0]
 *   0x000E9990  TransformPoint(int, const CVector &, float &)            [verified] [in: eax; pops 8; returns eax]
 *   0x000E9A70  sub_000E9A70                                             [verified] [in: eax,ecx; pops 4; returns eax]
 *   0x000E9B10  sub_000E9B10                                             [verified] [in: eax,ecx,edx; pops 4]
 *   0x000E9B70  sub_000E9B70                                             [verified] [in: ecx; pops 0]
 *   0x000E9DD0  sub_000E9DD0                                             [verified] [in: eax,ecx; pops 0]
 *   0x000E9E70  sub_000E9E70                                             [verified] [pops 4]
 *   0x000E9F60  sub_000E9F60                                             [verified] [in: ecx,edx,esi; pops 0]
 *   0x00137BF0  COSInput::~COSInput()                                    [verified] [in: ecx; pops 4]
 *   0x00137C20  sub_00137C20                                             [verified] [in: ecx; pops 0]
 *   0x00137C60  sub_00137C60                                             [verified] [in: ecx; pops 0]
 *   0x00137C70  sub_00137C70                                             [verified] [in: ecx; pops 0]
 *   0x00137C80  sub_00137C80                                             [verified] [in: ecx; pops 0]
 *   0x00137CC0  sub_00137CC0                                             [verified] [in: ecx; pops 0]
 *   0x00137CE0  sub_00137CE0                                             [verified] [in: esi; pops 0]
 *   0x00137D30  sub_00137D30                                             [verified] [in: ecx; pops 0]
 *   0x0016EBF0  sub_0016EBF0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/InputDevice.h"
#include <cmath>

/*
 * GInputDevice: turns controller state into calls of handler functions on
 * game objects. Objects Register(h, action, modes, handler) for an action
 * (an input trigger: one or more keys, each with a test: pressed, released,
 * held, changed, up, or just read); every frame Process() polls the platform
 * input (COSInput: CXBOXInput on Xbox; the PC build had its own) and calls
 * the handler of every registered trigger whose keys all pass and are not
 * already used by a trigger with more keys (handlers are kept sorted by key
 * count, most first). Keyboard text reaches handlers through a character
 * queue (key 0x10000).
 *
 * LoadGamepadTbd picks the button layout file by the controller's name:
 * the table at 0x26AE44 still lists the PC build's DirectInput pads
 * (ThrustMaster FireStorm, InterAct HammerHead, AxisPad, Monstar, Nostromo
 * n45, a PS2 DualShock 2 adapter) with "Gamepad<name>.tbd" layouts.
 *
 * Class chain: GInputDevice : GObject. 0xC8 bytes (GXBOXInputDevice adds
 * nothing but its constructor, which makes the CXBOXInput).
 */

namespace avpe {

static inline uint32_t &g_pFirstTrigger()   { return m32(0x002F6820); }  /* CInputTrigger::pFirst */
static inline int32_t  &g_InputConfig()     { return *(int32_t *)&m32(0x002F6828); }  /* GInputDevice::InputConfig */
static inline uint32_t &g_pGamepadTbd()     { return m32(0x002F682C); }  /* GInputDevice::pGamepadTbd */
static inline int32_t  &g_GamepadLayout()   { return *(int32_t *)&m32(0x0026AE9C); }  /* layout loaded; -1 none */
static const uint32_t g_PadNames   = 0x0026AE44;   /* const char *[11]: controller names */
static const uint32_t g_PadLayouts = 0x0026AE70;   /* const char *[11]: layout file suffixes */

enum : uint32_t {
    CTbdFile_dtor     = 0x000DE8F0,
    CTbdFile_Load     = 0x000DEA10,   /* (CTbdFile *, const char *name) */
    sprintf_          = 0x001476CB,
    ZArrayPtr_Add     = 0x000C2930,   /* ZArray<4-byte, 32>::Add, this in ebx (shared by many) */
    InputDevice_FlushCharacterQueue = 0x000E89E0,
    InputDevice_UnRegister          = 0x000E8F00,
    InputDevice_LoadGamepadTbd      = 0x000E8890,
    InputDevice_Register            = 0x000E8D50,
    Handlers_Add      = 0x000E9040,
    Handlers_InsertAt = 0x000E9100,
    Handlers_RemoveAt = 0x000E91C0,
    Registrations_Add = 0x000E9210,
};

static inline uint32_t guest(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }

/* 0x000E85C0  GInputDevice::GInputDevice (GObject's constructor inlined; this in ecx) */
GInputDevice *GInputDevice::Construct()
{
    if (SleepyTime > -1.0e10f)
        SleepyTime = 0.0f;
    m_vtable = VT_GObject;
    if (Sleeping) {
        SleepyTime = -1.0e10f;
        Sleeping = 0;
    }
    m_vtable = VT_GInputDevice;
    m_Chars.m_pData = 0; m_Chars.m_Size = 0; m_Chars.m_Count = 0; m_Chars.m_Default = 0;
    std::memset(&m_Handlers.m_Default, 0, sizeof(InputHandler));
    m_Handlers.m_pData = 0; m_Handlers.m_Size = 0; m_Handlers.m_Count = 0;
    m_UsedKeys.m_pData = 0; m_UsedKeys.m_Size = 0; m_UsedKeys.m_Count = 0; m_UsedKeys.m_Default = 0;
    m_Registrations.m_pData = 0; m_Registrations.m_Size = 0; m_Registrations.m_Count = 0;
    std::memset(&m_Registrations.m_Default, 0, sizeof(InputRegistration));
    if (!g_ClassTableBuild()) {
        m_bReregistering = 0;
        if (InputMode == 0)
            InputMode = 1;
    }
    return this;
}

/* 0x000E8690  ~GInputDevice body (this in ecx): delete the platform input,
 * free the arrays. */
void GInputDevice::Destruct()
{
    GuestFrame saves(8);                                /* push esi; push edi */
    m_vtable = VT_GInputDevice;
    if (!g_ClassTableBuild()) {
        uint32_t os = m_pOSInput;
        g_pInputDevice() = 0;
        if (os)
            gcall(m32(m32(os) + 4 * VTOS_Destroy), 4, {1}, regs().set(ECX, os));
    }
    if (m_Registrations.m_pData) ZFree(m_Registrations.m_pData);   /* only the pointers are cleared */
    m_Registrations.m_pData = 0;
    if (m_UsedKeys.m_pData) ZFree(m_UsedKeys.m_pData);
    m_UsedKeys.m_pData = 0;
    if (m_Handlers.m_pData) ZFree(m_Handlers.m_pData);
    m_Handlers.m_pData = 0;
    if (m_Chars.m_pData) ZFree(m_Chars.m_pData);
    m_Chars.m_pData = 0;
    m_vtable = VT_GObject;
}

/* 0x000E8A40  Switch input mode (0: keep). A new mode drops queued
 * characters and restarts Process's walk. Returns the mode. */
uint32_t GInputDevice::Mode(uint32_t mode)
{
    if (mode && mode != (uint32_t)InputMode) {
        InputMode = (int32_t)mode;
        m_Chars.RemoveAll();
        m_CurHandler = m_Handlers.m_Count;
    }
    return (uint32_t)InputMode;
}

/* 0x000E8EB0 (this in esi) */
bool GInputDevice::IsRegistered(HGOBJECT h)
{
    if (!h.h)
        return false;
    for (int i = m_Handlers.m_Count - 1; i >= 0; i--)
        if (m_Handlers.Get(i)->m_Object.h == h.h)
            return true;
    return false;
}

/* 0x000E89E0  Hand every queued character to the handler, oldest first
 * (handler in ebx, this in esi). */
void GInputDevice::FlushCharacterQueue(uint32_t object, uint32_t handler, uint32_t &count)
{
    GuestPush saves{g_ebp};                                /* push ebp */
    int n = m_Chars.m_Count;
    if (n <= 0)
        return;
    GuestPush saves2{g_edi};                               /* push edi */
    /* The original counts down in its own argument slot (the object's),
     * which the caller sees afterwards as 0. */
    count = (uint32_t)n;
    do {
        m_Results[0] = *(m_Chars.m_Count - 1 >= 0 ? &m_Chars.Data()[0] : &m_Chars.m_Default);
        gcall(handler, 4, {guest(&m_Results[0])}, regs().set(ECX, object));
        int c = m_Chars.m_Count - 1;
        if (c >= 0) {
            m_Chars.m_Count = c;
            if (c != 0)
                for (int k = 0; k < m_Chars.m_Count; k++)
                    m_Chars.Data()[k] = m_Chars.Data()[k + 1];
        }
    } while (--count);
}

/* 0x000E87A0  Use another controller layout: reload it and register every
 * remembered registration again (config in edx, this in esi). */
void GInputDevice::SetCurrentConfig(int config)
{
    if (g_InputConfig() == config)
        return;
    GuestFrame saves(8);                                /* push ebx; push edi */
    m_bReregistering = 1;
    if (m_Handlers.m_pData) ZFree(m_Handlers.m_pData);
    m_Handlers.m_pData = 0; m_Handlers.m_Size = 0; m_Handlers.m_Count = 0;
    g_InputConfig() = config;
    g_GamepadLayout() = -1;
    gcall(InputDevice_LoadGamepadTbd, 4, {guest(this)});
    for (int i = m_Registrations.m_Count - 1; i >= 0; i--) {
        InputRegistration *r = m_Registrations.Get(i);
        gcall(InputDevice_Register, 20, {guest(this), r->m_Object.h, r->m_Action, r->m_Modes, r->m_Handler});
    }
    m_bReregistering = 0;
}


/* 0x000E8890  Load the button layout for the controller in use: the
 * "Gamepad<suffix>.tbd" of the known controller whose name matches the
 * platform input's device name best (static; the device on the stack). */
void GInputDevice::LoadGamepadTbd(GInputDevice *self)
{
    GuestFrame frame(0x10C + 12);                       /* sub esp, 0x10c; push ebx, ebp, esi */
    int best = 0, bestLen = 4;
    for (int i = 0; i < 11; i++) {
        uint32_t name = m32(g_PadNames + 4 * i);
        int len = 0;
        if (name) {
            /* Compares bytes until they differ: past the terminators too,
             * when both names end alike (a quirk of the original). */
            uint32_t a = name, b = self->m_pOSInput + 4;
            while (m8(a) == m8(b)) {
                a++; b++; len++;
            }
        }
        if (len > bestLen) {
            best = i;
            bestLen = len;
        }
    }
    if (best != g_GamepadLayout()) {
        if (uint32_t tbd = g_pGamepadTbd()) {
            gcall(CTbdFile_dtor, 0, {}, regs().set(ECX, tbd));
            ZFree(tbd);
        }
        uint32_t buf = frame.va(0x14);
        gcall(sprintf_, 0, {buf, AVPE_STR(0x0021431C, "Gamepad%s.tbd"), m32(g_PadLayouts + 4 * best)});
        g_pGamepadTbd() = 0;
        g_GamepadLayout() = best;
        uint32_t tbd = gcall(Heap_Alloc, 12, {g_GameHeap, 0x2C, 0x10});
        if (!tbd) {
            gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            tbd = 0;
        } else {
            for (uint32_t off : {4u, 0xCu, 8u, 0x10u, 0x14u, 0x18u, 0x1Cu, 0x24u, 0x20u, 0u})
                m32(tbd + off) = 0;
        }
        g_pGamepadTbd() = tbd;
        gcall(CTbdFile_Load, 8, {tbd, buf});
    }
    g_pInputDevice() = guest(self);
}

/* 0x000E8D50  Register a handler for every trigger of the layout with this
 * action (remembered for SetCurrentConfig unless it is re-registering).
 * Handlers stay sorted by key count, most first. Returns true if the layout
 * has no such trigger. All arguments on the stack (this first); the original
 * counts in its `this` argument slot (argSlot). */
uint32_t GInputDevice::Register(GInputDevice *self, HGOBJECT h, uint32_t action, uint32_t modes, uint32_t handler,
                                uint32_t &argSlot)
{
    GuestFrame frame(0x1C + 16);                        /* sub esp, 0x1c; push ebx, ebp, esi, edi */
    if (!self->m_bReregistering)
        self->m_Registrations.Add(InputRegistration{h, action, modes, handler});
    argSlot = 0;
    uint32_t prev = 0;
    for (;;) {
        uint32_t t = prev ? m32(prev + 4) : g_pFirstTrigger();
        while (t && ((CInputTrigger *)gp(t))->m_Id != action)
            t = ((CInputTrigger *)gp(t))->m_pNext;
        if (!t)
            return argSlot == 0;
        int nk = ((CInputTrigger *)gp(t))->m_NumKeys;
        int cnt = self->m_Handlers.m_Count;
        int i = 0;
        for (; i < cnt; i++) {
            InputHandler *e = self->m_Handlers.Get(i);
            if (((CInputTrigger *)gp(e->m_pTrigger))->m_NumKeys < nk) {
                gcall(Handlers_InsertAt, 16, {modes, t, h.h, handler},
                      regs().set(EAX, (uint32_t)i).set(ECX, guest(&self->m_Handlers)));
                break;
            }
        }
        if (i == cnt)
            gcall(Handlers_Add, 20, {guest(&self->m_Handlers), modes, t, h.h, handler});
        if (i < self->m_CurHandler)
            self->m_CurHandler++;
        argSlot++;
        prev = t;
    }
}

/* 0x000E8F00  Forget every handler and registration of an object; with no
 * object, all of them (this in edi). Returns the eax the loops leave (callers
 * pass it on): the last element looked at, or after a removal the handler
 * position / the registration count; with no object, the handler block's
 * record word (0 when there was none). */
uint32_t GInputDevice::UnRegister(HGOBJECT h)
{
    GuestFrame frame(16);                               /* push ecx; push ebx, ebp, esi */
    if (h.h) {
        uint32_t eax = h.h;
        for (int i = m_Handlers.m_Count - 1; i >= 0; i--) {
            InputHandler *e = m_Handlers.Get(i);
            eax = guest(e);
            if (e->m_Object.h == h.h) {
                gcall(Handlers_RemoveAt, 0, {}, regs().set(ECX, (uint32_t)i).set(ESI, guest(&m_Handlers)));
                if (i < m_CurHandler)
                    m_CurHandler--;
                eax = (uint32_t)m_CurHandler;
            }
        }
        for (int i = m_Registrations.m_Count - 1; i >= 0; i--) {
            InputRegistration *e = m_Registrations.Get(i);
            eax = guest(e);
            if (e->m_Object.h == h.h) {
                m_Registrations.RemoveAt(i);
                eax = (uint32_t)m_Registrations.m_Count;
            }
        }
        return eax;
    }
    m_Registrations.RemoveAll();
    uint32_t d = m_Handlers.m_pData;
    uint32_t eax = d ? m32(d - 4) : 0;                  /* ZFree's record pointer */
    m_Handlers.RemoveAll();
    return eax;
}

/* 0x000E8A90  Poll the platform input and call the handler of every trigger
 * whose keys all pass. Returns false (the object stays alive). */
bool GInputDevice::Process()
{
    GuestFrame frame(0x3C + 8);                         /* sub esp, 0x34; push esi, edi, ebx, ebp */
    uint32_t devices = gcall(m32(m32(m_pOSInput) + 4 * VTOS_Poll), 0, {}, regs().set(ECX, m_pOSInput));
    m_CurHandler = 0;
    if (m_Handlers.m_Count > 0) {
        do {
            InputHandler *h = m_Handlers.Get(m_CurHandler);
            if ((uint32_t)InputMode & h->m_Modes) {
                uint32_t obj = GObject_FromHandle(h->m_Object.h);
                if (!obj) {
                    gcall(InputDevice_UnRegister, 4, {h->m_Object.h}, regs().set(EDI, guest(this)));
                } else {
                    uint32_t t = h->m_pTrigger;
                    CInputTrigger *trig = (CInputTrigger *)gp(t);
                    int nk = trig->m_NumKeys;
                    bool chars = false;
                    int k = 0;
                    for (; k < nk; k++) {
                        InputKey *key = (InputKey *)gp(t + 0x14 + 4 * k);
                        if (!(devices & key->m_Devices))
                            break;
                        if (*(uint32_t *)key == 0x10000) {
                            chars = true;
                        } else {
                            auto get = [&](uint32_t tmp, uint32_t prevFrame) -> uint8_t {
                                uint32_t r = gcall(m32(m32(m_pOSInput) + 4 * VTOS_GetInput), 16,
                                                   {tmp, key->m_Devices, key->m_Button, prevFrame},
                                                   regs().set(ECX, m_pOSInput));
                                return m8(r);
                            };
                            uint32_t r = gcall(m32(m32(m_pOSInput) + 4 * VTOS_GetInput), 16,
                                               {frame.va(0x34), key->m_Devices, key->m_Button, 0},
                                               regs().set(ECX, m_pOSInput));
                            m_Results[k] = m32(r);
                            uint8_t now = (uint8_t)m_Results[k];
                            bool pass;
                            switch (key->m_Test) {
                            case 0: pass = now && !get(frame.va(0x38), 1); break;        /* pressed */
                            case 2: pass = now != 0; break;                              /* held */
                            case 5: pass = true; break;                                  /* read */
                            case 1: pass = !now && get(frame.va(0x3C), 1); break;        /* released */
                            case 4: pass = now != get(frame.va(0x40), 1); break;         /* changed */
                            case 3: pass = !now; break;                                  /* up */
                            default: pass = false; break;
                            }
                            if (!pass)
                                break;
                        }
                        /* not if a trigger with more keys already took this key */
                        uint32_t kv = *(uint32_t *)key;
                        int j = 0, n = m_UsedKeys.m_Count;
                        for (; j < n; j++)
                            if (m32(*m_UsedKeys.Get(j)) == kv)
                                break;
                        if (j < n)
                            break;
                    }
                    if (k == nk) {
                        for (int j = 0; j < nk; j++)
                            gcall(ZArrayPtr_Add, 4, {h->m_pTrigger + 0x14 + 4 * j}, regs().set(EBX, guest(&m_UsedKeys)));
                        if (chars) {
                            gcall(InputDevice_FlushCharacterQueue, 4, {obj},
                                  regs().set(EBX, h->m_Handler).set(ESI, guest(this)));
                        } else {
                            m_Results[nk] = ((CInputTrigger *)gp(h->m_pTrigger))->m_C;
                            gcall(h->m_Handler, 4, {guest(&m_Results[0])}, regs().set(ECX, obj));
                        }
                    }
                }
            }
            m_CurHandler++;
        } while (m_CurHandler < m_Handlers.m_Count);
    }
    m_UsedKeys.m_Count = 0;
    return false;
}
/* ---- COSInput: the platform's controller reader (CXBOXInput derives) --- */

struct COSInput {
    uint32_t m_vtable;
};
enum : uint32_t { VT_COSInput = 0x002075A0 };

/* 0x00137BF0  COSInput::~COSInput (scalar deleting: bit 0 of the flags
 * frees the block; operator delete inlined). Returns this. */
static uint32_t COSInput_Destroy(uint32_t self, uint32_t flags)
{
    ((COSInput *)gp(self))->m_vtable = VT_COSInput;
    if (flags & 1)
        ZFree(self);
    return self;
}

/* ---- Level-file fixups (Zono's TbdConstruct_<class>): a TBD file is
 * loaded in place, and every object in it of a registered type is then
 * constructed where it lies by the function the name table lists for the
 * type (the static initialisers registering these six follow
 * 0x16FFB0, most in PS2Texture.cpp). The PS2 build has them in this file too, before
 * CInputTrigger's. Each takes the object in ecx and does nothing for 0. */

struct CFillData {
    uint32_t m_vtable;          /* 0x00 */
};
/* A class's default parameters (GObject::RegisterDefaultData). */
struct CDefaultFillData : CFillData {
    uint32_t m_ClassId;         /* 0x04 */
    uint32_t m_08;
    uint32_t m_pFillData;       /* 0x0C  EditableFillData * */
};
/* An object the level creates when it is loaded. */
struct CPresetFillData : CFillData {
    uint32_t m_ClassId;         /* 0x04 */
    uint32_t m_08;              /* 0x08  copied to the new object's +0x1C */
    uint32_t m_pFillData;       /* 0x0C  EditableFillData * */
    HGOBJECT m_Owner;           /* 0x10  passed to Create (the start position's, while one is placed) */
    HGOBJECT m_Object;          /* 0x14  the object made */
};
static_assert(sizeof(CPresetFillData) == 0x18, "CPresetFillData");
struct CTbdStaticResource {
    uint32_t m_vtable;          /* 0x00 */
};
struct CHausExtraData : CTbdStaticResource {
    uint32_t m_pNext;           /* 0x04  CHausExtraData::pFirst's list */
};
struct CHausLabelFixup : CTbdStaticResource {
    uint32_t m_Id;              /* 0x04 */
    char     m_Name[4];         /* 0x08  the label, to its terminator */
};
/* What the class table keeps per class (as far as these use it). */
struct ClassTypeEntry {
    uint32_t m_Id;              /* 0x00 */
    uint32_t m_pName;           /* 0x04 */
    uint8_t  _08[0x08];
    uint32_t m_Create;          /* 0x10  GObject *Create(parent ecx, type edx; HGOBJECT, fill, load) */
    uint8_t  _14[0x04];
    uint32_t m_pDefaultData;    /* 0x18  EditableFillData * */
};

enum : uint32_t {
    VT_CDefaultFillData      = 0x00207500,
    VT_CEmbeddedFillData     = 0x00207518,
    VT_CHausExtraData        = 0x00207510,
    VT_CHausLabelFixup       = 0x00207508,
    VT_CPresetFillData       = 0x00207520,
    VT_CHausTemplateFillData = 0x00207528,
    ClassTypeEntry_Find      = 0x000D6BB0,   /* edi: class id -> entry or 0 */
    TbdFixupManager_SetLabel = 0x000DE890,   /* edi: id; (const char *name) */
};
static inline uint32_t &g_pFirstHausExtraData() { return m32(0x002F64E0); }  /* CHausExtraData::pFirst */
static inline uint32_t g_pCurrentStartPosition() { return m32(0x002F685C); }  /* GStartPosition::pCurrent */

/* 0x00137C20  TbdConstruct_CDefaultFillData (GObject::RegisterDefaultData
 * inlined): the class's default parameters; a second set is fatal. Its test
 * lets a null set through, clearing the one registered. */
static void TbdConstruct_CDefaultFillData(CDefaultFillData *p)
{
    if (!p)
        return;
    GuestFrame saves(8);                                /* push esi; push edi */
    uint32_t fill = p->m_pFillData, id = p->m_ClassId;
    p->m_vtable = VT_CDefaultFillData;
    uint32_t e = gcall(ClassTypeEntry_Find, 0, {}, regs().set(EDI, id));
    if (!e)
        return;
    ClassTypeEntry *entry = (ClassTypeEntry *)gp(e);
    if (entry->m_pDefaultData && fill)
        gcall(vbail, 0, {AVPE_STR(0x00216318, "Multiple DefaultParams for class %s"), entry->m_pName});
    else
        entry->m_pDefaultData = fill;
}

/* 0x00137CE0  CPresetFillData::CPresetFillData (this in esi): create the
 * object of the class with the fill data; inside a start position's set-up,
 * with the start position's owner handle. Returns this. */
static uint32_t CPresetFillData_Construct(CPresetFillData *p)
{
    GuestPush saves{g_ebx, g_ebp, g_edi};                               /* push ebx, ebp, edi */
    p->m_vtable = VT_CPresetFillData;
    if (uint32_t sp = g_pCurrentStartPosition())
        p->m_Owner.h = m32(sp + 0x110);
    uint32_t id = p->m_ClassId, owner = p->m_Owner.h, fill = p->m_pFillData;
    uint32_t e = gcall(ClassTypeEntry_Find, 0, {}, regs().set(EDI, id));
    if (e) {
        /* GObject::Create(class id, owner, fill) inlined: no parent, no save data */
        uint32_t obj = gcall(((ClassTypeEntry *)gp(e))->m_Create, 12, {owner, fill, 0},
                             regs().set(ECX, 0).set(EDX, e));
        if (obj) {
            m32(obj + 0x1C) = p->m_08;
            p->m_Object.h = ((GObject *)gp(obj))->m_Handle;
        }
    }
    return guest(p);
}

/* 0x00137C60  TbdConstruct_CPresetFillData. eax: the constructor's (this;
 * a tail call), or as it was for null. */
static uint32_t TbdConstruct_CPresetFillData(CPresetFillData *p, uint32_t eax)
{
    if (!p)
        return eax;
    GuestPush saves{g_esi};                                /* push esi */
    CallFrame call;
    return CPresetFillData_Construct(p);
}

/* 0x00137C70  TbdConstruct_CEmbeddedFillData */
static void TbdConstruct_CEmbeddedFillData(CFillData *p)
{
    if (p)
        p->m_vtable = VT_CEmbeddedFillData;
}

/* 0x00137C80  TbdConstruct_CHausExtraData (constructor inlined): append it
 * to CHausExtraData::pFirst's list (its own link is left as loaded). */
static void TbdConstruct_CHausExtraData(CHausExtraData *p)
{
    if (!p)
        return;
    uint32_t last = g_pFirstHausExtraData();
    p->m_vtable = VT_CHausExtraData;
    if (!last) {
        g_pFirstHausExtraData() = guest(p);
        return;
    }
    while (((CHausExtraData *)gp(last))->m_pNext)
        last = ((CHausExtraData *)gp(last))->m_pNext;
    ((CHausExtraData *)gp(last))->m_pNext = guest(p);
}

/* 0x00137CC0  TbdConstruct_CHausLabelFixup: give the fixup manager the
 * label's name. */
static void TbdConstruct_CHausLabelFixup(CHausLabelFixup *p)
{
    if (!p)
        return;
    GuestPush saves{g_edi};                                /* push edi */
    uint32_t id = p->m_Id;
    p->m_vtable = VT_CHausLabelFixup;
    gcall(TbdFixupManager_SetLabel, 4, {guest(p->m_Name)}, regs().set(EDI, id));
}

/* 0x00137D30  TbdConstruct_CHausTemplateFillData */
static void TbdConstruct_CHausTemplateFillData(CFillData *p)
{
    if (p)
        p->m_vtable = VT_CHausTemplateFillData;
}

/* ---- The vertex engine's transforms (PS2 names; Zono placed them in this
 * file's neighbourhood): a stack of model matrices and eight windows, each
 * with its camera, projection and viewport, in one global VertexWorkSpace.
 * Matrices are D3D style (row vectors, translation in the last row); the
 * Xbox build multiplies them with D3DX. SetViewport (0xE95F0) stays the
 * translated original: the PC layer hooks it. */

struct CMatrix {
    float m[16];
    void SetEuler_XYZS(const CVector &angles, const CVector &pos);
};
struct CVector4 { float x, y, z, w; };

struct CWindowData {
    CMatrix  m_Camera;          /* 0x000  LoadCamera */
    CMatrix  m_Projection;      /* 0x040 */
    CMatrix  m_Viewport;        /* 0x080  CalcInternalViewport's orthographic matrix */
    CMatrix  m_ViewProj;        /* 0x0C0  camera * projection */
    CMatrix  m_InvViewProj;     /* 0x100 */
    CMatrix  m_Screen;          /* 0x140  camera * projection * viewport scale: world to pixels */
    CMatrix  m_InvScreen;       /* 0x180 */
    float    m_Left, m_Right, m_Top, m_Bottom;                  /* 0x1C0  SetViewport */
    float    m_CentreX, m_HalfWidth, m_CentreY, m_HalfHeight;   /* 0x1D0 */
    float    m_MinZ, m_DepthRange;                              /* 0x1E0 */
    float    m_ScaleX, m_ScaleY;                                /* 0x1E8  1 + pixel offset / half size */
    float    m_ZCentre, m_ZHalf;                                /* 0x1F0 */
    float    m_PixelScaleX, m_PixelScaleY;                      /* 0x1F8  projection scale in pixels */
    uint32_t m_200;
    uint8_t  _204[0x0C];

    CWindowData *Construct();
    void CalcInternalViewport(const struct VertexWorkSpace *ws);
    void CalcScreenMatrix();
};
static_assert(sizeof(CWindowData) == 0x210 && offsetof(CWindowData, m_Left) == 0x1C0 &&
              offsetof(CWindowData, m_PixelScaleX) == 0x1F8, "CWindowData layout");

/* The primitive buffers' headers (the PS2 build's GS packet set-up, kept;
 * only what InitVertexEngine sets is known). */
struct SFXBuffer {
    uint32_t m_pData;           /* 0x00 */
    uint32_t m_04;
    uint8_t  m_08, m_09;
    uint16_t m_0A;
};
struct VertexWorkSpace {
    CMatrix     m_Stack[32];        /* 0x0000 */
    gptr<CMatrix> m_pTop;           /* 0x0800  top of m_Stack; m_Stack - 1 when empty */
    uint8_t     _804[0x4C];
    CMatrix     m_Combined;         /* 0x0850  top * a window's screen matrix (TransformPoint) */
    uint32_t    m_Flags;            /* 0x0890  2: m_Combined is valid */
    uint8_t     _894[0x0C];
    int32_t     m_CurrentWindow;    /* 0x08A0 */
    uint8_t     _8A4[0x08];
    float       m_8AC;
    float       m_ZOffset, m_ZScale, m_XOffset, m_YOffset;      /* 0x08B0 */
    CWindowData m_Windows[8];       /* 0x08C0 */
    struct { uint32_t m_First; uint8_t _04[0x54]; } m_Prims[32];  /* 0x1940 */
    uint8_t     _2440[0x680];
    uint32_t    m_2AC0, m_2AC4, m_2AC8;
    uint8_t     _2ACC[4];
    uint16_t    m_2AD0, _2AD2, m_2AD4, m_2AD6, m_2AD8, m_2ADA;  /* 0x2AD0 */
    uint8_t     _2ADC[0x284];
    SFXBuffer   m_Buffer0;          /* 0x2D60  data at 0x2D7C */
    uint32_t    _2D6C;
    SFXBuffer   m_Buffer1;          /* 0x2D70  data at 0x2DD8 */
};
static_assert(offsetof(VertexWorkSpace, m_pTop) == 0x800 && offsetof(VertexWorkSpace, m_Combined) == 0x850 &&
              offsetof(VertexWorkSpace, m_CurrentWindow) == 0x8A0 && offsetof(VertexWorkSpace, m_ZOffset) == 0x8B0 &&
              offsetof(VertexWorkSpace, m_Windows) == 0x8C0 && offsetof(VertexWorkSpace, m_Prims) == 0x1940 &&
              offsetof(VertexWorkSpace, m_2AC0) == 0x2AC0 && offsetof(VertexWorkSpace, m_2AD0) == 0x2AD0 &&
              offsetof(VertexWorkSpace, m_Buffer0) == 0x2D60 &&
              offsetof(VertexWorkSpace, m_Buffer1) == 0x2D70, "VertexWorkSpace layout");

static const uint32_t g_WorkSpaceVA = 0x002F7570;
static inline VertexWorkSpace &WorkSpace() { return *(VertexWorkSpace *)gp(g_WorkSpaceVA); }
static const uint32_t g_SinTable = 0x002CA280;          /* float[2048]: sin of 2 pi i / 2048 */
static const uint32_t s_World2Screen = 0x003093E0;      /* CVector4: World2Screen's result */
static const uint32_t s_TransformPoint = 0x003093D0;    /* CVector4: TransformPoint's result */
static const uint32_t FLOAT_BIG = 0x7E967699;           /* 1e38: 1/w of a point at w = 0 */

enum : uint32_t {
    D3DXVec3Transform    = 0x0014E705,   /* (CVector4 *out, const CVector *, const CMatrix *); stdcall */
    D3DXMatrixMultiply   = 0x0014E746,   /* (CMatrix *out, const CMatrix *a, const CMatrix *b): a * b; stdcall */
    CMatrix_Ortho        = 0x000EA6F0,   /* eax: this; (l, r, b, t, n, f) */
    CMatrix_Inverse      = 0x000EA790,   /* edx: this; eax: the matrix to invert */
};

static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static inline float bitsf(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }

/* 0x000E9360  InitVertexEngine: empty matrix stack, no window, unit depth
 * scale, the primitive buffers reset. Returns 0. */
static uint32_t InitVertexEngine()
{
    VertexWorkSpace &ws = WorkSpace();
    ws.m_pTop = gptr<CMatrix>(guest(&ws.m_Stack[0]) - sizeof(CMatrix));
    ws.m_Flags = 0;
    ws.m_CurrentWindow = 0;
    ws.m_8AC = 0.0f;
    ws.m_ZOffset = 0.0f;
    ws.m_ZScale = 1.0f;
    ws.m_XOffset = 0.0f;
    ws.m_YOffset = 0.0f;
    for (auto &p : ws.m_Prims)
        p.m_First = 0;
    ws.m_2AC8 = 2;
    ws.m_2AD0 = 2;
    ws.m_Buffer0.m_0A = 0x801;
    ws.m_Buffer1.m_0A = 0x801;
    ws.m_2AC0 = 0;
    ws.m_2AC4 = 1;
    ws.m_2AD4 = 0;
    ws.m_2AD6 = 0x286;                                  /* 0x2D5C - 0x2AD6 */
    ws.m_2AD8 = 1;
    ws.m_2ADA = 0x200;
    ws.m_Buffer0.m_pData = g_WorkSpaceVA + 0x2D7C;
    ws.m_Buffer0.m_08 = 0;
    ws.m_Buffer0.m_09 = 0;
    ws.m_Buffer1.m_pData = g_WorkSpaceVA + 0x2DD8;
    ws.m_Buffer1.m_08 = 0;
    ws.m_Buffer1.m_09 = 0;
    m32(0x0026AA54) = g_WorkSpaceVA + 0x2E80;
    m32(0x0026AA58) = guest(&ws.m_2AD0);
    return 0;
}

/* 0x000E9450  PushMatrix (matrix in edx): the new top is the old top times
 * it (just it, on an empty stack). 1: the stack is full. */
static uint32_t PushMatrix(const CMatrix *m)
{
    VertexWorkSpace &ws = WorkSpace();
    GuestFrame saves(8);                                /* push ebx; push edi */
    gptr<CMatrix> top = ws.m_pTop + 1;
    ws.m_pTop = top;
    if (top.va == guest(&ws.m_pTop)) {                  /* one past the last slot */
        ws.m_pTop = top + -1;
        return 1;
    }
    GuestPush saves2{g_esi};                               /* push esi */
    if (top.va == guest(&ws.m_Stack[0])) {
        *top = *m;
    } else {
        *top = *(top + -1);
        gcall(D3DXMatrixMultiply, 12, {top.va, top.va, guest(m)});
    }
    ws.m_Flags = 0;
    return 0;
}

/* 0x000E94C0  PushIdentity: a copy of the top (the identity on an empty
 * stack). 1: the stack is full. Unlike PushMatrix it leaves m_Combined
 * marked valid (it is unchanged, except after an empty stack). */
static uint32_t PushIdentity()
{
    VertexWorkSpace &ws = WorkSpace();
    gptr<CMatrix> top = ws.m_pTop + 1;
    ws.m_pTop = top;
    if (top.va == guest(&ws.m_pTop)) {
        ws.m_pTop = top + -1;
        return 1;
    }
    if (top.va == guest(&ws.m_Stack[0])) {
        static const CMatrix identity = {{1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1}};
        *top = identity;
    } else {
        *top = *(top + -1);
    }
    return 0;
}

/* 0x000E9540  PopMatrix. 2: the stack was empty. */
static uint32_t PopMatrix()
{
    VertexWorkSpace &ws = WorkSpace();
    if (ws.m_pTop.va < guest(&ws.m_Stack[0]))
        return 2;
    ws.m_pTop = ws.m_pTop + -1;
    ws.m_Flags = 0;
    return 0;
}

/* 0x000E9DD0  CWindowData::CalcInternalViewport (this in eax, the work
 * space in ecx): pixel-offset scales, the depth range, and the window's
 * orthographic matrix. */
void CWindowData::CalcInternalViewport(const VertexWorkSpace *ws)
{
    m_ScaleX = (float)((double)ws->m_XOffset / m_HalfWidth + 1.0);
    m_ScaleY = (float)((double)ws->m_YOffset / m_HalfHeight + 1.0);
    m_ZCentre = (float)(((double)m_MinZ + m_DepthRange) * ws->m_ZScale * 0.5 + ws->m_ZOffset);
    m_ZHalf = (float)((double)ws->m_ZScale * m_DepthRange * 0.5);
    gcall(CMatrix_Ortho, 24, {fbits(m_Left), fbits(m_Right), fbits(m_Bottom), fbits(m_Top), 0, 0x447A0000 /* 1000 */},
          regs().set(EAX, guest(&m_Viewport)));
}

/* 0x000E9E70  CWindowData::CalcScreenMatrix (this on the stack): the
 * screen matrix (view-projection times the viewport's scale and centre),
 * its inverse, and the projection's scale in pixels. */
void CWindowData::CalcScreenMatrix()
{
    GuestFrame saveEbp(4);                              /* push ebp; mov ebp, esp */
    uint32_t aligned = g_esp & ~15u;                    /* and esp, -16; sub esp, 0x44; push ebx, esi, edi */
    GuestFrame frame(g_esp - (aligned - 0x50));
    CMatrix &vp = frame.at<CMatrix>(0x10);
    float hw = m_HalfWidth, hh = m_HalfHeight, cx = m_CentreX, cy = m_CentreY;
    vp = CMatrix{{hw, 0, 0, 0, 0, hh, 0, 0, 0, 0, 1, 0, cx, cy, 0, 1}};
    m_Screen = m_ViewProj;
    gcall(D3DXMatrixMultiply, 12, {guest(&m_Screen), guest(&m_Screen), frame.va(0x10)});
    gcall(CMatrix_Inverse, 0, {}, regs().set(EAX, guest(&m_Screen)).set(EDX, guest(&m_InvScreen)));
    m_PixelScaleX = (float)((double)m_Projection.m[0] * m_HalfWidth);
    m_PixelScaleY = (float)((double)m_Projection.m[5] * m_HalfHeight);
}

/* 0x000E9B70  CWindowData::CWindowData (this in ecx): identity matrices
 * (not m_Viewport), a 640x480 viewport, depth 0 to 1. Returns this. */
CWindowData *CWindowData::Construct()
{
    static const CMatrix identity = {{1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1}};
    m_Camera = identity;
    m_Projection = identity;
    m_ViewProj = identity;
    m_InvViewProj = identity;
    m_Screen = identity;
    m_InvScreen = identity;
    m_DepthRange = 1.0f;
    m_ScaleY = 1.0f;
    m_ScaleX = 1.0f;
    m_Left = 0.0f;
    m_Right = 640.0f;
    m_Top = 0.0f;
    m_Bottom = 480.0f;
    m_CentreX = 320.0f;
    m_HalfWidth = 320.0f;
    m_CentreY = 240.0f;
    m_HalfHeight = 240.0f;
    m_MinZ = 0.0f;
    m_ZCentre = 0.5f;
    m_ZHalf = 0.5f;
    m_200 = 0;
    return this;
}

static inline CWindowData *Window(int i) { return &WorkSpace().m_Windows[i]; }
static inline bool BadWindow(int i) { return (uint32_t)i >= 8; }

/* 0x000E9570  LoadCamera (window in eax, matrix in edx): the window's
 * camera and everything derived from it. 3: no such window. */
static uint32_t LoadCamera(int i, const CMatrix *m)
{
    if (BadWindow(i))
        return 3;
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    VertexWorkSpace &ws = WorkSpace();
    CWindowData *w = Window(i);
    if (i == ws.m_CurrentWindow)
        ws.m_Flags = 0;
    w->m_Camera = *m;
    w->m_ViewProj = w->m_Camera;
    gcall(D3DXMatrixMultiply, 12, {guest(&w->m_ViewProj), guest(&w->m_ViewProj), guest(&w->m_Projection)});
    gcall(CMatrix_Inverse, 0, {}, regs().set(EAX, guest(&w->m_ViewProj)).set(EDX, guest(&w->m_InvViewProj)));
    GuestPush a{g_ebx};                                    /* push ebx */
    a.at<uint32_t>(0) = guest(w);
    CallFrame call;
    w->CalcScreenMatrix();
    return 0;
}

/* Scale a transformed point by 1/w into *rw (1e38 for w = 0). */
static void DivideByW(CVector4 &v, float &rw)
{
    rw = bitsf(FLOAT_BIG);
    if (v.w != 0.0f)
        rw = (float)(1.0 / v.w);
    double r = rw;
    v.x = (float)(v.x * r);
    v.y = (float)(v.y * r);
    v.z = (float)(v.z * r);
    v.w = (float)(v.w * r);
}

/* 0x000E96B0  World2Screen (window in eax, 1/w out in esi): a world point
 * through the window's screen matrix, divided by w. Returns the static
 * result (left as it was for a bad window). */
static uint32_t World2Screen(int i, const CVector *pos, float &rw)
{
    if (BadWindow(i))
        return s_World2Screen;
    gcall(D3DXVec3Transform, 12, {s_World2Screen, guest(pos), guest(&Window(i)->m_Screen)});
    DivideByW(*(CVector4 *)gp(s_World2Screen), rw);
    return s_World2Screen;
}

/* 0x000E9990  TransformPoint (window in eax): a point in the current model
 * space to the screen: the top of the stack times the window's screen
 * matrix, cached in m_Combined (the cache does not note which window made
 * it). Returns the static result. */
static uint32_t TransformPoint(int i, const CVector *pos, float &rw)
{
    if (BadWindow(i))
        return s_TransformPoint;
    VertexWorkSpace &ws = WorkSpace();
    if (!(ws.m_Flags & 2)) {
        GuestFrame saves(8);                            /* push esi; push edi */
        ws.m_Combined = *ws.m_pTop;
        gcall(D3DXMatrixMultiply, 12, {guest(&ws.m_Combined), guest(&ws.m_Combined), guest(&Window(i)->m_Screen)});
        ws.m_Flags |= 2;
    }
    gcall(D3DXVec3Transform, 12, {s_TransformPoint, guest(pos), guest(&ws.m_Combined)});
    DivideByW(*(CVector4 *)gp(s_TransformPoint), rw);
    return s_TransformPoint;
}

/* 0x000E9750 Screen2World and 0x000E9870 View2World (window in eax, point
 * in esi, results in ecx and edx): unproject a screen (or view) x, y through
 * the inverse matrix at z = -1 and z = +1. 3: no such window. */
static uint32_t Unproject(int i, uint32_t inverse, const CVector &in, CVector &nearPt, CVector &farPt)
{
    if (BadWindow(i))
        return 3;
    const float *M = (const float *)((const uint8_t *)Window(i) + inverse);
    /* the point is read again for each row (it may be one of the results) */
    nearPt.x = (float)(M[0] * (double)in.x + M[4] * (double)in.y + M[12]);
    nearPt.y = (float)(M[1] * (double)in.x + M[5] * (double)in.y + M[13]);
    nearPt.z = (float)(M[2] * (double)in.x + M[6] * (double)in.y + M[14]);
    double w = M[3] * (double)in.x + M[7] * (double)in.y - M[11] + M[15];
    farPt.x = (float)((double)M[8] + nearPt.x);
    farPt.y = (float)((double)M[9] + nearPt.y);
    farPt.z = (float)((double)M[10] + nearPt.z);
    nearPt.x = (float)((double)nearPt.x - M[8]);
    nearPt.y = (float)((double)nearPt.y - M[9]);
    nearPt.z = (float)((double)nearPt.z - M[10]);
    double r = 1.0 / w;
    nearPt.x = (float)(r * nearPt.x);
    nearPt.y = (float)(r * nearPt.y);
    nearPt.z = (float)(r * nearPt.z);
    r = 1.0 / (w + ((double)M[11] + M[11]));
    farPt.x = (float)(r * farPt.x);
    farPt.y = (float)(r * farPt.y);
    farPt.z = (float)(r * farPt.z);
    return 0;
}

/* 0x000E9A70  IsInFrustrum (window in eax, point in ecx): whether a sphere
 * of the radius around the point is inside the view volume on all three
 * axes (strictly; NaN is outside). */
static bool IsInFrustrum(int i, const CVector *pos, float radius)
{
    if (BadWindow(i))
        return false;
    GuestFrame saveEbp(4);                              /* push ebp; mov ebp, esp */
    uint32_t aligned = g_esp & ~15u;                    /* and esp, -16; sub esp, 0x1c; push esi */
    GuestFrame frame(g_esp - (aligned - 0x20));
    CWindowData *w = Window(i);
    gcall(D3DXVec3Transform, 12, {frame.va(0x10), guest(pos), guest(&w->m_ViewProj)});
    const CVector4 &v = frame.at<CVector4>(0x10);
    const CMatrix &P = w->m_Projection;
    if (!(std::fabs((double)v.x) < (double)radius * P.m[0] + v.w))
        return false;
    if (!(std::fabs((double)v.y) < (double)radius * P.m[5] + v.w))
        return false;
    if (!(std::fabs((double)v.z) < (double)radius * P.m[10] + v.w))
        return false;
    return true;
}

/* 0x000E9B10  GetScale (window in eax, point in ecx; y scale out in edx,
 * x scale on the stack): pixels per unit at the point's depth. */
static void GetScale(int i, const CVector &p, float &sx, float &sy)
{
    if (BadWindow(i))
        return;
    const float *M = Window(i)->m_Screen.m;
    double r = 1.0 / ((double)M[11] * p.z + (double)M[7] * p.y + (double)M[3] * p.x + M[15]);
    sx = (float)(r * Window(i)->m_PixelScaleX);
    sy = (float)(r * Window(i)->m_PixelScaleY);
}

/* sin and cos of an angle through the 2048-entry table: the index is the
 * angle in 1/2048 turns, rounded by adding 1.5 * 2^23 and taking the low
 * bits of the float. Exactly 0 gives (0, 1) without the table. */
static void TableSinCos(float a, float &s, float &c)
{
    if (a == 0.0f) {
        s = 0.0f;
        c = 1.0f;
        return;
    }
    uint32_t n = fbits((float)((double)a * mf(0x00251F30) + 12582912.0));   /* 2048 / 2 pi */
    s = mf(g_SinTable + 4 * (n & 0x7FF));
    c = mf(g_SinTable + 4 * ((n + 0x200) & 0x7FF));
}

/* 0x000E9F60  CMatrix::SetEuler_XYZS (this in ecx, angles in edx, position
 * in esi): rotation from the angles about x, y and z, then the position. */
void CMatrix::SetEuler_XYZS(const CVector &angles, const CVector &pos)
{
    float sx, cx, sy, cy, sz, cz;
    TableSinCos(angles.x, sx, cx);
    TableSinCos(angles.y, sy, cy);
    TableSinCos(angles.z, sz, cz);
    float czcx = (float)((double)cz * cx), szsx = (float)((double)sz * sx);
    float szcx = (float)((double)sz * cx), czsx = (float)((double)cz * sx);
    m[0] = (float)((double)cz * cy);
    m[1] = (float)((double)sz * cy);
    m[2] = -sy;
    m[4] = (float)((double)czsx * sy - szcx);
    m[5] = (float)((double)szsx * sy + czcx);
    m[6] = (float)((double)cy * sx);
    m[8] = (float)((double)czcx * sy + szsx);
    m[9] = (float)((double)szcx * sy - czsx);
    m[10] = (float)((double)cy * cx);
    m[12] = pos.x;
    m[13] = pos.y;
    m[14] = pos.z;
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[15] = 1.0f;
}

} // namespace avpe

extern "C" {
using namespace avpe;

static inline GInputDevice *indev(uint32_t va) { return (GInputDevice *)XBOX_PTR(va); }

void sub_000E85C0(void)
{
    avpe_verify_enter(0x000E85C0);
    ret(guest(indev(reg(ECX))->Construct()), 0);
    avpe_verify_exit(0x000E85C0);
}

/* 0x000E8680  GInputDevice::~GInputDevice (this in ecx; one ignored stack argument) */
void sub_000E8680(void)
{
    avpe_verify_enter(0x000E8680);
    uint32_t self = reg(ECX);
    {
        GuestPush saves{g_esi};                            /* push esi */
        CallFrame call;
        indev(self)->Destruct();
    }
    ret(self, 4);
    avpe_verify_exit(0x000E8680);
}

void sub_000E8690(void)
{
    avpe_verify_enter(0x000E8690);
    indev(reg(ECX))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x000E8690);
}

void sub_000E8A40(void)
{
    avpe_verify_enter(0x000E8A40);
    ret(indev(reg(EAX))->Mode(reg(ECX)), 0);
    avpe_verify_exit(0x000E8A40);
}

void sub_000E8EB0(void)
{
    avpe_verify_enter(0x000E8EB0);
    uint32_t h = arg(0);
    bool r = indev(reg(ESI))->IsRegistered(HGOBJECT{h});
    ret_al(r, 4);
    avpe_verify_exit(0x000E8EB0);
}

void sub_000E89E0(void)
{
    avpe_verify_enter(0x000E89E0);
    indev(reg(ESI))->FlushCharacterQueue(arg(0), reg(EBX), m32(g_esp + 4));
    ret_void(4);
    avpe_verify_exit(0x000E89E0);
}

void sub_000E87A0(void)
{
    avpe_verify_enter(0x000E87A0);
    indev(reg(ESI))->SetCurrentConfig((int)reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x000E87A0);
}


void sub_000E8890(void)
{
    avpe_verify_enter(0x000E8890);
    GInputDevice::LoadGamepadTbd(indev(arg(0)));
    ret_void(4);
    avpe_verify_exit(0x000E8890);
}

void sub_000E8D50(void)
{
    avpe_verify_enter(0x000E8D50);
    uint32_t r = GInputDevice::Register(indev(arg(0)), HGOBJECT{arg(1)}, arg(2), arg(3), arg(4), m32(g_esp + 4));
    ret(r, 20);
    avpe_verify_exit(0x000E8D50);
}

void sub_000E8F00(void)
{
    avpe_verify_enter(0x000E8F00);
    ret(indev(reg(EDI))->UnRegister(HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x000E8F00);
}

void sub_000E8A90(void)
{
    avpe_verify_enter(0x000E8A90);
    bool r = indev(reg(ECX))->Process();
    ret_al(r, 0);
    avpe_verify_exit(0x000E8A90);
}

/* ZArray instantiations the binary has out of line */
using Handlers = ZArray<InputHandler, 32, InputHandler_ctor>;
using Registrations = ZArray<InputRegistration, 32, InputRegistration_ctor>;

static inline InputHandler handler_arg(int first)
{
    InputHandler v;
    std::memcpy(&v, gp(g_esp + 4 + 4 * first), sizeof v);
    return v;
}

/* These three keep the original's stack frames, pushed registers and return
 * addresses included: the order code's GUnit::SendCommand later builds a
 * message on the stack whose +0x24 dword is only byte-initialised, and its
 * upper bytes are what InsertAt left there (a pushed esi, the array). */
struct RetSlot : GuestFrame {                           /* a call's return address, the original's */
    explicit RetSlot(uint32_t ra) : GuestFrame(4) { MEM32(g_esp) = ra; }
};

/* 0x000E9040's body, g_esp at its return address: push ebx, push esi, and
 * when growing push ebp, push edi (the caller's registers). */
static InputHandler *Handlers_AddFramed(Handlers *a, InputHandler v, uint32_t ebx, uint32_t esi, uint32_t ebp,
                                        uint32_t edi)
{
    GuestFrame f(8);
    f.at<uint32_t>(4) = ebx;
    f.at<uint32_t>(0) = esi;
    if (a->m_Count == a->m_Size) {
        GuestFrame g(8);
        g.at<uint32_t>(4) = ebp;
        g.at<uint32_t>(0) = edi;
        return a->Add(v);
    }
    return a->Add(v);
}

/* 0x000E92D0's body (index in eax, array in esi): push ebx, push edi, then
 * Add(m_Default) (ebx = &m_Default, edi = i) until i is in range. */
static InputHandler *Handlers_SetAtFramed(Handlers *a, int i, InputHandler v, uint32_t ebx, uint32_t ebp,
                                          uint32_t edi)
{
    GuestFrame f(8);
    f.at<uint32_t>(4) = ebx;
    f.at<uint32_t>(0) = edi;
    while (i > a->m_Count - 1) {
        GuestFrame t(0x14);                             /* sub esp, 0x10; push esi */
        t.at<InputHandler>(4) = a->m_Default;
        t.at<uint32_t>(0) = guest(a);
        RetSlot r(0x000E9303);
        Handlers_AddFramed(a, a->m_Default, guest(&a->m_Default), guest(a), ebp, (uint32_t)i);
    }
    a->Data()[i] = v;
    return &a->Data()[i];
}

/* 0x000E9100's body (index in eax, array in ecx): push ebx, ebp, esi, edi;
 * a 16-byte copy of the element to pass on. */
static InputHandler *Handlers_InsertAtFramed(Handlers *a, int i, InputHandler v, uint32_t ebx, uint32_t ebp,
                                             uint32_t esi, uint32_t edi)
{
    GuestFrame f(0x20);
    f.at<uint32_t>(0x1C) = ebx;
    f.at<uint32_t>(0x18) = ebp;
    f.at<uint32_t>(0x14) = esi;
    f.at<uint32_t>(0x10) = edi;
    if (i > a->m_Count - 1) {
        f.at<InputHandler>(0) = v;
        RetSlot r(0x000E9137);
        return Handlers_SetAtFramed(a, i, v, ebx, ebp, (uint32_t)i);
    }
    f.at<InputHandler>(0) = a->m_Default;
    {
        GuestFrame push(4);                             /* push esi: the array */
        push.at<uint32_t>(0) = guest(a);
        RetSlot r(0x000E915F);
        Handlers_AddFramed(a, a->m_Default, ebx, guest(a), ebp, (uint32_t)i);
    }
    for (int k = a->m_Count - 1; k > i; k--)
        a->Data()[k] = a->Data()[k - 1];
    a->Data()[i] = v;
    return &a->Data()[i];
}

/* 0x000E9040  ZArray<InputHandler,32>::Add(InputHandler) (array on the stack) */
void sub_000E9040(void)
{
    avpe_verify_enter(0x000E9040);
    Handlers *a = (Handlers *)XBOX_PTR(arg(0));
    InputHandler v = handler_arg(1);
    InputHandler *r = Handlers_AddFramed(a, v, reg(EBX), reg(ESI), reg(EBP), reg(EDI));
    ret(guest(r), 20);
    avpe_verify_exit(0x000E9040);
}

/* 0x000E9100  ZArray<InputHandler,32>::InsertAt(int, InputHandler) (index in eax, array in ecx) */
void sub_000E9100(void)
{
    avpe_verify_enter(0x000E9100);
    Handlers *a = (Handlers *)XBOX_PTR(reg(ECX));
    InputHandler v = handler_arg(0);
    InputHandler *r = Handlers_InsertAtFramed(a, (int)reg(EAX), v, reg(EBX), reg(EBP), reg(ESI), reg(EDI));
    ret(guest(r), 16);
    avpe_verify_exit(0x000E9100);
}

/* 0x000E92D0  ZArray<InputHandler,32>::SetAt(int, InputHandler) (index in eax, array in esi) */
void sub_000E92D0(void)
{
    avpe_verify_enter(0x000E92D0);
    Handlers *a = (Handlers *)XBOX_PTR(reg(ESI));
    InputHandler v = handler_arg(0);
    InputHandler *r = Handlers_SetAtFramed(a, (int)reg(EAX), v, reg(EBX), reg(EBP), reg(EDI));
    ret(guest(r), 16);
    avpe_verify_exit(0x000E92D0);
}

/* 0x000E91C0  ZArray<InputHandler,32>::RemoveAt(int) (index in ecx, array in esi) */
void sub_000E91C0(void)
{
    avpe_verify_enter(0x000E91C0);
    Handlers *a = (Handlers *)XBOX_PTR(reg(ESI));
    bool r = a->RemoveAt((int)reg(ECX));
    ret_al(r, 0);
    avpe_verify_exit(0x000E91C0);
}

/* 0x000E9210  ZArray<InputRegistration,32>::Add(InputRegistration) */
void sub_000E9210(void)
{
    avpe_verify_enter(0x000E9210);
    Registrations *a = (Registrations *)XBOX_PTR(arg(0));
    InputRegistration v;
    std::memcpy(&v, gp(g_esp + 8), sizeof v);
    InputRegistration *r = a->Add(v);
    ret(guest(r), 20);
    avpe_verify_exit(0x000E9210);
}

/* 0x000E9340  InputHandler::InputHandler (this in ecx): zero */
void sub_000E9340(void)
{
    avpe_verify_enter(0x000E9340);
    uint32_t p = reg(ECX);
    std::memset(gp(p), 0, 16);
    g_ecx = 0; g_edx = p;
    ret(p, 0);
    avpe_verify_exit(0x000E9340);
}

/* 0x000E8EA0  a constructor that does nothing (this in ecx) */
void sub_000E8EA0(void)
{
    avpe_verify_enter(0x000E8EA0);
    ret(reg(ECX), 0);
    avpe_verify_exit(0x000E8EA0);
}

/* 0x000C2930  ZArray<4-byte, 32>::Add (array in ebx), shared by every
 * pointer and int array the linker folded together */
void sub_000C2930(void)
{
    avpe_verify_enter(0x000C2930);
    ZArray<uint32_t, 32, 0> *a = (ZArray<uint32_t, 32, 0> *)XBOX_PTR(reg(EBX));
    uint32_t *r = a->Add(arg(0));
    ret(guest(r), 4);
    avpe_verify_exit(0x000C2930);
}

/* 0x00137BF0  COSInput::~COSInput (this in ecx; delete flags on the stack) */
void sub_00137BF0(void)
{
    avpe_verify_enter(0x00137BF0);
    ret(COSInput_Destroy(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00137BF0);
}

void sub_00137C20(void)
{
    avpe_verify_enter(0x00137C20);
    TbdConstruct_CDefaultFillData(reg(ECX) ? (CDefaultFillData *)gp(reg(ECX)) : nullptr);
    ret_void(0);
    avpe_verify_exit(0x00137C20);
}

void sub_00137C60(void)
{
    avpe_verify_enter(0x00137C60);
    ret(TbdConstruct_CPresetFillData(reg(ECX) ? (CPresetFillData *)gp(reg(ECX)) : nullptr, reg(EAX)), 0);
    avpe_verify_exit(0x00137C60);
}

void sub_00137C70(void)
{
    avpe_verify_enter(0x00137C70);
    TbdConstruct_CEmbeddedFillData(reg(ECX) ? (CFillData *)gp(reg(ECX)) : nullptr);
    ret_void(0);
    avpe_verify_exit(0x00137C70);
}

void sub_00137C80(void)
{
    avpe_verify_enter(0x00137C80);
    TbdConstruct_CHausExtraData(reg(ECX) ? (CHausExtraData *)gp(reg(ECX)) : nullptr);
    ret_void(0);
    avpe_verify_exit(0x00137C80);
}

void sub_00137CC0(void)
{
    avpe_verify_enter(0x00137CC0);
    TbdConstruct_CHausLabelFixup(reg(ECX) ? (CHausLabelFixup *)gp(reg(ECX)) : nullptr);
    ret_void(0);
    avpe_verify_exit(0x00137CC0);
}

void sub_00137CE0(void)
{
    avpe_verify_enter(0x00137CE0);
    ret(CPresetFillData_Construct((CPresetFillData *)gp(reg(ESI))), 0);
    avpe_verify_exit(0x00137CE0);
}

void sub_00137D30(void)
{
    avpe_verify_enter(0x00137D30);
    TbdConstruct_CHausTemplateFillData(reg(ECX) ? (CFillData *)gp(reg(ECX)) : nullptr);
    ret_void(0);
    avpe_verify_exit(0x00137D30);
}

void sub_000E9360(void)
{
    avpe_verify_enter(0x000E9360);
    ret(InitVertexEngine(), 0);
    avpe_verify_exit(0x000E9360);
}

void sub_000E9450(void)
{
    avpe_verify_enter(0x000E9450);
    ret(PushMatrix((const CMatrix *)gp(reg(EDX))), 0);
    avpe_verify_exit(0x000E9450);
}

void sub_000E94C0(void)
{
    avpe_verify_enter(0x000E94C0);
    ret(PushIdentity(), 0);
    avpe_verify_exit(0x000E94C0);
}

void sub_000E9540(void)
{
    avpe_verify_enter(0x000E9540);
    ret(PopMatrix(), 0);
    avpe_verify_exit(0x000E9540);
}

void sub_000E9570(void)
{
    avpe_verify_enter(0x000E9570);
    ret(LoadCamera((int)reg(EAX), (const CMatrix *)gp(reg(EDX))), 0);
    avpe_verify_exit(0x000E9570);
}

void sub_000E96B0(void)
{
    avpe_verify_enter(0x000E96B0);
    uint32_t r = World2Screen((int)reg(EAX), (const CVector *)gp(arg(0)), *(float *)gp(reg(ESI)));
    ret(r, 4);
    avpe_verify_exit(0x000E96B0);
}

void sub_000E9750(void)
{
    avpe_verify_enter(0x000E9750);
    uint32_t r = Unproject((int)reg(EAX), offsetof(CWindowData, m_InvScreen), *(const CVector *)gp(reg(ESI)),
                           *(CVector *)gp(reg(ECX)), *(CVector *)gp(reg(EDX)));
    ret(r, 0);
    avpe_verify_exit(0x000E9750);
}

void sub_000E9870(void)
{
    avpe_verify_enter(0x000E9870);
    uint32_t r = Unproject((int)reg(EAX), offsetof(CWindowData, m_InvViewProj), *(const CVector *)gp(reg(ESI)),
                           *(CVector *)gp(reg(ECX)), *(CVector *)gp(reg(EDX)));
    ret(r, 0);
    avpe_verify_exit(0x000E9870);
}

void sub_000E9990(void)
{
    avpe_verify_enter(0x000E9990);
    uint32_t r = TransformPoint((int)reg(EAX), (const CVector *)gp(arg(0)), *(float *)gp(arg(1)));
    ret(r, 8);
    avpe_verify_exit(0x000E9990);
}

void sub_000E9A70(void)
{
    avpe_verify_enter(0x000E9A70);
    bool r = IsInFrustrum((int)reg(EAX), (const CVector *)gp(reg(ECX)), argf(0));
    ret(r ? 1 : 0, 4);                                  /* the whole of eax */
    avpe_verify_exit(0x000E9A70);
}

void sub_000E9B10(void)
{
    avpe_verify_enter(0x000E9B10);
    GetScale((int)reg(EAX), *(const CVector *)gp(reg(ECX)), *(float *)gp(arg(0)), *(float *)gp(reg(EDX)));
    ret_void(4);
    avpe_verify_exit(0x000E9B10);
}

void sub_000E9B70(void)
{
    avpe_verify_enter(0x000E9B70);
    ret(guest(((CWindowData *)gp(reg(ECX)))->Construct()), 0);
    avpe_verify_exit(0x000E9B70);
}

void sub_000E9DD0(void)
{
    avpe_verify_enter(0x000E9DD0);
    ((CWindowData *)gp(reg(EAX)))->CalcInternalViewport((const VertexWorkSpace *)gp(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x000E9DD0);
}

void sub_000E9E70(void)
{
    avpe_verify_enter(0x000E9E70);
    ((CWindowData *)gp(arg(0)))->CalcScreenMatrix();
    ret_void(4);
    avpe_verify_exit(0x000E9E70);
}

void sub_000E9F60(void)
{
    avpe_verify_enter(0x000E9F60);
    ((CMatrix *)gp(reg(ECX)))->SetEuler_XYZS(*(const CVector *)gp(reg(EDX)), *(const CVector *)gp(reg(ESI)));
    ret_void(0);
    avpe_verify_exit(0x000E9F60);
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
/* 0x000E95F0  sub_000E95F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_000E95F0(void)
{
    avpe_verify_enter(0x000E95F0);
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
    PUSH32(esp, esi);
    esi = eax;
    if ((int32_t)esi < 0) goto loc_000E969D; /* jl: less (signed <) */

    if (esi >= 8) goto loc_000E969D; /* jae: above or equal (unsigned >=) */

    fp_push(MEMF(ebp + 8)); /* fld float */
    esi = (uint32_t)((int32_t)esi * (int32_t)0x210);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    esi = esi + 0x2F7E30;
    eax = MEM32(ebp + 8);
    ecx = MEM32(ebp + 0xC);
    MEMF(esi + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ebp + 0x18);
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    MEM32(esi + 0x1C0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    MEM32(esi + 0x1C8) = ecx;
    ecx = 0x2F7570;
    eax = esi;
    MEMF(esi + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 0x1E0) = edx;
    fp_push(MEMF(ebp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esi + 0x1D4) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esi + 0x1DC) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x18)); /* fsub dword ptr [ebp + 0x18] */
    MEMF(esi + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    MEMF(esi + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    MEMF(esi + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E9690u); RECOMP_ICALL_SAFE(0x000E9DD0u, _icall_esp); /* manual call 0x000E9DD0 */
    }

    PUSH32(esp, esi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E9696u); RECOMP_ICALL_SAFE(0x000E9E70u, _icall_esp); /* manual call 0x000E9E70 */
    }

    eax = 0; /* xor self */
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 28; { avpe_verify_exit(0x000E95F0); return; } /* ret 24 */

loc_000E969D: ;
    eax = 3;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 28; { avpe_verify_exit(0x000E95F0); return; } /* ret 24 */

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

/* 0x000E8550  GInputDevice::Create (generated: tools/classgen.py) */
void sub_000E8550(void)
{
    avpe_verify_enter(0x000E8550);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xC8, classgen::CallConstructor{0x000E85C0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000E8550, r);
    ret(r, 12);
    avpe_verify_exit(0x000E8550);
}

/* 0x000E85A0  GInputDevice::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E85A0(void)
{
    avpe_verify_enter(0x000E85A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB934}, 0x00014250), 4);
    avpe_verify_exit(0x000E85A0);
}

/* 0x000E8730  GInputDevice::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E8730[] = {
    {AVPE_STR(0x002151B0, "InputMode"), 4, 1, 0x94, AVPE_STR(0x00216384, "int")},
};
void sub_000E8730(void)
{
    avpe_verify_enter(0x000E8730);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E873D, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E8730);
    ret(n, 4);
    avpe_verify_exit(0x000E8730);
}

/* 0x0016EBF0  static initialiser: GInputDevice class id = GObject::AddClassId("GInputDevice", Create, 0x80F001, ...) */
void sub_0016EBF0(void)
{
    avpe_verify_enter(0x0016EBF0);
    m32(0x002FB934) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00214470, "GInputDevice"), 0x000E8550, 0x80F001, 0x002CC7A0});
    ret_void(0);
    avpe_verify_exit(0x0016EBF0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
