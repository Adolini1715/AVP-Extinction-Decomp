/* AVPE-INDEX BEGIN
 * MoveAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AC650  GMoveAction::Create(GObject *, HGOBJECT, ClassTypeEntry  [lifted]  [in: ecx,edx; pops 12]
 *   0x000AC6A0  GMoveAction::IsDerivedFromClassId(unsigned int)          [lifted]  [pops 4]
 *   0x000AC6E0  GMoveAction::Init()                                      [lifted]  [in: ecx; pops 0]
 *   0x000AC720  GMoveAction::SpecifyEditable(EditableInfo * &)           [lifted]  [in: eax; pops 4]
 *   0x000ACA90  GMoveAction::DoAction()                                  [lifted]  [in: ecx; pops 0]
 *   0x001690A0  sub_001690A0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
