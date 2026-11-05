/* AVPE-INDEX BEGIN
 * Queen.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled 50, class-substr 44, sinit-class 34, filled-xbox 23, class 19, sinit-nearest 16, nearest 4
 * 190 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011B00  GTaskGuardQueen::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00011B50  GTaskGuardQueen::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00013100  GTaskMakeQueen::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00013150  sub_00013150                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000131A0  GTaskMakeQueen::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000131D0  GTaskMakeQueen::ProcessTask()                            [lifted]  [in: ecx; pops 0]
 *   0x0008CAE0  GQueen::GetJITWeapon()                                   [verified] [in: ecx; pops 0]
 *   0x0008CAF0  GQueenAI::Attach(GPosRot *)                              [lifted]  [in: ecx; pops 4]
 *   0x0008CB20  GEggSackAI::Attach(GPosRot *)                            [lifted]  [in: ecx; pops 4]
 *   0x0008CB50  sub_0008CB50                                             [lifted]  [pops 0]
 *   0x0008CB80  sub_0008CB80                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0008CBD0  sub_0008CBD0                                             [verified] [in: esi; pops 0]
 *   0x0008CC40  QueenListKiller::~QueenListKiller()                      [verified] [in: ecx; pops 4]
 *   0x0008CC50  QueenListKiller::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0008CCA0  QueenListKiller::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0008CCC0  GPredQueen::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0008CD10  sub_0008CD10                                             [verified] [pops 0]
 *   0x0008CD20  GPredQueen::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0008CD60  GQueen::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x0008CDB0  sub_0008CDB0                                             [verified] [pops 0]
 *   0x0008CDC0  GQueen::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x0008CDF0  sub_0008CDF0                                             [lifted]  [in: ebx; pops 0; returns eax]
 *   0x0008CED0  sub_0008CED0                                             [verified] [in: ecx; pops 4]
 *   0x0008CEE0  sub_0008CEE0                                             [lifted]  [in: eax; pops 0]
 *   0x0008CF60  GQueen::LoadEx(CLoadSaveBuffer &)                        [lifted]  [in: ecx; pops 4]
 *   0x0008CF90  GQueen::DoTerminalEffects()                              [lifted]  [in: ecx; pops 0]
 *   0x0008CFC0  GQueen::Upgrade()                                        [lifted]  [in: ecx; pops 0]
 *   0x0008CFE0  GQueen::ChangePlayer(unsigned short)                     [lifted]  [in: ecx; pops 4]
 *   0x0008D070  GQueen::OnFilterMessage(CMessage *)                      [lifted]  [in: ecx; pops 4]
 *   0x0008D0B0  GQueen::OnReceiveMessage(CMessage *)                     [lifted]  [in: ecx; pops 4]
 *   0x0008D400  GQueen::SpecifyEditable(EditableInfo * &)                [verified] [in: eax; pops 4]
 *   0x0008D650  sub_0008D650                                             [lifted]  [in: eax,esi; pops 4; returns eax]
 *   0x0008D870  GQueen::DetachEggSack()                                  [lifted]  [in: esi; pops 0]
 *   0x0008D8D0  sub_0008D8D0                                             [lifted]  [in: eax,edx; pops 0]
 *   0x0008D920  sub_0008D920                                             [lifted]  [in: eax,edi; pops 0; returns eax]
 *   0x0008D9B0  GQueen::Process()                                        [lifted]  [in: ecx; pops 0]
 *   0x0008DA00  GQueen::AcquireJITWeaponSwap()                           [lifted]  [in: ecx; pops 0]
 *   0x0008DA40  GQueen::OnFailedKnockdown(GWeapon *)                     [verified] [in: ecx; pops 4]
 *   0x0008DA60  GQueen::CanDoAura()                                      [lifted]  [in: ecx; pops 0]
 *   0x0008DA80  GQueen::GetAuraPayload()                                 [lifted]  [in: ecx; pops 0]
 *   0x0008DB10  GQueen::GetAuraFilterFlags()                             [verified] [pops 0]
 *   0x0008DB20  GQueen::DoAuraOnSource(unsigned int)                     [lifted]  [in: ecx; pops 4]
 *   0x0008DB40  GQueen::DoAuraOnTarget(GUnit *, unsigned int)            [lifted]  [in: ecx; pops 8]
 *   0x0008DC30  GQueenAI::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x0008DC80  sub_0008DC80                                             [verified] [pops 0]
 *   0x0008DC90  GQueenAI::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x0008DCD0  sub_0008DCD0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008DDA0  sub_0008DDA0                                             [lifted]  [in: ecx; pops 4]
 *   0x0008DDE0  sub_0008DDE0                                             [verified] [in: ecx; pops 4]
 *   0x0008DE00  sub_0008DE00                                             [verified] [in: ecx; pops 4]
 *   0x0008DE20  GQueenAI::IdleState()                                    [lifted]  [in: ecx; pops 0]
 *   0x0008DE30  GEggSackAI::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0008DEA0  GEggSackAI::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0008DED0  GEggSackAI::Process()                                    [lifted]  [in: ecx; pops 0]
 *   0x0008DF50  GEggSack::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x0008DFA0  GEggSack::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x0008DFD0  sub_0008DFD0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008E090  GEggSack::LoadEx(CLoadSaveBuffer &)                      [lifted]  [in: ecx; pops 4]
 *   0x0008E0C0  GEggSack::OnFilterMessage(CMessage *)                    [lifted]  [in: ecx; pops 4]
 *   0x0008E0E0  GEggSack::OnReceiveMessage(CMessage *)                   [lifted]  [in: ecx; pops 4]
 *   0x0008E180  GEggSack::SpecifyEditable(EditableInfo * &)              [verified] [in: eax; pops 4]
 *   0x0008E610  GEggSack::Select(bool)                                   [lifted]  [in: ecx; pops 4]
 *   0x0008E650  GEggSack::SetQueen(GQueen *)                             [lifted]  [in: eax,ecx; pops 0]
 *   0x0008E780  GEggSack::AnimTriggered(int)                             [lifted]  [in: ecx; pops 4]
 *   0x0008E850  GEggSack::GetNextHyperFertileEggSize()                   [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008E8A0  GEggSack::CreateEgg(HGOBJECT, GUnit *)                   [lifted]  [in: eax; pops 8]
 *   0x0008EAD0  GEggSack::Process()                                      [lifted]  [in: ecx,edi; pops 0]
 *   0x000A49B0  GFirstQueenAliveTrigger::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x000A4A00  GFirstQueenAliveTrigger::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x000A4A40  GFirstQueenAliveTrigger::Init()                          [lifted]  [in: eax,ecx; pops 0]
 *   0x000A4AC0  GFirstQueenAliveTrigger::Process()                       [lifted]  [in: ecx; pops 0]
 *   0x000A4B60  GNoQueenPotentialTrigger::Create(GObject *, HGOBJECT, Cl [verified] [in: ecx,edx; pops 12]
 *   0x000A4BB0  GNoQueenPotentialTrigger::IsDerivedFromClassId(unsigned  [verified] [pops 4]
 *   0x000A4BF0  GNoQueenPotentialTrigger::SpecifyEditable(EditableInfo * [verified] [in: eax; pops 4]
 *   0x000A4CC0  GNoQueenPotentialTrigger::Process()                      [lifted]  [in: ecx; pops 0]
 *   0x000BE980  GQueenShiftActionButton::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x000BE9D0  GQueenShiftActionButton::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x000BEA20  GQueenShiftActionButton::Process()                       [lifted]  [in: ecx; pops 0]
 *   0x000D4810  GQueenAttackStats::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000D4880  GQueenAttackStats::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000D48C0  GQueenAttack::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000D4910  GQueenAttack::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000D4940  GQueenMightyAttackStats::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x000D49B0  GQueenMightyAttackStats::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x000D49F0  GQueenMightyAttack::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000D4A40  GQueenMightyAttack::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000D4A70  GPredQueenAttackStats::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000D4AE0  GPredQueenAttackStats::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000D4B20  GPredQueenAttack::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000D4B70  GPredQueenAttack::GetParentClassId()                     [verified] [pops 0]
 *   0x000D4B80  GPredQueenAttack::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000D4BC0  GPredQueenMightyAttackStats::Create(GObject *, HGOBJECT, [verified] [in: ecx,edx; pops 12]
 *   0x000D4C30  GPredQueenMightyAttackStats::GetParentClassId()          [verified] [pops 0]
 *   0x000D4C40  GPredQueenMightyAttackStats::IsDerivedFromClassId(unsign [verified] [pops 4]
 *   0x000D4C80  GPredQueenMightyAttack::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x000D4CD0  GPredQueenMightyAttack::GetParentClassId()               [verified] [pops 0]
 *   0x000D4CE0  GPredQueenMightyAttack::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x000D4D20  GRynthAttackStats::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000D4D90  GRynthAttackStats::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000D4DC0  GRynthAttack::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000D4E10  GRynthAttack::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000D4E40  GKurnAttackStats::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000D4EB0  GKurnAttackStats::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000D4EE0  GKurnAttack::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000D4F30  GKurnAttack::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000D4F60  GKrilticAttackStats::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000D4FD0  GKrilticAttackStats::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000D5000  GKrilticAttack::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000D5050  GKrilticAttack::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000D5080  GRhiahnAttackStats::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000D50F0  GRhiahnAttackStats::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000D5120  GRhiahnAttack::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000D5170  GRhiahnAttack::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000D51A0  GGrotyeSwipeStats::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000D5210  GGrotyeSwipeStats::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000D5240  GGrotyeSwipe::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000D5290  GGrotyeSwipe::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000D52C0  GGrotyeAttackStats::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000D5330  GGrotyeAttackStats::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000D5360  GGrotyeAttack::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000D53B0  GGrotyeAttack::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000D53E0  GCivilianAttackStats::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000D5450  GCivilianAttackStats::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000D5480  GCivilianAttack::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000D54D0  GCivilianAttack::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000D5500  GKillscreenGenerator::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000D5550  GKillscreenGenerator::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000D5570  sub_000D5570                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000D55D0  GKillscreenGenerator::DoDirectFireKillscreen(GWeapon *,  [lifted]  [in: eax; pops 12; returns eax]
 *   0x000D5830  sub_000D5830                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x000D5A60  GKillscreenGenerator::DoUnitKillscreen(GUnit *, CKillscr [lifted]  [pops 8; returns eax]
 *   0x000D5C80  sub_000D5C80                                             [lifted]  [in: ebx; pops 16]
 *   0x000D5CC0  sub_000D5CC0                                             [lifted]  [in: ebx; pops 4]
 *   0x000D5D60  sub_000D5D60                                             [lifted]  [in: eax; pops 0]
 *   0x000D5DB0  GKillscreenGenerator::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x000D61E0  GKillscreenGenerator::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000D6230  sub_000D6230                                             [lifted]  [in: eax,ecx,edx; pops 12]
 *   0x000D6680  sub_000D6680                                             [lifted]  [in: eax,ebx,ecx; pops 8]
 *   0x000D67E0  sub_000D67E0                                             [lifted]  [in: eax,edi,esi; pops 4]
 *   0x000D6970  sub_000D6970                                             [lifted]  [in: ecx; pops 8; returns eax]
 *   0x00155B60  sub_00155B60                                             [verified] [pops 0]
 *   0x00155C20  sub_00155C20                                             [verified] [pops 0]
 *   0x00166930  sub_00166930                                             [verified] [pops 0]
 *   0x00166940  sub_00166940                                             [verified] [pops 0]
 *   0x00166950  sub_00166950                                             [verified] [pops 0]
 *   0x00166B00  sub_00166B00                                             [verified] [pops 0]
 *   0x00166B20  sub_00166B20                                             [verified] [pops 0]
 *   0x00166B40  sub_00166B40                                             [verified] [pops 0]
 *   0x00166B80  sub_00166B80                                             [verified] [pops 0]
 *   0x00166BA0  sub_00166BA0                                             [verified] [pops 0]
 *   0x00166BC0  sub_00166BC0                                             [verified] [pops 0]
 *   0x00166BE0  sub_00166BE0                                             [verified] [in: eax; pops 0]
 *   0x00168D00  sub_00168D00                                             [verified] [pops 0]
 *   0x00168D20  sub_00168D20                                             [verified] [pops 0]
 *   0x0016C360  sub_0016C360                                             [verified] [pops 0]
 *   0x0016C6C0  sub_0016C6C0                                             [verified] [pops 0]
 *   0x0016C6F0  sub_0016C6F0                                             [verified] [pops 0]
 *   0x0016C700  sub_0016C700                                             [verified] [in: eax; pops 0]
 *   0x0016C740  sub_0016C740                                             [verified] [in: eax; pops 0]
 *   0x0016C780  sub_0016C780                                             [verified] [in: eax; pops 0]
 *   0x0016C7C0  sub_0016C7C0                                             [verified] [in: eax; pops 0]
 *   0x0016C800  sub_0016C800                                             [verified] [pops 0]
 *   0x0016C820  sub_0016C820                                             [verified] [pops 0]
 *   0x0016C840  sub_0016C840                                             [verified] [pops 0]
 *   0x0016C860  sub_0016C860                                             [verified] [pops 0]
 *   0x0016E010  sub_0016E010                                             [verified] [pops 0]
 *   0x0016E030  sub_0016E030                                             [verified] [pops 0]
 *   0x0016E050  sub_0016E050                                             [verified] [pops 0]
 *   0x0016E070  sub_0016E070                                             [verified] [pops 0]
 *   0x0016E090  sub_0016E090                                             [verified] [pops 0]
 *   0x0016E0B0  sub_0016E0B0                                             [verified] [pops 0]
 *   0x0016E0D0  sub_0016E0D0                                             [verified] [pops 0]
 *   0x0016E0F0  sub_0016E0F0                                             [verified] [pops 0]
 *   0x0016E110  sub_0016E110                                             [verified] [pops 0]
 *   0x0016E130  sub_0016E130                                             [verified] [pops 0]
 *   0x0016E150  sub_0016E150                                             [verified] [pops 0]
 *   0x0016E170  sub_0016E170                                             [verified] [pops 0]
 *   0x0016E190  sub_0016E190                                             [verified] [pops 0]
 *   0x0016E1B0  sub_0016E1B0                                             [verified] [pops 0]
 *   0x0016E1D0  sub_0016E1D0                                             [verified] [pops 0]
 *   0x0016E1F0  sub_0016E1F0                                             [verified] [pops 0]
 *   0x0016E210  sub_0016E210                                             [verified] [pops 0]
 *   0x0016E230  sub_0016E230                                             [verified] [pops 0]
 *   0x0016E250  sub_0016E250                                             [verified] [pops 0]
 *   0x0016E270  sub_0016E270                                             [verified] [pops 0]
 *   0x0016E290  sub_0016E290                                             [verified] [pops 0]
 *   0x0016E2B0  sub_0016E2B0                                             [verified] [pops 0]
 *   0x0016E2D0  sub_0016E2D0                                             [verified] [pops 0]
 *   0x0016E2F0  sub_0016E2F0                                             [verified] [pops 0]
 *   0x0016E300  sub_0016E300                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Alien.h"
#include <cstring>
#include <cmath>

namespace {

using namespace avpe;

inline GQueen *Q(uint32_t va) { return (GQueen *)XBOX_PTR(va); }
inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
inline uint32_t ObjAt(uint32_t h) { return m32(0x00289E40 + 4 * (h >> 16)); }
inline uint32_t DynCast(uint32_t o, uint32_t from, uint32_t to, Regs r = Regs()) { return gcall(RTDynamicCast, 0, {o, 0, from, to, 0}, r); }
/* eax after `fnstsw ax` comparing a with b, `live` values left loaded */
inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}
/* the player manager of an object's player (none past 0x20) */
inline uint32_t PlayerManagerOf(uint32_t obj)
{
    uint32_t idx = m32(obj + 0x18) & 0xFFFF;
    return idx < 0x20 ? m32(m32(0x002F6AE4) + 4 * idx + 0x74) : 0;
}
/* A tail jump: the callee runs on this function's return address and
 * argument slots. */
void tailjump(uint32_t va, uint32_t nargs)
{
    avpe_verify_call(va, nargs);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

enum : uint32_t {
    GUnit_LoadExVA        = 0x00039050,  /* ecx; (buf) */
    GUnit_UpgradeVA       = 0x000329A0,  /* ecx */
    GUnit_ChangePlayerVA  = 0x00033160,  /* ecx; (player) */
    GUnit_DoTerminalEffectsVA = 0x00041E50,
    GUnit_StopAttachedVA  = 0x0003BF60,  /* esi */
    GUnit_SwapHeadResourceVA = 0x0003AFA0, /* (unit, resource) */
    GUnit_StartDeathVA    = 0x0003C400,  /* (HGOBJECT, bool) */
    GUnit_PulseBloodFrenzyVA = 0x0003E2E0, /* esi: unit; (stats, x) */
    GPlayerManager_UnregisterVA = 0x0005FAD0, /* ecx: manager, al; (HGOBJECT) */
    HandleArray_AddVA     = 0x00026F40,  /* (array, HGOBJECT) */
    GEggSack_SetQueenVA   = 0x0008E650,  /* eax: queen (or 0), ecx: sack */
    GAdultAlien_ProcessVA = 0x0001F660,  /* ecx */
    GAdultAlien_OnFilterMessageVA = 0x0001EFB0,
    GAdultAlienAI_AttachVA = 0x00020050, /* ecx; (obj) */
    GObjectAI_AttachVA    = 0x0007E2D0,  /* ecx; (obj) */
    GUnitAI_IdleStateVA   = 0x000B80C0,
    CreateEmbeddedVA      = 0x0001E470,  /* (fill, parent) */
    FindClassTypeVA       = 0x000D6BB0,  /* edi: class key */
    ApplyAnimVA           = 0x000D99F0,  /* eax: int *, esi: animatable; (anim, speed, 0, 0, 0) */
    RTTI_GPosRotAI_       = 0x0027E72C,
    RTTI_GQueen_          = 0x002827D0,
    RTTI_GEggSack_        = 0x00282768,
    RTTI_GPlayerManager_  = 0x00283E80,
    RTTI_GAlienPlayerManager_ = 0x00283EA0,
};

/* 0x0008D870  GQueen::DetachEggSack (esi: this): with an egg sack, the
 * detach effect plays at the queen, the sack dies and lets her go. Returns
 * eax as SetQueen leaves it. */
uint32_t GQueen_DetachEggSack(uint32_t self)
{
    GQueen *q = Q(self);
    if (!q->pEggSack)
        return 0;
    if (q->pDetachFX) {
        GuestPush s{g_ebx, g_edi};                          /* push ebx, edi */
        uint32_t fx = gcall(CreateEmbeddedVA, 8, {q->pDetachFX, self}, regs().set(ESI, self));
        uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)).set(EDI, fx).set(ESI, self));
        vcall(fx, VS_SetPos, 4, {pos}, regs().set(EBX, m32(fx)).set(EDI, fx).set(ESI, self));
    }
    gcall(GUnit_StartDeathVA, 8, {m32(q->pEggSack + 0x18), 1}, regs().set(ECX, q->pEggSack).set(ESI, self));
    uint32_t r = gcall(GEggSack_SetQueenVA, 0, {}, regs().set(EAX, 0).set(ECX, q->pEggSack).set(ESI, self));
    q->pEggSack = 0;
    return r;
}

/* 0x0008D8D0  GQueen::AddEggLayingZone(v) (eax: this, edx: v): up to four
 * zones; the vector is copied whole, then its z replaced by the radius 1.5.
 * Returns eax (this). */
void GQueen_AddEggLayingZone(uint32_t self, uint32_t v)
{
    GQueen *q = Q(self);
    int32_t n = q->m_EggZoneCount;
    g_ecx = (uint32_t)n;
    if (n == 4)
        return;
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t z = self + 0xDCC + 12 * n;
    m32(z) = m32(v);
    m32(z + 4) = m32(v + 4);
    m32(z + 8) = m32(v + 8);
    m32(z + 8) = 0x3FC00000;                                /* 1.5 */
    q->m_EggZoneCount++;
    g_ecx = (uint32_t)(n + 0x127) * 3;
    g_edx = m32(v + 8);
}

/* 0x0008D920  GQueen::InEggLayingZone(v) (eax: this, edi: v): whether v is
 * inside the square of side 2r around a zone's centre (strictly). The
 * zone is copied to the frame. Returns al, eax's high half as fnstsw
 * leaves it over the zone's radius bits. */
uint32_t GQueen_InEggLayingZone(uint32_t self, uint32_t v)
{
    GuestFrame frame(0xC);
    GuestPush s{g_ebx, g_esi};                              /* push ebx, esi */
    const uint32_t L = s.va(8);                             /* x, y, r */
    GQueen *q = Q(self);
    int32_t n = q->m_EggZoneCount;
    uint32_t eax = self;
    for (int32_t i = 0; i < n; i++) {
        uint32_t z = self + 0xDCC + 12 * i;
        m32(L) = m32(z);
        m32(L + 8) = m32(z + 8);
        m32(L + 4) = m32(z + 4);
        double x = mf(L), y = mf(L + 4), r = mf(L + 8), vx = mf(v), vy = mf(v + 4);
        eax = FnstswAx(m32(z + 8), x - r, vx);
        if (!(x - r < vx))
            continue;
        eax = FnstswAx(eax, r + x, vx);
        if (!(r + x > vx))
            continue;
        eax = FnstswAx(eax, y - r, vy);
        if (!(y - r < vy))
            continue;
        eax = FnstswAx(eax, y + r, vy);
        if (y + r > vy)
            return (eax & ~0xFFu) | 1;
    }
    return eax & ~0xFFu;
}

/* 0x0008D9B0  GQueen::Process: GAdultAlien's (true: done); with an egg
 * sack the queen idles in her egg-laying animation (0x34). False. */
uint32_t GQueen_Process(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    GQueen *q = Q(self);
    uint32_t r = gcall(GAdultAlien_ProcessVA, 0, {}, regs().set(ECX, self).set(ESI, self));
    if ((uint8_t)r)
        return (r & ~0xFFu) | 1;
    uint32_t eax = q->pEggSack;
    if (eax) {
        eax = m32(self + 0x1C0);
        if (eax == 0xFFFFFFFFu || eax == 1 || eax == 0x34)
            eax = gcall(ApplyAnimVA, 20, {0x34, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
    }
    return eax & ~0xFFu;
}

/* 0x0008DA00  GQueen::AcquireJITWeaponSwap: the mighty weapon once its
 * cooldown (the weapon's stats +0x98) has run since the last swap. al. */
uint32_t GQueen_AcquireJITWeaponSwap(uint32_t self)
{
    GQueen *q = Q(self);
    double now = mf(0x002F689C);
    uint32_t eax = FnstswAx(g_eax, now, q->m_JITSwapTime, 1);
    if (!(now > (double)q->m_JITSwapTime))
        return eax & ~0xFFu;
    g_edx = m32(q->pMightyWeapon + 0x310);
    q->m_JITSwapTime = (float)(now + mf(g_edx + 0x98));
    return (eax & ~0xFFu) | 1;
}

/* 0x0008DA60  GQueen::CanDoAura: upgraded (slot 67) and with an aura
 * (+0x9CC). */
uint32_t GQueen_CanDoAura(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t r = vcall(self, 0x10C / 4, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
    if (!(uint8_t)r)
        return r;
    g_ecx = m32(self + 0x9CC);
    return g_ecx != 0;
}

/* 0x0008DA80  GQueen::GetAuraPayload: the units in the aura (filter mode
 * 0x2E000E, radius +0x9D8) go into the static list at 0x305BB4 (made once
 * from the class key *0x305BD4 when *0x2F6954 is clear); 2 when any, else
 * 1. */
uint32_t GQueen_GetAuraPayload(uint32_t self)
{
    GuestFrame frame(0x10);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                /* push ebx, ebp, esi, edi */
    const uint32_t L = s.va(0x10);
    uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
    uint32_t h = m32(self + 0x18);
    m16(L) = (uint16_t)h;
    m32(L + 8) = h;
    m32(L + 4) = 0x2E000E;
    m32(L + 0xC) = 0;
    if (!m32(0x002F6954)) {
        uint32_t key = m32(0x00305BD4);
        uint32_t e = gcall(FindClassTypeVA, 0, {}, regs().set(EDI, key).set(EBX, 0).set(EBP, pos).set(ESI, self));
        if (e)
            gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0).set(EDX, e).set(EDI, key).set(EBX, 0).set(EBP, pos).set(ESI, self));
    }
    m32(0x00305BB8) = 0;
    uint32_t r = gcall_at(0x0008DAF4, 0x000DD2B0, 20, {0x00305BB4, pos, m32(self + 0x9D8), 0x0002FAA0, L},
                       regs().set(EDI, m32(0x002CC2F8)).set(EBX, 0).set(EBP, pos).set(ESI, self));   /* GSectionMgr::GetHandles */
    g_ecx = ((uint8_t)r ? 1 : 0) + 1;
    return g_ecx;
}

/* 0x0008DB20 / 0x0008DB40  GQueen::DoAuraOnSource(x) / DoAuraOnTarget(unit,
 * x): the blood frenzy pulse with the queen's aura stats (+0x9D4), on the
 * queen or on the target. */
uint32_t GQueen_DoAura(uint32_t self, uint32_t unit, uint32_t x)
{
    GuestPush s{g_esi};                                     /* push esi */
    return gcall(GUnit_PulseBloodFrenzyVA, 8, {m32(self + 0x9D4), x}, regs().set(ESI, unit).set(EAX, x).set(ECX, m32(self + 0x9D4)).set(EDX, m32(self + 0x9D4)));
}

/* 0x0008CAF0 / 0x0008CB20  GQueenAI::Attach / GEggSackAI::Attach(obj):
 * the base's, then the driven unit as a GQueen (+0x180) or GEggSack
 * (+0x88). */
uint32_t AI_Attach(uint32_t ai, uint32_t obj, uint32_t base, uint32_t rtti, uint32_t at)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    gcall(base, 4, {obj}, regs().set(ECX, ai).set(ESI, ai).set(EDI, obj));
    uint32_t r = DynCast(obj, RTTI_GPosRotAI_, rtti, regs().set(ESI, ai).set(EDI, obj));
    m32(ai + at) = r;
    return r;
}

/* 0x0008CB50  an object of the class whose key is *0x305BD4, made with
 * (0, 0, 0); 0 when the class is unknown. */
uint32_t CreateFromKey305BD4()
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    uint32_t key = m32(0x00305BD4);
    uint32_t e = gcall(FindClassTypeVA, 0, {}, regs().set(EDI, key).set(ESI, 0));
    if (!e)
        return 0;
    return gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0).set(EDX, e).set(EDI, key).set(ESI, 0));
}

/* 0x0008CF60  GQueen::LoadEx(buf): GUnit's; the egg sack is hers again
 * and the egg-laying zones are forgotten. */
uint32_t GQueen_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_esi};                                     /* push esi */
    GQueen *q = Q(self);
    uint32_t r = gcall(GUnit_LoadExVA, 4, {buf}, regs().set(ECX, self).set(EAX, buf).set(ESI, self));
    if (!q->pEggSack)
        return r;
    r = gcall(GEggSack_SetQueenVA, 0, {}, regs().set(EAX, self).set(ECX, q->pEggSack).set(ESI, self));
    q->m_EggZoneCount = 0;
    return r;
}

/* 0x0008CF90 (body)  GQueen::DoTerminalEffects: the player manager lets
 * the queen go, attached effects stop; GUnit's follows (a tail jump). */
void GQueen_DoTerminalEffects(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t pm = m32(self + 0xABC);
    if (pm)
        gcall(GPlayerManager_UnregisterVA, 4, {m32(self + 0x18)}, regs().set(ECX, pm).set(EAX, m32(self + 0x18) & ~0xFFu).set(ESI, self));
    gcall(GUnit_StopAttachedVA, 0, {}, regs().set(ESI, self).set(ECX, pm));
}

/* 0x0008CFC0  GQueen::Upgrade: GUnit's, then the upgraded head. */
uint32_t GQueen_Upgrade(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    gcall(GUnit_UpgradeVA, 0, {}, regs().set(ECX, self).set(ESI, self));
    return gcall(GUnit_SwapHeadResourceVA, 8, {self, m32(self + 0x310)}, regs().set(ESI, self).set(EAX, m32(self + 0x310)));
}

/* 0x0008CFE0  GQueen::ChangePlayer(p): the old player manager lets the
 * queen go, GUnit's changes the player, an alien player manager takes her
 * on (its queen list +0x3C0, slot 18 (1)). */
uint32_t GQueen_ChangePlayer(uint32_t self, uint32_t player)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    uint32_t h = m32(self + 0x18);
    gcall(GPlayerManager_UnregisterVA, 4, {h}, regs().set(ECX, PlayerManagerOf(self)).set(EAX, h & ~0xFFu).set(ESI, self));
    gcall(GUnit_ChangePlayerVA, 4, {player}, regs().set(ECX, self).set(EAX, player).set(ESI, self));
    uint32_t pm = PlayerManagerOf(self);
    uint32_t r = DynCast(pm, RTTI_GPlayerManager_, RTTI_GAlienPlayerManager_, regs().set(ESI, self).set(EDI, pm));
    if (!r)
        return r;
    uint32_t hh = m32(self + 0x18);
    gcall(HandleArray_AddVA, 8, {pm + 0x3C0, hh}, regs().set(ESI, hh).set(EDI, pm));
    return vcall(pm, 0x48 / 4, 4, {1}, regs().set(EDX, m32(pm)).set(ESI, hh).set(EDI, pm));
}

/* 0x0008D070 (body)  GQueen::OnFilterMessage(msg): never picked up; with
 * an egg sack she takes only 0x5D, 0x4C, 0x43 and 0x4F; without, as
 * GAdultAlien (a tail jump, made by the entry: returns -1 then). */
int GQueen_OnFilterMessage(uint32_t self, uint32_t msg, uint32_t &eax)
{
    eax = m32(msg);
    g_edx = msg;
    if (eax == 0x60047) {
        eax &= ~0xFFu;
        return 0;
    }
    if (!Q(self)->pEggSack)
        return -1;
    bool take = eax == 0x5D || eax == 0x4C || eax == 0x43 || eax == 0x4F;
    eax = (eax & ~0xFFu) | (take ? 1 : 0);
    return 0;
}

} // namespace

extern "C" {

void sub_0008D870(void) { avpe_verify_enter(0x0008D870); ret(GQueen_DetachEggSack(reg(ESI)), 0); avpe_verify_exit(0x0008D870); }

void sub_0008D8D0(void)
{
    avpe_verify_enter(0x0008D8D0);
    GQueen_AddEggLayingZone(reg(EAX), reg(EDX));
    ret(g_eax, 0);
    avpe_verify_exit(0x0008D8D0);
}

void sub_0008D920(void) { avpe_verify_enter(0x0008D920); ret(GQueen_InEggLayingZone(reg(EAX), reg(EDI)), 0); avpe_verify_exit(0x0008D920); }
void sub_0008D9B0(void) { avpe_verify_enter(0x0008D9B0); ret(GQueen_Process(reg(ECX)), 0); avpe_verify_exit(0x0008D9B0); }
void sub_0008DA00(void) { avpe_verify_enter(0x0008DA00); ret(GQueen_AcquireJITWeaponSwap(reg(ECX)), 0); avpe_verify_exit(0x0008DA00); }
void sub_0008DA60(void) { avpe_verify_enter(0x0008DA60); ret(GQueen_CanDoAura(reg(ECX)), 0); avpe_verify_exit(0x0008DA60); }
void sub_0008DA80(void) { avpe_verify_enter(0x0008DA80); ret(GQueen_GetAuraPayload(reg(ECX)), 0); avpe_verify_exit(0x0008DA80); }
void sub_0008DB20(void) { avpe_verify_enter(0x0008DB20); uint32_t s = reg(ECX); ret(GQueen_DoAura(s, s, arg(0)), 4); avpe_verify_exit(0x0008DB20); }
void sub_0008DB40(void) { avpe_verify_enter(0x0008DB40); uint32_t s = reg(ECX); ret(GQueen_DoAura(s, arg(0), arg(1)), 8); avpe_verify_exit(0x0008DB40); }
void sub_0008CAF0(void) { avpe_verify_enter(0x0008CAF0); ret(AI_Attach(reg(ECX), arg(0), GAdultAlienAI_AttachVA, RTTI_GQueen_, 0x180), 4); avpe_verify_exit(0x0008CAF0); }
void sub_0008CB20(void) { avpe_verify_enter(0x0008CB20); ret(AI_Attach(reg(ECX), arg(0), GObjectAI_AttachVA, RTTI_GEggSack_, 0x88), 4); avpe_verify_exit(0x0008CB20); }
void sub_0008CB50(void) { avpe_verify_enter(0x0008CB50); ret(CreateFromKey305BD4(), 0); avpe_verify_exit(0x0008CB50); }
void sub_0008CF60(void) { avpe_verify_enter(0x0008CF60); ret(GQueen_LoadEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0008CF60); }

void sub_0008CF90(void)
{
    avpe_verify_enter(0x0008CF90);
    uint32_t self = reg(ECX);
    GQueen_DoTerminalEffects(self);
    g_ecx = self;
    tailjump(GUnit_DoTerminalEffectsVA, 0);
    avpe_verify_exit(0x0008CF90);
}

void sub_0008CFC0(void) { avpe_verify_enter(0x0008CFC0); ret(GQueen_Upgrade(reg(ECX)), 0); avpe_verify_exit(0x0008CFC0); }
void handwritten_0008CFE0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0008CFE0); ret(GQueen_ChangePlayer(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0008CFE0); }

void sub_0008D070(void)
{
    avpe_verify_enter(0x0008D070);
    uint32_t self = reg(ECX), msg = arg(0), eax = 0;
    if (GQueen_OnFilterMessage(self, msg, eax) < 0) {
        g_eax = eax;
        g_ecx = self;
        tailjump(GAdultAlien_OnFilterMessageVA, 1);
    } else {
        ret(eax, 4);
    }
    avpe_verify_exit(0x0008D070);
}

/* 0x0008DE20  GQueenAI::IdleState: GUnitAI's (a tail jump). */
void sub_0008DE20(void)
{
    avpe_verify_enter(0x0008DE20);
    tailjump(GUnitAI_IdleStateVA, 0);
    avpe_verify_exit(0x0008DE20);
}

} // extern "C"


namespace {

inline GEggSack *ES(uint32_t va) { return (GEggSack *)XBOX_PTR(va); }

enum : uint32_t {
    GUnit_AnimTriggeredVA   = 0x0003A9C0,  /* ecx; (anim) */
    GUnit_OnFilterMessageVA = 0x00039880,  /* ecx; (msg) */
    GUnit_OnReceiveMessageVA = 0x00039A40, /* ecx; (msg) */
    GObject_SetParentVA     = 0x000D7360,  /* eax: object, edx: parent */
    GEggSack_CreateEggVA    = 0x0008E8A0,  /* eax; (GUnit *, HGOBJECT) */
    HandleOfPlayerVA        = 0x000D6FE0,  /* eax: out, edx: player */
    CRT_floorVA             = 0x00147A23,  /* (double) -> st0, cdecl */
    CRT_ftolVA              = 0x0014EFA4,  /* st0 -> eax */
    RTTI_GObject__          = 0x0027E09C,
    RTTI_0x283DEC           = 0x00283DEC,
};

/* 0x0008DED0  GEggSackAI::Process: a sack not dying, ready to lay
 * (+0xDA4) and due (+0xDA0 no later than now) tells itself to lay
 * (message 0x2F, kind 2). False. */
uint32_t GEggSackAI_Process(uint32_t ai)
{
    uint32_t sack = m32(ai + 0x88);
    uint32_t eax = (g_eax & ~0xFFu) | m8(sack + 0x26D);
    GuestFrame frame(0x20);
    GuestPush s{g_esi};                                     /* push esi */
    const uint32_t L = s.va(0);
    if (m8(sack + 0x26D))
        return eax & ~0xFFu;
    eax = (eax & ~0xFFu) | m8(sack + 0xDA4);
    if (!m8(sack + 0xDA4))
        return eax & ~0xFFu;
    double t = mf(sack + 0xDA0), now = mf(0x002F689C);
    eax = FnstswAx(eax, t, now);
    if (t > now)
        return eax & ~0xFFu;
    m32(L + 0xC) = 0;
    m32(L + 8) = 0x2F;
    m8(L + 0x10) = 2;
    uint32_t h = m32(sack + 0x18);
    uint32_t o = ObjAt(h);
    m32(L + 0xC) = h;
    m32(L + 4) = h;
    eax = vcall(o, 14, 4, {L + 8}, regs().set(EDX, m32(o)).set(EAX, L + 8).set(ESI, o));
    if ((uint8_t)eax)
        eax = vcall(o, 15, 4, {L + 8}, regs().set(EDX, m32(o)).set(EAX, L + 8).set(ESI, o));
    return eax & ~0xFFu;
}

/* 0x0008E090  GEggSack::LoadEx(buf): GUnit's; a living sack is ready to
 * lay again. Returns al = its dying flag over LoadEx's eax. */
uint32_t GEggSack_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t r = gcall(GUnit_LoadExVA, 4, {buf}, regs().set(ECX, self).set(EAX, buf).set(ESI, self));
    uint8_t dying = m8(self + 0x26D);
    if (!dying)
        ES(self)->m_DA4 = 1;
    return (r & ~0xFFu) | dying;
}

/* 0x0008E0C0 (body)  GEggSack::OnFilterMessage(msg): harm (0x43) only from
 * itself; else GUnit's (a tail jump, made by the entry: returns -1). */
int GEggSack_OnFilterMessage(uint32_t self, uint32_t msg)
{
    g_eax = msg;
    if (m32(msg) == 0x43) {
        g_edx = m32(self + 0x18);
        if (m32(msg + 0xC) != g_edx)
            return 0;
    }
    return -1;
}

/* 0x0008E0E0  GEggSack::OnReceiveMessage(msg): 0x15 lays an egg (+0x14,
 * CreateEgg's eax); 0x2F plays the laying animation (0x12) and waits; 0x4C
 * (queen gone) frees the egg list (+0x94) and lets the queen go, then
 * GUnit's; the rest GUnit's. */
uint32_t GEggSack_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    uint32_t type = m32(msg);
    if (type == 0x15)
        return gcall(GEggSack_CreateEggVA, 8, {self, m32(msg + 0x14)}, regs().set(EAX, 0).set(ESI, self).set(EDI, msg));
    if (type == 0x2F) {
        m32(self + 0x1C0) = 0xFFFFFFFF;
        uint32_t r = gcall(ApplyAnimVA, 20, {0x12, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EDI, msg));
        ES(self)->m_DA4 = 0;
        return (r & ~0xFFu) | 1;
    }
    if (type == 0x4C) {
        if (uint32_t p = m32(self + 0x94)) {
            uint32_t rec = m32(p - 4), pool = m32(rec + 8);
            m32(rec + 8) = 0;
            if (m32(pool) > rec)
                m32(pool) = rec;
            m32(self + 0x94) = 0;
        }
        gcall(GEggSack_SetQueenVA, 0, {}, regs().set(EAX, 0).set(ECX, self).set(ESI, self).set(EDI, msg));
    }
    return gcall(GUnit_OnReceiveMessageVA, 4, {msg}, regs().set(ECX, self).set(ESI, self).set(EDI, msg));
}

/* 0x0008E610  GEggSack::Select(on): selected, the pointer swaps its
 * parent's selection (slot 60) for the sack (slot 44). */
uint32_t GEggSack_Select(uint32_t self, uint32_t on)
{
    uint32_t eax = (g_eax & ~0xFFu) | (uint8_t)on;
    GuestPush s{g_esi};                                     /* push esi */
    if (!(uint8_t)on)
        return eax;
    uint32_t ptr = m32(0x002F6AEC);
    uint32_t hp = m32(m32(self + 0xC) + 0x18);
    vcall(ptr, 0xF0 / 4, 4, {hp}, regs().set(EDX, m32(ptr)).set(EAX, hp).set(ESI, self));
    ptr = m32(0x002F6AEC);
    return vcall(ptr, 0xB0 / 4, 4, {m32(self + 0x18)}, regs().set(EAX, m32(ptr)).set(ESI, m32(self + 0x18)));
}

/* 0x0008E650  GEggSack::SetQueen(q) (eax: q, ecx: this): the sack hangs
 * from the queen (+0xDB0, parent). Without one, its link effect (+0xD84)
 * is let go: unparented, timing out (+0x5C, +0x4C cut to a fifth, +0x60). With
 * one, the link effect (found among the sack's children by the class
 * "G..." at 0x241EF4, else made from +0xD80 as a 0x283DEC) is put at the
 * sack (+0x3C). Returns eax as left. */
uint32_t GEggSack_SetQueen(uint32_t self, uint32_t q)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    GEggSack *e = ES(self);
    m32(self + 0xDB0) = q;
    uint32_t eax = gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, self).set(EDX, q).set(ESI, self).set(EDI, q));
    if (!q) {
        eax = e->m_D84;
        if (!eax)
            return eax;
        gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, eax).set(EDX, 0).set(ESI, self).set(EDI, 0));
        uint32_t o = e->m_D84;
        m32(o + 0x5C) = 0;
        mf(o + 0x4C) = (float)((double)mf(o + 0x4C) * mf(0x00251F50));
        m32(o + 0x60) = 1;
        e->m_D84 = 0;
        return o;
    }
    uint32_t pos;
    if (e->m_D84) {
        pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)).set(ESI, self).set(EDI, q));
    } else {
        uint32_t fill = e->pHiveData;
        if (!fill)
            return eax;                                     /* SetParent's */
        uint32_t key = 0xFFFFFFFFu;
        for (uint32_t p = 0x00241EF4; m8(p); p++)
            key = (key >> 8) ^ m32(0x0026AFA0 + 4 * ((key ^ m8(p)) & 0xFF));
        for (uint32_t c = m32(self + 8); c; c = m32(c + 0x10)) {
            uint32_t ci = m32(c + 0x24);
            if ((ci ? m32(ci) : 0) == key) {
                e->m_D84 = c;
                break;
            }
        }
        if (!e->m_D84) {
            uint32_t fx = gcall(CreateEmbeddedVA, 8, {fill, self}, regs().set(ESI, self).set(EDI, fill).set(ECX, key));
            e->m_D84 = DynCast(fx, RTTI_GObject__, RTTI_0x283DEC, regs().set(ESI, self).set(EDI, fill));
            if (!e->m_D84)
                return 0;
        }
        pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)).set(ESI, self).set(EDI, fill));
    }
    uint32_t d = e->m_D84 + 0x3C;
    m32(d) = m32(pos);
    m32(d + 4) = m32(pos + 4);
    m32(d + 8) = m32(pos + 8);
    g_ecx = m32(pos);
    g_edx = m32(pos + 4);
    return m32(pos + 8);
}

/* 0x0008E780  GEggSack::AnimTriggered(anim): GUnit's; unless its squad
 * (+0x29C) is busy (slot 4): flag 0x400 plays the birthing effect and
 * flag 1 lays an egg, while the player has room for eggs (manager +0x508
 * below +0x50C); the laying animation's end (0x12) readies the next lay
 * after EggLayTime. Returns eax as left. */
uint32_t GEggSack_AnimTriggered(uint32_t self, uint32_t args)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    GEggSack *e = ES(self);
    uint32_t anim = m32(args + 4);
    uint32_t eax = gcall(GUnit_AnimTriggeredVA, 4, {anim}, regs().set(ECX, self).set(ESI, self).set(EDI, anim));
    uint32_t sq = m32(self + 0x29C);
    if (!sq)
        return sq;
    eax = vcall(sq, 4, 0, {}, regs().set(EAX, m32(sq)).set(ESI, self).set(EDI, anim));
    if ((uint8_t)eax)
        return eax;
    uint32_t flags = m32(self + 0x1C4);
    eax = flags;
    if (flags & 0x400) {
        uint32_t pm = m32(self + 0xABC);
        eax = pm;
        if ((int32_t)m32(pm + 0x508) < (int32_t)m32(pm + 0x50C)) {
            eax = e->pBirthingFX;
            if (eax)
                eax = gcall(CreateEmbeddedVA, 8, {e->pBirthingFX, self}, regs().set(ESI, self).set(EDI, anim).set(ECX, m32(pm + 0x508)));
        }
    }
    if (m8(self + 0x1C4) & 1) {
        uint32_t pm = m32(self + 0xABC);
        eax = pm;
        if ((int32_t)m32(pm + 0x508) < (int32_t)m32(pm + 0x50C)) {
            uint32_t pk = gcall(HandleOfPlayerVA, 0, {}, regs().set(EAX, args + 4).set(EDX, m16(self + 0x18)).set(ESI, self).set(EDI, anim));
            eax = gcall(GEggSack_CreateEggVA, 8, {self, m32(pk)}, regs().set(EAX, 0).set(ESI, self).set(EDI, anim));
        }
    }
    eax = m32(self + 0x1C4);
    if ((int32_t)eax < 0 && anim == 0x12) {
        m32(self + 0x1C0) = 0xFFFFFFFF;
        e->m_DA4 = 1;
        e->m_DA0 = (float)((double)mf(0x002F689C) + e->EggLayTime);
    }
    return eax;
}

/* 0x0008E850  GEggSack::GetNextHyperFertileEggSize (eax: this): 2 less
 * the eggs laid so far per +0xDAC (floored, at most 2): the hyper-fertile
 * egg grows from 2 down to 0. */
uint32_t GEggSack_GetNextHyperFertileEggSize(uint32_t self)
{
    GuestFrame frame(8);
    const uint32_t L = g_esp;
    uint32_t pm = m32(self + 0xABC);
    double x = (double)(int32_t)m32(pm + 0x508) / mf(self + 0xDAC);
    uint64_t bits;
    std::memcpy(&bits, &x, 8);
    gcall(CRT_floorVA, 0, {(uint32_t)bits, (uint32_t)(bits >> 32)}, regs().set(ECX, pm));
    int32_t n = (int32_t)gcall(CRT_ftolVA, 0, {}, regs().set(ECX, pm));
    m32(L + 4) = (uint32_t)n;
    m32(L) = 2;
    g_ecx = n > 2 ? L : L + 4;
    g_edx = m32(g_ecx);
    return 2 - g_edx;
}

} // namespace

extern "C" {

void sub_0008DED0(void) { avpe_verify_enter(0x0008DED0); ret(GEggSackAI_Process(reg(ECX)), 0); avpe_verify_exit(0x0008DED0); }
void sub_0008E090(void) { avpe_verify_enter(0x0008E090); ret(GEggSack_LoadEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0008E090); }

void sub_0008E0C0(void)
{
    avpe_verify_enter(0x0008E0C0);
    uint32_t self = reg(ECX);
    if (GEggSack_OnFilterMessage(self, arg(0)) < 0) {
        g_ecx = self;
        tailjump(GUnit_OnFilterMessageVA, 1);
    } else {
        ret(g_eax & ~0xFFu, 4);
    }
    avpe_verify_exit(0x0008E0C0);
}

void sub_0008E0E0(void) { avpe_verify_enter(0x0008E0E0); ret(GEggSack_OnReceiveMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0008E0E0); }
void sub_0008E610(void) { avpe_verify_enter(0x0008E610); ret(GEggSack_Select(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0008E610); }
void sub_0008E650(void) { avpe_verify_enter(0x0008E650); ret(GEggSack_SetQueen(reg(ECX), reg(EAX)), 0); avpe_verify_exit(0x0008E650); }
void sub_0008E780(void) { avpe_verify_enter(0x0008E780); ret(GEggSack_AnimTriggered(reg(ECX), g_esp), 4); avpe_verify_exit(0x0008E780); }
void sub_0008E850(void) { avpe_verify_enter(0x0008E850); ret(GEggSack_GetNextHyperFertileEggSize(reg(EAX)), 0); avpe_verify_exit(0x0008E850); }

} // extern "C"


namespace {

inline bool ClassTableBuild() { return m32(0x0026B410) != 0; }

/* the inlined ZArray free: the record's owner cleared, the pool's first
 * free lowered to it; returns the record (left in eax) */
inline uint32_t ZFreeRec(uint32_t p)
{
    uint32_t rec = m32(p - 4), pool = m32(rec + 8);
    m32(rec + 8) = 0;
    if (m32(pool) > rec)
        m32(pool) = rec;
    return rec;
}

/* one GStateTable::TransitionCondition (ecx: from, eax: condition;
 * (table, to, priority, name)), the stack as the compiled sequence has it */
inline void Transition(uint32_t table, uint32_t from, uint32_t cond, uint32_t to, uint32_t name)
{
    gcall(0x000E0A20, 16, {table, to, 0xE1, name}, regs().set(EAX, cond).set(ECX, from).set(EBX, table));
}

/* 0x0008DCD0  GQueenAI::GQueenAI (eax: this): GAdultAlienAI's, the vtable,
 * and (building the class table) the egg-sack transitions: any of idle,
 * attack, command-attack, command-move goes to EggSackState when the queen
 * has a sack (0x8DDE0), and back to idle without (0x8DE00). */
uint32_t GQueenAI_Ctor(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    gcall_at(0x0008DCD8, 0x0001FC20, 0, {}, regs().set(ESI, self));     /* GAdultAlienAI::GAdultAlienAI */
    m32(self) = 0x0022FF64;
    if (ClassTableBuild()) {
        GuestPush b{g_ebx};                                 /* push ebx */
        uint32_t t = m32(self + 0x78);
        Transition(t, 0x000270F0, 0x0008DDE0, 0x00011110, 0x00251C58);   /* "IdleState" */
        Transition(t, 0x00027100, 0x0008DDE0, 0x00011110, 0x00251C4C);   /* "AttackState" */
        Transition(t, 0x000270D0, 0x0008DDE0, 0x00011110, 0x00251C38);   /* "CommandAttackState" */
        Transition(t, 0x000270C0, 0x0008DDE0, 0x00011110, 0x0024F920);   /* "CommandMoveState" */
        Transition(t, 0x00011110, 0x0008DE00, 0x000270F0, 0x00230904);   /* "EggSackState" */
        gcall_at(0x0008DD8F, 0x000E09A0, 0, {}, regs().set(EBX, t));   /* GStateTable::SetTable */
    }
    return self;
}

/* 0x0008DDA0  the scalar deleting destructor of the GAdultAlienAI family
 * (ecx: this; 6 vtables): the defense point list (+0x170) freed, then
 * GUnitAI's destructor body. Returns this. */
uint32_t AdultAlienAI_Delete(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    if (uint32_t p = m32(self + 0x170))
        ZFreeRec(p);
    m32(self + 0x170) = 0;
    gcall_at(0x0008DDCB, 0x0001FFF0, 0, {}, regs().set(EAX, self).set(ESI, self).set(EDX, 0));   /* GUnitAI::~GUnitAI body */
    return self;
}

/* 0x0008DFD0  GEggSack::GEggSack (eax: this): GUnit's, the vtable, the four
 * egg class handles; outside the class-table build it is ready to lay,
 * its hyper-fertile step a third of the player's egg limit (+0x50C), and
 * a sack placed in the world plays its CreateSound (one waiting to be
 * placed, +0x26D, goes to the origin). Returns this. */
uint32_t GEggSack_Ctor(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_esi, g_edi};                /* push ecx: a local */
    const uint32_t local = s.va(0xC);
    gcall_at(0x0008DFDB, 0x00032280, 0, {}, regs().set(EDI, self).set(EAX, self));   /* GUnit::GUnit */
    m32(self) = 0x0022FCE4;
    for (int i = 0; i < 4; i++)
        gcall(0x00026E10, 0, {}, regs().set(ECX, self + 0xD70 + 4 * i).set(EDI, self));   /* CTbdHandle::CTbdHandle */
    if (ClassTableBuild())
        return self;
    GEggSack *e = (GEggSack *)XBOX_PTR(self);
    uint32_t pm = m32(self + 0xABC);
    e->m_DA4 = 1;
    e->m_DAC = (float)((double)(int32_t)m32(pm + 0x50C) * mf(0x00252050));
    if (m8(self + 0x26D)) {
        gcall_at(0x0008E04B, 0x000D8A60, 4, {0x00304EDC}, regs().set(ECX, self).set(EAX, (pm & ~0xFFu) | m8(self + 0x26D)).set(EDI, self));   /* SetPos(origin) */
        return self;
    }
    uint32_t pos = gcall_at(0x0008E057, 0x000D9040, 0, {}, regs().set(ECX, self).set(EDI, self));   /* GetPos */
    uint32_t snd = e->CreateSound;
    if ((uint8_t)vcall(self, 0x25C / 4, 4, {1}, regs().set(EDX, m32(self)).set(EBX, snd).set(ESI, pos).set(EDI, self)))   /* CanPlaySound */
        gcall_at(0x0008E081, 0x000E1620, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, local).set(EBX, snd).set(EDI, self));   /* GSoundSystem::Play */
    return self;
}

/* 0x0008CDF0  GQueen::GQueen (ebx: this): GAdultAlien's, the vtable, the
 * egg sack data handle; outside the class-table build an alien player
 * manager takes the queen on (its queen list +0x3C0, slot 18 (1)), and the
 * egg sack data's "Cost" item (if the handle names a class) goes to
 * +0xDBC. Returns this. */
uint32_t GQueen_Ctor(uint32_t self)
{
    GuestPush s{g_edi};                                     /* push edi */
    gcall_at(0x0008CDF8, 0x0001EC00, 0, {}, regs().set(EAX, self).set(EBX, self));   /* GAdultAlien::GAdultAlien */
    const uint32_t hd = self + 0xDB0;
    m32(self) = 0x0023034C;
    gcall_at(0x0008CE0B, 0x00026E10, 0, {}, regs().set(ECX, hd).set(EDI, hd).set(EBX, self));   /* CTbdHandle::CTbdHandle */
    if (ClassTableBuild())
        return self;
    uint32_t pm = PlayerManagerOf(self);
    if (DynCast(pm, RTTI_GPlayerManager_, RTTI_GAlienPlayerManager_, regs().set(EBX, self).set(EDI, hd))) {
        GuestPush e{g_esi};                                 /* push esi */
        uint32_t m = PlayerManagerOf(self);
        gcall(HandleArray_AddVA, 8, {m + 0x3C0, m32(self + 0x18)}, regs().set(ESI, m).set(EBX, self).set(EDI, hd));
        vcall(m, 0x48 / 4, 4, {1}, regs().set(EAX, m32(m)).set(ESI, m).set(EBX, self).set(EDI, hd));
    }
    uint32_t h = m32(hd);
    if (!m32(h))
        return self;
    uint32_t id = m32(h + 4);
    uint32_t ht = m32(0x002CC350);
    uint32_t bucket = m32(ht + 4) + 12 * (m32(ht) & id);
    uint32_t el = gcall_at(0x0008CEA1, 0x000DE730, 0, {}, regs().set(EAX, bucket).set(EDI, id).set(ECX, ht).set(EBX, self));   /* the class handle's element */
    uint32_t key = m32(m32(el) + 4);
    uint32_t entry = gcall(FindClassTypeVA, 0, {}, regs().set(EDI, key).set(EBX, self));
    uint32_t data = entry ? m32(entry + 0x18) : 0;
    gcall_at(0x0008CECC, 0x000D7410, 4, {self + 0xDBC}, regs().set(EAX, data).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")).set(EDI, key).set(EBX, self));   /* GetDataItem */
    return self;
}

/* 0x0008CEE0 (body)  GQueen::~GQueen (eax: this): outside the class-table
 * build the player manager (recorded at +0xABC) lets her go; as a
 * GAdultAlien: attached effects stop, the material block (+0xD80) freed;
 * GUnit's destructor follows (a tail jump, made by the entry). */
void GQueen_Dtor(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    m32(self) = 0x0023034C;
    if (!ClassTableBuild()) {
        uint32_t h = m32(self + 0x18);
        uint32_t pm = PlayerManagerOf(self);
        m32(self + 0xABC) = pm;
        if (pm)
            gcall(GPlayerManager_UnregisterVA, 4, {h}, regs().set(ECX, pm).set(EAX, h & ~0xFFu).set(ESI, self));
    }
    m32(self) = 0x0024EBBC;
    gcall(GUnit_StopAttachedVA, 0, {}, regs().set(ESI, self));
    if (uint32_t p = m32(self + 0xD80))
        ZFreeRec(p);
    m32(self + 0xD80) = 0;
}

} // namespace

extern "C" {

void sub_0008DCD0(void) { avpe_verify_enter(0x0008DCD0); ret(GQueenAI_Ctor(reg(EAX)), 0); avpe_verify_exit(0x0008DCD0); }
void sub_0008DDA0(void) { avpe_verify_enter(0x0008DDA0); ret(AdultAlienAI_Delete(reg(ECX)), 4); avpe_verify_exit(0x0008DDA0); }
void sub_0008DFD0(void) { avpe_verify_enter(0x0008DFD0); ret(GEggSack_Ctor(reg(EAX)), 0); avpe_verify_exit(0x0008DFD0); }
void sub_0008CDF0(void) { avpe_verify_enter(0x0008CDF0); ret(GQueen_Ctor(reg(EBX)), 0); avpe_verify_exit(0x0008CDF0); }

void sub_0008CEE0(void)
{
    avpe_verify_enter(0x0008CEE0);
    uint32_t self = reg(EAX);
    GQueen_Dtor(self);
    g_ecx = self;
    tailjump(0x00032830, 0);                                /* GUnit::~GUnit body */
    avpe_verify_exit(0x0008CEE0);
}

} // extern "C"


namespace {

/* 0x0008EAD0  GEggSack::Process: the sack grows (Phase +0xDBC, from at
 * least 0.0001, half a unit a second, to 1; mirrored at +0xBD4); a sack
 * waiting to be placed (+0x26D) lets its link effect go; GUnit's; a sack
 * not yet shown (+6) is faded in (slot 5 (-1)). Returns GUnit's al. */
uint32_t GEggSack_Process(uint32_t self)
{
    GuestPush s{g_ebx, g_esi};                              /* push ebx, esi */
    GEggSack *e = ES(self);
    double dt = (double)mf(0x002F689C) - mf(self + 0xD60);
    if (mf(self + 0xDBC) < 1.0) {
        if (!(mf(self + 0xDBC) > 0.0))
            m32(self + 0xDBC) = 0x38D1B717;                 /* 0.0001 */
        double p = dt * mf(0x00251F38) + mf(self + 0xDBC);
        mf(self + 0xDBC) = (float)p;
        if (p > 1.0)
            m32(self + 0xDBC) = 0x3F800000;
        m32(self + 0xBD4) = m32(self + 0xDBC);
    }
    if (m8(self + 0x26D) && e->m_D84) {
        gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, e->m_D84).set(EDX, 0).set(ESI, self));
        uint32_t o = e->m_D84;
        m32(o + 0x60) = 1;
        mf(o + 0x4C) = (float)((double)mf(o + 0x4C) * mf(0x00251F50));
        m32(o + 0x5C) = 0;
        e->m_D84 = 0;
    }
    uint32_t r = gcall_at(0x0008EB95, 0x000392D0, 0, {}, regs().set(ECX, self).set(ESI, self));   /* GUnit::Process */
    uint8_t bl = (uint8_t)r;
    uint32_t eax = (r & ~0xFFu) | m8(self + 6);
    if (!m8(self + 6))
        eax = vcall(self, 5, 4, {m32(0x00206C40)}, regs().set(EDX, m32(self)).set(EAX, m32(0x00206C40)).set(ESI, self).set(EBX, bl));
    return (eax & ~0xFFu) | bl;
}

/* 0x000A4A40  GFirstQueenAliveTrigger::Init: the first GQueen the search
 * finds becomes the watched queen (+0x24C) and the trigger is set. */
uint32_t GFirstQueenAliveTrigger_Init(uint32_t self)
{
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t key = 0xFFFFFFFFu;
    for (uint32_t p = 0x00251B04; m8(p); p++)              /* "GQueen" */
        key = (key >> 8) ^ m32(0x0026AFA0 + 4 * ((key ^ m8(p)) & 0xFF));
    m32(0x00289E08) = m32(0x0027CF60);
    m32(0x00289E04) = 0;
    m32(0x00289E00) = 4;
    if (key != 0xFFFFFFFFu) {
        m32(0x00289E00) = 6;
        m32(0x00289DFC) = key;
    }
    uint32_t o = gcall_at(0x000A4AA8, 0x000D7A20, 0, {}, regs().set(ESI, self).set(ECX, ~key).set(EDX, m32(0x0027CF60)).set(EAX, key));   /* GObject::SearchNext */
    if (!o)
        return o;
    uint32_t h = m32(o + 0x18);
    m32(self + 0x24C) = h;
    m8(self + 0x170) = 1;
    return h;
}

/* 0x000A4AC0  GFirstQueenAliveTrigger::Process: GTrigger's; active and
 * armed (+0x15C, +0x1B0), it finds its queen if needed (slot 43); once the
 * queen is dying or gone it clears and fires once (+0x170, +0x1B1). al:
 * false. */
uint32_t GFirstQueenAliveTrigger_Process(uint32_t self)
{
    GuestPush s{g_ecx, g_esi};                              /* push ecx: a local */
    uint32_t eax = gcall_at(0x000A4AC9, 0x000A0310, 0, {}, regs().set(ECX, self).set(ESI, self));   /* GTrigger::Process */
    eax = (eax & ~0xFFu) | m8(self + 0x15C);
    if (!m8(self + 0x15C))
        return eax & ~0xFFu;
    eax = (eax & ~0xFFu) | m8(self + 0x1B0);
    if (!m8(self + 0x1B0))
        return eax & ~0xFFu;
    if (!m32(self + 0x24C))
        vcall(self, 0xAC / 4, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
    uint32_t h = m32(self + 0x24C);
    m32(s.va(4)) = h;
    uint32_t q = DynCast(ObjAt(h), RTTI_GObject__, RTTI_GQueen_, regs().set(ESI, self));
    if (q) {
        g_ecx = (g_ecx & ~0xFFu) | m8(q + 0x26D);
        if (!m8(q + 0x26D))
            return q & ~0xFFu;
        m8(self + 0x170) = 0;
        m8(self + 0x1B1) = 1;
        return q & ~0xFFu;
    }
    eax = m32(self + 0x24C);
    if (eax) {
        m8(self + 0x170) = 0;
        m8(self + 0x1B1) = 1;
    }
    return eax & ~0xFFu;
}

} // namespace

extern "C" {
void sub_0008EAD0(void) { avpe_verify_enter(0x0008EAD0); ret(GEggSack_Process(reg(ECX)), 0); avpe_verify_exit(0x0008EAD0); }
void sub_000A4A40(void) { avpe_verify_enter(0x000A4A40); ret(GFirstQueenAliveTrigger_Init(reg(ECX)), 0); avpe_verify_exit(0x000A4A40); }
void sub_000A4AC0(void) { avpe_verify_enter(0x000A4AC0); ret(GFirstQueenAliveTrigger_Process(reg(ECX)), 0); avpe_verify_exit(0x000A4AC0); }
} // extern "C"


namespace {

/* 0x000BEA20  GQueenShiftActionButton::Process: in shift mode with one
 * queen selected (the pointer's selection), the cost line shows what an
 * egg sack costs ("GEggSack"'s "Cost" item; empty when she has one or it
 * is free); the button's cost (0xBDEA0) is that number; then GMenuButton's
 * Process. Returns eax as left. */
uint32_t GQueenShiftActionButton_Process(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_edi};                       /* push ecx: a local */
    const uint32_t local = s.va(8);
    uint32_t cost = 0;
    m32(local) = 0;
    uint32_t list = m32(m32(0x002F6AEC) + 0x1B8);
    if (m8(m32(0x002F68E8) + 0x2A4) && m32(list + 4) == 1) {
        uint32_t u = m32(m32(m32(list)) + 0xA8);
        uint32_t q = DynCast(u, RTTI_GPosRotAI_, RTTI_GQueen_, regs().set(EBX, self).set(EDI, 0));
        if (q) {
            GuestPush e{g_esi};                             /* push esi */
            if (!m32(q + 0xDB4)) {
                uint32_t key = gcall_at(0x000BEA9A, 0x000DA400, 0, {}, regs().set(EDX, AVPE_STR(0x002519AC, "GEggSack")).set(EAX, q).set(ECX, 0).set(EBX, self));   /* the name's CRC */
                uint32_t entry = gcall(FindClassTypeVA, 0, {}, regs().set(EDI, key).set(EBX, self));
                uint32_t data = entry ? m32(entry + 0x18) : 0;
                gcall_at(0x000BEAC0, 0x000D7410, 4, {local}, regs().set(EAX, data).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")).set(EDI, key).set(EBX, self));   /* GetDataItem */
                cost = m32(local);
            }
            uint32_t line = m32(0x002F6910);
            if (cost)
                gcall(0x000E3FE0, 0, {0x00248A58, cost}, regs().set(ESI, line).set(EDI, cost).set(EBX, self));   /* SetTextf("%d") */
            else
                gcall(0x000E3FE0, 0, {0}, regs().set(ESI, line).set(EDI, cost).set(EBX, self));
        }
    }
    gcall(0x000BDEA0, 4, {cost}, regs().set(ECX, self).set(EDI, cost).set(EBX, self));   /* the button's cost */
    return gcall(0x000E4980, 0, {}, regs().set(ECX, self).set(EDI, cost).set(EBX, self));   /* GMenuButton::Process */
}

} // namespace

extern "C" {
void handwritten_000BEA20(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000BEA20); ret(GQueenShiftActionButton_Process(reg(ECX)), 0); avpe_verify_exit(0x000BEA20); }
} // extern "C"


namespace {

/* fsin / fcos of a, times k, as the x87 does it under 0x023F (the
 * transcendental keeps 64 bits, the multiply rounds once to 53) */
double QTrigTimes(double a, float k, bool cosine)
{
    long double r = a;
    uint16_t old, cw = 0x023F;
    if (cosine)
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfcos\n\tfmuls %3\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw), "m"(k));
    else
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfmuls %3\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw), "m"(k));
    return (double)r;
}
long double QSin(double a) { long double r = a; __asm__("fsin" : "+t"(r)); return r; }
long double QCos(double a) { long double r = a; __asm__("fcos" : "+t"(r)); return r; }

double QFmod(double a, double b)
{
    fpush(a);
    fpush(b);
    gcall(0x00151FB2, 0, {});                               /* the CRT's fmod */
    return fpop();
}
/* into [0, 2 pi) */
double QWrapTwoPi(double a)
{
    double r = QFmod(a, (double)mf(0x002070CC));
    if (r < (double)mf(0x00251EF8))
        r += (double)mf(0x002070CC);
    return r;
}

enum : uint32_t {
    SectionMgr_BlockedVA = 0x000DD560,  /* eax: const CVector &; (mgr, HGOBJECT *out, GPhysical *, int, flags); eax = out */
    g_SectionMgr         = 0x002CC2F8,
    GUnit_ClearWaypointsVA_Q = 0x0003BD80,  /* esi */
    GUnit_AimingClearVA_Q    = 0x0003F1E0,  /* eax */
    GAdultAlien_OnReceiveMessageVA = 0x0001F050,  /* ecx; (msg) */
};

/* 0x0008D650  GQueen::InvalidForEggSack(pos, float heading) (esi: this,
 * eax: the position or 0 for hers; heading -1 for hers): the sack sits
 * behind her, so four spots around the heading (two units back, then
 * 0x252120 back, then 0x25211C along heading + 0x25208C, then 0x251F2C
 * along heading - 0x251F58) must be clear of the section manager's
 * blockers (2, 0x10). al: blocked. */
uint32_t GQueen_InvalidForEggSack(uint32_t self, uint32_t pos)
{
    GuestFrame f(0x24);
    GuestPush s{g_ebx, g_ebp, g_edi};                        /* push ebx, ebp, edi */
    const uint32_t L = g_esp, A = L + 0x34;                 /* A: the heading argument */
    if (!pos)
        pos = vcall(self, 0x4C / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(ESI, self));   /* GetPos */
    const uint32_t x = m32(pos), y = m32(pos + 4), z = m32(pos + 8);
    m32(L + 0x24) = x;
    double a;
    if (mf(A) == mf(0x00251EF8)) {
        uint32_t r = vcall(self, 0x50 / 4, 0, {}, regs().set(EDX, m32(self)).set(ECX, self).set(EDI, x).set(EBX, y).set(EBP, z).set(ESI, self));   /* GetRot */
        a = (double)mf(0x00206C48) + mf(r + 8);
        mf(A) = (float)a;
    } else {
        a = (double)mf(0x00206C48) + mf(A);
    }
    mf(A) = (float)QWrapTwoPi(a);
    const uint32_t out = L + 0x14, P = L + 0x18;
    auto blocked = [&](uint32_t o) {
        return gcall(SectionMgr_BlockedVA, 20, {m32(g_SectionMgr), o, self, 2, 0x10},
                     regs().set(EAX, P).set(ECX, m32(g_SectionMgr)).set(EDI, x).set(EBX, y).set(EBP, z).set(ESI, self));
    };
    /* two units straight back */
    m32(P) = x; m32(P + 4) = y; m32(P + 8) = z;
    {
        const double h = mf(A);
        long double sn = QSin(h), cs = QCos(h);
        mf(L + 0xC) = (float)sn;
        mf(L + 0x10) = (float)cs;
        mf(P) = (float)((double)(2 * sn) + mf(L + 0x24));
        mf(P + 4) = (float)((double)mf(P + 4) - (double)(2 * cs));
    }
    uint32_t r = blocked(out);
    if (m32(r))
        return (r & ~0xFFu) | 1;
    /* further back */
    m32(P) = x; m32(P + 4) = y; m32(P + 8) = z;
    mf(P) = (float)((double)mf(L + 0xC) * mf(0x00252120) + mf(L + 0x24));
    mf(P + 4) = (float)((double)mf(P + 4) - (double)mf(L + 0x10) * mf(0x00252120));
    r = blocked(out);
    if (m32(r))
        return (r & ~0xFFu) | 1;
    /* to one side */
    double a2 = QWrapTwoPi((double)mf(A) + mf(0x0025208C));
    m32(P) = x; m32(P + 4) = y; m32(P + 8) = z;
    mf(P) = (float)(QTrigTimes(a2, mf(0x0025211C), false) + mf(L + 0x24));
    mf(P + 4) = (float)((double)mf(P + 4) - QTrigTimes(a2, mf(0x0025211C), true));
    r = blocked(out);
    if (m32(r))
        return (r & ~0xFFu) | 1;
    /* to the other */
    double a3 = QWrapTwoPi((double)mf(A) - mf(0x00251F58));
    m32(P) = x; m32(P + 4) = y; m32(P + 8) = z;
    mf(P) = (float)(QTrigTimes(a3, mf(0x00251F2C), false) + mf(L + 0x24));
    mf(P + 4) = (float)((double)mf(P + 4) - QTrigTimes(a3, mf(0x00251F2C), true));
    r = blocked(A);
    return (r & ~0xFFu) | (m32(r) != 0);
}

/* 0x0008D0B0  GQueen::OnReceiveMessage(CMessage *): 0x4C (selected) tells
 * the player manager (slot 18 (0)) and refreshes the sack (0x8D870); 0x27
 * and 0x15 stamp the time (+0xD8C, else 0). 0x5D, the shift action: she
 * stops (target, move, waypoints, aim, the controller's slot 28); with a
 * sack she drops it (0x8D870) and her squad (+0x29C) is told to move to a
 * point 0x251F2C ahead (0x60039, kind 5); without, a spot that is blocked
 * says so to the local player (ClearEggSackZone_String, with the
 * illegal-location sound), one she cannot pay for NotEnoughResources_String, else the server is asked
 * to make one (0x15, kind 0xA: the sack class, her position and heading).
 * Otherwise GAdultAlien's; a 0x15 (made) then takes the new object as her
 * sack (an egg sack cast), sets it up (0x8E650) and clears the egg zones.
 * al: handled. */
uint32_t GQueen_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    GuestFrame frame(0x48);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp, ARG = L + 0x5C;
    const uint32_t type = m32(msg);
    uint32_t eax = g_eax;
    if (type == 0x4C) {
        uint32_t h = m32(self + 0x18);
        uint32_t pm = 0;
        eax = h;
        if ((h & 0xFFFF) < 0x20) {
            eax = h & 0xFFFF;
            pm = m32(m32(0x002F6AE4) + 4 * eax + 0x74);
        }
        vcall(pm, 0x48 / 4, 4, {0}, regs().set(EDX, m32(pm)).set(ECX, pm).set(EAX, eax).set(EBX, 0).set(ESI, msg).set(EDI, self).set(EBP, type));
        eax = gcall(0x0008D870, 0, {}, regs().set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));   /* the sack's state */
    }
    m32(self + 0xD8C) = 0;
    if (type == 0x27 || type == 0x15) {
        eax = m32(0x002F689C);
        m32(self + 0xD8C) = eax;
    }
    if (type != 0x5D) {
        uint32_t r = gcall(GAdultAlien_OnReceiveMessageVA, 4, {msg}, regs().set(ECX, self).set(ESI, msg).set(EDI, self).set(EBX, 0).set(EBP, type));
        if (!(uint8_t)r)
            return r & ~0xFFu;
        if (type == 0x15) {
            uint32_t h = m32(msg + 0x14);
            m32(ARG) = h;
            uint32_t sack = DynCast(ObjAt(h), RTTI_GObject__, RTTI_GEggSack_, regs().set(ECX, h >> 16).set(ESI, msg).set(EDI, self).set(EBX, 0).set(EBP, type));
            Q(self)->pEggSack = sack;
            r = sack;
            if (sack) {
                r = gcall_at(0x0008D3D5, 0x0008E650, 0, {}, regs().set(EAX, self).set(ECX, sack).set(ESI, msg).set(EDI, self).set(EBX, 0).set(EBP, type));   /* the sack set up */
                Q(self)->m_EggZoneCount = 0;
            }
        }
        return (r & ~0xFFu) | 1;
    }
    /* the shift action */
    vcall(self, 0x14C / 4, 0, {}, regs().set(EDX, m32(self)).set(ECX, self).set(ESI, msg).set(EDI, self).set(EBX, 0).set(EBP, type));   /* ClearTarget */
    m32(self + 0x4A4) = m32(0x00304EDC);
    m32(self + 0x4A8) = m32(0x00304EE0);
    m32(self + 0x4AC) = m32(0x00304EE4);
    m32(self + 0x4A0) = 0;
    m32(self + 0x4B0) = 0;
    m32(self + 0x4B4) = 0;
    m32(self + 0x4B8) = 0;
    m8(self + 0x4C8) = 0;
    gcall(GUnit_ClearWaypointsVA_Q, 0, {}, regs().set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));
    gcall(GUnit_AimingClearVA_Q, 0, {}, regs().set(EAX, self).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));
    uint32_t c = m32(self + 0x3C);
    vcall(c, 0x70 / 4, 0, {}, regs().set(EDX, m32(c)).set(ECX, c).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));
    if (Q(self)->pEggSack) {
        gcall(0x0008D870, 0, {}, regs().set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));
        uint32_t p = vcall(self, 0x4C / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));   /* GetPos */
        m32(L + 0x10) = m32(p);
        m32(L + 0x14) = m32(p + 4);
        const uint32_t pz = m32(p + 8);
        uint32_t r = vcall(self, 0x50 / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(EDX, m32(p + 4)).set(ESI, pz).set(EDI, self).set(EBX, 0).set(EBP, type));   /* GetRot */
        m32(L + 0x24) = m32(r + 8);
        uint32_t squad = m32(self + 0x29C);
        m32(L + 0x1C) = m32(r);
        m32(L + 0x20) = m32(r + 4);
        m32(L + 0x28) = 0x60039;
        m8(L + 0x30) = 5;
        m32(L + 0x2C) = 0;
        m32(L + 0x40) = pz;
        m32(L + 0x34) = 0;
        m32(L + 0x44) = 0;
        m32(L + 0x48) = 0;
        m32(L + 0x50) = 0;
        m8(L + 0x4C) = 0;
        m8(L + 0x54) = 0;
        const double h = mf(L + 0x24);
        mf(L + 0x10) = (float)(QTrigTimes(h, mf(0x00251F2C), false) + mf(L + 0x10));
        m32(L + 0x38) = m32(L + 0x10);
        mf(L + 0x14) = (float)((double)mf(L + 0x14) - QTrigTimes(h, mf(0x00251F2C), true));
        m32(L + 0x3C) = m32(L + 0x14);
        if (!squad)
            return (r & ~0xFFu) | 1;
        r = gcall_at(0x0008D23A, 0x00079400, 4, {L + 0x28}, regs().set(EAX, squad + 0x58).set(ECX, m32(L + 0x10)).set(EDX, m32(L + 0x14)).set(ESI, pz).set(EDI, squad).set(EBX, 0).set(EBP, type));   /* the squad's queue */
        return (r & ~0xFFu) | 1;
    }
    uint32_t r = gcall_at(0x0008D24E, 0x0008D650, 4, {0}, regs().set(EAX, 0).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));   /* blocked? (her place, her heading) */
    if ((uint8_t)r) {
        uint32_t h = m32(self + 0x18);
        if ((h & 0xFFFF) != 1)
            return (h & ~0xFFu) | 1;
        gcall(0x001368C0, 4, {0}, regs().set(ESI, AVPE_STR(0x002309A8, "ClearEggSackZone_String")).set(EBX, ARG).set(EAX, h).set(EDI, self).set(EBP, type));   /* the localized line */
        gcall(0x000C01E0, 8, {m32(0x002F6914), m32(m32(ARG))}, regs().set(ECX, m32(ARG)).set(EDX, m32(m32(ARG))).set(EDI, self).set(EBP, type));   /* the scrolling text */
        uint32_t snd = Q(self)->Sound_IllegalEggSackLocation;
        r = gcall_at(0x0008D294, 0x000E1620, 8, {m32(0x002F6834), 0}, regs().set(ECX, snd).set(ESI, ARG).set(EDI, self).set(EBP, type));   /* GSoundSystem::Play */
        return (r & ~0xFFu) | 1;
    }
    r = gcall_at(0x0008D2B5, 0x0005E930, 4, {fbits((float)(int32_t)m32(self + 0xDBC))}, regs().set(ECX, m32(self + 0xABC)).set(EAX, r).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));   /* pay if she can */
    if (!(uint8_t)r) {
        uint32_t h = m32(self + 0x18);
        if ((h & 0xFFFF) != 1)
            return (r & ~0xFFu) | 1;
        gcall(0x001368C0, 4, {0}, regs().set(ESI, AVPE_STR(0x0024F848, "NotEnoughResources_String")).set(EBX, ARG).set(EAX, r).set(EDI, h).set(EBP, type));
        r = gcall(0x000C01E0, 8, {m32(0x002F6914), m32(m32(ARG))}, regs().set(EDX, m32(ARG)).set(ECX, m32(0x002F6914)).set(EDI, h).set(EBP, type));
        return (r & ~0xFFu) | 1;
    }
    /* ask for one */
    m32(L + 0x2C) = m32(self + 0x18);
    m32(L + 0x28) = 0x15;
    m8(L + 0x30) = 0xA;
    m32(L + 0x34) = m32(m32(self + 0xDB0) + 4);
    uint32_t p = vcall(self, 0x4C / 4, 0, {}, regs().set(EDX, m32(self)).set(ECX, self).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));   /* GetPos */
    m32(L + 0x40) = m32(p);
    m32(L + 0x44) = m32(p + 4);
    m32(L + 0x48) = m32(p + 8);
    m32(L + 0x4C) = m32(0x00206A88);
    m32(L + 0x50) = m32(0x00206A8C);
    m32(L + 0x54) = m32(0x00206A90);
    uint32_t rot = vcall(self, 0x50 / 4, 0, {}, regs().set(EDX, m32(self)).set(ECX, self).set(EAX, m32(0x00206A90)).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));   /* GetRot */
    m32(L + 0x54) = m32(rot + 8);
    m32(L + 0x38) = 0;
    uint32_t hp = gcall(HandleOfPlayerVA, 0, {}, regs().set(EAX, ARG).set(EDX, m32(self + 0x18) & 0xFFFF).set(ECX, self).set(ESI, self).set(EDI, self).set(EBX, 0).set(EBP, type));   /* a handle of hers */
    m32(L + 0x3C) = m32(hp);
    r = gcall_at(0x0008D37F, 0x000DE590, 8, {m32(0x002F6858), 0}, regs().set(EDI, L + 0x28).set(ECX, m32(hp)).set(EDX, m32(0x002F6858)).set(ESI, self).set(EBX, 0).set(EBP, type));   /* send it */
    return (r & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_0008D650(void) { avpe_verify_enter(0x0008D650); ret(GQueen_InvalidForEggSack(reg(ESI), reg(EAX)), 4); avpe_verify_exit(0x0008D650); }
void sub_0008D0B0(void) { avpe_verify_enter(0x0008D0B0); ret(GQueen_OnReceiveMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0008D0B0); }
} // extern "C"


namespace {

/* 0x0008E8A0  GEggSack::CreateEgg(GEggSack *sack, HGOBJECT h) (eax: an egg
 * to place, or 0 to make one): a placed sack with its queen (+0xDB0)
 * finds where its next egg goes (slot 26, then onto the ground); without
 * an egg one is made (the upgraded "GEgg" class gives one of three kinds
 * by 0x8E850, else the plain one) as h. The queen's egg spot (0x8D8D0)
 * must be clear of blockers or blocked by one of hers, and no egg already
 * within the new one's radius (+0xD8; units of hers in filter 9, an egg
 * cast); then the egg goes there (slot 22), takes the queen's +0x474 and
 * starts (slot 10). Otherwise it is destroyed (slot 2). al: placed. */
uint32_t GEggSack_CreateEgg(uint32_t egg, uint32_t sack, uint32_t A1)
{
    GuestFrame frame(0x28);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp, V = L + 0x10;
    if (m8(sack + 0x26D))
        return (egg & ~0xFFu) | 0;
    if (!m32(sack + 0xDB0))
        return 0;
    vcall(sack, 0x68 / 4, 8, {V, m32(0x00305BF0)}, regs().set(EAX, m32(sack)).set(ECX, sack).set(EDX, V).set(EBX, egg).set(EBP, sack).set(EDI, 0));
    uint32_t loc;
    {
        GuestPush mask{0x7FFFFFFF};                          /* push 0x7fffffff: the next call's */
        uint32_t pos = vcall(sack, 0x4C / 4, 0, {}, regs().set(EAX, m32(sack)).set(ECX, sack).set(EBX, egg).set(EBP, sack).set(EDI, 0));   /* GetPos */
        loc = gcall_at(0x0008E8F8, 0x000DBD10, 4, {}, regs().set(EAX, m32(0x002F6AE4)).set(EDX, pos).set(EBX, egg).set(EBP, sack).set(EDI, 0));   /* the world location */
    }
    m32(L + 0x1C) = m32(V);
    m32(L + 0x20) = m32(V + 4);
    m32(L + 0x24) = m32(V + 8);
    gcall_at(0x0008E924, 0x000DB560, 4, {L + 0x28}, regs().set(EAX, L + 0x1C).set(ECX, m32(loc + 0x20) + 0xC).set(EDX, L + 0x28).set(EBX, egg).set(EBP, sack).set(EDI, 0));   /* the ground height */
    mf(V + 8) = (float)fpop();
    if (!egg) {
        uint32_t player = m16(sack + 0x18);
        uint32_t key = gcall_at(0x0008E93A, 0x000DA400, 0, {}, regs().set(EDX, AVPE_STR(0x00251A84, "GEgg")).set(ESI, player).set(EBX, egg).set(EBP, sack).set(EDI, 0));   /* the name's CRC */
        uint32_t fill = 0;
        bool make = true;
        if ((uint8_t)gcall_at(0x0008E943, 0x00032920, 0, {}, regs().set(EDX, player).set(ESI, key).set(EBX, egg).set(EBP, sack).set(EDI, 0))) {   /* upgraded */
            uint32_t k = gcall_at(0x0008E94E, 0x0008E850, 0, {}, regs().set(EAX, sack).set(ESI, key).set(EBX, egg).set(EBP, sack).set(EDI, 0));
            if (k == 0)      fill = m32(m32(sack + 0xD74));
            else if (k == 1) fill = m32(m32(sack + 0xD78));
            else if (k == 2) fill = m32(m32(sack + 0xD7C));
            else make = false;
        } else {
            fill = m32(m32(sack + 0xD70));
        }
        if (make)
            egg = gcall_at(0x0008E989, 0x00027690, 8, {fill, m32(A1)}, regs().set(ESI, key).set(EBX, egg).set(EBP, sack).set(EDI, 0));   /* GObject::CreateEmbeddedAt */
    }
    gcall_at(0x0008E99A, 0x0008D8D0, 0, {}, regs().set(EAX, m32(sack + 0xDB0)).set(EDX, V).set(EBX, egg).set(EBP, sack).set(EDI, 0));   /* the queen's egg spot */
    gcall(SectionMgr_BlockedVA, 20, {m32(g_SectionMgr), A1, egg, 2, 0}, regs().set(EAX, V).set(EDX, A1).set(EBX, egg).set(EBP, sack).set(EDI, 0));
    auto fail = [&]() {
        uint32_t r = vcall(egg, 8 / 4, 0, {}, regs().set(EAX, m32(egg)).set(ECX, egg).set(EBX, egg).set(EBP, sack));   /* destroy it */
        return r & ~0xFFu;
    };
    if (!egg)
        return fail();
    uint32_t b = m32(A1);
    if (b == 0xFFFFFFFFu || (b && (uint16_t)b != m16(sack + 0x18)))
        return fail();
    if (!m32(0x002F6954))
        gcall_at(0x0008E9E2, 0x0008CB50, 0, {}, regs().set(EAX, b).set(EBX, egg).set(EBP, sack).set(EDI, 0));
    m32(0x00305BC8) = 0;
    const uint32_t player = m32(sack + 0x18);
    m32(L + 0x34) = 0;
    m16(L + 0x28) = (uint16_t)player;
    m32(L + 0x2C) = 9;
    m32(L + 0x30) = player;
    gcall_at(0x0008EA29, 0x000DD2B0, 20, {0x00305BC4, V, fbits(mf(egg + 0xD8)), 0x0002FAA0, L + 0x28},
          regs().set(EDI, m32(g_SectionMgr)).set(EAX, player).set(ECX, L + 0x28).set(EDX, V).set(EBX, egg).set(EBP, sack));   /* the handles near */
    const int32_t n = (int32_t)m32(0x00305BC8);
    for (int32_t i = 0; i < n; i++) {
        int32_t last = (int32_t)m32(0x00305BC8) - 1;
        uint32_t el = (i <= last && i >= 0) ? m32(0x00305BC4) + 4 * i : 0x00305BD0;
        uint32_t h = m32(el);
        m32(A1) = h;
        if (DynCast(ObjAt(h), RTTI_GObject__, 0x00284108, regs().set(ECX, h).set(EDX, h >> 16).set(ESI, i).set(EDI, n).set(EBX, egg).set(EBP, sack)))
            return fail();
    }
    vcall(egg, 0x58 / 4, 4, {V}, regs().set(EAX, m32(egg)).set(ECX, egg).set(ESI, n > 0 ? n : 0).set(EDI, n).set(EBX, egg).set(EBP, sack));   /* SetPos */
    m32(egg + 0x474) = m32(m32(sack + 0xDB0) + 0x474);
    uint32_t r = vcall(egg, 0x28 / 4, 0, {}, regs().set(EDX, m32(egg)).set(ECX, egg).set(EBX, egg).set(EBP, sack));
    return (r & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_0008E8A0(void) { avpe_verify_enter(0x0008E8A0); ret(GEggSack_CreateEgg(reg(EAX), arg(0), g_esp + 8), 8); avpe_verify_exit(0x0008E8A0); }
} // extern "C"


namespace {

enum : uint32_t {
    Crc_GQueen = 0x00305804, Crc_GAlienPraetorian = 0x0030580C, Crc_GEgg = 0x00305828,
    Crc_GPraetorianEgg = 0x00305844, Crc_GPraetorianHugger = 0x00305848, Crc_GHugger = 0x0030584C,
    Crc_GChestBurster = 0x00305850, Crc_GCocoon = 0x0030585C, Crc_GRoyalCocoon = 0x00305860,
    Crc_GRoyalEggCocoon = 0x00305864,
};

/* 0x000A4CC0  GNoQueenPotentialTrigger::Process: GTrigger's; active and
 * armed (+0x15C, +0x1B0) with no earlier result already true (0xA0290),
 * it looks over the watched player's objects (+0x24C, player 1 by
 * default): a live queen, praetorian, praetorian egg or royal cocoon, a
 * praetorian hugger, a chest burster or cocoon carrying a queen or a
 * praetorian, or as many live eggs as +0x250 asks, is potential and the
 * trigger stays clear (+0x170). So is one egg with the player's resources
 * (+0x190) up to 0x2521C4, or eggs and huggers both. Otherwise it is set.
 * al: false. */
uint32_t GNoQueenPotentialTrigger_Process(uint32_t self)
{
    GuestFrame frame(8);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp;
    uint32_t eax = gcall_at(0x000A4CCE, 0x000A0310, 0, {}, regs().set(ECX, self).set(ESI, self));   /* GTrigger::Process */
    if (!m8(self + 0x15C) || !m8(self + 0x1B0))
        return eax & ~0xFFu;
    uint32_t first = (int32_t)(m32(self + 0x180) - 1) >= 0 ? m32(self + 0x17C) : self + 0x188;
    if (m32(first)) {
        uint32_t r = gcall_at(0x000A4D0C, 0x000A0290, 0, {}, regs().set(ESI, self).set(EDX, 0).set(EAX, first).set(EBX, 0));   /* a result true? */
        if ((uint8_t)r)
            return r & ~0xFFu;
    }
    if (!m32(self + 0x24C))
        m32(self + 0x24C) = 1;
    const uint32_t player = m32(self + 0x24C);
    m32(0x00289E08) = m32(0x0027CF60);
    m32(0x00289E04) = 0;
    m32(0x00289E00) = 4;
    if (~player) {
        m32(0x00289E00) = 5;
        m16(0x00289DF8) = (uint16_t)player;
    }
    m32(L + 0x10) = 0;                                      /* eggs */
    m32(L + 0x14) = 0;                                      /* huggers */
    auto found = [&](uint32_t e) {
        m8(self + 0x170) = 0;
        return e & ~0xFFu;
    };
    auto live = [](uint32_t o) { return !m8(o + 0x26D) && !m8(o + 0x26A); };
    const uint32_t ecx0 = m32(0x0027CF60), edx0 = ~player;
    uint32_t o = gcall(0x000D7A20, 0, {}, regs().set(ESI, self).set(EAX, player).set(ECX, ecx0).set(EDX, edx0).set(EBX, 0).set(EDI, 0));   /* GObject::SearchNext */
    while (o) {
        const uint32_t queen = m32(Crc_GQueen), praet = m32(Crc_GAlienPraetorian);
        uint32_t cls = m32(o + 0x24) ? m32(m32(o + 0x24)) : 0;
        if (cls == queen || cls == praet || cls == m32(Crc_GPraetorianEgg) || cls == m32(Crc_GRoyalCocoon) || cls == m32(Crc_GRoyalEggCocoon)) {
            if (live(o))
                return found(o);
        } else if (cls == m32(Crc_GEgg)) {
            if (live(o)) {
                uint32_t n = m32(L + 0x10) + 1;
                m32(L + 0x10) = n;
                if ((int32_t)n >= (int32_t)m32(self + 0x250))
                    return found(n);
            }
        } else if (cls == m32(Crc_GPraetorianHugger)) {
            return found(o);
        } else if (cls == m32(Crc_GHugger)) {
            m32(L + 0x14)++;
        } else if (cls == m32(Crc_GChestBurster) || cls == m32(Crc_GCocoon)) {
            if (uint32_t e = m32(o + 0x284)) {
                uint32_t t = gcall_at(0x000A4E26, 0x000276F0, 0, {}, regs().set(EAX, e).set(ECX, cls).set(ESI, self).set(EDI, queen).set(EBP, praet).set(EBX, 0));   /* the carried class */
                uint32_t c = m32(t + 4);
                if (c == queen || c == praet)
                    return found(c);
            }
        }
        o = gcall(0x000D7A20, 0, {}, regs().set(ESI, self).set(EDI, queen).set(EBP, praet).set(EBX, 0));
    }
    const int32_t eggs = (int32_t)m32(L + 0x10);
    uint32_t idx = player & 0xFFFF;
    eax = idx;
    uint32_t pm = 0;
    if (idx < 0x20)
        eax = pm = m32(m32(0x002F6AE4) + 4 * idx + 0x74);
    else
        eax = 0;
    if (eggs == 1) {
        double a = mf(pm + 0x190), b = mf(0x002521C4);
        eax = FnstswAx(eax, a, b, 0);
        if (!(a < b))
            return found(eax);
    }
    if ((int32_t)m32(L + 0x14) > 0 && eggs > 0)
        return found(eax);
    m8(self + 0x170) = 1;
    return eax & ~0xFFu;
}

} // namespace

extern "C" {
void handwritten_000A4CC0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000A4CC0); ret(GNoQueenPotentialTrigger_Process(reg(ECX)), 0); avpe_verify_exit(0x000A4CC0); }
} // extern "C"


namespace {

/* 0x000D5570  GKillscreenGenerator::GKillscreenGenerator (esi: this): the
 * GObject part inline (its +0x2C clamped to 0x251FC4, a pending +0x28
 * giving 0x2070C8), the vtable, and outside the class-table build its
 * object (+0x5C's class, made with this as parent) at +0x60, started
 * (0x1243D0), +0x2C from 0x206B3C. Returns this. */
uint32_t GKillscreenGenerator_Ctor(uint32_t self)
{
    m32(self) = 0x00250D54;
    if (mf(self + 0x2C) > mf(0x00251FC4))
        m32(self + 0x2C) = 0;
    if (m32(self + 0x28)) {
        m32(self + 0x2C) = m32(0x002070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x0021B60C;
    if (!m32(0x0026B410)) {
        GuestPush s{g_edi};                                 /* push edi */
        uint32_t o = gcall_at(0x000D55B4, 0x0001E470, 8, {m32(self + 0x5C), self}, regs().set(ESI, self).set(ECX, 0));   /* GObject::Create */
        m32(self + 0x60) = o;
        gcall_at(0x000D55BE, 0x001243D0, 0, {}, regs().set(EDI, o).set(ESI, self));
        m32(self + 0x2C) = m32(0x00206B3C);
    }
    return self;
}

} // namespace

extern "C" {
void sub_000D5570(void) { avpe_verify_enter(0x000D5570); ret(GKillscreenGenerator_Ctor(reg(ESI)), 0); avpe_verify_exit(0x000D5570); }
} // extern "C"


namespace {

/* 0x000D61E0  GKillscreenGenerator::Process: while its level (+0x4C) is
 * under the cap (+0x48), each period (+0x54, next due +0x58) raises it by
 * +0x50, capped. al: false. */
uint32_t GKillscreenGenerator_Process(uint32_t self)
{
    GuestPush s{g_ecx};                                     /* push ecx: a local */
    const uint32_t local = s.va(0);
    double lvl = mf(self + 0x4C), cap = mf(self + 0x48);
    uint32_t eax = FnstswAx(g_eax, lvl, cap, 0);
    if (!(lvl < cap))
        return eax & ~0xFFu;
    double now = mf(0x002F689C);
    eax = FnstswAx(eax, now, mf(self + 0x58), 1);
    if (!(now > (double)mf(self + 0x58)))
        return eax & ~0xFFu;
    mf(self + 0x58) = (float)(now + mf(self + 0x54));
    mf(local) = (float)((double)mf(self + 0x50) + mf(self + 0x4C));
    uint32_t v = mf(self + 0x48) > mf(local) ? m32(local) : m32(self + 0x48);
    m32(self + 0x4C) = v;
    return v & ~0xFFu;
}

/* 0x000D5D60  (eax: a killscreen object) Started (slot 4), it is set up
 * (slot 6) and listed (0x305238); the first one also makes the killscreen
 * manager (class 0x304F5C) if there is none (0x2F68D8). */
void Killscreen_Register(uint32_t o)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    if (!(uint8_t)vcall(o, 0x10 / 4, 0, {}, regs().set(EAX, m32(o)).set(ECX, o).set(ESI, o)))
        return;
    vcall(o, 0x18 / 4, 0, {}, regs().set(EDX, m32(o)).set(ECX, o).set(ESI, o));
    uint32_t h = m32(o + 0x18);
    gcall(HandleArray_AddVA, 8, {0x00305238, h}, regs().set(ESI, h));
    if (m32(0x002F68D8))
        return;
    uint32_t key = m32(0x00304F5C);
    uint32_t e = gcall_at(0x000D5D9A, 0x000D6BB0, 0, {}, regs().set(EDI, key).set(ESI, 0));   /* GObject::FindClassType */
    if (e)
        gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EDX, e).set(ECX, 0).set(EAX, e).set(EDI, key).set(ESI, 0));   /* its Create */
}

} // namespace

extern "C" {
void sub_000D61E0(void) { avpe_verify_enter(0x000D61E0); ret(GKillscreenGenerator_Process(reg(ECX)), 0); avpe_verify_exit(0x000D61E0); }
void sub_000D5D60(void) { avpe_verify_enter(0x000D5D60); Killscreen_Register(reg(EAX)); ret_void(0); avpe_verify_exit(0x000D5D60); }
} // extern "C"


namespace {

/* 0x000D5C80  (ebx: the generator; a, b, c, d; ret 16) The killscreen
 * object's (+0xC) position (0xD89E0) handed with the arguments to the
 * killscreen maker (0xD6230). */
void Killscreen_AtObject(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    GuestFrame f(0xC);
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const uint32_t L = g_esp;
    const uint32_t o = m32(self + 0xC);
    gcall_at(0x000D5C91, 0x000D89E0, 0, {}, regs().set(ESI, o).set(EDI, L + 8).set(EBX, self));
    gcall_at(0x000D5CAD, 0x000D6230, 12, {self, b, d}, regs().set(EAX, a).set(ECX, c).set(EDX, L + 8).set(ESI, o).set(EDI, L + 8).set(EBX, self));
}

} // namespace

extern "C" {
void sub_000D5C80(void) { avpe_verify_enter(0x000D5C80); Killscreen_AtObject(reg(EBX), arg(0), arg(1), arg(2), arg(3)); ret_void(16); avpe_verify_exit(0x000D5C80); }
} // extern "C"


namespace {

/* 0x000D5CC0  (ebx: the generator; const CVector &to, ret 4) A killscreen
 * beam: from the generator object's (+0xC) emitter point (slot 115), two
 * sounds (+0x34 there, +0x38 at the target), and the beam class (+0x3C:
 * its class +4, data +0xC, tint +8) made with the generator as parent,
 * set up (slot 31 (0)) and stretched between the two (GBeam::SetEndPoints). */
void Killscreen_Beam(uint32_t self, uint32_t to)
{
    const uint32_t o = m32(self + 0xC);
    GuestFrame f(0x10);
    GuestPush s{g_ebp, g_esi, g_edi};                       /* push ebp, esi, edi */
    const uint32_t L = g_esp, from = L + 0x10;
    vcall(o, 0x1CC / 4, 4, {from}, regs().set(EAX, m32(o)).set(ECX, o).set(EDX, from).set(EBX, self));
    gcall(0x000E1620, 8, {m32(0x002F6834), from}, regs().set(ECX, m32(self + 0x34)).set(EAX, from).set(ESI, L + 0xC).set(EBX, self));   /* GSoundSystem::Play */
    gcall(0x000E1620, 8, {m32(0x002F6834), to}, regs().set(ECX, m32(self + 0x38)).set(EDX, to).set(ESI, L + 0xC).set(EBX, self));
    const uint32_t bd = m32(self + 0x3C);
    const uint32_t cls = m32(bd + 4), data = m32(bd + 0xC);
    uint32_t e = gcall_at(0x000D5D13, 0x000D6BB0, 0, {}, regs().set(EDI, cls).set(ESI, data).set(EBP, bd).set(EBX, self));   /* the class */
    uint32_t beam = 0;
    if (e)
        beam = gcall(m32(e + 0x10), 12, {0, data, 0}, regs().set(EDX, e).set(ECX, self).set(EAX, e).set(EDI, cls).set(ESI, data).set(EBP, bd).set(EBX, self));   /* its Create */
    m32(beam + 0x1C) = m32(bd + 8);
    vcall(beam, 0x7C / 4, 4, {0}, regs().set(EDX, m32(beam)).set(ECX, beam).set(ESI, beam).set(EDI, cls).set(EBP, bd).set(EBX, self));
    gcall_at(0x000D5D4E, 0x0011B240, 0, {}, regs().set(EAX, from).set(ECX, beam).set(EDX, to).set(ESI, beam).set(EDI, cls).set(EBP, bd).set(EBX, self));   /* GBeam::SetEndPoints */
}

} // namespace

extern "C" {
void sub_000D5CC0(void) { avpe_verify_enter(0x000D5CC0); Killscreen_Beam(reg(EBX), arg(0)); ret_void(4); avpe_verify_exit(0x000D5CC0); }
} // extern "C"


namespace {

/* 0x000D6970  GKillscreenGenerator::IsClear(const CVector &pos, HGOBJECT h)
 * (ecx: this; ret 8): the section manager's blocker test (0xDDAF0) for
 * the generator's object (+0x60) at pos within its radius (+0xD8),
 * ignoring the generator itself; h receives the blocker. 1 if none. */
uint32_t GKillscreenGenerator_IsClear(uint32_t self, uint32_t pos, uint32_t hslot)
{
    const uint32_t o = m32(self + 0x60), h = m32(self + 0x18);
    gcall_at(0x000D69A3, 0x000DDAF0, 40, {m32(0x002CC2F8), hslot, o, m32(hslot), fbits(mf(o + 0xD8)), 2, 0x20, h, 0xFFFFFFFFu, 0},
          regs().set(EAX, pos).set(ECX, m32(hslot)).set(EDX, hslot));
    return m32(hslot) == 0;
}

} // namespace

extern "C" {
void sub_000D6970(void) { avpe_verify_enter(0x000D6970); ret(GKillscreenGenerator_IsClear(reg(ECX), arg(0), g_esp + 8), 8); avpe_verify_exit(0x000D6970); }
} // extern "C"


namespace {

/* 0x000D6680  (eax: the direction, ecx: the start, ebx: the target;
 * (object, CVector *out), ret 8) Steps from the start along the direction
 * (scaled so the steps cover the distance left after the object's radius
 * +0x40, their count 1 / that scale truncated) while the point stays
 * within the radius of the target in the plane; out is where it stops.
 * Returns out. */
uint32_t Killscreen_StepOut(uint32_t dir, uint32_t start, uint32_t tgt, uint32_t obj, uint32_t out)
{
    GuestFrame f(0x30);
    GuestPush s{g_ebp, g_esi, g_edi};                       /* push ebp, esi, edi */
    const uint32_t L = g_esp, A0 = L + 0x40;
    const double a = (double)mf(tgt) - mf(start), b = (double)mf(tgt + 4) - mf(start + 4);
    m32(L + 0x14) = m32(dir + 8);
    m32(L + 0xC) = m32(dir);
    m32(L + 0x10) = m32(dir + 4);
    const double d = std::sqrt(b * b + a * a);
    const double left = (double)mf(obj + 0x40) - d;
    double len2 = (double)mf(L + 0xC) * mf(L + 0xC) + (double)mf(L + 0x10) * mf(L + 0x10);
    len2 += (double)mf(L + 0x14) * mf(L + 0x14);
    const double q = left / std::sqrt(len2);
    fpush((double)mf(0x00251F00) / q);
    const int32_t n = (int32_t)gcall_at(0x000D66F0, 0x0014EFA4, 0, {}, regs().set(ESI, dir).set(EDI, start).set(EBX, tgt));   /* _ftol */
    mf(L + 0x24) = (float)(q * mf(dir));
    m32(L + 0x18) = m32(start);
    m32(L + 0x1C) = m32(start + 4);
    m32(L + 0x20) = m32(start + 8);
    mf(L + 0x28) = (float)(q * mf(dir + 4));
    mf(L + 0x2C) = (float)(q * mf(dir + 8));
    if (n > 0) {
        const double r = mf(obj + 0x40);
        mf(A0) = (float)(r * r);
        for (int32_t i = 0; i < n; i++) {
            uint32_t ox = m32(L + 0x18), oy = m32(L + 0x1C), oz = m32(L + 0x20);
            mf(L + 0x18) = (float)((double)mf(L + 0x24) + mf(L + 0x18));
            mf(L + 0x1C) = (float)((double)mf(L + 0x28) + mf(L + 0x1C));
            mf(L + 0x20) = (float)((double)mf(L + 0x20) + mf(L + 0x2C));
            mf(L + 0x30) = (float)((double)mf(tgt) - mf(L + 0x18));
            const double dy = (double)mf(tgt + 4) - mf(L + 0x1C);
            const double d2 = dy * dy + (double)mf(L + 0x30) * mf(L + 0x30);
            if (!(d2 <= (double)mf(A0))) {                  /* outside: stop here */
                m32(out) = ox;
                m32(out + 4) = oy;
                m32(out + 8) = oz;
                break;
            }
        }
    }
    m32(out) = m32(L + 0x18);
    m32(out + 4) = m32(L + 0x1C);
    m32(out + 8) = m32(L + 0x20);
    return out;
}

} // namespace

extern "C" {
void sub_000D6680(void) { avpe_verify_enter(0x000D6680); ret(Killscreen_StepOut(reg(EAX), reg(ECX), reg(EBX), arg(0), arg(1)), 8); avpe_verify_exit(0x000D6680); }
} // extern "C"

/* ======================================================================
 * GTaskMakeQueen::ProcessTask 0x000131D0 (ecx: this; st0: the next
 * interval, 1, or -1 when the player is out). Fields: +0x3C the task's
 * limits (+0x1C, +0x20 unit caps), +0x48 its period, +0x50 the player
 * (+0x44 member list, +0x48 has a queen class researched, +0x4C the
 * player manager, +0x2B4 out), +0x74 the chosen member, +0x78 the
 * morphing egg's handle, +0x7C the next try.
 *   With the queen class available (0x3078AC researched, more than one
 *   egg sack): every period, the first idle due egg (class 0x3078AC fixed
 *   up, not busy, 0x33220 idle, its time past and not negative) is sent
 *   0x5F (forced; +0xD set when the 0x3078C4 count is under cap 1 and the
 *   0x3078BC count is not under cap 2) and waits 20 s.
 *   Without: while the egg morphing (+0x78) is not in state 0x28, the
 *   first matching member is sent 0x5F (forced) and waits 20 s.
 * ====================================================================== */
namespace {

inline uint32_t MQ_FixUp(Regs R)
{
    return gcall(0x0001A060, 0, {}, R.set(EAX, m32(0x003078AC)).set(ECX, 0));
}

/* the member list's first entry of class id that is not reserved (0xA90) */
inline bool MQ_Is(uint32_t u, uint32_t id)
{
    if (m32(u + 0xA90))
        return false;
    const uint32_t c = m32(u + 0x24);
    return (c ? m32(c) : 0) == id;
}

void MQ_Morph(uint32_t mem, uint32_t L, uint8_t flag, Regs R)
{
    const uint32_t c = m32(mem + 8);
    if (c)
        vcall(c, 0x50 / 4, 8, {mem, 0x12}, Regs(R).set(EDX, m32(c)));
    m8(L + 0x19) = flag;                         /* E-0x3: msg +0xD */
    m32(L + 0xC) = 0x5F;                         /* E-0x10 */
    m8(L + 0x14) = 8;
    m32(L + 0x10) = 0;
    m8(L + 0x18) = 1;                            /* forced */
    gcall(0x00032AA0, 4, {L + 0xC}, Regs(R).set(EAX, m32(mem + 4)).set(ECX, L + 0xC));
}

double MQ_ProcessTask(uint32_t self)
{
    GuestFrame f(0x1C);
    const uint32_t L = f.va(0);                  /* E-0x1C */
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi};
    g_ebp = self;
    GuestPush s2{g_edi};
    const uint32_t pl = m32(self + 0x50);
    Regs R = regs().set(EBP, self).set(EDI, pl).set(EBX, 0);
    m32(L + 4) = self;                           /* E-0x18 */
    const double one = mf(0x002070BC);
    if (m32(pl + 0x48)) {
        if (mf(self + 0x7C) > mf(self + 0x48))
            return one;                          /* not due yet */
        const uint32_t qid = m32(0x003078AC);
        if ((uint8_t)gcall(0x00092F90, 0, {}, Regs(R).set(EBX, qid).set(ESI, qid).set(EDX, g_edx & ~0xFFu))) {
            const uint32_t pm = m32(pl + 0x4C);
            R.set(ESI, pm);
            if ((int32_t)gcall(0x0005EED0, 0, {}, Regs(R).set(EBX, qid)) > 1) {
                const uint32_t lim = m32(self + 0x3C);
                R.set(EBP, lim);
                g_ebp = lim;
                const uint32_t n1 = gcall(0x0005EED0, 0, {}, Regs(R).set(EBX, m32(0x003078C4)));
                m32(L + 8) = n1;
                m8(L + 3) = (double)(int32_t)n1 < mf(lim + 0x1C);
                const uint32_t n2 = gcall(0x0005EED0, 0, {}, Regs(R).set(EBX, m32(0x003078BC)));
                m32(L + 8) = n2;
                const uint8_t bl = (double)(int32_t)n2 < mf(lim + 0x20);
                R.set(EBX, (m32(0x003078BC) & ~0xFFu) | bl);
                const uint32_t id = MQ_FixUp(R);
                R.set(EBP, id);
                g_ebp = id;
                const double now = mf(0x002F689C), zero = mf(0x00251EF8);
                for (uint32_t m = m32(pl + 0x44); m; m = m32(m + 0xC)) {
                    R.set(ESI, m);
                    const uint32_t u = m32(m + 4);
                    if (!MQ_Is(u, id))
                        continue;
                    const uint32_t r = vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(u)));
                    if ((uint8_t)r)
                        continue;
                    if (!(uint8_t)gcall(0x00033220, 4, {m32(m + 4)}, Regs(R).set(EAX, r).set(ECX, m32(m + 4))))
                        continue;
                    if (!((double)mf(m) < now))
                        continue;
                    if ((double)mf(m) < zero)
                        continue;
                    MQ_Morph(m, L, (!bl && m8(L + 3)) ? 1 : 0, R);
                    mf(m) = (float)(now + mf(0x002520B8));
                    break;
                }
                g_ebp = self;
            }
        }
        mf(self + 0x7C) = (float)((double)mf(self + 0x48) + mf(0x00251FF4));
        return one;
    }
    if (m32(pl + 0x2B4))
        return mf(0x002070B8);
    {
        const uint32_t h = m32(self + 0x78);
        m32(L + 8) = h;
        const uint32_t c = gcall(0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002821F4, 0},
                                 Regs(R).set(ECX, h).set(EDX, h >> 16));
        R.set(ESI, c);
        if (c && !(uint8_t)vcall(c, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(c))) && m32(c + 0x1C0) == 0x28)
            return one;                          /* still morphing */
    }
    const uint32_t id = MQ_FixUp(R);
    uint32_t m = m32(m32(self + 0x50) + 0x44);
    for (; m; m = m32(m + 0xC))
        if (MQ_Is(m32(m + 4), id))
            break;
    m32(self + 0x74) = m;
    if (!m)
        return one;
    const uint32_t u = m32(m + 4);
    if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(u))) || m32(m32(m + 4) + 0xDC)) {
        m32(self + 0x74) = 0;
        m32(self + 0x78) = 0;
        return one;
    }
    {
        const uint32_t c = m32(m + 8);
        if (c)
            vcall(c, 0x50 / 4, 8, {m, 0x12}, Regs(R).set(EDX, m32(c)).set(EAX, m));
    }
    m = m32(self + 0x74);
    m32(self + 0x78) = m32(m32(m + 4) + 0x18);
    m32(L + 0xC) = 0x5F;
    m8(L + 0x14) = 8;
    m32(L + 0x10) = 0;
    m8(L + 0x18) = 1;
    m8(L + 0x19) = 0;
    gcall(0x00032AA0, 4, {L + 0xC}, Regs(R).set(EAX, m32(m + 4)).set(ECX, L + 0xC));
    mf(m32(self + 0x74)) = (float)((double)mf(0x002F689C) + mf(0x002520B8));
    return one;
}

} // namespace

extern "C" {
void sub_000131D0(void) { avpe_verify_enter(0x000131D0); double d = MQ_ProcessTask(reg(ECX)); ret_st0(d, 0); avpe_verify_exit(0x000131D0); }
} // extern "C"


/* ======================================================================
 * The three killscreen searches: GKillscreenGenerator's list (0x305238
 * data, 0x30523C count, 0x305244 the null slot) walked from the end. A
 * dead generator is dropped (the list closed up in place); one with no
 * charge (+0x4C) is skipped; one whose object (+0xC) is busy (slot 55) is
 * dropped; one of the victim's team or of team 3 is skipped; one whose
 * charge is below the cost is skipped. Otherwise, with its object's centre
 * in reach (+0x40) and its view clear (0xD6970), the charge is spent, the
 * victim marked, the beam fired (0xD5CC0), and out = {generator handle,
 * cost}. out+8 receives the victim's position first. Returns al.
 * ====================================================================== */
namespace {

enum : uint32_t { KS_Data = 0x00305238, KS_Count = 0x0030523C, KS_Null = 0x00305244 };

inline uint32_t KS_Slot(int32_t i)
{
    const int32_t n = (int32_t)m32(KS_Count);
    return (i > n - 1 || i < 0) ? KS_Null : m32(KS_Data) + 4 * i;
}

/* the inline close-up: eax as it leaves it */
inline uint32_t KS_DropAt(int32_t i)
{
    const int32_t last = (int32_t)m32(KS_Count) - 1;
    uint32_t eax = (uint32_t)i;
    if (i > last || i < 0)
        return eax;
    m32(KS_Count) = (uint32_t)last;
    for (int32_t k = i; k < (int32_t)m32(KS_Count); k++) {
        m32(m32(KS_Data) + 4 * k) = m32(m32(KS_Data) + 4 * k + 4);
        eax = (uint32_t)(k + 1);
    }
    return eax;
}

inline void KS_Clear(uint32_t out)
{
    m32(out) = 0;
    m32(out + 4) = 0;
    m32(out + 8) = m32(0x00304EDC);
    m32(out + 0xC) = m32(0x00304EE0);
    m32(out + 0x10) = m32(0x00304EE4);
}

/* 0x000D55D0  DoDirectFireKillscreen(GWeapon *w, const CVector &at,
 * CKillscreenInfo *out) (eax: the victim's position; ret 12) */
uint32_t KS_DirectFire(uint32_t vec, uint32_t w, uint32_t at, uint32_t out)
{
    GuestFrame f(0x18);
    const uint32_t L = f.va(0);                  /* E-0x18 */
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx};
    KS_Clear(out);
    m32(out + 8) = m32(vec);
    m32(out + 0xC) = m32(vec + 4);
    m32(out + 0x10) = m32(vec + 8);
    const uint32_t owner = m32(w + 0xC);
    uint32_t pl = m32(w + 0x310);
    m32(L + 8) = owner;                          /* E-0x10 */
    uint32_t eax = FnstswAx(pl, mf(pl + 0x29C), mf(0x00251EF8), 0);
    if (mf(pl + 0x29C) == mf(0x00251EF8))
        return eax & ~0xFFu;
    GuestPush s2{g_ebp, g_esi, g_edi};
    Regs R = regs().set(EBX, vec);
    for (int32_t i = (int32_t)m32(KS_Count) - 1; i >= 0; i--) {
        m32(L) = (uint32_t)i;                    /* E-0x18 */
        const uint32_t h = m32(KS_Slot(i));
        m32(L + 4) = h;                          /* E-0x14 */
        const uint32_t g = GObject_FromHandle(h);
        R.set(ESI, (uint32_t)i).set(EBP, g);
        g_ebp = g;
        if (!g) {
            eax = KS_DropAt(i);
            continue;
        }
        eax = FnstswAx(h >> 16, mf(g + 0x4C), mf(0x00251EF8), 0);
        if (mf(g + 0x4C) == mf(0x00251EF8))
            continue;
        const uint32_t o = m32(g + 0xC);
        R.set(EDI, o);
        eax = vcall(o, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(o)));
        if ((uint8_t)eax) {
            eax = KS_DropAt(i);
            continue;
        }
        eax = m32(owner + 0x18);
        if ((uint16_t)eax == m16(o + 0x18) || m32(o + 0x474) == 3)
            continue;
        pl = m32(w + 0x310);
        m32(L + 4) = pl;
        const double need = mf(pl + 0x29C), have = mf(g + 0x4C);
        eax = FnstswAx(pl, need, have, 0);
        if (need > have)
            continue;
        gcall_at(0x000D5785, 0x000D89E0, 0, {}, Regs(R).set(ESI, o).set(EDI, L + 0xC));
        eax = gcall_at(0x000D5798, 0x000DA230, 4, {m32(g + 0x40)}, Regs(R).set(EAX, at).set(ECX, L + 0xC).set(EDI, at).set(ESI, o));
        R.set(EDI, at).set(ESI, o);
        if (!(uint8_t)eax)
            continue;
        gcall_at(0x000D57B7, 0x000D6230, 12, {g, at, out + 8}, Regs(R).set(EAX, w).set(ECX, vec).set(EDX, L + 0xC).set(ESI, out + 8).set(EDI, w));
        R.set(ESI, out + 8).set(EDI, w);
        eax = gcall_at(0x000D57C4, 0x000D6970, 8, {L + 0xC, out + 8}, Regs(R).set(ECX, g));
        if (!(uint8_t)eax)
            continue;
        const uint32_t cost = m32(L + 4);
        mf(g + 0x4C) = (float)((double)mf(g + 0x4C) - mf(cost + 0x29C));
        gcall_at(0x000D5801, 0x000C8F30, 4, {out + 8}, Regs(R).set(ECX, w));
        gcall_at(0x000D5809, 0x000D5CC0, 4, {out + 8}, Regs(R).set(EBX, g));
        m32(out) = m32(g + 0x18);
        m32(out + 4) = m32(cost + 0x29C);
        return (out & ~0xFFu) | 1;
    }
    m32(L) = 0xFFFFFFFFu;                        /* the index ran out */
    return eax & ~0xFFu;
}

/* 0x000D5830  (eax: the victim unit; out; ret 4) the killer is the
 * victim's last attacker (+0x110), its cost its player's (+0x310 +0x29C);
 * the reach test is 0xD69D0 against the victim's x, y; busy generators
 * are dropped with ZArray::Remove. */
uint32_t KS_ByAttacker(uint32_t unit, uint32_t out)
{
    GuestFrame f(0x18);
    const uint32_t L = f.va(0);                  /* E-0x18 */
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_esi};
    KS_Clear(out);
    GuestPush s1{g_edi};
    Regs R = regs().set(ESI, unit).set(EDI, out + 8);
    const uint32_t pos = vcall(unit, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(unit)));
    m32(out + 8) = m32(pos);
    m32(out + 0xC) = m32(pos + 4);
    m32(out + 0x10) = m32(pos + 8);
    const uint32_t ah = m32(unit + 0x110);
    const uint32_t att = GObject_FromHandle(ah);
    m32(L) = ah;
    m32(L) = att;                                /* E-0x18 */
    uint32_t eax = m32(pos + 8);
    if (!att)
        return eax & ~0xFFu;
    uint32_t pl = m32(att + 0x310);
    const uint32_t owner = m32(att + 0xC);
    m32(L + 8) = owner;                          /* E-0x10 */
    eax = FnstswAx(owner, mf(pl + 0x29C), mf(0x00251EF8), 0);
    if (mf(pl + 0x29C) == mf(0x00251EF8))
        return eax & ~0xFFu;
    GuestPush s2{g_ebx, g_ebp};
    R.set(EDI, att);
    for (int32_t i = (int32_t)m32(KS_Count) - 1; i >= 0; i--) {
        const uint32_t h = m32(KS_Slot(i));
        m32(L + 4) = h;                          /* E-0x14 */
        const uint32_t g = GObject_FromHandle(h);
        R.set(EBP, (uint32_t)i).set(EBX, g);
        g_ebp = (uint32_t)i;
        if (!g) {
            eax = KS_DropAt(i);
            continue;
        }
        eax = FnstswAx(h >> 16, mf(g + 0x4C), mf(0x00251EF8), 0);
        if (mf(g + 0x4C) == mf(0x00251EF8))
            continue;
        const uint32_t o = m32(g + 0xC);
        R.set(ESI, o);
        eax = vcall(o, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(o)));
        if ((uint8_t)eax) {
            eax = gcall_at(0x000D597E, 0x00027040, 0, {}, Regs(R).set(EAX, (uint32_t)i).set(EDX, KS_Data));
            continue;
        }
        eax = m32(owner + 0x18);
        if ((uint16_t)eax == m16(o + 0x18) || m32(o + 0x474) == 3)
            continue;
        pl = m32(att + 0x310);
        m32(L + 4) = pl;
        const double need = mf(pl + 0x29C), have = mf(g + 0x4C);
        eax = FnstswAx(pl, need, have, 0);
        if (need > have)
            continue;
        gcall_at(0x000D59B9, 0x000D89E0, 0, {}, Regs(R).set(EDI, L + 0xC));
        eax = gcall_at(0x000D59D4, 0x000D69D0, 12, {m32(g + 0x40), m32(out + 8), m32(out + 0xC)},
                    Regs(R).set(EAX, L + 0xC).set(ECX, m32(g + 0x40)).set(EDX, m32(out + 0xC)).set(EDI, L + 0xC));
        R.set(EDI, L + 0xC);
        if ((uint8_t)eax)
            eax = gcall_at(0x000D59EC, 0x000D6970, 8, {L + 0xC, out + 8}, Regs(R).set(ECX, g));
        R.set(EDI, att);
        if (!(uint8_t)eax)
            continue;
        mf(g + 0x4C) = (float)((double)mf(g + 0x4C) - mf(pl + 0x29C));
        gcall_at(0x000D5A2E, 0x000C8F30, 4, {out + 8}, Regs(R).set(ECX, m32(L)).set(ESI, out + 8).set(EDI, pl));
        gcall_at(0x000D5A34, 0x000D5CC0, 4, {out + 8}, Regs(R).set(ESI, out + 8).set(EDI, pl));
        m32(out) = m32(g + 0x18);
        m32(out + 4) = m32(pl + 0x29C);
        return (out & ~0xFFu) | 1;
    }
    return eax & ~0xFFu;
}

/* 0x000D5A60  DoUnitKillscreen(GUnit *u, CKillscreenInfo *out) (ret 8):
 * the cost is the unit's own (+0xA14). */
uint32_t KS_Unit(uint32_t unit, uint32_t out)
{
    GuestFrame f(0x14);
    const uint32_t L = f.va(0);                  /* E-0x14 */
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    KS_Clear(out);
    GuestPush s{g_esi, g_edi};
    Regs R = regs().set(ESI, out + 8).set(EDI, unit);
    const uint32_t pos = vcall(unit, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(unit)));
    m32(out + 8) = m32(pos);
    m32(out + 0xC) = m32(pos + 4);
    m32(out + 0x10) = m32(pos + 8);
    m32(L) = m32(unit + 0xA14);                  /* E-0x14: the cost */
    const double need = mf(L);
    uint32_t eax = FnstswAx(m32(pos + 8), need, mf(0x00251EF8), 0);
    if (need == mf(0x00251EF8))
        return eax & ~0xFFu;
    GuestPush s2{g_ebx, g_ebp};
    for (int32_t i = (int32_t)m32(KS_Count) - 1; i >= 0; i--) {
        R.set(EDI, unit);
        const uint32_t h = m32(KS_Slot(i));
        m32(L + 4) = h;                          /* E-0x10 */
        const uint32_t g = GObject_FromHandle(h);
        R.set(EBP, (uint32_t)i).set(EBX, g);
        g_ebp = (uint32_t)i;
        if (!g) {
            eax = KS_DropAt(i);
            continue;
        }
        eax = FnstswAx(h >> 16, mf(g + 0x4C), mf(0x00251EF8), 0);
        if (mf(g + 0x4C) == mf(0x00251EF8))
            continue;
        const uint32_t o = m32(g + 0xC);
        R.set(ESI, o);
        eax = vcall(o, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(o)));
        if ((uint8_t)eax) {
            eax = KS_DropAt(i);
            continue;
        }
        eax = m32(unit + 0x18);
        if ((uint16_t)eax == m16(o + 0x18) || m32(o + 0x474) == 3)
            continue;
        const double have = mf(g + 0x4C);
        eax = FnstswAx(eax, need, have, 0);
        if (need > have)
            continue;
        gcall_at(0x000D5BF3, 0x000D89E0, 0, {}, Regs(R).set(EDI, L + 8));
        R.set(EDI, L + 8);
        eax = gcall_at(0x000D5C0F, 0x000D69D0, 12, {m32(g + 0x40), m32(out + 8), m32(out + 0xC)},
                    Regs(R).set(EAX, L + 8).set(ECX, m32(out + 0xC)).set(EDX, m32(out + 8)));
        if (!(uint8_t)eax)
            continue;
        R.set(ESI, out + 8);
        eax = gcall_at(0x000D5C27, 0x000D6970, 8, {L + 8, out + 8}, Regs(R).set(ECX, g));
        if (!(uint8_t)eax)
            continue;
        mf(g + 0x4C) = (float)((double)mf(g + 0x4C) - mf(L));
        gcall_at(0x000D5C58, 0x0003E580, 4, {out + 8}, Regs(R).set(ECX, unit));
        gcall_at(0x000D5C5E, 0x000D5CC0, 4, {out + 8}, R);
        m32(out) = m32(g + 0x18);
        m32(out + 4) = m32(L);
        return (out & ~0xFFu) | 1;
    }
    return eax & ~0xFFu;
}

} // namespace

extern "C" {
void sub_000D55D0(void) { avpe_verify_enter(0x000D55D0); ret(KS_DirectFire(reg(EAX), arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x000D55D0); }
void sub_000D5830(void) { avpe_verify_enter(0x000D5830); ret(KS_ByAttacker(reg(EAX), arg(0)), 4); avpe_verify_exit(0x000D5830); }
void sub_000D5A60(void) { avpe_verify_enter(0x000D5A60); ret(KS_Unit(arg(0), arg(1)), 8); avpe_verify_exit(0x000D5A60); }
} // extern "C"


#include "avpe/guest.h"
#include "avpe/lifted.h"
using namespace avpe;
extern "C" {
#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000D6230  sub_000D6230
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D6230(void)
{
    avpe_verify_enter(0x000D6230);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x28;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x38);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x38);
    fp_push(MEMF(esi + 0x40)); /* fld float */
    ebx = edx;
    fp_push(MEMF(ebp)); /* fld float */
    PUSH32(esp, edi);
    fp_push(MEMF(ebp + 4)); /* fld float */
    edi = ecx;
    fp_push(MEMF(ebx)); /* fld float */
    ecx = MEM32(eax + 0x310);
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    eax = MEM32(ecx + 0x204);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esp + 0x40) = LO8(ecx);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D6295; /* jne: not equal / not zero */

    SET_LO8(edx, 1);
    goto loc_000D6297;

loc_000D6295: ;
    SET_LO8(edx, 0); /* xor self */

loc_000D6297: ;
    fp_push(MEMF(esi + 0x40)); /* fld float */
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D62D3; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    goto loc_000D62D5;

loc_000D62D3: ;
    SET_LO8(eax, 0); /* xor self */

loc_000D62D5: ;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D64C8; /* je: equal / zero */

    fp_push(MEMF(edi)); /* fld float */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(edi + 8)); /* fld float */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_EQ(_fa, _fb)) goto loc_000D63EA; /* je: equal / zero */

    edx = MEM32(esp + 0x1C);
    MEM32(esp + 0x28) = edx;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D6396; /* je: equal / zero */

    MEM32(esp + 0x20) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(esp + 0x24) = eax;
    eax = esp + 0x20;
    MEM32(esp + 0x28) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D6337u); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206B14)); /* fmul dword ptr [0x206b14] */
    eax = MEM32(esp + 0x44);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206B14)); /* fmul dword ptr [0x206b14] */
    POP32(esp, esi);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206B14)); /* fmul dword ptr [0x206b14] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 4)); /* fadd dword ptr [ebp + 4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    MEM32(eax) = ecx;
    POP32(esp, ebp);
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 8) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D6230); return; } /* ret 12 */

loc_000D6396: ;
    edx = MEM32(0x206B1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esp + 0x18;
    ecx = esp + 0x24;
    PUSH32(esp, 0x000D63AAu); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    ecx = MEM32(esp + 0x44);
    eax = ecx;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 4)); /* fadd dword ptr [ebp + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x24);
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    MEM32(eax + 8) = edx;
    goto loc_000D6625;

loc_000D63EA: ;
    edi = MEM32(esp + 0x1C);
    MEM32(esp + 0x28) = edi;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D64A1; /* je: equal / zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEM32(esp + 0x28) = edi;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x40);
    POP32(esp, esi);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206B14)); /* fmul dword ptr [0x206b14] */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206B14)); /* fmul dword ptr [0x206b14] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206B14)); /* fmul dword ptr [0x206b14] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 4)); /* fadd dword ptr [ebp + 4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    MEM32(eax) = ecx;
    POP32(esp, ebp);
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 8) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D6230); return; } /* ret 12 */

loc_000D64A1: ;
    edi = MEM32(esp + 0x44);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    eax = esp + 0x28;
    ecx = ebp;
    PUSH32(esp, 0x000D64B2u); RECOMP_ABI_CALL(0x000D6680u, lfn(0x000D6680u)); /* call 0x000D6680 */

    PUSH32(esp, esi);
    esi = edi;

loc_000D64B5: ;
    eax = ebp;
    edi = ebx;
    PUSH32(esp, 0x000D64BEu); RECOMP_ABI_CALL(0x000D67E0u, lfn(0x000D67E0u)); /* call 0x000D67E0 */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D6230); return; } /* ret 12 */

loc_000D64C8: ;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D6534; /* je: equal / zero */

    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(ebp + 4)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(ebp + 8)); /* fld float */
    ebp = MEM32(esp + 0x44);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    PUSH32(esp, ebp);
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, esi);
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x30);
    MEM32(esp + 0x24) = ecx;
    eax = esp + 0x1C;
    ecx = edi;
    PUSH32(esp, 0x000D6512u); RECOMP_ABI_CALL(0x000D6680u, lfn(0x000D6680u)); /* call 0x000D6680 */

    SET_LO8(eax, MEM8(esp + 0x40));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D666F; /* jne: not equal / not zero */

    PUSH32(esp, esi);
    eax = edi;
    esi = ebp;
    edi = ebx;
    PUSH32(esp, 0x000D652Au); RECOMP_ABI_CALL(0x000D67E0u, lfn(0x000D67E0u)); /* call 0x000D67E0 */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D6230); return; } /* ret 12 */

loc_000D6534: ;
    edx = esp + 0x20;
    esi = ebx;
    eax = edi;
    ecx = ebp;
    PUSH32(esp, 0x000D6543u); RECOMP_ABI_CALL(0x000DA320u, lfn(0x000DA320u)); /* call 0x000DA320 */

    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(ebp + 4)); /* fld float */
    MEM32(esp + 0x2C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    edx = MEM32(esp + 0x44);
    PUSH32(esp, edx);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(ebp + 8)); /* fld float */
    MEM32(esp + 0x34) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    eax = MEM32(esp + 0x40);
    PUSH32(esp, eax);
    eax = esp + 0x34;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 0x3C) = ecx;
    ecx = esp + 0x28;
    PUSH32(esp, 0x000D6615u); RECOMP_ABI_CALL(0x000D6680u, lfn(0x000D6680u)); /* call 0x000D6680 */

    SET_LO8(eax, MEM8(esp + 0x40));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D666F; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x3C);
    ecx = MEM32(esp + 0x44);

loc_000D6625: ;
    fp_push(MEMF(ecx)); /* fld float */
    PUSH32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    esi = ecx;
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    { double _t = g_fp_stack[(g_fp_top + 4) & 7]; fp_push(_t); } /* fld st(4) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000D64B5; /* jnp: not parity */

    eax = edi;
    edi = ebx;
    PUSH32(esp, 0x000D666Fu); RECOMP_ABI_CALL(0x000D67E0u, lfn(0x000D67E0u)); /* call 0x000D67E0 */

loc_000D666F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D6230); return; } /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000D67E0  sub_000D67E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D67E0(void)
{
    avpe_verify_enter(0x000D67E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x30;
    fp_push(MEMF(eax)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x3C);
    ebx = 0; /* xor self */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 8);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = ecx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000D686D: ;
    fp_pop(); /* fstp st(0) */

loc_000D6870: ;
    if ((int32_t)ebx >= 5) goto loc_000D6965; /* jge: greater or equal (signed >=) */

    eax = MEM32(0x206B10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ebx++;
    PUSH32(esp, 0x000D6885u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000D6897; /* jne: not equal / not zero */

    ecx = 1;
    goto loc_000D6899;

loc_000D6897: ;
    ecx = 0; /* xor self */

loc_000D6899: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000D68AB; /* jne: not equal / not zero */

    eax = 1;
    goto loc_000D68AD;

loc_000D68AB: ;
    eax = 0; /* xor self */

loc_000D68AD: ;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    if (eax != 0) goto loc_000D686D; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D6870; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x304F44)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x304f44] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000D6870; /* jnp: not parity */

    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 0xC);
    eax = MEM32(esp + 0x10);
    MEM32(esi) = ecx;
    MEM32(esi + 4) = edx;
    MEM32(esi + 8) = eax;

loc_000D6965: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x000D67E0); return; } /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

#include "avpe/guest.h"
#include "avpe/lifted.h"
using namespace avpe;
extern "C" {
#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0008CFE0  ChangePlayer__6GQueenFUs
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008CFE0(void)
{
    avpe_verify_enter(0x0008CFE0);

    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, edi);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0008CFFC; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(eax));
    ecx = MEM32(edx + ecx * 4 + 0x74);
    goto loc_0008CFFE;

loc_0008CFFC: ;
    ecx = 0; /* xor self */

loc_0008CFFE: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    SET_LO8(eax, 0); /* xor self */
    PUSH32(esp, 0x0008D006u); RECOMP_ICALL_SAFE(0x0005FAD0u, _icall_esp); /* manual call 0x0005FAD0 */
    }

    eax = MEM32(esp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x0008D012u); RECOMP_ICALL_SAFE(0x00033160u, _icall_esp); /* ChangePlayer__5GUnitFUs */ /* manual call 0x00033160 */
    }

    eax = MEM32(esi + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0008D02A; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(eax));
    edi = MEM32(edx + ecx * 4 + 0x74);
    goto loc_0008D02C;

loc_0008D02A: ;
    edi = 0; /* xor self */

loc_0008D02C: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x283EA0);
    PUSH32(esp, 0x283E80);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0008D040u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0008D060; /* je: equal / zero */

    esi = MEM32(esi + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    eax = edi + 0x3C0;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0008D057u); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0008D060u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008D05Du); } /* indirect call */
    }

loc_0008D060: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0008CFE0); return; } /* ret 4 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000A4CC0  Process__24GNoQueenPotentialTriggerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A4CC0(void)
{
    avpe_verify_enter(0x000A4CC0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _jf_000A4E3F = 0; /* per-edge flags of joins */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 8;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A4CCEu); RECOMP_ICALL_SAFE(0x000A0310u, _icall_esp); /* Process__8GTriggerFv */ /* manual call 0x000A0310 */
    }

    SET_LO8(eax, MEM8(esi + 0x15C));
    ebx = 0; /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A4EA9; /* je: equal / zero */

    if (((MEM8(esi + 0x1B0) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A4EA9; /* je: equal / zero */

    eax = MEM32(esi + 0x180);
    eax--;
    if ((((int32_t)(((uint32_t)(eax)))) < 0)) goto loc_000A4CFB; /* js: sign (negative) */

    eax = MEM32(esi + 0x17C);
    goto loc_000A4D01;

loc_000A4CFB: ;
    eax = esi + 0x188;

loc_000A4D01: ;
    if (MEM32(eax) == ebx) goto loc_000A4D14; /* je: equal / zero */

    SET_LO8(edx, 0); /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A4D0Cu); RECOMP_ICALL_SAFE(0x000A0290u, _icall_esp); /* manual call 0x000A0290 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A4EA9; /* jne: not equal / not zero */

loc_000A4D14: ;
    if (MEM32(esi + 0x24C) != ebx) goto loc_000A4D26; /* jne: not equal / not zero */

    MEM32(esi + 0x24C) = 1;

loc_000A4D26: ;
    eax = MEM32(esi + 0x24C);
    ecx = MEM32(0x27CF60);
    edx = eax;
    edx = ~edx;
    MEM32(0x289E08) = ecx;
    MEM32(0x289E04) = ebx;
    MEM32(0x289E00) = 4;
    if (edx == 0) goto loc_000A4D60; /* je: equal / zero */

    MEM32(0x289E00) = 5;
    MEM16(0x289DF8) = LO16(eax);

loc_000A4D60: ;
    edi = 0; /* xor self */
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A4D6Fu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == ebx) goto loc_000A4E52; /* je: equal / zero */

    edi = MEM32(0x305804);
    ebp = MEM32(0x30580C);

loc_000A4D83: ;
    ecx = MEM32(eax + 0x24);
    if (ecx == ebx) goto loc_000A4D8E; /* je: equal / zero */

    ecx = MEM32(ecx);
    goto loc_000A4D90;

loc_000A4D8E: ;
    ecx = 0; /* xor self */

loc_000A4D90: ;
    if (ecx == edi) goto loc_000A4E31; /* je: equal / zero */

    if (ecx == ebp) goto loc_000A4E31; /* je: equal / zero */

    if (ecx == MEM32(0x305844)) goto loc_000A4E31; /* je: equal / zero */

    if (ecx == MEM32(0x305860)) goto loc_000A4E31; /* je: equal / zero */

    if (ecx == MEM32(0x305864)) goto loc_000A4E31; /* je: equal / zero */

    if (ecx != MEM32(0x305828)) goto loc_000A4DED; /* jne: not equal / not zero */

    if (((MEM8(eax + 0x26D) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A4E41; /* jne: not equal / not zero */

    if (((MEM8(eax + 0x26A) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A4E41; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x10);
    ecx = MEM32(esi + 0x250);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_000A4E92; /* jge: greater or equal (signed >=) */

    goto loc_000A4E41;

loc_000A4DED: ;
    if (ecx == MEM32(0x305848)) goto loc_000A4E92; /* je: equal / zero */

    if (ecx != MEM32(0x30584C)) goto loc_000A4E07; /* jne: not equal / not zero */

    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 1;
    goto loc_000A4E41;

loc_000A4E07: ;
    if (ecx == MEM32(0x305850)) goto loc_000A4E17; /* je: equal / zero */

    if (ecx != MEM32(0x30585C)) goto loc_000A4E41; /* jne: not equal / not zero */

loc_000A4E17: ;
    eax = MEM32(eax + 0x284);
    if (eax == ebx) goto loc_000A4E41; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A4E26u); RECOMP_ICALL_SAFE(0x000276F0u, _icall_esp); /* manual call 0x000276F0 */
    }

    eax = MEM32(eax + 4);
    if (eax == edi) goto loc_000A4E92; /* je: equal / zero */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebp);
    _jf_000A4E3F = (CMP_EQ(_fa, _fb)) ? 1 : 0; /* flags of this edge */
    goto loc_000A4E3F;

loc_000A4E31: ;
    if (((MEM8(eax + 0x26D) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A4E41; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM8(eax + 0x26A)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _jf_000A4E3F = (CMP_EQ(_fa, _fb)) ? 1 : 0; /* flags of this edge */

loc_000A4E3F: ;
    if (_jf_000A4E3F /* je: equal / zero */) goto loc_000A4E92;

loc_000A4E41: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A4E46u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != ebx) goto loc_000A4D83; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x10);

loc_000A4E52: ;
    SET_LO16(eax, MEM16(esi + 0x24C));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000A4E6E; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F6AE4);
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4 + 0x74);
    goto loc_000A4E70;

loc_000A4E6E: ;
    eax = 0; /* xor self */

loc_000A4E70: ;
    if (edi != 1) goto loc_000A4E88; /* jne: not equal / not zero */

    fp_push(MEMF(eax + 0x190)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2521C4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2521c4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000A4E92; /* je: equal / zero */

loc_000A4E88: ;
    if ((int32_t)MEM32(esp + 0x14) <= (int32_t)ebx) goto loc_000A4EA2; /* jle: less or equal (signed <=) */

    if ((int32_t)edi <= (int32_t)ebx) goto loc_000A4EA2; /* jle: less or equal (signed <=) */

loc_000A4E92: ;
    POP32(esp, edi);
    MEM8(esi + 0x170) = LO8(ebx);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A4CC0); return; } /* ret */

loc_000A4EA2: ;
    MEM8(esi + 0x170) = 1;

loc_000A4EA9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A4CC0); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000BEA20  Process__23GQueenShiftActionButtonFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000BEA20(void)
{
    avpe_verify_enter(0x000BEA20);

    PUSH32(esp, ecx);
    eax = MEM32(0x2F68E8);
    PUSH32(esp, ebx);
    ebx = ecx;
    SET_LO8(ecx, MEM8(eax + 0x2A4));
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    MEM32(esp + 8) = edi;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000BEAFF; /* je: equal / zero */

    ecx = MEM32(0x2F6AEC);
    eax = MEM32(ecx + 0x1B8);
    ecx = MEM32(eax + 4);
    if (ecx != 1) goto loc_000BEAFF; /* jne: not equal / not zero */

    edx = ecx;
    edx--;
    if ((((int32_t)(((uint32_t)(edx)))) < 0)) goto loc_000BEA5F; /* js: sign (negative) */

    eax = MEM32(eax);
    goto loc_000BEA62;

loc_000BEA5F: ;
    eax = eax + 0xC;

loc_000BEA62: ;
    eax = MEM32(eax);
    eax = MEM32(eax + 0xA8);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2827D0);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BEA7Eu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000BEAFF; /* je: equal / zero */

    ecx = MEM32(eax + 0xDB4);
    PUSH32(esp, esi);
    if (ecx != 0) goto loc_000BEAC8; /* jne: not equal / not zero */

    edx = 0x2519AC; /* "GEggSack" */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000BEA9Au); RECOMP_ICALL_SAFE(0x000DA400u, _icall_esp); /* manual call 0x000DA400 */
    }

    edi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000BEAA1u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000BEAAA; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    goto loc_000BEAAC;

loc_000BEAAA: ;
    eax = 0; /* xor self */

loc_000BEAAC: ;
    ecx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = 0x251608; /* "Cost" */
    ecx = 4;
    PUSH32(esp, 0x000BEAC0u); RECOMP_ICALL_SAFE(0x000D7410u, _icall_esp); /* GetDataItem__7GObjectFPviPCcP16EditableFillData */ /* manual call 0x000D7410 */
    }

    edi = MEM32(esp + 0xC);
    if (edi != 0) goto loc_000BEAEA; /* jne: not equal / not zero */

loc_000BEAC8: ;
    esi = MEM32(0x2F6910);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x000BEAD5u); RECOMP_ICALL_SAFE_CC(0x000E3FE0u, _icall_esp); /* SetTextf__9GMenuItemFPCce */ /* manual call 0x000E3FE0 */
    }

    esp = esp + 4;
    POP32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = ebx;
    PUSH32(esp, 0x000BEAE1u); RECOMP_ICALL_SAFE(0x000BDEA0u, _icall_esp); /* CostCheck__18GShiftActionButtonFi */ /* manual call 0x000BDEA0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000BEAE6u); RECOMP_ICALL_SAFE(0x000E4980u, _icall_esp); /* Process__11GMenuButtonFv */ /* manual call 0x000E4980 */
    }

    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000BEA20); return; } /* ret */

loc_000BEAEA: ;
    esi = MEM32(0x2F6910);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x248A58);
    PUSH32(esp, 0x000BEAFBu); RECOMP_ICALL_SAFE_CC(0x000E3FE0u, _icall_esp); /* SetTextf__9GMenuItemFPCce */ /* manual call 0x000E3FE0 */
    }

    esp = esp + 8;
    POP32(esp, esi);

loc_000BEAFF: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = ebx;
    PUSH32(esp, 0x000BEB07u); RECOMP_ICALL_SAFE(0x000BDEA0u, _icall_esp); /* CostCheck__18GShiftActionButtonFi */ /* manual call 0x000BDEA0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000BEB0Cu); RECOMP_ICALL_SAFE(0x000E4980u, _icall_esp); /* Process__11GMenuButtonFv */ /* manual call 0x000E4980 */
    }

    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000BEA20); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

/* AVPE-CLASSGEN BEGIN: class boilerplate (Create, IsDerivedFromClassId,
 * GetParentClassId, SpecifyEditable: the editable-field table, the
 * static initialisers that register the class and compute name CRCs) in
 * the shapes every class compiles to; generated by
 * tools/classgen.py from the machine code, verified like the rest. A
 * function written by hand elsewhere in the file replaces its entry here.
 * AVPE-CLASSGEN END */
#include "avpe/classgen.h"
extern "C" {
using namespace avpe;

/* 0x00011B00  GTaskGuardQueen::Create (generated: tools/classgen.py) */
void sub_00011B00(void)
{
    avpe_verify_enter(0x00011B00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x00011A60, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00011B00, r);
    ret(r, 12);
    avpe_verify_exit(0x00011B00);
}

/* 0x00011B50  GTaskGuardQueen::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00011B50(void)
{
    avpe_verify_enter(0x00011B50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030797C, 0x00306D00, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00011B50);
}

/* 0x00013100  GTaskMakeQueen::Create (generated: tools/classgen.py) */
void sub_00013100(void)
{
    avpe_verify_enter(0x00013100);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x80, classgen::CallConstructor{0x00013150, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00013100, r);
    ret(r, 12);
    avpe_verify_exit(0x00013100);
}

/* 0x00013150  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00013150(void)
{
    avpe_verify_enter(0x00013150);
    uint32_t self = reg(ECX);
    double f13150 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f13150 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1316B = m32(self + 0x28);
    if (v1316B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x2510B4;   /* GTaskMakeQueen vtable */
    ret(self, 0);
    avpe_verify_exit(0x00013150);
}

/* 0x000131A0  GTaskMakeQueen::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000131A0(void)
{
    avpe_verify_enter(0x000131A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307994, 0x00307978, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000131A0);
}

/* 0x0008CAE0  GQueen::GetJITWeapon(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0008CAE0(void)
{
    avpe_verify_enter(0x0008CAE0);
    uint32_t self = reg(ECX);
    ret(m32(self + 0xDC4), 0);
    avpe_verify_exit(0x0008CAE0);
}

/* 0x0008CB80  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0008CB80(void)
{
    avpe_verify_enter(0x0008CB80);
    uint32_t self = reg(ECX);
    double f8CB80 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f8CB80 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v8CB9B = m32(self + 0x28);
    if (v8CB9B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x230074;   /* QueenListKiller vtable */
    m32(0x2F6954) = self;
    m32(self + 0x2C) = m32(0x206C50);
    ret(self, 0);
    avpe_verify_exit(0x0008CB80);
}

/* 0x0008CBD0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0008CBD0(void)
{
    avpe_verify_enter(0x0008CBD0);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t v8CBE7 = 0;
    uint32_t v8CBEA = 0;
    uint32_t v8CBF0 = 0;
    uint32_t v8CC11 = 0;
    uint32_t v8CC14 = 0;
    uint32_t v8CC1A = 0;
    m32(in_esi) = 0x230074;
    uint32_t v8CBD6 = m32(0x305BB4);
    m32(0x2F6954) = 0;
    if (v8CBD6) {
        v8CBE7 = m32(v8CBD6 - 0x4);
        v8CBEA = m32(v8CBE7 + 0x8);
        m32(v8CBE7 + 0x8) = 0;
        v8CBF0 = m32(v8CBEA);
        if (v8CBF0 > v8CBE7) {
            m32(v8CBEA) = v8CBE7;
        }
    }
    uint32_t v8CBF6 = m32(0x305BC4);
    m32(0x305BB4) = 0;
    m32(0x305BBC) = 0;
    m32(0x305BB8) = 0;
    if (v8CBF6) {
        v8CC11 = m32(v8CBF6 - 0x4);
        v8CC14 = m32(v8CC11 + 0x8);
        m32(v8CC11 + 0x8) = 0;
        v8CC1A = m32(v8CC14);
        if (v8CC1A > v8CC11) {
            m32(v8CC14) = v8CC11;
        }
    }
    m32(0x305BC4) = 0;
    m32(0x305BCC) = 0;
    m32(0x305BC8) = 0;
    m32(in_esi) = 0x250D54;
    if (!v8CBF6) {
        result = 0;
    } else {
        result = v8CC11;
    }
    ret(result, 0);
    avpe_verify_exit(0x0008CBD0);
}

/* 0x0008CC40  QueenListKiller::~QueenListKiller(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0008CC40(void)
{
    avpe_verify_enter(0x0008CC40);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0008CC48, 0x0008CBD0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0008CC40);
}

/* 0x0008CC50  QueenListKiller::Create (generated: tools/classgen.py) */
void sub_0008CC50(void)
{
    avpe_verify_enter(0x0008CC50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x0008CB80, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0008CC50, r);
    ret(r, 12);
    avpe_verify_exit(0x0008CC50);
}

/* 0x0008CCA0  QueenListKiller::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008CCA0(void)
{
    avpe_verify_enter(0x0008CCA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BD4}, 0x00014250), 4);
    avpe_verify_exit(0x0008CCA0);
}

/* 0x0008CCC0  GPredQueen::Create (generated: tools/classgen.py) */
void sub_0008CCC0(void)
{
    avpe_verify_enter(0x0008CCC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE10, classgen::BaseThenVtable{0x0008CDF0, AVPE_REGS2(EAX, EBX), 0x002305D4});
    avpe_probe_note_va(0x0008CCC0, r);
    ret(r, 12);
    avpe_verify_exit(0x0008CCC0);
}

/* 0x0008CD10  returns GQueen's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0008CD10(void)
{
    avpe_verify_enter(0x0008CD10);
    ret(m32(0x00305BDC), 0);
    avpe_verify_exit(0x0008CD10);
}

/* 0x0008CD20  GPredQueen::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008CD20(void)
{
    avpe_verify_enter(0x0008CD20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BD8, 0x00305BDC, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0008CD20);
}

/* 0x0008CD60  GQueen::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0008CD60(void)
{
    avpe_verify_enter(0x0008CD60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE10, [](uint32_t mem) -> uint32_t {
        uint32_t r8CD84 = 0;
        { GuestFrame pushed(4); r8CD84 = gcall_at(0x0008CD89, 0x0008CDF0, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r8CD84;
    });
    avpe_probe_note_va(0x0008CD60, r);
    ret(r, 12);
    avpe_verify_exit(0x0008CD60);
}

/* 0x0008CDB0  returns GAdultAlien's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0008CDB0(void)
{
    avpe_verify_enter(0x0008CDB0);
    ret(m32(0x00306A58), 0);
    avpe_verify_exit(0x0008CDB0);
}

/* 0x0008CDC0  GQueen::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008CDC0(void)
{
    avpe_verify_enter(0x0008CDC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BDC, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0008CDC0);
}

/* 0x0008CED0  the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0008CED0(void)
{
    avpe_verify_enter(0x0008CED0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0008CEDA, 0x0008CEE0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0008CED0);
}

/* 0x0008D400  GQueen::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008D400[] = {
    {AVPE_STR(0x0023099C, "pDetachFX"), 4, 1, 0xDB8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00230990, "EggSackData"), 4, 1, 0xDB0, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x00230978, "MightyWeaponCooldown"), 4, 1, 0xDC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00230968, "pMightyWeapon"), 4, 1, 0xDC4, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0023095C, "pEggSack"), 4, 0, 0xDB4, AVPE_STR(0x00230950, "GEggSack *")},
    {AVPE_STR(0x00230930, "Sound_IllegalEggSackLocation"), 4, 1, 0xE00, AVPE_STR(0x00216360, "CCRC32")},
};
void sub_0008D400(void)
{
    avpe_verify_enter(0x0008D400);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008D40E, 0x0001ED00, 4, {pp});   /* SpecifyEditable__11GAdultAlienFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008D400);
    ret(n, 4);
    avpe_verify_exit(0x0008D400);
}

/* 0x0008DA40  GQueen::OnFailedKnockdown(GWeapon *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0008DA40(void)
{
    avpe_verify_enter(0x0008DA40);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v8DA44 = m32(self + 0xDC4);
    if (a0 == v8DA44) {
        m32(self + 0xDC8) = m32(0x2F689C);
    }
    ret(a0, 4);
    avpe_verify_exit(0x0008DA40);
}

/* 0x0008DB10  GQueen::GetAuraFilterFlags(): the same code as its twins in notes/twins.md row S6 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0008DB10(void)
{
    avpe_verify_enter(0x0008DB10);
    ret(0x800001D, 0);
    avpe_verify_exit(0x0008DB10);
}

/* 0x0008DC30  GQueenAI::Create (generated: tools/classgen.py) */
void sub_0008DC30(void)
{
    avpe_verify_enter(0x0008DC30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x184, classgen::CallConstructor{0x0008DCD0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0008DC30, r);
    ret(r, 12);
    avpe_verify_exit(0x0008DC30);
}

/* 0x0008DC80  returns GAdultAlienAI's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0008DC80(void)
{
    avpe_verify_enter(0x0008DC80);
    ret(m32(0x00306A5C), 0);
    avpe_verify_exit(0x0008DC80);
}

/* 0x0008DC90  GQueenAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008DC90(void)
{
    avpe_verify_enter(0x0008DC90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BE4, 0x00306A5C, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0008DC90);
}

/* 0x0008DDE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0008DDE0(void)
{
    avpe_verify_enter(0x0008DDE0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v8DDE6 = m32(m32(self + 0x180) + 0xDB4);
    if (!v8DDE6) {
        result = (((uint32_t)m32(self + 0x180) & 0xFFFFFF00) | (uint8_t)0);
    } else {
        result = (((uint32_t)m32(self + 0x180) & 0xFFFFFF00) | (uint8_t)1);
    }
    ret(result, 4);
    avpe_verify_exit(0x0008DDE0);
}

/* 0x0008DE00  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0008DE00(void)
{
    avpe_verify_enter(0x0008DE00);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v8DE06 = m32(m32(self + 0x180) + 0xDB4);
    if (!v8DE06) {
        result = (((uint32_t)m32(self + 0x180) & 0xFFFFFF00) | (uint8_t)1);
    } else {
        result = (((uint32_t)m32(self + 0x180) & 0xFFFFFF00) | (uint8_t)0);
    }
    ret(result, 4);
    avpe_verify_exit(0x0008DE00);
}

/* 0x0008DE30  GEggSackAI::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0008DE30(void)
{
    avpe_verify_enter(0x0008DE30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x8C, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0008DE5F, 0x0007E210, 0, {}, regs().set(EAX, mem).set(ECX, mem));   /* GObjectAI::GObjectAI() */
        m32(mem) = 0x22FC6C;   /* GEggSackAI vtable */
        if (!g_ClassTableBuild()) {
            mf(mem + 0x84) = (float)((double)mf(0x2F689C) + (double)mf(0x251F2C));
        }
        return mem;
    }, 8);
    avpe_probe_note_va(0x0008DE30, r);
    ret(r, 12);
    avpe_verify_exit(0x0008DE30);
}

/* 0x0008DEA0  GEggSackAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008DEA0(void)
{
    avpe_verify_enter(0x0008DEA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BE8, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0008DEA0);
}

/* 0x0008DF50  GEggSack::Create (generated: tools/classgen.py) */
void sub_0008DF50(void)
{
    avpe_verify_enter(0x0008DF50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, classgen::CallConstructor{0x0008DFD0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0008DF50, r);
    ret(r, 12);
    avpe_verify_exit(0x0008DF50);
}

/* 0x0008DFA0  GEggSack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008DFA0(void)
{
    avpe_verify_enter(0x0008DFA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BEC, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0008DFA0);
}

/* 0x0008E180  GEggSack::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008E180[] = {
    {AVPE_STR(0x002308D8, "EggNormal"), 4, 1, 0xD70, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x002308C8, "EggFertileSmall"), 4, 1, 0xD74, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x002308B4, "EggFertileMedium"), 4, 1, 0xD78, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x002308A4, "EggFertileLarge"), 4, 1, 0xD7C, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024F9D8, "pHiveData"), 4, 1, 0xD80, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00230898, "pStartSack"), 4, 1, 0xDB4, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0023088C, "EggLayTime"), 4, 1, 0xD9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023087C, "StartSackRate"), 4, 1, 0xDA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023086C, "ComingBackSaved"), 1, 1, 0xDA5, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x00230860, "pBirthingFX"), 4, 1, 0xDB8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002486C4, "Phase"), 4, 1, 0xDBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00230854, "CreateSound"), 4, 1, 0xDC0, AVPE_STR(0x00216360, "CCRC32")},
};
void sub_0008E180(void)
{
    avpe_verify_enter(0x0008E180);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008E18E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008E180);
    ret(n, 4);
    avpe_verify_exit(0x0008E180);
}

/* 0x000A49B0  GFirstQueenAliveTrigger::Create (generated: tools/classgen.py) */
void sub_000A49B0(void)
{
    avpe_verify_enter(0x000A49B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00226DAC});
    avpe_probe_note_va(0x000A49B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A49B0);
}

/* 0x000A4A00  GFirstQueenAliveTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A4A00(void)
{
    avpe_verify_enter(0x000A4A00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030594C, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A4A00);
}

/* 0x000A4B60  GNoQueenPotentialTrigger::Create (generated: tools/classgen.py) */
void sub_000A4B60(void)
{
    avpe_verify_enter(0x000A4B60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x254, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00228D8C});
    avpe_probe_note_va(0x000A4B60, r);
    ret(r, 12);
    avpe_verify_exit(0x000A4B60);
}

/* 0x000A4BB0  GNoQueenPotentialTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A4BB0(void)
{
    avpe_verify_enter(0x000A4BB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305950, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A4BB0);
}

/* 0x000A4BF0  GNoQueenPotentialTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A4BF0[] = {
    {AVPE_STR(0x00229A2C, "Player"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229A20, "EggCount"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
};
void sub_000A4BF0(void)
{
    avpe_verify_enter(0x000A4BF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A4BFE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A4BF0);
    ret(n, 4);
    avpe_verify_exit(0x000A4BF0);
}

/* 0x000BE980  GQueenShiftActionButton::Create (generated: tools/classgen.py) */
void sub_000BE980(void)
{
    avpe_verify_enter(0x000BE980);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x000BD860, AVPE_REGS2(EAX, ESI), 0x00222D6C});
    avpe_probe_note_va(0x000BE980, r);
    ret(r, 12);
    avpe_verify_exit(0x000BE980);
}

/* 0x000BE9D0  GQueenShiftActionButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BE9D0(void)
{
    avpe_verify_enter(0x000BE9D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305304, 0x003052F0, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BE9D0);
}

/* 0x000D4810  GQueenAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4810(void)
{
    avpe_verify_enter(0x000D4810);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x00217D3C});
    avpe_probe_note_va(0x000D4810, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4810);
}

/* 0x000D4880  GQueenAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4880(void)
{
    avpe_verify_enter(0x000D4880);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051DC, 0x0030514C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D4880);
}

/* 0x000D48C0  GQueenAttack::Create (generated: tools/classgen.py) */
void sub_000D48C0(void)
{
    avpe_verify_enter(0x000D48C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021DB3C});
    avpe_probe_note_va(0x000D48C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D48C0);
}

/* 0x000D4910  GQueenAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4910(void)
{
    avpe_verify_enter(0x000D4910);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051E0, 0x00305150, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4910);
}

/* 0x000D4940  GQueenMightyAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4940(void)
{
    avpe_verify_enter(0x000D4940);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021AFCC});
    avpe_probe_note_va(0x000D4940, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4940);
}

/* 0x000D49B0  GQueenMightyAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D49B0(void)
{
    avpe_verify_enter(0x000D49B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051E4, 0x0030514C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D49B0);
}

/* 0x000D49F0  GQueenMightyAttack::Create (generated: tools/classgen.py) */
void sub_000D49F0(void)
{
    avpe_verify_enter(0x000D49F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021894C});
    avpe_probe_note_va(0x000D49F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D49F0);
}

/* 0x000D4A40  GQueenMightyAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4A40(void)
{
    avpe_verify_enter(0x000D4A40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051E8, 0x00305150, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4A40);
}

/* 0x000D4A70  GPredQueenAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4A70(void)
{
    avpe_verify_enter(0x000D4A70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021E41C});
    avpe_probe_note_va(0x000D4A70, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4A70);
}

/* 0x000D4AE0  GPredQueenAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4AE0(void)
{
    avpe_verify_enter(0x000D4AE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051EC, 0x0030514C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D4AE0);
}

/* 0x000D4B20  GPredQueenAttack::Create (generated: tools/classgen.py) */
void sub_000D4B20(void)
{
    avpe_verify_enter(0x000D4B20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021BA9C});
    avpe_probe_note_va(0x000D4B20, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4B20);
}

/* 0x000D4B70  GPredQueenAttack::GetParentClassId (generated: tools/classgen.py) */
void sub_000D4B70(void)
{
    avpe_verify_enter(0x000D4B70);
    ret(m32(0x003051E0), 0);
    avpe_verify_exit(0x000D4B70);
}

/* 0x000D4B80  GPredQueenAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4B80(void)
{
    avpe_verify_enter(0x000D4B80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051F0, 0x003051E0, 0x00305150, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4B80);
}

/* 0x000D4BC0  GPredQueenMightyAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4BC0(void)
{
    avpe_verify_enter(0x000D4BC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x00218E0C});
    avpe_probe_note_va(0x000D4BC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4BC0);
}

/* 0x000D4C30  GPredQueenMightyAttackStats::GetParentClassId (generated: tools/classgen.py) */
void sub_000D4C30(void)
{
    avpe_verify_enter(0x000D4C30);
    ret(m32(0x003051E4), 0);
    avpe_verify_exit(0x000D4C30);
}

/* 0x000D4C40  GPredQueenMightyAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4C40(void)
{
    avpe_verify_enter(0x000D4C40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051F4, 0x003051E4, 0x0030514C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D4C40);
}

/* 0x000D4C80  GPredQueenMightyAttack::Create (generated: tools/classgen.py) */
void sub_000D4C80(void)
{
    avpe_verify_enter(0x000D4C80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021689C});
    avpe_probe_note_va(0x000D4C80, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4C80);
}

/* 0x000D4CD0  GPredQueenMightyAttack::GetParentClassId (generated: tools/classgen.py) */
void sub_000D4CD0(void)
{
    avpe_verify_enter(0x000D4CD0);
    ret(m32(0x003051E8), 0);
    avpe_verify_exit(0x000D4CD0);
}

/* 0x000D4CE0  GPredQueenMightyAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4CE0(void)
{
    avpe_verify_enter(0x000D4CE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051F8, 0x003051E8, 0x00305150, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4CE0);
}

/* 0x000D4D20  GRynthAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4D20(void)
{
    avpe_verify_enter(0x000D4D20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021834C});
    avpe_probe_note_va(0x000D4D20, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4D20);
}

/* 0x000D4D90  GRynthAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4D90(void)
{
    avpe_verify_enter(0x000D4D90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051FC, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D4D90);
}

/* 0x000D4DC0  GRynthAttack::Create (generated: tools/classgen.py) */
void sub_000D4DC0(void)
{
    avpe_verify_enter(0x000D4DC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021E63C});
    avpe_probe_note_va(0x000D4DC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4DC0);
}

/* 0x000D4E10  GRynthAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4E10(void)
{
    avpe_verify_enter(0x000D4E10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305200, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4E10);
}

/* 0x000D4E40  GKurnAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4E40(void)
{
    avpe_verify_enter(0x000D4E40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021B5BC});
    avpe_probe_note_va(0x000D4E40, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4E40);
}

/* 0x000D4EB0  GKurnAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4EB0(void)
{
    avpe_verify_enter(0x000D4EB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305204, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D4EB0);
}

/* 0x000D4EE0  GKurnAttack::Create (generated: tools/classgen.py) */
void sub_000D4EE0(void)
{
    avpe_verify_enter(0x000D4EE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021915C});
    avpe_probe_note_va(0x000D4EE0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4EE0);
}

/* 0x000D4F30  GKurnAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4F30(void)
{
    avpe_verify_enter(0x000D4F30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305208, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4F30);
}

/* 0x000D4F60  GKrilticAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4F60(void)
{
    avpe_verify_enter(0x000D4F60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x002165EC});
    avpe_probe_note_va(0x000D4F60, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4F60);
}

/* 0x000D4FD0  GKrilticAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4FD0(void)
{
    avpe_verify_enter(0x000D4FD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030520C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D4FD0);
}

/* 0x000D5000  GKrilticAttack::Create (generated: tools/classgen.py) */
void sub_000D5000(void)
{
    avpe_verify_enter(0x000D5000);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021C4BC});
    avpe_probe_note_va(0x000D5000, r);
    ret(r, 12);
    avpe_verify_exit(0x000D5000);
}

/* 0x000D5050  GKrilticAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D5050(void)
{
    avpe_verify_enter(0x000D5050);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305210, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D5050);
}

/* 0x000D5080  GRhiahnAttackStats::Create (generated: tools/classgen.py) */
void sub_000D5080(void)
{
    avpe_verify_enter(0x000D5080);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x002196EC});
    avpe_probe_note_va(0x000D5080, r);
    ret(r, 12);
    avpe_verify_exit(0x000D5080);
}

/* 0x000D50F0  GRhiahnAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D50F0(void)
{
    avpe_verify_enter(0x000D50F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305214, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D50F0);
}

/* 0x000D5120  GRhiahnAttack::Create (generated: tools/classgen.py) */
void sub_000D5120(void)
{
    avpe_verify_enter(0x000D5120);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x00216F8C});
    avpe_probe_note_va(0x000D5120, r);
    ret(r, 12);
    avpe_verify_exit(0x000D5120);
}

/* 0x000D5170  GRhiahnAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D5170(void)
{
    avpe_verify_enter(0x000D5170);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305218, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D5170);
}

/* 0x000D51A0  GGrotyeSwipeStats::Create (generated: tools/classgen.py) */
void sub_000D51A0(void)
{
    avpe_verify_enter(0x000D51A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021E98C});
    avpe_probe_note_va(0x000D51A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D51A0);
}

/* 0x000D5210  GGrotyeSwipeStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D5210(void)
{
    avpe_verify_enter(0x000D5210);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030521C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D5210);
}

/* 0x000D5240  GGrotyeSwipe::Create (generated: tools/classgen.py) */
void sub_000D5240(void)
{
    avpe_verify_enter(0x000D5240);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021C33C});
    avpe_probe_note_va(0x000D5240, r);
    ret(r, 12);
    avpe_verify_exit(0x000D5240);
}

/* 0x000D5290  GGrotyeSwipe::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D5290(void)
{
    avpe_verify_enter(0x000D5290);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305220, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D5290);
}

/* 0x000D52C0  GGrotyeAttackStats::Create (generated: tools/classgen.py) */
void sub_000D52C0(void)
{
    avpe_verify_enter(0x000D52C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021956C});
    avpe_probe_note_va(0x000D52C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D52C0);
}

/* 0x000D5330  GGrotyeAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D5330(void)
{
    avpe_verify_enter(0x000D5330);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305224, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D5330);
}

/* 0x000D5360  GGrotyeAttack::Create (generated: tools/classgen.py) */
void sub_000D5360(void)
{
    avpe_verify_enter(0x000D5360);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x00216E5C});
    avpe_probe_note_va(0x000D5360, r);
    ret(r, 12);
    avpe_verify_exit(0x000D5360);
}

/* 0x000D53B0  GGrotyeAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D53B0(void)
{
    avpe_verify_enter(0x000D53B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305228, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D53B0);
}

/* 0x000D53E0  GCivilianAttackStats::Create (generated: tools/classgen.py) */
void sub_000D53E0(void)
{
    avpe_verify_enter(0x000D53E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021C9CC});
    avpe_probe_note_va(0x000D53E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D53E0);
}

/* 0x000D5450  GCivilianAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D5450(void)
{
    avpe_verify_enter(0x000D5450);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030522C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D5450);
}

/* 0x000D5480  GCivilianAttack::Create (generated: tools/classgen.py) */
void sub_000D5480(void)
{
    avpe_verify_enter(0x000D5480);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021A2FC});
    avpe_probe_note_va(0x000D5480, r);
    ret(r, 12);
    avpe_verify_exit(0x000D5480);
}

/* 0x000D54D0  GCivilianAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D54D0(void)
{
    avpe_verify_enter(0x000D54D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305230, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D54D0);
}

/* 0x000D5500  GKillscreenGenerator::Create (generated: tools/classgen.py) */
void sub_000D5500(void)
{
    avpe_verify_enter(0x000D5500);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x64, classgen::CallConstructor{0x000D5570, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000D5500, r);
    ret(r, 12);
    avpe_verify_exit(0x000D5500);
}

/* 0x000D5550  GKillscreenGenerator::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D5550(void)
{
    avpe_verify_enter(0x000D5550);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305234}, 0x00014250), 4);
    avpe_verify_exit(0x000D5550);
}

/* 0x000D5DB0  GKillscreenGenerator::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000D5DB0[] = {
    {AVPE_STR(0x0024A8BC, "Sound_AttackId"), 4, 1, 0x34, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC74, "Sound_StrikeId"), 4, 1, 0x38, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FDB0, "ShimmerDuration"), 4, 1, 0x44, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021EA20, "KillPowerMax"), 4, 1, 0x48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021EA14, "KillPower"), 4, 1, 0x4C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021E9FC, "KillPowerRegenIncrement"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021E9E4, "KillPowerRegenCooldown"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022EC40, "pBeamFX"), 4, 1, 0x3C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F734, "pDefaultProjectileData"), 4, 1, 0x5C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021E9D4, "NextRegenTime"), 4, 0, 0x58, AVPE_STR(0x0021637C, "float")},
};
void sub_000D5DB0(void)
{
    avpe_verify_enter(0x000D5DB0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000D5DBE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000D5DB0);
    ret(n, 4);
    avpe_verify_exit(0x000D5DB0);
}

/* 0x00155B60  static initialiser: GTaskGuardQueen class id = GObject::AddClassId("GTaskGuardQueen", Create, 0x108080EF, ...) */
void sub_00155B60(void)
{
    avpe_verify_enter(0x00155B60);
    m32(0x0030797C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251738, "GTaskGuardQueen"), 0x00011B00, 0x108080EF, 0x00288620});
    ret_void(0);
    avpe_verify_exit(0x00155B60);
}

/* 0x00155C20  static initialiser: GTaskMakeQueen class id = GObject::AddClassId("GTaskMakeQueen", Create, 0x108080EF, ...) */
void sub_00155C20(void)
{
    avpe_verify_enter(0x00155C20);
    m32(0x00307994) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251748, "GTaskMakeQueen"), 0x00013100, 0x108080EF, 0x00288608});
    ret_void(0);
    avpe_verify_exit(0x00155C20);
}

/* 0x00166930  static initialiser: atexit(0x00170410), a static object's destructor */
void sub_00166930(void)
{
    avpe_verify_enter(0x00166930);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170410}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00166930);
}

/* 0x00166940  static initialiser: atexit(0x00170440), a static object's destructor */
void sub_00166940(void)
{
    avpe_verify_enter(0x00166940);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170440}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00166940);
}

/* 0x00166950  static initialiser: atexit(0x00170470), a static object's destructor */
void sub_00166950(void)
{
    avpe_verify_enter(0x00166950);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170470}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00166950);
}

/* 0x00166B00  static initialiser: QueenListKiller class id = GObject::AddClassId("QueenListKiller", Create, 0x8000, ...) */
void sub_00166B00(void)
{
    avpe_verify_enter(0x00166B00);
    m32(0x00305BD4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002309C0, "QueenListKiller"), 0x0008CC50, 0x8000, 0x00288BC4});
    ret_void(0);
    avpe_verify_exit(0x00166B00);
}

/* 0x00166B20  static initialiser: GPredQueen class id = GObject::AddClassId("GPredQueen", Create, 0x8A008000, ...) */
void sub_00166B20(void)
{
    avpe_verify_enter(0x00166B20);
    m32(0x00305BD8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251AF8, "GPredQueen"), 0x0008CCC0, 0x8A008000, 0x00288BC0});
    ret_void(0);
    avpe_verify_exit(0x00166B20);
}

/* 0x00166B40  static initialiser: GQueen class id = GObject::AddClassId("GQueen", Create, 0x8A008000, ...) */
void sub_00166B40(void)
{
    avpe_verify_enter(0x00166B40);
    m32(0x00305BDC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B04, "GQueen"), 0x0008CD60, 0x8A008000, 0x00288BBC});
    ret_void(0);
    avpe_verify_exit(0x00166B40);
}

/* 0x00166B80  static initialiser: GQueenAI class id = GObject::AddClassId("GQueenAI", Create, 0x80008000, ...) */
void sub_00166B80(void)
{
    avpe_verify_enter(0x00166B80);
    m32(0x00305BE4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00230914, "GQueenAI"), 0x0008DC30, 0x80008000, 0x00288BB4});
    ret_void(0);
    avpe_verify_exit(0x00166B80);
}

/* 0x00166BA0  static initialiser: GEggSackAI class id = GObject::AddClassId("GEggSackAI", Create, 0x80008000, ...) */
void sub_00166BA0(void)
{
    avpe_verify_enter(0x00166BA0);
    m32(0x00305BE8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002308F8, "GEggSackAI"), 0x0008DE30, 0x80008000, 0x00288BB0});
    ret_void(0);
    avpe_verify_exit(0x00166BA0);
}

/* 0x00166BC0  static initialiser: GEggSack class id = GObject::AddClassId("GEggSack", Create, 0x8A008000, ...) */
void sub_00166BC0(void)
{
    avpe_verify_enter(0x00166BC0);
    m32(0x00305BEC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002519AC, "GEggSack"), 0x0008DF50, 0x8A008000, 0x00288BAC});
    ret_void(0);
    avpe_verify_exit(0x00166BC0);
}

/* 0x00166BE0  static initialiser: CRC("Attach_EggOpening") */
void sub_00166BE0(void)
{
    avpe_verify_enter(0x00166BE0);
    m32(0x00305BF0) = classgen::CRC(AVPE_STR(0x002308E4, "Attach_EggOpening"));
    ret_void(0);
    avpe_verify_exit(0x00166BE0);
}

/* 0x00168D00  static initialiser: GFirstQueenAliveTrigger class id = GObject::AddClassId("GFirstQueenAliveTrigger", Create, 0x9A008000, ...) */
void sub_00168D00(void)
{
    avpe_verify_enter(0x00168D00);
    m32(0x0030594C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229A50, "GFirstQueenAliveTrigger"), 0x000A49B0, 0x9A008000, 0x00288D64});
    ret_void(0);
    avpe_verify_exit(0x00168D00);
}

/* 0x00168D20  static initialiser: GNoQueenPotentialTrigger class id = GObject::AddClassId("GNoQueenPotentialTrigger", Create, 0x9A008000, ...) */
void sub_00168D20(void)
{
    avpe_verify_enter(0x00168D20);
    m32(0x00305950) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229A34, "GNoQueenPotentialTrigger"), 0x000A4B60, 0x9A008000, 0x00288D60});
    ret_void(0);
    avpe_verify_exit(0x00168D20);
}

/* 0x0016C360  static initialiser: GQueenShiftActionButton class id = GObject::AddClassId("GQueenShiftActionButton", Create, 0x90008000, ...) */
void sub_0016C360(void)
{
    avpe_verify_enter(0x0016C360);
    m32(0x00305304) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002239F8, "GQueenShiftActionButton"), 0x000BE980, 0x90008000, 0x00288ED0});
    ret_void(0);
    avpe_verify_exit(0x0016C360);
}

/* 0x0016C6C0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016C6C0(void)
{
    avpe_verify_enter(0x0016C6C0);
    m32(0x305278) = m32(0x26B448);
    m32(0x30527C) = m32(0x26B44C);
    m32(0x305280) = m32(0x26B450);
    ret_void(0);
    avpe_verify_exit(0x0016C6C0);
}

/* 0x0016C6F0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016C6F0(void)
{
    avpe_verify_enter(0x0016C6F0);
    m32(0x305284) = m32(0x26B440);
    ret_void(0);
    avpe_verify_exit(0x0016C6F0);
}

/* 0x0016C700  static initialiser: CRC("Waypoint_Loop") */
void sub_0016C700(void)
{
    avpe_verify_enter(0x0016C700);
    m32(0x00305288) = classgen::CRC(AVPE_STR(0x00220CAC, "Waypoint_Loop"));
    ret_void(0);
    avpe_verify_exit(0x0016C700);
}

/* 0x0016C740  static initialiser: CRC("Waypoint_BackAndForth") */
void sub_0016C740(void)
{
    avpe_verify_enter(0x0016C740);
    m32(0x0030528C) = classgen::CRC(AVPE_STR(0x00220C94, "Waypoint_BackAndForth"));
    ret_void(0);
    avpe_verify_exit(0x0016C740);
}

/* 0x0016C780  static initialiser: CRC("Waypoint_OneWay") */
void sub_0016C780(void)
{
    avpe_verify_enter(0x0016C780);
    m32(0x00305290) = classgen::CRC(AVPE_STR(0x00220C84, "Waypoint_OneWay"));
    ret_void(0);
    avpe_verify_exit(0x0016C780);
}

/* 0x0016C7C0  static initialiser: CRC("Waypoint_Random") */
void sub_0016C7C0(void)
{
    avpe_verify_enter(0x0016C7C0);
    m32(0x00305294) = classgen::CRC(AVPE_STR(0x00220C74, "Waypoint_Random"));
    ret_void(0);
    avpe_verify_exit(0x0016C7C0);
}

/* 0x0016C800  static initialiser: "Waypoint_Loop" = the name table's entry for it */
void sub_0016C800(void)
{
    avpe_verify_enter(0x0016C800);
    classgen::NameEntry(AVPE_STR(0x00220CAC, "Waypoint_Loop"), 0x00305298, 0x305288);
    ret_void(0);
    avpe_verify_exit(0x0016C800);
}

/* 0x0016C820  static initialiser: "Waypoint_BackAndForth" = the name table's entry for it */
void sub_0016C820(void)
{
    avpe_verify_enter(0x0016C820);
    classgen::NameEntry(AVPE_STR(0x00220C94, "Waypoint_BackAndForth"), 0x0030529C, 0x30528C);
    ret_void(0);
    avpe_verify_exit(0x0016C820);
}

/* 0x0016C840  static initialiser: "Waypoint_OneWay" = the name table's entry for it */
void sub_0016C840(void)
{
    avpe_verify_enter(0x0016C840);
    classgen::NameEntry(AVPE_STR(0x00220C84, "Waypoint_OneWay"), 0x003052A0, 0x305290);
    ret_void(0);
    avpe_verify_exit(0x0016C840);
}

/* 0x0016C860  static initialiser: "Waypoint_Random" = the name table's entry for it */
void sub_0016C860(void)
{
    avpe_verify_enter(0x0016C860);
    classgen::NameEntry(AVPE_STR(0x00220C74, "Waypoint_Random"), 0x003052A4, 0x305294);
    ret_void(0);
    avpe_verify_exit(0x0016C860);
}

/* 0x0016E010  static initialiser: GQueenAttackStats class id = GObject::AddClassId("GQueenAttackStats", Create, 0x8000, ...) */
void sub_0016E010(void)
{
    avpe_verify_enter(0x0016E010);
    m32(0x003051DC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EBE0, "GQueenAttackStats"), 0x000D4810, 0x8000, 0x00288F78});
    ret_void(0);
    avpe_verify_exit(0x0016E010);
}

/* 0x0016E030  static initialiser: GQueenAttack class id = GObject::AddClassId("GQueenAttack", Create, 0x89008000, ...) */
void sub_0016E030(void)
{
    avpe_verify_enter(0x0016E030);
    m32(0x003051E0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EBD0, "GQueenAttack"), 0x000D48C0, 0x89008000, 0x00288F74});
    ret_void(0);
    avpe_verify_exit(0x0016E030);
}

/* 0x0016E050  static initialiser: GQueenMightyAttackStats class id = GObject::AddClassId("GQueenMightyAttackStats", Create, 0x8000, ...) */
void sub_0016E050(void)
{
    avpe_verify_enter(0x0016E050);
    m32(0x003051E4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EBB8, "GQueenMightyAttackStats"), 0x000D4940, 0x8000, 0x00288F70});
    ret_void(0);
    avpe_verify_exit(0x0016E050);
}

/* 0x0016E070  static initialiser: GQueenMightyAttack class id = GObject::AddClassId("GQueenMightyAttack", Create, 0x89008000, ...) */
void sub_0016E070(void)
{
    avpe_verify_enter(0x0016E070);
    m32(0x003051E8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EBA4, "GQueenMightyAttack"), 0x000D49F0, 0x89008000, 0x00288F6C});
    ret_void(0);
    avpe_verify_exit(0x0016E070);
}

/* 0x0016E090  static initialiser: GPredQueenAttackStats class id = GObject::AddClassId("GPredQueenAttackStats", Create, 0x8000, ...) */
void sub_0016E090(void)
{
    avpe_verify_enter(0x0016E090);
    m32(0x003051EC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB8C, "GPredQueenAttackStats"), 0x000D4A70, 0x8000, 0x00288F68});
    ret_void(0);
    avpe_verify_exit(0x0016E090);
}

/* 0x0016E0B0  static initialiser: GPredQueenAttack class id = GObject::AddClassId("GPredQueenAttack", Create, 0x89008000, ...) */
void sub_0016E0B0(void)
{
    avpe_verify_enter(0x0016E0B0);
    m32(0x003051F0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB78, "GPredQueenAttack"), 0x000D4B20, 0x89008000, 0x00288F64});
    ret_void(0);
    avpe_verify_exit(0x0016E0B0);
}

/* 0x0016E0D0  static initialiser: GPredQueenMightyAttackStats class id = GObject::AddClassId("GPredQueenMightyAttackStats", Create, 0x8000, ...) */
void sub_0016E0D0(void)
{
    avpe_verify_enter(0x0016E0D0);
    m32(0x003051F4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB5C, "GPredQueenMightyAttackStats"), 0x000D4BC0, 0x8000, 0x00288F60});
    ret_void(0);
    avpe_verify_exit(0x0016E0D0);
}

/* 0x0016E0F0  static initialiser: GPredQueenMightyAttack class id = GObject::AddClassId("GPredQueenMightyAttack", Create, 0x89008000, ...) */
void sub_0016E0F0(void)
{
    avpe_verify_enter(0x0016E0F0);
    m32(0x003051F8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB44, "GPredQueenMightyAttack"), 0x000D4C80, 0x89008000, 0x00288F5C});
    ret_void(0);
    avpe_verify_exit(0x0016E0F0);
}

/* 0x0016E110  static initialiser: GRynthAttackStats class id = GObject::AddClassId("GRynthAttackStats", Create, 0x8000, ...) */
void sub_0016E110(void)
{
    avpe_verify_enter(0x0016E110);
    m32(0x003051FC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB30, "GRynthAttackStats"), 0x000D4D20, 0x8000, 0x00288F58});
    ret_void(0);
    avpe_verify_exit(0x0016E110);
}

/* 0x0016E130  static initialiser: GRynthAttack class id = GObject::AddClassId("GRynthAttack", Create, 0x89008000, ...) */
void sub_0016E130(void)
{
    avpe_verify_enter(0x0016E130);
    m32(0x00305200) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB20, "GRynthAttack"), 0x000D4DC0, 0x89008000, 0x00288F54});
    ret_void(0);
    avpe_verify_exit(0x0016E130);
}

/* 0x0016E150  static initialiser: GKurnAttackStats class id = GObject::AddClassId("GKurnAttackStats", Create, 0x8000, ...) */
void sub_0016E150(void)
{
    avpe_verify_enter(0x0016E150);
    m32(0x00305204) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB0C, "GKurnAttackStats"), 0x000D4E40, 0x8000, 0x00288F50});
    ret_void(0);
    avpe_verify_exit(0x0016E150);
}

/* 0x0016E170  static initialiser: GKurnAttack class id = GObject::AddClassId("GKurnAttack", Create, 0x89008000, ...) */
void sub_0016E170(void)
{
    avpe_verify_enter(0x0016E170);
    m32(0x00305208) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EB00, "GKurnAttack"), 0x000D4EE0, 0x89008000, 0x00288F4C});
    ret_void(0);
    avpe_verify_exit(0x0016E170);
}

/* 0x0016E190  static initialiser: GKrilticAttackStats class id = GObject::AddClassId("GKrilticAttackStats", Create, 0x8000, ...) */
void sub_0016E190(void)
{
    avpe_verify_enter(0x0016E190);
    m32(0x0030520C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EAEC, "GKrilticAttackStats"), 0x000D4F60, 0x8000, 0x00288F48});
    ret_void(0);
    avpe_verify_exit(0x0016E190);
}

/* 0x0016E1B0  static initialiser: GKrilticAttack class id = GObject::AddClassId("GKrilticAttack", Create, 0x89008000, ...) */
void sub_0016E1B0(void)
{
    avpe_verify_enter(0x0016E1B0);
    m32(0x00305210) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EADC, "GKrilticAttack"), 0x000D5000, 0x89008000, 0x00288F44});
    ret_void(0);
    avpe_verify_exit(0x0016E1B0);
}

/* 0x0016E1D0  static initialiser: GRhiahnAttackStats class id = GObject::AddClassId("GRhiahnAttackStats", Create, 0x8000, ...) */
void sub_0016E1D0(void)
{
    avpe_verify_enter(0x0016E1D0);
    m32(0x00305214) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EAC8, "GRhiahnAttackStats"), 0x000D5080, 0x8000, 0x00288F40});
    ret_void(0);
    avpe_verify_exit(0x0016E1D0);
}

/* 0x0016E1F0  static initialiser: GRhiahnAttack class id = GObject::AddClassId("GRhiahnAttack", Create, 0x89008000, ...) */
void sub_0016E1F0(void)
{
    avpe_verify_enter(0x0016E1F0);
    m32(0x00305218) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EAB8, "GRhiahnAttack"), 0x000D5120, 0x89008000, 0x00288F3C});
    ret_void(0);
    avpe_verify_exit(0x0016E1F0);
}

/* 0x0016E210  static initialiser: GGrotyeSwipeStats class id = GObject::AddClassId("GGrotyeSwipeStats", Create, 0x8000, ...) */
void sub_0016E210(void)
{
    avpe_verify_enter(0x0016E210);
    m32(0x0030521C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EAA4, "GGrotyeSwipeStats"), 0x000D51A0, 0x8000, 0x00288F38});
    ret_void(0);
    avpe_verify_exit(0x0016E210);
}

/* 0x0016E230  static initialiser: GGrotyeSwipe class id = GObject::AddClassId("GGrotyeSwipe", Create, 0x89008000, ...) */
void sub_0016E230(void)
{
    avpe_verify_enter(0x0016E230);
    m32(0x00305220) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EA94, "GGrotyeSwipe"), 0x000D5240, 0x89008000, 0x00288F34});
    ret_void(0);
    avpe_verify_exit(0x0016E230);
}

/* 0x0016E250  static initialiser: GGrotyeAttackStats class id = GObject::AddClassId("GGrotyeAttackStats", Create, 0x8000, ...) */
void sub_0016E250(void)
{
    avpe_verify_enter(0x0016E250);
    m32(0x00305224) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EA80, "GGrotyeAttackStats"), 0x000D52C0, 0x8000, 0x00288F30});
    ret_void(0);
    avpe_verify_exit(0x0016E250);
}

/* 0x0016E270  static initialiser: GGrotyeAttack class id = GObject::AddClassId("GGrotyeAttack", Create, 0x89008000, ...) */
void sub_0016E270(void)
{
    avpe_verify_enter(0x0016E270);
    m32(0x00305228) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EA70, "GGrotyeAttack"), 0x000D5360, 0x89008000, 0x00288F2C});
    ret_void(0);
    avpe_verify_exit(0x0016E270);
}

/* 0x0016E290  static initialiser: GCivilianAttackStats class id = GObject::AddClassId("GCivilianAttackStats", Create, 0x8000, ...) */
void sub_0016E290(void)
{
    avpe_verify_enter(0x0016E290);
    m32(0x0030522C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EA58, "GCivilianAttackStats"), 0x000D53E0, 0x8000, 0x00288F28});
    ret_void(0);
    avpe_verify_exit(0x0016E290);
}

/* 0x0016E2B0  static initialiser: GCivilianAttack class id = GObject::AddClassId("GCivilianAttack", Create, 0x89008000, ...) */
void sub_0016E2B0(void)
{
    avpe_verify_enter(0x0016E2B0);
    m32(0x00305230) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EA48, "GCivilianAttack"), 0x000D5480, 0x89008000, 0x00288F24});
    ret_void(0);
    avpe_verify_exit(0x0016E2B0);
}

/* 0x0016E2D0  static initialiser: GKillscreenGenerator class id = GObject::AddClassId("GKillscreenGenerator", Create, 0x88008000, ...) */
void sub_0016E2D0(void)
{
    avpe_verify_enter(0x0016E2D0);
    m32(0x00305234) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EA30, "GKillscreenGenerator"), 0x000D5500, 0x88008000, 0x00288F20});
    ret_void(0);
    avpe_verify_exit(0x0016E2D0);
}

/* 0x0016E2F0  static initialiser: atexit(0x00170620), a static object's destructor */
void sub_0016E2F0(void)
{
    avpe_verify_enter(0x0016E2F0);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170620}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016E2F0);
}

/* 0x0016E300  static initialiser: CRC("0") */
void sub_0016E300(void)
{
    avpe_verify_enter(0x0016E300);
    m32(0x00304F84) = classgen::CRC(AVPE_STR(0x0024B6BC, "0"));
    ret_void(0);
    avpe_verify_exit(0x0016E300);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
