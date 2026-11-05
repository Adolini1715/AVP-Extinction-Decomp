/* AVPE-INDEX BEGIN
 * TaskSetUpSentries.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, nearest 3, filled-xbox 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00014FD0  GTaskSetUpSentries::Create(GObject *, HGOBJECT, ClassTyp [lifted]  [in: ecx,edx; pops 12]
 *   0x00015020  sub_00015020                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00015070  GTaskSetUpSentries::IsDerivedFromClassId(unsigned int)   [lifted]  [pops 4]
 *   0x000150A0  GTaskSetUpSentries::GetNeed(int, int, GTask * *)         [lifted]  [in: ecx; pops 12]
 *   0x00015100  GTaskSetUpSentries::ProcessTask()                        [lifted]  [in: ecx; pops 0]
 *   0x000153D0  ZArray<HGOBJECT, 32>::~ZArray()                          [lifted]  [in: ecx; pops 0]
 *   0x000153F0  sub_000153F0                                             [lifted]  [in: ecx,edi,esi; pops 4]
 *   0x00015620  sub_00015620                                             [lifted]  [in: ebx; pops 20; returns eax]
 *   0x00158610  sub_00158610                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
