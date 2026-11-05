/* AVPE-INDEX BEGIN
 * TaskCollectSkulls.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, nearest 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00018C20  GTaskCollectSkulls::Create(GObject *, HGOBJECT, ClassTyp [lifted]  [in: ecx,edx; pops 12]
 *   0x00018C70  sub_00018C70                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00018CC0  GTaskCollectSkulls::GetParentClassId()                   [lifted]  [pops 0]
 *   0x00018CD0  GTaskCollectSkulls::IsDerivedFromClassId(unsigned int)   [lifted]  [pops 4]
 *   0x00018D00  GTaskCollectSkulls::ProcessTask()                        [lifted]  [in: ecx; pops 0]
 *   0x00018FD0  sub_00018FD0                                             [lifted]  [in: ecx; pops 4]
 *   0x0015C0C0  sub_0015C0C0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
