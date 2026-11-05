/* AvP: Extinction decompilation - basic engine types shared by many files.
 * Hand-written; layouts match the Xbox build exactly. */
#pragma once
#include <cstdint>

namespace avpe {

struct CVector { float x, y, z; };
static_assert(sizeof(CVector) == 12, "CVector");

/* Handle to a game object; passed by value (always on the stack). */
struct HGOBJECT { uint32_t h; };
static_assert(sizeof(HGOBJECT) == 4, "HGOBJECT");

} // namespace avpe
