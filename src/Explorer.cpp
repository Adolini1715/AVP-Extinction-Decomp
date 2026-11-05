/* AVPE-INDEX BEGIN
 * Explorer.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 2, sinit-class 1
 * 3 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0007DE80  GExplorer::Create(GObject *, HGOBJECT, ClassTypeEntry *, [lifted]  [in: ecx,edx; pops 12]
 *   0x0007DED0  GExplorer::IsDerivedFromClassId(unsigned int)            [lifted]  [pops 4]
 *   0x00165DF0  sub_00165DF0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
