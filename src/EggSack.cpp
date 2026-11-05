/* AVPE-INDEX BEGIN
 * EggSack.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 12, sinit-nearest 4, filled-xbox 1, sinit-class 1
 * 18 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0008DF50  GEggSack::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [lifted]  [in: ecx,edx; pops 12]
 *   0x0008DFA0  GEggSack::IsDerivedFromClassId(unsigned int)             [lifted]  [pops 4]
 *   0x0008DFD0  sub_0008DFD0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008E090  GEggSack::LoadEx(CLoadSaveBuffer &)                      [lifted]  [in: ecx; pops 4]
 *   0x0008E0C0  GEggSack::OnFilterMessage(CMessage *)                    [lifted]  [in: ecx; pops 4]
 *   0x0008E0E0  GEggSack::OnReceiveMessage(CMessage *)                   [lifted]  [in: ecx; pops 4]
 *   0x0008E180  GEggSack::SpecifyEditable(EditableInfo * &)              [lifted]  [in: eax; pops 4]
 *   0x0008E610  GEggSack::Select(bool)                                   [lifted]  [in: ecx; pops 4]
 *   0x0008E650  GEggSack::SetQueen(GQueen *)                             [lifted]  [in: eax,ecx; pops 0]
 *   0x0008E780  GEggSack::AnimTriggered(int)                             [lifted]  [in: ecx; pops 4]
 *   0x0008E850  GEggSack::GetNextHyperFertileEggSize()                   [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008E8A0  GEggSack::CreateEgg(HGOBJECT, GUnit *)                   [lifted]  [in: eax; pops 8]
 *   0x0008EAD0  GEggSack::Process()                                      [lifted]  [in: ecx,edi; pops 0]
 *   0x00166930  sub_00166930                                             [lifted]  [pops 0]
 *   0x00166940  sub_00166940                                             [lifted]  [pops 0]
 *   0x00166950  sub_00166950                                             [lifted]  [pops 0]
 *   0x00166BC0  sub_00166BC0                                             [lifted]  [pops 0]
 *   0x00166BE0  sub_00166BE0                                             [lifted]  [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
