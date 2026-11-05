/* AVPE-INDEX BEGIN
 * Marine.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 104, class-substr 59, filled-xbox 24, sinit-class 21, filled 17, nearest 3, class 3
 * 231 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00014310  GTaskGetResources::WaitingForShipment()                  [verified] [in: ecx; pops 0]
 *   0x00014320  sub_00014320                                             [verified] [in: ecx; pops 4]
 *   0x000144F0  GTaskMarineRogue::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00014540  sub_00014540                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00014590  sub_00014590                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000145E0  GTaskMarineRogue::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00014610  GTaskMarineRogue::CheckHealth()                          [verified] [in: ecx; pops 0]
 *   0x00014670  GTaskMarineRogue::GoHeal()                               [lifted]  [in: ecx; pops 0]
 *   0x00014920  GTaskMarine::Register(GAIPlayer *, CAITask *)            [verified] [in: ecx; pops 8]
 *   0x00014960  GTaskMarine::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000149B0  sub_000149B0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00014A00  GTaskMarine::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00014A30  GTaskRepair::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00014A80  sub_00014A80                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00014BD0  GTaskMarineHunt::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00014C20  sub_00014C20                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00014C70  GTaskMarineHunt::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00014CA0  GTaskMarineHunt::HaveResources()                         [lifted]  [in: ecx; pops 0]
 *   0x00014D30  GTaskMarineHunt::GetNeed(int, int, GTask * *)            [lifted]  [in: ecx; pops 12]
 *   0x00014DF0  GTaskScoutMarine::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00014E40  sub_00014E40                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00014E90  sub_00014E90                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00014EE0  GTaskScoutMarine::GetParentClassId()                     [verified] [pops 0]
 *   0x00014EF0  GTaskScoutMarine::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00014F20  sub_00014F20                                             [lifted]  [in: ecx; pops 4]
 *   0x00014F40  GTaskGetResourcesMarine::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00014FA0  GTaskGetResourcesMarine::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x00014FD0  GTaskSetUpSentries::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00015020  sub_00015020                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00015070  GTaskSetUpSentries::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000150A0  GTaskSetUpSentries::GetNeed(int, int, GTask * *)         [lifted]  [in: ecx; pops 12]
 *   0x00015100  GTaskSetUpSentries::ProcessTask()                        [lifted]  [in: ecx; pops 0]
 *   0x000153D0  sub_000153D0                                             [verified] [in: ecx; pops 0]
 *   0x000153F0  sub_000153F0                                             [lifted]  [in: ecx,edi,esi; pops 4]
 *   0x00015620  sub_00015620                                             [lifted]  [in: ebx; pops 20; returns eax]
 *   0x00015720  GTaskRepairAtmos::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00015770  sub_00015770                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000157C0  sub_000157C0                                             [verified] [pops 0]
 *   0x000157D0  GTaskRepairAtmos::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00015800  GTaskRepairAtmos::GetNeed(int, int, GTask * *)           [verified] [in: ecx; pops 12]
 *   0x00015820  GTaskRepairAtmos::HaveResources()                        [verified] [in: ecx; pops 0]
 *   0x000158A0  GTaskRepairAtmos::ProcessTask()                          [lifted]  [in: ecx; pops 0]
 *   0x00015A80  sub_00015A80                                             [verified] [in: eax,ecx; pops 0; returns eax]
 *   0x000603A0  GMarinePlayerManager::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edi,edx; pops 12]
 *   0x000603F0  GMarinePlayerManager::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x0006F2F0  GMarine::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x0006F350  GMarine::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x0006F370  GMarine::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4; returns eax]
 *   0x0006F3E0  GMarineCommTech::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0006F430  GMarineCommTech::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0006F460  sub_0006F460                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0006F4F0  GMarineCommTech::~GMarineCommTech()                      [verified] [in: ecx; pops 4]
 *   0x0006F500  sub_0006F500                                             [verified] [in: esi; pops 0]
 *   0x0006F5B0  GMarineCommTech::FindClosestLandingZone()                [lifted]  [in: ebx; pops 4; returns eax]
 *   0x0006F700  GMarineCommTech::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0006FBF0  GMarineCommTech::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x0006FF20  GMarineCommTech::GetAttackPos(CVector &, GWeapon *)      [verified] [in: ecx; pops 8]
 *   0x0006FF70  GMarineCommTech::DoTerminalEffects()                     [verified] [in: ecx; pops 0]
 *   0x0006FFE0  GMarineCommTech::DoKnockout(const CVector &)             [verified] [in: ecx; pops 4]
 *   0x00070010  GMarineCommTech::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJ [lifted]  [in: ecx; pops 8]
 *   0x00070180  GMarineCommTech::StartTerminated()                       [verified] [in: ecx; pops 0]
 *   0x000701A0  GMarineCommTech::ChangePlayer(unsigned short)            [verified] [in: ecx; pops 4]
 *   0x00070210  sub_00070210                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000702A0  sub_000702A0                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x00070360  GMarineCommTech::GetTargetAuroraToken(GUnit *)           [verified] [in: eax,ecx; pops 0; returns eax]
 *   0x000703C0  sub_000703C0                                             [lifted]  [in: ebx; pops 4; returns eax]
 *   0x00070530  sub_00070530                                             [lifted]  [in: eax,edi; pops 0]
 *   0x000705F0  sub_000705F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00070630  sub_00070630                                             [verified] [in: eax; pops 4]
 *   0x00070690  GMarineCommTech::ProcessAuroraReticle(GUnit *)           [lifted]  [in: eax; pops 4]
 *   0x000708B0  GMarineMedic::CanCure()                                  [verified] [in: ecx; pops 0]
 *   0x000708E0  GMarineMedic::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00070940  GMarineMedic::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00070970  sub_00070970                                             [verified] [in: ecx; pops 0]
 *   0x00070990  GMarineMedic::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT [lifted]  [in: ecx; pops 8]
 *   0x00070B50  GMarineInfantry::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00070BB0  GMarineInfantry::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00070BE0  GMarineInfantry::Upgrade()                               [lifted]  [in: ecx; pops 0]
 *   0x00070C00  sub_00070C00                                             [lifted]  [pops 8]
 *   0x00070C50  GMarineInfantry::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x00070CC0  GMarineInfantry::InitWeapons()                           [verified] [in: ecx; pops 0]
 *   0x00070CE0  GMarineInfantry::SuspendWeapons(bool)                    [verified] [in: ecx; pops 4]
 *   0x00070D00  GMarineInfantry::ResumeWeapons()                         [lifted]  [in: ecx; pops 0]
 *   0x00070D20  GMarineInfantry::ProcessCombatSerialization()            [verified] [in: ecx; pops 0]
 *   0x00070D80  GMarinePyro::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00070DE0  GMarinePyro::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00070E10  GMarinePyro::Process()                                   [verified] [in: ecx,edi; pops 0]
 *   0x00070E30  GMarineSmartGunner::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00070E90  GMarineSmartGunner::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x00070EC0  GMarineSniper::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00070F20  GMarineSniper::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00070F50  GMarineSadarTrooper::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00070FB0  GMarineSadarTrooper::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00070FE0  GExoSuit::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x00071040  sub_00071040                                             [verified] [pops 0]
 *   0x00071050  GExoSuit::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x00071080  GExoSuit::OnReceiveMessage(CMessage *)                   [verified] [in: ecx; pops 4]
 *   0x000710A0  GExoSuit::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [verified] [in: ecx; pops 8]
 *   0x000720E0  GMarineWaypointParticleDecal::Create(GObject *, HGOBJECT [verified] [in: ecx,edx; pops 12]
 *   0x00072130  GMarineWaypointParticleDecal::IsDerivedFromClassId(unsig [verified] [pops 4]
 *   0x000728F0  GMarineMoveMarkerParticleDecal::Create(GObject *, HGOBJE [verified] [in: ecx,edx; pops 12]
 *   0x00072940  GMarineMoveMarkerParticleDecal::IsDerivedFromClassId(uns [verified] [pops 4]
 *   0x000A4EC0  GNoMarinePotentialTrigger::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x000A4F10  GNoMarinePotentialTrigger::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x000A4F50  GNoMarinePotentialTrigger::SpecifyEditable(EditableInfo  [verified] [in: eax; pops 4]
 *   0x000A4FC0  GNoMarinePotentialTrigger::Process()                     [lifted]  [in: ecx; pops 0]
 *   0x00152680  sub_00152680                                             [verified] [in: eax; pops 0]
 *   0x001526C0  sub_001526C0                                             [verified] [in: eax; pops 0]
 *   0x00152700  sub_00152700                                             [verified] [in: eax; pops 0]
 *   0x00152740  sub_00152740                                             [verified] [pops 0]
 *   0x00152790  sub_00152790                                             [verified] [in: eax; pops 0]
 *   0x001527D0  sub_001527D0                                             [verified] [in: eax; pops 0]
 *   0x00152810  sub_00152810                                             [verified] [in: eax; pops 0]
 *   0x00152850  sub_00152850                                             [verified] [in: eax; pops 0]
 *   0x00152890  sub_00152890                                             [verified] [in: eax; pops 0]
 *   0x001528D0  sub_001528D0                                             [verified] [in: eax; pops 0]
 *   0x00152910  sub_00152910                                             [verified] [in: eax; pops 0]
 *   0x00152950  sub_00152950                                             [verified] [in: eax; pops 0]
 *   0x00152990  sub_00152990                                             [verified] [in: eax; pops 0]
 *   0x001529D0  sub_001529D0                                             [verified] [in: eax; pops 0]
 *   0x00152A10  sub_00152A10                                             [verified] [in: eax; pops 0]
 *   0x00152A50  sub_00152A50                                             [verified] [in: eax; pops 0]
 *   0x00152A90  sub_00152A90                                             [verified] [in: eax; pops 0]
 *   0x00152AD0  sub_00152AD0                                             [verified] [in: eax; pops 0]
 *   0x00152B10  sub_00152B10                                             [verified] [in: eax; pops 0]
 *   0x00152B50  sub_00152B50                                             [verified] [in: eax; pops 0]
 *   0x00152B90  sub_00152B90                                             [verified] [in: eax; pops 0]
 *   0x00152BD0  sub_00152BD0                                             [verified] [in: eax; pops 0]
 *   0x00152C10  sub_00152C10                                             [verified] [in: eax; pops 0]
 *   0x00152C50  sub_00152C50                                             [verified] [in: eax; pops 0]
 *   0x00152C90  sub_00152C90                                             [verified] [in: eax; pops 0]
 *   0x00152CD0  sub_00152CD0                                             [verified] [in: eax; pops 0]
 *   0x00152D10  sub_00152D10                                             [verified] [in: eax; pops 0]
 *   0x00152D50  sub_00152D50                                             [verified] [in: eax; pops 0]
 *   0x00152D90  sub_00152D90                                             [verified] [in: eax; pops 0]
 *   0x00152DD0  sub_00152DD0                                             [verified] [in: eax; pops 0]
 *   0x00152E10  sub_00152E10                                             [verified] [in: eax; pops 0]
 *   0x00152E50  sub_00152E50                                             [verified] [in: eax; pops 0]
 *   0x00152E90  sub_00152E90                                             [verified] [in: eax; pops 0]
 *   0x00152ED0  sub_00152ED0                                             [verified] [in: eax; pops 0]
 *   0x00152F10  sub_00152F10                                             [verified] [in: eax; pops 0]
 *   0x00152F50  sub_00152F50                                             [verified] [in: eax; pops 0]
 *   0x00152F90  sub_00152F90                                             [verified] [in: eax; pops 0]
 *   0x00152FD0  sub_00152FD0                                             [verified] [in: eax; pops 0]
 *   0x00153010  sub_00153010                                             [verified] [in: eax; pops 0]
 *   0x00153050  sub_00153050                                             [verified] [in: eax; pops 0]
 *   0x00153090  sub_00153090                                             [verified] [in: eax; pops 0]
 *   0x001530D0  sub_001530D0                                             [verified] [in: eax; pops 0]
 *   0x00153110  sub_00153110                                             [verified] [in: eax; pops 0]
 *   0x00153150  sub_00153150                                             [verified] [in: eax; pops 0]
 *   0x00153190  sub_00153190                                             [verified] [in: eax; pops 0]
 *   0x001531D0  sub_001531D0                                             [verified] [in: eax; pops 0]
 *   0x00153210  sub_00153210                                             [verified] [in: eax; pops 0]
 *   0x00153250  sub_00153250                                             [verified] [in: eax; pops 0]
 *   0x00153290  sub_00153290                                             [verified] [in: eax; pops 0]
 *   0x001532D0  sub_001532D0                                             [verified] [in: eax; pops 0]
 *   0x00153310  sub_00153310                                             [verified] [in: eax; pops 0]
 *   0x00153350  sub_00153350                                             [verified] [in: eax; pops 0]
 *   0x00153390  sub_00153390                                             [verified] [in: eax; pops 0]
 *   0x001533D0  sub_001533D0                                             [verified] [in: eax; pops 0]
 *   0x00153410  sub_00153410                                             [verified] [in: eax; pops 0]
 *   0x00153450  sub_00153450                                             [verified] [in: eax; pops 0]
 *   0x00153490  sub_00153490                                             [verified] [in: eax; pops 0]
 *   0x001534D0  sub_001534D0                                             [verified] [in: eax; pops 0]
 *   0x00153510  sub_00153510                                             [verified] [in: eax; pops 0]
 *   0x00153550  sub_00153550                                             [verified] [in: eax; pops 0]
 *   0x00153590  sub_00153590                                             [verified] [in: eax; pops 0]
 *   0x001535D0  sub_001535D0                                             [verified] [in: eax; pops 0]
 *   0x00153610  sub_00153610                                             [verified] [in: eax; pops 0]
 *   0x00153650  sub_00153650                                             [verified] [in: eax; pops 0]
 *   0x00153690  sub_00153690                                             [verified] [in: eax; pops 0]
 *   0x001536D0  sub_001536D0                                             [verified] [in: eax; pops 0]
 *   0x00153710  sub_00153710                                             [verified] [in: eax; pops 0]
 *   0x00153750  sub_00153750                                             [verified] [in: eax; pops 0]
 *   0x00153790  sub_00153790                                             [verified] [in: eax; pops 0]
 *   0x001537D0  sub_001537D0                                             [verified] [in: eax; pops 0]
 *   0x00153810  sub_00153810                                             [verified] [in: eax; pops 0]
 *   0x00153850  sub_00153850                                             [verified] [in: eax; pops 0]
 *   0x00153890  sub_00153890                                             [verified] [in: eax; pops 0]
 *   0x001538D0  sub_001538D0                                             [verified] [in: eax; pops 0]
 *   0x00153910  sub_00153910                                             [verified] [in: eax; pops 0]
 *   0x00153950  sub_00153950                                             [verified] [in: eax; pops 0]
 *   0x00153990  sub_00153990                                             [verified] [pops 0]
 *   0x00153A10  sub_00153A10                                             [verified] [pops 0]
 *   0x00153A80  sub_00153A80                                             [verified] [pops 0]
 *   0x00153B00  sub_00153B00                                             [verified] [pops 0]
 *   0x00153B30  sub_00153B30                                             [verified] [pops 0]
 *   0x00153BC0  sub_00153BC0                                             [verified] [pops 0]
 *   0x00153C40  sub_00153C40                                             [verified] [pops 0]
 *   0x00153C70  sub_00153C70                                             [verified] [pops 0]
 *   0x00153CF0  sub_00153CF0                                             [verified] [pops 0]
 *   0x00153D10  sub_00153D10                                             [verified] [pops 0]
 *   0x00153DA0  sub_00153DA0                                             [verified] [pops 0]
 *   0x00153E40  sub_00153E40                                             [verified] [pops 0]
 *   0x00153EA0  sub_00153EA0                                             [verified] [pops 0]
 *   0x00153F10  sub_00153F10                                             [verified] [pops 0]
 *   0x00153F80  sub_00153F80                                             [verified] [pops 0]
 *   0x00153FE0  sub_00153FE0                                             [verified] [pops 0]
 *   0x00154060  sub_00154060                                             [verified] [pops 0]
 *   0x001540C0  sub_001540C0                                             [verified] [pops 0]
 *   0x00154120  sub_00154120                                             [verified] [pops 0]
 *   0x00154180  sub_00154180                                             [verified] [pops 0]
 *   0x001541E0  sub_001541E0                                             [verified] [pops 0]
 *   0x00154C00  sub_00154C00                                             [lifted]  [in: ecx; pops 0]
 *   0x00155390  sub_00155390                                             [lifted]  [in: ecx; pops 0]
 *   0x00158510  sub_00158510                                             [verified] [pops 0]
 *   0x00158550  sub_00158550                                             [verified] [pops 0]
 *   0x00158570  sub_00158570                                             [verified] [pops 0]
 *   0x001585B0  sub_001585B0                                             [verified] [pops 0]
 *   0x001585D0  sub_001585D0                                             [verified] [pops 0]
 *   0x001585F0  sub_001585F0                                             [verified] [pops 0]
 *   0x00158610  sub_00158610                                             [verified] [pops 0]
 *   0x00158630  sub_00158630                                             [verified] [pops 0]
 *   0x001632E0  sub_001632E0                                             [verified] [pops 0]
 *   0x00163F80  sub_00163F80                                             [verified] [in: eax; pops 0]
 *   0x00163FC0  sub_00163FC0                                             [verified] [in: eax; pops 0]
 *   0x00164000  sub_00164000                                             [verified] [in: eax; pops 0]
 *   0x00164040  sub_00164040                                             [verified] [pops 0]
 *   0x00164090  sub_00164090                                             [verified] [pops 0]
 *   0x00164390  sub_00164390                                             [verified] [pops 0]
 *   0x001643B0  sub_001643B0                                             [verified] [pops 0]
 *   0x001643D0  sub_001643D0                                             [verified] [pops 0]
 *   0x001643F0  sub_001643F0                                             [verified] [pops 0]
 *   0x00164410  sub_00164410                                             [verified] [pops 0]
 *   0x00164430  sub_00164430                                             [verified] [pops 0]
 *   0x00164450  sub_00164450                                             [verified] [pops 0]
 *   0x00164470  sub_00164470                                             [verified] [pops 0]
 *   0x00164490  sub_00164490                                             [verified] [pops 0]
 *   0x00164570  sub_00164570                                             [verified] [pops 0]
 *   0x001646F0  sub_001646F0                                             [verified] [pops 0]
 *   0x00168D40  sub_00168D40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/ZArray.h"

/*
 * Marine.cpp by hand: GMarineCommTech (the marine base unit: it registers
 * itself as a base with its player, owns the supply transport and calls in
 * the aurora strike), the marine unit classes' small overrides and the
 * marine AI tasks. GUnit fields are reached by offset (notes/Unit.md);
 * GMarine's own fields start at 0xD70, a subclass's at 0xD80 (PS2 + 0x50).
 */

namespace avpe {

enum : uint32_t {
    GUnit_ctor            = 0x00032280,   /* edi: this */
    GUnit_dtor            = 0x00032830,   /* ecx: this (the body) */
    GUnit_ChangePlayer    = 0x00033160,   /* ecx: this; (player) */
    GUnit_StartTerminated = 0x000332D0,   /* ecx: this */
    GUnit_DoTerminalEffects = 0x00041E50, /* ecx: this */
    GUnit_DoKnockout      = 0x000426B0,   /* ecx: this; (const CVector &) */
    GUnit_Upgrade         = 0x000329A0,   /* ecx: this */
    GUnit_ResumeWeapons   = 0x0003C8C0,   /* ecx: this */
    GUnit_AttachWeapon    = 0x0003C9A0,   /* eax: weapon; (unit) */
    GUnit_DetachWeapon    = 0x0003CA20,   /* esi: weapon; (unit) */
    GUnit_SerializeWeapon = 0x0003F2D0,   /* ebx: this; (weapon) */
    GUnit_OnReceiveMessage = 0x00039A40,  /* ecx: this; (CMessage *) */
    GAvPObject_GetDwimIndex = 0x00031BB0, /* ecx: this; (CZArray<HGOBJECT> *, HGOBJECT &) */
    GUnit_AddAuroraToken  = 0x0003E470,   /* esi: unit; (HGOBJECT, float) */
    GUnit_IsStunned       = 0x00041AC0,   /* esi: this -> al (SubjectToRapidPain's test probably) */
    GMedic_StopHealing    = 0x0003D650,   /* edi: this */
    GMedic_ClearHealee    = 0x0003D570,   /* edi: this */
    GObject_CreateFromFill = 0x0001E470,  /* (EditableFillData *, GObject *parent) -> object */
    GObject_SetParent     = 0x000D7360,   /* eax: object, edx: parent */
    HGOBJECTArray_Add     = 0x00026F40,   /* ZArray<HGOBJECT>::Add(array, h) */
    GPlayerManager_RegisterBase = 0x0005FAD0, /* al: add, ecx: manager; (HGOBJECT) */
    GPlayerManager_GetAuroraLocation = 0x0005FC90, /* (manager, CVector &) */
    GPlayerManager_UnitCount = 0x0005EED0, /* ebx: class id, esi: manager */
    GTask_dtor            = 0x0001A440,   /* edx: this */
    GTask_GetNeed         = 0x0001A720,   /* ecx: this; (int, int, GTask **) */
    GTask_HaveResources   = 0x0001AD30,   /* ecx: this */
    GTask_SendGoods       = 0x00050360,   /* eax: player, ecx: base; (base, ship, dest) */
    PlaySound             = 0x000E1620,   /* ecx: sound CRC, esi: where; (listener, pos) */
    g_SoundListener       = 0x002F6834,
    g_FOW                 = 0x002F6838,   /* GFOWManager::pThe */
    VT_GTask              = 0x002512E4,
    VT_GMarine            = 0x0023CCEC,
    VT_GMarineCommTech    = 0x0023C2EC,
    g_MedicClassId        = 0x0030730C,
};

/* Virtual calls with the vtable left in eax or edx, as the compiled call
 * sequence (`mov eax, [ecx]; call [eax + n]`) leaves it: the callee may
 * return without touching eax. */
static inline uint32_t vcallA(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
static inline uint32_t vcallD(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {}, Regs r = Regs())
{
    return vcall(obj, slot, pops, args, r.set(EDX, m32(obj)));
}

static inline uint32_t PlayerManagerOf(uint32_t unit) { return m32(unit + 0xABC); }

/* GPlayerManager::RegisterBase(h, false) through its entry. */
static uint32_t UnregisterBase(uint32_t pm, uint32_t h)
{
    return gcall(GPlayerManager_RegisterBase, 4, {h}, regs().set(EAX, g_eax & ~0xFFu).set(ECX, pm));
}

/* GPlayerManager::InitSupplyTransport, inlined: the supply ship from its
 * fill data, once. Returns eax as the compiled code leaves it. */
static uint32_t InitSupplyTransport(uint32_t pm)
{
    uint32_t ship = m32(pm + 0xF8);
    if (ship)
        return ship;
    uint32_t fill = m32(pm + 0x108);
    if (!fill)
        return 0;
    uint32_t o = gcall(GObject_CreateFromFill, 8, {fill, pm});
    m32(pm + 0xF8) = m32(o + 0x18);
    return gcall(GObject_SetParent, 0, {}, regs().set(EAX, o).set(EDX, 0));
}

/* ---- GMarineCommTech -------------------------------------------------- */

/* 0x0006F460  GMarineCommTech::GMarineCommTech() (eax: this; returns this):
 * GMarine's part (the marine flag +0x470), then register as a base and set
 * up the supply transport; the antenna light from its fill data. */
static uint32_t ConstructCommTech(uint32_t self)
{
    GuestFrame saves(4);                                    /* edi */
    gcall(GUnit_ctor, 0, {}, regs().set(EDI, self));
    m32(self) = VT_GMarine;
    if (!g_ClassTableBuild())
        m8(self + 0x470) = 1;
    m32(self) = VT_GMarineCommTech;
    if (g_ClassTableBuild())
        return self;
    GuestFrame s2(4);                                       /* esi */
    if (uint32_t pm = PlayerManagerOf(self)) {
        InitSupplyTransport(pm);
        gcall(HGOBJECTArray_Add, 8, {PlayerManagerOf(self) + 0x3C0, m32(self + 0x18)});
    }
    if (uint32_t fill = m32(self + 0xD88))
        m32(self + 0xD94) = gcall(GObject_CreateFromFill, 8, {fill, self});
    return self;
}

/* 0x0006F500  ~GMarineCommTech body (esi: this): no longer a base of its
 * player; the aurora target loses this CommTech's token. */
static void DestructCommTech(uint32_t self)
{
    GuestFrame f(4);                                        /* a local */
    m32(self) = VT_GMarineCommTech;
    if (!g_ClassTableBuild()) {
        const uint32_t h = m32(self + 0x18);
        const uint32_t pm = (uint16_t)h < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * (uint16_t)h) : 0;
        m32(self + 0xABC) = pm;
        if (pm)
            gcall(GPlayerManager_RegisterBase, 4, {h}, regs().set(EAX, h & ~0xFFu).set(ECX, pm));
        const uint32_t ht = m32(self + 0xDC8);
        f.at<uint32_t>(0) = ht;
        if (uint32_t t = GObject_FromHandle(ht)) {
            uint32_t tok = m32(t + 0x6E8);
            f.at<uint32_t>(0) = m32(self + 0x18);
            for (; tok; tok = m32(tok + 0x10))
                if (m16(tok + 2) == (uint16_t)(m32(self + 0x18) >> 16)) {
                    m32(tok + 8) = 0;
                    break;
                }
        }
        m32(self + 0xDC8) = 0;
    }
    gcall(GUnit_dtor, 0, {}, regs().set(ECX, self));       /* a tail jump */
}

/* 0x0006FF20  GMarineCommTech::GetAttackPos(CVector &, GWeapon *) (ecx:
 * this; ret 8): the aurora weapon fires at the player's aurora location. */
static uint8_t GetAttackPos(uint32_t self, uint32_t out, uint32_t weapon)
{
    if (weapon == m32(self + 0xDB4)) {
        gcall(GPlayerManager_GetAuroraLocation, 8, {PlayerManagerOf(self), out});
        return 1;
    }
    m32(out) = m32(0x00304EDC); m32(out + 4) = m32(0x00304EE0); m32(out + 8) = m32(0x00304EE4);
    return 0;
}

/* 0x00070360  GMarineCommTech::GetTargetAuroraToken(GUnit *) (eax: unit,
 * ecx: this): the unit's aurora token from this CommTech (tokens are keyed
 * by the CommTech's handle index), made if there is none, to run out when
 * this targeting would: 0.5 + TargetingDuration - (now - AuroraTimer). */
static uint32_t GetTargetAuroraToken(uint32_t self, uint32_t unit)
{
    GuestFrame f(4);                                        /* a local */
    if (!unit)
        return 0;
    GuestFrame s(8);                                        /* esi, edi */
    const uint32_t h = m32(self + 0x18);
    s.at<uint32_t>(8) = h;
    for (uint32_t t = m32(unit + 0x6E8); t; t = m32(t + 0x10))
        if (m16(t + 2) == (uint16_t)(h >> 16))
            return t;
    float life = (float)(((double)0.5f + mf(self + 0xDAC)) - ((double)g_GameTime() - mf(self + 0xDB8)));
    s.at<float>(8) = life;
    return gcall(GUnit_AddAuroraToken, 8, {h, s.at<uint32_t>(8)}, regs().set(ESI, unit));
}

/* 0x0006FF70  GMarineCommTech::DoTerminalEffects() (ecx: this): the aurora
 * target's token expires now, the aurora resets, and the CommTech stops
 * being a base; then GUnit's. */
static void DoTerminalEffects(uint32_t self)
{
    GuestFrame f(8);                                        /* a local, esi */
    if (uint32_t ht = m32(self + 0xDC8)) {
        f.at<uint32_t>(4) = ht;
        if (uint32_t t = GObject_FromHandle(ht)) {
            uint32_t tok = gcall_at(0x0006FF95, 0x00070360, 0, {}, regs().set(EAX, t).set(ECX, self));
            if (tok)
                m32(tok + 0xC) = m32(0x002F689C);
        }
        m32(self + 0xDC8) = 0;
    }
    m32(self + 0xDC4) = 0;
    m32(self + 0xDBC) = 0x7F7FFFFF;                         /* FLT_MAX */
    if (uint32_t pm = PlayerManagerOf(self))
        UnregisterBase(pm, m32(self + 0x18));
    gcall(GUnit_DoTerminalEffects, 0, {}, regs().set(ECX, self));   /* a tail jump */
}

/* 0x0006FFE0  GMarineCommTech::DoKnockout(const CVector &) (ecx: this; ret 4) */
static uint32_t DoKnockout(uint32_t self, uint32_t pos)
{
    GuestFrame s(4);                                        /* esi */
    if (uint32_t pm = PlayerManagerOf(self))
        UnregisterBase(pm, m32(self + 0x18));
    return gcall(GUnit_DoKnockout, 4, {pos}, regs().set(ECX, self));
}

/* 0x00070180  GMarineCommTech::StartTerminated() (ecx: this) */
static void StartTerminated(uint32_t self)
{
    {
        GuestFrame s(4);                                    /* esi */
        if (uint32_t pm = PlayerManagerOf(self))
            UnregisterBase(pm, m32(self + 0x18));
    }
    gcall(GUnit_StartTerminated, 0, {}, regs().set(ECX, self));    /* a tail jump */
}

/* 0x000701A0  GMarineCommTech::ChangePlayer(unsigned short) (ecx: this;
 * ret 4): the old player loses the base (its manager is not tested for
 * null), the new one gains it and its supply transport. Returns eax. */
static uint32_t ChangePlayer(uint32_t self, uint32_t player)
{
    GuestFrame s(4);                                        /* esi */
    UnregisterBase(PlayerManagerOf(self), m32(self + 0x18));
    gcall(GUnit_ChangePlayer, 4, {player}, regs().set(ECX, self));
    gcall(HGOBJECTArray_Add, 8, {PlayerManagerOf(self) + 0x3C0, m32(self + 0x18)});
    return InitSupplyTransport(PlayerManagerOf(self));
}

/* 0x00070210  GMarineCommTech::CanDoAurora() (eax: this): alive, not
 * stunned or busy (+0x26B, +0x600, +0x60C, +0x8A2, state 3), and not where
 * the fog of war says it cannot see. Returns al; eax as the original. */
static uint32_t CanDoAurora(uint32_t self)
{
    GuestFrame s(8);                                        /* esi, edi */
    uint32_t eax = vcallA(self, 0x10C / 4, 0);
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    eax = vcallD(self, 0xDC / 4, 0);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    eax = (eax & ~0xFFu) | m8(self + 0x26B);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    eax = gcall(GUnit_IsStunned, 0, {}, regs().set(ESI, self));
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    eax = (eax & ~0xFFu) | m8(self + 0x600);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    eax = m32(self + 0x60C);
    if (eax)
        return eax & ~0xFFu;
    eax = m8(self + 0x8A2);
    if ((uint8_t)eax)
        return 0;
    if (m32(self + 0x474) == 3)
        return eax;
    const uint32_t p = vcallA(self, VS_GetPos, 0);
    const uint32_t fow = m32(g_FOW);
    eax = vcallD(fow, 0x48 / 4, 12, {m32(p), m32(p + 4), m32(p + 8)});
    return (eax & ~0xFFu) | ((uint8_t)eax ? 0 : 1);
}

/* 0x00070630  GMarineCommTech::DoWarningBlink(bool) (eax: this; ret 4):
 * the aurora light flashes; with bSound, the warning sound plays where the
 * CommTech stands if it is seen (vtable +0x25C). Returns eax. */
static uint32_t DoWarningBlink(uint32_t self, uint8_t bSound, uint32_t argslot)
{
    GuestFrame s(4);                                        /* esi */
    uint32_t eax = m32(self + 0xD8C);
    if (eax)
        eax = gcall(GObject_CreateFromFill, 8, {eax, self});
    eax = (eax & ~0xFFu) | bSound;
    if (!bSound)
        return eax;
    GuestFrame s2(8);                                       /* ebx, edi */
    const uint32_t pos = vcallA(self, VS_GetPos, 0);
    const uint32_t snd = m32(self + 0xD84);
    eax = vcallD(self, 0x25C / 4, 4, {1});
    if (!(uint8_t)eax)
        return eax;
    return gcall(PlaySound, 8, {m32(g_SoundListener), pos}, regs().set(ECX, snd).set(ESI, argslot));
}

/* ---- the other marines ------------------------------------------------- */

/* 0x000708B0  GMarineMedic::CanCure() (ecx: this) */
static uint32_t CanCure(uint32_t self)
{
    GuestFrame s(4);                                        /* esi */
    if ((uint8_t)vcallA(self, 0x10C / 4, 0) || m8(self + 0x390))
        return 1;
    return 0;
}

/* 0x00070970  Upgrade, folded for GMarineCommTech and GMarineMedic (ecx:
 * this): GUnit's, then a medic that is healing stops. Returns eax. */
static uint32_t MedicUpgrade(uint32_t self)
{
    GuestFrame s(4);                                        /* edi */
    uint32_t eax = gcall(GUnit_Upgrade, 0, {}, regs().set(ECX, self));
    eax = (eax & ~0xFFu) | m8(self + 0x5DC);
    if (!m8(self + 0x5DC))
        return eax;
    gcall(GMedic_StopHealing, 0, {}, regs().set(EDI, self));
    return gcall(GMedic_ClearHealee, 0, {}, regs().set(EDI, self));
}

/* 0x00070BE0  GMarineInfantry::Upgrade() (ecx: this): the grenade launcher
 * (+0xD80) comes off, then GUnit's. */
static void InfantryUpgrade(uint32_t self)
{
    {
        GuestFrame s(8);                                    /* esi, edi */
        gcall(GUnit_DetachWeapon, 4, {self}, regs().set(ESI, m32(self + 0xD80)));
    }
    gcall(GUnit_Upgrade, 0, {}, regs().set(ECX, self));    /* a tail jump */
}

/* 0x00070C00  GMarineInfantry::LaunchGrenade(HGOBJECT) (this and the
 * target on the stack; ret 8): the launcher fires at the target (an attack
 * order {target, NowhereVector, 0, 0}). Returns eax. */
static uint32_t LaunchGrenade(uint32_t self, uint32_t target)
{
    GuestFrame f(0x18);
    f.at<uint32_t>(0) = target;
    f.at<uint32_t>(4) = m32(0x00304EDC);
    f.at<uint32_t>(8) = m32(0x00304EE0);
    f.at<uint32_t>(0xC) = m32(0x00304EE4);
    f.at<uint32_t>(0x10) = 0;
    f.at<uint32_t>(0x14) = 0;
    return vcallD(m32(self + 0xD80), 0x114 / 4, 4, {f.va(0)});
}

/* 0x00070D00  GMarineInfantry::ResumeWeapons() (ecx: this) */
static uint32_t InfantryResumeWeapons(uint32_t self)
{
    GuestFrame s(4);                                        /* esi */
    gcall(GUnit_ResumeWeapons, 0, {}, regs().set(ECX, self));
    return gcall(GUnit_AttachWeapon, 4, {self}, regs().set(EAX, m32(self + 0xD80)));
}

/* 0x00070D20  GMarineInfantry::ProcessCombatSerialization() (ecx: this):
 * the primary weapon (+0x508), the secondary (+0x894, or +0x898 when
 * upgraded) and, upgraded, the launcher. Returns eax. */
static uint32_t InfantryProcessCombatSerialization(uint32_t self)
{
    GuestFrame s(8);                                        /* ebx, esi */
    gcall(GUnit_SerializeWeapon, 4, {m32(self + 0x508)}, regs().set(EBX, self));
    uint32_t w = m32(self + 0x894);
    if ((uint8_t)vcallD(self, 0x10C / 4, 0) && m32(self + 0x898))
        w = m32(self + 0x898);
    gcall(GUnit_SerializeWeapon, 4, {w}, regs().set(EBX, self));
    uint32_t eax = vcallA(self, 0x10C / 4, 0);
    if (!(uint8_t)eax)
        return eax;
    return gcall(GUnit_SerializeWeapon, 4, {m32(self + 0xD80)}, regs().set(EBX, self));
}

/* 0x00071080  GExoSuit::OnReceiveMessage(CMessage *) (ecx: this; ret 4):
 * message 0x20048 is refused; the rest go to GUnit. */
static uint32_t ExoSuitOnReceiveMessage(uint32_t self, uint32_t msg)
{
    if (m32(msg) == 0x20048)
        return msg & ~0xFFu;
    return gcall(GUnit_OnReceiveMessage, 4, {msg}, regs().set(ECX, self));   /* a tail jump */
}

/* 0x000710A0  GExoSuit::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)
 * (ecx: this; ret 8): GAvPObject's, with index 4 turned into 2. */
static uint32_t ExoSuitGetDwimIndex(uint32_t self, uint32_t list, uint32_t ph)
{
    uint32_t r = gcall(GAvPObject_GetDwimIndex, 8, {list, ph}, regs().set(ECX, self));
    return r == 4 ? 2 : r;
}

/* ---- tasks ------------------------------------------------------------- */

/* 0x00014320  ~GTask body, folded across the GTask family (ecx: this; ret
 * 4, the flags unread): GTask's part, the member array's block. Returns this. */
static uint32_t TaskDestruct(uint32_t self)
{
    m32(self) = VT_GTask;
    gcall(GTask_dtor, 0, {}, regs().set(EDX, self));
    if (uint32_t p = m32(self + 0x58))
        ZFree(p);
    m32(self + 0x58) = 0;
    m32(self) = VT_GObject;
    return self;
}

/* 0x00014920  GTaskMarine::Register(GAIPlayer *, CAITask *) (ecx: this;
 * ret 8): remember the AI player (and its marine view) and the task. */
static uint32_t TaskMarineRegister(uint32_t self, uint32_t ai, uint32_t task)
{
    GuestFrame s(4);                                        /* esi */
    m32(self + 0x50) = ai;
    m32(self + 0x3C) = task;
    m32(self + 0x54) = m32(task + 0x18);
    uint32_t r = gcall(RTDynamicCast, 0, {ai, 0, 0x00284C88, 0x00284E94, 0});
    m32(self + 0x70) = r;
    return r;
}

/* 0x00014610  GTaskMarineRogue::CheckHealth() (ecx: this): with a medic on
 * the side, a unit below 60% health (or a guarded one below 90%) goes to
 * be healed (state 4). */
static void TaskMarineRogueCheckHealth(uint32_t self)
{
    GuestFrame s(12);                                       /* ebx, esi, edi */
    const uint32_t pm = m32(m32(self + 0x50) + 0x4C);
    if (!gcall(GPlayerManager_UnitCount, 0, {}, regs().set(EBX, m32(g_MedicClassId)).set(ESI, pm)))
        return;
    if ((double)mf(self + 0x78) < (double)mf(self + 0x7C) * 0.6f)
        m32(self + 0x70) = 4;
    if (!m32(m32(self + 0x74) + 0x264))
        return;
    if ((double)mf(self + 0x7C) * 0.9f > mf(self + 0x78))
        m32(self + 0x70) = 4;
}

/* 0x00014F20  SendGoods, folded for GTaskGetResourcesMarine/Predator
 * (ecx: this; ret 4). */
static uint32_t TaskSendGoods(uint32_t self, uint32_t dest)
{
    return gcall(GTask_SendGoods, 12, {m32(self + 0x74), m32(self + 0x7C), dest},
                 regs().set(EAX, (uint16_t)m32(self + 0x18)).set(ECX, m32(self + 0x74)));
}

/* 0x00015800  GTaskRepairAtmos::GetNeed(int, int, GTask **) (ecx: this;
 * ret 12): none unless HaveResources found an atmosphere processor. */
static uint32_t TaskRepairAtmosGetNeed(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t eax)
{
    if (!m8(self + 0x78))
        return 0;
    (void)eax;
    return gcall(GTask_GetNeed, 12, {a, b, c}, regs().set(ECX, self));   /* a tail jump */
}

/* 0x00015820  GTaskRepairAtmos::HaveResources() (ecx: this): is there an
 * object of the atmosphere processor class (0x30731C) owned by the task's
 * player? The search filter's globals are set inline. */
static uint32_t TaskRepairAtmosHaveResources(uint32_t self)
{
    GuestFrame s(4);                                        /* esi */
    const uint32_t player = m16(self + 0x18);
    m32(0x00289E08) = m32(0x0027CF60);
    m32(0x00289E04) = 0;
    m32(0x00289E00) = 0;
    if (~player) {
        m32(0x00289E00) = 1;
        m16(0x00289DF8) = (uint16_t)player;
    }
    const uint32_t cls = m32(0x0030731C);
    if (~cls) {
        m32(0x00289E00) |= 2;
        m32(0x00289DFC) = cls;
    }
    if (gcall_at(0x0001587D, 0x000D7A20, 0, {})) {
        m8(self + 0x78) = 1;
        return gcall(GTask_HaveResources, 0, {}, regs().set(ECX, self));   /* a tail jump */
    }
    m8(self + 0x78) = 0;
    return 0;
}

/* 0x00015A80  ZArray<T *, 32>::GetPtr(int) (eax: index, ecx: array) */
static uint32_t ZArrayGetPtr(uint32_t array, int32_t i)
{
    if (i <= (int32_t)m32(array + 4) - 1 && i >= 0)
        return m32(array) + 4 * i;
    return array + 0xC;                                     /* the default element */
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_0006F460(void)
{
    avpe_verify_enter(0x0006F460);
    ret(ConstructCommTech(reg(EAX)), 0);
    avpe_verify_exit(0x0006F460);
}

void sub_0006F500(void)
{
    avpe_verify_enter(0x0006F500);
    DestructCommTech(reg(ESI));
    ret_void(0);
    avpe_verify_exit(0x0006F500);
}

void sub_0006FF20(void)
{
    avpe_verify_enter(0x0006FF20);
    ret_al(GetAttackPos(reg(ECX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x0006FF20);
}

void sub_00070360(void)
{
    avpe_verify_enter(0x00070360);
    ret(GetTargetAuroraToken(reg(ECX), reg(EAX)), 0);
    avpe_verify_exit(0x00070360);
}

void sub_0006FF70(void)
{
    avpe_verify_enter(0x0006FF70);
    DoTerminalEffects(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x0006FF70);
}

void sub_0006FFE0(void)
{
    avpe_verify_enter(0x0006FFE0);
    ret(DoKnockout(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0006FFE0);
}

void sub_00070180(void)
{
    avpe_verify_enter(0x00070180);
    StartTerminated(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00070180);
}

void sub_000701A0(void)
{
    avpe_verify_enter(0x000701A0);
    ret(ChangePlayer(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000701A0);
}

void sub_00070210(void)
{
    avpe_verify_enter(0x00070210);
    uint32_t r = CanDoAurora(reg(EAX));
    g_eax = r;
    ret_al((uint8_t)r, 0);
    avpe_verify_exit(0x00070210);
}

void sub_00070630(void)
{
    avpe_verify_enter(0x00070630);
    ret(DoWarningBlink(reg(EAX), (uint8_t)arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00070630);
}

void sub_000708B0(void)
{
    avpe_verify_enter(0x000708B0);
    ret(CanCure(reg(ECX)), 0);
    avpe_verify_exit(0x000708B0);
}

void sub_00070970(void)
{
    avpe_verify_enter(0x00070970);
    ret(MedicUpgrade(reg(ECX)), 0);
    avpe_verify_exit(0x00070970);
}

void handwritten_00070BE0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00070BE0);
    InfantryUpgrade(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00070BE0);
}

void sub_00070C00(void)
{
    avpe_verify_enter(0x00070C00);
    ret(LaunchGrenade(arg(0), arg(1)), 8);
    avpe_verify_exit(0x00070C00);
}

void handwritten_00070D00(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00070D00);
    ret(InfantryResumeWeapons(reg(ECX)), 0);
    avpe_verify_exit(0x00070D00);
}

void sub_00070D20(void)
{
    avpe_verify_enter(0x00070D20);
    ret(InfantryProcessCombatSerialization(reg(ECX)), 0);
    avpe_verify_exit(0x00070D20);
}

void sub_00071080(void)
{
    avpe_verify_enter(0x00071080);
    ret(ExoSuitOnReceiveMessage(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00071080);
}

void sub_000710A0(void)
{
    avpe_verify_enter(0x000710A0);
    ret(ExoSuitGetDwimIndex(reg(ECX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x000710A0);
}

void sub_00014320(void)
{
    avpe_verify_enter(0x00014320);
    ret(TaskDestruct(reg(ECX)), 4);
    avpe_verify_exit(0x00014320);
}

void sub_00014920(void)
{
    avpe_verify_enter(0x00014920);
    ret(TaskMarineRegister(reg(ECX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x00014920);
}

void sub_00014610(void)
{
    avpe_verify_enter(0x00014610);
    TaskMarineRogueCheckHealth(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00014610);
}

void sub_00015800(void)
{
    avpe_verify_enter(0x00015800);
    ret(TaskRepairAtmosGetNeed(reg(ECX), arg(0), arg(1), arg(2), g_eax), 12);
    avpe_verify_exit(0x00015800);
}

void sub_00015820(void)
{
    avpe_verify_enter(0x00015820);
    ret(TaskRepairAtmosHaveResources(reg(ECX)), 0);
    avpe_verify_exit(0x00015820);
}

void sub_00015A80(void)
{
    avpe_verify_enter(0x00015A80);
    ret(ZArrayGetPtr(reg(ECX), (int32_t)reg(EAX)), 0);
    avpe_verify_exit(0x00015A80);
}

} // extern "C"




namespace {
/* eax after `fnstsw ax` comparing a with b, `live` values left loaded */
inline uint32_t FnstswAxM(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}
} // namespace
#include <cmath>
#include <cstring>
namespace { inline uint32_t DynCastM(uint32_t o, uint32_t from, uint32_t to, Regs r = Regs()) { return gcall(0x001474DA, 0, {o, 0, from, to, 0}, r); } }
namespace { inline uint32_t fbitsM(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; } }
#include "avpe/classgen.h"

namespace {

/* 0x000A4FC0  GNoMarinePotentialTrigger::Process: GTrigger's; active and
 * armed (+0x15C, +0x1B0) with no earlier result already true (0xA0290):
 * the watched player (+0x24C, player 1 by default) still has potential
 * while its manager has something queued (+0xE8 > 0) or any live GMarine
 * of its own is not a synthetic, or is a synthetic that slot 105 says is
 * not done; then the trigger stays clear (+0x170), else it is set. al:
 * false. */
uint32_t GNoMarinePotentialTrigger_Process(uint32_t self)
{
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    uint32_t eax = gcall_at(0x000A4FCB, 0x000A0310, 0, {}, regs().set(ECX, self).set(EBX, self));   /* GTrigger::Process */
    if (!m8(self + 0x15C) || !m8(self + 0x1B0))
        return eax & ~0xFFu;
    uint32_t first = (int32_t)(m32(self + 0x180) - 1) >= 0 ? m32(self + 0x17C) : self + 0x188;
    if (m32(first)) {
        uint32_t r = gcall_at(0x000A500C, 0x000A0290, 0, {}, regs().set(ESI, self).set(EDX, 0).set(EAX, first).set(EBX, self));   /* a result true? */
        if ((uint8_t)r)
            return r & ~0xFFu;
    }
    if (!m32(self + 0x24C))
        m32(self + 0x24C) = 1;
    auto found = [&](uint32_t e) {
        m8(self + 0x170) = 0;
        return e & ~0xFFu;
    };
    uint32_t idx = m16(self + 0x24C);
    uint32_t pm = idx < 0x20 ? m32(m32(0x002F6AE4) + 4 * idx + 0x74) : 0;
    if ((int32_t)m32(pm + 0xE8) > 0)
        return found(pm);
    const uint32_t marine = classgen::CRC(AVPE_STR(0x0023D100, "GMarine"));
    const uint32_t player = m32(self + 0x24C);
    m32(0x00289E08) = m32(0x0027CF60);
    m32(0x00289E04) = 0;
    m32(0x00289E00) = 4;
    if (~player) {
        m32(0x00289E00) = 5;
        m16(0x00289DF8) = (uint16_t)player;
    }
    uint32_t o = gcall(0x000D7A20, 0, {}, regs().set(EAX, player).set(ECX, m32(0x0027CF60)).set(EDX, ~player).set(EBP, marine).set(EBX, self));   /* GObject::SearchNext */
    while (o) {
        if ((uint8_t)vcall(o, 0x1C / 4, 4, {marine}, regs().set(EAX, m32(o)).set(ECX, o).set(EDI, o).set(EBP, marine).set(EBX, self))   /* IsDerivedFromClassId */
            && !m8(o + 0x26D) && !m8(o + 0x26A)) {
            uint32_t cls = m32(o + 0x24) ? m32(m32(o + 0x24)) : 0;
            uint32_t synth = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
            if (cls != synth)
                return found(synth);
            uint32_t r = vcall(o, 0x1A4 / 4, 0, {}, regs().set(EDX, m32(o)).set(ECX, o).set(ESI, cls).set(EDI, o).set(EBP, marine).set(EBX, self));
            if (!(uint8_t)r)
                return found(r);
        }
        o = gcall(0x000D7A20, 0, {}, regs().set(EDI, o).set(EBP, marine).set(EBX, self));
    }
    m8(self + 0x170) = 1;
    return 0;
}

} // namespace

extern "C" {
void sub_000A4FC0(void) { avpe_verify_enter(0x000A4FC0); ret(GNoMarinePotentialTrigger_Process(reg(ECX)), 0); avpe_verify_exit(0x000A4FC0); }
} // extern "C"


extern "C" {

/* 0x00154C00  static initialiser: one of the two AI task tables (records of the task name's CRC, two weights, flags, a time, a creator; generated by sigen.py from its machine code) */
void sub_00154C00(void)
{
    avpe_verify_enter(0x00154C00);
    m32(0x00308260) = classgen::CRC(AVPE_STR(0x00251674, "GTaskCreateEggSack"));
    m32(0x00308270) = m32(0x002070C0);
    m32(0x00308264) = 0x41200000;
    m32(0x00308268) = 0x40000000;
    m32(0x0030826C) = 1;
    m32(0x00308274) = 1;
    m32(0x00308278) = 0x0027DE90;
    m32(0x0030827C) = 0x00000000;
    m32(0x00308280) = 0x00000000;
    m32(0x00308284) = 0;
    m32(0x00308288) = classgen::CRC(AVPE_STR(0x00251688, "GTaskMakeHive"));
    m32(0x00308298) = m32(0x002070C0);
    m32(0x0030828C) = 0x41080000;
    m32(0x00308290) = 0x40000000;
    m32(0x00308294) = 1;
    m32(0x0030829C) = 0x00000002;
    m32(0x003082A0) = 0x0027DF20;
    m32(0x003082A4) = 0x00000000;
    m32(0x003082A8) = 0x00000000;
    m32(0x003082AC) = 0;
    m32(0x003082B0) = classgen::CRC(AVPE_STR(0x00251698, "GTaskMoveEggs"));
    m32(0x003082C0) = m32(0x002070C0);
    m32(0x003082B4) = 0x40A00000;
    m32(0x003082B8) = 0x3F000000;
    m32(0x003082BC) = 1;
    m32(0x003082C4) = 1;
    m32(0x003082C8) = 0x00307B58;
    m32(0x003082CC) = 0x00000000;
    m32(0x003082D0) = 0x00000000;
    m32(0x003082D4) = 0;
    m32(0x003082D8) = classgen::CRC(AVPE_STR(0x002516A8, "GEmbarkCarrier"));
    m32(0x003082E8) = m32(0x002070C0);
    m32(0x003082DC) = 0x409CCCCD;
    m32(0x003082E0) = 0x40400000;
    m32(0x003082E4) = 1;
    m32(0x003082EC) = 0;
    m32(0x003082F0) = 0x0027DFB0;
    m32(0x003082F4) = 0x00000000;
    m32(0x003082F8) = 0x00000000;
    m32(0x003082FC) = 0;
    m32(0x00308300) = classgen::CRC(AVPE_STR(0x002516B8, "GTaskMakePraetorians"));
    m32(0x00308310) = m32(0x002070C0);
    m32(0x00308304) = 0x40900000;
    m32(0x00308308) = 0x400CCCCD;
    m32(0x0030830C) = 1;
    m32(0x00308314) = 0x00000003;
    m32(0x00308318) = 0x0027DFF8;
    m32(0x0030831C) = 0x00000000;
    m32(0x00308320) = 0x00000000;
    m32(0x00308324) = 0;
    m32(0x00308328) = classgen::CRC(AVPE_STR(0x002516D0, "GTaskAlienBackupBase"));
    m32(0x00308338) = m32(0x002070C0);
    m32(0x0030832C) = 0x404CCCCD;
    m32(0x00308330) = 0x41033333;
    m32(0x00308334) = 1;
    m32(0x0030833C) = 1;
    m32(0x00308340) = 0x0027E040;
    m32(0x00308344) = 0x00000000;
    m32(0x00308348) = 0x00000000;
    m32(0x0030834C) = 0;
    m32(0x00308350) = classgen::CRC(AVPE_STR(0x002516E8, "GTaskGetResourcesAlien"));
    m32(0x00308354) = 0x40400000;
    m32(0x00308358) = 0x3FC00000;
    m32(0x0030835C) = 1;
    m32(0x00308360) = 0x3E99999A;
    m32(0x00308364) = 0;
    m32(0x00308368) = 0x00307BE8;
    m32(0x0030836C) = 0x00000000;
    m32(0x00308370) = 0x00000000;
    m32(0x00308374) = 0;
    m32(0x00308378) = classgen::CRC(AVPE_STR(0x002516E8, "GTaskGetResourcesAlien"));
    m32(0x0030837C) = 0x40333333;
    m32(0x00308380) = 0x40200000;
    m32(0x00308384) = 1;
    m32(0x00308388) = 0x3F000000;
    m32(0x0030838C) = 0;
    m32(0x00308390) = 0x0027DFB0;
    m32(0x00308394) = 0x00000000;
    m32(0x00308398) = 0x00000000;
    m32(0x0030839C) = 0;
    m32(0x003083A0) = classgen::CRC(AVPE_STR(0x00251700, "GTaskOpenEggs"));
    m32(0x003083A4) = 0x4019999A;
    m32(0x003083A8) = 0x3F800000;
    m32(0x003083AC) = 1;
    m32(0x003083B0) = 0x3E99999A;
    m32(0x003083B4) = 0;
    m32(0x003083B8) = 0x0027DF68;
    m32(0x003083BC) = 0x00000000;
    m32(0x003083C0) = 0x00000000;
    m32(0x003083C4) = 0;
    m32(0x003083C8) = classgen::CRC(AVPE_STR(0x00251710, "GTaskAlienDefensePoints"));
    m32(0x003083D8) = m32(0x002070C0);
    m32(0x003083CC) = 0x400CCCCD;
    m32(0x003083D0) = 0x3F19999A;
    m32(0x003083D4) = 0;
    m32(0x003083DC) = 0;
    m32(0x003083E0) = 0x0027DFB0;
    m32(0x003083E4) = 0x00000000;
    m32(0x003083E8) = 0x00000000;
    m32(0x003083EC) = 0;
    m32(0x003083F0) = classgen::CRC(AVPE_STR(0x00251728, "GTaskAlienHunt"));
    m32(0x003083F4) = 0x40000000;
    m32(0x003083F8) = 0x3F800000;
    m32(0x003083FC) = 1;
    m32(0x00308400) = 0x3E99999A;
    m32(0x00308404) = 0;
    m32(0x00308408) = 0x00307BE8;
    m32(0x0030840C) = 0x3F99999A;
    m32(0x00308410) = 0x00000000;
    m32(0x00308414) = 0;
    m32(0x00308418) = classgen::CRC(AVPE_STR(0x00251738, "GTaskGuardQueen"));
    m32(0x00308428) = m32(0x002070C0);
    m32(0x0030841C) = 0x3FD9999A;
    m32(0x00308420) = 0x3F000000;
    m32(0x00308424) = 1;
    m32(0x0030842C) = 0x00000002;
    m32(0x00308430) = 0x0027DED8;
    m32(0x00308434) = 0x00000000;
    m32(0x00308438) = 0x00000000;
    m32(0x0030843C) = 0;
    m32(0x00308440) = classgen::CRC(AVPE_STR(0x00251748, "GTaskMakeQueen"));
    m32(0x0030844C) = 1;
    m32(0x00308444) = 0x3FC00000;
    m32(0x00308448) = 0x3E4CCCCD;
    m32(0x00308450) = m32(0x002070C0);
    m32(0x00308454) = 0;
    m32(0x00308458) = 0;
    m32(0x0030845C) = 0x40000000;
    m32(0x00308460) = 0x40400000;
    m32(0x00308464) = 0;
    m32(0x00308468) = 0;
    m32(0x0030846C) = 0x00000000;
    m32(0x00308470) = 0x00000000;
    m32(0x00308474) = 0;
    m32(0x00308478) = 0x00000000;
    m32(0x0030847C) = 0;
    m32(0x00308480) = 0;
    m32(0x00308484) = 0x00000000;
    m32(0x00308488) = 0x00000000;
    m32(0x0030848C) = 0;
    ret_void(0);
    avpe_verify_exit(0x00154C00);
}

/* 0x00155390  static initialiser: the other AI task table (generated from its machine code) */
void sub_00155390(void)
{
    avpe_verify_enter(0x00155390);
    m32(0x00308490) = classgen::CRC(AVPE_STR(0x00251674, "GTaskCreateEggSack"));
    m32(0x003084A0) = m32(0x002070C0);
    m32(0x00308494) = 0x41200000;
    m32(0x00308498) = 0x40000000;
    m32(0x0030849C) = 1;
    m32(0x003084A4) = 1;
    m32(0x003084A8) = 0x0027DE90;
    m32(0x003084AC) = 0x00000000;
    m32(0x003084B0) = 0x00000000;
    m32(0x003084B4) = 0;
    m32(0x003084B8) = classgen::CRC(AVPE_STR(0x00251688, "GTaskMakeHive"));
    m32(0x003084C8) = m32(0x002070C0);
    m32(0x003084BC) = 0x41080000;
    m32(0x003084C0) = 0x40000000;
    m32(0x003084C4) = 1;
    m32(0x003084CC) = 0x00000003;
    m32(0x003084D0) = 0x0027DF20;
    m32(0x003084D4) = 0x00000000;
    m32(0x003084D8) = 0x00000000;
    m32(0x003084DC) = 0;
    m32(0x003084E0) = classgen::CRC(AVPE_STR(0x00251698, "GTaskMoveEggs"));
    m32(0x003084F0) = m32(0x002070C0);
    m32(0x003084E4) = 0x40A00000;
    m32(0x003084E8) = 0x3F000000;
    m32(0x003084EC) = 1;
    m32(0x003084F4) = 1;
    m32(0x003084F8) = 0x00307B58;
    m32(0x003084FC) = 0x00000000;
    m32(0x00308500) = 0x00000000;
    m32(0x00308504) = 0;
    m32(0x00308508) = classgen::CRC(AVPE_STR(0x002516A8, "GEmbarkCarrier"));
    m32(0x00308518) = m32(0x002070C0);
    m32(0x0030850C) = 0x409CCCCD;
    m32(0x00308510) = 0x40400000;
    m32(0x00308514) = 1;
    m32(0x0030851C) = 0;
    m32(0x00308520) = 0x0027DFB0;
    m32(0x00308524) = 0x00000000;
    m32(0x00308528) = 0x00000000;
    m32(0x0030852C) = 0;
    m32(0x00308530) = classgen::CRC(AVPE_STR(0x002516B8, "GTaskMakePraetorians"));
    m32(0x00308540) = m32(0x002070C0);
    m32(0x00308534) = 0x40900000;
    m32(0x00308538) = 0x400CCCCD;
    m32(0x0030853C) = 1;
    m32(0x00308544) = 0x00000005;
    m32(0x00308548) = 0x0027DFF8;
    m32(0x0030854C) = 0x00000000;
    m32(0x00308550) = 0x00000000;
    m32(0x00308554) = 0;
    m32(0x00308558) = classgen::CRC(AVPE_STR(0x002516D0, "GTaskAlienBackupBase"));
    m32(0x00308568) = m32(0x002070C0);
    m32(0x0030855C) = 0x404CCCCD;
    m32(0x00308560) = 0x41033333;
    m32(0x00308564) = 1;
    m32(0x0030856C) = 1;
    m32(0x00308570) = 0x0027E040;
    m32(0x00308574) = 0x00000000;
    m32(0x00308578) = 0x00000000;
    m32(0x0030857C) = 0;
    m32(0x00308580) = classgen::CRC(AVPE_STR(0x002516E8, "GTaskGetResourcesAlien"));
    m32(0x00308584) = 0x40400000;
    m32(0x00308588) = 0x3FC00000;
    m32(0x0030858C) = 1;
    m32(0x00308590) = 0x3E8A3D71;
    m32(0x00308594) = 0;
    m32(0x00308598) = 0x00307BE8;
    m32(0x0030859C) = 0x00000000;
    m32(0x003085A0) = 0x00000000;
    m32(0x003085A4) = 0;
    m32(0x003085A8) = classgen::CRC(AVPE_STR(0x002516E8, "GTaskGetResourcesAlien"));
    m32(0x003085AC) = 0x4039999A;
    m32(0x003085B0) = 0x40200000;
    m32(0x003085B4) = 1;
    m32(0x003085B8) = 0x3F000000;
    m32(0x003085BC) = 0;
    m32(0x003085C0) = 0x0027DFB0;
    m32(0x003085C4) = 0x00000000;
    m32(0x003085C8) = 0x00000000;
    m32(0x003085CC) = 0;
    m32(0x003085D0) = classgen::CRC(AVPE_STR(0x00251700, "GTaskOpenEggs"));
    m32(0x003085D4) = 0x4019999A;
    m32(0x003085D8) = 0x3F800000;
    m32(0x003085DC) = 1;
    m32(0x003085E0) = 0x3E99999A;
    m32(0x003085E4) = 0;
    m32(0x003085E8) = 0x0027DF68;
    m32(0x003085EC) = 0x00000000;
    m32(0x003085F0) = 0x00000000;
    m32(0x003085F4) = 0;
    m32(0x003085F8) = classgen::CRC(AVPE_STR(0x00251710, "GTaskAlienDefensePoints"));
    m32(0x00308608) = m32(0x002070C0);
    m32(0x003085FC) = 0x400CCCCD;
    m32(0x00308600) = 0x3F19999A;
    m32(0x00308604) = 0;
    m32(0x0030860C) = 0;
    m32(0x00308610) = 0x0027DFB0;
    m32(0x00308614) = 0x00000000;
    m32(0x00308618) = 0x00000000;
    m32(0x0030861C) = 0;
    m32(0x00308620) = classgen::CRC(AVPE_STR(0x00251728, "GTaskAlienHunt"));
    m32(0x00308624) = 0x40000000;
    m32(0x00308628) = 0x3F800000;
    m32(0x0030862C) = 1;
    m32(0x00308630) = 0x3E8A3D71;
    m32(0x00308634) = 0;
    m32(0x00308638) = 0x00307BE8;
    m32(0x0030863C) = 0x3FA66666;
    m32(0x00308640) = 0x00000000;
    m32(0x00308644) = 0;
    m32(0x00308648) = classgen::CRC(AVPE_STR(0x00251738, "GTaskGuardQueen"));
    m32(0x00308658) = m32(0x002070C0);
    m32(0x0030864C) = 0x3FCCCCCD;
    m32(0x00308650) = 0x3F000000;
    m32(0x00308654) = 1;
    m32(0x0030865C) = 0x00000003;
    m32(0x00308660) = 0x0027DED8;
    m32(0x00308664) = 0x00000000;
    m32(0x00308668) = 0x00000000;
    m32(0x0030866C) = 0;
    m32(0x00308670) = classgen::CRC(AVPE_STR(0x00251748, "GTaskMakeQueen"));
    m32(0x0030867C) = 1;
    m32(0x00308674) = 0x3FC00000;
    m32(0x00308678) = 0x3E4CCCCD;
    m32(0x00308680) = m32(0x002070C0);
    m32(0x00308684) = 0;
    m32(0x00308688) = 0;
    m32(0x0030868C) = 0x40400000;
    m32(0x00308690) = 0x40800000;
    m32(0x00308694) = 0;
    m32(0x00308698) = 0;
    m32(0x0030869C) = 0x00000000;
    m32(0x003086A0) = 0x00000000;
    m32(0x003086A4) = 0;
    m32(0x003086A8) = 0x00000000;
    m32(0x003086AC) = 0;
    m32(0x003086B0) = 0;
    m32(0x003086B4) = 0x00000000;
    m32(0x003086B8) = 0x00000000;
    m32(0x003086BC) = 0;
    ret_void(0);
    avpe_verify_exit(0x00155390);
}

} // extern "C"


namespace {

/* 0x000702A0  GMarineCommTech::CanAuroraTarget(GUnit *) (eax: the unit,
 * ecx: this): a unit not already marked (+0x8F4), within the aurora
 * weapon's range (its stats +0xF8, with fatness), not slot 106 nor
 * slot 55, that it can see (slot 151, for its player) and the renderer
 * does not cull (slot 18 on 0x2F6838), and whose handle (+0x258) names no
 * object. al. */
uint32_t GMarineCommTech_CanAuroraTarget(uint32_t self, uint32_t u)
{
    GuestPush s{g_ecx, g_ebx, g_esi, g_edi};                 /* push ecx: a local */
    const uint32_t local = s.va(0xC);
    if (!u)
        return 0;
    if (uint32_t m = m32(u + 0x8F4))
        return m & ~0xFFu;
    uint32_t range = m32(m32(m32(self + 0xDB4) + 0x310) + 0xF8);
    uint32_t r = gcall_at(0x000702DA, 0x000D8D40, 8, {self, range}, regs().set(EAX, 0).set(ESI, 0).set(EDI, u).set(EBX, self).set(ECX, range));   /* IsInRangeWithFatness */
    if (!(uint8_t)r)
        return r & ~0xFFu;
    r = vcall(u, 0x1A8 / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(ESI, 0).set(EDI, u).set(EBX, self));
    if ((uint8_t)r)
        return r & ~0xFFu;
    r = vcall(u, 0xDC / 4, 0, {}, regs().set(EAX, m32(u)).set(ECX, u).set(ESI, 0).set(EDI, u).set(EBX, self));
    if ((uint8_t)r)
        return r & ~0xFFu;
    uint32_t h = m32(self + 0x18);
    r = vcall(u, 0x25C / 4, 4, {h & 0xFFFF}, regs().set(EDX, m32(u)).set(ECX, u).set(EAX, h & 0xFFFF).set(ESI, 0).set(EDI, u).set(EBX, h));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    uint32_t p = vcall(u, 0x4C / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(ESI, 0).set(EDI, u).set(EBX, h));   /* GetPos */
    uint32_t rd = m32(0x002F6838);
    r = vcall(rd, 0x48 / 4, 12, {m32(p), m32(p + 4), m32(p + 8)},
              regs().set(EDX, m32(rd)).set(ECX, rd).set(EAX, m32(p + 8)).set(EBX, m32(p + 4)).set(ESI, g_esp - 12).set(EDI, u));
    if ((uint8_t)r)
        return r & ~0xFFu;
    uint32_t hh = m32(u + 0x258);
    m32(local) = hh;
    uint32_t o = m32(0x00289E40 + 4 * (hh >> 16));
    return (o & ~0xFFu) | (o == 0);
}

/* 0x00070530  (eax: the target, edi: the comm tech) The aurora's damage
 * on the target: a harm message (0x43, kind 6) from the tech's weapon
 * (+0xDB4) built by the player manager's aurora damage (0x5FC90), the
 * direction from the target to itself (0x5CC60), then the target's
 * GetHitDamage (0x3C5F0). st0: the damage (+8 of the result). */
double GMarineCommTech_AuroraDamage(uint32_t t, uint32_t ct)
{
    GuestFrame f(0x68);
    GuestPush s{g_ebx, g_esi};                               /* push ebx, esi */
    const uint32_t L = g_esp;
    const uint32_t th = m32(t + 0x18);
    m32(L + 0x1C) = 0x43;
    m8(L + 0x24) = 6;
    gcall_at(0x00070550, 0x00049660, 0, {}, regs().set(EAX, L + 0x1C).set(ESI, t).set(EBX, th).set(EDI, ct));   /* the message's init */
    uint32_t wh = m32(m32(ct + 0xDB4) + 0x18), pm = m32(ct + 0xABC);
    m32(L + 0x28) = m32(ct + 0x18);
    m32(L + 0x20) = th;
    m32(L + 0x2C) = th;
    m32(L + 0x30) = wh;
    gcall_at(0x0007057D, 0x0005FC90, 8, {pm, L + 0x34}, regs().set(EAX, L + 0x34).set(ECX, pm).set(EDX, wh).set(ESI, t).set(EBX, th).set(EDI, ct));
    uint32_t p = vcall(t, 0x4C / 4, 0, {}, regs().set(EDX, m32(t)).set(ECX, t).set(ESI, t).set(EBX, th).set(EDI, ct));   /* GetPos */
    m32(L + 0x40) = m32(p);
    m32(L + 0x44) = m32(p + 4);
    m32(L + 0x48) = m32(p + 8);
    p = vcall(t, 0x4C / 4, 0, {}, regs().set(EDX, m32(t)).set(ECX, t).set(EAX, m32(p + 8)).set(ESI, t).set(EBX, th).set(EDI, ct));
    m32(L + 0x4C) = m32(p);
    m32(L + 0x54) = m32(p + 8);
    m32(L + 0x50) = m32(p + 4);
    gcall_at(0x000705C4, 0x0005CC60, 0, {}, regs().set(ESI, L + 0x58).set(EAX, L + 0x4C).set(ECX, L + 0x34).set(EDX, m32(p + 4)).set(EBX, th).set(EDI, ct));   /* the direction */
    m32(L + 0x6C) = 0;
    gcall_at(0x000705DA, 0x0003C5F0, 4, {L + 8}, regs().set(ESI, L + 0x1C).set(ECX, L + 8).set(EBX, th).set(EDI, ct));   /* GetHitDamage */
    return mf(L + 0x10);
}

} // namespace

extern "C" {
void sub_000702A0(void) { avpe_verify_enter(0x000702A0); ret(GMarineCommTech_CanAuroraTarget(reg(ECX), reg(EAX)), 0); avpe_verify_exit(0x000702A0); }
void sub_00070530(void) { avpe_verify_enter(0x00070530); double d = GMarineCommTech_AuroraDamage(reg(EAX), reg(EDI)); ret_st0(d, 0); avpe_verify_exit(0x00070530); }
} // extern "C"


namespace {

/* 0x000703C0  GMarineCommTech::FindAuroraTarget(HGOBJECT *out) (ebx:
 * this): the units around it in the aurora weapon's range (filter
 * 0xE002E against its player) that it can target (0x702A0); for each, the
 * aurora's damage (0x70530) capped by what the unit's health has left
 * after the auroras already on it (+0x6EC of them); the unit taking the
 * most is the answer (0 if none). The search array (0x305FD0) is made on
 * first use. Returns out. */
uint32_t GMarineCommTech_FindAuroraTarget(uint32_t ct, uint32_t out)
{
    GuestFrame f(0x28);
    GuestPush s{g_ebp, g_esi, g_edi};                        /* push ebp, esi, edi */
    const uint32_t L = g_esp;
    if (!m32(0x002F699C)) {
        uint32_t key = m32(0x00305FE0);
        uint32_t e = gcall_at(0x000703DC, 0x000D6BB0, 0, {}, regs().set(EDI, key).set(ESI, 0).set(EBX, ct));   /* GObject::FindClassType */
        if (e)
            gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EDX, e).set(ECX, 0).set(EAX, e).set(EDI, key).set(ESI, 0).set(EBX, ct));   /* its Create */
    }
    m32(0x00305FD4) = 0;
    uint32_t pos = vcall(ct, 0x4C / 4, 0, {}, regs().set(EAX, m32(ct)).set(ECX, ct).set(ESI, 0).set(EBX, ct));   /* GetPos */
    uint32_t h = m32(ct + 0x18), w = m32(ct + 0xDB4);
    m16(L + 0x24) = (uint16_t)h;
    m32(L + 0x2C) = h;
    m32(L + 0x28) = 0xE002E;
    m32(L + 0x30) = 0;
    uint32_t range = m32(m32(w + 0x310) + 0xF8);
    gcall_at(0x0007043D, 0x000DD2B0, 20, {0x00305FD0, pos, range, 0x0002FAA0, L + 0x24},
          regs().set(EDI, m32(0x002CC2F8)).set(EAX, pos).set(ECX, m32(w + 0x310)).set(EDX, range).set(ESI, 0).set(EBX, ct));   /* GSectionMgr::GetHandles */
    const int32_t n = (int32_t)m32(0x00305FD4);
    m32(L + 0x20) = (uint32_t)n;
    if (!n) {
        m32(out) = 0;
        return out;
    }
    m32(L + 0x1C) = 0;
    m32(L + 0x18) = 0;
    for (int32_t i = 0; i < n; i++) {
        int32_t last = (int32_t)m32(0x00305FD4) - 1;
        uint32_t el = (i <= last && i >= 0) ? m32(0x00305FD0) + 4 * i : 0x00305FDC;
        uint32_t hu = m32(el);
        uint32_t u = m32(0x00289E40 + 4 * (hu >> 16));
        m32(L + 0x14) = hu;
        if (!(uint8_t)gcall_at(0x000704A9, 0x000702A0, 0, {}, regs().set(EAX, u).set(ECX, ct).set(EDX, hu >> 16).set(ESI, u).set(EBP, i).set(EBX, ct)))
            continue;
        gcall_at(0x000704B6, 0x00070530, 0, {}, regs().set(EAX, u).set(EDI, ct).set(ESI, u).set(EBP, i).set(EBX, ct));
        mf(L + 0xC) = (float)fpop();
        vcall(u, 0x90 / 4, 0, {}, regs().set(EAX, m32(u)).set(ECX, u).set(EDI, ct).set(ESI, u).set(EBP, i).set(EBX, ct));   /* GetHealth */
        double health = fpop();
        mf(L + 0x10) = (float)(health - (double)(int32_t)m32(u + 0x6EC) * mf(L + 0xC));
        float v = mf(L + 0xC) <= mf(L + 0x10) ? mf(L + 0xC) : mf(L + 0x10);
        if (!(v <= mf(L + 0x18))) {
            mf(L + 0x18) = v;
            m32(L + 0x1C) = hu;
        }
    }
    m32(out) = m32(L + 0x1C);
    return out;
}

} // namespace

extern "C" {
void sub_000703C0(void) { avpe_verify_enter(0x000703C0); ret(GMarineCommTech_FindAuroraTarget(reg(EBX), arg(0)), 4); avpe_verify_exit(0x000703C0); }
} // extern "C"


namespace {

/* 0x00070690  GMarineCommTech::ProcessAuroraReticle(GUnit *target) (eax:
 * this): the target's aurora token (0x70360) carries the reticle (+8).
 * With none yet, one is made (its class at +0xD90) at the tech, raised
 * 0x206D68 over the ground. Otherwise the reticle moves toward the target
 * at +0xDA0 per second since +0xD60 (zero distance: it stays), not past
 * it (overshooting in the plane it lands on the target), and is set on
 * the ground plus 0x206D68 there. */
uint32_t GMarineCommTech_ProcessAuroraReticle(uint32_t ct, uint32_t t)
{
    GuestFrame f(0x28);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp, P = L + 0x20;
    uint32_t tok = gcall_at(0x000706A6, 0x00070360, 0, {}, regs().set(EAX, t).set(ECX, ct).set(EDI, ct).set(EBP, t));   /* the aurora token */
    auto ground = [&](uint32_t x, uint32_t y, uint32_t z, Regs r) {
        return gcall(0x000DB250, 16, {m32(0x002F6880), x, y, z}, r);   /* the height there (st0) */
    };
    if (!m32(tok + 8)) {
        uint32_t p = vcall(ct, 0x4C / 4, 0, {}, regs().set(EAX, m32(ct)).set(ECX, ct).set(EBX, tok).set(EDI, ct).set(EBP, t));   /* GetPos */
        m32(P) = m32(p);
        m32(P + 4) = m32(p + 4);
        m32(P + 8) = m32(p + 8);
        ground(m32(p), m32(p + 4), m32(p + 8), regs().set(EAX, m32(p + 8)).set(ECX, m32(p + 4)).set(EDX, g_esp - 12).set(EBX, tok).set(EDI, ct).set(EBP, t));
        mf(P + 8) = (float)(fpop() + mf(0x00206D68));
        uint32_t r = gcall_at(0x00070704, 0x0001E470, 8, {m32(ct + 0xD90), ct}, regs().set(EDX, m32(ct + 0xD90)).set(EBX, tok).set(EDI, ct).set(EBP, t));   /* the reticle made */
        m32(tok + 8) = r;
        m32(tok + 4) = m32(r + 0x18);
        return vcall(r, 0x58 / 4, 4, {P}, regs().set(EDX, m32(r)).set(ECX, r).set(EBX, tok).set(EDI, ct).set(EBP, t));   /* SetPos */
    }
    uint32_t ret0 = m32(tok + 8);
    const uint32_t rp = vcall(ret0, 0x4C / 4, 0, {}, regs().set(EDX, m32(ret0)).set(ECX, ret0).set(EBX, tok).set(EDI, ct).set(EBP, t));
    const uint32_t tp = vcall(t, 0x4C / 4, 0, {}, regs().set(EAX, m32(t)).set(ECX, t).set(ESI, rp).set(EBX, tok).set(EDI, ct).set(EBP, t));
    mf(L + 0x14) = (float)((double)mf(tp) - mf(rp));
    m32(L + 0x2C) = m32(L + 0x14);
    mf(L + 0x18) = (float)((double)mf(tp + 4) - mf(rp + 4));
    m32(L + 0x30) = m32(L + 0x18);
    mf(L + 0x1C) = (float)((double)mf(tp + 8) - mf(rp + 8));
    m32(L + 0x34) = m32(L + 0x1C);
    mf(L + 0x10) = (float)((double)mf(L + 0x14) * mf(L + 0x14));
    double dy2 = (double)mf(L + 0x18) * mf(L + 0x18);
    mf(L + 0x3C) = (float)dy2;
    const double s2 = dy2 + mf(L + 0x10);
    if (s2 == (double)mf(0x00251EF8)) {
        uint32_t eax = FnstswAxM(m32(L + 0x18), s2, (double)mf(0x00251EF8), 1);
        return eax;
    }
    double sum = (double)mf(L + 0x1C) * mf(L + 0x1C);
    sum += mf(L + 0x3C);
    sum += mf(L + 0x10);
    const double inv = (double)mf(0x00251F00) / std::sqrt(sum);
    const double dxn = (double)mf(L + 0x14) * inv;
    mf(L + 0x30) = (float)(inv * mf(L + 0x30));
    mf(L + 0x34) = (float)((double)mf(L + 0x34) * inv);
    mf(L + 0x3C) = (float)(((double)mf(0x002F689C) - mf(ct + 0xD60)) * mf(ct + 0xDA0));
    const double spd = mf(L + 0x3C);
    const double dxs = dxn * spd;
    const double dys = (double)mf(L + 0x30) * spd;
    mf(L + 0x34) = (float)((double)mf(L + 0x34) * spd);
    mf(L + 0x14) = (float)(dxs + mf(rp));
    mf(L + 0x18) = (float)(dys + mf(rp + 4));
    mf(L + 0x1C) = (float)((double)mf(L + 0x34) + mf(rp + 8));
    uint32_t x = m32(L + 0x14), y = m32(L + 0x18), z = m32(L + 0x1C);
    m32(P) = x;
    m32(P + 4) = y;
    m32(P + 8) = z;
    const double ex = (double)mf(tp) - mf(L + 0x14), ey = (double)mf(tp + 4) - mf(L + 0x18);
    const double e2 = ey * ey + ex * ex;
    if (s2 < e2) {                                          /* past it: onto the target */
        x = m32(tp);
        m32(P) = x;
        y = m32(tp + 4);
        m32(P + 4) = y;
        z = m32(tp + 8);
        m32(P + 8) = z;
    }
    ground(x, y, z, regs().set(EAX, g_esp - 12).set(ECX, m32(0x002F6880)).set(EDX, x).set(ESI, y).set(EDI, z).set(EBX, tok).set(EBP, t));
    mf(P + 8) = (float)(fpop() + mf(0x00206D68));
    uint32_t r = m32(tok + 8);
    return vcall(r, 0x58 / 4, 4, {P}, regs().set(EDX, m32(r)).set(ECX, r).set(EAX, P).set(ESI, y).set(EDI, z).set(EBX, tok).set(EBP, t));   /* SetPos */
}

} // namespace

extern "C" {
void sub_00070690(void) { avpe_verify_enter(0x00070690); ret(GMarineCommTech_ProcessAuroraReticle(reg(EAX), arg(0)), 4); avpe_verify_exit(0x00070690); }
} // extern "C"


namespace {

inline uint32_t MDynCast(uint32_t o, uint32_t from, uint32_t to, Regs r = Regs()) { return gcall(0x001474DA, 0, {o, 0, from, to, 0}, r); }

/* 0x00070010  GMarineCommTech::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT *)
 * (ecx: this): with only comm techs selected, a unit of its own player
 * under the cursor that shares its squad tag (+0x950 against +0x954),
 * that it is not already tagging (+0x5E8 none or it), not slot 55, with
 * an aurora timer (+0x95C) running and not refusing (slot 111) gives
 * index 8 (that unit in *out). Otherwise GUnit's. */
uint32_t GMarineCommTech_GetDwimIndex(uint32_t self, uint32_t arr, uint32_t out)
{
    GuestFrame f(8);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp;
    m32(L + 0x10) = self;
    const uint32_t sel = m32(m32(0x002F6AEC) + 0x1B8);
    const int32_t n = (int32_t)m32(sel + 4);
    bool onlyTechs = true;
    for (int32_t i = 0; i < n; i++) {
        uint32_t sl = m32(m32(0x002F6AEC) + 0x1B8);
        int32_t last = (int32_t)m32(sl + 4) - 1;
        uint32_t el = (i <= last && i >= 0) ? m32(sl) + 4 * i : sl + 0xC;
        uint32_t u = m32(m32(el) + 0xA8);
        if (!MDynCast(u, 0x0027E72C, 0x00283574, regs().set(ESI, i).set(EDI, n))) {
            onlyTechs = false;
            break;
        }
    }
    if (onlyTechs) {
        const int32_t cnt = (int32_t)m32(arr + 4);
        const uint32_t me = m32(self + 0x18);
        for (int32_t j = 0; j < cnt; j++) {
            int32_t last = (int32_t)m32(arr + 4) - 1;
            uint32_t el = (j <= last && j >= 0) ? m32(arr) + 4 * j : arr + 0xC;
            uint32_t h = m32(el);
            m32(out) = h;
            m32(L + 0x14) = h;
            uint32_t u = MDynCast(m32(0x00289E40 + 4 * (h >> 16)), 0x0027E09C, 0x002821F4, regs().set(ECX, out).set(EDX, h >> 16).set(EBX, me).set(EBP, cnt).set(EDI, j));
            if (!u)
                continue;
            if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, regs().set(EAX, m32(u)).set(ECX, u).set(ESI, u).set(EBX, me).set(EBP, cnt).set(EDI, j)))
                continue;
            if (m32(self + 0x950) != m32(u + 0x954))
                continue;
            if (m16(out) != (uint16_t)me)
                continue;
            uint32_t tag = m32(u + 0x5E8);
            if (tag && tag != me)
                continue;
            if (mf(u + 0x95C) == mf(0x00251EF8))
                continue;
            if (!(uint8_t)vcall(u, 0x1BC / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(ESI, u).set(EBX, me).set(EBP, cnt).set(EDI, j)))
                return 8;
        }
    }
    return gcall_at(0x0007016E, 0x00031BB0, 8, {arr, out}, regs().set(ECX, self).set(EAX, arr));   /* GUnit::GetDwimIndex */
}

} // namespace

extern "C" {
void handwritten_00070010(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00070010); ret(GMarineCommTech_GetDwimIndex(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x00070010); }
} // extern "C"


namespace {

/* 0x00070990  GMarineMedic::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT *)
 * (ecx: this): with only medics selected, another unit of its own player
 * under the cursor sharing its squad tag (+0x950 against +0x954), untagged
 * (+0x5E8), not slot 55, gives index 7 when its aurora timer (+0x95C)
 * runs and it does not refuse (slot 111), or when the medic can heal
 * (slot 109) and the unit has a healer handle (+0x864) naming an object,
 * or wants healing (slot 64), or is hurt (0x3D6E0). Otherwise GUnit's. */
uint32_t GMarineMedic_GetDwimIndex(uint32_t self, uint32_t arr, uint32_t out)
{
    GuestFrame f(8);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp;
    m32(L + 0x10) = self;
    const uint32_t sel = m32(m32(0x002F6AEC) + 0x1B8);
    const int32_t n = (int32_t)m32(sel + 4);
    bool onlyMedics = true;
    for (int32_t i = 0; i < n; i++) {
        uint32_t sl = m32(m32(0x002F6AEC) + 0x1B8);
        int32_t last = (int32_t)m32(sl + 4) - 1;
        uint32_t el = (i <= last && i >= 0) ? m32(sl) + 4 * i : sl + 0xC;
        uint32_t u = m32(m32(el) + 0xA8);
        if (!MDynCast(u, 0x0027E72C, 0x00283558, regs().set(ESI, i).set(EDI, n))) {
            onlyMedics = false;
            break;
        }
    }
    if (onlyMedics) {
        const uint32_t me = m16(self + 0x18);
        const int32_t cnt = (int32_t)m32(arr + 4);
        for (int32_t j = 0; j < cnt; j++) {
            int32_t last = (int32_t)m32(arr + 4) - 1;
            uint32_t el = (j <= last && j >= 0) ? m32(arr) + 4 * j : arr + 0xC;
            uint32_t h = m32(el);
            m32(out) = h;
            if ((h & 0xFFFF) != me)
                continue;
            m32(L + 0x14) = h;
            uint32_t u = MDynCast(m32(0x00289E40 + 4 * (h >> 16)), 0x0027E09C, 0x002821F4, regs().set(ECX, arr).set(EDX, h & 0xFFFF).set(EBX, cnt).set(EBP, me).set(EDI, j));
            if (!u || u == self)
                continue;
            if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(ESI, u).set(EBX, cnt).set(EBP, me).set(EDI, j)))
                continue;
            if (m32(self + 0x950) != m32(u + 0x954))
                continue;
            if (m32(u + 0x5E8))
                continue;
            if (mf(u + 0x95C) != mf(0x00251EF8)
                && !(uint8_t)vcall(u, 0x1BC / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(ESI, u).set(EBX, cnt).set(EBP, me).set(EDI, j)))
                return 7;
            if (!(uint8_t)vcall(self, 0x1B4 / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(ESI, u).set(EBX, cnt).set(EBP, me).set(EDI, j)))
                continue;
            uint32_t hh = m32(u + 0x864);
            m32(L + 0x14) = hh;
            if (m32(0x00289E40 + 4 * (hh >> 16)))
                return 7;
            if ((uint8_t)vcall(u, 0x100 / 4, 0, {}, regs().set(EAX, m32(u)).set(ECX, u).set(EDX, hh >> 16).set(ESI, u).set(EBX, cnt).set(EBP, me).set(EDI, j)))
                return 7;
            if ((uint8_t)gcall_at(0x00070B07, 0x0003D6E0, 0, {}, regs().set(ECX, u).set(ESI, u).set(EBX, cnt).set(EBP, me).set(EDI, j)))
                return 7;
        }
    }
    return gcall_at(0x00070B3C, 0x00031BB0, 8, {arr, out}, regs().set(ECX, self).set(EDX, out));   /* GUnit::GetDwimIndex */
}

} // namespace

extern "C" {
void handwritten_00070990(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00070990); ret(GMarineMedic_GetDwimIndex(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x00070990); }
} // extern "C"


namespace {

/* 0x0006F5B0  GMarineCommTech::FindClosestLandingZone(HGOBJECT *out)
 * (ebx: this): of the landing zones (0x306610), the closest in the plane
 * (for player 1 only those the fog of war does not hide: ReadFOW >= 0);
 * none, or none listed, says so on the scrolling text and answers the
 * tech itself. Returns out. */
uint32_t GMarineCommTech_FindClosestLandingZone(uint32_t self, uint32_t out)
{
    GuestFrame f(0x20);
    const uint32_t L0 = g_esp;
    const int32_t n = (int32_t)m32(0x00306614);
    m32(L0 + 0x10) = (uint32_t)n;
    auto none = [&](uint32_t text) {
        gcall(0x000C01E0, 8, {m32(0x002F6914), text}, regs().set(EAX, m32(0x002F6914)).set(ECX, n));   /* GScrollingTextManager::Print */
        uint32_t h = m32(self + 0x18);
        m32(out) = h;
        return out;
    };
    if (!n)
        return none(AVPE_STR(0x0023D0B0, "Warning: There are no Landing Zones!!!!!!!!!!"));
    m32(L0 + 0xC) = 0;
    m32(L0 + 8) = 0x49742400;                               /* 1e6 */
    m32(L0) = 0;
    if (n <= 0)
        return none(AVPE_STR(0x0023D078, "Warning: There are no INITIAL Landing Zones!!!!!!!!!!"));
    uint32_t best;
    {
        GuestPush s{g_ebp, g_esi, g_edi};                    /* push ebp, esi, edi */
        for (int32_t i = 0; i < n; i++) {
            m32(L0) = (uint32_t)i;
            int32_t last = (int32_t)m32(0x00306614) - 1;
            uint32_t el = (i <= last && i >= 0) ? m32(0x00306610) + 4 * i : 0x0030661C;
            uint32_t h = m32(el);
            uint32_t lz = m32(0x00289E40 + 4 * (h >> 16));
            m32(L0 + 4) = h;
            uint32_t me = vcall(self, 0x4C / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(EDX, h >> 16).set(EBP, h).set(ESI, lz));   /* GetPos */
            uint32_t lp = vcall(lz, 0x4C / 4, 0, {}, regs().set(EDX, m32(lz)).set(ECX, lz).set(EBP, h).set(ESI, lz).set(EDI, me));
            double a = (double)mf(lp) - mf(me), b = (double)mf(lp + 4) - mf(me + 4);
            mf(L0 + 4) = (float)(b * b + a * a);
            if (m16(self + 0x18) == 1) {
                uint32_t p = vcall(lz, 0x4C / 4, 0, {}, regs().set(EAX, m32(lz)).set(ECX, lz).set(EBP, h).set(ESI, lz).set(EDI, me));
                m32(L0 + 0x18) = m32(p + 4);
                m32(L0 + 0x1C) = m32(p + 8);
                m32(L0 + 0x14) = m32(p);
                gcall_at(0x0006F690, 0x000EBF30, 0, {}, regs().set(EAX, m32(0x002F67F8)).set(EDX, L0 + 0x14).set(ECX, m32(p)).set(EBP, h).set(ESI, lz).set(EDI, me));   /* GFOWManager::ReadFOW */
                if (fpop() < (double)mf(0x00251EF8))
                    continue;
            }
            if (mf(L0 + 4) < mf(L0 + 8)) {
                m32(L0 + 0xC) = h;
                m32(L0 + 8) = m32(L0 + 4);
            }
        }
        m32(L0) = (uint32_t)n;
        best = m32(L0 + 0xC);
    }
    if (!best)
        return none(AVPE_STR(0x0023D078, "Warning: There are no INITIAL Landing Zones!!!!!!!!!!"));
    m32(out) = best;
    return out;
}

} // namespace

extern "C" {
void sub_0006F5B0(void) { avpe_verify_enter(0x0006F5B0); ret(GMarineCommTech_FindClosestLandingZone(reg(EBX), arg(0)), 4); avpe_verify_exit(0x0006F5B0); }
} // extern "C"


namespace {

/* 0x0006FBF0  GMarineCommTech::Process: the aurora's states (+0xDC4).
 * 0: when it can (0x70210) and the player's aurora cooldown (+0x4CC) has
 * run, the cooldown restarts (+0xDA4) and the best target (0x703C0)
 * becomes +0xDC8, its lock-on due at +0xDA8 (state 1). 1 (the tech
 * alive, past +0xDBC, the target still good): the lock sound (+0xD80),
 * the old effect (+0xD94) gone, the reticle timer (+0xDB8, +0xDC0, 0x70630)
 * and a hold on the target (0x3E470) until +0xDAC (state 2). 2: the
 * reticle chases the target (0x70690); once due the weapon (+0xDB4)
 * fires on it (slot 69 with its attack data) with the fire effect (+0xD88)
 * and a rest until +0xDB0 (state 3); a lost target is released (0x3E500,
 * or its token's time stamped) and the state resets. 3: back to 0 once
 * due. Then GUnit's. */
uint32_t GMarineCommTech_Process(uint32_t self)
{
    GuestFrame f(0x20);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp;
    const uint32_t me = m32(self + 0x18);
    const bool dead = m32(self + 0x474) == 3;
    m32(L + 0x10) = m32(0x002F689C);                        /* now */
    auto process = [&](Regs r) { return gcall(0x000392D0, 0, {}, r.set(ECX, self).set(EDI, self).set(EBP, me)); };
    auto fx = [&]() {
        if (uint32_t c = m32(self + 0xD88))
            m32(self + 0xD94) = gcall(0x0001E470, 8, {c, self}, regs().set(EAX, c).set(EDI, self).set(EBP, me).set(EBX, 0));
    };
    auto reset = [&]() {
        m32(self + 0xDC8) = 0;
        m32(self + 0xDC4) = 0;
        return process(regs().set(EBX, 0));
    };
    const uint32_t state = m32(self + 0xDC4);
    if (state == 0) {
        if (!(uint8_t)gcall_at(0x0006FC28, 0x00070210, 0, {}, regs().set(EAX, self).set(EDI, self).set(EBP, me).set(EBX, 0).set(ECX, dead)))
            return process(regs().set(EBX, 0));
        uint32_t pm = m32(self + 0xABC);
        double now = mf(0x002F689C);
        if (now < (double)mf(pm + 0x4CC))
            return process(regs().set(EBX, 0));
        mf(pm + 0x4CC) = (float)((double)mf(self + 0xDA4) + now);
        uint32_t out = gcall_at(0x0006FC69, 0x000703C0, 4, {L + 0x14}, regs().set(EBX, self).set(ECX, L + 0x14).set(EDI, self).set(EBP, me));   /* the best target */
        uint32_t h = m32(out);
        m32(self + 0xDC8) = h;
        if (h) {
            mf(self + 0xDBC) = (float)((double)mf(L + 0x10) + mf(self + 0xDA8));
            m32(self + 0xDC4) = 1;
            return process(regs().set(EBX, self));
        }
        m32(m32(self + 0xABC) + 0x4CC) = m32(0x002F689C);
        return process(regs().set(EBX, self));
    }
    if (state == 1) {
        if (dead)
            return reset();
        if (!((double)mf(L + 0x10) > (double)mf(self + 0xDBC)))
            return process(regs().set(EBX, 0));
        uint32_t h = m32(self + 0xDC8);
        uint32_t u = m32(0x00289E40 + 4 * (h >> 16));
        m32(L + 0x10) = h;
        if (!(uint8_t)gcall(0x000702A0, 0, {}, regs().set(EAX, u).set(ECX, self).set(EDX, h >> 16).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0)))
            return reset();
        uint32_t pos = vcall(self, 0x4C / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));
        gcall_at(0x0006FD25, 0x00039290, 8, {m32(self + 0xD80), pos}, regs().set(EAX, L + 0x14).set(ECX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));   /* GUnit::PlaySound */
        if (uint32_t e = m32(self + 0xD94)) {
            vcall(e, 8 / 4, 0, {}, regs().set(EDX, m32(e)).set(ECX, e).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));
            m32(self + 0xD94) = 0;
        }
        m32(L + 0x10) = m32(0x002F689C);
        m32(self + 0xDB8) = m32(0x002F689C);
        gcall(0x000705F0, 0, {}, regs().set(EAX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));
        mf(self + 0xDC0) = (float)fpop();
        gcall(0x00070630, 4, {1}, regs().set(EAX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));
        float hold = (float)(((double)mf(self + 0xDAC) + mf(self + 0xDB8)) + mf(0x00206D6C));
        gcall_at(0x0006FD7A, 0x0003E470, 8, {me, fbitsM(hold)}, regs().set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));   /* hold the target */
        mf(self + 0xDBC) = (float)((double)mf(L + 0x10) + mf(self + 0xDAC));
        m32(self + 0xDC4) = 2;
        return process(regs().set(EBX, 0));
    }
    if (state == 2) {
        uint32_t h = m32(self + 0xDC8);
        uint32_t u = m32(0x00289E40 + 4 * (h >> 16));
        m32(L + 0x14) = h;
        if (dead || !(uint8_t)gcall(0x000702A0, 0, {}, regs().set(EAX, u).set(ECX, self).set(EDX, h >> 16).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0))) {
            if (u) {
                if ((uint8_t)vcall(u, 0x10 / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0)))
                    gcall_at(0x0006FE9B, 0x0003E500, 4, {u}, regs().set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));   /* let it go */
                else {
                    uint32_t tok = gcall_at(0x0006FEA6, 0x00070360, 0, {}, regs().set(EAX, u).set(ECX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));
                    m32(tok + 0xC) = m32(L + 0x10);
                }
            }
            fx();
            return reset();
        }
        if ((double)mf(L + 0x10) > (double)mf(self + 0xDC0)) {
            gcall(0x000705F0, 0, {}, regs().set(EAX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));
            mf(self + 0xDC0) = (float)fpop();
            gcall(0x00070630, 4, {1}, regs().set(EAX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));
        }
        gcall_at(0x0006FE08, 0x00070690, 4, {u}, regs().set(EAX, self).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));   /* the reticle */
        if (!((double)mf(L + 0x10) > (double)mf(self + 0xDBC)))
            return process(regs().set(EBX, 0));
        gcall_at(0x0006FE2D, 0x000C81F0, 4, {m32(self + 0xDC8)}, regs().set(EAX, L + 0x18).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));   /* CWeaponAttackData */
        uint32_t w = m32(self + 0xDB4);
        vcall(w, 0x114 / 4, 4, {L + 0x18}, regs().set(EDX, m32(w)).set(ECX, w).set(EAX, L + 0x18).set(ESI, u).set(EDI, self).set(EBP, me).set(EBX, 0));   /* fire */
        fx();
        mf(self + 0xDBC) = (float)((double)mf(L + 0x10) + mf(self + 0xDB0));
        m32(self + 0xDC8) = 0;
        m32(self + 0xDC4) = 3;
        return process(regs().set(EBX, 0));
    }
    if (state == 3 && (double)mf(L + 0x10) > (double)mf(self + 0xDBC)) {
        m32(self + 0xDC4) = 0;
        return process(regs().set(EBX, 0));
    }
    return process(regs().set(EBX, 0));
}

} // namespace

extern "C" {
void sub_0006FBF0(void) { avpe_verify_enter(0x0006FBF0); ret(GMarineCommTech_Process(reg(ECX)), 0); avpe_verify_exit(0x0006FBF0); }
} // extern "C"


namespace {

/* 0x00014CA0  GTaskMarineHunt::HaveResources (ecx: this): when the
 * game's rules allow it (bit 2 of +0x114), the hunt wants two members of
 * the hunter class (0x307318): those short among its members (+0x58,
 * their units' class) are asked for (GTask::AllocateMembers). Then
 * GTask's (a tail jump). */
uint32_t TaskMarineHunt_HaveResources(uint32_t self)
{
    {
        GuestPush s{g_esi};                                 /* push esi */
        if ((m32(m32(m32(0x002F6AE4) + 0x78) + 0x114) >> 2) & 1) {
            GuestPush s2{g_ebx, g_edi};                     /* push ebx, edi */
            const uint32_t cls = m32(0x00307318);
            const int32_t n = (int32_t)m32(self + 0x5C);
            int32_t have = 0;
            for (int32_t i = 0; i < n; i++) {
                uint32_t el = (i <= n - 1 && i >= 0) ? m32(self + 0x58) + 4 * i : self + 0x64;
                uint32_t o = m32(m32(el) + 4);
                uint32_t t = m32(o + 0x24);
                if ((t ? m32(t) : 0) == cls)
                    have++;
            }
            if (have < 2)
                gcall_at(0x00014D1C, 0x0001A480, 24, {self, (uint32_t)(2 - have), cls, 1, 0, 0}, regs().set(ECX, 2 - have).set(EBX, cls).set(EDI, have).set(ESI, self));   /* GTask::AllocateMembers */
        }
    }
    return gcall(0x0001AD30, 0, {}, regs().set(ECX, self));   /* GTask::HaveResources (a tail jump) */
}

/* 0x000150A0  GTaskSetUpSentries::GetNeed(int, int, GTask **) (ecx: this;
 * ret 12): within the task's level (its data +0x14) GTask's; above it, the
 * sentry gun class (0x30732C) while the player has fewer of them than of
 * the two support classes (0x30731C, 0x307310), else none. */
uint32_t TaskSetUpSentries_GetNeed(uint32_t self, uint32_t a, uint32_t b, uint32_t c)
{
    if ((int32_t)a <= (int32_t)m32(m32(self + 0x3C) + 0x14))
        return gcall(0x0001A720, 12, {a, b, c}, regs().set(ECX, self).set(EAX, a).set(EDX, m32(self + 0x3C)));   /* GTask::GetNeed (a tail jump) */
    GuestPush s{g_esi, g_ebx, g_edi};                       /* push esi, ebx, edi */
    const uint32_t pm = m32(m32(self + 0x50) + 0x4C);
    auto count = [&](uint32_t cls, uint32_t edi) {
        return gcall(0x0005EED0, 0, {}, regs().set(EBX, cls).set(ESI, pm).set(EDI, edi).set(ECX, self));   /* GPlayerManager::UnitCount */
    };
    uint32_t x = count(m32(0x0030731C), g_edi);
    x += count(m32(0x00307310), x);
    uint32_t sentries = m32(0x0030732C);
    uint32_t y = count(sentries, x);
    return (int32_t)y >= (int32_t)x ? 0 : sentries;
}

} // namespace

extern "C" {
void sub_00014CA0(void) { avpe_verify_enter(0x00014CA0); ret(TaskMarineHunt_HaveResources(reg(ECX)), 0); avpe_verify_exit(0x00014CA0); }
void sub_000150A0(void) { avpe_verify_enter(0x000150A0); ret(TaskSetUpSentries_GetNeed(reg(ECX), arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x000150A0); }
} // extern "C"


namespace {

/* 0x00014D30  GTaskMarineHunt::GetNeed(int, int, GTask **) (ecx: this;
 * ret 12): at the first level, when the rules allow hunting, the hunter
 * class (0x307318) while fewer than two hunters are free in the AI's pool
 * (its list at +0x44: unassigned, alive) or already on the hunt (+0x58).
 * Otherwise GTask's (a tail jump). */
uint32_t TaskMarineHunt_GetNeed(uint32_t self, uint32_t a, uint32_t b, uint32_t c)
{
    if (((m32(m32(m32(0x002F6AE4) + 0x78) + 0x114) >> 2) & 1) && a == 0) {
        const uint32_t cls = m32(0x00307318);
        int32_t have = 0;
        {
            GuestPush s{g_ebp, g_esi, g_edi};               /* push ebp, esi, edi */
            for (uint32_t node = m32(m32(self + 0x50) + 0x44); node; node = m32(node + 0xC)) {
                if (m32(node + 8))
                    continue;
                uint32_t u = m32(node + 4);
                if (m32(u + 0xA90))
                    continue;
                uint32_t t = m32(u + 0x24);
                if ((t ? m32(t) : 0) == cls)
                    have++;
            }
            const int32_t n = (int32_t)m32(self + 0x5C);
            if (n > 0) {
                GuestPush s2{g_ebx};                        /* push ebx */
                for (int32_t i = 0; i < n; i++) {
                    uint32_t el = (i <= n - 1 && i >= 0) ? m32(self + 0x58) + 4 * i : self + 0x64;
                    uint32_t t = m32(m32(m32(el) + 4) + 0x24);
                    if ((t ? m32(t) : 0) == cls)
                        have++;
                }
            }
        }
        if (have < 2)
            return cls;
        return gcall(0x0001A720, 12, {a, b, c}, regs().set(ECX, self).set(EAX, cls));   /* GTask::GetNeed (a tail jump) */
    }
    return gcall(0x0001A720, 12, {a, b, c}, regs().set(ECX, self));
}

} // namespace

extern "C" {
void sub_00014D30(void) { avpe_verify_enter(0x00014D30); ret(TaskMarineHunt_GetNeed(reg(ECX), arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x00014D30); }

void sub_00014F20(void) { avpe_verify_enter(0x00014F20); ret(TaskSendGoods(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00014F20); }
} // extern "C"


namespace {

/* 0x00014670  GTaskMarineRogue::GoHeal (ecx: this): a rogue (+0x74) not
 * already busy (+0x264) and not already with a medic (+0x4A0 deriving the
 * medic class 0x30730C) asks the AI (0x1A9A0, flags 0x1C0) for the
 * nearest medic member and is told to go to it (0x20033, kind 5). */
uint32_t TaskMarineRogue_GoHeal(uint32_t self)
{
    GuestFrame f(0x20);
    GuestPush s{g_esi};                                     /* push esi */
    const uint32_t L = g_esp;
    uint32_t unit = m32(self + 0x74);
    if (m32(unit + 0x264))
        return unit;
    uint32_t h = m32(unit + 0x4A0);
    uint32_t o = m32(0x00289E40 + 4 * (h >> 16));
    m32(L + 4) = h;
    if (o) {
        uint32_t r = vcall(o, 0x1C / 4, 4, {m32(0x0030730C)}, regs().set(EDX, m32(o)).set(ECX, o).set(EAX, m32(0x0030730C)).set(ESI, self));   /* IsDerivedFromClassId */
        if ((uint8_t)r)
            return r;
    }
    uint32_t r;
    {
        GuestPush e{g_edi};                                 /* push edi */
        uint32_t p = vcall(unit, 0x4C / 4, 0, {}, regs().set(EDX, m32(unit)).set(ECX, unit).set(ESI, self));   /* GetPos */
        m32(L + 8) = m32(p);
        m32(L + 0x10) = m32(p + 8);
        m32(L + 0xC) = m32(p + 4);
        uint32_t ai = m32(m32(m32(self + 0x50) + 0x4C) + 0x4E4);
        r = gcall_at(0x000146F0, 0x0001A9A0, 12, {self, m32(0x0030730C), 0}, regs().set(EAX, 0x1C0).set(ECX, ai).set(EDX, m32(p + 4)).set(EDI, L + 8).set(ESI, self));   /* the nearest member */
    }
    if (!r)
        return 0;
    m32(L + 0x20) = m32(m32(r + 4) + 0x18);
    m32(L + 0x14) = 0x20033;
    m8(L + 0x1C) = 5;
    m32(L + 0x18) = 0;
    return gcall_at(0x00014721, 0x00032AA0, 4, {L + 0x14}, regs().set(EAX, m32(self + 0x74)).set(ECX, m32(r + 4)).set(EDX, L + 0x14).set(ESI, self));   /* GUnit::SendMessage */
}

} // namespace

extern "C" {
void sub_00014670(void) { avpe_verify_enter(0x00014670); ret(TaskMarineRogue_GoHeal(reg(ECX)), 0); avpe_verify_exit(0x00014670); }
} // extern "C"


namespace {

/* 0x000158A0  GTaskRepairAtmos::ProcessTask (ecx: this): one member a
 * turn (+0x4C round robin) that is alive, idle (0x33220) and due (its time
 * past, not negative) looks for a damaged atmosphere processor (class
 * 0x30731C, health +0x100 above +0xFC... not dying) of the task's
 * player, continuing the search after the last one (+0x74), and is sent
 * to repair it (0x4E, kind 5). st0: the task's next interval (0x2070A4
 * after work or waiting, 0x2070A0 when idle). */
double TaskRepairAtmos_ProcessTask(uint32_t self)
{
    GuestFrame f(0x14);
    GuestPush s{g_ebx, g_ebp, g_edi};                        /* push ebx, ebp, edi */
    const uint32_t L = g_esp;
    if ((int32_t)m32(self + 0x4C) >= (int32_t)m32(self + 0x5C))
        m32(self + 0x4C) = 0;
    int32_t idx = (int32_t)m32(self + 0x4C);
    int32_t last = (int32_t)m32(self + 0x5C) - 1;
    uint32_t el = (idx <= last && idx >= 0) ? m32(self + 0x58) + 4 * idx : self + 0x64;
    const uint32_t mem = m32(el);
    m32(self + 0x4C) = (uint32_t)(idx + 1);
    uint32_t u = m32(mem + 4);
    if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, regs().set(EAX, m32(u)).set(ECX, u).set(EBP, mem).set(EDI, self).set(EBX, 0)) || m8(m32(mem + 4) + 0x26C))
        return mf(0x002070A0);
    u = m32(mem + 4);
    if (!(uint8_t)gcall_at(0x00015904, 0x00033220, 4, {u}, regs().set(EAX, u).set(EBP, mem).set(EDI, self).set(EBX, 0)))
        return mf(0x002070A4);
    if (!(mf(mem) < mf(0x002F689C)) || mf(mem) < mf(0x00251EF8))
        return mf(0x002070A4);
    const uint32_t cls = m32(0x0030731C);
    const uint32_t player = m16(self + 0x18);
    uint32_t h = m32(self + 0x74);
    m32(L + 0xC) = h;
    uint32_t last0 = DynCastM(m32(0x00289E40 + 4 * (h >> 16)), 0x0027E09C, 0x002821F4, regs().set(ECX, h).set(EDX, h >> 16).set(EBP, mem).set(EDI, self).set(EBX, 0));
    if (last0) {
        gcall_at(0x00015974, 0x000D79A0, 4, {0}, regs().set(EAX, m32(last0 + 0x10)).set(ECX, player).set(EDX, cls).set(EBP, mem).set(EDI, self).set(EBX, 0));   /* the search from there */
    } else {
        m32(self + 0x74) = 0;
        m32(0x00289E08) = m32(0x0027CF60);
        m32(0x00289E04) = 0;
        m32(0x00289E00) = 0;
        if (~player) {
            m32(0x00289E00) = 1;
            m16(0x00289DF8) = (uint16_t)player;
        }
        if (~cls) {
            m32(0x00289E00) |= 2;
            m32(0x00289DFC) = cls;
        }
    }
    GuestPush e{g_esi};                                     /* push esi */
    auto next = [&]() {
        uint32_t o = gcall(0x000D7A20, 0, {}, regs().set(EBP, mem).set(EDI, self).set(EBX, 0));   /* GObject::SearchNext */
        return DynCastM(o, 0x0027E09C, 0x002821F4, regs().set(EBP, mem).set(EDI, self).set(EBX, 0));
    };
    for (uint32_t o = next(); o; o = next()) {
        if (!(mf(o + 0x100) > mf(o + 0xFC)))
            continue;
        if ((uint8_t)vcall(o, 0xDC / 4, 0, {}, regs().set(EDX, m32(o)).set(ECX, o).set(ESI, o).set(EBP, mem).set(EDI, self).set(EBX, 0)))
            continue;
        uint32_t hh = m32(o + 0x18);
        m32(self + 0x74) = hh;
        m32(L + 0x10) = 0x4E;
        m8(L + 0x18) = 5;
        m32(L + 0x14) = 0;
        m32(L + 0x1C) = hh;
        gcall_at(0x00015A69, 0x00032AA0, 4, {L + 0x10}, regs().set(EAX, m32(mem + 4)).set(ESI, hh).set(EBP, mem).set(EDI, self).set(EBX, 0));   /* repair it */
        return mf(0x002070A4);
    }
    return mf(0x002070A0);
}

} // namespace

extern "C" {
void sub_000158A0(void) { avpe_verify_enter(0x000158A0); double d = TaskRepairAtmos_ProcessTask(reg(ECX)); ret_st0(d, 0); avpe_verify_exit(0x000158A0); }
} // extern "C"

/* ======================================================================
 * GTaskSetUpSentries (hand-written 2026-10-22): ProcessTask 0x00015100,
 * the site search 0x00015620, the deploy order 0x000153F0.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

struct SusKeepEbp { uint32_t v = g_ebp; ~SusKeepEbp() { g_ebp = v; } };

/* 0x000153F0  (ecx: a point object, edi: the member, esi: a site node or
 * 0; arg: the task; ret 4) The member is sent (0x60039) to deploy: at a
 * site, 3.5 + its radius + 5 out from it on the bearing toward player 1's
 * first unit (a random bearing without one), clipped, and the site's
 * timer pushed 20 s; else at the point. Its AI queues 0x42; it waits
 * 25 s. */
void SUS_Deploy(uint32_t pt, uint32_t mem, uint32_t site, uint32_t task)
{
    (void)task;
    GuestFrame f(0x48);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x48 - x; };
    m32(E(0x20)) = m32(0x00206A88);
    m32(E(0x1C)) = m32(0x00206A8C);
    {
        GuestPush s{g_ebx};
        Regs R = regs().set(EBX, 0).set(EDI, mem).set(ESI, site);
        m32(E(0x30)) = 0x60039;
        m8(E(0x28)) = 5;
        m32(E(0x2C)) = 0;
        m32(E(0x18)) = m32(0x00206A90);
        m32(E(0x24)) = 0;
        m32(E(0x14)) = 0;
        m32(E(0x10)) = 0;
        m32(E(0x8)) = 0;
        m8(E(0xC)) = 0;
        m8(E(0x4)) = 0;
        m32(E(0x3C)) = 0x42;
        m8(E(0x34)) = 5;
        m32(E(0x38)) = 0;
        if (!site) {
            const uint32_t p = vcall(pt, 19, 0, {}, Regs(R).set(EDX, m32(pt)));
            m32(E(0x20)) = m32(p);
            m32(E(0x1C)) = m32(p + 4);
            m32(E(0x18)) = m32(p + 8);
        } else {
            const uint32_t p1 = m32(m32(0x002F6AE4) + 0x78);
            const uint32_t su = m32(site + 4);
            mf(E(0x44)) = (float)((double)mf(su + 0xD8) + mf(0x00251FF0));
            double ang;
            if (const uint32_t n = m32(p1 + 0x3C4)) {
                const uint32_t h = m32((int32_t)(n - 1) < 0 ? p1 + 0x3CC : m32(p1 + 0x3C0));
                m32(E(0x48)) = h;
                const uint32_t c = gcall(0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(ECX, h >> 16));
                const uint32_t p = vcall(c, 19, 0, {}, Regs(R).set(EDX, m32(c)));
                const uint32_t uu = m32(site + 4);
                const long double a = x87_fpatan((double)mf(p) - mf(uu + 0x40), (double)mf(uu + 0x44) - mf(p + 4));
                mf(E(0x48)) = (float)a;
                fpush((double)a);
                fpush(mf(0x002070CC));
                gcall_at(0x000154DE, 0x00151FB2, 0, {}, R);
                ang = fpop();
                if (ang < mf(0x00251EF8))
                    ang += mf(0x002070CC);
            } else {
                m32(E(0x40)) = m32(0x002070B4);
                const int32_t rnd = (int32_t)gcall_at(0x00015501, 0x001475B7, 0, {}, R);
                m32(E(0x48)) = (uint32_t)rnd;
                ang = ((double)rnd * mf(0x00251F64)) * mf(E(0x40));
            }
            const uint32_t uu = m32(site + 4);
            mf(E(0x48)) = (float)ang;
            m32(E(0x8)) = 0x3F800000;
            const uint32_t p = vcall(uu, 19, 0, {}, Regs(R).set(EDX, m32(uu)));
            m32(E(0x20)) = m32(p);
            m32(E(0x1C)) = m32(p + 4);
            m32(E(0x18)) = m32(p + 8);
            const double a = mf(E(0x48));
            mf(E(0x20)) = (float)(x87_fsin(a) * mf(E(0x44)) + mf(E(0x20)));
            mf(E(0x1C)) = (float)((double)mf(E(0x1C)) - x87_fcos(a) * mf(E(0x44)));
            gcall_at(0x00015574, 0x000DBE80, 4, {0x40600000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, E(0x20)));
            const uint32_t h2 = m32(m32(mem + 4) + 0x250);
            m32(E(0x40)) = h2;
            const uint32_t c2 = gcall(0x001474DA, 0, {GObject_FromHandle(h2), 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(EDX, h2));
            if (c2)
                mf(m32(c2 + 0xA9C)) = (float)((double)mf(0x002F689C) + mf(0x002520B8));
        }
        gcall_at(0x000155E2, 0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, m32(mem + 4)).set(ECX, E(0x30)));
    }
    const uint32_t ai = m32(m32(mem + 4) + 0x29C);
    if (ai)
        gcall_at(0x000155FD, 0x00079400, 4, {E(0x3C)}, regs().set(EAX, ai + 0x58).set(EDX, E(0x3C)).set(EDI, mem).set(ESI, site));
    mf(mem) = (float)((double)mf(0x002F689C) + mf(0x00251FFC));
}

/* 0x00015620  (ebx: a handle list; stdcall: task, member, HGOBJECT *slot,
 * class, filter) A site of the class: the member's own (the slot's unit's
 * task node, +0xA9C +0xC) if it is alive, else the player's first; the
 * slot gets it. Fewer than 3 units (filter) within 7: the member is sent
 * there (0x153F0) and al is 1; else 0. */
uint32_t SUS_FindSite(uint32_t list, uint32_t task, uint32_t mem, uint32_t slot, uint32_t cls, uint32_t filter)
{
    const uint32_t A2 = g_esp + 4 + 8;
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebp};
    g_ebp = slot;
    const uint32_t h = m32(slot);
    GuestPush s2{g_esi, g_edi};
    Regs R = regs().set(EBX, list).set(EBP, slot).set(ESI, 0);
    m32(A2) = h;
    const uint32_t c = gcall_at(0x0001564E, 0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(ECX, h >> 16));
    R.set(EDI, c);
    m32(list + 4) = 0;
    uint32_t node = 0;
    if (c && !(uint8_t)vcall(c, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(c))))
        node = m32(m32(c + 0xA9C) + 0xC);
    uint32_t eax = gcall_at(0x0001567C, 0x0001A060, 0, {}, Regs(R).set(EAX, cls).set(ECX, 0).set(ESI, node));
    const uint32_t id = eax;
    if (!node)
        node = m32(m32(task + 0x50) + 0x44);
    for (; node; node = m32(node + 0xC)) {
        const uint32_t e = m32(m32(node + 4) + 0x24);
        if ((e ? m32(e) : 0) == id)
            break;
    }
    if (!node) {
        m32(slot) = 0;
        return eax & ~0xFFu;
    }
    R.set(ESI, node);
    m32(slot) = m32(m32(node + 4) + 0x18);
    m32(filter + 8) = m32(m32(node + 4) + 0x18);
    {
        GuestPush gp{filter, 0x0002FAA0, 0x40E00000};
        const uint32_t u = m32(node + 4);
        const uint32_t pos = vcall(u, 19, 0, {}, Regs(R).set(EAX, m32(u)));
        const uint32_t sm = m32(0x002CC2F8);
        eax = gcall_at(0x000156F4, 0x000DD2B0, 20, {list, pos}, Regs(R).set(EDI, sm));
    }
    if ((int32_t)m32(list + 4) >= 3)
        return eax & ~0xFFu;
    gcall_at(0x0001570A, 0x000153F0, 4, {task}, Regs(R).set(ECX, 0).set(EDI, mem));
    return (g_eax & ~0xFFu) | 1;
}

/* 0x00015100  GTaskSetUpSentries::ProcessTask (ecx: this; st0 1). Fields:
 * +0x4C round robin over the members, +0x50 the player, +0x74 / +0x78 the
 * sites in use. A free, alive, idle, due member carrying a sentry kit
 * (+0x250) goes to a site of class 0x307310, else 0x30731C (0x15620,
 * filter 0x60059), else to the first AI defense point with nobody within
 * 4; one without a kit picks up an idle kit (class 0x30732C, timer 0,
 * slot 45 free) with 0x60047. */
double SUS_ProcessTask(uint32_t self)
{
    GuestFrame f(0x24);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x24 - x; };
    SusKeepEbp keepEbp;
    GuestPush s{g_ebx, g_ebp};
    g_ebp = self;
    GuestPush s2{g_esi, g_edi};
    Regs R = regs().set(EBP, self).set(EBX, 0);
    const double one = mf(0x002070A4);
    if ((int32_t)m32(self + 0x4C) >= (int32_t)m32(self + 0x5C))
        m32(self + 0x4C) = 0;
    const int32_t idx = (int32_t)m32(self + 0x4C);
    const int32_t last = (int32_t)m32(self + 0x5C) - 1;
    const uint32_t mem = m32((idx > last || idx < 0) ? self + 0x64 : m32(self + 0x58) + 4 * idx);
    m32(self + 0x4C) = (uint32_t)(idx + 1);
    R.set(ESI, mem);
    m32(E(0x24)) = mem;
    uint32_t u = m32(mem + 4);
    const uint32_t r55 = vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(u)));
    if ((uint8_t)r55)
        return one;
    u = m32(mem + 4);
    R.set(EDI, u);
    if (m8(u + 0x26C))
        return one;
    if (!(uint8_t)gcall_at(0x00015164, 0x00033220, 4, {u}, Regs(R).set(EAX, r55)))
        return one;
    if (!(mf(mem) < mf(0x002F689C)) || mf(mem) < mf(0x00251EF8))
        return one;
    if (m32(u + 0x250)) {
        const uint32_t own = m32(u + 0x18);
        R.set(EDI, own);
        m32(E(0x8)) = 0;
        m32(E(0x4)) = 0;
        m32(E(0x20)) = 0;
        m32(E(0x18)) = 0;
        m32(E(0x1C)) = 0;
        m32(E(0x14)) = 0;
        m16(E(0x10)) = (uint16_t)own;
        m32(E(0xC)) = 0x60059;
        bool done = (uint8_t)gcall(0x00015620, 20, {self, mem, self + 0x74, m32(0x00307310), E(0x10)}, Regs(R).set(EBX, E(0x20)));
        if (!done)
            done = (uint8_t)gcall(0x00015620, 20, {self, mem, self + 0x78, m32(0x0030731C), E(0x10)}, Regs(R).set(EBX, E(0x20)));
        if (!done) {
            m32(E(0xC)) &= 0xFFFFFFEFu;
            uint32_t crc = 0xFFFFFFFFu;
            for (uint32_t p = 0x002515F8;; p++) {   /* "GAIDefensePoint" */
                crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
                if (!m8(p + 1))
                    break;
            }
            m32(E(0x1C)) = 0;
            gcall_at(0x00015258, 0x000D79A0, 4, {0}, Regs(R).set(EAX, 0).set(ECX, m16(self + 0x18)).set(EDX, crc));
            auto next = [&]() {
                GuestPush q{0, 0x0027E72C, 0x0027E09C, 0};
                const uint32_t o = gcall(0x000D7A20, 0, {}, R);
                return gcall(0x001474DA, 0, {o}, R);
            };
            uint32_t pt = next();
            while (pt) {
                R.set(ESI, pt);
                {
                    GuestPush gp{E(0x10), 0x0002FAA0, 0x40800000};
                    const uint32_t pos = vcall(pt, 19, 0, {}, Regs(R).set(EDX, m32(pt)));
                    const uint32_t sm = m32(0x002CC2F8);
                    R.set(EDI, sm);
                    gcall_at(0x000152A7, 0x000DD2B0, 20, {E(0x20), pos}, R);
                }
                if (!m32(E(0x1C))) {
                    gcall_at(0x000152F6, 0x000153F0, 4, {self}, Regs(R).set(ECX, pt).set(EDI, m32(E(0x24))).set(ESI, 0));
                    done = true;
                    break;
                }
                pt = next();
            }
        }
        gcall(0x000153D0, 0, {}, Regs(R).set(ECX, E(0x20)));
        return one;
    }
    /* empty-handed: pick up an idle kit */
    R.set(EBX, 1);
    /* push 1 (0x17090's argument) precedes the 0x1A060 call */
    auto find = [&](uint32_t from, bool first) {
        GuestPush one{1};
        const uint32_t id = gcall(0x0001A060, 0, {}, Regs(R).set(EAX, m32(0x0030732C)).set(ECX, 0));
        g_esp += 4;
        Regs F2 = Regs(R).set(EAX, m32(self + 0x50)).set(EDI, id);
        if (!first)
            F2.set(ECX, from);
        return gcall(0x00017090, 4, {1}, F2);
    };
    uint32_t node = find(0, true);
    while (node) {
        R.set(ESI, node);
        if (mf(node) == mf(0x00251EF8)) {
            const uint32_t ku = m32(node + 4);
            if (!vcall(ku, 0xB4 / 4, 0, {}, Regs(R).set(EDX, m32(ku)))) {
                const uint32_t mu = m32(m32(E(0x24)) + 4);
                if (m32(mu + 0x250))
                    return one;
                m32(E(0x10)) = 0x60047;
                m8(E(0x8)) = 5;
                m32(E(0xC)) = 0;
                m32(E(0x4)) = m32(m32(node + 4) + 0x18);
                gcall_at(0x000153C0, 0x00032AA0, 4, {E(0x10)}, Regs(R).set(EAX, mu).set(ECX, E(0x10)).set(EDX, m32(E(0x4))));
                return one;
            }
        }
        const uint32_t nx = m32(node + 0xC);
        if (!nx)
            return one;
        node = find(nx, false);
    }
    return one;
}

} // namespace

extern "C" {
void sub_000153F0(void) { avpe_verify_enter(0x000153F0); SUS_Deploy(reg(ECX), reg(EDI), reg(ESI), arg(0)); ret_void(4); avpe_verify_exit(0x000153F0); }
void sub_00015620(void) { avpe_verify_enter(0x00015620); ret(SUS_FindSite(reg(EBX), arg(0), arg(1), arg(2), arg(3), arg(4)), 20); avpe_verify_exit(0x00015620); }
void sub_00015100(void) { avpe_verify_enter(0x00015100); double d = SUS_ProcessTask(reg(ECX)); ret_st0(d, 0); avpe_verify_exit(0x00015100); }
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
/* 0x00070010  GetDwimIndex__15GMarineCommTechFP18CZArray<8HGOBJECT>R8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00070010(void)
{
    avpe_verify_enter(0x00070010);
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

    esp = esp - 8;
    eax = MEM32(0x2F6AEC);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(eax + 0x1B8);
    PUSH32(esp, edi);
    edi = MEM32(ecx + 4);
    esi = 0; /* xor self */
    if ((int32_t)edi <= 0) goto loc_0007007E; /* jle: less or equal (signed <=) */

loc_00070030: ;
    edx = MEM32(0x2F6AEC);
    eax = MEM32(edx + 0x1B8);
    ecx = MEM32(eax + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0007004F; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0007004F; /* jl: less (signed <) */

    edx = MEM32(eax);
    eax = edx + esi * 4;
    goto loc_00070052;

loc_0007004F: ;
    eax = eax + 0xC;

loc_00070052: ;
    eax = MEM32(eax);
    eax = MEM32(eax + 0xA8);
    PUSH32(esp, 0);
    PUSH32(esp, 0x283574);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0007006Eu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0007015B; /* je: equal / zero */

    esi++;
    if ((int32_t)esi < (int32_t)edi) goto loc_00070030; /* jl: less (signed <) */

loc_0007007E: ;
    eax = MEM32(esp + 0x1C);
    ebp = MEM32(eax + 4);
    ecx = MEM32(esp + 0x10);
    ebx = MEM32(ecx + 0x18);
    edi = 0; /* xor self */
    if ((int32_t)ebp <= 0) goto loc_0007015F; /* jle: less or equal (signed <=) */

loc_00070096: ;
    edx = MEM32(eax + 4);
    edx--;
    if ((int32_t)edi > (int32_t)edx) goto loc_000700A9; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_000700A9; /* jl: less (signed <) */

    eax = MEM32(eax);
    eax = eax + edi * 4;
    goto loc_000700AC;

loc_000700A9: ;
    eax = eax + 0xC;

loc_000700AC: ;
    eax = MEM32(eax);
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, 0);
    edx = eax;
    PUSH32(esp, 0x2821F4);
    edx = edx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(ecx) = eax;
    MEM32(esp + 0x20) = eax;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000700D8u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_0007013E; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x000700EBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000700E5u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0007013E; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x10);
    edx = MEM32(ecx + 0x950);
    if (edx != MEM32(esi + 0x954)) goto loc_0007013E; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x20);
    ecx = ZX16(MEM16(eax));
    eax = ZX16(LO16(ebx));
    if (eax != ecx) goto loc_0007013E; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x5E8);
    if (eax == 0) goto loc_0007011D; /* je: equal / zero */

    if (eax != ebx) goto loc_0007013E; /* jne: not equal / not zero */

loc_0007011D: ;
    fp_push(MEMF(esi + 0x95C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0007013E; /* jnp: not parity */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x1BC); PUSH32(esp, 0x0007013Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00070134u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007014C; /* je: equal / zero */

loc_0007013E: ;
    eax = MEM32(esp + 0x1C);
    edi++;
    if ((int32_t)edi >= (int32_t)ebp) goto loc_0007015F; /* jge: greater or equal (signed >=) */

    goto loc_00070096;

loc_0007014C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 8;
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x00070010); return; } /* ret 8 */

loc_0007015B: ;
    eax = MEM32(esp + 0x1C);

loc_0007015F: ;
    ecx = MEM32(esp + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0007016Eu); RECOMP_ICALL_SAFE(0x00031BB0u, _icall_esp); /* GetDwimIndex__10GAvPObjectFP18CZArray<8HGOBJECT>R8HGOBJECT */ /* manual call 0x00031BB0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x00070010); return; } /* ret 8 */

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
/* 0x00070990  GetDwimIndex__12GMarineMedicFP18CZArray<8HGOBJECT>R8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00070990(void)
{
    avpe_verify_enter(0x00070990);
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

    esp = esp - 8;
    eax = MEM32(0x2F6AEC);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(eax + 0x1B8);
    PUSH32(esp, edi);
    edi = MEM32(ecx + 4);
    esi = 0; /* xor self */
    if ((int32_t)edi <= 0) goto loc_000709FE; /* jle: less or equal (signed <=) */

loc_000709B0: ;
    edx = MEM32(0x2F6AEC);
    eax = MEM32(edx + 0x1B8);
    ecx = MEM32(eax + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_000709CF; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_000709CF; /* jl: less (signed <) */

    edx = MEM32(eax);
    eax = edx + esi * 4;
    goto loc_000709D2;

loc_000709CF: ;
    eax = eax + 0xC;

loc_000709D2: ;
    eax = MEM32(eax);
    eax = MEM32(eax + 0xA8);
    PUSH32(esp, 0);
    PUSH32(esp, 0x283558);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000709EEu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00070B29; /* je: equal / zero */

    esi++;
    if ((int32_t)esi < (int32_t)edi) goto loc_000709B0; /* jl: less (signed <) */

loc_000709FE: ;
    ecx = MEM32(esp + 0x10);
    ebp = ZX16(MEM16(ecx + 0x18));
    ecx = MEM32(esp + 0x1C);
    ebx = MEM32(ecx + 4);
    edi = 0; /* xor self */
    if ((int32_t)ebx <= 0) goto loc_00070B2D; /* jle: less or equal (signed <=) */

loc_00070A17: ;
    edx = MEM32(ecx + 4);
    edx--;
    if ((int32_t)edi > (int32_t)edx) goto loc_00070A2A; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_00070A2A; /* jl: less (signed <) */

    eax = MEM32(ecx);
    eax = eax + edi * 4;
    goto loc_00070A2D;

loc_00070A2A: ;
    eax = ecx + 0xC;

loc_00070A2D: ;
    eax = MEM32(eax);
    edx = MEM32(esp + 0x20);
    MEM32(edx) = eax;
    edx = ZX16(LO16(eax));
    if (edx != ebp) goto loc_00070B0F; /* jne: not equal / not zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    MEM32(esp + 0x1C) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00070A62u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_00070B0B; /* je: equal / zero */

    if (esi == MEM32(esp + 0x10)) goto loc_00070B0B; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x00070A83u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00070A7Du); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00070B0B; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x10);
    ecx = MEM32(eax + 0x950);
    if (ecx != MEM32(esi + 0x954)) goto loc_00070B0B; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x5E8);
    if (eax != 0) goto loc_00070B0B; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x95C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00070AC8; /* jnp: not parity */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x1BC); PUSH32(esp, 0x00070AC4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00070ABEu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00070B1A; /* je: equal / zero */

loc_00070AC8: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x1B4); PUSH32(esp, 0x00070AD4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00070ACEu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00070B0B; /* je: equal / zero */

    ecx = MEM32(esi + 0x864);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0x14) = ecx;
    if (eax != 0) goto loc_00070B1A; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x100); PUSH32(esp, 0x00070AFCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00070AF6u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00070B1A; /* jne: not equal / not zero */

    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00070B07u); RECOMP_ICALL_SAFE(0x0003D6E0u, _icall_esp); /* manual call 0x0003D6E0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00070B1A; /* jne: not equal / not zero */

loc_00070B0B: ;
    ecx = MEM32(esp + 0x1C);

loc_00070B0F: ;
    edi++;
    if ((int32_t)edi < (int32_t)ebx) goto loc_00070A17; /* jl: less (signed <) */

    goto loc_00070B2D;

loc_00070B1A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 7;
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x00070990); return; } /* ret 8 */

loc_00070B29: ;
    ecx = MEM32(esp + 0x1C);

loc_00070B2D: ;
    edx = MEM32(esp + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, 0x00070B3Cu); RECOMP_ICALL_SAFE(0x00031BB0u, _icall_esp); /* GetDwimIndex__10GAvPObjectFP18CZArray<8HGOBJECT>R8HGOBJECT */ /* manual call 0x00031BB0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x00070990); return; } /* ret 8 */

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
/* 0x00070BE0  Upgrade__15GMarineInfantryFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00070BE0(void)
{
    avpe_verify_enter(0x00070BE0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 0xD80);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00070BF0u); RECOMP_ICALL_SAFE(0x0003CA20u, _icall_esp); /* DetachWeapon__5GUnitFP7GWeapon */ /* manual call 0x0003CA20 */
    }

    ecx = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000329A0u); { avpe_verify_exit(0x00070BE0); return; } /* manual tail jmp 0x000329A0 */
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
/* 0x00070D00  ResumeWeapons__15GMarineInfantryFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00070D00(void)
{
    avpe_verify_enter(0x00070D00);

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, 0x00070D08u); RECOMP_ICALL_SAFE(0x0003C8C0u, _icall_esp); /* ResumeWeapons__5GUnitFv */ /* manual call 0x0003C8C0 */
    }

    eax = MEM32(esi + 0xD80);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00070D14u); RECOMP_ICALL_SAFE(0x0003C9A0u, _icall_esp); /* AttachWeapon__5GUnitFP7GWeapon */ /* manual call 0x0003C9A0 */
    }

    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00070D00); return; } /* ret */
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

/* 0x00014310  GTaskGetResources::WaitingForShipment() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014310(void)
{
    avpe_verify_enter(0x00014310);
    uint32_t self = reg(ECX);
    ret((((uint32_t)m32(self + 0x50) & 0xFFFFFF00) | (uint8_t)m8(m32(m32(self + 0x50) + 0x4C) + 0xF0)), 0);
    avpe_verify_exit(0x00014310);
}

/* 0x000144F0  GTaskMarineRogue::Create (generated: tools/classgen.py) */
void sub_000144F0(void)
{
    avpe_verify_enter(0x000144F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x90, classgen::CallConstructor{0x00014540, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000144F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000144F0);
}

/* 0x00014540  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00014540(void)
{
    avpe_verify_enter(0x00014540);
    uint32_t self = reg(ECX);
    double f14540 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f14540 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1455B = m32(self + 0x28);
    if (v1455B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x2508C4;   /* GTaskMarineRogue vtable */
    ret(self, 0);
    avpe_verify_exit(0x00014540);
}

/* 0x00014590  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00014590(void)
{
    avpe_verify_enter(0x00014590);
    uint32_t self = reg(ECX);
    double f14590 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f14590 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v145AB = m32(self + 0x28);
    if (v145AB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250844;   /* GTaskRogue vtable */
    ret(self, 0);
    avpe_verify_exit(0x00014590);
}

/* 0x000145E0  GTaskMarineRogue::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000145E0(void)
{
    avpe_verify_enter(0x000145E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030740C, 0x00306D18, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000145E0);
}

/* 0x00014960  GTaskMarine::Create (generated: tools/classgen.py) */
void sub_00014960(void)
{
    avpe_verify_enter(0x00014960);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::CallConstructor{0x000149B0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00014960, r);
    ret(r, 12);
    avpe_verify_exit(0x00014960);
}

/* 0x000149B0  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000149B0(void)
{
    avpe_verify_enter(0x000149B0);
    uint32_t self = reg(ECX);
    double f149B0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f149B0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v149CB = m32(self + 0x28);
    if (v149CB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250A94;   /* GTaskMarine vtable */
    ret(self, 0);
    avpe_verify_exit(0x000149B0);
}

/* 0x00014A00  GTaskMarine::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00014A00(void)
{
    avpe_verify_enter(0x00014A00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307414, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00014A00);
}

/* 0x00014A30  GTaskRepair::Create (generated: tools/classgen.py) */
void sub_00014A30(void)
{
    avpe_verify_enter(0x00014A30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::CallConstructor{0x00014A80, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00014A30, r);
    ret(r, 12);
    avpe_verify_exit(0x00014A30);
}

/* 0x00014A80  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00014A80(void)
{
    avpe_verify_enter(0x00014A80);
    uint32_t self = reg(ECX);
    double f14A80 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f14A80 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v14A9B = m32(self + 0x28);
    if (v14A9B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250944;   /* GTaskRepair vtable */
    ret(self, 0);
    avpe_verify_exit(0x00014A80);
}

/* 0x00014BD0  GTaskMarineHunt::Create (generated: tools/classgen.py) */
void sub_00014BD0(void)
{
    avpe_verify_enter(0x00014BD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x70, classgen::CallConstructor{0x00014C20, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00014BD0, r);
    ret(r, 12);
    avpe_verify_exit(0x00014BD0);
}

/* 0x00014C20  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00014C20(void)
{
    avpe_verify_enter(0x00014C20);
    uint32_t self = reg(ECX);
    double f14C20 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f14C20 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v14C3B = m32(self + 0x28);
    if (v14C3B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250B84;   /* GTaskMarineHunt vtable */
    ret(self, 0);
    avpe_verify_exit(0x00014C20);
}

/* 0x00014C70  GTaskMarineHunt::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00014C70(void)
{
    avpe_verify_enter(0x00014C70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307420, 0x00306D04, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00014C70);
}

/* 0x00014DF0  GTaskScoutMarine::Create (generated: tools/classgen.py) */
void sub_00014DF0(void)
{
    avpe_verify_enter(0x00014DF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x00014E40, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00014DF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00014DF0);
}

/* 0x00014E40  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00014E40(void)
{
    avpe_verify_enter(0x00014E40);
    uint32_t self = reg(ECX);
    double f14E40 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f14E40 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v14E5B = m32(self + 0x28);
    if (v14E5B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250A24;   /* GTaskScoutMarine vtable */
    ret(self, 0);
    avpe_verify_exit(0x00014E40);
}

/* 0x00014E90  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00014E90(void)
{
    avpe_verify_enter(0x00014E90);
    uint32_t self = reg(ECX);
    double f14E90 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f14E90 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v14EAB = m32(self + 0x28);
    if (v14EAB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x2507D4;   /* GTaskScout vtable */
    ret(self, 0);
    avpe_verify_exit(0x00014E90);
}

/* 0x00014EE0  GTaskScoutMarine::GetParentClassId (generated: tools/classgen.py) */
void sub_00014EE0(void)
{
    avpe_verify_enter(0x00014EE0);
    ret(m32(0x00306D08), 0);
    avpe_verify_exit(0x00014EE0);
}

/* 0x00014EF0  GTaskScoutMarine::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00014EF0(void)
{
    avpe_verify_enter(0x00014EF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307424, 0x00306D08, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00014EF0);
}

/* 0x00014F40  GTaskGetResourcesMarine::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00014F40(void)
{
    avpe_verify_enter(0x00014F40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD8, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00014F6A, 0x000142B0, 0, {}, regs().set(EAX, mem).set(ECX, mem).set(ESI, mem));
        m32(mem) = 0x250754;   /* GTaskGetResourcesMarine vtable */
        m32(mem + 0x88) = 7;
        m32(mem + 0xD4) = 0x2F6A90;
        return mem;
    });
    avpe_probe_note_va(0x00014F40, r);
    ret(r, 12);
    avpe_verify_exit(0x00014F40);
}

/* 0x00014FA0  GTaskGetResourcesMarine::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00014FA0(void)
{
    avpe_verify_enter(0x00014FA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307428, 0x00306D0C, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00014FA0);
}

/* 0x00014FD0  GTaskSetUpSentries::Create (generated: tools/classgen.py) */
void sub_00014FD0(void)
{
    avpe_verify_enter(0x00014FD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, classgen::CallConstructor{0x00015020, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00014FD0, r);
    ret(r, 12);
    avpe_verify_exit(0x00014FD0);
}

/* 0x00015020  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00015020(void)
{
    avpe_verify_enter(0x00015020);
    uint32_t self = reg(ECX);
    double f15020 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f15020 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1503B = m32(self + 0x28);
    if (v1503B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x2509B4;   /* GTaskSetUpSentries vtable */
    ret(self, 0);
    avpe_verify_exit(0x00015020);
}

/* 0x00015070  GTaskSetUpSentries::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00015070(void)
{
    avpe_verify_enter(0x00015070);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030742C, 0x00307414, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00015070);
}

/* 0x000153D0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000153D0(void)
{
    avpe_verify_enter(0x000153D0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v153D6 = 0;
    uint32_t v153D9 = 0;
    uint32_t v153E3 = 0;
    uint32_t v153D0 = m32(self);
    if (v153D0) {
        v153D6 = m32(v153D0 - 0x4);
        v153D9 = m32(v153D6 + 0x8);
        m32(v153D6 + 0x8) = 0;
        v153E3 = m32(v153D9);
        if (v153E3 > v153D6) {
            m32(v153D9) = v153D6;
        }
    }
    m32(self) = 0;
    if (!v153D0) {
        result = 0;
    } else {
        result = v153D6;
    }
    ret(result, 0);
    avpe_verify_exit(0x000153D0);
}

/* 0x00015720  GTaskRepairAtmos::Create (generated: tools/classgen.py) */
void sub_00015720(void)
{
    avpe_verify_enter(0x00015720);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, classgen::CallConstructor{0x00015770, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00015720, r);
    ret(r, 12);
    avpe_verify_exit(0x00015720);
}

/* 0x00015770  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00015770(void)
{
    avpe_verify_enter(0x00015770);
    uint32_t self = reg(ECX);
    double f15770 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f15770 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1578B = m32(self + 0x28);
    if (v1578B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250BF4;   /* GTaskRepairAtmos vtable */
    ret(self, 0);
    avpe_verify_exit(0x00015770);
}

/* 0x000157C0  returns GTaskMarine's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000157C0(void)
{
    avpe_verify_enter(0x000157C0);
    ret(m32(0x00307414), 0);
    avpe_verify_exit(0x000157C0);
}

/* 0x000157D0  GTaskRepairAtmos::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000157D0(void)
{
    avpe_verify_enter(0x000157D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307430, 0x00307414, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000157D0);
}

/* 0x000603A0  GMarinePlayerManager::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000603A0(void)
{
    avpe_verify_enter(0x000603A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x518, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000603C9, 0x0005D640, 4, {mem}, regs().set(EAX, mem).set(ESI, mem));   /* CPerfTracker::RenderReport() */
        m32(mem) = 0x2420A4;   /* GMarinePlayerManager vtable */
        return mem;
    });
    avpe_probe_note_va(0x000603A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000603A0);
}

/* 0x000603F0  GMarinePlayerManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000603F0(void)
{
    avpe_verify_enter(0x000603F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306360, 0x0030635C}, 0x00014250), 4);
    avpe_verify_exit(0x000603F0);
}

/* 0x0006F2F0  GMarine::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0006F2F0(void)
{
    avpe_verify_enter(0x0006F2F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0006F318, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        return mem;
    });
    avpe_probe_note_va(0x0006F2F0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006F2F0);
}

/* 0x0006F350  GMarine::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006F350(void)
{
    avpe_verify_enter(0x0006F350);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0006F350);
}

/* 0x0006F370  GMarine::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006F370[] = {
    {AVPE_STR(0x0023D0F4, "pTracker"), 4, 17, 0xD70, AVPE_STR(0x0023D0E0, "GMotionTracker *")},
};
void sub_0006F370(void)
{
    avpe_verify_enter(0x0006F370);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006F37D, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006F370);
    ret(n, 4);
    avpe_verify_exit(0x0006F370);
}

/* 0x0006F3E0  GMarineCommTech::Create (generated: tools/classgen.py) */
void sub_0006F3E0(void)
{
    avpe_verify_enter(0x0006F3E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, classgen::CallConstructor{0x0006F460, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0006F3E0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006F3E0);
}

/* 0x0006F430  GMarineCommTech::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006F430(void)
{
    avpe_verify_enter(0x0006F430);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FE8, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0006F430);
}

/* 0x0006F4F0  GMarineCommTech::~GMarineCommTech(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0006F4F0(void)
{
    avpe_verify_enter(0x0006F4F0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0006F4F8, 0x0006F500, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0006F4F0);
}

/* 0x0006F700  GMarineCommTech::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006F700[] = {
    {AVPE_STR(0x0023D068, "Sound_CallInId"), 4, 1, 0xD80, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0023D050, "Sound_WarningBlinkId"), 4, 1, 0xD84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00246F78, "pAntennaLightFX"), 4, 1, 0xD88, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023D040, "pAuroraLightFX"), 4, 1, 0xD8C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023D02C, "pAuroraReticleFX"), 4, 1, 0xD90, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023D014, "AuroraMaxLightCooldown"), 4, 1, 0xD98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023CFFC, "AuroraMinLightCooldown"), 4, 1, 0xD9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023CFE0, "AuroraReticleMetersPerSec"), 4, 1, 0xDA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023CFCC, "AuroraScanCooldown"), 4, 1, 0xDA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023CFB4, "AuroraScanningDuration"), 4, 1, 0xDA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023CF9C, "AuroraTargetingDuration"), 4, 1, 0xDAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023CF84, "AuroraCooldownDuration"), 4, 1, 0xDB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023CF74, "pAuroraWeapon"), 4, 1, 0xDB4, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_0006F700(void)
{
    avpe_verify_enter(0x0006F700);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006F70E, 0x0006F370, 4, {pp});   /* SpecifyEditable__7GMarineFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006F700);
    ret(n, 4);
    avpe_verify_exit(0x0006F700);
}

/* 0x000705F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000705F0(void)
{
    avpe_verify_enter(0x000705F0);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0(((double)mf(0x2F689C) + ((((double)mf(0x251F00) - (((double)mf(0x2F689C) - (double)mf(in_eax + 0xDB8)) / (double)mf(in_eax + 0xDAC))) * ((double)mf(in_eax + 0xD98) - (double)mf(in_eax + 0xD9C))) + (double)mf(in_eax + 0xD9C))), 0);
    avpe_verify_exit(0x000705F0);
}

/* 0x000708E0  GMarineMedic::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000708E0(void)
{
    avpe_verify_enter(0x000708E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00070908, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        m32(mem) = 0x23C06C;   /* GMarineMedic vtable */
        return mem;
    });
    avpe_probe_note_va(0x000708E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000708E0);
}

/* 0x00070940  GMarineMedic::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00070940(void)
{
    avpe_verify_enter(0x00070940);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FEC, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00070940);
}

/* 0x00070B50  GMarineInfantry::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00070B50(void)
{
    avpe_verify_enter(0x00070B50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD90, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00070B78, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        m32(mem) = 0x23BB1C;   /* GMarineInfantry vtable */
        return mem;
    });
    avpe_probe_note_va(0x00070B50, r);
    ret(r, 12);
    avpe_verify_exit(0x00070B50);
}

/* 0x00070BB0  GMarineInfantry::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00070BB0(void)
{
    avpe_verify_enter(0x00070BB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FF0, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00070BB0);
}

/* 0x00070C50  GMarineInfantry::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00070C50[] = {
    {AVPE_STR(0x0023CF68, "pLauncher"), 4, 17, 0xD80, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_00070C50(void)
{
    avpe_verify_enter(0x00070C50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00070C5D, 0x0006F370, 4, {pp});   /* SpecifyEditable__7GMarineFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00070C50);
    ret(n, 4);
    avpe_verify_exit(0x00070C50);
}

/* 0x00070CC0  GMarineInfantry::InitWeapons(): the same code as its twins in notes/twins.md row S8 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00070CC0(void)
{
    avpe_verify_enter(0x00070CC0);
    uint32_t self = reg(ECX);
    uint32_t r70CCF = 0;
    { GuestFrame pushed(4); gcall_at(0x00070CC8, 0x0003C7C0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::InitWeapons() */
    { GuestFrame pushed(4); r70CCF = gcall_at(0x00070CD4, 0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xD80)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    ret(r70CCF, 0);
    avpe_verify_exit(0x00070CC0);
}

/* 0x00070CE0  GMarineInfantry::SuspendWeapons(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00070CE0(void)
{
    avpe_verify_enter(0x00070CE0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r70CF4 = 0;
    { GuestFrame pushed(4); gcall_at(0x00070CED, 0x0003C840, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::SuspendWeapons(bool) */
    { GuestFrame pushed(4); r70CF4 = gcall_at(0x00070CF9, 0x0003CA20, 4, {self}, regs().set(ECX, self).set(ESI, m32(self + 0xD80))); }   /* GUnit::DetachWeapon(GWeapon *) */
    ret(r70CF4, 4);
    avpe_verify_exit(0x00070CE0);
}

/* 0x00070D80  GMarinePyro::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00070D80(void)
{
    avpe_verify_enter(0x00070D80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00070DA8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        m32(mem) = 0x23C7EC;   /* GMarinePyro vtable */
        return mem;
    });
    avpe_probe_note_va(0x00070D80, r);
    ret(r, 12);
    avpe_verify_exit(0x00070D80);
}

/* 0x00070DE0  GMarinePyro::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00070DE0(void)
{
    avpe_verify_enter(0x00070DE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FF4, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00070DE0);
}

/* 0x00070E10  GMarinePyro::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00070E10(void)
{
    avpe_verify_enter(0x00070E10);
    uint32_t self = reg(ECX);
    uint32_t r70E14 = 0;
    { GuestFrame pushed(8); r70E14 = gcall_at(0x00070E19, 0x000392D0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::Process() */
    { GuestFrame pushed(8); gcall_at(0x00070E20, 0x0003E600, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::ProcessSleepSensitiveWeapons() */
    ret_al((uint8_t)r70E14, 0);
    avpe_verify_exit(0x00070E10);
}

/* 0x00070E30  GMarineSmartGunner::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00070E30(void)
{
    avpe_verify_enter(0x00070E30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00070E58, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        m32(mem) = 0x23B89C;   /* GMarineSmartGunner vtable */
        return mem;
    });
    avpe_probe_note_va(0x00070E30, r);
    ret(r, 12);
    avpe_verify_exit(0x00070E30);
}

/* 0x00070E90  GMarineSmartGunner::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00070E90(void)
{
    avpe_verify_enter(0x00070E90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FF8, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00070E90);
}

/* 0x00070EC0  GMarineSniper::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00070EC0(void)
{
    avpe_verify_enter(0x00070EC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00070EE8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        m32(mem) = 0x23C56C;   /* GMarineSniper vtable */
        return mem;
    });
    avpe_probe_note_va(0x00070EC0, r);
    ret(r, 12);
    avpe_verify_exit(0x00070EC0);
}

/* 0x00070F20  GMarineSniper::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00070F20(void)
{
    avpe_verify_enter(0x00070F20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FFC, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00070F20);
}

/* 0x00070F50  GMarineSadarTrooper::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00070F50(void)
{
    avpe_verify_enter(0x00070F50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00070F78, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        m32(mem) = 0x23BDEC;   /* GMarineSadarTrooper vtable */
        return mem;
    });
    avpe_probe_note_va(0x00070F50, r);
    ret(r, 12);
    avpe_verify_exit(0x00070F50);
}

/* 0x00070FB0  GMarineSadarTrooper::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00070FB0(void)
{
    avpe_verify_enter(0x00070FB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306000, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00070FB0);
}

/* 0x00070FE0  GExoSuit::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00070FE0(void)
{
    avpe_verify_enter(0x00070FE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00071008, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23CCEC;   /* GMarine vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x470) = 1;
        }
        m32(mem) = 0x23CA6C;   /* GExoSuit vtable */
        return mem;
    });
    avpe_probe_note_va(0x00070FE0, r);
    ret(r, 12);
    avpe_verify_exit(0x00070FE0);
}

/* 0x00071040  returns GMarine's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00071040(void)
{
    avpe_verify_enter(0x00071040);
    ret(m32(0x00305FE4), 0);
    avpe_verify_exit(0x00071040);
}

/* 0x00071050  GExoSuit::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00071050(void)
{
    avpe_verify_enter(0x00071050);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306004, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00071050);
}

/* 0x000720E0  GMarineWaypointParticleDecal::Create (generated: tools/classgen.py) */
void sub_000720E0(void)
{
    avpe_verify_enter(0x000720E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023AEDC});
    avpe_probe_note_va(0x000720E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000720E0);
}

/* 0x00072130  GMarineWaypointParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00072130(void)
{
    avpe_verify_enter(0x00072130);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305F84, 0x00305F7C, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00072130);
}

/* 0x000728F0  GMarineMoveMarkerParticleDecal::Create (generated: tools/classgen.py) */
void sub_000728F0(void)
{
    avpe_verify_enter(0x000728F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023AAEC});
    avpe_probe_note_va(0x000728F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000728F0);
}

/* 0x00072940  GMarineMoveMarkerParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00072940(void)
{
    avpe_verify_enter(0x00072940);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FB4, 0x00305FB0, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00072940);
}

/* 0x000A4EC0  GNoMarinePotentialTrigger::Create (generated: tools/classgen.py) */
void sub_000A4EC0(void)
{
    avpe_verify_enter(0x000A4EC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00227AF4});
    avpe_probe_note_va(0x000A4EC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A4EC0);
}

/* 0x000A4F10  GNoMarinePotentialTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A4F10(void)
{
    avpe_verify_enter(0x000A4F10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305954, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A4F10);
}

/* 0x000A4F50  GNoMarinePotentialTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A4F50[] = {
    {AVPE_STR(0x00229A2C, "Player"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
};
void sub_000A4F50(void)
{
    avpe_verify_enter(0x000A4F50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A4F5D, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A4F50);
    ret(n, 4);
    avpe_verify_exit(0x000A4F50);
}

/* 0x00152680  static initialiser: CRC("IdleState") */
void sub_00152680(void)
{
    avpe_verify_enter(0x00152680);
    m32(0x00307848) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x00152680);
}

/* 0x001526C0  static initialiser: CRC("AttackState") */
void sub_001526C0(void)
{
    avpe_verify_enter(0x001526C0);
    m32(0x0030784C) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x001526C0);
}

/* 0x00152700  static initialiser: CRC("CommandAttackState") */
void sub_00152700(void)
{
    avpe_verify_enter(0x00152700);
    m32(0x00307850) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00152700);
}

/* 0x00152740  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00152740(void)
{
    avpe_verify_enter(0x00152740);
    m32(0x3079B4) = m32(0x2070C0);
    mf(0x3079B0) = (float)((double)mf(0x2070C4) + (double)mf(0x251F00));
    m32(0x3079B8) = 0;
    m32(0x3079BC) = m32(0x2070C0);
    m32(0x3079C0) = 0;
    m32(0x3079C4) = 0;
    m32(0x3079C8) = 0;
    m32(0x3079CC) = 0;
    m32(0x3079D0) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00152740);
}

/* 0x00152790  static initialiser: CRC("GTaskPredatorRogue") */
void sub_00152790(void)
{
    avpe_verify_enter(0x00152790);
    m32(0x00307854) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x00152790);
}

/* 0x001527D0  static initialiser: CRC("GTaskMarineRogue") */
void sub_001527D0(void)
{
    avpe_verify_enter(0x001527D0);
    m32(0x00307858) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x001527D0);
}

/* 0x00152810  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_00152810(void)
{
    avpe_verify_enter(0x00152810);
    m32(0x0030785C) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x00152810);
}

/* 0x00152850  static initialiser: CRC("GMarineInfantry") */
void sub_00152850(void)
{
    avpe_verify_enter(0x00152850);
    m32(0x00307860) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x00152850);
}

/* 0x00152890  static initialiser: CRC("GMarineSniper") */
void sub_00152890(void)
{
    avpe_verify_enter(0x00152890);
    m32(0x00307864) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00152890);
}

/* 0x001528D0  static initialiser: CRC("GMarineSniper") */
void sub_001528D0(void)
{
    avpe_verify_enter(0x001528D0);
    m32(0x00307868) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x001528D0);
}

/* 0x00152910  static initialiser: CRC("GMarinePyro") */
void sub_00152910(void)
{
    avpe_verify_enter(0x00152910);
    m32(0x0030786C) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x00152910);
}

/* 0x00152950  static initialiser: CRC("GMarineSmartGunner") */
void sub_00152950(void)
{
    avpe_verify_enter(0x00152950);
    m32(0x00307870) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x00152950);
}

/* 0x00152990  static initialiser: CRC("GMarineSadarTrooper") */
void sub_00152990(void)
{
    avpe_verify_enter(0x00152990);
    m32(0x00307874) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x00152990);
}

/* 0x001529D0  static initialiser: CRC("GMarineMedic") */
void sub_001529D0(void)
{
    avpe_verify_enter(0x001529D0);
    m32(0x00307878) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x001529D0);
}

/* 0x00152A10  static initialiser: CRC("GMarineCommTech") */
void sub_00152A10(void)
{
    avpe_verify_enter(0x00152A10);
    m32(0x0030787C) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x00152A10);
}

/* 0x00152A50  static initialiser: CRC("GExoSuit") */
void sub_00152A50(void)
{
    avpe_verify_enter(0x00152A50);
    m32(0x00307880) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x00152A50);
}

/* 0x00152A90  static initialiser: CRC("GSynthetic") */
void sub_00152A90(void)
{
    avpe_verify_enter(0x00152A90);
    m32(0x00307884) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x00152A90);
}

/* 0x00152AD0  static initialiser: CRC("GAtmosProcessor") */
void sub_00152AD0(void)
{
    avpe_verify_enter(0x00152AD0);
    m32(0x00307888) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x00152AD0);
}

/* 0x00152B10  static initialiser: CRC("GAPC") */
void sub_00152B10(void)
{
    avpe_verify_enter(0x00152B10);
    m32(0x0030788C) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x00152B10);
}

/* 0x00152B50  static initialiser: CRC("GPowerLoader") */
void sub_00152B50(void)
{
    avpe_verify_enter(0x00152B50);
    m32(0x00307890) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x00152B50);
}

/* 0x00152B90  static initialiser: CRC("GDemolitionKit") */
void sub_00152B90(void)
{
    avpe_verify_enter(0x00152B90);
    m32(0x00307894) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x00152B90);
}

/* 0x00152BD0  static initialiser: CRC("GSentryGun") */
void sub_00152BD0(void)
{
    avpe_verify_enter(0x00152BD0);
    m32(0x00307898) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00152BD0);
}

/* 0x00152C10  static initialiser: CRC("GDropShip") */
void sub_00152C10(void)
{
    avpe_verify_enter(0x00152C10);
    m32(0x0030789C) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x00152C10);
}

/* 0x00152C50  static initialiser: CRC("GGenerator") */
void sub_00152C50(void)
{
    avpe_verify_enter(0x00152C50);
    m32(0x003078A0) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x00152C50);
}

/* 0x00152C90  static initialiser: CRC("GQueen") */
void sub_00152C90(void)
{
    avpe_verify_enter(0x00152C90);
    m32(0x003078A4) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x00152C90);
}

/* 0x00152CD0  static initialiser: CRC("GPredQueen") */
void sub_00152CD0(void)
{
    avpe_verify_enter(0x00152CD0);
    m32(0x003078A8) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x00152CD0);
}

/* 0x00152D10  static initialiser: CRC("GAlienPraetorian") */
void sub_00152D10(void)
{
    avpe_verify_enter(0x00152D10);
    m32(0x003078AC) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x00152D10);
}

/* 0x00152D50  static initialiser: CRC("GAlienWarrior") */
void sub_00152D50(void)
{
    avpe_verify_enter(0x00152D50);
    m32(0x003078B0) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00152D50);
}

/* 0x00152D90  static initialiser: CRC("GAlienDrone") */
void sub_00152D90(void)
{
    avpe_verify_enter(0x00152D90);
    m32(0x003078B4) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x00152D90);
}

/* 0x00152DD0  static initialiser: CRC("GPredAlien") */
void sub_00152DD0(void)
{
    avpe_verify_enter(0x00152DD0);
    m32(0x003078B8) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x00152DD0);
}

/* 0x00152E10  static initialiser: CRC("GAlienCarrier") */
void sub_00152E10(void)
{
    avpe_verify_enter(0x00152E10);
    m32(0x003078BC) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x00152E10);
}

/* 0x00152E50  static initialiser: CRC("GAlienRunner") */
void sub_00152E50(void)
{
    avpe_verify_enter(0x00152E50);
    m32(0x003078C0) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x00152E50);
}

/* 0x00152E90  static initialiser: CRC("GAlienRavager") */
void sub_00152E90(void)
{
    avpe_verify_enter(0x00152E90);
    m32(0x003078C4) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x00152E90);
}

/* 0x00152ED0  static initialiser: CRC("GEgg") */
void sub_00152ED0(void)
{
    avpe_verify_enter(0x00152ED0);
    m32(0x003078C8) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x00152ED0);
}

/* 0x00152F10  static initialiser: CRC("GEggFertileSmall") */
void sub_00152F10(void)
{
    avpe_verify_enter(0x00152F10);
    m32(0x003078CC) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00152F10);
}

/* 0x00152F50  static initialiser: CRC("GEggFertileMedium") */
void sub_00152F50(void)
{
    avpe_verify_enter(0x00152F50);
    m32(0x003078D0) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00152F50);
}

/* 0x00152F90  static initialiser: CRC("GEggFertileLarge") */
void sub_00152F90(void)
{
    avpe_verify_enter(0x00152F90);
    m32(0x003078D4) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00152F90);
}

/* 0x00152FD0  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_00152FD0(void)
{
    avpe_verify_enter(0x00152FD0);
    m32(0x003078D8) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00152FD0);
}

/* 0x00153010  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_00153010(void)
{
    avpe_verify_enter(0x00153010);
    m32(0x003078DC) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00153010);
}

/* 0x00153050  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_00153050(void)
{
    avpe_verify_enter(0x00153050);
    m32(0x003078E0) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00153050);
}

/* 0x00153090  static initialiser: CRC("GPraetorianEgg") */
void sub_00153090(void)
{
    avpe_verify_enter(0x00153090);
    m32(0x003078E4) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x00153090);
}

/* 0x001530D0  static initialiser: CRC("GPraetorianHugger") */
void sub_001530D0(void)
{
    avpe_verify_enter(0x001530D0);
    m32(0x003078E8) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x001530D0);
}

/* 0x00153110  static initialiser: CRC("GHugger") */
void sub_00153110(void)
{
    avpe_verify_enter(0x00153110);
    m32(0x003078EC) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x00153110);
}

/* 0x00153150  static initialiser: CRC("GChestBurster") */
void sub_00153150(void)
{
    avpe_verify_enter(0x00153150);
    m32(0x003078F0) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x00153150);
}

/* 0x00153190  static initialiser: CRC("GEggSack") */
void sub_00153190(void)
{
    avpe_verify_enter(0x00153190);
    m32(0x003078F4) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x00153190);
}

/* 0x001531D0  static initialiser: CRC("GHiveNode") */
void sub_001531D0(void)
{
    avpe_verify_enter(0x001531D0);
    m32(0x003078F8) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x001531D0);
}

/* 0x00153210  static initialiser: CRC("GCocoon") */
void sub_00153210(void)
{
    avpe_verify_enter(0x00153210);
    m32(0x003078FC) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00153210);
}

/* 0x00153250  static initialiser: CRC("GRoyalCocoon") */
void sub_00153250(void)
{
    avpe_verify_enter(0x00153250);
    m32(0x00307900) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00153250);
}

/* 0x00153290  static initialiser: CRC("GRoyalEggCocoon") */
void sub_00153290(void)
{
    avpe_verify_enter(0x00153290);
    m32(0x00307904) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00153290);
}

/* 0x001532D0  static initialiser: CRC("GSkullKeeper") */
void sub_001532D0(void)
{
    avpe_verify_enter(0x001532D0);
    m32(0x00307908) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x001532D0);
}

/* 0x00153310  static initialiser: CRC("GPredCloaker") */
void sub_00153310(void)
{
    avpe_verify_enter(0x00153310);
    m32(0x0030790C) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x00153310);
}

/* 0x00153350  static initialiser: CRC("GDropPod") */
void sub_00153350(void)
{
    avpe_verify_enter(0x00153350);
    m32(0x00307910) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x00153350);
}

/* 0x00153390  static initialiser: CRC("GPredSentryGun") */
void sub_00153390(void)
{
    avpe_verify_enter(0x00153390);
    m32(0x00307914) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00153390);
}

/* 0x001533D0  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_001533D0(void)
{
    avpe_verify_enter(0x001533D0);
    m32(0x00307918) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x001533D0);
}

/* 0x00153410  static initialiser: CRC("GPredatorUnBlooded") */
void sub_00153410(void)
{
    avpe_verify_enter(0x00153410);
    m32(0x0030791C) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00153410);
}

/* 0x00153450  static initialiser: CRC("GPredatorBlooded") */
void sub_00153450(void)
{
    avpe_verify_enter(0x00153450);
    m32(0x00307920) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00153450);
}

/* 0x00153490  static initialiser: CRC("GPredatorSilentHunter") */
void sub_00153490(void)
{
    avpe_verify_enter(0x00153490);
    m32(0x00307924) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00153490);
}

/* 0x001534D0  static initialiser: CRC("GPredatorMasterHunter") */
void sub_001534D0(void)
{
    avpe_verify_enter(0x001534D0);
    m32(0x00307928) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x001534D0);
}

/* 0x00153510  static initialiser: CRC("GPredatorWarrior") */
void sub_00153510(void)
{
    avpe_verify_enter(0x00153510);
    m32(0x0030792C) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00153510);
}

/* 0x00153550  static initialiser: CRC("GPredatorBlazer") */
void sub_00153550(void)
{
    avpe_verify_enter(0x00153550);
    m32(0x00307930) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00153550);
}

/* 0x00153590  static initialiser: CRC("GPredatorBlazer") */
void sub_00153590(void)
{
    avpe_verify_enter(0x00153590);
    m32(0x00307934) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00153590);
}

/* 0x001535D0  static initialiser: CRC("GPredatorHydra") */
void sub_001535D0(void)
{
    avpe_verify_enter(0x001535D0);
    m32(0x00307938) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x001535D0);
}

/* 0x00153610  static initialiser: CRC("GPredatorVanguard") */
void sub_00153610(void)
{
    avpe_verify_enter(0x00153610);
    m32(0x0030793C) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00153610);
}

/* 0x00153650  static initialiser: CRC("GPredatorAncient") */
void sub_00153650(void)
{
    avpe_verify_enter(0x00153650);
    m32(0x00307940) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x00153650);
}

/* 0x00153690  static initialiser: CRC("GPredatorEnder") */
void sub_00153690(void)
{
    avpe_verify_enter(0x00153690);
    m32(0x00307944) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x00153690);
}

/* 0x001536D0  static initialiser: CRC("GRivalPredSentryGun") */
void sub_001536D0(void)
{
    avpe_verify_enter(0x001536D0);
    m32(0x00307948) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x001536D0);
}

/* 0x00153710  static initialiser: CRC("GRivalSkullKeeper") */
void sub_00153710(void)
{
    avpe_verify_enter(0x00153710);
    m32(0x0030794C) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00153710);
}

/* 0x00153750  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_00153750(void)
{
    avpe_verify_enter(0x00153750);
    m32(0x00307950) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00153750);
}

/* 0x00153790  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_00153790(void)
{
    avpe_verify_enter(0x00153790);
    m32(0x00307954) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00153790);
}

/* 0x001537D0  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_001537D0(void)
{
    avpe_verify_enter(0x001537D0);
    m32(0x00307958) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x001537D0);
}

/* 0x00153810  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_00153810(void)
{
    avpe_verify_enter(0x00153810);
    m32(0x0030795C) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00153810);
}

/* 0x00153850  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_00153850(void)
{
    avpe_verify_enter(0x00153850);
    m32(0x00307960) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00153850);
}

/* 0x00153890  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_00153890(void)
{
    avpe_verify_enter(0x00153890);
    m32(0x00307964) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00153890);
}

/* 0x001538D0  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_001538D0(void)
{
    avpe_verify_enter(0x001538D0);
    m32(0x00307968) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x001538D0);
}

/* 0x00153910  static initialiser: CRC("GRivalPredatorHydra") */
void sub_00153910(void)
{
    avpe_verify_enter(0x00153910);
    m32(0x0030796C) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00153910);
}

/* 0x00153950  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_00153950(void)
{
    avpe_verify_enter(0x00153950);
    m32(0x00307970) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00153950);
}

/* 0x00153990  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153990(void)
{
    avpe_verify_enter(0x00153990);
    m32(0x3079D4) = m32(0x30791C);
    m32(0x3079D8) = m32(0x307920);
    m32(0x3079DC) = m32(0x307924);
    m32(0x3079E0) = m32(0x307928);
    m32(0x3079E4) = m32(0x30792C);
    m32(0x3079E8) = m32(0x307930);
    m32(0x3079EC) = m32(0x307938);
    m32(0x3079F0) = m32(0x307908);
    m32(0x3079F4) = m32(0x307914);
    m32(0x3079F8) = m32(0x30793C);
    ret_void(0);
    avpe_verify_exit(0x00153990);
}

/* 0x00153A10  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153A10(void)
{
    avpe_verify_enter(0x00153A10);
    m32(0x3079FC) = m32(0x3078EC);
    m32(0x307A00) = m32(0x3078B4);
    m32(0x307A04) = m32(0x3078C0);
    m32(0x307A08) = m32(0x3078B0);
    m32(0x307A0C) = m32(0x3078B8);
    m32(0x307A10) = m32(0x3078AC);
    m32(0x307A14) = m32(0x3078BC);
    m32(0x307A18) = m32(0x3078C4);
    m32(0x307A1C) = m32(0x3078A4);
    ret_void(0);
    avpe_verify_exit(0x00153A10);
}

/* 0x00153A80  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153A80(void)
{
    avpe_verify_enter(0x00153A80);
    m32(0x307A20) = m32(0x307878);
    m32(0x307A24) = m32(0x30787C);
    m32(0x307A28) = m32(0x307860);
    m32(0x307A2C) = m32(0x30786C);
    m32(0x307A30) = m32(0x307864);
    m32(0x307A34) = m32(0x307870);
    m32(0x307A38) = m32(0x307874);
    m32(0x307A3C) = m32(0x307880);
    m32(0x307A40) = m32(0x307884);
    m32(0x307A44) = m32(0x307898);
    ret_void(0);
    avpe_verify_exit(0x00153A80);
}

/* 0x00153B00  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153B00(void)
{
    avpe_verify_enter(0x00153B00);
    m32(0x307A48) = m32(0x3078C4);
    m32(0x307A4C) = m32(0x3078EC);
    m32(0x307A50) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153B00);
}

/* 0x00153B30  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153B30(void)
{
    avpe_verify_enter(0x00153B30);
    m32(0x307A54) = m32(0x3078A8);
    m32(0x307A58) = m32(0x3078A4);
    m32(0x307A5C) = m32(0x3078C8);
    m32(0x307A60) = m32(0x3078CC);
    m32(0x307A64) = m32(0x3078D0);
    m32(0x307A68) = m32(0x3078D4);
    m32(0x307A6C) = m32(0x3078D8);
    m32(0x307A70) = m32(0x3078DC);
    m32(0x307A74) = m32(0x3078E0);
    m32(0x307A78) = m32(0x3078E4);
    m32(0x307A7C) = m32(0x3078E8);
    m32(0x307A80) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153B30);
}

/* 0x00153BC0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153BC0(void)
{
    avpe_verify_enter(0x00153BC0);
    m32(0x307A84) = m32(0x3078EC);
    m32(0x307A88) = m32(0x3078C8);
    m32(0x307A8C) = m32(0x3078CC);
    m32(0x307A90) = m32(0x3078D0);
    m32(0x307A94) = m32(0x3078D4);
    m32(0x307A98) = m32(0x3078D8);
    m32(0x307A9C) = m32(0x3078DC);
    m32(0x307AA0) = m32(0x3078E0);
    m32(0x307AA4) = m32(0x3078E4);
    m32(0x307AA8) = m32(0x3078E8);
    m32(0x307AAC) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153BC0);
}

/* 0x00153C40  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153C40(void)
{
    avpe_verify_enter(0x00153C40);
    m32(0x307AB0) = m32(0x3078EC);
    m32(0x307AB4) = m32(0x3078E8);
    m32(0x307AB8) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153C40);
}

/* 0x00153C70  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153C70(void)
{
    avpe_verify_enter(0x00153C70);
    m32(0x307ABC) = m32(0x3078A8);
    m32(0x307AC0) = m32(0x3078A4);
    m32(0x307AC4) = m32(0x3078CC);
    m32(0x307AC8) = m32(0x3078D0);
    m32(0x307ACC) = m32(0x3078D4);
    m32(0x307AD0) = m32(0x3078D8);
    m32(0x307AD4) = m32(0x3078DC);
    m32(0x307AD8) = m32(0x3078E0);
    m32(0x307ADC) = m32(0x3078C8);
    m32(0x307AE0) = m32(0x3078E4);
    m32(0x307AE4) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153C70);
}

/* 0x00153CF0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153CF0(void)
{
    avpe_verify_enter(0x00153CF0);
    m32(0x307AE8) = m32(0x3078EC);
    m32(0x307AEC) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153CF0);
}

/* 0x00153D10  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153D10(void)
{
    avpe_verify_enter(0x00153D10);
    m32(0x307AF0) = m32(0x3078A8);
    m32(0x307AF4) = m32(0x3078A4);
    m32(0x307AF8) = m32(0x3078C8);
    m32(0x307AFC) = m32(0x3078CC);
    m32(0x307B00) = m32(0x3078D0);
    m32(0x307B04) = m32(0x3078D4);
    m32(0x307B08) = m32(0x3078D8);
    m32(0x307B0C) = m32(0x3078DC);
    m32(0x307B10) = m32(0x3078E0);
    m32(0x307B14) = m32(0x3078E4);
    m32(0x307B18) = m32(0x3078E8);
    m32(0x307B1C) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153D10);
}

/* 0x00153DA0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153DA0(void)
{
    avpe_verify_enter(0x00153DA0);
    m32(0x307B20) = m32(0x3078A8);
    m32(0x307B24) = m32(0x3078A4);
    m32(0x307B28) = m32(0x3078C8);
    m32(0x307B2C) = m32(0x3078CC);
    m32(0x307B30) = m32(0x3078D0);
    m32(0x307B34) = m32(0x3078D4);
    m32(0x307B38) = m32(0x3078D8);
    m32(0x307B3C) = m32(0x3078DC);
    m32(0x307B40) = m32(0x3078E0);
    m32(0x307B44) = m32(0x3078E4);
    m32(0x307B48) = m32(0x3078E8);
    m32(0x307B4C) = m32(0x3078EC);
    m32(0x307B50) = 0;
    ret_void(0);
    avpe_verify_exit(0x00153DA0);
}

/* 0x00153E40  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153E40(void)
{
    avpe_verify_enter(0x00153E40);
    m32(0x27DE98) = m32(0x3078A4);
    m32(0x27DE9C) = m32(0x3078A8);
    m32(0x27DEA0) = 0;
    m32(0x27DEA4) = 0;
    m32(0x27DEA8) = 0;
    m32(0x27DEAC) = 0;
    m32(0x27DEB0) = 0;
    m32(0x27DEB4) = 0;
    m32(0x27DEB8) = 0;
    m32(0x27DEBC) = 0;
    m32(0x27DEC0) = 0;
    m32(0x27DEC4) = 0;
    m32(0x27DEC8) = 0;
    m32(0x27DECC) = 0;
    m32(0x27DED0) = 0;
    m32(0x27DED4) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00153E40);
}

/* 0x00153EA0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153EA0(void)
{
    avpe_verify_enter(0x00153EA0);
    m32(0x27DEE0) = m32(0x3078C4);
    m32(0x27DEEC) = m32(0x3078BC);
    m32(0x27DEE4) = m32(0x3078AC);
    m32(0x27DEE8) = m32(0x3078B8);
    m32(0x27DEF0) = 0;
    m32(0x27DEF4) = 0;
    m32(0x27DEF8) = 0;
    m32(0x27DEFC) = 0;
    m32(0x27DF00) = 0;
    m32(0x27DF04) = 0;
    m32(0x27DF08) = 0;
    m32(0x27DF0C) = 0;
    m32(0x27DF10) = 0;
    m32(0x27DF14) = 0;
    m32(0x27DF18) = 0;
    m32(0x27DF1C) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00153EA0);
}

/* 0x00153F10  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153F10(void)
{
    avpe_verify_enter(0x00153F10);
    m32(0x307B60) = m32(0x3078B4);
    m32(0x307B64) = m32(0x3078C0);
    m32(0x307B68) = m32(0x3078B0);
    m32(0x307B6C) = 0;
    m32(0x307B70) = 0;
    m32(0x307B74) = 0;
    m32(0x307B78) = 0;
    m32(0x307B7C) = 0;
    m32(0x307B80) = 0;
    m32(0x307B84) = 0;
    m32(0x307B88) = 0;
    m32(0x307B8C) = 0;
    m32(0x307B90) = 0;
    m32(0x307B94) = 0;
    m32(0x307B98) = 0;
    m32(0x307B9C) = 0x307B20;
    ret(0, 0);
    avpe_verify_exit(0x00153F10);
}

/* 0x00153F80  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153F80(void)
{
    avpe_verify_enter(0x00153F80);
    m32(0x27DF28) = m32(0x3078B4);
    m32(0x27DF2C) = 0;
    m32(0x27DF30) = 0;
    m32(0x27DF34) = 0;
    m32(0x27DF38) = 0;
    m32(0x27DF3C) = 0;
    m32(0x27DF40) = 0;
    m32(0x27DF44) = 0;
    m32(0x27DF48) = 0;
    m32(0x27DF4C) = 0;
    m32(0x27DF50) = 0;
    m32(0x27DF54) = 0;
    m32(0x27DF58) = 0;
    m32(0x27DF5C) = 0;
    m32(0x27DF60) = 0;
    m32(0x27DF64) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00153F80);
}

/* 0x00153FE0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00153FE0(void)
{
    avpe_verify_enter(0x00153FE0);
    m32(0x307BA8) = m32(0x3078C0);
    m32(0x307BB4) = m32(0x3078B8);
    m32(0x307BAC) = m32(0x3078B0);
    m32(0x307BB0) = m32(0x3078B4);
    m32(0x307BB8) = 0;
    m32(0x307BBC) = 0;
    m32(0x307BC0) = 0;
    m32(0x307BC4) = 0;
    m32(0x307BC8) = 0;
    m32(0x307BCC) = 0;
    m32(0x307BD0) = 0;
    m32(0x307BD4) = 0;
    m32(0x307BD8) = 0;
    m32(0x307BDC) = 0;
    m32(0x307BE0) = 0x307AE8;
    m32(0x307BE4) = 0x307AF0;
    ret(0, 0);
    avpe_verify_exit(0x00153FE0);
}

/* 0x00154060  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00154060(void)
{
    avpe_verify_enter(0x00154060);
    m32(0x27DF70) = m32(0x3078E4);
    m32(0x27DF74) = m32(0x3078C8);
    m32(0x27DF78) = 0;
    m32(0x27DF7C) = 0;
    m32(0x27DF80) = 0;
    m32(0x27DF84) = 0;
    m32(0x27DF88) = 0;
    m32(0x27DF8C) = 0;
    m32(0x27DF90) = 0;
    m32(0x27DF94) = 0;
    m32(0x27DF98) = 0;
    m32(0x27DF9C) = 0;
    m32(0x27DFA0) = 0;
    m32(0x27DFA4) = 0;
    m32(0x27DFA8) = 0;
    m32(0x27DFAC) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00154060);
}

/* 0x001540C0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_001540C0(void)
{
    avpe_verify_enter(0x001540C0);
    m32(0x27DFB8) = m32(0x3078E8);
    m32(0x27DFBC) = m32(0x3078EC);
    m32(0x27DFC0) = 0;
    m32(0x27DFC4) = 0;
    m32(0x27DFC8) = 0;
    m32(0x27DFCC) = 0;
    m32(0x27DFD0) = 0;
    m32(0x27DFD4) = 0;
    m32(0x27DFD8) = 0;
    m32(0x27DFDC) = 0;
    m32(0x27DFE0) = 0;
    m32(0x27DFE4) = 0;
    m32(0x27DFE8) = 0;
    m32(0x27DFEC) = 0;
    m32(0x27DFF0) = 0;
    m32(0x27DFF4) = 0;
    ret(0, 0);
    avpe_verify_exit(0x001540C0);
}

/* 0x00154120  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00154120(void)
{
    avpe_verify_enter(0x00154120);
    m32(0x27E000) = m32(0x3078E8);
    m32(0x27E004) = 0;
    m32(0x27E008) = 0;
    m32(0x27E00C) = 0;
    m32(0x27E010) = 0;
    m32(0x27E014) = 0;
    m32(0x27E018) = 0;
    m32(0x27E01C) = 0;
    m32(0x27E020) = 0;
    m32(0x27E024) = 0;
    m32(0x27E028) = 0;
    m32(0x27E02C) = 0;
    m32(0x27E030) = 0;
    m32(0x27E034) = 0;
    m32(0x27E038) = 0;
    m32(0x27E03C) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00154120);
}

/* 0x00154180  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00154180(void)
{
    avpe_verify_enter(0x00154180);
    m32(0x27E048) = m32(0x3078AC);
    m32(0x27E04C) = 0;
    m32(0x27E050) = 0;
    m32(0x27E054) = 0;
    m32(0x27E058) = 0;
    m32(0x27E05C) = 0;
    m32(0x27E060) = 0;
    m32(0x27E064) = 0;
    m32(0x27E068) = 0;
    m32(0x27E06C) = 0;
    m32(0x27E070) = 0;
    m32(0x27E074) = 0;
    m32(0x27E078) = 0;
    m32(0x27E07C) = 0;
    m32(0x27E080) = 0;
    m32(0x27E084) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00154180);
}

/* 0x001541E0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_001541E0(void)
{
    avpe_verify_enter(0x001541E0);
    m32(0x307BF0) = m32(0x3078B4);
    m32(0x307C0C) = m32(0x3078B4);
    m32(0x307C28) = 0x307A48;
    m32(0x307C70) = 0x307A48;
    m32(0x307BE8) = m32(0x307878);
    m32(0x307C00) = m32(0x3078BC);
    m32(0x307C1C) = m32(0x3078BC);
    m32(0x307C30) = m32(0x30787C);
    m32(0x307C44) = m32(0x3078BC);
    m32(0x307C60) = m32(0x3078BC);
    m32(0x307C78) = m32(0x307860);
    m32(0x307C88) = m32(0x3078BC);
    m32(0x307CA4) = m32(0x3078BC);
    m32(0x307BEC) = 0;
    m32(0x307BF4) = m32(0x3078C0);
    m32(0x307BF8) = m32(0x3078B0);
    m32(0x307BFC) = m32(0x3078B8);
    m32(0x307C04) = 0;
    m32(0x307C08) = 0;
    m32(0x307C10) = m32(0x3078C0);
    m32(0x307C14) = m32(0x3078B0);
    m32(0x307C18) = m32(0x3078B8);
    m32(0x307C20) = 0;
    m32(0x307C24) = 0;
    m32(0x307C2C) = 0x307A54;
    m32(0x307C34) = 0;
    m32(0x307C38) = m32(0x3078B0);
    m32(0x307C3C) = m32(0x3078B8);
    m32(0x307C40) = m32(0x3078AC);
    m32(0x307C48) = 0;
    m32(0x307C4C) = 0;
    m32(0x307C50) = 0;
    m32(0x307C54) = m32(0x3078B0);
    m32(0x307C58) = m32(0x3078B8);
    m32(0x307C5C) = m32(0x3078AC);
    m32(0x307C64) = 0;
    m32(0x307C68) = 0;
    m32(0x307C6C) = 0;
    m32(0x307C74) = 0x307A54;
    m32(0x307C7C) = 0;
    m32(0x307C80) = m32(0x3078B0);
    m32(0x307C84) = m32(0x3078B8);
    m32(0x307C8C) = m32(0x3078AC);
    m32(0x307C90) = 0;
    m32(0x307C94) = 0;
    m32(0x307C98) = 0;
    m32(0x307C9C) = m32(0x3078B0);
    m32(0x307CA0) = m32(0x3078B8);
    m32(0x307CA8) = m32(0x3078AC);
    m32(0x307CAC) = 0;
    m32(0x307CB0) = 0;
    m32(0x307CB4) = 0;
    m32(0x307CB8) = 0x307A48;
    m32(0x307CBC) = 0x307A54;
    m32(0x307CC0) = m32(0x30786C);
    m32(0x307CC4) = 0;
    m32(0x307CC8) = m32(0x3078C0);
    m32(0x307CCC) = m32(0x3078B8);
    m32(0x307CD0) = m32(0x3078AC);
    m32(0x307CD4) = 0;
    m32(0x307CD8) = 0;
    m32(0x307CDC) = 0;
    m32(0x307CE0) = 0;
    m32(0x307CE4) = m32(0x3078C0);
    m32(0x307D00) = 0x307A48;
    m32(0x307D08) = m32(0x307864);
    m32(0x307D48) = 0x307A48;
    m32(0x307D90) = 0x307A48;
    m32(0x307D50) = m32(0x307870);
    m32(0x307D98) = m32(0x307874);
    m32(0x307CE8) = m32(0x3078B8);
    m32(0x307CEC) = m32(0x3078AC);
    m32(0x307CF0) = 0;
    m32(0x307CF4) = 0;
    m32(0x307CF8) = 0;
    m32(0x307CFC) = 0;
    m32(0x307D04) = 0x307A84;
    m32(0x307D0C) = 0;
    m32(0x307D10) = m32(0x3078C0);
    m32(0x307D14) = m32(0x3078B0);
    m32(0x307D18) = m32(0x3078B8);
    m32(0x307D1C) = 0;
    m32(0x307D20) = 0;
    m32(0x307D24) = 0;
    m32(0x307D28) = 0;
    m32(0x307D2C) = m32(0x3078C0);
    m32(0x307D30) = m32(0x3078B0);
    m32(0x307D34) = m32(0x3078B8);
    m32(0x307D38) = 0;
    m32(0x307D3C) = 0;
    m32(0x307D40) = 0;
    m32(0x307D44) = 0;
    m32(0x307D4C) = 0x307A54;
    m32(0x307D54) = 0;
    m32(0x307D58) = m32(0x3078C0);
    m32(0x307D5C) = m32(0x3078B0);
    m32(0x307D60) = m32(0x3078AC);
    m32(0x307D64) = m32(0x3078C4);
    m32(0x307D68) = 0;
    m32(0x307D6C) = 0;
    m32(0x307D70) = 0;
    m32(0x307D74) = m32(0x3078C0);
    m32(0x307D78) = m32(0x3078B0);
    m32(0x307D7C) = m32(0x3078AC);
    m32(0x307D80) = m32(0x3078C4);
    m32(0x307D84) = 0;
    m32(0x307D88) = 0;
    m32(0x307D8C) = 0;
    m32(0x307D94) = 0x307A54;
    m32(0x307D9C) = 0;
    m32(0x307DA0) = m32(0x3078C0);
    m32(0x307DA4) = m32(0x3078B0);
    m32(0x307DA8) = m32(0x3078B8);
    m32(0x307DAC) = 0;
    m32(0x307DB0) = 0;
    m32(0x307DB4) = 0;
    m32(0x307DB8) = 0;
    m32(0x307DBC) = m32(0x3078C0);
    m32(0x307DC0) = m32(0x3078B0);
    m32(0x307DC4) = m32(0x3078B8);
    m32(0x307DC8) = 0;
    m32(0x307DCC) = 0;
    m32(0x307DD0) = 0;
    m32(0x307DD4) = 0;
    m32(0x307DD8) = 0x307A48;
    m32(0x307DDC) = 0x307A54;
    m32(0x307DE0) = m32(0x307880);
    m32(0x307DE4) = 0;
    m32(0x307DE8) = m32(0x3078C4);
    m32(0x307DEC) = m32(0x3078AC);
    m32(0x307DF0) = m32(0x3078B0);
    m32(0x307DF4) = m32(0x3078B8);
    m32(0x307DF8) = 0;
    m32(0x307DFC) = 0;
    m32(0x307E00) = 0;
    m32(0x307E04) = m32(0x3078C4);
    m32(0x307E08) = m32(0x3078AC);
    m32(0x307E0C) = m32(0x3078B0);
    m32(0x307E10) = m32(0x3078B8);
    m32(0x307E14) = 0;
    m32(0x307E28) = m32(0x307884);
    m32(0x307E30) = m32(0x3078B4);
    m32(0x307E4C) = m32(0x3078B4);
    m32(0x307E70) = m32(0x307898);
    m32(0x307EB8) = m32(0x3078EC);
    m32(0x307EC4) = m32(0x3078B4);
    m32(0x307EE0) = m32(0x3078B4);
    m32(0x307F00) = m32(0x3078E8);
    m32(0x307E18) = 0;
    m32(0x307E1C) = 0;
    m32(0x307E20) = 0;
    m32(0x307E24) = 0x307A84;
    m32(0x307E2C) = 0;
    m32(0x307E34) = m32(0x3078B0);
    m32(0x307E38) = m32(0x3078B8);
    m32(0x307E3C) = m32(0x3078AC);
    m32(0x307E40) = 0;
    m32(0x307E44) = 0;
    m32(0x307E48) = 0;
    m32(0x307E50) = m32(0x3078B0);
    m32(0x307E54) = m32(0x3078B8);
    m32(0x307E58) = m32(0x3078AC);
    m32(0x307E5C) = 0;
    m32(0x307E60) = 0;
    m32(0x307E64) = 0;
    m32(0x307E68) = 0;
    m32(0x307E6C) = 0x307A84;
    m32(0x307E74) = 0;
    m32(0x307E78) = m32(0x3078C4);
    m32(0x307E7C) = m32(0x3078AC);
    m32(0x307E80) = m32(0x3078B0);
    m32(0x307E84) = m32(0x3078B8);
    m32(0x307E88) = 0;
    m32(0x307E8C) = 0;
    m32(0x307E90) = 0;
    m32(0x307E94) = m32(0x3078C4);
    m32(0x307E98) = m32(0x3078AC);
    m32(0x307E9C) = m32(0x3078B0);
    m32(0x307EA0) = m32(0x3078B8);
    m32(0x307EA4) = 0;
    m32(0x307EA8) = 0;
    m32(0x307EAC) = 0;
    m32(0x307EB0) = 0;
    m32(0x307EB4) = 0x307A84;
    m32(0x307EBC) = 0;
    m32(0x307EC0) = m32(0x3078C0);
    m32(0x307EC8) = m32(0x3078B0);
    m32(0x307ECC) = 0;
    m32(0x307ED0) = 0;
    m32(0x307ED4) = 0;
    m32(0x307ED8) = 0;
    m32(0x307EDC) = m32(0x3078C0);
    m32(0x307EE4) = m32(0x3078B0);
    m32(0x307EE8) = 0;
    m32(0x307EEC) = 0;
    m32(0x307EF0) = 0;
    m32(0x307EF4) = 0;
    m32(0x307EF8) = 0;
    m32(0x307EFC) = 0x307A84;
    m32(0x307F04) = 0;
    m32(0x307F08) = m32(0x3078C0);
    m32(0x307F0C) = m32(0x3078B4);
    m32(0x307F10) = m32(0x3078B0);
    m32(0x307F14) = 0;
    m32(0x307F18) = 0;
    m32(0x307F1C) = 0;
    m32(0x307F20) = 0;
    m32(0x307F24) = m32(0x3078C0);
    m32(0x307F28) = m32(0x3078B4);
    m32(0x307F2C) = m32(0x3078B0);
    m32(0x307F30) = 0;
    m32(0x307F34) = 0;
    m32(0x307F38) = 0;
    m32(0x307F3C) = 0;
    m32(0x307F48) = m32(0x3078C8);
    m32(0x307F5C) = m32(0x3078B4);
    m32(0x307F78) = m32(0x3078B4);
    m32(0x307F90) = m32(0x3078E4);
    m32(0x307FA4) = m32(0x3078B4);
    m32(0x307FC0) = m32(0x3078B4);
    m32(0x307FD8) = m32(0x3078B4);
    m32(0x307FEC) = m32(0x3078B4);
    m32(0x307FF8) = m32(0x3078BC);
    m32(0x308008) = m32(0x3078B4);
    m32(0x308014) = m32(0x3078BC);
    m32(0x308038) = m32(0x3078BC);
    m32(0x308040) = m32(0x3078B4);
    m32(0x307F58) = m32(0x3078C0);
    m32(0x307F74) = m32(0x3078C0);
    m32(0x307FA0) = m32(0x3078C0);
    m32(0x307FBC) = m32(0x3078C0);
    m32(0x307FE8) = m32(0x3078C0);
    m32(0x308004) = m32(0x3078C0);
    m32(0x308020) = m32(0x3078C0);
    m32(0x30803C) = m32(0x3078C0);
    m32(0x308058) = m32(0x3078C0);
    m32(0x307F40) = 0;
    m32(0x307F44) = 0x307A84;
    m32(0x307F4C) = 0;
    m32(0x307F50) = m32(0x3078B0);
    m32(0x307F54) = m32(0x3078B8);
    m32(0x307F60) = 0;
    m32(0x307F64) = 0;
    m32(0x307F68) = 0;
    m32(0x307F6C) = m32(0x3078B0);
    m32(0x307F70) = m32(0x3078B8);
    m32(0x307F7C) = 0;
    m32(0x307F80) = 0;
    m32(0x307F84) = 0;
    m32(0x307F88) = 0;
    m32(0x307F8C) = 0x307A84;
    m32(0x307F94) = 0;
    m32(0x307F98) = m32(0x3078B0);
    m32(0x307F9C) = m32(0x3078B8);
    m32(0x307FA8) = 0;
    m32(0x307FAC) = 0;
    m32(0x307FB0) = 0;
    m32(0x307FB4) = m32(0x3078B0);
    m32(0x307FB8) = m32(0x3078B8);
    m32(0x307FC4) = 0;
    m32(0x307FC8) = 0;
    m32(0x307FCC) = 0;
    m32(0x307FD0) = 0;
    m32(0x307FD4) = 0x307A84;
    m32(0x307FDC) = 0;
    m32(0x307FE0) = m32(0x3078B8);
    m32(0x307FE4) = m32(0x3078B0);
    m32(0x307FF0) = m32(0x3078AC);
    m32(0x307FF4) = m32(0x3078C4);
    m32(0x307FFC) = m32(0x3078B8);
    m32(0x308000) = m32(0x3078B0);
    m32(0x30800C) = m32(0x3078AC);
    m32(0x308010) = m32(0x3078C4);
    m32(0x308018) = 0;
    m32(0x30801C) = 0x307A84;
    m32(0x308024) = 0;
    m32(0x308028) = m32(0x3078B0);
    m32(0x30802C) = m32(0x3078B8);
    m32(0x308030) = m32(0x3078AC);
    m32(0x308034) = m32(0x3078C4);
    m32(0x308044) = m32(0x3078B0);
    m32(0x308048) = m32(0x3078B8);
    m32(0x30804C) = m32(0x3078AC);
    m32(0x308050) = m32(0x3078C4);
    m32(0x308054) = m32(0x3078BC);
    m32(0x30805C) = m32(0x3078B4);
    m32(0x308060) = 0;
    m32(0x308064) = 0x307A84;
    m32(0x308068) = m32(0x3078B0);
    m32(0x30806C) = 0;
    m32(0x308070) = m32(0x3078B0);
    m32(0x308074) = m32(0x3078B8);
    m32(0x308078) = m32(0x3078AC);
    m32(0x30807C) = m32(0x3078C4);
    m32(0x308080) = 0;
    m32(0x308084) = 0;
    m32(0x308088) = 0;
    m32(0x30808C) = m32(0x3078B0);
    m32(0x308090) = m32(0x3078B8);
    m32(0x308094) = m32(0x3078AC);
    m32(0x308098) = m32(0x3078C4);
    m32(0x30809C) = 0;
    m32(0x3080A0) = 0;
    m32(0x3080A4) = 0;
    m32(0x3080A8) = 0;
    m32(0x3080AC) = 0x307A84;
    m32(0x3080B0) = m32(0x3078B8);
    m32(0x3080B4) = 0;
    m32(0x3080B8) = m32(0x3078AC);
    m32(0x3080BC) = m32(0x3078B8);
    m32(0x3080C0) = m32(0x3078C4);
    m32(0x3080C4) = 0;
    m32(0x3080C8) = 0;
    m32(0x3080CC) = 0;
    m32(0x3080D0) = 0;
    m32(0x3080D4) = m32(0x3078AC);
    m32(0x3080D8) = m32(0x3078B8);
    m32(0x3080DC) = m32(0x3078C4);
    m32(0x3080E0) = 0;
    m32(0x3080E4) = 0;
    m32(0x3080E8) = 0;
    m32(0x3080EC) = 0;
    m32(0x3080F0) = 0;
    m32(0x3080F4) = 0x307A84;
    m32(0x3080F8) = m32(0x3078AC);
    m32(0x3080FC) = 0;
    m32(0x308100) = m32(0x3078C4);
    m32(0x308104) = m32(0x3078AC);
    m32(0x308108) = m32(0x3078B0);
    m32(0x30810C) = m32(0x3078B8);
    m32(0x308110) = 0;
    m32(0x308114) = 0;
    m32(0x308118) = 0;
    m32(0x30811C) = m32(0x3078C4);
    m32(0x308120) = m32(0x3078AC);
    m32(0x308124) = m32(0x3078B0);
    m32(0x308128) = m32(0x3078B8);
    m32(0x30812C) = 0;
    m32(0x308130) = 0;
    m32(0x308134) = 0;
    m32(0x308138) = 0;
    m32(0x30813C) = 0x307A84;
    m32(0x308140) = m32(0x3078BC);
    m32(0x308144) = 0;
    m32(0x308148) = m32(0x3078B8);
    m32(0x30814C) = m32(0x3078AC);
    m32(0x308150) = m32(0x3078C4);
    m32(0x308154) = m32(0x3078B0);
    m32(0x308158) = 0;
    m32(0x30815C) = 0;
    m32(0x308160) = 0;
    m32(0x308164) = m32(0x3078B8);
    m32(0x308168) = m32(0x3078AC);
    m32(0x30816C) = m32(0x3078C4);
    m32(0x308170) = m32(0x3078B0);
    m32(0x308174) = 0;
    m32(0x308178) = 0;
    m32(0x30817C) = 0;
    m32(0x308180) = 0;
    m32(0x308184) = 0x307A84;
    m32(0x308188) = m32(0x3078C4);
    m32(0x30818C) = 0;
    m32(0x308190) = m32(0x3078C4);
    m32(0x308194) = m32(0x3078B0);
    m32(0x308198) = m32(0x3078AC);
    m32(0x3081CC) = 0x307A84;
    m32(0x308214) = 0x307A84;
    m32(0x3081B4) = m32(0x3078AC);
    m32(0x3081DC) = m32(0x3078AC);
    m32(0x3081F8) = m32(0x3078AC);
    m32(0x3081AC) = m32(0x3078C4);
    m32(0x3081D8) = m32(0x3078C4);
    m32(0x3081F4) = m32(0x3078C4);
    m32(0x30819C) = 0;
    m32(0x3081A0) = 0;
    m32(0x3081A4) = 0;
    m32(0x3081A8) = 0;
    m32(0x3081B0) = m32(0x3078B0);
    m32(0x3081B8) = 0;
    m32(0x3081BC) = 0;
    m32(0x3081C0) = 0;
    m32(0x3081C4) = 0;
    m32(0x3081C8) = 0;
    m32(0x3081D0) = m32(0x3078A4);
    m32(0x3081D4) = 0;
    m32(0x3081E0) = m32(0x3078B0);
    m32(0x3081E4) = 0;
    m32(0x3081E8) = 0;
    m32(0x3081EC) = 0;
    m32(0x3081F0) = 0;
    m32(0x3081FC) = m32(0x3078B0);
    m32(0x308200) = 0;
    m32(0x308204) = 0;
    m32(0x308208) = 0;
    m32(0x30820C) = 0;
    m32(0x308210) = 0;
    m32(0x308218) = 0;
    m32(0x30821C) = 0;
    m32(0x308220) = 0;
    m32(0x308224) = 0;
    m32(0x308228) = 0;
    m32(0x30822C) = 0;
    m32(0x308230) = 0;
    m32(0x308234) = 0;
    m32(0x308238) = 0;
    m32(0x30823C) = 0;
    m32(0x308240) = 0;
    m32(0x308244) = 0;
    m32(0x308248) = 0;
    m32(0x30824C) = 0;
    m32(0x308250) = 0;
    m32(0x308254) = 0;
    m32(0x308258) = 0x307A48;
    m32(0x30825C) = 0x307A54;
    ret(0, 0);
    avpe_verify_exit(0x001541E0);
}

/* 0x00158510  static initialiser: GTaskMarineRogue class id = GObject::AddClassId("GTaskMarineRogue", Create, 0x148080EF, ...) */
void sub_00158510(void)
{
    avpe_verify_enter(0x00158510);
    m32(0x0030740C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251C10, "GTaskMarineRogue"), 0x000144F0, 0x148080EF, 0x00288650});
    ret_void(0);
    avpe_verify_exit(0x00158510);
}

/* 0x00158550  static initialiser: GTaskMarine class id = GObject::AddClassId("GTaskMarine", Create, 0x108080EF, ...) */
void sub_00158550(void)
{
    avpe_verify_enter(0x00158550);
    m32(0x00307414) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250C7C, "GTaskMarine"), 0x00014960, 0x108080EF, 0x00288648});
    ret_void(0);
    avpe_verify_exit(0x00158550);
}

/* 0x00158570  static initialiser: GTaskRepair class id = GObject::AddClassId("GTaskRepair", Create, 0x108080EF, ...) */
void sub_00158570(void)
{
    avpe_verify_enter(0x00158570);
    m32(0x00307418) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250C70, "GTaskRepair"), 0x00014A30, 0x108080EF, 0x00288644});
    ret_void(0);
    avpe_verify_exit(0x00158570);
}

/* 0x001585B0  static initialiser: GTaskMarineHunt class id = GObject::AddClassId("GTaskMarineHunt", Create, 0x108080EF, ...) */
void sub_001585B0(void)
{
    avpe_verify_enter(0x001585B0);
    m32(0x00307420) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250D08, "GTaskMarineHunt"), 0x00014BD0, 0x108080EF, 0x0028863C});
    ret_void(0);
    avpe_verify_exit(0x001585B0);
}

/* 0x001585D0  static initialiser: GTaskScoutMarine class id = GObject::AddClassId("GTaskScoutMarine", Create, 0x108080EF, ...) */
void sub_001585D0(void)
{
    avpe_verify_enter(0x001585D0);
    m32(0x00307424) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250C5C, "GTaskScoutMarine"), 0x00014DF0, 0x108080EF, 0x00288638});
    ret_void(0);
    avpe_verify_exit(0x001585D0);
}

/* 0x001585F0  static initialiser: GTaskGetResourcesMarine class id = GObject::AddClassId("GTaskGetResourcesMarine", Create, 0x108080EF, ...) */
void sub_001585F0(void)
{
    avpe_verify_enter(0x001585F0);
    m32(0x00307428) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250D18, "GTaskGetResourcesMarine"), 0x00014F40, 0x108080EF, 0x00288634});
    ret_void(0);
    avpe_verify_exit(0x001585F0);
}

/* 0x00158610  static initialiser: GTaskSetUpSentries class id = GObject::AddClassId("GTaskSetUpSentries", Create, 0x108080EF, ...) */
void sub_00158610(void)
{
    avpe_verify_enter(0x00158610);
    m32(0x0030742C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250D30, "GTaskSetUpSentries"), 0x00014FD0, 0x108080EF, 0x00288630});
    ret_void(0);
    avpe_verify_exit(0x00158610);
}

/* 0x00158630  static initialiser: GTaskRepairAtmos class id = GObject::AddClassId("GTaskRepairAtmos", Create, 0x108080EF, ...) */
void sub_00158630(void)
{
    avpe_verify_enter(0x00158630);
    m32(0x00307430) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250CF4, "GTaskRepairAtmos"), 0x00015720, 0x108080EF, 0x0028862C});
    ret_void(0);
    avpe_verify_exit(0x00158630);
}

/* 0x001632E0  static initialiser: GMarinePlayerManager class id = GObject::AddClassId("GMarinePlayerManager", Create, 0x88808F00, ...) */
void sub_001632E0(void)
{
    avpe_verify_enter(0x001632E0);
    m32(0x00306360) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002422AC, "GMarinePlayerManager"), 0x000603A0, 0x88808F00, 0x00288870});
    ret_void(0);
    avpe_verify_exit(0x001632E0);
}

/* 0x00163F80  static initialiser: CRC("IdleState") */
void sub_00163F80(void)
{
    avpe_verify_enter(0x00163F80);
    m32(0x00306008) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x00163F80);
}

/* 0x00163FC0  static initialiser: CRC("AttackState") */
void sub_00163FC0(void)
{
    avpe_verify_enter(0x00163FC0);
    m32(0x0030600C) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x00163FC0);
}

/* 0x00164000  static initialiser: CRC("CommandAttackState") */
void sub_00164000(void)
{
    avpe_verify_enter(0x00164000);
    m32(0x00306010) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00164000);
}

/* 0x00164040  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00164040(void)
{
    avpe_verify_enter(0x00164040);
    m32(0x3061F4) = m32(0x206D80);
    mf(0x3061F0) = (float)((double)mf(0x206D84) + (double)mf(0x251F00));
    m32(0x3061F8) = 0;
    m32(0x3061FC) = m32(0x206D80);
    m32(0x306200) = 0;
    m32(0x306204) = 0;
    m32(0x306208) = 0;
    m32(0x30620C) = 0;
    m32(0x306210) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00164040);
}

/* 0x00164090  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00164090(void)
{
    avpe_verify_enter(0x00164090);
    uint32_t r164095 = gcall_at(0x0016409A, 0x0006A8E0, 4, {0x306018});
    ret(r164095, 0);
    avpe_verify_exit(0x00164090);
}

/* 0x00164390  static initialiser: GMarine class id = GObject::AddClassId("GMarine", Create, 0x88008000, ...) */
void sub_00164390(void)
{
    avpe_verify_enter(0x00164390);
    m32(0x00305FE4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023D100, "GMarine"), 0x0006F2F0, 0x88008000, 0x00288A18});
    ret_void(0);
    avpe_verify_exit(0x00164390);
}

/* 0x001643B0  static initialiser: GMarineCommTech class id = GObject::AddClassId("GMarineCommTech", Create, 0x8A008000, ...) */
void sub_001643B0(void)
{
    avpe_verify_enter(0x001643B0);
    m32(0x00305FE8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B80, "GMarineCommTech"), 0x0006F3E0, 0x8A008000, 0x00288A14});
    ret_void(0);
    avpe_verify_exit(0x001643B0);
}

/* 0x001643D0  static initialiser: GMarineMedic class id = GObject::AddClassId("GMarineMedic", Create, 0x8A008000, ...) */
void sub_001643D0(void)
{
    avpe_verify_enter(0x001643D0);
    m32(0x00305FEC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B90, "GMarineMedic"), 0x000708E0, 0x8A008000, 0x00288A10});
    ret_void(0);
    avpe_verify_exit(0x001643D0);
}

/* 0x001643F0  static initialiser: GMarineInfantry class id = GObject::AddClassId("GMarineInfantry", Create, 0x8A008000, ...) */
void sub_001643F0(void)
{
    avpe_verify_enter(0x001643F0);
    m32(0x00305FF0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251BE4, "GMarineInfantry"), 0x00070B50, 0x8A008000, 0x00288A0C});
    ret_void(0);
    avpe_verify_exit(0x001643F0);
}

/* 0x00164410  static initialiser: GMarinePyro class id = GObject::AddClassId("GMarinePyro", Create, 0x8A008000, ...) */
void sub_00164410(void)
{
    avpe_verify_enter(0x00164410);
    m32(0x00305FF4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251BC8, "GMarinePyro"), 0x00070D80, 0x8A008000, 0x00288A08});
    ret_void(0);
    avpe_verify_exit(0x00164410);
}

/* 0x00164430  static initialiser: GMarineSmartGunner class id = GObject::AddClassId("GMarineSmartGunner", Create, 0x8A008000, ...) */
void sub_00164430(void)
{
    avpe_verify_enter(0x00164430);
    m32(0x00305FF8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251BB4, "GMarineSmartGunner"), 0x00070E30, 0x8A008000, 0x00288A04});
    ret_void(0);
    avpe_verify_exit(0x00164430);
}

/* 0x00164450  static initialiser: GMarineSniper class id = GObject::AddClassId("GMarineSniper", Create, 0x8A008000, ...) */
void sub_00164450(void)
{
    avpe_verify_enter(0x00164450);
    m32(0x00305FFC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251BD4, "GMarineSniper"), 0x00070EC0, 0x8A008000, 0x00288A00});
    ret_void(0);
    avpe_verify_exit(0x00164450);
}

/* 0x00164470  static initialiser: GMarineSadarTrooper class id = GObject::AddClassId("GMarineSadarTrooper", Create, 0x8A008000, ...) */
void sub_00164470(void)
{
    avpe_verify_enter(0x00164470);
    m32(0x00306000) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251BA0, "GMarineSadarTrooper"), 0x00070F50, 0x8A008000, 0x002889FC});
    ret_void(0);
    avpe_verify_exit(0x00164470);
}

/* 0x00164490  static initialiser: GExoSuit class id = GObject::AddClassId("GExoSuit", Create, 0x8A008000, ...) */
void sub_00164490(void)
{
    avpe_verify_enter(0x00164490);
    m32(0x00306004) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B74, "GExoSuit"), 0x00070FE0, 0x8A008000, 0x002889F8});
    ret_void(0);
    avpe_verify_exit(0x00164490);
}

/* 0x00164570  static initialiser: GMarineWaypointParticleDecal class id = GObject::AddClassId("GMarineWaypointParticleDecal", Create, 0x4008000, ...) */
void sub_00164570(void)
{
    avpe_verify_enter(0x00164570);
    m32(0x00305F84) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B294, "GMarineWaypointParticleDecal"), 0x000720E0, 0x4008000, 0x00288A68});
    ret_void(0);
    avpe_verify_exit(0x00164570);
}

/* 0x001646F0  static initialiser: GMarineMoveMarkerParticleDecal class id = GObject::AddClassId("GMarineMoveMarkerParticleDecal", Create, 0x4008000, ...) */
void sub_001646F0(void)
{
    avpe_verify_enter(0x001646F0);
    m32(0x00305FB4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B150, "GMarineMoveMarkerParticleDecal"), 0x000728F0, 0x4008000, 0x00288A38});
    ret_void(0);
    avpe_verify_exit(0x001646F0);
}

/* 0x00168D40  static initialiser: GNoMarinePotentialTrigger class id = GObject::AddClassId("GNoMarinePotentialTrigger", Create, 0x9A008000, ...) */
void sub_00168D40(void)
{
    avpe_verify_enter(0x00168D40);
    m32(0x00305954) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229A04, "GNoMarinePotentialTrigger"), 0x000A4EC0, 0x9A008000, 0x00288D5C});
    ret_void(0);
    avpe_verify_exit(0x00168D40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
