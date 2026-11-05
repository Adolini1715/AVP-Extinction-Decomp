/* AVPE-INDEX BEGIN
 * StartPosition.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 4, inferred 3, filled-xbox 2, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000DE5D0  GStartPosition::Create(GObject *, HGOBJECT, ClassTypeEnt [lifted]  [in: ecx,edx; pops 12]
 *   0x000DE620  GStartPosition::IsDerivedFromClassId(unsigned int)       [lifted]  [pops 4]
 *   0x000DE650  sub_000DE650                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000DE6A0  sub_000DE6A0                                             [lifted]  [in: ecx; pops 4]
 *   0x000DE6C0  GStartPosition::SpecifyEditable(EditableInfo * &)        [lifted]  [in: eax; pops 4]
 *   0x000DE730  sub_000DE730                                             [lifted]  [in: eax,edi; pops 0; returns eax]
 *   0x000DE790  sub_000DE790                                             [lifted]  [pops 8]
 *   0x000DE820  sub_000DE820                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x000DE890  sub_000DE890                                             [lifted]  [in: edi; pops 4]
 *   0x0016E840  sub_0016E840                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
