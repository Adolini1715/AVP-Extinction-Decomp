/* AVPE-INDEX BEGIN
 * MotionTracker.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 3, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0009B890  GMotionTracker::Create(GObject *, HGOBJECT, ClassTypeEnt [lifted]  [in: ecx,edx; pops 12]
 *   0x0009B8E0  GMotionTracker::IsDerivedFromClassId(unsigned int)       [lifted]  [pops 4]
 *   0x0009B900  sub_0009B900                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0009B990  sub_0009B990                                             [lifted]  [in: ecx; pops 4]
 *   0x0009B9C0  GMotionTracker::SpecifyEditable(EditableInfo * &)        [lifted]  [in: eax; pops 4]
 *   0x0009BD30  sub_0009BD30                                             [lifted]  [in: esi; pops 0]
 *   0x0009BD90  GMotionTracker::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x00167290  sub_00167290                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
