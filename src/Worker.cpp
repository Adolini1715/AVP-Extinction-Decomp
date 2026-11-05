/* AVPE-INDEX BEGIN
 * Worker.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 2, sinit-class 1
 * 3 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0007DD00  GWorker::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [lifted]  [in: ecx,edx; pops 12]
 *   0x0007DD50  GWorker::IsDerivedFromClassId(unsigned int)              [lifted]  [pops 4]
 *   0x00165D90  sub_00165D90                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
