/* AVPE-INDEX BEGIN
 * KillscreenGenerator.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: sinit-nearest 12, inferred 6, nearest 6, filled-xbox 5, sinit-class 1
 * 30 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D5500  GKillscreenGenerator::Create(GObject *, HGOBJECT, ClassT [lifted]  [in: ecx,edx; pops 12]
 *   0x000D5550  GKillscreenGenerator::IsDerivedFromClassId(unsigned int) [lifted]  [pops 4]
 *   0x000D5570  sub_000D5570                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000D55D0  GKillscreenGenerator::DoDirectFireKillscreen(GWeapon *,  [lifted]  [in: eax; pops 12; returns eax]
 *   0x000D5830  sub_000D5830                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x000D5A60  GKillscreenGenerator::DoUnitKillscreen(GUnit *, CKillscr [lifted]  [pops 8; returns eax]
 *   0x000D5C80  sub_000D5C80                                             [lifted]  [in: ebx; pops 16]
 *   0x000D5CC0  sub_000D5CC0                                             [lifted]  [in: ebx; pops 4]
 *   0x000D5D60  sub_000D5D60                                             [lifted]  [in: eax; pops 0]
 *   0x000D5DB0  GKillscreenGenerator::SpecifyEditable(EditableInfo * &)  [lifted]  [in: eax; pops 4]
 *   0x000D61E0  GKillscreenGenerator::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000D6230  sub_000D6230                                             [lifted]  [in: eax,ecx,edx; pops 12]
 *   0x000D6680  sub_000D6680                                             [lifted]  [in: eax,ebx,ecx; pops 8]
 *   0x000D67E0  sub_000D67E0                                             [lifted]  [in: eax,edi,esi; pops 4]
 *   0x000D6970  sub_000D6970                                             [lifted]  [in: ecx; pops 8; returns eax]
 *   0x000D69C0  sub_000D69C0                                             [lifted]  [in: ecx; pops 0]
 *   0x000D69D0  sub_000D69D0                                             [lifted]  [in: eax; pops 12; returns eax]
 *   0x0016C6C0  sub_0016C6C0                                             [lifted]  [pops 0]
 *   0x0016C6F0  sub_0016C6F0                                             [lifted]  [pops 0]
 *   0x0016C700  sub_0016C700                                             [lifted]  [in: eax; pops 0]
 *   0x0016C740  sub_0016C740                                             [lifted]  [in: eax; pops 0]
 *   0x0016C780  sub_0016C780                                             [lifted]  [in: eax; pops 0]
 *   0x0016C7C0  sub_0016C7C0                                             [lifted]  [in: eax; pops 0]
 *   0x0016C800  sub_0016C800                                             [lifted]  [pops 0]
 *   0x0016C820  sub_0016C820                                             [lifted]  [pops 0]
 *   0x0016C840  sub_0016C840                                             [lifted]  [pops 0]
 *   0x0016C860  sub_0016C860                                             [lifted]  [pops 0]
 *   0x0016E2D0  sub_0016E2D0                                             [lifted]  [pops 0]
 *   0x0016E2F0  sub_0016E2F0                                             [lifted]  [pops 0]
 *   0x0016E300  sub_0016E300                                             [lifted]  [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
