/* AVPE-INDEX BEGIN
 * MissionGoalsScreen.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, filled-xbox 2, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00069B50  GMissionGoalsScreen::Create(GObject *, HGOBJECT, ClassTy [lifted]  [in: ecx,edx; pops 12]
 *   0x00069BA0  sub_00069BA0                                             [lifted]  [pops 0]
 *   0x00069BB0  GMissionGoalsScreen::IsDerivedFromClassId(unsigned int)  [lifted]  [pops 4]
 *   0x00069BF0  sub_00069BF0                                             [lifted]  [in: ebx; pops 0; returns eax]
 *   0x00069CD0  GMissionGoalsScreen::SpecifyEditable(EditableInfo * &)   [lifted]  [in: eax; pops 4]
 *   0x00163F20  sub_00163F20                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
