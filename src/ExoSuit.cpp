/* AVPE-INDEX BEGIN
 * ExoSuit.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: sinit-nearest 5, inferred 3, filled-xbox 1, nearest 1, sinit-class 1
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00070FE0  GExoSuit::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [lifted]  [in: ecx,edx; pops 12]
 *   0x00071040  sub_00071040                                             [lifted]  [pops 0]
 *   0x00071050  GExoSuit::IsDerivedFromClassId(unsigned int)             [lifted]  [pops 4]
 *   0x00071080  GExoSuit::OnReceiveMessage(CMessage *)                   [lifted]  [in: ecx; pops 4]
 *   0x000710A0  GExoSuit::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [lifted]  [in: ecx; pops 8]
 *   0x00163F80  sub_00163F80                                             [lifted]  [in: eax; pops 0]
 *   0x00163FC0  sub_00163FC0                                             [lifted]  [in: eax; pops 0]
 *   0x00164000  sub_00164000                                             [lifted]  [in: eax; pops 0]
 *   0x00164040  sub_00164040                                             [lifted]  [pops 0]
 *   0x00164090  sub_00164090                                             [lifted]  [pops 0]
 *   0x00164490  sub_00164490                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
