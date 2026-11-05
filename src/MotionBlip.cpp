/* AVPE-INDEX BEGIN
 * MotionBlip.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 2, nearest 2, sinit-class 1, sinit-nearest 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0009C070  GMotionBlip::Create(GObject *, HGOBJECT, ClassTypeEntry  [lifted]  [in: ecx,edx; pops 12]
 *   0x0009C0C0  GMotionBlip::IsDerivedFromClassId(unsigned int)          [lifted]  [pops 4]
 *   0x0009C0F0  sub_0009C0F0                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x0009C240  GMotionBlip::~GMotionBlip()                              [lifted]  [in: ecx; pops 4]
 *   0x0009C250  sub_0009C250                                             [lifted]  [in: ecx; pops 0]
 *   0x0009C2B0  GMotionBlip::Render()                                    [lifted]  [in: ecx; pops 0]
 *   0x0009C470  GMotionBlip::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x0009C4D0  GMotionBlip::SpecifyEditable(EditableInfo * &)           [lifted]  [in: eax; pops 4]
 *   0x0009C5A0  sub_0009C5A0                                             [lifted]  [in: ecx; pops 0]
 *   0x0009C5B0  sub_0009C5B0                                             [lifted]  [in: ecx; pops 0]
 *   0x001672B0  sub_001672B0                                             [lifted]  [pops 0]
 *   0x001672D0  sub_001672D0                                             [lifted]  [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
