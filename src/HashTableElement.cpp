/* AVPE-INDEX BEGIN
 * HashTableElement.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 24, inferred 1
 * 25 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00026E70  CHashTableElement::Get(int)                              [lifted]  [in: esi; pops 8]
 *   0x00026EF0  sub_00026EF0                                             [lifted]  [in: edi; pops 4]
 *   0x00026F40  sub_00026F40                                             [lifted]  [pops 8]
 *   0x00026FE0  sub_00026FE0                                             [lifted]  [in: edi,esi; pops 4]
 *   0x00027040  ZArray<HGOBJECT, 32>::Remove(int)                        [lifted]  [in: eax,edx; pops 0]
 *   0x00027070  sub_00027070                                             [lifted]  [in: edi,esi; pops 4]
 *   0x000270B0  sub_000270B0                                             [lifted]  [in: ecx; pops 0]
 *   0x000270C0  sub_000270C0                                             [lifted]  [in: ecx; pops 0]
 *   0x000270D0  sub_000270D0                                             [lifted]  [in: ecx; pops 0]
 *   0x000270E0  sub_000270E0                                             [lifted]  [in: ecx; pops 0]
 *   0x000270F0  sub_000270F0                                             [lifted]  [in: ecx; pops 0]
 *   0x00027100  sub_00027100                                             [lifted]  [in: ecx; pops 0]
 *   0x00027110  sub_00027110                                             [lifted]  [in: ecx; pops 0]
 *   0x00027120  sub_00027120                                             [lifted]  [in: ecx; pops 0]
 *   0x00027130  sub_00027130                                             [lifted]  [in: ecx; pops 0]
 *   0x00027140  sub_00027140                                             [lifted]  [pops 8]
 *   0x00027150  sub_00027150                                             [lifted]  [pops 0]
 *   0x00027160  sub_00027160                                             [lifted]  [pops 8]
 *   0x00027190  sub_00027190                                             [lifted]  [in: ecx; pops 0]
 *   0x000271A0  sub_000271A0                                             [lifted]  [in: ecx; pops 0]
 *   0x000271C0  sub_000271C0                                             [lifted]  [in: ecx; pops 8]
 *   0x000271E0  sub_000271E0                                             [lifted]  [in: ecx; pops 0]
 *   0x000271F0  sub_000271F0                                             [lifted]  [in: ecx; pops 0]
 *   0x00027200  sub_00027200                                             [lifted]  [in: ecx; pops 0]
 *   0x00027220  sub_00027220                                             [lifted]  [in: eax; pops 0; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
