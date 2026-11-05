/* AVPE-INDEX BEGIN
 * Alien.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 165, sinit-nearest 89, filled-xbox 85, sinit-class 32, nearest 19, filled 8, class 2
 * 400 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011950  GTaskAlien::Register(GAIPlayer *, CAITask *)             [lifted]  [in: ecx; pops 8]
 *   0x00011990  GTaskAlien::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000119E0  sub_000119E0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00011A30  GTaskAlien::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x00011A60  sub_00011A60                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00011AB0  sub_00011AB0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00011B80  GTaskAlienHunt::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00011BD0  sub_00011BD0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00011C20  sub_00011C20                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00011C70  GTaskAlienHunt::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00011CA0  GTaskGetResourcesAlien::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x00011CF0  GTaskGetResourcesAlien::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x00011D20  sub_00011D20                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00011D80  GTaskGetResourcesAlien::ProcessTask()                    [lifted]  [in: ecx; pops 0]
 *   0x00013CF0  GTaskAlienDefensePoints::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00013D50  GTaskAlienDefensePoints::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x00013D80  GTaskAlienDefensePoints::SetGuard(CUnitList *, GAIDefens [lifted]  [pops 8]
 *   0x00013DF0  sub_00013DF0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00013E40  sub_00013E40                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00013E90  GTaskAlienBackupBase::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00013EE0  GTaskAlienBackupBase::GetParentClassId()                 [verified] [pops 0]
 *   0x00013EF0  GTaskAlienBackupBase::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00013F20  sub_00013F20                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x00013F40  sub_00013F40                                             [lifted]  [in: ebx; pops 12]
 *   0x0001EB80  GAdultAlien::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0001EBD0  GAdultAlien::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0001EC00  sub_0001EC00                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0001EC90  GAdultAlien::GetName()                                   [verified] [in: ecx; pops 0]
 *   0x0001ECC0  GAdultAlien::CanAttack()                                 [verified] [in: ecx; pops 0]
 *   0x0001ED00  GAdultAlien::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4; returns eax]
 *   0x0001EEF0  sub_0001EEF0                                             [lifted]  [pops 8; returns eax]
 *   0x0001EFB0  GAdultAlien::OnFilterMessage(CMessage *)                 [verified] [in: ecx; pops 4]
 *   0x0001F050  GAdultAlien::OnReceiveMessage(CMessage *)                [verified] [in: ecx; pops 4; returns eax]
 *   0x0001F400  GAdultAlien::DoTerminalEffects()                         [verified] [in: ecx; pops 0]
 *   0x0001F410  GAdultAlien::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT  [lifted]  [in: ecx; pops 8]
 *   0x0001F660  GAdultAlien::Process()                                   [verified] [in: ecx; pops 0; returns eax]
 *   0x0001F970  GAdultAlien::MoveToPickUp(CMoveMessage *, HGOBJECT)      [lifted]  [in: ecx; pops 8]
 *   0x0001F9C0  GAdultAlien::ProcessMaterials()                          [lifted]  [in: ecx; pops 0]
 *   0x0001FBA0  GAdultAlienAI::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x0001FBF0  GAdultAlienAI::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x0001FC20  sub_0001FC20                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0001FFF0  sub_0001FFF0                                             [verified] [in: eax; pops 0]
 *   0x00020050  GAdultAlienAI::Attach(GPosRot *)                         [lifted]  [in: ecx; pops 4]
 *   0x00020190  sub_00020190                                             [verified] [in: ecx; pops 4]
 *   0x000201E0  sub_000201E0                                             [verified] [in: ecx; pops 4]
 *   0x00020230  sub_00020230                                             [verified] [in: ecx; pops 4]
 *   0x00020280  sub_00020280                                             [verified] [in: ecx; pops 4]
 *   0x000202A0  sub_000202A0                                             [verified] [in: ecx; pops 4]
 *   0x000202C0  sub_000202C0                                             [verified] [in: ecx; pops 4]
 *   0x00020310  sub_00020310                                             [verified] [in: ecx; pops 4]
 *   0x00020380  sub_00020380                                             [lifted]  [?]
 *   0x000207D0  sub_000207D0                                             [lifted]  [pops 8]
 *   0x000209B0  GAlienDrone::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edi,edx; pops 12]
 *   0x00020A00  GAlienDrone::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00020A30  sub_00020A30                                             [lifted]  [in: ebx,edi; pops 0; returns eax]
 *   0x00020AB0  GAlienDrone::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x00020CA0  GAlienDrone::InitWeapons()                               [verified] [in: ecx; pops 0]
 *   0x00020CD0  GAlienDrone::SuspendWeapons(bool)                        [verified] [in: ecx; pops 4]
 *   0x00020D00  GAlienDrone::ResumeWeapons()                             [lifted]  [in: ecx; pops 0]
 *   0x00020D20  GAlienDrone::Process()                                   [verified] [in: ecx; pops 0]
 *   0x00020E80  GAlienDrone::OnFilterMessage(CMessage *)                 [verified] [in: ecx; pops 4]
 *   0x00020F70  GAlienDrone::OnReceiveMessage(CMessage *)                [verified] [in: ecx; pops 4]
 *   0x00021070  GAlienDrone::AnimOverwrite(int, int)                     [verified] [in: ecx; pops 8]
 *   0x000210A0  GAlienDrone::AnimTriggered(int)                          [verified] [in: ecx; pops 4]
 *   0x000212C0  GAlienDrone::OnPreRemoveHead()                           [lifted]  [in: ecx; pops 0]
 *   0x000212F0  GAlienRunner::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00021340  GAlienRunner::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00021370  GAlienRunner::DoDeathWeapon()                            [lifted]  [in: ecx; pops 0]
 *   0x000213A0  GAlienWarrior::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00021420  GAlienWarrior::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00021450  sub_00021450                                             [lifted]  [in: ecx; pops 4]
 *   0x00021490  GAlienWarrior::LoadEx(CLoadSaveBuffer &)                 [lifted]  [in: ecx; pops 4]
 *   0x000214E0  GAlienWarrior::CanDrag()                                 [verified] [in: ecx; pops 0]
 *   0x000214F0  GAlienWarrior::CanBeAttacked(HGOBJECT, bool)             [lifted]  [in: ecx; pops 8]
 *   0x00021510  GAlienWarrior::IsReviving()                              [lifted]  [in: ecx; pops 0]
 *   0x00021530  GAlienWarrior::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x00021780  GAlienWarrior::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x000218F0  GAlienWarrior::AnimOverwrite(int, int)                   [verified] [in: ecx; pops 8]
 *   0x00021920  GAlienWarrior::AnimTriggered(int)                        [lifted]  [in: ecx; pops 4]
 *   0x00021950  GAlienWarrior::OnPostDamage(GUnit *, CHarmMessage *, flo [lifted]  [in: ecx; pops 16]
 *   0x00021B10  GAlienWarrior::DoDeathWeapon()                           [lifted]  [in: ecx; pops 0]
 *   0x00021B60  GAlienWarrior::OnFilterMessage(CMessage *)               [lifted]  [in: ecx; pops 4]
 *   0x00021BC0  GAlienWarrior::CanBeDamaged(CHarmMessage *)              [lifted]  [in: ecx; pops 4]
 *   0x00021BF0  GAlienWarrior::CanBeKnockedBack(int, EKnockbackMobility) [verified] [in: ecx; pops 8]
 *   0x00021C10  GAlienWarrior::CanMoveFasterThanWalk()                   [lifted]  [in: ecx; pops 0]
 *   0x00021C30  GAlienWarrior::HandleRelentlessAnimEnd(int)              [lifted]  [in: eax,ecx; pops 0]
 *   0x00021CD0  GAlienWarrior::DoRelentlessSetup()                       [lifted]  [in: eax; pops 0]
 *   0x00021D50  GAlienWarriorAI::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00021DA0  GAlienWarriorAI::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00021DE0  sub_00021DE0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00021FC0  sub_00021FC0                                             [verified] [in: ecx; pops 4]
 *   0x00021FE0  sub_00021FE0                                             [verified] [in: ecx; pops 4]
 *   0x00022000  sub_00022000                                             [verified] [in: ecx; pops 4]
 *   0x00022020  sub_00022020                                             [verified] [in: ecx; pops 4]
 *   0x00022040  sub_00022040                                             [verified] [in: ecx; pops 4]
 *   0x00022060  sub_00022060                                             [verified] [in: ecx; pops 4]
 *   0x00022080  sub_00022080                                             [verified] [in: ecx; pops 0]
 *   0x00022090  sub_00022090                                             [verified] [pops 0]
 *   0x000220A0  GPredAlien::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000220F0  GPredAlien::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x00022120  sub_00022120                                             [lifted]  [pops 4; returns eax]
 *   0x00022280  GPredAlien::~GPredAlien()                                [verified] [in: ecx; pops 4]
 *   0x00022290  sub_00022290                                             [lifted]  [in: eax; pops 0]
 *   0x000222F0  GPredAlien::LoadEx(CLoadSaveBuffer &)                    [lifted]  [in: ecx; pops 4]
 *   0x00022330  GPredAlien::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x00022760  GPredAlien::Attack()                                     [lifted]  [in: ecx; pops 0]
 *   0x000227D0  GPredAlien::AcquireJITWeaponSwap()                       [lifted]  [in: ecx; pops 0]
 *   0x00022860  GPredAlien::CanDoVampiricAccumulation()                  [lifted]  [in: ecx; pops 0]
 *   0x00022890  GPredAlien::OnVampiricGrowth()                           [lifted]  [in: ecx; pops 0]
 *   0x000229B0  GPredAlien::GetVampiricStats(int, float &, float &)      [lifted]  [in: ecx; pops 12]
 *   0x00022A30  GPredAlien::AttachSpinesForGrowthLevel(int)              [lifted]  [pops 8]
 *   0x00022AF0  GAlienPraetorian::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00022B40  GAlienPraetorian::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00022B70  sub_00022B70                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00022BF0  sub_00022BF0                                             [lifted]  [in: eax,edi; pops 0; returns eax]
 *   0x00022C90  sub_00022C90                                             [lifted]  [pops 4]
 *   0x00023070  GAlienPraetorian::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x00023200  GAlienPraetorian::OnReceiveMessage(CMessage *)           [lifted]  [in: ecx; pops 4]
 *   0x00023450  GAlienPraetorian::AnimTriggered(int)                     [lifted]  [in: ecx,edi; pops 4]
 *   0x00023940  GAlienPraetorian::AcquireJITWeaponSwap()                 [verified] [in: ecx; pops 0]
 *   0x00023960  sub_00023960                                             [lifted]  [in: ecx; pops 0]
 *   0x000239B0  GAlienPraetorianAI::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00023A00  GAlienPraetorianAI::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x00023A40  sub_00023A40                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00023AD0  GAlienPraetorianAI::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x00023C00  sub_00023C00                                             [lifted]  [in: ecx; pops 4]
 *   0x00023FD0  sub_00023FD0                                             [verified] [in: ecx; pops 0]
 *   0x00023FF0  GAlienCarrier::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00024040  GAlienCarrier::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00024070  sub_00024070                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000240F0  GAlienCarrier::~GAlienCarrier()                          [verified] [in: ecx; pops 4]
 *   0x00024100  sub_00024100                                             [lifted]  [in: eax; pops 0]
 *   0x000241D0  GAlienCarrier::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x000248A0  GAlienCarrier::LoadEx(CLoadSaveBuffer &)                 [lifted]  [in: ecx; pops 4]
 *   0x00024960  GAlienCarrier::SaveEx(CLoadSaveBuffer &)                 [lifted]  [in: ecx; pops 4]
 *   0x000249F0  GAlienCarrier::Upgrade()                                 [lifted]  [in: ecx; pops 0]
 *   0x00024A10  sub_00024A10                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00024AE0  sub_00024AE0                                             [lifted]  [in: ebx,edi,esi; pops 4]
 *   0x00024BC0  sub_00024BC0                                             [lifted]  [in: ecx; pops 0]
 *   0x00024BF0  sub_00024BF0                                             [lifted]  [in: ecx; pops 0]
 *   0x00024C20  sub_00024C20                                             [lifted]  [in: eax; pops 8]
 *   0x00024CC0  GAlienCarrier::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x00024E70  GAlienCarrier::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJEC [lifted]  [in: ecx; pops 8]
 *   0x00024F20  sub_00024F20                                             [lifted]  [pops 0]
 *   0x00024FD0  GAlienCarrier::OnReceiveMessage(CMessage *)              [lifted]  [in: ecx; pops 4]
 *   0x00025030  GAlienCarrier::OnFilterMessage(CMessage *)               [lifted]  [in: ecx; pops 4]
 *   0x00025060  GAlienCarrier::OnPostDamage(GUnit *, CHarmMessage *, flo [lifted]  [in: ecx; pops 16]
 *   0x00025100  GAlienCarrier::DoTerminalEffects()                       [lifted]  [in: ecx; pops 0]
 *   0x00025140  GAlienCarrier::DoDeathWeapon()                           [lifted]  [in: ecx; pops 0]
 *   0x000251A0  GAlienCarrier::GetHitTransmitees(int, CZArray<HGOBJECT>  [lifted]  [in: ecx; pops 8]
 *   0x00025260  GAlienCarrier::PostHitTransmission()                     [lifted]  [in: ecx; pops 0]
 *   0x00025300  sub_00025300                                             [lifted]  [in: ebx; pops 4]
 *   0x00025440  GAlienCarrier::Explode()                                 [lifted]  [in: eax; pops 0]
 *   0x00025800  sub_00025800                                             [lifted]  [in: eax; pops 0]
 *   0x00025A40  sub_00025A40                                             [lifted]  [in: edi; pops 0]
 *   0x00025AA0  sub_00025AA0                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x00025B50  GAlienCarrier::DropHuggers()                             [lifted]  [in: eax; pops 4]
 *   0x00025C30  sub_00025C30                                             [lifted]  [in: ebx; pops 4]
 *   0x00025CD0  GAlienCarrier::GetEjectionSpot(HGOBJECT, CVector &)      [lifted]  [in: eax,edi; pops 4; returns eax]
 *   0x00025D60  GAlienCarrier::GetLandingSpot(float, float, float, CVect [lifted]  [in: ecx,esi; pops 12]
 *   0x00025E00  sub_00025E00                                             [lifted]  [in: eax,ecx; pops 4]
 *   0x00025F70  GAlienCarrierAI::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00025FC0  GAlienCarrierAI::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00026000  sub_00026000                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000260B0  GAlienCarrierAI::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x00026180  sub_00026180                                             [lifted]  [in: edi; pops 4]
 *   0x00026220  sub_00026220                                             [lifted]  [?]
 *   0x00026490  GAlienRavager::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000264E0  GAlienRavager::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00026510  GAlienRavager::LoadEx(CLoadSaveBuffer &)                 [lifted]  [in: ecx; pops 4]
 *   0x00026540  GAlienRavager::OnFilterMessage(CMessage *)               [lifted]  [in: ecx; pops 4]
 *   0x000265D0  GAlienRavager::IsUndergoingRegenesis()                   [lifted]  [in: ecx; pops 0]
 *   0x00026600  GAlienRavager::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x000266D0  GAlienRavager::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x00026750  GAlienRavager::AnimOverwrite(int, int)                   [verified] [in: ecx; pops 8]
 *   0x00026780  GAlienRavager::AnimTriggered(int)                        [lifted]  [in: ecx; pops 4]
 *   0x000267B0  GAlienRavager::OnPostDamage(GUnit *, CHarmMessage *, flo [lifted]  [in: ecx; pops 16]
 *   0x000268E0  GAlienRavager::GetDeathAnim(int &)                       [lifted]  [in: ecx; pops 4]
 *   0x00026920  GAlienRavager::DoTerminalEffects()                       [lifted]  [in: ecx; pops 0]
 *   0x00026BC0  GAlienRavager::HandleRegenesisAnimEnd(int)               [lifted]  [in: eax,ecx; pops 0]
 *   0x00026C40  GAlienRavagerAI::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00026C90  GAlienRavagerAI::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00026CD0  sub_00026CD0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00026DC0  sub_00026DC0                                             [verified] [in: ecx; pops 0]
 *   0x00026DD0  sub_00026DD0                                             [lifted]  [in: ecx; pops 4]
 *   0x00026DF0  sub_00026DF0                                             [lifted]  [in: ecx; pops 4]
 *   0x00026E10  sub_00026E10                                             [lifted]  [in: ecx,edi; pops 0]
 *   0x00026E70  sub_00026E70                                             [lifted]  [in: esi; pops 8]
 *   0x00026EF0  sub_00026EF0                                             [lifted]  [in: edi; pops 4]
 *   0x00026F40  sub_00026F40                                             [lifted]  [pops 8]
 *   0x00026FE0  sub_00026FE0                                             [lifted]  [in: edi,esi; pops 4]
 *   0x00027040  ZArray<HGOBJECT, 32>::Remove(int)                        [verified] [in: eax,edx; pops 0]
 *   0x00027070  sub_00027070                                             [lifted]  [in: edi,esi; pops 4]
 *   0x000270B0  sub_000270B0                                             [verified] [in: ecx; pops 0]
 *   0x000270C0  sub_000270C0                                             [verified] [in: ecx; pops 0]
 *   0x000270D0  sub_000270D0                                             [verified] [in: ecx; pops 0]
 *   0x000270E0  sub_000270E0                                             [verified] [in: ecx; pops 0]
 *   0x000270F0  sub_000270F0                                             [verified] [in: ecx; pops 0]
 *   0x00027100  sub_00027100                                             [lifted]  [in: ecx; pops 0]
 *   0x00027110  sub_00027110                                             [lifted]  [in: ecx; pops 0]
 *   0x00027120  sub_00027120                                             [lifted]  [in: ecx; pops 0]
 *   0x00027130  GAlienCarrier::CanHuggerLaunch()                         [verified] [in: ecx; pops 0]
 *   0x00027140  sub_00027140                                             [verified] [pops 8]
 *   0x00027150  sub_00027150                                             [verified] [pops 0]
 *   0x00027160  sub_00027160                                             [verified] [pops 8]
 *   0x00027190  GAlienWarrior::IsCrippled()                              [verified] [in: ecx; pops 0]
 *   0x00027200  GAdultAlien::IsCysticallyEnhanced()                      [verified] [in: ecx; pops 0]
 *   0x00027220  sub_00027220                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00027240  sub_00027240                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00027270  sub_00027270                                             [verified] [pops 12; returns eax]
 *   0x000272C0  sub_000272C0                                             [lifted]  [in: esi; pops 12]
 *   0x00027320  sub_00027320                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x00027360  sub_00027360                                             [verified] [in: eax; pops 0]
 *   0x000273A0  sub_000273A0                                             [verified] [in: eax; pops 4]
 *   0x000273D0  sub_000273D0                                             [verified] [in: eax; pops 0]
 *   0x00027400  sub_00027400                                             [verified] [in: eax; pops 0]
 *   0x00027420  sub_00027420                                             [verified] [in: eax,ecx,edx; pops 0; returns eax]
 *   0x00027460  sub_00027460                                             [lifted]  [in: eax; pops 0]
 *   0x000274B0  sub_000274B0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000274D0  sub_000274D0                                             [lifted]  [pops 16]
 *   0x00048B80  GAlien::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x00048BD0  GAlien::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x00060A30  GAlienPlayerManager::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edi,edx; pops 12]
 *   0x00060AB0  GAlienPlayerManager::~GAlienPlayerManager()              [lifted]  [in: ecx; pops 4]
 *   0x00060AF0  sub_00060AF0                                             [verified] [pops 0]
 *   0x00060B00  GAlienPlayerManager::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00060B30  GTechTree::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x00060B80  GTechTree::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x00060BA0  GTechTree::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x00060C70  sub_00060C70                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00060CC0  GTechTree::~GTechTree()                                  [verified] [in: ecx; pops 4]
 *   0x00060CD0  sub_00060CD0                                             [lifted]  [in: edx; pops 0]
 *   0x00060D40  ZArray<CUnitIdList, 32>::Get(int)                        [lifted]  [in: ebx; pops 8]
 *   0x00060DD0  sub_00060DD0                                             [lifted]  [in: eax,esi; pops 8]
 *   0x00060E20  GAlienPlayerManager::GetQueenExist()                     [verified] [in: ecx; pops 0]
 *   0x00060E30  GAlienPlayerManager::QueenExist(bool)                    [verified] [in: ecx; pops 4]
 *   0x00060E40  sub_00060E40                                             [verified] [in: ecx; pops 0]
 *   0x00072020  GAlienWaypointParticleDecal::Create(GObject *, HGOBJECT, [verified] [in: ecx,edx; pops 12]
 *   0x00072070  sub_00072070                                             [verified] [in: ecx; pops 4]
 *   0x00072090  GAlienWaypointParticleDecal::IsDerivedFromClassId(unsign [verified] [pops 4]
 *   0x00072220  GAlienDoSomethingParticleDecal::Create(GObject *, HGOBJE [verified] [in: ecx,edx; pops 12]
 *   0x00072270  GAlienDoSomethingParticleDecal::IsDerivedFromClassId(uns [verified] [pops 4]
 *   0x00072990  GAlienMoveMarkerParticleDecal::Create(GObject *, HGOBJEC [verified] [in: ecx,edx; pops 12]
 *   0x000729E0  GAlienMoveMarkerParticleDecal::IsDerivedFromClassId(unsi [verified] [pops 4]
 *   0x00082370  GAlienSpore::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000823F0  GAlienSpore::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00082410  GAlienSpore::~GAlienSpore()                              [verified] [in: ecx; pops 4]
 *   0x000824E0  GAlienSpore::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x000825B0  GAlienSpore::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x0008EEF0  GAlienUpgradeMenu::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0008EF40  GAlienUpgradeMenu::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0008EF90  sub_0008EF90                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0008EFE0  GAlienUpgradeMenu::RefreshSelectingLists()               [lifted]  [pops 0]
 *   0x0008F190  GAlienUpgradeMenu::SpecifyEditable(EditableInfo * &)     [verified] [in: eax; pops 4]
 *   0x0008F260  GAlienUpgradeMenu::Process()                             [lifted]  [in: ecx; pops 0]
 *   0x0008F380  GAlienUpgradeMenu::ItemActivated(GMenuItem *)            [lifted]  [in: ecx; pops 4]
 *   0x0008F4F0  GAlienUpgradeMenu::GoToUnitUpgrades(bool)                [lifted]  [in: eax,esi; pops 0]
 *   0x0008F5B0  GAlienUpgradeMenu::DisplayMenu(GMenu *)                  [lifted]  [in: ecx; pops 0]
 *   0x0008F5C0  sub_0008F5C0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000B29C0  GAlienGatherTrigger::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000B2A10  GAlienGatherTrigger::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000B2A50  GAlienGatherTrigger::Init()                              [lifted]  [in: ecx; pops 0]
 *   0x000B2A80  GAlienGatherTrigger::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x000B2C10  GAlienGatherTrigger::Process()                           [lifted]  [in: ecx; pops 0]
 *   0x000B2D60  GAlienGatherTrigger::FindAQueen()                        [lifted]  [in: esi; pops 0]
 *   0x000BE2C0  GAlienShiftActionButton::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x000BE310  GAlienShiftActionButton::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x000BE360  GAlienShiftActionButton::SpecifyEditable(EditableInfo *  [verified] [in: eax; pops 4; returns eax]
 *   0x000BE3D0  GAlienShiftActionButton::Process()                       [lifted]  [in: ecx; pops 0]
 *   0x000BE4C0  GAlienShiftActionButton::Shift(bool)                     [lifted]  [in: ecx; pops 4]
 *   0x000BE540  GPraetorianShiftActionButton::Create(GObject *, HGOBJECT [verified] [in: ecx,edx; pops 12]
 *   0x000D4000  GPredAlienAttackStats::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000D4070  GPredAlienAttackStats::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000D40B0  GPredAlienAttack::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000D4100  GPredAlienAttack::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000D4130  GPredAlienBiteStats::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000D41A0  GPredAlienBiteStats::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000D41D0  GPredAlienBite::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000D4220  GPredAlienBite::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00155B40  sub_00155B40                                             [verified] [pops 0]
 *   0x00155B80  sub_00155B80                                             [verified] [pops 0]
 *   0x00155BA0  sub_00155BA0                                             [verified] [pops 0]
 *   0x00155CA0  sub_00155CA0                                             [verified] [pops 0]
 *   0x00155CC0  sub_00155CC0                                             [verified] [pops 0]
 *   0x0015C100  sub_0015C100                                             [verified] [in: eax; pops 0]
 *   0x0015C140  sub_0015C140                                             [verified] [in: eax; pops 0]
 *   0x0015C180  sub_0015C180                                             [verified] [in: eax; pops 0]
 *   0x0015C1C0  sub_0015C1C0                                             [verified] [pops 0]
 *   0x0015C210  sub_0015C210                                             [verified] [in: eax; pops 0]
 *   0x0015C250  sub_0015C250                                             [verified] [in: eax; pops 0]
 *   0x0015C290  sub_0015C290                                             [verified] [in: eax; pops 0]
 *   0x0015C2D0  sub_0015C2D0                                             [verified] [in: eax; pops 0]
 *   0x0015C310  sub_0015C310                                             [verified] [in: eax; pops 0]
 *   0x0015C350  sub_0015C350                                             [verified] [in: eax; pops 0]
 *   0x0015C390  sub_0015C390                                             [verified] [in: eax; pops 0]
 *   0x0015C3D0  sub_0015C3D0                                             [verified] [in: eax; pops 0]
 *   0x0015C410  sub_0015C410                                             [verified] [in: eax; pops 0]
 *   0x0015C450  sub_0015C450                                             [verified] [in: eax; pops 0]
 *   0x0015C490  sub_0015C490                                             [verified] [in: eax; pops 0]
 *   0x0015C4D0  sub_0015C4D0                                             [verified] [in: eax; pops 0]
 *   0x0015C510  sub_0015C510                                             [verified] [in: eax; pops 0]
 *   0x0015C550  sub_0015C550                                             [verified] [in: eax; pops 0]
 *   0x0015C590  sub_0015C590                                             [verified] [in: eax; pops 0]
 *   0x0015C5D0  sub_0015C5D0                                             [verified] [in: eax; pops 0]
 *   0x0015C610  sub_0015C610                                             [verified] [in: eax; pops 0]
 *   0x0015C650  sub_0015C650                                             [verified] [in: eax; pops 0]
 *   0x0015C690  sub_0015C690                                             [verified] [in: eax; pops 0]
 *   0x0015C6D0  sub_0015C6D0                                             [verified] [in: eax; pops 0]
 *   0x0015C710  sub_0015C710                                             [verified] [in: eax; pops 0]
 *   0x0015C750  sub_0015C750                                             [verified] [in: eax; pops 0]
 *   0x0015C790  sub_0015C790                                             [verified] [in: eax; pops 0]
 *   0x0015C7D0  sub_0015C7D0                                             [verified] [in: eax; pops 0]
 *   0x0015C810  sub_0015C810                                             [verified] [in: eax; pops 0]
 *   0x0015C850  sub_0015C850                                             [verified] [in: eax; pops 0]
 *   0x0015C890  sub_0015C890                                             [verified] [in: eax; pops 0]
 *   0x0015C8D0  sub_0015C8D0                                             [verified] [in: eax; pops 0]
 *   0x0015C910  sub_0015C910                                             [verified] [in: eax; pops 0]
 *   0x0015C950  sub_0015C950                                             [verified] [in: eax; pops 0]
 *   0x0015C990  sub_0015C990                                             [verified] [in: eax; pops 0]
 *   0x0015C9D0  sub_0015C9D0                                             [verified] [in: eax; pops 0]
 *   0x0015CA10  sub_0015CA10                                             [verified] [in: eax; pops 0]
 *   0x0015CA50  sub_0015CA50                                             [verified] [in: eax; pops 0]
 *   0x0015CA90  sub_0015CA90                                             [verified] [in: eax; pops 0]
 *   0x0015CAD0  sub_0015CAD0                                             [verified] [in: eax; pops 0]
 *   0x0015CB10  sub_0015CB10                                             [verified] [in: eax; pops 0]
 *   0x0015CB50  sub_0015CB50                                             [verified] [in: eax; pops 0]
 *   0x0015CB90  sub_0015CB90                                             [verified] [in: eax; pops 0]
 *   0x0015CBD0  sub_0015CBD0                                             [verified] [in: eax; pops 0]
 *   0x0015CC10  sub_0015CC10                                             [verified] [in: eax; pops 0]
 *   0x0015CC50  sub_0015CC50                                             [verified] [in: eax; pops 0]
 *   0x0015CC90  sub_0015CC90                                             [verified] [in: eax; pops 0]
 *   0x0015CCD0  sub_0015CCD0                                             [verified] [in: eax; pops 0]
 *   0x0015CD10  sub_0015CD10                                             [verified] [in: eax; pops 0]
 *   0x0015CD50  sub_0015CD50                                             [verified] [in: eax; pops 0]
 *   0x0015CD90  sub_0015CD90                                             [verified] [in: eax; pops 0]
 *   0x0015CDD0  sub_0015CDD0                                             [verified] [in: eax; pops 0]
 *   0x0015CE10  sub_0015CE10                                             [verified] [in: eax; pops 0]
 *   0x0015CE50  sub_0015CE50                                             [verified] [in: eax; pops 0]
 *   0x0015CE90  sub_0015CE90                                             [verified] [in: eax; pops 0]
 *   0x0015CED0  sub_0015CED0                                             [verified] [in: eax; pops 0]
 *   0x0015CF10  sub_0015CF10                                             [verified] [in: eax; pops 0]
 *   0x0015CF50  sub_0015CF50                                             [verified] [in: eax; pops 0]
 *   0x0015CF90  sub_0015CF90                                             [verified] [in: eax; pops 0]
 *   0x0015CFD0  sub_0015CFD0                                             [verified] [in: eax; pops 0]
 *   0x0015D010  sub_0015D010                                             [verified] [in: eax; pops 0]
 *   0x0015D050  sub_0015D050                                             [verified] [in: eax; pops 0]
 *   0x0015D090  sub_0015D090                                             [verified] [in: eax; pops 0]
 *   0x0015D0D0  sub_0015D0D0                                             [verified] [in: eax; pops 0]
 *   0x0015D110  sub_0015D110                                             [verified] [in: eax; pops 0]
 *   0x0015D150  sub_0015D150                                             [verified] [in: eax; pops 0]
 *   0x0015D190  sub_0015D190                                             [verified] [in: eax; pops 0]
 *   0x0015D1D0  sub_0015D1D0                                             [verified] [in: eax; pops 0]
 *   0x0015D210  sub_0015D210                                             [verified] [in: eax; pops 0]
 *   0x0015D250  sub_0015D250                                             [verified] [in: eax; pops 0]
 *   0x0015D290  sub_0015D290                                             [verified] [in: eax; pops 0]
 *   0x0015D2D0  sub_0015D2D0                                             [verified] [in: eax; pops 0]
 *   0x0015D310  sub_0015D310                                             [verified] [in: eax; pops 0]
 *   0x0015D350  sub_0015D350                                             [verified] [in: eax; pops 0]
 *   0x0015D390  sub_0015D390                                             [verified] [in: eax; pops 0]
 *   0x0015D3D0  sub_0015D3D0                                             [verified] [in: eax; pops 0]
 *   0x0015D410  sub_0015D410                                             [verified] [pops 0]
 *   0x0015D490  sub_0015D490                                             [verified] [pops 0]
 *   0x0015D500  sub_0015D500                                             [verified] [pops 0]
 *   0x0015F5A0  sub_0015F5A0                                             [verified] [pops 0]
 *   0x0015F5C0  sub_0015F5C0                                             [verified] [pops 0]
 *   0x0015F5E0  sub_0015F5E0                                             [verified] [pops 0]
 *   0x0015F600  sub_0015F600                                             [verified] [pops 0]
 *   0x0015F620  sub_0015F620                                             [verified] [pops 0]
 *   0x0015F640  sub_0015F640                                             [verified] [pops 0]
 *   0x0015F660  sub_0015F660                                             [verified] [pops 0]
 *   0x0015F680  sub_0015F680                                             [verified] [pops 0]
 *   0x0015F6A0  sub_0015F6A0                                             [verified] [pops 0]
 *   0x0015F6C0  sub_0015F6C0                                             [verified] [pops 0]
 *   0x0015F6E0  sub_0015F6E0                                             [verified] [pops 0]
 *   0x0015F700  sub_0015F700                                             [verified] [pops 0]
 *   0x0015F720  sub_0015F720                                             [verified] [pops 0]
 *   0x001610C0  sub_001610C0                                             [verified] [pops 0]
 *   0x00163320  sub_00163320                                             [verified] [pops 0]
 *   0x00163340  sub_00163340                                             [verified] [pops 0]
 *   0x00164550  sub_00164550                                             [verified] [pops 0]
 *   0x001645B0  sub_001645B0                                             [verified] [pops 0]
 *   0x00164710  sub_00164710                                             [verified] [pops 0]
 *   0x00165FC0  sub_00165FC0                                             [verified] [pops 0]
 *   0x00165FE0  sub_00165FE0                                             [verified] [pops 0]
 *   0x00166000  sub_00166000                                             [verified] [pops 0]
 *   0x00166020  sub_00166020                                             [verified] [pops 0]
 *   0x00166040  sub_00166040                                             [verified] [in: eax; pops 0]
 *   0x00166080  sub_00166080                                             [verified] [pops 0]
 *   0x00166090  sub_00166090                                             [verified] [in: eax; pops 0]
 *   0x001660D0  sub_001660D0                                             [verified] [in: eax; pops 0]
 *   0x00166110  sub_00166110                                             [verified] [in: eax; pops 0]
 *   0x00166150  sub_00166150                                             [verified] [pops 0]
 *   0x001661F0  sub_001661F0                                             [verified] [pops 0]
 *   0x00166C40  sub_00166C40                                             [verified] [pops 0]
 *   0x0016AAC0  sub_0016AAC0                                             [verified] [pops 0]
 *   0x0016C320  sub_0016C320                                             [verified] [pops 0]
 *   0x0016DE50  sub_0016DE50                                             [verified] [pops 0]
 *   0x0016DE70  sub_0016DE70                                             [verified] [pops 0]
 *   0x0016DE90  sub_0016DE90                                             [verified] [pops 0]
 *   0x0016DEB0  sub_0016DEB0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Alien.h"
#include "avpe/classgen.h"
#include <cmath>

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

enum : uint32_t {
    GUnit_OnFilterMessageVA  = 0x00039880,  /* ecx: this; (CMessage *) */
    GUnit_OnReceiveMessageVA = 0x00039A40,  /* ecx: this; (CMessage *) */
    GUnit_ProcessVA          = 0x000392D0,  /* ecx, edi: this */
    GUnit_AnimTriggeredVA    = 0x0003A9C0,  /* ecx: this; (int) */
    GUnit_StartDeathVA       = 0x0003C400,  /* (HGOBJECT, bool) */
    GUnit_SetMoverVA         = 0x0003B0D0,  /* edi: mover, esi: this */
    GUnit_SetUnitMoverModeVA = 0x0003B110,  /* edi: mode, esi: this */
    GUnit_MoveToVA           = 0x0003B4F0,  /* esi: this, eax: CVector *; (HGOBJECT, int, float, bool, int) */
    GUnit_ClearWaypointsVA   = 0x0003BD80,  /* esi: this */
    GUnit_ClearCarryVA       = 0x0003BF60,  /* esi: this */
    GUnit_AttachWeaponVA     = 0x0003C9A0,  /* eax: weapon; (GUnit *) */
    GUnit_DetachWeaponVA     = 0x0003CA20,  /* esi: weapon; (GUnit *) */
    GUnit_EyeballizeVA       = 0x00033380,  /* edi: this, esi: name; returns the display name */
    GUnit_PlaySoundVA        = 0x00039290,  /* eax: out handle, ecx: this; (id, const CVector *) */
    GUnit_IsHuggableVA       = 0x00045F70,  /* esi: this */
    GAnimatable_ApplyAnimVA  = 0x000D99F0,  /* esi: this, eax: int *; (int, float, bool, bool, bool) */
    GAnimatable_RemoveOverlaysVA = 0x000D9520, /* (GAnimatable *, ApplyAnimDataType *) */
    GPhysical_IsInRangeWithFatnessVA = 0x000D8D40, /* edi: target, eax, esi: 0; (this, range) */
    GPosRot_GetPitchVA       = 0x000D82C0,  /* eax: this, ecx: target, edx: from; st0 */
    GfsWorld_GetHeightVA     = 0x000DB250,  /* (world, CVector by value); st0 */
    GObject_SendMessageVA    = 0x000DE590,  /* edi: message; (to, 0) */
    GObject_CreateFromFillVA = 0x00027690,  /* (CEmbeddedFillData *, 0); the new object */
    RandomUpTo_VA            = 0x00027630,  /* (float max); st0 */
    WrapAngle_VA             = 0x000140E0,  /* (float); st0 */
    PlayerHandleVA           = 0x000D6FE0,  /* eax: out, edx: player; returns eax */
    GPlayerManager_SpendVA   = 0x0005E930,  /* ecx: manager; (float cost); al */
    NodeAwayFromOthersVA     = 0x0001EEF0,  /* (GAdultAlien *, const CVector &); al */
    TbdStringVA              = 0x001368C0,  /* esi: name, ebx: out; (0) */
    ScrollingText_PrintVA    = 0x000C01E0,  /* (manager, text) */
    GAdultAlien_ProcessVA    = 0x0001F660,
    GAdultAlien_OnFilterMessageVA  = 0x0001EFB0,
    GAdultAlien_OnReceiveMessageVA = 0x0001F050,

    RTTI_GObject_     = 0x0027E09C,
    RTTI_GAvPObject_  = 0x00280A34,
    RTTI_GQueen_      = 0x002827D0,

    VS_CMover_FullStop_   = 28,
    VS_CMover_SetMode_    = 29,             /* (int) */
    VS_CMover_Reset_      = 18,
    VS_CMover_Stationary_ = 32,
    VS_CanDrag            = 159,
};

static inline uint32_t g_ScrollingText() { return m32(0x002F6914); }
static inline uint32_t g_World() { return m32(0x002F6880); }
static inline const CVector &ZeroVector_() { return *(const CVector *)XBOX_PTR(0x00206A88); }

/* A tail jump: the callee runs on this function's return address and
 * argument slots and returns straight to our caller. */
static void tailjump(uint32_t va, uint32_t nargs)
{
    avpe_verify_call(va, nargs);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* GUnitAI vcall thunks used as state-table keys: `mov eax, [ecx]; jmp
 * [eax + N]`. */
static void VThunk(uint32_t off)
{
    g_eax = m32(reg(ECX));
    tailjump(m32(g_eax + off), 0);
}

/* GAnimatable::ApplyAnim(anim, 0, 1.0, false, false, false) on obj. */
static uint32_t ApplyAnim(uint32_t obj, int anim)
{
    return gcall(GAnimatable_ApplyAnimVA, 20, {(uint32_t)anim, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, obj));
}

/* Send msg (type, 0, priority byte) to self through its own filter: the
 * message lives in the caller's frame. */
static void SendSelf(uint32_t self, uint32_t msg, uint32_t type, uint8_t prio, uint32_t ra1 = 0, uint32_t ra2 = 0)
{
    m32(msg) = type;
    m8(msg + 8) = prio;
    m32(msg + 4) = 0;
    /* ra1, ra2: the original's return addresses of the two calls; they stay
     * in the dead frame (msg - 0x38, one argument below the locals) */
    if ((uint8_t)vcall(self, VS_OnFilterMessage, 4, {msg})) {
        if (ra1) m32(msg - 0x38) = ra1;
        vcall(self, VS_OnReceiveMessage, 4, {msg});
        if (ra2) m32(msg - 0x38) = ra2;
    } else if (ra1) {
        m32(msg - 0x38) = ra1;
    }
}

/* The passibility and the unit mover's speed mode go together (the inlined
 * tail of GUnit::RestoreUnitMoverMode): mode is stored, and when the unit
 * may run the mover takes it and resets. */
static void SetMoverSpeed(GUnit *u, uint32_t passibility, int32_t mode)
{
    u->PassibilityIndex = passibility;
    u->m_StoredMoverMode = mode;
    if ((uint8_t)vcall(guest(u), GUnitVS::CanMoveFasterThanWalk, 0) && u->pUnitMover) {
        m32(u->pUnitMover + 0xB0) = (uint32_t)mode;
        vcall(u->pUnitMover, VS_CMover_SetMode_, 4, {0});
        vcall(u->pUnitMover, VS_CMover_Reset_, 0);
    }
}

/* GUnit::ClearMoveTo, inlined. */
static void ClearMoveToInline(GUnit *u)
{
    u->m_MoveToPos = NowhereVector_();
    u->m_hMoveToTarget.h = 0;
    u->m_MoveToAttachCRC = 0;
    u->m_MoveToFilter = 0;
    u->m_MoveToRange = 0.0f;
    u->m_bMoveTo4C8 = 0;
}

/* The scrolling-text line `name` (a TBD string) for the local player;
 * slot is where the string handle goes (an argument slot of the caller). */
static uint32_t PlayerMessage(uint32_t slot, uint32_t name)
{
    gcall(TbdStringVA, 4, {0}, regs().set(EBX, slot).set(ESI, name));
    return gcall(ScrollingText_PrintVA, 8, {g_ScrollingText(), m32(m32(slot))});
}

/* The player who owns a unit: the low half of its handle. */
static inline uint16_t PlayerOf(const GObject *o) { return (uint16_t)o->m_Handle; }

/* ======================================================================
 * GAdultAlien
 * ====================================================================== */

/* 0x0001EC90  The cystic name when cystically enhanced, "eyeballized". */
uint32_t GAdultAlien::GetName()
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t self = guest(this);
    uint32_t name = (uint8_t)vcall(self, GUnitVS::IsCysticallyEnhanced, 0) ? pCysticName : this->pName;
    return gcall(GUnit_EyeballizeVA, 0, {}, regs().set(EDI, self).set(ESI, name));
}

/* 0x0001ECC0  Not while carrying, dead or unarmed, nor while the attack is
 * locked. */
bool GAdultAlien::CanAttack()
{
    GuestFrame f(4);                                        /* esi */
    uint32_t self = guest(this);
    if (hCarry.h || (uint8_t)vcall(self, GUnitVS::IsTerminal, 0) || !pWeapon)
        return false;
    return !(uint8_t)vcall(self, GUnitVS::IsAttackLocked, 0);
}

/* 0x0001EFB0  Creation and death messages always pass; while cocooning (anim
 * 0x19) or mutating (0x28) only 0x7D, 0x43 and 0x4B do; a drag (0x7A) needs
 * CanDrag; the rest is GUnit's decision. */
uint8_t GAdultAlien::OnFilterMessage(uint32_t msg)
{
    if (m32(0x002F6840))
        return 1;
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t type = m32(msg);
    switch (type) {
    case 0x4C: case 0x15: case 0x16: case 0x20017: case 0x14:
    case 0x11: case 0x12: case 0x18: case 0x19:
        return 1;
    }
    if (m_AnimId == 0x19 || m_AnimId == 0x28)
        return type == 0x7D || type == 0x43 || type == 0x4B;
    if (type == 0x7A && !(uint8_t)vcall(guest(this), VS_CanDrag, 0))
        return 0;
    return (uint8_t)gcall(GUnit_OnFilterMessageVA, 4, {msg}, regs().set(ECX, guest(this)));
}

/* 0x0001F050  Orders the adult aliens take themselves: spread eggs (0x7B),
 * drop (0x42) and pick up (0x60047) what they carry, move while carrying
 * (0x31, 0x60032), cocoon (0x5E) and mutate (0x5F). Orders that make the
 * alien let go (0x38, 0x2F, 0x3C, ...) drop the load first; the rest goes
 * to GUnit. argslot is the message argument's stack slot, which the
 * original reuses for a handle. */
uint8_t GAdultAlien::OnReceiveMessage(uint32_t msg)
{
    uint32_t argslot = g_esp + 4;
    GuestFrame f(16);                                       /* ebx, ebp, esi, edi */
    uint32_t self = guest(this);
    uint32_t type = m32(msg);
    if (type == 0x7B) {                                     /* spread the queen's eggs */
        m_hSpreadEggQueen.h = m32(msg + 0x0C);
        m_hTarget.h = 0;
        hGuard.h = 0;
        if (m_pGuardTask) {
            vcall(m_pGuardTask, GUnitVS::Destroy, 0);
            m_pGuardTask = 0;
        }
        gcall(GUnit_ClearWaypointsVA, 0, {}, regs().set(ESI, self));
        ClearMoveToInline(this);
        if (m_Mover)
            vcall(m_Mover, VS_CMover_FullStop_, 0);
        if (hCarry.h)
            SetMoverSpeed(this, 5, -1);                     /* impassable while carrying */
        else
            SetMoverSpeed(this, m_PassibilityIndex, 0);
        return 1;
    }
    if (type == 0x42) {                                     /* drop what it carries */
        m32(argslot) = hCarry.h;
        uint32_t carried = GObject_FromHandle(hCarry.h);
        if (carried && m_bCarryAnim) {
            m_bCarryAnim = 0;
            ApplyAnim(carried, 0x29);                       /* the load's put-down animation */
        }
        gcall(GUnit_SetMoverVA, 0, {}, regs().set(EDI, pUnitMover).set(ESI, self));
        SetMoverSpeed(this, m_PassibilityIndex, -2);
        gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self));
        return 1;
    }
    if (type == 0x60047) {                                  /* pick up the message's object */
        uint32_t h = m32(msg + 0x0C);
        uint32_t o = GObject_FromHandle(h);
        m32(argslot) = h;
        uint32_t target = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject_, RTTI_GAvPObject_, 0});
        if (hCarry.h || !target)
            return 0;
        uint32_t carrier = m32(target + 0x248);             /* GAvPObject::hCarrier */
        m32(argslot) = carrier;
        if (GObject_FromHandle(carrier))
            return 0;
        if (!(uint8_t)gcall(GPhysical_IsInRangeWithFatnessVA, 8, {self, 0x40000000},
                            regs().set(EAX, 0).set(ESI, 0).set(EDI, target)))
            return 0;
        m_hPickUp.h = 0;
        hCarry.h = m32(msg + 0x0C);
        m32(target + 0x248) = m_Handle;
        gcall(GUnit_SetMoverVA, 0, {}, regs().set(EDI, pUnitMover).set(ESI, self));
        gcall(GUnit_SetUnitMoverModeVA, 0, {}, regs().set(EDI, 0xFFFFFFFFu).set(ESI, self));
        vcall(m_Mover, VS_CMover_FullStop_, 0);
        return 1;
    }
    switch (type) {
    case 0x38: case 0x60039: case 0x60030: case 0x2F: case 0x3C: case 0x6007C:
        gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self));
        break;
    case 0x31: case 0x60032:                                /* move, carrying */
        if (hCarry.h) {
            gcall(GUnit_SetMoverVA, 0, {}, regs().set(EDI, pUnitMover).set(ESI, self));
            gcall(GUnit_SetUnitMoverModeVA, 0, {}, regs().set(EDI, 0xFFFFFFFFu).set(ESI, self));
            gcall(GAnimatable_RemoveOverlaysVA, 8, {self, 0});
            gcall(GUnit_MoveToVA, 20, {m32(msg + 0x0C), m32(msg + 0x1C), m32(msg + 0x28), 0, 0},
                  regs().set(EAX, msg + 0x10).set(ESI, self));
            return 1;
        }
        break;
    case 0x5E:                                              /* cocoon */
        ApplyAnim(self, 0x19);
        return 1;
    case 0x5F:                                              /* mutate, when it has a form to take */
        if (MutateAlienId) {
            ApplyAnim(self, 0x28);
            return 1;
        }
        break;
    }
    return (uint8_t)gcall(GUnit_OnReceiveMessageVA, 4, {msg}, regs().set(ECX, self));
}

/* 0x0001F660  GUnit's processing; a dead unit drops its load. A cocoon that
 * finished (anim 0x19, frame flag clear) sends 0x27. A carried object
 * follows the alien: an egg sits at its attach point, anything else hangs
 * in front of it, facing it; the carry animation plays while it walks and
 * the put-down one when it stops. */
uint8_t GAdultAlien::Process()
{
    GuestFrame f(0x3C);                                     /* locals 0x2C, ebx, ebp, esi, edi */
    f.at<uint32_t>(0xC) = g_ebx;                            /* the prologue pushes leave the caller's registers in the frame */
    f.at<uint32_t>(8) = g_ebp;
    f.at<uint32_t>(4) = g_esi;
    f.at<uint32_t>(0) = g_edi;
    uint32_t self = guest(this);
    uint32_t msg = f.va(0x30);
    /* The original's return addresses stay in the dead frame below the locals (one slot per
     * call, `n` argument words down) and show up as stale bytes in later frames: poke each. */
    auto ra = [&](int n, uint32_t a) { m32(f.va(0) - 4 - 4 * n) = a; };
    if (Health <= 0.0f && !bDying) {
        gcall(GUnit_StartDeathVA, 8, {m_Handle, 1});
        ra(2, 0x0001F691);
    }
    bool done = (uint8_t)gcall(GUnit_ProcessVA, 0, {}, regs().set(ECX, self).set(EDI, self));
    ra(0, 0x0001F698);
    if (done) {
        if (hCarry.h)
            SendSelf(self, msg, 0x42, 5, 0x0001F6C1, 0x0001F6D1);
        return 1;
    }
    if (m_AnimId == 0x19 && m_1C4 < 0)
        SendSelf(self, msg, 0x27, 2, 0x0001F70B, 0x0001F71B);
    if (!hCarry.h) {
        g_eax = 0;                                          /* eax is the handle just tested */
        return 0;
    }
    f.at<uint32_t>(0x14) = hCarry.h;
    GAvPObject *obj = (GAvPObject *)XBOX_PTR(GObject_FromHandle(hCarry.h));
    uint32_t o = GObject_FromHandle(hCarry.h);
    if (!o || obj->bDying || obj->bPregnant) {              /* the load is gone: drop it */
        vcall(m_Mover, VS_CMover_FullStop_, 0);
        ra(0, 0x0001F92B);
        SendSelf(self, msg, 0x42, 5, 0x0001F948, 0x0001F958);
        return 0;
    }
    bool still = (uint8_t)vcall(m_Mover, VS_CMover_Stationary_, 0);
    ra(0, 0x0001F764);
    if (still) {
        if (m_bCarryAnim) {
            m_bCarryAnim = 0;
            ApplyAnim(o, 0x29);
            ra(5, 0x0001F78B);
        }
        return 0;
    }
    CVector &pos = f.at<CVector>(0x18);
    vcall(self, GUnitVS::GetAttachPosCRC, 8, {f.va(0x18), m32(0x00306A18)});
    ra(2, 0x0001F7A8);
    gcall(GfsWorld_GetHeightVA, 16, {g_World(), fbits(pos.x), fbits(pos.y), fbits(pos.z)});
    ra(4, 0x0001F7CD);
    pos.z = (float)fpop();
    uint32_t cls = obj->m_pClass ? m32(obj->m_pClass) : 0;
    uint32_t crc = 0xFFFFFFFFu;                             /* CCRC32("GEgg"), inlined */
    for (uint32_t p = 0x00251A84; m8(p); p++)
        crc = (crc >> 8) ^ m32(0x0026AFA0 + 4 * ((crc ^ m8(p)) & 0xFF));
    if (cls == crc) {
        vcall(o, VS_SetPos, 4, {f.va(0x18)});
        ra(1, 0x0001F81C);
        return 0;
    }
    const CVector *r = (const CVector *)XBOX_PTR(vcall(o, VS_GetRot, 0));
    ra(0, 0x0001F829);
    long double a = x87_fpatan((double)pos.x - obj->Locator.Position.x, (double)obj->Locator.Position.y - pos.y);
    CVector &rot = f.at<CVector>(0x30);
    rot = *r;
    float h0 = (float)x87_add53(a, (long double)mf(0x00207044));   /* + pi */
    gcall(WrapAngle_VA, 4, {fbits(h0)});
    ra(1, 0x0001F85C);
    float &heading = f.at<float>(0x10);
    heading = (float)fpop();
    float &reach = f.at<float>(0x14);
    reach = mf(o + 0xD8);                                   /* how far in front it hangs */
    gcall(GPosRot_GetPitchVA, 0, {}, regs().set(EAX, o).set(ECX, f.va(0x18)).set(EDX, 0));
    ra(0, 0x0001F877);
    rot.x = (float)(fpop() - (double)mf(0x00252198));
    rot.z = heading;
    vcall(o, VS_SetRot, 4, {f.va(0x30)});
    ra(1, 0x0001F895);
    CVector &at = f.at<CVector>(0x24);
    at.x = pos.x;
    at.y = pos.y;
    at.z = pos.z;
    at.x = (float)(x87_fsin(heading) * reach + pos.x);
    at.y = (float)((double)at.y - x87_fcos(heading) * reach);
    gcall(GfsWorld_GetHeightVA, 16, {g_World(), fbits(at.x), fbits(at.y), fbits(pos.z)});
    ra(4, 0x0001F8F1);
    at.z = (float)fpop();
    vcall(o, VS_SetPos, 4, {f.va(0x24)});
    ra(1, 0x0001F901);
    ApplyAnim(o, 0x24);                                     /* the load's carried animation */
    ra(5, 0x0001F912);
    m_bCarryAnim = 1;
    return 0;
}

/* ======================================================================
 * GAlienDrone: claws close up, spit at range; builds hive nodes.
 * ====================================================================== */

/* 0x00020CD0  Both weapons off (the argument is not used). */
uint32_t GAlienDrone::SuspendWeapons()
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t self = guest(this);
    gcall(GUnit_DetachWeaponVA, 4, {self}, regs().set(ESI, pSpitWeapon));
    return gcall(GUnit_DetachWeaponVA, 4, {self}, regs().set(ESI, pClawWeapon));
}

/* 0x00020D20 (first part)  An upgraded, living drone picks its weapon: the
 * claws when its target is a unit in reach of them (target's 0x8FC zero and
 * 0x8C8 at least 1), else the spit, with the matching animation table.
 * Then GAdultAlien::Process (a tail jump, made by the entry). */
void GAlienDrone::SelectWeapon()
{
    uint32_t self = guest(this);
    GuestFrame f(8);                                        /* a local, edi */
    if (!(uint8_t)vcall(self, GUnitVS::IsUpgraded, 0) || (uint8_t)vcall(self, GUnitVS::IsTerminal, 0))
        return;
    GuestFrame g(4);                                        /* esi */
    uint32_t cur = vcall(self, GUnitVS::GetWeapon, 0);
    bool claws = false;
    if (m_hTarget.h || m_hBurstTarget.h) {
        m32(f.saved - 4) = m_hTarget.h;                     /* the local */
        uint32_t t = GObject_FromHandle(m_hTarget.h);
        if (!t)
            return;
        claws = mf(t + 0x8FC) == 0.0f && mf(t + 0x8C8) >= 1.0f;
    }
    uint32_t want = claws ? pClawWeapon : pSpitWeapon;
    if (cur == want)
        return;
    m_pAnimTable = claws ? pDefaultAnimTable : pUpgradeAnimTable;
    gcall(GUnit_DetachWeaponVA, 4, {self}, regs().set(ESI, claws ? pSpitWeapon : pClawWeapon));
    gcall(GUnit_AttachWeaponVA, 4, {self}, regs().set(EAX, want));
    pWeapon = want;
}

/* 0x00020E80  A hive-node order (0x6C) needs the node limit (0x40), room
 * from other nodes and the resources; the local player is told why not. */
uint8_t GAlienDrone::OnFilterMessage(uint32_t msg)
{
    uint32_t argslot = g_esp + 4;
    GuestFrame f(12);                                       /* ebx, esi, edi */
    uint32_t self = guest(this);
    if (m32(msg) != 0x6C)
        return (uint8_t)gcall(GAdultAlien_OnFilterMessageVA, 4, {msg}, regs().set(ECX, self));
    if ((int32_t)m32(m_pPlayerManager + 0x51C) >= 0x40) {
        if (PlayerOf(this) == 1)
            PlayerMessage(argslot, 0x0024F880);             /* "HiveNodeLimitReached_String" */
        return 0;
    }
    uint32_t pos = vcall(self, VS_GetPos, 0);
    if (!(uint8_t)gcall(NodeAwayFromOthersVA, 8, {self, pos})) {
        if (PlayerOf(this) == 1)
            PlayerMessage(argslot, 0x0024F864);             /* "TooCloseToHiveNode_String" */
        return 0;
    }
    uint16_t player = PlayerOf(this);
    uint32_t pm = player < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * player) : 0;
    if (!((double)NodeCost > (double)mf(pm + 0x190)))       /* the player's resources (unordered passes too) */
        return (uint8_t)gcall(GAdultAlien_OnFilterMessageVA, 4, {msg}, regs().set(ECX, self));
    if (player == 1)
        PlayerMessage(argslot, 0x0024F848);                 /* "NotEnoughResources_String" */
    return 0;
}

/* 0x00020F70  Build a hive node (0x6C): drop every order and the load,
 * stand still and play the spit animation (0x2D; AnimTriggered makes the
 * node). Other messages go to GAdultAlien. */
uint8_t GAlienDrone::OnReceiveMessage(uint32_t msg)
{
    uint32_t self = guest(this);
    if (m32(msg) != 0x6C) {
        GuestFrame f(4);                                    /* esi */
        return (uint8_t)gcall(GAdultAlien_OnReceiveMessageVA, 4, {msg}, regs().set(ECX, self));
    }
    GuestFrame f(8);                                        /* esi, ebx */
    m_hTarget.h = 0;
    hGuard.h = 0;
    if (m_pGuardTask) {
        vcall(m_pGuardTask, GUnitVS::Destroy, 0);
        m_pGuardTask = 0;
    }
    ClearMoveToInline(this);
    gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self));
    gcall(GUnit_ClearWaypointsVA, 0, {}, regs().set(ESI, self));
    if (m_Mover)
        vcall(m_Mover, VS_CMover_FullStop_, 0);
    SetMoverSpeed(this, m_PassibilityIndex, 0);
    ApplyAnim(self, 0x2D);
    bActive = 1;
    return 1;
}

/* 0x000210A0  At the spit animation's trigger (0x2D, frame flag 8) the
 * node is paid for and made: an effect at the mouth's attach point (on the
 * ground, random heading), the spit sound, and a create message (0x15) for
 * the HiveNode class at that point. The local player is told when there is
 * no room or not enough resources. */
void GAlienDrone::AnimTriggered(int anim)
{
    uint32_t argslot = g_esp + 4;
    GuestFrame f(0x54);                                     /* locals 0x48, ebx, esi, edi */
    uint32_t self = guest(this);
    gcall(GUnit_AnimTriggeredVA, 4, {(uint32_t)anim}, regs().set(ECX, self));
    if (!(m_1C4 & 8) || anim != 0x2D)
        return;
    bActive = 0;
    uint32_t pos = vcall(self, VS_GetPos, 0);
    if (!(uint8_t)gcall(NodeAwayFromOthersVA, 8, {self, pos})) {
        if (PlayerOf(this) == 1)
            PlayerMessage(argslot, 0x0024F864);             /* "TooCloseToHiveNode_String" */
        return;
    }
    if (!(uint8_t)gcall(GPlayerManager_SpendVA, 4, {fbits((float)NodeCost)}, regs().set(ECX, m_pPlayerManager))) {
        if (PlayerOf(this) == 1)
            PlayerMessage(argslot, 0x0024F848);             /* "NotEnoughResources_String" */
        return;
    }
    CVector &at = f.at<CVector>(0x0C);
    vcall(self, GUnitVS::GetAttachPosCRC, 8, {f.va(0x0C), m32(0x00306A20)});
    gcall(GfsWorld_GetHeightVA, 16, {g_World(), fbits(at.x), fbits(at.y), fbits(at.z)});
    at.z = (float)fpop();
    if (pNodeFX) {
        uint32_t fx = gcall(GObject_CreateFromFillVA, 8, {pNodeFX, 0});
        vcall(fx, VS_SetPos, 4, {f.va(0x0C)});
        CVector &rot = f.at<CVector>(0x18);
        rot = *(const CVector *)XBOX_PTR(vcall(fx, VS_GetRot, 0));
        gcall(RandomUpTo_VA, 4, {m32(0x00207040)});         /* 2 pi */
        rot.z = (float)fpop();
        vcall(fx, VS_SetRot, 4, {f.va(0x18)});
    }
    gcall(GUnit_PlaySoundVA, 8, {(uint32_t)Sound_NodeSpitId, f.va(0x0C)}, regs().set(EAX, argslot).set(ECX, self));
    uint32_t m = f.va(0x24);                                /* the create message */
    m32(m + 0x04) = m_Handle;
    m32(m + 0x00) = 0x15;
    m8(m + 0x08) = 0x0A;
    m32(m + 0x0C) = m32(HiveNode + 4);                      /* the class to make */
    m32(m + 0x14) = m32(gcall(PlayerHandleVA, 0, {}, regs().set(EAX, argslot).set(EDX, PlayerOf(this))));
    *(CVector *)XBOX_PTR(m + 0x18) = at;
    *(CVector *)XBOX_PTR(m + 0x24) = ZeroVector_();
    gcall(GObject_SendMessageVA, 8, {m32(0x002F6858), 0}, regs().set(EDI, m));
    mf(m32(0x002F68E8) + 0x300) = g_GameTime();             /* the in-game menu's last-alert time */
}

/* ======================================================================
 * GAdultAlienAI
 * ====================================================================== */

/* 0x00020310  Done spreading eggs unless the queen lives and still has
 * eggs out (its 0xDB4). */
static uint32_t SpreadEggsDoneCondition(uint32_t ai)
{
    GuestFrame f(8);                                        /* a local, esi */
    uint32_t h = m32(m32(ai + GAdultAlienAI_pAlien) + 0xD84);
    f.at<uint32_t>(4) = h;
    uint32_t q = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject_, RTTI_GQueen_, 0});
    if (q && !(uint8_t)vcall(q, GUnitVS::IsTerminal, 0) && m32(q + 0xDB4))
        return 0;
    return 1;
}

/* ======================================================================
 * Library code emitted in Alien.obj
 * ====================================================================== */

/* 0x00027040  ZArray<HGOBJECT,32>::Remove(int): shifts the rest down;
 * true when the index is out of range. */
static uint8_t ZArrayH_Remove(uint32_t arr, int32_t i)
{
    int32_t last = (int32_t)m32(arr + 4) - 1;
    if (i > last || i < 0)
        return 1;
    m32(arr + 4) = (uint32_t)last;
    for (; i < (int32_t)m32(arr + 4); i++)
        m32(m32(arr) + 4 * i) = m32(m32(arr) + 4 * i + 4);
    return 0;
}

/* 0x00027240  IsHuggable() and nobody has claimed it (m_hClaimer). */
static uint32_t HuggableUnclaimed(uint32_t unit)
{
    GuestFrame f(4);                                        /* esi */
    if (!(uint8_t)gcall(GUnit_IsHuggableVA, 0, {}, regs().set(ESI, unit)))
        return 0;
    return m32(unit + 0xAC4) == 0;
}

/* 0x00027270  v in [a, b]; when a > b the range wraps: v >= a or v <= b. */
static uint32_t IsBetween(float v, float a, float b)
{
    if (a <= b)
        return v >= a && v <= b;
    return v >= a || v <= b;
}

/* 0x00027360  CVector::Normalize() (eax: this). */
static void CVector_Normalize(CVector &v)
{
    double inv = 1.0 / std::sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z);
    v.x = (float)(inv * v.x);
    v.y = (float)(inv * v.y);
    v.z = (float)(inv * v.z);
}

/* 0x000273A0  CVector::operator/=(float) (eax: this). */
static void CVector_DivEq(CVector &v, float d)
{
    double inv = (double)mf(0x00251F00) / d;
    v.x = (float)(inv * v.x);
    v.y = (float)(inv * v.y);
    v.z = (float)(inv * v.z);
}

/* 0x000273D0  CVector::Length() (eax: this). */
static double CVector_Length(const CVector &v)
{
    return std::sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z);
}

} // namespace avpe

extern "C" {

void sub_0001EC90(void)
{
    avpe_verify_enter(0x0001EC90);
    uint32_t r = ((GAdultAlien *)XBOX_PTR(reg(ECX)))->GetName();
    ret(r, 0);
    avpe_verify_exit(0x0001EC90);
}

void sub_0001ECC0(void)
{
    avpe_verify_enter(0x0001ECC0);
    bool r = ((GAdultAlien *)XBOX_PTR(reg(ECX)))->CanAttack();
    ret_al(r, 0);
    avpe_verify_exit(0x0001ECC0);
}

void sub_0001EFB0(void)
{
    avpe_verify_enter(0x0001EFB0);
    uint8_t r = ((GAdultAlien *)XBOX_PTR(reg(ECX)))->OnFilterMessage(arg(0));
    ret_al(r, 4);
    avpe_verify_exit(0x0001EFB0);
}

void sub_0001F050(void)
{
    avpe_verify_enter(0x0001F050);
    uint8_t r = ((GAdultAlien *)XBOX_PTR(reg(ECX)))->OnReceiveMessage(arg(0));
    ret_al(r, 4);
    avpe_verify_exit(0x0001F050);
}

void sub_0001F660(void)
{
    avpe_verify_enter(0x0001F660);
    uint8_t r = ((GAdultAlien *)XBOX_PTR(reg(ECX)))->Process();
    ret_al(r, 0);
    avpe_verify_exit(0x0001F660);
}

void sub_00020310(void)
{
    avpe_verify_enter(0x00020310);
    uint32_t r = SpreadEggsDoneCondition(reg(ECX));
    ret(r, 4);
    avpe_verify_exit(0x00020310);
}

void sub_00020CD0(void)
{
    avpe_verify_enter(0x00020CD0);
    uint32_t r = ((GAlienDrone *)XBOX_PTR(reg(ECX)))->SuspendWeapons();
    ret(r, 4);
    avpe_verify_exit(0x00020CD0);
}

/* GAlienDrone::Process: weapon choice, then a tail jump to GAdultAlien's. */
void sub_00020D20(void)
{
    avpe_verify_enter(0x00020D20);
    uint32_t self = reg(ECX);
    ((GAlienDrone *)XBOX_PTR(self))->SelectWeapon();
    g_ecx = self;
    tailjump(GAdultAlien_ProcessVA, 0);
    avpe_verify_exit(0x00020D20);
}

void sub_00020E80(void)
{
    avpe_verify_enter(0x00020E80);
    uint8_t r = ((GAlienDrone *)XBOX_PTR(reg(ECX)))->OnFilterMessage(arg(0));
    ret_al(r, 4);
    avpe_verify_exit(0x00020E80);
}

void sub_00020F70(void)
{
    avpe_verify_enter(0x00020F70);
    uint8_t r = ((GAlienDrone *)XBOX_PTR(reg(ECX)))->OnReceiveMessage(arg(0));
    ret_al(r, 4);
    avpe_verify_exit(0x00020F70);
}

void sub_000210A0(void)
{
    avpe_verify_enter(0x000210A0);
    ((GAlienDrone *)XBOX_PTR(reg(ECX)))->AnimTriggered((int)arg(0));
    ret(g_eax, 4);                                          /* eax: the last call's */
    avpe_verify_exit(0x000210A0);
}

void sub_00027040(void)
{
    avpe_verify_enter(0x00027040);
    uint8_t r = ZArrayH_Remove(reg(EDX), (int32_t)reg(EAX));
    ret_al(r, 0);
    avpe_verify_exit(0x00027040);
}

void sub_00027240(void)
{
    avpe_verify_enter(0x00027240);
    uint32_t r = HuggableUnclaimed(reg(EAX));
    ret(r, 0);
    avpe_verify_exit(0x00027240);
}

void sub_00027270(void)
{
    avpe_verify_enter(0x00027270);
    uint32_t r = IsBetween(argf(0), argf(1), argf(2));
    ret(r, 12);
    avpe_verify_exit(0x00027270);
}

void sub_00027360(void)
{
    avpe_verify_enter(0x00027360);
    CVector_Normalize(*(CVector *)XBOX_PTR(reg(EAX)));
    ret_void(0);
    avpe_verify_exit(0x00027360);
}

void sub_000273A0(void)
{
    avpe_verify_enter(0x000273A0);
    CVector_DivEq(*(CVector *)XBOX_PTR(reg(EAX)), argf(0));
    ret_void(4);
    avpe_verify_exit(0x000273A0);
}

void sub_000273D0(void)
{
    avpe_verify_enter(0x000273D0);
    double r = CVector_Length(*(const CVector *)XBOX_PTR(reg(EAX)));
    ret_st0(r, 0);
    avpe_verify_exit(0x000273D0);
}

/* vcall thunks of the GUnitAI states (state-table keys) */
void sub_000270B0(void) { avpe_verify_enter(0x000270B0); VThunk(0x7C); avpe_verify_exit(0x000270B0); }   /* CommandGuardState */
void sub_000270C0(void) { avpe_verify_enter(0x000270C0); VThunk(0x80); avpe_verify_exit(0x000270C0); }   /* CommandMoveState */
void sub_000270D0(void) { avpe_verify_enter(0x000270D0); VThunk(0x84); avpe_verify_exit(0x000270D0); }   /* CommandAttackState */
void sub_000270E0(void) { avpe_verify_enter(0x000270E0); VThunk(0x90); avpe_verify_exit(0x000270E0); }   /* DeathState */
void sub_000270F0(void) { avpe_verify_enter(0x000270F0); VThunk(0xB0); avpe_verify_exit(0x000270F0); }   /* IdleState */
void handwritten_00027100(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00027100); VThunk(0x74); avpe_verify_exit(0x00027100); }   /* AttackState */
void sub_00027110(void) { avpe_verify_enter(0x00027110); VThunk(0xB4); avpe_verify_exit(0x00027110); }   /* KnockbackState */
void sub_00027120(void) { avpe_verify_enter(0x00027120); VThunk(0xB8); avpe_verify_exit(0x00027120); }   /* KnockdownState */

} // extern "C"



/* ======================================================================
 * Round 2 (2026-10-22): library COMDATs, constructors, destructors
 * ====================================================================== */
#include "avpe/ZArray.h"
#include "avpe/Targeter.h"

namespace avpe {

enum : uint32_t {
    TbdFixupMgr          = 0x0030BD34,  /* CTbdFixupManager: +0 mask, +4 buckets (12 bytes each) */
    TbdFixupMgr_Made     = 0x0030BD3C,  /* bit 0: constructed */
    TbdFixupMgr_Current  = 0x002CC350,  /* the manager handles resolve in */
    TbdFixupMgr_CtorVA   = 0x000DFB90,  /* ecx: bits, edi: this, eax; (buckets) */
    TbdFixupMgr_DtorVA   = 0x00170700,
    atexit_VA            = 0x001476B9,  /* cdecl (void (*)()) */
    NameCRC_VA           = 0x000DA400,  /* edx: string; eax = CRC32 */
    HashFind_VA          = 0x000DE730,  /* eax: bucket, edi: key; the element (added if new) */
    GetDefaultData_VA    = 0x000D6BB0,  /* edi: class key; the class's default data or 0 */
    GetDataItem_VA       = 0x000D7410,  /* eax: data, ecx: size, edx: name; (out) */
    GUnit_CtorVA         = 0x00032280,  /* edi: this */
    GUnit_DtorVA         = 0x00032830,  /* ecx: this */
    GPlayerManager_DtorVA = 0x0005D8F0, /* eax: this */
    HGOBJECT_CtorVA      = 0x000E8EA0,  /* ecx: this */
    TbdHandle_CtorVA     = 0x00026E10,
    HGOBJECTArray_AddVA  = 0x00026F40,
    UnitIdArray_AddVA    = 0x00060D40,
    GAdultAlien_CtorVA   = 0x0001EC00,
    VT_GAdultAlien       = 0x0024EBBC,
    VT_GAlienDrone       = 0x0024D054,
};

/* CCRC32 of a guest string (the inlined loop: table at 0x26AFA0, ~0 start,
 * no final inversion). */
static uint32_t Crc32(uint32_t s)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (; m8(s); s++)
        crc = (crc >> 8) ^ m32(0x0026AFA0 + 4 * ((crc ^ m8(s)) & 0xFF));
    return crc;
}

/* The fixup manager's element for key (CHashTableElement::Get on its bucket). */
static uint32_t FixupElement(uint32_t mgr, uint32_t key)
{
    return gcall(HashFind_VA, 0, {}, regs().set(EAX, m32(mgr + 4) + 12 * (m32(mgr) & key)).set(ECX, m32(mgr + 4)).set(EDI, key));
}

/* The fixup manager is a function-local static: made (8 bits, 0x4B buckets)
 * on first use, destroyed at exit. */
static void TbdFixupMgr_Make()
{
    if (m8(TbdFixupMgr_Made) & 1)
        return;
    GuestPush e{g_edi};
    m32(TbdFixupMgr_Made) |= 1;
    gcall(TbdFixupMgr_CtorVA, 4, {0x4B}, regs().set(EAX, 1).set(ECX, 8).set(EDI, TbdFixupMgr));
    gcall(atexit_VA, 0, {TbdFixupMgr_DtorVA});
}

/* 0x00026EF0  CTbdHandle::SetNull: the handle points at the "NULL" resource. */
static void TbdHandle_SetNull(uint32_t h)
{
    GuestPush s{g_edi};
    uint32_t mgr = m32(TbdFixupMgr_Current);
    uint32_t key = Crc32(0x0024F344);                       /* "NULL" */
    uint32_t e = gcall(HashFind_VA, 0, {}, regs().set(EAX, m32(mgr + 4) + 12 * (m32(mgr) & key)).set(ECX, mgr).set(EDI, key));
    m32(h) = e;
    g_ecx = h;
}

/* 0x00026E10  CTbdHandle::CTbdHandle (ecx: this): an empty handle gets the
 * "NULL" resource. */
static uint32_t TbdHandle_Ctor(uint32_t h)
{
    GuestPush s{g_esi};
    TbdFixupMgr_Make();
    m32(TbdFixupMgr_Current) = TbdFixupMgr;
    if (!m32(h))
        gcall_at(0x00026E5D, 0x00026EF0, 4, {h});
    return h;
}

/* 0x00026E70  CTbdFixupManager::Get(out, owner) (esi: name): out = the
 * named element, which records the name; owner, when given, is stored in
 * its first word. */
static uint32_t TbdFixup_Get(uint32_t out, uint32_t owner, uint32_t name)
{
    GuestPush s{g_ebx, g_ebp, g_edi};
    TbdFixupMgr_Make();
    m32(TbdFixupMgr_Current) = TbdFixupMgr;
    uint32_t key = gcall(NameCRC_VA, 0, {}, regs().set(EDX, name));
    uint32_t e = FixupElement(TbdFixupMgr, key);
    m32(out) = e;
    m32(e + 8) = name;
    if (owner) {
        g_edx = m32(out);
        m32(g_edx) = owner;
    }
    return out;
}

typedef ZArray<uint32_t, 32, HGOBJECT_CtorVA> HandleArray;          /* ZArray<HGOBJECT,32> as Alien.obj has it */
struct UnitIdPair { uint32_t a, b; };
typedef ZArray<UnitIdPair, 32, 0> UnitIdArray;                       /* ZArray<CUnitIdList,32>: 8-byte elements */
struct Triple { uint32_t a, b, c; };
typedef ZArray<Triple, 32, 0> TripleArray;                           /* 12-byte elements (CVector) */
static_assert(sizeof(HandleArray) == 0x10 && sizeof(UnitIdArray) == 0x14 && sizeof(TripleArray) == 0x18, "ZArray sizes");

/* 0x00026F40  ZArray<HGOBJECT,32>::Add(HGOBJECT): the address of the new
 * element. */
static uint32_t HandleArray_Add(HandleArray *a, uint32_t h)
{
    GuestPush s{g_ebx, g_esi};
    uint32_t *p;
    if (a->m_Count == a->m_Size) {
        GuestPush g{g_ebp, g_edi};
        p = a->Add(h);
    } else {
        p = a->Add(h);
    }
    g_ecx = a->m_pData;
    g_edx = h;
    return guest(p);
}

/* 0x00027070  ZArray<HGOBJECT,32>::SetAt(i, h) (esi: array, edi: i): grows
 * with defaults up to i. */
static uint32_t HandleArray_SetAt(uint32_t arr, int32_t i, uint32_t h)
{
    HandleArray *a = (HandleArray *)XBOX_PTR(arr);
    while (i > a->m_Count - 1)
        gcall(HGOBJECTArray_AddVA, 8, {arr, a->m_Default});
    m32(a->m_pData + 4 * i) = h;
    g_ecx = 4 * i;
    g_edx = h;
    return a->m_pData + 4 * i;
}

/* 0x000274D0  `vector constructor iterator`(array, size, count, ctor): ctor
 * (this in ecx) on each element. */
static void VectorCtor(uint32_t p, uint32_t size, int32_t count, uint32_t ctor)
{
    if (count - 1 < 0) {
        g_eax = (uint32_t)(count - 1);
        return;
    }
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    for (int32_t left = count; left; left--, p += size)
        gcall(ctor, 0, {}, regs().set(ECX, p).set(EBX, ctor).set(EBP, size).set(ESI, p).set(EDI, (uint32_t)left));
}

/* 0x00060D40  ZArray<CUnitIdList,32>::Add (ebx: array; the element by value). */
static uint32_t UnitIdArray_Add(UnitIdArray *a, UnitIdPair v)
{
    UnitIdPair *p;
    if (a->m_Count == a->m_Size) {
        GuestPush g{g_ebp};
        if (a->m_pData) {                                   /* the copy pushes esi, edi */
            GuestFrame c(8);
            c.at<uint32_t>(4) = g_esi;
            c.at<uint32_t>(0) = g_edi;
        }
        p = a->Add(v);
    } else {
        p = a->Add(v);
    }
    g_ecx = g_edx = a->m_pData;
    return guest(p);
}

/* 0x00060DD0  ZArray<CUnitIdList,32>::SetAt(i, v) (eax: array, esi: i). */
static uint32_t UnitIdArray_SetAt(uint32_t arr, int32_t i, UnitIdPair v)
{
    GuestPush s{g_ebx};
    UnitIdArray *a = (UnitIdArray *)XBOX_PTR(arr);
    while (i > a->m_Count - 1)
        gcall(UnitIdArray_AddVA, 8, {a->m_Default.a, a->m_Default.b}, regs().set(EBX, arr));
    *(UnitIdPair *)XBOX_PTR(a->m_pData + 8 * i) = v;
    g_ecx = 8 * i;
    g_edx = a->m_pData;
    return a->m_pData + 8 * i;
}

/* 0x00013F20  ZArray<CVector,32>::Get(i) (eax: array, ecx: i): the element
 * or the default. */
static uint32_t TripleArray_Get(uint32_t arr, int32_t i)
{
    TripleArray *a = (TripleArray *)XBOX_PTR(arr);
    g_edx = (uint32_t)(a->m_Count - 1);
    return guest(a->Get(i));
}

/* 0x00013F40  ZArray<CVector,32>::Add (ebx: array; the element by value). */
static uint32_t TripleArray_Add(TripleArray *a, Triple v)
{
    Triple *p;
    if (a->m_Count == a->m_Size) {
        GuestPush g{g_ebp, g_edi};
        if (a->m_pData) {
            GuestPush c{g_esi};
            p = a->Add(v);
        } else {
            p = a->Add(v);
        }
    } else {
        p = a->Add(v);
    }
    g_ecx = v.c;
    g_edx = 3 * (uint32_t)a->m_Count;
    return guest(p);
}

/* 0x0001EC00  GAdultAlien::GAdultAlien (eax: this). Outside the class-table
 * build: MutateAlienId from the mutate handle, and a material block
 * (0x1CC bytes) when the player manager has materials (+0x10C). */
static uint32_t GAdultAlien_Ctor(uint32_t self)
{
    GuestPush s{g_esi, g_edi};
    gcall(GUnit_CtorVA, 0, {}, regs().set(EDI, self));
    GAdultAlien *a = (GAdultAlien *)XBOX_PTR(self);
    a->m_vtable = VT_GAdultAlien;
    gcall(TbdHandle_CtorVA, 0, {}, regs().set(ECX, guest(&a->MutateAlien)).set(ESI, guest(&a->MutateAlien)).set(EDI, self));
    if (g_ClassTableBuild())
        return self;
    uint32_t e = a->MutateAlien;
    if (m32(e))
        a->MutateAlienId = m32(e + 4);
    a->pMaterialBlock = 0;
    if (a->m_pPlayerManager && m32(a->m_pPlayerManager + 0x10C)) {
        uint32_t b = gcall(Heap_Alloc, 12, {g_GameHeap, 0x1CC, 0x10});
        if (!b)
            gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        a->pMaterialBlock = b;
    }
    return self;
}

/* 0x00020A30  GAlienDrone::GAlienDrone (ebx: this). Outside the class-table
 * build the node cost is the hive node class's "Cost" (its default data). */
static uint32_t GAlienDrone_Ctor(uint32_t self)
{
    GuestPush s{g_esi};
    gcall(GAdultAlien_CtorVA, 0, {}, regs().set(EAX, self).set(EBX, self));
    GAlienDrone *d = (GAlienDrone *)XBOX_PTR(self);
    d->m_vtable = VT_GAlienDrone;
    gcall(TbdHandle_CtorVA, 0, {}, regs().set(ECX, guest(&d->HiveNode)).set(ESI, guest(&d->HiveNode)).set(EBX, self));
    if (g_ClassTableBuild() || !m32(d->HiveNode))
        return self;
    uint32_t data;
    {
        GuestPush e{g_edi};
        uint32_t elem = FixupElement(m32(TbdFixupMgr_Current), m32(d->HiveNode + 4));
        data = gcall(GetDefaultData_VA, 0, {}, regs().set(EDI, m32(m32(elem) + 4)));
    }
    gcall(GetDataItem_VA, 4, {guest(&d->NodeCost)},
          regs().set(EAX, data ? m32(data + 0x18) : 0).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")));
    return self;
}

/* 0x00021450  GAdultAlien::~GAdultAlien (shared by six classes): drop the
 * load, free the material block, then GUnit's destructor. */
static uint32_t GAdultAlien_Dtor(uint32_t self)
{
    GuestPush s{g_esi};
    GAdultAlien *a = (GAdultAlien *)XBOX_PTR(self);
    a->m_vtable = VT_GAdultAlien;
    gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self));
    if (a->pMaterialBlock)
        ZFree(a->pMaterialBlock);
    a->pMaterialBlock = 0;
    g_edx = 0;
    gcall(GUnit_DtorVA, 0, {}, regs().set(ECX, self).set(ESI, self));
    return self;
}

/* 0x00060AB0  GAlienPlayerManager::~GAlienPlayerManager: free the block at
 * 0x518, then GPlayerManager's destructor. */
static uint32_t GAlienPlayerManager_Dtor(uint32_t self)
{
    GuestPush s{g_esi};
    if (m32(self + 0x518))
        ZFree(m32(self + 0x518));
    m32(self + 0x518) = 0;
    g_edx = 0;
    gcall(GPlayerManager_DtorVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    return self;
}

/* 0x00060CD0  ~GTechTree's body (edx: this): outside the class-table build
 * the tree leaves the global list of trees (0x2F6A78, linked through
 * +0x124). eax and ecx end as the list walk leaves them. */
static void GTechTree_DtorBody(uint32_t self)
{
    m32(self) = 0x002420FC;                                 /* GTechTree */
    uint32_t eax = g_ClassTableBuild(), ecx = g_ecx;
    if (!eax) {
        eax = m32(0x002F6A78);
        if (eax == self) {
            eax = m32(self + 0x124);
            m32(0x002F6A78) = eax;
        } else if ((ecx = m32(eax + 0x124)) != 0) {
            for (;;) {
                ecx = m32(eax + 0x124);
                if (ecx == self) {
                    ecx = m32(self + 0x124);
                    m32(eax + 0x124) = ecx;
                    break;
                }
                eax = ecx;
                ecx = m32(eax + 0x124);
                if (!ecx)
                    break;
            }
        }
    }
    m32(self) = 0x00250D54;                                 /* GObject */
    g_eax = eax;
    g_ecx = ecx;
}


/* eax as `fnstsw ax` leaves it after comparing a (st0) with b: the high
 * half kept, the status word below (C0: a < b, C3: equal, C0 C2 C3:
 * unordered; the stack top with `live` values still loaded). */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

/* Virtual calls as compiled: `mov eax, [ecx]; call [eax + 4 * slot]` (vcallA)
 * or through edx (vcallD); the register holds the vtable at the call. */
static inline uint32_t vcallA(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
static inline uint32_t vcallD(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EDX, m32(obj)));
}

enum : uint32_t {
    RTTI_GAIPlayer_      = 0x00284C88,
    RTTI_GAIPlayerX_     = 0x00285080,  /* the class GTaskAlien keeps (+0x70) */
    GAIDefensePoint_GetRandomPosVA = 0x00019DA0, /* esi: point; CVector * */
    GUnit_SendCommandVA  = 0x00032AA0,  /* eax: unit; (CMessage *) */
    GUnit_IsAirborneVA   = 0x000275D0,  /* eax: unit; al */
    GUnit_DoDeathWeaponVA = 0x00041DF0,
};

/* 0x00011950  GTaskAlien::Register(GAIPlayer *, CAITask *): the player, the
 * task and its id; +0x70 the player as the derived AI player class. */
static void GTaskAlien_Register(uint32_t self, uint32_t player, uint32_t task)
{
    GuestPush s{g_esi};
    m32(self + 0x50) = player;
    m32(self + 0x3C) = task;
    m32(self + 0x54) = m32(task + 0x18);
    m32(self + 0x70) = gcall(RTDynamicCast, 0, {player, 0, RTTI_GAIPlayer_, RTTI_GAIPlayerX_, 0});
}

/* 0x00013D80  GTaskAlienDefensePoints::SetGuard(CUnitList *, GAIDefensePoint
 * *): the list's unit is sent a guard order (0x6007C) at a random spot of
 * the point. */
static void GTaskAlienDefensePoints_SetGuard(uint32_t list, uint32_t point)
{
    GuestFrame loc(0x30);
    GuestPush s{g_ebx, g_esi};
    if (!point)
        return;
    const CVector *at = (const CVector *)XBOX_PTR(gcall(GAIDefensePoint_GetRandomPosVA, 0, {}, regs().set(ESI, point)));
    uint32_t m = s.va(8);
    m32(m + 0x00) = 0x6007C;
    m8(m + 0x08) = 5;
    m32(m + 0x04) = 0;
    *(CVector *)XBOX_PTR(m + 0x10) = *at;
    m32(m + 0x0C) = 0;
    m32(m + 0x1C) = 0;
    m32(m + 0x20) = 0;
    m32(m + 0x28) = 0;
    m8(m + 0x24) = 0;
    m8(m + 0x2C) = 0;
    gcall(GUnit_SendCommandVA, 4, {m}, regs().set(EAX, m32(list + 4)).set(ECX, m).set(EDX, list).set(EBX, 0).set(ESI, point));
}

/* 0x0001EEF0  GAdultAlien::NodeAwayFromOthers(alien, pos): false when pos
 * (the alien's own position when null) is inside the radius of one of its
 * player's hive nodes (radius from the node's +0xD80 block, +0x34). The
 * radius goes in the pos argument's slot. */
static uint32_t NodeAwayFromOthers(uint32_t self, uint32_t posp, uint32_t argslot)
{
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t pm = m32(self + 0xABC);
    int32_t n = (int32_t)m32(pm + 0x51C);
    uint32_t eax = (self & ~0xFFu) | 1;
    for (int32_t i = 0; i < n; i++) {
        int32_t last = (int32_t)m32(pm + 0x51C) - 1;
        uint32_t slot = (i <= last && i >= 0) ? m32(pm + 0x518) + 4 * i : pm + 0x524;
        uint32_t node = m32(slot);
        uint32_t blk = m32(node + 0xD80);
        m32(argslot) = blk ? m32(blk + 0x34) : 0;
        const CVector *np = (const CVector *)XBOX_PTR(vcallD(node, VS_GetPos, 0));
        double dx, dy;
        if (posp) {
            dx = (double)np->x - mf(posp);
            dy = (double)np->y - mf(posp + 4);
        } else {
            g_ecx = self;
            dx = (double)np->x - mf(self + 0x40);
            dy = (double)np->y - mf(self + 0x44);
        }
        double d2 = dy * dy + dx * dx;
        double r2 = (double)mf(argslot) * mf(argslot);
        eax = FnstswAx(guest(np), r2, d2, 2);
        if (!(eax & 0x100))                                 /* not r^2 < d^2: too close */
            return eax & ~0xFFu;
        eax = (eax & ~0xFFu) | 1;
    }
    return eax;
}

/* 0x0001F970  GAdultAlien::MoveToPickUp(CMoveMessage *, HGOBJECT): a move
 * order from this unit to the object's position, range 0.3. */
static uint32_t GAdultAlien_MoveToPickUp(uint32_t self, uint32_t msg, uint32_t h)
{
    GuestPush s{g_esi};
    m32(msg + 4) = m32(self + 0x18);
    m32(msg + 0x0C) = 0;
    uint32_t o = GObject_FromHandle(h);
    const CVector *p = (const CVector *)XBOX_PTR(vcallD(o, VS_GetPos, 0));
    *(CVector *)XBOX_PTR(msg + 0x10) = *p;
    g_edx = fbits(p->y);
    m32(msg + 0x1C) = 0;
    m32(msg + 0x28) = 0x3E99999A;                           /* 0.3f */
    g_ecx = msg + 0x10;
    return fbits(p->z);
}

/* 0x00020D00  GAlienDrone::ResumeWeapons: spit, then claws, back on. */
static uint32_t GAlienDrone_ResumeWeapons(uint32_t self)
{
    GuestPush s{g_esi};
    GAlienDrone *d = (GAlienDrone *)XBOX_PTR(self);
    gcall(GUnit_AttachWeaponVA, 4, {self}, regs().set(EAX, d->pSpitWeapon).set(ESI, self));
    return gcall(GUnit_AttachWeaponVA, 4, {self}, regs().set(EAX, d->pClawWeapon).set(ESI, self));
}

/* 0x000212C0  GAlienDrone::OnPreRemoveHead: the spit goes, and the effect at
 * 0x68C is destroyed. */
static uint32_t GAlienDrone_OnPreRemoveHead(uint32_t self)
{
    GuestPush s{g_esi, g_edi};
    uint32_t r = gcall(GUnit_DetachWeaponVA, 4, {self}, regs().set(ESI, m32(self + 0xDB8)).set(EDI, self));
    if (uint32_t fx = m32(self + 0x68C)) {
        r = vcallA(fx, VS_Destroy, 0);
        m32(self + 0x68C) = 0;
    }
    return r;
}

/* 0x00021370 (body)  GAlienRunner::DoDeathWeapon: only airborne; the death
 * state (0x2CC) becomes 5 unless it is 4; then GUnit's (a tail jump, made by
 * the entry). */
static bool GAlienRunner_DeathWeaponReady(uint32_t self)
{
    GuestPush s{g_esi};
    if (!(uint8_t)gcall(GUnit_IsAirborneVA, 0, {}, regs().set(EAX, self).set(ESI, self)))
        return false;
    if (m32(self + 0x2CC) != 4)
        m32(self + 0x2CC) = 5;
    return true;
}


/* ---- GAlienWarrior: falls, lies dormant, and gets up relentless ---- */

enum : uint32_t {
    GUnit_LoadExVA         = 0x00039050,  /* ecx: this; (CLoadSaveBuffer &) */
    GUnit_CanBeAttackedVA  = 0x0003D000,  /* ecx: this; (HGOBJECT, bool) */
    GUnit_CanMoveFasterThanWalkVA = 0x00011200,
    GUnit_SwapBodyResourceVA = 0x0003ADC0, /* edi: this; (CRendResource *) */
    GUnit_StoreAndSetUnitMoverModeVA = 0x0003B170, /* esi: this, edx: mode */
    GUnit_RestoreUnitMoverModeVA = 0x0003B1C0,     /* esi: this */
    GAlienWarrior_HandleRelentlessAnimEndVA = 0x00021C30, /* eax: anim, ecx: this */
    GAlienWarrior_DoRelentlessSetupVA = 0x00021CD0,       /* eax: this */
    VS_CMover_SetStationary_ = 26,          /* (bool) */
};

/* CRandom, inlined: the next value of the game's generator. */
static uint32_t RandomNext()
{
    uint32_t s = m32(0x002CC284) + 0x30003;
    m32(0x002CC284) = s;
    uint32_t v = m32(0x002CC280) + m32(0x0026AFA0 + 4 * ((s >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (s & 0xFF));
    m32(0x002CC280) = v;
    return v;
}

static inline GAlienWarrior *warrior(uint32_t va) { return (GAlienWarrior *)XBOX_PTR(va); }

/* 0x00021CD0  GAlienWarrior::DoRelentlessSetup (eax: this): one of the three
 * relentless bodies at random, the relentless animation table, the mover
 * stopped and stationary, the stored mover mode 0. */
static void GAlienWarrior_DoRelentlessSetup(uint32_t self)
{
    GuestPush s{g_esi};
    GAlienWarrior *w = warrior(self);
    uint32_t v = RandomNext();
    GuestPush e{g_edi};
    uint32_t res = w->pRelentlessResource[v % 3];
    gcall(GUnit_SwapBodyResourceVA, 4, {res}, regs().set(EDI, self).set(ESI, self).set(ECX, 3).set(EDX, res));
    w->m_pAnimTable = w->pRelentlessAnimTable;
    vcallD(w->pUnitMover, VS_CMover_FullStop_, 0);
    vcallA(w->pUnitMover, VS_CMover_SetStationary_, 4, {1});
    gcall(GUnit_StoreAndSetUnitMoverModeVA, 0, {}, regs().set(EDX, 0).set(ESI, self).set(EDI, self));
}

/* 0x00021490 (body)  GAlienWarrior::LoadEx: GUnit's, then a warrior that was
 * on its way back comes back relentless; true when the entry must finish
 * with the mover's SetStationary(false) (a tail jump). */
static bool GAlienWarrior_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_esi};
    gcall(GUnit_LoadExVA, 4, {buf}, regs().set(ECX, self).set(ESI, self));
    GAlienWarrior *w = warrior(self);
    if (!w->RelentlessState || w->RelentlessState == 5)
        return false;
    w->RelentlessState = 4;
    gcall(GAlienWarrior_DoRelentlessSetupVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    return true;
}

/* 0x00021C30  GAlienWarrior::HandleRelentlessAnimEnd (eax: anim, ecx: this):
 * the collapse (0x23) ends dormant until RelentlessDownTime has passed (the
 * dormant animation 0x2E); the revive (4) ends relentless, any other state
 * back to normal with the mover mode restored; then the mover moves again
 * and the idle animation (1) plays. */
static uint32_t GAlienWarrior_HandleRelentlessAnimEnd(uint32_t self, int anim)
{
    GuestPush s{g_esi};
    GAlienWarrior *w = warrior(self);
    if (anim == 0x23) {
        if (w->RelentlessState == 2)
            return 2;
        w->RelentlessState = 2;
        w->m_RelentlessTimer = (float)((double)g_GameTime() + (double)mf(self + 0x9B0));   /* UnitStats.RelentlessDownTime */
        return gcall(GAnimatable_ApplyAnimVA, 20, {0x2E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
    }
    if (anim != 4)
        return (uint32_t)anim;
    int32_t st = w->RelentlessState;
    if (st == 4 || st == 0)
        return (uint32_t)st;
    if (st == 3) {
        w->RelentlessState = 4;
    } else {
        w->RelentlessState = 0;
        gcall(GUnit_RestoreUnitMoverModeVA, 0, {}, regs().set(ESI, self));
    }
    vcallA(w->pUnitMover, VS_CMover_SetStationary_, 4, {0});
    return gcall(GAnimatable_ApplyAnimVA, 20, {1, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
}

/* 0x00021920  GAlienWarrior::AnimTriggered: GUnit's; at an animation's end
 * (frame flags negative) the relentless states move on. */
static uint32_t GAlienWarrior_AnimTriggered(uint32_t self, int anim)
{
    GuestPush s{g_esi, g_edi};
    gcall(GUnit_AnimTriggeredVA, 4, {(uint32_t)anim}, regs().set(ECX, self).set(ESI, self).set(EDI, (uint32_t)anim));
    if (warrior(self)->m_1C4 >= 0)
        return (uint32_t)warrior(self)->m_1C4;
    return gcall(GAlienWarrior_HandleRelentlessAnimEndVA, 0, {}, regs().set(EAX, (uint32_t)anim).set(ECX, self).set(ESI, self).set(EDI, (uint32_t)anim));
}

/* 0x00021B10 (body)  GAlienWarrior::DoDeathWeapon: not when the death state
 * (0x2CC) is 3 or 4, nor while an acid burn effect lives, nor airborne;
 * true when GUnit's runs (a tail jump, made by the entry). eax and ecx end
 * as the tests leave them. */
static bool GAlienWarrior_DeathWeaponReady(uint32_t self)
{
    GuestPush s{g_ecx, g_esi};                               /* push ecx: a local */
    GAlienWarrior *w = warrior(self);
    if (w->m_2CC == 3 || w->m_2CC == 4) {
        g_eax = (uint32_t)w->m_2CC;
        return false;
    }
    uint32_t h = w->m_hAcidBurnFX.h;
    m32(s.va(4)) = h;
    g_ecx = h >> 16;
    if ((g_eax = GObject_FromHandle(h)) != 0)
        return false;
    if ((uint8_t)gcall(GUnit_IsAirborneVA, 0, {}, regs().set(EAX, self).set(ESI, self)))
        return false;
    return true;
}


enum : uint32_t {
    GUnit_OnPostDamageVA   = 0x000418C0,  /* ecx: this; (GUnit *, CHarmMessage *, float, float) */
    GUnit_PlaySoundIdVA    = 0x00039250,  /* ecx: this, eax: out handle; (id) */
    GUnit_IsKnockedOutVA   = 0x00027550,  /* eax: this; al: an acid burn lives or airborne */
    GUnit_StopSlashFXVA    = 0x00042900,  /* esi: this */
    GUnit_WillBeKnockedDownVA = 0x00042940, /* eax: CHarmMessage *, ebx: this; al */
    GUnit_DoBleedingFXVA   = 0x000436A0,  /* eax: this */
    GPhysical_GetCenterPosVA = 0x000D89E0, /* esi: this, edi: out */
    GObject_CreateEmbeddedVA = 0x0001E470, /* (CEmbeddedFillData *, owner); stdcall */
    RTTI_GPosRot_          = 0x0027ED30,
    VS_IsUpgraded          = 67,
    VS_DoDeathWeapon       = 130,
};

/* `fcomp; fnstsw; test ah, 1; jne`: a < b, or unordered. */
static inline bool LessOrUnordered(double a, double b) { return a < b || a != a || b != b; }

/* 0x00021780  GAlienWarrior::Process: GAdultAlien's, then the relentless
 * cycle. Dormant (2): when the down time is over it revives (3, the revive
 * animation 4), else it keeps the dormant one (0x2E). Relentless (4): healed
 * to full it is restored for good (5: its own body and animation table, the
 * restore effect at its centre, revive animation and the restore sound);
 * while hurt and not bleeding already, it bleeds. Returns GAdultAlien's
 * result in al. */
static uint32_t GAlienWarrior_Process(uint32_t self)
{
    GuestFrame loc(0x10);
    GuestPush s{g_ebx, g_esi};
    GAlienWarrior *w = warrior(self);
    uint8_t done = (uint8_t)gcall(GAdultAlien_ProcessVA, 0, {}, regs().set(ECX, self).set(ESI, self));
    uint32_t eax = (uint32_t)w->RelentlessState;
    if (w->RelentlessState == 2) {
        if (!LessOrUnordered(g_GameTime(), w->m_RelentlessTimer)) {
            w->RelentlessState = 3;
            eax = gcall(GAnimatable_ApplyAnimVA, 20, {4, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, done));
        } else {
            eax = gcall(GAnimatable_ApplyAnimVA, 20, {0x2E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, done));
        }
    } else if (w->RelentlessState == 4) {
        if (!LessOrUnordered(w->Health, w->MaxHealth)) {   /* healed: back to normal for good */
            GuestPush e{g_ebp, g_edi};
            w->RelentlessState = 5;
            gcall(GUnit_SwapBodyResourceVA, 4, {w->pResource}, regs().set(EDI, self).set(ESI, self).set(EBX, done));
            w->m_pAnimTable = w->pDefaultAnimTable;
            uint32_t fx = gcall(GObject_CreateEmbeddedVA, 8, {w->pRelentlessRestoreFX, self});
            uint32_t pr = gcall(RTDynamicCast, 0, {fx, 0, RTTI_GObject_, RTTI_GPosRot_, 0});
            if (pr) {
                gcall(GPhysical_GetCenterPosVA, 0, {}, regs().set(ESI, self).set(EDI, e.va(0x14)).set(EBP, pr));
                vcallA(pr, VS_SetPos, 4, {e.va(0x14)});
            }
            vcallD(w->pUnitMover, VS_CMover_FullStop_, 0);
            vcallA(w->pUnitMover, VS_CMover_SetStationary_, 4, {1});
            gcall(GAnimatable_ApplyAnimVA, 20, {4, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
            eax = gcall(GUnit_PlaySoundIdVA, 4, {(uint32_t)w->Sound_RelentlessRestoreId}, regs().set(EAX, e.va(0x10)).set(ECX, self));
        } else {                                            /* still hurt: it bleeds */
            uint32_t h = w->m_hBleeding.h;
            m32(s.va(8)) = h;
            g_edx = h;
            eax = h >> 16;
            g_ecx = GObject_FromHandle(h);
            if (!g_ecx) {
                eax = gcall_at(0x000218D2, 0x00027580, 0, {}, regs().set(ECX, self));
                if (!(uint8_t)eax)
                    eax = gcall(GUnit_DoBleedingFXVA, 0, {}, regs().set(EAX, self));
            }
        }
    }
    return (eax & ~0xFFu) | done;
}

/* 0x00021950  GAlienWarrior::OnPostDamage(attacker, harm, damage, x):
 * GUnit's, then the fall: a relentless-capable warrior (IsUpgraded) brought
 * below 1 health by an enemy's harm, with the revival damage of late at most
 * RevivalDamageLimit, with a head, not knocked down, not knocked out and
 * not already in the cycle, drops its load, swaps to the relentless body at
 * RelentlessReviveHP plus its cystic share, plays its death sound, and
 * either is knocked down (straight to relentless, 4) or collapses (1, the
 * collapse animation 0x23). The argument slots are reused as locals. */
static uint32_t GAlienWarrior_OnPostDamage(uint32_t self, uint32_t attacker, uint32_t harm, uint32_t dmg, uint32_t x, uint32_t args)
{
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    GAlienWarrior *w = warrior(self);
    gcall(GUnit_OnPostDamageVA, 16, {attacker, harm, dmg, x}, regs().set(ECX, self).set(ESI, self).set(EDI, attacker).set(EBP, harm));
    uint32_t pslot = args + 0xC, sslot = args + 0x10;       /* the damage and x slots */
    m32(pslot) = attacker ? m16(attacker + 0x18) : 0;       /* the attacker's player */
    uint32_t mine = m16(self + 0x18);
    uint32_t h = m32(harm + 0x14);                          /* the harm's source */
    m32(sslot) = h;
    uint32_t o = GObject_FromHandle(h);
    uint32_t stats = o ? m32(o + 0x310) : 0;
    double sum = (double)mf(0x00251EF8);                    /* 0: the revival damages of late */
    mf(sslot) = (float)sum;
    if (uint32_t r = w->m_pRevivalDamages) {
        for (; r; r = m32(r + 8))
            sum += mf(r);
        mf(sslot) = (float)sum;
    }
    uint32_t eax = vcallD(self, VS_IsUpgraded, 0);
    if (!(uint8_t)eax)
        return eax;
    eax = FnstswAx(eax, w->Health, mf(0x00251F00));
    if (!((double)w->Health < (double)mf(0x00251F00)))
        return eax;
    eax = FnstswAx(eax, mf(sslot), mf(self + 0x9A4));
    if (!((double)mf(sslot) <= (double)mf(self + 0x9A4)))   /* UnitStats.RevivalDamageLimit */
        return eax;
    if (!(eax = w->m_pCurHeadResource) || (eax = (uint32_t)w->m_60C) || (eax = m32(stats + 0x230)))
        return eax;
    eax = gcall(GUnit_IsKnockedOutVA, 0, {}, regs().set(EAX, self));
    if ((uint8_t)eax || m32(pslot) == mine)
        return eax;
    if (!(eax = m32(harm + 0x14)) || (eax = (uint32_t)w->RelentlessState))
        return eax;
    if (w->m_600)
        gcall(GUnit_StopSlashFXVA, 0, {}, regs().set(ESI, self).set(EBX, mine).set(EDI, stats));
    gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self).set(EBX, mine).set(EDI, stats));
    vcallA(self, VS_DoDeathWeapon, 0);
    w->Health = (float)((double)mf(0x0020703C) * w->m_CystLevel + (double)mf(self + 0x9B4));   /* UnitStats.RelentlessReviveHP */
    gcall(GAlienWarrior_DoRelentlessSetupVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    gcall(GUnit_PlaySoundIdVA, 4, {(uint32_t)w->Sound_DieId}, regs().set(EAX, sslot).set(ECX, self));
    if ((uint8_t)gcall(GUnit_WillBeKnockedDownVA, 0, {}, regs().set(EAX, harm).set(EBX, self))) {
        eax = vcallD(w->pUnitMover, VS_CMover_SetStationary_, 4, {0});
        w->RelentlessState = 4;
    } else {
        eax = gcall(GAnimatable_ApplyAnimVA, 20, {0x23, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, self));
        w->RelentlessState = 1;
    }
    return eax;
}


/* ---- GAlienRavager: regenesis, a coma it wakes from healed ---- */

enum : uint32_t {
    GUnit_GetDeathAnimVA     = 0x00041C10,  /* ecx: this; (int &) */
    GAlienRavager_HandleRegenesisAnimEndVA = 0x00026BC0, /* eax: anim, ecx: this */
    VS_IsUndergoingRegenesis = 107,
    VS_IsTerminal            = 55,
};

static inline GAlienRavager *ravager(uint32_t va) { return (GAlienRavager *)XBOX_PTR(va); }

/* 0x00026510  GAlienRavager::LoadEx: GUnit's; one saved while waking is
 * awake, at RegenesisHealth. */
static void GAlienRavager_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_esi};
    gcall(GUnit_LoadExVA, 4, {buf}, regs().set(ECX, self).set(ESI, self));
    GAlienRavager *r = ravager(self);
    if (r->RegenesisState == 3) {
        r->RegenesisState = 0;
        r->Health = mf(self + 0x9C0);                       /* UnitStats.RegenesisHealth */
    }
}

/* 0x00026540  GAlienRavager::OnFilterMessage: creation and death messages
 * pass; in regenesis only 0x43 does; nobody picks it up (0x60047); the rest
 * is GAdultAlien's decision. */
static uint32_t GAlienRavager_OnFilterMessage(uint32_t self, uint32_t msg)
{
    GuestPush s{g_edi};
    if (m32(0x002F6840))
        return (m32(0x002F6840) & ~0xFFu) | 1;
    GuestPush e{g_esi};
    uint32_t type = m32(msg);
    switch (type) {
    case 0x4C: case 0x15: case 0x16: case 0x20017: case 0x14:
    case 0x11: case 0x12: case 0x18: case 0x19:
        return (type & ~0xFFu) | 1;
    }
    uint32_t r = vcallA(self, VS_IsUndergoingRegenesis, 0);
    if ((uint8_t)r) {
        g_ecx = m32(msg);
        return m32(msg) == 0x43;
    }
    if (m32(msg) == 0x60047)
        return r & ~0xFFu;
    return gcall(GAdultAlien_OnFilterMessageVA, 4, {msg}, regs().set(ECX, self).set(ESI, msg).set(EDI, self));
}

/* 0x000265D0  GAlienRavager::IsUndergoingRegenesis: alive and in states 1-3. */
static uint32_t GAlienRavager_IsUndergoingRegenesis(uint32_t self)
{
    GuestPush s{g_esi};
    if ((uint8_t)vcallA(self, VS_IsTerminal, 0))
        return 0;
    int32_t st = ravager(self)->RegenesisState;
    return st == 1 || st == 2 || st == 3;
}

/* 0x000266D0  GAlienRavager::Process: GAdultAlien's; in the coma (2) and
 * alive, once StateDoneTime has passed it wakes (3) at RegenesisHealth with
 * the wake animation (4), else it keeps the coma one (0x2E). Returns
 * GAdultAlien's result in al. */
static uint32_t GAlienRavager_Process(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_esi};                       /* push ecx: a local */
    GAlienRavager *r = ravager(self);
    uint8_t done = (uint8_t)gcall(GAdultAlien_ProcessVA, 0, {}, regs().set(ECX, self).set(ESI, self));
    uint32_t eax = g_eax;                                   /* GAdultAlien's result */
    if (r->RegenesisState == 2) {
        eax = vcallA(self, VS_IsTerminal, 0);
        if (!(uint8_t)eax) {
            if (!LessOrUnordered(g_GameTime(), r->StateDoneTime)) {
                r->Health = mf(self + 0x9C0);               /* UnitStats.RegenesisHealth */
                r->RegenesisState = 3;
                m32(s.va(8)) = 0;                           /* the animation's out argument */
                eax = gcall(GAnimatable_ApplyAnimVA, 20, {4, 0x3F800000, 0, 0, 0}, regs().set(EAX, s.va(8)).set(ESI, self).set(EBX, done));
            } else {
                eax = gcall(GAnimatable_ApplyAnimVA, 20, {0x2E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, done));
            }
        }
    }
    return (eax & ~0xFFu) | done;
}

/* 0x00026BC0  GAlienRavager::HandleRegenesisAnimEnd (eax: anim, ecx: this):
 * the fall (0x23) ends in the coma (2, the coma animation 0x2E) for
 * RegenesisComaDuration; the wake (4) ends awake: the mover moves again and
 * the idle animation (1) plays. */
static uint32_t GAlienRavager_HandleRegenesisAnimEnd(uint32_t self, int anim)
{
    GuestPush s{g_esi};
    GAlienRavager *r = ravager(self);
    if (anim == 0x23) {
        if (r->RegenesisState != 1)
            return 0x23;
        r->StateDoneTime = (float)((double)g_GameTime() + (double)mf(self + 0x9B8));   /* UnitStats.RegenesisComaDuration */
        r->RegenesisState = 2;
        return gcall(GAnimatable_ApplyAnimVA, 20, {0x2E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
    }
    if (anim != 4 || r->RegenesisState != 3)
        return (uint32_t)anim;
    r->RegenesisState = 0;
    vcallA(r->pUnitMover, VS_CMover_SetStationary_, 4, {0});
    return gcall(GAnimatable_ApplyAnimVA, 20, {1, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
}

/* 0x00026780  GAlienRavager::AnimTriggered: GUnit's; at an animation's end
 * the regenesis states move on. */
static uint32_t GAlienRavager_AnimTriggered(uint32_t self, int anim)
{
    GuestPush s{g_esi, g_edi};
    gcall(GUnit_AnimTriggeredVA, 4, {(uint32_t)anim}, regs().set(ECX, self).set(ESI, self).set(EDI, (uint32_t)anim));
    if (ravager(self)->m_1C4 >= 0)
        return (uint32_t)ravager(self)->m_1C4;
    return gcall(GAlienRavager_HandleRegenesisAnimEndVA, 0, {}, regs().set(EAX, (uint32_t)anim).set(ECX, self).set(ESI, self).set(EDI, (uint32_t)anim));
}

/* 0x000267B0  GAlienRavager::OnPostDamage(attacker, harm, damage, x):
 * GUnit's, then regenesis: an upgraded ravager below 1 health whose revival
 * damage of late is at most RevivalDamageLimit, with a head, not knocked
 * out, awake or waking, falls into the coma: RegenesisComaHealth, the mover
 * stopped, the fall animation (0x23) and its death sound. */
static uint32_t GAlienRavager_OnPostDamage(uint32_t self, uint32_t attacker, uint32_t harm, uint32_t dmg, uint32_t x, uint32_t args)
{
    GuestPush s{g_ebx, g_esi, g_edi};
    GAlienRavager *r = ravager(self);
    gcall(GUnit_OnPostDamageVA, 16, {attacker, harm, dmg, x}, regs().set(ECX, self).set(ESI, self).set(EDI, harm).set(EDX, attacker));
    uint32_t sslot = args + 0x10;                           /* the x slot: the harm's source, the sound */
    uint32_t h = m32(harm + 0x14);
    m32(sslot) = h;
    uint32_t o = GObject_FromHandle(h);
    uint32_t stats = o ? m32(o + 0x310) : 0;
    double sum = (double)mf(0x00251EF8);                    /* the revival damages of late, kept in st0 */
    for (uint32_t d = r->m_pRevivalDamages; d; d = m32(d + 8))
        sum += mf(d);
    uint32_t eax = FnstswAx(0, r->Health, mf(0x00251F00), 1);
    if (!((double)r->Health < (double)mf(0x00251F00)))
        return eax;
    eax = FnstswAx(eax, sum, mf(self + 0x9A4));
    if (!(sum <= (double)mf(self + 0x9A4)))                 /* UnitStats.RevivalDamageLimit */
        return eax;
    if (!(eax = r->m_pCurHeadResource))
        return eax;
    eax = vcallD(self, VS_IsUpgraded, 0);
    if (!(uint8_t)eax || (eax = m32(stats + 0x230)))
        return eax;
    eax = gcall(GUnit_IsKnockedOutVA, 0, {}, regs().set(EAX, self).set(EBX, stats));
    if ((uint8_t)eax)
        return eax;
    eax = (uint32_t)r->RegenesisState;
    if (eax && eax != 3)
        return eax;
    r->RegenesisState = 1;
    r->Health = mf(self + 0x9BC);                           /* UnitStats.RegenesisComaHealth */
    vcallA(r->pUnitMover, VS_CMover_FullStop_, 0);
    vcallD(r->pUnitMover, VS_CMover_SetStationary_, 4, {1});
    gcall(GAnimatable_ApplyAnimVA, 20, {0x23, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, stats));
    return gcall(GUnit_PlaySoundIdVA, 4, {(uint32_t)r->Sound_DieId}, regs().set(EAX, sslot).set(ECX, self));
}

/* 0x000268E0 (body)  GAlienRavager::GetDeathAnim(int &): falling, the fall
 * (0x23, false); in the coma, the coma animation (0x2E, true); otherwise
 * (and when the death state is 4) GUnit's, a tail jump the entry makes. */
static bool GAlienRavager_GetDeathAnim(uint32_t self, uint32_t out)
{
    GAlienRavager *r = ravager(self);
    if (r->m_2CC == 4)
        return false;
    if (r->RegenesisState == 1) {
        m32(out) = 0x23;
        g_eax = out & ~0xFFu;
        return true;
    }
    g_eax = (uint32_t)r->RegenesisState;
    if (r->RegenesisState == 2) {
        m32(out) = 0x2E;
        g_ecx = out;
        g_eax = 1;
        return true;
    }
    return false;
}


/* sin(a) * r + base or base - cos(a) * r as the x87 runs it (precision
 * control 53 bits: fsin / fcos keep 64 into the fmul by r, a register value
 * here, which rounds to 53, as does the fadd of the float base). */
static inline double x87_SinCosTerm(double a, double r, float base, bool cosine)
{
    long double v = a;
    uint16_t old, cw = 0x023F;
    if (!cosine)
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfmull %3\n\tfadds %4\n\tfldcw %1"
                         : "+t"(v), "=m"(old) : "m"(cw), "m"(r), "m"(base));
    else
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfcos\n\tfmull %3\n\tfchs\n\tfadds %4\n\tfldcw %1"
                         : "+t"(v), "=m"(old) : "m"(cw), "m"(r), "m"(base));
    return (double)v;
}

/* a CRandom value's low 24 bits as [0, 1) */
static inline double Random01(uint32_t v) { return (double)(int32_t)(v & 0xFFFFFF) * (double)mf(0x00251FC0); }

/* 0x00026920  GAlienRavager::DoTerminalEffects: a ravager dying in its coma
 * (regenesis 2) with a skeleton of more than one bone bleeds out: twenty
 * large blood pools, each under a random bone, up to 0.75 away in a random
 * direction, on the ground, with a random heading. Then what it carries is
 * let go (the carried object's carrier link cleared when it is this one),
 * and GUnit's. Returns that call's eax. */
static uint32_t GAlienRavager_DoTerminalEffects(uint32_t self)
{
    GuestFrame loc(0x24);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = s.va(0);                             /* the locals at L+0x10 */
    GAlienRavager *r = ravager(self);
    if (r->RegenesisState == 2) {
        uint32_t sk = m32(self + 0x8C);
        int32_t bones = (int32_t)vcallA(sk, 22, 0);         /* the skeleton's bone count */
        m32(L + 0x14) = (uint32_t)bones;
        if (bones > 1) {
            for (m32(L + 0x10) = 20; m32(L + 0x10); m32(L + 0x10)--) {
                uint32_t n = m32(L + 0x14);
                uint32_t idx = RandomNext() % n;
                sk = m32(self + 0x8C);
                uint32_t bone = vcallA(sk, 23, 4, {idx});
                vcallD(self, 26, 8, {L + 0x1C, bone});      /* the bone's position */
                uint32_t v2 = RandomNext();
                m32(L + 0x18) = v2 & 0xFFFFFF;
                double a = Random01(v2) * (double)mf(0x00207040);           /* 2 pi */
                uint32_t v3 = RandomNext();
                m32(L + 0x18) = v3 & 0xFFFFFF;
                double d = Random01(v3) * (double)mf(0x0020701C);           /* 0.75 */
                CVector &p = *(CVector *)XBOX_PTR(L + 0x1C);
                p.x = (float)x87_SinCosTerm(a, d, p.x, false);
                p.y = (float)x87_SinCosTerm(a, d, p.y, true);
                gcall(GfsWorld_GetHeightVA, 16, {m32(0x002F6880), fbits(p.x), fbits(p.y), fbits(p.z)},
                      regs().set(ESI, self).set(ECX, fbits(p.z)).set(EDX, m32(0x002F6880)));
                p.z = (float)fpop();
                uint32_t fill = r->pBloodFXLargePool;
                uint32_t owner = m32(0x0027CFEC) ? 0 : m32(fill + 0x10);
                uint32_t key = m32(fill + 4);
                uint32_t entry = gcall(GetDefaultData_VA, 0, {}, regs().set(EDI, key).set(EBX, fill).set(EBP, owner).set(ESI, self));
                uint32_t fx = 0;
                if (entry)
                    fx = gcall(m32(entry + 0x10), 12, {owner, m32(fill + 0xC), 0},
                               regs().set(ECX, 0).set(EDX, entry).set(EDI, key).set(EBX, fill).set(EBP, owner).set(ESI, self));
                m32(fx + 0x1C) = m32(fill + 8);                 /* (no class entry: the original writes through null too) */
                *(CVector *)XBOX_PTR(L + 0x28) = *(const CVector *)XBOX_PTR(vcallD(fx, 20, 0));
                uint32_t v4 = RandomNext();
                m32(L + 0x18) = v4 & 0xFFFFFF;
                mf(L + 0x30) = (float)(Random01(v4) * (double)mf(0x00207040));
                vcall(fx, 25, 8, {L + 0x1C, L + 0x28}, regs().set(EDX, m32(fx)).set(EBX, v4).set(EDI, fx).set(ESI, self).set(EBP, owner));
            }
        }
    }
    uint32_t h = r->hCarry.h;
    m32(L + 0x14) = h;
    uint32_t o = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * (h >> 16)), 0, 0x0027E09C, 0x00280A34, 0}, regs().set(EDX, h).set(EDI, 0).set(ESI, self));
    if (o) {
        m32(L + 0x14) = m32(self + 0x18);
        if (m16(o + 0x24A) == m16(L + 0x16))                /* it is carried by this one */
            m32(o + 0x248) = 0;
    }
    r->hCarry.h = 0;
    return gcall_at(0x00026BAE, 0x00041E50, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDI, 0));   /* GUnit::DoTerminalEffects */
}


/* ---- GPredAlien: the predalien grows spines from vampiric damage ---- */

enum : uint32_t {
    GUnit_AttackVA          = 0x0003F610,  /* ecx: this; al */
    GUnit_DoVampiricGrowthVA = 0x00045340, /* esi: this, edi: int * levels, ebx: float * hp */
    GPlayerManager_CanAttackVA = 0x0005FE80, /* eax: weapon; (manager); al */
    CRender_AttachVA        = 0x000DAAF0,  /* esi: render; (resource, 0) */
    CRender_DtorVA          = 0x000DA940,  /* ecx: render */
    sprintf_VA              = 0x001476CB,  /* cdecl */
    AttachSpinesVA          = 0x00022A30,  /* (GPredAlien *, level) */
    CombatSerializeWeaponVA = 0x0003F2D0,  /* (GWeapon *) */
    VT_GPredAlien           = 0x0024DDFC,
    VS_AttachRender         = 33,          /* (crc, CRender *) */
    VS_IsCloaked_           = 111,
    VS_GetVampiricStats     = 142,
};

static inline GPredAlien *predalien(uint32_t va) { return (GPredAlien *)XBOX_PTR(va); }
static const float *GrowthThresholds() { return (const float *)XBOX_PTR(0x00207020); }   /* 1, 3, 7, 15, 31 */

/* 0x00022120  GPredAlien::GPredAlien(this) (on the stack): the five spine
 * renders are constructed in place (CRender's inlined constructor: its
 * resource is the zeroed one, so nothing is attached). Outside the editor
 * a preloaded growth level is restored: the vampiric damage it stands for,
 * the health it awards, and the spines up to it. */
static uint32_t GPredAlien_Ctor(uint32_t self)
{
    GuestFrame loc(8);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    gcall(GAdultAlien_CtorVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    GPredAlien *p = predalien(self);
    p->m_vtable = VT_GPredAlien;
    for (int i = 0; i < 5; i++) {
        CRender *r = &p->m_SpineRender[i];
        std::memset(r, 0, sizeof *r);
        r->m_Flags = 2;
        r->m_30 = 0;
        m32(guest(r) + 0x40) = 0x40008000;
        m32(guest(r) + 0x4C) = 0;
    }
    m32(s.va(0x10)) = 0;                                    /* the loop counter's slot */
    g_eax = 0;
    if (m32(0x002F6840))
        return self;
    int32_t level = p->PreloadGrowthLevel;
    m32(s.va(0x10)) = (uint32_t)level;
    if (level <= 0)
        return self;
    if ((double)p->AccumulatedGrowthHP == (double)mf(0x00251EF8)) {   /* nothing accumulated yet */
        mf(self + 0x554) = (float)((double)level * mf(self + 0x9C4));  /* vampiric damage: level * VampiricDamageForAward */
        gcall(GUnit_DoVampiricGrowthVA, 0, {}, regs().set(ESI, self).set(EBX, s.va(0x10)).set(EDI, s.va(0x14)));
        p->AccumulatedGrowthHP = (float)((double)mf(s.va(0x10)) + p->AccumulatedGrowthHP);
        level = (int32_t)m32(s.va(0x14));
    }
    for (int32_t i = 1; i <= level; i++)
        gcall(AttachSpinesVA, 8, {self, (uint32_t)i}, regs().set(EBX, (uint32_t)level).set(ESI, self).set(EDI, (uint32_t)i));
    return self;
}

/* 0x00022290  GPredAlien's destructor body (eax: this): the spine renders
 * last to first, then GAdultAlien's (inlined) up to GUnit's destructor, a
 * tail jump the entry makes. */
static void GPredAlien_DtorBody(uint32_t self)
{
    GuestPush s{g_ebx, g_esi, g_edi};
    GPredAlien *p = predalien(self);
    for (int i = 4; i >= 0; i--)
        gcall(CRender_DtorVA, 0, {}, regs().set(ECX, guest(&p->m_SpineRender[i])).set(ESI, self).set(EDI, guest(&p->m_SpineRender[i])).set(EBX, (uint32_t)(i + 1)));
    p->m_vtable = VT_GAdultAlien;
    gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self).set(EBX, 0).set(EDI, guest(&p->m_SpineRender[0])));
    g_eax = p->pMaterialBlock;
    if (p->pMaterialBlock) {
        g_eax = m32(p->pMaterialBlock - 4);
        ZFree(p->pMaterialBlock);
    }
    p->pMaterialBlock = 0;
    g_edx = 0;
}

/* 0x000222F0  GPredAlien::LoadEx: GUnit's, then the spines up to the growth
 * level. */
static void GPredAlien_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_esi, g_edi};
    gcall(GUnit_LoadExVA, 4, {buf}, regs().set(ECX, self).set(ESI, self));
    g_eax = (uint32_t)predalien(self)->GrowthLevel;
    for (int32_t i = 1; i <= predalien(self)->GrowthLevel; i++) {
        gcall(AttachSpinesVA, 8, {self, (uint32_t)i}, regs().set(ESI, self).set(EDI, (uint32_t)i));
        g_eax = (uint32_t)predalien(self)->GrowthLevel;
    }
}

/* 0x00022760  GPredAlien::Attack: GUnit's; a bite while visible starts the
 * vampiric heal effect (replacing the one at 0x79C). Returns GUnit's al. */
static uint32_t GPredAlien_Attack(uint32_t self)
{
    GuestPush s{g_ebx, g_esi};
    GPredAlien *p = predalien(self);
    uint8_t r = (uint8_t)gcall(GUnit_AttackVA, 0, {}, regs().set(ECX, self).set(ESI, self));
    uint32_t eax = p->pWeapon;
    g_ecx = p->pBiteWeapon;
    if (p->pWeapon == p->pBiteWeapon && (eax = p->pVampiricHealFX) != 0) {
        eax = vcallD(self, VS_IsCloaked_, 0);
        if (!(uint8_t)eax) {
            GuestPush e{g_edi};
            uint32_t fx = gcall(GObject_CreateEmbeddedVA, 8, {p->pVampiricHealFX, self});
            eax = fx;
            if (uint32_t old = m32(self + 0x79C)) {
                eax = vcallD(old, VS_Destroy, 0);
                m32(self + 0x79C) = 0;
            }
            m32(self + 0x79C) = fx;
        }
    }
    return (eax & ~0xFFu) | r;
}

/* 0x000227D0  GPredAlien::AcquireJITWeaponSwap: the bite is swapped in
 * just in time against a living target with 0x8C8 below 1, when the player
 * may attack with it and the swap timer has run out (it restarts with the
 * bite's 0x98 delay). */
static uint32_t GPredAlien_AcquireJITWeaponSwap(uint32_t self)
{
    GuestPush s{g_ecx, g_esi};                               /* push ecx: a local */
    GPredAlien *p = predalien(self);
    uint32_t h = m32(self + 0xDC);
    GuestPush e{g_edi};
    uint32_t t = GObject_FromHandle(h);
    m32(e.va(8)) = h;
    g_ecx = h >> 16;
    uint32_t eax = h;
    if (!t)
        return eax & ~0xFFu;
    eax = vcallD(t, VS_IsTerminal, 0);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    eax = FnstswAx(eax, mf(t + 0x8C8), mf(0x00251F00));
    if (!(eax & 0x100))                                     /* not below 1 */
        return eax & ~0xFFu;
    eax = gcall(GPlayerManager_CanAttackVA, 4, {p->m_pPlayerManager}, regs().set(EAX, p->pBiteWeapon));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    double now = g_GameTime();
    eax = FnstswAx(eax, now, p->m_JITSwapTime, 1);
    if (eax & 0x4100)                                       /* not yet (or unordered) */
        return eax & ~0xFFu;
    p->m_JITSwapTime = (float)(now + (double)mf(m32(p->pBiteWeapon + 0x310) + 0x98));
    g_ecx = p->pBiteWeapon;
    g_edx = m32(p->pBiteWeapon + 0x310);
    return (eax & ~0xFFu) | 1;
}

/* 0x00022860  GPredAlien::CanDoVampiricAccumulation: upgraded and below
 * its maximum growth level. */
static uint32_t GPredAlien_CanDoVampiricAccumulation(uint32_t self)
{
    GuestPush s{g_esi};
    uint32_t r = vcallA(self, VS_IsUpgraded, 0);
    if (!(uint8_t)r)
        return r;
    GPredAlien *p = predalien(self);
    g_ecx = (uint32_t)p->GrowthLevel;
    return ((uint32_t)p->MaxGrowthLevel & ~0xFFu) | (p->GrowthLevel < p->MaxGrowthLevel);
}

/* 0x000229B0  GPredAlien::GetVampiricStats(add, growth, health): the awards
 * of the first growth threshold (1, 3, 7, 15, 31) at or above the growth
 * level plus add. Past the last one it reads one past both arrays
 * (HealthAwards[0] and PreloadGrowthLevel), as the original does. The level
 * goes through the add argument's slot as a float. */
static void GPredAlien_GetVampiricStats(uint32_t self, uint32_t args, uint32_t growth, uint32_t health)
{
    GPredAlien *p = predalien(self);
    mf(args + 4) = (float)(int32_t)(p->GrowthLevel + (int32_t)m32(args + 4));
    g_edx = 0;
    for (int i = 0; i < 5; i++) {
        double lv = mf(args + 4), th = GrowthThresholds()[i];
        g_eax = FnstswAx(g_eax, lv, th);
        if (lv <= th) {
            g_eax = m32(guest(p->GrowthAwards) + 4 * i);
            m32(growth) = g_eax;
            g_ecx = m32(guest(p->HealthAwards) + 4 * i);
            m32(health) = g_ecx;
            g_edx = health;
            return;
        }
        g_edx = (uint32_t)(i + 1);
    }
    g_eax = m32(self + 0x1004);
    m32(growth) = g_eax;
    g_edx = growth;
    g_eax = m32(self + 0x1018);
    m32(health) = g_eax;
    g_ecx = health;
}

/* 0x00022A30  GPredAlien::AttachSpinesForGrowthLevel(alien, level): the
 * spines of the growth threshold equal to the level are attached at the
 * "Attach_Spines<n>" point (flag 4 on the render). The level goes through
 * its slot as a float. */
static void GPredAlien_AttachSpinesForGrowthLevel(uint32_t self, uint32_t args)
{
    GuestFrame loc(0x20);
    mf(args + 8) = (float)(int32_t)m32(args + 8);
    GuestPush s{g_ebp, g_esi, g_edi};
    GPredAlien *p = predalien(self);
    for (int i = 0; i < 5; i++) {
        double lv = mf(args + 8), th = GrowthThresholds()[i];
        g_eax = FnstswAx(g_eax, lv, th);
        if (!(lv == th))
            continue;
        CRender *r = &p->m_SpineRender[i];
        r->m_Flags |= 4;
        gcall(CRender_AttachVA, 8, {p->pSpineResources[i], 0}, regs().set(ESI, guest(r)).set(EDI, (uint32_t)i).set(EBP, guest(&p->pSpineResources[i])));
        uint32_t buf = s.va(0xC);
        gcall(sprintf_VA, 0, {buf, AVPE_STR(0x0024F684, "Attach_Spines%d"), (uint32_t)(i + 1)});
        uint32_t crc = Crc32(buf);
        g_ecx = 0;
        vcall(self, VS_AttachRender, 8, {crc, guest(r)}, regs().set(EDX, m32(self)).set(ESI, guest(r)).set(EDI, (uint32_t)i));
    }
}

/* 0x00023960  ProcessCombatSerialization (GAlienPraetorian and GPredAlien
 * share it): the current weapon, the leap weapon (the upgraded one when
 * upgraded and present) and the JIT weapon (0xDB0). */
static void ProcessCombatSerialization(uint32_t self)
{
    GuestPush s{g_ebx, g_esi};
    gcall(CombatSerializeWeaponVA, 4, {m32(self + 0x508)}, regs().set(EBX, self));
    uint32_t leap = m32(self + 0x894);
    if ((uint8_t)vcallD(self, VS_IsUpgraded, 0) && m32(self + 0x898))
        leap = m32(self + 0x898);
    gcall(CombatSerializeWeaponVA, 4, {leap}, regs().set(EBX, self).set(ESI, leap));
    gcall(CombatSerializeWeaponVA, 4, {m32(self + 0xDB0)}, regs().set(EBX, self).set(ESI, leap));
}

/* 0x00022B70  GAlienPraetorian::GAlienPraetorian (esi: this): the three
 * mutation handles (ravager, carrier, queen) and, outside the class-table
 * build, their class keys. */
static uint32_t GAlienPraetorian_Ctor(uint32_t self)
{
    GuestPush s{g_ebx, g_ebp, g_edi};
    gcall(GAdultAlien_CtorVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    m32(self) = 0x0024F0C4;
    for (uint32_t off : {0xDBCu, 0xDC4u, 0xDCCu})
        gcall(TbdHandle_CtorVA, 0, {}, regs().set(ECX, self + off).set(ESI, self).set(EDI, self + 0xDBC).set(EBX, self + 0xDC4).set(EBP, self + 0xDCC));
    if (g_ClassTableBuild())
        return self;
    for (uint32_t off : {0xDBCu, 0xDC4u, 0xDCCu}) {
        uint32_t e = m32(self + off);
        if (m32(e))
            m32(self + off - 4) = m32(e + 4);
    }
    return self;
}


/* ---- GAlienCarrier: carries huggers in seats and launches them ---- */

enum : uint32_t {
    GUnit_UpgradeVA          = 0x000329A0,  /* ecx: this */
    GObject_SetParentVA      = 0x000D7360,  /* eax: object, edx: parent */
    GHugger_BoardVA          = 0x0005A550,  /* eax: hugger (on board a carrier) */
    PreloadHuggersVA         = 0x00025E00,  /* ecx: carrier, eax: count; (class id) */
    EjectHuggersVA           = 0x00025A40,  /* edi: carrier */
    VT_GAlienCarrier         = 0x0024D3EC,
    RTTI_GHugger_            = 0x00283F1C,
    RTTI_GPraetorianHugger_  = 0x00283F34,
};

/* The object of a handle index (the handle's high word, read as a word). */
static inline uint32_t ObjectAt(uint32_t index) { return m32(0x00289E40 + 4 * index); }

static inline GAlienCarrier *carrier(uint32_t va) { return (GAlienCarrier *)XBOX_PTR(va); }

/* 0x00024070  GAlienCarrier::GAlienCarrier (esi: this): outside the
 * class-table build the preloaded huggers board (the upgraded seat count
 * when they need more seats) and the preload counts are spent. */
static uint32_t GAlienCarrier_Ctor(uint32_t self)
{
    gcall(GAdultAlien_CtorVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    GAlienCarrier *c = carrier(self);
    c->m_vtable = VT_GAlienCarrier;
    if (g_ClassTableBuild())
        return self;
    int32_t n = c->PreloadHuggerCount + c->PreloadPraetorianHuggerCount;
    if (n > 0) {
        if (n > c->MaxHuggerCount)
            c->MaxHuggerCount = c->UpgradeMaxHuggerCount;
        gcall(PreloadHuggersVA, 4, {c->PreloadHuggerId}, regs().set(EAX, (uint32_t)c->PreloadHuggerCount).set(ECX, self).set(EDX, c->PreloadHuggerId));
        gcall(PreloadHuggersVA, 4, {c->PreloadPraetorianHuggerId}, regs().set(EAX, (uint32_t)c->PreloadPraetorianHuggerCount).set(ECX, self));
    }
    c->PreloadHuggerCount = 0;
    c->PreloadPraetorianHuggerCount = 0;
    return self;
}

/* 0x00024100  GAlienCarrier's destructor body (eax: this): outside the
 * class-table build the seats let go of their attachments and the huggers
 * are ejected; then GAdultAlien's (inlined: the load is released, the
 * material block freed) up to GUnit's destructor, a tail jump the entry
 * makes. */
static void GAlienCarrier_DtorBody(uint32_t self)
{
    GuestPush s{g_ecx, g_esi, g_edi};                       /* push ecx: a local */
    GAlienCarrier *c = carrier(self);
    c->m_vtable = VT_GAlienCarrier;
    if (!g_ClassTableBuild()) {
        int32_t i = 0;
        for (; i < c->MaxHuggerCount; i++)
            c->m_Slots[i].m_pAttach = 0;
        gcall(EjectHuggersVA, 0, {}, regs().set(EAX, (uint32_t)i).set(EDI, self).set(ESI, 0));
    }
    uint32_t h = c->hCarry.h;
    c->m_vtable = VT_GAdultAlien;
    m32(s.va(8)) = h;
    uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject_, RTTI_GAvPObject_, 0}, regs().set(ESI, 0).set(EDI, self));
    if (o) {
        m32(s.va(8)) = c->m_Handle;
        g_ecx = m16(o + 0x24A);
        if (m16(o + 0x24A) == m16(s.va(0xA)))              /* it carries for this unit */
            m32(o + 0x248) = 0;
    }
    g_eax = c->pMaterialBlock;
    c->hCarry.h = 0;
    if (c->pMaterialBlock) {
        g_eax = m32(c->pMaterialBlock - 4);
        ZFree(c->pMaterialBlock);
    }
    c->pMaterialBlock = 0;
}

/* 0x000249F0  GAlienCarrier::Upgrade: GUnit's, and the upgraded seat
 * count. */
static uint32_t GAlienCarrier_Upgrade(uint32_t self)
{
    GuestPush s{g_esi};
    gcall(GUnit_UpgradeVA, 0, {}, regs().set(ECX, self).set(ESI, self));
    carrier(self)->MaxHuggerCount = carrier(self)->UpgradeMaxHuggerCount;
    return (uint32_t)carrier(self)->UpgradeMaxHuggerCount;
}

/* A seat is free when it has no hugger and its time has come (`fcomp;
 * test ah, 1`: not game time < m_Time, unordered counts as not yet). */
static inline bool SlotFree(const CCarrierSlot &s)
{
    return !s.m_hHugger.h && !LessOrUnordered(g_GameTime(), s.m_Time);
}

/* 0x00024A10  GAlienCarrier::ClaimHuggerSlot (eax: this): a free seat at
 * random, held for 3 seconds; -1 when none is free. */
static int32_t GAlienCarrier_ClaimHuggerSlot(uint32_t self)
{
    GuestPush s{g_ebx, g_esi};
    GAlienCarrier *c = carrier(self);
    uint32_t free = 0;
    GuestPush e{g_edi};
    if (c->MaxHuggerCount <= 0)
        return -1;
    for (int32_t i = 0; i < c->MaxHuggerCount; i++)
        if (SlotFree(c->m_Slots[i]))
            free++;
    if (!free)
        return -1;
    uint32_t pick = RandomNext() % free;
    g_edx = pick;
    int32_t seen = -1;
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        if (!SlotFree(c->m_Slots[i]))
            continue;
        if ((uint32_t)++seen == pick) {
            c->m_Slots[i].m_Time = (float)((double)g_GameTime() + (double)mf(0x00207010));   /* + 3 s */
            g_ecx = (uint32_t)i;
            return i;
        }
    }
    return -1;
}

/* 0x00024AE0  GAlienCarrier::AddHugger(slot (ebx), hugger) (esi: this): the
 * hugger takes the seat, held by a new GSoftAttach (the seat's attach
 * point from the table at 0x306B28) in the carrier's component list; the
 * hugger counts one more rider, becomes the carrier's child and boards. */
static void GAlienCarrier_AddHugger(uint32_t self, int32_t slot, uint32_t h, uint32_t args)
{
    GuestPush s{g_ecx, g_ebp, g_edi};                       /* push ecx: a local */
    GAlienCarrier *c = carrier(self);
    uint32_t seat = guest(&c->m_Slots[slot]);
    m32(s.va(8)) = seat;
    c->m_Slots[slot].m_hHugger.h = h;
    uint32_t key = Crc32(0x0024F3D8);                       /* "GSoftAttach" */
    uint32_t entry = gcall(GetDefaultData_VA, 0, {}, regs().set(EDI, key).set(ECX, 0x0024F3E3));   /* ecx: the string's end */
    uint32_t att = 0;
    if (entry)                                              /* the class's Create(0, 0, 0), owner this */
        att = gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, self).set(EDX, entry).set(EDI, key));
    m32(att + 0x74) = h;
    m32(att + 0x78) = m32(0x00306B28 + 4 * slot);
    uint32_t list = self + 0x70;                            /* the components hang off +0xBC */
    uint32_t p = m32(list + 0x4C);
    for (; p && p != att; p = m32(p + 0x6C))
        ;
    if (!p) {
        m32(att + 0x68) = list;
        m32(att + 0x6C) = m32(list + 0x4C);
        m32(list + 0x4C) = att;
    }
    uint32_t hug = ObjectAt(m16(args + 6));
    m16(hug + 0xB0)++;
    c->m_Slots[slot].m_pAttach = att;
    c->m_HuggerCount++;
    g_ecx = (uint32_t)c->m_HuggerCount;
    uint32_t r = gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, hug).set(EDX, self).set(EBP, h).set(EDI, key));
    gcall(GHugger_BoardVA, 0, {}, regs().set(EAX, r).set(EBP, h).set(EDI, key));
}

/* 0x00024BC0 / 0x00024BF0  Seat predicates for GetSlotWithLiveHugger (ecx:
 * the hugger): a plain hugger / a praetorian hugger. */
static uint32_t IsHuggerKind(uint32_t hug, bool praetorian)
{
    if (!hug)
        return g_eax & ~0xFFu;
    uint32_t r = gcall(RTDynamicCast, 0, {hug, 0, RTTI_GHugger_, RTTI_GPraetorianHugger_, 0});
    return praetorian ? (r != 0) : (r == 0);
}


enum : uint32_t {
    GStateTable_SetStateVA   = 0x000E0B90,  /* ecx: table, edx: state name CRC */
    GSoundSystem_PlayVA      = 0x000E1620,  /* ecx: sound, esi: HSOUND out; (system, const CVector *) */
    GHugger_LaunchVA         = 0x0005A710,  /* edi: hugger; (HGOBJECT target) */
    RemoveHuggerVA           = 0x00025C30,  /* ebx: carrier; (slot) */
    DropHuggerVA             = 0x00025B50,  /* eax: carrier; (slot) */
    RecallHuggersVA          = 0x00025800,  /* eax: carrier */
    GUnit_DoTerminalEffectsVA = 0x00041E50, /* ecx: this */
    AddHuggerVA              = 0x00024AE0,  /* esi: carrier, ebx: slot; (HGOBJECT) */
    VS_GetAI                 = 8,
    VS_CanPlaySound          = 151,         /* (bool) */
};

/* 0x000248A0  GAlienCarrier::LoadEx: GUnit's; then one hugger handle per
 * seat: each one boards again and its AI goes back to "RidingState". The
 * handle goes through a local (when the buffer's cursor points at that
 * local itself, the last value is kept). */
static void GAlienCarrier_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_ecx, g_ebx, g_esi, g_edi};                /* push ecx: the local */
    GAlienCarrier *c = carrier(self);
    gcall(GUnit_LoadExVA, 4, {buf}, regs().set(ECX, self).set(ESI, self).set(EDI, buf));
    c->m_HuggerCount = 0;
    g_eax = (uint32_t)c->MaxHuggerCount;
    if (c->MaxHuggerCount <= 0)
        return;
    GuestPush e{g_ebp};
    uint32_t local = e.va(0x10);
    uint32_t h = m32(local);
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        uint32_t cur = m32(buf + 4);
        g_ecx = local;
        if (cur != local) {
            h = m32(cur);
            m32(local) = h;
        }
        m32(buf + 4) = cur + 4;
        if (h) {
            gcall(AddHuggerVA, 4, {h}, regs().set(ESI, self).set(EBX, (uint32_t)i).set(EDI, buf).set(EBP, h));
            uint32_t hug = ObjectAt(m16(local + 2));
            uint32_t ai = vcallA(hug, VS_GetAI, 0);
            if (ai) {
                uint32_t crc = Crc32(0x0024F3E4);           /* "RidingState" */
                gcall(GStateTable_SetStateVA, 0, {}, regs().set(ECX, m32(ai + 0x78)).set(EDX, crc).set(EBX, (uint32_t)i).set(EBP, h).set(EDI, 0x0024F3EF));
            }
        }
        g_eax = (uint32_t)c->MaxHuggerCount;
    }
}

/* 0x00024960  GAlienCarrier::SaveEx: the animation's first value (the
 * render's +0x24 object, slot 13, when there is one: else what the local
 * held), then the hugger handle of every seat. */
static void GAlienCarrier_SaveEx(uint32_t self, uint32_t buf)
{
    GuestFrame loc(0x10);
    GuestPush s{g_ebp, g_esi, g_edi};
    if (uint32_t anim = m32(self + 0x94))
        gcall(m32(m32(anim) + 0x34), 24, {self + 0x70, 0, s.va(0x18), s.va(0x14), s.va(0x0C), s.va(0x10)},
              regs().set(ECX, anim).set(EDX, m32(anim)).set(EDI, self).set(ESI, s.va(0x18)));
    uint32_t cur = m32(buf + 4);
    if (cur != s.va(0x0C))
        m32(cur) = m32(s.va(0x0C));
    cur = m32(buf + 4) + 4;
    m32(buf + 4) = cur;
    GAlienCarrier *c = carrier(self);
    int32_t i = 0;
    for (; i < c->MaxHuggerCount; i++) {
        uint32_t src = guest(&c->m_Slots[i].m_hHugger);
        if (src != cur)
            m32(cur) = m32(src);
        cur = m32(buf + 4) + 4;
        m32(buf + 4) = cur;
    }
    g_eax = buf;
    g_ecx = (uint32_t)i;
    g_edx = cur;
}

/* 0x00024C20  GAlienCarrier::LaunchHugger(slot, target) (eax: this): the
 * commence-launch sound when the last launch is more than 5 s ago, the
 * launch time, then the seat's hugger leaves and is launched at the target.
 * Both argument slots are reused (the game time, the hugger's handle). */
static void GAlienCarrier_LaunchHugger(uint32_t self, uint32_t args)
{
    GuestPush s{g_ecx, g_ebx, g_ebp};                       /* push ecx: a local */
    GAlienCarrier *c = carrier(self);
    int32_t slot = (int32_t)m32(args + 4);
    double when = (double)mf(0x00207018) + c->m_LaunchTime;   /* 5 s after the last launch */
    m32(args + 4) = m32(0x002F689C);                        /* now */
    GuestPush e{g_edi};
    g_eax = FnstswAx(m32(0x002F689C), when, mf(args + 4));
    if (when < (double)mf(args + 4)) {
        GuestPush f{g_esi};
        uint32_t pos = vcallD(self, VS_GetPos, 0);
        uint32_t snd = (uint32_t)c->Sound_CommenceLaunchId;
        if ((uint8_t)vcallA(self, VS_CanPlaySound, 4, {1}))
            gcall(GSoundSystem_PlayVA, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, f.va(0x10)).set(EDI, snd).set(EBX, self).set(EBP, (uint32_t)slot));
    }
    c->m_LaunchTime = mf(args + 4);
    uint32_t h = c->m_Slots[slot].m_hHugger.h;
    uint32_t hug = GObject_FromHandle(h);
    m32(args + 4) = h;
    gcall(RemoveHuggerVA, 4, {(uint32_t)slot}, regs().set(EBX, self).set(EDI, hug).set(EBP, (uint32_t)slot).set(ECX, h).set(EDX, h >> 16));
    gcall(GHugger_LaunchVA, 4, {m32(args + 8)}, regs().set(EAX, m32(args + 8)).set(EDI, hug).set(EBX, self).set(EBP, (uint32_t)slot));
}

/* 0x00024FD0 (body)  GAlienCarrier::OnReceiveMessage: recall (0x78) when a
 * seat is free, eject (0x79) when one is taken; false when not possible;
 * other messages go to GAdultAlien (a tail jump, made by the entry: returns
 * false then). */
static bool GAlienCarrier_OnReceiveMessage(uint32_t self, uint32_t msg, uint32_t &eax)
{
    GuestPush s{g_edi};
    GAlienCarrier *c = carrier(self);
    uint32_t type = m32(msg);
    g_edx = msg;
    eax = type;
    if (type == 0x78) {
        eax = (uint32_t)(c->MaxHuggerCount - c->m_HuggerCount);
        if ((int32_t)eax <= 0) {
            eax &= ~0xFFu;
            return true;
        }
        eax = gcall(RecallHuggersVA, 0, {}, regs().set(EAX, self).set(ECX, self));
        eax = (eax & ~0xFFu) | 1;
        return true;
    }
    if (type == 0x79) {
        eax = (uint32_t)c->m_HuggerCount;
        if (!eax)
            return true;
        eax = gcall(EjectHuggersVA, 0, {}, regs().set(EDI, self).set(ECX, self));
        eax = (eax & ~0xFFu) | 1;
        return true;
    }
    return false;
}

/* 0x00025100 (body)  GAlienCarrier::DoTerminalEffects: every seat's hugger
 * is dropped, the load released; then GUnit's (a tail jump, made by the
 * entry). */
static void GAlienCarrier_DoTerminalEffects(uint32_t self)
{
    GuestPush s{g_esi, g_edi};
    GAlienCarrier *c = carrier(self);
    g_eax = (uint32_t)c->MaxHuggerCount;
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        gcall(DropHuggerVA, 4, {(uint32_t)i}, regs().set(EAX, self).set(ESI, self).set(EDI, (uint32_t)i));
        g_eax = (uint32_t)c->MaxHuggerCount;
    }
    gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self).set(EDI, (uint32_t)(c->MaxHuggerCount > 0 ? c->MaxHuggerCount : 0)));
}

/* 0x00025140 (body)  GAlienCarrier::DoDeathWeapon: as the warrior's (death
 * state not 3 or 4, no acid burn, not airborne) and only when upgraded;
 * true when GUnit's runs (a tail jump, made by the entry). */
static bool GAlienCarrier_DeathWeaponReady(uint32_t self)
{
    GuestPush s{g_ecx, g_esi};                               /* push ecx: a local */
    GAlienCarrier *c = carrier(self);
    if (c->m_2CC == 3 || c->m_2CC == 4) {
        g_eax = (uint32_t)c->m_2CC;
        return false;
    }
    uint32_t h = c->m_hAcidBurnFX.h;
    m32(s.va(4)) = h;
    g_ecx = h >> 16;
    if ((g_eax = GObject_FromHandle(h)) != 0)
        return false;
    if ((uint8_t)gcall(GUnit_IsAirborneVA, 0, {}, regs().set(EAX, self).set(ESI, self)))
        return false;
    return (uint8_t)vcallD(self, VS_IsUpgraded, 0);
}


enum : uint32_t {
    GAdultAlien_GetDwimIndexVA = 0x0001F410, /* ecx: this; (CZArray<HGOBJECT> *, HGOBJECT &) */
    RTTI_GUnit_                = 0x002821F4,
    g_HuggerSortOrigin         = 0x002F6B0C,  /* the carrier RecallHuggers sorts around (position at +0x40) */
};

/* 0x00024CC0 (body)  GAlienCarrier::Process: the riders follow the
 * carrier's render (its draw data at 0xC4 and 0x88, linked while the
 * carrier's render is linked); a seat whose drop time (+4) has come drops
 * its hugger. Then GAdultAlien's (a tail jump, made by the entry). */
static void GAlienCarrier_Process(uint32_t self)
{
    GuestFrame loc(0x14);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    GAlienCarrier *c = carrier(self);
    CRender *own = (CRender *)XBOX_PTR(self + 0x70);
    bool shown = (own->m_Flags & 1) ? false : (own->m_Next | own->m_Prev) != 0;
    m8(s.va(0x13)) = shown;
    m32(s.va(0x1C)) = m32(self + 0xC4);
    m32(s.va(0x20)) = m32(self + 0x88);
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        m32(s.va(0x14)) = guest(&c->m_Slots[i].m_hHugger);
        uint32_t h = c->m_Slots[i].m_hHugger.h;
        m32(s.va(0x18)) = h;
        uint32_t hug = GObject_FromHandle(h);
        if (!hug)
            continue;
        m32(hug + 0xC4) = m32(s.va(0x1C));
        m32(hug + 0x88) = m32(s.va(0x20));
        CRender *r = (CRender *)XBOX_PTR(hug + 0x70);
        if (shown)
            r->Link();
        else
            r->Unlink();
    }
    m32(s.va(0x20)) = m32(0x002F689C);                      /* now */
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        uint32_t t = guest(&c->m_Slots[i].m_4);
        if (LessOrUnordered(mf(t), 0.0) || mf(t) == 0.0f)
            continue;                                       /* no drop time */
        if (LessOrUnordered(mf(s.va(0x20)), mf(t)) || mf(s.va(0x20)) == mf(t))
            continue;                                       /* not yet */
        gcall(DropHuggerVA, 4, {(uint32_t)i}, regs().set(EAX, self).set(EBP, self).set(ESI, (uint32_t)i).set(EDI, t).set(EBX, 0));
    }
    g_eax = (uint32_t)c->MaxHuggerCount;
}

/* 0x00024E70 (body)  GAlienCarrier::GetDwimIndex(list, out): with huggers
 * on board, the first unit in the list that is huggable (0x26A) and not
 * yet hugged (0x26C) is the "do what I mean" pick (true, out = it);
 * otherwise GAdultAlien's. The out slot is reused for the handle. */
static uint32_t GAlienCarrier_GetDwimIndex(uint32_t self, uint32_t list, uint32_t out, uint32_t args)
{
    GuestPush s{g_ecx, g_ebx, g_ebp, g_esi, g_edi};          /* push ecx: a local */
    GAlienCarrier *c = carrier(self);
    m32(s.va(0x10)) = self;
    if (c->m_HuggerCount > 0) {
        int32_t n = (int32_t)m32(list + 4);
        for (int32_t i = 0; i < n; i++) {
            int32_t last = (int32_t)m32(list + 4) - 1;
            uint32_t h = m32((i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC);
            m32(out) = h;
            m32(args + 8) = h;
            uint32_t o = GObject_FromHandle(h);
            if (!o)
                continue;
            uint32_t u = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject_, RTTI_GUnit_, 0});
            if (u && m8(u + 0x26A) && !m8(u + 0x26C))
                return 1;
        }
    }
    return gcall(GAdultAlien_GetDwimIndexVA, 8, {list, out}, regs().set(ECX, m32(s.va(0x10))).set(EBX, out).set(EDI, list));
}

/* 0x00024F20  HuggerCompare(const HGOBJECT *, const HGOBJECT *): qsort
 * order of RecallHuggers, nearest to the recalling carrier first (squared
 * ground distance; the first is rounded to a float in its argument slot,
 * the second is not). */
static int32_t HuggerCompare(uint32_t args)
{
    uint32_t h1 = m32(m32(args + 4)), h2 = m32(m32(args + 8));
    m32(args + 4) = h1;
    uint32_t o1 = GObject_FromHandle(h1);
    m32(args + 8) = h2;
    GuestPush s{g_esi};
    uint32_t o2 = GObject_FromHandle(h2);
    const CVector *p = (const CVector *)XBOX_PTR(vcallA(o1, VS_GetPos, 0));
    uint32_t ptr = m32(g_HuggerSortOrigin);
    double dx = (double)p->x - mf(ptr + 0x40), dy = (double)p->y - mf(ptr + 0x44);
    mf(args + 4) = (float)(dy * dy + dx * dx);
    p = (const CVector *)XBOX_PTR(vcallD(o2, VS_GetPos, 0));
    ptr = m32(g_HuggerSortOrigin);
    dx = (double)p->x - mf(ptr + 0x40);
    dy = (double)p->y - mf(ptr + 0x44);
    double d2 = dy * dy + dx * dx;
    double d1 = mf(args + 4);
    g_ecx = ptr;
    if (d1 < d2)
        return -1;
    return d1 > d2 ? 1 : 0;
}


enum : uint32_t {
    ExplodeVA                = 0x00025440,  /* eax: carrier */
};

/* 0x00025060  GAlienCarrier::OnPostDamage(attacker, harm, damage, x):
 * GUnit's; an upgraded carrier brought below 1 health without an acid burn,
 * not airborne, by harm whose source allows it (stats +0x230 clear),
 * explodes. The x slot is reused for handles. */
static uint32_t GAlienCarrier_OnPostDamage(uint32_t self, uint32_t attacker, uint32_t harm, uint32_t dmg, uint32_t x, uint32_t args)
{
    GuestPush s{g_ebx, g_esi, g_edi};
    GAlienCarrier *c = carrier(self);
    gcall(GUnit_OnPostDamageVA, 16, {attacker, harm, dmg, x}, regs().set(ECX, self).set(ESI, self).set(EDI, harm).set(EDX, attacker));
    uint32_t h = m32(harm + 0x14);
    m32(args + 0x10) = h;
    uint32_t o = GObject_FromHandle(h);
    uint32_t stats = o ? m32(o + 0x310) : 0;
    uint32_t eax = FnstswAx(o, c->Health, mf(0x00251F00));
    if (!((double)c->Health < (double)mf(0x00251F00)))
        return eax;
    eax = vcallD(self, VS_IsUpgraded, 0);
    if (!(uint8_t)eax)
        return eax;
    h = c->m_hAcidBurnFX.h;
    m32(args + 0x10) = h;
    if ((eax = GObject_FromHandle(h)) != 0)
        return eax;
    eax = gcall(GUnit_IsAirborneVA, 0, {}, regs().set(EAX, self).set(EBX, stats));
    if ((uint8_t)eax || (eax = m32(stats + 0x230)) != 0)
        return eax;
    return gcall(ExplodeVA, 0, {}, regs().set(EAX, self).set(EBX, stats));
}

/* 0x000251A0  GAlienCarrier::GetHitTransmitees(count, out): up to count
 * living riders (-1: all aboard), taken round-robin from the seat after the
 * last one used (m_HitTransmitCount), go into out. */
static uint32_t GAlienCarrier_GetHitTransmitees(uint32_t self, uint32_t args)
{
    GuestFrame loc(8);
    GuestPush s{g_ebp, g_esi};
    GAlienCarrier *c = carrier(self);
    int32_t want = (int32_t)m32(args + 4);
    if (!want)
        return 0;
    if (want == -1)
        m32(args + 4) = (uint32_t)c->m_HuggerCount;
    GuestPush b{g_ebx};
    int32_t seat = 0;
    m32(b.va(0xC)) = 0;                                     /* found */
    if (c->MaxHuggerCount > 0) {
        GuestPush e{g_edi};
        for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
            seat = (c->m_HitTransmitCount + i) % c->MaxHuggerCount;
            uint32_t h = c->m_Slots[seat].m_hHugger.h;
            m32(e.va(0x14)) = h;
            uint32_t hug = GObject_FromHandle(h);
            if (!hug || (uint8_t)vcallD(hug, VS_IsTerminal, 0))
                continue;
            gcall(HGOBJECTArray_AddVA, 8, {m32(args + 8), c->m_Slots[seat].m_hHugger.h},
                  regs().set(EBX, (uint32_t)seat).set(EBP, (uint32_t)i).set(ESI, self).set(EDI, guest(&c->m_Slots[seat])));
            int32_t n = (int32_t)m32(e.va(0x10)) + 1;
            m32(e.va(0x10)) = (uint32_t)n;
            if (n >= (int32_t)m32(args + 4))
                break;
        }
    }
    if (c->MaxHuggerCount) {                                /* the original divides by zero here: no seats never happens */
        g_edx = (uint32_t)((seat + 1) % c->MaxHuggerCount);
        c->m_HitTransmitCount = (int32_t)g_edx;
        return (uint32_t)((seat + 1) / c->MaxHuggerCount);
    }
    return 0;
}

/* 0x00025260  GAlienCarrier::PostHitTransmission: a seat whose rider died
 * gets its drop time (+4) now, later by a random up to 2 s when the rider
 * has an acid burn or is airborne. */
static void GAlienCarrier_PostHitTransmission(uint32_t self)
{
    GuestFrame loc(8);
    GuestPush s{g_ebx, g_ebp};
    GAlienCarrier *c = carrier(self);
    m32(s.va(0xC)) = m32(0x002F689C);                       /* now */
    g_eax = (uint32_t)c->MaxHuggerCount;
    if (c->MaxHuggerCount <= 0)
        return;
    GuestPush e{g_esi, g_edi};
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        uint32_t t = guest(&c->m_Slots[i].m_4);
        uint32_t h = c->m_Slots[i].m_hHugger.h;
        m32(e.va(0x10)) = h;
        uint32_t hug = GObject_FromHandle(h);
        if (hug && (uint8_t)vcallA(hug, VS_IsTerminal, 0)) {
            m32(t) = m32(e.va(0x14));
            uint32_t ab = m32(hug + 0x694);
            m32(e.va(0x10)) = ab;
            if (GObject_FromHandle(ab) || (uint8_t)gcall(GUnit_IsAirborneVA, 0, {}, regs().set(EAX, hug).set(EBX, (uint32_t)i).set(EBP, self).set(ESI, hug).set(EDI, t))) {
                gcall(RandomUpTo_VA, 4, {m32(0x00207014)}, regs().set(EBX, (uint32_t)i).set(EBP, self).set(ESI, hug).set(EDI, t));
                mf(t) = (float)(fpop() + (double)mf(t));
            }
        }
        g_eax = (uint32_t)c->MaxHuggerCount;
    }
}

/* 0x00025300  GAlienCarrier::GetSlotWithLiveHugger(pred) (ebx: this): a
 * seat at random among those whose rider lives and passes pred; -1 when
 * none does. */
static int32_t GAlienCarrier_GetSlotWithLiveHugger(uint32_t self, uint32_t pred)
{
    GuestFrame loc(0x10);
    GuestPush s{g_ebp, g_esi, g_edi};
    GAlienCarrier *c = carrier(self);
    m32(s.va(0x10)) = 0xFFFFFFFFu;                          /* the seat found */
    m32(s.va(0xC)) = 0;                                     /* how many qualify */
    auto qualifies = [&](int32_t i) {
        uint32_t h = c->m_Slots[i].m_hHugger.h;
        m32(s.va(0x14)) = h;
        uint32_t hug = GObject_FromHandle(h);
        if (!hug || (uint8_t)vcallD(hug, VS_IsTerminal, 0))
            return false;
        return (uint8_t)gcall(pred, 0, {}, regs().set(ECX, hug).set(EBX, self).set(ESI, hug).set(EDI, (uint32_t)i).set(EBP, guest(&c->m_Slots[i].m_hHugger))) != 0;
    };
    for (int32_t i = 0; i < c->MaxHuggerCount; i++)
        if (qualifies(i))
            m32(s.va(0xC))++;
    uint32_t n = m32(s.va(0xC));
    if (!n)
        return -1;
    uint32_t pick = RandomNext() % n;
    m32(s.va(0xC)) = 0xFFFFFFFFu;
    m32(s.va(0x18)) = pick;
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        if (!qualifies(i))
            continue;
        m32(s.va(0xC))++;
        if (m32(s.va(0xC)) == pick) {
            m32(s.va(0x10)) = (uint32_t)i;
            break;
        }
    }
    return (int32_t)m32(s.va(0x10));
}


enum : uint32_t {
    EjectHuggerVA            = 0x00025AA0,  /* eax: slot, ecx: carrier */
    GetEjectionSpotVA        = 0x00025CD0,  /* eax: out, edi: carrier; (HGOBJECT) */
    GetLandingSpotVA         = 0x00025D60,  /* ecx: carrier, esi: out; (min, max, size) */
    GHugger_DisembarkVA      = 0x0005A660,  /* eax: hugger */
    MSG_HuggerLand           = 0x3A,        /* the hugger jumps to +0x10 (a CVector) */
};

/* The landing order (0x3A) to a hugger that left its seat: through its own
 * filter, from the caller's frame. */
static void SendLand(uint32_t hug, uint32_t msg, uint32_t h, const CVector &at)
{
    m32(msg) = MSG_HuggerLand;
    m32(msg + 4) = h;
    m8(msg + 8) = 5;
    *(CVector *)XBOX_PTR(msg + 0x10) = at;
    if ((uint8_t)vcallD(hug, VS_OnFilterMessage, 4, {msg}))
        vcallD(hug, VS_OnReceiveMessage, 4, {msg});
}

/* 0x00025A40  GAlienCarrier::EjectHuggers (edi: this): the eject sound at
 * the carrier, then every seat ejects. */
static void GAlienCarrier_EjectHuggers(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_esi};                       /* push ecx: the sound handle */
    GAlienCarrier *c = carrier(self);
    uint32_t pos = vcallA(self, VS_GetPos, 0);
    uint32_t snd = (uint32_t)c->Sound_EjectId;
    if ((uint8_t)vcallD(self, VS_CanPlaySound, 4, {1}))
        gcall(GSoundSystem_PlayVA, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, s.va(8)).set(EBX, snd).set(EDI, self));
    g_eax = (uint32_t)c->MaxHuggerCount;
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        gcall(EjectHuggerVA, 0, {}, regs().set(EAX, (uint32_t)i).set(ECX, self).set(ESI, (uint32_t)i).set(EBX, snd).set(EDI, self));
        g_eax = (uint32_t)c->MaxHuggerCount;
    }
}

/* 0x00025AA0  GAlienCarrier::EjectHugger(slot) (eax: slot, ecx: this): a
 * living rider with a spot to land leaves its seat and is told to land
 * there. */
static void GAlienCarrier_EjectHugger(uint32_t self, int32_t slot)
{
    GuestFrame loc(0x44);
    GuestPush s{g_ebx, g_esi, g_edi};
    GAlienCarrier *c = carrier(self);
    uint32_t h = c->m_Slots[slot].m_hHugger.h;
    m32(s.va(0xC)) = h;
    g_eax = guest(&c->m_Slots[slot]);                       /* eax: the seat */
    if (!GObject_FromHandle(h))
        return;
    CVector &spot = *(CVector *)XBOX_PTR(s.va(0x10));
    if (!(uint8_t)gcall(GetEjectionSpotVA, 4, {h}, regs().set(EAX, s.va(0x10)).set(EDI, self).set(ESI, h).set(EBX, (uint32_t)slot)))
        return;
    gcall(RemoveHuggerVA, 4, {(uint32_t)slot}, regs().set(EBX, self).set(EDI, self).set(ESI, h));
    uint32_t hug = ObjectAt(m16(s.va(0xE)));
    SendLand(hug, s.va(0x1C), h, spot);
}

/* 0x00025B50  GAlienCarrier::DropHugger(slot) (eax: this): a rider is set
 * down on a landing spot between the drop radii (its size at 0xD8) and told
 * to land there. The slot argument is reused for its handle. */
static void GAlienCarrier_DropHugger(uint32_t self, uint32_t args)
{
    GuestFrame loc(0x44);
    GuestPush s{g_ebx, g_ebp};
    GAlienCarrier *c = carrier(self);
    int32_t slot = (int32_t)m32(args + 4);
    uint32_t h = c->m_Slots[slot].m_hHugger.h;
    m32(args + 4) = h;
    g_eax = h;
    if (!GObject_FromHandle(h))
        return;
    GuestPush e{g_esi, g_edi};
    uint32_t hug = GObject_FromHandle(h);
    m32(e.va(0x10)) = h;
    gcall(GetLandingSpotVA, 12, {fbits(c->MinDropRadius), fbits(c->MaxDropRadius), m32(hug + 0xD8)},
          regs().set(ECX, self).set(ESI, e.va(0x14)).set(EBX, self).set(EBP, (uint32_t)slot).set(EDI, h));
    gcall(RemoveHuggerVA, 4, {(uint32_t)slot}, regs().set(EBX, self).set(EBP, (uint32_t)slot).set(EDI, h));
    CVector spot = *(const CVector *)XBOX_PTR(e.va(0x14));
    SendLand(ObjectAt(m16(e.va(0x12))), e.va(0x20), h, spot);
}

/* 0x00025C30  GAlienCarrier::RemoveHugger(slot) (ebx: this): the rider
 * gets off: one rider fewer on it, its attachment destroyed, the seat
 * cleared, the hugger put at the seat's attach point, no longer the
 * carrier's child, and disembarked. */
static void GAlienCarrier_RemoveHugger(uint32_t self, uint32_t args)
{
    GuestFrame loc(0x10);
    GuestPush s{g_edi};
    GAlienCarrier *c = carrier(self);
    int32_t slot = (int32_t)m32(args + 4);
    CCarrierSlot &seat = c->m_Slots[slot];
    uint32_t h = seat.m_hHugger.h;
    g_eax = h;
    if (!h)
        return;
    GuestPush e{g_esi};
    uint32_t hug = GObject_FromHandle(h);
    m16(hug + 0xB0)--;
    m32(e.va(8)) = h;
    if (seat.m_pAttach)
        vcallD(seat.m_pAttach, VS_Destroy, 0);
    seat.m_Time = 0.0f;
    seat.m_4 = 0;
    seat.m_hHugger.h = 0;
    seat.m_pAttach = 0;
    vcallD(self, GUnitVS::GetAttachPosCRC, 8, {e.va(0xC), m32(0x00306B28 + 4 * slot)});
    vcallD(hug, VS_SetPos, 4, {e.va(0xC)});
    c->m_HuggerCount--;
    uint32_t r = gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, hug).set(EDX, 0).set(ESI, hug));
    gcall(GHugger_DisembarkVA, 0, {}, regs().set(EAX, r).set(ESI, hug));
}


enum : uint32_t {
    GSectionMgr_BlockedVA    = 0x000DD560,  /* eax: const CVector &; (mgr, HGOBJECT *out, GPhysical *, int, flags); eax = out */
    g_SectionMgr             = 0x002CC2F8,
    GfsWorld_ClipToWorldVA   = 0x000DBE80,  /* eax: world, edx: CVector &, ecx: LocationEntry *; (radius) */
    g_pfsWorld               = 0x002F6AE4,
    ClaimHuggerSlotVA        = 0x00024A10,  /* eax: carrier */
};

/* 0x00025D60  GAlienCarrier::GetLandingSpot(min, max, size) (ecx: this,
 * esi: out): a random heading and a random distance in [min, max) from the
 * carrier, clipped to the world for the size, on the ground. */
static void GAlienCarrier_GetLandingSpot(uint32_t self, uint32_t out, uint32_t args)
{
    GuestPush s{g_ecx, g_edi};                               /* push ecx: the heading */
    uint32_t pos = vcallA(self, VS_GetPos, 0);
    gcall(RandomUpTo_VA, 4, {m32(0x00207040)}, regs().set(EDI, pos));   /* 2 pi */
    mf(s.va(4)) = (float)fpop();
    float span = (float)((double)mf(args + 8) - mf(args + 4));
    gcall(RandomUpTo_VA, 4, {fbits(span)}, regs().set(EDI, pos));
    double dist = fpop() + (double)mf(args + 4);
    CVector &o = *(CVector *)XBOX_PTR(out);
    o = *(const CVector *)XBOX_PTR(pos);
    o.x = (float)(x87_fsin(mf(s.va(4))) * dist + o.x);
    o.y = (float)((double)o.y - x87_fcos(mf(s.va(4))) * dist);
    gcall(GfsWorld_ClipToWorldVA, 4, {m32(args + 0xC)}, regs().set(EAX, m32(g_pfsWorld)).set(ECX, 0).set(EDX, out).set(EDI, pos));
    const CVector v = *(const CVector *)XBOX_PTR(g_edx);
    gcall(GfsWorld_GetHeightVA, 16, {g_World(), fbits(v.x), fbits(v.y), fbits(v.z)}, regs().set(EDI, pos));
    o.z = (float)fpop();
}

/* 0x00025CD0  GAlienCarrier::GetEjectionSpot(hugger) (eax: out, edi:
 * this): up to ten landing spots between the eject radii until one the
 * hugger fits (not blocked for it); false when none. The handle slot
 * counts the tries; the hugger's size slot takes Blocked's answer. */
static uint32_t GAlienCarrier_GetEjectionSpot(uint32_t self, uint32_t out, uint32_t args)
{
    GuestPush s{g_ecx, g_ebx, g_ebp, g_esi};                 /* push ecx: the size, then Blocked's answer */
    GAlienCarrier *c = carrier(self);
    uint32_t hug = ObjectAt(m16(args + 6));
    uint32_t size = m32(hug + 0xD8);
    m32(s.va(0xC)) = size;
    m32(args + 4) = 0;
    do {
        gcall(GetLandingSpotVA, 12, {fbits(c->MinEjectRadius), fbits(c->MaxEjectRadius), size},
              regs().set(ECX, self).set(ESI, out).set(EBX, hug).set(EBP, size));
        uint32_t r = gcall(GSectionMgr_BlockedVA, 20, {m32(g_SectionMgr), s.va(0xC), hug, 2, 0},
                           regs().set(EAX, out).set(ESI, out).set(EBX, hug).set(EBP, size));
        if (!m32(r))
            return (r & ~0xFFu) | 1;
        m32(args + 4)++;
    } while ((int32_t)m32(args + 4) < 10);
    return m32(args + 4) & ~0xFFu;
}

/* 0x00025E00  GAlienCarrier::PreloadHuggers(count, class) (eax: count, ecx:
 * this): for each claimable seat a hugger of the class is created at the
 * carrier (a create message 0x16 with a free handle of the carrier's player,
 * sent to the object factory at 0x2F6AF0), takes the seat and rides. The
 * class slot is reused to build the handle. */
static void GAlienCarrier_PreloadHuggers(uint32_t self, int32_t count, uint32_t args)
{
    GuestFrame loc(0x30);
    GuestPush s{g_ebp, g_esi};
    uint32_t cls = m32(args + 4);
    if (count <= 0)
        return;
    GuestPush b{g_ebx};
    m32(b.va(0xC)) = (uint32_t)count;
    GuestPush e{g_edi};
    uint32_t msg = e.va(0x14);
    do {
        int32_t slot = (int32_t)gcall(ClaimHuggerSlotVA, 0, {}, regs().set(EAX, self).set(ESI, self).set(EBP, cls));
        if (slot == -1)
            continue;
        uint32_t factory = m32(0x002F6AF0);
        m32(msg + 4) = 0;
        m32(msg) = 0x16;                                    /* create */
        m8(msg + 8) = 0x0A;
        uint32_t player = m16(self + 0x18);
        m32(msg + 4) = m32(factory + 0x18);
        uint32_t idx = m32(0x00289E10 + 4 * player), limit = m32(0x0026B418 + 4 * player);
        m32(msg + 0xC) = cls;
        for (;;) {                                          /* the next free handle of the player's range */
            if ((int32_t)idx >= (int32_t)limit)
                idx = m32(0x0026B414 + 4 * player);
            if (!m32(0x00289E40 + 4 * idx))
                break;
            idx++;
        }
        m16(args + 6) = (uint16_t)idx;
        m16(args + 4) = (uint16_t)player;
        uint32_t h = m32(args + 4);
        m32(msg + 0x10) = h;
        *(CVector *)XBOX_PTR(msg + 0x14) = *(const CVector *)XBOX_PTR(vcallA(self, VS_GetPos, 0));
        *(CVector *)XBOX_PTR(msg + 0x20) = *(const CVector *)XBOX_PTR(vcallD(self, VS_GetRot, 0));
        uint32_t to = ObjectAt(m16(msg + 6));
        if ((uint8_t)vcallD(to, VS_OnFilterMessage, 4, {msg}))
            vcallD(to, VS_OnReceiveMessage, 4, {msg});
        gcall(AddHuggerVA, 4, {m32(msg + 0x10)}, regs().set(ESI, self).set(EBX, (uint32_t)slot).set(EDI, to).set(EBP, cls));
        uint32_t ai = vcallA(ObjectAt(m16(msg + 0x12)), VS_GetAI, 0);
        if (ai) {
            uint32_t crc = Crc32(0x0024F3E4);               /* "RidingState" */
            gcall(GStateTable_SetStateVA, 0, {}, regs().set(ECX, m32(ai + 0x78)).set(EDX, crc).set(EBX, (uint32_t)slot).set(EDI, 0x0024F3EF).set(ESI, self).set(EBP, cls));
        }
    } while (--m32(e.va(0x10)) != 0);                      /* the count's slot */
}


enum : uint32_t {
    GSectionMgr_GetHandlesVA = 0x000DD2B0,  /* edi: manager; (CZArray<HGOBJECT> &, const CVector &, float, filter, void *) */
    AvPHandleFilterVA        = 0x0002FAA0,
    GUnit_DoingNothingVA     = 0x00033220,  /* eax: unit; (GUnit *) */
    qsort_VA                 = 0x001477A0,  /* cdecl */
    HuggerCompareVA          = 0x00024F20,
    MSG_HuggerRecall         = 0x77,        /* +0xC: the carrier to board */
};

/* 0x00025800  GAlienCarrier::RecallHuggers (eax: this): the recall sound;
 * the idle huggers within the carrier's first scan radius (the player's
 * own, filter mode 9) are sorted nearest first and as many as there are
 * free seats are told to board (0x77). */
static void GAlienCarrier_RecallHuggers(uint32_t self)
{
    GuestFrame loc(0x40);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    GAlienCarrier *c = carrier(self);
    uint32_t pos = vcallA(self, VS_GetPos, 0);
    uint32_t snd = (uint32_t)c->Sound_RecallId;
    if ((uint8_t)vcallD(self, VS_CanPlaySound, 4, {1}))
        gcall(GSoundSystem_PlayVA, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, s.va(0x1C)).set(EBX, self).set(EDI, pos));
    uint32_t arr = s.va(0x20), ud = s.va(0x40);             /* the found handles; the filter's data */
    uint32_t me = c->m_Handle;
    m32(s.va(0x1C)) = me;
    m16(ud) = (uint16_t)me;
    m32(ud + 8) = me;
    m32(arr) = 0;
    m32(arr + 8) = 0;
    m32(arr + 0xC) = 0;
    m32(arr + 4) = 0;
    m32(ud + 4) = 9;
    m32(ud + 0xC) = 0;
    gcall(GSectionMgr_GetHandlesVA, 20, {arr, pos, fbits(c->ScanRadius[0]), AvPHandleFilterVA, ud},
          regs().set(EDI, m32(g_SectionMgr)).set(EAX, arr).set(EBX, self).set(ESI, 0));
    int32_t n = (int32_t)m32(arr + 4);
    uint32_t list = gcall(Heap_Alloc, 12, {g_GameHeap, (uint32_t)(4 * n), 0x10}, regs().set(EBX, self).set(ESI, 0));
    m32(s.va(0x10)) = 0;                                    /* how many qualify */
    if (!list)
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
    m32(s.va(0x14)) = m32(arr);
    for (int32_t i = 0; i < (int32_t)m32(arr + 4); i++) {
        uint32_t h = m32((i <= (int32_t)m32(arr + 4) - 1 && i >= 0) ? m32(s.va(0x14)) : arr + 0xC);
        m32(s.va(0x18)) = h;
        uint32_t hug = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject_, RTTI_GHugger_, 0});
        if (hug && (uint8_t)gcall(GUnit_DoingNothingVA, 4, {hug}, regs().set(EAX, hug).set(EBX, self).set(EBP, list).set(ESI, h).set(EDI, (uint32_t)i))) {
            m32(list + 4 * m32(s.va(0x10))) = h;
            m32(s.va(0x10))++;
        }
        m32(s.va(0x14)) += 4;
    }
    int32_t found = (int32_t)m32(s.va(0x10));
    if (found) {
        m32(g_HuggerSortOrigin) = self;
        gcall(qsort_VA, 0, {list, (uint32_t)found, 4, HuggerCompareVA}, regs().set(EBX, self).set(EBP, list).set(ESI, (uint32_t)found));
        int32_t seats = c->MaxHuggerCount - c->m_HuggerCount;
        m32(s.va(0x18)) = (uint32_t)seats;
        int32_t go = seats > found ? found : seats;
        uint32_t msg = s.va(0x30);
        for (int32_t i = 0; i < go; i++) {
            uint32_t h = m32(list + 4 * i);
            uint32_t hug = GObject_FromHandle(h);
            m32(msg + 0xC) = m32(s.va(0x1C));
            m32(msg) = MSG_HuggerRecall;
            m8(msg + 8) = 5;
            m32(msg + 4) = h;
            if ((uint8_t)vcallD(hug, VS_OnFilterMessage, 4, {msg}))
                vcallD(hug, VS_OnReceiveMessage, 4, {msg});
        }
        g_edx = 0;
    }
    if (list)
        ZFree(list);
    g_eax = m32(arr);
    if (m32(arr)) {
        g_eax = m32(m32(arr) - 4);                         /* eax ends on the block's record */
        ZFree(m32(arr));
    }
}


/* ---- GAlienCarrierAI: launches huggers at what the carrier targets ---- */

enum : uint32_t {
    GAdultAlienAI_CtorVA     = 0x0001FC20,  /* esi: this */
    GStateTable_TransitionConditionVA = 0x000E0A20, /* ecx: from, eax: condition; (table, to, priority, name) */
    GStateTable_SetTableVA   = 0x000E09A0,  /* ebx: table */
    GAvPObject_HasClearShotVA = 0x00030FE0, /* ecx: this; (HGOBJECT target, GWeapon *, HGOBJECT *) */
    GetSlotWithLiveHuggerVA  = 0x00025300,  /* ebx: carrier; (pred) */
    GetBestHuggerTargetVA    = 0x00026180,  /* edi: AI; (HGOBJECT hugger) */
    LaunchHuggerVA           = 0x00024C20,  /* eax: carrier; (slot, HGOBJECT target) */
    IsCysticallyEnhancedVA   = 0x00027220,  /* eax: unit */
    HuggableUnclaimedVA      = 0x00027240,  /* eax: unit */
    IsStandardHuggerVA       = 0x00024BC0,
    IsPraetorianHuggerVA     = 0x00024BF0,
    VT_GAlienCarrierAI       = 0x0024E494,
    GAlienCarrierAI_pCarrier = 0x180,
    GAlienCarrierAI_RangeSq  = 0x184,       /* the hugger launch's MaximumRange, squared */
    GAlienCarrierAI_MaxLaunchPerCheck = 0x188,
    GAlienCarrierAI_LaunchCheckCooldown = 0x18C,
    GAlienCarrierAI_NextCheck = 0x190,
};

/* 0x00026000  GAlienCarrierAI::GAlienCarrierAI (eax: this). The class-table
 * build registers the launch condition from the attack states; a real one
 * keeps its carrier (+0xC) and the square of the launch weapon's
 * MaximumRange (class 0x306A48's data). */
static uint32_t GAlienCarrierAI_Ctor(uint32_t self)
{
    GuestPush s{g_esi};
    gcall(GAdultAlienAI_CtorVA, 0, {}, regs().set(ESI, self));
    m32(self) = VT_GAlienCarrierAI;
    if (g_ClassTableBuild()) {
        GuestPush b{g_ebx};
        uint32_t table = m32(self + 0x78);
        gcall(GStateTable_TransitionConditionVA, 16, {table, 0x11110, 0xE1, AVPE_STR(0x00251C4C, "AttackState")},
              regs().set(EAX, 0x00026220).set(ECX, 0x00027100).set(EBX, table).set(ESI, self));
        gcall(GStateTable_TransitionConditionVA, 16, {table, 0x11110, 0xE1, AVPE_STR(0x00251C38, "CommandAttackState")},
              regs().set(EAX, 0x00026220).set(ECX, 0x000270D0).set(EBX, table).set(ESI, self));
        gcall(GStateTable_SetTableVA, 0, {}, regs().set(EBX, table).set(ESI, self));
        return self;
    }
    m32(self + GAlienCarrierAI_pCarrier) = m32(self + 0xC);
    GuestPush e{g_edi};
    uint32_t data = gcall(GetDefaultData_VA, 0, {}, regs().set(EDI, m32(0x00306A48)).set(ESI, self));
    uint32_t range = self + GAlienCarrierAI_RangeSq;
    gcall(GetDataItem_VA, 4, {range}, regs().set(EAX, data ? m32(data + 0x18) : 0).set(ECX, 4).set(EDX, AVPE_STR(0x0024F3B8, "MaximumRange")).set(EDI, range).set(ESI, self));
    mf(range) = (float)((double)mf(range) * mf(range));
    return self;
}

/* 0x00026180  GAlienCarrierAI::GetBestHuggerTarget(hugger) (edi: this): the
 * AI's special targeter, set up for that hugger (its object, as a unit,
 * owned by the hugger's AI), picks the target when it is live; the
 * targeter lets go again. The target object (or the handle 0's object). The
 * hugger argument's slot receives the target handle. */
static uint32_t GAlienCarrierAI_GetBestHuggerTarget(uint32_t ai, uint32_t args)
{
    GuestPush s{g_ebx, g_ebp, g_esi};
    uint32_t hug = ObjectAt(m16(args + 6));
    uint32_t hai = vcallD(hug, VS_GetAI, 0);
    uint32_t t = m32(ai + 0x44);                            /* pSpecialTargeter */
    m32(t + 0x34) = hug;
    m32(t + 0x38) = gcall(RTDynamicCast, 0, {hug, 0, RTTI_GAvPObject_, RTTI_GUnit_, 0}, regs().set(EBX, t).set(EBP, hai).set(ESI, hug));
    gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, m32(ai + 0x44)).set(EDX, hai).set(EBX, t).set(EBP, hai).set(ESI, hug));
    t = m32(ai + 0x44);
    if (!t || !(uint8_t)vcallA(t, VST_IsLive, 0)) {
        m32(args + 4) = 0;
    } else {
        vcallD(t, VST_RefreshTargets, 0);
        vcallA(t, VST_AcquireTarget, 12, {args + 4, 0, 1});
        g_edx = m32(args + 4);
    }
    uint32_t r = ObjectAt(m16(args + 6));
    vcallD(m32(ai + 0x44), VST_ReleaseTarget, 0);
    return r;
}

/* 0x00026220  GAlienCarrierAI::LaunchHuggerCondition(bool): never changes
 * state (false); it launches. When the carrier carries huggers and its
 * target is within range and the check is due (every LaunchCheckCooldown):
 * a huggable, unclaimed target gets one hugger (a plain one first when the
 * target is cystically enhanced, else a praetorian one first) if it has a
 * clear shot; any other target gets up to MaxLaunchPerCheck huggers, each
 * aimed at its own best target (a praetorian hugger unless the target it
 * would get is cystically enhanced). Then the targeter is the carrier's
 * again. */
static uint32_t GAlienCarrierAI_LaunchHuggerCondition(uint32_t ai)
{
    GuestFrame loc(8);
    GuestPush s{g_esi, g_edi};
    uint32_t cv = m32(ai + GAlienCarrierAI_pCarrier);
    GAlienCarrier *c = carrier(cv);
    if (c->m_HuggerCount <= 0)
        return cv & ~0xFFu;
    uint32_t h = c->m_hTarget.h;
    m32(s.va(8)) = h;
    uint32_t tgt = GObject_FromHandle(h);
    if (!tgt)
        return h & ~0xFFu;
    const CVector *p = (const CVector *)XBOX_PTR(vcallD(tgt, VS_GetPos, 0));
    double dx = (double)p->x - mf(cv + 0x40), dy = (double)p->y - mf(cv + 0x44);
    double d2 = dy * dy + dx * dx;
    uint32_t eax = FnstswAx(guest(p), d2, mf(ai + GAlienCarrierAI_RangeSq), 2);
    if (!(d2 <= (double)mf(ai + GAlienCarrierAI_RangeSq)))
        return eax & ~0xFFu;
    m32(s.va(0xC)) = m32(0x002F689C);                       /* now */
    eax = FnstswAx(eax, mf(s.va(0xC)), mf(ai + GAlienCarrierAI_NextCheck));
    if (eax & 0x4100)                                       /* not yet due (or unordered) */
        return eax & ~0xFFu;
    GuestPush b{g_ebx};
    auto slotWith = [&](uint32_t pred) {
        return (int32_t)gcall(GetSlotWithLiveHuggerVA, 4, {pred}, regs().set(EBX, cv).set(ESI, tgt).set(EDI, ai));
    };
    auto hugger = [&](int32_t slot) { return c->m_Slots[slot].m_hHugger.h; };
    if ((uint8_t)gcall(HuggableUnclaimedVA, 0, {}, regs().set(EAX, tgt).set(ESI, tgt).set(EDI, ai))) {
        bool cystic = (uint8_t)gcall(IsCysticallyEnhancedVA, 0, {}, regs().set(EAX, tgt).set(ESI, tgt).set(EDI, ai));
        int32_t slot = slotWith(cystic ? IsStandardHuggerVA : IsPraetorianHuggerVA);
        if (slot == -1)
            slot = slotWith(cystic ? IsPraetorianHuggerVA : IsStandardHuggerVA);
        if (slot != -1) {
            uint32_t hh = hugger(slot);
            m32(b.va(0xC)) = hh;
            uint32_t ho = GObject_FromHandle(hh);
            if ((uint8_t)gcall(GAvPObject_HasClearShotVA, 12, {c->m_hTarget.h, m32(ho + 0xD7C), 0},
                               regs().set(ECX, ho).set(EBX, cv).set(ESI, (uint32_t)slot).set(EDI, ai)))
                gcall(LaunchHuggerVA, 8, {(uint32_t)slot, c->m_hTarget.h}, regs().set(EAX, cv).set(EBX, cv).set(ESI, (uint32_t)slot).set(EDI, ai));
        }
    } else {
        m32(b.va(0xC)) = 0;                                 /* launched so far */
        if ((int32_t)m32(ai + GAlienCarrierAI_MaxLaunchPerCheck) > 0) {
            GuestPush e{g_ebp};
            for (;;) {
                uint32_t target = 0;
                int32_t pr = slotWith(IsPraetorianHuggerVA);
                int32_t st = slotWith(IsStandardHuggerVA);
                int32_t slot = pr;
                if (pr == -1) {
                    if (st == -1)
                        break;
                    slot = st;
                } else if (st != -1) {
                    target = gcall(GetBestHuggerTargetVA, 4, {hugger(pr)}, regs().set(EDI, ai).set(EBX, (uint32_t)st).set(EBP, (uint32_t)pr).set(ESI, 0));
                    if (!target)
                        break;
                    if ((uint8_t)gcall(IsCysticallyEnhancedVA, 0, {}, regs().set(EAX, target).set(ESI, target).set(EDI, ai).set(EBX, (uint32_t)st).set(EBP, (uint32_t)pr)))
                        slot = st;                          /* a cystic target: the plain hugger, at the same target */
                }
                if (!target) {
                    target = gcall(GetBestHuggerTargetVA, 4, {hugger(slot)}, regs().set(EDI, ai).set(EBX, (uint32_t)st).set(EBP, (uint32_t)slot).set(ESI, 0));
                    if (!target)
                        break;
                }
                gcall(LaunchHuggerVA, 8, {(uint32_t)slot, m32(target + 0x18)}, regs().set(EAX, cv).set(EBX, (uint32_t)st).set(EBP, (uint32_t)slot).set(ESI, m32(target + 0x18)).set(EDI, ai));
                if (c->m_HuggerCount <= 0)
                    break;
                uint32_t n = m32(e.va(0x10)) + 1;
                m32(e.va(0x10)) = n;
                if ((int32_t)n >= (int32_t)m32(ai + GAlienCarrierAI_MaxLaunchPerCheck))
                    break;
            }
        }
        uint32_t t = m32(ai + 0x44);
        m32(t + 0x34) = cv;
        m32(t + 0x38) = gcall(RTDynamicCast, 0, {cv, 0, RTTI_GAvPObject_, RTTI_GUnit_, 0}, regs().set(ESI, t).set(EDI, ai));
        gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, m32(ai + 0x44)).set(EDX, ai).set(ESI, t).set(EDI, ai));
    }
    mf(ai + GAlienCarrierAI_NextCheck) = (float)((double)mf(b.va(0x10)) + mf(ai + GAlienCarrierAI_LaunchCheckCooldown));
    return g_eax & ~0xFFu;
}


/* ---- GAdultAlienAI: the state table ---- */

enum : uint32_t {
    GUnitAI_CtorVA           = 0x000B3F20,  /* (this) */
    VT_GAdultAlienAI         = 0x0024CF44,
    /* state handlers (0x11110: the empty states MSVC folded: Mutate, Cocoon, HiveNode) */
    S_Empty = 0x00011110, S_Idle = 0x000270F0, S_CommandAttack = 0x000270D0, S_CommandMove = 0x000270C0,
    S_CommandGuard = 0x000270B0, S_Death = 0x000270E0, S_Knockback = 0x00027110, S_Knockdown = 0x00027120,
    S_SpreadEggs = 0x00020380,
    /* conditions */
    C_Mutate = 0x000201E0, C_Cocoon = 0x00020230, C_HiveNode = 0x00020190, C_SpreadEggs = 0x000202C0,
    C_Death = 0x000276E0, C_Knockback = 0x000B7080, C_Knockdown = 0x000B7110, C_CocoonDone = 0x00020280,
    C_CommandAttack = 0x000B7760, C_CommandMove = 0x000B76A0, C_CommandGuard = 0x000B7630,
    C_HiveNodeDone = 0x000202A0, C_SpreadEggsDone = 0x00020310,
    /* the target states' names */
    N_Idle = 0x00251C58, N_CommandAttack = 0x00251C38, N_CommandMove = 0x0024F920, N_Mutate = 0x0024F914,
    N_Cocoon = 0x0024F908, N_HiveNode = 0x0024F8F8, N_SpreadEggs = 0x0024F8E8,
};

/* One GStateTable::TransitionCondition: from `from`, when `cond` holds, go to
 * `to` (named `name`) at `prio`. */
struct Transition { uint32_t from, cond, to; uint8_t prio; uint32_t name; };

/* The adult aliens' transitions, in the original's order: what interrupts
 * idle, attacking and moving (mutate, cocoon, build a hive node, spread
 * eggs), and how those states end (death, knockback, knockdown, a new
 * command, done). */
static const Transition kAdultAlienTransitions[] = {
    {S_Idle, C_Mutate, S_Empty, 0xF0, N_Idle},
    {S_Idle, C_Cocoon, S_Empty, 0xE1, N_Idle},
    {S_Idle, C_HiveNode, S_Empty, 0xDC, N_Idle},
    {S_Idle, C_SpreadEggs, S_SpreadEggs, 0xBE, N_Idle},
    {S_CommandAttack, C_HiveNode, S_Empty, 0xDC, N_CommandAttack},
    {S_CommandAttack, C_Mutate, S_Empty, 0xF0, N_CommandAttack},
    {S_CommandMove, C_HiveNode, S_Empty, 0xDC, N_CommandMove},
    {S_CommandMove, C_Mutate, S_Empty, 0xF0, N_CommandMove},
    {S_Empty, C_Death, S_Death, 0xF1, N_Mutate},            /* mutate */
    {S_Empty, C_Knockback, S_Knockback, 0xF0, N_Mutate},
    {S_Empty, C_Knockdown, S_Knockdown, 0xF0, N_Mutate},
    {S_Empty, C_Death, S_Death, 0xF0, N_Cocoon},            /* cocoon */
    {S_Empty, C_Knockback, S_Knockback, 0xF0, N_Cocoon},
    {S_Empty, C_Knockdown, S_Knockdown, 0xF0, N_Cocoon},
    {S_Empty, C_CocoonDone, S_Idle, 0x0A, N_Cocoon},
    {S_Empty, C_Death, S_Death, 0xF0, N_HiveNode},          /* hive node */
    {S_Empty, C_Knockback, S_Knockback, 0xF0, N_HiveNode},
    {S_Empty, C_Knockdown, S_Knockdown, 0xF0, N_HiveNode},
    {S_Empty, C_CommandAttack, S_CommandAttack, 0xDC, N_HiveNode},
    {S_Empty, C_CommandMove, S_CommandMove, 0xDC, N_HiveNode},
    {S_Empty, C_CommandGuard, S_CommandGuard, 0xDC, N_HiveNode},
    {S_Empty, C_HiveNodeDone, S_Idle, 0xDC, N_HiveNode},
    {S_SpreadEggs, C_Death, S_Death, 0xF0, N_SpreadEggs},   /* spreading eggs */
    {S_SpreadEggs, C_Knockback, S_Knockback, 0xF0, N_SpreadEggs},
    {S_SpreadEggs, C_Knockdown, S_Knockdown, 0xF0, N_SpreadEggs},
    {S_SpreadEggs, C_CommandAttack, S_CommandAttack, 0xDC, N_SpreadEggs},
    {S_SpreadEggs, C_CommandMove, S_CommandMove, 0xDC, N_SpreadEggs},
    {S_SpreadEggs, C_CommandGuard, S_CommandGuard, 0xDC, N_SpreadEggs},
    {S_SpreadEggs, C_SpreadEggsDone, S_Idle, 0xDC, N_SpreadEggs},
};

/* 0x0001FC20  GAdultAlienAI::GAdultAlienAI (esi: this): GUnitAI's, the
 * defense point list (0x170) empty. The class-table build registers the
 * transitions; a real one sets flag 0x40000 at +0x4C. */
static uint32_t GAdultAlienAI_Ctor(uint32_t self)
{
    gcall(GUnitAI_CtorVA, 4, {self}, regs().set(ESI, self));
    m32(self) = VT_GAdultAlienAI;
    m32(self + 0x170) = 0;
    m32(self + 0x178) = 0;
    m32(self + 0x174) = 0;
    m32(self + 0x17C) = 0;
    g_ecx = self + 0x17C;
    if (!g_ClassTableBuild()) {
        m32(self + 0x4C) |= 0x40000;
        return self;
    }
    GuestPush b{g_ebx};
    uint32_t table = m32(self + 0x78);
    for (const Transition &t : kAdultAlienTransitions)
        gcall(GStateTable_TransitionConditionVA, 16, {table, t.to, t.prio, t.name}, regs().set(EAX, t.cond).set(ECX, t.from).set(EBX, table).set(ESI, self));
    gcall(GStateTable_SetTableVA, 0, {}, regs().set(EBX, table).set(ESI, self));
    return self;
}


/* ---- GAlienPraetorian: mutates into a queen, carrier or ravager ---- */

enum : uint32_t {
    ClassCost_VA             = 0x00050540,  /* edi: class CRC; the class's "Cost" */
    Upgrade_IsResearchedVA   = 0x00092F90,  /* esi: id, dl: local player */
    GUnit_AimingClearVA      = 0x0003F1E0,  /* eax: this */
    GUnit_ClearPickUpHandleVA = 0x0003BFC0, /* esi: this */
    VS_GetHealth             = 36,          /* st0 */
    VS_ClearTarget_          = 83,
    VS_PM_IsComputer_        = 19,          /* GPlayerManager slot 19 */
};

/* 0x00022BF0  GetWeakestPraetorian (edi: the handle list): the index of the
 * one with the least health, starting from the first one's maximum (ties
 * go to the later one); -1 for an empty list. */
static int32_t GetWeakestPraetorian(uint32_t list)
{
    GuestFrame loc(8);
    GuestPush s{g_ebx};
    int32_t n = (int32_t)m32(list + 4);
    if (!n)
        return -1;
    uint32_t first = m32(n - 1 >= 0 ? m32(list) : list + 0xC);
    GuestPush e{g_ebp, g_esi};
    m32(e.va(0xC)) = first;
    m32(e.va(0xC)) = m32(GObject_FromHandle(first) + 0x100);   /* its MaxHealth: the bar to beat */
    int32_t best = -1;
    for (int32_t i = 0; i < n; i++) {
        int32_t last = (int32_t)m32(list + 4) - 1;
        uint32_t h = m32((i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC);
        m32(e.va(0x10)) = h;
        uint32_t o = GObject_FromHandle(h);
        vcallD(o, VS_GetHealth, 0);
        double hp = fpop();
        if (hp <= (double)mf(e.va(0xC))) {
            mf(e.va(0xC)) = (float)hp;
            best = i;
        }
    }
    return best;
}

/* The class's cost against the player's resources (`fild; fxch; fcompp;
 * test ah, 5; jp`): true when the resources fall short. The cost goes
 * through the message argument's slot; eax as fnstsw leaves it. */
static bool CannotAfford(uint32_t self, uint32_t name, uint32_t args, uint32_t &eax)
{
    double res = mf(m32(self + 0xABC) + 0x190);
    uint32_t crc = Crc32(name);
    int32_t cost = (int32_t)gcall(ClassCost_VA, 0, {}, regs().set(EDI, crc).set(ECX, name + (uint32_t)strlen((const char *)XBOX_PTR(name))).set(EBX, 0).set(EBP, self));
    m32(args + 4) = (uint32_t)cost;
    eax = FnstswAx((uint32_t)cost, res, (double)cost);
    return res < (double)cost;
}

/* 0x00023200  GAlienPraetorian::OnReceiveMessage: the mutate order (0x5F;
 * +0xC: the "free" flag kept at 0xDD0, +0xD: ravager rather than carrier).
 * A player without slot 19 mutates into a queen; one with it needs the
 * research and picks a carrier (the in-game menu's 0x2A4 clear and +0xD
 * clear) or a ravager. Each needs the resources unless the flag is set.
 * Then everything stops and the mutate animation (0x28) plays. True
 * either way. Other messages go to GAdultAlien. */
static uint32_t GAlienPraetorian_OnReceiveMessage(uint32_t self, uint32_t msg, uint32_t args)
{
    uint32_t eax = 0;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    GAdultAlien *a = (GAdultAlien *)XBOX_PTR(self);
    if (m32(msg) != 0x5F)
        return gcall(GAdultAlien_OnReceiveMessageVA, 4, {msg}, regs().set(ECX, self).set(EBP, self).set(EDI, msg));
    m8(self + 0xDD0) = m8(msg + 0xC);
    uint32_t pm = a->m_pPlayerManager;
    uint32_t pick;
    if (!(uint8_t)vcallD(pm, VS_PM_IsComputer_, 0)) {
        if (CannotAfford(self, 0x00251B04, args, eax) && !m8(self + 0xDD0))   /* "GQueen" */
            return (eax & ~0xFFu) | 1;
        pick = m32(self + 0xDC8);                           /* the queen */
    } else {
        uint32_t cls = m32(self + 0x24) ? m32(m32(self + 0x24)) : 0;
        uint32_t edx = (m32(pm) & ~0xFFu) | (m16(self + 0x18) == 1);
        if (!(uint8_t)gcall(Upgrade_IsResearchedVA, 0, {}, regs().set(ESI, cls).set(EDX, edx).set(ECX, m32(self + 0x18)).set(EBX, 0).set(EBP, self).set(EDI, msg)))
            return (g_eax & ~0xFFu) | 1;
        if (!m8(m32(0x002F68E8) + 0x2A4) && !m8(msg + 0xD)) {
            if (CannotAfford(self, 0x00251AAC, args, eax) && !m8(self + 0xDD0))   /* "GAlienCarrier" */
                return (eax & ~0xFFu) | 1;
            pick = m32(self + 0xDC0);                       /* the carrier */
        } else {
            if (CannotAfford(self, 0x00251A8C, args, eax) && !m8(self + 0xDD0))   /* "GAlienRavager" */
                return (eax & ~0xFFu) | 1;
            pick = m32(self + 0xDB8);                       /* the ravager */
        }
    }
    a->MutateAlienId = pick;
    ClearMoveToInline(a);
    vcallD(self, VS_ClearTarget_, 0);
    gcall(GUnit_AimingClearVA, 0, {}, regs().set(EAX, self).set(EBP, self).set(EBX, 0));
    gcall(GUnit_ClearPickUpHandleVA, 0, {}, regs().set(ESI, self).set(EBP, self).set(EBX, 0));
    gcall(GUnit_ClearCarryVA, 0, {}, regs().set(ESI, self).set(EBP, self).set(EBX, 0));
    gcall(GUnit_ClearWaypointsVA, 0, {}, regs().set(ESI, self).set(EBP, self).set(EBX, 0));
    uint32_t mover = vcallA(self, VS_GetMover, 0);
    vcallD(mover, VS_CMover_FullStop_, 0);
    gcall(GAnimatable_RemoveOverlaysVA, 8, {self, 0}, regs().set(ESI, self).set(EBP, self).set(EBX, 0));
    uint32_t r = gcall(GAnimatable_ApplyAnimVA, 20, {0x28, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBP, self).set(EBX, 0));
    return (r & ~0xFFu) | 1;
}


enum : uint32_t {
    GPlayerManager_RemoveUnitCostsVA = 0x0005ED80, /* ecx: unit, edx: manager; (bool) */
    CRender_UnlinkVA         = 0x000DAA20,  /* eax: render */
    GInGameMenu_RefreshVA    = 0x000B9DA0,  /* ecx: menu */
    g_Pointer                = 0x002F6AEC,  /* the GAvPPointer */
    g_InGameMenu             = 0x002F68E8,
    VS_Ptr_Deselect_         = 44,          /* (HGOBJECT) */
    VS_Ptr_Select_           = 60,          /* (HGOBJECT) */
    VS_TransferTo_           = 71,          /* (HGOBJECT): hands its state to the object taking its handle */
    VS_Process               = 10,
    VS_SetFlags_             = 5,           /* (0x501502F9) */
    MSG_Create               = 0x15,
    MSG_Mutate               = 0x63,        /* +0xC: the class to become */
};

/* 0x00027460  Link the render at +0x10C into the render list (the pointer's
 * marker), unlinking it first when it waits to be relinked (flag 1 at
 * +0x150). */
static void LinkRender10C(uint32_t obj)
{
    GuestPush s{g_esi};
    uint32_t r = obj + 0x10C;
    if (m8(obj + 0x150) & 1)
        gcall(CRender_UnlinkVA, 0, {}, regs().set(EAX, r).set(ESI, r));
    CRender *c = (CRender *)XBOX_PTR(r);
    g_eax = c->m_Next;
    if (c->m_Next || c->m_Prev)
        return;
    c->m_Next = m32(g_RenderList + 4);
    g_eax = m32(g_RenderList + 4);
    if (g_eax) {
        g_ecx = c->m_Next;
        m32(g_ecx) = r;
    }
    c->m_Prev = g_RenderList;
    m32(g_RenderList + 4) = r;
}

/* 0x00023450  GAlienPraetorian::AnimTriggered: GUnit's; at the mutate
 * animation's (0x28) trigger frame (flag 0x400) it pays for the form it
 * takes (a queen only for a human player; nothing for a free mutation; the
 * local player is told when short, and it goes back to idle), then gives
 * up its handle to the cocoon of that form: its costs leave the player,
 * selection and effects go, the cocoon is created with its handle at its
 * place, told what it becomes (0x63), gets its health and state, and the
 * praetorian ends as the cocoon's child, dying. At the end of an animation
 * it destroys itself. */
static uint32_t GAlienPraetorian_AnimTriggered(uint32_t self, uint32_t args)
{
    GuestFrame loc(0x4C);
    GuestPush s{g_ebp, g_esi};
    GAdultAlien *a = (GAdultAlien *)XBOX_PTR(self);
    int anim = (int)m32(args + 4);
    uint32_t eax = gcall(GUnit_AnimTriggeredVA, 4, {(uint32_t)anim}, regs().set(ECX, self).set(EBP, self).set(ESI, (uint32_t)anim));
    if (anim != 0x28)
        return eax;
    GuestPush b{g_ebx, g_edi};
    uint32_t B = b.va(0);
    uint32_t pm = a->m_pPlayerManager;
    auto idle = [&]() {                                     /* back to idle */
        return gcall(GAnimatable_ApplyAnimVA, 20, {1, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBP, self).set(EBX, 0));
    };
    if (a->m_1C4 & 0x400) {
        uint32_t mid = a->MutateAlienId;
        bool mutate = true;
        if (mid == m32(self + 0xDC8) && (uint8_t)vcallD(pm, VS_PM_IsComputer_, 0))
            return idle();
        struct { uint32_t id, name, msg; } forms[] = {
            {m32(self + 0xDC8), 0x00251B04, 0x0024F630},     /* "GQueen", "NotEnoughForQueen_String" */
            {m32(self + 0xDB8), 0x00251A8C, 0x0024F668},     /* "GAlienRavager", "NotEnoughForRavager_String" */
            {m32(self + 0xDC0), 0x00251AAC, 0x0024F64C},     /* "GAlienCarrier", "NotEnoughForCarrier_String" */
        };
        for (int k = 0; k < 3 && mutate; k++) {
            if (a->MutateAlienId != forms[k].id)
                continue;
            uint32_t crc = Crc32(forms[k].name);
            int32_t cost = (int32_t)gcall(ClassCost_VA, 0, {}, regs().set(EDI, crc).set(ECX, forms[k].name + (uint32_t)strlen((const char *)XBOX_PTR(forms[k].name))).set(EBP, self).set(ESI, (uint32_t)anim));
            m32(args + 4) = (uint32_t)cost;
            if (!(uint8_t)gcall(GPlayerManager_SpendVA, 4, {fbits((float)cost)}, regs().set(ECX, pm).set(EBP, self).set(EDI, crc)) && !m8(self + 0xDD0)) {
                if (PlayerOf(a) == 1)
                    PlayerMessage(args + 4, forms[k].msg);
                return idle();
            }
            if (k == 0)
                vcallD(pm, 18, 4, {1});                     /* the player manager's slot 18 (1): a queen now exists */
            break;
        }
        (void)mutate;
        /* the praetorian hands over to its cocoon */
        gcall(GPlayerManager_RemoveUnitCostsVA, 4, {1}, regs().set(ECX, self).set(EDX, pm).set(EBP, self).set(EBX, 0));
        m8(self + 0x65) = 0;
        if (m8(self + 0x66)) {
            m8(self + 0x66) = 0;
            if (m8(self + 0x64)) {
                if (uint32_t fx = m32(self + 0xEC))
                    vcallA(fx, 1, 0);
                m8(self + 0x64) = 0;
            }
        }
        uint32_t me = a->m_Handle;
        uint32_t sel = (uint8_t)vcallD(self, GUnitVS::IsSelected, 0);
        m32(B + 0x18) = sel;
        if (sel)
            vcallA(m32(g_Pointer), VS_Ptr_Deselect_, 4, {me});
        m32(0x00289E40 + 4 * m16(self + 0x1A)) = 0;          /* its handle is free for the cocoon */
        m16(self + 0x1A) = 0;
        gcall(TbdStringVA, 4, {0}, regs().set(ESI, 0x0024F5E0).set(EBX, args + 4).set(EBP, self).set(EDI, me));   /* "QueenCocoon" */
        gcall(TbdStringVA, 4, {0}, regs().set(ESI, 0x0024F5D0).set(EBX, B + 0x10).set(EBP, self).set(EDI, me));   /* "RavagerCocoon" */
        gcall(TbdStringVA, 4, {0}, regs().set(ESI, 0x0024F5C0).set(EBX, B + 0x14).set(EBP, self).set(EDI, me));   /* "CarrierCocoon" */
        uint32_t cocoon;
        if (a->MutateAlienId == m32(self + 0xDC8))
            cocoon = m32(m32(args + 4) + 4);
        else if (a->MutateAlienId == m32(self + 0xDB8))
            cocoon = m32(m32(B + 0x10) + 4);
        else
            cocoon = m32(m32(B + 0x14) + 4);
        uint32_t msg = B + 0x2C;                            /* create the cocoon with this handle, here */
        m32(msg + 4) = 0;
        m32(msg) = MSG_Create;
        m8(msg + 8) = 0x0A;
        m32(msg + 0xC) = cocoon;
        m32(msg + 4) = m32(m32(0x002F6AF0) + 0x18);
        m32(msg + 0x14) = me;
        *(CVector *)XBOX_PTR(msg + 0x18) = *(const CVector *)XBOX_PTR(vcallD(self, VS_GetPos, 0));
        *(CVector *)XBOX_PTR(msg + 0x24) = *(const CVector *)XBOX_PTR(vcallD(self, VS_GetRot, 0));
        uint32_t factory = ObjectAt(m16(msg + 6));
        if ((uint8_t)vcallD(factory, VS_OnFilterMessage, 4, {msg}))
            vcallD(factory, VS_OnReceiveMessage, 4, {msg});
        uint32_t co = ObjectAt(m16(msg + 0x16));
        uint32_t m2 = B + 0x1C;                             /* what it becomes */
        m32(m2 + 0xC) = a->MutateAlienId;
        m32(m2) = MSG_Mutate;
        m8(m2 + 8) = 8;
        m32(m2 + 4) = m32(msg + 0x14);
        if ((uint8_t)vcallD(co, VS_OnFilterMessage, 4, {m2}))
            vcallD(co, VS_OnReceiveMessage, 4, {m2});
        uint32_t ptr = m32(g_Pointer);
        if (!(m8(ptr + 0x150) & 1) && (m32(args + 4) = m32(ptr + 0x110) | m32(ptr + 0x10C)) != 0) {
            gcall_at(0x0002386A, 0x00027460, 0, {}, regs().set(EAX, ptr).set(ESI, co).set(EBP, self));
            m8(m32(g_Pointer) + 0x1C0) = 1;
        }
        co = ObjectAt(m16(msg + 0x16));
        vcallD(self, VS_TransferTo_, 4, {m32(msg + 0x14)});
        uint32_t cvt = m32(co);
        mf(co + 0xFC) = a->Health;
        mf(co + 0x100) = a->MaxHealth;
        m32(co + 0x474) = m32(self + 0x474);
        gcall(m32(cvt + 4 * VS_Process), 0, {}, regs().set(ECX, co).set(EDX, cvt).set(ESI, co).set(EBP, self));
        vcallA(self, VS_SetFlags_, 4, {0x501502F9});
        gcall(GObject_SetParentVA, 0, {}, regs().set(EAX, self).set(EDX, co).set(ESI, co).set(EBP, self));
        if (m32(B + 0x18)) {
            vcallD(m32(g_Pointer), VS_Ptr_Select_, 4, {m32(msg + 0x14)});
            uint32_t mm = m32(0x002F6990);
            if (!mm || !m8(mm + 0x25D))
                gcall(GInGameMenu_RefreshVA, 0, {}, regs().set(ECX, m32(g_InGameMenu)).set(ESI, co).set(EBP, self));
        }
        m8(self + 0x26D) = 1;
        m32(self + 0xB8) = 0;
    }
    eax = (uint32_t)a->m_1C4;
    if (a->m_1C4 < 0)
        eax = vcallD(self, VS_Destroy, 0);
    return eax;
}


/* ---- smaller pieces: angle helpers, AI attach, gather trigger, upgrade menu ---- */

enum : uint32_t {
    CRT_fmodVA               = 0x00151FB2,  /* fmod(st(1), st(0)) -> st(0) */
    GObjectAI_AttachVA       = 0x0007E2D0,  /* ecx: this; (GPosRot *) */
    DefensePointArray_AddVA  = 0x000C2930,  /* ebx: array; (GAIDefensePoint *) */
    GObject_SearchNextVA     = 0x000D7A20,  /* the next object of the search set up in the globals */
    GTrigger_InitVA          = 0x000A0210,  /* eax: this */
    GAvPMenu_CtorVA          = 0x000BA290,  /* eax: this */
    GMenuListBox_GetVA       = 0x000E5250,  /* eax: list box; (index) */
    RefreshSelectingListsVA  = 0x0008EFE0,  /* (GAlienUpgradeMenu *) */
    GMenu_DisplayMenuVA      = 0x000E6E90,  /* ecx: this; (GMenu *) */
    RTTI_GPosRotAI_          = 0x0027E72C,
    RTTI_GAdultAlien_        = 0x002827B4,
    RTTI_GAIDefensePoint_    = 0x00284B18,
    Search_Start = 0x00289E08, Search_Next = 0x00289E04, Search_Flags = 0x00289E00,
    Search_Player = 0x00289DF8, Search_Class = 0x00289DFC, g_SearchRoot = 0x0027CF60,
};

static double Fmod(double a, double b)
{
    fpush(a);
    fpush(b);
    gcall(CRT_fmodVA, 0, {});
    return fpop();
}
static const float c_TwoPi = 6.28318548f;                   /* 0x2070CC */

/* An angle into [0, 2 pi): fmod, plus 2 pi when negative (`fcom 0; test ah,
 * 5; jp`); eax as fnstsw leaves it (one value loaded). */
static double WrapTwoPi(double a, uint32_t &eax)
{
    double r = Fmod(a, (double)mf(0x002070CC));
    eax = FnstswAx(g_eax, r, (double)mf(0x00251EF8), 1);  /* eax's high half: what fmod left */
    if (r < (double)mf(0x00251EF8))
        r += (double)mf(0x002070CC);
    return r;
}

/* 0x000272C0  AngleRange(a, b, float *lo) (esi: float *hi): a - b and
 * a + b, each wrapped into [0, 2 pi). */
static uint32_t AngleRange(uint32_t args, uint32_t hi)
{
    float a = mf(args + 4), b = mf(args + 8);
    uint32_t eax = g_eax;
    double lo = WrapTwoPi((double)a - b, eax);
    eax = m32(args + 0xC);
    mf(m32(args + 0xC)) = (float)lo;
    mf(hi) = (float)WrapTwoPi((double)a + b, eax);
    return eax;
}

/* 0x00027320  Heading(from (eax), to (ecx)): the heading from `to` towards
 * `from`, atan2(dx, -dy), in [0, 2 pi) (st0). */
static double HeadingBetween(uint32_t a, uint32_t b)
{
    GuestPush s{g_ecx};
    double dx = (double)mf(a) - mf(b), dy = (double)mf(a + 4) - mf(b + 4);
    double h = (double)x87_fpatan(dx, -dy);
    mf(s.va(0)) = (float)h;
    uint32_t eax = a;
    double r = WrapTwoPi(h, eax);
    g_eax = eax;
    return r;
}

/* 0x00020050  GAdultAlienAI::Attach(obj): GObjectAI's; the unit (0xB4) and
 * the alien (0x160) it drives; when its player manager has defense points
 * (+0x4E0, flag 0x11D) the player's GAIDefensePoints go into the list at
 * 0x170. */
static void GAdultAlienAI_Attach(uint32_t ai, uint32_t obj)
{
    GuestPush s{g_ebx, g_esi, g_edi};
    gcall(GObjectAI_AttachVA, 4, {obj}, regs().set(ECX, ai).set(ESI, ai).set(EDI, obj));
    uint32_t u = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GPosRotAI_, RTTI_GUnit_, 0}, regs().set(EBX, 0).set(ESI, ai).set(EDI, obj));
    m32(ai + 0xB4) = u;
    if (m32(m32(u + 0xABC) + 0x4E0))
        m8(ai + 0x11D) = 1;
    m32(ai + 0x160) = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GPosRotAI_, RTTI_GAdultAlien_, 0}, regs().set(EBX, 0).set(ESI, ai).set(EDI, obj));
    if (!m8(ai + 0x11D))
        return;
    uint32_t key = Crc32(0x002515F8);                       /* "GAIDefensePoint" */
    m32(Search_Start) = m32(g_SearchRoot);
    m32(Search_Next) = 0;
    m32(Search_Flags) = 0;
    m32(Search_Flags) = 1;                                  /* the player (always: a word is never -1) */
    m16(Search_Player) = m16(ai + 0x18);
    if (key != 0xFFFFFFFFu) {
        m32(Search_Flags) |= 2;
        m32(Search_Class) = key;
    }
    for (;;) {
        uint32_t o = gcall(GObject_SearchNextVA, 0, {}, regs().set(EBX, 0).set(ESI, ai).set(EDI, obj).set(ECX, key));
        uint32_t dp = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject_, RTTI_GAIDefensePoint_, 0}, regs().set(ESI, ai).set(EDI, obj));
        if (!dp)
            break;
        gcall(DefensePointArray_AddVA, 4, {dp}, regs().set(EBX, ai + 0x170).set(ESI, ai).set(EDI, obj));
    }
}

/* 0x000B2A50  GAlienGatherTrigger::Init: GTrigger's, two registrations,
 * then the gatherer's handle from its object (+0x14). */
static void GAlienGatherTrigger_Init(uint32_t self)
{
    GuestPush s{g_esi};
    gcall(GTrigger_InitVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    gcall_at(0x000B2A60, 0x0009F8A0, 4, {self}, regs().set(ESI, self));
    gcall_at(0x000B2A66, 0x0009F810, 4, {self}, regs().set(ESI, self));
    g_eax = m32(self + 0x254);
    if (g_eax) {
        g_eax = m32(g_eax + 0x14);
        m32(self + 0x258) = g_eax;
    }
}

/* 0x000B2D60  GAlienGatherTrigger::FindAQueen (esi: this): the last queen of
 * player 1 the search finds (hQueen 0x24C). */
static void GAlienGatherTrigger_FindAQueen(uint32_t self)
{
    uint32_t cls = m32(0x003055A0);                         /* the GQueen class key */
    m32(Search_Start) = m32(g_SearchRoot);
    m32(Search_Next) = 0;
    m32(Search_Flags) = 5;
    m16(Search_Player) = 1;
    if (cls != 0xFFFFFFFFu) {
        m32(Search_Flags) = 7;
        m32(Search_Class) = cls;
    }
    for (uint32_t o; (o = gcall(GObject_SearchNextVA, 0, {}, regs().set(ESI, self))) != 0;)
        m32(self + 0x24C) = m32(o + 0x18);
}

/* 0x0008EF90  GAlienUpgradeMenu::GAlienUpgradeMenu (esi: this): GAvPMenu's;
 * a real one needs the alien tech tree, fills its lists and focuses the
 * passenger list's first item (0x278). */
static uint32_t GAlienUpgradeMenu_Ctor(uint32_t self)
{
    gcall(GAvPMenu_CtorVA, 0, {}, regs().set(EAX, self).set(ESI, self));
    m32(self) = 0x0022F80C;
    if (g_ClassTableBuild())
        return self;
    if (!(m32(m32(g_pfsWorld) + 0x78) + 0x1A0))
        gcall(vbail, 0, {AVPE_STR(0x0022F97C, "Must have an alien tech tree!\n")});
    gcall(RefreshSelectingListsVA, 4, {self}, regs().set(ESI, self));   /* ends in a virtual tail call that pops it */
    m32(self + 0x278) = gcall(GMenuListBox_GetVA, 4, {0}, regs().set(EAX, m32(self + 0x2B0)).set(ESI, self));
    return self;
}


enum : uint32_t {
    GUnit_GetDwimIndexVA     = 0x00031BB0,  /* ecx: this; (CZArray<HGOBJECT> *, HGOBJECT &) */
    VS_CanDrag_              = 159,
    VS_IsEnemyOf_            = 77,          /* (HGOBJECT, bool) */
    g_ClassKey_306960        = 0x00306960,  /* a class key: what a drag picks up (dwim 3) */
    g_ClassKey_30693C        = 0x0030693C,  /* the queen class key */
};

/* 0x0001F410  GAdultAlien::GetDwimIndex(list, out): the "do what I mean"
 * order for the first fitting object in the list (out = it):
 * 3 drag (a pick-up-able object of class *0x306960, or a huggable unit not
 * yet hugged, dying or carried, when the alien can drag), 9 spread eggs
 * (a queen with eggs out, for a non-queen alien carrying nothing), 2 an
 * unclaimed huggable or hugged unit, 1 a huggable unit of player 9,
 * 4 board a GDecorDropShip as a queen. Else GUnit's. */
static uint32_t GAdultAlien_GetDwimIndex(uint32_t self, uint32_t list, uint32_t out)
{
    GuestFrame loc(0x18);
    GuestPush s{g_ebp, g_esi, g_edi};
    uint32_t B = s.va(0);
    uint32_t fd = B + 0x14;                                 /* AvPHandleFilter's data */
    int32_t n = (int32_t)m32(list + 4);
    m32(B + 0x10) = (uint32_t)n;
    m16(fd) = m16(self + 0x18);
    m32(fd + 4) = 0;
    m32(fd + 8) = m32(self + 0x18);
    m32(fd + 0xC) = 0;
    for (int32_t i = 0; i < n; i++) {
        int32_t last = (int32_t)m32(list + 4) - 1;
        uint32_t h = m32((i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC);
        m32(out) = h;
        m32(B + 0xC) = h;
        uint32_t o = GObject_FromHandle(h);
        if (!o)
            continue;
        m32(fd + 4) = 0x2000001D;
        if ((uint8_t)vcallD(self, VS_CanDrag_, 0, {}) &&
            (uint8_t)gcall(AvPHandleFilterVA, 4, {m32(out)}, regs().set(ECX, fd).set(ESI, o).set(EDI, self).set(EBP, (uint32_t)i))) {
            if ((uint8_t)vcallD(o, VS_IsDerivedFromClassId, 4, {m32(g_ClassKey_306960)}))
                return 3;
            if (!m32(self + 0x250) && (uint8_t)vcallD(o, VS_IsDerivedFromClassId, 4, {m32(g_ClassKey_30693C)}) &&
                !(uint8_t)vcallD(self, VS_IsDerivedFromClassId, 4, {m32(g_ClassKey_30693C)}) && m32(o + 0xDB4))
                return 9;
        }
        uint32_t u = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject_, RTTI_GUnit_, 0}, regs().set(ESI, o).set(EDI, self).set(EBP, (uint32_t)i));
        if (!u)
            continue;
        if (m8(u + 0x26A) && !m8(u + 0x8A2)) {
            if ((uint8_t)vcallD(self, VS_CanDrag_, 0, {}) && !m8(u + 0x26C) && !m8(u + 0x26D) && !m32(u + 0x248))
                return 3;
            return 2;
        }
        if (m8(u + 0x26C))
            return 2;
        if (m16(u + 0x18) == 9 && (uint8_t)gcall(GUnit_IsHuggableVA, 0, {}, regs().set(ESI, u).set(EDI, self).set(EBP, (uint32_t)i)))
            return 1;
        if ((uint8_t)vcallD(u, VS_IsEnemyOf_, 8, {m32(self + 0x18), 0}))
            continue;
        uint32_t key = Crc32(0x0024F944);                   /* "GDecorDropShip" */
        if ((uint8_t)vcallD(u, VS_IsDerivedFromClassId, 4, {key}) &&
            (uint8_t)vcallA(self, VS_IsDerivedFromClassId, 4, {m32(g_ClassKey_30693C)}))
            return 4;
    }
    return gcall(GUnit_GetDwimIndexVA, 8, {list, out}, regs().set(ECX, self).set(EDI, self));
}


/* 0x0001F9C0  GAdultAlien::ProcessMaterials: GUnit's; an alien with a
 * material block draws through it: a copy of its material (0x3E0, 0x5C
 * bytes) with flag 0x20000000 off, then four extra passes (+0x5C, +0xB8,
 * +0x114, +0x170: the settings at 0x306A24..30, the textures resolved once
 * from the fixup keys at 0x306A34..40 and cached at 0x2F6AFC..B08). The
 * render uses the block (0x98). */
static void GAdultAlien_ProcessMaterials(uint32_t self)
{
    GuestPush s{g_ebx};
    gcall_at(0x0001F9C8, 0x00046640, 0, {}, regs().set(ECX, self).set(EBX, self));
    uint32_t blk = m32(self + 0xD80);
    g_eax = blk;
    if (!blk)
        return;
    GuestPush e{g_ebp, g_esi, g_edi};
    uint32_t mgr = m32(TbdFixupMgr_Current);
    uint32_t tex[4];
    for (int k = 0; k < 4; k++) {
        tex[k] = m32(0x002F6AFC + 4 * k);
        if (!tex[k]) {
            uint32_t key = m32(0x00306A34 + 4 * k);
            tex[k] = m32(gcall(HashFind_VA, 0, {}, regs().set(EAX, m32(mgr + 4) + 12 * (m32(mgr) & key)).set(ECX, m32(mgr + 4)).set(EDI, key).set(ESI, mgr).set(EBX, self)));
            m32(0x002F6AFC + 4 * k) = tex[k];
        }
    }
    std::memcpy(gp(blk), gp(self + 0x3E0), 0x17 * 4);
    m32(blk + 8) &= ~0x20000000u;
    m32(blk + 0x64) = 0x20;
    m32(blk + 0xC0) = 0x20;
    m32(blk + 0x11C) = 0x20;
    m32(blk + 0x178) = 0x20000020;
    for (int k = 0; k < 4; k++)
        m32(blk + 0x5C + 0x5C * k) = m32(0x00306A24 + 4 * k);
    for (int k = 0; k < 4; k++)
        m32(blk + 0x60 + 0x5C * k) = 0;
    for (int k = 0; k < 4; k++)
        m32(blk + 0x9C + 0x5C * k) = tex[k];
    m32(self + 0x98) = blk;
    g_eax = g_ecx = g_edx = blk;
}


/* 0x000825B0  GAlienSpore::Process: the spore's death time (0x3C) can be
 * pushed out: to now + the extension (0x40) when that is later, and by the
 * horde boost ((0x48 - 0x44) * HordeFactor + 0x44); never past now +
 * MaxLifetime. The boosts are consumed. Once the time is up, or its owner's
 * 0x2E0 (its death timer) is set, it destroys itself (true). */
static uint32_t GAlienSpore_Process(uint32_t self)
{
    double now = g_GameTime();
    float &age = mf(self + 0x3C);
    if ((double)mf(self + 0x40) > 0.0 && ((double)age - now) < (double)mf(self + 0x40))
        age = (float)(now + (double)mf(self + 0x40));
    if ((double)mf(self + 0x48) > 0.0)
        age = (float)(((double)mf(self + 0x48) - mf(self + 0x44)) * mf(self + 0x38) + mf(self + 0x44) + age);
    double cap = now + (double)mf(self + 0x34);
    if (cap < (double)age)
        age = (float)cap;
    m32(self + 0x40) = 0;
    m32(self + 0x44) = 0;
    m32(self + 0x48) = 0;
    uint32_t eax = FnstswAx(0, now, age);
    if (now < (double)age || (now != now)) {                /* not yet (fcomp; test ah, 1): */
        double o = mf(m32(self + 0xC) + 0x2E0);             /* it lives on until its owner's 0x2E0 is set */
        eax = FnstswAx(eax, o, (double)mf(0x00251EF8));
        g_edx = m32(self + 0xC);
        if (!(o > 0.0))
            return eax & ~0xFFu;
    }
    eax = vcallA(self, VS_Destroy, 0);
    return (eax & ~0xFFu) | 1;
}


/* ---- GAdultAlienAI: spreading the queen's eggs ---- */

enum : uint32_t {
    CRT_randVA               = 0x001475B7,
    CCommandMoveMessage_CtorVA = 0x00014150, /* eax: this, ecx: const CVector &; (int) */
    CMsgDeque_QueueVA        = 0x00079400,  /* eax: deque; (CMessage *) */
    GQueen_NearEggSpot_      = 0x0008D920,  /* eax: queen, edi: CVector *; al: the spot is too near the queen */
    EggSpotFree_             = 0x00061D20,  /* edx: CVector *; al */
    PickupEggInZoneVA        = 0x000207D0,  /* (GAdultAlienAI *, GQueen *) */
    MSG_DropLoad             = 0x42,
    MSG_SpreadEggs           = 0x7B,
};

/* The carrier walks to `at` and is told (through its AI's queue, when it
 * has one) to put the egg down there (0x42) and go on spreading the
 * queen's eggs (0x7B); spread is where the 0x7B message is built. */
static void SendEggOrders(uint32_t ai, uint32_t B, uint32_t at, uint32_t spread)
{
    uint32_t unit = m32(ai + 0xB4);
    gcall(CCommandMoveMessage_CtorVA, 4, {0}, regs().set(EAX, B + 0x4C).set(ECX, at).set(EBP, ai));
    gcall(GUnit_SendCommandVA, 4, {B + 0x4C}, regs().set(EAX, unit).set(EBP, ai));
    uint32_t uai = m32(m32(ai + 0xB4) + 0x29C);
    m32(B + 0x1C) = MSG_DropLoad;
    m8(B + 0x24) = 5;
    m32(B + 0x20) = 0;
    if (uai)
        gcall(CMsgDeque_QueueVA, 4, {B + 0x1C}, regs().set(EAX, uai + 0x58).set(ECX, B + 0x1C).set(EBP, ai));
    m32(spread + 0xC) = m32(m32(ai + GAdultAlienAI_pAlien) + 0xD84);
    uai = m32(m32(ai + 0xB4) + 0x29C);
    m32(spread) = MSG_SpreadEggs;
    m8(spread + 8) = 8;
    m32(spread + 4) = 0;
    if (uai)
        gcall(CMsgDeque_QueueVA, 4, {spread}, regs().set(EAX, uai + 0x58).set(ECX, spread).set(EBP, ai));
}

/* CRT rand() scaled: rand * (1 / 32767) * scale, as the x87 does it. */
static double RandScaled(uint32_t slot, double scale)
{
    int32_t r = (int32_t)gcall(CRT_randVA, 0, {});
    m32(slot) = (uint32_t)r;
    return (double)r * mf(0x00251F64) * scale;
}

/* 0x00020380  GAdultAlienAI::SpreadEggsState (every 2 s while the state is
 * settled): without an egg in hand it picks one up near the queen
 * (PickupEggInZone, again in 5 s). With one: at defense points (when the
 * player has them and their upgrade is researched) the first point with
 * fewer than five eggs within 3 gets it; otherwise a random spot within
 * SpreadEggRadius of the queen (beyond her size), clipped to the world, not
 * too near her and free (or every third try regardless) gets it. The egg
 * is marked AIIgnore at a defense point. */
static void GAdultAlienAI_SpreadEggsState(uint32_t ai)
{
    GuestFrame loc(0x6C);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t B = s.va(0);
    uint32_t table = m32(ai + 0x78);
    g_eax = table;
    if (m32(table + 0x38))
        return;
    g_eax = FnstswAx(table, mf(ai + 0x164), g_GameTime());
    if ((double)mf(ai + 0x164) > g_GameTime())             /* not yet */
        return;
    uint32_t alien = m32(ai + GAdultAlienAI_pAlien);
    uint32_t qh = m32(alien + 0xD84);
    uint32_t queen = GObject_FromHandle(qh);
    m32(B + 0x10) = qh;
    *(CVector *)XBOX_PTR(B + 0x1C) = *(const CVector *)XBOX_PTR(vcallD(queen, VS_GetPos, 0));
    uint32_t unit = m32(ai + 0xB4);
    if (!m32(unit + 0x250)) {                               /* nothing in hand: fetch an egg */
        gcall(PickupEggInZoneVA, 8, {ai, queen}, regs().set(EBX, 0).set(EBP, ai).set(ESI, queen).set(EDI, unit));
        mf(ai + 0x164) = (float)((double)g_GameTime() + mf(0x00251FF0));
        return;
    }
    if (m8(ai + 0x11D) && m8(ai + 0x16C)) {                 /* defense points */
        if ((uint8_t)gcall(Upgrade_IsResearchedVA, 0, {}, regs().set(ESI, m32(g_ClassKey_306960)).set(EDX, g_edx & ~0xFFu).set(EBX, 0).set(EBP, ai).set(EDI, unit))) {
            uint32_t arr = B + 0x2C, fd = B + 0x3C;
            uint32_t me = m32(ai + 0x18);
            m16(fd) = (uint16_t)me;
            m32(fd + 8) = me;
            m32(fd + 4) = 0x60059;
            m32(fd + 0xC) = 0;
            uint32_t ch = m32(unit + 0x250);
            m32(arr) = 0;
            m32(arr + 8) = 0;
            m32(arr + 4) = 0;
            m32(arr + 0xC) = 0;
            m32(B + 0x10) = ch;
            m32(B + 0x10) = gcall(RTDynamicCast, 0, {GObject_FromHandle(ch), 0, RTTI_GObject_, RTTI_GUnit_, 0}, regs().set(EBP, ai).set(ESI, queen).set(EDI, unit));
            for (int32_t i = 0; i < (int32_t)m32(ai + 0x174); i++) {
                m32(arr + 4) = 0;
                int32_t last = (int32_t)m32(ai + 0x174) - 1;
                uint32_t dp = m32((i <= last && i >= 0) ? m32(ai + 0x170) + 4 * i : ai + 0x17C);
                *(CVector *)XBOX_PTR(B + 0x1C) = *(const CVector *)XBOX_PTR(gcall(GAIDefensePoint_GetRandomPosVA, 0, {}, regs().set(ESI, dp).set(EBX, (uint32_t)i).set(EBP, ai)));
                gcall(GSectionMgr_GetHandlesVA, 20, {arr, B + 0x1C, 0x40400000, AvPHandleFilterVA, fd},
                      regs().set(EDI, m32(g_SectionMgr)).set(EBX, (uint32_t)i).set(EBP, ai).set(ESI, dp));
                if ((int32_t)m32(arr + 4) < 5) {
                    SendEggOrders(ai, B, B + 0x1C, B + 0x1C);
                    if (m32(B + 0x10))
                        m32(m32(B + 0x10) + 0xA90) = 1;     /* the egg: AIIgnore */
                    break;
                }
            }
            if (m32(arr)) {
                g_eax = m32(m32(arr) - 4);
                ZFree(m32(arr));
            }
        }
        m8(ai + 0x16C) = 0;
        return;
    }
    /* a random spot around the queen */
    float r = mf(alien + 0xDA4);                            /* SpreadEggRadius */
    m32(B + 0x10) = m32(queen + 0xD8);                      /* the queen's size */
    mf(B + 0x18) = (float)((double)r + r);
    mf(B + 0x14) = (float)RandScaled(B + 0x14, mf(B + 0x18));
    double x = RandScaled(B + 0x18, mf(B + 0x10));
    x = ((x + x - mf(B + 0x10)) - mf(alien + 0xDA4) + mf(B + 0x14)) + mf(B + 0x1C);
    mf(B + 0x1C) = (float)x;
    mf(B + 0x14) = (float)((double)mf(alien + 0xDA4) + mf(alien + 0xDA4));
    mf(B + 0x14) = (float)RandScaled(B + 0x18, mf(B + 0x14));
    double y = RandScaled(B + 0x18, mf(B + 0x10));
    y = ((y + y - mf(B + 0x10)) - mf(alien + 0xDA4) + mf(B + 0x14)) + mf(B + 0x20);
    mf(B + 0x20) = (float)y;
    gcall(GfsWorld_ClipToWorldVA, 4, {0x40000000}, regs().set(EAX, m32(g_pfsWorld)).set(ECX, 0).set(EDX, B + 0x1C).set(EBP, ai).set(ESI, queen));
    if (!(uint8_t)gcall(GQueen_NearEggSpot_, 0, {}, regs().set(EAX, queen).set(EDI, B + 0x1C).set(EBP, ai).set(ESI, queen))) {
        if ((uint8_t)gcall(EggSpotFree_, 0, {}, regs().set(EDX, B + 0x1C).set(EBP, ai).set(ESI, queen).set(EDI, B + 0x1C)) || m32(ai + 0x168) == 2)
            SendEggOrders(ai, B, B + 0x1C, B + 0x3C);
        uint32_t n = m32(ai + 0x168) + 1;
        m32(ai + 0x168) = n;
        if ((int32_t)n > 2)
            m32(ai + 0x168) = 0;
    }
    m8(ai + 0x16C) = 1;
    mf(ai + 0x164) = (float)((double)g_GameTime() + mf(0x00251F34));
}


/* 0x000207D0  GAdultAlienAI::PickupEggInZone(ai, queen): counts the eggs
 * (class *0x306A44) of the player's object list inside the square of
 * SpreadEggRadius around the queen; enough of them (SpreadEggMaxCount):
 * wait 10 s (true). Otherwise the first live, idle egg the queen allows is
 * picked up (0x60047) and spreading goes on (0x7B, queued); true. False
 * when there is none. The ai argument's slot holds the egg's handle. */
static uint32_t PickupEggInZone(uint32_t args)
{
    GuestFrame loc(0x24);
    uint32_t ai = m32(args + 4), queen = m32(args + 8);
    const CVector *qp = (const CVector *)XBOX_PTR(vcallA(queen, VS_GetPos, 0));
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t B = s.va(0);
    *(CVector *)XBOX_PTR(B + 0x24) = *qp;
    uint32_t alien = m32(ai + GAdultAlienAI_pAlien);
    uint32_t node = m32(m32(m32(ai + 0xB4) + 0xABC) + 0x4E4);
    m32(args + 4) = 0;                                      /* the egg found */
    m32(B + 0x10) = 0;                                      /* eggs in the zone */
    for (uint32_t o = m32(node + 4); o;) {
        if ((uint8_t)vcallA(o, VS_IsDerivedFromClassId, 4, {m32(0x00306A44)})) {
            *(CVector *)XBOX_PTR(B + 0x14) = *(const CVector *)XBOX_PTR(vcallD(o, VS_GetPos, 0));
            double R = mf(alien + 0xDA4);
            double qx = mf(B + 0x24), qy = mf(B + 0x28), px = mf(B + 0x14), py = mf(B + 0x18);
            if (qx - R < px && qx + R > px && qy - R < py && qy + R > py)
                m32(B + 0x10)++;
            uint32_t t = 0;
            if (!m32(args + 4) && !(uint8_t)(t = vcallD(o, VS_IsTerminal, 0)) &&
                (uint8_t)gcall(GUnit_DoingNothingVA, 4, {o}, regs().set(EAX, t).set(ESI, o).set(EBX, node).set(EBP, ai)) &&
                (uint8_t)gcall(GQueen_NearEggSpot_, 0, {}, regs().set(EAX, queen).set(EDI, B + 0x14).set(ESI, o).set(EBX, node).set(EBP, ai)))
                m32(args + 4) = m32(o + 0x18);
        }
        node = m32(node + 0xC);
        if (!node)
            break;
        o = m32(node + 4);
    }
    uint32_t egg = m32(args + 4);
    if ((int32_t)m32(B + 0x10) >= (int32_t)m32(alien + 0xDA8)) {   /* SpreadEggMaxCount: enough here, wait 10 s */
        mf(ai + 0x164) = (float)((double)g_GameTime() + mf(0x00251FF4));
        return (alien & ~0xFFu) | 1;
    }
    if (!egg)
        return alien & ~0xFFu;
    uint32_t m = B + 0x24;
    m32(m) = 0x60047;                                       /* pick it up */
    m8(m + 8) = 5;
    m32(m + 4) = 0;
    m32(m + 0xC) = egg;
    gcall(GUnit_SendCommandVA, 4, {m}, regs().set(EAX, alien).set(EDX, m).set(EBP, ai).set(EDI, egg));
    alien = m32(ai + GAdultAlienAI_pAlien);
    uint32_t uai = m32(alien + 0x29C);
    uint32_t m2 = B + 0x14;
    m32(m2) = MSG_SpreadEggs;
    m8(m2 + 8) = 8;
    m32(m2 + 4) = 0;
    m32(m2 + 0xC) = m32(alien + 0xD84);
    uint32_t eax = uai;
    if (uai)
        eax = gcall(CMsgDeque_QueueVA, 4, {m2}, regs().set(EAX, uai + 0x58).set(ECX, m2).set(EBP, ai).set(EDI, egg));
    return (eax & ~0xFFu) | 1;
}


/* 0x00022890  GPredAlien::OnVampiricGrowth: the mutate skin effect at its
 * position, turned to its heading; the slime effect at its centre, turned
 * as it is; the mutate sound at the centre; then the vampiric growth: each
 * level gained attaches the next spines, and the health it awards is
 * accumulated. */
static void GPredAlien_OnVampiricGrowth(uint32_t self)
{
    GuestFrame loc(0x20);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t B = s.va(0);
    GPredAlien *p = predalien(self);
    gcall(GPhysical_GetCenterPosVA, 0, {}, regs().set(ESI, self).set(EDI, B + 0x24).set(EBP, self));
    if (p->pMutateSkinFX) {
        uint32_t fx = gcall(GObject_CreateFromFillVA, 8, {p->pMutateSkinFX, 0}, regs().set(EBP, self));
        uint32_t fvt = m32(fx);
        uint32_t pos = vcallD(self, VS_GetPos, 0);
        gcall(m32(fvt + 4 * VS_SetPos), 4, {pos}, regs().set(ECX, fx).set(EDI, fvt).set(ESI, fx).set(EBP, self));
        *(CVector *)XBOX_PTR(B + 0x18) = *(const CVector *)XBOX_PTR(vcallA(fx, VS_GetRot, 0));
        m32(B + 0x20) = m32(vcallD(self, VS_GetRot, 0) + 8);
        vcallD(fx, VS_SetRot, 4, {B + 0x18});
    }
    if (p->pMutateSlimeFX) {
        uint32_t fx = gcall(GObject_CreateEmbeddedVA, 8, {p->pMutateSlimeFX, self}, regs().set(EBP, self));
        vcallD(fx, VS_SetPos, 4, {B + 0x24});
        uint32_t fvt = m32(fx);
        uint32_t rot = vcallD(self, VS_GetRot, 0);
        gcall(m32(fvt + 4 * VS_SetRot), 4, {rot}, regs().set(ECX, fx).set(EDI, fvt).set(ESI, fx).set(EBP, self));
    }
    if (uint32_t snd = (uint32_t)p->Sound_MutateId)
        gcall(GSoundSystem_PlayVA, 8, {m32(0x002F6834), B + 0x24}, regs().set(ECX, snd).set(ESI, B + 0x14).set(EBP, self));
    gcall(GUnit_DoVampiricGrowthVA, 0, {}, regs().set(ESI, self).set(EBX, B + 0x14).set(EDI, B + 0x10).set(EBP, self));
    for (int32_t n = (int32_t)m32(B + 0x10); n > 0; n--) {
        p->GrowthLevel++;
        gcall(AttachSpinesVA, 8, {self, (uint32_t)p->GrowthLevel}, regs().set(EBP, self).set(ESI, (uint32_t)n).set(EDI, (uint32_t)p->GrowthLevel));
    }
    p->AccumulatedGrowthHP = (float)((double)mf(B + 0x14) + p->AccumulatedGrowthHP);
}


/* The class's "Cost" from its default data (0 when it has none). */
static int32_t DefaultCost(uint32_t name, uint32_t out)
{
    uint32_t key = Crc32(name);
    m32(out) = 0;
    uint32_t data = gcall(GetDefaultData_VA, 0, {}, regs().set(EDI, key));
    if (data && m32(data + 0x18))
        gcall(GetDataItem_VA, 4, {out}, regs().set(EAX, m32(data + 0x18)).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")).set(EDI, key));
    return (int32_t)m32(out);
}

/* 0x00022C90  GAlienPraetorian::DistributeMutate(msg): the mutate order for
 * the selected praetorians (the pointer's selection, their objects at
 * +0xA8). A player without slot 19 makes one queen, of the weakest, if it
 * can pay (a non-local player always can). Otherwise the form must be
 * researched (the table at [0x2F6950]+0x38: class key, player flag, done)
 * and as many of the weakest as the resources allow become carriers (the
 * in-game menu's 0x2A4 and the message's +0xD clear) or ravagers; the local
 * player hears when not even one can. */
static void GAlienPraetorian_DistributeMutate(uint32_t args)
{
    GuestFrame loc(0x20);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t B = s.va(0);
    uint32_t msg = m32(args + 4);
    uint32_t arr = B + 0x20;
    m32(arr) = 0;
    m32(arr + 8) = 0;
    m32(arr + 4) = 0;
    m32(arr + 0xC) = 0;
    uint32_t sel = m32(m32(g_Pointer) + 0x1B8);
    int32_t n = (int32_t)m32(sel + 4);
    for (int32_t i = 0; i < n; i++) {
        sel = m32(m32(g_Pointer) + 0x1B8);
        int32_t last = (int32_t)m32(sel + 4) - 1;
        uint32_t e = m32((i <= last && i >= 0) ? m32(sel) + 4 * i : sel + 0xC);
        uint32_t o = m32(e + 0xA8);
        if (o)
            gcall(HGOBJECTArray_AddVA, 8, {arr, m32(o + 0x18)}, regs().set(EBX, 0).set(ESI, (uint32_t)i).set(EDI, (uint32_t)n));
    }
    auto finish = [&]() {
        if (uint32_t d = m32(arr)) {
            g_eax = m32(d - 4);
            ZFree(d);
        }
    };
    auto handleAt = [&](int32_t i) {
        int32_t last = (int32_t)m32(arr + 4) - 1;
        return m32((i <= last && i >= 0) ? m32(arr) + 4 * i : arr + 0xC);
    };
    if (!m32(arr + 4)) {
        finish();
        return;
    }
    uint32_t first = handleAt(0);
    m32(B + 0x18) = first;
    uint16_t player = (uint16_t)first;
    uint32_t pm = player < 0x20 ? m32(m32(g_pfsWorld) + 0x74 + 4 * player) : 0;
    uint32_t fo = ObjectAt(m16(B + 0x1A));
    uint8_t local = player == 1;
    m8(B + 0x13) = local;
    m32(B + 0x14) = m32(pm + 0x190);                        /* the resources */
    if (!(uint8_t)vcallD(pm, VS_PM_IsComputer_, 0)) {       /* a queen */
        int32_t cost = DefaultCost(0x00251B04, B + 0x18);   /* "GQueen" */
        if ((double)cost > (double)mf(B + 0x14) && local) {    /* short (unordered counts as enough) */
            PlayerMessage(args + 4, 0x0024F630);            /* "NotEnoughForQueen_String" */
            finish();
            return;
        }
        int32_t w = (int32_t)gcall(0x00022BF0, 0, {}, regs().set(EDI, arr));
        uint32_t h = handleAt(w);
        m32(B + 0x1C) = h;
        gcall(GUnit_SendCommandVA, 4, {msg}, regs().set(EAX, GObject_FromHandle(h)).set(EDI, arr));
        finish();
        return;
    }
    uint32_t key = m32(fo + 0x24) ? m32(m32(fo + 0x24)) : 0;
    uint32_t tab = m32(0x002F6950);
    bool done = false;
    if (tab) {
        for (uint32_t e = tab + 0x38; m32(e); e += 8)
            if (m32(e) == key && m8(e + 7) == local) {
                done = m8(e + 6) != 0;
                break;
            }
    }
    if (!done) {
        finish();
        return;
    }
    bool ravager = m8(m32(g_InGameMenu) + 0x2A4) || m8(msg + 0xD);
    m8(B + 0x12) = ravager;
    int32_t cost = DefaultCost(ravager ? 0x00251A8C : 0x00251AAC, B + 0x18);   /* "GAlienRavager", "GAlienCarrier" */
    mf(B + 0x18) = (float)cost;
    bool more = true;                                       /* praetorians left (cl) */
    bool afford = (double)mf(B + 0x18) <= (double)mf(B + 0x14);
    while (afford) {
        int32_t w = (int32_t)gcall(0x00022BF0, 0, {}, regs().set(EDI, arr));
        int32_t cnt = (int32_t)m32(arr + 4);
        uint32_t h = handleAt(w);
        m32(B + 0x1C) = h;
        gcall(GUnit_SendCommandVA, 4, {msg}, regs().set(EAX, GObject_FromHandle(h)).set(ESI, (uint32_t)w).set(EBX, (uint32_t)(cnt - 1)).set(EBP, m32(arr)));
        if (w <= cnt - 1 && w >= 0) {                       /* ZArray::Remove, inlined */
            cnt--;
            m32(arr + 4) = (uint32_t)cnt;
            for (int32_t i = w; i < cnt; i++)
                m32(m32(arr) + 4 * i) = m32(m32(arr) + 4 * i + 4);
        }
        mf(B + 0x14) = (float)((double)mf(B + 0x14) - mf(B + 0x18));
        more = cnt > 0;
        afford = (double)mf(B + 0x18) <= (double)mf(B + 0x14);
        if (!more) {
            finish();
            return;
        }
    }
    if (more && m8(B + 0x13))
        PlayerMessage(args + 4, m8(B + 0x12) ? 0x0024F668 : 0x0024F64C);   /* "NotEnoughForRavager/Carrier_String" */
    finish();
}


/* ---- GAlienPraetorianAI: when to start biohydraulics ---- */

enum : uint32_t {
    GWeapon_GetAttackPosVA   = 0x000C8C70,  /* esi: out; (weapon, int) */
    GPhysical_HeadingSpanVA  = 0x000D8DF0,  /* eax: from, ebx: centre; (viewer, float *lo, float *hi, target): the target's heading span */
    CVector_SubVA            = 0x00027420,  /* eax: out = edx - ecx */
    CVector_NormalizeVA      = 0x00027360,  /* eax: v */
    HeadingBetweenVA         = 0x00027320,  /* eax: to, ecx: from; st0 */
    AngleRangeVA             = 0x000272C0,  /* (a, b, float *lo) esi: float *hi */
    IsBetweenVA              = 0x00027270,  /* (v, a, b) */
    GPlayerManager_UseWeaponVA = 0x0005FEE0, /* esi: weapon; (manager) */
    VS_CanBeAttacked         = 94,          /* (HGOBJECT, bool) */
    GPraetorianAI_pAlien = 0x180, GPraetorianAI_NextCheck = 0x184, GPraetorianAI_Cooldown = 0x188,
    GPraetorianAI_MinHPMax = 0x18C, GPraetorianAI_MinTargets = 0x190,
};

/* 0x00023C00  GAlienPraetorianAI::StartBiohydraulicsCondition(bool): when
 * the praetorian's target can be attacked with the biohydraulic weapon (the
 * player may use it, a clear shot) and the check is due: the units of the
 * blast zone (the weapon's stats: its reach 0x19C ahead of the attack
 * position towards the target, radius 0xF8, the arc 0x1A0 either side) are
 * gathered. It fires when at least MinTargetCountForBiohydraulics of them,
 * below 0.75 at 0x8C8, overlap the arc with a clear shot, or when one of
 * them has MaxHealth of at least MinHPMaxForBiohydraulics and 0x8C8 of 0;
 * the player pays, the next check waits for the weapon's 0x98, and the
 * state changes (true). Otherwise the next check waits the cooldown. */
static uint32_t GAlienPraetorianAI_StartBiohydraulicsCondition(uint32_t ai)
{
    GuestFrame loc(0x80);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t B = s.va(0);
    uint32_t alien = m32(ai + GPraetorianAI_pAlien);
    uint32_t th = m32(alien + 0xDC);
    uint32_t tgt = GObject_FromHandle(th);
    m32(B + 0x20) = th;
    if (!tgt)
        return alien & ~0xFFu;
    uint32_t eax = vcallA(tgt, VS_CanBeAttacked, 8, {0, 0});
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    alien = m32(ai + GPraetorianAI_pAlien);
    uint32_t weapon = m32(alien + 0xDB0);
    m32(B + 0x28) = weapon;
    eax = gcall(GPlayerManager_CanAttackVA, 4, {m32(alien + 0xABC)}, regs().set(EAX, weapon).set(EBX, tgt).set(EBP, ai).set(ESI, weapon).set(EDI, 0));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    eax = gcall(GAvPObject_HasClearShotVA, 12, {m32(B + 0x20), 0, 0}, regs().set(ECX, m32(ai + GPraetorianAI_pAlien)).set(EBX, tgt).set(EBP, ai).set(ESI, weapon).set(EDI, 0));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    double now = g_GameTime();
    mf(B + 0x30) = (float)now;
    eax = FnstswAx(eax, now, mf(ai + GPraetorianAI_NextCheck));
    if (eax & 0x4100)                                       /* not due yet */
        return eax & ~0xFFu;
    uint32_t stats = m32(weapon + 0x310);
    m32(B + 0x2C) = stats;
    uint32_t arr = B + 0x70;
    m32(arr) = 0;
    m32(arr + 8) = 0;
    m32(arr + 0xC) = 0;
    m32(arr + 4) = 0;
    gcall(GWeapon_GetAttackPosVA, 8, {weapon, 0}, regs().set(ESI, B + 0x4C).set(EBX, tgt).set(EBP, ai).set(EDI, 0));
    gcall(GPhysical_GetCenterPosVA, 0, {}, regs().set(ESI, tgt).set(EDI, B + 0x58).set(EBX, tgt).set(EBP, ai));
    gcall(CVector_SubVA, 0, {}, regs().set(EAX, B + 0x40).set(ECX, B + 0x4C).set(EDX, B + 0x58).set(EBP, ai));
    gcall(CVector_NormalizeVA, 0, {}, regs().set(EAX, B + 0x40).set(EBP, ai));
    double reach = mf(stats + 0x19C);
    for (int k = 0; k < 3; k++)
        mf(B + 0x40 + 4 * k) = (float)((double)mf(B + 0x40 + 4 * k) * reach);
    gcall(CVector_SubVA, 0, {}, regs().set(EAX, B + 0x64).set(ECX, B + 0x40).set(EDX, B + 0x4C).set(EDI, stats).set(EBP, ai));
    gcall(HeadingBetweenVA, 0, {}, regs().set(EAX, B + 0x58).set(ECX, B + 0x4C).set(EDI, stats).set(EBP, ai));
    float heading = (float)fpop();
    gcall(AngleRangeVA, 12, {fbits(heading), m32(stats + 0x1A0), B + 0x38}, regs().set(ESI, B + 0x34).set(EDI, stats).set(EBP, ai));
    uint32_t fd = B + 0x80;
    uint32_t me = m32(m32(ai + GPraetorianAI_pAlien) + 0x18);
    m16(fd) = (uint16_t)me;
    m32(fd + 8) = me;
    m32(fd + 4) = 0xC000E;
    m32(fd + 0xC) = 0;
    gcall(GSectionMgr_GetHandlesVA, 20, {arr, B + 0x64, m32(stats + 0xF8), AvPHandleFilterVA, fd},
          regs().set(EDI, m32(g_SectionMgr)).set(ESI, 0).set(EBP, ai));
    int32_t n = (int32_t)m32(arr + 4);
    uint8_t fire = n >= (int32_t)m32(ai + GPraetorianAI_MinTargets);
    m8(B + 0x13) = fire;
    auto handleAt = [&](int32_t i) {
        int32_t last = (int32_t)m32(arr + 4) - 1;
        return m32((i <= last && i >= 0) ? m32(arr) + 4 * i : arr + 0xC);
    };
    bool go = false;
    if (fire) {
        m32(B + 0x20) = 0;                                  /* targets in the arc */
        for (int32_t i = 0; i < n; i++) {
            m32(B + 0x18) = (uint32_t)i;
            uint32_t h = handleAt(i);
            m32(B + 0x24) = h;
            uint32_t u = GObject_FromHandle(h);
            if (!LessOrUnordered(mf(u + 0x8C8), mf(0x0020700C)))
                continue;
            gcall(GPhysical_GetCenterPosVA, 0, {}, regs().set(ESI, u).set(EDI, B + 0x58).set(EBP, ai));
            gcall(GPhysical_HeadingSpanVA, 16, {m32(ai + GPraetorianAI_pAlien), B + 0x3C, B + 0x14, u},
                  regs().set(EAX, B + 0x64).set(EBX, B + 0x58).set(ESI, u).set(EDI, B + 0x58).set(EBP, ai));
            uint32_t hi = m32(B + 0x34), lo = m32(B + 0x38), s1 = m32(B + 0x3C);
            auto between = [&](uint32_t v, uint32_t a, uint32_t b) {
                return (uint8_t)gcall(IsBetweenVA, 12, {v, a, b}, regs().set(EBX, hi).set(ESI, lo).set(EDI, s1).set(EBP, ai)) != 0;
            };
            if (between(s1, lo, hi) || between(m32(B + 0x14), lo, hi) || between(lo, s1, m32(B + 0x14)) || between(hi, s1, m32(B + 0x14))) {
                if ((uint8_t)gcall(GAvPObject_HasClearShotVA, 12, {m32(B + 0x24), m32(B + 0x28), 0},
                                   regs().set(ECX, m32(ai + GPraetorianAI_pAlien)).set(EBX, hi).set(ESI, lo).set(EDI, s1).set(EBP, ai)))
                    m32(B + 0x20)++;
            }
            n = (int32_t)m32(arr + 4);
        }
        if ((int32_t)m32(B + 0x20) >= (int32_t)m32(ai + GPraetorianAI_MinTargets))
            go = true;
        else
            m8(B + 0x13) = 0;
    }
    if (!go) {
        for (int32_t i = 0; i < n; i++) {
            uint32_t h = handleAt(i);
            m32(B + 0x3C) = h;
            uint32_t u = GObject_FromHandle(h);
            if (LessOrUnordered(mf(u + 0x100), mf(ai + GPraetorianAI_MinHPMax)))
                continue;
            if ((double)mf(u + 0x8C8) == (double)mf(0x00251EF8)) {
                m8(B + 0x13) = 1;
                go = true;
                break;
            }
        }
        if (!go && m8(B + 0x13))
            go = true;
    }
    if (go) {
        alien = m32(ai + GPraetorianAI_pAlien);
        gcall(GPlayerManager_UseWeaponVA, 4, {m32(alien + 0xABC)}, regs().set(ESI, m32(B + 0x28)).set(EBP, ai));
        m8(ai + 0x80) = 0;
        mf(ai + GPraetorianAI_NextCheck) = (float)((double)mf(B + 0x30) + mf(m32(B + 0x2C) + 0x98));
    } else {
        mf(ai + GPraetorianAI_NextCheck) = (float)((double)mf(B + 0x30) + mf(ai + GPraetorianAI_Cooldown));
    }
    eax = m32(arr);
    if (m32(arr)) {
        eax = m32(m32(arr) - 4);
        ZFree(m32(arr));
    }
    return (eax & ~0xFFu) | m8(B + 0x13);
}


/* 0x00026FE0  ZArray<HGOBJECT,32>::InsertAt(i, h) (esi: array, edi: i):
 * past the end it grows with defaults up to i; otherwise one default is
 * appended and the tail from i shifts up. */
static uint32_t HandleArray_InsertAt(uint32_t arr, int32_t i, uint32_t h)
{
    if (i > (int32_t)m32(arr + 4) - 1) {
        do
            gcall(HGOBJECTArray_AddVA, 8, {arr, m32(arr + 0xC)}, regs().set(ESI, arr).set(EDI, (uint32_t)i));
        while (i > (int32_t)m32(arr + 4) - 1);
    } else {
        gcall(HGOBJECTArray_AddVA, 8, {arr, m32(arr + 0xC)}, regs().set(ESI, arr).set(EDI, (uint32_t)i));
        for (int32_t k = (int32_t)m32(arr + 4) - 1; k > i; k--)
            m32(m32(arr) + 4 * k) = m32(m32(arr) + 4 * k - 4);
    }
    m32(m32(arr) + 4 * i) = h;
    g_ecx = 4 * (uint32_t)i;
    g_edx = h;
    return m32(arr) + 4 * i;
}

/* The inline CRandom draw scaled to [0, 1): 24 bits times 2^-24. */
static double RandomUnit()
{
    uint32_t v = RandomNext() & 0xFFFFFF;
    return (double)(int32_t)v * mf(0x00251FC0);
}

enum : uint32_t {
    GHugger_ResetVA          = 0x0005A980,  /* esi: hugger */
    GHugger_StartHurlVA      = 0x0005AA70,  /* eax: hugger; (angle, speed, gravity) */
    HandleArray_InsertAtVA   = 0x00026FE0,  /* esi: array, edi: index; (HGOBJECT) */
    VS_ExplodeRadius_        = 50,          /* (int); st0 */
};

/* 0x00025440  GAlienCarrier::Explode (eax: this): the units around it
 * (the radius of its slot 50, mode 0x8000E), the unit at 0x24C first when
 * it may be attacked; every rider is let go and hurled (angle and speed at
 * random between the Explode limits, ExplodeGravity), the first ones faced
 * at those units in turn, the rest at a random heading. */
static void GAlienCarrier_Explode(uint32_t self)
{
    GuestFrame loc(0x54);
    GuestPush s0{g_ebx, g_ebp, g_esi};
    GAlienCarrier *c = carrier(self);
    double aspan = (double)c->ExplodeMaxAngle - c->ExplodeMinAngle;
    mf(s0.va(0x20)) = (float)aspan;
    GuestPush s1{g_edi};
    uint32_t B = s1.va(0);
    double vspan = (double)c->ExplodeMaxSpeed - c->ExplodeMinSpeed;
    uint32_t fd = B + 0x54, arr = B + 0x44;
    m16(fd) = (uint16_t)c->m_Handle;
    m32(fd + 8) = c->m_Handle;
    mf(B + 0x28) = (float)vspan;
    m32(arr) = 0;
    m32(arr + 8) = 0;
    m32(arr + 4) = 0;
    m32(arr + 0xC) = 0;
    m32(fd + 4) = 0x8000E;
    m32(fd + 0xC) = 0;
    double radius;
    {
        GuestPush f{fd, AvPHandleFilterVA};
        vcallD(self, VS_ExplodeRadius_, 4, {0});
        radius = fpop();
        uint32_t pos = vcallA(self, VS_GetPos, 0);
        gcall(GSectionMgr_GetHandlesVA, 12, {arr, pos, fbits((float)radius)}, regs().set(EDI, m32(g_SectionMgr)).set(EBX, self).set(EBP, 0));
    }
    int32_t n = (int32_t)m32(arr + 4);
    m32(B + 0x10) = (uint32_t)n;
    uint32_t h0 = m32(self + 0x24C);
    m32(B + 0x1C) = h0;
    uint32_t u = gcall(RTDynamicCast, 0, {GObject_FromHandle(h0), 0, RTTI_GObject_, RTTI_GUnit_, 0}, regs().set(EBX, self).set(EBP, 0).set(ESI, (uint32_t)n));
    if (u && (uint8_t)vcallD(u, VS_CanBeAttacked, 8, {0, 0})) {
        int32_t at = -1;
        for (int32_t i = 0; i < n; i++) {
            int32_t last = n - 1;
            if (m32((i <= last && i >= 0) ? m32(arr) + 4 * i : arr + 0x0C) == h0) {
                at = i;
                break;
            }
        }
        if (at == -1) {                                     /* not among them: it goes first */
            gcall(HandleArray_InsertAtVA, 4, {m32(self + 0x24C)}, regs().set(ESI, arr).set(EDI, 0).set(EBX, self));
            m32(B + 0x10)++;
        } else if (at != 0) {                               /* among them: moved to the front */
            int32_t last = n - 1;
            if (at <= last && at >= 0) {
                m32(arr + 4) = (uint32_t)last;
                for (int32_t i = at; i < last; i++)
                    m32(m32(arr) + 4 * i) = m32(m32(arr) + 4 * i + 4);
            }
            gcall(HandleArray_InsertAtVA, 4, {m32(self + 0x24C)}, regs().set(ESI, arr).set(EDI, 0).set(EBX, self));
        }
    }
    int32_t next = 0;                                       /* the next unit to face */
    m32(B + 0x14) = m32(arr);
    for (int32_t i = 0; i < c->MaxHuggerCount; i++) {
        m32(B + 0x1C) = (uint32_t)i;
        m32(B + 0x18) = guest(&c->m_Slots[i].m_hHugger);
        uint32_t h = c->m_Slots[i].m_hHugger.h;
        m32(B + 0x20) = h;
        uint32_t hug = GObject_FromHandle(h);
        if (!hug)
            continue;
        gcall(RemoveHuggerVA, 4, {(uint32_t)i}, regs().set(EBX, self).set(ESI, hug).set(EDI, (uint32_t)i).set(EBP, (uint32_t)next));
        if (next < (int32_t)m32(B + 0x10)) {
            int32_t last = (int32_t)m32(arr + 4) - 1;
            uint32_t th = m32((next <= last && next >= 0) ? m32(B + 0x14) : arr + 0xC);
            m32(B + 0x20) = th;
            uint32_t to = ObjectAt(th >> 16);
            *(CVector *)XBOX_PTR(B + 0x2C) = *(const CVector *)XBOX_PTR(vcallD(hug, VS_GetRot, 0));
            const CVector *tp = (const CVector *)XBOX_PTR(vcallD(to, VS_GetPos, 0));
            mf(B + 0x34) = (float)x87_fpatan((double)tp->x - mf(hug + 0x40), (double)mf(hug + 0x44) - tp->y);
            vcallA(hug, VS_SetRot, 4, {B + 0x2C});
            next++;
            m32(B + 0x14) += 4;
        } else {
            *(CVector *)XBOX_PTR(B + 0x38) = *(const CVector *)XBOX_PTR(vcallD(hug, VS_GetRot, 0));
            mf(B + 0x40) = (float)(RandomUnit() * mf(0x00207040));   /* 2 pi */
            vcallD(hug, VS_SetRot, 4, {B + 0x38});
        }
        mf(B + 0x1C) = (float)(RandomUnit() * mf(B + 0x24) + c->ExplodeMinAngle);
        mf(B + 0x20) = (float)(RandomUnit() * mf(B + 0x28) + c->ExplodeMinSpeed);
        gcall(GHugger_ResetVA, 0, {}, regs().set(ESI, hug).set(EBX, self).set(EBP, (uint32_t)next));
        gcall(GHugger_StartHurlVA, 12, {m32(B + 0x1C), m32(B + 0x20), fbits(c->ExplodeGravity)}, regs().set(EAX, hug).set(ESI, hug).set(EBX, self).set(EBP, (uint32_t)next));
        m32(B + 0x1C) = (uint32_t)(i + 1);
    }
    g_eax = m32(arr);
    if (m32(arr)) {
        g_eax = m32(m32(arr) - 4);
        ZFree(m32(arr));
    }
}

} // namespace avpe

extern "C" {

void sub_00026EF0(void)
{
    avpe_verify_enter(0x00026EF0);
    TbdHandle_SetNull(arg(0));
    ret(g_eax, 4);
    avpe_verify_exit(0x00026EF0);
}

void sub_00026E10(void)
{
    avpe_verify_enter(0x00026E10);
    uint32_t r = TbdHandle_Ctor(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x00026E10);
}

void sub_00026E70(void)
{
    avpe_verify_enter(0x00026E70);
    uint32_t r = TbdFixup_Get(arg(0), arg(1), reg(ESI));
    ret(r, 8);
    avpe_verify_exit(0x00026E70);
}

void sub_00026F40(void)
{
    avpe_verify_enter(0x00026F40);
    uint32_t r = HandleArray_Add((HandleArray *)XBOX_PTR(arg(0)), arg(1));
    ret(r, 8);
    avpe_verify_exit(0x00026F40);
}

void sub_00027070(void)
{
    avpe_verify_enter(0x00027070);
    uint32_t r = HandleArray_SetAt(reg(ESI), (int32_t)reg(EDI), arg(0));
    ret(r, 4);
    avpe_verify_exit(0x00027070);
}

void sub_000274D0(void)
{
    avpe_verify_enter(0x000274D0);
    VectorCtor(arg(0), arg(1), (int32_t)arg(2), arg(3));
    ret(g_eax, 16);
    avpe_verify_exit(0x000274D0);
}

void sub_00060D40(void)
{
    avpe_verify_enter(0x00060D40);
    uint32_t r = UnitIdArray_Add((UnitIdArray *)XBOX_PTR(reg(EBX)), UnitIdPair{arg(0), arg(1)});
    ret(r, 8);
    avpe_verify_exit(0x00060D40);
}

void sub_00060DD0(void)
{
    avpe_verify_enter(0x00060DD0);
    uint32_t r = UnitIdArray_SetAt(reg(EAX), (int32_t)reg(ESI), UnitIdPair{arg(0), arg(1)});
    ret(r, 8);
    avpe_verify_exit(0x00060DD0);
}

void sub_00013F20(void)
{
    avpe_verify_enter(0x00013F20);
    uint32_t r = TripleArray_Get(reg(EAX), (int32_t)reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x00013F20);
}

void sub_00013F40(void)
{
    avpe_verify_enter(0x00013F40);
    uint32_t r = TripleArray_Add((TripleArray *)XBOX_PTR(reg(EBX)), Triple{arg(0), arg(1), arg(2)});
    ret(r, 12);
    avpe_verify_exit(0x00013F40);
}

void sub_0001EC00(void)
{
    avpe_verify_enter(0x0001EC00);
    uint32_t r = GAdultAlien_Ctor(reg(EAX));
    ret(r, 0);
    avpe_verify_exit(0x0001EC00);
}

void sub_00020A30(void)
{
    avpe_verify_enter(0x00020A30);
    uint32_t r = GAlienDrone_Ctor(reg(EBX));
    ret(r, 0);
    avpe_verify_exit(0x00020A30);
}

void sub_00021450(void)
{
    avpe_verify_enter(0x00021450);
    uint32_t r = GAdultAlien_Dtor(reg(ECX));
    ret(r, 4);
    avpe_verify_exit(0x00021450);
}

void sub_00060AB0(void)
{
    avpe_verify_enter(0x00060AB0);
    uint32_t r = GAlienPlayerManager_Dtor(reg(ECX));
    ret(r, 4);
    avpe_verify_exit(0x00060AB0);
}

void sub_00060CD0(void)
{
    avpe_verify_enter(0x00060CD0);
    GTechTree_DtorBody(reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x00060CD0);
}

void sub_00011950(void)
{
    avpe_verify_enter(0x00011950);
    GTaskAlien_Register(reg(ECX), arg(0), arg(1));
    ret(g_eax, 8);
    avpe_verify_exit(0x00011950);
}

void sub_00013D80(void)
{
    avpe_verify_enter(0x00013D80);
    GTaskAlienDefensePoints_SetGuard(arg(0), arg(1));
    ret(g_eax, 8);
    avpe_verify_exit(0x00013D80);
}

void sub_0001EEF0(void)
{
    avpe_verify_enter(0x0001EEF0);
    uint32_t r = NodeAwayFromOthers(arg(0), arg(1), g_esp + 8);
    ret(r, 8);
    avpe_verify_exit(0x0001EEF0);
}

void sub_0001F970(void)
{
    avpe_verify_enter(0x0001F970);
    uint32_t r = GAdultAlien_MoveToPickUp(reg(ECX), arg(0), arg(1));
    ret(r, 8);
    avpe_verify_exit(0x0001F970);
}

void sub_00020D00(void)
{
    avpe_verify_enter(0x00020D00);
    uint32_t r = GAlienDrone_ResumeWeapons(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x00020D00);
}

void sub_000212C0(void)
{
    avpe_verify_enter(0x000212C0);
    uint32_t r = GAlienDrone_OnPreRemoveHead(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x000212C0);
}

void sub_00021370(void)
{
    avpe_verify_enter(0x00021370);
    uint32_t self = reg(ECX);
    if (GAlienRunner_DeathWeaponReady(self)) {
        g_ecx = self;
        tailjump(GUnit_DoDeathWeaponVA, 0);
    } else {
        ret_void(0);
    }
    avpe_verify_exit(0x00021370);
}

void sub_00021CD0(void)
{
    avpe_verify_enter(0x00021CD0);
    GAlienWarrior_DoRelentlessSetup(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00021CD0);
}

void sub_00021490(void)
{
    avpe_verify_enter(0x00021490);
    uint32_t self = reg(ECX);
    if (GAlienWarrior_LoadEx(self, arg(0))) {
        uint32_t mover = warrior(self)->pUnitMover;
        m32(g_esp + 4) = 0;                                 /* the buffer's slot becomes SetStationary's argument */
        g_ecx = mover;
        g_edx = m32(mover);
        tailjump(m32(g_edx + 4 * VS_CMover_SetStationary_), 1);
    } else {
        ret_void(4);
    }
    avpe_verify_exit(0x00021490);
}

/* GAlienWarrior::CanBeAttacked: not while collapsing or dormant. */
void sub_000214F0(void)
{
    avpe_verify_enter(0x000214F0);
    uint32_t self = reg(ECX);
    int32_t st = warrior(self)->RelentlessState;
    if (st == 1 || st == 2) {
        ret_al(0, 8);
    } else {
        g_eax = (uint32_t)st;
        tailjump(GUnit_CanBeAttackedVA, 2);
    }
    avpe_verify_exit(0x000214F0);
}

/* GAlienWarrior::IsReviving: collapsing, dormant or reviving. */
void sub_00021510(void)
{
    avpe_verify_enter(0x00021510);
    int32_t st = warrior(reg(ECX))->RelentlessState;
    ret(st == 1 || st == 2 || st == 3, 0);
    avpe_verify_exit(0x00021510);
}

void sub_00021920(void)
{
    avpe_verify_enter(0x00021920);
    uint32_t r = GAlienWarrior_AnimTriggered(reg(ECX), (int)arg(0));
    ret(r, 4);
    avpe_verify_exit(0x00021920);
}

void sub_00021B10(void)
{
    avpe_verify_enter(0x00021B10);
    uint32_t self = reg(ECX);
    if (GAlienWarrior_DeathWeaponReady(self)) {
        g_ecx = self;
        tailjump(GUnit_DoDeathWeaponVA, 0);
    } else {
        ret_void(0);
    }
    avpe_verify_exit(0x00021B10);
}

/* GAlienWarrior::OnFilterMessage: creation and death messages pass; a
 * warrior on its way down or back up takes nothing else; the rest is
 * GAdultAlien's decision. */
void sub_00021B60(void)
{
    avpe_verify_enter(0x00021B60);
    uint32_t self = reg(ECX);
    uint32_t msg = arg(0);
    bool done = true;
    if (m32(0x002F6840)) {
        g_eax = (m32(0x002F6840) & ~0xFFu) | 1;
    } else {
        uint32_t type = m32(msg);
        switch (type) {
        case 0x4C: case 0x15: case 0x16: case 0x20017: case 0x14:
        case 0x11: case 0x12: case 0x18: case 0x19:
            g_eax = (type & ~0xFFu) | 1;
            break;
        default: {
            int32_t st = warrior(self)->RelentlessState;
            g_edx = msg;
            if (st && st != 4)
                g_eax = (uint32_t)st & ~0xFFu;
            else
                done = false;
        }
        }
    }
    if (done) {
        ret(g_eax, 4);
    } else {
        g_eax = (uint32_t)warrior(self)->RelentlessState;
        tailjump(GAdultAlien_OnFilterMessageVA, 1);
    }
    avpe_verify_exit(0x00021B60);
}

/* GAlienWarrior::CanBeDamaged: not while collapsing or dormant, nor when
 * NotDamageable. */
void sub_00021BC0(void)
{
    avpe_verify_enter(0x00021BC0);
    GAlienWarrior *w = warrior(reg(ECX));
    int32_t st = w->RelentlessState;
    if (st == 1 || st == 2) {
        ret((uint32_t)st & ~0xFFu, 4);
    } else {
        g_edx = (uint32_t)w->NotDamageable;
        ret(w->NotDamageable == 0, 4);
    }
    avpe_verify_exit(0x00021BC0);
}

/* GAlienWarrior::CanMoveFasterThanWalk: never in a relentless state. */
void sub_00021C10(void)
{
    avpe_verify_enter(0x00021C10);
    uint32_t self = reg(ECX);
    int32_t st = warrior(self)->RelentlessState;
    if (st) {
        ret((uint32_t)st & ~0xFFu, 0);
    } else {
        g_eax = 0;
        tailjump(GUnit_CanMoveFasterThanWalkVA, 0);
    }
    avpe_verify_exit(0x00021C10);
}

void sub_00021C30(void)
{
    avpe_verify_enter(0x00021C30);
    uint32_t r = GAlienWarrior_HandleRelentlessAnimEnd(reg(ECX), (int)reg(EAX));
    ret(r, 0);
    avpe_verify_exit(0x00021C30);
}

void sub_00021780(void)
{
    avpe_verify_enter(0x00021780);
    uint32_t r = GAlienWarrior_Process(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x00021780);
}

void sub_00021950(void)
{
    avpe_verify_enter(0x00021950);
    uint32_t r = GAlienWarrior_OnPostDamage(reg(ECX), arg(0), arg(1), arg(2), arg(3), g_esp);
    ret(r, 16);
    avpe_verify_exit(0x00021950);
}

void sub_00026510(void)
{
    avpe_verify_enter(0x00026510);
    GAlienRavager_LoadEx(reg(ECX), arg(0));
    ret(g_eax, 4);
    avpe_verify_exit(0x00026510);
}

void sub_00026540(void)
{
    avpe_verify_enter(0x00026540);
    uint32_t r = GAlienRavager_OnFilterMessage(reg(ECX), arg(0));
    ret(r, 4);
    avpe_verify_exit(0x00026540);
}

void sub_000265D0(void)
{
    avpe_verify_enter(0x000265D0);
    uint32_t r = GAlienRavager_IsUndergoingRegenesis(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x000265D0);
}

void sub_000266D0(void)
{
    avpe_verify_enter(0x000266D0);
    uint32_t r = GAlienRavager_Process(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x000266D0);
}

void sub_00026780(void)
{
    avpe_verify_enter(0x00026780);
    uint32_t r = GAlienRavager_AnimTriggered(reg(ECX), (int)arg(0));
    ret(r, 4);
    avpe_verify_exit(0x00026780);
}

void sub_000267B0(void)
{
    avpe_verify_enter(0x000267B0);
    uint32_t r = GAlienRavager_OnPostDamage(reg(ECX), arg(0), arg(1), arg(2), arg(3), g_esp);
    ret(r, 16);
    avpe_verify_exit(0x000267B0);
}

void sub_000268E0(void)
{
    avpe_verify_enter(0x000268E0);
    uint32_t self = reg(ECX);
    if (GAlienRavager_GetDeathAnim(self, arg(0))) {
        ret(g_eax, 4);
    } else {
        tailjump(GUnit_GetDeathAnimVA, 1);
    }
    avpe_verify_exit(0x000268E0);
}

/* 0x00026920 */
void sub_00026920(void)
{
    avpe_verify_enter(0x00026920);
    ret(GAlienRavager_DoTerminalEffects(reg(ECX)), 0);
    avpe_verify_exit(0x00026920);
}

void sub_00026BC0(void)
{
    avpe_verify_enter(0x00026BC0);
    uint32_t r = GAlienRavager_HandleRegenesisAnimEnd(reg(ECX), (int)reg(EAX));
    ret(r, 0);
    avpe_verify_exit(0x00026BC0);
}

/* GAlienRavagerAI::UnresponsiveCondition: while the ravager is in
 * regenesis (the AI's 0x80 flag cleared). */
void sub_00026DD0(void)
{
    avpe_verify_enter(0x00026DD0);
    uint32_t ai = reg(ECX);
    uint32_t r;
    {
        GuestPush s{g_esi};
        r = vcallA(m32(ai + GAdultAlienAI_pAlien), VS_IsUndergoingRegenesis, 0);
        if ((uint8_t)r)
            m8(ai + 0x80) = 0;
    }
    ret(r, 4);
    avpe_verify_exit(0x00026DD0);
}

/* GAlienRavagerAI::EndUnresponsiveCondition: once it is out of regenesis. */
void sub_00026DF0(void)
{
    avpe_verify_enter(0x00026DF0);
    uint32_t r = vcallA(m32(reg(ECX) + GAdultAlienAI_pAlien), VS_IsUndergoingRegenesis, 0);
    ret((uint8_t)r ? 0 : 1, 4);
    avpe_verify_exit(0x00026DF0);
}

void sub_00022120(void)
{
    avpe_verify_enter(0x00022120);
    uint32_t r = GPredAlien_Ctor(arg(0));
    ret(r, 4);
    avpe_verify_exit(0x00022120);
}

void sub_00022290(void)
{
    avpe_verify_enter(0x00022290);
    uint32_t self = reg(EAX);
    GPredAlien_DtorBody(self);
    g_ecx = self;
    tailjump(GUnit_DtorVA, 0);
    avpe_verify_exit(0x00022290);
}

void sub_000222F0(void)
{
    avpe_verify_enter(0x000222F0);
    GPredAlien_LoadEx(reg(ECX), arg(0));
    ret(g_eax, 4);
    avpe_verify_exit(0x000222F0);
}

void sub_00022760(void)
{
    avpe_verify_enter(0x00022760);
    uint32_t r = GPredAlien_Attack(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x00022760);
}

void sub_000227D0(void)
{
    avpe_verify_enter(0x000227D0);
    uint32_t r = GPredAlien_AcquireJITWeaponSwap(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x000227D0);
}

void sub_00022860(void)
{
    avpe_verify_enter(0x00022860);
    uint32_t r = GPredAlien_CanDoVampiricAccumulation(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x00022860);
}

void sub_000229B0(void)
{
    avpe_verify_enter(0x000229B0);
    GPredAlien_GetVampiricStats(reg(ECX), g_esp, arg(1), arg(2));
    ret(g_eax, 12);
    avpe_verify_exit(0x000229B0);
}

void sub_00022A30(void)
{
    avpe_verify_enter(0x00022A30);
    GPredAlien_AttachSpinesForGrowthLevel(arg(0), g_esp);
    ret(g_eax, 8);
    avpe_verify_exit(0x00022A30);
}

void sub_00023960(void)
{
    avpe_verify_enter(0x00023960);
    ProcessCombatSerialization(reg(ECX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00023960);
}

void sub_00022B70(void)
{
    avpe_verify_enter(0x00022B70);
    uint32_t r = GAlienPraetorian_Ctor(reg(ESI));
    ret(r, 0);
    avpe_verify_exit(0x00022B70);
}

void sub_00024070(void)
{
    avpe_verify_enter(0x00024070);
    uint32_t r = GAlienCarrier_Ctor(reg(ESI));
    ret(r, 0);
    avpe_verify_exit(0x00024070);
}

void sub_00024100(void)
{
    avpe_verify_enter(0x00024100);
    uint32_t self = reg(EAX);
    GAlienCarrier_DtorBody(self);
    g_ecx = self;
    tailjump(GUnit_DtorVA, 0);
    avpe_verify_exit(0x00024100);
}

void sub_000249F0(void)
{
    avpe_verify_enter(0x000249F0);
    uint32_t r = GAlienCarrier_Upgrade(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x000249F0);
}

void sub_00024A10(void)
{
    avpe_verify_enter(0x00024A10);
    int32_t r = GAlienCarrier_ClaimHuggerSlot(reg(EAX));
    ret((uint32_t)r, 0);
    avpe_verify_exit(0x00024A10);
}

void sub_00024AE0(void)
{
    avpe_verify_enter(0x00024AE0);
    GAlienCarrier_AddHugger(reg(ESI), (int32_t)reg(EBX), arg(0), g_esp);
    ret(g_eax, 4);
    avpe_verify_exit(0x00024AE0);
}

void sub_00024BC0(void)
{
    avpe_verify_enter(0x00024BC0);
    ret(IsHuggerKind(reg(ECX), false), 0);
    avpe_verify_exit(0x00024BC0);
}

void sub_00024BF0(void)
{
    avpe_verify_enter(0x00024BF0);
    ret(IsHuggerKind(reg(ECX), true), 0);
    avpe_verify_exit(0x00024BF0);
}

void sub_000248A0(void)
{
    avpe_verify_enter(0x000248A0);
    GAlienCarrier_LoadEx(reg(ECX), arg(0));
    ret(g_eax, 4);
    avpe_verify_exit(0x000248A0);
}

void sub_00024960(void)
{
    avpe_verify_enter(0x00024960);
    GAlienCarrier_SaveEx(reg(ECX), arg(0));
    ret(g_eax, 4);
    avpe_verify_exit(0x00024960);
}

void sub_00024C20(void)
{
    avpe_verify_enter(0x00024C20);
    GAlienCarrier_LaunchHugger(reg(EAX), g_esp);
    ret(g_eax, 8);
    avpe_verify_exit(0x00024C20);
}

void sub_00024FD0(void)
{
    avpe_verify_enter(0x00024FD0);
    uint32_t self = reg(ECX), eax = 0;
    if (GAlienCarrier_OnReceiveMessage(self, arg(0), eax)) {
        ret(eax, 4);
    } else {
        g_eax = eax;
        g_ecx = self;
        tailjump(GAdultAlien_OnReceiveMessageVA, 1);
    }
    avpe_verify_exit(0x00024FD0);
}

/* GAlienCarrier::OnFilterMessage: nobody picks it up (0x60047); no recall
 * (0x78) with every seat taken; the rest is GAdultAlien's decision. */
void sub_00025030(void)
{
    avpe_verify_enter(0x00025030);
    GAlienCarrier *c = carrier(reg(ECX));
    uint32_t msg = arg(0), type = m32(msg);
    g_edx = msg;
    if (type == 0x60047) {
        ret(type & ~0xFFu, 4);
    } else if (type == 0x78 && c->m_HuggerCount >= c->MaxHuggerCount) {
        ret((uint32_t)c->m_HuggerCount & ~0xFFu, 4);
    } else {
        g_eax = type == 0x78 ? (uint32_t)c->m_HuggerCount : type;
        tailjump(GAdultAlien_OnFilterMessageVA, 1);
    }
    avpe_verify_exit(0x00025030);
}

void sub_00025100(void)
{
    avpe_verify_enter(0x00025100);
    uint32_t self = reg(ECX);
    GAlienCarrier_DoTerminalEffects(self);
    g_ecx = self;
    tailjump(GUnit_DoTerminalEffectsVA, 0);
    avpe_verify_exit(0x00025100);
}

void sub_00025140(void)
{
    avpe_verify_enter(0x00025140);
    uint32_t self = reg(ECX);
    if (GAlienCarrier_DeathWeaponReady(self)) {
        g_ecx = self;
        tailjump(GUnit_DoDeathWeaponVA, 0);
    } else {
        ret_void(0);
    }
    avpe_verify_exit(0x00025140);
}

void sub_00024CC0(void)
{
    avpe_verify_enter(0x00024CC0);
    uint32_t self = reg(ECX);
    GAlienCarrier_Process(self);
    g_ecx = self;
    tailjump(GAdultAlien_ProcessVA, 0);
    avpe_verify_exit(0x00024CC0);
}

void sub_00024E70(void)
{
    avpe_verify_enter(0x00024E70);
    uint32_t r = GAlienCarrier_GetDwimIndex(reg(ECX), arg(0), arg(1), g_esp);
    ret(r, 8);
    avpe_verify_exit(0x00024E70);
}

void sub_00024F20(void)
{
    avpe_verify_enter(0x00024F20);
    int32_t r = HuggerCompare(g_esp);
    ret((uint32_t)r, 0);
    avpe_verify_exit(0x00024F20);
}

void sub_00025060(void)
{
    avpe_verify_enter(0x00025060);
    uint32_t r = GAlienCarrier_OnPostDamage(reg(ECX), arg(0), arg(1), arg(2), arg(3), g_esp);
    ret(r, 16);
    avpe_verify_exit(0x00025060);
}

void sub_000251A0(void)
{
    avpe_verify_enter(0x000251A0);
    uint32_t r = GAlienCarrier_GetHitTransmitees(reg(ECX), g_esp);
    ret(r, 8);
    avpe_verify_exit(0x000251A0);
}

void sub_00025260(void)
{
    avpe_verify_enter(0x00025260);
    GAlienCarrier_PostHitTransmission(reg(ECX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00025260);
}

void sub_00025300(void)
{
    avpe_verify_enter(0x00025300);
    int32_t r = GAlienCarrier_GetSlotWithLiveHugger(reg(EBX), arg(0));
    ret((uint32_t)r, 4);
    avpe_verify_exit(0x00025300);
}

void sub_00025A40(void)
{
    avpe_verify_enter(0x00025A40);
    GAlienCarrier_EjectHuggers(reg(EDI));
    ret(g_eax, 0);
    avpe_verify_exit(0x00025A40);
}

void sub_00025AA0(void)
{
    avpe_verify_enter(0x00025AA0);
    GAlienCarrier_EjectHugger(reg(ECX), (int32_t)reg(EAX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00025AA0);
}

void sub_00025B50(void)
{
    avpe_verify_enter(0x00025B50);
    GAlienCarrier_DropHugger(reg(EAX), g_esp);
    ret(g_eax, 4);
    avpe_verify_exit(0x00025B50);
}

void sub_00025C30(void)
{
    avpe_verify_enter(0x00025C30);
    GAlienCarrier_RemoveHugger(reg(EBX), g_esp);
    ret(g_eax, 4);
    avpe_verify_exit(0x00025C30);
}

void sub_00025CD0(void)
{
    avpe_verify_enter(0x00025CD0);
    uint32_t r = GAlienCarrier_GetEjectionSpot(reg(EDI), reg(EAX), g_esp);
    ret(r, 4);
    avpe_verify_exit(0x00025CD0);
}

void sub_00025D60(void)
{
    avpe_verify_enter(0x00025D60);
    GAlienCarrier_GetLandingSpot(reg(ECX), reg(ESI), g_esp);
    ret(g_eax, 12);
    avpe_verify_exit(0x00025D60);
}

void sub_00025E00(void)
{
    avpe_verify_enter(0x00025E00);
    GAlienCarrier_PreloadHuggers(reg(ECX), (int32_t)reg(EAX), g_esp);
    ret(g_eax, 4);
    avpe_verify_exit(0x00025E00);
}

void sub_00025800(void)
{
    avpe_verify_enter(0x00025800);
    GAlienCarrier_RecallHuggers(reg(EAX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00025800);
}

void sub_00026000(void)
{
    avpe_verify_enter(0x00026000);
    uint32_t r = GAlienCarrierAI_Ctor(reg(EAX));
    ret(r, 0);
    avpe_verify_exit(0x00026000);
}

void sub_00026180(void)
{
    avpe_verify_enter(0x00026180);
    uint32_t r = GAlienCarrierAI_GetBestHuggerTarget(reg(EDI), g_esp);
    ret(r, 4);
    avpe_verify_exit(0x00026180);
}

void avpe_dec_00026220(void)
{
    avpe_verify_enter(0x00026220);
    uint32_t r = GAlienCarrierAI_LaunchHuggerCondition(reg(ECX));
    ret(r, 4);
    avpe_verify_exit(0x00026220);
}

void sub_0001FC20(void)
{
    avpe_verify_enter(0x0001FC20);
    uint32_t r = GAdultAlienAI_Ctor(reg(ESI));
    ret(r, 0);
    avpe_verify_exit(0x0001FC20);
}

void sub_00022BF0(void)
{
    avpe_verify_enter(0x00022BF0);
    int32_t r = GetWeakestPraetorian(reg(EDI));
    ret((uint32_t)r, 0);
    avpe_verify_exit(0x00022BF0);
}

void sub_00023200(void)
{
    avpe_verify_enter(0x00023200);
    uint32_t r = GAlienPraetorian_OnReceiveMessage(reg(ECX), arg(0), g_esp);
    ret(r, 4);
    avpe_verify_exit(0x00023200);
}

void sub_00027460(void)
{
    avpe_verify_enter(0x00027460);
    LinkRender10C(reg(EAX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00027460);
}

void sub_00023450(void)
{
    avpe_verify_enter(0x00023450);
    uint32_t r = GAlienPraetorian_AnimTriggered(reg(ECX), g_esp);
    ret(r, 4);
    avpe_verify_exit(0x00023450);
}

void sub_000272C0(void)
{
    avpe_verify_enter(0x000272C0);
    uint32_t r = AngleRange(g_esp, reg(ESI));
    ret(r, 12);
    avpe_verify_exit(0x000272C0);
}

void sub_00027320(void)
{
    avpe_verify_enter(0x00027320);
    double r = HeadingBetween(reg(EAX), reg(ECX));
    ret_st0(r, 0);
    avpe_verify_exit(0x00027320);
}

void sub_00020050(void)
{
    avpe_verify_enter(0x00020050);
    GAdultAlienAI_Attach(reg(ECX), arg(0));
    ret(g_eax, 4);
    avpe_verify_exit(0x00020050);
}

void sub_000B2A50(void)
{
    avpe_verify_enter(0x000B2A50);
    GAlienGatherTrigger_Init(reg(ECX));
    ret(g_eax, 0);
    avpe_verify_exit(0x000B2A50);
}

void sub_000B2D60(void)
{
    avpe_verify_enter(0x000B2D60);
    GAlienGatherTrigger_FindAQueen(reg(ESI));
    ret(g_eax, 0);
    avpe_verify_exit(0x000B2D60);
}

void sub_0008EF90(void)
{
    avpe_verify_enter(0x0008EF90);
    uint32_t r = GAlienUpgradeMenu_Ctor(reg(ESI));
    ret(r, 0);
    avpe_verify_exit(0x0008EF90);
}

/* GAlienUpgradeMenu::DisplayMenu: GMenu's (a tail jump). */
void sub_0008F5B0(void)
{
    avpe_verify_enter(0x0008F5B0);
    tailjump(GMenu_DisplayMenuVA, 1);
    avpe_verify_exit(0x0008F5B0);
}

void sub_0001F410(void)
{
    avpe_verify_enter(0x0001F410);
    uint32_t r = GAdultAlien_GetDwimIndex(reg(ECX), arg(0), arg(1));
    ret(r, 8);
    avpe_verify_exit(0x0001F410);
}

void sub_0001F9C0(void)
{
    avpe_verify_enter(0x0001F9C0);
    GAdultAlien_ProcessMaterials(reg(ECX));
    ret(g_eax, 0);
    avpe_verify_exit(0x0001F9C0);
}

void sub_000825B0(void)
{
    avpe_verify_enter(0x000825B0);
    uint32_t r = GAlienSpore_Process(reg(ECX));
    ret(r, 0);
    avpe_verify_exit(0x000825B0);
}

void avpe_dec_00020380(void)
{
    avpe_verify_enter(0x00020380);
    GAdultAlienAI_SpreadEggsState(reg(ECX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00020380);
}

void sub_000207D0(void)
{
    avpe_verify_enter(0x000207D0);
    uint32_t r = PickupEggInZone(g_esp);
    ret(r, 8);
    avpe_verify_exit(0x000207D0);
}

void sub_00022890(void)
{
    avpe_verify_enter(0x00022890);
    GPredAlien_OnVampiricGrowth(reg(ECX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00022890);
}

void handwritten_00022C90(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00022C90);
    GAlienPraetorian_DistributeMutate(g_esp);
    ret(g_eax, 4);
    avpe_verify_exit(0x00022C90);
}

void sub_00023C00(void)
{
    avpe_verify_enter(0x00023C00);
    uint32_t r = GAlienPraetorianAI_StartBiohydraulicsCondition(reg(ECX));
    ret(r, 4);
    avpe_verify_exit(0x00023C00);
}

void sub_00026FE0(void)
{
    avpe_verify_enter(0x00026FE0);
    uint32_t r = HandleArray_InsertAt(reg(ESI), (int32_t)reg(EDI), arg(0));
    ret(r, 4);
    avpe_verify_exit(0x00026FE0);
}

void sub_00025440(void)
{
    avpe_verify_enter(0x00025440);
    GAlienCarrier_Explode(reg(EAX));
    ret(g_eax, 0);
    avpe_verify_exit(0x00025440);
}

} // extern "C"


namespace avpe {

/* ---- GAlienGatherTrigger::Process ---- */

/* the horizontal distance test of 0xB2C10: r * r > dx * dx + dy * dy, eax as
 * fnstsw leaves it over `eax` (three values still loaded) */
static bool GatherWithin(uint32_t eax, uint32_t d, float r, uint32_t &out)
{
    double x = mf(d), y = mf(d + 4), rr = (double)r * r;
    double dd = x * x + y * y;
    out = FnstswAx(eax, rr, dd, 2);
    return rr > dd;
}

/* 0x000B2C10  GAlienGatherTrigger::Process: GTrigger's; when active and
 * armed (0x15C, 0x1B0) it finds a queen if it has none, then is set (0x170)
 * while both the gatherer (0x258) and the queen (0x24C) are units within
 * its radius (0x250) of the trigger, on the ground plane (the gatherer's
 * position at +0x47C, the queen's at +0x48C, as the original reads them).
 * Returns false (al) over what eax held. */
static uint32_t GAlienGatherTrigger_Process(uint32_t self)
{
    GuestFrame loc(0x10);
    GuestPush s{g_ebx, g_esi, g_edi};
    const uint32_t L = s.va(0);
    uint32_t eax = gcall_at(0x000B2C1D, 0x000A0310, 0, {}, regs().set(ECX, self).set(ESI, self));   /* GTrigger::Process */
    eax = (eax & ~0xFFu) | m8(self + 0x15C);
    if (!m8(self + 0x15C))
        return eax & ~0xFFu;
    eax = (eax & ~0xFFu) | m8(self + 0x1B0);
    if (!m8(self + 0x1B0))
        return eax & ~0xFFu;
    eax = m32(self + 0x24C);
    if (!eax)
        eax = gcall_at(0x000B2C48, 0x000B2D60, 0, {}, regs().set(ESI, self).set(EAX, 0));   /* FindAQueen */
    uint32_t hg = m32(self + 0x258);
    m32(L + 0x14) = hg;
    uint32_t g = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * (hg >> 16)), 0, 0x0027E09C, 0x002821F4, 0},
                       regs().set(ESI, self).set(ECX, hg >> 16));
    uint32_t hq = m32(self + 0x24C);
    m32(L + 0x14) = hq;
    uint32_t q = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * (hq >> 16)), 0, 0x0027E09C, 0x002821F4, 0},
                       regs().set(ESI, self).set(EDI, g).set(EDX, hq));
    if (!g || !q)
        return q & ~0xFFu;
    uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)).set(EBX, q).set(EDI, g).set(ESI, self));
    uint32_t d = gcall(CVector_SubVA, 0, {}, regs().set(EAX, L + 0x10).set(ECX, pos).set(EDX, g + 0x47C).set(EBX, q).set(EDI, g).set(ESI, self));
    bool in = GatherWithin(d, d, mf(self + 0x250), eax);
    if (in) {
        pos = vcall(q, VS_GetPos, 0, {}, regs().set(EAX, m32(q)).set(EBX, q).set(EDI, g).set(ESI, self));
        d = gcall(CVector_SubVA, 0, {}, regs().set(EAX, L + 0x10).set(ECX, pos).set(EDX, g + 0x48C).set(EBX, q).set(EDI, g).set(ESI, self));
        in = GatherWithin(d, d, mf(self + 0x250), eax);
    }
    m8(self + 0x170) = in;
    return eax & ~0xFFu;
}

} // namespace avpe

extern "C" {

void sub_000B2C10(void)
{
    avpe_verify_enter(0x000B2C10);
    ret(GAlienGatherTrigger_Process(reg(ECX)), 0);
    avpe_verify_exit(0x000B2C10);
}

} // extern "C"


namespace avpe {

/* ---- GAlienShiftActionButton: the HUD's shift button for a selected alien ---- */

/* the last selected unit (the pointer's selection list at +0x1B8, its
 * default slot when empty past the count test) as a GAdultAlien, or 0;
 * eax as the original leaves it on a 0 return */
static uint32_t ShiftButton_SelectedAlien(uint32_t sel, uint32_t local, uint32_t &eax)
{
    uint32_t list = m32(sel + 0x1B8);
    eax = list;
    int32_t last = (int32_t)m32(list + 4);
    if (!last)
        return 0;
    last--;
    uint32_t slot = last < 0 ? list + 0xC : m32(list);
    uint32_t h = m32(m32(m32(slot) + 0xA8) + 0x18);
    m32(local) = h;
    eax = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * (h >> 16)), 0, 0x0027E09C, 0x002827B4, 0},
                regs().set(ECX, h).set(EDX, h >> 16));
    return eax;
}

/* 0x000BE3D0  GAlienShiftActionButton::Process: with an alien selected, a
 * carrying alien shows the carry icon (+0x2A0: the render at +0x70 gets
 * it, the cost line is emptied), else the button follows the shift mode
 * (slot 60, while its icon is not the plain one at +0x260); then it is
 * enabled and shown (slots 43 and 46). Returns false (al). */
static uint32_t GAlienShiftActionButton_Process(uint32_t self)
{
    GuestPush s{g_ecx, g_edi};                              /* push ecx: a local */
    const uint32_t local = s.va(4);
    uint32_t eax;
    uint32_t a = ShiftButton_SelectedAlien(m32(0x002F6AEC), local, eax);
    if (!a)
        return eax & ~0xFFu;
    if (m32(a + 0x250)) {
        uint32_t icon = m32(self + 0x2A0);
        if (m32(self + 0xF0) != icon) {
            GuestPush e{g_esi};
            m32(self + 0xF0) = icon;
            m32(self + 0x12C) = icon;
            gcall_at(0x000BE45E, 0x000DAAF0, 8, {icon, 0}, regs().set(ESI, self + 0x70).set(EDI, self).set(ECX, m32(a + 0x250)));   /* CRender::Attach */
            vcall(self, 0xEC / 4, 0, {}, regs().set(EAX, m32(self)).set(EDI, self));
            gcall_at(0x000BE475, 0x000E3FE0, 0, {0}, regs().set(ESI, m32(0x002F6910)).set(EDI, self));   /* SetTextf(0): no cost */
        }
    } else if (m32(self + 0xF0) != m32(self + 0x260)) {
        uint32_t shift = m8(m32(0x002F68E8) + 0x2A4);
        vcall(self, 0xF0 / 4, 4, {shift}, regs().set(EDX, m32(self)).set(EDI, self).set(EAX, m32(0x002F68E8)));
    }
    vcall(self, 0xAC / 4, 4, {1}, regs().set(EDX, m32(self)).set(EDI, self));
    eax = vcall(self, 0xB8 / 4, 4, {1}, regs().set(EAX, m32(self)).set(EDI, self));
    return eax & ~0xFFu;
}

/* 0x000BE4C0  GAlienShiftActionButton::Shift(on): a carrying alien keeps
 * its icon; otherwise GShiftActionButton's. eax as the original leaves it. */
static uint32_t GAlienShiftActionButton_Shift(uint32_t self, uint32_t on)
{
    GuestPush s{g_ecx, g_esi};                              /* push ecx: a local */
    const uint32_t local = s.va(4);
    uint32_t eax = m32(0x002F6AEC);
    uint32_t a = 0;
    if (eax)
        a = ShiftButton_SelectedAlien(eax, local, eax);
    if (a && m32(a + 0x250))
        return eax;
    return gcall_at(0x000BE530, 0x000BDD80, 4, {on}, regs().set(ECX, self).set(ESI, self));   /* GShiftActionButton::Shift */
}

} // namespace avpe

extern "C" {

void sub_000BE3D0(void)
{
    avpe_verify_enter(0x000BE3D0);
    ret(GAlienShiftActionButton_Process(reg(ECX)), 0);
    avpe_verify_exit(0x000BE3D0);
}

void sub_000BE4C0(void)
{
    avpe_verify_enter(0x000BE4C0);
    ret(GAlienShiftActionButton_Shift(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000BE4C0);
}

} // extern "C"


namespace avpe {

/* ---- GAlienUpgradeMenu: the alien player's passenger and upgrade lists ---- */

enum : uint32_t {
    AUM_Focus      = 0x278,                 /* the focused passenger entry */
    AUM_hSelected  = 0x27C,                 /* the selected unit */
    AUM_List       = 0x2B0,                 /* GMenuListBox: the passengers */
    AUM_Info       = 0x2B4,                 /* the info pane */
    AUM_hShown     = 0x2BC,                 /* the unit the info pane shows */
    AUM_Shift      = 0x2C0,                 /* the shift mode it last followed */
    RTTI_0x280FC4  = 0x00280FC4,
    RTTI_0x280FE4  = 0x00280FE4,
    RTTI_0x280FA4  = 0x00280FA4,
    RTTI_GMenuItem_ = 0x0027EF80,
    RTTI_0x27EEF4  = 0x0027EEF4,
    MenuItem_SetFocusedVA = 0x000BF510,     /* edi: item, bl: on; the item that had it */
    ListBox_NextVA        = 0x000E5130,     /* eax: prev (0: first), bl, edi: list box */
};

static inline uint32_t ObjAt(uint32_t h) { return m32(0x00289E40 + 4 * (h >> 16)); }

/* the list box: let go of the focus (slot 47 (on)) and take it off the
 * focused entry (slot 44 (1)); eax from that call */
static uint32_t AUM_Unfocus(uint32_t self)
{
    uint32_t lb = m32(self + AUM_List);
    vcall(lb, 0xBC / 4, 4, {1}, regs().set(EDX, m32(lb)).set(ESI, self));
    uint32_t f = m32(self + AUM_Focus);
    gcall(MenuItem_SetFocusedVA, 0, {}, regs().set(EDI, f).set(EBX, (g_ebx & ~0xFFu)).set(ESI, self));
    f = m32(self + AUM_Focus);
    return vcall(f, 0xB0 / 4, 4, {1}, regs().set(EAX, m32(f)).set(ESI, self).set(EDI, f));
}

/* 0x0008F4F0  GAlienUpgradeMenu::GoToUnitUpgrades(on) (al: on, esi: this):
 * on, the selected unit's entry (a 0x280FC4) takes the focus from the list
 * box and, when it has upgrades (+0x274), is opened (slot 47 (1)); off, the
 * focus goes back to the list. eax as the original leaves it. */
static uint32_t GAlienUpgradeMenu_GoToUnitUpgrades(uint32_t self, uint8_t on)
{
    GuestPush s{g_ecx, g_ebx, g_edi};                       /* push ecx: a local */
    if (on) {
        uint32_t h = m32(self + AUM_hSelected);
        m32(s.va(8)) = h;
        uint32_t e = gcall(RTDynamicCast, 0, {ObjAt(h), 0, 0x0027E09C, RTTI_0x280FC4, 0}, regs().set(ECX, h >> 16).set(ESI, self));
        if (!e)
            return 0;
        uint32_t lb = m32(self + AUM_List);
        vcall(lb, 0xBC / 4, 4, {0}, regs().set(EDX, m32(lb)).set(ESI, self).set(EDI, e));
        uint32_t prev = gcall(MenuItem_SetFocusedVA, 0, {}, regs().set(EDI, e).set(EBX, (g_ebx & ~0xFFu) | 1).set(ESI, self));
        if (prev)
            vcall(prev, 0xB0 / 4, 4, {1}, regs().set(EDX, m32(prev)).set(ESI, self).set(EDI, e));
        m32(self + AUM_Focus) = e;
        if (!m32(e + 0x274))
            return 0;
        return vcall(e, 0xBC / 4, 4, {1}, regs().set(EAX, m32(e)).set(ESI, self).set(EDI, e));
    }
    if (!m32(self + AUM_Focus))
        return 0;
    return AUM_Unfocus(self);
}

/* 0x0008F260 (body)  GAlienUpgradeMenu::Process: a new selection shows its
 * entries' details in the info pane (a 0x280FC4's +0x26C, a 0x280FE4's
 * +0x274, slot 58); a change of shift mode opens or closes the unit's
 * upgrades. GAvPMenu's follows (a tail jump, made by the entry). */
static void GAlienUpgradeMenu_Process(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_esi, g_edi};                /* push ecx: a local */
    const uint32_t local = s.va(12);
    uint32_t h = m32(self + AUM_hSelected);
    if (m32(self + AUM_hShown) != h) {
        m32(self + AUM_hShown) = h;
        m32(local) = h;
        uint32_t a = gcall(RTDynamicCast, 0, {ObjAt(h), 0, 0x0027E09C, RTTI_0x280FC4, 0}, regs().set(ESI, self));
        uint32_t h2 = m32(self + AUM_hSelected);
        m32(local) = h2;
        uint32_t b = gcall(RTDynamicCast, 0, {ObjAt(h2), 0, 0x0027E09C, RTTI_0x280FE4, 0}, regs().set(ESI, self).set(EDI, a).set(ECX, h2));
        g_eax = b;
        uint32_t info = m32(self + AUM_Info);
        if (a)
            g_eax = vcall(info, 0xE8 / 4, 4, {m32(a + 0x26C)}, regs().set(EAX, m32(info)).set(ESI, self).set(EDI, a).set(EBX, b));
        info = m32(self + AUM_Info);
        if (b)
            g_eax = vcall(info, 0xE8 / 4, 4, {m32(b + 0x274)}, regs().set(EAX, m32(info)).set(ESI, self).set(EDI, a).set(EBX, b));
    }
    uint32_t pm = m32(0x002F68E8);
    uint8_t shift = m8(pm + 0x2A4);
    g_eax = (pm & ~0xFFu) | shift;
    if (m8(self + AUM_Shift) == shift)
        return;
    m8(self + AUM_Shift) = shift;
    if (shift) {
        g_eax = GAlienUpgradeMenu_GoToUnitUpgrades(self, 1);
        return;
    }
    g_eax = m32(self + AUM_Focus);
    if (g_eax)
        g_eax = AUM_Unfocus(self);
}

/* 0x0008EFE0  GAlienUpgradeMenu::RefreshSelectingLists(menu): the passenger
 * list is emptied and refilled with the player manager's twenty tech tree
 * buttons (+0x1D4) that exist, then padded to six entries with blank ones
 * made from the list's fill data (+0x250; the class looked up in the class
 * table inline). Ends with the list's slot 43 (1), a tail call on the
 * argument's slot. */
static void GAlienUpgradeMenu_RefreshSelectingLists(uint32_t args)
{
    GuestFrame loc(8);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = s.va(0x10);                          /* the two locals */
    const uint32_t menu = m32(args + 4);
    uint32_t mgr = m32(m32(0x002F6AE4) + 0x78);
    uint32_t lb = m32(menu + AUM_List);
    m32(lb + 0x274) = 0;
    m32(lb + 0x26C) = 0;
    vcall(lb, 0xDC / 4, 4, {0}, regs().set(EDX, m32(lb)).set(EBX, 0).set(EBP, menu).set(EDI, mgr + 0x1A0));
    vcall(lb, 0xE0 / 4, 4, {0}, regs().set(EAX, m32(lb)).set(EBX, 0).set(EBP, menu).set(EDI, mgr + 0x1A0));
    auto add = [&](uint32_t item, uint32_t ebx, uint32_t edi) {
        uint32_t list = m32(menu + AUM_List);
        gcall(0x000D7360, 0, {}, regs().set(EAX, item).set(EDX, list).set(ESI, list).set(EBX, ebx).set(EDI, edi).set(EBP, menu));   /* GObject::SetParent */
        int32_t depth = (int16_t)(m16(list + 0xB0) + 0x8000) + 4;
        vcall(item, 0xD8 / 4, 4, {(uint32_t)depth}, regs().set(EDX, m32(item)).set(ESI, list).set(EBX, ebx).set(EDI, edi).set(EBP, menu));
        vcall(list, 0xF0 / 4, 0, {}, regs().set(EDX, m32(list)).set(ESI, list).set(EBX, ebx).set(EDI, edi).set(EBP, menu));
    };
    uint32_t p = mgr + 0x1D4;
    for (uint32_t n = 20; n; n--, p += 4)
        if (uint32_t b = m32(p))
            add(b, n, p);
    uint32_t list = m32(menu + AUM_List);
    uint32_t count = 0;
    uint32_t it = gcall(ListBox_NextVA, 0, {}, regs().set(EAX, 0).set(EBX, 1).set(EDI, list).set(ESI, 0).set(EBP, menu));
    while (it) {
        count++;
        it = gcall(ListBox_NextVA, 0, {}, regs().set(EAX, it).set(EBX, 1).set(EDI, list).set(ESI, count).set(EBP, menu));
    }
    if ((int32_t)count < 6) {
        for (m32(L + 4) = 6 - count; m32(L + 4); m32(L + 4)--) {
            uint32_t fill = m32(m32(menu + AUM_List) + 0x250);
            m32(L) = 0;
            if (!m32(0x0027CFEC))
                m32(L) = m32(fill + 0x10);
            uint32_t tab = m32(0x002C9E40), key = m32(fill + 4);
            uint32_t entry = 0;
            for (int32_t i = 0;; i++) {
                int32_t last = (int32_t)m32(tab + 4) - 1;
                uint32_t e = m32((i <= last && i >= 0) ? m32(tab) + 4 * i : tab + 0xC);
                if (!e)
                    break;
                if (m32(e) == key) {
                    entry = e;
                    break;
                }
            }
            uint32_t item = 0;
            if (entry)
                item = gcall(m32(entry + 0x10), 12, {m32(L), m32(fill + 0xC), 0},
                             regs().set(ECX, 0).set(EDX, entry).set(EBX, key).set(ESI, fill).set(EDI, tab));
            m32(item + 0x1C) = m32(fill + 8);
            add(item, key, tab);
        }
    }
}

/* 0x0008F380 (body)  GAlienUpgradeMenu::ItemActivated(item): the A button
 * reclaims the tech tree's buttons and leaves the menu (0xB9DA0, done: no
 * GAvPMenu step); a passenger list entry (0x27EEF4) whose unit (+0x274, a
 * 0x280FA4) can be paid for (its cost, +0x264) is bought (0xBF700 gives its
 * tech tree slot), the lists are refreshed and the new button is focused.
 * True when GAvPMenu's ItemActivated must follow (a tail call made by the
 * entry); the item's argument slot holds the unit's handle then, as the
 * original leaves it. */
static bool GAlienUpgradeMenu_ItemActivated(uint32_t self, uint32_t args, uint32_t &eax)
{
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t item = m32(args + 4);
    uint32_t id = m32(item + 0x110);
    uint32_t mgr = m32(m32(0x002F6AE4) + 0x78);
    if (id == Crc32(0x0022F93C)) {                          /* "Alien_UpgradeAButton" */
        gcall(0x00060180, 0, {}, regs().set(EDI, mgr).set(ESI, id).set(EBX, item).set(EBP, self));   /* ReclaimTechTreeButtons */
        eax = gcall_at(0x0008F3E0, 0x000B9DA0, 0, {}, regs().set(ECX, m32(0x002F68E8)).set(EDI, mgr).set(ESI, id).set(EBX, item).set(EBP, self));
        return false;
    }
    if (id != Crc32(0x0022F924) && id == Crc32(0x0022F908)) {   /* "Alien_UpgradeBButton", "AlienPassengerSelectListBox" */
        uint32_t e = gcall(RTDynamicCast, 0, {item, 0, RTTI_GMenuItem_, RTTI_0x27EEF4, 0}, regs().set(EDI, mgr).set(EBP, self));
        uint32_t h = m32(e + 0x274);
        m32(args + 4) = h;
        uint32_t u = gcall(RTDynamicCast, 0, {ObjAt(h), 0, RTTI_GMenuItem_, RTTI_0x280FA4, 0}, regs().set(EDI, mgr).set(EBP, self).set(EDX, h));
        if (u) {
            float cost = (float)(int32_t)m32(u + 0x264);
            if ((uint8_t)gcall(GPlayerManager_SpendVA, 4, {fbits(cost)}, regs().set(ECX, mgr).set(ESI, u).set(EDI, mgr).set(EBP, self))) {
                uint32_t slot = gcall_at(0x0008F4B7, 0x000BF700, 0, {}, regs().set(EAX, u).set(ESI, u).set(EDI, mgr).set(EBP, self));
                gcall(0x00060180, 0, {}, regs().set(EDI, mgr).set(ESI, slot).set(EBP, self));
                gcall(RefreshSelectingListsVA, 4, {self}, regs().set(ESI, slot).set(EDI, mgr).set(EBP, self));
                if (uint32_t b = m32(mgr + 4 * slot + 0x1D4))
                    vcall(b, 0xB0 / 4, 4, {1}, regs().set(EDX, m32(b)).set(ESI, slot).set(EDI, mgr).set(EBP, self));
            }
        }
    }
    return true;
}

} // namespace avpe

extern "C" {

void sub_0008F4F0(void)
{
    avpe_verify_enter(0x0008F4F0);
    ret(GAlienUpgradeMenu_GoToUnitUpgrades(reg(ESI), (uint8_t)reg(EAX)), 0);
    avpe_verify_exit(0x0008F4F0);
}

void sub_0008F260(void)
{
    avpe_verify_enter(0x0008F260);
    uint32_t self = reg(ECX);
    GAlienUpgradeMenu_Process(self);
    g_ecx = self;
    tailjump(0x000BB350, 0);                                /* GAvPMenu::Process */
    avpe_verify_exit(0x0008F260);
}

void sub_0008EFE0(void)
{
    avpe_verify_enter(0x0008EFE0);
    GAlienUpgradeMenu_RefreshSelectingLists(g_esp);
    uint32_t lb = m32(m32(g_esp + 4) + AUM_List);
    m32(g_esp + 4) = 1;
    g_ecx = lb;
    g_eax = m32(lb);
    tailjump(m32(g_eax + 0xAC), 1);                         /* the list box's slot 43 (1) */
    avpe_verify_exit(0x0008EFE0);
}

void sub_0008F380(void)
{
    avpe_verify_enter(0x0008F380);
    uint32_t self = reg(ECX), item = arg(0), eax = 0;
    if (GAlienUpgradeMenu_ItemActivated(self, g_esp, eax))
        eax = gcall_at(0x0008F4E1, 0x000BA3F0, 4, {item}, regs().set(ECX, self).set(EBX, item));   /* GAvPMenu::ItemActivated (the item, not its overwritten slot) */
    ret(eax, 4);
    avpe_verify_exit(0x0008F380);
}

} // extern "C"

/* ======================================================================
 * GTaskGetResourcesAlien::ProcessTask 0x00011D80 (ecx: this; st0 1, or -1
 * when it found no home or sent the member home). Fields: +0x4C round
 * robin over the members (+0x58, +0x5C, +0x64), +0x50 the player (+0x44
 * its units, +0x48 its main unit), +0x74 its manager, +0x78 the player
 * whose resources it raids next (1..7, skipping its own).
 * A free, alive, idle, due member finds its home: the closest unit of
 * class 0x3078E4 / E8 / C8 / EC (FindClosest, flags 0x8182), else the
 * first of class 0x3078A4 / A8. Carrying (+0x250) it drops the load at a
 * random point within 4 of the home (0x14150 order, then 0x42 queued).
 * Else it looks for resources (flags 0x61BD, within the home's radius +
 * 5.5): the raided player's, then its own; failing those any of its own
 * (flags 0x219D). A home-class member, or one using the last search,
 * harvests through slot 25; another that can (slot 159) is told 0x60047.
 * With nothing found, a member farther than the main unit's radius + 5
 * walks back toward it.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

double GRA_ProcessTask(uint32_t self)
{
    GuestFrame f(0x88);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x88 - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    Regs R = regs().set(ESI, self);
    const double one = mf(0x002070BC), minus = mf(0x002070B8);
    if ((int32_t)m32(self + 0x4C) >= (int32_t)m32(self + 0x5C))
        m32(self + 0x4C) = 0;
    const int32_t idx = (int32_t)m32(self + 0x4C);
    const int32_t last = (int32_t)m32(self + 0x5C) - 1;
    const uint32_t mem = m32((idx > last || idx < 0) ? self + 0x64 : m32(self + 0x58) + 4 * idx);
    m32(self + 0x4C) = (uint32_t)(idx + 1);
    R.set(EBP, mem);
    g_ebp = mem;
    m32(E(0x68)) = mem;
    uint32_t u = m32(mem + 4);
    if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(u))))
        return one;
    u = m32(mem + 4);
    if (m8(u + 0x26C))
        return one;
    if (!(uint8_t)gcall(0x00033220, 4, {u}, Regs(R).set(EAX, u)))
        return one;
    if (!(mf(mem) < mf(0x002F689C)) || mf(mem) < mf(0x00251EF8))
        return one;
    if (m32(self + 0x78) == m16(self + 0x18))
        m32(self + 0x78) += 1;
    if ((int32_t)m32(self + 0x78) >= 8)
        m32(self + 0x78) = 1;
    {
        const uint32_t uu = m32(mem + 4);
        const uint32_t p = vcall(uu, 19, 0, {}, Regs(R).set(EDX, m32(uu)));
        m32(E(0x78)) = m32(p);
        m32(E(0x74)) = m32(p + 4);
        m32(E(0x70)) = m32(p + 8);
    }
    auto closest = [&](uint32_t flags, uint32_t list, uint32_t a1, uint32_t a2) {
        return gcall(0x0001A9A0, 12, {self, a1, a2}, Regs(R).set(EAX, flags).set(ECX, list).set(EDI, E(0x78)));
    };
    uint32_t home = 0;
    {
        const uint32_t cls[4] = {0x003078E4, 0x003078E8, 0x003078C8, 0x003078EC};
        for (int k = 0; k < 4 && !home; k++) {
            home = closest(0x8182, m32(m32(self + 0x50) + 0x44), m32(cls[k]), 0);
            R.set(EDI, home);
        }
    }
    if (!home) {
        const uint32_t ids[2] = {0x003078A4, 0x003078A8};
        const uint32_t units = m32(m32(self + 0x50) + 0x44);
        R.set(EBP, units);
        g_ebp = units;
        for (int k = 0; k < 2 && !home; k++) {
            const uint32_t id = gcall(0x0001A060, 0, {}, Regs(R).set(EAX, m32(ids[k])).set(ECX, 0));
            for (uint32_t n = units; n; n = m32(n + 0xC)) {
                const uint32_t c = m32(m32(n + 4) + 0x24);
                if ((c ? m32(c) : 0) == id) { home = n; break; }
            }
            R.set(EDI, home);
        }
        if (!home)
            return minus;
        R.set(EBP, mem);
        g_ebp = mem;
    }
    {
        const uint32_t hu0 = m32(home + 4);
        const uint32_t hp = vcall(hu0, 19, 0, {}, Regs(R).set(EAX, m32(hu0)));
        const uint32_t hu = m32(home + 4);
        m32(E(0x84)) = m32(hp);
        m32(E(0x7C)) = m32(hp + 8);
        m32(E(0x80)) = m32(hp + 4);
        mf(E(0x7C)) = (float)((double)mf(hu + 0xD8) + mf(0x002521BC));
        R.set(EDI, hu + 0x70);
    }
    if (m32(m32(mem + 4) + 0x250)) {
        int32_t rnd = (int32_t)gcall(0x001475B7, 0, {}, R);
        m32(E(0x88)) = (uint32_t)rnd;
        mf(E(0x84)) = (float)((((double)rnd * mf(0x00251F64)) * mf(0x002521B8) + mf(E(0x84))) - mf(0x00251F98));
        rnd = (int32_t)gcall(0x001475B7, 0, {}, R);
        m32(E(0x88)) = (uint32_t)rnd;
        m32(E(0x7C)) = 0;
        mf(E(0x80)) = (float)((((double)rnd * mf(0x00251F64)) * mf(0x002521B8) + mf(E(0x80))) - mf(0x00251F98));
        gcall(0x000DBE80, 4, {0x40000000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, E(0x84)));
        const uint32_t world = m32(0x002F6880);
        gcall(0x000DB250, 16, {world, m32(E(0x84)), m32(E(0x80)), m32(E(0x7C))}, Regs(R).set(EAX, g_esp - 12).set(ECX, m32(E(0x7C))).set(EDX, world));
        mf(E(0x7C)) = (float)fpop();
        gcall(0x00014150, 4, {0}, Regs(R).set(EAX, E(0x30)).set(ECX, E(0x84)));
        gcall(0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, m32(mem + 4)));
        const uint32_t ai = m32(m32(mem + 4) + 0x29C);
        m32(E(0x78)) = 0x42;
        m8(E(0x70)) = 5;
        m32(E(0x74)) = 0;
        if (ai)
            gcall(0x00079400, 4, {E(0x78)}, Regs(R).set(EAX, ai + 0x58).set(ECX, E(0x78)));
        return one;
    }
    uint8_t bl = 0;
    uint32_t node = 0;
    {
        const uint16_t t = m16(self + 0x78);
        R.set(EBX, g_ebx & ~0xFFu);
        if (t < 0x20) {
            const uint32_t tp = m32(m32(0x002F6AE4) + 4 * t + 0x74);
            if (tp && m32(tp + 0x4E4))
                node = closest(0x61BD, m32(tp + 0x4E4), 0, E(0x84));
        }
    }
    if (!node) {
        m32(self + 0x78) += 1;
        const uint32_t own = m32(m32(self + 0x74) + 0x4E4);
        R.set(EBP, own);
        g_ebp = own;
        if (own) {
            node = closest(0x61BD, own, 0, E(0x84));
            if (!node) {
                node = closest(0x219D, own, 0, 0);
                bl = 1;
            }
        }
        if (!node) {
            const uint32_t main = m32(m32(self + 0x50) + 0x48);
            if (!main)
                return minus;
            const uint32_t mu = m32(main + 4);
            const double r1 = (double)mf(mu + 0xD8) + mf(0x00251FB8);
            mf(E(0x88)) = (float)r1;
            mf(E(0x64)) = (float)(r1 + mf(0x00251FD4));
            const uint32_t p = vcall(mu, 19, 0, {}, Regs(R).set(EAX, m32(mu)));
            const uint32_t mm = m32(E(0x68));
            R.set(EDI, mm);
            const uint32_t uu = m32(mm + 4);
            const double dx = (double)mf(p) - mf(uu + 0x40), dy = (double)mf(p + 4) - mf(uu + 0x44);
            const double d2 = dy * dy + dx * dx;
            const double rr = (double)mf(E(0x64)) * mf(E(0x64));
            if (rr >= d2)
                return minus;                    /* near enough (C0 clear) */
            const uint32_t mu2 = m32(m32(m32(self + 0x50) + 0x48) + 4);
            {
                GuestPush a{0};                  /* 0x14200's argument, pushed before the GetPos call */
                const uint32_t p2 = vcall(mu2, 19, 0, {}, Regs(R).set(EAX, m32(mu2)));
                g_esp += 4;
                gcall(0x00014200, 4, {0}, Regs(R).set(EAX, E(0x60)).set(ECX, p2));
            }
            m32(E(0x38)) = m32(E(0x88));
            gcall(0x00032AA0, 4, {E(0x60)}, Regs(R).set(EAX, m32(mm + 4)).set(EDX, E(0x60)));
            return minus;
        }
        R.set(EBP, mem);
        g_ebp = mem;
    }
    R.set(EDI, node).set(EBX, (g_ebx & ~0xFFu) | bl);
    const uint32_t mu = m32(mem + 4);
    const uint32_t c = m32(mu + 0x24) ? m32(m32(mu + 0x24)) : 0;
    if (c == m32(0x003078EC) || c == m32(0x003078E8) || bl) {
        vcall(self, 0x64 / 4, 12, {mem, node, 1}, Regs(R).set(EAX, m32(self)));
        return one;
    }
    const uint32_t h = gcall(0x001474DA, 0, {mu, 0, 0x002821F4, 0x002827B4, 0}, R);
    if (!h || !(uint8_t)vcall(h, 0x27C / 4, 0, {}, Regs(R).set(EDX, m32(h))))
        return one;
    m32(E(0x78)) = 0x60047;
    m8(E(0x70)) = 5;
    m32(E(0x74)) = 0;
    m32(E(0x6C)) = m32(m32(node + 4) + 0x18);
    gcall(0x00032AA0, 4, {E(0x78)}, Regs(R).set(EAX, m32(mem + 4)).set(EDX, E(0x78)));
    return one;
}

} // namespace

extern "C" {
void handwritten_00011D80(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00011D80); double d = GRA_ProcessTask(reg(ECX)); ret_st0(d, 0); avpe_verify_exit(0x00011D80); }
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
/* 0x00011D80  ProcessTask__22GTaskGetResourcesAlienFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00011D80(void)
{
    avpe_verify_enter(0x00011D80);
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

    esp = esp - 0x88;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x4C);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(esi + 0x5C));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp eax, MEM32(esi + 0x5C) (32-bit) */
    PUSH32(esp, edi);
    if (CMP_L(_fas, _fbs)) goto loc_00011D9B; /* jl: less (signed <) */

    MEM32(esi + 0x4C) = 0;

loc_00011D9B: ;
    ecx = MEM32(esi + 0x5C);
    eax = MEM32(esi + 0x4C);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_00011DB2; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_00011DB2; /* jl: less (signed <) */

    edx = MEM32(esi + 0x58);
    ecx = edx + eax * 4;
    goto loc_00011DB5;

loc_00011DB2: ;
    ecx = esi + 0x64;

loc_00011DB5: ;
    ebp = MEM32(ecx);
    eax++;
    MEM32(esi + 0x4C) = eax;
    ecx = MEM32(ebp + 4);
    eax = MEM32(ecx);
    MEM32(esp + 0x30) = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x00011DCAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00011DC4u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00012289; /* jne: not equal / not zero */

    eax = MEM32(ebp + 4);
    SET_LO8(ecx, MEM8(eax + 0x26C));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00012289; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00011DE9u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00012289; /* je: equal / zero */

    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00012289; /* jp: parity */

    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00012289; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x18);
    eax = MEM32(esi + 0x78);
    ecx = ZX16(LO16(ecx));
    if (eax != ecx) goto loc_00011E2A; /* jne: not equal / not zero */

    eax++;
    MEM32(esi + 0x78) = eax;

loc_00011E2A: ;
    if ((int32_t)MEM32(esi + 0x78) < 8) goto loc_00011E37; /* jl: less (signed <) */

    MEM32(esi + 0x78) = 1;

loc_00011E37: ;
    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00011E3Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00011E3Cu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x20) = ecx;
    ecx = MEM32(0x3078E4);
    PUSH32(esp, 0);
    MEM32(esp + 0x28) = edx;
    edx = MEM32(esi + 0x50);
    PUSH32(esp, ecx);
    ecx = MEM32(edx + 0x44);
    MEM32(esp + 0x30) = eax;
    PUSH32(esp, esi);
    eax = 0x8182;
    edi = esp + 0x2C;
    PUSH32(esp, 0x00011E71u); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    if (edi != 0) goto loc_00011F61; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x50);
    ecx = MEM32(ecx + 0x44);
    PUSH32(esp, eax);
    eax = MEM32(0x3078E8);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    eax = 0x8182;
    edi = esp + 0x2C;
    PUSH32(esp, 0x00011E97u); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    if (edi != 0) goto loc_00011F61; /* jne: not equal / not zero */

    edx = MEM32(0x3078C8);
    ecx = MEM32(esi + 0x50);
    ecx = MEM32(ecx + 0x44);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, esi);
    eax = 0x8182;
    edi = esp + 0x2C;
    PUSH32(esp, 0x00011EBEu); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    if (edi != 0) goto loc_00011F61; /* jne: not equal / not zero */

    edx = MEM32(0x3078EC);
    ecx = MEM32(esi + 0x50);
    ecx = MEM32(ecx + 0x44);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, esi);
    eax = 0x8182;
    edi = esp + 0x2C;
    PUSH32(esp, 0x00011EE5u); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    if (edi != 0) goto loc_00011F61; /* jne: not equal / not zero */

    eax = MEM32(0x3078A4);
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00011EF7u); RECOMP_ICALL_SAFE(0x0001A060u, _icall_esp); /* manual call 0x0001A060 */
    }

    edx = MEM32(esi + 0x50);
    ebp = MEM32(edx + 0x44);
    ecx = ebp;
    if (ecx == 0) goto loc_00011F1E; /* je: equal / zero */

loc_00011F03: ;
    edx = MEM32(ecx + 4);
    edx = MEM32(edx + 0x24);
    if (edx == 0) goto loc_00011F11; /* je: equal / zero */

    edx = MEM32(edx);
    goto loc_00011F13;

loc_00011F11: ;
    edx = 0; /* xor self */

loc_00011F13: ;
    if (edx == eax) goto loc_00011F20; /* je: equal / zero */

    ecx = MEM32(ecx + 0xC);
    if (ecx != 0) goto loc_00011F03; /* jne: not equal / not zero */

loc_00011F1E: ;
    ecx = 0; /* xor self */

loc_00011F20: ;
    edi = ecx;
    if (ecx != 0) goto loc_00011F5D; /* jne: not equal / not zero */

    eax = MEM32(0x3078A8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00011F30u); RECOMP_ICALL_SAFE(0x0001A060u, _icall_esp); /* manual call 0x0001A060 */
    }

    ecx = ebp;
    if (ecx == 0) goto loc_00011F51; /* je: equal / zero */

loc_00011F36: ;
    edx = MEM32(ecx + 4);
    edx = MEM32(edx + 0x24);
    if (edx == 0) goto loc_00011F44; /* je: equal / zero */

    edx = MEM32(edx);
    goto loc_00011F46;

loc_00011F44: ;
    edx = 0; /* xor self */

loc_00011F46: ;
    if (edx == eax) goto loc_00011F53; /* je: equal / zero */

    ecx = MEM32(ecx + 0xC);
    if (ecx != 0) goto loc_00011F36; /* jne: not equal / not zero */

loc_00011F51: ;
    ecx = 0; /* xor self */

loc_00011F53: ;
    edi = ecx;
    if (ecx == 0) goto loc_000120D3; /* je: equal / zero */

loc_00011F5D: ;
    ebp = MEM32(esp + 0x30);

loc_00011F61: ;
    ecx = MEM32(edi + 4);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00011F69u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00011F66u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edi = MEM32(edi + 4);
    edx = MEM32(eax + 4);
    fp_push(MEMF(edi + 0xD8)); /* fld float */
    eax = MEM32(eax + 8);
    edi = edi + 0x70;
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(ebp + 4);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(ecx + 0x250);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2521BC)); /* fadd dword ptr [0x2521bc] */
    MEM32(esp + 0x18) = edx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != 0) goto loc_000121A3; /* jne: not equal / not zero */

    SET_LO16(eax, MEM16(esi + 0x78));
    SET_LO8(ebx, 0); /* xor self */
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00011FEA; /* jae: above or equal (unsigned >=) */

    edx = ZX16(LO16(eax));
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + edx * 4 + 0x74);
    if (eax == 0) goto loc_00011FEA; /* je: equal / zero */

    ecx = MEM32(eax + 0x4E4);
    if (ecx == 0) goto loc_00011FEA; /* je: equal / zero */

    edx = esp + 0x14;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    eax = 0x61BD;
    edi = esp + 0x2C;
    PUSH32(esp, 0x00011FE0u); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    if (edi != 0) goto loc_000120E8; /* jne: not equal / not zero */

loc_00011FEA: ;
    MEM32(esi + 0x78) = MEM32(esi + 0x78) + 1;
    eax = MEM32(esi + 0x74);
    ebp = MEM32(eax + 0x4E4);
    if (ebp == 0) goto loc_0001203B; /* je: equal / zero */

    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    eax = 0x61BD;
    edi = esp + 0x2C;
    ecx = ebp;
    PUSH32(esp, 0x00012012u); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    if (edi != 0) goto loc_000120E4; /* jne: not equal / not zero */

    PUSH32(esp, eax);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    eax = 0x219D;
    edi = esp + 0x2C;
    ecx = ebp;
    PUSH32(esp, 0x0001202Fu); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    SET_LO8(ebx, 1);
    if (edi != 0) goto loc_000120E4; /* jne: not equal / not zero */

loc_0001203B: ;
    edx = MEM32(esi + 0x50);
    eax = MEM32(edx + 0x48);
    if (eax == 0) goto loc_000120D3; /* je: equal / zero */

    ecx = MEM32(eax + 4);
    fp_push(MEMF(ecx + 0xD8)); /* fld float */
    eax = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB8)); /* fadd dword ptr [0x251fb8] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FD4)); /* fadd dword ptr [0x251fd4] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0001206Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00012068u); } /* indirect call */
    }

    edi = MEM32(esp + 0x30);
    fp_push(MEMF(eax)); /* fld float */
    ecx = MEM32(edi + 4);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x40)); /* fsub dword ptr [ecx + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x44)); /* fsub dword ptr [ecx + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000120D3; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    ecx = MEM32(esi + 0x50);
    edx = MEM32(ecx + 0x48);
    ecx = MEM32(edx + 4);
    eax = MEM32(ecx);
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000120B3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000120B0u); } /* indirect call */
    }

    ecx = eax;
    eax = esp + 0x3C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000120BEu); RECOMP_ICALL_SAFE(0x00014200u, _icall_esp); /* manual call 0x00014200 */
    }

    ecx = MEM32(esp + 0x10);
    eax = MEM32(edi + 4);
    edx = esp + 0x38;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(esp + 0x64) = ecx;
    PUSH32(esp, 0x000120D3u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

loc_000120D3: ;
    fp_push(MEMF(0x2070B8)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x88;
    esp += 4; { avpe_verify_exit(0x00011D80); return; } /* ret */

loc_000120E4: ;
    ebp = MEM32(esp + 0x30);

loc_000120E8: ;
    ecx = MEM32(ebp + 4);
    eax = MEM32(ecx + 0x24);
    if (eax == 0) goto loc_000120F6; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_000120F8;

loc_000120F6: ;
    eax = 0; /* xor self */

loc_000120F8: ;
    if (eax == MEM32(0x3078EC)) goto loc_00012119; /* je: equal / zero */

    eax = MEM32(ecx + 0x24);
    if (eax == 0) goto loc_0001210B; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_0001210D;

loc_0001210B: ;
    eax = 0; /* xor self */

loc_0001210D: ;
    if (eax == MEM32(0x3078E8)) goto loc_00012119; /* je: equal / zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00012135; /* je: equal / zero */

loc_00012119: ;
    eax = MEM32(esi);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x64); PUSH32(esp, 0x00012124u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00012121u); } /* indirect call */
    }

    fp_push(MEMF(0x2070BC)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x88;
    esp += 4; { avpe_verify_exit(0x00011D80); return; } /* ret */

loc_00012135: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x2827B4);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00012149u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00012289; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x27C); PUSH32(esp, 0x0001215Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00012158u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00012289; /* je: equal / zero */

    eax = MEM32(edi + 4);
    MEM32(esp + 0x20) = 0x60047;
    MEM8(esp + 0x28) = 5;
    MEM32(esp + 0x24) = 0;
    ecx = MEM32(eax + 0x18);
    eax = MEM32(ebp + 4);
    edx = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(esp + 0x30) = ecx;
    PUSH32(esp, 0x00012192u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    fp_push(MEMF(0x2070BC)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x88;
    esp += 4; { avpe_verify_exit(0x00011D80); return; } /* ret */

loc_000121A3: ;
    PUSH32(esp, 0x000121A8u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2521B8)); /* fmul dword ptr [0x2521b8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F98)); /* fsub dword ptr [0x251f98] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000121CFu); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    eax = MEM32(0x2F6AE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    edx = esp + 0x18;
    MEM32(esp + 0x20) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2521B8)); /* fmul dword ptr [0x2521b8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F98)); /* fsub dword ptr [0x251f98] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0001220Eu); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);
    esp = esp - 0xC;
    eax = esp;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x28);
    MEM32(eax + 4) = edx;
    edx = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(eax + 8) = ecx;
    PUSH32(esp, 0x00012233u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    ecx = esp + 0x18;
    eax = esp + 0x6C;
    PUSH32(esp, 0x0001224Du); RECOMP_ICALL_SAFE(0x00014150u, _icall_esp); /* manual call 0x00014150 */
    }

    eax = esp + 0x68;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(ebp + 4);
    PUSH32(esp, 0x0001225Au); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    eax = MEM32(ebp + 4);
    eax = MEM32(eax + 0x29C);
    MEM32(esp + 0x20) = 0x42;
    MEM8(esp + 0x28) = 5;
    MEM32(esp + 0x24) = 0;
    if (eax == 0) goto loc_00012289; /* je: equal / zero */

    ecx = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = eax + 0x58;
    PUSH32(esp, 0x00012289u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_00012289: ;
    fp_push(MEMF(0x2070BC)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x88;
    esp += 4; { avpe_verify_exit(0x00011D80); return; } /* ret */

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
/* 0x00022C90  sub_00022C90
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00022C90(void)
{
    avpe_verify_enter(0x00022C90);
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

    esp = esp - 0x20;
    ecx = MEM32(0x2F6AEC);
    edx = MEM32(ecx + 0x1B8);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    edi = MEM32(edx + 4);
    ebp = 0; /* xor self */
    eax = 0; /* xor self */
    esi = 0; /* xor self */
    MEM32(esp + 0x20) = ebp;
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x2C) = ebx;
    if ((int32_t)edi <= (int32_t)ebx) goto loc_00022D0A; /* jle: less or equal (signed <=) */

loc_00022CC2: ;
    eax = MEM32(0x2F6AEC);
    eax = MEM32(eax + 0x1B8);
    ecx = MEM32(eax + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_00022CE0; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)ebx) goto loc_00022CE0; /* jl: less (signed <) */

    edx = MEM32(eax);
    eax = edx + esi * 4;
    goto loc_00022CE3;

loc_00022CE0: ;
    eax = eax + 0xC;

loc_00022CE3: ;
    eax = MEM32(eax);
    eax = MEM32(eax + 0xA8);
    if (eax == ebx) goto loc_00022D01; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00022CFDu); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

    ebp = MEM32(esp + 0x20);

loc_00022D01: ;
    esi++;
    if ((int32_t)esi < (int32_t)edi) goto loc_00022CC2; /* jl: less (signed <) */

    eax = MEM32(esp + 0x24);

loc_00022D0A: ;
    if (eax != ebx) goto loc_00022D24; /* jne: not equal / not zero */

    if (ebp == ebx) goto loc_00023064; /* je: equal / zero */

    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    goto loc_0002305E;

loc_00022D24: ;
    eax--;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    eax = ebp;
    if (CMP_GE(_fas, _fbs)) goto loc_00022D2F; /* jge: greater or equal (signed >=) */

    eax = esp + 0x2C;

loc_00022D2F: ;
    eax = MEM32(eax);
    MEM32(esp + 0x18) = eax;
    eax = ZX16(LO16(eax));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00022D4D; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F6AE4);
    edx = ZX16(LO16(eax));
    ecx = MEM32(ecx + edx * 4 + 0x74);
    goto loc_00022D4F;

loc_00022D4D: ;
    ecx = 0; /* xor self */

loc_00022D4F: ;
    edx = MEM32(esp + 0x18);
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    edx = MEM32(ecx);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(1);
    eax = MEM32(ecx + 0x190);
    SET_LO8(ebx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM8(esp + 0x13) = LO8(ebx);
    MEM32(esp + 0x14) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00022D76u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00022D73u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00022F7C; /* je: equal / zero */

    eax = MEM32(esi + 0x24);
    esi = 0; /* xor self */
    if (eax == esi) goto loc_00022D8B; /* je: equal / zero */

    edx = MEM32(eax);
    goto loc_00022D8D;

loc_00022D8B: ;
    edx = 0; /* xor self */

loc_00022D8D: ;
    eax = MEM32(0x2F6950);
    if (eax == esi) goto loc_00022DBC; /* je: equal / zero */

    ecx = MEM32(eax + 0x38);
    eax = eax + 0x38;
    if (ecx == esi) goto loc_00022DBC; /* je: equal / zero */

loc_00022DA0: ;
    if (ecx != edx) goto loc_00022DA9; /* jne: not equal / not zero */

    if (((MEM8(eax + 7) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00022DB5; /* je: equal / zero */

loc_00022DA9: ;
    ecx = MEM32(eax + 8);
    eax = eax + 8;
    if (ecx != esi) goto loc_00022DA0; /* jne: not equal / not zero */

    goto loc_00022DBC;

loc_00022DB5: ;
    SET_LO8(ecx, MEM8(eax + 6));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00022DD2; /* jne: not equal / not zero */

loc_00022DBC: ;
    if (ebp == esi) goto loc_00023064; /* je: equal / zero */

    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = esi;
    goto loc_0002305E;

loc_00022DD2: ;
    eax = MEM32(0x2F68E8);
    SET_LO8(ecx, MEM8(eax + 0x2A4));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00022E61; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x34);
    SET_LO8(eax, MEM8(ecx + 0xD));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00022E61; /* jne: not equal / not zero */

    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    MEM8(esp + 0x12) = 0;
    ecx = 0x251AAC; /* "GAlienCarrier" */
    SET_LO8(eax, 0x47);

loc_00022E01: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00022E01; /* jne: not equal / not zero */

loc_00022E1C: ;
    MEM32(esp + 0x18) = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00022E25u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == esi) goto loc_00022E44; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    if (eax == esi) goto loc_00022E44; /* je: equal / zero */

    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = 4;
    edx = 0x251608; /* "Cost" */
    PUSH32(esp, 0x00022E44u); RECOMP_ICALL_SAFE(0x000D7410u, _icall_esp); /* GetDataItem__7GObjectFPviPCcP16EditableFillData */ /* manual call 0x000D7410 */
    }

loc_00022E44: ;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    SET_LO8(ecx, 1);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00022E8F; /* jp: parity */

    SET_LO8(eax, LO8(ecx));
    goto loc_00022E97;

loc_00022E61: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    MEM8(esp + 0x12) = 1;
    ecx = 0x251A8C; /* "GAlienRavager" */
    SET_LO8(eax, 0x47);

loc_00022E72: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00022E72; /* jne: not equal / not zero */

    goto loc_00022E1C;

loc_00022E8F: ;
    SET_LO8(eax, 0); /* xor self */
    goto loc_00022E97;

loc_00022E93: ;
    SET_LO8(ebx, MEM8(esp + 0x13));

loc_00022E97: ;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00022F35; /* je: equal / zero */

    edi = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00022EA8u); RECOMP_ICALL_SAFE(0x00022BF0u, _icall_esp); /* manual call 0x00022BF0 */
    }

    edi = MEM32(esp + 0x24);
    ebp = MEM32(esp + 0x20);
    esi = eax;
    ebx = edi + -1;
    if ((int32_t)esi > (int32_t)ebx) goto loc_00022EC1; /* jg: greater (signed >) */

    eax = ebp + esi * 4;
    if ((int32_t)esi >= 0) goto loc_00022EC5; /* jge: greater or equal (signed >=) */

loc_00022EC1: ;
    eax = esp + 0x2C;

loc_00022EC5: ;
    edx = MEM32(eax);
    eax = MEM32(esp + 0x34);
    ecx = edx;
    ecx = ecx >> 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x20) = edx;
    PUSH32(esp, 0x00022EE1u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    eax = esi;
    if ((int32_t)esi > (int32_t)ebx) goto loc_00022F02; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_00022F02; /* jl: less (signed <) */

    edi = ebx;
    MEM32(esp + 0x24) = edi;
    if ((int32_t)esi >= (int32_t)edi) goto loc_00022F02; /* jge: greater or equal (signed >=) */

loc_00022EF5: ;
    edx = MEM32(ebp + eax * 4 + 4);
    MEM32(ebp + eax * 4) = edx;
    eax++;
    if ((int32_t)eax < (int32_t)edi) goto loc_00022EF5; /* jl: less (signed <) */

loc_00022F02: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    _fa = (uint32_t)(edi); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    SET_LO8(ecx, (CMP_G(_fas, _fbs)) ? 1 : 0); /* setg */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00022F26; /* jp: parity */

    SET_LO8(eax, 1);
    goto loc_00022F28;

loc_00022F26: ;
    SET_LO8(eax, 0); /* xor self */

loc_00022F28: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00022E93; /* jne: not equal / not zero */

    goto loc_0002304D;

loc_00022F35: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002304D; /* je: equal / zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002304D; /* je: equal / zero */

    SET_LO8(eax, MEM8(esp + 0x12));
    ebx = esp + 0x34;
    PUSH32(esp, 0);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00022F75; /* je: equal / zero */

    esi = 0x24F668; /* "NotEnoughForRavager_String" */

loc_00022F58: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00022F5Du); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x34);
    ecx = MEM32(eax);
    edx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00022F70u); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

    goto loc_0002304D;

loc_00022F75: ;
    esi = 0x24F64C; /* "NotEnoughForCarrier_String" */
    goto loc_00022F58;

loc_00022F7C: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x251B04; /* "GQueen" */
    SET_LO8(eax, 0x47);
    goto loc_00022F90;

loc_00022F90: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00022F90; /* jne: not equal / not zero */

    MEM32(esp + 0x18) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00022FB8u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_00022FD7; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    if (eax == 0) goto loc_00022FD7; /* je: equal / zero */

    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = 0x251608; /* "Cost" */
    ecx = 4;
    PUSH32(esp, 0x00022FD7u); RECOMP_ICALL_SAFE(0x000D7410u, _icall_esp); /* GetDataItem__7GObjectFPviPCcP16EditableFillData */ /* manual call 0x000D7410 */
    }

loc_00022FD7: ;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0002300F; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002300F; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x24F630; /* "NotEnoughForQueen_String" */
    ebx = esp + 0x38;
    PUSH32(esp, 0x00022FFAu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    edx = MEM32(esp + 0x34);
    eax = MEM32(edx);
    ecx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0002300Du); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

    goto loc_0002304D;

loc_0002300F: ;
    edi = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00023018u); RECOMP_ICALL_SAFE(0x00022BF0u, _icall_esp); /* manual call 0x00022BF0 */
    }

    edx = MEM32(esp + 0x24);
    ebp = MEM32(esp + 0x20);
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_0002302D; /* jg: greater (signed >) */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    eax = ebp + eax * 4;
    if (CMP_GE(_fas, _fbs)) goto loc_00023031; /* jge: greater or equal (signed >=) */

loc_0002302D: ;
    eax = esp + 0x2C;

loc_00023031: ;
    eax = MEM32(eax);
    ecx = MEM32(esp + 0x34);
    edx = eax;
    edx = edx >> 0x10;
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(edx * 4 + 0x289E40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0002304Du); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

loc_0002304D: ;
    if (ebp == 0) goto loc_00023064; /* je: equal / zero */

    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;

loc_0002305E: ;
    if (MEM32(ecx) <= eax) goto loc_00023064; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00023064: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x00022C90); return; } /* ret 4 */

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
/* 0x00027100  sub_00027100
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00027100(void)
{
    avpe_verify_enter(0x00027100);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x74)); { avpe_verify_exit(0x00027100); return; } /* indirect tail jmp */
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

/* 0x00011990  GTaskAlien::Create (generated: tools/classgen.py) */
void sub_00011990(void)
{
    avpe_verify_enter(0x00011990);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::CallConstructor{0x000119E0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00011990, r);
    ret(r, 12);
    avpe_verify_exit(0x00011990);
}

/* 0x000119E0  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000119E0(void)
{
    avpe_verify_enter(0x000119E0);
    uint32_t self = reg(ECX);
    double f119E0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f119E0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v119FB = m32(self + 0x28);
    if (v119FB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x251194;   /* GTaskAlien vtable */
    ret(self, 0);
    avpe_verify_exit(0x000119E0);
}

/* 0x00011A30  GTaskAlien::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00011A30(void)
{
    avpe_verify_enter(0x00011A30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307978, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00011A30);
}

/* 0x00011A60  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011A60(void)
{
    avpe_verify_enter(0x00011A60);
    uint32_t self = reg(ECX);
    double f11A60 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f11A60 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v11A7B = m32(self + 0x28);
    if (v11A7B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250E84;   /* GTaskGuardQueen vtable */
    m32(self + 0x70) = m32(0x3078A4);
    ret(self, 0);
    avpe_verify_exit(0x00011A60);
}

/* 0x00011AB0  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00011AB0(void)
{
    avpe_verify_enter(0x00011AB0);
    uint32_t self = reg(ECX);
    double f11AB0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f11AB0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v11ACB = m32(self + 0x28);
    if (v11ACB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250E14;   /* GTaskGuard vtable */
    ret(self, 0);
    avpe_verify_exit(0x00011AB0);
}

/* 0x00011B80  GTaskAlienHunt::Create (generated: tools/classgen.py) */
void sub_00011B80(void)
{
    avpe_verify_enter(0x00011B80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x70, classgen::CallConstructor{0x00011BD0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00011B80, r);
    ret(r, 12);
    avpe_verify_exit(0x00011B80);
}

/* 0x00011BD0  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00011BD0(void)
{
    avpe_verify_enter(0x00011BD0);
    uint32_t self = reg(ECX);
    double f11BD0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f11BD0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v11BEB = m32(self + 0x28);
    if (v11BEB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x2514A4;   /* null vtable */
    ret(self, 0);
    avpe_verify_exit(0x00011BD0);
}

/* 0x00011C20  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00011C20(void)
{
    avpe_verify_enter(0x00011C20);
    uint32_t self = reg(ECX);
    double f11C20 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f11C20 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v11C3B = m32(self + 0x28);
    if (v11C3B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x25157C;   /* GTaskHunt vtable */
    ret(self, 0);
    avpe_verify_exit(0x00011C20);
}

/* 0x00011C70  GTaskAlienHunt::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00011C70(void)
{
    avpe_verify_enter(0x00011C70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307980, 0x00306D04, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00011C70);
}

/* 0x00011CA0  GTaskGetResourcesAlien::Create (generated: tools/classgen.py) */
void sub_00011CA0(void)
{
    avpe_verify_enter(0x00011CA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, classgen::CallConstructor{0x00011D20, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00011CA0, r);
    ret(r, 12);
    avpe_verify_exit(0x00011CA0);
}

/* 0x00011CF0  GTaskGetResourcesAlien::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00011CF0(void)
{
    avpe_verify_enter(0x00011CF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307984, 0x00307978, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00011CF0);
}

/* 0x00011D20  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011D20(void)
{
    avpe_verify_enter(0x00011D20);
    uint32_t self = reg(ECX);
    double f11D20 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f11D20 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v11D3B = m32(self + 0x28);
    if (v11D3B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x251204;   /* GTaskGetResourcesAlien vtable */
    if (!g_ClassTableBuild()) {
        m32(self + 0x74) = m32(m32(0x2F6AE4) + 0x98);
        m32(self + 0x78) = 1;
    }
    ret(self, 0);
    avpe_verify_exit(0x00011D20);
}

/* 0x00013CF0  GTaskAlienDefensePoints::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00013CF0(void)
{
    avpe_verify_enter(0x00013CF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x88, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00013D1A, 0x00013C90, 0, {}, regs().set(EAX, mem).set(ECX, mem).set(ESI, mem));
        m32(mem) = 0x250F64;   /* GTaskAlienDefensePoints vtable */
        m32(mem + 0x70) = 3;
        return mem;
    });
    avpe_probe_note_va(0x00013CF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00013CF0);
}

/* 0x00013D50  GTaskAlienDefensePoints::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00013D50(void)
{
    avpe_verify_enter(0x00013D50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003079A4, 0x00306D14, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00013D50);
}

/* 0x00013DF0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00013DF0(void)
{
    avpe_verify_enter(0x00013DF0);
    uint32_t self = reg(ECX);
    double f13DF0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f13DF0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v13E0B = m32(self + 0x28);
    if (v13E0B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x251434;   /* null vtable */
    m32(self + 0x74) = m32(0x3078AC);
    ret(self, 0);
    avpe_verify_exit(0x00013DF0);
}

/* 0x00013E40  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00013E40(void)
{
    avpe_verify_enter(0x00013E40);
    uint32_t self = reg(ECX);
    double f13E40 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f13E40 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v13E5B = m32(self + 0x28);
    if (v13E5B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x2513C4;   /* null vtable */
    ret(self, 0);
    avpe_verify_exit(0x00013E40);
}

/* 0x00013E90  GTaskAlienBackupBase::Create (generated: tools/classgen.py) */
void sub_00013E90(void)
{
    avpe_verify_enter(0x00013E90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x00013DF0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00013E90, r);
    ret(r, 12);
    avpe_verify_exit(0x00013E90);
}

/* 0x00013EE0  GTaskAlienBackupBase::GetParentClassId (generated: tools/classgen.py) */
void sub_00013EE0(void)
{
    avpe_verify_enter(0x00013EE0);
    ret(m32(0x00306D10), 0);
    avpe_verify_exit(0x00013EE0);
}

/* 0x00013EF0  GTaskAlienBackupBase::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00013EF0(void)
{
    avpe_verify_enter(0x00013EF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003079A8, 0x00306D10, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00013EF0);
}

/* 0x0001EB80  GAdultAlien::Create (generated: tools/classgen.py) */
void sub_0001EB80(void)
{
    avpe_verify_enter(0x0001EB80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDB0, classgen::CallConstructor{0x0001EC00, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0001EB80, r);
    ret(r, 12);
    avpe_verify_exit(0x0001EB80);
}

/* 0x0001EBD0  GAdultAlien::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001EBD0(void)
{
    avpe_verify_enter(0x0001EBD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0001EBD0);
}

/* 0x0001ED00  GAdultAlien::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0001ED00[] = {
    {AVPE_STR(0x0024F994, "MutateAlien"), 4, 1, 0xD94, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024F984, "pMutateSlimeFX"), 4, 1, 0xD98, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024F978, "pCysticName"), 4, 1, 0xDA0, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0024F968, "SpreadEggRadius"), 4, 1, 0xDA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F954, "SpreadEggMaxCount"), 4, 1, 0xDA8, AVPE_STR(0x00216384, "int")},
};
void sub_0001ED00(void)
{
    avpe_verify_enter(0x0001ED00);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0001ED0E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0001ED00);
    ret(n, 4);
    avpe_verify_exit(0x0001ED00);
}

/* 0x0001F400  GAdultAlien::DoTerminalEffects() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001F400(void)
{
    avpe_verify_enter(0x0001F400);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0001F408, 0x0003BF60, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t r1F40B = gcall(0x00041E50, 0, {}, regs().set(ECX, self));   /* GUnit::DoTerminalEffects() */
    ret(r1F40B, 0);
    avpe_verify_exit(0x0001F400);
}

/* 0x0001FBA0  GAdultAlienAI::Create (generated: tools/classgen.py) */
void sub_0001FBA0(void)
{
    avpe_verify_enter(0x0001FBA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x180, classgen::CallConstructor{0x0001FC20, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0001FBA0, r);
    ret(r, 12);
    avpe_verify_exit(0x0001FBA0);
}

/* 0x0001FBF0  GAdultAlienAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001FBF0(void)
{
    avpe_verify_enter(0x0001FBF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A5C, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0001FBF0);
}

/* 0x0001FFF0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001FFF0(void)
{
    avpe_verify_enter(0x0001FFF0);
    uint32_t in_eax = reg(EAX);
    uint32_t v1FFFD = 0;
    uint32_t v20000 = 0;
    uint32_t v20006 = 0;
    uint32_t v20019 = 0;
    uint32_t v2001C = 0;
    uint32_t v20022 = 0;
    uint32_t v1FFF0 = m32(in_eax + 0x128);
    if (v1FFF0) {
        v1FFFD = m32(v1FFF0 - 0x4);
        v20000 = m32(v1FFFD + 0x8);
        m32(v1FFFD + 0x8) = 0;
        v20006 = m32(v20000);
        if (v20006 > v1FFFD) {
            m32(v20000) = v1FFFD;
        }
    }
    m32(in_eax + 0x128) = 0;
    uint32_t v20012 = m32(in_eax + 0x60);
    if (v20012) {
        v20019 = m32(v20012 - 0x4);
        v2001C = m32(v20019 + 0x8);
        m32(v20019 + 0x8) = 0;
        v20022 = m32(v2001C);
        if (v20022 > v20019) {
            m32(v2001C) = v20019;
        }
        m32(in_eax + 0x60) = 0;
    }
    m32(in_eax + 0x60) = 0;
    m32(in_eax + 0x64) = 0;
    m32(in_eax + 0x68) = 0;
    m32(in_eax + 0x6C) = 0;
    m32(in_eax + 0x70) = 0;
    m32(in_eax + 0x74) = 0;
    m32(in_eax + 0x5C) = 0;
    m32(in_eax) = 0x250D54;
    ret(in_eax, 0);
    avpe_verify_exit(0x0001FFF0);
}

/* 0x00020190  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00020190(void)
{
    avpe_verify_enter(0x00020190);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v20190 = m32(self + 0xB4);
    uint32_t v20196 = m32(v20190 + 0x46C);
    if (v20196 == 0x6C) {
        m32(self + 0xCC) = m32(0x206A88);
        m32(self + 0xD0) = m32(0x206A8C);
        m32(self + 0xD4) = m32(0x206A90);
        m32(v20190 + 0x46C) = 0;
    } else {
        result = ((uint32_t)v20190 & 0xFFFFFF00);
    }
    if (v20196 == 0x6C) {
        result = (((uint32_t)v20190 & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00020190);
}

/* 0x000201E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000201E0(void)
{
    avpe_verify_enter(0x000201E0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v201E0 = m32(self + 0xB4);
    uint32_t v201E6 = m32(v201E0 + 0x46C);
    if (v201E6 == 0x5F) {
        m32(self + 0xCC) = m32(0x206A88);
        m32(self + 0xD0) = m32(0x206A8C);
        m32(self + 0xD4) = m32(0x206A90);
        m32(v201E0 + 0x46C) = 0;
    } else {
        result = ((uint32_t)v201E0 & 0xFFFFFF00);
    }
    if (v201E6 == 0x5F) {
        result = (((uint32_t)v201E0 & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x000201E0);
}

/* 0x00020230  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00020230(void)
{
    avpe_verify_enter(0x00020230);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v20230 = m32(self + 0xB4);
    uint32_t v20236 = m32(v20230 + 0x46C);
    if (v20236 == 0x5E) {
        m32(self + 0xCC) = m32(0x206A88);
        m32(self + 0xD0) = m32(0x206A8C);
        m32(self + 0xD4) = m32(0x206A90);
        m32(v20230 + 0x46C) = 0;
    } else {
        result = ((uint32_t)v20230 & 0xFFFFFF00);
    }
    if (v20236 == 0x5E) {
        result = (((uint32_t)v20230 & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00020230);
}

/* 0x00020280  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00020280(void)
{
    avpe_verify_enter(0x00020280);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v20286 = m32(m32(self + 0xB4) + 0x1C0);
    if (v20286 != 0x19) {
        result = (((uint32_t)m32(self + 0xB4) & 0xFFFFFF00) | 1);
    } else {
        result = ((uint32_t)m32(self + 0xB4) & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x00020280);
}

/* 0x000202A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000202A0(void)
{
    avpe_verify_enter(0x000202A0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v202A6 = m8(m32(self + 0x160) + 0x270);
    if (!v202A6) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)1);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)0);
    }
    ret(result, 4);
    avpe_verify_exit(0x000202A0);
}

/* 0x000202C0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000202C0(void)
{
    avpe_verify_enter(0x000202C0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v202C0 = m32(self + 0xB4);
    uint32_t v202C6 = m32(v202C0 + 0x46C);
    if (v202C6 == 0x7B) {
        m32(self + 0xCC) = m32(0x206A88);
        m32(self + 0xD0) = m32(0x206A8C);
        m32(self + 0xD4) = m32(0x206A90);
        m32(v202C0 + 0x46C) = 0;
    } else {
        result = ((uint32_t)v202C0 & 0xFFFFFF00);
    }
    if (v202C6 == 0x7B) {
        result = (((uint32_t)v202C0 & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x000202C0);
}

/* 0x000209B0  GAlienDrone::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000209B0(void)
{
    avpe_verify_enter(0x000209B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        uint32_t r209D4 = 0;
        { GuestFrame pushed(4); r209D4 = gcall_at(0x000209D9, 0x00020A30, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r209D4;
    });
    avpe_probe_note_va(0x000209B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000209B0);
}

/* 0x00020A00  GAlienDrone::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00020A00(void)
{
    avpe_verify_enter(0x00020A00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A60, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00020A00);
}

/* 0x00020AB0  GAlienDrone::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00020AB0[] = {
    {AVPE_STR(0x0024F8D4, "Sound_NodeSpitId"), 4, 1, 0xDB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F8C8, "pClawWeapon"), 4, 1, 0xDB4, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024F8B0, "pSpitWeapon"), 4, 1, 0xDB8, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024F8A8, "pNodeFX"), 4, 1, 0xDBC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024F89C, "HiveNode"), 4, 1, 0xDC0, AVPE_STR(0x00216368, "CTbdHandle")},
};
void sub_00020AB0(void)
{
    avpe_verify_enter(0x00020AB0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00020ABE, 0x0001ED00, 4, {pp});   /* SpecifyEditable__11GAdultAlienFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00020AB0);
    ret(n, 4);
    avpe_verify_exit(0x00020AB0);
}

/* 0x00020CA0  GAlienDrone::InitWeapons(): the same code as its twins in notes/twins.md row 108 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00020CA0(void)
{
    avpe_verify_enter(0x00020CA0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xDB8)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    { GuestFrame pushed(4); gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xDB4)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    m32(self + 0x508) = m32(self + 0xDB4);
    ret(m32(self + 0xDB4), 0);
    avpe_verify_exit(0x00020CA0);
}

/* 0x00021070  GAlienDrone::AnimOverwrite(int, int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00021070(void)
{
    avpe_verify_enter(0x00021070);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t r2107E = 0;
    { GuestFrame pushed(8); r2107E = gcall_at(0x00021083, 0x0003A810, 8, {a0, a1}, regs().set(ECX, self).set(ESI, self).set(EDI, a0)); }   /* GUnit::AnimOverwrite(int, int) */
    if (a0 == 0x2D) {
        m8(self + 0x270) = 0;
    }
    ret(r2107E, 8);
    avpe_verify_exit(0x00021070);
}

/* 0x000212F0  GAlienRunner::Create (generated: tools/classgen.py) */
void sub_000212F0(void)
{
    avpe_verify_enter(0x000212F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDB0, classgen::BaseThenVtable{0x0001EC00, AVPE_REGS2(EAX, ESI), 0x0024D674});
    avpe_probe_note_va(0x000212F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000212F0);
}

/* 0x00021340  GAlienRunner::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00021340(void)
{
    avpe_verify_enter(0x00021340);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A64, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00021340);
}

/* 0x000213A0  GAlienWarrior::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000213A0(void)
{
    avpe_verify_enter(0x000213A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDE0, [](uint32_t mem) -> uint32_t {
        uint32_t v213D7 = 0;
        gcall_at(0x000213C8, 0x0001EC00, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        uint32_t v213C8 = m32(0x2F6840);
        m32(mem) = 0x24E824;   /* GAlienWarrior vtable */
        if (!v213C8) {
            v213D7 = m32(mem + 0xDC8);
            if (v213D7) {
                m32(mem + 0xDCC) = 4;
                gcall_at(0x000213F2, 0x00021CD0, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GAlienWarrior::DoRelentlessSetup() */
                gcall(m32(m32(m32(mem + 0x4BC)) + 0x68), 4, {0}, regs().set(ECX, m32(mem + 0x4BC)).set(ESI, mem));
            }
        }
        return mem;
    });
    avpe_probe_note_va(0x000213A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000213A0);
}

/* 0x00021420  GAlienWarrior::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00021420(void)
{
    avpe_verify_enter(0x00021420);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A68, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00021420);
}

/* 0x000214E0  GAlienWarrior::CanDrag() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000214E0(void)
{
    avpe_verify_enter(0x000214E0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v214E0 = m32(self + 0xDCC);
    if (!v214E0) {
        result = (((uint32_t)0 & 0xFFFFFF00) | 1);
    } else {
        result = ((uint32_t)v214E0 & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x000214E0);
}

/* 0x00021530  GAlienWarrior::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00021530[] = {
    {AVPE_STR(0x0024F82C, "Sound_RelentlessRestoreId"), 4, 1, 0xDB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F818, "pRelentlessResource"), 12, 1, 0xDB4, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024F7F0, "pRelentlessAnimTable"), 4, 1, 0xDC0, AVPE_STR(0x0024F7E0, "CAnimTable *")},
    {AVPE_STR(0x0024F7C8, "pRelentlessRestoreFX"), 4, 1, 0xDC4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024F7B4, "PreloadAsRelentless"), 4, 1, 0xDC8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F7A4, "RelentlessState"), 4, 0, 0xDCC, AVPE_STR(0x00216384, "int")},
};
void sub_00021530(void)
{
    avpe_verify_enter(0x00021530);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002153E, 0x0001ED00, 4, {pp});   /* SpecifyEditable__11GAdultAlienFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00021530);
    ret(n, 4);
    avpe_verify_exit(0x00021530);
}

/* 0x000218F0  GAlienWarrior::AnimOverwrite(int, int): the same code as its twins in notes/twins.md row 138 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000218F0(void)
{
    avpe_verify_enter(0x000218F0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t r21907 = 0;
    { GuestFrame pushed(8); gcall_at(0x00021903, 0x0003A810, 8, {a0, a1}, regs().set(ECX, self).set(ESI, self).set(EDI, a0)); }   /* GUnit::AnimOverwrite(int, int) */
    { GuestFrame pushed(8); r21907 = gcall_at(0x0002190C, 0x00021C30, 0, {}, regs().set(EAX, a0).set(ECX, self).set(ESI, self)); }   /* GAlienWarrior::HandleRelentlessAnimEnd(int) */
    ret(r21907, 8);
    avpe_verify_exit(0x000218F0);
}

/* 0x00021BF0  GAlienWarrior::CanBeKnockedBack(int, EKnockbackMobility) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00021BF0(void)
{
    avpe_verify_enter(0x00021BF0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t result = 0;
    uint32_t r21BFF = 0;
    uint32_t v21BF0 = m32(self + 0xDCC);
    if (!v21BF0) {
        r21BFF = gcall(0x0003D350, 8, {a0, a1}, regs().set(ECX, self));   /* GUnit::CanBeKnockedBack(int, EKnockbackMobility) */
        result = r21BFF;
    } else {
        result = ((uint32_t)v21BF0 & 0xFFFFFF00);
    }
    ret(result, 8);
    avpe_verify_exit(0x00021BF0);
}

/* 0x00021D50  GAlienWarriorAI::Create (generated: tools/classgen.py) */
void sub_00021D50(void)
{
    avpe_verify_enter(0x00021D50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x180, classgen::CallConstructor{0x00021DE0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00021D50, r);
    ret(r, 12);
    avpe_verify_exit(0x00021D50);
}

/* 0x00021DA0  GAlienWarriorAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00021DA0(void)
{
    avpe_verify_enter(0x00021DA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A6C, 0x00306A5C, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00021DA0);
}

/* 0x00021DE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00021DE0(void)
{
    avpe_verify_enter(0x00021DE0);
    uint32_t in_eax = reg(EAX);
    uint32_t v21DFC = 0;
    { GuestFrame pushed(4); gcall_at(0x00021DE8, 0x0001FC20, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x24D2DC;
    if (g_ClassTableBuild()) {
        v21DFC = m32(in_eax + 0x78);
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x251C58}, regs().set(EAX, 0x21FC0).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x251C4C}, regs().set(EAX, 0x21FC0).set(ECX, 0x27100)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x24F780}, regs().set(EAX, 0x21FC0).set(ECX, 0x270B0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x24F920}, regs().set(EAX, 0x21FC0).set(ECX, 0x270C0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x251C38}, regs().set(EAX, 0x21FC0).set(ECX, 0x270D0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x251C58}, regs().set(EAX, 0x22040).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x251C4C}, regs().set(EAX, 0x22040).set(ECX, 0x27100)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x24F780}, regs().set(EAX, 0x22040).set(ECX, 0x270B0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x24F920}, regs().set(EAX, 0x22040).set(ECX, 0x270C0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x251C38}, regs().set(EAX, 0x22040).set(ECX, 0x270D0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x24F770}, regs().set(EAX, 0x21FE0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x11110, 0xF0, 0x24F760}, regs().set(EAX, 0x22000).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x270F0, 0xF0, 0x24F754}, regs().set(EAX, 0x22020).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v21DFC, 0x270F0, 0xF0, 0x24F744}, regs().set(EAX, 0x22060).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall_at(0x00021FB6, 0x000E09A0, 0, {}, regs().set(EBX, v21DFC)); }   /* GStateTable::SetTable() */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00021DE0);
}

/* 0x00021FC0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00021FC0(void)
{
    avpe_verify_enter(0x00021FC0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v21FC6 = m32(m32(self + 0x160) + 0xDCC);
    if (v21FC6 == 1) {
        m8(self + 0x80) = 0;
    } else {
        result = ((uint32_t)m32(self + 0x160) & 0xFFFFFF00);
    }
    if (v21FC6 == 1) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00021FC0);
}

/* 0x00021FE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00021FE0(void)
{
    avpe_verify_enter(0x00021FE0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v21FE6 = m32(m32(self + 0x160) + 0xDCC);
    if (v21FE6 != 2) {
        result = ((uint32_t)m32(self + 0x160) & 0xFFFFFF00);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00021FE0);
}

/* 0x00022000  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00022000(void)
{
    avpe_verify_enter(0x00022000);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v22006 = m32(m32(self + 0x160) + 0xDCC);
    if (v22006 != 3) {
        result = ((uint32_t)m32(self + 0x160) & 0xFFFFFF00);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00022000);
}

/* 0x00022020  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00022020(void)
{
    avpe_verify_enter(0x00022020);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v22026 = m32(m32(self + 0x160) + 0xDCC);
    if (v22026 != 4) {
        result = ((uint32_t)m32(self + 0x160) & 0xFFFFFF00);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00022020);
}

/* 0x00022040  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00022040(void)
{
    avpe_verify_enter(0x00022040);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v22046 = m32(m32(self + 0x160) + 0xDCC);
    if (v22046 == 5) {
        m8(self + 0x80) = 0;
    } else {
        result = ((uint32_t)m32(self + 0x160) & 0xFFFFFF00);
    }
    if (v22046 == 5) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00022040);
}

/* 0x00022060  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00022060(void)
{
    avpe_verify_enter(0x00022060);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v22066 = m32(m32(self + 0x160) + 0xDCC);
    if (!v22066) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | 1);
    } else {
        result = ((uint32_t)m32(self + 0x160) & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x00022060);
}

/* 0x00022080  the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00022080(void)
{
    avpe_verify_enter(0x00022080);
    uint32_t self = reg(ECX);
    ret(m32(self + 0xDB0), 0);
    avpe_verify_exit(0x00022080);
}

/* 0x00022090  the same code as its twins in notes/twins.md row S6 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00022090(void)
{
    avpe_verify_enter(0x00022090);
    ret(0x2F, 0);
    avpe_verify_exit(0x00022090);
}

/* 0x000220A0  GPredAlien::Create (generated: tools/classgen.py) */
void sub_000220A0(void)
{
    avpe_verify_enter(0x000220A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1030, classgen::CallConstructor{0x00022120, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x000220A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000220A0);
}

/* 0x000220F0  GPredAlien::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000220F0(void)
{
    avpe_verify_enter(0x000220F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A70, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000220F0);
}

/* 0x00022280  GPredAlien::~GPredAlien(): the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00022280(void)
{
    avpe_verify_enter(0x00022280);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0002228A, 0x00022290, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00022280);
}

/* 0x00022330  GPredAlien::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00022330[] = {
    {AVPE_STR(0x0024F734, "Sound_MutateId"), 4, 1, 0xDB4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F724, "pMutateSkinFX"), 4, 1, 0xDB8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024F714, "pVampiricHealFX"), 4, 1, 0xDBC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024F708, "pBiteWeapon"), 4, 1, 0xDB0, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024F6F8, "pSpineResources"), 20, 1, 0xDC0, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024F6E8, "HealthAwards"), 20, 1, 0x1004, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F6D8, "GrowthAwards"), 20, 1, 0xFF0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F6C4, "PreloadGrowthLevel"), 4, 1, 0x1018, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F6B4, "MaxGrowthLevel"), 4, 1, 0x1020, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F6A0, "AccumulatedGrowthHP"), 4, 1, 0x1024, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F694, "GrowthLevel"), 4, 0, 0x101C, AVPE_STR(0x00216384, "int")},
};
void sub_00022330(void)
{
    avpe_verify_enter(0x00022330);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002233E, 0x0001ED00, 4, {pp});   /* SpecifyEditable__11GAdultAlienFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00022330);
    ret(n, 4);
    avpe_verify_exit(0x00022330);
}

/* 0x00022AF0  GAlienPraetorian::Create (generated: tools/classgen.py) */
void sub_00022AF0(void)
{
    avpe_verify_enter(0x00022AF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDE0, classgen::CallConstructor{0x00022B70, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00022AF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00022AF0);
}

/* 0x00022B40  GAlienPraetorian::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00022B40(void)
{
    avpe_verify_enter(0x00022B40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A74, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00022B40);
}

/* 0x00023070  GAlienPraetorian::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00023070[] = {
    {AVPE_STR(0x0024F618, "pBiohydraulicsWeapon"), 4, 1, 0xDB0, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024F60C, "MutateQueen"), 4, 1, 0xDCC, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024F5FC, "MutateRavager"), 4, 1, 0xDBC, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024F5EC, "MutateCarrier"), 4, 1, 0xDC4, AVPE_STR(0x00216368, "CTbdHandle")},
};
void sub_00023070(void)
{
    avpe_verify_enter(0x00023070);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002307E, 0x0001ED00, 4, {pp});   /* SpecifyEditable__11GAdultAlienFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00023070);
    ret(n, 4);
    avpe_verify_exit(0x00023070);
}

/* 0x00023940  GAlienPraetorian::AcquireJITWeaponSwap() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00023940(void)
{
    avpe_verify_enter(0x00023940);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v23940 = m8(self + 0xDB4);
    if (v23940) {
        m8(self + 0xDB4) = 0;
    } else {
        result = 0;
    }
    if (v23940) {
        result = v23940;
    }
    ret_al(result, 0);
    avpe_verify_exit(0x00023940);
}

/* 0x000239B0  GAlienPraetorianAI::Create (generated: tools/classgen.py) */
void sub_000239B0(void)
{
    avpe_verify_enter(0x000239B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x194, classgen::CallConstructor{0x00023A40, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000239B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000239B0);
}

/* 0x00023A00  GAlienPraetorianAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00023A00(void)
{
    avpe_verify_enter(0x00023A00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A78, 0x00306A5C, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00023A00);
}

/* 0x00023A40  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00023A40(void)
{
    avpe_verify_enter(0x00023A40);
    uint32_t in_eax = reg(EAX);
    uint32_t v23A58 = 0;
    { GuestFrame pushed(4); gcall_at(0x00023A48, 0x0001FC20, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x24E084;
    if (g_ClassTableBuild()) {
        v23A58 = m32(in_eax + 0x78);
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v23A58, 0x23FD0, 0xE1, 0x251C4C}, regs().set(EAX, 0x23C00).set(ECX, 0x27100)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v23A58, 0x23FD0, 0xE1, 0x251C38}, regs().set(EAX, 0x23C00).set(ECX, 0x270D0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v23A58, 0x270F0, 0xE1, 0x24F598}, regs().set(EAX, 0x111D0).set(ECX, 0x23FD0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall_at(0x00023ABD, 0x000E09A0, 0, {}, regs().set(EBX, v23A58)); }   /* GStateTable::SetTable() */
    } else {
        m32(in_eax + 0x180) = m32(in_eax + 0xC);
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00023A40);
}

/* 0x00023AD0  GAlienPraetorianAI::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00023AD0[] = {
    {AVPE_STR(0x0024F57C, "BiohydraulicsCheckCooldown"), 4, 1, 0x188, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F560, "MinHPMaxForBiohydraulics"), 4, 1, 0x18C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F540, "MinTargetCountForBiohydraulics"), 4, 1, 0x190, AVPE_STR(0x00216384, "int")},
};
void sub_00023AD0(void)
{
    avpe_verify_enter(0x00023AD0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00023ADE, 0x0007E700, 4, {pp});   /* SpecifyEditable__9GObjectAIFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00023AD0);
    ret(n, 4);
    avpe_verify_exit(0x00023AD0);
}

/* 0x00023FD0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00023FD0(void)
{
    avpe_verify_enter(0x00023FD0);
    uint32_t self = reg(ECX);
    uint32_t v23FD0 = m32(self + 0x78);
    uint32_t v23FD3 = m8(v23FD0 + 0x50);
    if (v23FD3) {
        m8(m32(self + 0x180) + 0xDB4) = 1;
    }
    ret(v23FD0, 0);
    avpe_verify_exit(0x00023FD0);
}

/* 0x00023FF0  GAlienCarrier::Create (generated: tools/classgen.py) */
void sub_00023FF0(void)
{
    avpe_verify_enter(0x00023FF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xF90, classgen::CallConstructor{0x00024070, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00023FF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00023FF0);
}

/* 0x00024040  GAlienCarrier::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00024040(void)
{
    avpe_verify_enter(0x00024040);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A7C, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00024040);
}

/* 0x000240F0  GAlienCarrier::~GAlienCarrier(): the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000240F0(void)
{
    avpe_verify_enter(0x000240F0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000240FA, 0x00024100, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000240F0);
}

/* 0x000241D0  GAlienCarrier::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000241D0[] = {
    {AVPE_STR(0x0024F530, "Sound_RecallId"), 4, 1, 0xDB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F520, "Sound_EjectId"), 4, 1, 0xDB4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F508, "Sound_CommenceLaunchId"), 4, 1, 0xDB8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F4F8, "MinEjectRadius"), 4, 1, 0xDBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F4E8, "MaxEjectRadius"), 4, 1, 0xDC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F4D8, "MinDropRadius"), 4, 1, 0xDC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F4C8, "MaxDropRadius"), 4, 1, 0xDC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F4B8, "MaxHuggerCount"), 4, 1, 0xDCC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F4A0, "UpgradeMaxHuggerCount"), 4, 1, 0xDD0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F490, "ExplodeMinAngle"), 4, 1, 0xDD4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F480, "ExplodeMaxAngle"), 4, 1, 0xDD8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F470, "ExplodeMinSpeed"), 4, 1, 0xDDC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F460, "ExplodeMaxSpeed"), 4, 1, 0xDE0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F450, "ExplodeGravity"), 4, 1, 0xDE4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F43C, "PreloadHuggerCount"), 4, 1, 0xDF4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F41C, "PreloadPraetorianHuggerCount"), 4, 1, 0xDF8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F40C, "PreloadHuggerId"), 4, 1, 0xDFC, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0024F3F0, "PreloadPraetorianHuggerId"), 4, 1, 0xE00, AVPE_STR(0x00216374, "DWORD")},
};
void sub_000241D0(void)
{
    avpe_verify_enter(0x000241D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000241DE, 0x0001ED00, 4, {pp});   /* SpecifyEditable__11GAdultAlienFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000241D0);
    ret(n, 4);
    avpe_verify_exit(0x000241D0);
}

/* 0x00025F70  GAlienCarrierAI::Create (generated: tools/classgen.py) */
void sub_00025F70(void)
{
    avpe_verify_enter(0x00025F70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x194, classgen::CallConstructor{0x00026000, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00025F70, r);
    ret(r, 12);
    avpe_verify_exit(0x00025F70);
}

/* 0x00025FC0  GAlienCarrierAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00025FC0(void)
{
    avpe_verify_enter(0x00025FC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A80, 0x00306A5C, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00025FC0);
}

/* 0x000260B0  GAlienCarrierAI::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000260B0[] = {
    {AVPE_STR(0x0024F3A4, "MaxLaunchPerCheck"), 4, 1, 0x188, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F390, "LaunchCheckCooldown"), 4, 1, 0x18C, AVPE_STR(0x0021637C, "float")},
};
void sub_000260B0(void)
{
    avpe_verify_enter(0x000260B0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000260BE, 0x0007E700, 4, {pp});   /* SpecifyEditable__9GObjectAIFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000260B0);
    ret(n, 4);
    avpe_verify_exit(0x000260B0);
}

/* 0x00026490  GAlienRavager::Create (generated: tools/classgen.py) */
void sub_00026490(void)
{
    avpe_verify_enter(0x00026490);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDC0, classgen::BaseThenVtable{0x0001EC00, AVPE_REGS2(EAX, ESI), 0x0024E20C});
    avpe_probe_note_va(0x00026490, r);
    ret(r, 12);
    avpe_verify_exit(0x00026490);
}

/* 0x000264E0  GAlienRavager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000264E0(void)
{
    avpe_verify_enter(0x000264E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A84, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000264E0);
}

/* 0x00026600  GAlienRavager::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00026600[] = {
    {AVPE_STR(0x0024F380, "RegenesisState"), 4, 0, 0xDB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024F370, "StateDoneTime"), 4, 0, 0xDB4, AVPE_STR(0x0021637C, "float")},
};
void sub_00026600(void)
{
    avpe_verify_enter(0x00026600);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002660E, 0x0001ED00, 4, {pp});   /* SpecifyEditable__11GAdultAlienFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00026600);
    ret(n, 4);
    avpe_verify_exit(0x00026600);
}

/* 0x00026750  GAlienRavager::AnimOverwrite(int, int): the same code as its twins in notes/twins.md row 138 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00026750(void)
{
    avpe_verify_enter(0x00026750);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t r26767 = 0;
    { GuestFrame pushed(8); gcall_at(0x00026763, 0x0003A810, 8, {a0, a1}, regs().set(ECX, self).set(ESI, self).set(EDI, a0)); }   /* GUnit::AnimOverwrite(int, int) */
    { GuestFrame pushed(8); r26767 = gcall_at(0x0002676C, 0x00026BC0, 0, {}, regs().set(EAX, a0).set(ECX, self).set(ESI, self)); }   /* GAlienRavager::HandleRegenesisAnimEnd(int) */
    ret(r26767, 8);
    avpe_verify_exit(0x00026750);
}

/* 0x00026C40  GAlienRavagerAI::Create (generated: tools/classgen.py) */
void sub_00026C40(void)
{
    avpe_verify_enter(0x00026C40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x180, classgen::CallConstructor{0x00026CD0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00026C40, r);
    ret(r, 12);
    avpe_verify_exit(0x00026C40);
}

/* 0x00026C90  GAlienRavagerAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00026C90(void)
{
    avpe_verify_enter(0x00026C90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306A88, 0x00306A5C, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00026C90);
}

/* 0x00026CD0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00026CD0(void)
{
    avpe_verify_enter(0x00026CD0);
    uint32_t in_eax = reg(EAX);
    uint32_t v26CEC = 0;
    { GuestFrame pushed(4); gcall_at(0x00026CD8, 0x0001FC20, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x24EAAC;
    if (g_ClassTableBuild()) {
        v26CEC = m32(in_eax + 0x78);
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v26CEC, 0x11110, 0xF0, 0x251C58}, regs().set(EAX, 0x26DD0).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v26CEC, 0x11110, 0xF0, 0x251C4C}, regs().set(EAX, 0x26DD0).set(ECX, 0x27100)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v26CEC, 0x11110, 0xF0, 0x24F780}, regs().set(EAX, 0x26DD0).set(ECX, 0x270B0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v26CEC, 0x11110, 0xF0, 0x24F920}, regs().set(EAX, 0x26DD0).set(ECX, 0x270C0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v26CEC, 0x11110, 0xF0, 0x251C38}, regs().set(EAX, 0x26DD0).set(ECX, 0x270D0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v26CEC, 0x270F0, 0xF0, 0x24F34C}, regs().set(EAX, 0x26DF0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall_at(0x00026DAE, 0x000E09A0, 0, {}, regs().set(EBX, v26CEC)); }   /* GStateTable::SetTable() */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00026CD0);
}

/* 0x00026DC0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00026DC0(void)
{
    avpe_verify_enter(0x00026DC0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r26DC0 = gcall(0x00020050, 4, {a0}, regs().set(ECX, self));   /* GAdultAlienAI::Attach(GPosRot *) */
    ret(r26DC0, 4);
    avpe_verify_exit(0x00026DC0);
}

/* 0x00027130  GAlienCarrier::CanHuggerLaunch() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027130(void)
{
    avpe_verify_enter(0x00027130);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v27130 = m32(self + 0xDF0);
    if ((int32_t)v27130 <= (int32_t)0) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00027130);
}

/* 0x00027140  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027140(void)
{
    avpe_verify_enter(0x00027140);
    ret_al(0, 8);
    avpe_verify_exit(0x00027140);
}

/* 0x00027150  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027150(void)
{
    avpe_verify_enter(0x00027150);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0((double)mf(0x251EF8), 0);
    avpe_verify_exit(0x00027150);
}

/* 0x00027160  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027160(void)
{
    avpe_verify_enter(0x00027160);
    uint32_t a0 = arg(0);
    m32(a0) = m32(0x206A88);
    m32(a0 + 0x4) = m32(0x206A8C);
    m32(a0 + 0x8) = m32(0x206A90);
    ret(a0, 8);
    avpe_verify_exit(0x00027160);
}

/* 0x00027190  GAlienWarrior::IsCrippled() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027190(void)
{
    avpe_verify_enter(0x00027190);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v27190 = m32(self + 0xDCC);
    if (v27190 != 4) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00027190);
}

/* 0x00027200  GAdultAlien::IsCysticallyEnhanced() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027200(void)
{
    avpe_verify_enter(0x00027200);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    double f27200 = (double)mf(self + 0x558);
    if (!(f27200 > (double)mf(0x251EF8))) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00027200);
}

/* 0x00027220  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027220(void)
{
    avpe_verify_enter(0x00027220);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    double f27220 = (double)mf(in_eax + 0x558);
    if (!(f27220 > (double)mf(0x251EF8))) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00027220);
}

/* 0x00027400  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027400(void)
{
    avpe_verify_enter(0x00027400);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0(((((double)mf(in_eax) * (double)mf(in_eax)) + ((double)mf(in_eax + 0x4) * (double)mf(in_eax + 0x4))) + ((double)mf(in_eax + 0x8) * (double)mf(in_eax + 0x8))), 0);
    avpe_verify_exit(0x00027400);
}

/* 0x00027420  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00027420(void)
{
    avpe_verify_enter(0x00027420);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t in_edx = reg(EDX);
    double f2742B = (double)mf(in_edx + 0x4);
    double f2742E = (double)mf(self + 0x4);
    double f27435 = (double)mf(in_edx + 0x8);
    double f2743C = (double)mf(self + 0x8);
    mf(in_eax) = (float)(double)(float)((double)mf(in_edx) - (double)mf(self));
    mf(in_eax + 0x4) = (float)(double)(float)(f2742B - f2742E);
    mf(in_eax + 0x8) = (float)(double)(float)(f27435 - f2743C);
    ret(in_eax, 0);
    avpe_verify_exit(0x00027420);
}

/* 0x000274B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000274B0(void)
{
    avpe_verify_enter(0x000274B0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v274B0 = m8(self + 0x150);
    if ((uint8_t)((uint32_t)v274B0 & 1) != 0) {
        result = 0;
    } else {
        result = ((uint32_t)m32(self + 0x110) | m32(self + 0x10C));
    }
    ret(result, 0);
    avpe_verify_exit(0x000274B0);
}

/* 0x00048B80  GAlien::Create (generated: tools/classgen.py) */
void sub_00048B80(void)
{
    avpe_verify_enter(0x00048B80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD70, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x0024D8FC});
    avpe_probe_note_va(0x00048B80, r);
    ret(r, 12);
    avpe_verify_exit(0x00048B80);
}

/* 0x00048BD0  GAlien::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00048BD0(void)
{
    avpe_verify_enter(0x00048BD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00048BD0);
}

/* 0x00060A30  GAlienPlayerManager::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00060A30(void)
{
    avpe_verify_enter(0x00060A30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x52C, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00060A59, 0x0005D640, 4, {mem}, regs().set(EAX, mem).set(ESI, mem));   /* CPerfTracker::RenderReport() */
        m32(mem) = 0x2421A4;   /* GAlienPlayerManager vtable */
        m32(mem + 0x518) = 0;
        m32(mem + 0x520) = 0;
        m32(mem + 0x51C) = 0;
        m32(mem + 0x524) = 0;
        return mem;
    });
    avpe_probe_note_va(0x00060A30, r);
    ret(r, 12);
    avpe_verify_exit(0x00060A30);
}

/* 0x00060AF0  returns GPlayerManager's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00060AF0(void)
{
    avpe_verify_enter(0x00060AF0);
    ret(m32(0x0030635C), 0);
    avpe_verify_exit(0x00060AF0);
}

/* 0x00060B00  GAlienPlayerManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00060B00(void)
{
    avpe_verify_enter(0x00060B00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306368, 0x0030635C}, 0x00014250), 4);
    avpe_verify_exit(0x00060B00);
}

/* 0x00060B30  GTechTree::Create (generated: tools/classgen.py) */
void sub_00060B30(void)
{
    avpe_verify_enter(0x00060B30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x130, classgen::CallConstructor{0x00060C70, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00060B30, r);
    ret(r, 12);
    avpe_verify_exit(0x00060B30);
}

/* 0x00060B80  GTechTree::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00060B80(void)
{
    avpe_verify_enter(0x00060B80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030636C}, 0x00014250), 4);
    avpe_verify_exit(0x00060B80);
}

/* 0x00060BA0  GTechTree::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00060BA0[] = {
    {AVPE_STR(0x0024220C, "pAvailableButtons"), 80, 1, 0x34, AVPE_STR(0x002421F8, "GTechTreeButton *")},
    {AVPE_STR(0x00242540, "Species"), 4, 1, 0x128, AVPE_STR(0x00216384, "int")},
};
void sub_00060BA0(void)
{
    avpe_verify_enter(0x00060BA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00060BAE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00060BA0);
    ret(n, 4);
    avpe_verify_exit(0x00060BA0);
}

/* 0x00060C70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00060C70(void)
{
    avpe_verify_enter(0x00060C70);
    uint32_t self = reg(ECX);
    double f60C70 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f60C70 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v60C8B = m32(self + 0x28);
    if (v60C8B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x2420FC;   /* GTechTree vtable */
    if (!g_ClassTableBuild()) {
        m32(self + 0x124) = m32(0x2F6A78);
        m32(0x2F6A78) = self;
    }
    ret(self, 0);
    avpe_verify_exit(0x00060C70);
}

/* 0x00060CC0  GTechTree::~GTechTree(): the same code as its twins in notes/twins.md row S19 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00060CC0(void)
{
    avpe_verify_enter(0x00060CC0);
    uint32_t self = reg(ECX);
    gcall_at(0x00060CC7, 0x00060CD0, 0, {}, regs().set(ECX, self).set(EDX, self));
    ret(self, 4);
    avpe_verify_exit(0x00060CC0);
}

/* 0x00060E20  GAlienPlayerManager::GetQueenExist() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00060E20(void)
{
    avpe_verify_enter(0x00060E20);
    uint32_t self = reg(ECX);
    ret_al(m8(self + 0x528), 0);
    avpe_verify_exit(0x00060E20);
}

/* 0x00060E30  GAlienPlayerManager::QueenExist(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00060E30(void)
{
    avpe_verify_enter(0x00060E30);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m8(self + 0x528) = (uint8_t)a0;
    ret_al((uint8_t)a0, 4);
    avpe_verify_exit(0x00060E30);
}

/* 0x00060E40  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00060E40(void)
{
    avpe_verify_enter(0x00060E40);
    uint32_t self = reg(ECX);
    gcall(m32(m32(self) + 0x8), 0, {}, regs().set(ECX, self));
    ret_al(1, 0);
    avpe_verify_exit(0x00060E40);
}

/* 0x00072020  GAlienWaypointParticleDecal::Create (generated: tools/classgen.py) */
void sub_00072020(void)
{
    avpe_verify_enter(0x00072020);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023A81C});
    avpe_probe_note_va(0x00072020, r);
    ret(r, 12);
    avpe_verify_exit(0x00072020);
}

/* 0x00072070  the same code as its twins in notes/twins.md row S9 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00072070(void)
{
    avpe_verify_enter(0x00072070);
    uint32_t self = reg(ECX);
    m32(self) = 0x2120A4;   /* GParticleDecal vtable */
    { GuestFrame pushed(4); gcall_at(0x0007207E, 0x000F96F0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GDynaDecal::~GDynaDecal() */
    ret(self, 4);
    avpe_verify_exit(0x00072070);
}

/* 0x00072090  GAlienWaypointParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00072090(void)
{
    avpe_verify_enter(0x00072090);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305F80, 0x00305F7C, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00072090);
}

/* 0x00072220  GAlienDoSomethingParticleDecal::Create (generated: tools/classgen.py) */
void sub_00072220(void)
{
    avpe_verify_enter(0x00072220);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023A8AC});
    avpe_probe_note_va(0x00072220, r);
    ret(r, 12);
    avpe_verify_exit(0x00072220);
}

/* 0x00072270  GAlienDoSomethingParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00072270(void)
{
    avpe_verify_enter(0x00072270);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305F8C, 0x00305F7C, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00072270);
}

/* 0x00072990  GAlienMoveMarkerParticleDecal::Create (generated: tools/classgen.py) */
void sub_00072990(void)
{
    avpe_verify_enter(0x00072990);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023A78C});
    avpe_probe_note_va(0x00072990, r);
    ret(r, 12);
    avpe_verify_exit(0x00072990);
}

/* 0x000729E0  GAlienMoveMarkerParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000729E0(void)
{
    avpe_verify_enter(0x000729E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FB8, 0x00305FB0, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000729E0);
}

/* 0x00082370  GAlienSpore::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00082370(void)
{
    avpe_verify_enter(0x00082370);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x4C, [](uint32_t mem) -> uint32_t {
        double f82395 = (double)mf(mem + 0x2C);
        m32(mem) = 0x250D54;   /* GObject vtable */
        if (f82395 > (double)mf(0x251FC4)) {
            m32(mem + 0x2C) = 0;
        }
        uint32_t v823AE = m32(mem + 0x28);
        if (v823AE) {
            m32(mem + 0x2C) = m32(0x2070C8);
            m32(mem + 0x28) = 0;
        }
        m32(mem) = 0x2357D4;   /* GAlienSpore vtable */
        m32(mem + 0x3C) = m32(0x2F689C);
        return mem;
    });
    avpe_probe_note_va(0x00082370, r);
    ret(r, 12);
    avpe_verify_exit(0x00082370);
}

/* 0x000823F0  GAlienSpore::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000823F0(void)
{
    avpe_verify_enter(0x000823F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305D08}, 0x00014250), 4);
    avpe_verify_exit(0x000823F0);
}

/* 0x00082410  GAlienSpore::~GAlienSpore(): the same code as its twins in notes/twins.md row S19 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00082410(void)
{
    avpe_verify_enter(0x00082410);
    uint32_t self = reg(ECX);
    gcall_at(0x00082417, 0x00082420, 0, {}, regs().set(ECX, self).set(EDX, self));   /* GUnit::RemoveSpore(GAlienSpore *) */
    ret(self, 4);
    avpe_verify_exit(0x00082410);
}

/* 0x000824E0  GAlienSpore::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000824E0[] = {
    {AVPE_STR(0x00235918, "HordeFactor"), 4, 1, 0x38, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023590C, "MaxLifetime"), 4, 1, 0x34, AVPE_STR(0x0021637C, "float")},
};
void sub_000824E0(void)
{
    avpe_verify_enter(0x000824E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000824EE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000824E0);
    ret(n, 4);
    avpe_verify_exit(0x000824E0);
}

/* 0x0008EEF0  GAlienUpgradeMenu::Create (generated: tools/classgen.py) */
void sub_0008EEF0(void)
{
    avpe_verify_enter(0x0008EEF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2D0, classgen::CallConstructor{0x0008EF90, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0008EEF0, r);
    ret(r, 12);
    avpe_verify_exit(0x0008EEF0);
}

/* 0x0008EF40  GAlienUpgradeMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008EF40(void)
{
    avpe_verify_enter(0x0008EF40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BAC, 0x003052B8, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0008EF40);
}

/* 0x0008F190  GAlienUpgradeMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008F190[] = {
    {AVPE_STR(0x0022F964, "pPassengerChoiceList"), 4, 17, 0x2B0, AVPE_STR(0x0024905C, "GMenuListBox *")},
    {AVPE_STR(0x0022F954, "pInfoBoxButton"), 4, 17, 0x2B4, AVPE_STR(0x00241BC4, "GMenuButton *")},
};
void sub_0008F190(void)
{
    avpe_verify_enter(0x0008F190);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008F19E, 0x000E69A0, 4, {pp});   /* SpecifyEditable__5GMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008F190);
    ret(n, 4);
    avpe_verify_exit(0x0008F190);
}

/* 0x0008F5C0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0008F5C0(void)
{
    avpe_verify_enter(0x0008F5C0);
    uint32_t self = reg(ECX);
    double f8F5C0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f8F5C0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v8F5DB = m32(self + 0x28);
    if (v8F5DB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x22F7AC;   /* GAVPPlayback vtable */
    if (g_ClassTableBuild()) {
        m32(0x2F6818) = m32(0x305BA8);
    }
    ret(self, 0);
    avpe_verify_exit(0x0008F5C0);
}

/* 0x000B29C0  GAlienGatherTrigger::Create (generated: tools/classgen.py) */
void sub_000B29C0(void)
{
    avpe_verify_enter(0x000B29C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x25C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x0022547C});
    avpe_probe_note_va(0x000B29C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000B29C0);
}

/* 0x000B2A10  GAlienGatherTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B2A10(void)
{
    avpe_verify_enter(0x000B2A10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056FC, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B2A10);
}

/* 0x000B2A80  GAlienGatherTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000B2A80[] = {
    {AVPE_STR(0x00225F5C, "hQueen"), 4, 1, 0x24C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00225F4C, "pGathererObj"), 4, 1, 0x254, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00225F40, "hGatherer"), 4, 1, 0x258, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
};
void sub_000B2A80(void)
{
    avpe_verify_enter(0x000B2A80);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000B2A8E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000B2A80);
    ret(n, 4);
    avpe_verify_exit(0x000B2A80);
}

/* 0x000BE2C0  GAlienShiftActionButton::Create (generated: tools/classgen.py) */
void sub_000BE2C0(void)
{
    avpe_verify_enter(0x000BE2C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x000BD860, AVPE_REGS2(EAX, ESI), 0x002216BC});
    avpe_probe_note_va(0x000BE2C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000BE2C0);
}

/* 0x000BE310  GAlienShiftActionButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BE310(void)
{
    avpe_verify_enter(0x000BE310);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052FC, 0x003052F0, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BE310);
}

/* 0x000BE360  GAlienShiftActionButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000BE360[] = {
    {AVPE_STR(0x00223A70, "pDropResource"), 4, 1, 0x2A0, AVPE_STR(0x0024F808, "CRendResource *")},
};
void sub_000BE360(void)
{
    avpe_verify_enter(0x000BE360);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000BE36D, 0x000BD8F0, 4, {pp});   /* SpecifyEditable__18GShiftActionButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000BE360);
    ret(n, 4);
    avpe_verify_exit(0x000BE360);
}

/* 0x000BE540  GPraetorianShiftActionButton::Create (generated: tools/classgen.py) */
void sub_000BE540(void)
{
    avpe_verify_enter(0x000BE540);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::BaseThenVtable{0x000BD860, AVPE_REGS2(EAX, ESI), 0x00222074});
    avpe_probe_note_va(0x000BE540, r);
    ret(r, 12);
    avpe_verify_exit(0x000BE540);
}

/* 0x000D4000  GPredAlienAttackStats::Create (generated: tools/classgen.py) */
void sub_000D4000(void)
{
    avpe_verify_enter(0x000D4000);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021D06C});
    avpe_probe_note_va(0x000D4000, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4000);
}

/* 0x000D4070  GPredAlienAttackStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4070(void)
{
    avpe_verify_enter(0x000D4070);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051A4, 0x0030514C, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D4070);
}

/* 0x000D40B0  GPredAlienAttack::Create (generated: tools/classgen.py) */
void sub_000D40B0(void)
{
    avpe_verify_enter(0x000D40B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021ABEC});
    avpe_probe_note_va(0x000D40B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D40B0);
}

/* 0x000D4100  GPredAlienAttack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4100(void)
{
    avpe_verify_enter(0x000D4100);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051A8, 0x00305150, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4100);
}

/* 0x000D4130  GPredAlienBiteStats::Create (generated: tools/classgen.py) */
void sub_000D4130(void)
{
    avpe_verify_enter(0x000D4130);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x00217ECC});
    avpe_probe_note_va(0x000D4130, r);
    ret(r, 12);
    avpe_verify_exit(0x000D4130);
}

/* 0x000D41A0  GPredAlienBiteStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D41A0(void)
{
    avpe_verify_enter(0x000D41A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051AC, 0x00304F90, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D41A0);
}

/* 0x000D41D0  GPredAlienBite::Create (generated: tools/classgen.py) */
void sub_000D41D0(void)
{
    avpe_verify_enter(0x000D41D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021E25C});
    avpe_probe_note_va(0x000D41D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D41D0);
}

/* 0x000D4220  GPredAlienBite::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D4220(void)
{
    avpe_verify_enter(0x000D4220);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003051B0, 0x00304F94}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D4220);
}

/* 0x00155B40  static initialiser: GTaskAlien class id = GObject::AddClassId("GTaskAlien", Create, 0x108080EF, ...) */
void sub_00155B40(void)
{
    avpe_verify_enter(0x00155B40);
    m32(0x00307978) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251610, "GTaskAlien"), 0x00011990, 0x108080EF, 0x00288624});
    ret_void(0);
    avpe_verify_exit(0x00155B40);
}

/* 0x00155B80  static initialiser: GTaskAlienHunt class id = GObject::AddClassId("GTaskAlienHunt", Create, 0x108080EF, ...) */
void sub_00155B80(void)
{
    avpe_verify_enter(0x00155B80);
    m32(0x00307980) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251728, "GTaskAlienHunt"), 0x00011B80, 0x108080EF, 0x0028861C});
    ret_void(0);
    avpe_verify_exit(0x00155B80);
}

/* 0x00155BA0  static initialiser: GTaskGetResourcesAlien class id = GObject::AddClassId("GTaskGetResourcesAlien", Create, 0x108080EF, ...) */
void sub_00155BA0(void)
{
    avpe_verify_enter(0x00155BA0);
    m32(0x00307984) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002516E8, "GTaskGetResourcesAlien"), 0x00011CA0, 0x108080EF, 0x00288618});
    ret_void(0);
    avpe_verify_exit(0x00155BA0);
}

/* 0x00155CA0  static initialiser: GTaskAlienDefensePoints class id = GObject::AddClassId("GTaskAlienDefensePoints", Create, 0x108080EF, ...) */
void sub_00155CA0(void)
{
    avpe_verify_enter(0x00155CA0);
    m32(0x003079A4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251710, "GTaskAlienDefensePoints"), 0x00013CF0, 0x108080EF, 0x002885F8});
    ret_void(0);
    avpe_verify_exit(0x00155CA0);
}

/* 0x00155CC0  static initialiser: GTaskAlienBackupBase class id = GObject::AddClassId("GTaskAlienBackupBase", Create, 0x108080EF, ...) */
void sub_00155CC0(void)
{
    avpe_verify_enter(0x00155CC0);
    m32(0x003079A8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002516D0, "GTaskAlienBackupBase"), 0x00013E90, 0x108080EF, 0x002885F4});
    ret_void(0);
    avpe_verify_exit(0x00155CC0);
}

/* 0x0015C100  static initialiser: CRC("IdleState") */
void sub_0015C100(void)
{
    avpe_verify_enter(0x0015C100);
    m32(0x00306B88) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x0015C100);
}

/* 0x0015C140  static initialiser: CRC("AttackState") */
void sub_0015C140(void)
{
    avpe_verify_enter(0x0015C140);
    m32(0x00306B8C) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x0015C140);
}

/* 0x0015C180  static initialiser: CRC("CommandAttackState") */
void sub_0015C180(void)
{
    avpe_verify_enter(0x0015C180);
    m32(0x00306B90) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x0015C180);
}

/* 0x0015C1C0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015C1C0(void)
{
    avpe_verify_enter(0x0015C1C0);
    m32(0x306D24) = m32(0x207058);
    mf(0x306D20) = (float)((double)mf(0x20705C) + (double)mf(0x251F00));
    m32(0x306D28) = 0;
    m32(0x306D2C) = m32(0x207058);
    m32(0x306D30) = 0;
    m32(0x306D34) = 0;
    m32(0x306D38) = 0;
    m32(0x306D3C) = 0;
    m32(0x306D40) = 0;
    ret(0, 0);
    avpe_verify_exit(0x0015C1C0);
}

/* 0x0015C210  static initialiser: CRC("GTaskPredatorRogue") */
void sub_0015C210(void)
{
    avpe_verify_enter(0x0015C210);
    m32(0x00306B94) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015C210);
}

/* 0x0015C250  static initialiser: CRC("GTaskMarineRogue") */
void sub_0015C250(void)
{
    avpe_verify_enter(0x0015C250);
    m32(0x00306B98) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015C250);
}

/* 0x0015C290  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_0015C290(void)
{
    avpe_verify_enter(0x0015C290);
    m32(0x00306B9C) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015C290);
}

/* 0x0015C2D0  static initialiser: CRC("GMarineInfantry") */
void sub_0015C2D0(void)
{
    avpe_verify_enter(0x0015C2D0);
    m32(0x00306BA0) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x0015C2D0);
}

/* 0x0015C310  static initialiser: CRC("GMarineSniper") */
void sub_0015C310(void)
{
    avpe_verify_enter(0x0015C310);
    m32(0x00306BA4) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0015C310);
}

/* 0x0015C350  static initialiser: CRC("GMarineSniper") */
void sub_0015C350(void)
{
    avpe_verify_enter(0x0015C350);
    m32(0x00306BA8) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0015C350);
}

/* 0x0015C390  static initialiser: CRC("GMarinePyro") */
void sub_0015C390(void)
{
    avpe_verify_enter(0x0015C390);
    m32(0x00306BAC) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x0015C390);
}

/* 0x0015C3D0  static initialiser: CRC("GMarineSmartGunner") */
void sub_0015C3D0(void)
{
    avpe_verify_enter(0x0015C3D0);
    m32(0x00306BB0) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x0015C3D0);
}

/* 0x0015C410  static initialiser: CRC("GMarineSadarTrooper") */
void sub_0015C410(void)
{
    avpe_verify_enter(0x0015C410);
    m32(0x00306BB4) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x0015C410);
}

/* 0x0015C450  static initialiser: CRC("GMarineMedic") */
void sub_0015C450(void)
{
    avpe_verify_enter(0x0015C450);
    m32(0x00306BB8) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x0015C450);
}

/* 0x0015C490  static initialiser: CRC("GMarineCommTech") */
void sub_0015C490(void)
{
    avpe_verify_enter(0x0015C490);
    m32(0x00306BBC) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x0015C490);
}

/* 0x0015C4D0  static initialiser: CRC("GExoSuit") */
void sub_0015C4D0(void)
{
    avpe_verify_enter(0x0015C4D0);
    m32(0x00306BC0) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x0015C4D0);
}

/* 0x0015C510  static initialiser: CRC("GSynthetic") */
void sub_0015C510(void)
{
    avpe_verify_enter(0x0015C510);
    m32(0x00306BC4) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x0015C510);
}

/* 0x0015C550  static initialiser: CRC("GAtmosProcessor") */
void sub_0015C550(void)
{
    avpe_verify_enter(0x0015C550);
    m32(0x00306BC8) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x0015C550);
}

/* 0x0015C590  static initialiser: CRC("GAPC") */
void sub_0015C590(void)
{
    avpe_verify_enter(0x0015C590);
    m32(0x00306BCC) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x0015C590);
}

/* 0x0015C5D0  static initialiser: CRC("GPowerLoader") */
void sub_0015C5D0(void)
{
    avpe_verify_enter(0x0015C5D0);
    m32(0x00306BD0) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x0015C5D0);
}

/* 0x0015C610  static initialiser: CRC("GDemolitionKit") */
void sub_0015C610(void)
{
    avpe_verify_enter(0x0015C610);
    m32(0x00306BD4) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x0015C610);
}

/* 0x0015C650  static initialiser: CRC("GSentryGun") */
void sub_0015C650(void)
{
    avpe_verify_enter(0x0015C650);
    m32(0x00306BD8) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015C650);
}

/* 0x0015C690  static initialiser: CRC("GDropShip") */
void sub_0015C690(void)
{
    avpe_verify_enter(0x0015C690);
    m32(0x00306BDC) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x0015C690);
}

/* 0x0015C6D0  static initialiser: CRC("GGenerator") */
void sub_0015C6D0(void)
{
    avpe_verify_enter(0x0015C6D0);
    m32(0x00306BE0) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x0015C6D0);
}

/* 0x0015C710  static initialiser: CRC("GQueen") */
void sub_0015C710(void)
{
    avpe_verify_enter(0x0015C710);
    m32(0x00306BE4) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015C710);
}

/* 0x0015C750  static initialiser: CRC("GPredQueen") */
void sub_0015C750(void)
{
    avpe_verify_enter(0x0015C750);
    m32(0x00306BE8) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015C750);
}

/* 0x0015C790  static initialiser: CRC("GAlienPraetorian") */
void sub_0015C790(void)
{
    avpe_verify_enter(0x0015C790);
    m32(0x00306BEC) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x0015C790);
}

/* 0x0015C7D0  static initialiser: CRC("GAlienWarrior") */
void sub_0015C7D0(void)
{
    avpe_verify_enter(0x0015C7D0);
    m32(0x00306BF0) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015C7D0);
}

/* 0x0015C810  static initialiser: CRC("GAlienDrone") */
void sub_0015C810(void)
{
    avpe_verify_enter(0x0015C810);
    m32(0x00306BF4) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x0015C810);
}

/* 0x0015C850  static initialiser: CRC("GPredAlien") */
void sub_0015C850(void)
{
    avpe_verify_enter(0x0015C850);
    m32(0x00306BF8) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x0015C850);
}

/* 0x0015C890  static initialiser: CRC("GAlienCarrier") */
void sub_0015C890(void)
{
    avpe_verify_enter(0x0015C890);
    m32(0x00306BFC) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x0015C890);
}

/* 0x0015C8D0  static initialiser: CRC("GAlienRunner") */
void sub_0015C8D0(void)
{
    avpe_verify_enter(0x0015C8D0);
    m32(0x00306C00) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x0015C8D0);
}

/* 0x0015C910  static initialiser: CRC("GAlienRavager") */
void sub_0015C910(void)
{
    avpe_verify_enter(0x0015C910);
    m32(0x00306C04) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x0015C910);
}

/* 0x0015C950  static initialiser: CRC("GEgg") */
void sub_0015C950(void)
{
    avpe_verify_enter(0x0015C950);
    m32(0x00306C08) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015C950);
}

/* 0x0015C990  static initialiser: CRC("GEggFertileSmall") */
void sub_0015C990(void)
{
    avpe_verify_enter(0x0015C990);
    m32(0x00306C0C) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0015C990);
}

/* 0x0015C9D0  static initialiser: CRC("GEggFertileMedium") */
void sub_0015C9D0(void)
{
    avpe_verify_enter(0x0015C9D0);
    m32(0x00306C10) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0015C9D0);
}

/* 0x0015CA10  static initialiser: CRC("GEggFertileLarge") */
void sub_0015CA10(void)
{
    avpe_verify_enter(0x0015CA10);
    m32(0x00306C14) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0015CA10);
}

/* 0x0015CA50  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_0015CA50(void)
{
    avpe_verify_enter(0x0015CA50);
    m32(0x00306C18) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0015CA50);
}

/* 0x0015CA90  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_0015CA90(void)
{
    avpe_verify_enter(0x0015CA90);
    m32(0x00306C1C) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0015CA90);
}

/* 0x0015CAD0  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_0015CAD0(void)
{
    avpe_verify_enter(0x0015CAD0);
    m32(0x00306C20) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0015CAD0);
}

/* 0x0015CB10  static initialiser: CRC("GPraetorianEgg") */
void sub_0015CB10(void)
{
    avpe_verify_enter(0x0015CB10);
    m32(0x00306C24) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015CB10);
}

/* 0x0015CB50  static initialiser: CRC("GPraetorianHugger") */
void sub_0015CB50(void)
{
    avpe_verify_enter(0x0015CB50);
    m32(0x00306C28) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x0015CB50);
}

/* 0x0015CB90  static initialiser: CRC("GHugger") */
void sub_0015CB90(void)
{
    avpe_verify_enter(0x0015CB90);
    m32(0x00306C2C) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x0015CB90);
}

/* 0x0015CBD0  static initialiser: CRC("GChestBurster") */
void sub_0015CBD0(void)
{
    avpe_verify_enter(0x0015CBD0);
    m32(0x00306C30) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x0015CBD0);
}

/* 0x0015CC10  static initialiser: CRC("GEggSack") */
void sub_0015CC10(void)
{
    avpe_verify_enter(0x0015CC10);
    m32(0x00306C34) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x0015CC10);
}

/* 0x0015CC50  static initialiser: CRC("GHiveNode") */
void sub_0015CC50(void)
{
    avpe_verify_enter(0x0015CC50);
    m32(0x00306C38) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x0015CC50);
}

/* 0x0015CC90  static initialiser: CRC("GCocoon") */
void sub_0015CC90(void)
{
    avpe_verify_enter(0x0015CC90);
    m32(0x00306C3C) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015CC90);
}

/* 0x0015CCD0  static initialiser: CRC("GRoyalCocoon") */
void sub_0015CCD0(void)
{
    avpe_verify_enter(0x0015CCD0);
    m32(0x00306C40) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015CCD0);
}

/* 0x0015CD10  static initialiser: CRC("GRoyalEggCocoon") */
void sub_0015CD10(void)
{
    avpe_verify_enter(0x0015CD10);
    m32(0x00306C44) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015CD10);
}

/* 0x0015CD50  static initialiser: CRC("GSkullKeeper") */
void sub_0015CD50(void)
{
    avpe_verify_enter(0x0015CD50);
    m32(0x00306C48) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0015CD50);
}

/* 0x0015CD90  static initialiser: CRC("GPredCloaker") */
void sub_0015CD90(void)
{
    avpe_verify_enter(0x0015CD90);
    m32(0x00306C4C) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x0015CD90);
}

/* 0x0015CDD0  static initialiser: CRC("GDropPod") */
void sub_0015CDD0(void)
{
    avpe_verify_enter(0x0015CDD0);
    m32(0x00306C50) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x0015CDD0);
}

/* 0x0015CE10  static initialiser: CRC("GPredSentryGun") */
void sub_0015CE10(void)
{
    avpe_verify_enter(0x0015CE10);
    m32(0x00306C54) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015CE10);
}

/* 0x0015CE50  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_0015CE50(void)
{
    avpe_verify_enter(0x0015CE50);
    m32(0x00306C58) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x0015CE50);
}

/* 0x0015CE90  static initialiser: CRC("GPredatorUnBlooded") */
void sub_0015CE90(void)
{
    avpe_verify_enter(0x0015CE90);
    m32(0x00306C5C) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015CE90);
}

/* 0x0015CED0  static initialiser: CRC("GPredatorBlooded") */
void sub_0015CED0(void)
{
    avpe_verify_enter(0x0015CED0);
    m32(0x00306C60) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015CED0);
}

/* 0x0015CF10  static initialiser: CRC("GPredatorSilentHunter") */
void sub_0015CF10(void)
{
    avpe_verify_enter(0x0015CF10);
    m32(0x00306C64) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015CF10);
}

/* 0x0015CF50  static initialiser: CRC("GPredatorMasterHunter") */
void sub_0015CF50(void)
{
    avpe_verify_enter(0x0015CF50);
    m32(0x00306C68) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015CF50);
}

/* 0x0015CF90  static initialiser: CRC("GPredatorWarrior") */
void sub_0015CF90(void)
{
    avpe_verify_enter(0x0015CF90);
    m32(0x00306C6C) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015CF90);
}

/* 0x0015CFD0  static initialiser: CRC("GPredatorBlazer") */
void sub_0015CFD0(void)
{
    avpe_verify_enter(0x0015CFD0);
    m32(0x00306C70) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015CFD0);
}

/* 0x0015D010  static initialiser: CRC("GPredatorBlazer") */
void sub_0015D010(void)
{
    avpe_verify_enter(0x0015D010);
    m32(0x00306C74) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015D010);
}

/* 0x0015D050  static initialiser: CRC("GPredatorHydra") */
void sub_0015D050(void)
{
    avpe_verify_enter(0x0015D050);
    m32(0x00306C78) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0015D050);
}

/* 0x0015D090  static initialiser: CRC("GPredatorVanguard") */
void sub_0015D090(void)
{
    avpe_verify_enter(0x0015D090);
    m32(0x00306C7C) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0015D090);
}

/* 0x0015D0D0  static initialiser: CRC("GPredatorAncient") */
void sub_0015D0D0(void)
{
    avpe_verify_enter(0x0015D0D0);
    m32(0x00306C80) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x0015D0D0);
}

/* 0x0015D110  static initialiser: CRC("GPredatorEnder") */
void sub_0015D110(void)
{
    avpe_verify_enter(0x0015D110);
    m32(0x00306C84) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x0015D110);
}

/* 0x0015D150  static initialiser: CRC("GRivalPredSentryGun") */
void sub_0015D150(void)
{
    avpe_verify_enter(0x0015D150);
    m32(0x00306C88) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015D150);
}

/* 0x0015D190  static initialiser: CRC("GRivalSkullKeeper") */
void sub_0015D190(void)
{
    avpe_verify_enter(0x0015D190);
    m32(0x00306C8C) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0015D190);
}

/* 0x0015D1D0  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_0015D1D0(void)
{
    avpe_verify_enter(0x0015D1D0);
    m32(0x00306C90) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015D1D0);
}

/* 0x0015D210  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_0015D210(void)
{
    avpe_verify_enter(0x0015D210);
    m32(0x00306C94) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015D210);
}

/* 0x0015D250  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_0015D250(void)
{
    avpe_verify_enter(0x0015D250);
    m32(0x00306C98) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015D250);
}

/* 0x0015D290  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_0015D290(void)
{
    avpe_verify_enter(0x0015D290);
    m32(0x00306C9C) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015D290);
}

/* 0x0015D2D0  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_0015D2D0(void)
{
    avpe_verify_enter(0x0015D2D0);
    m32(0x00306CA0) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015D2D0);
}

/* 0x0015D310  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_0015D310(void)
{
    avpe_verify_enter(0x0015D310);
    m32(0x00306CA4) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015D310);
}

/* 0x0015D350  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_0015D350(void)
{
    avpe_verify_enter(0x0015D350);
    m32(0x00306CA8) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015D350);
}

/* 0x0015D390  static initialiser: CRC("GRivalPredatorHydra") */
void sub_0015D390(void)
{
    avpe_verify_enter(0x0015D390);
    m32(0x00306CAC) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0015D390);
}

/* 0x0015D3D0  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_0015D3D0(void)
{
    avpe_verify_enter(0x0015D3D0);
    m32(0x00306CB0) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0015D3D0);
}

/* 0x0015D410  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015D410(void)
{
    avpe_verify_enter(0x0015D410);
    m32(0x306D44) = m32(0x306C5C);
    m32(0x306D48) = m32(0x306C60);
    m32(0x306D4C) = m32(0x306C64);
    m32(0x306D50) = m32(0x306C68);
    m32(0x306D54) = m32(0x306C6C);
    m32(0x306D58) = m32(0x306C70);
    m32(0x306D5C) = m32(0x306C78);
    m32(0x306D60) = m32(0x306C48);
    m32(0x306D64) = m32(0x306C54);
    m32(0x306D68) = m32(0x306C7C);
    ret_void(0);
    avpe_verify_exit(0x0015D410);
}

/* 0x0015D490  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015D490(void)
{
    avpe_verify_enter(0x0015D490);
    m32(0x306D6C) = m32(0x306C2C);
    m32(0x306D70) = m32(0x306BF4);
    m32(0x306D74) = m32(0x306C00);
    m32(0x306D78) = m32(0x306BF0);
    m32(0x306D7C) = m32(0x306BF8);
    m32(0x306D80) = m32(0x306BEC);
    m32(0x306D84) = m32(0x306BFC);
    m32(0x306D88) = m32(0x306C04);
    m32(0x306D8C) = m32(0x306BE4);
    ret_void(0);
    avpe_verify_exit(0x0015D490);
}

/* 0x0015D500  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015D500(void)
{
    avpe_verify_enter(0x0015D500);
    m32(0x306D90) = m32(0x306BB8);
    m32(0x306D94) = m32(0x306BBC);
    m32(0x306D98) = m32(0x306BA0);
    m32(0x306D9C) = m32(0x306BAC);
    m32(0x306DA0) = m32(0x306BA4);
    m32(0x306DA4) = m32(0x306BB0);
    m32(0x306DA8) = m32(0x306BB4);
    m32(0x306DAC) = m32(0x306BC0);
    m32(0x306DB0) = m32(0x306BC4);
    m32(0x306DB4) = m32(0x306BD8);
    ret_void(0);
    avpe_verify_exit(0x0015D500);
}

/* 0x0015F5A0  static initialiser: GAdultAlien class id = GObject::AddClassId("GAdultAlien", Create, 0x80008000, ...) */
void sub_0015F5A0(void)
{
    avpe_verify_enter(0x0015F5A0);
    m32(0x00306A58) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F9A0, "GAdultAlien"), 0x0001EB80, 0x80008000, 0x002886E8});
    ret_void(0);
    avpe_verify_exit(0x0015F5A0);
}

/* 0x0015F5C0  static initialiser: GAdultAlienAI class id = GObject::AddClassId("GAdultAlienAI", Create, 0x80008000, ...) */
void sub_0015F5C0(void)
{
    avpe_verify_enter(0x0015F5C0);
    m32(0x00306A5C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F934, "GAdultAlienAI"), 0x0001FBA0, 0x80008000, 0x002886E4});
    ret_void(0);
    avpe_verify_exit(0x0015F5C0);
}

/* 0x0015F5E0  static initialiser: GAlienDrone class id = GObject::AddClassId("GAlienDrone", Create, 0x8A008000, ...) */
void sub_0015F5E0(void)
{
    avpe_verify_enter(0x0015F5E0);
    m32(0x00306A60) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251AC8, "GAlienDrone"), 0x000209B0, 0x8A008000, 0x002886E0});
    ret_void(0);
    avpe_verify_exit(0x0015F5E0);
}

/* 0x0015F600  static initialiser: GAlienRunner class id = GObject::AddClassId("GAlienRunner", Create, 0x8A008000, ...) */
void sub_0015F600(void)
{
    avpe_verify_enter(0x0015F600);
    m32(0x00306A64) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251A9C, "GAlienRunner"), 0x000212F0, 0x8A008000, 0x002886DC});
    ret_void(0);
    avpe_verify_exit(0x0015F600);
}

/* 0x0015F620  static initialiser: GAlienWarrior class id = GObject::AddClassId("GAlienWarrior", Create, 0x8A008000, ...) */
void sub_0015F620(void)
{
    avpe_verify_enter(0x0015F620);
    m32(0x00306A68) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251AD4, "GAlienWarrior"), 0x000213A0, 0x8A008000, 0x002886D8});
    ret_void(0);
    avpe_verify_exit(0x0015F620);
}

/* 0x0015F640  static initialiser: GAlienWarriorAI class id = GObject::AddClassId("GAlienWarriorAI", Create, 0x80008000, ...) */
void sub_0015F640(void)
{
    avpe_verify_enter(0x0015F640);
    m32(0x00306A6C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F794, "GAlienWarriorAI"), 0x00021D50, 0x80008000, 0x002886D4});
    ret_void(0);
    avpe_verify_exit(0x0015F640);
}

/* 0x0015F660  static initialiser: GPredAlien class id = GObject::AddClassId("GPredAlien", Create, 0x8A008000, ...) */
void sub_0015F660(void)
{
    avpe_verify_enter(0x0015F660);
    m32(0x00306A70) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251ABC, "GPredAlien"), 0x000220A0, 0x8A008000, 0x002886D0});
    ret_void(0);
    avpe_verify_exit(0x0015F660);
}

/* 0x0015F680  static initialiser: GAlienPraetorian class id = GObject::AddClassId("GAlienPraetorian", Create, 0x8A008000, ...) */
void sub_0015F680(void)
{
    avpe_verify_enter(0x0015F680);
    m32(0x00306A74) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251AE4, "GAlienPraetorian"), 0x00022AF0, 0x8A008000, 0x002886CC});
    ret_void(0);
    avpe_verify_exit(0x0015F680);
}

/* 0x0015F6A0  static initialiser: GAlienPraetorianAI class id = GObject::AddClassId("GAlienPraetorianAI", Create, 0x80008000, ...) */
void sub_0015F6A0(void)
{
    avpe_verify_enter(0x0015F6A0);
    m32(0x00306A78) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F5AC, "GAlienPraetorianAI"), 0x000239B0, 0x80008000, 0x002886C8});
    ret_void(0);
    avpe_verify_exit(0x0015F6A0);
}

/* 0x0015F6C0  static initialiser: GAlienCarrier class id = GObject::AddClassId("GAlienCarrier", Create, 0x8A008000, ...) */
void sub_0015F6C0(void)
{
    avpe_verify_enter(0x0015F6C0);
    m32(0x00306A7C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251AAC, "GAlienCarrier"), 0x00023FF0, 0x8A008000, 0x002886C4});
    ret_void(0);
    avpe_verify_exit(0x0015F6C0);
}

/* 0x0015F6E0  static initialiser: GAlienCarrierAI class id = GObject::AddClassId("GAlienCarrierAI", Create, 0x80008000, ...) */
void sub_0015F6E0(void)
{
    avpe_verify_enter(0x0015F6E0);
    m32(0x00306A80) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F3C8, "GAlienCarrierAI"), 0x00025F70, 0x80008000, 0x002886C0});
    ret_void(0);
    avpe_verify_exit(0x0015F6E0);
}

/* 0x0015F700  static initialiser: GAlienRavager class id = GObject::AddClassId("GAlienRavager", Create, 0x8A008000, ...) */
void sub_0015F700(void)
{
    avpe_verify_enter(0x0015F700);
    m32(0x00306A84) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251A8C, "GAlienRavager"), 0x00026490, 0x8A008000, 0x002886BC});
    ret_void(0);
    avpe_verify_exit(0x0015F700);
}

/* 0x0015F720  static initialiser: GAlienRavagerAI class id = GObject::AddClassId("GAlienRavagerAI", Create, 0x80008000, ...) */
void sub_0015F720(void)
{
    avpe_verify_enter(0x0015F720);
    m32(0x00306A88) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F360, "GAlienRavagerAI"), 0x00026C40, 0x80008000, 0x002886B8});
    ret_void(0);
    avpe_verify_exit(0x0015F720);
}

/* 0x001610C0  static initialiser: GAlien class id = GObject::AddClassId("GAlien", Create, 0x80008000, ...) */
void sub_001610C0(void)
{
    avpe_verify_enter(0x001610C0);
    m32(0x003066B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249EC4, "GAlien"), 0x00048B80, 0x80008000, 0x0028876C});
    ret_void(0);
    avpe_verify_exit(0x001610C0);
}

/* 0x00163320  static initialiser: GAlienPlayerManager class id = GObject::AddClassId("GAlienPlayerManager", Create, 0x88808F00, ...) */
void sub_00163320(void)
{
    avpe_verify_enter(0x00163320);
    m32(0x00306368) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024222C, "GAlienPlayerManager"), 0x00060A30, 0x88808F00, 0x00288868});
    ret_void(0);
    avpe_verify_exit(0x00163320);
}

/* 0x00163340  static initialiser: GTechTree class id = GObject::AddClassId("GTechTree", Create, 0x98008000, ...) */
void sub_00163340(void)
{
    avpe_verify_enter(0x00163340);
    m32(0x0030636C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00242220, "GTechTree"), 0x00060B30, 0x98008000, 0x00288864});
    ret_void(0);
    avpe_verify_exit(0x00163340);
}

/* 0x00164550  static initialiser: GAlienWaypointParticleDecal class id = GObject::AddClassId("GAlienWaypointParticleDecal", Create, 0x4008000, ...) */
void sub_00164550(void)
{
    avpe_verify_enter(0x00164550);
    m32(0x00305F80) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B2B4, "GAlienWaypointParticleDecal"), 0x00072020, 0x4008000, 0x00288A6C});
    ret_void(0);
    avpe_verify_exit(0x00164550);
}

/* 0x001645B0  static initialiser: GAlienDoSomethingParticleDecal class id = GObject::AddClassId("GAlienDoSomethingParticleDecal", Create, 0x4008000, ...) */
void sub_001645B0(void)
{
    avpe_verify_enter(0x001645B0);
    m32(0x00305F8C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B254, "GAlienDoSomethingParticleDecal"), 0x00072220, 0x4008000, 0x00288A60});
    ret_void(0);
    avpe_verify_exit(0x001645B0);
}

/* 0x00164710  static initialiser: GAlienMoveMarkerParticleDecal class id = GObject::AddClassId("GAlienMoveMarkerParticleDecal", Create, 0x4008000, ...) */
void sub_00164710(void)
{
    avpe_verify_enter(0x00164710);
    m32(0x00305FB8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B130, "GAlienMoveMarkerParticleDecal"), 0x00072990, 0x4008000, 0x00288A34});
    ret_void(0);
    avpe_verify_exit(0x00164710);
}

/* 0x00165FC0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00165FC0(void)
{
    avpe_verify_enter(0x00165FC0);
    mf(0x305D1C) = (float)((double)mf(0x251F00) / (double)mf(0x206CB0));
    ret_void(0);
    avpe_verify_exit(0x00165FC0);
}

/* 0x00165FE0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00165FE0(void)
{
    avpe_verify_enter(0x00165FE0);
    mf(0x305D0C) = (float)((double)mf(0x206CB4) * (double)mf(0x2521EC));
    ret_void(0);
    avpe_verify_exit(0x00165FE0);
}

/* 0x00166000  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00166000(void)
{
    avpe_verify_enter(0x00166000);
    mf(0x305D10) = (float)((double)mf(0x206CC0) * (double)mf(0x251FF0));
    ret_void(0);
    avpe_verify_exit(0x00166000);
}

/* 0x00166020  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00166020(void)
{
    avpe_verify_enter(0x00166020);
    mf(0x305D28) = (float)((double)mf(0x206CCC) * (double)mf(0x206CCC));
    ret_void(0);
    avpe_verify_exit(0x00166020);
}

/* 0x00166040  static initialiser: CRC("0") */
void sub_00166040(void)
{
    avpe_verify_enter(0x00166040);
    m32(0x00305D20) = classgen::CRC(AVPE_STR(0x0024B6BC, "0"));
    ret_void(0);
    avpe_verify_exit(0x00166040);
}

/* 0x00166080  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00166080(void)
{
    avpe_verify_enter(0x00166080);
    m32(0x305D2C) = 0x3E000000;
    ret_void(0);
    avpe_verify_exit(0x00166080);
}

/* 0x00166090  static initialiser: CRC("VISTYPE_Infrared") */
void sub_00166090(void)
{
    avpe_verify_enter(0x00166090);
    m32(0x00305D18) = classgen::CRC(AVPE_STR(0x0025002C, "VISTYPE_Infrared"));
    ret_void(0);
    avpe_verify_exit(0x00166090);
}

/* 0x001660D0  static initialiser: CRC("VISTYPE_Electric") */
void sub_001660D0(void)
{
    avpe_verify_enter(0x001660D0);
    m32(0x00305D14) = classgen::CRC(AVPE_STR(0x00250018, "VISTYPE_Electric"));
    ret_void(0);
    avpe_verify_exit(0x001660D0);
}

/* 0x00166110  static initialiser: CRC("VISTYPE_PredTech") */
void sub_00166110(void)
{
    avpe_verify_enter(0x00166110);
    m32(0x00305D24) = classgen::CRC(AVPE_STR(0x00250004, "VISTYPE_PredTech"));
    ret_void(0);
    avpe_verify_exit(0x00166110);
}

/* 0x00166150  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00166150(void)
{
    avpe_verify_enter(0x00166150);
    m32(0x2F695C) = 0x27CFAC;
    uint32_t r16615F = gcall_at(0x00166164, 0x001476B9, 0, {0x170400});
    ret(r16615F, 0);
    avpe_verify_exit(0x00166150);
}

/* 0x001661F0  static initialiser: GAlienSpore class id = GObject::AddClassId("GAlienSpore", Create, 0x4008000, ...) */
void sub_001661F0(void)
{
    avpe_verify_enter(0x001661F0);
    m32(0x00305D08) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249EF8, "GAlienSpore"), 0x00082370, 0x4008000, 0x00288B08});
    ret_void(0);
    avpe_verify_exit(0x001661F0);
}

/* 0x00166C40  static initialiser: GAlienUpgradeMenu class id = GObject::AddClassId("GAlienUpgradeMenu", Create, 0x80008000, ...) */
void sub_00166C40(void)
{
    avpe_verify_enter(0x00166C40);
    m32(0x00305BAC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022F99C, "GAlienUpgradeMenu"), 0x0008EEF0, 0x80008000, 0x00288BCC});
    ret_void(0);
    avpe_verify_exit(0x00166C40);
}

/* 0x0016AAC0  static initialiser: GAlienGatherTrigger class id = GObject::AddClassId("GAlienGatherTrigger", Create, 0x9A008000, ...) */
void sub_0016AAC0(void)
{
    avpe_verify_enter(0x0016AAC0);
    m32(0x003056FC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00225F64, "GAlienGatherTrigger"), 0x000B29C0, 0x9A008000, 0x00288DD8});
    ret_void(0);
    avpe_verify_exit(0x0016AAC0);
}

/* 0x0016C320  static initialiser: GAlienShiftActionButton class id = GObject::AddClassId("GAlienShiftActionButton", Create, 0x90008000, ...) */
void sub_0016C320(void)
{
    avpe_verify_enter(0x0016C320);
    m32(0x003052FC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223A80, "GAlienShiftActionButton"), 0x000BE2C0, 0x90008000, 0x00288ED8});
    ret_void(0);
    avpe_verify_exit(0x0016C320);
}

/* 0x0016DE50  static initialiser: GPredAlienAttackStats class id = GObject::AddClassId("GPredAlienAttackStats", Create, 0x8000, ...) */
void sub_0016DE50(void)
{
    avpe_verify_enter(0x0016DE50);
    m32(0x003051A4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021ED08, "GPredAlienAttackStats"), 0x000D4000, 0x8000, 0x00288FB0});
    ret_void(0);
    avpe_verify_exit(0x0016DE50);
}

/* 0x0016DE70  static initialiser: GPredAlienAttack class id = GObject::AddClassId("GPredAlienAttack", Create, 0x89008000, ...) */
void sub_0016DE70(void)
{
    avpe_verify_enter(0x0016DE70);
    m32(0x003051A8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021ECF4, "GPredAlienAttack"), 0x000D40B0, 0x89008000, 0x00288FAC});
    ret_void(0);
    avpe_verify_exit(0x0016DE70);
}

/* 0x0016DE90  static initialiser: GPredAlienBiteStats class id = GObject::AddClassId("GPredAlienBiteStats", Create, 0x8000, ...) */
void sub_0016DE90(void)
{
    avpe_verify_enter(0x0016DE90);
    m32(0x003051AC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021ECE0, "GPredAlienBiteStats"), 0x000D4130, 0x8000, 0x00288FA8});
    ret_void(0);
    avpe_verify_exit(0x0016DE90);
}

/* 0x0016DEB0  static initialiser: GPredAlienBite class id = GObject::AddClassId("GPredAlienBite", Create, 0x89008000, ...) */
void sub_0016DEB0(void)
{
    avpe_verify_enter(0x0016DEB0);
    m32(0x003051B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021ECD0, "GPredAlienBite"), 0x000D41D0, 0x89008000, 0x00288FA4});
    ret_void(0);
    avpe_verify_exit(0x0016DEB0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
