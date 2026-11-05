/* GInputDevice (InputDevice.cpp): turns controller state into calls of
 * handler functions on game objects. Shared with XBOXInputDevice.cpp, whose
 * GXBOXInputDevice derives from it. Layout of the Xbox build. */
#pragma once
#include "avpe/guest.h"
#include "avpe/GObject.h"
#include "avpe/ZArray.h"
#include <cstddef>

namespace avpe {

/* A trigger from the input layout file (CInputTrigger, a linked list). */
struct CInputTrigger {
    uint32_t m_vtable;          /* 0x00 */
    uint32_t m_pNext;           /* 0x04 */
    uint32_t m_Id;              /* 0x08  action: CRC of its name */
    uint32_t m_C;               /* 0x0C  passed to the handler after the key results */
    uint8_t  m_NumKeys;         /* 0x10 */
    uint8_t  _11[3];
    /* 0x14: m_NumKeys keys, 4 bytes each: button (word), device mask, test */
};
struct InputKey {
    uint16_t m_Button;
    uint8_t  m_Devices;         /* tested against what Poll reported */
    uint8_t  m_Test;            /* 0 pressed, 1 released, 2 held, 3 up, 4 changed, 5 read */
};
static_assert(sizeof(InputKey) == 4, "InputKey");

struct InputHandler {           /* 16 bytes */
    uint32_t m_Modes;           /* input modes it is active in (InputMode bits) */
    uint32_t m_pTrigger;        /* CInputTrigger * */
    HGOBJECT m_Object;
    uint32_t m_Handler;         /* void (GObject::*)(CInputData *): code address, this in ecx */
};
struct InputRegistration {      /* 16 bytes: what Register was asked, to redo on a layout change */
    HGOBJECT m_Object;
    uint32_t m_Action;
    uint32_t m_Modes;
    uint32_t m_Handler;
};

enum : uint32_t {
    InputHandler_ctor      = 0x000E9340,   /* zero it */
    InputRegistration_ctor = 0x000E8EA0,   /* nothing */
    VT_GInputDevice        = 0x002142CC,
};

struct GInputDevice : GObject {
    uint32_t m_pOSInput;                                        /* 0x34  COSInput */
    ZArray<uint32_t, 32, 0> m_Chars;                            /* 0x38  typed characters */
    ZArray<InputHandler, 32, InputHandler_ctor> m_Handlers;     /* 0x48 */
    ZArray<uint32_t, 32, 0> m_UsedKeys;                         /* 0x64  keys a trigger took this frame (InputKey *) */
    ZArray<InputRegistration, 32, InputRegistration_ctor> m_Registrations; /* 0x74 */
    uint8_t  m_bReregistering;                                  /* 0x90 */
    uint8_t  _91[3];
    int32_t  InputMode;                                         /* 0x94 */
    int32_t  m_CurHandler;                                      /* 0x98  Process's position in m_Handlers */
    uint32_t m_Results[11];                                     /* 0x9C  CInputData: key results, then the trigger's m_C */

    GInputDevice *Construct();
    void Destruct();
    uint32_t Mode(uint32_t mode);
    bool IsRegistered(HGOBJECT h);
    void FlushCharacterQueue(uint32_t object, uint32_t handler, uint32_t &count);
    void SetCurrentConfig(int config);
    static void LoadGamepadTbd(GInputDevice *self);
    static uint32_t Register(GInputDevice *self, HGOBJECT h, uint32_t action, uint32_t modes, uint32_t handler,
                             uint32_t &argSlot);
    uint32_t UnRegister(HGOBJECT h);
    bool Process();
};
static_assert(offsetof(GInputDevice, m_Handlers) == 0x48 && offsetof(GInputDevice, m_UsedKeys) == 0x64 &&
              offsetof(GInputDevice, m_Registrations) == 0x74 && offsetof(GInputDevice, InputMode) == 0x94 &&
              offsetof(GInputDevice, m_Results) == 0x9C && sizeof(GInputDevice) == 0xC8, "GInputDevice layout");

static inline uint32_t &g_pInputDevice()    { return m32(0x002F6824); }  /* GInputDevice::pThe */

/* COSInput: the platform's controller reader (CXBOXInput on Xbox). */
enum { VTOS_Poll = 0, VTOS_GetInput = 1, VTOS_Destroy = 2 };

} // namespace avpe
