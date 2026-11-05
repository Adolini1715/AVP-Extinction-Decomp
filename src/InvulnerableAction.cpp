/* AVPE-INDEX BEGIN
 * InvulnerableAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000ADFC0  GInvulnerableAction::Create(GObject *, HGOBJECT, ClassTy [lifted]  [in: ecx,edx; pops 12]
 *   0x000AE010  GInvulnerableAction::IsDerivedFromClassId(unsigned int)  [lifted]  [pops 4]
 *   0x000AE050  GInvulnerableAction::SpecifyEditable(EditableInfo * &)   [lifted]  [in: eax; pops 4]
 *   0x000AE120  GInvulnerableAction::DoAction()                          [lifted]  [in: ecx; pops 0]
 *   0x001691A0  sub_001691A0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
