/* AVPE-INDEX BEGIN
 * TechTree.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 6, inferred 4, filled-xbox 1, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00060B30  GTechTree::Create(GObject *, HGOBJECT, ClassTypeEntry *, [lifted]  [in: ecx,edx; pops 12]
 *   0x00060B80  GTechTree::IsDerivedFromClassId(unsigned int)            [lifted]  [pops 4]
 *   0x00060BA0  GTechTree::SpecifyEditable(EditableInfo * &)             [lifted]  [in: eax; pops 4]
 *   0x00060C70  sub_00060C70                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00060CC0  GTechTree::~GTechTree()                                  [lifted]  [in: ecx; pops 4]
 *   0x00060CD0  sub_00060CD0                                             [lifted]  [in: edx; pops 0]
 *   0x00060D40  ZArray<CUnitIdList, 32>::Get(int)                        [lifted]  [in: ebx; pops 8]
 *   0x00060DD0  sub_00060DD0                                             [lifted]  [in: eax,esi; pops 8]
 *   0x00060E20  sub_00060E20                                             [lifted]  [in: ecx; pops 0]
 *   0x00060E30  sub_00060E30                                             [lifted]  [in: ecx; pops 4]
 *   0x00060E40  sub_00060E40                                             [lifted]  [in: ecx; pops 0]
 *   0x00163340  sub_00163340                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
