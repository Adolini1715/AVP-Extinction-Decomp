/* AVPE-INDEX BEGIN
 * AvPMultiReceiver.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, nearest 1, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002AF20  GAvPMultiReceiver::Create(GObject *, HGOBJECT, ClassType [lifted]  [in: ecx,edx; pops 12]
 *   0x0002AF80  GAvPMultiReceiver::IsDerivedFromClassId(unsigned int)    [lifted]  [pops 4]
 *   0x0002AFB0  GAvPMultiReceiver::OnReceiveMessage(CMessage *)          [lifted]  [in: ecx; pops 4]
 *   0x0002B1A0  sub_0002B1A0                                             [lifted]  [in: ecx; pops 4]
 *   0x0015F7E0  sub_0015F7E0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
