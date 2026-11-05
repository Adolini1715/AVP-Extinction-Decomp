/* AVPE-INDEX BEGIN
 * SpecialSkullTracker.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 2, nearest 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AD290  GSpecialSkullTracker::Create(GObject *, HGOBJECT, ClassT [lifted]  [in: ecx,edx; pops 12]
 *   0x000AD2E0  GSpecialSkullTracker::IsDerivedFromClassId(unsigned int) [lifted]  [pops 4]
 *   0x000AD310  sub_000AD310                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000AD3E0  GSpecialSkullTracker::~GSpecialSkullTracker()            [lifted]  [in: ecx; pops 4]
 *   0x000AD3F0  sub_000AD3F0                                             [lifted]  [in: eax; pops 0]
 *   0x000AD450  GSpecialSkullTracker::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000AD4F0  GSpecialSkullTracker::FindSpecialSkull()                 [lifted]  [pops 4]
 *   0x000AD600  sub_000AD600                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x00169100  sub_00169100                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
