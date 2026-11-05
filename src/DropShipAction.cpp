/* AVPE-INDEX BEGIN
 * DropShipAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000ACD30  GDropShipAction::Create(GObject *, HGOBJECT, ClassTypeEn [lifted]  [in: ecx,edx; pops 12]
 *   0x000ACD80  GDropShipAction::IsDerivedFromClassId(unsigned int)      [lifted]  [pops 4]
 *   0x000ACDC0  GDropShipAction::Init()                                  [lifted]  [in: ecx; pops 0]
 *   0x000ACE00  GDropShipAction::SpecifyEditable(EditableInfo * &)       [lifted]  [in: eax; pops 4]
 *   0x000ACF90  GDropShipAction::DoAction()                              [lifted]  [in: ecx; pops 0]
 *   0x001690C0  sub_001690C0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
