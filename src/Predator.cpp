/* AVPE-INDEX BEGIN
 * Predator.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 169, sinit-nearest 79, filled-xbox 45, sinit-class 43, filled 19, class 19, nearest 3, sinit-filled 3
 * 380 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000182F0  GTaskPredatorRogue::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00018340  sub_00018340                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00018390  sub_00018390                                             [verified] [in: ecx; pops 4]
 *   0x000183A0  sub_000183A0                                             [verified] [pops 0]
 *   0x000183B0  GTaskPredatorRogue::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000183E0  GTaskPredatorRogue::CheckHealth()                        [lifted]  [in: ecx; pops 0]
 *   0x00018440  GTaskPredatorRogue::GoHeal()                             [lifted]  [in: ecx; pops 0]
 *   0x000184B0  GTaskPredatorRogue::GoHome()                             [lifted]  [in: ecx; pops 0]
 *   0x00018580  GTaskPredatorRogue::GoAttack()                           [lifted]  [in: ecx; pops 0]
 *   0x000185E0  GTaskPredator::Register(GAIPlayer *, CAITask *)          [lifted]  [in: ecx; pops 8]
 *   0x00018620  GTaskPredator::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00018670  sub_00018670                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000186C0  GTaskPredator::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000186F0  sub_000186F0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00018740  GTaskGuardYuthac::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00018790  sub_00018790                                             [verified] [pops 0]
 *   0x000187A0  GTaskGuardYuthac::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000187D0  sub_000187D0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00018830  GTaskPredatorHunt::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00018880  sub_00018880                                             [verified] [pops 0]
 *   0x00018890  GTaskPredatorHunt::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000188C0  GTaskPredatorHunt::AttackTarget(CUnitList *, CUnitList * [lifted]  [in: ecx; pops 12]
 *   0x00018A90  GTaskPredatorHunt::DoNoTargetActivities(CAttackEvaluatio [lifted]  [in: ecx; pops 4]
 *   0x00018B80  GTaskGetResourcesPredator::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x00018BE0  sub_00018BE0                                             [verified] [pops 0]
 *   0x00018BF0  GTaskGetResourcesPredator::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x00018C20  GTaskCollectSkulls::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00018C70  sub_00018C70                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00018CC0  GTaskCollectSkulls::GetParentClassId()                   [verified] [pops 0]
 *   0x00018CD0  GTaskCollectSkulls::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x00018D00  GTaskCollectSkulls::ProcessTask()                        [lifted]  [in: ecx; pops 0]
 *   0x00018FD0  sub_00018FD0                                             [verified] [in: ecx; pops 4]
 *   0x00019020  GTaskPredDefensePoints::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x00019080  sub_00019080                                             [verified] [pops 0]
 *   0x00019090  GTaskPredDefensePoints::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x000190C0  GTaskPredDefensePoints::SetGuard(CUnitList *, GAIDefense [lifted]  [pops 8]
 *   0x000191E0  sub_000191E0                                             [verified] [in: edi,esi; pops 0]
 *   0x0002F280  GPredatorPointer::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x0002F2D0  sub_0002F2D0                                             [verified] [in: ecx; pops 4]
 *   0x0002F310  sub_0002F310                                             [verified] [pops 0]
 *   0x0002F320  GPredatorPointer::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x0002F360  sub_0002F360                                             [verified] [in: ecx; pops 0]
 *   0x00060420  GPredatorPlayerManager::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edi,edx; pops 12]
 *   0x00060470  sub_00060470                                             [verified] [in: ecx; pops 4]
 *   0x00060480  GPredatorPlayerManager::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x000604B0  GPredatorPlayerManager::Process()                        [lifted]  [in: ecx; pops 0]
 *   0x00072180  GPredatorWaypointParticleDecal::Create(GObject *, HGOBJE [verified] [in: ecx,edx; pops 12]
 *   0x000721D0  GPredatorWaypointParticleDecal::IsDerivedFromClassId(uns [verified] [pops 4]
 *   0x000722C0  GPredatorDoSomethingParticleDecal::Create(GObject *, HGO [verified] [in: ecx,edx; pops 12]
 *   0x00072310  GPredatorDoSomethingParticleDecal::IsDerivedFromClassId( [verified] [pops 4]
 *   0x00072A30  GPredatorMoveMarkerParticleDecal::Create(GObject *, HGOB [verified] [in: ecx,edx; pops 12]
 *   0x00072A80  sub_00072A80                                             [verified] [pops 0]
 *   0x00072A90  GPredatorMoveMarkerParticleDecal::IsDerivedFromClassId(u [verified] [pops 4]
 *   0x00082650  GPredator::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000826B0  sub_000826B0                                             [verified] [pops 0]
 *   0x000826C0  GPredator::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000826E0  GPredatorAI::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00082730  sub_00082730                                             [verified] [pops 0]
 *   0x00082740  GPredatorAI::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00082770  GPredatorHydraAI::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000827C0  GPredatorHydraAI::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00082800  GPredatorFrenzyAI::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00082850  sub_00082850                                             [verified] [pops 0]
 *   0x00082860  GPredatorFrenzyAI::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000828A0  GPredator::LoadEx(CLoadSaveBuffer &)                     [lifted]  [in: ecx; pops 4]
 *   0x000828C0  GPredator::DoTerminalEffects()                           [lifted]  [in: ecx; pops 0]
 *   0x000829E0  GPredator::OnPostWeaponAttack(GWeapon *)                 [verified] [in: ecx; pops 4]
 *   0x00082A10  GPredator::CanPuke()                                     [verified] [in: ecx; pops 0]
 *   0x00082A30  GPredator::UseBattery(float)                             [verified] [in: ecx; pops 4]
 *   0x00082A70  GPredator::RechargeBattery(float)                        [verified] [in: ecx; pops 4]
 *   0x00082AC0  GPredator::CanOpportunityAttack(GWeaponStats *)          [verified] [in: ecx; pops 4]
 *   0x00082B20  GPredator::OnFilterMessage(CMessage *)                   [verified] [in: ecx; pops 4]
 *   0x00082B90  GPredator::OnReceiveMessage(CMessage *)                  [lifted]  [in: ecx; pops 4]
 *   0x00082FC0  GPredator::Process()                                     [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00083290  GPredator::Cloak(bool, bool)                             [lifted]  [in: ecx; pops 8]
 *   0x000833D0  GPredator::ProcessCloak()                                [verified] [in: ecx; pops 0]
 *   0x000834F0  GPredator::MoveToPickUp(CMoveMessage *, HGOBJECT)        [lifted]  [in: ecx; pops 8]
 *   0x00083690  sub_00083690                                             [lifted]  [in: edi; pops 0]
 *   0x00083770  GPredator::AnimOverwrite(int, int)                       [verified] [in: ecx,edi; pops 8]
 *   0x00083880  GPredator::AnimTriggered(int)                            [lifted]  [in: ecx; pops 4]
 *   0x00084020  GPredator::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &) [lifted]  [in: ecx; pops 8]
 *   0x00084270  GPredator::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4; returns eax]
 *   0x00084820  sub_00084820                                             [verified] [in: ecx; pops 0]
 *   0x00084830  GPredatorUnBlooded::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000848A0  GPredatorUnBlooded::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000848D0  GPredatorUnBlooded::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x00084940  GPredatorUnBlooded::Attack()                             [verified] [in: ecx; pops 0]
 *   0x00084960  GPredatorUnBlooded::AcquireJITWeaponSwap()               [verified] [in: ecx; pops 0]
 *   0x00084A20  GPredatorUnBlooded::ProcessCombatSerialization()         [verified] [in: ecx; pops 0]
 *   0x00084A80  GPredatorWarrior::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00084AF0  GPredatorWarrior::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00084B20  GPredatorWarrior::Upgrade()                              [lifted]  [in: ecx; pops 0]
 *   0x00084B60  GPredatorWarrior::InitWeapons()                          [verified] [in: ecx; pops 0]
 *   0x00084BB0  GPredatorWarrior::SuspendWeapons(bool)                   [lifted]  [in: ecx; pops 4]
 *   0x00084C00  GPredatorWarrior::ResumeWeapons()                        [lifted]  [in: ecx; pops 0]
 *   0x00084C50  GPredatorWarrior::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x00084D80  GPredatorWarrior::Process()                              [lifted]  [in: ecx; pops 0]
 *   0x00084E70  GPredatorWarrior::Attack()                               [lifted]  [in: ecx; pops 0]
 *   0x00084FB0  GPredatorWarrior::GetTotalExpectedDamage(GWeapon *)      [lifted]  [in: eax; pops 4]
 *   0x000850A0  GPredatorBlooded::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00085110  GPredatorBlooded::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00085140  GPredatorBlooded::Upgrade()                              [lifted]  [in: ecx; pops 0]
 *   0x00085220  GPredatorBlooded::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x00085770  GPredatorBlooded::InitWeapons()                          [verified] [in: ecx; pops 0]
 *   0x000857A0  GPredatorBlooded::SuspendWeapons(bool)                   [verified] [in: ecx; pops 4]
 *   0x000857D0  GPredatorBlooded::ResumeWeapons()                        [verified] [in: ecx; pops 0]
 *   0x00085800  GPredatorBlooded::AcquireJITWeaponSwap()                 [lifted]  [in: ecx; pops 0]
 *   0x000859C0  GPredatorBlooded::GetJITWeapon()                         [verified] [in: ecx; pops 0]
 *   0x000859E0  GPredatorBlooded::GetJITAttackAnim()                     [verified] [in: ecx; pops 0]
 *   0x00085A00  GPredatorBlooded::DoTerminalEffects()                    [lifted]  [in: ecx; pops 0]
 *   0x00085A70  GPredatorBlooded::DoEnergyAbsorption(CDamage &, CDamage  [verified] [in: ecx; pops 8]
 *   0x00085AF0  GPredatorSilentHunter::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x00085B60  GPredatorSilentHunter::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x00085B90  GPredatorMasterHunter::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x00085C00  GPredatorMasterHunter::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x00085C30  GPredatorMasterHunter::Upgrade()                         [lifted]  [in: ecx; pops 0]
 *   0x00085CC0  GPredatorMasterHunter::InitWeapons()                     [verified] [in: ecx; pops 0]
 *   0x00085CE0  GPredatorMasterHunter::SuspendWeapons(bool)              [lifted]  [in: ecx; pops 4]
 *   0x00085D00  GPredatorMasterHunter::ResumeWeapons()                   [lifted]  [in: ecx; pops 0]
 *   0x00085D20  GPredatorMasterHunter::CanAttack()                       [verified] [in: ecx; pops 0]
 *   0x00085D60  GPredatorMasterHunter::ShouldAttackContinue(HGOBJECT, bo [verified] [in: ecx; pops 8]
 *   0x00085DB0  GPredatorMasterHunter::SpecifyEditable(EditableInfo * &) [verified] [in: eax; pops 4]
 *   0x00085EE0  GPredatorMasterHunter::OnPostWeaponAttack(GWeapon *)     [verified] [in: ecx; pops 4]
 *   0x00085F40  GPredatorMasterHunter::OnDiscReturned()                  [verified] [in: esi; pops 0]
 *   0x00085F80  GPredatorVanguard::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00085FF0  GPredatorVanguard::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x00086020  GPredatorVanguard::Upgrade()                             [lifted]  [in: ecx; pops 0]
 *   0x00086040  GPredatorVanguard::OnPostKillscreenPulse(CVector &)      [lifted]  [in: ecx; pops 4]
 *   0x00086180  GPredatorVanguard::SpecifyEditable(EditableInfo * &)     [verified] [in: eax; pops 4]
 *   0x00086250  GPredatorHydra::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000862A0  GPredatorHydra::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000862D0  sub_000862D0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00086330  sub_00086330                                             [verified] [in: ecx; pops 4]
 *   0x00086370  GPredatorHydra::IsDoingBarrage()                         [verified] [in: ecx; pops 0]
 *   0x00086380  GPredatorHydra::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x00086450  GPredatorHydra::InitWeapons()                            [verified] [in: ecx; pops 0]
 *   0x00086480  GPredatorHydra::SuspendWeapons(bool)                     [lifted]  [in: ecx; pops 4]
 *   0x000864B0  GPredatorHydra::ResumeWeapons()                          [lifted]  [in: ecx; pops 0]
 *   0x000864D0  GPredatorHydra::Process()                                [verified] [in: ecx; pops 0]
 *   0x00086540  GPredatorHydra::ProcessCombatSerialization()             [verified] [in: ecx; pops 0]
 *   0x000865D0  GPredatorHydra::OnReceiveMessage(CMessage *)             [lifted]  [in: ecx; pops 4]
 *   0x00086730  GPredatorHydra::AnimTriggered(int)                       [verified] [in: ecx; pops 4]
 *   0x00086760  GPredatorHydra::AnimOverwrite(int, int)                  [verified] [in: ecx; pops 8]
 *   0x000867B0  GPredatorHydra::DoBarrage()                              [lifted]  [in: esi; pops 0]
 *   0x00086830  GPredatorBlazer::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000868A0  GPredatorBlazer::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000868D0  GPredatorBlazer::LoadEx(CLoadSaveBuffer &)               [lifted]  [in: ecx; pops 4]
 *   0x00086920  GPredatorBlazer::Upgrade()                               [lifted]  [in: ecx; pops 0]
 *   0x00086980  GPredatorBlazer::ShouldAttackContinue(HGOBJECT, bool)    [verified] [in: ecx; pops 8]
 *   0x00086A10  GPredatorBlazer::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x00086B40  GPredatorBlazer::Process()                               [verified] [in: ecx; pops 0]
 *   0x00086B60  GPredatorBlazer::Attack()                                [verified] [in: ecx; pops 0]
 *   0x00086BB0  GPredatorAncient::GetJITAttackAnim()                     [verified] [pops 0]
 *   0x00086BC0  GPredatorAncient::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00086C30  sub_00086C30                                             [verified] [pops 0]
 *   0x00086C40  GPredatorAncient::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00086C70  GPredatorAncient::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4; returns eax]
 *   0x00086CE0  GPredatorAncient::InitWeapons()                          [lifted]  [in: ecx; pops 0]
 *   0x00086D00  GPredatorAncient::SuspendWeapons(bool)                   [lifted]  [in: ecx; pops 4]
 *   0x00086D20  GPredatorAncient::ResumeWeapons()                        [lifted]  [in: ecx; pops 0]
 *   0x00086D40  GPredatorAncient::AcquireJITWeaponSwap()                 [lifted]  [in: ecx; pops 0]
 *   0x00086E40  GPredatorEnderFadeOut::SpecifyEditable(EditableInfo * &) [verified] [in: eax; pops 4]
 *   0x00086F10  GPredatorEnderFadeOut::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x00086F60  sub_00086F60                                             [verified] [pops 0]
 *   0x00086F70  GPredatorEnderFadeOut::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x00086F90  sub_00086F90                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00087040  GPredatorEnderFadeOut::~GPredatorEnderFadeOut()          [verified] [in: ecx; pops 4]
 *   0x00087050  sub_00087050                                             [verified] [in: ecx; pops 0]
 *   0x000870D0  GPredatorEnderFadeOut::Process()                         [lifted]  [in: ecx; pops 0]
 *   0x00087210  GPredatorEnder::IsFrenzied()                             [verified] [in: ecx; pops 0]
 *   0x00087240  GPredatorEnder::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00087290  sub_00087290                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00087300  GPredatorEnder::~GPredatorEnder()                        [verified] [in: ecx; pops 4]
 *   0x00087350  sub_00087350                                             [verified] [pops 0]
 *   0x00087360  GPredatorEnder::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00087390  GPredatorEnder::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000875E0  GPredatorEnder::OnFilterMessage(CMessage *)              [verified] [in: ecx; pops 4]
 *   0x00087600  GPredatorEnder::OnReceiveMessage(CMessage *)             [lifted]  [in: ecx; pops 0]
 *   0x00087610  GPredatorEnder::AnimTriggered(int)                       [lifted]  [in: ecx; pops 4]
 *   0x00087900  GPredatorEnder::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x00087A80  GPredatorInjured::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00087AD0  sub_00087AD0                                             [verified] [pops 0]
 *   0x00087AE0  GPredatorInjured::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00087B30  sub_00087B30                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00087C50  GPredatorAI::ScavengeFlags()                             [verified] [pops 0]
 *   0x00087C60  GPredatorAI::Scavenge(HGOBJECT &, CCoreHandleFilterParam [lifted]  [in: ecx; pops 8]
 *   0x00087D20  sub_00087D20                                             [verified] [in: ecx; pops 4]
 *   0x00087D40  sub_00087D40                                             [verified] [in: ecx; pops 4]
 *   0x00087D60  GPredatorAI::CommandHealCondition(bool)                  [verified] [in: ecx; pops 4]
 *   0x00087E00  GPredatorAI::EndCommandHealCondition(bool)               [verified] [in: ecx; pops 4]
 *   0x00087E20  sub_00087E20                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00088020  GPredatorHydraAI::~GPredatorHydraAI()                    [verified] [in: ecx; pops 4]
 *   0x00088060  GPredatorHydraAI::Attach(GPosRot *)                      [verified] [in: ecx; pops 4]
 *   0x00088080  GPredatorHydraAI::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x000882D0  GPredatorHydraAI::Process()                              [verified] [in: ecx; pops 0]
 *   0x00088310  sub_00088310                                             [lifted]  [in: ecx; pops 4]
 *   0x000884C0  sub_000884C0                                             [verified] [in: ecx; pops 4]
 *   0x000884E0  sub_000884E0                                             [lifted]  [pops 4]
 *   0x00088690  sub_00088690                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00088870  sub_00088870                                             [verified] [in: ecx; pops 4]
 *   0x00088890  sub_00088890                                             [verified] [in: ecx; pops 4]
 *   0x000888B0  GSkull::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x00088900  GSkull::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x00088950  sub_00088950                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000889E0  sub_000889E0                                             [verified] [in: ecx; pops 4]
 *   0x00088A00  GSkull::GetPos()                                         [lifted]  [in: ecx; pops 0]
 *   0x00088A50  sub_00088A50                                             [lifted]  [in: eax,ebx; pops 0]
 *   0x00088C50  GSkull::SpecifyEditable(EditableInfo * &)                [verified] [in: eax; pops 4]
 *   0x00088FC0  GSkull::Process()                                        [lifted]  [in: ecx; pops 0]
 *   0x00089030  GSkull::OnReceiveMessage(CMessage *)                     [lifted]  [in: ecx; pops 4]
 *   0x00089140  GSpecialPredatorItem::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00089190  sub_00089190                                             [verified] [pops 0]
 *   0x000891A0  GSpecialPredatorItem::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000891C0  GRivalPredatorUnBlooded::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00089230  GRivalPredatorUnBlooded::GetParentClassId()              [verified] [pops 0]
 *   0x00089240  GRivalPredatorUnBlooded::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x00089270  GRivalPredatorWarrior::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000892E0  GRivalPredatorWarrior::GetParentClassId()                [verified] [pops 0]
 *   0x000892F0  GRivalPredatorWarrior::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x00089320  GRivalPredatorBlooded::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x00089390  GRivalPredatorBlooded::GetParentClassId()                [verified] [pops 0]
 *   0x000893A0  GRivalPredatorBlooded::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000893D0  GRivalPredatorSilentHunter::Create(GObject *, HGOBJECT,  [verified] [in: ecx,edx; pops 12]
 *   0x00089440  GRivalPredatorSilentHunter::GetParentClassId()           [verified] [pops 0]
 *   0x00089450  GRivalPredatorSilentHunter::IsDerivedFromClassId(unsigne [verified] [pops 4]
 *   0x00089480  GRivalPredatorMasterHunter::Create(GObject *, HGOBJECT,  [verified] [in: ecx,edx; pops 12]
 *   0x000894F0  GRivalPredatorMasterHunter::GetParentClassId()           [verified] [pops 0]
 *   0x00089500  GRivalPredatorMasterHunter::IsDerivedFromClassId(unsigne [verified] [pops 4]
 *   0x00089530  GRivalPredatorHydra::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00089580  GRivalPredatorHydra::GetParentClassId()                  [verified] [pops 0]
 *   0x00089590  GRivalPredatorHydra::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000895C0  GRivalPredatorBlazer::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00089630  GRivalPredatorBlazer::GetParentClassId()                 [verified] [pops 0]
 *   0x00089640  GRivalPredatorBlazer::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00089670  GRivalPredatorAncient::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000896E0  GRivalPredatorAncient::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x00089710  GPredatorMasterHunter::GetTrilacerationWeapon()          [verified] [in: ecx; pops 0]
 *   0x00089720  GPredator::IsEnoughBatteryAvailable(float)               [verified] [in: ecx; pops 4]
 *   0x00089750  GSkull::~GSkull()                                        [verified] [in: ecx; pops 4]
 *   0x00089790  GPredatorAI::Attach(GPosRot *)                           [verified] [in: ecx; pops 4]
 *   0x00089800  sub_00089800                                             [verified] [in: ecx; pops 0]
 *   0x000A46A0  GNoMilitaryPredatorTrigger::Create(GObject *, HGOBJECT,  [verified] [in: ecx,edx; pops 12]
 *   0x000A46F0  sub_000A46F0                                             [verified] [in: ecx; pops 4]
 *   0x000A4700  GNoMilitaryPredatorTrigger::IsDerivedFromClassId(unsigne [verified] [pops 4]
 *   0x000A4740  GNoMilitaryPredatorTrigger::Process()                    [lifted]  [in: ecx; pops 0]
 *   0x000A5160  GNoPredatorPotentialTrigger::Create(GObject *, HGOBJECT, [verified] [in: ecx,edx; pops 12]
 *   0x000A51B0  GNoPredatorPotentialTrigger::IsDerivedFromClassId(unsign [verified] [pops 4]
 *   0x000A51F0  GNoPredatorPotentialTrigger::SpecifyEditable(EditableInf [verified] [in: eax; pops 4]
 *   0x000A52C0  GNoPredatorPotentialTrigger::Process()                   [lifted]  [in: ecx; pops 0]
 *   0x000D1B60  GPredatorDisc::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000D1BB0  GPredatorDisc::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000D1BD0  GBuzzsawDiscStats::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000D1C40  GBuzzsawDiscStats::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000D1C70  GPredatorBuzzsawDisc::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000D1CC0  GPredatorBuzzsawDisc::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00158650  sub_00158650                                             [verified] [in: eax; pops 0]
 *   0x00158690  sub_00158690                                             [verified] [in: eax; pops 0]
 *   0x001586D0  sub_001586D0                                             [verified] [in: eax; pops 0]
 *   0x00158710  sub_00158710                                             [verified] [in: eax; pops 0]
 *   0x00158750  sub_00158750                                             [verified] [in: eax; pops 0]
 *   0x00158790  sub_00158790                                             [verified] [in: eax; pops 0]
 *   0x001587D0  sub_001587D0                                             [verified] [in: eax; pops 0]
 *   0x00158810  sub_00158810                                             [verified] [in: eax; pops 0]
 *   0x00158850  sub_00158850                                             [verified] [in: eax; pops 0]
 *   0x00158890  sub_00158890                                             [verified] [in: eax; pops 0]
 *   0x001588D0  sub_001588D0                                             [verified] [in: eax; pops 0]
 *   0x00158910  sub_00158910                                             [verified] [in: eax; pops 0]
 *   0x00158950  sub_00158950                                             [verified] [in: eax; pops 0]
 *   0x00158990  sub_00158990                                             [verified] [in: eax; pops 0]
 *   0x001589D0  sub_001589D0                                             [verified] [in: eax; pops 0]
 *   0x00158A10  sub_00158A10                                             [verified] [in: eax; pops 0]
 *   0x00158A50  sub_00158A50                                             [verified] [in: eax; pops 0]
 *   0x00158A90  sub_00158A90                                             [verified] [in: eax; pops 0]
 *   0x00158AD0  sub_00158AD0                                             [verified] [in: eax; pops 0]
 *   0x00158B10  sub_00158B10                                             [verified] [in: eax; pops 0]
 *   0x00158B50  sub_00158B50                                             [verified] [in: eax; pops 0]
 *   0x00158B90  sub_00158B90                                             [verified] [in: eax; pops 0]
 *   0x00158BD0  sub_00158BD0                                             [verified] [in: eax; pops 0]
 *   0x00158C10  sub_00158C10                                             [verified] [in: eax; pops 0]
 *   0x00158C50  sub_00158C50                                             [verified] [in: eax; pops 0]
 *   0x00158C90  sub_00158C90                                             [verified] [in: eax; pops 0]
 *   0x00158CD0  sub_00158CD0                                             [verified] [in: eax; pops 0]
 *   0x00158D10  sub_00158D10                                             [verified] [in: eax; pops 0]
 *   0x00158D50  sub_00158D50                                             [verified] [in: eax; pops 0]
 *   0x00158D90  sub_00158D90                                             [verified] [in: eax; pops 0]
 *   0x00158DD0  sub_00158DD0                                             [verified] [in: eax; pops 0]
 *   0x00158E10  sub_00158E10                                             [verified] [in: eax; pops 0]
 *   0x00158E50  sub_00158E50                                             [verified] [in: eax; pops 0]
 *   0x00158E90  sub_00158E90                                             [verified] [in: eax; pops 0]
 *   0x00158ED0  sub_00158ED0                                             [verified] [in: eax; pops 0]
 *   0x00158F10  sub_00158F10                                             [verified] [in: eax; pops 0]
 *   0x00158F50  sub_00158F50                                             [verified] [in: eax; pops 0]
 *   0x00158F90  sub_00158F90                                             [verified] [in: eax; pops 0]
 *   0x00158FD0  sub_00158FD0                                             [verified] [in: eax; pops 0]
 *   0x00159010  sub_00159010                                             [verified] [in: eax; pops 0]
 *   0x00159050  sub_00159050                                             [verified] [in: eax; pops 0]
 *   0x00159090  sub_00159090                                             [verified] [in: eax; pops 0]
 *   0x001590D0  sub_001590D0                                             [verified] [in: eax; pops 0]
 *   0x00159110  sub_00159110                                             [verified] [in: eax; pops 0]
 *   0x00159150  sub_00159150                                             [verified] [in: eax; pops 0]
 *   0x00159190  sub_00159190                                             [verified] [in: eax; pops 0]
 *   0x001591D0  sub_001591D0                                             [verified] [in: eax; pops 0]
 *   0x00159210  sub_00159210                                             [verified] [in: eax; pops 0]
 *   0x00159250  sub_00159250                                             [verified] [in: eax; pops 0]
 *   0x00159290  sub_00159290                                             [verified] [in: eax; pops 0]
 *   0x001592D0  sub_001592D0                                             [verified] [in: eax; pops 0]
 *   0x00159310  sub_00159310                                             [verified] [in: eax; pops 0]
 *   0x00159350  sub_00159350                                             [verified] [in: eax; pops 0]
 *   0x00159390  sub_00159390                                             [verified] [in: eax; pops 0]
 *   0x001593D0  sub_001593D0                                             [verified] [in: eax; pops 0]
 *   0x00159410  sub_00159410                                             [verified] [in: eax; pops 0]
 *   0x00159450  sub_00159450                                             [verified] [in: eax; pops 0]
 *   0x00159490  sub_00159490                                             [verified] [in: eax; pops 0]
 *   0x001594D0  sub_001594D0                                             [verified] [in: eax; pops 0]
 *   0x00159510  sub_00159510                                             [verified] [in: eax; pops 0]
 *   0x00159550  sub_00159550                                             [verified] [in: eax; pops 0]
 *   0x00159590  sub_00159590                                             [verified] [in: eax; pops 0]
 *   0x001595D0  sub_001595D0                                             [verified] [in: eax; pops 0]
 *   0x00159610  sub_00159610                                             [verified] [in: eax; pops 0]
 *   0x00159650  sub_00159650                                             [verified] [in: eax; pops 0]
 *   0x00159690  sub_00159690                                             [verified] [in: eax; pops 0]
 *   0x001596D0  sub_001596D0                                             [verified] [in: eax; pops 0]
 *   0x00159710  sub_00159710                                             [verified] [in: eax; pops 0]
 *   0x00159750  sub_00159750                                             [verified] [in: eax; pops 0]
 *   0x00159790  sub_00159790                                             [verified] [in: eax; pops 0]
 *   0x001597D0  sub_001597D0                                             [verified] [in: eax; pops 0]
 *   0x00159810  sub_00159810                                             [verified] [in: eax; pops 0]
 *   0x00159850  sub_00159850                                             [verified] [pops 0]
 *   0x001598D0  sub_001598D0                                             [verified] [pops 0]
 *   0x00159940  sub_00159940                                             [verified] [pops 0]
 *   0x001599C0  sub_001599C0                                             [verified] [in: eax; pops 0]
 *   0x00159A00  sub_00159A00                                             [verified] [in: eax; pops 0]
 *   0x00159A40  sub_00159A40                                             [verified] [in: eax; pops 0]
 *   0x00159A80  sub_00159A80                                             [verified] [pops 0]
 *   0x0015C020  sub_0015C020                                             [verified] [pops 0]
 *   0x0015C040  sub_0015C040                                             [verified] [pops 0]
 *   0x0015C060  sub_0015C060                                             [verified] [pops 0]
 *   0x0015C080  sub_0015C080                                             [verified] [pops 0]
 *   0x0015C0A0  sub_0015C0A0                                             [verified] [pops 0]
 *   0x0015C0C0  sub_0015C0C0                                             [verified] [pops 0]
 *   0x0015C0E0  sub_0015C0E0                                             [verified] [pops 0]
 *   0x00160CD0  sub_00160CD0                                             [verified] [pops 0]
 *   0x00163300  sub_00163300                                             [verified] [pops 0]
 *   0x00164590  sub_00164590                                             [verified] [pops 0]
 *   0x001645D0  sub_001645D0                                             [verified] [pops 0]
 *   0x00164730  sub_00164730                                             [verified] [pops 0]
 *   0x001662B0  sub_001662B0                                             [verified] [pops 0]
 *   0x001662D0  sub_001662D0                                             [verified] [pops 0]
 *   0x001662F0  sub_001662F0                                             [verified] [pops 0]
 *   0x00166310  sub_00166310                                             [verified] [pops 0]
 *   0x00166330  sub_00166330                                             [verified] [in: eax; pops 0]
 *   0x00166480  sub_00166480                                             [verified] [in: eax; pops 0]
 *   0x00166610  sub_00166610                                             [verified] [in: eax; pops 0]
 *   0x00166650  sub_00166650                                             [verified] [pops 0]
 *   0x00166670  sub_00166670                                             [verified] [pops 0]
 *   0x00166690  sub_00166690                                             [verified] [pops 0]
 *   0x001666B0  sub_001666B0                                             [verified] [pops 0]
 *   0x001666D0  sub_001666D0                                             [verified] [pops 0]
 *   0x001666F0  sub_001666F0                                             [verified] [pops 0]
 *   0x00166710  sub_00166710                                             [verified] [pops 0]
 *   0x00166730  sub_00166730                                             [verified] [pops 0]
 *   0x00166750  sub_00166750                                             [verified] [pops 0]
 *   0x00166770  sub_00166770                                             [verified] [pops 0]
 *   0x00166790  sub_00166790                                             [verified] [pops 0]
 *   0x001667B0  sub_001667B0                                             [verified] [pops 0]
 *   0x001667D0  sub_001667D0                                             [verified] [pops 0]
 *   0x001667F0  sub_001667F0                                             [verified] [pops 0]
 *   0x00166810  sub_00166810                                             [verified] [pops 0]
 *   0x00166830  sub_00166830                                             [verified] [pops 0]
 *   0x00166850  sub_00166850                                             [verified] [pops 0]
 *   0x00166870  sub_00166870                                             [verified] [pops 0]
 *   0x00166890  sub_00166890                                             [verified] [pops 0]
 *   0x001668B0  sub_001668B0                                             [verified] [pops 0]
 *   0x001668D0  sub_001668D0                                             [verified] [pops 0]
 *   0x001668F0  sub_001668F0                                             [verified] [pops 0]
 *   0x00168CC0  sub_00168CC0                                             [verified] [pops 0]
 *   0x00168D60  sub_00168D60                                             [verified] [pops 0]
 *   0x0016D6F0  sub_0016D6F0                                             [verified] [pops 0]
 *   0x0016D710  sub_0016D710                                             [verified] [pops 0]
 *   0x0016D730  sub_0016D730                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Predator.h"
#include "avpe/ZArray.h"
#include "avpe/classgen.h"
#include <cstring>
#include <cstdio>

namespace {

enum : uint32_t {
    VT_GPredator            = 0x0023245C,
    VT_GPredatorHydra       = 0x00232E9C,
    VT_GPredatorEnder       = 0x00234BB4,
    VT_GPredatorEnderFadeOut = 0x002339F4,
    VT_GPredatorAI          = 0x002342F4,
    VT_GPredatorHydraAI     = 0x002333C4,
    VT_GPredatorFrenzyAI    = 0x0023190C,
    VT_GSkull               = 0x0023156C,
    VT_GAvPObject           = 0x00215DA4,
    VT_GTaskGuardYuthac     = 0x002502FC,
    VT_GTaskPredatorHunt    = 0x0025028C,
    VT_GTaskDefensePoints   = 0x002512E4,
    VT_GAvPPointer          = 0x0024BCD4,
    GUnit_ctor              = 0x00032280,   /* edi: this; returns this */
    GUnit_dtor              = 0x00032830,   /* ecx */
    GUnit_CalcVisionModeRadii = 0x000460D0, /* (this); stdcall */
    GUnit_LoadEx            = 0x00039050,   /* ecx; (CLoadSaveBuffer &) */
    GUnit_OnFilterMessage   = 0x00039880,   /* ecx; (CMessage *) */
    GUnit_Attack            = 0x0003F610,   /* ecx; -> bool */
    GUnit_Upgrade           = 0x000329A0,   /* ecx */
    GUnit_InitWeapons       = 0x0003C7C0,   /* ecx */
    GUnit_SuspendWeapons    = 0x0003C840,   /* ecx; (bool) */
    GUnit_ResumeWeapons     = 0x0003C8C0,   /* ecx */
    GUnit_AddFloatingWeapon = 0x0003C940,   /* esi: weapon; (this) */
    GUnit_AttachWeapon      = 0x0003C9A0,   /* eax: weapon; (this) */
    GUnit_DetachWeapon      = 0x0003CA20,   /* esi: weapon; (this) */
    GUnit_SerializeWeapon   = 0x0003F2D0,   /* ebx: this; (GWeapon *): ProcessCombatSerialization's step */
    GUnit_ProcessSleepSensitiveWeapons = 0x0003E600, /* esi */
    GWeapon_Pause           = 0x000CA990,   /* eax */
    GAnimatable_ApplyAnim   = 0x000D99F0,   /* eax, esi: unit; (anim, speed, 0, 0, 0) */
    GPredator_Process       = 0x00082FC0,
    GPredator_OnReceiveMessage = 0x00082B90,
    GPredator_AnimOverwrite = 0x00083770,   /* ecx, edi = anim; (anim, arg) */
    GPredator_AnimTriggered = 0x00083880,
    GPredatorHydra_DoBarrage = 0x000867B0,  /* esi */
    GPredatorAI_ctor        = 0x00087B30,   /* esi */
    GPredatorAI_AttachVA    = 0x00089790,
    GUnitAI_ctor            = 0x000B3F20,   /* (this) */
    GObjectAI_Process       = 0x0007E270,
    GObjectAI_dtor          = 0x0001FFF0,   /* eax */
    GCarryable_ctor         = 0x0002FD90,   /* esi */
    GAnimatable_dtor        = 0x000D8FE0,   /* eax */
    GAvPPointer_dtor        = 0x000EF920,   /* eax */
    GTaskDefensePoints_dtor = 0x0001A440,   /* edx */
    RTTI_GPosRot            = 0x0027E72C,
    RTTI_GUnit              = 0x002821F4,
    RTTI_GPredator          = 0x00282C84,
    g_FadeOutTarget         = 0x002FFDEC,   /* the screen-fade object (+0x7C count, +0x80 the fade) */
    g_ZeroVector            = 0x00206A88,
    g_WhiteColour           = 0x00206AA0,   /* four zero words: the fade's neutral colour */
};

/* Predator states and conditions (state-table keys). */
enum : uint32_t {
    St_Idle = 0x000270F0, St_Attack = 0x00027100, St_CommandAttack = 0x000270D0, St_CommandMove = 0x000270C0,
    St_Knockback = 0x00027110, St_Knockdown = 0x00027120, St_Death = 0x000270E0, St_Empty = 0x00011110,
    St_KnockedOut = 0x0004DDD0, St_ChestBurst = 0x0007E0F0, St_FaceHugged = 0x0005CBC0,
    St_PickUp = 0x00089800, St_Enter = 0x0004DE10,
    Cd_Death = 0x000276E0, Cd_KnockedOut = 0x0004DE30, Cd_ChestBurst = 0x000B7000, Cd_Knockback = 0x000B7080,
    Cd_Knockdown = 0x000B7110, Cd_FaceHugged = 0x0005CBE0, Cd_CommandAttack = 0x000B7760,
    Cd_CommandMove = 0x000B76A0, Cd_PickUp = 0x000B74A0, Cd_Enter = 0x0004DDE0,
    Cd_AtSkullKeeper = 0x00087D20, Cd_DoneAtSkullKeeper = 0x00087D40,
    Cd_StartBarrage = 0x00088310, Cd_EndBarrage = 0x000884C0,
    Cd_CommandFrenzy = 0x00088870, Cd_EndFrenzy = 0x00088890,
    Str_IdleState = 0x00251C58, Str_AttackState = 0x00251C4C, Str_CommandAttackState = 0x00251C38,
    Str_AtSkullKeeperState = 0x002351B8, Str_BarrageState = 0x002351A8, Str_FrenzyState = 0x00235114,
};

GPredator *P(uint32_t va) { return (GPredator *)XBOX_PTR(va); }
template <class T> T *As(uint32_t va) { return (T *)XBOX_PTR(va); }
uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
float bitsf(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }

/* eax as `fnstsw ax` leaves it after comparing a with b from an empty x87
 * stack (C0: a < b, C3: equal, C0 C2 C3: unordered); the high half kept. */
uint32_t FnstswAx(uint32_t eax, double a, double b)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | cc;
}

/* operator delete of an array's block, inlined: free it if there is one,
 * then clear the pointer. */
void FreeArray(uint32_t field)
{
    if (m32(field))
        ZFree(m32(field));
    m32(field) = 0;
}

uint32_t DynCast(uint32_t obj, uint32_t from, uint32_t to) { return gcall(RTDynamicCast, 0, {obj, 0, from, to, 0}); }

/* One state-table row: from --cond--> to. */
struct Row { uint32_t from, cond, to, prio, name; };

/* The rows a predator AI constructor adds while the class table is built,
 * then GStateTable::SetTable (ebx: the table). */
template <size_t N>
void AddRows(uint32_t self, const Row (&rows)[N])
{
    GuestPush pushed{g_ebx};                               /* push ebx */
    uint32_t table = m32(self + 0x78);
    for (const Row &r : rows)
        gcall(GStateTable_TransitionCondition, 16, {table, r.to, r.prio, r.name}, regs().set(EAX, r.cond).set(ECX, r.from));
    gcall(GStateTable_SetTable, 0, {}, regs().set(EBX, table));
}

/* GPredator's constructor, inlined into every predator unit's: GUnit's,
 * then outside the class-table build the vision radii and "not cloaked".
 * Returns the flag as read. */
uint32_t ConstructPredator(uint32_t self)
{
    gcall(GUnit_ctor, 0, {}, regs().set(EDI, self));
    uint32_t building = g_ClassTableBuild();
    m32(self) = VT_GPredator;
    if (!building) {
        gcall(GUnit_CalcVisionModeRadii, 4, {self});
        P(self)->m_bBatteryOut = 0;
    }
    return building;
}

/* ---- tasks ------------------------------------------------------------ */

/* 0x00018FD0  scalar deleting destructor shared by the GTaskDefensePoints
 * family: frees the two arrays around ~GTaskDefensePoints' body; never
 * deletes (the flag is ignored). */
uint32_t GTaskDefensePoints_Destroy(uint32_t self)
{
    GuestPush saves{g_esi};                                /* push esi */
    FreeArray(self + 0x74);
    m32(self) = VT_GTaskDefensePoints;
    gcall(GTaskDefensePoints_dtor, 0, {}, regs().set(EDX, self));
    FreeArray(self + 0x58);
    m32(self) = VT_GObject;
    return self;
}

/* 0x000191E0  hand a message to an object (esi), GObject::OnReceiveMessage's
 * tail inlined: its filter first; unfiltered messages count as handled. */
uint32_t SendFiltered(uint32_t obj, uint32_t msg)
{
    uint32_t r = vcall(obj, VS_OnFilterMessage, 4, {msg}, regs().set(EAX, m32(obj)));
    if (!(uint8_t)r)
        return (r & ~0xFFu) | 1;
    return vcall(obj, VS_OnReceiveMessage, 4, {msg}, regs().set(EDX, m32(obj)));
}

/* 0x0002F2D0  scalar deleting destructor shared by the GAvPPointer family
 * (no delete): clears the current-pointer global and frees the array. */
uint32_t GAvPPointer_Destroy(uint32_t self)
{
    GuestFrame saves(4);
    m32(self) = VT_GAvPPointer;
    m32(0x002F6AEC) = 0;
    FreeArray(self + 0x21C);
    gcall(GAvPPointer_dtor, 0, {}, regs().set(EAX, self));
    return self;
}

/* ---- GPredator ---------------------------------------------------------- */

/* 0x000828A0  GPredator::LoadEx: GUnit's, then remember it was loaded. */
void GPredator_LoadEx(uint32_t self, uint32_t buf)
{
    GuestFrame saves(4);
    gcall(GUnit_LoadEx, 4, {buf}, regs().set(ECX, self));
    P(self)->m_bLoaded = 1;
}

/* 0x000829E0  GPredator::OnPostWeaponAttack: keep shimmering at least until
 * the weapon's PostActionShimmerTime. eax: the weapon, its low half the
 * compare's status word (fnstsw ax), which GWeapon::Attack passes on. */
uint32_t GPredator_OnPostWeaponAttack(uint32_t self, uint32_t weapon)
{
    uint32_t stats = m32(weapon + 0x310);
    /* fld + fcomp leave the x87 top where it was: the game's live top goes in the status word */
    const uint32_t eax = FnstswAx(weapon, (double)P(self)->m_ShimmerTimer, (double)mf(stats + 0x28C)) | ((g_fp_top & 7u) << 11);
    if (P(self)->m_ShimmerTimer < mf(stats + 0x28C))
        m32(self + 0xD70) = m32(stats + 0x28C);
    return eax;
}

/* 0x00082A30  GPredator::UseBattery: spend `amount` if there is enough. */
uint8_t GPredator_UseBattery(uint32_t self, uint32_t amount)
{
    GuestFrame saves(4);
    if (!(uint8_t)vcall(self, 161, 4, {amount}, regs().set(EAX, m32(self))))   /* IsEnoughBatteryAvailable */
        return 0;
    P(self)->BatteryAmount = (float)((double)P(self)->BatteryAmount - (double)bitsf(amount));
    return 1;
}

/* 0x00082A70  GPredator::RechargeBattery: add `amount`, capped at the
 * maximum (compared before rounding to float); any positive recharge
 * drops the cloak flag. Returns eax as the original leaves it. */
uint32_t GPredator_RechargeBattery(uint32_t self, float amount, uint32_t eax)
{
    GPredator *p = P(self);
    double sum = (double)amount + (double)p->BatteryAmount;
    p->BatteryAmount = (float)sum;
    eax = FnstswAx(eax, sum, p->MaxBatteryAmount);
    if (sum > (double)p->MaxBatteryAmount) {
        eax = m32(self + 0xD74);
        p->BatteryAmount = p->MaxBatteryAmount;
    }
    eax = FnstswAx(eax, amount, 0.0);
    if (amount > 0.0f)
        p->m_bBatteryOut = 0;
    return eax;
}

/* 0x00082AC0  GPredator::CanOpportunityAttack: not while cloaked with an
 * attitude set, nor when the vtable's veto (slot 62) says no; otherwise
 * the weapon stats (the current weapon's when none given) decide. */
uint8_t GPredator_CanOpportunityAttack(uint32_t self, uint32_t stats)
{
    GuestPush saves{g_esi};                                /* push esi */
    GPredator *p = P(self);
    if (p->bCloaked && p->Attitude)
        return 0;
    GuestPush saves2{g_edi};                               /* push edi */
    if ((uint8_t)vcall(self, 62, 0, {}, regs().set(EAX, m32(self))))
        return 0;
    if (!stats)
        stats = m32(vcall(self, 51, 0, {}, regs().set(EDX, m32(self))) + 0x310);   /* GetWeapon()->pStats */
    return m32(stats + 0xD0) != 0;
}

/* 0x00082B20  GPredator::OnFilterMessage: GUnit's filter, then only the
 * messages a predator handles (and two more while in animation 0x32). */
uint8_t GPredator_OnFilterMessage(uint32_t self, uint32_t msg)
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    if (!(uint8_t)gcall(GUnit_OnFilterMessage, 4, {msg}, regs().set(ECX, self)))
        return 0;
    switch (m32(msg)) {
    case 0x4C: case 0x15: case 0x16: case 0x20017: case 0x14: case 0x11: case 0x12: case 0x18: case 0x19:
        return 1;
    }
    if (P(self)->m_AnimId != 0x32)
        return 1;
    return m32(msg) == 0x43 || m32(msg) == 0x45;
}

/* 0x00089720  GPredator::IsEnoughBatteryAvailable */
uint32_t GPredator_IsEnoughBatteryAvailable(uint32_t self, float amount)
{
    return ((double)P(self)->BatteryAmount - (double)amount >= 0.0) ? 1 : 0;
}

/* ---- predator unit classes -------------------------------------------- */

/* Weapon steps (GUnit's, with odd register inputs). */
uint32_t Attach(uint32_t self, uint32_t w) { return gcall(GUnit_AttachWeapon, 4, {self}, regs().set(EAX, w)); }
uint32_t Detach(uint32_t self, uint32_t w) { return gcall(GUnit_DetachWeapon, 4, {self}, regs().set(ESI, w)); }
uint32_t AddFloating(uint32_t self, uint32_t w) { return gcall(GUnit_AddFloatingWeapon, 4, {self}, regs().set(ESI, w)); }

/* 0x00084940  GPredatorUnBlooded::Attack: GUnit's; note when it attacked. */
uint32_t GPredatorUnBlooded_Attack(uint32_t self)
{
    GuestFrame saves(4);
    uint32_t r = gcall(GUnit_Attack, 0, {}, regs().set(ECX, self));
    if ((uint8_t)r)
        m32(self + 0xDC8) = m32(0x002F689C);           /* g_GameTime */
    return r;
}

/* 0x00084A20  GPredatorUnBlooded::ProcessCombatSerialization: the current
 * weapon, the leap weapon (the upgraded one once upgraded) and, upgraded,
 * the glory weapon. Returns eax as left by the last call. */
uint32_t GPredatorUnBlooded_ProcessCombatSerialization(uint32_t self)
{
    GuestPush saves{g_ebx, g_esi};                                /* push ebx, esi */
    GPredatorUnBlooded *p = As<GPredatorUnBlooded>(self);
    gcall(GUnit_SerializeWeapon, 4, {p->pWeapon}, regs().set(EBX, self));
    uint32_t w = p->pLeapWeapon;
    if ((uint8_t)vcall(self, 67, 0, {}, regs().set(EDX, m32(self))) && p->pUpgradeLeapWeapon)   /* IsUpgraded */
        w = p->pUpgradeLeapWeapon;
    gcall(GUnit_SerializeWeapon, 4, {w}, regs().set(EBX, self));
    uint32_t r = vcall(self, 67, 0, {}, regs().set(EAX, m32(self)));
    if ((uint8_t)r)
        r = gcall(GUnit_SerializeWeapon, 4, {p->pGloryWeapon}, regs().set(EBX, self));
    return r;
}

/* 0x00084B20  GPredatorWarrior::Upgrade: GUnit's, then the omni plasma
 * weapon replaces the current one. */
void GPredatorWarrior_Upgrade(uint32_t self)
{
    GuestFrame saves(8);
    GPredatorWarrior *p = As<GPredatorWarrior>(self);
    gcall(GUnit_Upgrade, 0, {}, regs().set(ECX, self));
    if (p->pWeapon != p->pOmniPlasmaWeapon) {
        Detach(self, p->pWeapon);
        Attach(self, p->pOmniPlasmaWeapon);
        p->pWeapon = p->pOmniPlasmaWeapon;
    }
}

/* 0x00084B60 InitWeapons / 0x00084C00 ResumeWeapons (GPredatorWarrior):
 * GUnit's step, then the three omni weapons float (plasma paused unless it
 * is the current weapon). */
uint32_t GPredatorWarrior_FloatWeapons(uint32_t self, uint32_t base)
{
    GuestFrame saves(8);
    GPredatorWarrior *p = As<GPredatorWarrior>(self);
    gcall(base, 0, {}, regs().set(ECX, self));
    if (p->pWeapon != p->pOmniPlasmaWeapon) {
        AddFloating(self, p->pOmniPlasmaWeapon);
        gcall(GWeapon_Pause, 0, {}, regs().set(EAX, p->pOmniPlasmaWeapon));
    }
    AddFloating(self, p->pOmniFireWeapon);
    return AddFloating(self, p->pOmniDarkWeapon);
}

/* 0x00084BB0  GPredatorWarrior::SuspendWeapons */
uint32_t GPredatorWarrior_SuspendWeapons(uint32_t self, uint32_t b)
{
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    GPredatorWarrior *p = As<GPredatorWarrior>(self);
    gcall(GUnit_SuspendWeapons, 4, {b}, regs().set(ECX, self));
    if ((uint8_t)b)
        vcall(p->pOmniPlasmaWeapon, 67, 0, {}, regs().set(EAX, m32(p->pOmniPlasmaWeapon)));
    Detach(self, p->pOmniPlasmaWeapon);
    Detach(self, p->pOmniFireWeapon);
    return Detach(self, p->pOmniDarkWeapon);
}

/* 0x000857A0 SuspendWeapons(b) / 0x000857D0 ResumeWeapons
 * (GPredatorBlooded): GUnit's step, then both weapons detached. Resume
 * detaching them too is the original's (PS2 has the same calls). */
uint32_t GPredatorBlooded_DetachWeapons(uint32_t self, uint32_t base, bool hasArg, uint32_t b)
{
    GuestFrame saves(8);
    GPredatorBlooded *p = As<GPredatorBlooded>(self);
    if (hasArg)
        gcall(base, 4, {b}, regs().set(ECX, self));
    else
        gcall(base, 0, {}, regs().set(ECX, self));
    Detach(self, p->pWhirlwindWeapon);
    return Detach(self, p->pImpaleWeapon);
}

/* 0x00085A70  GPredatorBlooded::DoEnergyAbsorption(CDamage &dealt, CDamage
 * &resisted): the positive parts of the kinetic and acid differences, times
 * DamageToEnergyRatio, recharge the battery. The differences are kept in
 * the argument slots, as the original does. */
uint32_t GPredatorBlooded_DoEnergyAbsorption(uint32_t self, uint32_t args)
{
    GuestFrame local(4);                                /* push ecx: a zero float */
    uint32_t a = m32(args), b = m32(args + 4);
    m32(local.va(0)) = 0;
    mf(args) = (float)((double)mf(a) - (double)mf(b));
    mf(args + 4) = (float)((double)mf(a + 8) - (double)mf(b + 8));
    double kinetic = 0.0 < mf(args) ? mf(args) : mf(local.va(0));
    m32(args) = 0;
    double acid = 0.0 < mf(args + 4) ? mf(args + 4) : mf(args);
    float energy = (float)((acid + kinetic) * (double)As<GPredatorBlooded>(self)->DamageToEnergyRatio);
    return vcall(self, 160, 4, {fbits(energy)}, regs().set(EAX, m32(self)));   /* RechargeBattery */
}

/* 0x00085D00 GPredatorMasterHunter::ResumeWeapons and the Ancient's
 * 0x00086CE0 InitWeapons / 0x00086D20 ResumeWeapons: GUnit's step, then
 * attach the class's one weapon. */
uint32_t AttachOne(uint32_t self, uint32_t base, uint32_t field)
{
    GuestFrame saves(4);
    gcall(base, 0, {}, regs().set(ECX, self));
    return Attach(self, m32(self + field));
}

/* 0x00085CE0 GPredatorMasterHunter::SuspendWeapons(b), 0x00086D00
 * GPredatorAncient::SuspendWeapons (which passes false whatever it is
 * given: the original's). */
uint32_t SuspendOne(uint32_t self, uint32_t b, uint32_t field)
{
    GuestFrame saves(4);
    gcall(GUnit_SuspendWeapons, 4, {b}, regs().set(ECX, self));
    return Detach(self, m32(self + field));
}

/* 0x00085D20  GPredatorMasterHunter::CanAttack: a disc in hand, not vetoed
 * (slot 55), a weapon, and the weapon not cooling down (slot 108). */
uint8_t GPredatorMasterHunter_CanAttack(uint32_t self)
{
    GuestFrame saves(4);
    GPredatorMasterHunter *p = As<GPredatorMasterHunter>(self);
    if (p->m_DiscsAvailable <= 0)
        return 0;
    if ((uint8_t)vcall(self, 55, 0, {}, regs().set(EAX, m32(self))) || !p->pWeapon)
        return 0;
    return (uint8_t)vcall(self, 108, 0, {}, regs().set(EDX, m32(self))) ? 0 : 1;
}

/* 0x00085D60  GPredatorMasterHunter::ShouldAttackContinue(h, b): asks the
 * target (if it is a unit) about this hunter. */
uint8_t GPredatorMasterHunter_ShouldAttackContinue(uint32_t self, uint32_t h, uint32_t b)
{
    GuestFrame saves(4);
    uint32_t u = DynCast(GObject_FromHandle(h), RTTI_GObject, RTTI_GUnit);
    if (!u)
        return 0;
    return (uint8_t)vcall(u, 94, 8, {m32(self + 0x18), b}, regs().set(EDX, m32(u)));
}

/* 0x00085EE0  GPredatorMasterHunter::OnPostWeaponAttack: the shimmer as
 * GPredator's; a thrown disc (any weapon but the trilaceration) uses one up,
 * and with none left the current weapon is told (slot 44, (0, 1)). Returns
 * eax as the original leaves it. */
uint32_t GPredatorMasterHunter_OnPostWeaponAttack(uint32_t self, uint32_t w, uint32_t eax)
{
    GuestFrame saves(4);
    GPredatorMasterHunter *p = As<GPredatorMasterHunter>(self);
    uint32_t stats = m32(w + 0x310);
    eax = FnstswAx(eax, p->m_ShimmerTimer, mf(stats + 0x28C));
    if (p->m_ShimmerTimer < mf(stats + 0x28C)) {
        eax = m32(stats + 0x28C);
        m32(self + 0xD70) = eax;
    }
    if (w == p->pTrilacerationWeapon)
        return eax;
    eax = (uint32_t)--p->m_DiscsAvailable;
    if ((int32_t)eax > 0)
        return eax;
    uint32_t cur = vcall(self, 51, 0, {}, regs().set(EDX, m32(self)));
    return vcall(cur, 44, 8, {0, 1}, regs().set(EDX, m32(cur)));
}

/* 0x00085F40  GPredatorMasterHunter::OnDiscReturned (esi): a disc back;
 * the first one back re-arms the current weapon (slot 43). */
uint32_t GPredatorMasterHunter_OnDiscReturned(uint32_t self)
{
    GPredatorMasterHunter *p = As<GPredatorMasterHunter>(self);
    uint32_t n = (uint32_t)++p->m_DiscsAvailable;
    if (n != 1)
        return n;
    uint32_t w = vcall(self, 51, 0, {}, regs().set(EAX, m32(self)));
    return vcall(w, 43, 20, {self, m8(w + 0x358), m32(w + 0x304), 1, 0}, regs().set(EDX, m32(w)));
}

/* 0x00086020  GPredatorVanguard::Upgrade: GUnit's, then the killscreen's
 * upgrade (tail call, eax: the killscreen). */
void GPredatorVanguard_Upgrade(uint32_t self)
{
    {
        GuestFrame saves(4);
        gcall(GUnit_Upgrade, 0, {}, regs().set(ECX, self));
    }
    gcall(0x000D5D60, 0, {}, regs().set(EAX, m32(self + 0xDC0)));
}

/* 0x000862D0  GPredatorHydra::GPredatorHydra() (eax: memory) */
uint32_t GPredatorHydra_Construct(uint32_t self)
{
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    uint32_t building = ConstructPredator(self);
    GPredatorHydra *p = As<GPredatorHydra>(self);
    m32(self) = VT_GPredatorHydra;
    p->m_Targets.m_pData = 0;
    p->m_Targets.m_Size = 0;
    p->m_Targets.m_Count = 0;
    m32(self + 0xDCC) = 0;
    if (!building)
        p->m_BarrageState = -1;
    return self;
}

/* 0x00086330  GPredatorHydra (and Rival) scalar deleting destructor: frees
 * the target array, then GUnit's destructor (no delete). */
uint32_t GPredatorHydra_Destroy(uint32_t self)
{
    GuestFrame saves(4);
    FreeArray(self + 0xDC0);
    gcall(GUnit_dtor, 0, {}, regs().set(ECX, self));
    return self;
}

/* EndBarrage, inlined: back to the strike weapon. */
void EndBarrage(GPredatorHydra *p)
{
    p->pWeapon = p->pStrikeWeapon;
    p->m_BarrageState = -1;
    p->m_BarrageTime = 0.0f;
}

/* 0x00086480 SuspendWeapons / 0x000864B0 ResumeWeapons (GPredatorHydra):
 * no GUnit step. */
uint32_t GPredatorHydra_SuspendWeapons(uint32_t self)
{
    GuestFrame saves(8);
    GPredatorHydra *p = As<GPredatorHydra>(self);
    Detach(self, p->pBarrageWeapon);
    return Detach(self, p->pStrikeWeapon);
}
uint32_t GPredatorHydra_ResumeWeapons(uint32_t self)
{
    GuestFrame saves(4);
    GPredatorHydra *p = As<GPredatorHydra>(self);
    Attach(self, p->pBarrageWeapon);
    return Attach(self, p->pStrikeWeapon);
}

/* 0x000864D0  GPredatorHydra::Process: GPredator's, then the barrage: when
 * its time comes, the next shot, or the end after the last target. */
uint8_t GPredatorHydra_Process(uint32_t self)
{
    GuestPush saves{g_ebx, g_esi};                                /* push ebx, esi */
    GPredatorHydra *p = As<GPredatorHydra>(self);
    uint8_t r = (uint8_t)gcall(GPredator_Process, 0, {}, regs().set(ECX, self));
    if (p->m_BarrageTime > 0.0f && g_GameTime() > p->m_BarrageTime) {
        if (p->m_BarrageState >= p->m_Targets.m_Count)
            EndBarrage(p);
        else
            gcall(GPredatorHydra_DoBarrage, 0, {}, regs().set(ESI, self));
    }
    return r;
}

/* 0x00086730  GPredatorHydra::AnimTriggered: GPredator's; trigger 0x2F of
 * an active animation fires the barrage. Returns eax as left. */
uint32_t GPredatorHydra_AnimTriggered(uint32_t self, uint32_t trig)
{
    GuestFrame saves(8);
    uint32_t r = gcall(GPredator_AnimTriggered, 4, {trig}, regs().set(ECX, self));
    if ((m8(self + 0x1C4) & 1) && trig == 0x2F)
        r = gcall(GPredatorHydra_DoBarrage, 0, {}, regs().set(ESI, self));
    return r;
}

/* 0x00086760  GPredatorHydra::AnimOverwrite: GPredator's; overwriting
 * animation 0x2F at the barrage's start ends it. */
void GPredatorHydra_AnimOverwrite(uint32_t self, uint32_t anim, uint32_t b)
{
    GuestFrame saves(8);
    GPredatorHydra *p = As<GPredatorHydra>(self);
    gcall(GPredator_AnimOverwrite, 8, {anim, b}, regs().set(ECX, self).set(EDI, anim));
    if (anim == 0x2F && p->m_BarrageState == 0)
        EndBarrage(p);
}

/* 0x00086B60  GPredatorBlazer::Attack: GUnit's; after an attack the blazers
 * alternate. */
uint8_t GPredatorBlazer_Attack(uint32_t self)
{
    GuestFrame saves(8);
    GPredatorBlazer *p = As<GPredatorBlazer>(self);
    uint8_t r = (uint8_t)gcall(GUnit_Attack, 0, {}, regs().set(ECX, self));
    if (r && p->pLeftBlazer) {
        uint32_t w = vcall(self, 51, 0, {}, regs().set(EAX, m32(self)));
        p->pWeapon = (w == p->pRightBlazer) ? p->pLeftBlazer : p->pRightBlazer;
    }
    return r;
}

/* 0x00087210  GPredatorEnder::IsFrenzied: by command, or while the frenzy
 * timer runs. */
uint32_t GPredatorEnder_IsFrenzied(uint32_t self)
{
    GPredatorEnder *p = As<GPredatorEnder>(self);
    if (p->m_46C == 0x68)
        return 1;
    return p->m_FrenzyTime > 0.0f ? 1 : 0;
}

/* 0x00087290  GPredatorEnder::GPredatorEnder() (eax: memory) */
uint32_t GPredatorEnder_Construct(uint32_t self)
{
    GuestPush saves{g_ebx, g_edi};                                /* push ebx, edi */
    ConstructPredator(self);
    GPredatorEnder *p = As<GPredatorEnder>(self);
    m32(self) = VT_GPredatorEnder;
    p->m_DF4.m_pData = 0;
    p->m_DF4.m_Size = 0;
    p->m_DF4.m_Count = 0;
    m32(self + 0xE00) = 0;
    p->m_E04.m_pData = 0;
    p->m_E04.m_Size = 0;
    p->m_E04.m_Count = 0;
    m32(self + 0xE10) = 0;
    return self;
}

/* 0x00087300  GPredatorEnder::~GPredatorEnder (scalar, no delete) */
uint32_t GPredatorEnder_Destroy(uint32_t self)
{
    GuestFrame saves(4);
    FreeArray(self + 0xE04);
    FreeArray(self + 0xDF4);
    gcall(GUnit_dtor, 0, {}, regs().set(ECX, self));
    return self;
}

/* ---- GPredatorEnderFadeOut ------------------------------------------- */

/* 0x00087050  ~GPredatorEnderFadeOut body: outside the class-table build,
 * hands the screen fade back a neutral colour. */
void GPredatorEnderFadeOut_Destruct(uint32_t self)
{
    m32(self) = VT_GPredatorEnderFadeOut;
    if (!g_ClassTableBuild()) {
        GuestPush saves{g_esi, g_edi};                            /* push esi, edi */
        for (uint32_t i = 0; i < 16; i += 4)
            m32(self + 0x50 + i) = m32(g_WhiteColour + i);
        m32(self + 0x80) = 0xFFFFFFFFu;
        uint32_t g = m32(g_FadeOutTarget);
        if ((int32_t)m32(g + 0x7C) > 0) {
            uint32_t fade = m32(g + 0x80);
            if (fade) {
                m32(fade + 0x50) = 0xFFFFFFFFu;
                for (uint32_t i = 0; i < 16; i += 4)
                    m32(fade + 0x40 + i) = m32(self + 0x50 + i);
            }
        }
    }
    m32(self) = VT_GObject;
}

/* ---- AIs ------------------------------------------------------------- */

/* The rows into and out of the Hydra's barrage / the Ender's frenzy
 * (St_Empty: the shared empty state). */
#define PRED_SPECIAL_ROWS(start, end, name)                                  \
    {St_Idle,          start, St_Empty, 0xE1, Str_IdleState},                \
    {St_Attack,        start, St_Empty, 0xE1, Str_AttackState},              \
    {St_CommandAttack, start, St_Empty, 0xE1, Str_CommandAttackState},       \
    {St_Empty, Cd_Death,         St_Death,         0xF0, name},              \
    {St_Empty, Cd_KnockedOut,    St_KnockedOut,    0xF0, name},              \
    {St_Empty, Cd_Knockback,     St_Knockback,     0xF0, name},              \
    {St_Empty, Cd_Knockdown,     St_Knockdown,     0xF0, name},              \
    {St_Empty, Cd_ChestBurst,    St_ChestBurst,    0xF0, name},              \
    {St_Empty, Cd_FaceHugged,    St_FaceHugged,    0xEF, name},              \
    {St_Empty, Cd_CommandAttack, St_CommandAttack, 0xDC, name},              \
    {St_Empty, Cd_CommandMove,   St_CommandMove,   0xDC, name},              \
    {St_Empty, Cd_PickUp,        St_PickUp,        0xDC, name},              \
    {St_Empty, Cd_Enter,         St_Enter,         0xDC, name},              \
    {St_Empty, end,              St_Attack,        0x7D, name}

/* 0x00088690  GPredatorFrenzyAI::GPredatorFrenzyAI() (eax) */
uint32_t GPredatorFrenzyAI_Construct(uint32_t self)
{
    GuestFrame saves(4);
    gcall(GPredatorAI_ctor, 0, {}, regs().set(ESI, self));
    m32(self) = VT_GPredatorFrenzyAI;
    if (g_ClassTableBuild()) {
        static const Row rows[] = { PRED_SPECIAL_ROWS(Cd_CommandFrenzy, Cd_EndFrenzy, Str_FrenzyState) };
        AddRows(self, rows);
    }
    return self;
}

/* 0x00088020  GPredatorHydraAI::~GPredatorHydraAI (scalar, no delete) */
uint32_t GPredatorHydraAI_Destroy(uint32_t self)
{
    GuestFrame saves(4);
    FreeArray(self + 0x188);
    gcall(GObjectAI_dtor, 0, {}, regs().set(EAX, self));
    return self;
}

/* 0x000882D0  GPredatorHydraAI::Process: stored barrages regenerate one
 * per BarrageRegenCooldown up to the maximum; then GObjectAI's (tail). */
uint32_t GPredatorHydraAI_Process(uint32_t self)
{
    GPredatorHydraAI *ai = As<GPredatorHydraAI>(self);
    if (g_GameTime() > ai->m_RegenTime) {
        if (ai->m_StoredCount < ai->BarrageMaxStoredCount)
            ai->m_StoredCount++;
        ai->m_RegenTime = (float)((double)ai->BarrageRegenCooldown + (double)ai->m_RegenTime);
    }
    return gcall(GObjectAI_Process, 0, {}, regs().set(ECX, self));
}

/* 0x00087D60  GPredatorAI::CommandHealCondition: a heal command (0x76)
 * is taken once: the command cleared, and below full health the heal
 * animation (0x2D) at a speed that grows with the damage. */
uint8_t GPredatorAI_CommandHealCondition(uint32_t self)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t unit = m32(self + 0xB4);
    if (m32(unit + 0x46C) != 0x76)
        return 0;
    for (uint32_t i = 0; i < 12; i += 4)
        m32(self + 0xCC + i) = m32(g_ZeroVector + i);
    m32(unit + 0x46C) = 0;
    vcall(unit, 36, 0, {}, regs().set(EAX, m32(unit)));   /* GetHealth -> st(0) */
    double health = fpop();
    unit = m32(self + 0xB4);
    double maxHealth = mf(unit + 0x100);
    if (!(health < maxHealth))
        return 0;
    double speed = ((double)mf(0x00251F00) - health / maxHealth) * (double)mf(0x00206C84) + (double)mf(0x00206C80);
    gcall(GAnimatable_ApplyAnim, 20, {0x2D, fbits((float)speed), 0, 0, 0}, regs().set(EAX, 0).set(ESI, unit));
    return 1;
}

/* 0x00089790  GPredatorAI::Attach: GObjectAI's, then the unit as a GUnit
 * (an AI player's unit is marked) and as a GPredator. */
void GPredatorAI_Attach(uint32_t self, uint32_t posrot)
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    gcall(GObjectAI_Attach, 4, {posrot}, regs().set(ECX, self));
    uint32_t unit = DynCast(posrot, RTTI_GPosRot, RTTI_GUnit);
    m32(self + 0xB4) = unit;
    if (m32(m32(unit + 0xABC) + 0x4E0))
        m8(self + 0x11D) = 1;
    As<GPredatorAI>(self)->m_pPredator = DynCast(posrot, RTTI_GPosRot, RTTI_GPredator);
}

/* ---- GSkull ---------------------------------------------------------- */

/* 0x00088950  GSkull::GSkull() (eax: memory): GCarryable's; outside the
 * class-table build its handle, flags, value, the mover told to stop
 * (slot 5), and a white tint. */
uint32_t GSkull_Construct(uint32_t self)
{
    GuestFrame saves(4);
    gcall(GCarryable_ctor, 0, {}, regs().set(ESI, self));
    m32(self) = VT_GSkull;
    if (g_ClassTableBuild())
        return self;
    m32(self + 0xB8) = m32(self + 0x18);
    m16(self + 0xB2) = 0x4000;
    m32(self + 0xB4) |= 4;
    uint32_t mover = m32(self + 0x330);
    m32(self + 0x32C) = m32(self + 0xF0);
    m32(self + 0x30C) = 1;
    if (mover)
        vcall(mover, 5, 4, {m32(0x00206C90)}, regs().set(EDX, m32(mover)));
    for (uint32_t i = 0; i < 16; i += 4)
        mf(self + 0x340 + i) = 1.0f;
    m32(self + 0x88) = self + 0x340;
    m32(self + 0x358) = 0;
    return self;
}

/* 0x00089750  GSkull::~GSkull (scalar, no delete): frees its buffer, then
 * GAnimatable's destructor. */
uint32_t GSkull_Destroy(uint32_t self)
{
    GuestFrame saves(4);
    m32(self) = VT_GSkull;
    if (m32(self + 0x358)) {
        ZFree(m32(self + 0x358));
        m32(self + 0x358) = 0;
    }
    m32(self) = VT_GAvPObject;
    gcall(GAnimatable_dtor, 0, {}, regs().set(EAX, self));
    return self;
}

/* ---- second batch ------------------------------------------------------ */

/* The player manager of an object's player (byte 0x18's low half indexes
 * the table at 0x2F6AE4 + 0x74; none past 0x20). */
uint32_t PlayerManagerOf(uint32_t obj)
{
    uint32_t idx = m32(obj + 0x18) & 0xFFFF;
    return idx < 0x20 ? m32(m32(0x002F6AE4) + 4 * idx + 0x74) : 0;
}

/* 0x00086540  GPredatorHydra::ProcessCombatSerialization: the current and
 * leap weapons as GPredatorUnBlooded's; with barrages stored in its AI, the
 * barrage weapon holds a cooldown token (fetched once from the player
 * manager) and counts one more user. */
void GPredatorHydra_ProcessCombatSerialization(uint32_t self)
{
    GuestPush saves{g_ebx, g_esi};                                /* push ebx, esi */
    GPredatorHydra *p = As<GPredatorHydra>(self);
    gcall(GUnit_SerializeWeapon, 4, {p->pWeapon}, regs().set(EBX, self));
    uint32_t w = p->pLeapWeapon;
    if ((uint8_t)vcall(self, 67, 0, {}, regs().set(EDX, m32(self))) && p->pUpgradeLeapWeapon)
        w = p->pUpgradeLeapWeapon;
    gcall(GUnit_SerializeWeapon, 4, {w}, regs().set(EBX, self));
    uint32_t ai = vcall(self, 8, 0, {}, regs().set(EAX, m32(self)));   /* the unit's AI */
    if ((int32_t)m32(ai + 0x184) <= 0)                  /* GPredatorHydraAI: barrages stored */
        return;
    uint32_t bw = p->pBarrageWeapon;
    if (!m32(bw + 0x51C))
        m32(bw + 0x51C) = gcall_at(0x000865B7, 0x0005FD90, 4, {bw}, regs().set(EBX, PlayerManagerOf(bw)));   /* GetCooldownToken */
    m32(m32(bw + 0x51C) + 8)++;
}

/* 0x000867B0  GPredatorHydra::DoBarrage (esi): fire the current weapon at
 * the next target (the array's default past the end), then schedule the
 * next shot from the weapon's stats. */
void DoBarrage(uint32_t self)
{
    GPredatorHydra *p = As<GPredatorHydra>(self);
    uint32_t w = vcall(self, 51, 0, {}, regs().set(EAX, m32(self)));
    int32_t i = p->m_BarrageState;
    uint32_t slot = (i <= p->m_Targets.m_Count - 1 && i >= 0) ? p->m_Targets.m_pData + 4u * (uint32_t)i : self + 0xDCC;
    GuestPush saves{g_ebx, g_edi};                                /* push ebx, edi */
    vcall(w, 74, 8, {m32(slot), (uint32_t)i}, regs().set(EBX, m32(w)));
    p->m_BarrageState++;
    uint32_t st = m32(vcall(self, 51, 0, {}, regs().set(EDX, m32(self))) + 0x310);
    p->m_BarrageTime = (float)((double)(int32_t)m32(st + 0xA8) * (double)mf(st + 0xAC) + (double)mf(st + 0x98) +
                               (double)g_GameTime());
}

/* 0x00086980  GPredatorBlazer::ShouldAttackContinue(h, b): when the target
 * unit says to stop, b (in its argument slot) is cleared; the attack goes
 * on while the answer was yes or the weapon still burns (+0x57C > 0). */
uint32_t GPredatorBlazer_ShouldAttackContinue(uint32_t self, uint32_t args)
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    uint32_t h = m32(args);
    uint32_t keep = h;
    uint32_t u = DynCast(GObject_FromHandle(h), RTTI_GObject, RTTI_GUnit);
    if (u && !(uint8_t)vcall(u, 94, 8, {m32(self + 0x18), m32(args + 4)}, regs().set(EDX, m32(u)))) {
        m32(args + 4) = 0;
        keep = 0;
    }
    uint32_t w = vcall(self, 51, 0, {}, regs().set(EAX, m32(self)));
    if (keep)
        return 1;
    return mf(w + 0x57C) > 0.0f ? 1 : 0;
}

/* 0x00088A00  GSkull::GetPos: the carrier's position while carried
 * (tail calls), else GAttachable's. */
uint32_t GSkull_GetPos(uint32_t self)
{
    uint32_t o = 0;
    {
        GuestPush local{g_ecx};                            /* push ecx */
        uint32_t slot = g_esp;
        GuestPush saves{g_esi};                            /* push esi */
        uint32_t h = As<GUnit>(self)->hCarrier.h;
        if (h) {
            m32(slot) = h;
            o = DynCast(GObject_FromHandle(h), RTTI_GObject, RTTI_GPosRot);
        }
    }
    if (o)
        return vcall(o, VS_GetPos, 0, {}, regs().set(EDX, m32(o)));
    return gcall(0x000D9040, 0, {}, regs().set(ECX, self));
}

/* 0x00088FC0  GSkull::Process: a dropped skull fades once its timer
 * (+0x350) has passed and destroys itself at zero; otherwise
 * GAvPObject::Process (tail). */
uint32_t GSkull_Process(uint32_t self)
{
    if (!m32(self + 0x278) && mf(self + 0x350) > 0.0f && g_GameTime() > mf(self + 0x350)) {
        double v = (double)mf(self + 0x34C) - (double)g_FrameTime() * (double)mf(self + 0x354);
        mf(self + 0x34C) = (float)v;
        if (v < 0.0)
            return vcall(self, VS_Destroy, 0, {}, regs().set(EAX, m32(self))) & ~0xFFu;
    }
    return gcall(0x00031800, 0, {}, regs().set(ECX, self));
}

/* 0x00084960  GPredatorUnBlooded::AcquireJITWeaponSwap: upgraded, with a
 * live target that does not veto (slot 55) and the glory weapon allowed,
 * at most once per the weapon's cooldown (+0x98): the swap is due when
 * the last attack was within that time. */
uint8_t GPredatorUnBlooded_AcquireJITWeaponSwap(uint32_t self)
{
    GuestPush local{g_ecx};                                /* push ecx */
    uint32_t L = g_esp;
    GuestFrame saves(4);
    GPredatorUnBlooded *p = As<GPredatorUnBlooded>(self);
    if (!(uint8_t)vcall(self, 67, 0, {}, regs().set(EAX, m32(self))))
        return 0;
    uint32_t h = m32(self + 0xDC);
    m32(L) = h;
    uint32_t o = GObject_FromHandle(h);
    if (!o || (uint8_t)vcall(o, 55, 0, {}, regs().set(EAX, m32(o))))
        return 0;
    if (!(uint8_t)gcall_at(0x000849A8, 0x0005FE80, 4, {p->m_pPlayerManager}, regs().set(EAX, p->pGloryWeapon)))   /* CanAttack */
        return 0;
    m32(L) = m32(0x002F689C);
    float now = mf(L);
    if (now < p->m_DC4)
        return 0;
    uint32_t st = m32(p->pGloryWeapon + 0x310);
    p->m_DC4 = (float)((double)now + (double)mf(st + 0x98));
    if (!(now > mf(st + 0x98)))
        return 0;
    return (double)now - (double)p->m_LastAttackTime < (double)mf(st + 0x98) ? 1 : 0;
}

/* 0x00084E70  GPredatorWarrior::Attack: not upgraded, GUnit's. Upgraded it
 * fires one omni weapon at the burst target: plasma unless the plasma is
 * busy; fire at a target that is not burning, not immune (slot 104) and
 * not lit (+0x8DC); otherwise whichever of plasma and dark expects more
 * damage (dark only when strictly more). */
uint8_t GPredatorWarrior_Attack(uint32_t self)
{
    GuestFrame frame(0x1C);
    uint32_t F = g_esp;
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    GPredatorWarrior *p = As<GPredatorWarrior>(self);
    if (!(uint8_t)vcall(self, 67, 0, {}, regs().set(EAX, m32(self))))
        return (uint8_t)gcall(GUnit_Attack, 0, {}, regs().set(ECX, self));
    uint32_t h = p->m_hBurstTarget.h;
    uint32_t tgt = GObject_FromHandle(h);
    m32(F + 8) = m32(0x00304EDC);                       /* the attack order: target, position, two zeros */
    m32(F + 0xC) = m32(0x00304EE0);
    m32(F + 0) = h;
    m32(F + 0x10) = m32(0x00304EE4);
    m32(F + 0x14) = 0;
    m32(F + 0x18) = 0;
    m32(F + 4) = h;
    uint32_t plasma = p->pOmniPlasmaWeapon;
    if (!(uint8_t)vcall(plasma, 71, 0, {}, regs().set(EAX, m32(plasma)))) {
        vcall(plasma, 69, 4, {F + 4}, regs().set(EDX, m32(plasma)));
        return 1;
    }
    if (!(uint8_t)gcall_at(0x00084F03, 0x000275D0, 0, {}, regs().set(EAX, tgt)) && !(uint8_t)vcall(tgt, 104, 0, {}, regs().set(EDX, m32(tgt))) &&
        !m32(tgt + 0x8DC)) {
        vcall(p->pOmniFireWeapon, 69, 4, {F + 4}, regs().set(EAX, m32(p->pOmniFireWeapon)));
        return 1;
    }
    gcall(0x00084FB0, 4, {p->pOmniPlasmaWeapon}, regs().set(EAX, self));   /* GetTotalExpectedDamage -> st(0) */
    mf(F) = (float)fpop();
    gcall(0x00084FB0, 4, {p->pOmniDarkWeapon}, regs().set(EAX, self));
    double dark = fpop();
    uint32_t w = dark > (double)mf(F) ? p->pOmniDarkWeapon : p->pOmniPlasmaWeapon;
    vcall(w, 69, 4, {F + 4}, regs().set(EDX, m32(w)));
    return 1;
}

/* 0x000833D0  GPredator::ProcessCloak: GUnit's, then the battery: when it
 * is empty the cloak drops (with its sound, once) and the drained flag is
 * set; cloaked it drains by BatteryDecay per second and the shimmer shows
 * while it lasts, uncloaked it recharges by BatteryAccrue per second.
 * Returns eax as the original leaves it. */
uint32_t GPredator_ProcessCloak(uint32_t self)
{
    GuestFrame frame(8);                                /* +0: elapsed time, +4: PlaySound's out */
    uint32_t F = g_esp;
    GuestFrame saves(4);
    GPredator *p = P(self);
    gcall_at(0x000833DB, 0x00048680, 0, {}, regs().set(ECX, self));
    double dt = (double)g_GameTime() - (double)p->m_D60;
    mf(F) = (float)dt;
    if (dt < 0.0)
        m32(F) = 0;
    if (p->BatteryAmount <= 0.0f) {
        if (!p->bKnockedOut && !p->bDying && !p->m_bBatteryOut) {
            GuestPush e{g_edi};                            /* push edi */
            uint32_t pm = PlayerManagerOf(self);
            uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)));
            gcall_at(0x00083466, 0x00039290, 8, {m32(pm + 0x4BC), pos}, regs().set(EAX, F + 4).set(ECX, self));   /* PlaySound */
        }
        p->m_bBatteryOut = 1;
        if (p->bCloaked)
            vcall(self, 157, 8, {0, 1}, regs().set(EDX, m32(self)));   /* Cloak(false, true) */
    }
    if (!p->bCloaked) {
        float amount = (float)((double)mf(F) * (double)p->BatteryAccrue);
        return vcall(self, 160, 4, {fbits(amount)}, regs().set(EDX, m32(self)));   /* RechargeBattery */
    }
    p->BatteryAmount = (float)((double)p->BatteryAmount - (double)mf(F) * (double)p->BatteryDecay);
    uint32_t eax = FnstswAx((uint32_t)p->bCloaked, p->m_ShimmerTimer, 0.0);
    if (p->m_ShimmerTimer > 0.0f) {
        eax = m32(0x00206C94);                          /* 1.0 */
        m32(self + 0xB04) = eax;
    }
    return eax;
}

/* 0x00083770  GPredator::AnimOverwrite(anim, b) (ecx, edi): before
 * GUnit's (whose edi input is this function's edi as it stands then):
 * 0x31 / 0x1A store the carried item (StoreCarriedItem, then 0x3BFC0);
 * 0x32 drops the carried skull keeper item: the predator leaves the skull
 * keeper, and the item (if one) is released and set down 2 units along x,
 * 0.3 above the ground there. The original keeps the handle in anim's
 * argument slot. */
uint32_t AnimOverwrite(uint32_t self, uint32_t args, uint32_t edi)
{
    uint32_t anim = m32(args), b = m32(args + 4);
    {
        GuestFrame frame(0xC);
        uint32_t F = g_esp;
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                           /* push ebx, ebp, esi, edi */
        saves.at<uint32_t>(12) = g_ebx;                 /* the pushed values stay in the dead stack for GUnit's frame */
        saves.at<uint32_t>(8) = g_ebp;
        saves.at<uint32_t>(4) = g_esi;
        saves.at<uint32_t>(0) = edi;
        GPredator *p = P(self);
        if (anim == 0x31 || anim == 0x1A) {
            gcall_at(0x00083863, 0x00083690, 0, {}, regs().set(EDI, self));
            gcall_at(0x00083868, 0x0003BFC0, 0, {}, regs().set(ESI, self));
            edi = self;
        } else if (anim == 0x32) {
            uint32_t h = p->hCarry.h;
            edi = 0;
            m32(args) = h;
            uint32_t o = DynCast(GObject_FromHandle(h), RTTI_GObject, 0x00282C6C);
            gcall_at(0x000837CC, 0x0003BF60, 0, {}, regs().set(ESI, self));
            p->m_hSkullKeeper.h = 0;
            p->hSpecialBIB.h = 0;
            if (o) {
                vcall(o, 44, 8, {1, 0}, regs().set(EDX, m32(o)));
                m8(o + 0x65) = 1;
                gcall_at(0x000837F8, 0x000D8C20, 0, {}, regs().set(EAX, o));
                vcall(o, 6, 0, {}, regs().set(EAX, m32(o)));
                uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)));
                m32(F) = m32(pos);
                m32(F + 4) = m32(pos + 4);
                uint32_t z = m32(pos + 8);
                mf(F) = (float)((double)mf(F) + (double)mf(0x00251F34));
                edi = m32(F);
                m32(F + 8) = z;
                gcall_at(0x00083844, 0x000DB250, 16, {m32(0x002F6880), m32(F), m32(F + 4), z});   /* ground height -> st(0) */
                mf(F + 8) = (float)(fpop() + (double)mf(0x00251F54));
                vcall(o, VS_SetPos, 4, {F}, regs().set(EDX, m32(o)));
            }
        }
    }
    GuestFrame frame(0xC), saves(16);
    return gcall_at(0x00083875, 0x0003A810, 8, {anim, b}, regs().set(ECX, self).set(ESI, self).set(EDI, edi));
}

/* 0x000828C0  GPredator::DoTerminalEffects: GUnit's; decloak (Cloak(false,
 * true)); a special item still held (hSpecialBIB) is dropped: carried
 * for the drop (hCarry), let go, its pickup state set (+0x64..0x66, its
 * pickup effect run once), and set down 2 units along x, 0.4 above the
 * ground there. Returns eax as the last call leaves it (0 with no item). */
uint32_t GPredator_DoTerminalEffects(uint32_t self)
{
    GuestFrame frame(0x10);                                 /* +0 handle, +4 the drop position */
    const uint32_t F = g_esp;
    GuestPush saves{g_esi, g_edi};                                    /* push esi, edi */
    GPredator *p = P(self);
    gcall_at(0x000828CC, 0x00041E50, 0, {}, regs().set(ECX, self));
    if (p->bCloaked)
        vcall(self, 157, 8, {0, 1}, regs().set(EAX, m32(self)));
    uint32_t h = p->hSpecialBIB.h;
    m32(F) = h;
    uint32_t o = DynCast(GObject_FromHandle(h), RTTI_GObject, 0x00282C6C);
    if (!o)
        return 0;
    p->hCarry.h = p->hSpecialBIB.h;
    gcall_at(0x0008292C, 0x0003BFC0, 0, {}, regs().set(ESI, self));
    gcall_at(0x00082931, 0x0003BF60, 0, {}, regs().set(ESI, self));
    p->hSpecialBIB.h = 0;
    vcall(o, 44, 8, {1, 0}, regs().set(EDX, m32(o)));
    bool wasSet = m8(o + 0x66) != 0;
    m8(o + 0x65) = 1;
    if (!wasSet) {
        uint32_t fx = m32(o + 0xEC);
        m8(o + 0x66) = 1;
        m8(o + 0x64) = 1;
        if (fx)
            vcall(fx, 0, 0, {}, regs().set(EAX, m32(fx)));
    }
    vcall(o, 6, 0, {}, regs().set(EDX, m32(o)));
    uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)));
    m32(F + 4) = m32(pos);
    m32(F + 8) = m32(pos + 4);
    uint32_t z = m32(pos + 8);
    mf(F + 4) = (float)((double)mf(F + 4) + (double)mf(0x00251F34));
    m32(F + 0xC) = z;
    gcall_at(0x000829B6, 0x000DB250, 16, {m32(0x002F6880), m32(F + 4), m32(F + 8), z});   /* ground height -> st(0) */
    mf(F + 0xC) = (float)(fpop() + (double)mf(0x00252088));
    return vcall(o, VS_SetPos, 4, {F + 4}, regs().set(EDX, m32(o)));
}

/* 0x00085A00  GPredatorBlooded::DoTerminalEffects: GPredator's, then the
 * four plasma effect objects destroyed and cleared. */
void GPredatorBlooded_DoTerminalEffects(uint32_t self)
{
    GuestFrame saves(8);
    gcall_at(0x00085A09, 0x000828C0, 0, {}, regs().set(ECX, self));
    for (uint32_t off = 0xDF0; off <= 0xDFC; off += 4) {
        uint32_t o = m32(self + off);
        if (o) {
            vcall(o, VS_Destroy, 0, {}, regs().set(off & 4 ? EDX : EAX, m32(o)));
            m32(self + off) = 0;
        }
    }
}

/* 0x00089030  GSkull::OnReceiveMessage: the skull-taken message (0x72)
 * fills it from the victim (+0xC: its handle; the head data at 0x754 when
 * the slot-64 test holds, else 0x730, is counted once in a global tally
 * capped at 100), places it at the message's position and rotation, and
 * launches its mover (+0x28 and the vector at +0x2C, then +0x38). Other
 * messages go to GAvPObject's. */
uint8_t GSkull_OnReceiveMessage(uint32_t self, uint32_t args)
{
    GuestFrame frame(0x18);                                 /* +0 the mover's launch data */
    const uint32_t F = g_esp;
    GuestPush saves{g_ebx, g_esi};                                    /* push ebx, esi */
    const uint32_t msg = m32(args);
    if (m32(msg) != 0x72)
        return (uint8_t)gcall_at(0x0008912A, 0x00031400, 4, {msg}, regs().set(ECX, self));
    {
        GuestPush e{g_edi};                                    /* push edi */
        uint32_t h = m32(msg + 0xC);
        uint32_t u = GObject_FromHandle(h);
        m32(args) = h;                                      /* kept in the message's argument slot */
        uint32_t head = (uint8_t)vcall(u, 64, 0, {}, regs().set(EDX, m32(u))) ? m32(u + 0x754) : m32(u + 0x730);
        if (head && (int32_t)m32(0x002F6780) < 100) {
            uint32_t r = gcall_at(0x00089088, 0x0001E470, 8, {head, self});
            if (!m32(r + 0x64)) {
                m32(r + 0x64) = 1;
                m32(0x002F6780)++;
            }
        }
        gcall_at(0x000890A3, 0x00088A50, 0, {}, regs().set(EAX, u).set(EBX, self));   /* FillData */
        vcall(self, VS_SetPos, 4, {msg + 0x10}, regs().set(EAX, m32(self)));
        vcall(self, VS_SetRot, 4, {msg + 0x1C}, regs().set(EDX, m32(self)));
    }
    uint32_t mover = m32(self + 0x330);
    if (mover) {
        m32(F + 4) = m32(msg + 0x28);
        m32(F + 8) = m32(msg + 0x2C);
        m32(F + 0xC) = m32(msg + 0x30);
        m32(F + 0) = 0;
        m32(F + 0x10) = m32(msg + 0x34);
        m32(F + 0x14) = m32(0x00206C8C);
        vcall(mover, 6, 0, {}, regs().set(EAX, m32(mover)));
        mover = m32(self + 0x330);
        vcall(mover, 19, 4, {F}, regs().set(EDX, m32(mover)));
        mover = m32(self + 0x330);
        vcall(mover, 24, 4, {msg + 0x38}, regs().set(EDX, m32(mover)));
    }
    return 1;
}


/* ---- third batch: the predator itself -------------------------------- */

/* 0x00083290  GPredator::Cloak(on, sound): on, with more battery than the
 * activation cost, the predator cloaks (slot 159 takes the cost, with the
 * player's cloak sound) and the cloak's texture becomes the ground's under
 * it (all four recent ones too); without enough battery only the failure
 * sound plays. Off, it uncloaks, with the decloak sound when the unit may
 * play one. PlaySound's out is the sound argument's slot. Returns eax as the
 * original leaves it. */
uint32_t GPredator_Cloak(uint32_t self, uint32_t args)
{
    GuestPush saves{g_ebx, g_esi, g_edi};                       /* push ebx, esi, edi */
    GPredator *p = P(self);
    uint32_t h = m32(self + 0x18);
    uint32_t eax = (h & 0xFFFF) < 0x20 ? (h & 0xFFFF) : h;
    uint32_t pm = PlayerManagerOf(self);
    uint8_t on = m8(args + 4), sound = m8(args + 8);
    eax = (eax & ~0xFFu) | on;
    if (on) {
        eax = FnstswAx(eax, p->BatteryAmount, p->BatteryCloakActivateCost);
        if (!(p->BatteryAmount > p->BatteryCloakActivateCost)) {
            eax = (eax & ~0xFFu) | sound;
            if (!sound)
                return eax;
            uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)).set(ESI, pm).set(EDI, self));
            return gcall(0x00039290, 8, {m32(pm + 0x4BC), pos}, regs().set(EAX, args + 8).set(ECX, self).set(ESI, pm).set(EDI, self));   /* PlaySound: cannot cloak */
        }
        p->bCloaked = 1;
        vcall(self, 0x27C / 4, 4, {fbits(p->BatteryCloakActivateCost)}, regs().set(EAX, fbits(p->BatteryCloakActivateCost)).set(EDX, m32(self)).set(ESI, pm).set(EDI, self));   /* UseBattery */
        if (sound) {
            uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)).set(ESI, pm).set(EDI, self));
            gcall(0x00039290, 8, {m32(pm + 0x4B4), pos}, regs().set(EAX, args + 8).set(ECX, self).set(ESI, pm).set(EDI, self));   /* PlaySound: cloak */
        }
        const CVector &at = *(const CVector *)XBOX_PTR(self + 0x40);
        uint32_t tex = gcall_at(0x00083336, 0x000DBCD0, 16, {m32(0x002F687C), fbits(at.x), fbits(at.y), fbits(at.z)},
                             regs().set(EAX, m32(self + 0x58)).set(ESI, pm).set(EDI, self));   /* GfsWorld::GetLocationTexture */
        m32(self + 0xC10) = tex;
        for (int i = 0; i < 4; i++)
            m32(self + 0xC00 + 4 * i) = tex;
        return tex;
    }
    eax = (eax & ~0xFFu) | sound;
    if (sound) {
        uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)).set(ESI, pm).set(EDI, self));
        uint32_t snd = m32(pm + 0x4B8);
        eax = vcall(self, 0x25C / 4, 4, {1}, regs().set(EAX, m32(self)).set(ESI, snd).set(EBX, pos).set(EDI, self));   /* CanPlaySound */
        if ((uint8_t)eax)
            eax = gcall_at(0x000833B5, 0x000E1620, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, args + 8).set(EBX, pos).set(EDI, self));   /* GSoundSystem::Play */
    }
    p->bCloaked = 0;
    return eax;
}

/* 0x00085140  GPredatorBlooded::Upgrade (ecx: this): GUnit's, the slash
 * effect ended; the whirlwind weapon becomes the upgraded one (detached,
 * swapped, attached; the current JIT weapon (+0x508) too while one is
 * swapped in (+0x51C)); the four plasma effects not made yet are made
 * embedded in the predator. Returns eax as the original leaves it. */
uint32_t GPredatorBlooded_Upgrade(uint32_t self)
{
    GuestPush saves{g_esi, g_edi};                             /* push esi, edi */
    GPredatorBlooded *b = As<GPredatorBlooded>(self);
    gcall(GUnit_Upgrade, 0, {}, regs().set(ECX, self).set(EDI, self));
    gcall_at(0x00085150, 0x00045830, 0, {}, regs().set(EAX, self).set(EDI, self));   /* GUnit::TermSlashFX */
    uint32_t w = b->pWhirlwindWeapon;
    uint32_t eax = w;
    if (w != b->pUpgradeWhirlwindWeapon) {
        gcall(GUnit_DetachWeapon, 4, {self}, regs().set(ESI, w).set(EDI, self));
        b->pWhirlwindWeapon = b->pUpgradeWhirlwindWeapon;
        gcall(GUnit_AttachWeapon, 4, {self}, regs().set(EAX, b->pWhirlwindWeapon).set(ESI, w).set(EDI, self));
        eax = m32(self + 0x51C);
        if (eax) {
            eax = b->pWhirlwindWeapon;
            m32(self + 0x508) = eax;
        }
    }
    for (int i = 0; i < 4; i++) {
        eax = b->pPlasma[i];
        if (eax)
            continue;
        eax = b->pPlasmaFX[i];
        if (!eax)
            continue;
        eax = gcall(0x0001E470, 8, {eax, self}, regs().set(ESI, w).set(EDI, self));   /* CreateEmbedded */
        b->pPlasma[i] = eax;
    }
    return eax;
}

/* 0x00085C30  GPredatorMasterHunter::Upgrade (ecx: this): GUnit's; with
 * no discs left the weapon's disc model goes (slot 44 (0, 1)); then the
 * upgrade's extra discs: the first back in hand rearms the weapon (slot
 * 43 (this, its +0x358 flag, its stats, 1, 0)). Returns eax as the original
 * leaves it. */
uint32_t GPredatorMasterHunter_Upgrade(uint32_t self)
{
    GuestPush saves{g_esi};                                    /* push esi */
    GPredatorMasterHunter *m = As<GPredatorMasterHunter>(self);
    gcall(GUnit_Upgrade, 0, {}, regs().set(ECX, self).set(ESI, self));
    uint32_t eax = (uint32_t)m->m_DiscsAvailable;
    if (m->m_DiscsAvailable <= 0) {
        uint32_t w = vcall(self, 0xCC / 4, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));   /* GetWeapon */
        eax = vcall(w, 0xB0 / 4, 8, {0, 1}, regs().set(EDX, m32(w)).set(ESI, self));
    }
    int32_t n = m->UpgradeTotalDiscs - m->TotalDiscs;
    eax = (uint32_t)n;
    if (n <= 0)
        return eax;
    GuestPush e{g_edi};                                        /* push edi */
    for (; n; n--) {
        eax = (uint32_t)++m->m_DiscsAvailable;
        if (m->m_DiscsAvailable != 1)
            continue;
        uint32_t w = vcall(self, 0xCC / 4, 0, {}, regs().set(EAX, m32(self)).set(ESI, self).set(EDI, (uint32_t)n));
        eax = vcall(w, 0xAC / 4, 20, {self, m8(w + 0x358), m32(w + 0x304), 1, 0},
                    regs().set(EDX, m32(w)).set(ESI, self).set(EDI, (uint32_t)n));
    }
    return eax;
}

/* 0x000868D0  GPredatorBlazer::LoadEx(buf): GUnit's, loaded; a predator
 * with blazers attaches one (the left, unless the right is the current
 * weapon, as the original has it) and makes the right one current. */
uint32_t GPredatorBlazer_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush saves{g_esi};                                    /* push esi */
    GPredatorBlazer *b = As<GPredatorBlazer>(self);
    gcall(GUnit_LoadEx, 4, {buf}, regs().set(ECX, self).set(EAX, buf).set(ESI, self));
    P(self)->m_bLoaded = 1;
    uint32_t eax = g_eax;
    if (!b->pLeftBlazer)
        return eax;
    uint32_t w = m32(self + 0x508) == b->pRightBlazer ? b->pLeftBlazer : b->pRightBlazer;
    eax = gcall(GUnit_AttachWeapon, 4, {self}, regs().set(EAX, w).set(ECX, b->pLeftBlazer).set(ESI, self));
    m32(self + 0x508) = b->pRightBlazer;
    return eax;
}

/* 0x00086920  GPredatorBlazer::Upgrade (ecx: this): GUnit's; the first
 * time, the dual blazers are made (the left from the data, the right the
 * current weapon) and both marked (+0x554). Returns eax as left. */
uint32_t GPredatorBlazer_Upgrade(uint32_t self)
{
    GuestPush saves{g_esi};                                    /* push esi */
    GPredatorBlazer *b = As<GPredatorBlazer>(self);
    gcall(GUnit_Upgrade, 0, {}, regs().set(ECX, self).set(ESI, self));
    if (b->pLeftBlazer)
        return b->pLeftBlazer;
    b->pLeftBlazer = gcall_at(0x00086947, 0x00027690, 8, {b->pDualBlazerData, 0}, regs().set(ESI, self));   /* make the weapon (data, 0) */
    uint32_t eax = gcall(GUnit_AttachWeapon, 4, {self}, regs().set(EAX, b->pLeftBlazer).set(ESI, self));
    b->pRightBlazer = m32(self + 0x508);
    m8(b->pLeftBlazer + 0x554) = 1;
    m8(b->pRightBlazer + 0x554) = 1;
    return (eax & ~0xFFu) | 1;
}

/* 0x00084FB0  GPredatorWarrior::GetTotalExpectedDamage(weapon) (eax:
 * this): the damage the weapon would do to the current target (+0x528) as
 * an attack message from here (type 0x43, kind 6; attacker, target,
 * weapon, both positions, the heading) works out (0x3C5F0): its four
 * parts summed, in st0. Returns eax as the original leaves it. */
uint32_t GPredatorWarrior_GetTotalExpectedDamage(uint32_t self, uint32_t weapon, double &total)
{
    GuestFrame frame(0x6C);
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};               /* push ebx, ebp, esi, edi */
    const uint32_t L = saves.va(0);
    uint32_t ht = m32(self + 0x528);
    uint32_t t = m32(0x00289E40 + 4 * (ht >> 16));
    m32(L + 0x10) = ht;
    uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)).set(ESI, self).set(EDI, t));
    uint32_t tpos = vcall(t, VS_GetPos, 0, {}, regs().set(EAX, m32(t)).set(ESI, self).set(EBX, pos).set(EDI, t));
    uint32_t rot = vcall(self, 20, 0, {}, regs().set(EDX, m32(self)).set(ESI, self).set(EBX, pos).set(EDI, tpos));   /* GetRot */
    const uint32_t M = L + 0x28;                                /* the message */
    m32(M) = 0x43;
    m8(M + 8) = 6;
    gcall_at(0x00085000, 0x00049660, 0, {}, regs().set(EAX, M).set(ESI, self).set(EBX, pos).set(EDI, tpos).set(EBP, rot));   /* init */
    m32(M + 0x0C) = m32(self + 0x18);
    m32(M + 0x04) = m32(self + 0x528);
    m32(M + 0x10) = m32(self + 0x528);
    m32(M + 0x14) = m32(weapon + 0x18);
    for (int i = 0; i < 3; i++) {
        m32(M + 0x18 + 4 * i) = m32(pos + 4 * i);
        m32(M + 0x24 + 4 * i) = m32(tpos + 4 * i);
        m32(M + 0x30 + 4 * i) = m32(tpos + 4 * i);
        m32(M + 0x3C + 4 * i) = m32(rot + 4 * i);
    }
    uint32_t eax = gcall_at(0x00085084, 0x0003C5F0, 4, {L + 0x14}, regs().set(ESI, M).set(EAX, m32(rot + 4)).set(ECX, m32(rot + 8)).set(EDX, L + 0x14).set(EBX, pos).set(EDI, tpos).set(EBP, rot));
    total = (((double)mf(L + 0x20) + mf(L + 0x1C)) + mf(L + 0x18)) + mf(L + 0x14);
    return eax;
}

/* CCRC32 of a string, inlined: no final inversion */
static uint32_t Crc32(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (; m8(str); str++)
        crc = (crc >> 8) ^ m32(0x0026AFA0 + 4 * ((crc ^ m8(str)) & 0xFF));
    return crc;
}

/* 0x000834F0  GPredator::MoveToPickUp(msg, h): for a unit, the move goes to
 * it: a GSpecialPredatorItem's position at 1.35 range; another unit's
 * "head" attachment, at 1.0 when something blocks the way there (the
 * blocking check's out handle in h's argument slot, then the unit's own
 * position) or 0.35 when clear. The mover is this predator. Not a unit:
 * GUnit's (a call, its eax). */
uint32_t GPredator_MoveToPickUp(uint32_t self, uint32_t args)
{
    GuestFrame frame(0xC);
    GuestPush saves{g_ebp, g_edi};                             /* push ebp, edi */
    const uint32_t L = saves.va(8);                            /* the locals */
    uint32_t msg = m32(args + 4), h = m32(args + 8);
    uint32_t o = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * (h >> 16)), 0, 0x0027E09C, 0x002821F4, 0}, regs().set(EBP, self));
    if (!o)
        return gcall_at(0x00083680, 0x0003BCA0, 8, {msg, h}, regs().set(ECX, self).set(EBP, self).set(EDI, 0));   /* GUnit::MoveToPickUp */
    GuestPush b{g_ebx};
    uint32_t key = Crc32(0x00235634);                          /* "GSpecialPredatorItem" */
    if ((uint8_t)vcall(o, 7, 4, {key}, regs().set(EDX, m32(o)).set(EBP, self).set(EDI, o))) {
        uint32_t pos = vcall(o, VS_GetPos, 0, {}, regs().set(EAX, m32(o)).set(EBP, self).set(EDI, o));
        *(CVector *)XBOX_PTR(msg + 0x10) = *(const CVector *)XBOX_PTR(pos);
        m32(msg + 0x28) = 0x3FACCCCD;                          /* 1.35 */
        m32(msg + 4) = m32(self + 0x18);
        return m32(self + 0x18);
    }
    if (!(m8(0x00309C64) & 1)) {                               /* static: CCRC32("head") */
        m32(0x00309C64) |= 1;
        m32(0x00309C60) = Crc32(0x0024FC2C);
    }
    GuestPush e{g_esi};
    uint32_t at = vcall(o, 0x68 / 4, 8, {L, m32(0x00309C60)}, regs().set(EDX, m32(o)).set(EBP, self).set(EDI, o));   /* GetAttachPosCRC */
    const uint32_t dst = msg + 0x10;
    *(CVector *)XBOX_PTR(dst) = *(const CVector *)XBOX_PTR(at);
    uint32_t out = gcall_at(0x00083625, 0x000DD560, 20, {m32(0x002CC2F8), args + 4, self, 2, 0},
                         regs().set(EAX, dst).set(ESI, dst).set(EBX, msg).set(EBP, self).set(EDI, o));   /* GSectionMgr::Blocked */
    if (m32(out)) {
        uint32_t pos = vcall(o, VS_GetPos, 0, {}, regs().set(EAX, m32(o)).set(ESI, dst).set(EBX, msg).set(EBP, self).set(EDI, o));
        *(CVector *)XBOX_PTR(dst) = *(const CVector *)XBOX_PTR(pos);
        m32(msg + 0x28) = 0x3F800000;                          /* 1.0 */
    } else {
        m32(msg + 0x28) = 0x3EB33333;                          /* 0.35 */
    }
    m32(msg + 4) = m32(self + 0x18);
    return m32(self + 0x18);
}

/* 0x00083690  GPredator::StoreCarriedItem (edi: this): the carried object
 * (+0x250), when it is a GAvPObject, is put away: hidden (slot 44 (0, 1)),
 * its fade and flag cleared (the fade object released), moved to the
 * origin, told 0x501502F9, its render unlinked, owned by this predator
 * (+0x248); a 0x282C6C no one holds (+0x320, +0x324) is destroyed. Nothing
 * is carried after. Returns eax as the original leaves it. */
uint32_t GPredator_StoreCarriedItem(uint32_t self)
{
    GuestPush saves{g_ecx, g_ebx, g_esi};                      /* push ecx: a local */
    uint32_t h = m32(self + 0x250);
    m32(saves.va(8)) = h;
    uint32_t it = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * (h >> 16)), 0, 0x0027E09C, 0x00280A34, 0},
                        regs().set(EBX, 0).set(EDI, self).set(ECX, h >> 16));
    uint32_t eax = it;
    if (it) {
        vcall(it, 0xB0 / 4, 8, {0, 1}, regs().set(EDX, m32(it)).set(EBX, 0).set(ESI, it).set(EDI, self));
        m8(it + 0x65) = 0;
        if (m8(it + 0x66)) {
            m8(it + 0x66) = 0;
            if (m8(it + 0x64)) {
                if (uint32_t f = m32(it + 0xEC))
                    vcall(f, 1, 0, {}, regs().set(EAX, m32(f)).set(EBX, 0).set(ESI, it).set(EDI, self));
                m8(it + 0x64) = 0;
            }
        }
        vcall(it, 0x58 / 4, 4, {0x00304EDC}, regs().set(EDX, m32(it)).set(EBX, 0).set(ESI, it).set(EDI, self));   /* SetPos(origin) */
        vcall(it, 5, 4, {0x501502F9}, regs().set(EAX, m32(it)).set(EBX, 0).set(ESI, it).set(EDI, self));
        m8(it + 0x270) = 1;
        gcall_at(0x00083720, 0x000DAA20, 0, {}, regs().set(EAX, it + 0x70).set(EBX, 0).set(ESI, it).set(EDI, self));   /* CRender::Unlink */
        m32(it + 0x248) = m32(self + 0x18);
        uint32_t x = gcall(RTDynamicCast, 0, {it, 0, 0x00280A34, 0x00282C6C, 0}, regs().set(EBX, 0).set(ESI, it).set(EDI, self).set(EAX, m32(self + 0x18)));
        eax = x;
        if (x && !m32(x + 0x324) && !m32(x + 0x320))
            eax = vcall(x, 2, 0, {}, regs().set(EDX, m32(x)).set(EBX, 0).set(ESI, it).set(EDI, self));   /* Destroy */
    }
    m32(self + 0x250) = 0;
    return eax;
}

/* x87 status word after a compare, over eax's high half (none loaded) */
static inline uint32_t Sw(uint32_t eax, double a, double b)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | 0x0000u | cc;
}

/* 0x00085800  GPredatorBlooded::AcquireJITWeaponSwap: whether to swap in
 * the whirlwind (m_bWhirlwind) against the current target (+0xDC). A
 * target the predator may attack: off cooldown, with more than one enemy
 * and at most WhirlwindFriendlyCount friends within the whirlwind's range
 * of its centre (filter mode 0x1C), which starts the cooldown; a target
 * it may not (a hugged, idle one, +0x8F8, +0xDC, +0x260, left alone for
 * more than 3 s since +0x5D8): the whirlwind flag itself. Returns al. */
uint32_t GPredatorBlooded_AcquireJITWeaponSwap(uint32_t self)
{
    GuestFrame frame(0x38);
    GuestPush saves{g_ebx, g_esi, g_edi};                      /* push ebx, esi, edi */
    const uint32_t L = saves.va(0);
    GPredatorBlooded *b = As<GPredatorBlooded>(self);
    uint32_t h = m32(self + 0xDC);
    uint32_t t = m32(0x00289E40 + 4 * (h >> 16));
    m32(L + 0x10) = h;
    if (!t)
        return h & ~0xFFu;
    b->m_bWhirlwind = 0;
    uint32_t eax = vcall(self, 0x25C / 4, 4, {m32(t + 0x18) & 0xFFFF}, regs().set(EDX, m32(self)).set(EBX, 0).set(ESI, self).set(EDI, t));
    if (!(uint8_t)eax) {
        if (m32(t + 0x8F8))
            return eax & ~0xFFu;
        eax = m32(t + 0xDC);
        if (eax)
            return eax & ~0xFFu;
        eax = m32(t + 0x260);
        if (eax)
            return eax & ~0xFFu;
        double since = (double)mf(0x002F689C) - mf(0x00206C7C);
        eax = Sw(eax, since, mf(t + 0x5D8));
        if (!(since > (double)mf(t + 0x5D8)))
            return eax & ~0xFFu;
        b->m_bWhirlwind = 1;
        return 1;
    }
    float now = mf(0x002F689C);
    mf(L + 0x14) = now;
    eax = Sw(eax, now, b->m_WhirlwindTimer);
    if ((double)now < (double)b->m_WhirlwindTimer)
        return eax & ~0xFFu;
    GuestPush e{g_ebp};                                        /* push ebp */
    uint32_t me = m32(self + 0x18), player = me & 0xFFFF;
    const uint32_t arr = L + 0x24, fd = L + 0x34;
    m32(arr) = 0;
    m32(arr + 8) = 0;
    m32(arr + 0xC) = 0;
    m32(arr + 4) = 0;
    uint32_t v = vcall(self, 0xD8 / 4, 0, {}, regs().set(EDX, m32(self)).set(EBX, 0).set(ESI, self).set(EDI, me).set(EBP, player));
    m32(fd + 0xC) = me;
    m16(fd) = (uint16_t)player;
    m32(fd + 4) = 0x1C;
    m32(fd + 0x10) = (uint32_t)(int32_t)(int16_t)v;
    gcall_at(0x000858A4, 0x000D89E0, 0, {}, regs().set(ESI, self).set(EDI, L + 0x18).set(EBX, 0).set(EBP, player));   /* GetCenterPos */
    uint32_t radius = m32(m32(b->pWhirlwindWeapon + 0x310) + 0xC0);
    gcall_at(0x000858D6, 0x000DD2B0, 20, {arr, L + 0x18, radius, 0x0002FAA0, fd},   /* GSectionMgr::GetHandles */
          regs().set(EDI, m32(0x002CC2F8)).set(EBX, 0).set(ESI, self).set(EBP, player));
    int32_t n = (int32_t)m32(arr + 4);
    m32(L + 0xC) = 0;                                          /* enemies */
    m32(L + 0x10) = 0;                                         /* friends */
    eax = 0;
    if (n > 0) {
        for (int32_t i = 0; i < n; i++) {
            uint32_t slot = (i <= n - 1 && i >= 0) ? m32(arr) + 4 * i : arr + 0xC;
            if (m16(slot) == player)
                m32(L + 0x10)++;
            else
                m32(L + 0xC)++;
        }
        eax = 1;
        if ((int32_t)m32(L + 0xC) > 1 && (int32_t)m32(L + 0x10) <= b->WhirlwindFriendlyCount)
            b->m_WhirlwindTimer = (float)((double)mf(L + 0x14) + b->WhirlwindCooldown);
        else
            eax = 0;
    }
    if (m32(arr))
        ZFree(m32(arr));
    return eax;
}

/* 0x00086D40  GPredatorAncient::AcquireJITWeaponSwap: with a target, off
 * cooldown (+0xDC4), the crescent is swapped in when more than one unit
 * (filter mode 0xE) is within its range of the predator's centre; that
 * starts the cooldown (the weapon's stats +0x98). Returns al. */
uint32_t GPredatorAncient_AcquireJITWeaponSwap(uint32_t self)
{
    GuestFrame frame(0x30);
    GuestPush saves{g_ebx, g_esi};                             /* push ebx, esi */
    const uint32_t L = saves.va(0);
    GPredatorAncient *a = As<GPredatorAncient>(self);
    uint32_t h = m32(self + 0xDC);
    m32(L + 8) = h;
    uint32_t t = m32(0x00289E40 + 4 * (h >> 16));
    if (!t)
        return 0;
    float now = mf(0x002F689C);
    mf(L + 8) = now;
    uint32_t eax = Sw(t, now, a->m_DC4);
    if ((double)now < (double)a->m_DC4)
        return eax & ~0xFFu;
    uint32_t me = m32(self + 0x18);
    const uint32_t arr = L + 0x18, fd = L + 0x28;
    uint32_t got;
    {
        GuestPush e{g_edi};                                    /* push edi */
        m32(arr) = 0;
        m32(arr + 8) = 0;
        m32(arr + 0xC) = 0;
        m32(arr + 4) = 0;
        uint32_t v = vcall(self, 0xD8 / 4, 0, {}, regs().set(EDX, m32(self)).set(EBX, 0).set(ESI, self).set(EDI, me));
        m16(fd) = (uint16_t)me;
        m32(fd + 8) = me;
        m32(fd + 4) = 0xE;
        m32(fd + 0xC) = (uint32_t)(int32_t)(int16_t)v;
        gcall_at(0x00086DC1, 0x000D89E0, 0, {}, regs().set(ESI, self).set(EDI, L + 0xC).set(EBX, 0));   /* GetCenterPos */
        uint32_t radius = m32(m32(a->pCrescentWeapon + 0x310) + 0xC0);
        got = gcall_at(0x00086DF3, 0x000DD2B0, 20, {arr, L + 0xC, radius, 0x0002FAA0, fd},
                    regs().set(EDI, m32(0x002CC2F8)).set(EBX, 0).set(ESI, self));   /* GSectionMgr::GetHandles */
    }
    eax = (got & ~0xFFu) | ((int32_t)m32(arr + 4) > 1 ? 1 : 0);
    if ((uint8_t)eax)
        a->m_DC4 = (float)((double)mf(L + 8) + mf(m32(a->pCrescentWeapon + 0x310) + 0x98));
    if (m32(arr))
        ZFree(m32(arr));
    return eax;
}

/* CRandom, inlined: the next value of the game's generator */
static uint32_t RandomNext()
{
    uint32_t st = m32(0x002CC284) + 0x30003;
    uint32_t v = m32(0x002CC280) + m32(0x0026AFA0 + 4 * ((st >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (st & 0xFF));
    m32(0x002CC284) = st;
    m32(0x002CC280) = v;
    return v;
}

/* 0x00086040  GPredatorVanguard::OnPostKillscreenPulse(out): with a pulse
 * effect, it plays from one of six attachment points at random (never the
 * last one twice, +0xDC8; the effect's attach CRC from the table at
 * 0x305CE0), out gets that point (else the origin), and the shimmer lasts
 * at least the killscreen's time (+0x44). Returns eax as left. */
uint32_t GPredatorVanguard_OnPostKillscreenPulse(uint32_t self, uint32_t out)
{
    GuestFrame frame(0xC);
    GuestPush saves{g_ebp, g_esi};                             /* push ebp, esi */
    const uint32_t L = saves.va(8);
    GPredatorVanguard *v = As<GPredatorVanguard>(self);
    *(CVector *)XBOX_PTR(out) = *(const CVector *)XBOX_PTR(0x00304EDC);
    uint32_t eax = v->pKillscreenPulseFX;
    if (!eax)
        return eax;
    GuestPush e{g_ebx, g_edi};                                 /* push ebx, edi */
    uint32_t pick;
    do
        pick = RandomNext() % 6;
    while (pick == v->m_DC8);
    v->m_DC8 = pick;
    uint32_t fx = gcall_at(0x00086124, 0x0001E470, 8, {v->pKillscreenPulseFX, self}, regs().set(EDI, pick).set(ESI, self).set(EBP, out));   /* CreateEmbedded */
    uint32_t crc = m32(0x00305CE0 + 4 * pick);
    m32(fx + 0x130) = crc;
    uint32_t at = vcall(self, 0x68 / 4, 8, {L, crc}, regs().set(EDX, m32(self)).set(EDI, crc).set(ESI, self).set(EBP, out));   /* GetAttachPosCRC */
    *(CVector *)XBOX_PTR(out) = *(const CVector *)XBOX_PTR(at);
    double t = mf(m32(self + 0xDC0) + 0x44);
    eax = FnstswAx(m32(at + 8), t, P(self)->m_ShimmerTimer) | (7u << 11);   /* one value still loaded */
    if (t > (double)P(self)->m_ShimmerTimer)
        P(self)->m_ShimmerTimer = (float)t;
    return eax;
}

/* 0x000865D0  GPredatorHydra::OnReceiveMessage(msg): the barrage order
 * (0x67: +0x10 targets, the handles from +0x14) replaces the target list;
 * each target is marked for 3 s (+0x6E4) with its marker effect (made once
 * from +0x6DC into +0x6E0, the class looked up inline, the target its
 * parent); then the overlays go, the barrage weapon is taken (with its
 * sound), the mover stops, the target and barrage state clear and the
 * barrage animation (0x2F) plays. True. Other messages: GPredator's. */
uint32_t GPredatorHydra_OnReceiveMessage(uint32_t self, uint32_t args)
{
    GuestFrame frame(0xC);
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};               /* push ebx, ebp, esi, edi */
    const uint32_t L = saves.va(0);
    uint32_t msg = m32(args + 4);
    if (m32(msg) != 0x67)
        return gcall_at(0x00086724, 0x00082B90, 4, {msg}, regs().set(ECX, self).set(EBP, self).set(EDI, msg));   /* GPredator::OnReceiveMessage */
    GPredatorHydra *hy = As<GPredatorHydra>(self);
    hy->m_Targets.m_Count = 0;
    m32(L + 0x14) = 0;
    if ((int32_t)m32(msg + 0x10) > 0) {
        m32(L + 0x10) = msg + 0x14;
        do {
            uint32_t h = m32(m32(L + 0x10));
            m32(L + 0x18) = h;
            gcall_at(0x00086619, 0x00026F40, 8, {self + 0xDC0, h}, regs().set(EBP, self).set(EDI, msg));   /* ZArray<HGOBJECT>::Add */
            uint32_t u = m32(0x00289E40 + 4 * m16(L + 0x1A));
            uint32_t fill = m32(u + 0x6DC);
            mf(u + 0x6E4) = (float)((double)mf(0x002F689C) + mf(0x00206F48));   /* marked for 3 s */
            if (fill && !m32(u + 0x6E0)) {
                uint32_t key = m32(fill + 4);
                uint32_t entry = gcall_at(0x00086653, 0x000D6BB0, 0, {}, regs().set(EDI, key).set(EBX, fill).set(ESI, u).set(EBP, self));   /* the class */
                uint32_t fx = 0;
                if (entry)
                    fx = gcall(m32(entry + 0x10), 12, {0, m32(fill + 0xC), 0},
                               regs().set(ECX, u).set(EDX, entry).set(EDI, key).set(EBX, fill).set(ESI, u).set(EBP, self));
                m32(fx + 0x1C) = m32(fill + 8);
                m32(u + 0x6E0) = fx;
            }
            m32(L + 0x14)++;
            m32(L + 0x10) += 4;
        } while ((int32_t)m32(L + 0x14) < (int32_t)m32(msg + 0x10));
    }
    gcall_at(0x000866A9, 0x000D9520, 8, {self, 0}, regs().set(EBX, 0).set(EBP, self).set(EDI, msg));   /* RemoveOverlays */
    uint32_t w = hy->pBarrageWeapon;
    m32(self + 0x508) = w;
    uint32_t snd = m32(w + 0x40C);
    uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)).set(EBX, 0).set(EBP, self).set(ESI, snd));
    if ((uint8_t)vcall(self, 0x25C / 4, 4, {1}, regs().set(EAX, m32(self)).set(EBX, 0).set(EBP, self).set(ESI, snd).set(EDI, pos)))
        gcall_at(0x000866E9, 0x000E1620, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, args + 4).set(EBX, 0).set(EBP, self).set(EDI, pos));   /* GSoundSystem::Play */
    uint32_t mv = m32(self + 0x3C);
    vcall(mv, 0x6C / 4, 0, {}, regs().set(EDX, m32(mv)).set(EBX, 0).set(EBP, self).set(EDI, pos));
    m32(self + 0xDC) = 0;
    hy->m_BarrageState = 0;
    uint32_t r = gcall_at(0x00086710, 0x000D99F0, 20, {0x2F, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, 0).set(EBP, self).set(EDI, pos));   /* ApplyAnim */
    return (r & ~0xFFu) | 1;
}

/* 0x000870D0  GPredatorEnderFadeOut::Process: the fade's colour (+0x50)
 * runs from +0x60 to +0x70 over the duration (+0x40), timed by +0x3C. At
 * the end the colour is the target; when the duration was the first stage's
 * (+0x34) the second stage starts (duration +0x38, from the old target to
 * opaque black, timer and flag +0x80 cleared). The screen fader
 * (*0x2FFDEC +0x80, when +0x7C is positive) takes the colour and flag.
 * Returns false (al). */
uint32_t GPredatorEnderFadeOut_Process(uint32_t self)
{
    GuestPush saves{g_ecx, g_ebx, g_ebp, g_esi, g_edi};       /* push ecx: a local */
    const uint32_t T = saves.va(0x10);
    mf(T) = (float)((double)mf(0x002F68A0) + mf(self + 0x3C));
    double t = mf(T), dur = mf(self + 0x40);
    m32(self + 0x3C) = m32(T);
    const uint32_t cur = self + 0x50, from = self + 0x60, to = self + 0x70;
    if (!(t < dur)) {
        for (int i = 0; i < 4; i++)
            m32(cur + 4 * i) = m32(to + 4 * i);
        if (dur == (double)mf(self + 0x34)) {                /* the first stage ended */
            m32(self + 0x40) = m32(self + 0x38);
            for (int i = 0; i < 4; i++)
                m32(from + 4 * i) = m32(to + 4 * i);
            m32(to) = 0;
            m32(to + 4) = 0;
            m32(to + 8) = 0;
            m32(to + 0xC) = 0x3F800000;
            m32(self + 0x3C) = 0;
            m32(self + 0x80) = 0;
        }
    } else {
        double left = dur - t;
        if (left < 0.0)
            left = 0.0;
        double k = (double)mf(0x00251F00) / dur;
        mf(T) = (float)(t * k);
        double b = k * left;
        for (int i = 0; i < 3; i++)
            mf(cur + 4 * i) = (float)((double)mf(T) * mf(to + 4 * i) + b * mf(from + 4 * i));
    }
    uint32_t sf = m32(0x002FFDEC);
    uint32_t eax = sf;
    if ((int32_t)m32(sf + 0x7C) > 0) {
        eax = m32(sf + 0x80);
        if (eax) {
            m32(eax + 0x50) = m32(self + 0x80);
            eax += 0x40;
            for (int i = 0; i < 4; i++)
                m32(eax + 4 * i) = m32(cur + 4 * i);
        }
    }
    return eax & ~0xFFu;
}

static inline uint32_t ObjAt(uint32_t h) { return m32(0x00289E40 + 4 * (h >> 16)); }
static inline uint32_t ApplyAnimOn(uint32_t u, uint32_t anim)
{
    return gcall(0x000D99F0, 20, {anim, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, u));   /* GAnimatable::ApplyAnim */
}

/* the usual "stop what you are doing" before a pick-up: no move-to, slot
 * 83, no aiming, no waypoints */
static void StopForPickUp(uint32_t self, uint32_t ebx)
{
    gcall(0x0003B6D0, 0, {}, regs().set(EAX, self).set(EBX, ebx));   /* GUnit::ClearMoveTo */
    vcall(self, 0x14C / 4, 0, {}, regs().set(EDX, m32(self)).set(EBX, ebx));
    gcall(0x0003F1E0, 0, {}, regs().set(EAX, self).set(EBX, ebx));   /* GUnit::AimingClear */
    gcall(0x0003BD80, 0, {}, regs().set(ESI, self).set(EBX, ebx));   /* GUnit::ClearWaypoints */
}

/* 0x00082B90  GPredator::OnReceiveMessage(msg):
 *  0x65 cloak (Cloak(msg byte +0xC, sound)); 0x66 ignored; both true.
 *  0x52 visit a skull keeper (+0xC): the predator stops, its battery is
 *  refilled, and with its special bib (+0xDB4, a 0x282C6C) it takes the
 *  bib (anim 0x32, the keeper 0x31; the bib hidden then given the trophy
 *  0x305C70). False without keeper or bib.
 *  0x60047 pick up (+0xC, a GPosRot): stop, store what is carried; a
 *  GSpecialPredatorItem (or its own player's GSkull) within 1.4 is picked
 *  up (anim 0x1A, +0x254); a dead unit of its own player's kills, not
 *  claimed by a living unit of the player, with a head, unclaimed (+0x271),
 *  within 1.4 or 2 units of its head, is trophied (anim 0x31, both +0x254).
 *  0x76 stop: the mover stops, no move-to, guard or waypoints.
 *  Else GUnit's. Returns al (true when handled), eax as left. */
uint32_t GPredator_OnReceiveMessageBody(uint32_t self, uint32_t args)
{
    GuestFrame frame(0x10);
    GuestPush saves{g_ebx, g_ebp, g_edi};                      /* push ebx, ebp, edi */
    const uint32_t B = saves.va(0xC);                          /* the locals */
    uint32_t msg = m32(args + 4), type = m32(msg);
    if (type == 0x65) {
        uint32_t r = vcall(self, 0x274 / 4, 8, {m8(msg + 0xC), 1}, regs().set(EAX, m32(self)).set(EBX, self).set(EDI, msg));   /* Cloak */
        return (r & ~0xFFu) | 1;
    }
    if (type == 0x66)
        return 1;
    GuestPush e{g_esi};                                        /* push esi */
    if (type == 0x52) {
        StopForPickUp(self, self);
        P(self)->m_hSkullKeeper.h = 0;
        uint32_t h = m32(msg + 0xC);
        m32(B) = h;
        uint32_t keeper = DynCast(ObjAt(h), 0x0027E09C, 0x00280A34);
        if (!keeper)
            return 0;
        P(self)->BatteryAmount = P(self)->MaxBatteryAmount;
        uint32_t hb = P(self)->hSpecialBIB.h;
        m32(B) = hb;
        uint32_t bib = DynCast(ObjAt(hb), 0x0027E09C, 0x00282C6C);
        if (!bib)
            return 0;
        P(self)->m_hSkullKeeper.h = m32(msg + 0xC);
        m32(self + 0x250) = P(self)->hSpecialBIB.h;            /* carries the bib */
        ApplyAnimOn(self, 0x32);
        ApplyAnimOn(keeper, 0x31);
        vcall(bib, 0xB0 / 4, 8, {0, 0}, regs().set(EDX, m32(bib)).set(EBX, self).set(EBP, keeper).set(EDI, bib));
        uint32_t r = vcall(bib, 0xAC / 4, 20, {self, 0, m32(0x00305C70), 1, 0}, regs().set(EAX, m32(bib)).set(EBX, self).set(EBP, keeper).set(EDI, bib));
        return (r & ~0xFFu) | 1;
    }
    if (type == 0x60047) {
        uint32_t h = m32(msg + 0xC);
        m32(B) = h;
        uint32_t o = DynCast(ObjAt(h), 0x0027E09C, 0x0027E744);
        if (!o)
            return 1;
        StopForPickUp(self, self);
        uint32_t mv = m32(self + 0x3C);
        vcall(mv, 0x6C / 4, 0, {}, regs().set(EAX, m32(mv)).set(EBX, self).set(EDI, o));
        gcall_at(0x00082D51, 0x0003BFC0, 0, {}, regs().set(ESI, self).set(EBX, self).set(EDI, o));
        auto inRange = [&](uint32_t target) {
            return gcall(0x000D8D40, 8, {self, 0x3FB33333}, regs().set(EAX, 0).set(ESI, 0).set(EDI, target).set(EBX, self));   /* IsInRangeWithFatness 1.4 */
        };
        bool item = (uint8_t)vcall(o, 7, 4, {Crc32(0x00235634)}, regs().set(EDX, m32(o)).set(EBX, self).set(EDI, o));   /* GSpecialPredatorItem */
        if (!item) {
            if ((uint8_t)vcall(o, 7, 4, {Crc32(0x0023562C)}, regs().set(EDX, m32(o)).set(EBX, self).set(EDI, o))) {   /* GSkull */
                if (m16(o + 0x18) != m16(self + 0x18))
                    return m32(o + 0x18) & ~0xFFu;
                item = true;
            }
        }
        if (item) {
            uint32_t r = inRange(o);
            if (!(uint8_t)r)
                return (r & ~0xFFu) | 1;
            r = ApplyAnimOn(self, 0x1A);
            m32(self + 0x254) = m32(msg + 0xC);
            return (r & ~0xFFu) | 1;
        }
        uint32_t u = DynCast(o, 0x0027E744, 0x002821DC);
        if (!u)
            return 1;
        if (m16(u + 0x24C) != m16(self + 0x18))               /* not killed by this player */
            return (m32(self + 0x18) & ~0xFFu) | 1;
        uint32_t hc = m32(u + 0x254);
        m32(args + 4) = hc;                                    /* the original keeps it in msg's slot */
        uint32_t c = DynCast(ObjAt(hc), 0x0027E09C, 0x002821F4);
        if (c && m16(c + 0x18) == m16(self + 0x18)) {
            uint32_t r = vcall(c, 0xDC / 4, 0, {}, regs().set(EDX, m32(c)).set(EBX, self).set(EDI, u));
            if (!(uint8_t)r)
                return r & ~0xFFu;
        }
        uint32_t r = vcall(u, 0xF0 / 4, 4, {0}, regs().set(EAX, m32(u)).set(EBX, self).set(EDI, u));
        if (!m32(m32(r)))
            return (r & ~0xFFu) | 1;
        if (m8(u + 0x271))
            return (r & ~0xFFu) | 1;
        vcall(u, 0x68 / 4, 8, {B + 4, Crc32(0x0024FC2C)}, regs().set(EDX, m32(u)).set(EBX, self).set(EDI, u));   /* the "head" */
        r = inRange(u);
        if (!(uint8_t)r) {
            double dx = (double)mf(B + 4) - mf(self + 0x40), dy = (double)mf(B + 8) - mf(self + 0x44);
            double d2 = dy * dy + dx * dx;
            double lim = mf(0x00251F98);
            uint32_t cc = (d2 != d2) ? 0x4500 : d2 < lim ? 0x0100 : d2 == lim ? 0x4000 : 0;
            r = (r & 0xFFFF0000u) | (6u << 11) | cc;           /* two values still loaded */
            if (!(d2 <= lim))
                return (r & ~0xFFu) | 1;
        }
        m32(u + 0x254) = m32(self + 0x18);
        m32(self + 0x254) = m32(u + 0x18);
        r = ApplyAnimOn(self, 0x31);
        return (r & ~0xFFu) | 1;
    }
    if (type == 0x76) {
        uint32_t mv = m32(self + 0x3C);
        vcall(mv, 0x70 / 4, 0, {}, regs().set(EDX, m32(mv)).set(EBX, self).set(EDI, msg));
        gcall(0x0003B6D0, 0, {}, regs().set(EAX, self).set(EBX, self).set(EDI, msg));
        vcall(self, 0x14C / 4, 0, {}, regs().set(EAX, m32(self)).set(EBX, self).set(EDI, msg));
        gcall_at(0x00082F93, 0x0003B720, 0, {}, regs().set(ESI, self).set(EBX, self).set(EDI, msg));   /* GUnit::ClearGuard */
        uint32_t r = gcall(0x0003BD80, 0, {}, regs().set(ESI, self).set(EBX, self).set(EDI, msg));
        return (r & ~0xFFu) | 1;
    }
    return gcall_at(0x00082FAC, 0x00039A40, 4, {msg}, regs().set(ECX, self).set(EBX, self).set(EDI, msg));   /* GUnit::OnReceiveMessage */
}

/* 0x00082FC0  GPredator::Process: after a load, what it carries is stored
 * again; the hurt flash timer (+0xC28) and shimmer (m_ShimmerTimer) run
 * down. Cloaked, the shimmer shows while it uses an item (anims 0x2D,
 * 0x31, 0x1A: PostActionShimmerTime) or acts (attacking, hurt, anim 0x37,
 * ...: 0.1 s). Short of battery, once per RechargeCooldown it draws up to
 * RechargeIncrement from the nearest charged ally station (the player
 * manager's list at +0x3C0, within RechargeRange; 0x92AC0) and flashes
 * (+0xC28 = 1) when it was not flashing. Then GUnit's (its eax). */
uint32_t GPredator_ProcessBody(uint32_t self)
{
    GuestFrame frame(0x20);
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};               /* push ebx, ebp, esi, edi */
    const uint32_t L = saves.va(0);
    GPredator *p = P(self);
    auto unitProcess = [&]() {
        return gcall(0x000392D0, 0, {}, regs().set(ECX, self).set(EDI, self));   /* GUnit::Process */
    };
    if (p->m_bLoaded) {
        gcall_at(0x00082FD8, 0x00083690, 0, {}, regs().set(EDI, self));    /* StoreCarriedItem */
        p->m_bLoaded = 0;
    }
    mf(L + 0x10) = (float)((double)g_GameTime() - (double)p->m_D60);
    double fl = (double)mf(self + 0xC28) - mf(L + 0x10);
    mf(self + 0xC28) = (float)fl;
    if (fl < 0.0)
        m32(self + 0xC28) = 0;
    if (p->bCloaked) {
        int32_t anim = (int32_t)m32(self + 0x1C0);
        if (anim == 0x2D || anim == 0x31 || anim == 0x1A) {
            if (p->m_ShimmerTimer < p->PostActionShimmerTime)
                p->m_ShimmerTimer = p->PostActionShimmerTime;
        } else if ((uint8_t)gcall_at(0x00083042, 0x00027550, 0, {}, regs().set(EAX, self).set(EDI, self).set(ESI, (uint32_t)anim).set(EBP, 0)) ||
                   (uint8_t)gcall_at(0x0008304D, 0x000275B0, 0, {}, regs().set(EAX, self).set(EDI, self).set(ESI, (uint32_t)anim).set(EBP, 0)) ||
                   anim == 0x37 ||
                   (uint8_t)gcall_at(0x0008305D, 0x00049620, 0, {}, regs().set(ECX, self).set(EDI, self).set(ESI, (uint32_t)anim).set(EBP, 0)) ||
                   (uint8_t)gcall_at(0x00083068, 0x00049600, 0, {}, regs().set(EAX, self).set(EDI, self).set(ESI, (uint32_t)anim).set(EBP, 0)) ||
                   (uint8_t)vcall(self, 0xF8 / 4, 0, {}, regs().set(EAX, m32(self)).set(EDI, self).set(ESI, (uint32_t)anim).set(EBP, 0))) {
            if (p->m_ShimmerTimer < mf(0x00206C78))
                m32(self + 0xD70) = m32(0x00206C78);           /* 0.1 */
        }
    }
    p->m_ShimmerTimer = (float)((double)p->m_ShimmerTimer - mf(L + 0x10));
    double deficit = (double)p->MaxBatteryAmount - p->BatteryAmount;
    mf(L + 0x10) = (float)deficit;
    if (!(deficit > 0.0))
        return unitProcess();
    double now = g_GameTime();
    uint32_t h = m32(self + 0x18);
    m32(L + 0x2C) = h;
    if (!(now > (double)p->m_RechargeTimer))
        return unitProcess();
    p->m_RechargeTimer = (float)(now + p->RechargeCooldown);
    uint32_t pm = PlayerManagerOf(self);
    mf(L + 0x20) = (float)((double)p->RechargeRange * p->RechargeRange);
    m32(L + 0x14) = 0x7F7FFFFF;                                /* FLT_MAX */
    m32(L + 0x18) = 0;
    int32_t n = (int32_t)m32(pm + 0x3C4);
    m32(L + 0x24) = (uint32_t)n;
    if (n <= 0)
        return unitProcess();
    for (int32_t i = 0; i < (int32_t)m32(L + 0x24); i++) {
        int32_t last = (int32_t)m32(pm + 0x3C4) - 1;
        uint32_t hs = m32((i <= last && i >= 0) ? m32(pm + 0x3C0) + 4 * i : pm + 0x3CC);
        uint32_t o = m32(0x00289E40 + 4 * (hs >> 16));
        m32(L + 0x1C) = hs;
        if (!o || (uint8_t)vcall(o, 0xDC / 4, 0, {}, regs().set(EAX, m32(o)).set(EBX, pm).set(EBP, (uint32_t)i).set(ESI, o).set(EDI, self)))
            continue;
        if ((double)mf(o + 0xDA0) == 0.0)
            continue;
        uint32_t pos = vcall(o, VS_GetPos, 0, {}, regs().set(EDX, m32(o)).set(EBX, pm).set(EBP, (uint32_t)i).set(ESI, o).set(EDI, self));
        double dx = (double)mf(pos) - mf(self + 0x40), dy = (double)mf(pos + 4) - mf(self + 0x44);
        double d = dy * dy + dx * dx;
        if (!(d <= (double)mf(L + 0x20)))
            continue;
        if (d < (double)mf(L + 0x14)) {
            mf(L + 0x14) = (float)d;
            m32(L + 0x18) = o;
        }
    }
    uint32_t best = m32(L + 0x18);
    if (!best)
        return unitProcess();
    float amount = p->RechargeIncrement <= mf(L + 0x10) ? p->RechargeIncrement : mf(L + 0x10);
    mf(L + 0x28) = amount;
    gcall_at(0x00083245, 0x00092AC0, 12, {best + 0xDBC, m32(L + 0x2C), fbits(amount)}, regs().set(EDI, self).set(ESI, best).set(EBX, pm));
    if ((double)mf(self + 0xC28) == 0.0)
        m32(self + 0xC28) = 0x3F800000;
    return unitProcess();
}

/* 0x00087C60  GPredatorAI::Scavenge(h &, filter): a found object is
 * picked up (0x60047 to the unit, kind 5) and the unit's squad (+0x29C,
 * its message list at +0x58) told of the move (0x7A, kind 8, the unit's
 * goal +0x47C..+0x494). Returns eax as left. */
uint32_t GPredatorAI_Scavenge(uint32_t ai, uint32_t args)
{
    uint32_t h = m32(m32(args + 4));
    GuestFrame frame(0x38);
    GuestPush saves{g_esi};                                    /* push esi */
    const uint32_t L = saves.va(0);
    if (!h)
        return h;
    m32(L + 0x10) = h;
    m32(L + 4) = 0x60047;
    m8(L + 0xC) = 5;
    m32(L + 8) = 0;
    gcall_at(0x00087C9D, 0x00032AA0, 4, {L + 4}, regs().set(EAX, m32(ai + 0xB4)).set(ESI, ai).set(ECX, L + 4));   /* GUnit::SendMessage */
    uint32_t u = m32(ai + 0xB4);
    for (int i = 0; i < 3; i++)
        m32(L + 0x20 + 4 * i) = m32(u + 0x47C + 4 * i);
    m32(L + 0x2C) = m32(u + 0x488);
    for (int i = 0; i < 3; i++)
        m32(L + 0x30 + 4 * i) = m32(u + 0x48C + 4 * i);
    m32(L + 0x14) = 0x7A;
    m8(L + 0x1C) = 8;
    m32(L + 0x18) = 0;
    uint32_t sq = m32(u + 0x29C);
    if (!sq)
        return sq;
    return gcall_at(0x00087D0D, 0x00079400, 4, {L + 0x14}, regs().set(EAX, sq + 0x58).set(ESI, ai).set(ECX, L + 0x14).set(EDX, m32(u + 0x494)));
}

/* ZFree, also giving the pool word as the inlined code leaves it in a
 * register */
static uint32_t ZFreePool(uint32_t p)
{
    uint32_t rec = m32(p - 4);
    uint32_t pool = m32(rec + 8);
    m32(rec + 8) = 0;
    if (m32(pool) > rec)
        m32(pool) = rec;
    return pool;
}

/* a game-heap block, or the out-of-memory bail */
static uint32_t GameAlloc(uint32_t size, Regs r)
{
    uint32_t b = gcall(0x000DC4D0, 12, {0x002CC2E4, size, 0x10}, r);
    if (!b)
        gcall(0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
    return b;
}

/* 0x000884E0  GPredatorHydraAI's barrage order (the AI on the stack): the
 * barrage weapon takes a cooldown token (fetched once) stamped now; the
 * targets (0x7E610 into +0x188), at most BarrageMaxTargetCount, go to the
 * unit as a 0x67 message (kind 5, the handles from +0x14) that it filters
 * then receives. Returns eax as left. */
uint32_t GPredatorHydraAI_SendBarrage(uint32_t args)
{
    GuestPush saves{g_ecx, g_ebx, g_ebp};                      /* push ecx: a local */
    const uint32_t local = saves.va(8);
    uint32_t ai = m32(args + 4);
    GuestPush e{g_esi, g_edi};                                 /* push esi, edi */
    uint32_t w = m32(m32(ai + 0xC) + 0xDDC);
    if (!m32(w + 0x51C))
        m32(w + 0x51C) = gcall_at(0x0008851C, 0x0005FD90, 4, {w}, regs().set(EBX, PlayerManagerOf(w)).set(ESI, w).set(EBP, ai));   /* GetCooldownToken */
    m32(m32(w + 0x51C) + 0xC) = m32(0x002F689C);
    m32(ai + 0x18C) = 0;
    const uint32_t arr = ai + 0x188;
    uint32_t r = gcall_at(0x0008854C, 0x0007E610, 4, {ai}, regs().set(EDI, arr).set(EBX, arr).set(ESI, m32(ai + 0x44)).set(EBP, ai));   /* the targets */
    if (!(uint8_t)r)
        return r;
    m32(local) = m32(ai + 0x18C);
    int32_t n = (int32_t)m32(ai + 0x168) > (int32_t)m32(local) ? (int32_t)m32(local) : (int32_t)m32(ai + 0x168);
    uint32_t bytes = (uint32_t)n * 4;
    m32(local) = bytes;
    uint32_t list = GameAlloc(bytes, regs().set(EBX, arr).set(ESI, (uint32_t)n).set(EDI, bytes).set(EBP, ai));
    for (int32_t i = 0; i < n; i++) {
        int32_t last = (int32_t)m32(arr + 4) - 1;
        m32(list + 4 * i) = m32((i <= last && i >= 0) ? m32(arr) + 4 * i : arr + 0xC);
    }
    uint32_t msg = GameAlloc(bytes + 0x14, regs().set(EBX, arr).set(ESI, (uint32_t)n).set(EDI, bytes).set(EBP, list));
    m32(msg + 0x10) = (uint32_t)n;
    m32(msg) = 0x67;
    m8(msg + 8) = 5;
    m32(msg + 4) = 0;
    for (uint32_t k = 0; k < bytes; k++)
        m8(msg + 0x14 + k) = m8(list + k);
    m16(msg + 0xC) = (uint16_t)(m32(local) + 0x14);
    if (list)
        ZFreePool(list);
    uint32_t h = m32(m32(ai + 0xB4) + 0x18);
    m32(msg + 4) = h;
    m32(args + 4) = h;                                         /* the original reuses the argument's slot */
    uint32_t u = m32(0x00289E40 + 4 * (h >> 16));
    if ((uint8_t)vcall(u, 14, 4, {msg}, regs().set(EDX, m32(u)).set(EBX, msg).set(ESI, u).set(EDI, 0)))   /* OnFilterMessage */
        vcall(u, 15, 4, {msg}, regs().set(EAX, m32(u)).set(EBX, msg).set(ESI, u).set(EDI, 0));             /* OnReceiveMessage */
    return ZFreePool(msg);
}

/* 0x00088310  GPredatorHydraAI's barrage check (the AI in ecx): with a
 * barrage stored, the unit not in state 3, uncloaked, its barrage weapon
 * ready, nothing pending (+0x574) and the check due (m_17C): enough
 * targets (BarrageMinTargetCount, filter mode 0x20002E, within the
 * weapon's range of the unit's centre) fire a barrage, spend a stored one
 * (and clear +0x80); the next check waits BarrageCooldown, or the regen
 * time left when none is stored (at least BarrageCheckCooldown), or just
 * BarrageCheckCooldown without targets. Returns al: fired. */
uint32_t GPredatorHydraAI_CheckBarrage(uint32_t ai)
{
    GuestFrame frame(0x24);
    GuestPush saves{g_ebp};                                    /* push ebp */
    const uint32_t L = saves.va(0);
    uint32_t eax = m32(ai + 0x184);
    if ((int32_t)eax <= 0)
        return eax & ~0xFFu;
    eax = m32(ai + 0xB4);
    if (m32(eax + 0x474) == 3)
        return eax & ~0xFFu;
    GuestPush e{g_ebx, g_esi};                                 /* push ebx, esi */
    uint32_t u = m32(ai + 0xC);
    eax = m32(u + 0xBD8);
    if (eax)
        return eax & ~0xFFu;
    uint32_t w = m32(u + 0xDDC), stats = m32(w + 0x310);
    eax = gcall_at(0x00088363, 0x0005FE80, 4, {m32(u + 0xABC)}, regs().set(EAX, w).set(ECX, m32(u + 0xABC)).set(EBX, stats).set(ESI, u).set(EBP, ai));   /* CanAttack */
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    eax = m32(u + 0x574);
    if ((int32_t)eax > 0)
        return eax & ~0xFFu;
    float now = mf(0x002F689C);
    mf(L + 4) = now;
    eax = FnstswAx(eax, now, mf(ai + 0x17C));
    if (!((double)now > (double)mf(ai + 0x17C)))
        return eax & ~0xFFu;
    uint8_t fire;
    {
        GuestPush f{g_edi};                                    /* push edi */
        m32(ai + 0x18C) = 0;
        gcall_at(0x000883A8, 0x000D89E0, 0, {}, regs().set(ESI, u).set(EDI, L + 0xC).set(EBX, stats).set(EBP, ai));   /* GetCenterPos */
        uint32_t h = m32(m32(ai + 0xC) + 0x18);
        const uint32_t fd = L + 0x18;
        m16(fd) = (uint16_t)h;
        m32(fd + 8) = h;
        m32(fd + 4) = 0x20002E;
        m32(fd + 0xC) = 0;
        eax = gcall_at(0x000883EF, 0x000DD2B0, 20, {ai + 0x188, L + 0xC, m32(stats + 0xF8), 0x0002FAA0, fd},
                    regs().set(EDI, m32(0x002CC2F8)).set(EBX, stats).set(ESI, u).set(EBP, ai));   /* GSectionMgr::GetHandles */
        fire = (int32_t)m32(ai + 0x18C) >= (int32_t)m32(ai + 0x164);
    }
    double wait;
    if (!fire) {
        wait = mf(ai + 0x170);
    } else {
        gcall_at(0x0008840D, 0x000884E0, 4, {ai}, regs().set(EBX, (g_ebx & ~0xFFu) | 1).set(ESI, u).set(EBP, ai));
        m8(ai + 0x80) = 0;
        if (--*(int32_t *)XBOX_PTR(ai + 0x184) == 0) {
            mf(L + 8) = (float)((double)mf(ai + 0x180) - mf(L + 4));
            eax = FnstswAx(eax, mf(ai + 0x170), mf(L + 8));
            wait = mf(ai + 0x170) < mf(L + 8) ? mf(L + 8) : mf(ai + 0x170);
        } else {
            eax = FnstswAx(eax, mf(ai + 0x170), mf(ai + 0x174));
            wait = mf(ai + 0x170) < mf(ai + 0x174) ? mf(ai + 0x174) : mf(ai + 0x170);
        }
    }
    mf(ai + 0x17C) = (float)(wait + mf(L + 4));
    return (eax & ~0xFFu) | fire;
}

/* 0x00088A50  a trophy (ebx) taken from a unit (eax): its body resource
 * (slot 60's out, +0x308) and head render (+0x318: the trophy's render at
 * +0x70 reattached and put on the render list at 0x304DF0 when not on it,
 * +0xF0, +0xF4); its owner (+0xB8), its value and when it decays (the
 * unit's +0x2D0, now + +0x2D4); its kind (+0x310..+0x324: from flags +0x8AC,
 * +0x8B0, else the unit's class); and a copy of the unit's attachment
 * records flagged 0x20 (0x5C bytes each, the last marked 0x20000000) as its
 * own (+0x358, +0x98). Returns eax as left. */
uint32_t PredatorTrophy_Init(uint32_t u, uint32_t t)
{
    GuestPush saves{g_ecx, g_ebp, g_esi, g_edi};               /* push ecx: a local */
    const uint32_t local = saves.va(0xC);
    uint32_t eax = vcall(u, 0xF0 / 4, 4, {local}, regs().set(EAX, m32(u)).set(EBX, t).set(EDI, u));
    m32(t + 0x308) = m32(local);
    uint32_t head = m32(u + 0x318);
    if (head) {
        uint32_t r = t + 0x70;
        gcall(0x000DAA20, 0, {}, regs().set(EAX, r).set(ESI, r).set(EBX, t).set(EDI, u).set(EBP, head));   /* CRender::Unlink */
        eax = gcall_at(0x00088A8B, 0x000DAAF0, 8, {head, 0}, regs().set(ESI, r).set(EBX, t).set(EDI, u).set(EBP, head));   /* CRender::Attach */
        if (m8(r + 0x44) & 1)
            gcall(0x000DAA20, 0, {}, regs().set(EAX, r).set(ESI, r).set(EBX, t).set(EDI, u).set(EBP, head));
        eax = m32(r + 4);
        if (!eax && !m32(r)) {
            m32(r + 4) = m32(0x00304DF4);
            eax = m32(0x00304DF4);
            if (eax)
                m32(m32(r + 4)) = r;
            m32(r) = 0x00304DF0;
            m32(0x00304DF4) = r;
        }
        m32(t + 0xF4) = head;
        m32(t + 0xF0) = head;
    }
    m32(t + 0xB8) = m32(t + 0x18);
    m32(t + 0x354) = m32(u + 0x2D0);
    mf(t + 0x350) = (float)((double)mf(u + 0x2D4) + mf(0x002F689C));
    eax = m32(u + 0x8AC);
    if (eax) {
        m32(t + 0x320) = 1;
        return eax;
    }
    eax = m32(u + 0x8B0);
    if (eax) {
        m32(t + 0x324) = 1;
        return eax;
    }
    if ((eax = DynCast(u, 0x002821F4, 0x002827B4)) != 0) {
        if ((eax = DynCast(u, 0x002821F4, 0x002827D0)) != 0)
            m32(t + 0x31C) = 1;
        else
            m32(t + 0x314) = 1;
    } else if ((eax = DynCast(u, 0x002821F4, 0x002821C4)) != 0) {
        m32(t + 0x318) = 1;
    } else if ((eax = DynCast(u, 0x002821F4, 0x00282C84)) != 0) {
        m32(t + 0x310) = 1;
    }
    uint32_t recs = m32(u + 0x98);
    if (!recs)
        return eax;
    uint32_t f = recs + 8;
    int32_t n = 0;
    for (uint32_t c = f;; c += 0x5C) {
        eax = m32(c);
        if (eax & 0x20)
            n++;
        if (eax & 0x20000000)
            break;
    }
    if (n <= 0)
        return eax;
    uint32_t size = (uint32_t)n * 0x5C;
    uint32_t buf = gcall_at(0x00088BF5, 0x00014000, 0, {}, regs().set(EAX, size).set(ESI, size).set(EDI, f).set(EBX, t).set(EBP, head));   /* operator new */
    uint32_t o = buf;
    for (uint32_t c = f;; c += 0x5C) {
        if (m8(c) & 0x20) {
            m32(o) = m32(c - 8);
            m32(o + 4) = 0;
            m32(o + 0x40) = m32(c + 0x38);
            m32(o + 8) = 0x20;
            o += 0x5C;
        }
        if (m32(c) & 0x20000000)
            break;
    }
    m32(buf + size - 0x54) |= 0x20000000;
    m32(t + 0x358) = buf;
    m32(t + 0x98) = buf;
    return o;
}

/* 0x00084020  GPredator::GetDwimIndex(list, out): the first object of the
 * list (out = it) that the predator would act on: 3 take a trophy (a dying
 * unit its player killed, of another player, with a skeleton, unclaimed,
 * with something left (slot 60's out > 0), filter mode 0x52) or pick up
 * its player's GSkull or any GSpecialPredatorItem; 4 visit a GSkullKeeper
 * (filter 0xC0019) when it carries a special bib. Else GUnit's. The filter
 * data (this player and handle, the unit's +0xA0) and the list's count
 * live in the frame; the original reuses out's slot for the handle. */
uint32_t GPredator_GetDwimIndex(uint32_t self, uint32_t args)
{
    GuestFrame frame(0x18);
    GuestPush saves{g_ebx, g_ebp};                             /* push ebx, ebp */
    const uint32_t E = args;                                   /* the return address's slot */
    uint32_t list = m32(E + 4);
    uint32_t me = m32(self + 0x18);
    const uint32_t fd = E - 0x10;
    m16(fd) = (uint16_t)me;
    m32(fd + 8) = me;
    int32_t n = (int32_t)m32(list + 4);
    GuestPush e{g_esi, g_edi};                                 /* push esi, edi */
    uint32_t out = m32(E + 8);
    m32(E - 0x14) = (uint32_t)n;
    m32(fd + 4) = 0;
    m32(fd + 0xC) = (uint32_t)(int32_t)(int16_t)m16(self + 0xA0);
    for (int32_t i = 0; i < (int32_t)m32(E - 0x14); i++) {
        int32_t last = (int32_t)m32(list + 4) - 1;
        uint32_t h = m32((i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC);
        m32(out) = h;
        m32(fd + 4) = 0x52;
        if ((uint8_t)gcall(0x0002FAA0, 4, {h}, regs().set(ECX, fd).set(EBX, (uint32_t)i).set(EBP, self).set(EDI, out))) {
            uint32_t hh = m32(out);
            m32(E + 8) = hh;
            uint32_t u = DynCast(ObjAt(hh), 0x0027E09C, 0x002821F4);
            if (u) {
                uint32_t r = vcall(u, 0xF0 / 4, 4, {E - 0x18}, regs().set(EAX, m32(u)).set(EBX, (uint32_t)i).set(EBP, self).set(ESI, u).set(EDI, out));
                if (m8(u + 0x26D) && m16(u + 0x24C) == (uint16_t)m32(self + 0x18) && m16(u + 0x18) != (uint16_t)m32(self + 0x18) &&
                    r && m32(m32(r)) && !m8(u + 0x271) && (double)mf(E - 0x18) > 0.0)
                    return 3;
            }
        }
        uint32_t hh = m32(out);
        uint32_t o = ObjAt(hh);
        m32(E + 8) = hh;
        if (o) {
            if (m16(o + 0x18) == (uint16_t)m32(self + 0x18) &&
                (uint8_t)vcall(o, 7, 4, {Crc32(0x0023562C)}, regs().set(EDX, m32(o)).set(EBX, (uint32_t)i).set(EBP, self).set(ESI, o).set(EDI, out)))   /* GSkull */
                return 3;
            if ((uint8_t)vcall(o, 7, 4, {Crc32(0x00235634)}, regs().set(EDX, m32(o)).set(EBX, (uint32_t)i).set(EBP, self).set(ESI, o).set(EDI, out)))   /* GSpecialPredatorItem */
                return 3;
        }
        m32(fd + 4) = 0xC0019;
        if ((uint8_t)gcall(0x0002FAA0, 4, {m32(out)}, regs().set(ECX, fd).set(EBX, (uint32_t)i).set(EBP, self).set(EDI, out))) {
            uint32_t h3 = m32(out);
            uint32_t ci = m32(ObjAt(h3) + 0x24);
            m32(E + 8) = h3;
            uint32_t key = ci ? m32(ci) : 0;
            if (key == Crc32(0x00251968) && P(self)->hSpecialBIB.h)   /* GSkullKeeper */
                return 4;
        }
    }
    return gcall(0x00031BB0, 8, {list, out}, regs().set(ECX, self).set(EBP, self).set(EDI, out));   /* GUnit::GetDwimIndex */
}

/* ---- GTaskPredatorRogue: a predator on the loose ---------------------- */

/* 0x000183E0  GTaskPredatorRogue::CheckHealth: state 4 (flee) when its
 * health (+0x78) is under 80% of the maximum (+0x7C); state 1 (go home)
 * when the battery is under 30%. Returns eax as fnstsw leaves it. */
uint32_t GTaskPredatorRogue_CheckHealth(uint32_t t)
{
    GuestPush saves{g_esi};                                    /* push esi */
    if ((double)mf(t + 0x7C) * mf(0x00251F58) > (double)mf(t + 0x78))
        m32(t + 0x70) = 4;
    uint32_t p = DynCast(m32(t + 0x74), 0x002821F4, 0x00282C84);
    double low = (double)mf(p + 0xD74) * mf(0x00251F54), b = mf(p + 0xD78);
    uint32_t eax = FnstswAx(p, low, b);
    if (low > b)
        m32(t + 0x70) = 1;
    return eax;
}

/* 0x00018440  GTaskPredatorRogue::GoHeal: unless already healing (anim
 * 0x2D), the unit is told to heal (0x44, kind 5, flag +0xD) and to stop
 * (0x76). */
uint32_t GTaskPredatorRogue_GoHeal(uint32_t t)
{
    GuestFrame frame(0x1C);
    GuestPush saves{g_esi};                                    /* push esi */
    const uint32_t L = saves.va(0);
    uint32_t u = m32(t + 0x74);
    if (m32(u + 0x1A0) == 0x2D)
        return u;
    m32(L + 0x10) = 0x44;
    m8(L + 0x18) = 5;
    m32(L + 0x14) = 0;
    m8(L + 0x1D) = 1;
    gcall(0x00032AA0, 4, {L + 0x10}, regs().set(EAX, u).set(ECX, L + 0x10).set(ESI, t));   /* GUnit::SendMessage */
    m32(L + 4) = 0x76;
    m8(L + 0xC) = 5;
    m32(L + 8) = 0;
    return gcall(0x00032AA0, 4, {L + 4}, regs().set(EAX, m32(t + 0x74)).set(EDX, L + 4).set(ESI, t));
}

/* 0x000184B0  GTaskPredatorRogue::GoHome: with a home (the AI player's
 * +0x48, its object at +4) the predator is not already bound for and not
 * fighting: out of 3 units of it, it moves there (to 2.5) and cloaks; at
 * home it uncloaks. */
uint32_t GTaskPredatorRogue_GoHome(uint32_t t)
{
    GuestFrame frame(0x40);
    GuestPush saves{g_ebp};                                    /* push ebp */
    uint32_t home = m32(m32(t + 0x50) + 0x48);
    if (!home)
        return home;
    GuestPush e{g_esi, g_edi};                                 /* push esi, edi */
    const uint32_t L = e.va(0);
    uint32_t o = m32(home + 4), u = m32(t + 0x74);
    if (m32(u + 0x4A0) == m32(o + 0x18))
        return u;
    if (m32(u + 0xDC))
        return u;
    uint8_t on;
    uint32_t r = gcall_at(0x000184F8, 0x000D8D40, 8, {u, 0x40400000}, regs().set(EAX, 0).set(ESI, 0).set(EDI, o).set(EBP, t));   /* IsInRangeWithFatness 3 */
    if (!(uint8_t)r) {
        uint32_t h = m32(m32(m32(t + 0x50) + 0x48) + 4);
        gcall_at(0x00018517, 0x00014070, 4, {m32(h + 0x18)}, regs().set(EAX, L + 0x1C).set(ECX, 0x00206A88).set(EDI, o).set(EBP, t));   /* the move message */
        m32(L + 0x44) = 0x40200000;                            /* 2.5 */
        gcall_at(0x0001852C, 0x00032AA0, 4, {L + 0x1C}, regs().set(EAX, m32(t + 0x74)).set(ECX, L + 0x1C).set(EDI, o).set(EBP, t));
        u = m32(t + 0x74);
        if (m32(u + 0xBD8))
            return m32(u + 0xBD8);
        on = 1;
    } else {
        u = m32(t + 0x74);
        if (!m32(u + 0xBD8))
            return 0;
        on = 0;
    }
    m8(L + 0x18) = on;
    m32(L + 0x10) = 0;
    m8(L + 0x14) = 5;
    m32(L + 0xC) = 0x65;
    return gcall_at(0x00018570, 0x000191E0, 0, {}, regs().set(EDI, L + 0xC).set(ESI, u).set(EBP, t));   /* send it: cloak (on) */
}

/* 0x00018580  GTaskPredatorRogue::GoAttack: cloak first (0x65, on), then
 * the task's attack. */
uint32_t GTaskPredatorRogue_GoAttack(uint32_t t)
{
    GuestFrame frame(0x10);
    GuestPush saves{g_esi, g_edi};                             /* push esi, edi */
    const uint32_t L = saves.va(0);
    uint32_t u = m32(t + 0x74);
    if (!m32(u + 0xBD8)) {
        m32(L + 8) = 0x65;
        m8(L + 0x10) = 5;
        m32(L + 0xC) = 0;
        m8(L + 0x14) = 1;
        if ((uint8_t)vcall(u, 14, 4, {L + 8}, regs().set(EAX, m32(u)).set(ESI, u).set(EDI, t)))
            vcall(u, 15, 4, {L + 8}, regs().set(EDX, m32(u)).set(ESI, u).set(EDI, t));
    }
    return gcall_at(0x000185D1, 0x0001E2A0, 0, {}, regs().set(ECX, t).set(ESI, u).set(EDI, t));
}

/* 0x000185E0  GTaskPredator::Register(player, task): the AI player (+0x50,
 * as a 0x284C2C at +0x70), the task (+0x3C) and its handle (+0x54). */
uint32_t GTaskPredator_Register(uint32_t t, uint32_t player, uint32_t task)
{
    GuestPush saves{g_esi};                                    /* push esi */
    m32(t + 0x50) = player;
    m32(t + 0x3C) = task;
    m32(t + 0x54) = m32(task + 0x18);
    uint32_t r = gcall(RTDynamicCast, 0, {player, 0, 0x00284C88, 0x00284C2C, 0}, regs().set(ECX, m32(task + 0x18)).set(ESI, t));
    m32(t + 0x70) = r;
    return r;
}

/* ---- GTaskPredatorHunt ------------------------------------------------- */

/* 0x000188C0  GTaskPredatorHunt::AttackTarget(attacker, target, eval): a
 * hunter of class 0x282384 not hidden (+0x270) attacks from range: told
 * to attack the target's position (0x6007C, kind 5; its attack range less
 * both radii, plus 2; 3 when that is not positive), its squad told 0x24
 * (kind 8) and 0x60030 (the target and position). Other hunters cloak
 * first (the task's message at +0x70, on) and attack as the base task
 * does (0x1C380). */
uint32_t GTaskPredatorHunt_AttackTarget(uint32_t task, uint32_t args)
{
    GuestFrame frame(0x68);
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};               /* push ebx, ebp, esi, edi */
    const uint32_t L = saves.va(0);
    uint32_t a = m32(args + 4), tg = m32(args + 8), ev = m32(args + 0xC);
    uint32_t x = DynCast(m32(a + 4), 0x002821F4, 0x00282384);
    if (x && !m8(m32(a + 4) + 0x270)) {
        uint32_t tpos = vcall(m32(tg + 4), VS_GetPos, 0, {}, regs().set(EDX, m32(m32(tg + 4))).set(EBX, 0).set(ESI, a).set(EDI, tg).set(EBP, task));
        uint32_t px = m32(tpos), py = m32(tpos + 4), pz = m32(tpos + 8);
        m32(L + 0x5C) = py;
        m32(L + 0x60) = pz;
        m32(L + 0x24) = pz;
        m32(L + 0x20) = py;
        uint32_t u = m32(a + 4);
        const uint32_t M = L + 0x48;
        m32(M) = 0x6007C;
        m8(M + 8) = 5;
        m32(M + 4) = 0;
        m32(M + 0x10) = px;
        m32(M + 0xC) = 0;
        m32(M + 0x1C) = 0;
        m32(M + 0x20) = 0;
        m32(M + 0x28) = 0;
        m8(M + 0x24) = 0;
        m8(M + 0x2C) = 0;
        m32(args + 8) = m32(u + 0xD8);                         /* the radii, in the argument slots */
        m32(args + 4) = m32(m32(tg + 4) + 0xD8);
        vcall(u, 0xC8 / 4, 4, {0}, regs().set(EAX, m32(u)).set(EBX, 0).set(ESI, a).set(EDI, tg).set(EBP, px).set(EDX, m32(args + 4)));   /* attack range: st0 */
        double v = fpop() - mf(args + 8) - mf(args + 4) + mf(0x00251F34);
        mf(M + 0x28) = (float)v;
        if (!(v > 0.0))
            m32(M + 0x28) = 0x40400000;                        /* 3 */
        gcall_at(0x000189B5, 0x00032AA0, 4, {M}, regs().set(EAX, m32(a + 4)).set(ECX, M).set(EBX, 0).set(ESI, a).set(EDI, tg).set(EBP, px));   /* GUnit::SendMessage */
        uint32_t sq = m32(m32(a + 4) + 0x29C);
        m32(L + 0x10) = 0x24;
        m8(L + 0x18) = 8;
        m32(L + 0x14) = 0;
        if (sq)
            gcall(0x00079400, 4, {L + 0x10}, regs().set(EAX, sq + 0x58).set(EDX, L + 0x10).set(EBX, 0).set(ESI, a).set(EDI, tg).set(EBP, px));
        uint32_t h = m32(m32(tg + 4) + 0x18);
        u = m32(a + 4);
        m32(L + 0x34) = h;
        sq = m32(u + 0x29C);
        m32(L + 0x28) = 0x60030;
        m8(L + 0x30) = 5;
        m32(L + 0x2C) = 0;
        m32(L + 0x38) = px;
        m32(L + 0x3C) = m32(L + 0x20);
        m32(L + 0x40) = m32(L + 0x24);
        m8(L + 0x44) = 0;
        if (!sq)
            return sq;
        return gcall(0x00079400, 4, {L + 0x28}, regs().set(EAX, sq + 0x58).set(ECX, L + 0x28).set(EBX, 0).set(ESI, u).set(EDI, tg).set(EBP, px));
    }
    uint32_t u = m32(a + 4);
    if (!m32(u + 0xBD8)) {
        m8(task + 0x7C) = 1;
        if ((uint8_t)vcall(u, 14, 4, {task + 0x70}, regs().set(EAX, m32(u)).set(EBX, task + 0x70).set(ESI, a).set(EDI, u).set(EBP, task)))
            vcall(u, 15, 4, {task + 0x70}, regs().set(EDX, m32(u)).set(EBX, task + 0x70).set(ESI, a).set(EDI, u).set(EBP, task));
    }
    return gcall_at(0x00018A78, 0x0001C380, 12, {a, tg, ev}, regs().set(ECX, task).set(ESI, a).set(EBP, task));   /* GTaskAttack::AttackTarget */
}

/* 0x00018A90  GTaskPredatorHunt::DoNoTargetActivities(list): every 30 s
 * (+0x80 against the task's clock +0x48) each hunter uncloaks (the task's
 * message at +0x70, off) and its squad gathers on it (0x7A, kind 8, 7
 * units). */
uint32_t GTaskPredatorHunt_DoNoTargetActivities(uint32_t task, uint32_t list)
{
    GuestFrame frame(0x2C);
    GuestPush saves{g_ebp};                                    /* push ebp */
    m32(saves.va(4)) = task;                                   /* the frame's first word keeps the task */
    if ((double)mf(task + 0x80) > (double)mf(task + 0x48))
        return FnstswAx(g_eax, mf(task + 0x80), mf(task + 0x48));
    GuestPush e{g_ebx, g_edi};                                 /* push ebx, edi */
    const uint32_t L = e.va(0);
    mf(task + 0x80) = (float)((double)mf(task + 0x48) + mf(0x002520B0));
    const uint32_t M = L + 0x10;
    m32(L + 0x2C) = m32(0x00304EDC);
    m32(M) = 0x7A;
    m8(M + 8) = 8;
    m32(M + 4) = 0;
    m32(M + 0x18) = 0x40E00000;                                /* 7 */
    m32(L + 0x30) = m32(0x00304EE0);
    m32(L + 0x34) = m32(0x00304EE4);
    int32_t n = (int32_t)m32(list + 4);
    uint32_t eax = (uint32_t)n;
    if (n <= 0)
        return eax;
    GuestPush f{g_esi};                                        /* push esi */
    for (int32_t i = 0; i < (int32_t)m32(list + 4); i++) {
        int32_t last = (int32_t)m32(list + 4) - 1;
        uint32_t u = m32(m32((i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC) + 4);
        if (m32(u + 0xBD8)) {
            m8(task + 0x7C) = 0;
            if ((uint8_t)vcall(u, 14, 4, {task + 0x70}, regs().set(EDX, m32(u)).set(EBX, list).set(ESI, u).set(EDI, (uint32_t)i).set(EBP, task + 0x70)))
                vcall(u, 15, 4, {task + 0x70}, regs().set(EAX, m32(u)).set(EBX, list).set(ESI, u).set(EDI, (uint32_t)i).set(EBP, task + 0x70));
        }
        uint32_t pos = vcall(u, VS_GetPos, 0, {}, regs().set(EDX, m32(u)).set(EBX, list).set(ESI, u).set(EDI, (uint32_t)i).set(EBP, task));
        m32(M + 0xC) = m32(pos);
        m32(M + 0x10) = m32(pos + 4);
        m32(M + 0x14) = m32(pos + 8);
        gcall_at(0x00018B6B, 0x00032AA0, 4, {M}, regs().set(EAX, u).set(ECX, M).set(EBX, list).set(ESI, u).set(EDI, (uint32_t)i).set(EBP, task));
        eax = m32(list + 4);
    }
    return eax;
}

/* 0x000190C0  GTaskPredDefensePoints::SetGuard(unit entry, point): a
 * predator (class key *0x306E84) is cloaked or uncloaked by its squad
 * (0x24, kind 8); with a point the unit guards a random spot of it
 * (0x60039, kind 5): a hidden predator through its squad after the squad
 * message to itself, others directly. The class test's byte lands in the
 * entry argument's slot. */
uint32_t GTaskPredDefensePoints_SetGuard(uint32_t args)
{
    GuestFrame frame(0x3C);
    GuestPush saves{g_ebx, g_esi, g_edi};                      /* push ebx, esi, edi */
    const uint32_t L = saves.va(0);
    uint32_t ent = m32(args + 4), dp = m32(args + 8);
    const uint32_t A = L + 0xC, B = L + 0x18;
    m32(A) = 0x24;
    m8(A + 8) = 8;
    m32(A + 4) = 0;
    uint32_t u = m32(ent + 4);
    uint32_t r = vcall(u, 7, 4, {m32(0x00306E84)}, regs().set(EAX, m32(u)).set(EDX, m32(0x00306E84)).set(EBX, 0).set(EDI, ent));
    m8(args + 4) = (uint8_t)r;
    bool pred = (uint8_t)r;
    if (!dp) {
        if (!pred || m8(m32(ent + 4) + 0x270))
            return r;
        return gcall(0x00032AA0, 4, {A}, regs().set(EAX, m32(ent + 4)).set(ECX, A).set(EBX, 0).set(ESI, dp).set(EDI, ent));
    }
    uint32_t pos = gcall_at(0x00019127, 0x00019DA0, 0, {}, regs().set(ESI, dp).set(EBX, 0).set(EDI, ent));   /* a random spot of the point */
    m32(B) = 0x60039;
    m8(B + 8) = 5;
    m32(B + 4) = 0;
    m32(B + 0x10) = m32(pos);
    m32(B + 0x14) = m32(pos + 4);
    m32(B + 0x18) = m32(pos + 8);
    m32(B + 0xC) = 0;
    m32(B + 0x1C) = 0;
    m32(B + 0x20) = 0;
    m32(B + 0x28) = 0;
    m8(B + 0x24) = 0;
    m8(B + 0x2C) = 0;
    uint32_t eax;
    if (pred && m8(m32(ent + 4) + 0x270)) {
        gcall(0x00032AA0, 4, {A}, regs().set(EAX, m32(ent + 4)).set(ECX, A).set(EBX, 0).set(ESI, dp).set(EDI, ent));
        eax = m32(m32(ent + 4) + 0x29C);
        if (eax)
            eax = gcall(0x00079400, 4, {B}, regs().set(EAX, eax + 0x58).set(EDX, B).set(EBX, 0).set(ESI, dp).set(EDI, ent));
    } else {
        eax = gcall(0x00032AA0, 4, {B}, regs().set(EAX, m32(ent + 4)).set(ECX, B).set(EBX, 0).set(ESI, dp).set(EDI, ent));
    }
    if (!pred)
        return eax;
    u = m32(ent + 4);
    eax = m32(u + 0x29C);
    if (!eax)
        return eax;
    return gcall(0x00079400, 4, {A}, regs().set(EAX, eax + 0x58).set(ECX, A).set(EBX, 0).set(ESI, dp).set(EDI, u));
}

/* 0x00018D00  GTaskCollectSkulls::ProcessTask: every 20 s (+0x78 against
 * the task's clock +0x48), with a home (the AI player's +0x48), the task
 * looks at the next player (+0x74: 1..4, then 9, skipping its own) and its
 * unit list (+0x4E4): when a skull carrier is there (0x1A9A0, flags
 * 0x13801, near home) the task's idle predators whose wait (+0) has run out
 * gather on it (0x7A, kind 8, 7 units); otherwise, unless the player is
 * done (+0x4E0) or is player 1, a target of flags 0x22901 gets the task's
 * predators cloaked, moving to it (3 units) and their squads told (the
 * 0x17E00 message). Returns st0: -1 without a home, else 1. */
uint32_t GTaskCollectSkulls_ProcessTask(uint32_t t, double &result)
{
    GuestFrame frame(0x6C);
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};               /* push ebx, ebp, esi, edi */
    const uint32_t L = saves.va(0);
    result = mf(0x00207074);                                   /* 1 */
    uint32_t eax = FnstswAx(g_eax, mf(t + 0x78), mf(t + 0x48));
    if ((double)mf(t + 0x78) > (double)mf(t + 0x48))
        return eax;
    mf(t + 0x78) = (float)((double)mf(t + 0x48) + mf(0x002520B8));   /* 20 s */
    uint32_t aip = m32(t + 0x50);
    eax = m32(aip + 0x48);
    if (!eax) {
        result = mf(0x00207070);                               /* -1 */
        return eax;
    }
    if (m32(t + 0x74) == (m32(t + 0x18) & 0xFFFF))
        m32(t + 0x74)++;
    if ((int32_t)m32(t + 0x74) > 9)
        m32(t + 0x74) = 1;
    if ((int32_t)m32(t + 0x74) > 4)
        m32(t + 0x74) = 9;
    auto nextPlayer = [&]() { m32(t + 0x74)++; };
    uint16_t idx = m16(t + 0x74);
    if (idx >= 0x20) {
        nextPlayer();
        return idx;
    }
    uint32_t pm = m32(m32(0x002F6AE4) + 4 * idx + 0x74);
    if (!pm) {
        nextPlayer();
        return pm;
    }
    uint32_t list = m32(pm + 0x4E4);
    if (!list) {
        nextPlayer();
        return list;
    }
    uint32_t home = m32(m32(aip + 0x48) + 4);
    uint32_t hp = vcall(home, VS_GetPos, 0, {}, regs().set(EAX, m32(home)).set(EBX, t).set(EBP, pm).set(ESI, list));
    m32(L + 0x14) = m32(hp);
    m32(L + 0x1C) = m32(hp + 8);
    m32(L + 0x18) = m32(hp + 4);
    auto next = [&](uint32_t esi, uint32_t edi, uint32_t ebp) {
        return gcall(0x0001A940, 4, {1}, regs().set(EAX, t).set(EBX, t).set(ESI, esi).set(EDI, edi).set(EBP, ebp));   /* the task's next unit */
    };
    uint32_t found = gcall(0x0001A9A0, 12, {t, 0, 0}, regs().set(EAX, 0x13801).set(ECX, list).set(EDI, L + 0x14).set(EBX, t).set(EBP, pm).set(ESI, list));
    if (found) {
        uint32_t e = next(list, found, pm);
        const uint32_t M = L + 0x24;
        m32(M) = 0x7A;
        m8(M + 8) = 8;
        m32(M + 4) = 0;
        uint32_t tu = m32(found + 4);
        uint32_t tp = vcall(tu, VS_GetPos, 0, {}, regs().set(EDX, m32(tu)).set(EBX, t).set(EBP, pm).set(ESI, e).set(EDI, found));
        m32(M + 0xC) = m32(tp);
        m32(M + 0x10) = m32(tp + 4);
        m32(M + 0x14) = m32(tp + 8);
        m32(M + 0x18) = 0x40E00000;                            /* 7 */
        m32(M + 0x1C) = m32(0x00304EDC);
        m32(M + 0x20) = m32(0x00304EE0);
        m32(M + 0x24) = m32(0x00304EE4);
        eax = m32(0x00304EE4);
        uint32_t first = 0;
        for (uint32_t esi = e; esi && esi != first; esi = e) {
            if (!first)
                first = esi;
            uint32_t u = m32(esi + 4);
            if ((uint8_t)gcall_at(0x00018E5C, 0x00033220, 4, {u}, regs().set(EAX, eax).set(EBX, t).set(EBP, u).set(ESI, esi).set(EDI, first))) {   /* DoingNothing */
                double w = mf(esi);
                if (w < (double)mf(0x002F689C) && !(w < 0.0))
                    gcall(0x00032AA0, 4, {M}, regs().set(EAX, u).set(ECX, M).set(EBX, t).set(EBP, u).set(ESI, esi).set(EDI, first));   /* GUnit::SendMessage */
            }
            e = next(esi, first, u);
            eax = e;
        }
        return eax;
    }
    if (m32(pm + 0x4E0) || m32(t + 0x74) == 1) {
        nextPlayer();
        return m32(pm + 0x4E0);
    }
    uint32_t tg = gcall(0x0001A9A0, 12, {t, 0, 0}, regs().set(EAX, 0x22901).set(ECX, list).set(EDI, L + 0x14).set(EBX, t).set(EBP, pm).set(ESI, list));
    if (!tg) {
        nextPlayer();
        return tg;
    }
    uint32_t tu = m32(tg + 4);
    uint32_t tp = vcall(tu, VS_GetPos, 0, {}, regs().set(EDX, m32(tu)).set(EBX, t).set(EBP, pm).set(ESI, tg));
    gcall_at(0x00018EFA, 0x00014200, 4, {0}, regs().set(EAX, L + 0x4C).set(ECX, tp).set(EBX, t).set(EBP, pm).set(ESI, tg));   /* the move message (to 0) */
    m32(L + 0x74) = 0x40400000;                                /* 3 */
    m32(L + 0x14) = 0x65;
    m8(L + 0x1C) = 5;
    m32(L + 0x18) = 0;
    m8(L + 0x20) = 1;
    gcall_at(0x00018F31, 0x00017E00, 4, {m32(m32(tg + 4) + 0x18)}, regs().set(EAX, L + 0x24).set(ECX, 0x00206A88).set(EBX, t).set(EBP, pm).set(ESI, tg));   /* the squad's message */
    m32(L + 0x10) = 0;
    uint32_t e = next(0, L + 0x14, pm);
    eax = e;
    while (e) {
        uint32_t first = m32(L + 0x10);
        if (first == e)
            break;
        if (!first)
            m32(L + 0x10) = e;
        uint32_t ok = gcall_at(0x00018F63, 0x00031FF0, 0, {}, regs().set(ESI, e).set(EBX, t).set(EBP, e).set(EDI, L + 0x14));
        if ((uint8_t)ok) {
            uint32_t u = m32(e + 4);
            gcall_at(0x00018F73, 0x000191E0, 0, {}, regs().set(ESI, u).set(EDI, L + 0x14).set(EBX, t).set(EBP, e));   /* cloak */
            gcall(0x00032AA0, 4, {L + 0x4C}, regs().set(EAX, m32(e + 4)).set(ECX, L + 0x4C).set(EBX, t).set(EBP, e).set(ESI, u).set(EDI, L + 0x14));
            uint32_t sq = m32(m32(e + 4) + 0x29C);
            if (sq)
                gcall_at(0x00018F9A, 0x00079400, 4, {L + 0x24}, regs().set(EAX, sq + 0x58).set(EDX, L + 0x24).set(EBX, t).set(EBP, m32(e + 4)).set(ESI, u).set(EDI, L + 0x14));
        }
        e = next(e, L + 0x14, e);
        eax = e;
    }
    return eax;
}

/* 0x00083880  GPredator::AnimTriggered(anim): GUnit's, then the events
 * the animation's flags (+0x1C4) ask for:
 *  0x800 at the medikit animation (0x2D): the battery pays to cure, each
 *  if affordable at the battery as it was: bleeding (a bleed effect,
 *  +0x864), virulence (slot 64), cysts (+0x558); then heals what is
 *  missing (MaxHealth less Health less slot 36's st0), at most the battery,
 *  cures radiation (+0x5C4 points at RadiationPoint each, as far as the
 *  battery goes) and permanent damage (+0x104 at PermDamagePoint each);
 *  anything done lights the heal glow (+0xC24 = 1); the medikit sound.
 *  0x4 deposits the special bib: with the skull keeper (+0xDB0, a
 *  0x282598) the bib is attached to it ("Attach_Skull") and the player
 *  manager told (slot 20); without, it is dropped beside the predator.
 *  0x2 takes the trophy (+0x254): from a claimable unit it is cut
 *  (0x88A50), the unit's trophy flags and decay set, its visualisation
 *  object destroyed and the unit told 0x4B; the trophy is attached to the
 *  predator's hand and carried (+0x250), kept as the special bib when it
 *  is one (+0x324), else handed to the player manager.
 *  0x10 picks up a special item (+0x254) the same way.
 *  At the end of the pick-up animations (sign bit; 0x31, 0x1A) what is
 *  carried is stored; at 0x32 the keeper visit ends.
 * A failed pick-up plays anim 1 and drops the carry state (0x3BFC0). */
uint32_t GPredator_AnimTriggeredBody(uint32_t self, uint32_t args)
{
    GuestFrame frame(0x40);
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};               /* push ebx, ebp, esi, edi */
    const uint32_t L = saves.va(0);
    GPredator *p = P(self);
    uint32_t anim = m32(args + 4);
    uint32_t eax = gcall_at(0x00083893, 0x0003A9C0, 4, {anim}, regs().set(ECX, self).set(ESI, anim).set(EBP, self));   /* GUnit::AnimTriggered */
    uint32_t flags = m32(self + 0x1C4);
    auto useBattery = [&](uint32_t amount, bool viaEax) {
        return vcall(self, 0x27C / 4, 4, {amount}, viaEax ? regs().set(EAX, m32(self)).set(EBP, self) : regs().set(EDX, m32(self)).set(EBP, self));
    };
    auto failPickUp = [&]() {
        gcall_at(0x00083FE8, 0x000D99F0, 20, {1, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBP, self));   /* ApplyAnim(1) */
        return gcall(0x0003BFC0, 0, {}, regs().set(ESI, self).set(EBP, self));
    };
    if ((flags & 0x800) && anim == 0x2D) {
        m32(L + 0x14) = m32(self + 0x104);
        mf(L + 0x18) = (float)((double)mf(self + 0x100) - mf(L + 0x14));
        vcall(self, 0x90 / 4, 0, {}, regs().set(EDX, m32(self)).set(EBP, self));
        mf(L + 0x18) = (float)((double)mf(L + 0x18) - fpop());
        m32(L + 0x10) = m32(self + 0xD78);                     /* the battery, as it was */
        uint32_t hb = m32(self + 0x864);
        m32(L + 0x1C) = hb;
        uint8_t did = 0;
        if (m32(0x00289E40 + 4 * (hb >> 16)) && !(mf(L + 0x10) < p->BatteryHealCost[0])) {
            useBattery(fbits(p->BatteryHealCost[0]), true);
            gcall_at(0x00083926, 0x00043440, 0, {}, regs().set(ESI, self).set(EBP, self));   /* stop the bleeding */
            did = 1;
        }
        if ((uint8_t)vcall(self, 0x100 / 4, 0, {}, regs().set(EDX, m32(self)).set(EBP, self)) && !(mf(L + 0x10) < p->BatteryHealCost[1])) {
            useBattery(fbits(p->BatteryHealCost[1]), true);
            gcall_at(0x00083961, 0x00045C10, 0, {}, regs().set(ESI, self).set(EBP, self));   /* the virulence */
            did = 1;
        }
        if (mf(self + 0x558) > 0.0f && !(mf(L + 0x10) < p->BatteryHealCost[2])) {
            useBattery(fbits(p->BatteryHealCost[2]), false);
            gcall_at(0x000839A0, 0x000459E0, 0, {}, regs().set(ESI, self).set(EBP, self));   /* the cysts */
            did = 1;
        }
        if (mf(L + 0x18) > 0.0f) {
            uint32_t amt = mf(L + 0x10) > mf(L + 0x18) ? m32(L + 0x18) : m32(L + 0x10);
            m32(L + 0x1C) = amt;
            vcall(self, 0x94 / 4, 4, {amt}, regs().set(EDX, m32(self)).set(ESI, amt).set(EBP, self));   /* AddHealth */
            useBattery(amt, true);
        }
        double rad = mf(self + 0x5C4);
        if (rad > 0.0) {
            mf(L + 0x10) = p->BatteryAmount;
            mf(L + 0x18) = (float)(rad * p->BatteryHealCost[3]);
            uint32_t v = mf(L + 0x10) > mf(L + 0x18) ? m32(L + 0x18) : m32(L + 0x10);
            m32(L + 0x18) = v;
            mf(L + 0x1C) = (float)((double)mf(L + 0x18) / p->BatteryHealCost[3]);
            useBattery(v, false);
            gcall_at(0x00083A54, 0x00043DA0, 4, {m32(L + 0x1C)}, regs().set(ECX, self).set(EBP, self));   /* RemoveRadiationDamage */
            did = 1;
        }
        if (mf(L + 0x14) > 0.0f) {
            mf(L + 0x1C) = (float)((double)p->BatteryAmount / p->BatteryHealCost[4]);
            uint32_t v = mf(L + 0x1C) > mf(L + 0x14) ? m32(L + 0x14) : m32(L + 0x1C);
            m32(L + 0x18) = v;
            mf(L + 0x1C) = (float)((double)mf(L + 0x18) * p->BatteryHealCost[4]);
            mf(self + 0x104) = (float)((double)mf(self + 0x104) - mf(L + 0x18));
            vcall(self, 0x94 / 4, 4, {v}, regs().set(EAX, m32(self)).set(EBP, self));   /* AddHealth */
            useBattery(m32(L + 0x1C), false);
            did = 1;
        }
        if (did)
            m32(self + 0xC24) = m32(0x00206F5C);               /* the heal glow */
        uint32_t snd = Crc32(0x00235618);                      /* "PredatorUseMediKit" */
        uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)).set(ESI, snd).set(EBP, self));
        eax = vcall(self, 0x25C / 4, 4, {1}, regs().set(EDX, m32(self)).set(ESI, snd).set(EDI, pos).set(EBP, self));
        if ((uint8_t)eax)
            eax = gcall_at(0x00083B38, 0x000E1620, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, L + 0x1C).set(EDI, pos).set(EBP, self));
    }
    if (flags & 4) {
        uint32_t hb = p->hSpecialBIB.h;
        m32(L + 0x20) = hb;
        uint32_t bib = DynCast(ObjAt(hb), 0x0027E09C, 0x00282C6C);
        uint32_t hk = p->m_hSkullKeeper.h;
        m32(L + 0x20) = hk;
        uint32_t keeper = DynCast(ObjAt(hk), 0x0027E09C, 0x00282598);
        gcall(0x0003BFC0, 0, {}, regs().set(ESI, self).set(EBX, keeper).set(EDI, bib).set(EBP, self));
        gcall_at(0x00083BAC, 0x0003BF60, 0, {}, regs().set(ESI, self).set(EBX, keeper).set(EDI, bib).set(EBP, self));
        p->hSpecialBIB.h = 0;
        if (bib) {
            vcall(bib, 0xB0 / 4, 8, {1, 0}, regs().set(EDX, m32(bib)).set(EBX, keeper).set(EDI, bib).set(EBP, self));
            if (keeper) {
                eax = vcall(bib, 0xAC / 4, 20, {keeper, 0, Crc32(0x00235608), 1, 0}, regs().set(EDX, m32(bib)).set(EBX, keeper).set(EDI, bib).set(EBP, self));   /* "Attach_Skull" */
                m32(bib + 0x248) = m32(keeper + 0x18);
                uint32_t pm = m32(self + 0xABC);
                eax = vcall(pm, 0x50 / 4, 4, {bib}, regs().set(EAX, m32(pm)).set(EBX, m32(keeper + 0x18)).set(EDI, bib).set(EBP, self));
            } else {
                const uint32_t M = L + 0x20;
                m32(M + 4) = m32(bib + 0x18);
                m32(M) = 0x11;
                m8(M + 8) = 0xA;
                uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EDX, m32(self)).set(EBX, 0).set(EDI, bib).set(EBP, self));
                m32(M + 0xC) = m32(pos);
                m32(M + 0x10) = m32(pos + 4);
                m32(M + 0x14) = m32(pos + 8);
                mf(M + 0xC) = (float)((double)mf(M + 0xC) + mf(0x00251F00));   /* one unit along x */
                gcall_at(0x00083C78, 0x000DBE80, 4, {0x3F800000}, regs().set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, M + 0xC).set(EBX, 0).set(EDI, bib).set(EBP, self));   /* onto the ground */
                eax = gcall(0x000DE590, 8, {m32(0x002F6858), 0}, regs().set(EDI, M).set(EBX, 0).set(EBP, self));   /* send it */
            }
        }
    }
    if (flags & 2) {
        uint32_t h = m32(self + 0x254);
        m32(L + 0x20) = h;
        uint32_t u = DynCast(ObjAt(h), 0x0027E09C, 0x002821F4);
        uint32_t from = 0;
        if (!u)
            return failPickUp();
        uint32_t r = vcall(u, 0xF0 / 4, 4, {L + 0x18}, regs().set(EDX, m32(u)).set(EBX, u).set(ESI, 0).set(EBP, self));
        if (r && m32(m32(r))) {
            if (m8(u + 0x271))
                return failPickUp();
            const uint32_t M = L + 0x1C;
            m32(M + 4) = 0x15;
            m8(M + 0xC) = 0xA;
            m32(M + 8) = m32(self + 0x18);
            uint32_t pk = gcall_at(0x00083D1E, 0x000D6FE0, 0, {}, regs().set(EAX, M).set(EDX, m16(self + 0x254)).set(EBX, u).set(ESI, 0).set(EDI, r).set(EBP, self));
            m32(L + 0x34) = m32(pk);
            m32(L + 0x2C) = m32(m32(r) + 4);
            gcall_at(0x00083D33, 0x00026EF0, 4, {r}, regs().set(EDI, r).set(EBX, u).set(ESI, 0).set(EBP, self));
            if ((uint8_t)gcall(0x000DE590, 8, {m32(0x002F6858), 0}, regs().set(EDI, L + 0x20).set(EBX, u).set(ESI, 0).set(EBP, self))) {
                from = u;
                m32(self + 0x254) = m32(L + 0x34);
            }
        }
        uint32_t ht = m32(self + 0x254);
        m32(L + 0x20) = ht;
        uint32_t t = DynCast(ObjAt(ht), 0x0027E09C, 0x00282C6C);
        if (t) {
            if (uint32_t fade = m32(t + 0xEC))
                vcall(fade, 1, 0, {}, regs().set(EDX, m32(fade)).set(ESI, from).set(EDI, t).set(EBP, self));
            if (from) {
                gcall_at(0x00083DAB, 0x00088A50, 0, {}, regs().set(EAX, from).set(EBX, t).set(ESI, from).set(EDI, t).set(EBP, self));   /* the trophy from the unit */
                uint32_t mask = 1u << (m32(self + 0x18) & 31);
                vcall(from, 0x268 / 4, 8, {mask, 0}, regs().set(EAX, m32(from)).set(ECX, from).set(EDX, mask).set(EBX, 0).set(ESI, from).set(EDI, t).set(EBP, self));
                mf(from + 0x2DC) = (float)((double)mf(0x002F689C) + mf(0x00251F2C));
                m32(from + 0x278) = 0;
                m32(from + 0xC64) = 0;
                for (uint32_t c = m32(from + 8); c; c = m32(c + 0x10)) {
                    if ((uint8_t)vcall(c, 7, 4, {Crc32(0x00249E94)}, regs().set(EDX, m32(c)).set(EBX, c).set(ESI, from).set(EDI, t).set(EBP, self))) {   /* GVisualizationObject */
                        vcall(c, 2, 0, {}, regs().set(EAX, m32(c)).set(EBX, c).set(ESI, from).set(EDI, t).set(EBP, self));
                        break;
                    }
                }
                const uint32_t M = L + 0x20;
                m32(M + 0xC) = m32(0x00206A88);
                m32(M + 0x14) = m32(0x00206A90);
                m32(M) = 0x4B;
                m8(M + 8) = 8;
                m32(M + 4) = 0;
                m32(M + 0x10) = m32(0x00206A8C);
                gcall_at(0x00083E76, 0x00032AA0, 4, {M}, regs().set(EAX, from).set(ECX, M).set(ESI, from).set(EDI, t).set(EBP, self));   /* GUnit::SendMessage */
            }
            vcall(t, 0xAC / 4, 20, {self, 0, m32(0x00305C70), 1, 0}, regs().set(EDX, m32(t)).set(ESI, from).set(EDI, t).set(EBP, self));
            vcall(t, 0x24 / 4, 4, {m32(self + 0x18)}, regs().set(EDX, m32(t)).set(EAX, m32(self + 0x18)).set(ESI, from).set(EDI, t).set(EBP, self));
            m32(t + 0x278) = 1;
            vcall(t, 0x5C / 4, 4, {0x00206A88}, regs().set(EAX, m32(t)).set(ESI, from).set(EDI, t).set(EBP, self));
            if (!m32(t + 0x324)) {
                uint32_t pm = m32(self + 0xABC);
                eax = vcall(pm, 0x50 / 4, 4, {t}, regs().set(EDX, m32(pm)).set(ESI, from).set(EDI, t).set(EBP, self));
            } else {
                eax = m32(self + 0x254);
                p->hSpecialBIB.h = eax;
            }
            m32(self + 0x250) = m32(self + 0x254);
        }
    }
    if (flags & 0x10) {
        uint32_t h = m32(self + 0x254);
        m32(L + 0x20) = h;
        uint32_t it = DynCast(ObjAt(h), 0x0027E09C, 0x00280A34);
        if (!it)
            return failPickUp();
        if (vcall(it, 0xB4 / 4, 0, {}, regs().set(EDX, m32(it)).set(ESI, it).set(EBP, self)))
            return failPickUp();
        if (uint32_t fade = m32(it + 0xEC))
            vcall(fade, 1, 0, {}, regs().set(EAX, m32(fade)).set(ESI, it).set(EBP, self));
        vcall(it, 0xAC / 4, 20, {self, 0, m32(0x00305C70), 1, 0}, regs().set(EDX, m32(it)).set(ESI, it).set(EBP, self));
        m32(self + 0x250) = m32(self + 0x254);
        eax = DynCast(it, 0x00280A34, 0x00282C6C);
        if (eax && m32(eax + 0x324))
            p->hSpecialBIB.h = m32(self + 0x250);
    }
    eax = m32(self + 0x1C4);                                   /* the flags again: what eax holds on the way out */
    if ((int32_t)eax < 0) {
        eax = anim;
        if (anim == 0x31 || anim == 0x1A) {
            gcall_at(0x00083FFE, 0x00083690, 0, {}, regs().set(EDI, self).set(EBP, self));   /* StoreCarriedItem */
            eax = gcall(0x0003BFC0, 0, {}, regs().set(ESI, self).set(EDI, self).set(EBP, self));
            m32(self + 0x1C0) = 0xFFFFFFFF;
        } else if (anim == 0x32) {
            p->m_hSkullKeeper.h = 0;
            m32(self + 0x1C0) = 0xFFFFFFFF;
        }
    }
    return eax;
}

/* 0x00084D80  GPredatorWarrior::Process: upgraded (slot 67), the omni fire
 * and dark weapons ride on the attachment the fire weapon's stats name
 * (+0x304): the skeleton's slot 24 gives that point's matrix, 0xEA120
 * splits it, the plasma weapon's slot 20 vector is added to the position
 * and both weapons are placed there (slot 25) and their renders updated
 * (slot 3). Then GPredator's (its eax). The frame is 16-byte aligned
 * (push ebp; mov ebp, esp; and esp, -16). */
uint32_t GPredatorWarrior_Process(uint32_t self)
{
    const uint32_t saved = g_esp, oldEbp = g_ebp;
    g_esp -= 4;
    m32(g_esp) = g_ebp;                                        /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                                 /* mov ebp, esp */
    g_esp = (g_esp & ~0xFu) - 0x64;
    const uint32_t A = g_esp;
    uint32_t eax;
    {
        GuestPush saves{g_ebx, g_esi, g_edi};                  /* push ebx, esi, edi */
        GPredatorWarrior *w = As<GPredatorWarrior>(self);
        if ((uint8_t)vcall(self, 0x10C / 4, 0, {}, regs().set(EAX, m32(self)).set(ESI, self))) {
            uint32_t crc = m32(w->pOmniFireWeapon + 0x304);
            uint32_t sk = m32(self + 0x8C);
            vcall(sk, 0x60 / 4, 16, {self + 0x70, crc, A + 8, A + 0x24},
                  regs().set(EDI, m32(sk)).set(EBX, A + 8).set(EDX, crc).set(EAX, self + 0x70).set(ESI, self));
            gcall_at(0x00084DDA, 0x000EA120, 16, {A + 0x24, 0, A + 0x18, A + 0xC}, regs().set(ESI, self).set(EDX, A + 0xC).set(EAX, A + 0x18).set(ECX, A + 0x24));
            uint32_t pw = w->pOmniPlasmaWeapon;
            uint32_t v = vcall(pw, 20, 0, {}, regs().set(EDX, m32(pw)).set(ESI, self));
            mf(A + 0xC) = (float)((double)mf(A + 0xC) + mf(v));
            mf(A + 0x10) = (float)((double)mf(A + 0x10) + mf(v + 4));
            mf(A + 0x14) = (float)((double)mf(A + 0x14) + mf(v + 8));
            uint32_t fw = w->pOmniFireWeapon;
            vcall(fw, 0x64 / 4, 8, {A + 0x18, A + 0xC}, regs().set(EAX, m32(fw)).set(EDX, A + 0x18).set(ESI, self));
            uint32_t dw = w->pOmniDarkWeapon;
            vcall(dw, 0x64 / 4, 8, {A + 0x18, A + 0xC}, regs().set(EAX, m32(dw)).set(EDX, A + 0x18).set(ESI, self));
            if (uint32_t r = m32(w->pOmniFireWeapon + 0x70 + 0x1C))
                vcall(r, 3, 0, {}, regs().set(EDX, m32(r)).set(EAX, r).set(ESI, self));
            if (uint32_t r = m32(w->pOmniDarkWeapon + 0x70 + 0x1C))
                vcall(r, 3, 0, {}, regs().set(EDX, m32(r)).set(EAX, r).set(ESI, self));
        }
        eax = gcall_at(0x00084E64, 0x00082FC0, 0, {}, regs().set(ECX, self).set(ESI, self));   /* GPredator::Process */
    }
    g_ebp = oldEbp;                                            /* mov esp, ebp; pop ebp */
    g_esp = saved;
    return eax;
}

} // namespace

extern "C" {

void sub_00018FD0(void) { avpe_verify_enter(0x00018FD0); ret(GTaskDefensePoints_Destroy(reg(ECX)), 4); avpe_verify_exit(0x00018FD0); }
void sub_000191E0(void) { avpe_verify_enter(0x000191E0); ret(SendFiltered(reg(ESI), reg(EDI)), 0); avpe_verify_exit(0x000191E0); }
void sub_0002F2D0(void) { avpe_verify_enter(0x0002F2D0); ret(GAvPPointer_Destroy(reg(ECX)), 4); avpe_verify_exit(0x0002F2D0); }

/* A `mov eax, [ecx]; jmp [eax + 4 * slot]` thunk: the callee runs on the
 * thunk's own return address (no extra stack word, as a vcall would push:
 * the callee's frames and the dead stack under it sit 4 bytes shallower,
 * T03 frame 8875: a message copied stale bytes from that depth). */
static void vthunk_tail(uint32_t slot)
{
    uint32_t vt = m32(g_ecx);
    g_eax = vt;
    uint32_t va = m32(vt + 4 * slot);
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* 0x0002F360 / 0x00089800  vcall thunks for the state table:
 * GUnitAI::ScavengeState (slot 52) and PickUpState (slot 50). */
void sub_0002F360(void)
{
    avpe_verify_enter(0x0002F360);
    vthunk_tail(52);
    avpe_verify_exit(0x0002F360);
}
void sub_00089800(void)
{
    avpe_verify_enter(0x00089800);
    vthunk_tail(50);
    avpe_verify_exit(0x00089800);
}

void sub_000828A0(void) { avpe_verify_enter(0x000828A0); GPredator_LoadEx(reg(ECX), arg(0)); ret_void(4); avpe_verify_exit(0x000828A0); }
void sub_000829E0(void) { avpe_verify_enter(0x000829E0); ret(GPredator_OnPostWeaponAttack(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000829E0); }

/* 0x00082A10  GPredator::CanPuke: never in the heal animation (0x2D);
 * otherwise GUnit's (tail call, slot 64). */
void sub_00082A10(void)
{
    avpe_verify_enter(0x00082A10);
    uint32_t self = reg(ECX);
    if (P(self)->m_AnimId == 0x2D)
        ret_al(0, 0);
    else
        ret_al((uint8_t)vcall(self, 64, 0, {}, regs().set(EAX, m32(self))), 0);
    avpe_verify_exit(0x00082A10);
}

void sub_00082A30(void) { avpe_verify_enter(0x00082A30); uint32_t self = reg(ECX), a = arg(0); ret_al(GPredator_UseBattery(self, a), 4); avpe_verify_exit(0x00082A30); }
void sub_00082A70(void) { avpe_verify_enter(0x00082A70); g_eax = GPredator_RechargeBattery(reg(ECX), argf(0), g_eax); ret_void(4); avpe_verify_exit(0x00082A70); }
void sub_00082AC0(void) { avpe_verify_enter(0x00082AC0); uint32_t self = reg(ECX), a = arg(0); ret_al(GPredator_CanOpportunityAttack(self, a), 4); avpe_verify_exit(0x00082AC0); }
void sub_00082B20(void) { avpe_verify_enter(0x00082B20); uint32_t self = reg(ECX), a = arg(0); ret_al(GPredator_OnFilterMessage(self, a), 4); avpe_verify_exit(0x00082B20); }
void sub_00089720(void) { avpe_verify_enter(0x00089720); ret(GPredator_IsEnoughBatteryAvailable(reg(ECX), argf(0)), 4); avpe_verify_exit(0x00089720); }

void sub_00084940(void) { avpe_verify_enter(0x00084940); ret(GPredatorUnBlooded_Attack(reg(ECX)), 0); avpe_verify_exit(0x00084940); }
void sub_00084A20(void) { avpe_verify_enter(0x00084A20); ret(GPredatorUnBlooded_ProcessCombatSerialization(reg(ECX)), 0); avpe_verify_exit(0x00084A20); }
void sub_00084B20(void) { avpe_verify_enter(0x00084B20); GPredatorWarrior_Upgrade(reg(ECX)); ret_void(0); avpe_verify_exit(0x00084B20); }
void sub_00084B60(void) { avpe_verify_enter(0x00084B60); ret(GPredatorWarrior_FloatWeapons(reg(ECX), GUnit_InitWeapons), 0); avpe_verify_exit(0x00084B60); }
void sub_00084BB0(void) { avpe_verify_enter(0x00084BB0); uint32_t self = reg(ECX), b = arg(0); ret(GPredatorWarrior_SuspendWeapons(self, b), 4); avpe_verify_exit(0x00084BB0); }
void sub_00084C00(void) { avpe_verify_enter(0x00084C00); ret(GPredatorWarrior_FloatWeapons(reg(ECX), GUnit_ResumeWeapons), 0); avpe_verify_exit(0x00084C00); }

void sub_000857A0(void) { avpe_verify_enter(0x000857A0); uint32_t self = reg(ECX), b = arg(0); ret(GPredatorBlooded_DetachWeapons(self, GUnit_SuspendWeapons, true, b), 4); avpe_verify_exit(0x000857A0); }
void sub_000857D0(void) { avpe_verify_enter(0x000857D0); ret(GPredatorBlooded_DetachWeapons(reg(ECX), GUnit_ResumeWeapons, false, 0), 0); avpe_verify_exit(0x000857D0); }
void sub_00085A70(void) { avpe_verify_enter(0x00085A70); uint32_t self = reg(ECX); ret(GPredatorBlooded_DoEnergyAbsorption(self, g_esp + 4), 8); avpe_verify_exit(0x00085A70); }

void sub_00085CE0(void) { avpe_verify_enter(0x00085CE0); uint32_t self = reg(ECX), b = arg(0); ret(SuspendOne(self, b, 0xDCC), 4); avpe_verify_exit(0x00085CE0); }
void sub_00085D00(void) { avpe_verify_enter(0x00085D00); ret(AttachOne(reg(ECX), GUnit_ResumeWeapons, 0xDCC), 0); avpe_verify_exit(0x00085D00); }
void sub_00085D20(void) { avpe_verify_enter(0x00085D20); ret_al(GPredatorMasterHunter_CanAttack(reg(ECX)), 0); avpe_verify_exit(0x00085D20); }
void sub_00085D60(void) { avpe_verify_enter(0x00085D60); uint32_t self = reg(ECX), h = arg(0), b = arg(1); ret_al(GPredatorMasterHunter_ShouldAttackContinue(self, h, b), 8); avpe_verify_exit(0x00085D60); }
void sub_00085EE0(void) { avpe_verify_enter(0x00085EE0); uint32_t self = reg(ECX), w = arg(0); ret(GPredatorMasterHunter_OnPostWeaponAttack(self, w, g_eax), 4); avpe_verify_exit(0x00085EE0); }
void sub_00085F40(void) { avpe_verify_enter(0x00085F40); ret(GPredatorMasterHunter_OnDiscReturned(reg(ESI)), 0); avpe_verify_exit(0x00085F40); }
void sub_00086020(void) { avpe_verify_enter(0x00086020); GPredatorVanguard_Upgrade(reg(ECX)); ret_void(0); avpe_verify_exit(0x00086020); }

void sub_000862D0(void) { avpe_verify_enter(0x000862D0); ret(GPredatorHydra_Construct(reg(EAX)), 0); avpe_verify_exit(0x000862D0); }
void sub_00086330(void) { avpe_verify_enter(0x00086330); ret(GPredatorHydra_Destroy(reg(ECX)), 4); avpe_verify_exit(0x00086330); }
void sub_00086480(void) { avpe_verify_enter(0x00086480); ret(GPredatorHydra_SuspendWeapons(reg(ECX)), 4); avpe_verify_exit(0x00086480); }
void sub_000864B0(void) { avpe_verify_enter(0x000864B0); ret(GPredatorHydra_ResumeWeapons(reg(ECX)), 0); avpe_verify_exit(0x000864B0); }
void sub_000864D0(void) { avpe_verify_enter(0x000864D0); ret_al(GPredatorHydra_Process(reg(ECX)), 0); avpe_verify_exit(0x000864D0); }
void sub_00086730(void) { avpe_verify_enter(0x00086730); uint32_t self = reg(ECX), t = arg(0); ret(GPredatorHydra_AnimTriggered(self, t), 4); avpe_verify_exit(0x00086730); }
void sub_00086760(void) { avpe_verify_enter(0x00086760); uint32_t self = reg(ECX), a = arg(0), b = arg(1); GPredatorHydra_AnimOverwrite(self, a, b); ret_void(8); avpe_verify_exit(0x00086760); }
void sub_00086B60(void) { avpe_verify_enter(0x00086B60); ret_al(GPredatorBlazer_Attack(reg(ECX)), 0); avpe_verify_exit(0x00086B60); }
void sub_00086CE0(void) { avpe_verify_enter(0x00086CE0); ret(AttachOne(reg(ECX), GUnit_InitWeapons, 0xDC0), 0); avpe_verify_exit(0x00086CE0); }
void sub_00086D00(void) { avpe_verify_enter(0x00086D00); ret(SuspendOne(reg(ECX), 0, 0xDC0), 4); avpe_verify_exit(0x00086D00); }
void sub_00086D20(void) { avpe_verify_enter(0x00086D20); ret(AttachOne(reg(ECX), GUnit_ResumeWeapons, 0xDC0), 0); avpe_verify_exit(0x00086D20); }

void sub_00087050(void) { avpe_verify_enter(0x00087050); GPredatorEnderFadeOut_Destruct(reg(ECX)); ret_void(0); avpe_verify_exit(0x00087050); }
void sub_00087210(void) { avpe_verify_enter(0x00087210); ret(GPredatorEnder_IsFrenzied(reg(ECX)), 0); avpe_verify_exit(0x00087210); }
void sub_00087290(void) { avpe_verify_enter(0x00087290); ret(GPredatorEnder_Construct(reg(EAX)), 0); avpe_verify_exit(0x00087290); }
void sub_00087300(void) { avpe_verify_enter(0x00087300); ret(GPredatorEnder_Destroy(reg(ECX)), 4); avpe_verify_exit(0x00087300); }

/* 0x000875E0  GPredatorEnder::OnFilterMessage: nothing once clear to
 * detonate; otherwise GPredator's (tail). */
void sub_000875E0(void)
{
    avpe_verify_enter(0x000875E0);
    uint32_t self = reg(ECX), msg = arg(0);
    if (As<GPredatorEnder>(self)->m_bClearToDetonate)
        ret_al(0, 4);
    else
        ret_al(GPredator_OnFilterMessage(self, msg), 4);
    avpe_verify_exit(0x000875E0);
}

/* 0x00087600  GPredatorEnder::OnReceiveMessage: GPredator's (tail). */
void sub_00087600(void)
{
    avpe_verify_enter(0x00087600);
    uint32_t self = reg(ECX), msg = arg(0);
    gcall(GPredator_OnReceiveMessage, 4, {msg}, regs().set(ECX, self));
    ret_void(4);
    avpe_verify_exit(0x00087600);
}


void sub_00087D60(void) { avpe_verify_enter(0x00087D60); ret_al(GPredatorAI_CommandHealCondition(reg(ECX)), 4); avpe_verify_exit(0x00087D60); }

void sub_00088020(void) { avpe_verify_enter(0x00088020); ret(GPredatorHydraAI_Destroy(reg(ECX)), 4); avpe_verify_exit(0x00088020); }
void sub_000882D0(void) { avpe_verify_enter(0x000882D0); GPredatorHydraAI_Process(reg(ECX)); ret_void(0); avpe_verify_exit(0x000882D0); }

/* 0x000884C0  GPredatorHydraAI::EndBarrageCondition: the unit (the AI's
 * parent) is no longer doing a barrage. */
void sub_000884C0(void)
{
    avpe_verify_enter(0x000884C0);
    uint32_t unit = m32(reg(ECX) + 0x0C);
    ret((uint8_t)vcall(unit, 163, 0, {}, regs().set(EAX, m32(unit))) ? 0 : 1, 4);   /* IsDoingBarrage */
    avpe_verify_exit(0x000884C0);
}

void sub_00088690(void) { avpe_verify_enter(0x00088690); ret(GPredatorFrenzyAI_Construct(reg(EAX)), 0); avpe_verify_exit(0x00088690); }

/* 0x00088870 CommandFrenzyCondition / 0x00088890 EndFrenzyCondition: the
 * predator's IsFrenzied (slot 162), and its negation. */
void sub_00088870(void)
{
    avpe_verify_enter(0x00088870);
    uint32_t pred = As<GPredatorAI>(reg(ECX))->m_pPredator;
    ret(vcall(pred, 162, 0, {}, regs().set(EAX, m32(pred))), 4);
    avpe_verify_exit(0x00088870);
}
void sub_00088890(void)
{
    avpe_verify_enter(0x00088890);
    uint32_t pred = As<GPredatorAI>(reg(ECX))->m_pPredator;
    ret((uint8_t)vcall(pred, 162, 0, {}, regs().set(EAX, m32(pred))) ? 0 : 1, 4);
    avpe_verify_exit(0x00088890);
}

void sub_00088950(void) { avpe_verify_enter(0x00088950); ret(GSkull_Construct(reg(EAX)), 0); avpe_verify_exit(0x00088950); }
void sub_00089750(void) { avpe_verify_enter(0x00089750); ret(GSkull_Destroy(reg(ECX)), 4); avpe_verify_exit(0x00089750); }
void sub_00089790(void) { avpe_verify_enter(0x00089790); uint32_t self = reg(ECX), p = arg(0); GPredatorAI_Attach(self, p); ret_void(4); avpe_verify_exit(0x00089790); }

/* 0x00166330  static initialiser: CRCs of the skull attachment points. */
void sub_00166330(void)
{
    avpe_verify_enter(0x00166330);
    static const char *const names[] = {"Attach_Skull1", "Attach_Skull2", "Attach_Skull3", "Attach_Skull4", "Attach_Skull5"};
    for (uint32_t i = 0; i < 5; i++)
        m32(0x00305CCC + 4 * i) = classgen::CRC(AVPE_STR(0x002356BC + 0x10 * i, names[i]));
    ret_void(0);
    avpe_verify_exit(0x00166330);
}

/* 0x00166480  static initialiser: CRCs of the beam attachment points. */
void sub_00166480(void)
{
    avpe_verify_enter(0x00166480);
    static const char *const names[] = {"Attach_Beam1", "Attach_Beam2", "Attach_Beam3", "Attach_Beam4", "Attach_Beam5", "Attach_Beam6"};
    for (uint32_t i = 0; i < 6; i++)
        m32(0x00305CE0 + 4 * i) = classgen::CRC(AVPE_STR(0x0023565C + 0x10 * i, names[i]));
    ret_void(0);
    avpe_verify_exit(0x00166480);
}

void sub_00086540(void) { avpe_verify_enter(0x00086540); GPredatorHydra_ProcessCombatSerialization(reg(ECX)); ret_void(0); avpe_verify_exit(0x00086540); }
void sub_000867B0(void) { avpe_verify_enter(0x000867B0); DoBarrage(reg(ESI)); ret_void(0); avpe_verify_exit(0x000867B0); }
void sub_00086980(void) { avpe_verify_enter(0x00086980); uint32_t self = reg(ECX); ret(GPredatorBlazer_ShouldAttackContinue(self, g_esp + 4), 8); avpe_verify_exit(0x00086980); }
void handwritten_00088A00(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00088A00); ret(GSkull_GetPos(reg(ECX)), 0); avpe_verify_exit(0x00088A00); }
void handwritten_00088FC0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00088FC0); g_eax = GSkull_Process(reg(ECX)); ret_al((uint8_t)g_eax, 0); avpe_verify_exit(0x00088FC0); }
void sub_00084960(void) { avpe_verify_enter(0x00084960); ret_al(GPredatorUnBlooded_AcquireJITWeaponSwap(reg(ECX)), 0); avpe_verify_exit(0x00084960); }
void sub_00084E70(void) { avpe_verify_enter(0x00084E70); ret_al(GPredatorWarrior_Attack(reg(ECX)), 0); avpe_verify_exit(0x00084E70); }
void sub_000833D0(void) { avpe_verify_enter(0x000833D0); ret(GPredator_ProcessCloak(reg(ECX)), 0); avpe_verify_exit(0x000833D0); }
void sub_00083770(void) { avpe_verify_enter(0x00083770); uint32_t self = reg(ECX), e = reg(EDI); ret(AnimOverwrite(self, g_esp + 4, e), 8); avpe_verify_exit(0x00083770); }

void sub_000828C0(void) { avpe_verify_enter(0x000828C0); ret(GPredator_DoTerminalEffects(reg(ECX)), 0); avpe_verify_exit(0x000828C0); }
void sub_00085A00(void) { avpe_verify_enter(0x00085A00); GPredatorBlooded_DoTerminalEffects(reg(ECX)); ret_void(0); avpe_verify_exit(0x00085A00); }
void sub_00089030(void) { avpe_verify_enter(0x00089030); uint32_t self = reg(ECX); ret_al(GSkull_OnReceiveMessage(self, g_esp + 4), 4); avpe_verify_exit(0x00089030); }
void sub_00083290(void) { avpe_verify_enter(0x00083290); ret(GPredator_Cloak(reg(ECX), g_esp), 8); avpe_verify_exit(0x00083290); }
void sub_00085140(void) { avpe_verify_enter(0x00085140); ret(GPredatorBlooded_Upgrade(reg(ECX)), 0); avpe_verify_exit(0x00085140); }
void sub_00085C30(void) { avpe_verify_enter(0x00085C30); ret(GPredatorMasterHunter_Upgrade(reg(ECX)), 0); avpe_verify_exit(0x00085C30); }
void sub_000868D0(void) { avpe_verify_enter(0x000868D0); ret(GPredatorBlazer_LoadEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000868D0); }
void sub_00086920(void) { avpe_verify_enter(0x00086920); ret(GPredatorBlazer_Upgrade(reg(ECX)), 0); avpe_verify_exit(0x00086920); }
void sub_00084FB0(void)
{
    avpe_verify_enter(0x00084FB0);
    double total;
    uint32_t r = GPredatorWarrior_GetTotalExpectedDamage(reg(EAX), arg(0), total);
    fpush(total);
    ret(r, 4);
    avpe_verify_exit(0x00084FB0);
}
void sub_000834F0(void) { avpe_verify_enter(0x000834F0); ret(GPredator_MoveToPickUp(reg(ECX), g_esp), 8); avpe_verify_exit(0x000834F0); }
void sub_00083690(void) { avpe_verify_enter(0x00083690); ret(GPredator_StoreCarriedItem(reg(EDI)), 0); avpe_verify_exit(0x00083690); }
void handwritten_00085800(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00085800); ret(GPredatorBlooded_AcquireJITWeaponSwap(reg(ECX)), 0); avpe_verify_exit(0x00085800); }
void sub_00086D40(void) { avpe_verify_enter(0x00086D40); ret(GPredatorAncient_AcquireJITWeaponSwap(reg(ECX)), 0); avpe_verify_exit(0x00086D40); }
void sub_00086040(void) { avpe_verify_enter(0x00086040); ret(GPredatorVanguard_OnPostKillscreenPulse(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00086040); }
void handwritten_000865D0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000865D0); ret(GPredatorHydra_OnReceiveMessage(reg(ECX), g_esp), 4); avpe_verify_exit(0x000865D0); }
void sub_000870D0(void) { avpe_verify_enter(0x000870D0); ret(GPredatorEnderFadeOut_Process(reg(ECX)), 0); avpe_verify_exit(0x000870D0); }
void sub_00082B90(void) { avpe_verify_enter(0x00082B90); ret(GPredator_OnReceiveMessageBody(reg(ECX), g_esp), 4); avpe_verify_exit(0x00082B90); }
void sub_00082FC0(void) { avpe_verify_enter(0x00082FC0); ret(GPredator_ProcessBody(reg(ECX)), 0); avpe_verify_exit(0x00082FC0); }
void sub_00087C60(void) { avpe_verify_enter(0x00087C60); ret(GPredatorAI_Scavenge(reg(ECX), g_esp), 8); avpe_verify_exit(0x00087C60); }
void sub_000884E0(void) { avpe_verify_enter(0x000884E0); ret(GPredatorHydraAI_SendBarrage(g_esp), 4); avpe_verify_exit(0x000884E0); }
void handwritten_00088310(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00088310); ret(GPredatorHydraAI_CheckBarrage(reg(ECX)), 4); avpe_verify_exit(0x00088310); }
void handwritten_00088A50(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00088A50); ret(PredatorTrophy_Init(reg(EAX), reg(EBX)), 0); avpe_verify_exit(0x00088A50); }
void sub_00084020(void) { avpe_verify_enter(0x00084020); ret(GPredator_GetDwimIndex(reg(ECX), g_esp), 8); avpe_verify_exit(0x00084020); }
void handwritten_000183E0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000183E0); ret(GTaskPredatorRogue_CheckHealth(reg(ECX)), 0); avpe_verify_exit(0x000183E0); }
void sub_00018440(void) { avpe_verify_enter(0x00018440); ret(GTaskPredatorRogue_GoHeal(reg(ECX)), 0); avpe_verify_exit(0x00018440); }
void handwritten_000184B0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000184B0); ret(GTaskPredatorRogue_GoHome(reg(ECX)), 0); avpe_verify_exit(0x000184B0); }
void handwritten_00018580(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00018580); ret(GTaskPredatorRogue_GoAttack(reg(ECX)), 0); avpe_verify_exit(0x00018580); }
void sub_000185E0(void) { avpe_verify_enter(0x000185E0); ret(GTaskPredator_Register(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x000185E0); }
void handwritten_000188C0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000188C0); ret(GTaskPredatorHunt_AttackTarget(reg(ECX), g_esp), 12); avpe_verify_exit(0x000188C0); }
void handwritten_00018A90(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00018A90); ret(GTaskPredatorHunt_DoNoTargetActivities(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00018A90); }
void handwritten_000190C0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000190C0); ret(GTaskPredDefensePoints_SetGuard(g_esp), 8); avpe_verify_exit(0x000190C0); }
void handwritten_00018D00(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00018D00);
    double r;
    uint32_t eax = GTaskCollectSkulls_ProcessTask(reg(ECX), r);
    fpush(r);
    ret(eax, 0);
    avpe_verify_exit(0x00018D00);
}
void sub_00083880(void) { avpe_verify_enter(0x00083880); ret(GPredator_AnimTriggeredBody(reg(ECX), g_esp), 4); avpe_verify_exit(0x00083880); }
void sub_00084D80(void) { avpe_verify_enter(0x00084D80); ret(GPredatorWarrior_Process(reg(ECX)), 0); avpe_verify_exit(0x00084D80); }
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
/* 0x000A52C0  Process__27GNoPredatorPotentialTriggerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A52C0(void)
{
    avpe_verify_enter(0x000A52C0);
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
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    MEM32(esp + 0x10) = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A52D2u); RECOMP_ICALL_SAFE(0x000A0310u, _icall_esp); /* Process__8GTriggerFv */ /* manual call 0x000A0310 */
    }

    SET_LO8(eax, MEM8(edi + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A5506; /* je: equal / zero */

    SET_LO8(eax, MEM8(edi + 0x1B0));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A5506; /* je: equal / zero */

    eax = MEM32(edi + 0x180);
    eax--;
    if ((((int32_t)(((uint32_t)(eax)))) < 0)) goto loc_000A52FF; /* js: sign (negative) */

    eax = MEM32(edi + 0x17C);
    goto loc_000A5305;

loc_000A52FF: ;
    eax = edi + 0x188;

loc_000A5305: ;
    if (MEM32(eax) == 0) goto loc_000A531B; /* je: equal / zero */

    SET_LO8(edx, 0); /* xor self */
    esi = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A5313u); RECOMP_ICALL_SAFE(0x000A0290u, _icall_esp); /* manual call 0x000A0290 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A5506; /* jne: not equal / not zero */

loc_000A531B: ;
    eax = MEM32(edi + 0x24C);
    if (eax != 0) goto loc_000A532F; /* jne: not equal / not zero */

    MEM32(edi + 0x24C) = 1;

loc_000A532F: ;
    SET_LO16(eax, MEM16(edi + 0x24C));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000A534B; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(eax));
    ebp = MEM32(edx + ecx * 4 + 0x74);
    goto loc_000A534D;

loc_000A534B: ;
    ebp = 0; /* xor self */

loc_000A534D: ;
    eax = MEM32(ebp + 0xE8);
    SET_LO8(ebx, 0); /* xor self */
    if ((int32_t)eax <= 0) goto loc_000A5369; /* jle: less or equal (signed <=) */

    MEM8(edi + 0x170) = LO8(ebx);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A52C0); return; } /* ret */

loc_000A5369: ;
    esi = MEM32(ebp + 0x3C4);
    if (esi == 0) goto loc_000A53E2; /* je: equal / zero */

    edi = 0; /* xor self */
    if ((int32_t)esi <= 0) goto loc_000A53DE; /* jle: less or equal (signed <=) */

loc_000A5380: ;
    eax = MEM32(ebp + 0x3C4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_000A539A; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_000A539A; /* jl: less (signed <) */

    ecx = MEM32(ebp + 0x3C0);
    eax = ecx + edi * 4;
    goto loc_000A53A0;

loc_000A539A: ;
    eax = ebp + 0x3CC;

loc_000A53A0: ;
    edx = MEM32(eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x28) = edx;
    PUSH32(esp, 0x000A53C6u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000A53D9; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A53D9; /* jne: not equal / not zero */

    SET_LO8(ebx, 1);

loc_000A53D9: ;
    edi++;
    if ((int32_t)edi < (int32_t)esi) goto loc_000A5380; /* jl: less (signed <) */

loc_000A53DE: ;
    edi = MEM32(esp + 0x10);

loc_000A53E2: ;
    edi = MEM32(edi + 0x250);
    if (edi == 0) goto loc_000A5423; /* je: equal / zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A5423; /* je: equal / zero */

    fp_push(MEMF(ebp + 0x190)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A53FBu); RECOMP_ICALL_SAFE(0x00050540u, _icall_esp); /* manual call 0x00050540 */
    }

    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000A5423; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x10);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM8(ecx + 0x170) = 0;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A52C0); return; } /* ret */

loc_000A5423: ;
    ebp = ebp | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x235740; /* "GPredator" */
    SET_LO8(eax, 0x47);

loc_000A5430: ;
    eax = eax ^ ebp;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    ebp = ebp >> 8;
    ebp = ebp ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A5430; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x10);
    eax = MEM32(ebx + 0x24C);
    ecx = MEM32(0x27CF60);
    edx = eax;
    edx = ~edx;
    MEM32(0x289E08) = ecx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 4;
    if (edx == 0) goto loc_000A548D; /* je: equal / zero */

    MEM32(0x289E00) = 5;
    MEM16(0x289DF8) = LO16(eax);

loc_000A548D: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A5492u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    edi = eax;
    if (edi == 0) goto loc_000A54FF; /* je: equal / zero */

loc_000A5498: ;
    eax = MEM32(edi + 0x24);
    if (eax == 0) goto loc_000A54A3; /* je: equal / zero */

    esi = MEM32(eax);
    goto loc_000A54A5;

loc_000A54A3: ;
    esi = 0; /* xor self */

loc_000A54A5: ;
    eax = MEM32(edi);
    PUSH32(esp, ebp);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x1C); PUSH32(esp, 0x000A54ADu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A54AAu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A54E0; /* jne: not equal / not zero */

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x25194C; /* "GDropPod" */
    SET_LO8(ecx, 0x47);

loc_000A54C0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A54C0; /* jne: not equal / not zero */

    if (esi != eax) goto loc_000A54F4; /* jne: not equal / not zero */

loc_000A54E0: ;
    SET_LO8(eax, MEM8(edi + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A54F4; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A5510; /* je: equal / zero */

loc_000A54F4: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A54F9u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    edi = eax;
    if (edi != 0) goto loc_000A5498; /* jne: not equal / not zero */

loc_000A54FF: ;
    MEM8(ebx + 0x170) = 1;

loc_000A5506: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A52C0); return; } /* ret */

loc_000A5510: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM8(ebx + 0x170) = 0;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A52C0); return; } /* ret */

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
/* 0x000604B0  Process__22GPredatorPlayerManagerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000604B0(void)
{
    avpe_verify_enter(0x000604B0);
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

    esp = esp - 0x74;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebp = ecx;
    eax = MEM32(ebp + 0xE8);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (eax == edi) goto loc_000609EF; /* je: equal / zero */

    fp_push(MEMF(ebp + 0x534)); /* fld float */
    eax = MEM32(0x2F689C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206DD4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206dd4] */
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x3C) = edi;
    MEM32(esp + 0x38) = edi;
    MEM32(esp + 0x40) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000604FD; /* jne: not equal / not zero */

    ecx = MEM32(0x206DD0);
    MEM32(esp + 0x18) = ecx;
    goto loc_00060507;

loc_000604FD: ;
    edx = MEM32(0x206DCC);
    MEM32(esp + 0x18) = edx;

loc_00060507: ;
    fp_push(MEMF(ebp + 0x518)); /* fld float */
    esi = ebp + 0x518;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00060592; /* jp: parity */

    fp_push(MEMF(esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00060592; /* jp: parity */

    fp_push(MEMF(esi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00060592; /* jp: parity */

    eax = MEM32(ebp + 0xE4);
    PUSH32(esp, edi);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x28) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00060568u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00060572u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006056Fu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F98)); /* fadd dword ptr [0x251f98] */
    MEM32(esi) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esi + 4) = edx;
    eax = MEM32(eax + 8);
    MEMF(ebp + 0x528) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 8) = eax;

loc_00060592: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x524)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x524] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000605D6; /* jp: parity */

    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000605AAu); RECOMP_ICALL_SAFE(0x0005F8E0u, _icall_esp); /* MaintainGroups__14GPlayerManagerFv */ /* manual call 0x0005F8E0 */
    }

    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000605B1u); RECOMP_ICALL_SAFE(0x0005FF30u, _icall_esp); /* ProcessCooldownTokens__14GPlayerManagerFv */ /* manual call 0x0005FF30 */
    }

    if (edi == edi) goto loc_00060A1B; /* je: equal / zero */

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_00060A1B; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x74;
    esp += 4; { avpe_verify_exit(0x000604B0); return; } /* ret */

loc_000605D6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    esi = 0x24228C; /* "DropPod" */
    ebx = esp + 0x28;
    PUSH32(esp, 0x000605E5u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    fp_push(MEMF(ebp + 0x52C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0006061C; /* jnp: not parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x52C)); /* fsub dword ptr [ebp + 0x52c] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x530)); /* fadd dword ptr [ebp + 0x530] */
    MEMF(ebp + 0x530) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x534)); /* fadd dword ptr [ebp + 0x534] */
    MEMF(ebp + 0x534) = (float)fp_top(); fp_pop(); /* fstp */

loc_0006061C: ;
    fp_push(MEMF(ebp + 0x534)); /* fld float */
    ecx = MEM32(esp + 0x14);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206DD8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206dd8] */
    ebx = 0; /* xor self */
    MEM32(ebp + 0x52C) = ecx;
    MEM32(esp + 0x1C) = 0x80;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00060647; /* je: equal / zero */

    MEM32(esp + 0x1C) = ebx;

loc_00060647: ;
    fp_push(MEMF(ebp + 0x530)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x306358)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x306358] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00060803; /* jne: not equal / not zero */

    edi = edi;

loc_00060660: ;
    if (edi == ebx) goto loc_00060673; /* je: equal / zero */

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00060673; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00060673: ;
    eax = ebp + 0x518;
    edx = MEM32(eax);
    ecx = MEM32(eax + 4);
    esi = MEM32(eax + 8);
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x3C) = ebx;
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x2C) = ecx;
    PUSH32(esp, 0x0006069Au); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x20) = eax;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000606BFu); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x20) = eax;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    eax = MEM32(esp + 0x28);
    esp = esp - 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    edx = esp;
    MEM32(edx) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x38);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = esi;
    edx = MEM32(0x2F6880);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00060700u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    edi = MEM32(0x2CC2F8);
    ecx = esp + 0x44;
    PUSH32(esp, ecx);
    PUSH32(esp, 0xDC6E0);
    PUSH32(esp, 0x40000000);
    edx = esp + 0x34;
    MEM32(esp + 0x54) = eax;
    PUSH32(esp, edx);
    eax = esp + 0x44;
    PUSH32(esp, eax);
    MEM16(esp + 0x58) = LO16(ebx);
    MEM32(esp + 0x60) = ebx;
    MEM32(esp + 0x64) = ebx;
    PUSH32(esp, 0x0006073Du); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    eax = MEM32(0x2F6AE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    edx = esp + 0x2C;
    PUSH32(esp, 0x00060750u); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    ecx = eax;
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00060792; /* jp: parity */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00060792; /* jp: parity */

    fp_push(MEMF(ecx + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00060792; /* jp: parity */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    MEM8(esp + 0x12) = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_00060796; /* jnp: not parity */

loc_00060792: ;
    MEM8(esp + 0x12) = LO8(ebx);

loc_00060796: ;
    _fa = (uint32_t)(MEM8(esp + 0x12)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    MEM8(esp + 0x13) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000607C0; /* je: equal / zero */

    edx = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x28);
    esi = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000607B1u); RECOMP_ICALL_SAFE(0x000DB7F0u, _icall_esp); /* manual call 0x000DB7F0 */
    }

    SET_LO8(ecx, MEM8(eax));
    SET_LO8(ecx, LO8(ecx) & 0xF0);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) > ((0x70 & 0xFFu))) goto loc_000607C0; /* ja: above (unsigned >) */

    MEM8(esp + 0x13) = 1;

loc_000607C0: ;
    if (MEM32(esp + 0x38) != ebx) goto loc_000607D6; /* jne: not equal / not zero */

    if (((MEM8(esp + 0x12) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000607D6; /* je: equal / zero */

    if (((MEM8(esp + 0x13) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00060888; /* jne: not equal / not zero */

loc_000607D6: ;
    fp_push(MEMF(ebp + 0x530)); /* fld float */
    edi = MEM32(esp + 0x34);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x306358)); /* fsub dword ptr [0x306358] */
    MEMF(ebp + 0x530) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x530)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x306358)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x306358] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00060660; /* je: equal / zero */

loc_00060803: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x528)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x528] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00060855; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    edx = MEM32(0x2F6AE4);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F98)); /* fadd dword ptr [0x251f98] */
    MEMF(ebp + 0x528) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edx + 0x78);
    if (ebp != eax) goto loc_00060855; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    esi = 0x242274; /* "ClearShrineZone_String" */
    ebx = esp + 0x24;
    PUSH32(esp, 0x00060840u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x20);
    ecx = MEM32(eax);
    edx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00060853u); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

    ebx = 0; /* xor self */

loc_00060855: ;
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006085Cu); RECOMP_ICALL_SAFE(0x0005F8E0u, _icall_esp); /* MaintainGroups__14GPlayerManagerFv */ /* manual call 0x0005F8E0 */
    }

    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00060863u); RECOMP_ICALL_SAFE(0x0005FF30u, _icall_esp); /* ProcessCooldownTokens__14GPlayerManagerFv */ /* manual call 0x0005FF30 */
    }

    if (edi == ebx) goto loc_00060A1B; /* je: equal / zero */

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00060A1B; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x74;
    esp += 4; { avpe_verify_exit(0x000604B0); return; } /* ret */

loc_00060888: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = MEM32(0x2F6AF0);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F98)); /* fadd dword ptr [0x251f98] */
    edx = MEM32(esp + 0x24);
    MEM32(ebp + 0x52C) = ebx;
    MEM32(ebp + 0x534) = ebx;
    MEMF(ebp + 0x528) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x58) = ebx;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp + 0x54) = 0x15;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEM8(esp + 0x5C) = 0xA;
    MEMF(ebp + 0x524) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(eax + 0x18);
    MEM32(esp + 0x58) = ecx;
    eax = MEM32(edx + 4);
    edx = ZX16(MEM16(ebp + 0x18));
    MEM32(esp + 0x60) = eax;
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000608E9u); RECOMP_ICALL_SAFE(0x000D6FE0u, _icall_esp); /* manual call 0x000D6FE0 */
    }

    ecx = MEM32(eax);
    edx = MEM32(esp + 0x28);
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x6C) = edx;
    edx = MEM32(0x206A88);
    MEM32(esp + 0x68) = ecx;
    ecx = MEM32(esp + 0x30);
    MEM32(esp + 0x78) = edx;
    edx = MEM32(0x2F6858);
    MEM32(esp + 0x70) = eax;
    eax = MEM32(0x206A8C);
    MEM32(esp + 0x74) = ecx;
    ecx = MEM32(0x206A90);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    edi = esp + 0x5C;
    MEM32(esp + 0x84) = eax;
    MEM32(esp + 0x88) = ecx;
    PUSH32(esp, 0x0006093Bu); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    eax = MEM32(0x2F68B4);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2825B4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00060952u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi != ebx) goto loc_00060968; /* jne: not equal / not zero */

    PUSH32(esp, 0x242240);
    PUSH32(esp, 0x00060965u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_00060968: ;
    eax = MEM32(ebp + 0xE8);
    eax--;
    MEM32(ebp + 0xE8) = eax;
    ecx = MEM32(ebp + eax * 4 + 0xA0);
    eax = esi + 0x308;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 4);
    MEM32(eax) = ebx;
    PUSH32(esp, eax);
    eax = ecx;
    ebx = 0x24AAD8; /* "UnitStats.Supply" */
    MEM32(esi + 0x304) = ecx;
    PUSH32(esp, 0x00060999u); RECOMP_ICALL_SAFE(0x000D7470u, _icall_esp); /* manual call 0x000D7470 */
    }

    eax = MEM32(ebp + 0xE8);
    edx = 0; /* xor self */
    if (eax != edx) goto loc_000609CF; /* jne: not equal / not zero */

    MEM8(ebp + 0xF0) = LO8(edx);
    ecx = MEM32(0x206A88);
    MEM32(ebp + 0x518) = ecx;
    ecx = MEM32(0x206A8C);
    MEM32(ebp + 0x51C) = ecx;
    ecx = MEM32(0x206A90);
    MEM32(ebp + 0x520) = ecx;

loc_000609CF: ;
    MEM32(ebp + eax * 4 + 0xA0) = edx;
    eax = MEM32(esp + 0x34);
    if (eax == edx) goto loc_00060A0D; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edx;
    if (MEM32(ecx) <= eax) goto loc_00060A0D; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;
    goto loc_00060A0D;

loc_000609EF: ;
    eax = MEM32(0x206A88);
    edx = ebp + 0x518;
    MEM32(edx) = eax;
    ecx = MEM32(0x206A8C);
    MEM32(edx + 4) = ecx;
    eax = MEM32(0x206A90);
    MEM32(edx + 8) = eax;

loc_00060A0D: ;
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00060A14u); RECOMP_ICALL_SAFE(0x0005F8E0u, _icall_esp); /* MaintainGroups__14GPlayerManagerFv */ /* manual call 0x0005F8E0 */
    }

    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00060A1Bu); RECOMP_ICALL_SAFE(0x0005FF30u, _icall_esp); /* ProcessCooldownTokens__14GPlayerManagerFv */ /* manual call 0x0005FF30 */
    }

loc_00060A1B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x74;
    esp += 4; { avpe_verify_exit(0x000604B0); return; } /* ret */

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
/* 0x00087610  AnimTriggered__14GPredatorEnderFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00087610(void)
{
    avpe_verify_enter(0x00087610);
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

    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x30);
    PUSH32(esp, edi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00087623u); RECOMP_ICALL_SAFE(0x00083880u, _icall_esp); /* AnimTriggered__9GPredatorFi */ /* manual call 0x00083880 */
    }

    eax = MEM32(esi + 0x1C4);
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_000878EB; /* jns: not sign (positive) */

    if (edi != 0x2F) goto loc_00087652; /* jne: not equal / not zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xDD0)); /* fadd dword ptr [esi + 0xdd0] */
    MEMF(esi + 0xDD4) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 8; { avpe_verify_exit(0x00087610); return; } /* ret 4 */

loc_00087652: ;
    if (edi != 0x1E) goto loc_000878EB; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x2A4);
    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_0008769D; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0008767Au); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x00087680u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    eax = MEM32(esi);
    ebp = MEM32(edi);
    esp = esp + 0x14;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0008768Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008768Bu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(ebp + 0x58); PUSH32(esp, 0x00087694u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00087691u); } /* indirect call */
    }

    edx = 0; /* xor self */
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008769Du); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

loc_0008769D: ;
    eax = esi + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000876A5u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    edi = MEM32(0x2CC2F8);
    edx = esp + 0x1C;
    PUSH32(esp, edx);
    ecx = esi + 0xDF4;
    PUSH32(esp, 0x2FAA0);
    MEM32(ecx + 4) = ebx;
    eax = MEM32(esi + 0x18);
    edx = esi + 0xDD8;
    PUSH32(esp, edx);
    MEM16(esp + 0x28) = LO16(eax);
    MEM32(esp + 0x30) = eax;
    eax = esi + 0xDE4;
    PUSH32(esp, ecx);
    MEM32(esp + 0x30) = 0x1C;
    MEM32(esp + 0x38) = ebx;
    PUSH32(esp, 0x000876E9u); RECOMP_ABI_CALL(0x000DD430u, lfn(0x000DD430u)); /* call 0x000DD430 */

    ecx = MEM32(esi + 0xDF8);
    eax = 0; /* xor self */
    MEM32(esp + 0x10) = eax;
    if ((int32_t)ecx <= (int32_t)ebx) goto loc_00087895; /* jle: less or equal (signed <=) */

    ebp = esi + 0xE04;
    goto loc_00087710;

loc_00087705: ;
    eax = MEM32(esp + 0x10);

loc_00087710: ;
    ecx = MEM32(esi + 0xDF8);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0008772A; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0008772A; /* jl: less (signed <) */

    ecx = MEM32(esi + 0xDF4);
    eax = ecx + eax * 4;
    goto loc_00087730;

loc_0008772A: ;
    eax = esi + 0xE00;

loc_00087730: ;
    edx = MEM32(eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x44) = edx;
    PUSH32(esp, 0x00087756u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    ebx = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    MEM32(esp + 0x38) = ebx;
    PUSH32(esp, 0x00087767u); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    ecx = MEM32(ebx + 0x94);
    eax = ebx + 0x70;
    if (ecx == 0) goto loc_0008777F; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3A83126F);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x0008777Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008777Cu); } /* indirect call */
    }

loc_0008777F: ;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x00087786u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00087783u); } /* indirect call */
    }

    if (eax == 0) goto loc_00087798; /* je: equal / zero */

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x00087791u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008778Eu); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x70); PUSH32(esp, 0x00087798u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00087795u); } /* indirect call */
    }

loc_00087798: ;
    eax = MEM32(esi + 0xE08);
    edi = 0; /* xor self */
    if ((int32_t)eax <= 0) goto loc_00087823; /* jle: less or equal (signed <=) */

loc_000877A4: ;
    eax = MEM32(ebp + 4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_000877B8; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_000877B8; /* jl: less (signed <) */

    eax = MEM32(ebp);
    eax = eax + edi * 4;
    goto loc_000877BB;

loc_000877B8: ;
    eax = ebp + 0xC;

loc_000877BB: ;
    ecx = MEM32(esp + 0x30);
    edx = MEM32(ecx);
    ebx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000877C6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000877C3u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    ecx = ebx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x44)); /* fsub dword ptr [esi + 0x44] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000877E0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000877DDu); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x44)); /* fsub dword ptr [esi + 0x44] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008781F; /* je: equal / zero */

    eax = MEM32(esi + 0xE08);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_000877A4; /* jl: less (signed <) */

loc_0008781F: ;
    ebx = MEM32(esp + 0x30);

loc_00087823: ;
    eax = MEM32(ebp + 4);
    ecx = eax + -1;
    if ((int32_t)edi <= (int32_t)ecx) goto loc_00087851; /* jle: less or equal (signed <=) */

    eax--;
    if ((int32_t)edi <= (int32_t)eax) goto loc_00087849; /* jle: less or equal (signed <=) */

loc_00087832: ;
    edx = MEM32(ebp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ebx = ebp;
    PUSH32(esp, 0x0008783Du); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(ebp + 4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_00087832; /* jg: greater (signed >) */

    ebx = MEM32(esp + 0x30);

loc_00087849: ;
    eax = MEM32(ebp);
    MEM32(eax + edi * 4) = ebx;
    goto loc_0008787E;

loc_00087851: ;
    ecx = MEM32(ebp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ebx = ebp;
    PUSH32(esp, 0x0008785Cu); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(ebp + 4);
    eax--;
    if ((int32_t)eax <= (int32_t)edi) goto loc_00087874; /* jle: less or equal (signed <=) */

loc_00087864: ;
    edx = MEM32(ebp);
    ecx = edx + eax * 4;
    edx = MEM32(ecx + -4);
    eax--;
    MEM32(ecx) = edx;
    if ((int32_t)eax > (int32_t)edi) goto loc_00087864; /* jg: greater (signed >) */

loc_00087874: ;
    eax = MEM32(ebp);
    ecx = MEM32(esp + 0x30);
    MEM32(eax + edi * 4) = ecx;

loc_0008787E: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esi + 0xDF8);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00087705; /* jl: less (signed <) */

loc_00087895: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x245460; /* "GPredatorEnderFadeOut" */
    SET_LO8(eax, 0x47);

loc_000878A1: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000878A1; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000878C1u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000878DB; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000878D9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000878D6u); } /* indirect call */
    }

    goto loc_000878DD;

loc_000878DB: ;
    eax = 0; /* xor self */

loc_000878DD: ;
    edx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000878E4u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    MEM8(esi + 0xDF0) = 1;

loc_000878EB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 8; { avpe_verify_exit(0x00087610); return; } /* ret 4 */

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
/* 0x00087900  Process__14GPredatorEnderFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00087900(void)
{
    avpe_verify_enter(0x00087900);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0xDF0));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000879B9; /* je: equal / zero */

    eax = MEM32(esi + 0xE1C);
    ecx = MEM32(esi + 0xE08);
    if ((int32_t)eax >= (int32_t)ecx) goto loc_000879B4; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(esi + 0xE24)); /* fld float */
    ecx--;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)eax > (int32_t)ecx) goto loc_0008794A; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0008794A; /* jl: less (signed <) */

    edx = MEM32(esi + 0xE04);
    eax = edx + eax * 4;
    goto loc_00087950;

loc_0008794A: ;
    eax = esi + 0xE10;

loc_00087950: ;
    PUSH32(esp, edi);
    edi = MEM32(eax);
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0008795Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00087957u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x44)); /* fsub dword ptr [esi + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00087995; /* jp: parity */

    edi = MEM32(edi + 0x18);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00087989u); RECOMP_ICALL_SAFE(0x0003C400u, _icall_esp); /* StartDeath__5GUnitF8HGOBJECTb */ /* manual call 0x0003C400 */
    }

    MEM32(esi + 0xE1C) = MEM32(esi + 0xE1C) + 1;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00087900); return; } /* ret */

loc_00087995: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xD60)); /* fsub dword ptr [esi + 0xd60] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE20)); /* fmul dword ptr [esi + 0xe20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xE24)); /* fadd dword ptr [esi + 0xe24] */
    MEMF(esi + 0xE24) = (float)fp_top(); fp_pop(); /* fstp */

loc_000879B4: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00087900); return; } /* ret */

loc_000879B9: ;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000879C0u); RECOMP_ICALL_SAFE(0x00082FC0u, _icall_esp); /* Process__9GPredatorFv */ /* manual call 0x00082FC0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00087A2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0xE14));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00087A2F; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0x270));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00087A2F; /* je: equal / zero */

    ecx = MEM32(esi + 0x3C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x70); PUSH32(esp, 0x000879E0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000879DDu); } /* indirect call */
    }

    PUSH32(esp, 0);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000879E8u); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x2F);
    eax = 0; /* xor self */
    PUSH32(esp, 0x000879FCu); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x74); PUSH32(esp, 0x00087A03u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00087A00u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00087A19; /* je: equal / zero */

    eax = MEM32(esi + 0x18);
    ecx = MEM32(0x2F6AEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xB0); PUSH32(esp, 0x00087A19u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00087A13u); } /* indirect call */
    }

loc_00087A19: ;
    MEM32(esi + 0xB8) = 0;
    MEM8(esi + 0xE14) = 1;

loc_00087A2A: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00087900); return; } /* ret */

loc_00087A2F: ;
    fp_push(MEMF(esi + 0xDD4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00087A73; /* jnp: not parity */

    fp_push(MEMF(esi + 0xDD4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00087A73; /* jp: parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x1E);
    eax = 0; /* xor self */
    PUSH32(esp, 0x00087A69u); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

    MEM32(esi + 0xDD4) = 0;

loc_00087A73: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00087900); return; } /* ret */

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
/* 0x000183E0  CheckHealth__18GTaskPredatorRogueFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000183E0(void)
{
    avpe_verify_enter(0x000183E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    fp_push(MEMF(esi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F58)); /* fmul dword ptr [0x251f58] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x78)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x78] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000183FD; /* jne: not equal / not zero */

    MEM32(esi + 0x70) = 4;

loc_000183FD: ;
    eax = MEM32(esi + 0x74);
    PUSH32(esp, 0);
    PUSH32(esp, 0x282C84);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00018414u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    fp_push(MEMF(eax + 0xD78)); /* fld float */
    fp_push(MEMF(eax + 0xD74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F54)); /* fmul dword ptr [0x251f54] */
    esp = esp + 0x14;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00018439; /* jne: not equal / not zero */

    MEM32(esi + 0x70) = 1;

loc_00018439: ;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000183E0); return; } /* ret */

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
/* 0x000184B0  GoHome__18GTaskPredatorRogueFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000184B0(void)
{
    avpe_verify_enter(0x000184B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x40;
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x50);
    eax = MEM32(eax + 0x48);
    if (eax == 0) goto loc_00018572; /* je: equal / zero */

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 4);
    eax = MEM32(ebp + 0x74);
    ecx = MEM32(edi + 0x18);
    if (MEM32(eax + 0x4A0) == ecx) goto loc_00018570; /* je: equal / zero */

    ecx = MEM32(eax + 0xDC);
    if (ecx != 0) goto loc_00018570; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40400000);
    PUSH32(esp, eax);
    esi = 0; /* xor self */
    eax = 0; /* xor self */
    PUSH32(esp, 0x000184F8u); RECOMP_ICALL_SAFE(0x000D8D40u, _icall_esp); /* manual call 0x000D8D40 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00018540; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x50);
    edx = MEM32(ecx + 0x48);
    eax = MEM32(edx + 4);
    eax = MEM32(eax + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = 0x206A88;
    eax = esp + 0x20;
    PUSH32(esp, 0x00018517u); RECOMP_ICALL_SAFE(0x00014070u, _icall_esp); /* manual call 0x00014070 */
    }

    eax = MEM32(ebp + 0x74);
    ecx = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(esp + 0x48) = 0x40200000;
    PUSH32(esp, 0x0001852Cu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    esi = MEM32(ebp + 0x74);
    eax = MEM32(esi + 0xBD8);
    if (eax != 0) goto loc_00018570; /* jne: not equal / not zero */

    MEM8(esp + 0x18) = 1;
    goto loc_00018552;

loc_00018540: ;
    esi = MEM32(ebp + 0x74);
    eax = MEM32(esi + 0xBD8);
    if (eax == 0) goto loc_00018570; /* je: equal / zero */

    MEM8(esp + 0x18) = 0;

loc_00018552: ;
    edi = esp + 0xC;
    MEM32(esp + 0x10) = 0;
    MEM8(esp + 0x14) = 5;
    MEM32(esp + 0xC) = 0x65;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00018570u); RECOMP_ICALL_SAFE(0x000191E0u, _icall_esp); /* manual call 0x000191E0 */
    }

loc_00018570: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_00018572: ;
    POP32(esp, ebp);
    esp = esp + 0x40;
    esp += 4; { avpe_verify_exit(0x000184B0); return; } /* ret */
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
/* 0x00018580  GoAttack__18GTaskPredatorRogueFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00018580(void)
{
    avpe_verify_enter(0x00018580);

    esp = esp - 0x10;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 0x74);
    eax = MEM32(esi + 0xBD8);
    if (eax != 0) goto loc_000185CA; /* jne: not equal / not zero */

    ecx = esp + 8;
    MEM32(esp + 8) = 0x65;
    MEM8(esp + 0x10) = 5;
    MEM32(esp + 0xC) = 0;
    MEM8(esp + 0x14) = 1;
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x38); PUSH32(esp, 0x000185BAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000185B7u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000185CA; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x000185CAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000185C7u); } /* indirect call */
    }

loc_000185CA: ;
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000185D1u); RECOMP_ICALL_SAFE(0x0001E2A0u, _icall_esp); /* GoAttack__10GTaskRogueFv */ /* manual call 0x0001E2A0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x00018580); return; } /* ret */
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
/* 0x000188C0  AttackTarget__17GTaskPredatorHuntFP9CUnitListP9CUnitListb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000188C0(void)
{
    avpe_verify_enter(0x000188C0);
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

    esp = esp - 0x68;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x78);
    eax = MEM32(esi + 4);
    PUSH32(esp, edi);
    ebx = 0; /* xor self */
    PUSH32(esp, ebx);
    PUSH32(esp, 0x282384);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    ebp = ecx;
    PUSH32(esp, 0x000188E4u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00018A37; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    if (((MEM8(ecx + 0x270) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00018A37; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x80);
    ecx = MEM32(edi + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001890Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001890Au); } /* indirect call */
    }

    ecx = MEM32(eax + 4);
    ebp = MEM32(eax);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x20) = ecx;
    ecx = MEM32(esi + 4);
    MEM32(esp + 0x48) = 0x6007C;
    MEM8(esp + 0x50) = 5;
    MEM32(esp + 0x4C) = ebx;
    MEM32(esp + 0x58) = ebp;
    MEM32(esp + 0x54) = ebx;
    MEM32(esp + 0x64) = ebx;
    MEM32(esp + 0x68) = ebx;
    MEM32(esp + 0x70) = ebx;
    MEM8(esp + 0x6C) = LO8(ebx);
    MEM8(esp + 0x74) = LO8(ebx);
    eax = MEM32(ecx + 0xD8);
    MEM32(esp + 0x80) = eax;
    eax = MEM32(edi + 4);
    edx = MEM32(eax + 0xD8);
    eax = eax + 0x70;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    MEM32(esp + 0x80) = edx;
    { uint32_t _icall_target = MEM32(eax + 0xC8); PUSH32(esp, 0x0001897Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018978u); } /* indirect call */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x7C)); /* fsub dword ptr [esp + 0x7c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 0x70) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000189A8; /* jp: parity */

    MEM32(esp + 0x70) = 0x40400000;

loc_000189A8: ;
    eax = MEM32(esi + 4);
    ecx = esp + 0x48;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000189B5u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    eax = MEM32(esi + 4);
    eax = MEM32(eax + 0x29C);
    MEM32(esp + 0x10) = 0x24;
    MEM8(esp + 0x18) = 8;
    MEM32(esp + 0x14) = ebx;
    if (eax == ebx) goto loc_000189E0; /* je: equal / zero */

    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = eax + 0x58;
    PUSH32(esp, 0x000189E0u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_000189E0: ;
    eax = MEM32(edi + 4);
    eax = MEM32(eax + 0x18);
    esi = MEM32(esi + 4);
    ecx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x24);
    MEM32(esp + 0x34) = eax;
    eax = MEM32(esi + 0x29C);
    MEM32(esp + 0x28) = 0x60030;
    MEM8(esp + 0x30) = 5;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x38) = ebp;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x40) = edx;
    MEM8(esp + 0x44) = LO8(ebx);
    if (eax == ebx) goto loc_00018A78; /* je: equal / zero */

    ecx = esp + 0x28;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = eax + 0x58;
    PUSH32(esp, 0x00018A2Du); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x68;
    esp += 16; { avpe_verify_exit(0x000188C0); return; } /* ret 12 */

loc_00018A37: ;
    edx = MEM32(esi + 4);
    if (MEM32(edx + 0xBD8) != ebx) goto loc_00018A60; /* jne: not equal / not zero */

    MEM8(ebp + 0x7C) = 1;
    edi = MEM32(esi + 4);
    eax = MEM32(edi);
    ebx = ebp + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0x38); PUSH32(esp, 0x00018A54u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018A51u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00018A60; /* je: equal / zero */

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x00018A60u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018A5Du); } /* indirect call */
    }

loc_00018A60: ;
    eax = MEM32(esp + 0x84);
    ecx = MEM32(esp + 0x80);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    ecx = ebp;
    PUSH32(esp, 0x00018A78u); RECOMP_ABI_CALL(0x0001C380u, lfn(0x0001C380u)); /* call 0x0001C380 */

loc_00018A78: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x68;
    esp += 16; { avpe_verify_exit(0x000188C0); return; } /* ret 12 */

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
/* 0x00018A90  DoNoTargetActivities__17GTaskPredatorHuntFP17CAttackEvaluation
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00018A90(void)
{
    avpe_verify_enter(0x00018A90);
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

    esp = esp - 0x2C;
    PUSH32(esp, ebp);
    ebp = ecx;
    fp_push(MEMF(ebp + 0x80)); /* fld float */
    MEM32(esp + 4) = ebp;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x48)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x48] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00018B76; /* je: equal / zero */

    fp_push(MEMF(ebp + 0x48)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2520B0)); /* fadd dword ptr [0x2520b0] */
    ebx = MEM32(esp + 0x38);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    MEMF(ebp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x304EDC);
    ecx = MEM32(0x304EE0);
    edx = MEM32(0x304EE4);
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(ebx + 4);
    MEM32(esp + 0x10) = 0x7A;
    MEM8(esp + 0x18) = 8;
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0x28) = 0x40E00000;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if ((int32_t)eax <= (int32_t)edi) goto loc_00018B74; /* jle: less or equal (signed <=) */

    PUSH32(esp, esi);

loc_00018B03: ;
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_00018B13; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_00018B13; /* jl: less (signed <) */

    eax = MEM32(ebx);
    eax = eax + edi * 4;
    goto loc_00018B16;

loc_00018B13: ;
    eax = ebx + 0xC;

loc_00018B16: ;
    ecx = MEM32(eax);
    esi = MEM32(ecx + 4);
    eax = MEM32(esi + 0xBD8);
    if (eax == 0) goto loc_00018B44; /* je: equal / zero */

    MEM8(ebp + 0x7C) = 0;
    edx = MEM32(esi);
    ebp = ebp + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x00018B34u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018B31u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00018B40; /* je: equal / zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x3C); PUSH32(esp, 0x00018B40u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018B3Du); } /* indirect call */
    }

loc_00018B40: ;
    ebp = MEM32(esp + 0x10);

loc_00018B44: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00018B4Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018B48u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x20) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x24) = edx;
    eax = MEM32(eax + 8);
    ecx = esp + 0x14;
    MEM32(esp + 0x28) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x00018B6Bu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    eax = MEM32(ebx + 4);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_00018B03; /* jl: less (signed <) */

    POP32(esp, esi);

loc_00018B74: ;
    POP32(esp, edi);
    POP32(esp, ebx);

loc_00018B76: ;
    POP32(esp, ebp);
    esp = esp + 0x2C;
    esp += 8; { avpe_verify_exit(0x00018A90); return; } /* ret 4 */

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
/* 0x00018D00  ProcessTask__18GTaskCollectSkullsFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00018D00(void)
{
    avpe_verify_enter(0x00018D00);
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

    esp = esp - 0x6C;
    PUSH32(esp, ebx);
    ebx = ecx;
    fp_push(MEMF(ebx + 0x78)); /* fld float */
    PUSH32(esp, ebp);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x48)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x48] */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00018FBA; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x48)); /* fld float */
    edx = MEM32(ebx + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2520B8)); /* fadd dword ptr [0x2520b8] */
    MEMF(ebx + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edx + 0x48);
    if (eax != 0) goto loc_00018D3E; /* jne: not equal / not zero */

    fp_push(MEMF(0x207070)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x6C;
    esp += 4; { avpe_verify_exit(0x00018D00); return; } /* ret */

loc_00018D3E: ;
    ecx = MEM32(ebx + 0x18);
    eax = MEM32(ebx + 0x74);
    ecx = ZX16(LO16(ecx));
    if (eax != ecx) goto loc_00018D4F; /* jne: not equal / not zero */

    eax++;
    MEM32(ebx + 0x74) = eax;

loc_00018D4F: ;
    ecx = MEM32(ebx + 0x74);
    eax = 9;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_00018D62; /* jle: less or equal (signed <=) */

    MEM32(ebx + 0x74) = 1;

loc_00018D62: ;
    if ((int32_t)MEM32(ebx + 0x74) <= 4) goto loc_00018D6B; /* jle: less or equal (signed <=) */

    MEM32(ebx + 0x74) = eax;

loc_00018D6B: ;
    SET_LO16(eax, MEM16(ebx + 0x74));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00018FB7; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F6AE4);
    eax = ZX16(LO16(eax));
    ebp = MEM32(ecx + eax * 4 + 0x74);
    if (ebp == 0) goto loc_00018FB7; /* je: equal / zero */

    esi = MEM32(ebp + 0x4E4);
    if (esi == 0) goto loc_00018FB7; /* je: equal / zero */

    edx = MEM32(edx + 0x48);
    ecx = MEM32(edx + 4);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00018DA7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018DA4u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x24) = eax;
    PUSH32(esp, ebx);
    eax = 0x13801;
    edi = esp + 0x20;
    ecx = esi;
    MEM32(esp + 0x24) = edx;
    PUSH32(esp, 0x00018DD0u); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    edi = eax;
    if (edi == 0) goto loc_00018EA7; /* je: equal / zero */

    PUSH32(esp, 1);
    eax = ebx;
    PUSH32(esp, 0x00018DE3u); RECOMP_ABI_CALL(0x0001A940u, lfn(0x0001A940u)); /* call 0x0001A940 */

    ecx = MEM32(edi + 4);
    MEM32(esp + 0x24) = 0x7A;
    MEM8(esp + 0x2C) = 8;
    MEM32(esp + 0x28) = 0;
    edx = MEM32(ecx);
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00018E02u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018DFFu); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x30) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x304EDC);
    MEM32(esp + 0x34) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(0x304EE0);
    MEM32(esp + 0x38) = eax;
    eax = MEM32(0x304EE4);
    edi = 0; /* xor self */
    MEM32(esp + 0x3C) = 0x40E00000;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x48) = eax;
    if (esi == 0) goto loc_00018FBA; /* je: equal / zero */

loc_00018E45: ;
    if (edi == esi) goto loc_00018FBA; /* je: equal / zero */

    if (edi != 0) goto loc_00018E53; /* jne: not equal / not zero */

    edi = esi;

loc_00018E53: ;
    ebp = MEM32(esi + 4);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00018E5Cu); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00018E8A; /* je: equal / zero */

    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00018E8A; /* jp: parity */

    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00018E8A; /* jne: not equal / not zero */

    ecx = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = ebp;
    PUSH32(esp, 0x00018E8Au); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

loc_00018E8A: ;
    PUSH32(esp, 1);
    eax = ebx;
    PUSH32(esp, 0x00018E93u); RECOMP_ABI_CALL(0x0001A940u, lfn(0x0001A940u)); /* call 0x0001A940 */

    esi = eax;
    if (esi != 0) goto loc_00018E45; /* jne: not equal / not zero */

    fp_push(MEMF(0x207074)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x6C;
    esp += 4; { avpe_verify_exit(0x00018D00); return; } /* ret */

loc_00018EA7: ;
    eax = MEM32(ebp + 0x4E0);
    if (eax != 0) goto loc_00018FB7; /* jne: not equal / not zero */

    if (MEM32(ebx + 0x74) == 1) goto loc_00018FB7; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    eax = 0x22901;
    edi = esp + 0x20;
    ecx = esi;
    PUSH32(esp, 0x00018ED4u); RECOMP_ABI_CALL(0x0001A9A0u, lfn(0x0001A9A0u)); /* call 0x0001A9A0 */

    esi = eax;
    if (esi == 0) goto loc_00018FB7; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00018EEFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00018EECu); } /* indirect call */
    }

    ecx = eax;
    eax = esp + 0x50;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00018EFAu); RECOMP_ICALL_SAFE(0x00014200u, _icall_esp); /* manual call 0x00014200 */
    }

    eax = MEM32(esi + 4);
    MEM32(esp + 0x74) = 0x40400000;
    MEM32(esp + 0x14) = 0x65;
    MEM8(esp + 0x1C) = 5;
    MEM32(esp + 0x18) = 0;
    MEM8(esp + 0x20) = 1;
    eax = MEM32(eax + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = 0x206A88;
    eax = esp + 0x28;
    PUSH32(esp, 0x00018F31u); RECOMP_ICALL_SAFE(0x00017E00u, _icall_esp); /* manual call 0x00017E00 */
    }

    esi = 0; /* xor self */
    PUSH32(esp, 1);
    eax = ebx;
    MEM32(esp + 0x14) = esi;
    PUSH32(esp, 0x00018F40u); RECOMP_ABI_CALL(0x0001A940u, lfn(0x0001A940u)); /* call 0x0001A940 */

    ebp = eax;
    if (ebp == 0) goto loc_00018FBA; /* je: equal / zero */

    goto loc_00018F50;

loc_00018F48: ;
    esi = MEM32(esp + 0x10);

loc_00018F50: ;
    if (esi == ebp) goto loc_00018FBA; /* je: equal / zero */

    if (esi != 0) goto loc_00018F5C; /* jne: not equal / not zero */

    MEM32(esp + 0x10) = ebp;

loc_00018F5C: ;
    esi = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00018F63u); RECOMP_ICALL_SAFE(0x00031FF0u, _icall_esp); /* manual call 0x00031FF0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00018F9A; /* je: equal / zero */

    esi = MEM32(ebp + 4);
    edi = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00018F73u); RECOMP_ICALL_SAFE(0x000191E0u, _icall_esp); /* manual call 0x000191E0 */
    }

    eax = MEM32(ebp + 4);
    ecx = esp + 0x4C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00018F80u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    ebp = MEM32(ebp + 4);
    eax = MEM32(ebp + 0x29C);
    if (eax == 0) goto loc_00018F9A; /* je: equal / zero */

    edx = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = eax + 0x58;
    PUSH32(esp, 0x00018F9Au); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_00018F9A: ;
    PUSH32(esp, 1);
    eax = ebx;
    PUSH32(esp, 0x00018FA3u); RECOMP_ABI_CALL(0x0001A940u, lfn(0x0001A940u)); /* call 0x0001A940 */

    ebp = eax;
    if (ebp != 0) goto loc_00018F48; /* jne: not equal / not zero */

    fp_push(MEMF(0x207074)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x6C;
    esp += 4; { avpe_verify_exit(0x00018D00); return; } /* ret */

loc_00018FB7: ;
    MEM32(ebx + 0x74) = MEM32(ebx + 0x74) + 1;

loc_00018FBA: ;
    fp_push(MEMF(0x207074)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x6C;
    esp += 4; { avpe_verify_exit(0x00018D00); return; } /* ret */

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
/* 0x000190C0  SetGuard__22GTaskPredDefensePointsFP9CUnitListP15GAIDefensePoint
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000190C0(void)
{
    avpe_verify_enter(0x000190C0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    esp = esp - 0x3C;
    edx = MEM32(0x306E84);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x4C);
    ecx = MEM32(edi + 4);
    ebx = 0; /* xor self */
    MEM32(esp + 0xC) = 0x24;
    MEM8(esp + 0x14) = 8;
    MEM32(esp + 0x10) = ebx;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x1C); PUSH32(esp, 0x000190ECu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000190E9u); } /* indirect call */
    }

    esi = MEM32(esp + 0x50);
    MEM8(esp + 0x4C) = LO8(eax);
    if (esi != ebx) goto loc_00019122; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000191CC; /* je: equal / zero */

    eax = MEM32(edi + 4);
    if (((MEM8(eax + 0x270) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000191CC; /* jne: not equal / not zero */

    ecx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00019119u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 12; { avpe_verify_exit(0x000190C0); return; } /* ret 8 */

loc_00019122: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00019127u); RECOMP_ICALL_SAFE(0x00019DA0u, _icall_esp); /* GetRandomPos__15GAIDefensePointFv */ /* manual call 0x00019DA0 */
    }

    MEM32(esp + 0x18) = 0x60039;
    MEM8(esp + 0x20) = 5;
    MEM32(esp + 0x1C) = ebx;
    edx = MEM32(eax);
    MEM32(esp + 0x28) = edx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x2C) = ecx;
    edx = MEM32(eax + 8);
    _fa = (uint32_t)(MEM8(esp + 0x4C)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x40) = 0;
    MEM8(esp + 0x3C) = LO8(ebx);
    MEM8(esp + 0x44) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0001919F; /* je: equal / zero */

    eax = MEM32(edi + 4);
    if (((MEM8(eax + 0x270) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0001919F; /* je: equal / zero */

    ecx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00019183u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    eax = MEM32(edi + 4);
    eax = MEM32(eax + 0x29C);
    if (eax == ebx) goto loc_000191AC; /* je: equal / zero */

    edx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = eax + 0x58;
    PUSH32(esp, 0x0001919Du); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

    goto loc_000191AC;

loc_0001919F: ;
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(edi + 4);
    PUSH32(esp, 0x000191ACu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

loc_000191AC: ;
    if (((MEM8(esp + 0x4C) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000191CC; /* je: equal / zero */

    edi = MEM32(edi + 4);
    eax = MEM32(edi + 0x29C);
    if (eax == ebx) goto loc_000191CC; /* je: equal / zero */

    ecx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = eax + 0x58;
    PUSH32(esp, 0x000191CCu); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_000191CC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 12; { avpe_verify_exit(0x000190C0); return; } /* ret 8 */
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
/* 0x00085800  AcquireJITWeaponSwap__16GPredatorBloodedFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00085800(void)
{
    avpe_verify_enter(0x00085800);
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

    esp = esp - 0x38;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0xDC);
    ecx = eax;
    ecx = ecx >> 0x10;
    PUSH32(esp, edi);
    edi = MEM32(ecx * 4 + 0x289E40);
    ebx = 0; /* xor self */
    MEM32(esp + 0x10) = eax;
    if (edi == ebx) goto loc_000859AF; /* je: equal / zero */

    edx = MEM32(esi);
    MEM8(esi + 0xDD0) = LO8(ebx);
    eax = MEM32(edi + 0x18);
    eax = ZX16(LO16(eax));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x0008583Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00085839u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00085966; /* je: equal / zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xDCC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xdcc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000859AF; /* jnp: not parity */

    edi = MEM32(esi + 0x18);
    edx = MEM32(esi);
    PUSH32(esp, ebp);
    ecx = esi;
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x2C) = ebx;
    ebp = ZX16(LO16(edi));
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xD8); PUSH32(esp, 0x00085883u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008587Du); } /* indirect call */
    }

    eax = SX16(LO16(eax));
    MEM32(esp + 0x40) = edi;
    edi = esp + 0x1C;
    MEM16(esp + 0x38) = LO16(ebp);
    MEM32(esp + 0x3C) = 0x1C;
    MEM32(esp + 0x44) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000858A4u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    ecx = MEM32(esi + 0xDD8);
    edx = MEM32(ecx + 0x310);
    edi = MEM32(0x2CC2F8);
    eax = esp + 0x38;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(edx + 0xC0);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, eax);
    ecx = esp + 0x28;
    PUSH32(esp, ecx);
    edx = esp + 0x38;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000858D6u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    edx = MEM32(esp + 0x2C);
    eax = 0; /* xor self */
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x14) = ebx;
    if ((int32_t)edx <= (int32_t)ebx) goto loc_00085933; /* jle: less or equal (signed <=) */

    edi = MEM32(esp + 0x28);

loc_000858F0: ;
    ecx = edx + -1;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000858FD; /* jg: greater (signed >) */

    ecx = edi;
    if ((int32_t)eax >= (int32_t)ebx) goto loc_00085901; /* jge: greater or equal (signed >=) */

loc_000858FD: ;
    ecx = esp + 0x34;

loc_00085901: ;
    ecx = ZX16(MEM16(ecx));
    if (ecx != ebp) goto loc_0008590E; /* jne: not equal / not zero */

    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 1;
    goto loc_00085912;

loc_0008590E: ;
    MEM32(esp + 0x10) = MEM32(esp + 0x10) + 1;

loc_00085912: ;
    eax++;
    edi = edi + 4;
    if ((int32_t)eax < (int32_t)edx) goto loc_000858F0; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x10);
    eax = 1;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_00085933; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 0x14);
    if ((int32_t)edx <= (int32_t)MEM32(esi + 0xDC0)) goto loc_00085937; /* jle: less or equal (signed <=) */

loc_00085933: ;
    SET_LO8(eax, 0); /* xor self */
    goto loc_00085947;

loc_00085937: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xDC4)); /* fadd dword ptr [esi + 0xdc4] */
    MEMF(esi + 0xDCC) = (float)fp_top(); fp_pop(); /* fstp */

loc_00085947: ;
    ecx = MEM32(esp + 0x28);
    POP32(esp, ebp);
    if (ecx == ebx) goto loc_000859B1; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_000859B1; /* jbe: below or equal (unsigned <=) */

    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(edx) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x38;
    esp += 4; { avpe_verify_exit(0x00085800); return; } /* ret */

loc_00085966: ;
    if (MEM32(edi + 0x8F8) != ebx) goto loc_000859AF; /* jne: not equal / not zero */

    eax = MEM32(edi + 0xDC);
    if (eax != ebx) goto loc_000859AF; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x260);
    if (eax != ebx) goto loc_000859AF; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x5D8)); /* fld float */
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x206C7C)); /* fsub dword ptr [0x206c7c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000859AF; /* jne: not equal / not zero */

    eax = 1;
    POP32(esp, edi);
    MEM8(esi + 0xDD0) = LO8(eax);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x38;
    esp += 4; { avpe_verify_exit(0x00085800); return; } /* ret */

loc_000859AF: ;
    SET_LO8(eax, 0); /* xor self */

loc_000859B1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x38;
    esp += 4; { avpe_verify_exit(0x00085800); return; } /* ret */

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
/* 0x000865D0  OnReceiveMessage__14GPredatorHydraFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000865D0(void)
{
    avpe_verify_enter(0x000865D0);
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

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x20);
    ebp = ecx;
    if (MEM32(edi) != 0x67) goto loc_0008671C; /* jne: not equal / not zero */

    ebx = 0; /* xor self */
    MEM32(ebp + 0xDC4) = ebx;
    _fa = (uint32_t)(MEM32(edi + 0x10)); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(edi + 0x10), ebx (32-bit) */
    MEM32(esp + 0x14) = ebx;
    if (CMP_LE(_fas, _fbs)) goto loc_000866A2; /* jle: less or equal (signed <=) */

    eax = edi + 0x14;
    MEM32(esp + 0x10) = eax;

loc_00086602: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(esp + 0x1C) = eax;
    eax = ebp + 0xDC0;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00086619u); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

    fp_push(MEMF(0x2F689C)); /* fld float */
    edx = ZX16(MEM16(esp + 0x1A));
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206F48)); /* fadd dword ptr [0x206f48] */
    esi = MEM32(edx * 4 + 0x289E40);
    ebx = MEM32(esi + 0x6DC);
    MEMF(esi + 0x6E4) = (float)fp_top(); fp_pop(); /* fstp */
    if (ebx == 0) goto loc_00086681; /* je: equal / zero */

    eax = MEM32(esi + 0x6E0);
    if (eax != 0) goto loc_00086681; /* jne: not equal / not zero */

    edi = MEM32(ebx + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00086653u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0008666F; /* je: equal / zero */

    ecx = MEM32(ebx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0008666Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008666Au); } /* indirect call */
    }

    goto loc_00086671;

loc_0008666F: ;
    eax = 0; /* xor self */

loc_00086671: ;
    ecx = MEM32(ebx + 8);
    edi = MEM32(esp + 0x20);
    MEM32(eax + 0x1C) = ecx;
    MEM32(esi + 0x6E0) = eax;

loc_00086681: ;
    eax = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x10);
    ecx = MEM32(edi + 0x10);
    eax++;
    edx = edx + 4;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x10) = edx;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00086602; /* jl: less (signed <) */

    ebx = 0; /* xor self */

loc_000866A2: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000866A9u); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    eax = MEM32(ebp + 0xDDC);
    edx = MEM32(ebp);
    MEM32(ebp + 0x508) = eax;
    esi = MEM32(eax + 0x40C);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000866C3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000866C0u); } /* indirect call */
    }

    edi = eax;
    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x25C); PUSH32(esp, 0x000866D2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000866CCu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000866E9; /* je: equal / zero */

    ecx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    ecx = esi;
    esi = esp + 0x28;
    PUSH32(esp, 0x000866E9u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000866E9: ;
    ecx = MEM32(ebp + 0x3C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x6C); PUSH32(esp, 0x000866F1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000866EEu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x2F);
    eax = 0; /* xor self */
    esi = ebp;
    MEM32(ebp + 0xDC) = ebx;
    MEM32(ebp + 0xDD0) = ebx;
    PUSH32(esp, 0x00086710u); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x000865D0); return; } /* ret 4 */

loc_0008671C: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = ebp;
    PUSH32(esp, 0x00086724u); RECOMP_ICALL_SAFE(0x00082B90u, _icall_esp); /* OnReceiveMessage__9GPredatorFP8CMessage */ /* manual call 0x00082B90 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x000865D0); return; } /* ret 4 */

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
/* 0x00088310  sub_00088310
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00088310(void)
{
    avpe_verify_enter(0x00088310);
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

    esp = esp - 0x24;
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x184);
    if ((int32_t)eax <= 0) goto loc_0008832F; /* jle: less or equal (signed <=) */

    eax = MEM32(ebp + 0xB4);
    if (MEM32(eax + 0x474) != 3) goto loc_00088338; /* jne: not equal / not zero */

loc_0008832F: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x00088310); return; } /* ret 4 */

loc_00088338: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0xC);
    eax = MEM32(esi + 0xBD8);
    if (eax != 0) goto loc_000884B2; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0xABC);
    eax = MEM32(esi + 0xDDC);
    ebx = MEM32(eax + 0x310);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00088363u); RECOMP_ICALL_SAFE(0x0005FE80u, _icall_esp); /* CanAttack__14GPlayerManagerFP7GWeapon */ /* manual call 0x0005FE80 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000884B2; /* je: equal / zero */

    eax = MEM32(esi + 0x574);
    if ((int32_t)eax > 0) goto loc_000884B2; /* jg: greater (signed >) */

    fp_push(MEMF(0x2F689C)); /* fld float */
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x17C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x17c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000884B2; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    edi = esp + 0x18;
    MEM32(ebp + 0x18C) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000883A8u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    edx = MEM32(ebp + 0xC);
    eax = MEM32(edx + 0x18);
    ecx = MEM32(ebx + 0xF8);
    edi = MEM32(0x2CC2F8);
    MEM16(esp + 0x24) = LO16(eax);
    MEM32(esp + 0x2C) = eax;
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, ecx);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    eax = ebp + 0x188;
    PUSH32(esp, eax);
    MEM32(esp + 0x3C) = 0x20002E;
    MEM32(esp + 0x44) = 0;
    PUSH32(esp, 0x000883EFu); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    ecx = MEM32(ebp + 0x18C);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(MEM32(ebp + 0x164));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, MEM32(ebp + 0x164) (32-bit) */
    SET_LO8(ebx, (CMP_GE(_fas, _fbs)) ? 1 : 0); /* setge */
    POP32(esp, edi);
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00088497; /* je: equal / zero */

    PUSH32(esp, ebp);
    PUSH32(esp, 0x0008840Du); RECOMP_ABI_CALL(0x000884E0u, lfn(0x000884E0u)); /* call 0x000884E0 */

    eax = MEM32(ebp + 0x184);
    eax--;
    MEM8(ebp + 0x80) = 0;
    MEM32(ebp + 0x184) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0008845F; /* jne: not equal / not zero */

    fp_push(MEMF(ebp + 0x180)); /* fld float */
    ecx = ebp + 0x170;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00088480; /* jp: parity */

    ecx = esp + 0x10;
    fp_push(MEMF(ecx)); /* fld float */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    SET_LO8(eax, LO8(ebx));
    POP32(esp, ebx);
    MEMF(ebp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x00088310); return; } /* ret 4 */

loc_0008845F: ;
    fp_push(MEMF(ebp + 0x170)); /* fld float */
    edx = ebp + 0x170;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x174)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x174] */
    ecx = ebp + 0x174;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00088480; /* jnp: not parity */

    ecx = edx;

loc_00088480: ;
    fp_push(MEMF(ecx)); /* fld float */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    SET_LO8(eax, LO8(ebx));
    POP32(esp, ebx);
    MEMF(ebp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x00088310); return; } /* ret 4 */

loc_00088497: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x170)); /* fadd dword ptr [ebp + 0x170] */
    SET_LO8(eax, LO8(ebx));
    POP32(esp, ebx);
    MEMF(ebp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x00088310); return; } /* ret 4 */

loc_000884B2: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x00088310); return; } /* ret 4 */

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
/* 0x00088A00  GetPos__6GSkullFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00088A00(void)
{
    avpe_verify_enter(0x00088A00);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x248);
    if (eax == 0) goto loc_00088A42; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x27E72C);
    MEM32(esp + 0xC) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00088A30u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00088A42; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    POP32(esp, esi);
    esp = esp + 4;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(edx + 0x4C)); { avpe_verify_exit(0x00088A00); return; } /* indirect tail jmp */

loc_00088A42: ;
    ecx = esi;
    POP32(esp, esi);
    esp = esp + 4;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000D9040u); { avpe_verify_exit(0x00088A00); return; } /* manual tail jmp 0x000D9040 */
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
/* 0x00088A50  sub_00088A50
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00088A50(void)
{
    avpe_verify_enter(0x00088A50);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi);
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0xF0); PUSH32(esp, 0x00088A65u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00088A5Fu); } /* indirect call */
    }

    edx = MEM32(esp + 0xC);
    MEM32(ebx + 0x308) = edx;
    ebp = MEM32(edi + 0x318);
    if (ebp == 0) goto loc_00088AD2; /* je: equal / zero */

    esi = ebx + 0x70;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00088A83u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00088A8Bu); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00088A98; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00088A98u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_00088A98: ;
    eax = MEM32(esi + 4);
    if (eax != 0) goto loc_00088AC6; /* jne: not equal / not zero */

    if (MEM32(esi) != 0) goto loc_00088AC6; /* jne: not equal / not zero */

    eax = MEM32(0x304DF4);
    MEM32(esi + 4) = eax;
    eax = MEM32(0x304DF4);
    if (eax == 0) goto loc_00088ABA; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    MEM32(ecx) = esi;

loc_00088ABA: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_00088AC6: ;
    MEM32(ebx + 0xF4) = ebp;
    MEM32(ebx + 0xF0) = ebp;

loc_00088AD2: ;
    eax = MEM32(ebx + 0x18);
    MEM32(ebx + 0xB8) = eax;
    fp_push(MEMF(edi + 0x2D0)); /* fld float */
    MEMF(ebx + 0x354) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x2D4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F689C)); /* fadd dword ptr [0x2f689c] */
    MEMF(ebx + 0x350) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0x8AC);
    if (eax == 0) goto loc_00088B12; /* je: equal / zero */

    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebx + 0x320) = 1;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00088A50); return; } /* ret */

loc_00088B12: ;
    eax = MEM32(edi + 0x8B0);
    if (eax == 0) goto loc_00088B2B; /* je: equal / zero */

    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebx + 0x324) = 1;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00088A50); return; } /* ret */

loc_00088B2B: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x2827B4);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00088B3Fu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    PUSH32(esp, 0);
    if (eax == 0) goto loc_00088B79; /* je: equal / zero */

    PUSH32(esp, 0x2827D0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00088B5Au); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00088B6D; /* je: equal / zero */

    MEM32(ebx + 0x31C) = 1;
    goto loc_00088BC3;

loc_00088B6D: ;
    MEM32(ebx + 0x314) = 1;
    goto loc_00088BC3;

loc_00088B79: ;
    PUSH32(esp, 0x2821C4);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00088B8Bu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00088B9E; /* je: equal / zero */

    MEM32(ebx + 0x318) = 1;
    goto loc_00088BC3;

loc_00088B9E: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x282C84);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00088BB2u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00088BC3; /* je: equal / zero */

    MEM32(ebx + 0x310) = 1;

loc_00088BC3: ;
    edi = MEM32(edi + 0x98);
    if (edi == 0) goto loc_00088C42; /* je: equal / zero */

    esi = 0; /* xor self */
    edi = edi + 8;
    ecx = edi;

loc_00088BD4: ;
    eax = MEM32(ecx);
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_00088BDB; /* je: equal / zero */

    esi++;

loc_00088BDB: ;
    if (TEST_NZ(((uint32_t)(eax)), ((uint32_t)(0x20000000)))) goto loc_00088BE7; /* jne: not equal / not zero */

    ecx = ecx + 0x5C;
    goto loc_00088BD4;

loc_00088BE7: ;
    if ((int32_t)esi <= 0) goto loc_00088C42; /* jle: less or equal (signed <=) */

    esi = (uint32_t)((int32_t)esi * (int32_t)0x5C);
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00088BF5u); RECOMP_ICALL_SAFE(0x00014000u, _icall_esp); /* manual call 0x00014000 */
    }

    edx = eax;
    ecx = edi;

loc_00088C00: ;
    if (TEST_Z(((uint32_t)(MEM8(ecx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_00088C21; /* je: equal / zero */

    edi = MEM32(ecx + -8);
    MEM32(eax) = edi;
    MEM32(eax + 4) = 0;
    edi = MEM32(ecx + 0x38);
    MEM32(eax + 0x40) = edi;
    MEM32(eax + 8) = 0x20;
    eax = eax + 0x5C;

loc_00088C21: ;
    if (TEST_NZ(((uint32_t)(MEM32(ecx))), ((uint32_t)(0x20000000)))) goto loc_00088C2E; /* jne: not equal / not zero */

    ecx = ecx + 0x5C;
    goto loc_00088C00;

loc_00088C2E: ;
    MEM32(esi + edx + -84) = MEM32(esi + edx + -84) | 0x20000000;
    MEM32(ebx + 0x358) = edx;
    MEM32(ebx + 0x98) = edx;

loc_00088C42: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00088A50); return; } /* ret */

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
/* 0x00088FC0  Process__6GSkullFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00088FC0(void)
{
    avpe_verify_enter(0x00088FC0);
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

    eax = MEM32(ecx + 0x278);
    if (eax != 0) goto loc_0008901D; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 0x350)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008901D; /* jne: not equal / not zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x350)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x350] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008901D; /* jne: not equal / not zero */

    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x354)); /* fmul dword ptr [ecx + 0x354] */
    fp_top() = RECOMP_FP_PC(MEMF(ecx + 0x34C) - fp_top()); /* fsubr dword ptr [ecx + 0x34c] */
    MEMF(ecx + 0x34C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008901D; /* jp: parity */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0008901Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00089017u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    esp += 4; { avpe_verify_exit(0x00088FC0); return; } /* ret */

loc_0008901D: ;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00031800u); { avpe_verify_exit(0x00088FC0); return; } /* manual tail jmp 0x00031800 */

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

/* 0x000182F0  GTaskPredatorRogue::Create (generated: tools/classgen.py) */
void sub_000182F0(void)
{
    avpe_verify_enter(0x000182F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x90, classgen::CallConstructor{0x00018340, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000182F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000182F0);
}

/* 0x00018340  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00018340(void)
{
    avpe_verify_enter(0x00018340);
    uint32_t self = reg(ECX);
    double f18340 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f18340 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1835B = m32(self + 0x28);
    if (v1835B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x25020C;   /* GTaskPredatorRogue vtable */
    ret(self, 0);
    avpe_verify_exit(0x00018340);
}

/* 0x00018390  the same code as its twins in notes/twins.md row S19 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00018390(void)
{
    avpe_verify_enter(0x00018390);
    uint32_t self = reg(ECX);
    gcall_at(0x00018397, 0x0001DAA0, 0, {}, regs().set(ECX, self).set(EDX, self));
    ret(self, 4);
    avpe_verify_exit(0x00018390);
}

/* 0x000183A0  returns GTaskRogue's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000183A0(void)
{
    avpe_verify_enter(0x000183A0);
    ret(m32(0x00306D18), 0);
    avpe_verify_exit(0x000183A0);
}

/* 0x000183B0  GTaskPredatorRogue::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000183B0(void)
{
    avpe_verify_enter(0x000183B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306EE8, 0x00306D18, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000183B0);
}

/* 0x00018620  GTaskPredator::Create (generated: tools/classgen.py) */
void sub_00018620(void)
{
    avpe_verify_enter(0x00018620);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::CallConstructor{0x00018670, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00018620, r);
    ret(r, 12);
    avpe_verify_exit(0x00018620);
}

/* 0x00018670  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00018670(void)
{
    avpe_verify_enter(0x00018670);
    uint32_t self = reg(ECX);
    double f18670 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f18670 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1868B = m32(self + 0x28);
    if (v1868B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250044;   /* GTaskPredator vtable */
    ret(self, 0);
    avpe_verify_exit(0x00018670);
}

/* 0x000186C0  GTaskPredator::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000186C0(void)
{
    avpe_verify_enter(0x000186C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306EEC, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000186C0);
}

/* 0x000186F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000186F0(void)
{
    avpe_verify_enter(0x000186F0);
    uint32_t self = reg(ECX);
    double f186F0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f186F0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1870B = m32(self + 0x28);
    if (v1870B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x2502FC;   /* GTaskGuardYuthac vtable */
    m32(self + 0x70) = m32(0x306E78);
    ret(self, 0);
    avpe_verify_exit(0x000186F0);
}

/* 0x00018740  GTaskGuardYuthac::Create (generated: tools/classgen.py) */
void sub_00018740(void)
{
    avpe_verify_enter(0x00018740);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x000186F0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00018740, r);
    ret(r, 12);
    avpe_verify_exit(0x00018740);
}

/* 0x00018790  returns GTaskGuard's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00018790(void)
{
    avpe_verify_enter(0x00018790);
    ret(m32(0x00306D00), 0);
    avpe_verify_exit(0x00018790);
}

/* 0x000187A0  GTaskGuardYuthac::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000187A0(void)
{
    avpe_verify_enter(0x000187A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306EF0, 0x00306D00, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000187A0);
}

/* 0x000187D0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000187D0(void)
{
    avpe_verify_enter(0x000187D0);
    uint32_t self = reg(ECX);
    double f187D0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f187D0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v187EB = m32(self + 0x28);
    if (v187EB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x25028C;   /* GTaskPredatorHunt vtable */
    m32(self + 0x70) = 0x65;
    m8(self + 0x78) = 5;
    m32(self + 0x74) = 0;
    m8(self + 0x7C) = 1;
    ret(self, 0);
    avpe_verify_exit(0x000187D0);
}

/* 0x00018830  GTaskPredatorHunt::Create (generated: tools/classgen.py) */
void sub_00018830(void)
{
    avpe_verify_enter(0x00018830);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x84, classgen::CallConstructor{0x000187D0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00018830, r);
    ret(r, 12);
    avpe_verify_exit(0x00018830);
}

/* 0x00018880  returns GTaskHunt's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00018880(void)
{
    avpe_verify_enter(0x00018880);
    ret(m32(0x00306D04), 0);
    avpe_verify_exit(0x00018880);
}

/* 0x00018890  GTaskPredatorHunt::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00018890(void)
{
    avpe_verify_enter(0x00018890);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306EF4, 0x00306D04, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00018890);
}

/* 0x00018B80  GTaskGetResourcesPredator::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00018B80(void)
{
    avpe_verify_enter(0x00018B80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD8, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00018BAA, 0x000142B0, 0, {}, regs().set(EAX, mem).set(ECX, mem).set(ESI, mem));
        m32(mem) = 0x2500B4;   /* GTaskGetResourcesPredator vtable */
        m32(mem + 0x88) = 1;
        m32(mem + 0xD4) = 0x2F6A90;
        return mem;
    });
    avpe_probe_note_va(0x00018B80, r);
    ret(r, 12);
    avpe_verify_exit(0x00018B80);
}

/* 0x00018BE0  returns GTaskGetResources's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00018BE0(void)
{
    avpe_verify_enter(0x00018BE0);
    ret(m32(0x00306D0C), 0);
    avpe_verify_exit(0x00018BE0);
}

/* 0x00018BF0  GTaskGetResourcesPredator::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00018BF0(void)
{
    avpe_verify_enter(0x00018BF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306EF8, 0x00306D0C, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00018BF0);
}

/* 0x00018C20  GTaskCollectSkulls::Create (generated: tools/classgen.py) */
void sub_00018C20(void)
{
    avpe_verify_enter(0x00018C20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, classgen::CallConstructor{0x00018C70, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00018C20, r);
    ret(r, 12);
    avpe_verify_exit(0x00018C20);
}

/* 0x00018C70  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00018C70(void)
{
    avpe_verify_enter(0x00018C70);
    uint32_t self = reg(ECX);
    double f18C70 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f18C70 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v18C8B = m32(self + 0x28);
    if (v18C8B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x25036C;   /* GTaskCollectSkulls vtable */
    ret(self, 0);
    avpe_verify_exit(0x00018C70);
}

/* 0x00018CC0  GTaskCollectSkulls::GetParentClassId (generated: tools/classgen.py) */
void sub_00018CC0(void)
{
    avpe_verify_enter(0x00018CC0);
    ret(m32(0x00306EEC), 0);
    avpe_verify_exit(0x00018CC0);
}

/* 0x00018CD0  GTaskCollectSkulls::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00018CD0(void)
{
    avpe_verify_enter(0x00018CD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306EFC, 0x00306EEC, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00018CD0);
}

/* 0x00019020  GTaskPredDefensePoints::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00019020(void)
{
    avpe_verify_enter(0x00019020);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x88, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0001904A, 0x00013C90, 0, {}, regs().set(EAX, mem).set(ECX, mem).set(ESI, mem));
        m32(mem) = 0x25019C;   /* GTaskPredDefensePoints vtable */
        m32(mem + 0x70) = 1;
        return mem;
    });
    avpe_probe_note_va(0x00019020, r);
    ret(r, 12);
    avpe_verify_exit(0x00019020);
}

/* 0x00019080  returns GTaskDefensePoints's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00019080(void)
{
    avpe_verify_enter(0x00019080);
    ret(m32(0x00306D14), 0);
    avpe_verify_exit(0x00019080);
}

/* 0x00019090  GTaskPredDefensePoints::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00019090(void)
{
    avpe_verify_enter(0x00019090);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306F00, 0x00306D14, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00019090);
}

/* 0x0002F280  GPredatorPointer::Create (generated: tools/classgen.py) */
void sub_0002F280(void)
{
    avpe_verify_enter(0x0002F280);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::BaseThenVtable{0x0002B560, AVPE_REGS2(EAX, EDI), 0x0024BDD4});
    avpe_probe_note_va(0x0002F280, r);
    ret(r, 12);
    avpe_verify_exit(0x0002F280);
}

/* 0x0002F310  returns GAvPPointer's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0002F310(void)
{
    avpe_verify_enter(0x0002F310);
    ret(m32(0x00306844), 0);
    avpe_verify_exit(0x0002F310);
}

/* 0x0002F320  GPredatorPointer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002F320(void)
{
    avpe_verify_enter(0x0002F320);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030685C, 0x00306844, 0x002F7504, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002F320);
}

/* 0x00060420  GPredatorPlayerManager::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00060420(void)
{
    avpe_verify_enter(0x00060420);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x538, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00060449, 0x0005D640, 4, {mem}, regs().set(EAX, mem).set(ESI, mem));   /* CPerfTracker::RenderReport() */
        m32(mem) = 0x24204C;   /* GPredatorPlayerManager vtable */
        return mem;
    });
    avpe_probe_note_va(0x00060420, r);
    ret(r, 12);
    avpe_verify_exit(0x00060420);
}

/* 0x00060470  the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00060470(void)
{
    avpe_verify_enter(0x00060470);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0006047A, 0x0005D8F0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00060470);
}

/* 0x00060480  GPredatorPlayerManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00060480(void)
{
    avpe_verify_enter(0x00060480);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306364, 0x0030635C}, 0x00014250), 4);
    avpe_verify_exit(0x00060480);
}

/* 0x00072180  GPredatorWaypointParticleDecal::Create (generated: tools/classgen.py) */
void sub_00072180(void)
{
    avpe_verify_enter(0x00072180);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023AB7C});
    avpe_probe_note_va(0x00072180, r);
    ret(r, 12);
    avpe_verify_exit(0x00072180);
}

/* 0x000721D0  GPredatorWaypointParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000721D0(void)
{
    avpe_verify_enter(0x000721D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305F88, 0x00305F7C, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000721D0);
}

/* 0x000722C0  GPredatorDoSomethingParticleDecal::Create (generated: tools/classgen.py) */
void sub_000722C0(void)
{
    avpe_verify_enter(0x000722C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023AF6C});
    avpe_probe_note_va(0x000722C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000722C0);
}

/* 0x00072310  GPredatorDoSomethingParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00072310(void)
{
    avpe_verify_enter(0x00072310);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305F90, 0x00305F7C, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00072310);
}

/* 0x00072A30  GPredatorMoveMarkerParticleDecal::Create (generated: tools/classgen.py) */
void sub_00072A30(void)
{
    avpe_verify_enter(0x00072A30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023AE4C});
    avpe_probe_note_va(0x00072A30, r);
    ret(r, 12);
    avpe_verify_exit(0x00072A30);
}

/* 0x00072A80  returns GMoveMarkerParticleDecal's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00072A80(void)
{
    avpe_verify_enter(0x00072A80);
    ret(m32(0x00305FB0), 0);
    avpe_verify_exit(0x00072A80);
}

/* 0x00072A90  GPredatorMoveMarkerParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00072A90(void)
{
    avpe_verify_enter(0x00072A90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FBC, 0x00305FB0, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00072A90);
}

/* 0x00082650  GPredator::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00082650(void)
{
    avpe_verify_enter(0x00082650);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDC0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00082678, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x0008268D, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        return mem;
    });
    avpe_probe_note_va(0x00082650, r);
    ret(r, 12);
    avpe_verify_exit(0x00082650);
}

/* 0x000826B0  returns GSpecies's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000826B0(void)
{
    avpe_verify_enter(0x000826B0);
    ret(m32(0x003066AC), 0);
    avpe_verify_exit(0x000826B0);
}

/* 0x000826C0  GPredator::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000826C0(void)
{
    avpe_verify_enter(0x000826C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000826C0);
}

/* 0x000826E0  GPredatorAI::Create (generated: tools/classgen.py) */
void sub_000826E0(void)
{
    avpe_verify_enter(0x000826E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x164, classgen::CallConstructor{0x00087B30, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000826E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000826E0);
}

/* 0x00082730  returns GUnitAI's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00082730(void)
{
    avpe_verify_enter(0x00082730);
    ret(m32(0x0030552C), 0);
    avpe_verify_exit(0x00082730);
}

/* 0x00082740  GPredatorAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00082740(void)
{
    avpe_verify_enter(0x00082740);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C64, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00082740);
}

/* 0x00082770  GPredatorHydraAI::Create (generated: tools/classgen.py) */
void sub_00082770(void)
{
    avpe_verify_enter(0x00082770);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x198, classgen::CallConstructor{0x00087E20, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00082770, r);
    ret(r, 12);
    avpe_verify_exit(0x00082770);
}

/* 0x000827C0  GPredatorHydraAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000827C0(void)
{
    avpe_verify_enter(0x000827C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C68, 0x00305C64, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x000827C0);
}

/* 0x00082800  GPredatorFrenzyAI::Create (generated: tools/classgen.py) */
void sub_00082800(void)
{
    avpe_verify_enter(0x00082800);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x164, classgen::CallConstructor{0x00088690, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00082800, r);
    ret(r, 12);
    avpe_verify_exit(0x00082800);
}

/* 0x00082850  returns GPredatorAI's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00082850(void)
{
    avpe_verify_enter(0x00082850);
    ret(m32(0x00305C64), 0);
    avpe_verify_exit(0x00082850);
}

/* 0x00082860  GPredatorFrenzyAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00082860(void)
{
    avpe_verify_enter(0x00082860);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C6C, 0x00305C64, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00082860);
}

/* 0x00084270  GPredator::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00084270[] = {
    {AVPE_STR(0x002355F4, "MaxBatteryAmount"), 4, 1, 0xD74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002355E4, "BatteryAmount"), 4, 1, 0xD78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002355D4, "BatteryDecay"), 4, 1, 0xD7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002355C4, "BatteryAccrue"), 4, 1, 0xD80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002355A8, "BatteryCloakActivateCost"), 4, 1, 0xD84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235590, "BatteryBleedingHealCost"), 4, 1, 0xD88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235574, "BatteryVirulenceHealCost"), 4, 1, 0xD8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023555C, "BatteryCystsHealCost"), 4, 1, 0xD90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023553C, "BatteryRadiationPointHealCost"), 4, 1, 0xD94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023551C, "BatteryPermDamagePointHealCost"), 4, 1, 0xD98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235504, "PostActionShimmerTime"), 4, 1, 0xD9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002354F0, "RechargeIncrement"), 4, 1, 0xDA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002354DC, "RechargeCooldown"), 4, 1, 0xDA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002354CC, "RechargeRange"), 4, 1, 0xDA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002354C0, "hSpecialBIB"), 4, 0, 0xDB4, AVPE_STR(0x0024B828, "HGOBJECT")},
};
void sub_00084270(void)
{
    avpe_verify_enter(0x00084270);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008427E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00084270);
    ret(n, 4);
    avpe_verify_exit(0x00084270);
}

/* 0x00084820  the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00084820(void)
{
    avpe_verify_enter(0x00084820);
    uint32_t self = reg(ECX);
    ret(m32(self + 0xDC0), 0);
    avpe_verify_exit(0x00084820);
}

/* 0x00084830  GPredatorUnBlooded::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00084830(void)
{
    avpe_verify_enter(0x00084830);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00084858, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x0008486D, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x234E44;   /* GPredatorUnBlooded vtable */
        return mem;
    });
    avpe_probe_note_va(0x00084830, r);
    ret(r, 12);
    avpe_verify_exit(0x00084830);
}

/* 0x000848A0  GPredatorUnBlooded::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000848A0(void)
{
    avpe_verify_enter(0x000848A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C74, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000848A0);
}

/* 0x000848D0  GPredatorUnBlooded::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000848D0[] = {
    {AVPE_STR(0x002354B0, "pGloryWeapon"), 4, 1, 0xDC0, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_000848D0(void)
{
    avpe_verify_enter(0x000848D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000848DD, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000848D0);
    ret(n, 4);
    avpe_verify_exit(0x000848D0);
}

/* 0x00084A80  GPredatorWarrior::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00084A80(void)
{
    avpe_verify_enter(0x00084A80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00084AA8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x00084ABD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x2321CC;   /* GPredatorWarrior vtable */
        return mem;
    });
    avpe_probe_note_va(0x00084A80, r);
    ret(r, 12);
    avpe_verify_exit(0x00084A80);
}

/* 0x00084AF0  GPredatorWarrior::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00084AF0(void)
{
    avpe_verify_enter(0x00084AF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C78, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00084AF0);
}

/* 0x00084C50  GPredatorWarrior::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00084C50[] = {
    {AVPE_STR(0x0023549C, "pOmniPlasmaWeapon"), 4, 1, 0xDC0, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0023548C, "pOmniFireWeapon"), 4, 1, 0xDC4, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0023547C, "pOmniDarkWeapon"), 4, 1, 0xDC8, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_00084C50(void)
{
    avpe_verify_enter(0x00084C50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00084C5E, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00084C50);
    ret(n, 4);
    avpe_verify_exit(0x00084C50);
}

/* 0x000850A0  GPredatorBlooded::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000850A0(void)
{
    avpe_verify_enter(0x000850A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000850C8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x000850DD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x233764;   /* GPredatorBlooded vtable */
        return mem;
    });
    avpe_probe_note_va(0x000850A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000850A0);
}

/* 0x00085110  GPredatorBlooded::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00085110(void)
{
    avpe_verify_enter(0x00085110);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C7C, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00085110);
}

/* 0x00085220  GPredatorBlooded::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00085220[] = {
    {AVPE_STR(0x00235464, "WhirlwindFriendlyCount"), 4, 1, 0xDC0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00235450, "WhirlwindCooldown"), 4, 1, 0xDC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023543C, "DamageToEnergyRatio"), 4, 1, 0xDC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023542C, "pImpaleWeapon"), 4, 1, 0xDD4, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x00235418, "pWhirlwindWeapon"), 4, 1, 0xDD8, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x00235400, "pUpgradeWhirlwindWeapon"), 4, 1, 0xDDC, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x002353E8, "pPlasmaCoronaFrontFX"), 4, 1, 0xDE0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002353D4, "pPlasmaCoronaBackFX"), 4, 1, 0xDE4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002353C0, "pPlasmaTrailFrontFX"), 4, 1, 0xDE8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002353AC, "pPlasmaTrailBackFX"), 4, 1, 0xDEC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00235398, "pPlasmaCoronaFront"), 4, 0, 0xDF0, AVPE_STR(0x0023538C, "GEffect *")},
    {AVPE_STR(0x00235378, "pPlasmaCoronaBack"), 4, 0, 0xDF4, AVPE_STR(0x0023538C, "GEffect *")},
    {AVPE_STR(0x00235364, "pPlasmaTrailFront"), 4, 0, 0xDF8, AVPE_STR(0x0023538C, "GEffect *")},
    {AVPE_STR(0x00235350, "pPlasmaTrailBack"), 4, 0, 0xDFC, AVPE_STR(0x0023538C, "GEffect *")},
};
void sub_00085220(void)
{
    avpe_verify_enter(0x00085220);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008522E, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00085220);
    ret(n, 4);
    avpe_verify_exit(0x00085220);
}

/* 0x00085770  GPredatorBlooded::InitWeapons() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00085770(void)
{
    avpe_verify_enter(0x00085770);
    uint32_t self = reg(ECX);
    uint32_t r8578B = 0;
    { GuestFrame pushed(4); gcall_at(0x00085778, 0x0003C7C0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::InitWeapons() */
    { GuestFrame pushed(4); gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xDD8)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    { GuestFrame pushed(4); r8578B = gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xDD4)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    ret(r8578B, 0);
    avpe_verify_exit(0x00085770);
}

/* 0x000859C0  GPredatorBlooded::GetJITWeapon() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000859C0(void)
{
    avpe_verify_enter(0x000859C0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v859C0 = m8(self + 0xDD0);
    if (!v859C0) {
        result = m32(self + 0xDD8);
    } else {
        result = m32(self + 0xDD4);
    }
    ret(result, 0);
    avpe_verify_exit(0x000859C0);
}

/* 0x000859E0  GPredatorBlooded::GetJITAttackAnim() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000859E0(void)
{
    avpe_verify_enter(0x000859E0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v859E0 = m8(self + 0xDD0);
    if (v859E0 == 0) {
        result = 0x2F;
    } else {
        result = 0x3B;
    }
    ret(result, 0);
    avpe_verify_exit(0x000859E0);
}

/* 0x00085AF0  GPredatorSilentHunter::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00085AF0(void)
{
    avpe_verify_enter(0x00085AF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDC0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00085B18, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x00085B2D, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x231CAC;   /* GPredatorSilentHunter vtable */
        return mem;
    });
    avpe_probe_note_va(0x00085AF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00085AF0);
}

/* 0x00085B60  GPredatorSilentHunter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00085B60(void)
{
    avpe_verify_enter(0x00085B60);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C80, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00085B60);
}

/* 0x00085B90  GPredatorMasterHunter::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00085B90(void)
{
    avpe_verify_enter(0x00085B90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00085BB8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x00085BCD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x233A44;   /* GPredatorMasterHunter vtable */
        m32(mem + 0xDC8) = m32(mem + 0xDC0);
        return mem;
    });
    avpe_probe_note_va(0x00085B90, r);
    ret(r, 12);
    avpe_verify_exit(0x00085B90);
}

/* 0x00085C00  GPredatorMasterHunter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00085C00(void)
{
    avpe_verify_enter(0x00085C00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C84, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00085C00);
}

/* 0x00085CC0  GPredatorMasterHunter::InitWeapons(): the same code as its twins in notes/twins.md row S8 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00085CC0(void)
{
    avpe_verify_enter(0x00085CC0);
    uint32_t self = reg(ECX);
    uint32_t r85CCF = 0;
    { GuestFrame pushed(4); gcall_at(0x00085CC8, 0x0003C7C0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::InitWeapons() */
    { GuestFrame pushed(4); r85CCF = gcall_at(0x00085CD4, 0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xDCC)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    ret(r85CCF, 0);
    avpe_verify_exit(0x00085CC0);
}

/* 0x00085DB0  GPredatorMasterHunter::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00085DB0[] = {
    {AVPE_STR(0x00235344, "TotalDiscs"), 4, 1, 0xDC0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00235330, "UpgradeTotalDiscs"), 4, 1, 0xDC4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00235318, "pTrilacerationWeapon"), 4, 1, 0xDCC, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_00085DB0(void)
{
    avpe_verify_enter(0x00085DB0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00085DBE, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00085DB0);
    ret(n, 4);
    avpe_verify_exit(0x00085DB0);
}

/* 0x00085F80  GPredatorVanguard::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00085F80(void)
{
    avpe_verify_enter(0x00085F80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00085FA8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x00085FBD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x23167C;   /* GPredatorVanguard vtable */
        return mem;
    });
    avpe_probe_note_va(0x00085F80, r);
    ret(r, 12);
    avpe_verify_exit(0x00085F80);
}

/* 0x00085FF0  GPredatorVanguard::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00085FF0(void)
{
    avpe_verify_enter(0x00085FF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C88, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00085FF0);
}

/* 0x00086180  GPredatorVanguard::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00086180[] = {
    {AVPE_STR(0x0023530C, "pKillscreen"), 4, 1, 0xDC0, AVPE_STR(0x002352F4, "GKillscreenGenerator *")},
    {AVPE_STR(0x002352E0, "pKillscreenPulseFX"), 4, 1, 0xDC4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00086180(void)
{
    avpe_verify_enter(0x00086180);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008618E, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00086180);
    ret(n, 4);
    avpe_verify_exit(0x00086180);
}

/* 0x00086250  GPredatorHydra::Create (generated: tools/classgen.py) */
void sub_00086250(void)
{
    avpe_verify_enter(0x00086250);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDE0, classgen::CallConstructor{0x000862D0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00086250, r);
    ret(r, 12);
    avpe_verify_exit(0x00086250);
}

/* 0x000862A0  GPredatorHydra::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000862A0(void)
{
    avpe_verify_enter(0x000862A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C8C, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000862A0);
}

/* 0x00086370  GPredatorHydra::IsDoingBarrage() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00086370(void)
{
    avpe_verify_enter(0x00086370);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v86370 = m32(self + 0xDD0);
    if ((int32_t)v86370 <= (int32_t)0xFFFFFFFF) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00086370);
}

/* 0x00086380  GPredatorHydra::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00086380[] = {
    {AVPE_STR(0x002352D0, "pStrikeWeapon"), 4, 1, 0xDD8, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x002352C0, "pBarrageWeapon"), 4, 1, 0xDDC, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_00086380(void)
{
    avpe_verify_enter(0x00086380);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008638E, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00086380);
    ret(n, 4);
    avpe_verify_exit(0x00086380);
}

/* 0x00086450  GPredatorHydra::InitWeapons(): the same code as its twins in notes/twins.md row 108 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00086450(void)
{
    avpe_verify_enter(0x00086450);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xDDC)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    { GuestFrame pushed(4); gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xDD8)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    m32(self + 0x508) = m32(self + 0xDD8);
    ret(m32(self + 0xDD8), 0);
    avpe_verify_exit(0x00086450);
}

/* 0x00086830  GPredatorBlazer::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00086830(void)
{
    avpe_verify_enter(0x00086830);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00086858, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x0008686D, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x231A1C;   /* GPredatorBlazer vtable */
        return mem;
    });
    avpe_probe_note_va(0x00086830, r);
    ret(r, 12);
    avpe_verify_exit(0x00086830);
}

/* 0x000868A0  GPredatorBlazer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000868A0(void)
{
    avpe_verify_enter(0x000868A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C90, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000868A0);
}

/* 0x00086A10  GPredatorBlazer::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00086A10[] = {
    {AVPE_STR(0x002352B0, "pDualBlazerData"), 4, 1, 0xDC8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002352A4, "pLeftBlazer"), 4, 0, 0xDC0, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x00235294, "pRightBlazer"), 4, 0, 0xDC4, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_00086A10(void)
{
    avpe_verify_enter(0x00086A10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00086A1E, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00086A10);
    ret(n, 4);
    avpe_verify_exit(0x00086A10);
}

/* 0x00086B40  GPredatorBlazer::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00086B40(void)
{
    avpe_verify_enter(0x00086B40);
    uint32_t self = reg(ECX);
    uint32_t r86B44 = 0;
    { GuestFrame pushed(8); r86B44 = gcall_at(0x00086B49, 0x00082FC0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GPredator::Process() */
    { GuestFrame pushed(8); gcall_at(0x00086B50, 0x0003E600, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::ProcessSleepSensitiveWeapons() */
    ret_al((uint8_t)r86B44, 0);
    avpe_verify_exit(0x00086B40);
}

/* 0x00086BB0  GPredatorAncient::GetJITAttackAnim(): the same code as its twins in notes/twins.md row S6 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00086BB0(void)
{
    avpe_verify_enter(0x00086BB0);
    ret(0x3C, 0);
    avpe_verify_exit(0x00086BB0);
}

/* 0x00086BC0  GPredatorAncient::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00086BC0(void)
{
    avpe_verify_enter(0x00086BC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00086BE8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x00086BFD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x231F3C;   /* GPredatorAncient vtable */
        return mem;
    });
    avpe_probe_note_va(0x00086BC0, r);
    ret(r, 12);
    avpe_verify_exit(0x00086BC0);
}

/* 0x00086C30  returns GPredator's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00086C30(void)
{
    avpe_verify_enter(0x00086C30);
    ret(m32(0x00305C60), 0);
    avpe_verify_exit(0x00086C30);
}

/* 0x00086C40  GPredatorAncient::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00086C40(void)
{
    avpe_verify_enter(0x00086C40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C94, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00086C40);
}

/* 0x00086C70  GPredatorAncient::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00086C70[] = {
    {AVPE_STR(0x00235284, "pCrescentWeapon"), 4, 1, 0xDC0, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_00086C70(void)
{
    avpe_verify_enter(0x00086C70);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00086C7D, 0x00084270, 4, {pp});   /* SpecifyEditable__9GPredatorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00086C70);
    ret(n, 4);
    avpe_verify_exit(0x00086C70);
}

/* 0x00086E40  GPredatorEnderFadeOut::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00086E40[] = {
    {AVPE_STR(0x00235274, "FadeToWhiteRate"), 4, 1, 0x34, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235264, "FadeToBlackRate"), 4, 1, 0x38, AVPE_STR(0x0021637C, "float")},
};
void sub_00086E40(void)
{
    avpe_verify_enter(0x00086E40);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00086E4E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00086E40);
    ret(n, 4);
    avpe_verify_exit(0x00086E40);
}

/* 0x00086F10  GPredatorEnderFadeOut::Create (generated: tools/classgen.py) */
void sub_00086F10(void)
{
    avpe_verify_enter(0x00086F10);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x90, classgen::CallConstructor{0x00086F90, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00086F10, r);
    ret(r, 12);
    avpe_verify_exit(0x00086F10);
}

/* 0x00086F60  the same code as its twins in notes/twins.md row S39 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00086F60(void)
{
    avpe_verify_enter(0x00086F60);
    ret(m32(0x2F68BC), 0);
    avpe_verify_exit(0x00086F60);
}

/* 0x00086F70  GPredatorEnderFadeOut::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00086F70(void)
{
    avpe_verify_enter(0x00086F70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C98}, 0x00014250), 4);
    avpe_verify_exit(0x00086F70);
}

/* 0x00086F90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00086F90(void)
{
    avpe_verify_enter(0x00086F90);
    uint32_t self = reg(ECX);
    uint32_t v86FC9 = 0;
    uint32_t v86FD5 = 0;
    uint32_t v86FDA = 0;
    double f86F90 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f86F90 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v86FAB = m32(self + 0x28);
    if (v86FAB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x2339F4;   /* GPredatorEnderFadeOut vtable */
    if (!g_ClassTableBuild()) {
        v86FC9 = m32(0x2FFDEC);
        m32(self + 0x80) = 0;
        v86FD5 = m32(v86FC9 + 0x7C);
        if ((int32_t)v86FD5 > (int32_t)0) {
            v86FDA = m32(v86FC9 + 0x80);
            if (v86FDA) {
                m32(self + 0x80) = m32(v86FDA + 0x50);
                m32(self + 0x50) = m32(v86FDA + 0x40);
                m32(self + 0x54) = m32(v86FDA + 0x44);
                m32(self + 0x58) = m32(v86FDA + 0x48);
                m32(self + 0x5C) = m32(v86FDA + 0x4C);
            }
        }
        m32(self + 0x80) = 1;
        m32(self + 0x40) = m32(self + 0x34);
        m32(self + 0x70) = 0x3F800000;
        m32(self + 0x74) = 0x3F800000;
        m32(self + 0x78) = 0x3F800000;
        m32(self + 0x7C) = 0x3F800000;
        m32(self + 0x5C) = 0x3F800000;
    }
    ret(self, 0);
    avpe_verify_exit(0x00086F90);
}

/* 0x00087040  GPredatorEnderFadeOut::~GPredatorEnderFadeOut(): the same code as its twins in notes/twins.md row S13 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00087040(void)
{
    avpe_verify_enter(0x00087040);
    uint32_t self = reg(ECX);
    gcall_at(0x00087045, 0x00087050, 0, {}, regs().set(ECX, self));
    ret(self, 4);
    avpe_verify_exit(0x00087040);
}

/* 0x00087240  GPredatorEnder::Create (generated: tools/classgen.py) */
void sub_00087240(void)
{
    avpe_verify_enter(0x00087240);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE30, classgen::CallConstructor{0x00087290, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00087240, r);
    ret(r, 12);
    avpe_verify_exit(0x00087240);
}

/* 0x00087350  returns GPredatorAncient's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00087350(void)
{
    avpe_verify_enter(0x00087350);
    ret(m32(0x00305C94), 0);
    avpe_verify_exit(0x00087350);
}

/* 0x00087360  GPredatorEnder::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00087360(void)
{
    avpe_verify_enter(0x00087360);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C9C, 0x00305C94, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00087360);
}

/* 0x00087390  GPredatorEnder::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00087390[] = {
    {AVPE_STR(0x00235258, "EnderTime"), 4, 1, 0xDD0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235240, "ExplosionAreaTopLeft.X"), 4, 1, 0xDD8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235228, "ExplosionAreaTopLeft.Y"), 4, 1, 0xDDC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023520C, "ExplosionAreaBottomRight.X"), 4, 1, 0xDE4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002351F0, "ExplosionAreaBottomRight.Y"), 4, 1, 0xDE8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002351E0, "NuclearWaveRate"), 4, 1, 0xE20, AVPE_STR(0x0021637C, "float")},
};
void sub_00087390(void)
{
    avpe_verify_enter(0x00087390);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008739E, 0x00086C70, 4, {pp});   /* SpecifyEditable__16GPredatorAncientFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00087390);
    ret(n, 4);
    avpe_verify_exit(0x00087390);
}

/* 0x00087A80  GPredatorInjured::Create (generated: tools/classgen.py) */
void sub_00087A80(void)
{
    avpe_verify_enter(0x00087A80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD70, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x00234074});
    avpe_probe_note_va(0x00087A80, r);
    ret(r, 12);
    avpe_verify_exit(0x00087A80);
}

/* 0x00087AD0  returns GUnit's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00087AD0(void)
{
    avpe_verify_enter(0x00087AD0);
    ret(m32(0x003066A0), 0);
    avpe_verify_exit(0x00087AD0);
}

/* 0x00087AE0  GPredatorInjured::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00087AE0(void)
{
    avpe_verify_enter(0x00087AE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CA0, 0x003066A0, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00087AE0);
}

/* 0x00087B30  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00087B30(void)
{
    avpe_verify_enter(0x00087B30);
    uint32_t in_esi = reg(ESI);
    uint32_t v87B4A = 0;
    gcall_at(0x00087B36, 0x000B3F20, 4, {in_esi});
    m32(in_esi) = 0x2342F4;
    if (g_ClassTableBuild()) {
        v87B4A = m32(in_esi + 0x78);
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x11110, 0xDC, 0x251C58}, regs().set(EAX, 0x87D20).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x270E0, 0xF0, 0x2351B8}, regs().set(EAX, 0x276E0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x4DDD0, 0xF0, 0x2351B8}, regs().set(EAX, 0x4DE30).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x7E0F0, 0xF0, 0x2351B8}, regs().set(EAX, 0xB7000).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x27110, 0xF0, 0x2351B8}, regs().set(EAX, 0xB7080).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x27120, 0xF0, 0x2351B8}, regs().set(EAX, 0xB7110).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x5CBC0, 0xEF, 0x2351B8}, regs().set(EAX, 0x5CBE0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v87B4A, 0x270F0, 0xC8, 0x2351B8}, regs().set(EAX, 0x87D40).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall_at(0x00087C4A, 0x000E09A0, 0, {}, regs().set(EBX, v87B4A)); }   /* GStateTable::SetTable() */
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x00087B30);
}

/* 0x00087C50  GPredatorAI::ScavengeFlags(): the same code as its twins in notes/twins.md row S6 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00087C50(void)
{
    avpe_verify_enter(0x00087C50);
    ret(0x7000012, 0);
    avpe_verify_exit(0x00087C50);
}

/* 0x00087D20  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00087D20(void)
{
    avpe_verify_enter(0x00087D20);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v87D26 = m32(m32(self + 0x160) + 0xDB0);
    if (!v87D26) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)0);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00087D20);
}

/* 0x00087D40  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00087D40(void)
{
    avpe_verify_enter(0x00087D40);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v87D46 = m32(m32(self + 0x160) + 0xDB0);
    if (!v87D46) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)1);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)0);
    }
    ret(result, 4);
    avpe_verify_exit(0x00087D40);
}

/* 0x00087E00  GPredatorAI::EndCommandHealCondition(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00087E00(void)
{
    avpe_verify_enter(0x00087E00);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v87E06 = m32(m32(self + 0xB4) + 0x1C0);
    if (v87E06 != 0x2D) {
        result = (((uint32_t)m32(self + 0xB4) & 0xFFFFFF00) | 1);
    } else {
        result = ((uint32_t)m32(self + 0xB4) & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x00087E00);
}

/* 0x00087E20  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00087E20(void)
{
    avpe_verify_enter(0x00087E20);
    uint32_t in_eax = reg(EAX);
    uint32_t v87E57 = 0;
    { GuestFrame pushed(4); gcall_at(0x00087E28, 0x00087B30, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x2333C4;
    m32(in_eax + 0x188) = 0;
    m32(in_eax + 0x190) = 0;
    m32(in_eax + 0x18C) = 0;
    m32(in_eax + 0x194) = 0;
    if (g_ClassTableBuild()) {
        v87E57 = m32(in_eax + 0x78);
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x11110, 0xE1, 0x251C58}, regs().set(EAX, 0x88310).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x11110, 0xE1, 0x251C4C}, regs().set(EAX, 0x88310).set(ECX, 0x27100)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x11110, 0xE1, 0x251C38}, regs().set(EAX, 0x88310).set(ECX, 0x270D0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x270E0, 0xF0, 0x2351A8}, regs().set(EAX, 0x276E0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x4DDD0, 0xF0, 0x2351A8}, regs().set(EAX, 0x4DE30).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x27110, 0xF0, 0x2351A8}, regs().set(EAX, 0xB7080).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x27120, 0xF0, 0x2351A8}, regs().set(EAX, 0xB7110).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x7E0F0, 0xF0, 0x2351A8}, regs().set(EAX, 0xB7000).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x5CBC0, 0xEF, 0x2351A8}, regs().set(EAX, 0x5CBE0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x270D0, 0xDC, 0x2351A8}, regs().set(EAX, 0xB7760).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x270C0, 0xDC, 0x2351A8}, regs().set(EAX, 0xB76A0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x89800, 0xDC, 0x2351A8}, regs().set(EAX, 0xB74A0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x4DE10, 0xDC, 0x2351A8}, regs().set(EAX, 0x4DDE0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall(0x000E0A20, 16, {v87E57, 0x27100, 0x7D, 0x2351A8}, regs().set(EAX, 0x884C0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(8); gcall_at(0x0008800E, 0x000E09A0, 0, {}, regs().set(EBX, v87E57)); }   /* GStateTable::SetTable() */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00087E20);
}

/* 0x00088060  GPredatorHydraAI::Attach(GPosRot *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00088060(void)
{
    avpe_verify_enter(0x00088060);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r88068 = 0;
    { GuestFrame pushed(4); r88068 = gcall_at(0x0008806D, 0x00089790, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GPredatorAI::Attach(GPosRot *) */
    m32(self + 0x184) = m32(self + 0x16C);
    ret(r88068, 4);
    avpe_verify_exit(0x00088060);
}

/* 0x00088080  GPredatorHydraAI::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00088080[] = {
    {AVPE_STR(0x00235190, "BarrageMinTargetCount"), 4, 1, 0x164, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00235178, "BarrageMaxTargetCount"), 4, 1, 0x168, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00235160, "BarrageMaxStoredCount"), 4, 1, 0x16C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00235148, "BarrageCheckCooldown"), 4, 1, 0x170, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235138, "BarrageCooldown"), 4, 1, 0x174, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235120, "BarrageRegenCooldown"), 4, 1, 0x178, AVPE_STR(0x0021637C, "float")},
};
void sub_00088080(void)
{
    avpe_verify_enter(0x00088080);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008808E, 0x0007E700, 4, {pp});   /* SpecifyEditable__9GObjectAIFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00088080);
    ret(n, 4);
    avpe_verify_exit(0x00088080);
}

/* 0x000888B0  GSkull::Create (generated: tools/classgen.py) */
void sub_000888B0(void)
{
    avpe_verify_enter(0x000888B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x360, classgen::CallConstructor{0x00088950, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000888B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000888B0);
}

/* 0x00088900  GSkull::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00088900(void)
{
    avpe_verify_enter(0x00088900);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CA4, 0x00304F74, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00088900);
}

/* 0x000889E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000889E0(void)
{
    avpe_verify_enter(0x000889E0);
    uint32_t self = reg(ECX);
    m32(self) = 0x215DA4;   /* GAnimatable vtable */
    { GuestFrame pushed(4); gcall_at(0x000889F0, 0x000D8FE0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GAnimatable::~GAnimatable() */
    ret(self, 4);
    avpe_verify_exit(0x000889E0);
}

/* 0x00088C50  GSkull::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00088C50[] = {
    {AVPE_STR(0x00235100, "pDecapitationMover"), 4, 1, 0x330, AVPE_STR(0x0024A7A4, "CMover *")},
    {AVPE_STR(0x002350F8, "Value"), 4, 1, 0x308, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002424F4, "SkullUnit"), 4, 1, 0x30C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424E4, "SkullPredator"), 4, 1, 0x310, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424D8, "SkullAlien"), 4, 1, 0x314, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424CC, "SkullMarine"), 4, 1, 0x318, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424C0, "SkullQueen"), 4, 1, 0x31C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424B0, "SkullSpecial"), 4, 1, 0x320, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002350E8, "SkullSpecialBIB"), 4, 1, 0x324, AVPE_STR(0x00216384, "int")},
};
void sub_00088C50(void)
{
    avpe_verify_enter(0x00088C50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00088C5E, 0x000C82E0, 4, {pp});   /* SpecifyEditable__10GCarryableFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00088C50);
    ret(n, 4);
    avpe_verify_exit(0x00088C50);
}

/* 0x00089140  GSpecialPredatorItem::Create (generated: tools/classgen.py) */
void sub_00089140(void)
{
    avpe_verify_enter(0x00089140);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x002326EC});
    avpe_probe_note_va(0x00089140, r);
    ret(r, 12);
    avpe_verify_exit(0x00089140);
}

/* 0x00089190  returns GStructure's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00089190(void)
{
    avpe_verify_enter(0x00089190);
    ret(m32(0x00305AF8), 0);
    avpe_verify_exit(0x00089190);
}

/* 0x000891A0  GSpecialPredatorItem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000891A0(void)
{
    avpe_verify_enter(0x000891A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CA8}, 0x00097410, true), 4);
    avpe_verify_exit(0x000891A0);
}

/* 0x000891C0  GRivalPredatorUnBlooded::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000891C0(void)
{
    avpe_verify_enter(0x000891C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000891E8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x000891FD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x234924;   /* GRivalPredatorUnBlooded vtable */
        return mem;
    });
    avpe_probe_note_va(0x000891C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000891C0);
}

/* 0x00089230  GRivalPredatorUnBlooded::GetParentClassId (generated: tools/classgen.py) */
void sub_00089230(void)
{
    avpe_verify_enter(0x00089230);
    ret(m32(0x00305C74), 0);
    avpe_verify_exit(0x00089230);
}

/* 0x00089240  GRivalPredatorUnBlooded::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00089240(void)
{
    avpe_verify_enter(0x00089240);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CAC, 0x00305C74, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00089240);
}

/* 0x00089270  GRivalPredatorWarrior::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00089270(void)
{
    avpe_verify_enter(0x00089270);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00089298, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x000892AD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x233134;   /* GRivalPredatorWarrior vtable */
        return mem;
    });
    avpe_probe_note_va(0x00089270, r);
    ret(r, 12);
    avpe_verify_exit(0x00089270);
}

/* 0x000892E0  GRivalPredatorWarrior::GetParentClassId (generated: tools/classgen.py) */
void sub_000892E0(void)
{
    avpe_verify_enter(0x000892E0);
    ret(m32(0x00305C78), 0);
    avpe_verify_exit(0x000892E0);
}

/* 0x000892F0  GRivalPredatorWarrior::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000892F0(void)
{
    avpe_verify_enter(0x000892F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CB0, 0x00305C78, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000892F0);
}

/* 0x00089320  GRivalPredatorBlooded::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00089320(void)
{
    avpe_verify_enter(0x00089320);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00089348, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x0008935D, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x234694;   /* GRivalPredatorBlooded vtable */
        return mem;
    });
    avpe_probe_note_va(0x00089320, r);
    ret(r, 12);
    avpe_verify_exit(0x00089320);
}

/* 0x00089390  GRivalPredatorBlooded::GetParentClassId (generated: tools/classgen.py) */
void sub_00089390(void)
{
    avpe_verify_enter(0x00089390);
    ret(m32(0x00305C7C), 0);
    avpe_verify_exit(0x00089390);
}

/* 0x000893A0  GRivalPredatorBlooded::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000893A0(void)
{
    avpe_verify_enter(0x000893A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CB4, 0x00305C7C, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000893A0);
}

/* 0x000893D0  GRivalPredatorSilentHunter::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000893D0(void)
{
    avpe_verify_enter(0x000893D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDC0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000893F8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x0008940D, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x232C0C;   /* GRivalPredatorSilentHunter vtable */
        return mem;
    });
    avpe_probe_note_va(0x000893D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000893D0);
}

/* 0x00089440  GRivalPredatorSilentHunter::GetParentClassId (generated: tools/classgen.py) */
void sub_00089440(void)
{
    avpe_verify_enter(0x00089440);
    ret(m32(0x00305C80), 0);
    avpe_verify_exit(0x00089440);
}

/* 0x00089450  GRivalPredatorSilentHunter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00089450(void)
{
    avpe_verify_enter(0x00089450);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CB8, 0x00305C80, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00089450);
}

/* 0x00089480  GRivalPredatorMasterHunter::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00089480(void)
{
    avpe_verify_enter(0x00089480);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000894A8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x000894BD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem + 0xDC8) = m32(mem + 0xDC0);
        m32(mem) = 0x234404;   /* GRivalPredatorMasterHunter vtable */
        return mem;
    });
    avpe_probe_note_va(0x00089480, r);
    ret(r, 12);
    avpe_verify_exit(0x00089480);
}

/* 0x000894F0  GRivalPredatorMasterHunter::GetParentClassId (generated: tools/classgen.py) */
void sub_000894F0(void)
{
    avpe_verify_enter(0x000894F0);
    ret(m32(0x00305C84), 0);
    avpe_verify_exit(0x000894F0);
}

/* 0x00089500  GRivalPredatorMasterHunter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00089500(void)
{
    avpe_verify_enter(0x00089500);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CBC, 0x00305C84, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00089500);
}

/* 0x00089530  GRivalPredatorHydra::Create (generated: tools/classgen.py) */
void sub_00089530(void)
{
    avpe_verify_enter(0x00089530);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDE0, classgen::BaseThenVtable{0x000862D0, AVPE_REGS2(EAX, ESI), 0x00232974});
    avpe_probe_note_va(0x00089530, r);
    ret(r, 12);
    avpe_verify_exit(0x00089530);
}

/* 0x00089580  GRivalPredatorHydra::GetParentClassId (generated: tools/classgen.py) */
void sub_00089580(void)
{
    avpe_verify_enter(0x00089580);
    ret(m32(0x00305C8C), 0);
    avpe_verify_exit(0x00089580);
}

/* 0x00089590  GRivalPredatorHydra::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00089590(void)
{
    avpe_verify_enter(0x00089590);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CC0, 0x00305C8C, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00089590);
}

/* 0x000895C0  GRivalPredatorBlazer::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000895C0(void)
{
    avpe_verify_enter(0x000895C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000895E8, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x000895FD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x2334D4;   /* GRivalPredatorBlazer vtable */
        return mem;
    });
    avpe_probe_note_va(0x000895C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000895C0);
}

/* 0x00089630  GRivalPredatorBlazer::GetParentClassId (generated: tools/classgen.py) */
void sub_00089630(void)
{
    avpe_verify_enter(0x00089630);
    ret(m32(0x00305C90), 0);
    avpe_verify_exit(0x00089630);
}

/* 0x00089640  GRivalPredatorBlazer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00089640(void)
{
    avpe_verify_enter(0x00089640);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CC4, 0x00305C90, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00089640);
}

/* 0x00089670  GRivalPredatorAncient::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00089670(void)
{
    avpe_verify_enter(0x00089670);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00089698, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23245C;   /* GPredator vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x000896AD, 0x000460D0, 4, {mem}, regs().set(EDI, mem));   /* GUnit::CalcVisionModeRadii() */
            m8(mem + 0xDB8) = 0;
        }
        m32(mem) = 0x233DE4;   /* GRivalPredatorAncient vtable */
        return mem;
    });
    avpe_probe_note_va(0x00089670, r);
    ret(r, 12);
    avpe_verify_exit(0x00089670);
}

/* 0x000896E0  GRivalPredatorAncient::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000896E0(void)
{
    avpe_verify_enter(0x000896E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CC8, 0x00305C94, 0x00305C60}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000896E0);
}

/* 0x00089710  GPredatorMasterHunter::GetTrilacerationWeapon(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00089710(void)
{
    avpe_verify_enter(0x00089710);
    uint32_t self = reg(ECX);
    ret(m32(self + 0xDCC), 0);
    avpe_verify_exit(0x00089710);
}

/* 0x000A46A0  GNoMilitaryPredatorTrigger::Create (generated: tools/classgen.py) */
void sub_000A46A0(void)
{
    avpe_verify_enter(0x000A46A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x24C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00228FC4});
    avpe_probe_note_va(0x000A46A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A46A0);
}

/* 0x000A46F0  the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000A46F0(void)
{
    avpe_verify_enter(0x000A46F0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000A46FA, 0x0009F760, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GTrigger::~GTrigger() */
    ret(self, 4);
    avpe_verify_exit(0x000A46F0);
}

/* 0x000A4700  GNoMilitaryPredatorTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A4700(void)
{
    avpe_verify_enter(0x000A4700);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305944, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A4700);
}

/* 0x000A4740  GNoMilitaryPredatorTrigger::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000A4740(void)
{
    avpe_verify_enter(0x000A4740);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t rA4743 = 0;
    uint32_t vA4752 = 0;
    uint32_t vA475C = 0;
    { GuestFrame pushed(4); rA4743 = gcall_at(0x000A4748, 0x000A0310, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GTrigger::Process() */
    uint32_t vA4748 = m8(self + 0x15C);
    if (vA4748) {
        vA4752 = m8(self + 0x1B0);
        if (vA4752) {
            vA475C = m32(0x306018);
            if (vA475C) {
                m8(self + 0x170) = 0;
                m8(self + 0x1B1) = 1;
            } else {
                m8(self + 0x170) = 1;
            }
        }
    } else {
        result = ((uint32_t)(((uint32_t)rA4743 & 0xFFFFFF00) | (uint8_t)0) & 0xFFFFFF00);
    }
    if (vA4748 && !vA4752) {
        result = ((uint32_t)(((uint32_t)(((uint32_t)rA4743 & 0xFFFFFF00) | (uint8_t)vA4748) & 0xFFFFFF00) | (uint8_t)0) & 0xFFFFFF00);
    }
    if (vA4748 && vA4752 && !vA475C) {
        result = ((uint32_t)0 & 0xFFFFFF00);
    }
    if (vA4748 && vA4752 && vA475C) {
        result = ((uint32_t)vA475C & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x000A4740);
}

/* 0x000A5160  GNoPredatorPotentialTrigger::Create (generated: tools/classgen.py) */
void sub_000A5160(void)
{
    avpe_verify_enter(0x000A5160);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x254, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00226ABC});
    avpe_probe_note_va(0x000A5160, r);
    ret(r, 12);
    avpe_verify_exit(0x000A5160);
}

/* 0x000A51B0  GNoPredatorPotentialTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A51B0(void)
{
    avpe_verify_enter(0x000A51B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305958, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A51B0);
}

/* 0x000A51F0  GNoPredatorPotentialTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A51F0[] = {
    {AVPE_STR(0x00229A2C, "Player"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002299D8, "CheapestUnit"), 4, 1, 0x250, AVPE_STR(0x00216360, "CCRC32")},
};
void sub_000A51F0(void)
{
    avpe_verify_enter(0x000A51F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A51FE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A51F0);
    ret(n, 4);
    avpe_verify_exit(0x000A51F0);
}

/* 0x000D1B60  GPredatorDisc::Create (generated: tools/classgen.py) */
void sub_000D1B60(void)
{
    avpe_verify_enter(0x000D1B60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021710C});
    avpe_probe_note_va(0x000D1B60, r);
    ret(r, 12);
    avpe_verify_exit(0x000D1B60);
}

/* 0x000D1BB0  GPredatorDisc::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D1BB0(void)
{
    avpe_verify_enter(0x000D1BB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003050B8}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D1BB0);
}

/* 0x000D1BD0  GBuzzsawDiscStats::Create (generated: tools/classgen.py) */
void sub_000D1BD0(void)
{
    avpe_verify_enter(0x000D1BD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021CF2C});
    avpe_probe_note_va(0x000D1BD0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D1BD0);
}

/* 0x000D1C40  GBuzzsawDiscStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D1C40(void)
{
    avpe_verify_enter(0x000D1C40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003050BC, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D1C40);
}

/* 0x000D1C70  GPredatorBuzzsawDisc::Create (generated: tools/classgen.py) */
void sub_000D1C70(void)
{
    avpe_verify_enter(0x000D1C70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021A5FC});
    avpe_probe_note_va(0x000D1C70, r);
    ret(r, 12);
    avpe_verify_exit(0x000D1C70);
}

/* 0x000D1CC0  GPredatorBuzzsawDisc::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D1CC0(void)
{
    avpe_verify_enter(0x000D1CC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003050C0}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D1CC0);
}

/* 0x00158650  static initialiser: CRC("GTaskPredatorRogue") */
void sub_00158650(void)
{
    avpe_verify_enter(0x00158650);
    m32(0x0030710C) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x00158650);
}

/* 0x00158690  static initialiser: CRC("GTaskMarineRogue") */
void sub_00158690(void)
{
    avpe_verify_enter(0x00158690);
    m32(0x00307110) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x00158690);
}

/* 0x001586D0  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_001586D0(void)
{
    avpe_verify_enter(0x001586D0);
    m32(0x00307114) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x001586D0);
}

/* 0x00158710  static initialiser: CRC("GMarineInfantry") */
void sub_00158710(void)
{
    avpe_verify_enter(0x00158710);
    m32(0x00307118) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x00158710);
}

/* 0x00158750  static initialiser: CRC("GMarineSniper") */
void sub_00158750(void)
{
    avpe_verify_enter(0x00158750);
    m32(0x0030711C) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00158750);
}

/* 0x00158790  static initialiser: CRC("GMarineSniper") */
void sub_00158790(void)
{
    avpe_verify_enter(0x00158790);
    m32(0x00307120) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00158790);
}

/* 0x001587D0  static initialiser: CRC("GMarinePyro") */
void sub_001587D0(void)
{
    avpe_verify_enter(0x001587D0);
    m32(0x00307124) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x001587D0);
}

/* 0x00158810  static initialiser: CRC("GMarineSmartGunner") */
void sub_00158810(void)
{
    avpe_verify_enter(0x00158810);
    m32(0x00307128) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x00158810);
}

/* 0x00158850  static initialiser: CRC("GMarineSadarTrooper") */
void sub_00158850(void)
{
    avpe_verify_enter(0x00158850);
    m32(0x0030712C) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x00158850);
}

/* 0x00158890  static initialiser: CRC("GMarineMedic") */
void sub_00158890(void)
{
    avpe_verify_enter(0x00158890);
    m32(0x00307130) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x00158890);
}

/* 0x001588D0  static initialiser: CRC("GMarineCommTech") */
void sub_001588D0(void)
{
    avpe_verify_enter(0x001588D0);
    m32(0x00307134) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x001588D0);
}

/* 0x00158910  static initialiser: CRC("GExoSuit") */
void sub_00158910(void)
{
    avpe_verify_enter(0x00158910);
    m32(0x00307138) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x00158910);
}

/* 0x00158950  static initialiser: CRC("GSynthetic") */
void sub_00158950(void)
{
    avpe_verify_enter(0x00158950);
    m32(0x0030713C) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x00158950);
}

/* 0x00158990  static initialiser: CRC("GAtmosProcessor") */
void sub_00158990(void)
{
    avpe_verify_enter(0x00158990);
    m32(0x00307140) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x00158990);
}

/* 0x001589D0  static initialiser: CRC("GAPC") */
void sub_001589D0(void)
{
    avpe_verify_enter(0x001589D0);
    m32(0x00307144) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x001589D0);
}

/* 0x00158A10  static initialiser: CRC("GPowerLoader") */
void sub_00158A10(void)
{
    avpe_verify_enter(0x00158A10);
    m32(0x00307148) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x00158A10);
}

/* 0x00158A50  static initialiser: CRC("GDemolitionKit") */
void sub_00158A50(void)
{
    avpe_verify_enter(0x00158A50);
    m32(0x0030714C) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x00158A50);
}

/* 0x00158A90  static initialiser: CRC("GSentryGun") */
void sub_00158A90(void)
{
    avpe_verify_enter(0x00158A90);
    m32(0x00307150) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00158A90);
}

/* 0x00158AD0  static initialiser: CRC("GDropShip") */
void sub_00158AD0(void)
{
    avpe_verify_enter(0x00158AD0);
    m32(0x00307154) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x00158AD0);
}

/* 0x00158B10  static initialiser: CRC("GGenerator") */
void sub_00158B10(void)
{
    avpe_verify_enter(0x00158B10);
    m32(0x00307158) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x00158B10);
}

/* 0x00158B50  static initialiser: CRC("GQueen") */
void sub_00158B50(void)
{
    avpe_verify_enter(0x00158B50);
    m32(0x0030715C) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x00158B50);
}

/* 0x00158B90  static initialiser: CRC("GPredQueen") */
void sub_00158B90(void)
{
    avpe_verify_enter(0x00158B90);
    m32(0x00307160) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x00158B90);
}

/* 0x00158BD0  static initialiser: CRC("GAlienPraetorian") */
void sub_00158BD0(void)
{
    avpe_verify_enter(0x00158BD0);
    m32(0x00307164) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x00158BD0);
}

/* 0x00158C10  static initialiser: CRC("GAlienWarrior") */
void sub_00158C10(void)
{
    avpe_verify_enter(0x00158C10);
    m32(0x00307168) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00158C10);
}

/* 0x00158C50  static initialiser: CRC("GAlienDrone") */
void sub_00158C50(void)
{
    avpe_verify_enter(0x00158C50);
    m32(0x0030716C) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x00158C50);
}

/* 0x00158C90  static initialiser: CRC("GPredAlien") */
void sub_00158C90(void)
{
    avpe_verify_enter(0x00158C90);
    m32(0x00307170) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x00158C90);
}

/* 0x00158CD0  static initialiser: CRC("GAlienCarrier") */
void sub_00158CD0(void)
{
    avpe_verify_enter(0x00158CD0);
    m32(0x00307174) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x00158CD0);
}

/* 0x00158D10  static initialiser: CRC("GAlienRunner") */
void sub_00158D10(void)
{
    avpe_verify_enter(0x00158D10);
    m32(0x00307178) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x00158D10);
}

/* 0x00158D50  static initialiser: CRC("GAlienRavager") */
void sub_00158D50(void)
{
    avpe_verify_enter(0x00158D50);
    m32(0x0030717C) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x00158D50);
}

/* 0x00158D90  static initialiser: CRC("GEgg") */
void sub_00158D90(void)
{
    avpe_verify_enter(0x00158D90);
    m32(0x00307180) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x00158D90);
}

/* 0x00158DD0  static initialiser: CRC("GEggFertileSmall") */
void sub_00158DD0(void)
{
    avpe_verify_enter(0x00158DD0);
    m32(0x00307184) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00158DD0);
}

/* 0x00158E10  static initialiser: CRC("GEggFertileMedium") */
void sub_00158E10(void)
{
    avpe_verify_enter(0x00158E10);
    m32(0x00307188) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00158E10);
}

/* 0x00158E50  static initialiser: CRC("GEggFertileLarge") */
void sub_00158E50(void)
{
    avpe_verify_enter(0x00158E50);
    m32(0x0030718C) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00158E50);
}

/* 0x00158E90  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_00158E90(void)
{
    avpe_verify_enter(0x00158E90);
    m32(0x00307190) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00158E90);
}

/* 0x00158ED0  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_00158ED0(void)
{
    avpe_verify_enter(0x00158ED0);
    m32(0x00307194) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00158ED0);
}

/* 0x00158F10  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_00158F10(void)
{
    avpe_verify_enter(0x00158F10);
    m32(0x00307198) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00158F10);
}

/* 0x00158F50  static initialiser: CRC("GPraetorianEgg") */
void sub_00158F50(void)
{
    avpe_verify_enter(0x00158F50);
    m32(0x0030719C) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x00158F50);
}

/* 0x00158F90  static initialiser: CRC("GPraetorianHugger") */
void sub_00158F90(void)
{
    avpe_verify_enter(0x00158F90);
    m32(0x003071A0) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x00158F90);
}

/* 0x00158FD0  static initialiser: CRC("GHugger") */
void sub_00158FD0(void)
{
    avpe_verify_enter(0x00158FD0);
    m32(0x003071A4) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x00158FD0);
}

/* 0x00159010  static initialiser: CRC("GChestBurster") */
void sub_00159010(void)
{
    avpe_verify_enter(0x00159010);
    m32(0x003071A8) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x00159010);
}

/* 0x00159050  static initialiser: CRC("GEggSack") */
void sub_00159050(void)
{
    avpe_verify_enter(0x00159050);
    m32(0x003071AC) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x00159050);
}

/* 0x00159090  static initialiser: CRC("GHiveNode") */
void sub_00159090(void)
{
    avpe_verify_enter(0x00159090);
    m32(0x003071B0) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x00159090);
}

/* 0x001590D0  static initialiser: CRC("GCocoon") */
void sub_001590D0(void)
{
    avpe_verify_enter(0x001590D0);
    m32(0x003071B4) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x001590D0);
}

/* 0x00159110  static initialiser: CRC("GRoyalCocoon") */
void sub_00159110(void)
{
    avpe_verify_enter(0x00159110);
    m32(0x003071B8) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00159110);
}

/* 0x00159150  static initialiser: CRC("GRoyalEggCocoon") */
void sub_00159150(void)
{
    avpe_verify_enter(0x00159150);
    m32(0x003071BC) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00159150);
}

/* 0x00159190  static initialiser: CRC("GSkullKeeper") */
void sub_00159190(void)
{
    avpe_verify_enter(0x00159190);
    m32(0x003071C0) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00159190);
}

/* 0x001591D0  static initialiser: CRC("GPredCloaker") */
void sub_001591D0(void)
{
    avpe_verify_enter(0x001591D0);
    m32(0x003071C4) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x001591D0);
}

/* 0x00159210  static initialiser: CRC("GDropPod") */
void sub_00159210(void)
{
    avpe_verify_enter(0x00159210);
    m32(0x003071C8) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x00159210);
}

/* 0x00159250  static initialiser: CRC("GPredSentryGun") */
void sub_00159250(void)
{
    avpe_verify_enter(0x00159250);
    m32(0x003071CC) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00159250);
}

/* 0x00159290  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_00159290(void)
{
    avpe_verify_enter(0x00159290);
    m32(0x003071D0) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x00159290);
}

/* 0x001592D0  static initialiser: CRC("GPredatorUnBlooded") */
void sub_001592D0(void)
{
    avpe_verify_enter(0x001592D0);
    m32(0x003071D4) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x001592D0);
}

/* 0x00159310  static initialiser: CRC("GPredatorBlooded") */
void sub_00159310(void)
{
    avpe_verify_enter(0x00159310);
    m32(0x003071D8) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00159310);
}

/* 0x00159350  static initialiser: CRC("GPredatorSilentHunter") */
void sub_00159350(void)
{
    avpe_verify_enter(0x00159350);
    m32(0x003071DC) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00159350);
}

/* 0x00159390  static initialiser: CRC("GPredatorMasterHunter") */
void sub_00159390(void)
{
    avpe_verify_enter(0x00159390);
    m32(0x003071E0) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00159390);
}

/* 0x001593D0  static initialiser: CRC("GPredatorWarrior") */
void sub_001593D0(void)
{
    avpe_verify_enter(0x001593D0);
    m32(0x003071E4) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x001593D0);
}

/* 0x00159410  static initialiser: CRC("GPredatorBlazer") */
void sub_00159410(void)
{
    avpe_verify_enter(0x00159410);
    m32(0x003071E8) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00159410);
}

/* 0x00159450  static initialiser: CRC("GPredatorBlazer") */
void sub_00159450(void)
{
    avpe_verify_enter(0x00159450);
    m32(0x003071EC) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00159450);
}

/* 0x00159490  static initialiser: CRC("GPredatorHydra") */
void sub_00159490(void)
{
    avpe_verify_enter(0x00159490);
    m32(0x003071F0) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00159490);
}

/* 0x001594D0  static initialiser: CRC("GPredatorVanguard") */
void sub_001594D0(void)
{
    avpe_verify_enter(0x001594D0);
    m32(0x003071F4) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x001594D0);
}

/* 0x00159510  static initialiser: CRC("GPredatorAncient") */
void sub_00159510(void)
{
    avpe_verify_enter(0x00159510);
    m32(0x003071F8) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x00159510);
}

/* 0x00159550  static initialiser: CRC("GPredatorEnder") */
void sub_00159550(void)
{
    avpe_verify_enter(0x00159550);
    m32(0x003071FC) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x00159550);
}

/* 0x00159590  static initialiser: CRC("GRivalPredSentryGun") */
void sub_00159590(void)
{
    avpe_verify_enter(0x00159590);
    m32(0x00307200) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00159590);
}

/* 0x001595D0  static initialiser: CRC("GRivalSkullKeeper") */
void sub_001595D0(void)
{
    avpe_verify_enter(0x001595D0);
    m32(0x00307204) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x001595D0);
}

/* 0x00159610  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_00159610(void)
{
    avpe_verify_enter(0x00159610);
    m32(0x00307208) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00159610);
}

/* 0x00159650  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_00159650(void)
{
    avpe_verify_enter(0x00159650);
    m32(0x0030720C) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00159650);
}

/* 0x00159690  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_00159690(void)
{
    avpe_verify_enter(0x00159690);
    m32(0x00307210) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00159690);
}

/* 0x001596D0  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_001596D0(void)
{
    avpe_verify_enter(0x001596D0);
    m32(0x00307214) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x001596D0);
}

/* 0x00159710  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_00159710(void)
{
    avpe_verify_enter(0x00159710);
    m32(0x00307218) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00159710);
}

/* 0x00159750  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_00159750(void)
{
    avpe_verify_enter(0x00159750);
    m32(0x0030721C) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00159750);
}

/* 0x00159790  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_00159790(void)
{
    avpe_verify_enter(0x00159790);
    m32(0x00307220) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00159790);
}

/* 0x001597D0  static initialiser: CRC("GRivalPredatorHydra") */
void sub_001597D0(void)
{
    avpe_verify_enter(0x001597D0);
    m32(0x00307224) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x001597D0);
}

/* 0x00159810  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_00159810(void)
{
    avpe_verify_enter(0x00159810);
    m32(0x00307228) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00159810);
}

/* 0x00159850  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00159850(void)
{
    avpe_verify_enter(0x00159850);
    m32(0x307240) = m32(0x3071D4);
    m32(0x307244) = m32(0x3071D8);
    m32(0x307248) = m32(0x3071DC);
    m32(0x30724C) = m32(0x3071E0);
    m32(0x307250) = m32(0x3071E4);
    m32(0x307254) = m32(0x3071E8);
    m32(0x307258) = m32(0x3071F0);
    m32(0x30725C) = m32(0x3071C0);
    m32(0x307260) = m32(0x3071CC);
    m32(0x307264) = m32(0x3071F4);
    ret_void(0);
    avpe_verify_exit(0x00159850);
}

/* 0x001598D0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_001598D0(void)
{
    avpe_verify_enter(0x001598D0);
    m32(0x307268) = m32(0x3071A4);
    m32(0x30726C) = m32(0x30716C);
    m32(0x307270) = m32(0x307178);
    m32(0x307274) = m32(0x307168);
    m32(0x307278) = m32(0x307170);
    m32(0x30727C) = m32(0x307164);
    m32(0x307280) = m32(0x307174);
    m32(0x307284) = m32(0x30717C);
    m32(0x307288) = m32(0x30715C);
    ret_void(0);
    avpe_verify_exit(0x001598D0);
}

/* 0x00159940  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00159940(void)
{
    avpe_verify_enter(0x00159940);
    m32(0x30728C) = m32(0x307130);
    m32(0x307290) = m32(0x307134);
    m32(0x307294) = m32(0x307118);
    m32(0x307298) = m32(0x307124);
    m32(0x30729C) = m32(0x30711C);
    m32(0x3072A0) = m32(0x307128);
    m32(0x3072A4) = m32(0x30712C);
    m32(0x3072A8) = m32(0x307138);
    m32(0x3072AC) = m32(0x30713C);
    m32(0x3072B0) = m32(0x307150);
    ret_void(0);
    avpe_verify_exit(0x00159940);
}

/* 0x001599C0  static initialiser: CRC("IdleState") */
void sub_001599C0(void)
{
    avpe_verify_enter(0x001599C0);
    m32(0x0030722C) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x001599C0);
}

/* 0x00159A00  static initialiser: CRC("AttackState") */
void sub_00159A00(void)
{
    avpe_verify_enter(0x00159A00);
    m32(0x00307230) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x00159A00);
}

/* 0x00159A40  static initialiser: CRC("CommandAttackState") */
void sub_00159A40(void)
{
    avpe_verify_enter(0x00159A40);
    m32(0x00307234) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00159A40);
}

/* 0x00159A80  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00159A80(void)
{
    avpe_verify_enter(0x00159A80);
    m32(0x3072BC) = m32(0x20708C);
    mf(0x3072B8) = (float)((double)mf(0x207090) + (double)mf(0x251F00));
    m32(0x3072C0) = 0;
    m32(0x3072C4) = m32(0x20708C);
    m32(0x3072C8) = 0;
    m32(0x3072CC) = 0;
    m32(0x3072D0) = 0;
    m32(0x3072D4) = 0;
    m32(0x3072D8) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00159A80);
}

/* 0x0015C020  static initialiser: GTaskPredatorRogue class id = GObject::AddClassId("GTaskPredatorRogue", Create, 0x148080EF, ...) */
void sub_0015C020(void)
{
    avpe_verify_enter(0x0015C020);
    m32(0x00306EE8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251C24, "GTaskPredatorRogue"), 0x000182F0, 0x148080EF, 0x00288678});
    ret_void(0);
    avpe_verify_exit(0x0015C020);
}

/* 0x0015C040  static initialiser: GTaskPredator class id = GObject::AddClassId("GTaskPredator", Create, 0x108080EF, ...) */
void sub_0015C040(void)
{
    avpe_verify_enter(0x0015C040);
    m32(0x00306EEC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002503D4, "GTaskPredator"), 0x00018620, 0x108080EF, 0x00288674});
    ret_void(0);
    avpe_verify_exit(0x0015C040);
}

/* 0x0015C060  static initialiser: GTaskGuardYuthac class id = GObject::AddClassId("GTaskGuardYuthac", Create, 0x108080EF, ...) */
void sub_0015C060(void)
{
    avpe_verify_enter(0x0015C060);
    m32(0x00306EF0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250450, "GTaskGuardYuthac"), 0x00018740, 0x108080EF, 0x00288670});
    ret_void(0);
    avpe_verify_exit(0x0015C060);
}

/* 0x0015C080  static initialiser: GTaskPredatorHunt class id = GObject::AddClassId("GTaskPredatorHunt", Create, 0x108080EF, ...) */
void sub_0015C080(void)
{
    avpe_verify_enter(0x0015C080);
    m32(0x00306EF4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250464, "GTaskPredatorHunt"), 0x00018830, 0x108080EF, 0x0028866C});
    ret_void(0);
    avpe_verify_exit(0x0015C080);
}

/* 0x0015C0A0  static initialiser: GTaskGetResourcesPredator class id = GObject::AddClassId("GTaskGetResourcesPredator", Create, 0x108080EF, ...) */
void sub_0015C0A0(void)
{
    avpe_verify_enter(0x0015C0A0);
    m32(0x00306EF8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250478, "GTaskGetResourcesPredator"), 0x00018B80, 0x108080EF, 0x00288668});
    ret_void(0);
    avpe_verify_exit(0x0015C0A0);
}

/* 0x0015C0C0  static initialiser: GTaskCollectSkulls class id = GObject::AddClassId("GTaskCollectSkulls", Create, 0x108080EF, ...) */
void sub_0015C0C0(void)
{
    avpe_verify_enter(0x0015C0C0);
    m32(0x00306EFC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0025043C, "GTaskCollectSkulls"), 0x00018C20, 0x108080EF, 0x00288664});
    ret_void(0);
    avpe_verify_exit(0x0015C0C0);
}

/* 0x0015C0E0  static initialiser: GTaskPredDefensePoints class id = GObject::AddClassId("GTaskPredDefensePoints", Create, 0x108080EF, ...) */
void sub_0015C0E0(void)
{
    avpe_verify_enter(0x0015C0E0);
    m32(0x00306F00) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250494, "GTaskPredDefensePoints"), 0x00019020, 0x108080EF, 0x00288660});
    ret_void(0);
    avpe_verify_exit(0x0015C0E0);
}

/* 0x00160CD0  static initialiser: GPredatorPointer class id = GObject::AddClassId("GPredatorPointer", Create, 0xC080F000, ...) */
void sub_00160CD0(void)
{
    avpe_verify_enter(0x00160CD0);
    m32(0x0030685C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C060, "GPredatorPointer"), 0x0002F280, 0xC080F000, 0x00288724});
    ret_void(0);
    avpe_verify_exit(0x00160CD0);
}

/* 0x00163300  static initialiser: GPredatorPlayerManager class id = GObject::AddClassId("GPredatorPlayerManager", Create, 0x88808F00, ...) */
void sub_00163300(void)
{
    avpe_verify_enter(0x00163300);
    m32(0x00306364) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00242294, "GPredatorPlayerManager"), 0x00060420, 0x88808F00, 0x0028886C});
    ret_void(0);
    avpe_verify_exit(0x00163300);
}

/* 0x00164590  static initialiser: GPredatorWaypointParticleDecal class id = GObject::AddClassId("GPredatorWaypointParticleDecal", Create, 0x4008000, ...) */
void sub_00164590(void)
{
    avpe_verify_enter(0x00164590);
    m32(0x00305F88) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B274, "GPredatorWaypointParticleDecal"), 0x00072180, 0x4008000, 0x00288A64});
    ret_void(0);
    avpe_verify_exit(0x00164590);
}

/* 0x001645D0  static initialiser: GPredatorDoSomethingParticleDecal class id = GObject::AddClassId("GPredatorDoSomethingParticleDecal", Create, 0x4008000, ...) */
void sub_001645D0(void)
{
    avpe_verify_enter(0x001645D0);
    m32(0x00305F90) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B230, "GPredatorDoSomethingParticleDecal"), 0x000722C0, 0x4008000, 0x00288A5C});
    ret_void(0);
    avpe_verify_exit(0x001645D0);
}

/* 0x00164730  static initialiser: GPredatorMoveMarkerParticleDecal class id = GObject::AddClassId("GPredatorMoveMarkerParticleDecal", Create, 0x4008000, ...) */
void sub_00164730(void)
{
    avpe_verify_enter(0x00164730);
    m32(0x00305FBC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B10C, "GPredatorMoveMarkerParticleDecal"), 0x00072A30, 0x4008000, 0x00288A30});
    ret_void(0);
    avpe_verify_exit(0x00164730);
}

/* 0x001662B0  static initialiser: GPredator class id = GObject::AddClassId("GPredator", Create, 0x88008000, ...) */
void sub_001662B0(void)
{
    avpe_verify_enter(0x001662B0);
    m32(0x00305C60) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235740, "GPredator"), 0x00082650, 0x88008000, 0x00288B80});
    ret_void(0);
    avpe_verify_exit(0x001662B0);
}

/* 0x001662D0  static initialiser: GPredatorAI class id = GObject::AddClassId("GPredatorAI", Create, 0x80008000, ...) */
void sub_001662D0(void)
{
    avpe_verify_enter(0x001662D0);
    m32(0x00305C64) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235734, "GPredatorAI"), 0x000826E0, 0x80008000, 0x00288B7C});
    ret_void(0);
    avpe_verify_exit(0x001662D0);
}

/* 0x001662F0  static initialiser: GPredatorHydraAI class id = GObject::AddClassId("GPredatorHydraAI", Create, 0x80008000, ...) */
void sub_001662F0(void)
{
    avpe_verify_enter(0x001662F0);
    m32(0x00305C68) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235720, "GPredatorHydraAI"), 0x00082770, 0x80008000, 0x00288B78});
    ret_void(0);
    avpe_verify_exit(0x001662F0);
}

/* 0x00166310  static initialiser: GPredatorFrenzyAI class id = GObject::AddClassId("GPredatorFrenzyAI", Create, 0x80008000, ...) */
void sub_00166310(void)
{
    avpe_verify_enter(0x00166310);
    m32(0x00305C6C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023570C, "GPredatorFrenzyAI"), 0x00082800, 0x80008000, 0x00288B74});
    ret_void(0);
    avpe_verify_exit(0x00166310);
}

/* 0x00166610  static initialiser: CRC("Attach_LeftHand") */
void sub_00166610(void)
{
    avpe_verify_enter(0x00166610);
    m32(0x00305C70) = classgen::CRC(AVPE_STR(0x0023564C, "Attach_LeftHand"));
    ret_void(0);
    avpe_verify_exit(0x00166610);
}

/* 0x00166650  static initialiser: GPredatorUnBlooded class id = GObject::AddClassId("GPredatorUnBlooded", Create, 0x8A008000, ...) */
void sub_00166650(void)
{
    avpe_verify_enter(0x00166650);
    m32(0x00305C74) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251910, "GPredatorUnBlooded"), 0x00084830, 0x8A008000, 0x00288B70});
    ret_void(0);
    avpe_verify_exit(0x00166650);
}

/* 0x00166670  static initialiser: GPredatorWarrior class id = GObject::AddClassId("GPredatorWarrior", Create, 0x8A008000, ...) */
void sub_00166670(void)
{
    avpe_verify_enter(0x00166670);
    m32(0x00305C78) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002518B8, "GPredatorWarrior"), 0x00084A80, 0x8A008000, 0x00288B6C});
    ret_void(0);
    avpe_verify_exit(0x00166670);
}

/* 0x00166690  static initialiser: GPredatorBlooded class id = GObject::AddClassId("GPredatorBlooded", Create, 0x8A008000, ...) */
void sub_00166690(void)
{
    avpe_verify_enter(0x00166690);
    m32(0x00305C7C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002518FC, "GPredatorBlooded"), 0x000850A0, 0x8A008000, 0x00288B68});
    ret_void(0);
    avpe_verify_exit(0x00166690);
}

/* 0x001666B0  static initialiser: GPredatorSilentHunter class id = GObject::AddClassId("GPredatorSilentHunter", Create, 0x8A008000, ...) */
void sub_001666B0(void)
{
    avpe_verify_enter(0x001666B0);
    m32(0x00305C80) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002518E4, "GPredatorSilentHunter"), 0x00085AF0, 0x8A008000, 0x00288B64});
    ret_void(0);
    avpe_verify_exit(0x001666B0);
}

/* 0x001666D0  static initialiser: GPredatorMasterHunter class id = GObject::AddClassId("GPredatorMasterHunter", Create, 0x8A008000, ...) */
void sub_001666D0(void)
{
    avpe_verify_enter(0x001666D0);
    m32(0x00305C84) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002518CC, "GPredatorMasterHunter"), 0x00085B90, 0x8A008000, 0x00288B60});
    ret_void(0);
    avpe_verify_exit(0x001666D0);
}

/* 0x001666F0  static initialiser: GPredatorVanguard class id = GObject::AddClassId("GPredatorVanguard", Create, 0x8A008000, ...) */
void sub_001666F0(void)
{
    avpe_verify_enter(0x001666F0);
    m32(0x00305C88) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251884, "GPredatorVanguard"), 0x00085F80, 0x8A008000, 0x00288B5C});
    ret_void(0);
    avpe_verify_exit(0x001666F0);
}

/* 0x00166710  static initialiser: GPredatorHydra class id = GObject::AddClassId("GPredatorHydra", Create, 0x8A008000, ...) */
void sub_00166710(void)
{
    avpe_verify_enter(0x00166710);
    m32(0x00305C8C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251898, "GPredatorHydra"), 0x00086250, 0x8A008000, 0x00288B58});
    ret_void(0);
    avpe_verify_exit(0x00166710);
}

/* 0x00166730  static initialiser: GPredatorBlazer class id = GObject::AddClassId("GPredatorBlazer", Create, 0x8A008000, ...) */
void sub_00166730(void)
{
    avpe_verify_enter(0x00166730);
    m32(0x00305C90) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002518A8, "GPredatorBlazer"), 0x00086830, 0x8A008000, 0x00288B54});
    ret_void(0);
    avpe_verify_exit(0x00166730);
}

/* 0x00166750  static initialiser: GPredatorAncient class id = GObject::AddClassId("GPredatorAncient", Create, 0x8A008000, ...) */
void sub_00166750(void)
{
    avpe_verify_enter(0x00166750);
    m32(0x00305C94) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251870, "GPredatorAncient"), 0x00086BC0, 0x8A008000, 0x00288B50});
    ret_void(0);
    avpe_verify_exit(0x00166750);
}

/* 0x00166770  static initialiser: GPredatorEnderFadeOut class id = GObject::AddClassId("GPredatorEnderFadeOut", Create, 0x8000, ...) */
void sub_00166770(void)
{
    avpe_verify_enter(0x00166770);
    m32(0x00305C98) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00245460, "GPredatorEnderFadeOut"), 0x00086F10, 0x8000, 0x00288B4C});
    ret_void(0);
    avpe_verify_exit(0x00166770);
}

/* 0x00166790  static initialiser: GPredatorEnder class id = GObject::AddClassId("GPredatorEnder", Create, 0x8A008000, ...) */
void sub_00166790(void)
{
    avpe_verify_enter(0x00166790);
    m32(0x00305C9C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251860, "GPredatorEnder"), 0x00087240, 0x8A008000, 0x00288B48});
    ret_void(0);
    avpe_verify_exit(0x00166790);
}

/* 0x001667B0  static initialiser: GPredatorInjured class id = GObject::AddClassId("GPredatorInjured", Create, 0x8A008000, ...) */
void sub_001667B0(void)
{
    avpe_verify_enter(0x001667B0);
    m32(0x00305CA0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002351CC, "GPredatorInjured"), 0x00087A80, 0x8A008000, 0x00288B44});
    ret_void(0);
    avpe_verify_exit(0x001667B0);
}

/* 0x001667D0  static initialiser: GSkull class id = GObject::AddClassId("GSkull", Create, 0x8A008000, ...) */
void sub_001667D0(void)
{
    avpe_verify_enter(0x001667D0);
    m32(0x00305CA4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023562C, "GSkull"), 0x000888B0, 0x8A008000, 0x00288B40});
    ret_void(0);
    avpe_verify_exit(0x001667D0);
}

/* 0x001667F0  static initialiser: GSpecialPredatorItem class id = GObject::AddClassId("GSpecialPredatorItem", Create, 0x8A008000, ...) */
void sub_001667F0(void)
{
    avpe_verify_enter(0x001667F0);
    m32(0x00305CA8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235634, "GSpecialPredatorItem"), 0x00089140, 0x8A008000, 0x00288B3C});
    ret_void(0);
    avpe_verify_exit(0x001667F0);
}

/* 0x00166810  static initialiser: GRivalPredatorUnBlooded class id = GObject::AddClassId("GRivalPredatorUnBlooded", Create, 0x8A008000, ...) */
void sub_00166810(void)
{
    avpe_verify_enter(0x00166810);
    m32(0x00305CAC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"), 0x000891C0, 0x8A008000, 0x00288B38});
    ret_void(0);
    avpe_verify_exit(0x00166810);
}

/* 0x00166830  static initialiser: GRivalPredatorWarrior class id = GObject::AddClassId("GRivalPredatorWarrior", Create, 0x8A008000, ...) */
void sub_00166830(void)
{
    avpe_verify_enter(0x00166830);
    m32(0x00305CB0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002517B8, "GRivalPredatorWarrior"), 0x00089270, 0x8A008000, 0x00288B34});
    ret_void(0);
    avpe_verify_exit(0x00166830);
}

/* 0x00166850  static initialiser: GRivalPredatorBlooded class id = GObject::AddClassId("GRivalPredatorBlooded", Create, 0x8A008000, ...) */
void sub_00166850(void)
{
    avpe_verify_enter(0x00166850);
    m32(0x00305CB4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251808, "GRivalPredatorBlooded"), 0x00089320, 0x8A008000, 0x00288B30});
    ret_void(0);
    avpe_verify_exit(0x00166850);
}

/* 0x00166870  static initialiser: GRivalPredatorSilentHunter class id = GObject::AddClassId("GRivalPredatorSilentHunter", Create, 0x8A008000, ...) */
void sub_00166870(void)
{
    avpe_verify_enter(0x00166870);
    m32(0x00305CB8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"), 0x000893D0, 0x8A008000, 0x00288B2C});
    ret_void(0);
    avpe_verify_exit(0x00166870);
}

/* 0x00166890  static initialiser: GRivalPredatorMasterHunter class id = GObject::AddClassId("GRivalPredatorMasterHunter", Create, 0x8A008000, ...) */
void sub_00166890(void)
{
    avpe_verify_enter(0x00166890);
    m32(0x00305CBC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"), 0x00089480, 0x8A008000, 0x00288B28});
    ret_void(0);
    avpe_verify_exit(0x00166890);
}

/* 0x001668B0  static initialiser: GRivalPredatorHydra class id = GObject::AddClassId("GRivalPredatorHydra", Create, 0x8A008000, ...) */
void sub_001668B0(void)
{
    avpe_verify_enter(0x001668B0);
    m32(0x00305CC0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251770, "GRivalPredatorHydra"), 0x00089530, 0x8A008000, 0x00288B24});
    ret_void(0);
    avpe_verify_exit(0x001668B0);
}

/* 0x001668D0  static initialiser: GRivalPredatorBlazer class id = GObject::AddClassId("GRivalPredatorBlazer", Create, 0x8A008000, ...) */
void sub_001668D0(void)
{
    avpe_verify_enter(0x001668D0);
    m32(0x00305CC4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002517A0, "GRivalPredatorBlazer"), 0x000895C0, 0x8A008000, 0x00288B20});
    ret_void(0);
    avpe_verify_exit(0x001668D0);
}

/* 0x001668F0  static initialiser: GRivalPredatorAncient class id = GObject::AddClassId("GRivalPredatorAncient", Create, 0x8A008000, ...) */
void sub_001668F0(void)
{
    avpe_verify_enter(0x001668F0);
    m32(0x00305CC8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002350D0, "GRivalPredatorAncient"), 0x00089670, 0x8A008000, 0x00288B1C});
    ret_void(0);
    avpe_verify_exit(0x001668F0);
}

/* 0x00168CC0  static initialiser: GNoMilitaryPredatorTrigger class id = GObject::AddClassId("GNoMilitaryPredatorTrigger", Create, 0x9A008000, ...) */
void sub_00168CC0(void)
{
    avpe_verify_enter(0x00168CC0);
    m32(0x00305944) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229A8C, "GNoMilitaryPredatorTrigger"), 0x000A46A0, 0x9A008000, 0x00288D6C});
    ret_void(0);
    avpe_verify_exit(0x00168CC0);
}

/* 0x00168D60  static initialiser: GNoPredatorPotentialTrigger class id = GObject::AddClassId("GNoPredatorPotentialTrigger", Create, 0x9A008000, ...) */
void sub_00168D60(void)
{
    avpe_verify_enter(0x00168D60);
    m32(0x00305958) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002299E8, "GNoPredatorPotentialTrigger"), 0x000A5160, 0x9A008000, 0x00288D58});
    ret_void(0);
    avpe_verify_exit(0x00168D60);
}

/* 0x0016D6F0  static initialiser: GPredatorDisc class id = GObject::AddClassId("GPredatorDisc", Create, 0x89008000, ...) */
void sub_0016D6F0(void)
{
    avpe_verify_enter(0x0016D6F0);
    m32(0x003050B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F1B0, "GPredatorDisc"), 0x000D1B60, 0x89008000, 0x0028909C});
    ret_void(0);
    avpe_verify_exit(0x0016D6F0);
}

/* 0x0016D710  static initialiser: GBuzzsawDiscStats class id = GObject::AddClassId("GBuzzsawDiscStats", Create, 0x8000, ...) */
void sub_0016D710(void)
{
    avpe_verify_enter(0x0016D710);
    m32(0x003050BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F19C, "GBuzzsawDiscStats"), 0x000D1BD0, 0x8000, 0x00289098});
    ret_void(0);
    avpe_verify_exit(0x0016D710);
}

/* 0x0016D730  static initialiser: GPredatorBuzzsawDisc class id = GObject::AddClassId("GPredatorBuzzsawDisc", Create, 0x89008000, ...) */
void sub_0016D730(void)
{
    avpe_verify_enter(0x0016D730);
    m32(0x003050C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F184, "GPredatorBuzzsawDisc"), 0x000D1C70, 0x89008000, 0x00289094});
    ret_void(0);
    avpe_verify_exit(0x0016D730);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
