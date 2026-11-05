/* AVPE-INDEX BEGIN
 * ChangePlayerAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000ABEA0  GChangePlayerAction::Create(GObject *, HGOBJECT, ClassTy [lifted]  [in: ecx,edx; pops 12]
 *   0x000ABEF0  GChangePlayerAction::IsDerivedFromClassId(unsigned int)  [lifted]  [pops 4]
 *   0x000ABF30  GChangePlayerAction::SpecifyEditable(EditableInfo * &)   [lifted]  [in: eax; pops 4]
 *   0x000AC2A0  GChangePlayerAction::Init()                              [lifted]  [in: ecx; pops 0]
 *   0x000AC2E0  GChangePlayerAction::DoAction()                          [lifted]  [in: ecx; pops 0]
 *   0x00169060  sub_00169060                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
