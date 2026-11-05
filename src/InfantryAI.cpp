/* AVPE-INDEX BEGIN
 * InfantryAI.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, nearest 3, filled-xbox 1, sinit-nearest 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000712A0  GInfantryAI::Create(GObject *, HGOBJECT, ClassTypeEntry  [lifted]  [in: ecx,edx; pops 12]
 *   0x000712F0  GInfantryAI::IsDerivedFromClassId(unsigned int)          [lifted]  [pops 4]
 *   0x00071320  sub_00071320                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000713D0  GInfantryAI::SpecifyEditable(EditableInfo * &)           [lifted]  [in: eax; pops 4]
 *   0x00071500  sub_00071500                                             [lifted]  [in: ecx; pops 4]
 *   0x000716F0  sub_000716F0                                             [lifted]  [in: ecx; pops 0]
 *   0x00071710  sub_00071710                                             [lifted]  [in: ecx; pops 0]
 *   0x00164360  sub_00164360                                             [lifted]  [pops 0]
 *   0x001644D0  sub_001644D0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
