/* AVPE-INDEX BEGIN
 * LockDoorAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000ABB70  GLockDoorAction::Create(GObject *, HGOBJECT, ClassTypeEn [lifted]  [in: ecx,edx; pops 12]
 *   0x000ABBC0  GLockDoorAction::IsDerivedFromClassId(unsigned int)      [lifted]  [pops 4]
 *   0x000ABC00  GLockDoorAction::Init()                                  [lifted]  [in: ecx; pops 0]
 *   0x000ABCA0  GLockDoorAction::SpecifyEditable(EditableInfo * &)       [lifted]  [in: eax; pops 4]
 *   0x000ABE30  GLockDoorAction::DoAction()                              [lifted]  [in: ecx; pops 0]
 *   0x00169040  sub_00169040                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
