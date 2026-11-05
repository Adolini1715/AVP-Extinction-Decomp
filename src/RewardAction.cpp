/* AVPE-INDEX BEGIN
 * RewardAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AC470  GRewardAction::Create(GObject *, HGOBJECT, ClassTypeEntr [lifted]  [in: ecx,edx; pops 12]
 *   0x000AC4C0  GRewardAction::IsDerivedFromClassId(unsigned int)        [lifted]  [pops 4]
 *   0x000AC500  GRewardAction::SpecifyEditable(EditableInfo * &)         [lifted]  [in: eax; pops 4]
 *   0x000AC5D0  GRewardAction::DoAction()                                [lifted]  [in: ecx; pops 0]
 *   0x00169080  sub_00169080                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
