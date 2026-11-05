/* AVPE-INDEX BEGIN
 * WaypointAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AD060  GWaypointAction::Create(GObject *, HGOBJECT, ClassTypeEn [lifted]  [in: ecx,edx; pops 12]
 *   0x000AD0B0  GWaypointAction::IsDerivedFromClassId(unsigned int)      [lifted]  [pops 4]
 *   0x000AD0F0  GWaypointAction::SpecifyEditable(EditableInfo * &)       [lifted]  [in: eax; pops 4]
 *   0x000AD1C0  GWaypointAction::DoAction()                              [lifted]  [in: eax,ecx; pops 0]
 *   0x001690E0  sub_001690E0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
