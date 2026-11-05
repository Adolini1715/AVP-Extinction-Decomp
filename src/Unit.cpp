/* AVPE-INDEX BEGIN
 * Unit.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 193, filled-xbox 105, nearest 3, sinit-class 1, sinit-nearest 1
 * 303 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000110B0  GUnit::IsCloakDetector()                                 [verified] [in: ecx; pops 0]
 *   0x000110D0  sub_000110D0                                             [verified] [pops 8]
 *   0x000110E0  sub_000110E0                                             [verified] [pops 4]
 *   0x000110F0  sub_000110F0                                             [verified] [pops 0]
 *   0x00011100  sub_00011100                                             [verified] [in: ecx; pops 0]
 *   0x00011110  sub_00011110                                             [verified] [pops 0]
 *   0x00011120  sub_00011120                                             [verified] [pops 0]
 *   0x00011130  sub_00011130                                             [verified] [pops 0]
 *   0x00011140  GUnit::OnPostKillscreenPulse(CVector &)                  [verified] [pops 4]
 *   0x00011170  GUnit::CanPuke()                                         [verified] [in: ecx; pops 0]
 *   0x00011180  GUnit::HasFullHealthEx()                                 [verified] [in: ecx; pops 0]
 *   0x000111D0  sub_000111D0                                             [verified] [pops 4]
 *   0x000111E0  GUnit::Occupied(HGOBJECT, unsigned int *)                [verified] [in: ecx; pops 8]
 *   0x000111F0  sub_000111F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00011200  GUnit::CanMoveFasterThanWalk()                           [verified] [in: ecx; pops 0]
 *   0x00011250  GUnit::GetName()                                         [verified] [in: ecx; pops 0]
 *   0x00011280  GUnit::IsVirulent()                                      [verified] [in: ecx; pops 0]
 *   0x000112A0  sub_000112A0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000112C0  sub_000112C0                                             [verified] [pops 12]
 *   0x000112D0  GUnit::IsSuppressed()                                    [verified] [in: ecx; pops 0]
 *   0x000112E0  GUnit::IsAlly(int)                                       [verified] [in: ecx; pops 4]
 *   0x00011300  GUnit::CanBeAutoTargeted()                               [verified] [in: ecx; pops 0]
 *   0x00011320  GUnit::AimingDeflections(float &, float &)               [verified] [in: ecx; pops 8]
 *   0x00011340  GUnit::GetWeapon()                                       [verified] [in: ecx; pops 0]
 *   0x00011440  GUnit::Wakeup()                                          [verified] [in: ecx; pops 0]
 *   0x000321E0  GUnit::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edi [verified] [in: ecx,edx; pops 12]
 *   0x00032230  GUnit::IsDerivedFromClassId(unsigned int)                [verified] [pops 4]
 *   0x00032280  sub_00032280                                             [verified] [in: edi; pops 0; returns eax]
 *   0x00032820  sub_00032820                                             [verified] [in: ecx; pops 4]
 *   0x00032830  GUnit::~GUnit()                                          [verified] [in: ecx; pops 0]
 *   0x00032920  sub_00032920                                             [verified] [in: edx,esi; pops 0; returns eax]
 *   0x00032960  GUnit::IsUpgraded()                                      [verified] [in: ecx; pops 0]
 *   0x000329A0  GUnit::Upgrade()                                         [verified] [in: ecx; pops 0]
 *   0x00032A70  GUnit::UpgradeOnce()                                     [verified] [in: ecx; pops 0]
 *   0x00032AA0  sub_00032AA0                                             [verified] [in: eax; pops 4; returns eax]
 *   0x00033080  sub_00033080                                             [verified] [in: eax,edx; pops 0]
 *   0x000330E0  sub_000330E0                                             [verified] [in: eax,ebx,edi; pops 4; returns eax]
 *   0x00033160  GUnit::ChangePlayer(unsigned short)                      [verified] [in: ecx; pops 4]
 *   0x00033220  sub_00033220                                             [verified] [in: eax; pops 4; returns eax]
 *   0x000332D0  GUnit::StartTerminated()                                 [verified] [in: ecx; pops 0]
 *   0x00033380  GUnit::Eyeballize(char *)                                [verified] [in: edi,esi; pops 0]
 *   0x00033410  GUnit::PostConstruction()                                [verified] [in: ecx; pops 0]
 *   0x00033520  GUnit::SpecifyEditable(EditableInfo * &)                 [verified] [in: eax; pops 4; returns eax]
 *   0x00039050  GUnit::LoadEx(CLoadSaveBuffer &)                         [verified] [in: ecx; pops 4]
 *   0x00039200  GUnit::SaveEx(CLoadSaveBuffer &)                         [verified] [in: ecx; pops 4]
 *   0x00039250  GUnit::PlaySound(unsigned int)                           [verified] [in: eax,ecx; pops 4]
 *   0x00039290  GUnit::PlaySound(unsigned int, const CVector *)          [verified] [in: eax,ecx; pops 8; returns eax]
 *   0x000392D0  GUnit::Process()                                         [verified] [in: ecx,edi; pops 0; returns eax]
 *   0x00039880  GUnit::OnFilterMessage(CMessage *)                       [verified] [in: ecx; pops 4; returns eax]
 *   0x00039A40  GUnit::OnReceiveMessage(CMessage *)                      [verified] [in: ecx; pops 4; returns eax]
 *   0x0003A710  GUnit::OverlayTriggered(ApplyAnimDataType *)             [verified] [in: ecx; pops 4]
 *   0x0003A780  GUnit::OverlayOverwrite(ApplyAnimDataType *, bool)       [verified] [in: ecx; pops 8]
 *   0x0003A810  GUnit::AnimOverwrite(int, int)                           [verified] [in: ecx,edi; pops 8]
 *   0x0003A9C0  GUnit::AnimTriggered(int)                                [verified] [in: ecx; pops 4]
 *   0x0003AD40  GUnit::OnCollision(HGOBJECT, bool)                       [verified] [in: ecx; pops 8]
 *   0x0003ADC0  GUnit::SwapBodyResource(CRendResource *)                 [verified] [in: edi; pops 4]
 *   0x0003AFA0  GUnit::SwapHeadResource(CRendResource *)                 [verified] [pops 8]
 *   0x0003B070  GUnit::ValidateTargetAttachPoint(int)                    [verified] [in: eax,ecx; pops 0; returns eax]
 *   0x0003B0D0  GUnit::SetMover(CMover *)                                [verified] [in: edi,esi; pops 0]
 *   0x0003B110  GUnit::SetUnitMoverMode(int)                             [verified] [in: edi,esi; pops 0]
 *   0x0003B170  GUnit::StoreAndSetUnitMoverMode(int)                     [verified] [in: edx,esi; pops 0]
 *   0x0003B1C0  GUnit::RestoreUnitMoverMode()                            [verified] [in: esi; pops 0]
 *   0x0003B210  GUnit::SetOnGround(float)                                [verified] [in: esi; pops 4]
 *   0x0003B2F0  GUnit::OnMovement()                                      [verified] [in: ecx; pops 0]
 *   0x0003B4F0  GUnit::MoveTo(CVector &, HGOBJECT, unsigned int, float,  [verified] [in: eax,esi; pops 20]
 *   0x0003B680  sub_0003B680                                             [verified] [in: ebx,ecx,edi; pops 0; returns eax]
 *   0x0003B6D0  GUnit::ClearMoveTo()                                     [verified] [in: eax; pops 0]
 *   0x0003B720  GUnit::ClearGuard()                                      [verified] [in: esi; pops 0]
 *   0x0003B750  GUnit::ProcessMoveTo()                                   [verified] [in: eax; pops 0]
 *   0x0003B950  GUnit::ProcessGuard()                                    [verified] [pops 4]
 *   0x0003BA80  GUnit::DoGuardStationary(bool)                           [verified] [in: ecx; pops 4]
 *   0x0003BC20  GUnit::DoMoveTo(CVector *)                               [verified] [in: edx,esi; pops 0]
 *   0x0003BCA0  GUnit::MoveToPickUp(CMoveMessage *, HGOBJECT)            [verified] [in: ecx; pops 8]
 *   0x0003BCF0  sub_0003BCF0                                             [verified] [in: edi; pops 0; returns eax]
 *   0x0003BD80  GUnit::ClearWaypoints()                                  [verified] [in: esi; pops 0]
 *   0x0003BDD0  sub_0003BDD0                                             [verified] [in: esi; pops 4]
 *   0x0003BEA0  sub_0003BEA0                                             [verified] [in: eax,edi; pops 0]
 *   0x0003BF60  sub_0003BF60                                             [verified] [in: esi; pops 0]
 *   0x0003BFC0  sub_0003BFC0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x0003C020  GUnit::SetOccupant(HGOBJECT)                             [verified] [in: ecx; pops 4]
 *   0x0003C0A0  GUnit::SetExit(HGOBJECT)                                 [verified] [in: ecx; pops 4]
 *   0x0003C120  GUnit::NotifyExit(HGOBJECT)                              [verified] [in: ecx; pops 4]
 *   0x0003C170  GUnit::MoveOnExit(GUnit *)                               [verified] [pops 4]
 *   0x0003C400  GUnit::StartDeath(HGOBJECT, bool)                        [verified] [pops 8]
 *   0x0003C4D0  sub_0003C4D0                                             [verified] [in: eax; pops 8]
 *   0x0003C5F0  GUnit::GetHitDamage(CDamage &, CHarmMessage *)           [verified] [in: esi; pops 4]
 *   0x0003C670  GUnit::GetNewAttackTime(GUnit *)                         [verified] [in: eax,ecx; pops 0]
 *   0x0003C730  sub_0003C730                                             [verified] [in: eax,ecx; pops 0; returns eax]
 *   0x0003C7A0  GUnit::ClearTarget()                                     [verified] [in: ecx; pops 0]
 *   0x0003C7C0  GUnit::InitWeapons()                                     [verified] [in: ecx; pops 0]
 *   0x0003C840  GUnit::SuspendWeapons(bool)                              [verified] [in: ecx; pops 4]
 *   0x0003C8C0  GUnit::ResumeWeapons()                                   [verified] [in: ecx; pops 0]
 *   0x0003C940  GUnit::AddFloatingWeapon(GWeapon *)                      [verified] [in: esi; pops 4]
 *   0x0003C9A0  GUnit::AttachWeapon(GWeapon *)                           [verified] [in: eax; pops 4]
 *   0x0003CA20  GUnit::DetachWeapon(GWeapon *)                           [verified] [in: esi; pops 4]
 *   0x0003CA90  sub_0003CA90                                             [verified] [in: ecx; pops 4]
 *   0x0003CAB0  sub_0003CAB0                                             [verified] [in: ecx; pops 12; returns eax]
 *   0x0003CB30  sub_0003CB30                                             [verified] [in: ecx; pops 4]
 *   0x0003CB70  GUnit::GetAttackRotation(CVector &)                      [verified] [in: ecx; pops 4]
 *   0x0003CBF0  GUnit::CorrectPosForMovement(CVector &)                  [verified] [in: eax,esi; pops 0]
 *   0x0003CCE0  GUnit::GetTargetPos(int &, CVector &)                    [verified] [in: ecx; pops 8]
 *   0x0003CDB0  GUnit::GetHeadPos(CVector &)                             [verified] [in: ecx; pops 4]
 *   0x0003CE30  GUnit::GetAttackPos(CVector &, GWeapon *)                [verified] [pops 8]
 *   0x0003CE60  GUnit::IsTerminal()                                      [verified] [in: ecx; pops 0]
 *   0x0003CEB0  GUnit::CanOpportunityAttack(GWeaponStats *)              [verified] [in: ecx; pops 4]
 *   0x0003CEF0  GUnit::ShouldAttackContinue(HGOBJECT, bool)              [verified] [in: ecx; pops 8]
 *   0x0003CF50  GUnit::CanAttack()                                       [verified] [in: ecx; pops 0]
 *   0x0003CF80  GUnit::CanBeHunted(HGOBJECT)                             [verified] [in: ecx; pops 4]
 *   0x0003D000  GUnit::CanBeAttacked(HGOBJECT, bool)                     [verified] [in: ecx; pops 8]
 *   0x0003D180  GUnit::AttackRemote(CWeaponAttackData *)                 [verified] [in: ecx; pops 4]
 *   0x0003D1B0  GUnit::OnAttacked(GUnit *)                               [verified] [in: ecx; pops 4]
 *   0x0003D1D0  GUnit::StartBurstAttacks(HGOBJECT, bool)                 [verified] [in: ecx; pops 8]
 *   0x0003D2F0  GUnit::CanBeBuzzsawed()                                  [verified] [in: ecx; pops 0]
 *   0x0003D350  GUnit::CanBeKnockedBack(int, EKnockbackMobility)         [verified] [in: ecx; pops 8]
 *   0x0003D3E0  GUnit::CanBeKnockedDown(int)                             [verified] [in: ecx; pops 4]
 *   0x0003D420  GUnit::IsAttackLocked()                                  [verified] [in: ecx; pops 0]
 *   0x0003D470  sub_0003D470                                             [verified] [in: esi; pops 0; returns eax]
 *   0x0003D4C0  sub_0003D4C0                                             [verified] [in: esi; pops 4]
 *   0x0003D550  sub_0003D550                                             [verified] [in: eax; pops 4]
 *   0x0003D570  sub_0003D570                                             [verified] [in: edi; pops 0]
 *   0x0003D650  GUnit::SetHealee(HGOBJECT)                               [verified] [in: edi; pops 0]
 *   0x0003D6B0  sub_0003D6B0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0003D6E0  sub_0003D6E0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0003D710  sub_0003D710                                             [verified] [in: esi; pops 0]
 *   0x0003D780  GUnit::GetWalkAnim()                                     [verified] [in: esi; pops 0; returns eax]
 *   0x0003D7D0  sub_0003D7D0                                             [verified] [in: eax,edx; pops 0; returns eax]
 *   0x0003D830  sub_0003D830                                             [verified] [in: eax,ecx; pops 12; returns eax]
 *   0x0003D910  sub_0003D910                                             [verified] [in: edi,esi; pops 0; returns eax]
 *   0x0003D9B0  sub_0003D9B0                                             [verified] [pops 12; returns eax]
 *   0x0003DD60  sub_0003DD60                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0003DDC0  sub_0003DDC0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0003DDE0  GUnit::CanDoHuggerSwat()                                 [verified] [in: eax; pops 0; returns eax]
 *   0x0003DE00  sub_0003DE00                                             [verified] [in: eax; pops 12]
 *   0x0003DFC0  GUnit::AddTrilacerationReservation(HGOBJECT)             [verified] [in: edx; pops 4]
 *   0x0003E000  GUnit::GetLikelyFreeTrilacerationSlots()                 [verified] [in: eax; pops 0; returns eax]
 *   0x0003E060  GUnit::AttachTrilacerationDisc(GProjectile *)            [verified] [in: eax; pops 4; returns eax]
 *   0x0003E260  sub_0003E260                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0003E2C0  sub_0003E2C0                                             [verified] [in: eax; pops 0]
 *   0x0003E2E0  GUnit::PulseBloodFrenzy(float, EBloodFrenzyMode)         [verified] [in: esi; pops 8]
 *   0x0003E410  sub_0003E410                                             [verified] [in: esi; pops 4]
 *   0x0003E470  sub_0003E470                                             [verified] [in: esi; pops 8]
 *   0x0003E500  sub_0003E500                                             [verified] [pops 4]
 *   0x0003E580  sub_0003E580                                             [verified] [in: ecx; pops 4]
 *   0x0003E5C0  GUnit::DoPlasmaLock()                                    [verified] [in: esi; pops 0]
 *   0x0003E600  GUnit::ProcessSleepSensitiveWeapons()                    [verified] [in: esi; pops 0]
 *   0x0003E680  GUnit::IsReadyToAttack(GWeaponStats *)                   [verified] [in: ecx; pops 4]
 *   0x0003E6C0  GUnit::ProcessAiming()                                   [verified] [in: ecx; pops 0]
 *   0x0003E750  GUnit::DoAiming(HGOBJECT &, bool)                        [verified] [pops 12]
 *   0x0003EDB0  GUnit::AimDeflectTo(float &, float, float, float, bool)  [verified] [in: eax,ecx; pops 16]
 *   0x0003EEA0  GUnit::ApplyAiming(int, int, int, int, float, float)     [verified] [in: esi; pops 24]
 *   0x0003F1E0  GUnit::AimingClear()                                     [verified] [in: eax; pops 0]
 *   0x0003F240  GUnit::FinalizeAllChestBursts()                          [verified] [in: edi; pops 0]
 *   0x0003F290  GUnit::ProcessCombatSerialization()                      [verified] [in: ecx; pops 0]
 *   0x0003F2D0  sub_0003F2D0                                             [verified] [in: ebx; pops 4]
 *   0x0003F340  sub_0003F340                                             [verified] [in: eax,edx; pops 0]
 *   0x0003F3B0  GUnit::ProcessBurstAttacks()                             [verified] [in: esi; pops 0]
 *   0x0003F4D0  sub_0003F4D0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0003F610  GUnit::Attack()                                          [verified] [in: ecx; pops 0; returns eax]
 *   0x0003F690  GUnit::NotifyTargeter(ETargetNotification, HGOBJECT)     [verified] [in: esi; pops 8]
 *   0x0003F6B0  GUnit::DoHitEffects(GUnit *, GUnit *, CHarmMessage *)    [verified] [in: eax; pops 8]
 *   0x0003FAF0  GUnit::StartTorrent(GUnit *, CHarmMessage *)             [verified] [in: eax,ecx; pops 4]
 *   0x0003FC70  sub_0003FC70                                             [verified] [in: edi,esi; pops 4]
 *   0x0003FCD0  sub_0003FCD0                                             [verified] [in: ecx; pops 8]
 *   0x0003FD00  sub_0003FD00                                             [verified] [in: eax,edx; pops 4]
 *   0x0003FD70  sub_0003FD70                                             [verified] [in: eax,esi; pops 4]
 *   0x0003FDD0  GUnit::DoHitAcidBurnFX(GUnit *, GUnit *, CHarmMessage *) [verified] [in: esi; pops 8]
 *   0x0003FE80  sub_0003FE80                                             [verified] [in: esi; pops 8]
 *   0x0003FF40  sub_0003FF40                                             [verified] [in: esi; pops 8]
 *   0x0003FFFF  sub_0003FFFF                                             [lifted]  [pops 0]
 *   0x00040000  sub_00040000                                             [verified] [in: esi; pops 8]
 *   0x000400C0  sub_000400C0                                             [verified] [in: edi; pops 8]
 *   0x000402E0  GUnit::DoHitAttackShock(GUnit *, GUnit *, CHarmMessage * [verified] [in: eax; pops 8]
 *   0x00040340  GUnit::DoHitKnockaround(GUnit *, GUnit *, CHarmMessage * [verified] [in: eax; pops 8]
 *   0x000405F0  GUnit::DoHitPainAnim(GUnit *, GUnit *, CHarmMessage *)   [verified] [in: eax,edi; pops 4]
 *   0x00040670  GetWeaponStats(CHarmMessage *)                           [verified] [in: ecx,edi; pops 4]
 *   0x00040810  GUnit::DoHitTermination(GUnit *, GUnit *, CHarmMessage * [verified] [in: eax; pops 12]
 *   0x00040A70  sub_00040A70                                             [verified] [in: esi; pops 8]
 *   0x00040AE0  sub_00040AE0                                             [verified] [in: eax,esi; pops 8]
 *   0x00040BA0  sub_00040BA0                                             [verified] [in: eax,ecx,esi; pops 4; returns eax]
 *   0x00040E70  sub_00040E70                                             [verified] [in: eax,esi; pops 4]
 *   0x00040F00  sub_00040F00                                             [verified] [in: eax,ecx; pops 8; returns eax]
 *   0x00040F70  GUnit::GetHitDamage(CDamage &, CDamage &, GUnit *, GUnit [verified] [in: edx; pops 24]
 *   0x00041720  GUnit::CanBeDamaged(CHarmMessage *)                      [verified] [in: ecx; pops 4]
 *   0x00041730  GUnit::DoDamage(GUnit *, CHarmMessage *, float, float, b [verified] [in: edi,esi; pops 16]
 *   0x000418C0  GUnit::OnPostDamage(GUnit *, CHarmMessage *, float, floa [verified] [in: ecx; pops 16]
 *   0x00041930  GUnit::OnPostHit(GUnit *, CHarmMessage *)                [verified] [in: ecx; pops 8]
 *   0x00041990  sub_00041990                                             [verified] [in: eax; pops 0]
 *   0x00041A00  GUnit::TerminateBurnFX()                                 [verified] [in: ecx; pops 0]
 *   0x00041AC0  GUnit::SubjectToRapidPain()                              [verified] [in: esi; pops 0; returns eax]
 *   0x00041B50  GUnit::DoPainAnim(float, int)                            [verified] [in: edx,esi; pops 4]
 *   0x00041C10  GUnit::GetDeathAnim(int &)                               [verified] [in: ecx; pops 4]
 *   0x00041C60  sub_00041C60                                             [verified] [in: eax,ecx; pops 4]
 *   0x00041DF0  GUnit::DoDeathWeapon()                                   [verified] [in: ecx; pops 0]
 *   0x00041E50  GUnit::DoTerminalEffects()                               [verified] [in: ecx; pops 0]
 *   0x00041F20  GUnit::ProcessRadiationDamageFX()                        [verified] [in: edi,esi; pops 0]
 *   0x00042000  sub_00042000                                             [verified] [in: ecx; pops 8]
 *   0x00042040  GUnit::ProcessHealthFX()                                 [verified] [in: eax; pops 0]
 *   0x000425A0  GUnit::ProcessShieldFX()                                 [verified] [in: eax; pops 0]
 *   0x000425F0  sub_000425F0                                             [verified] [in: edx; pops 0; returns eax]
 *   0x00042650  sub_00042650                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000426B0  GUnit::DoKnockout(const CVector &)                       [verified] [in: ecx; pops 4]
 *   0x000427F0  sub_000427F0                                             [verified] [in: ecx; pops 4]
 *   0x00042830  sub_00042830                                             [verified] [in: eax; pops 8]
 *   0x00042900  GUnit::StopSlashFX()                                     [verified] [in: esi; pops 0]
 *   0x00042940  GUnit::WillBeKnockedDown(CHarmMessage *)                 [verified] [in: eax,ebx; pops 0; returns eax]
 *   0x000429E0  GUnit::StartKnockdown(float, float, float, float, const  [verified] [in: eax,ebx; pops 16]
 *   0x00042C00  GUnit::ProcessKnockdown()                                [verified] [in: eax; pops 0]
 *   0x00042E20  GUnit::UnswapJITWeapon()                                 [verified] [in: eax; pops 0]
 *   0x00042E60  GUnit::DoHitSounds(GUnit *, GUnit *, CHarmMessage *)     [verified] [in: edi,esi; pops 8]
 *   0x00042ED0  sub_00042ED0                                             [verified] [in: eax,edi; pops 4]
 *   0x00042FB0  sub_00042FB0                                             [verified] [in: eax,ebx; pops 8]
 *   0x000431A0  GUnit::DoHitDamage(GUnit *, GUnit *, CHarmMessage *)     [verified] [in: edi,esi; pops 8]
 *   0x00043210  GUnit::DoAcidBurn(GUnit *, CHarmMessage *)               [verified] [in: edi; pops 12]
 *   0x00043280  sub_00043280                                             [verified] [in: ebx; pops 8]
 *   0x000432F0  sub_000432F0                                             [verified] [in: ebx; pops 8]
 *   0x00043360  sub_00043360                                             [verified] [in: ebx; pops 8]
 *   0x000433D0  sub_000433D0                                             [verified] [in: ebx; pops 8]
 *   0x00043440  GUnit::StopBleeding()                                    [verified] [in: esi; pops 0]
 *   0x00043470  GUnit::ProcessBleeding()                                 [verified] [in: eax; pops 0]
 *   0x000434F0  GUnit::ProcessRadBurnPulse()                             [verified] [in: eax; pops 0]
 *   0x000436A0  GUnit::DoBleedingFX()                                    [verified] [in: eax; pops 0]
 *   0x00043750  sub_00043750                                             [verified] [in: eax; pops 0]
 *   0x00043790  GUnit::StartBeingHuntBusted(HGOBJECT)                    [verified] [in: esi; pops 4]
 *   0x000438A0  GUnit::RemoveTrilacerationReservation(HGOBJECT)          [verified] [in: eax; pops 4]
 *   0x000438D0  GUnit::ProcessTrilacerationDiscs()                       [verified] [in: ecx; pops 0]
 *   0x00043910  sub_00043910                                             [verified] [in: edi; pops 12]
 *   0x000439C0  GUnit::ProcessTrilaceration()                            [verified] [in: eax; pops 0]
 *   0x00043A10  GUnit::ProcessBuzzsawFX(int)                             [verified] [in: esi; pops 4]
 *   0x00043B00  sub_00043B00                                             [verified] [in: eax,edx; pops 0]
 *   0x00043B90  GUnit::GetFreeTrilacerationSlot()                        [verified] [in: esi; pops 0; returns eax]
 *   0x00043C20  sub_00043C20                                             [verified] [in: eax,edi; pops 8]
 *   0x00043D60  GUnit::ProcessSizzlingSounds()                           [verified] [in: edi; pops 0]
 *   0x00043DA0  sub_00043DA0                                             [verified] [in: ecx; pops 4]
 *   0x00043E00  GUnit::ProcessAuroraTokens()                             [verified] [in: eax; pops 0]
 *   0x00043FC0  GUnit::ProcessRadBurnReception()                         [verified] [pops 4]
 *   0x00044140  GUnit::ProcessTrilacerationReservations()                [verified] [in: ecx; pops 0]
 *   0x000441B0  GUnit::ProcessPlasmaLock()                               [verified] [pops 4]
 *   0x00044390  sub_00044390                                             [verified] [in: eax,ecx,edi; pops 0; returns eax]
 *   0x000443E0  sub_000443E0                                             [verified] [in: eax,ebx; pops 4]
 *   0x000446F0  GUnit::OnPreRemoveHead()                                 [verified] [in: ecx; pops 0]
 *   0x00044710  GUnit::RemoveHead()                                      [verified] [in: eax; pops 0; returns eax]
 *   0x00044790  sub_00044790                                             [verified] [in: esi; pops 0]
 *   0x000448C0  sub_000448C0                                             [verified] [in: ecx; pops 0]
 *   0x000448F0  sub_000448F0                                             [verified] [in: eax; pops 8]
 *   0x00044A30  GUnit::ProcessLeap()                                     [verified] [in: ecx; pops 0]
 *   0x00044AE0  sub_00044AE0                                             [verified] [in: eax; pops 0]
 *   0x00044BA0  sub_00044BA0                                             [verified] [in: eax; pops 0]
 *   0x00044BF0  GUnit::DoFaceHug(CFaceHuggedMessage *, bool)             [verified] [in: ecx,edi; pops 8]
 *   0x00044EA0  GUnit::DoEmbryoImplant(float, GUnit *)                   [verified] [in: ecx; pops 8]
 *   0x00044ED0  GUnit::StartChestBursting()                              [decomp]  [in: edi,esi; pops 0]
 *   0x00044F60  sub_00044F60                                             [verified] [in: eax; pops 0]
 *   0x00045030  GUnit::DoChestBurst()                                    [verified] [in: esi; pops 4; returns eax]
 *   0x00045260  GUnit::StopKnockback()                                   [verified] [in: edi,esi; pops 0]
 *   0x000452A0  GUnit::ProcessSlowdown()                                 [verified] [in: ecx; pops 0]
 *   0x00045340  GUnit::DoVampiricGrowth(int *, float *)                  [verified] [in: ebx,edi,esi; pops 0]
 *   0x000453D0  GUnit::GetVampiricStats(int, float &, float &)           [verified] [pops 12]
 *   0x000453F0  sub_000453F0                                             [verified] [in: esi; pops 0]
 *   0x00045500  GUnit::ProcessBloodFrenzy()                              [verified] [in: esi; pops 0]
 *   0x000456B0  GUnit::ProcessHarmAura()                                 [verified] [pops 4]
 *   0x00045770  sub_00045770                                             [verified] [pops 4]
 *   0x00045830  GUnit::TermSlashFX()                                     [verified] [in: eax; pops 0]
 *   0x00045860  sub_00045860                                             [verified] [pops 4]
 *   0x00045930  sub_00045930                                             [verified] [in: eax; pops 0]
 *   0x000459B0  sub_000459B0                                             [verified] [in: esi; pops 0]
 *   0x000459E0  GUnit::RemoveRadiationDamage(float)                      [verified] [in: esi; pops 0]
 *   0x00045A10  sub_00045A10                                             [verified] [in: esi; pops 0]
 *   0x00045A50  GUnit::AddSporeTime(int, float, float)                   [verified] [in: eax,esi; pops 8]
 *   0x00045AF0  GUnit::AcquireVirulentPuke()                             [verified] [in: esi; pops 0; returns eax]
 *   0x00045B30  sub_00045B30                                             [verified] [in: eax,ebx; pops 4]
 *   0x00045C10  GUnit::StopVirulence()                                   [verified] [in: esi; pops 0]
 *   0x00045C40  GUnit::DoFluidPool(CEmbeddedFillData *, float, float, CV [verified] [in: ecx,esi; pops 12]
 *   0x00045D50  GUnit::DoFluidPool(float &, CEmbeddedFillData *, float,  [verified] [in: edi,esi; pops 24]
 *   0x00045DA0  sub_00045DA0                                             [verified] [in: eax; pops 0]
 *   0x00045DE0  sub_00045DE0                                             [verified] [in: esi; pops 0]
 *   0x00045F50  GUnit::GetSkull(float *)                                 [verified] [in: ecx; pops 4]
 *   0x00045F70  sub_00045F70                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00045FF0  sub_00045FF0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00046010  sub_00046010                                             [verified] [in: eax; pops 4]
 *   0x00046030  GUnit::GetClaimer(HGOBJECT)                              [verified] [in: ebx,esi; pops 4; returns eax]
 *   0x000460D0  GUnit::CalcVisionModeRadii()                             [verified] [in: ecx; pops 4]
 *   0x00046270  GUnit::VisualRadius(bool)                                [verified] [in: ecx; pops 4]
 *   0x00046310  GUnit::GetTeamMask()                                     [verified] [in: ecx; pops 0]
 *   0x000463B0  GUnit::CanBeSeenBy(int)                                  [verified] [in: ecx; pops 4]
 *   0x00046470  GUnit::CanBeSeenByShimmer(int)                           [verified] [in: ecx; pops 4]
 *   0x00046510  GUnit::SetAlliance(unsigned int, float)                  [verified] [in: ecx; pops 8]
 *   0x000465E0  GUnit::ForceSetAlliance(unsigned int, float)             [verified] [in: ecx; pops 8]
 *   0x00046640  GUnit::ProcessMaterials()                                [lifted]  [in: ecx; pops 0]
 *   0x000485C0  GUnit::ScanOverride(GUnit *)                             [verified] [in: ecx; pops 4]
 *   0x00048600  GUnit::Cloak(bool, bool)                                 [verified] [in: ecx; pops 8]
 *   0x00048680  GUnit::ProcessCloak()                                    [verified] [in: ecx; pops 0]
 *   0x00048840  GUnit::UpdateCloakTexture()                              [verified] [pops 4]
 *   0x00048970  GUnit::SwitchSelected(HGOBJECT)                          [verified] [in: ecx; pops 4]
 *   0x000489D0  GUnit::TransferPerceived(HGOBJECT)                       [verified] [in: ecx; pops 4]
 *   0x00048A40  GUnit::AttachMeTo(GPhysical *, bool, unsigned int, bool, [verified] [in: ecx; pops 20]
 *   0x00048A80  GUnit::DetachMe(bool, bool)                              [verified] [in: ecx; pops 0]
 *   0x00049590  GUnit::StartZap(GUnit *, CHarmMessage *)                 [verified] [in: eax; pops 0; returns eax]
 *   0x000495B0  sub_000495B0                                             [verified] [in: eax,ecx; pops 4]
 *   0x00082420  GUnit::RemoveSpore(GAlienSpore *)                        [verified] [in: edx; pops 0]
 *   0x00082470  sub_00082470                                             [verified] [in: ecx; pops 0]
 *   0x000824A0  sub_000824A0                                             [verified] [in: ecx; pops 8]
 *   0x000C8FD0  GUnit::ProcessAbsorptionPulse()                          [verified] [in: eax; pops 0]
 *   0x00161040  sub_00161040                                             [verified] [pops 0]
 *   0x00161060  sub_00161060                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include <cmath>
using namespace avpe;

#include "avpe/Unit.h"
#include "avpe/ZArray.h"

/*
 * GUnit: the base of every unit (Unit.cpp). Layout in avpe/Unit.h. Names
 * from the PS2 symbols (same source; the PS2 vtable has the same slot
 * order) and GUnit's editable table.
 *
 * Several tiny virtuals of GUnit and its subclasses compiled to the same
 * bytes, and the linker kept one copy (identical code folding): the empty
 * bodies at 0x110D0 .. 0x11130 each stand for a group of slots.
 */

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }
static inline GUnit *unit(uint32_t va) { return (GUnit *)XBOX_PTR(va); }
/* dynamic_cast<GUnit *>(obj), obj a GObject * */
static inline uint32_t DynCastUnit(uint32_t obj) { return gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, 0x002821F4, 0}); }
/* eax as `fnstsw ax` leaves it after comparing a with b: the high half
 * kept, the status word below (C0: a < b, C3: equal, C0 C2 C3: unordered;
 * the stack top with `live` values still loaded). As in Mover.cpp. */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

/* A virtual call made as `mov eax, [obj]; call [eax + 4 * slot]`: eax holds
 * the vtable at the call (a callee that leaves eax returns it). */
static inline uint32_t vcallv(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
/* GPhysical's target handle (UpdateTarget reads it), not yet in Physical.h. */
static inline HGOBJECT &PhysicalTarget(uint32_t obj) { return *(HGOBJECT *)XBOX_PTR(obj + 0xDC); }

enum : uint32_t {
    GUnit_Destruct          = 0x00032830,  /* ecx: this; ~GUnit's body */
    GUnit_Eyeballize        = 0x00033380,  /* edi: this, esi: name; returns the display name */
    GUnit_DisengageHealing  = 0x0003D650,  /* edi: this; returns bool */
    GAttachable_DetachMe    = 0x000D9150,  /* ecx: this; (bool, bool) */
    GAnimatable_ApplyAnimId = 0x000D99F0,  /* esi: this, eax: int *; (int, float, bool, bool, bool) */
    GObject_CreateEmbedded  = 0x0001E470,  /* (CEmbeddedFillData *, owner): the effect it describes */
    GObject_CreateEmbeddedAt = 0x00027690, /* (CEmbeddedFillData *, HGOBJECT) */
    CTbdHandle_SetNull      = 0x00026EF0,  /* (CTbdHandle *): point it at the element named "NULL" */
    GUnit_DoFluidPool       = 0x00045C40,  /* ecx: fill, esi: this; (float, float, CVector *) */
    GUnit_AddSporeTime      = 0x00045A50,  /* eax: player, esi: this; (float base, float increment) */
    GUnit_IsClassUpgraded   = 0x00032920,  /* edx: player, esi: class id; al */
    GAttachable_AttachMeTo  = 0x000D90A0,  /* ecx: this; (GPhysical *, bool, unsigned, bool, bool) */
    GSoundSystem_Play       = 0x000E1620,  /* esi: SoundStatus out, ecx: id; (GSoundSystem *, const CVector *) */
    GPhysical_IsInRangeWithFatness = 0x000D8D40, /* edi: target, eax, esi: 0; (this, range) */
    GPlayerManager_RegisterWeapon = 0x0005FE30,  /* eax: weapon; (GPlayerManager *) */
    GWeapon_DoImpactFX      = 0x000CA9F0,  /* eax: weapon, ebx: CImpactFXSet *, ecx: unit; (const CVector &) */
    GSoundSystem_PlayOn     = 0x000E1670,  /* esi: SoundStatus out, ecx: id; (GSoundSystem *, HGOBJECT) */
    GWeapon_Resume          = 0x000CE0D0,  /* edi: weapon */
    GUnit_DetachWeapon      = 0x0003CA20,  /* esi: weapon; (GUnit *) */
    GUnit_AttachWeapon      = 0x0003C9A0,  /* eax: weapon; (GUnit *) */
    GWaypointManager_ClearWaypoints = 0x000C3DF0, /* edi: manager; returns bool */
    GUnit_ProcessBuzzsawFX  = 0x00043A10,  /* esi: this; (int disc) */
    GUnit_DoDamage          = 0x00041730,  /* edi: attacker, esi: this; (CHarmMessage *, float, float, bool) */
    CRandom_Rand            = 0x00027630,  /* (float max): [0, max) in st(0) */
    GObject_FindClass       = 0x000D6BB0,  /* edi: name; ClassTypeEntry * (+0x10: its Create) */
    VT_GAlienSpore          = 0x002357D4,
    VS_CMover_Update        = 18,
    VS_CMover_Pause         = 26,
    VS_CMover_SetMaxSpeed   = 29,
    VS_Animator_Describe    = 13,          /* the drawable's animator (CRender +0x24): DescribeAnimation(CRender *,
                                              unsigned, float &, float &, float &, float &) */
    VS_DiscRender_Detach    = 31,
    VS_Disc_Loose           = 48,          /* a trilaceration disc: it has come loose */
    VS_Child_Attach         = 33,
    GHiveNode_IsNear        = 0x00061D20,  /* edx: position; bool */
    GUnit_SwapHeadResource  = 0x0003AFA0,  /* (GUnit *, CRendResource *) */
    GUnit_SubjectToRapidPain = 0x00041AC0, /* esi: this; bool */
    GUnit_NotifyUnseenHit   = 0x0008FA00,  /* (HGOBJECT attacker, HGOBJECT victim) */
    GSoundSystem_Stop       = 0x000E15A0,  /* edx: SoundStatus *; (GSoundSystem *) */
    GInGameMenu_Refresh     = 0x000B9DA0,  /* ecx: menu */
    RTTI_GAvPObject         = 0x00280A34,
    VS_PlayerAI_Alert       = 18,          /* the player manager's AI (+0x4E0): (int, int) */
    VS_Selection_Remove     = 44,          /* [0x2F6AEC]: the selection */
    VS_Selection_Add        = 60,
    GTorrentHandler_Configure = 0x00081950, /* ebx: handler, ecx: attacker, eax: message */
    GZapHandler_Configure   = 0x00081E10,  /* ebx: handler, eax: attacker; (CHarmMessage *) */
    CMemPool_Alloc          = 0x000DC4D0,  /* (pool, size, alignment) */
    VS_Handler_Configure    = 18,          /* a damage or bleeding handler: Configure(GUnit *, CHarmMessage *) */
    VS_CMover_FullStop      = 28,
    VS_CMover_Stationary    = 32,
    VS_Effect_34            = 34,          /* the weapon effect's update */
    VS_GWeapon_AttackRemote = 69,          /* GWeapon vtable slot (byte offset 0x114) */
    VS_Targeter_Notify      = 23,          /* the AI's targeter (+0x40): Notify(ETargetNotification, HGOBJECT) */
};

/* ---- shared empty virtuals (identical code folding) ------------------- */
/* 0x000110D0  (two arguments, nothing done): GetHitTransmitees,
 *             DoEnergyAbsorption, DoAuraOnTarget (slots 137, 139, 147).
 * 0x000110E0  (one argument): OnPostWeaponAttack, OnFailedKnockdown,
 *             DoAuraOnSource, GAvPObject::DoWhenStored (98, 133, 146, 56).
 * 0x000110F0  return 0: GetTrilacerationWeapon, GetJITWeapon,
 *             GetAuraPayload, GetAuraFilterFlags, GPhysical::GetBlockageFlags.
 * 0x00011110  (none): InitState, PostHitTransmission, OnVampiricGrowth.
 * 0x00011120  GetJITAttackAnim: 18.
 * 0x00011130  return true: CanRetreatOutOfMinRange, CanAim.
 * 0x000111D0  return true (one argument): NotifyOccupied, CanExit.
 * 0x000112C0  (three arguments): GAvPObject::GetFrameAlignedBeamEndPoints. */

/* ---- small queries ---------------------------------------------------- */

/* 0x00011170  Puking is what virulent units do. */
uint32_t GUnit::CanPuke()
{
    return vcall(guest(this), GUnitVS::IsVirulent, 0);    /* a tail jump */
}

/* 0x00011280 */
bool GUnit::IsVirulent() const
{
    return GObject_FromHandle(m_hVirulence.h) != 0;
}

/* 0x00011250  The name shown for the unit: pName, "eyeballized". */
uint32_t GUnit::GetName()
{
    GuestFrame f(8);                                        /* esi, edi */
    return gcall(GUnit_Eyeballize, 0, {}, regs().set(EDI, guest(this)).set(ESI, pName));
}

/* 0x00045FF0  The name CRC of the AI's current state (0: none). */
uint32_t GUnit::GetCurrentState() const
{
    if (!pAI)
        return 0;
    uint32_t state = m32(pAI + 0x78);
    if (!state)
        return 0;
    return m32(state + 0x40);
}

/* 0x00045F50  The skull this unit leaves, and what it is worth. */
uint32_t GUnit::GetSkull(float *pValue)
{
    if (pValue)
        *pValue = UnitStats.SkullValue;
    return guest(&Skull);
}

/* 0x0003CE30  A unit has no attack position of its own. */
bool GUnit::GetAttackPos(CVector &v, uint32_t weapon)
{
    v = NowhereVector_();
    return false;
}

/* 0x0003CAB0  True when the aim is within tol of (h, v) on both axes. Both
 * axes are tested (no short cut). */
bool GUnit::AimingAtTarget(float tol, float h, float v) const
{
    bool onH = (double)m_AimDeflectH - tol < h && (double)tol + m_AimDeflectH > h;
    bool onV = (double)m_AimDeflectV - tol < v && (double)tol + m_AimDeflectV > v;
    return onH && onV;
}

/* 0x0003CA90  The same for the aim the unit is turning towards. */
bool GUnit::AimingAtTarget(float tol) const
{
    return AimingAtTarget(tol, m_AimTargetH, m_AimTargetV);
}

/* 0x0003DDE0  A swat is allowed HuggerSwatMaxPer times; counts this one
 * (named CanDoHuggerSwat by call-graph match; the PS2 AcquireHuggerSwat). */
bool GUnit::AcquireHuggerSwat()
{
    if (m_HuggerSwatCount >= UnitStats.HuggerSwatMaxPer)
        return false;
    m_HuggerSwatCount++;
    return true;
}

/* ---- small actions ---------------------------------------------------- */

/* 0x00011440 */
void GUnit::Wakeup()
{
    bStartAsleep = 0;
    SleepyTime = 0.0f;
    m_Flags05 = 0x11;
}

/* 0x0003D1B0  Counts as attacked for the next 3 s. */
void GUnit::OnAttacked(uint32_t attacker)
{
    m_AttackedTime = (float)((double)g_GameTime() + 3.0);
}

/* 0x00046010  h claims this unit for 6 s (GetClaimer reads it). */
void GUnit::ClaimMe(HGOBJECT h)
{
    m_hClaimer = h;
    m_ClaimTime = (float)((double)g_GameTime() + 6.0);
}

/* 0x0003D550  Stop healing the old healee (DisengageHealing), then heal h. */
void GUnit::SetHealee(HGOBJECT h)
{
    GuestFrame f(4);                                        /* edi */
    gcall(GUnit_DisengageHealing, 0, {}, regs().set(EDI, guest(this)));
    m_hHealee = h;
}

/* 0x000453D0  A unit gains nothing from vampiric growth. */
void GUnit::GetVampiricStats(int level, float &a, float &b)
{
    a = 0.0f;
    b = 0.0f;
}

/* 0x0003F690  Pass a targeting event to the AI's targeter. */
void GUnit::NotifyTargeter(uint32_t what, HGOBJECT h)
{
    uint32_t ai = vcall(guest(this), GUnitVS::GetAI, 0);
    if (ai == guest(this))
        return;
    uint32_t targeter = m32(ai + 0x40);
    if (targeter)
        vcall(targeter, VS_Targeter_Notify, 8, {what, h.h});   /* a tail jump */
}

/* 0x000446F0 */
void GUnit::OnPreRemoveHead()
{
    GuestFrame f(4);                                        /* esi */
    if (m_p68C) {
        vcall(m_p68C, GUnitVS::Destroy, 0);
        m_p68C = 0;
    }
}

/* 0x0003B720 */
void GUnit::ClearGuard()
{
    hGuard.h = 0;
    if (m_pGuardTask) {
        vcallv(m_pGuardTask, GUnitVS::Destroy, 0);
        m_pGuardTask = 0;
    }
}

/* 0x0003C7A0  Forget the target, the weapon's too. */
void GUnit::ClearTarget()
{
    PhysicalTarget(guest(this)).h = 0;
    m_hAttackTarget.h = 0;
    if (pWeapon)
        PhysicalTarget(pWeapon).h = 0;
}

/* 0x00048A80  Back on its own feet, the minimap mark follows the unit's own
 * position again. */
uint32_t GUnit::DetachMe(uint32_t a, uint32_t b)
{
    MapMarkerPosSource() = guest(&Locator.Position);
    return gcall(GAttachable_DetachMe, 8, {a, b}, regs().set(ECX, guest(this)));   /* a tail jump */
}

/* 0x0003E2C0  Play animation 0x28 (ApplyAnim by id, full weight). */
uint32_t GUnit::PlayAnim28()
{
    GuestFrame f(4);                                        /* esi */
    m_664 = 1;
    return gcall(GAnimatable_ApplyAnimId, 20, {0x28, 0x3F800000, 0, 0, 0},
                 regs().set(EAX, 0).set(ESI, guest(this)));
}

/* 0x0003D180 */
bool GUnit::AttackRemote(uint32_t data)
{
    if (!pRemoteWeapon)
        return false;
    vcall(pRemoteWeapon, VS_GWeapon_AttackRemote, 4, {data});
    return true;
}

/* 0x00032A70  An upgrade's health bonus raises the maximum and the health. */
uint32_t GUnit::UpgradeOnce()
{
    uint32_t bonus;
    std::memcpy(&bonus, &UpgradeStats.HealthBonus, 4);
    MaxHealth = (float)((double)UpgradeStats.HealthBonus + MaxHealth);
    return vcall(guest(this), GUnitVS::AddHealth, 4, {bonus});
}

/* ---- healing ------------------------------------------------------------ */

/* 0x0003D6B0  A unit that takes healing and is not at full health. */
bool GUnit::NeedsHealing()
{
    if (UnitStats.HealingIncrement == 0.0f)
        return false;
    return !(uint8_t)vcall(guest(this), GUnitVS::HasFullHealthEx, 0);
}

/* 0x0003D6E0  The same for permanent damage. */
bool GUnit::NeedsPermHealing() const
{
    if (UnitStats.HealingPermIncrement == 0.0f)
        return false;
    return PermanentDamage != 0.0f;
}

/* ---- cysts, bleeding, virulence ----------------------------------------- */

/* 0x000459B0  Infected: the cyst level from the stats, and its indicator. */
void GUnit::DoCysticInfection()
{
    m_CystLevel = UnitStats.CystLevel;
    if (pLiveCystIndicatorFX && !m_pCystIndicator)
        m_pCystIndicator = gcall(GObject_CreateEmbedded, 8, {pLiveCystIndicatorFX, guest(this)});
}

/* 0x000459E0  (named RemoveRadiationDamage by call-graph match; the PS2
 * build's CureCysticInfection with KillCystIndicator inlined) */
void GUnit::CureCysticInfection()
{
    m_CystLevel = 0.0f;
    if (m_pCystIndicator) {                                 /* KillCystIndicator */
        vcall(m_pCystIndicator, GUnitVS::Destroy, 0);
        m_pCystIndicator = 0;
    }
}

/* 0x00045A10  Swap the indicator for the coma one. */
void GUnit::UpdateCystIndicator()
{
    if (m_pCystIndicator) {                                 /* KillCystIndicator */
        vcall(m_pCystIndicator, GUnitVS::Destroy, 0);
        m_pCystIndicator = 0;
    }
    if (pComaCystIndicatorFX && !m_pCystIndicator)
        m_pCystIndicator = gcall(GObject_CreateEmbedded, 8, {pComaCystIndicatorFX, guest(this)});
}

/* Destroy the object a handle names, if it still exists; the handle is
 * cleared only then. The original keeps a copy of the handle in a local
 * (its one stack slot). */
static void DestroyByHandle(HGOBJECT &h)
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = h.h;
    if (uint32_t obj = GObject_FromHandle(h.h)) {
        vcall(obj, GUnitVS::Destroy, 0);
        h.h = 0;
    }
}

/* 0x00043440 */
void GUnit::StopBleeding()
{
    DestroyByHandle(m_hBleeding);
}

/* 0x00045C10 */
void GUnit::StopVirulence()
{
    DestroyByHandle(m_hVirulence);
}

/* 0x00043750  Destroy the three effects held by handle; the handles are
 * cleared either way. */
void GUnit::ReleaseEffectHandles()
{
    GuestFrame f(12);                                       /* the local, esi, edi */
    for (int i = 0; i < 3; i++) {
        uint32_t h = m_hEffects[i].h;
        f.at<uint32_t>(8) = h;
        if (uint32_t obj = GObject_FromHandle(h))
            vcall(obj, GUnitVS::Destroy, 0);
        m_hEffects[i].h = 0;
    }
}

/* 0x00045AF0  May the unit puke now? Starts the cooldown if so. */
bool GUnit::AcquireVirulentPuke()
{
    if (!(uint8_t)vcall(guest(this), GUnitVS::CanPuke, 0))
        return false;
    double now = g_GameTime();
    if (!(now > m_PukeTime))
        return false;
    m_PukeTime = (float)(now + UnitStats.PukeCooldown);
    return true;
}

/* 0x00045DA0  A large pool of the unit's blood under it (name ours). */
uint32_t GUnit::DoGashBloodPoolLarge()
{
    GuestFrame f(4);                                        /* esi */
    uint32_t fx = (uint8_t)vcallv(guest(this), GUnitVS::IsVirulent, 0) ? pVirulentBloodFXLargePool : pBloodFXLargePool;
    return gcall(GUnit_DoFluidPool, 12, {m32(0x00206F14), m32(0x00206F18), 0},    /* 0.5, 1.0, no position */
                 regs().set(EAX, m32(0x00206F14)).set(EDX, m32(0x00206F18)).set(ECX, fx).set(ESI, guest(this)));
}

/* ---- embryos -------------------------------------------------------------- */

/* 0x00044EA0  Carry an embryo of host's kind, for host's player. */
bool GUnit::DoEmbryoImplant(float time, GUnit *host)
{
    EmbryoTimer = time;
    EmbryoPlayer = (uint16_t)host->m_Handle;               /* the player is the handle's low half */
    AlienEmbryo = host->AlienEmbryo;
    bAmHugged = 0;
    return true;
}

/* 0x00045260  After the chest burst: no embryo, no pregnancy (the handles
 * go back to "NULL"). */
uint32_t GUnit::FinalizeAllChestBursts()
{
    gcall(CTbdHandle_SetNull, 4, {guest(&AlienEmbryo)});
    EmbryoTimer = 0.0f;
    uint32_t r = gcall(CTbdHandle_SetNull, 4, {guest(&AdultAlien)});
    AdultAlienKey = 0;
    bPregnant = 0;
    return r;                                               /* eax as the last call leaves it */
}

/* ---- trilaceration discs ---------------------------------------------------- */

/* 0x0003DFC0  Reserve a free slot for a disc for 3 s (none free: ignored). */
void GUnit::AddTrilacerationReservation(HGOBJECT h)
{
    for (int i = 0; i < 3; i++) {
        if (!m_TrilacReservations[i].hDisc.h) {
            m_TrilacReservations[i].hDisc = h;
            m_TrilacReservations[i].Time = (float)((double)g_GameTime() + 3.0);
            return;
        }
    }
}

/* 0x000438A0 */
void GUnit::RemoveTrilacerationReservation(HGOBJECT h)
{
    for (int i = 0; i < 3; i++) {
        if (m_TrilacReservations[i].hDisc.h == h.h) {
            m_TrilacReservations[i].hDisc.h = 0;
            m_TrilacReservations[i].Time = 0.0f;
        }
    }
}

/* 0x000438D0  Reservations lapse after their time. */
void GUnit::ProcessTrilacerationReservations()
{
    float now = g_GameTime();
    for (int i = 0; i < 3; i++) {
        CTrilacerationReservation &r = m_TrilacReservations[i];
        if (r.hDisc.h && now > r.Time) {
            r.hDisc.h = 0;
            r.Time = 0.0f;
        }
    }
}

/* ---- effects ------------------------------------------------------------------ */

/* 0x00045830 */
void GUnit::TermSlashFX()
{
    GuestFrame f(8);                                        /* esi, edi */
    for (int i = 0; i < 4; i++) {
        if (m_pSlashEffects[i]) {
            vcall(m_pSlashEffects[i], GUnitVS::Destroy, 0);
            m_pSlashEffects[i] = 0;
        }
    }
}

/* 0x0003E5C0  Locked by a plasma caster for 3 s; shows the lock effect. */
void GUnit::DoPlasmaLock()
{
    m_PlasmaLockTime = (float)((double)g_GameTime() + 3.0);
    if (pPlasmaLockFX && !m_pPlasmaLockEffect)
        m_pPlasmaLockEffect = gcall(GObject_CreateEmbedded, 8, {pPlasmaLockFX, guest(this)});
}

/* 0x0003E580  The killscreen burst effect at pos. */
uint32_t GUnit::DoKillscreenBurstFX(uint32_t pos)
{
    if (!pKillscreenBurstFX)
        return 0;
    uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {pKillscreenBurstFX, 0});
    m32(fx + 0x130) = 0;
    return vcall(fx, GUnitVS::SetPos, 4, {pos});            /* a tail jump */
}

/* 0x000C8FD0  GWeapon::DiscontinueHarmAura (eax: weapon). GUnit::Process
 * calls it, its ProcessHarmAura inlined, while the weapon's aura is on
 * (+0x334) and the unit has no target: stamp the time, and update the aura
 * effect (+0x350) with the weapon's +0x508. (The index's
 * ProcessAbsorptionPulse is a call-graph mismatch.) */
static uint32_t GWeapon_DiscontinueHarmAura(uint32_t weapon)
{
    m32(weapon + 0x348) = m32(0x002F689C);                  /* the game time, copied */
    uint32_t fx = m32(weapon + 0x350);
    if (!fx)
        return weapon;
    m32(fx + 0x84) = m32(weapon + 0x508);
    return vcall(fx, VS_Effect_34, 0);                      /* a tail jump */
}

/* ---- weapons and attacks --------------------------------------------------- */

/* 0x000448C0  A weapon with a fend arc lets the unit fend. */
uint32_t GUnit::CheckFendArc()
{
    if (!pWeapon)
        return 0;                                           /* eax: the weapon (0) */
    uint32_t stats = m32(pWeapon + 0x310);
    float arc = mf(stats + 0x280);                          /* GWeapon::pStats->FendArc */
    if (arc > 0.0f)
        m_bCanFend = 1;
    return FnstswAx(stats, arc, 0.0);                       /* eax: the compare's status word */
}

/* 0x0003CF50 */
bool GUnit::CanAttack()
{
    GuestFrame f(4);                                        /* esi */
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0))
        return false;
    if (!pWeapon)
        return false;
    return !(uint8_t)vcall(guest(this), GUnitVS::IsAttackLocked, 0);
}

/* 0x0003E680  Ready when the mover is stationary or it may attack on the
 * move with these stats. */
bool GUnit::IsReadyToAttack(uint32_t stats)
{
    GuestFrame f(4);                                        /* esi */
    if ((uint8_t)vcall(m_Mover, VS_CMover_Stationary, 0))
        return true;
    if ((uint8_t)vcall(guest(this), GUnitVS::CanOpportunityAttack, 4, {stats}))
        return true;
    return false;
}

/* 0x0003F2D0  Register the weapon with the player manager while the target
 * is within the weapon's range. The original ends with a call, so callers
 * see eax as it leaves it: returned here as the path leaves it (eax: its
 * value at entry). */
uint32_t GUnit::DoCombatSerialization(uint32_t weapon, uint32_t eax)
{
    GuestFrame f(4);                                        /* ebp */
    if (!weapon)
        return eax;
    uint32_t h = PhysicalTarget(guest(this)).h;             /* GetAttackTarget, inlined */
    if (!h) {
        h = m_hAttackTarget.h;
        if (!h)
            return 0;
    }
    m32(f.saved + 4) = h;                                   /* kept in the argument's slot */
    GuestFrame g(4);                                        /* edi */
    uint32_t target = GObject_FromHandle(h);
    if (!target)
        return h >> 16;
    GuestFrame k(4);                                        /* esi */
    uint32_t in = gcall(GPhysical_IsInRangeWithFatness, 8, {guest(this), m32(m32(weapon + 0x310) + 0xF8)},
                        regs().set(EAX, 0).set(EDI, target).set(ESI, 0));
    if (!(uint8_t)in)
        return in;
    return gcall(GPlayerManager_RegisterWeapon, 4, {m_pPlayerManager}, regs().set(EAX, weapon));
}

/* 0x0003F290  The weapon, and the leap weapon (the upgraded one once
 * upgraded). */
uint32_t GUnit::ProcessCombatSerialization()
{
    GuestFrame f(8);                                        /* ebx, esi */
    {
        GuestFrame a(4);                                    /* the argument */
        a.at<uint32_t>(0) = pWeapon;
        CallFrame c;
        DoCombatSerialization(pWeapon, pWeapon);
    }
    uint32_t leap = pLeapWeapon;
    uint32_t eax = vcall(guest(this), GUnitVS::IsUpgraded, 0);
    if ((uint8_t)eax) {
        eax = pUpgradeLeapWeapon;
        if (eax)
            leap = eax;
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = leap;
    CallFrame c;
    return DoCombatSerialization(leap, eax);
}

/* 0x0003FCD0  GUnit::DoHitSplashImpactFX(GUnit *, GUnit *, CHarmMessage *):
 * the harming weapon's splash impact effects at the hit position. Uses
 * neither this nor the first unit (ecx: the message). */
static uint32_t DoHitSplashImpactFX(uint32_t msg, uint32_t unit1, uint32_t unit2)
{
    GuestFrame f(8);                                        /* a local (over ecx's slot), ebx */
    uint32_t h = m32(msg + 0x14);                           /* the weapon's handle */
    f.at<uint32_t>(4) = h;
    uint32_t weapon = GObject_FromHandle(h);
    return gcall(GWeapon_DoImpactFX, 4, {msg + 0x30},
                 regs().set(EAX, weapon).set(EBX, weapon + 0x464).set(ECX, unit2));   /* &SplashImpactSet */
}

/* 0x0003CB30  The horizontal half of AimingAtTarget. */
bool GUnit::AimingAtTargetHorz(float tol) const
{
    return (double)m_AimDeflectH - tol < m_AimTargetH && (double)tol + m_AimDeflectH > m_AimTargetH;
}

/* 0x000485C0  A unit with spore time per scan gives other spores. */
bool GUnit::ScanOverride(GUnit *other)
{
    if (UnitStats.SporeTimeIncrement > 0.0f) {
        GuestFrame f(4);                                    /* esi */
        gcall(GUnit_AddSporeTime, 8, {fbits(UnitStats.SporeTimeBase), fbits(UnitStats.SporeTimeIncrement)},
              regs().set(EAX, (uint16_t)m_Handle).set(ESI, guest(other)));
    }
    return true;
}

/* ---- upgrades ----------------------------------------------------------------- */

/* 0x00032920  (edx: player, esi: class id) Whether the player has the class's
 * upgrade: the upgrade list of the tech tree (entries {class id, ..., +6
 * upgraded, +7 for player 1}). A bool in al; the rest of eax is the entry
 * address the search stopped at (IsUpgraded passes all of eax on). */
static uint32_t IsClassUpgraded(uint32_t player, uint32_t classId)
{
    uint32_t tree = m32(0x002F6950);
    if (!tree)
        return 0;
    uint32_t e = tree + 0x38;
    for (; m32(e); e += 8) {
        if (m32(e) == classId && m8(e + 7) == (player == 1))
            return (e & ~0xFFu) | m8(e + 6);
    }
    return e & ~0xFFu;
}

/* 0x00032960  The upgrade class (UpgradeClassId, else the class's own id). */
uint32_t GUnit::IsUpgraded()
{
    uint32_t id = UpgradeClassId;
    if (!id) {
        uint32_t type = m32(guest(this) + 0x24);            /* ClassTypeEntry *: its first word is the class id */
        id = type ? m32(type) : 0;
    }
    GuestFrame f(4);                                        /* esi */
    return gcall(GUnit_IsClassUpgraded, 0, {}, regs().set(EDX, (uint16_t)m_Handle).set(ESI, id));
}

/* ---- movement and attachment ----------------------------------------------- */

/* 0x0003B0D0  Change movers: the old one stops and sleeps, the new one wakes. */
uint32_t GUnit::SetMover(uint32_t mover)
{
    PassibilityIndex = m_PassibilityIndex;
    if (m_Mover != mover) {
        if (m_Mover) {
            vcall(m_Mover, VS_CMover_FullStop, 0);
            vcall(m_Mover, GUnitVS::Sleep, 4, {m32(0x00206F98)});    /* forever */
        }
        m_Mover = mover;
    }
    if (m_Mover)
        return vcall(m_Mover, GUnitVS::Wakeup, 0);          /* a tail jump */
    return 0;
}

/* 0x00048A40  Attached, the minimap mark follows what the unit is on. */
uint32_t GUnit::AttachMeTo(uint32_t target, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    GuestFrame f(8);                                        /* esi, edi */
    MapMarkerPosSource() = vcall(target, GUnitVS::GetPos, 0);
    return gcall(GAttachable_AttachMeTo, 20, {target, a, b, c, d}, regs().set(ECX, guest(this)));
}

/* 0x00039290  Play a sound at pos, if player 1 can see the unit (else the
 * status is cleared). Returns the status (out). */
uint32_t GUnit::PlaySound(uint32_t out, uint32_t id, uint32_t pos)
{
    GuestFrame f(4);                                        /* esi */
    if ((uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {1}))
        gcall(GSoundSystem_Play, 8, {m32(0x002F6834), pos}, regs().set(ECX, id).set(ESI, out));
    else
        m32(out) = 0;
    return out;
}

/* ---- batch: movement modes, attacks, damage states ------------------------ */

/* 0x00039250  GUnit::PlaySound(unsigned int): the sound on the unit, if
 * player 1 can see it (else the status is cleared). Returns the status. */
uint32_t GUnit::PlaySound(uint32_t out, uint32_t id)
{
    GuestFrame f(8);                                        /* esi, edi */
    if ((uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {1}))
        gcall(GSoundSystem_PlayOn, 8, {m32(0x002F6834), m_Handle}, regs().set(ECX, id).set(ESI, out));
    else
        m32(out) = 0;
    return out;
}

/* 0x0003D3E0  A force beats the unit's knockaround toughness, unless it is
 * already down, hugged or held (m_8A2). */
bool GUnit::CanBeKnockedDown(int force) const
{
    if (UnitStats.KnockaroundToughness >= force)
        return false;
    if (m_60C != 0 && m_60C != 3)
        return false;
    if (bAmHugged || m_8A2)
        return false;
    return true;
}

/* 0x0003D2F0  Armoured, untouched units only. */
bool GUnit::CanBeBuzzsawed()
{
    GuestFrame f(4);                                        /* esi */
    if (!(UnitStats.Defense.Kinetic > 0.0f))
        return false;
    if (bAmHugged || m_8A2)
        return false;
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0))
        return false;
    return m_60C != 1 && m_60C != 2;
}

/* 0x0003CE60  No player, knocked out, dying or below 1 health. */
bool GUnit::IsTerminal()
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = m_Handle;                           /* a local copy */
    if (!(m_Handle >> 16))
        return true;
    if (bKnockedOut || bDying)
        return true;
    return Health < 1.0f;
}

/* 0x00011180  Health within 0.001 of the maximum less permanent damage. */
bool GUnit::HasFullHealthEx() const
{
    double full = (double)MaxHealth - PermanentDamage;
    double eps = mf(0x002070D4);                            /* 0.001f */
    return full - eps <= Health && Health <= full + eps;
}

/* 0x0003D420  Locked while discs are stuck in it (unless immune to pain)
 * or an attack shock lasts. */
bool GUnit::IsAttackLocked() const
{
    if (!UnitStats.ImmuneToPain) {
        int n = 0;
        for (int i = 0; i < 3; i++)
            if (m_Discs[i].hDisc.h)
                n++;
        if (n > 0)
            return true;
    }
    return m_AttackShockTime > g_GameTime();
}

/* 0x000427F0  The shock lasts at least dt from now. eax as left (the
 * caller DoHitAttackShock returns it): the new time, or the status word of
 * the compare. */
uint32_t GUnit::UpdateAttackShock(float dt, uint32_t eax)
{
    float until = (float)((double)g_GameTime() + dt);
    if (m_AttackShockTime < until) {
        m_AttackShockTime = until;
        return fbits(until);
    }
    uint32_t r = FnstswAx(eax, m_AttackShockTime, until);
    m_AttackShockTime = m_AttackShockTime;                  /* (stored back as written) */
    return r;
}

/* 0x0003D470  Bleeding, virulent or irradiated (name ours). */
bool GUnit::IsAfflicted()
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = m_hBleeding.h;                      /* a local copy */
    if (GObject_FromHandle(m_hBleeding.h))
        return true;
    if ((uint8_t)vcall(guest(this), GUnitVS::IsVirulent, 0))
        return true;
    return m_RadiationDamage > 0.0f;
}

/* 0x00011200  Not while bleeding as a type-3 bleeder, nor suppressed. */
bool GUnit::CanMoveFasterThanWalk()
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = m_hBleeding.h;                      /* a local copy */
    if (GObject_FromHandle(m_hBleeding.h) && UnitStats.BleederType == 3)
        return false;
    return !(uint8_t)vcall(guest(this), GUnitVS::IsSuppressed, 0);
}

/* 0x0003D780  The walk animation: suppressed 0x3A, bleeding (type 3) 10,
 * else 2. */
uint32_t GUnit::GetWalkAnim()
{
    GuestFrame f(8);                                        /* a local, edi */
    if ((uint8_t)vcall(guest(this), GUnitVS::IsSuppressed, 0))
        return 0x3A;
    f.at<uint32_t>(4) = m_hBleeding.h;
    if (GObject_FromHandle(m_hBleeding.h) && UnitStats.BleederType == 3)
        return 10;
    return 2;
}

/* 0x00041C10  The death animation: none (-1) for m_2CC 4 or animations 0x35
 * and 5, 0x2E when knocked out or down, else 0. */
bool GUnit::GetDeathAnim(int &anim) const
{
    anim = -1;
    if (m_2CC == 4)
        return true;
    if (bKnockedOut || m_60C == 2) {
        anim = 0x2E;
        return true;
    }
    if (m_AnimId == 0x35 || m_AnimId == 5)
        return true;
    anim = 0;
    return true;
}

/* 0x0003CEB0  Not while suppressed; then as the stats say (the weapon's
 * when none are given). */
bool GUnit::CanOpportunityAttack(uint32_t stats)
{
    GuestFrame f(4);                                        /* esi */
    if ((uint8_t)vcall(guest(this), GUnitVS::IsSuppressed, 0))
        return false;
    if (!stats)
        stats = m32(vcall(guest(this), GUnitVS::GetWeapon, 0) + 0x310);
    return m32(stats + 0xD0) != 0;                          /* GWeaponStats::CanOpportunityAttack */
}

/* 0x0003CEF0  Go on attacking h while the unit can attack and h, a unit,
 * can be attacked by it. A bool in al; the rest of eax as the original
 * leaves it (the last path ends in a call). */
uint32_t GUnit::ShouldAttackContinue(HGOBJECT h, uint32_t b)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t r = vcall(guest(this), GUnitVS::CanAttack, 0, {}, regs().set(EAX, m32(guest(this))));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    uint32_t u = DynCastUnit(GObject_FromHandle(h.h));
    if (!u)
        return 0;
    return vcall(u, GUnitVS::CanBeAttacked, 8, {m_Handle, b});
}

/* 0x00041DF0  Fire the death weapon where the unit is (no target). */
void GUnit::DoDeathWeapon()
{
    if (!pDeathWeapon)
        return;
    GuestFrame f(0x1C);                                     /* the attack data at +4, esi */
    uint32_t *d = &f.at<uint32_t>(4);
    d[0] = m_Handle;
    std::memcpy(&d[1], &NowhereVector_(), 12);
    d[4] = 0;
    d[5] = 0;
    vcall(pDeathWeapon, VS_GWeapon_AttackRemote, 4, {f.va(4)});
}

/* The weapon goes back to work (GWeapon::Resume), its AI woken. Returns
 * eax as the last call leaves it. */
static uint32_t ResumeWeapon(uint32_t weapon)
{
    uint32_t r = gcall(GWeapon_Resume, 0, {}, regs().set(EDI, weapon));
    if (uint32_t ai = m32(weapon + 0x29C))
        r = vcall(ai, GUnitVS::Wakeup, 0);
    m8(weapon + 0x520) = 0;
    return r;
}

/* 0x00042E20 */
uint32_t GUnit::StopKnockdown()
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t weapon = pWeapon;
    m_60C = 0;
    m_614 = 0;
    m_618 = 0;
    if (weapon)
        return ResumeWeapon(weapon);
    return guest(this);                                     /* eax: this, as loaded */
}

/* 0x00042900 */
uint32_t GUnit::StopKnockback()
{
    GuestFrame f(4);                                        /* edi */
    uint32_t r = vcallv(m_Mover, VS_CMover_Pause, 4, {m_608});
    if (uint32_t weapon = pWeapon)
        r = ResumeWeapon(weapon);
    m_600 = 0;
    return r;                                               /* eax as the last call leaves it */
}

/* 0x0003F240  Put back the weapon swapped out for a just-in-time one, once
 * m_JITUses is used up. */
void GUnit::UnswapJITWeapon()
{
    if (!pJITWeaponReplacement || m_JITUses > 0)
        return;
    GuestFrame f(4);                                        /* esi */
    gcall(GUnit_DetachWeapon, 4, {guest(this)}, regs().set(ESI, pWeapon));
    gcall(GUnit_AttachWeapon, 4, {guest(this)}, regs().set(EAX, pJITWeaponReplacement));
    pWeapon = pJITWeaponReplacement;
    pJITWeaponReplacement = 0;
    m_520 = -2;
}

/* 0x0003F1E0 */
void GUnit::AimingClear()
{
    m_Aim580 = 0.0f;
    m_AimTargetH = 0.0f;
    m_AimTargetV = 0.0f;
    m_Aim58C = 0.0f;
    m_AimDeflectV = 0.0f;
    m_AimDeflectH = 0.0f;
    m_Aim590 = 0.0f;
    m_498 = 1;
    *(CVector *)XBOX_PTR(guest(this) + 0xE0) = *(const CVector *)XBOX_PTR(0x00206A88);   /* GPhysical's target position = 0 */
}

/* 0x0003B6D0 */
void GUnit::ClearMoveTo()
{
    m_MoveToPos = NowhereVector_();
    m_hMoveToTarget.h = 0;
    m_MoveToAttachCRC = 0;
    m_MoveToFilter = 0;
    m_MoveToRange = 0.0f;
    m_bMoveTo4C8 = 0;
}

/* 0x0003BCA0  Fill a move message to go and pick h up. */
void GUnit::MoveToPickUp(uint32_t msg, HGOBJECT h)
{
    GuestFrame f(4);                                        /* esi */
    m32(msg + 0x04) = m_Handle;                             /* who moves */
    m32(msg + 0x0C) = h.h;                                  /* the target */
    uint32_t pos = vcall(GObject_FromHandle(h.h), GUnitVS::GetPos, 0);
    m32(msg + 0x10) = m32(pos);
    m32(msg + 0x14) = m32(pos + 4);
    m32(msg + 0x1C) = 0;
    m32(msg + 0x28) = 0x3E99999A;                           /* 0.3f */
    m32(msg + 0x18) = m32(pos + 8);
}

/* 0x0003BD80 */
void GUnit::ClearWaypoints()
{
    GuestFrame f(8);                                        /* ebx, edi */
    if (!m_pWaypointManager)
        return;
    if (!(uint8_t)gcall(GWaypointManager_ClearWaypoints, 0, {}, regs().set(EDI, m_pWaypointManager)))
        return;
    vcallv(m_pWaypointManager, GUnitVS::Destroy, 0);     /* eax: the vtable (returned by a Destroy that keeps it) */
    m_pWaypointManager = 0;
    WaypointManagerId = 0;
    LayoutWaypointNdx = 0;
    CurrentWaypointNdx = 0;
    CurrentWaypointDirection = 0;
    CurrentWaypointWaitTime = 0;
}

/* ---- the unit mover's speed mode ----------------------------------------- */

/* Apply a speed mode to the unit mover (SetMaxSpeed(0), Update: tail calls
 * in the original). */
static void ApplyMoverMode(GUnit *u, int mode)
{
    m32(u->pUnitMover + 0xB0) = (uint32_t)mode;             /* GUnitMover::m_SpeedMode */
    vcall(u->pUnitMover, VS_CMover_SetMaxSpeed, 4, {0});
    vcall(u->pUnitMover, VS_CMover_Update, 0);
}

/* 0x0003B110  -1 is also impassable (5). */
void GUnit::SetUnitMoverMode(int mode)
{
    PassibilityIndex = mode == -1 ? 5 : m_PassibilityIndex;
    m_StoredMoverMode = mode;
    if ((uint8_t)vcall(guest(this), GUnitVS::CanMoveFasterThanWalk, 0) && pUnitMover)
        ApplyMoverMode(this, mode);
}

/* 0x0003B170 */
void GUnit::StoreAndSetUnitMoverMode(int mode)
{
    PassibilityIndex = m_PassibilityIndex;
    m_StoredMoverMode = pUnitMover ? (int32_t)m32(pUnitMover + 0xB0) : -4;
    if (pUnitMover)
        ApplyMoverMode(this, mode);
}

/* 0x0003B1C0 */
void GUnit::RestoreUnitMoverMode()
{
    PassibilityIndex = m_PassibilityIndex;
    if (pUnitMover)
        ApplyMoverMode(this, m_StoredMoverMode);
    m_StoredMoverMode = -4;
}

/* ---- discs and sizzling -------------------------------------------------- */

/* 0x00043B00  Disc i lets go: its drawable and effect go, the disc wakes up
 * and is told it has come loose (its slot 48). */
void GUnit::DetachTrilacerationDisc(int i)
{
    GuestFrame f(12);                                       /* a local, ebx, esi */
    CTrilacerationDisc &d = m_Discs[i];
    if (!d.hDisc.h)
        return;
    if (d.pRender) {
        vcall(d.pRender, VS_DiscRender_Detach, 4, {guest(&m_Render)});
        d.pRender = 0;
    }
    f.at<uint32_t>(8) = d.hFX.h;
    if (uint32_t fx = GObject_FromHandle(d.hFX.h))
        vcall(fx, GUnitVS::Destroy, 0);
    uint32_t stuck = d.pStuck;
    d.hFX.h = 0;
    m32(stuck + 0x74) = 0;
    GuestFrame g(4);                                        /* edi */
    d.pStuck = 0;
    g.at<uint32_t>(0xC) = d.hDisc.h;                        /* the same local, past edi */
    if (uint32_t disc = GObject_FromHandle(d.hDisc.h)) {
        vcall(vcall(disc, GUnitVS::GetMover, 0), GUnitVS::Wakeup, 0);
        vcall(disc, VS_Disc_Loose, 4, {1});
    }
    d.hDisc.h = 0;
}

/* 0x000439C0  Discs whose time is up come loose; each active one keeps its
 * buzzsaw effect going. */
void GUnit::ProcessTrilacerationDiscs()
{
    GuestFrame f(16);                                       /* the time, ebx, esi, edi */
    f.at<float>(12) = g_GameTime();
    for (int i = 0; i < 3; i++) {
        if (!m_Discs[i].hDisc.h)
            continue;
        if (!(f.at<float>(12) < m_Discs[i].Time)) {
            CallFrame c;
            DetachTrilacerationDisc(i);
        }
        gcall(GUnit_ProcessBuzzsawFX, 4, {(uint32_t)i}, regs().set(ESI, guest(this)));
    }
}

/* 0x00043D60  When the sizzle handler is gone, every disc comes loose. */
void GUnit::ProcessTrilaceration()
{
    GuestFrame f(4);
    uint32_t h = m_hSizzle.h;
    f.at<uint32_t>(0) = h;
    if (!h || GObject_FromHandle(h))
        return;
    GuestFrame g(4);                                        /* esi */
    for (int i = 0; i < 3; i++) {
        CallFrame c;
        DetachTrilacerationDisc(i);
    }
    m_hSizzle.h = 0;
}

/* ---- effects and damage ---------------------------------------------------- */

/* 0x00044BA0  Play the swat animation (0xB); if it started, swat (state 2)
 * and stop, else a pending swat (state 1) is dropped. */
void GUnit::StartHuggerSwat()
{
    GuestFrame f(4);                                        /* esi */
    uint32_t r = gcall(GAnimatable_ApplyAnimId, 20, {0xB, 0x3F800000, 0, 0, 0},
                       regs().set(EAX, 0).set(ESI, guest(this)));
    if ((uint8_t)r) {
        m_HuggerSwatState = 2;
        vcall(m_Mover, VS_CMover_FullStop, 0);              /* a tail jump */
    } else if (m_HuggerSwatState == 1) {
        m_HuggerSwatState = 0;
        m_HuggerSwatCount = 0;
    }
}

/* 0x00044390  All of the shields and health as damage from attacker
 * (below 1 the health is just zeroed). Returns the amount in st(0). */
double GUnit::TakeAllDamage(uint32_t attacker, uint32_t msg)
{
    GuestFrame f(8);                                        /* the amount, esi */
    float amount = (float)((double)Shields + Health);
    f.at<float>(4) = amount;
    if ((double)Shields + Health < 1.0) {
        Health = 0.0f;
        return 0.0;
    }
    gcall(GUnit_DoDamage, 16, {msg, fbits(amount), 0, 0}, regs().set(EDI, attacker).set(ESI, guest(this)));
    return f.at<float>(4);
}

/* 0x00045D50  A pool every so often: when the game time passes next, one
 * now and the next after minDelay plus a random part of the rest. */
uint32_t GUnit::DoFluidPool(float &next, uint32_t fill, float a, float b, float minDelay, float maxDelay, uint32_t pos,
                            uint32_t eax)
{
    GuestFrame f(4);                                        /* the time */
    float now = g_GameTime();
    f.at<float>(0) = now;
    if (!(now > next) && !(std::isnan(now) || std::isnan(next)))
        return FnstswAx(eax, now, next);                    /* eax: the compare's status word */
    gcall(GUnit_DoFluidPool, 12, {fbits(a), fbits(b), pos}, regs().set(ECX, fill).set(ESI, guest(this)));
    uint32_t r = gcall(CRandom_Rand, 4, {fbits((float)((double)maxDelay - minDelay))});
    double t = fpop();
    next = (float)(t + minDelay + now);
    return r;                                               /* eax as Rand leaves it (callers return it) */
}

/* 0x00039200  Save the animation state: one of the four floats the
 * drawable's animator describes it with (uninitialised when there is no
 * animator, as in the original). */
void GUnit::SaveEx(uint32_t buf)
{
    GuestFrame f(0x10);
    uint32_t animator = m32(guest(&m_Render) + 0x24);
    if (animator) {
        uint32_t a = f.va(0), b = f.va(4), c = f.va(8), d = f.va(0xC);
        GuestFrame g(4);                                    /* esi */
        vcall(animator, VS_Animator_Describe, 24, {guest(&m_Render), 0, d, c, a, b});
    }
    uint32_t p = m32(buf + 4);                              /* the write pointer */
    if (p != f.va(0))
        m32(p) = f.at<uint32_t>(0);
    m32(buf + 4) += 4;
}

/* 0x0003C120  h has left the unit: it shows again; the unit moves it on. */
bool GUnit::NotifyExit(HGOBJECT h)
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t o = GObject_FromHandle(h.h);
    uint8_t shown = m8(o + 0x66);
    m32(o + 0x258) = 0;                                     /* hEnter */
    m8(o + 0x65) = 1;
    if (!shown) {
        uint32_t r = m32(o + 0xEC);
        m8(o + 0x66) = 1;
        m8(o + 0x64) = 1;
        if (r)
            vcall(r, 0, 0);
    }
    vcall(guest(this), GUnitVS::MoveOnExit, 4, {o});
    return true;
}

/* ---- batch: healing, regeneration, hits ----------------------------------- */

/* 0x000425F0  Regeneration runs when the stats give some, the unit was not
 * harmed within RegenOnAttackedDownTime, and it is not irradiated. */
bool GUnit::CanRegenerate() const
{
    bool can = UnitStats.RegenIncrement > 0.0f;
    if (UnitStats.RegenOnAttackedDownTime > 0.0f &&
        (double)g_GameTime() - m_LastHarmedTime < UnitStats.RegenOnAttackedDownTime)
        can = false;
    if (m_RadiationDamage > 0.0f)
        return false;
    return can;
}

/* 0x00042650  Show the regeneration effect: alive, hurt, and regenerating,
 * healed by a hive (UnitStats.HiveRegenIncrement near a node) or being
 * healed (m_5B4). */
bool GUnit::ShowsRegenFX()
{
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0))
        return false;
    if ((uint8_t)vcall(guest(this), GUnitVS::HasFullHealthEx, 0))
        return false;
    if (CanRegenerate())
        return true;
    if (!(UnitStats.HiveRegenIncrement > 0.0f))
        return false;
    uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
    if ((uint8_t)gcall(GHiveNode_IsNear, 0, {}, regs().set(EDX, pos)))
        return true;
    return m_5B4 != 0;
}

/* 0x000425A0  The regeneration effect comes and goes with ShowsRegenFX
 * (named ProcessShieldFX by call-graph match; the PS2 ProcessHealthFX). */
void GUnit::ProcessHealthFX()
{
    GuestFrame f(4);                                        /* esi */
    bool show;
    {
        CallFrame c;
        show = ShowsRegenFX();
    }
    if (show) {
        if (!m_pRegenEffect && pRegenFX)
            m_pRegenEffect = gcall(GObject_CreateEmbedded, 8, {pRegenFX, guest(this)});
    } else if (m_pRegenEffect) {
        vcall(m_pRegenEffect, GUnitVS::Destroy, 0);
        m_pRegenEffect = 0;
    }
}

/* 0x00043DA0  Less radiation damage, never below 0; all gone, none pending
 * either. */
void GUnit::RemoveRadiationDamage(float amount)
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = 0;                                  /* the 0 it may take instead */
    float left = (float)((double)m_RadiationDamage - amount);
    m_RadiationDamage = 0.0f < left ? left : f.at<float>(0);
    if (m_RadiationDamage == 0.0f)
        m_PendingRadiation = 0.0f;
}

/* 0x0003E410  Infected at level: a cystic head (the upgraded one if the
 * unit is upgraded and has one) once the infection shows. The original
 * ends with a call, so eax is returned as each path leaves it. */
uint32_t GUnit::SetCystLevel(float level)
{
    m_CystLevel = level;
    uint32_t r = vcall(guest(this), GUnitVS::IsCysticallyEnhanced, 0, {}, regs().set(EAX, fbits(level)));
    if (!(uint8_t)r)                                        /* (eax reached the call holding level) */
        return r;
    uint32_t head;
    if ((uint8_t)vcall(guest(this), GUnitVS::IsUpgraded, 0) && (head = pUpgradeCysticHeadResource) != 0 &&
        m_pCurHeadResource != head)
        goto swap;
    head = pCysticHeadResource;
    if (!head || m_pCurHeadResource == head)
        return head;
swap:
    return gcall(GUnit_SwapHeadResource, 8, {guest(this), head});
}

/* 0x0003B070  Does the attachment point (by index into the table of names)
 * exist on this model: GetAttachPos(name) is not the origin. */
bool GUnit::ValidateTargetAttachPoint(int i)
{
    GuestFrame f(0x0C);                                     /* the position */
    vcall(guest(this), GUnitVS::GetAttachPosCRC, 8, {f.va(0), m32(0x00306704 + 4 * i)});
    const CVector &zero = *(const CVector *)XBOX_PTR(0x00206A88);
    const CVector &p = f.at<CVector>(0);
    return p.x != zero.x || p.y != zero.y || p.z != zero.z;
}

/* ---- carrying -------------------------------------------------------------- */

/* Clear a link between this and another object: if the object still points
 * back at this unit's player (the high halves of the handles match), its
 * link goes too. */
static void ClearLink(GUnit *u, uint32_t mine, uint32_t theirs)
{
    GuestFrame f(8);                                        /* a local, edi */
    uint32_t h = m32(guest(u) + mine);
    f.at<uint32_t>(4) = h;
    uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GAvPObject, 0});
    if (o) {
        f.at<uint32_t>(4) = u->m_Handle;
        if (m16(o + theirs + 2) == m16(f.va(6)))
            m32(o + theirs) = 0;
    }
    m32(guest(u) + mine) = 0;
}

/* 0x0003BF60  Let go of what the unit carries (its hCarrier was us). */
void GUnit::ClearCarry()
{
    ClearLink(this, 0x250, 0x248);                          /* hCarry; theirs: hCarrier */
}

/* 0x0003BFC0 */
void GUnit::ClearPickUpHandle()
{
    ClearLink(this, 0x254, 0x254);
}

/* ---- healing ------------------------------------------------------------------ */

/* 0x0003D710  The healer has stopped: no healer, the bleeding and virulence
 * handlers are no longer being healed, the heal effect goes. */
void GUnit::OnDisengageHealing()
{
    GuestFrame f(8);                                        /* a local, ebx */
    m_hHealer.h = 0;
    m_5E4 = 0;
    m_5EC = 0;
    m_5F0 = 0;
    f.at<uint32_t>(4) = m_hVirulence.h;
    if (uint32_t v = GObject_FromHandle(m_hVirulence.h))
        m8(v + 0x34) = 0;
    f.at<uint32_t>(4) = m_hBleeding.h;
    if (uint32_t b = GObject_FromHandle(m_hBleeding.h))
        m8(b + 0x34) = 0;
    if (m_pHealEffect) {
        vcall(m_pHealEffect, GUnitVS::Destroy, 0);
        m_pHealEffect = 0;
    }
}

/* 0x0003D650  Stop healing (named SetHealee by call-graph match; the PS2
 * DisengageHealing). False if the unit was not healing. */
bool GUnit::DisengageHealing()
{
    GuestFrame f(4);                                        /* a local */
    if (!m_bHealing)
        return false;
    GuestFrame g(4);                                        /* esi */
    m_bHealing = 0;
    uint32_t healee = GObject_FromHandle(m_hHealee.h);
    g.at<uint32_t>(4) = m_hHealee.h;
    if (healee && unit(healee)->m_hHealer.h == m_Handle) {
        CallFrame c;
        unit(healee)->OnDisengageHealing();
    }
    gcall(GSoundSystem_Stop, 4, {m32(0x002F6834)}, regs().set(EDX, guest(&m_HealSound)));
    return true;
}

/* ---- hugger swats, vampiric growth --------------------------------------------- */

/* 0x0003DD60  A unit that swats huggers, free to: alive, unhugged, not held,
 * not knocked about, not in rapid pain. */
bool GUnit::CanDoHuggerSwat()
{
    GuestFrame f(4);                                        /* esi */
    if (!UnitStats.CanDoHuggerSwat)
        return false;
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0))
        return false;
    if (bAmHugged || m_8A2 || m_600 || m_60C)
        return false;
    return !(uint8_t)gcall(GUnit_SubjectToRapidPain, 0, {}, regs().set(ESI, guest(this)));
}

/* 0x0003E260  Enough vampiric damage and the growth delay passed. Every
 * path ends on a compare, so eax is the last `fnstsw ax` over the caller's
 * upper half, with al the answer (UnitAI's caller passes it on). */
static uint32_t ReadyForVampiricGrowthEax(const GUnit *u, uint32_t eax)
{
    const float award = u->UnitStats.VampiricDamageForAward;
    uint32_t sw = FnstswAx(eax, award, 0.0f);
    if (!(award > 0.0f))
        return sw & ~0xFFu;
    sw = FnstswAx(eax, u->VampiricDamageAccumulator, award);
    if (!(u->VampiricDamageAccumulator >= award))
        return sw & ~0xFFu;
    sw = FnstswAx(eax, u->m_VampiricGrowthTime, 0.0f);
    if (!(u->m_VampiricGrowthTime >= 0.0f))
        return sw & ~0xFFu;
    double since = (double)g_GameTime() - u->m_VampiricGrowthTime;
    sw = FnstswAx(eax, since, u->UnitStats.VampiricGrowthDelay) & ~0xFFu;
    return since >= u->UnitStats.VampiricGrowthDelay ? sw | 1 : sw;
}
bool GUnit::ReadyForVampiricGrowth() const
{
    return (uint8_t)ReadyForVampiricGrowthEax(this, 0);
}

/* ---- hits ------------------------------------------------------------------------ */

/* 0x00041930  After a hit by a weapon of attack type 1: an attacker that
 * cannot see this unit is told who hit it (sub_8FA00). eax as left. */
uint32_t GUnit::OnPostHit(GUnit *attacker, uint32_t msg)
{
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = w ? m32(w + 0x310) : 0;
    if (m32(stats + 0xEC) != 1)                             /* GWeaponStats::AttackType */
        return w;
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t r = vcall(guest(attacker), GUnitVS::CanBeSeenBy, 4, {(uint16_t)m_Handle});
    if ((uint8_t)r)
        return r;
    return gcall(GUnit_NotifyUnseenHit, 8, {attacker->m_Handle, m_Handle});
}

/* 0x000402E0  GUnit::DoHitAttackShock(GUnit *, GUnit *, CHarmMessage *): a
 * weapon with an attack shock stronger than a's toughness shocks b. eax as
 * left (the first path: the status word of the compare). */
uint32_t GUnit::DoHitAttackShock(GUnit *a, GUnit *b, uint32_t msg)
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = w ? m32(w + 0x310) : 0;
    float dur = mf(stats + 0x120);                          /* AttackShockDuration */
    if (!(dur > 0.0f))
        return FnstswAx(w, dur, 0.0);
    if ((int32_t)m32(stats + 0x104) <= a->UnitStats.AttackShockToughness)   /* AttackShockStrength */
        return guest(a);
    GuestFrame g(4);
    g.at<float>(0) = dur;
    CallFrame c;
    return b->UpdateAttackShock(dur, guest(a));
}

/* 0x0003D7D0  (eax: message) The weapon decapitates and the unit, head on,
 * has no more than the threshold of shields and health left. */
bool GUnit::CanBeDecapitated(uint32_t msg) const
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = w ? m32(w + 0x310) : 0;
    if (!m32(stats + 0x1FC) || !m_pCurHeadResource)         /* DoesDecapitation */
        return false;
    return !((double)Shields + Health > mf(stats + 0x200)) && !std::isnan((double)Shields + Health) &&
           !std::isnan(mf(stats + 0x200));                  /* DecapitationHPThreshold */
}

/* 0x0003FC70  (edi: attacker, may be null) Note the harmer, alert the
 * player's AI, and mark a hit from another player; then OnAttacked. */
uint32_t GUnit::DoHitAI(GUnit *attacker)
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = attacker ? attacker->m_Handle : 0;
    hHarmed.h = f.at<uint32_t>(0);
    uint32_t eax = m_pPlayerManager;                        /* eax as it reaches OnAttacked, which keeps it */
    if (uint32_t ai = m32(m_pPlayerManager + 0x4E0))
        eax = vcall(ai, VS_PlayerAI_Alert, 8, {(uint32_t)m_A9C, 4});
    if (attacker) {
        eax = attacker->m_Handle;
        if ((uint16_t)attacker->m_Handle != (uint16_t)m_Handle)
            m_bHarmedByEnemy = 1;
    }
    return vcall(guest(this), GUnitVS::OnAttacked, 4, {guest(attacker)}, regs().set(EAX, eax));
}

/* ---- trilaceration, commands, alliances, selection ------------------------------- */

/* 0x0003E000  Three, less the discs stuck and the ones on their way. */
int GUnit::GetLikelyFreeTrilacerationSlots() const
{
    int reserved = 0, stuck = 0;
    for (int i = 0; i < 3; i++)
        if (m_TrilacReservations[i].hDisc.h)
            reserved++;
    for (int i = 0; i < 3; i++)
        if (m_Discs[i].hDisc.h)
            stuck++;
    return 3 - stuck - reserved;
}

/* 0x00033080  (edx: message) A new command: it comes from this unit; the
 * AI's +0x80 and m_500, m_272 are reset, m_49C too unless the command is
 * one of seven kinds. */
void GUnit::ResetOnSendCommand(uint32_t msg)
{
    GuestFrame f(4);                                        /* ebx */
    m32(msg + 4) = m_Handle;
    if (pAI)
        m8(pAI + 0x80) = 0;
    m_500 = 0;
    m_272 = 0;
    switch (m32(msg)) {
    case 0x60039: case 0x60032: case 0x38: case 0x31: case 0x6007C: case 0x65: case 0x76:
        break;
    default:
        m_49C = 0;
    }
}

/* 0x000465E0  Set the alliance value for each player in mask (bits 0..5). */
void GUnit::ForceSetAlliance(uint32_t mask, float v)
{
    for (int i = 0; i < 6; i++)
        if ((uint8_t)mask & (1u << i))
            m_Alliance[i] = v;
}

/* 0x00048970  Selection moves on to h (while this unit is selected); the
 * in-game menu refreshes unless the minimap has the input. eax as left. */
uint32_t GUnit::SwitchSelected(HGOBJECT h)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t r = vcall(guest(this), GUnitVS::IsSelected, 0, {}, regs().set(EAX, m_vtable));   /* eax: the vtable */
    if (!(uint8_t)r)
        return r;
    vcall(m32(0x002F6AEC), VS_Selection_Remove, 4, {m_Handle});
    vcall(m32(0x002F6AEC), VS_Selection_Add, 4, {h.h});
    uint32_t mm = m32(0x002F6990);                          /* GMiniMap::pThe */
    if (mm && m8(mm + 0x25D))                               /* MiniMapMode */
        return mm;
    return gcall(GInGameMenu_Refresh, 0, {}, regs().set(ECX, m32(0x002F68E8)));
}

/* 0x0003C940  GUnit::AddFloatingWeapon(GWeapon *) (esi: the weapon; the
 * unit argument is unused): the weapon goes nowhere and is not drawn. */
static uint32_t AddFloatingWeapon(uint32_t weapon)
{
    vcall(weapon, GUnitVS::SetPos, 4, {guest(&NowhereVector_())});
    CRender &r = ((GPhysical *)XBOX_PTR(weapon))->m_Render;
    /* CRender::Unlink inlined; eax is left as the render (weapon+0x70) or,
     * through the tail jump, the effect's slot 2 result. Callers return it. */
    uint32_t rv = guest_va(&r);
    if (r.m_Prev) {
        ((CRender *)XBOX_PTR(r.m_Prev))->m_Next = r.m_Next;
    } else if (!r.m_Next) {
        goto told;
    }
    if (r.m_Next)
        ((CRender *)XBOX_PTR(r.m_Next))->m_Prev = r.m_Prev;
    r.m_Flags &= ~1u;
    r.m_Next = 0;
    r.m_Prev = 0;
told:
    if (r.m_pEffect)
        return gcall(m32(m32(r.m_pEffect) + 8), 4, {rv},  /* the jump keeps eax and edx */
                     regs().set(ECX, r.m_pEffect).set(EAX, rv).set(EDX, m32(r.m_pEffect)));
    return rv;
}

/* ---- batch: burns, handlers, revival damages ------------------------------ */

/* The engine's CRC-32 of a name (as GObject::Create by name computes it,
 * inline or through 0xDA400). */
static uint32_t NameCRC(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}

/* GObject::Create(CRC(name), parent): the class's Create with no handle or
 * fill data; 0 when no class has that name. */
static uint32_t CreateNamed(uint32_t name, uint32_t parent)
{
    uint32_t cls = gcall(GObject_FindClass, 0, {}, regs().set(EDI, NameCRC(name)));
    if (!cls)
        return 0;
    return gcall(m32(cls + 0x10), 12, {0, 0, 0}, regs().set(ECX, parent).set(EDX, cls));
}

/* The burn and bleed starters: the handler held by h, made (by class name)
 * if there is none, is configured with the attacker and the message (its
 * slot 18). With no such class it calls through a null object, as written. */
void GUnit::StartBurnHandler(HGOBJECT &h, uint32_t name, uint32_t a, uint32_t msg)
{
    GuestFrame f(12);                                       /* a local, esi, edi */
    f.at<uint32_t>(8) = h.h;
    uint32_t handler = GObject_FromHandle(h.h);
    if (!handler)
        handler = CreateNamed(name, guest(this));
    vcall(handler, VS_Handler_Configure, 8, {a, msg});
    h.h = m32(handler + 0x18);
}

/* 0x00043280  (ebx: this) */
void GUnit::DoFlameBurn(uint32_t a, uint32_t msg)
{
    StartBurnHandler(m_hFlameBurn, AVPE_STR(0x00249F80, "GDamageHandler"), a, msg);
}

/* 0x00043360  (ebx: this) */
void GUnit::DoInfernoBurn(uint32_t a, uint32_t msg)
{
    StartBurnHandler(m_hInfernoBurn, AVPE_STR(0x00249F80, "GDamageHandler"), a, msg);
}

/* 0x000433D0  (ebx: this) */
void GUnit::StartBleeding(uint32_t a, uint32_t msg)
{
    StartBurnHandler(m_hBleeding, AVPE_STR(0x00249F6C, "GBleedingHandler"), a, msg);
    m_5F0 = 0;
}

/* 0x000432F0  (ebx: this) The burner's player is noted first. The original
 * keeps the old handle in a's argument slot (a stays in ebp). */
void GUnit::DoRadBurn(GUnit *a, uint32_t msg)
{
    GuestFrame f(12);                                       /* ebp, esi, edi */
    m_RadBurnPlayer = (uint16_t)a->m_Handle;
    m32(f.saved + 4) = m_hRadBurn.h;
    uint32_t handler = GObject_FromHandle(m_hRadBurn.h);
    if (!handler)
        handler = CreateNamed(AVPE_STR(0x00249F80, "GDamageHandler"), guest(this));
    vcall(handler, VS_Handler_Configure, 8, {guest(a), msg});
    m_hRadBurn.h = m32(handler + 0x18);
}

/* 0x00043210  GUnit::DoAcidBurn(GUnit *, CHarmMessage *): (this on the
 * stack) every acid hit gets a damage handler of its own. Returns the
 * handler's Configure result (the original ends with that call). */
static uint32_t DoAcidBurn(uint32_t self, uint32_t a, uint32_t msg)
{
    GuestFrame f(4);                                        /* edi */
    uint32_t handler = CreateNamed(AVPE_STR(0x00249F80, "GDamageHandler"), self);
    return vcall(handler, VS_Handler_Configure, 8, {a, msg});
}

/* 0x00042E60  (named DoHitSounds by call-graph match; the PS2 StartTorrent) */
void GUnit::StartTorrent(uint32_t a, uint32_t msg)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t handler = CreateNamed(AVPE_STR(0x00249F9C, "GTorrentHandler"), guest(this));
    gcall(GTorrentHandler_Configure, 0, {}, regs().set(EBX, handler).set(ECX, a).set(EAX, msg));
    m_TorrentHandlers++;
}

/* 0x000431A0  (named DoHitDamage by call-graph match; the PS2 StartZap) */
void GUnit::StartZap(uint32_t a, uint32_t msg)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t handler = CreateNamed(AVPE_STR(0x00249F90, "GZapHandler"), guest(this));
    gcall(GZapHandler_Configure, 4, {msg}, regs().set(EBX, handler).set(EAX, a));
    m_ZapHandlers++;
}

/* A revival damage record (CDamageRecord), from a pool of 0xC-byte blocks
 * whose word before each block points at its chunk. */
struct CDamageRecord {
    float    Damage;
    float    Time;
    uint32_t pNext;
};

/* 0x000418C0  Remember the damage and when, newest first (for revival).
 * Out of pool memory it bails, then writes through a null record, as
 * written. */
void GUnit::OnPostDamage(uint32_t attacker, uint32_t msg, float damage, float b)
{
    GuestFrame f(8);                                        /* the time, esi */
    f.at<uint32_t>(4) = m32(0x002F689C);
    uint32_t rec = gcall(CMemPool_Alloc, 12, {0x002CC2E4, 0x0C, 0x10});
    if (!rec) {
        gcall_at(0x000418E9, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});   /* vbail */
        m32(rec + 8) = m_pRevivalDamages;
        m_pRevivalDamages = rec;
        return;
    }
    CDamageRecord *r = (CDamageRecord *)XBOX_PTR(rec);
    std::memcpy(&r->Damage, &damage, 4);
    std::memcpy(&r->Time, &f.at<uint32_t>(4), 4);
    r->pNext = m_pRevivalDamages;
    m_pRevivalDamages = rec;
}

/* 0x00041990  Records older than the revival window go back to the pool. */
void GUnit::ProcessRevivalDamages()
{
    GuestFrame f(12);                                       /* the cutoff, esi, edi */
    float cutoff = (float)((double)g_GameTime() - UnitStats.RevivalDamageWindow);
    f.at<float>(8) = cutoff;
    uint32_t prev = 0, rec = m_pRevivalDamages;
    if (!rec)
        return;
    for (;;) {
        float t = ((CDamageRecord *)XBOX_PTR(rec))->Time;
        if (t < cutoff || t == cutoff)                      /* the first one too old */
            break;
        prev = rec;
        rec = ((CDamageRecord *)XBOX_PTR(rec))->pNext;
        if (!rec)
            return;
    }
    if (!prev)
        m_pRevivalDamages = 0;
    else
        ((CDamageRecord *)XBOX_PTR(prev))->pNext = 0;
    while (rec) {                                           /* the pool's free, inlined */
        uint32_t chunk = m32(rec - 4);
        uint32_t pool = m32(chunk + 8);
        rec = ((CDamageRecord *)XBOX_PTR(rec))->pNext;
        m32(chunk + 8) = 0;
        if (m32(pool) > chunk)
            m32(pool) = chunk;
    }
}

/* 0x00044140  (named ProcessTrilacerationReservations by call-graph match;
 * the PS2 ProcessRadBurnReception) Every cooldown, pending radiation is
 * taken in, at most RadBurnReceptionIncrement of it; the rest is dropped. */
void GUnit::ProcessRadBurnReception()
{
    double now = g_GameTime();
    if (!(now > m_RadBurnReceptionTime))
        return;
    m_RadBurnReceptionTime = (float)(now + UnitStats.RadBurnReceptionCooldown);
    if (m_PendingRadiation == 0.0f)
        return;
    GuestFrame f(4);                                        /* esi */
    float take = m_PendingRadiation > UnitStats.RadBurnReceptionIncrement ? UnitStats.RadBurnReceptionIncrement
                                                                           : m_PendingRadiation;
    m_PendingRadiation = 0.0f;
    m_RadiationDamage = (float)((double)take + m_RadiationDamage);
}

/* 0x00040F00  GUnit::GetAltDamage (eax: message, ecx: out CDamage; this
 * unused): a weapon with alt condition 1 does its alt damage to a unit whose
 * ScanPower[2] is exactly 1; else the damage is zero. */
static bool GetAltDamage(uint32_t msg, uint32_t out, uint32_t a, GUnit *b)
{
    GuestFrame f(8);                                        /* a local, edi */
    f.at<uint32_t>(4) = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = w ? m32(w + 0x310) : 0;
    if (m32(stats + 0x84) == 1 && b->ScanPower[2] == mf(0x00206F84)) {     /* AltConditionType; 1.0 */
        GuestFrame g(4);                                    /* esi */
        std::memcpy(gp(out), gp(stats + 0x70), 0x14);         /* AltDamage */
        return true;
    }
    std::memset(gp(out), 0, 0x14);
    return false;
}

/* 0x0003FD70  GUnit::DoHitConcussionFX (eax: message): the weapon's
 * concussion type 1 always, type 2 when its alt damage applies; the
 * effect starts at full strength. */
void GUnit::DoHitConcussionFX(uint32_t msg, uint32_t a)
{
    GuestFrame f(0x1C);                                     /* a local, the CDamage at +4; ebx */
    uint32_t h = m32(msg + 0x14);
    f.at<uint32_t>(4) = h;
    uint32_t type = m32(GObject_FromHandle(h) + 0x438);     /* GWeapon::ConcussionFXType */
    uint8_t on;
    if (type == 1) {
        on = 1;
    } else if (type == 2) {
        uint32_t out = f.va(8);
        GuestFrame g(8);                                    /* the arguments */
        g.at<uint32_t>(0) = a;
        g.at<uint32_t>(4) = guest(this);
        CallFrame c;
        on = GetAltDamage(msg, out, a, this) ? 1 : 0;
    } else {
        return;
    }
    m_bConcussed = on;
    m_ConcussionFX = mf(0x00206F58);                        /* 1.0 */
}

/* 0x0003FD00  (eax: message, edx: this) Energy-absorbent units pulse when hit
 * by plasma or fire (StartAbsorptionPulse inlined; name ours). */
void GUnit::DoHitAbsorptionFX(uint32_t msg)
{
    GuestFrame f(4);
    f.at<uint32_t>(0) = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = w ? m32(w + 0x310) : 0;
    if (!UnitStats.IsEnergyAbsorbent)
        return;
    if (!m32(stats + 0x278) && !(mf(stats + 0x3C) > 0.0f)) /* IsPlasma, Damage.Fire */
        return;
    m_AbsorptionFX = mf(0x00206EDC);                        /* 1.0 */
    m_AbsorptionPulse = 1;
    m_AbsorptionPulseTime = (float)((double)g_GameTime() + mf(0x00206EE4));   /* 0.25 */
}

/* 0x0003F340  (eax: target or 0, edx: this) The burst cooldown of the
 * weapon in use (the just-in-time one if any): the accelerated one when
 * the target is within AttackAccelRange. In st(0). */
double GUnit::GetBurstCooldown(uint32_t target)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t w = pJITWeaponReplacement ? pJITWeaponReplacement : pWeapon;
    uint32_t stats = m32(w + 0x310);
    if (target && mf(stats + 0xB4) != 0.0f) {               /* AttackAccelRange */
        GuestFrame g(4);                                    /* esi */
        uint32_t in = gcall(GPhysical_IsInRangeWithFatness, 8, {guest(this), m32(stats + 0xB4)},
                            regs().set(EAX, 0).set(EDI, target).set(ESI, 0));
        if ((uint8_t)in)
            return mf(stats + 0xBC);                        /* AttackAccelBurstCooldown */
    }
    return mf(stats + 0xAC);                                /* BurstCooldown */
}

/* 0x0003C730  (eax: target or 0) Done with the target: it is dying (from
 * another player's hit, m_271 clear), or knocked out when this weapon does
 * not knock out. A bool in al; eax as the original leaves it. */
uint32_t GUnit::IsTargetFinished(GUnit *target)
{
    uint32_t t = guest(target);
    if (!pWeapon)
        return t & ~0xFFu;
    if (target && target->bDying && !target->m_271 && (uint16_t)target->hHarmed.h != (uint16_t)m_Handle)
        return (t & ~0xFFu) | 1;
    if (m32(m32(pWeapon + 0x310) + 0x11C))                  /* DoesKnockout */
        return t & ~0xFFu;
    if (target && target->bKnockedOut)
        return 1;
    return 0;
}

/* GAlienSpore, as far as the unit reads it. */
struct GAlienSpore_View : GObject {
    float    Duration;          /* 0x34 */
    uint8_t  _38[0x04];
    float    EndTime;           /* 0x3C */
    float    m_Max40;           /* 0x40 */
    float    m_Max44;           /* 0x44 */
    float    m_Total;           /* 0x48 */

    double GetIntensity() const;
    void AddTime(float a, float b);
};

/* 0x00082470  GAlienSpore::GetIntensity: the share of its time left. */
double GAlienSpore_View::GetIntensity() const
{
    double left = (double)EndTime - g_GameTime();
    if (left < 0.0)
        left = 0.0;
    return left / Duration;
}

/* 0x000824A0  GAlienSpore: keep the larger of each, and add up b (name ours). */
void GAlienSpore_View::AddTime(float a, float b)
{
    if (a > m_Max40)
        m_Max40 = a;
    if (b > m_Max44)
        m_Max44 = b;
    m_Total = (float)((double)b + m_Total);
}

/* 0x0003B680  (ecx: kind, ebx: parent, edi: class name) For kind 1, make
 * an object of the named class under parent and attach it (its slot 33);
 * else 0. With no such class it calls through a null object, as written. */
static uint32_t CreateChild(uint32_t kind, uint32_t parent, uint32_t name)
{
    if (kind != 1)
        return 0;
    GuestFrame f(4);                                        /* esi */
    uint32_t cls = gcall(GObject_FindClass, 0, {}, regs().set(EDI, name));
    uint32_t obj = 0;
    if (cls)
        obj = gcall(m32(cls + 0x10), 12, {0, 0, 0}, regs().set(ECX, parent).set(EDX, cls));
    vcall(obj, VS_Child_Attach, 8, {parent, 0});
    return obj;
}

/* 0x000495B0  (eax: out, ecx: angles) The unit vector of Euler angles
 * (pitch x, yaw z), times len. */
static void AnglesToVector(CVector &out, const CVector &a, float len)
{
    out.x = (float)(x87_fcos(a.x) * x87_fsin(a.z));
    out.y = (float)-(x87_fcos(a.x) * x87_fcos(a.z));
    out.z = (float)-x87_fsin(a.x);
    out.x = (float)((double)len * out.x);
    out.y = (float)((double)len * out.y);
    out.z = (float)((double)len * out.z);
}

/* 0x00082420  ~GAlienSpore's body: the owning unit forgets the spore. */
static void GAlienSpore_Destruct(uint32_t spore)
{
    m32(spore) = VT_GAlienSpore;
    if (!g_ClassTableBuild()) {
        GUnit *owner = unit(m32(spore + 0x0C));             /* m_Parent */
        for (int i = 0; i < 6; i++) {
            if (owner->m_pSpores[i] == spore) {             /* GUnit::RemoveSpore */
                owner->m_pSpores[i] = 0;
                break;
            }
        }
    }
    m32(spore) = VT_GObject;
}

/* 0x00042000  value rounded up to the next multiple of step past it:
 * floor((value + step) / step) * step; step 0 leaves it. eax: with step 0,
 * the compare's status word; else what the CRT floor leaves, its last
 * _ctrlfp's result: the control word floor set (round down: the constant at
 * 0x26846C, 0x173F) sign-extended. (A non-finite quotient would take floor's
 * error path; the timers never pass one.) */
static double RoundUpStep(float value, float step, uint32_t &eax)
{
    if (step == 0.0f) {
        eax = FnstswAx(eax, step, 0.0);
        return value;
    }
    eax = (uint32_t)(int32_t)(int16_t)m16(0x0026846C);
    return std::floor(((double)value + step) / step) * step;
}


/* ---- Process steps, weapons, vision (second pass) ---------------------- */

enum : uint32_t {
    GUnit_DoChestBurst      = 0x00045030,  /* esi: this; (GUnit *this): the adult alien made */
    GUnit_IsBurning         = 0x000275D0,  /* eax: unit; a flame, rad or inferno burn effect lives (name ours) */
    GUnit_DoBurstAttack     = 0x0003F4D0,  /* eax: this; bool */
    GUnit_DoAiming          = 0x0003E750,  /* (GUnit *, HGOBJECT &, bool) */
    GUnit_PlaySoundAt       = 0x00039250,  /* ecx: this, eax: SoundStatus out; (id) */
    GAnimatable_RemoveOverlay = 0x000D94A0, /* eax: overlay, ecx: this; (bool) */
    GWeapon_Pause           = 0x000CA990,  /* eax: weapon */
    GObject_SetParent       = 0x000D7360,  /* eax: object, edx: parent */
    GObject_GetDataItem     = 0x000D7470,  /* eax: class name CRC, ebx: item name; (void *out, size) */
    GObject_IterNext        = 0x000D7A20,  /* the next object of the iteration set up in 0x289DFC.. */
    GSectionMgr_GetHandles  = 0x000DD2B0,  /* edi: manager; (CZArray<HGOBJECT> &, const CVector &, float,
                                              bool (*)(HGOBJECT, void *), void *) */
    GSectionMgr_Create      = 0x00031EB0,
    GAlienSpore_AddTime     = 0x000824A0,  /* ecx: spore; (float base, float increment) */
    UnitMsgQueue_Add        = 0x00079400,  /* eax: the AI's queue (+0x58); (CMessage *) */
    CRT_ftol                = 0x0014EFA4,  /* st(0) -> eax, truncated */
    CRT_sprintf             = 0x001476CB,  /* cdecl */
    AuraFilter              = 0x0002FAA0,  /* the GetHandles filter of the aura emission */
};

static inline int32_t ftol(double v)
{
    fpush(v);
    return (int32_t)gcall(CRT_ftol, 0, {});
}

/* The player manager of a player number (0 for 0x20 and up), as inlined. */
static inline uint32_t PlayerManagerOf(uint32_t player)
{
    return player < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * player) : 0;
}

/* eax as AimingClear (0x3F1E0) leaves it: this + 0xE0. */
static uint32_t AimingClearEax(GUnit *u)
{
    CallFrame c;
    u->AimingClear();
    return guest(u) + 0xE0;
}

/* eax as UnswapJITWeapon (0x3F240) leaves it. */
static uint32_t UnswapJITWeaponEax(GUnit *u)
{
    uint32_t jit = u->pJITWeaponReplacement;
    int32_t left = u->m_JITUses;
    CallFrame c;
    u->UnswapJITWeapon();
    if (!jit)
        return 0;
    if (left > 0)
        return (uint32_t)left;
    return u->pWeapon;
}

/* 0x000452A0  (the PS2 ProcessAbsorptionPulse; named ProcessSlowdown by
 * call-graph match) A pulse warms up (state 1), then its glow fades from 1
 * to 0 over 0.25 s (state 2). */
void GUnit::ProcessAbsorptionPulse()
{
    float now = g_GameTime();
    if (m_AbsorptionPulse == 1) {
        if (now > m_AbsorptionPulseTime) {
            m_AbsorptionPulse = 2;
            m_AbsorptionPulseTime = (float)(0.25 + now);
        }
    } else if (m_AbsorptionPulse == 2) {
        if (now > m_AbsorptionPulseTime) {
            m_AbsorptionFX = 0.0f;
            m_AbsorptionPulse = 0;
            m_AbsorptionPulseTime = 0.0f;
        } else {
            m_AbsorptionFX = (float)(((double)m_AbsorptionPulseTime - now) / 0.25 * 1.0);
        }
    }
}

/* 0x00043470  (the PS2 ProcessSlowdown; named ProcessBleeding by call-graph
 * match) A type-3 bleeder that bleeds, or a suppressed unit, limps: the unit
 * mover's speed mode is stored and set to 0, and restored when it is over. */
void GUnit::ProcessSlowdown()
{
    GuestFrame f(12);                                       /* the handle copy, ebx, esi */
    f.at<uint32_t>(8) = m_hBleeding.h;
    bool slow;
    if (GObject_FromHandle(m_hBleeding.h) && UnitStats.BleederType == 3)
        slow = true;
    else
        slow = (uint8_t)vcall(guest(this), GUnitVS::IsSuppressed, 0) != 0;
    if (m_bSlowed) {
        if (!slow) {
            CallFrame c;
            RestoreUnitMoverMode();
        }
    } else if (slow) {
        CallFrame c;
        StoreAndSetUnitMoverMode(0);
    }
    m_bSlowed = slow;
}

/* 0x000456B0  (the PS2 ProcessAuroraTokens; named ProcessHarmAura by
 * call-graph match; this on the stack) Expired aurora tokens leave the list:
 * the effect each holds is destroyed if its object still exists, and the
 * token goes back to the heap. Tokens: +4 HGOBJECT, +8 effect, +0xC the game
 * time it expires, +0x10 next. */
void GUnit::ProcessAuroraTokens()
{
    GuestFrame f(0x14);                                     /* the time, a handle copy, ebx, ebp, esi */
    float now = g_GameTime();
    f.at<float>(0xC) = now;
    uint32_t tok = m_pAuroraTokens, prev = 0;
    if (!tok)
        return;
    GuestFrame g(4);                                        /* edi */
    while (tok) {
        if (!(now > mf(tok + 0xC))) {
            prev = tok;
            tok = m32(tok + 0x10);
            continue;
        }
        uint32_t next = m32(tok + 0x10);
        if (prev)
            m32(prev + 0x10) = next;
        else
            m_pAuroraTokens = next;
        if (m32(tok + 8)) {
            uint32_t h = m32(tok + 4);
            g.at<uint32_t>(0x14) = h;
            if (gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GPosRot, 0}))
                vcall(m32(tok + 8), GUnitVS::Destroy, 0);
            m32(tok + 4) = 0;
            m32(tok + 8) = 0;
        }
        ZFree(tok);
        m_AuroraTokenCount--;
        tok = next;
    }
}

/* 0x00044F60  (the PS2 ProcessChestBursting) When NextBurstTime passes, the
 * embryo bursts out (DoChestBurst); more follow every second while flukes
 * remain and the player may have more units, else the bursting is over. */
void GUnit::ProcessChestBursting()
{
    GuestFrame f(8);                                        /* the time, esi */
    float now = g_GameTime();
    f.at<float>(4) = now;
    if (NextBurstTime == 0.0f)
        return;
    if (!(now > NextBurstTime))
        return;
    GuestFrame g(4);                                        /* edi */
    hOccupant.h = 0;
    if (!m32(AlienEmbryo)) {
        RemainingFlukeCount = 0;
        NextBurstTime = 0.0f;
        return;
    }
    uint32_t adult = gcall(GUnit_DoChestBurst, 4, {guest(this)}, regs().set(ESI, guest(this)));
    uint16_t player = m16(adult + 0x18);                    /* read whether or not it is needed */
    if (RemainingFlukeCount > 0) {
        uint32_t mgr = PlayerManagerOf(player);
        if ((int32_t)m32(mgr + 0x508) >= (int32_t)m32(mgr + 0x50C))   /* units, the unit limit */
            RemainingFlukeCount = 0;
    }
    if (RemainingFlukeCount > 0) {
        NextBurstTime = (float)(1.0 + now);
        return;
    }
    {
        CallFrame c;
        FinalizeAllChestBursts();
    }
    NextBurstTime = 0.0f;
}

/* 0x00041AC0  Pain comes fast to a unit not immune to it while discs are
 * stuck in it, it is suppressed or burning, or acid burns it and it has no
 * acid defense. */
bool GUnit::SubjectToRapidPain()
{
    GuestFrame f(4);                                        /* a handle copy */
    if (UnitStats.ImmuneToPain)
        return false;
    int n = 0;
    for (int i = 0; i < 3; i++)
        if (m_Discs[i].hDisc.h)
            n++;
    if (n > 0)
        return true;
    if ((uint8_t)vcall(guest(this), GUnitVS::IsSuppressed, 0))
        return true;
    if ((uint8_t)gcall(GUnit_IsBurning, 0, {}, regs().set(EAX, guest(this))))
        return true;
    f.at<uint32_t>(0) = m_hAcidBurnFX.h;
    if (!GObject_FromHandle(m_hAcidBurnFX.h))
        return false;
    return UnitStats.Defense.Acid == 0.0f;
}

/* 0x00046270  How far the unit sees: DeathRadius when dying, ComaRadius
 * when knocked out, else ScanRadius[0], or with all modes the largest of
 * ScanRadius 0, 3, 4, 5. The original keeps the running maximum in its
 * argument's slot (spill). */
double GUnit::VisualRadius(bool normalOnly, uint32_t spill)
{
    if (bDying)
        return DeathRadius;
    if (bKnockedOut)
        return ComaRadius;
    if (normalOnly)
        return ScanRadius[0];
    float m = ScanRadius[0] < ScanRadius[3] ? ScanRadius[3] : ScanRadius[0];
    mf(spill) = m;
    m = m < ScanRadius[4] ? ScanRadius[4] : m;
    mf(spill) = m;
    return m < ScanRadius[5] ? ScanRadius[5] : m;
}

/* 0x00046310  The players the unit counts as allied (bits), and its own. */
uint32_t GUnit::GetTeamMask() const
{
    uint32_t mask = 0;
    for (int i = 0; i < 6; i++)
        if (m_Alliance[i] > 0.0f)
            mask |= 1u << i;
    uint32_t me = (uint16_t)m_Handle;
    if (me > 5)
        me = 5;
    return (1u << me) | mask;
}

/* 0x000463B0  Its own player sees it; another does when any of its six
 * scans has a total for that player, or the unit carries that player's
 * spore. */
bool GUnit::CanBeSeenBy(int player) const
{
    if (player == (int)(uint16_t)m_Handle)
        return true;
    if (player < 0)
        return false;
    if (player > 5)
        player = 5;
    for (int k = 0; k < 6; k++)
        if (ScanTotals[k * 6 + player] > 0.0f)
            return true;
    return m_pSpores[player] != 0;
}

/* 0x0003C9A0  GUnit::AttachWeapon(GWeapon *) (eax: the weapon; the unit on
 * the stack): a weapon with an attach point goes on the unit (its drawable
 * linked), one without floats; then it resumes. The original keeps the
 * weapon's byte 0x358 in the unit argument's slot and passes that word as
 * AttachMeTo's bool. Returns eax as the original leaves it. */
static uint32_t AttachWeapon(uint32_t weapon, uint32_t unitSlot)
{
    if (!weapon)
        return 0;
    GuestFrame f(8);                                        /* ebp, edi */
    uint32_t u = m32(unitSlot);
    m8(unitSlot) = m8(weapon + 0x358);
    if (!vcall(weapon, GUnitVS::IsAttached, 0)) {
        GuestFrame g(8);                                    /* ebx, esi */
        uint32_t point = m32(weapon + 0x304);
        if (!point) {
            GuestFrame a(4);
            a.at<uint32_t>(0) = u;
            CallFrame c;
            AddFloatingWeapon(weapon);
        } else {
            ((GPhysical *)XBOX_PTR(weapon))->m_Render.Link();
            vcall(weapon, GUnitVS::AttachMeTo, 20, {u, m32(unitSlot), point, 1, 0});
        }
    }
    uint32_t r = gcall(GWeapon_Resume, 0, {}, regs().set(EDI, weapon));
    if (uint32_t ai = m32(weapon + 0x29C))
        r = vcall(ai, GUnitVS::Wakeup, 0);
    m8(weapon + 0x520) = 0;
    return r;
}

/* Call AttachWeapon as the original does (the unit pushed): eax. */
static uint32_t CallAttachWeapon(uint32_t weapon, uint32_t u)
{
    return gcall(GUnit_AttachWeapon, 4, {u}, regs().set(EAX, weapon));
}

/* 0x0003C7C0  Every weapon goes on the unit; the upgrade weapon (or the
 * weapon it replaced) waits, floating. Returns the last AttachWeapon's eax
 * (the original ends with that call). */
uint32_t GUnit::InitWeapons()
{
    GuestFrame f(8);                                        /* esi, edi */
    CallAttachWeapon(pWeapon, guest(this));
    if (pWeapon != pUpgradeWeapon && pUpgradeWeapon) {
        {
            GuestFrame a(4);
            a.at<uint32_t>(0) = guest(this);
            CallFrame c;
            AddFloatingWeapon(pUpgradeWeapon);
        }
        gcall(GWeapon_Pause, 0, {}, regs().set(EAX, pUpgradeWeapon));
    } else if (pOldWeapon) {
        gcall(GWeapon_Pause, 0, {}, regs().set(EAX, pOldWeapon));
    }
    CallAttachWeapon(pDeathWeapon, guest(this));
    CallAttachWeapon(pRemoteWeapon, guest(this));
    CallAttachWeapon(pLeapWeapon, guest(this));
    return CallAttachWeapon(pUpgradeLeapWeapon, guest(this));
}

/* 0x00041F20  (the PS2 ProcessShieldFX; named ProcessRadiationDamageFX by
 * call-graph match) The shield effect shows the shields left in eighths of
 * the maximum (pShieldFX[0] full .. [7]), none when the shields are down or
 * the unit is terminal. */
void GUnit::ProcessShieldFX()
{
    if (MaxShields == 0.0f)
        return;
    GuestFrame f(0xC);                                      /* two locals, edi */
    float step = (float)((double)mf(0x003066A4) * MaxShields);
    f.at<float>(4) = step;
    int level;
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0) || Shields == 0.0f) {
        level = -1;
    } else {
        level = ftol((double)Shields / step);
        if (level != -1) {
            int t = 8 - level;
            f.at<int32_t>(8) = t;
            f.at<int32_t>(4) = 7;
            level = t > 7 ? 7 : t;
        }
    }
    if (level == m_ShieldLevel)
        return;
    if (m_pShieldEffect) {
        vcall(m_pShieldEffect, GUnitVS::Destroy, 0);
        m_pShieldEffect = 0;
    }
    if (level != -1) {
        m_pShieldEffect = gcall(GObject_CreateEmbedded, 8, {pShieldFX[level], guest(this)});
        vcall(m_pShieldEffect, GUnitVS::Process, 0);
    }
    m_ShieldLevel = level;
}

/* 0x00045A50  (eax: the spore's player) Another player's spore on the unit
 * gets more time, the spore made (a GAlienSpore, a child of the unit) if the
 * unit has none of that player yet. Not on its own player's units, nor on
 * units immune to spores. Returns eax as the original leaves it. */
uint32_t GUnit::AddSporeTime(int player, uint32_t base, uint32_t increment)
{
    uint32_t spore;
    {
        GuestFrame f(8);                                    /* ebx, edi */
        int p = player > 5 ? 5 : player;
        int me = (uint16_t)m_Handle;
        if (me > 5)
            me = 5;
        if (p == me)
            return (uint32_t)me;
        if (UnitStats.ImmuneToSpores)
            return (uint32_t)UnitStats.ImmuneToSpores;
        spore = m_pSpores[p];
        if (!spore) {
            spore = CreateNamed(AVPE_STR(0x00249EF8, "GAlienSpore"), guest(this));
            gcall(GObject_SetParent, 0, {}, regs().set(EAX, spore).set(EDX, guest(this)));
            m_pSpores[p] = spore;
            if (!spore)
                return 0;
        }
    }
    /* a tail jump to GAlienSpore::AddTime, whose eax is the status word of
     * its second compare over base (if it raised the spore's +0x40) or the
     * spore pointer */
    float b, inc;
    std::memcpy(&b, &base, 4);
    std::memcpy(&inc, &increment, 4);
    uint32_t hi = b > mf(spore + 0x40) ? base : spore;
    double prev44 = mf(spore + 0x44);
    gcall(GAlienSpore_AddTime, 8, {base, increment}, regs().set(ECX, spore));
    return FnstswAx(hi, inc, prev44);
}

/* 0x0003E6C0  Aim the weapon: at the target, else at the attack target (let
 * go once it is terminal), else nowhere. Returns eax as the original leaves
 * it. */
uint32_t GUnit::ProcessAiming()
{
    GuestFrame f(8);                                        /* a handle copy, esi */
    if (!pWeapon)
        return 0;
    uint32_t r = vcall(guest(this), GUnitVS::CanAim, 0);
    if (!(uint8_t)r)
        return r;
    if (!m_Mover)
        return 0;
    uint32_t target = guest(this) + offsetof(GPhysical, m_hTarget);
    if (m_hTarget.h)
        return gcall(GUnit_DoAiming, 12, {guest(this), target, 1});
    GuestFrame g(4);                                        /* edi */
    if (!m_hAttackTarget.h)
        return gcall(GUnit_DoAiming, 12, {guest(this), target, 0});
    r = gcall(GUnit_DoAiming, 12, {guest(this), guest(&m_hAttackTarget), 0});
    uint32_t h = m_hAttackTarget.h;
    g.at<uint32_t>(8) = h;
    uint32_t t = GObject_FromHandle(h);
    if (!t)
        return r;
    r = vcall(t, GUnitVS::IsTerminal, 0);
    if ((uint8_t)r)
        m_hAttackTarget.h = 0;
    return r;
}

/* 0x0003A780  An overlay was overwritten: if it was cut short (b), the aim
 * is cleared; a burst-attack overlay (type 0x12) ends the burst: the
 * targeter is told, the four overlays come off and the aim is cleared if it
 * had started, and the just-in-time weapon is put back. Returns eax as the
 * original leaves it (most paths end in a call). */
uint32_t GUnit::OverlayOverwrite(uint32_t data, bool b, uint32_t eax)
{
    GuestFrame f(4);                                        /* edi */
    if (b)
        return AimingClearEax(this);
    GuestFrame g(4);                                        /* ebx */
    if (m32(data) != 0x12)
        return eax & ~0xFFu;                                /* al: b */
    {
        GuestFrame h(4);                                    /* esi */
        NotifyTargeter(4, m_hBurstTarget);
    }
    if ((int32_t)m32(data + 0x14) >= 0) {
        for (uint32_t i = 0; i < 4; i++)
            gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, i).set(ECX, guest(this)));
        AimingClearEax(this);
    }
    return UnswapJITWeaponEax(this);
}

/* 0x0003F3B0  While burst attacks are left and the unit can attack, attack
 * its burst target each time the cooldown passes; when the target is gone
 * (or the unit has no target), or the last burst's cooldown has passed, the
 * burst ends: the targeter is told and the burst state cleared. */
void GUnit::ProcessBurstAttacks()
{
    GuestFrame f(0x14);                                     /* the time, a handle copy, ebx, ebp, edi */
    float now = g_GameTime();
    f.at<float>(0xC) = now;
    if (m_JITUses > 0 && (uint8_t)vcall(guest(this), GUnitVS::CanAttack, 0)) {
        uint32_t h = m_hBurstTarget.h;
        uint32_t target = GObject_FromHandle(h);
        f.at<uint32_t>(0x10) = h;
        if (target && (m_hTarget.h || m_hAttackTarget.h)) {
            if (!(now >= m_BurstAttackTime))
                return;
            if (!(uint8_t)gcall(GUnit_DoBurstAttack, 0, {}, regs().set(EAX, guest(this))))
                return;
            m_JITUses--;
            double cool;
            {
                CallFrame c;
                cool = GetBurstCooldown(target);
            }
            m_BurstAttackTime = (float)(cool + now);
            return;
        }
    } else {
        if (!(m_BurstAttackTime > 0.0f))
            return;
        if (!(now > m_BurstAttackTime))
            return;
    }
    NotifyTargeter(1, m_hBurstTarget);
    m_bBurstAttacking = 0;
    m_BurstAttackTime = 0.0f;
    m_JITUses = 0;
}

/* 0x000453F0  (the PS2 ProcessAuraEmission) A unit with an aura pulses it
 * every AuraCooldown: the units within AuraRadius that pass the aura's
 * filter (GSectionMgr::GetHandles) get the payload, and the source too when
 * there are any. */
void GUnit::ProcessAuraEmission()
{
    GuestFrame f(0x18);                                     /* the filter data at +0x8, the time at +4 */
    if (!(uint8_t)vcall(guest(this), GUnitVS::CanDoAura, 0))
        return;
    double now = g_GameTime();
    f.at<float>(4) = (float)now;
    if (now < m_AuraTime || now == m_AuraTime)
        return;
    GuestFrame g(0xC);                                      /* ebx, ebp, edi */
    uint32_t payload = vcall(guest(this), GUnitVS::GetAuraPayload, 0);
    uint32_t self = m_Handle;
    uint32_t filter = vcall(guest(this), GUnitVS::GetAuraFilterFlags, 0);
    g.at<uint16_t>(0x14) = (uint16_t)self;                  /* the filter data: player, flags, source, 0 */
    g.at<uint32_t>(0x18) = filter;
    g.at<uint32_t>(0x1C) = self;
    g.at<uint32_t>(0x20) = 0;
    uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
    if (!m32(0x002F6ADC))
        gcall(GSectionMgr_Create, 0, {});
    m32(0x00306690) = 0;                                    /* the static handle list, emptied */
    gcall(GSectionMgr_GetHandles, 20, {0x0030668C, pos, fbits(UnitStats.AuraRadius), AuraFilter, g.va(0x14)},
          regs().set(EDI, m32(0x002CC2F8)));
    int n = (int32_t)m32(0x00306690);
    if (n > 0)
        vcall(guest(this), GUnitVS::DoAuraOnSource, 4, {payload});
    for (int i = 0; i < n; i++) {
        int count = (int32_t)m32(0x00306690);
        uint32_t e = (i <= count - 1 && i >= 0) ? m32(0x0030668C) + 4 * i : 0x00306698;
        uint32_t h = m32(e);
        g.at<uint32_t>(0xC) = h;
        vcall(guest(this), GUnitVS::DoAuraOnTarget, 8, {GObject_FromHandle(h), payload});
    }
    m_AuraTime = (float)((double)g.at<float>(0x10) + UnitStats.AuraCooldown);
}

/* 0x00045500  Blood frenzy (cold 1 or hot 2, until m_BloodFrenzyEnd): its
 * sound repeats every 8 to 24 s when hot, and the glow of the frenzy effect
 * fades in (to 1) while the frenzy has an effect to show and out (to 0, the
 * effect then destroyed) when not, at 1 per second; the drawable shows it. */
void GUnit::ProcessBloodFrenzy()
{
    if (!UnitStats.RespondsToBloodFrenzy)
        return;
    GuestFrame f(8);                                        /* the time, a float */
    float now = g_GameTime();
    f.at<float>(0) = now;
    if (now < m_BloodFrenzyEnd) {
        if (now > m_BloodFrenzySoundTime) {
            {
                GuestFrame a(4);
                a.at<uint32_t>(0) = Sound_BloodFrenzyId;
                CallFrame c;
                PlaySound(c.va(0xC), (uint32_t)Sound_BloodFrenzyId);
            }
            if (m_BloodFrenzyMode == 2) {
                gcall(CRandom_Rand, 4, {m32(0x00206F44)});  /* 16 */
                double r = fpop();
                m_BloodFrenzySoundTime = (float)(r + mf(0x00206F40) + now);   /* + 8 */
            } else {
                m32(guest(&m_BloodFrenzySoundTime)) = 0x7F7FFFFF;             /* FLT_MAX: never */
            }
        }
    } else if (m_BloodFrenzyMode) {
        m_BloodFrenzyMode = 0;
        m_BloodFrenzySoundTime = 0.0f;
    }
    float dt = (float)(((double)now - m_BloodFrenzyLastTime) / 1.0);
    f.at<float>(4) = dt;
    int dir;
    if (!m_BloodFrenzyMode)
        dir = -1;
    else
        dir = (m_BloodFrenzyMode == 1 ? pBloodFrenzyColdFX : pBloodFrenzyHotFX) ? 1 : -1;
    if (m_p68C) {
        if (dir == 1) {
            if (m_BloodFrenzyGlow < 1.0f) {
                f.at<float>(4) = 1.0f;
                m_BloodFrenzyGlow = (float)((double)dt + m_BloodFrenzyGlow);
                if (!(1.0f > m_BloodFrenzyGlow))
                    m_BloodFrenzyGlow = f.at<float>(4);
            }
        } else if (dir == -1) {
            if (m_BloodFrenzyGlow == 0.0f) {
                vcall(m_p68C, GUnitVS::Destroy, 0);
                m_p68C = 0;
            } else {
                f.at<float>(4) = 0.0f;
                m_BloodFrenzyGlow = (float)((double)m_BloodFrenzyGlow - dt);
                if (!(0.0f < m_BloodFrenzyGlow))
                    m_BloodFrenzyGlow = f.at<float>(4);
            }
        }
    }
    mf(guest(this) + 0xC8) = m_BloodFrenzyGlow;             /* the drawable's glow (CRender +0x58) */
    m_BloodFrenzyLastTime = f.at<float>(0);
}

/* 0x00033380  GUnit::Eyeballize(char *) (edi: this, esi: the name): the
 * name as the HUD shows it, in a static buffer: with a mark (char 0x81)
 * after it when the class is a detector (its IsDetector data item) or the
 * unit sees in mode 5. Returns the buffer (0 for no name). */
uint32_t GUnit::Eyeballize(uint32_t name)
{
    GuestFrame f(4);                                        /* the data item */
    if (!name)
        return 0;
    uint32_t crc = m_pClass ? m32(m_pClass) : 0;
    f.at<uint32_t>(0) = 0;
    {
        GuestFrame g(4);                                    /* ebx; the local is now at +4 */
        gcall(GObject_GetDataItem, 8, {g.va(4), 4}, regs().set(EAX, crc).set(EBX, AVPE_STR(0x0024B638, "IsDetector")));
    }
    if (!f.at<uint32_t>(0) && !(ScanPower[5] > 0.0f)) {
        uint32_t d = 0x00309B20, s = name;
        uint8_t c;
        do {
            c = m8(s++);
            m8(d++) = c;
        } while (c);
        return 0x00309B20;
    }
    gcall(CRT_sprintf, 0, {0x00309B20, AVPE_STR(0x0024B630, "%s %c"), name, 0xFFFFFF81u});
    return 0x00309B20;
}

/* 0x0003BCF0  (the PS2 GetWaypointManager; edi: this) The waypoint manager
 * with the unit's WaypointManagerId, found among the GWaypointManagers once
 * and kept. */
uint32_t GUnit::GetWaypointManager()
{
    GuestFrame f(4);                                        /* esi */
    int32_t id = WaypointManagerId;
    if (!id)
        return 0;
    if (m_pWaypointManager)
        return m_pWaypointManager;
    uint32_t crc = NameCRC(AVPE_STR(0x00249FAC, "GWaypointManager"));
    m32(0x00289E08) = m32(0x0027CF60);                      /* iterate all objects of the class */
    m32(0x00289E04) = 0;
    m32(0x00289E00) = 4;
    if (crc != 0xFFFFFFFFu) {
        m32(0x00289E00) = 6;
        m32(0x00289DFC) = crc;
    }
    for (uint32_t o = gcall(GObject_IterNext, 0, {}); o; o = gcall(GObject_IterNext, 0, {})) {
        if ((int32_t)m32(o + 0x114) == id) {
            m_pWaypointManager = o;
            break;
        }
    }
    return m_pWaypointManager;
}

/* 0x00033220  (the PS2 DoingNothing; the unit on the stack) Idle: its AI in
 * no state or the IdleState with nothing queued, standing (animation 1, -1,
 * 0x2A or 0x33), and no command, move or waypoints pending. */
static uint32_t DoingNothing(GUnit *u)
{
    GuestFrame f(12);                                       /* ebp, esi, edi */
    uint32_t ai = u->pAI;
    uint32_t state = 0;
    if (ai && m32(ai + 0x78))
        state = m32(m32(ai + 0x78) + 0x40);
    if (state != NameCRC(AVPE_STR(0x00251C58, "IdleState")) && state)
        return 0;
    if (ai && m32(ai + 0x5C))
        return 0;
    int32_t anim = u->m_AnimId;
    if (anim != 1 && anim != -1 && anim != 0x2A && anim != 0x33)
        return 0;
    if (u->m_AC0 || u->m_468 || u->WaypointManagerId)
        return 0;
    return 1;
}

/* 0x000330E0  SendCommand's delivery (al: queue it, ebx: the unit, edi: the
 * message): queued on the unit's AI, or sent to the object it names (to:
 * after its filter) or to the unit; a message taken is noted as the unit's
 * last command (0x46C). Returns eax as the calls leave it. */
static uint32_t DeliverCommand(uint32_t eax, GUnit *u, uint32_t msg, bool to)
{
    if ((uint8_t)eax) {
        if (u->pAI)
            eax = gcall(UnitMsgQueue_Add, 4, {msg}, regs().set(EAX, u->pAI + 0x58));
        else
            eax = 0;
        return (eax & ~0xFFu) | 1;
    }
    GuestFrame f(4);                                        /* esi */
    uint32_t r;
    if (to) {
        uint32_t h = m32(msg + 4);
        uint32_t o = GObject_FromHandle(h);
        m32(f.saved + 4) = h;                               /* kept in the bool's slot */
        r = vcall(o, VS_OnFilterMessage, 4, {msg});
        if (!(uint8_t)r) {
            u->m_46C = 0;
            return r;
        }
        r = vcall(o, VS_OnReceiveMessage, 4, {msg});
    } else {
        r = vcall(guest(u), VS_OnReceiveMessage, 4, {msg});
    }
    u->m_46C = (uint8_t)r ? m32(msg) : 0;
    return r;
}


/* ---- collisions, messages, effects (second pass) ------------------------ */

enum : uint32_t {
    RTTI_GEffect            = 0x0027E78C,
    RTTI_GTrailGlyph        = 0x0027ED14,
    RTTI_GParticleSystem    = 0x0027ED30,
    RTTI_GStaticParticle    = 0x0027ECF4,
    GSoundSystem_Update     = 0x000E1960,  /* edi: SoundStatus *, eax: position; (GSoundSystem *, id) */
    GUnit_PlaySoundAtPos    = 0x00039290,  /* ecx: this, eax: SoundStatus out; (id, const CVector *): out */
    GUnit_UpdateCloakTexture = 0x00048840, /* (GUnit *) */
    GUnit_DoBleedingFX      = 0x000436A0,  /* eax: this */
    GUnit_DoFluidPoolEvery  = 0x00045D50,  /* edi: float &next, esi: this; (fill, a, b, min, max, pos) */
    GUnit_StopBleeding      = 0x00043440,  /* esi: this */
    GUnit_ReleaseEffectHandles = 0x00043750, /* eax: this */
    GUnit_StopSlashFX       = 0x00045930,  /* eax: this */
    GFOWManager_TintFOW     = 0x000EC5B0,  /* eax: position, ecx: CRender *, edx: float *;
                                              (GFOWManager *, float, CVector4 &) */
    g_ClassTable            = 0x002C9E40,  /* ZArray<ClassTypeEntry *> * */
    VS_GetBlockageFlags     = 40,          /* GAvPObject */
    VS_AI_OnCollision       = 27,          /* GObjectAI: (HGOBJECT, bool) */
    VS_Effect_Stop          = 33,          /* GTrailGlyph, GParticleSystem: (bool) */
};

static inline uint32_t SoundSystem() { return m32(0x002F6834); }


/* 0x0003AD40  A collision with another player's object counts (true) when
 * the unit leaps and that object blocks (blockage flag 2), or the unit is
 * being knocked about; else the AI decides. */
bool GUnit::OnCollision(HGOBJECT h, bool b)
{
    GuestFrame f(8);                                        /* esi, edi */
    if ((uint16_t)m_Handle != (uint16_t)h.h) {
        if (m_bLeaping) {
            uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h.h), 0, RTTI_GObject, RTTI_GAvPObject, 0});
            if (o && (vcall(o, VS_GetBlockageFlags, 0) & 2))
                return true;
        }
        if (m_60C)
            return true;
    }
    if (pAI && (uint8_t)vcall(pAI, VS_AI_OnCollision, 8, {h.h, b}))
        return true;
    return false;
}

/* 0x00039880  Which messages the unit takes now (eax: the result as the
 * original leaves it; callers test al). Movement and command messages are
 * refused while it is dying, knocked about, down, busy (0x468), bursting,
 * hugged or knocked out, leaping or in animation 0x37, except the few each
 * state allows; with an AI, an enter message (0x20048) needs a free
 * vehicle, and a unit inside something asks it (CanExit) about leaving
 * (0x49). */
uint32_t GUnit::OnFilterMessage(uint32_t msg)
{
    uint32_t self = guest(this);
    uint32_t al1 = (self & ~0xFFu) | 1, al0 = self & ~0xFFu;
    if (m32(0x002F6840))
        return al1;
    GuestFrame f(4);                                        /* esi */
    uint32_t type = m32(msg);
    switch (type) {
    case 0x4C: case 0x15: case 0x16: case 0x20017: case 0x14: case 0x11: case 0x12: case 0x18: case 0x19:
        return al1;
    }
    auto busy = [&]() -> uint32_t { return type == 0x43 || type == 0x45 || type == 0x46; };
    if (bDying)
        return type == 0x4B || type == 0x43;
    if (m_600) {
        if (m_604 == 1 && type == 0x60039)
            return al1;
        return busy();
    }
    if (m_60C)
        return busy();
    if (m_468)
        return type == 0x43;
    if (m_8A2)
        return al0;
    if (bAmHugged)
        return type == 0x43;
    if (bKnockedOut)
        return type == 0x43 || type == 0x4F || type == 0x45 || type == 0x46;
    if (m_AnimId == 0x37 || m_bLeaping)
        return busy();
    if (pAI) {
        if (type == 0x20048) {
            uint32_t h = m32(msg + 0xC);
            m32(f.saved + 4) = h;                           /* kept in the message argument's slot */
            uint32_t o = GObject_FromHandle(h);
            if (!o)
                return 0;
            if ((uint8_t)vcall(o, GUnitVS::Occupied, 8, {m_Handle, guest(&m_500)}))
                return 0;
            return 1;
        }
        uint32_t h = hEnter.h;
        m32(f.saved + 4) = h;
        if (uint32_t o = GObject_FromHandle(h)) {
            if (type != 0x49)
                return al0;
            m32(f.saved + 4) = m_Handle;                    /* a tail jump: CanExit(this unit) */
            return vcall(o, GUnitVS::CanExit, 4, {m_Handle});
        }
    }
    uint32_t r = vcall(self, GUnitVS::IsAttached, 0);
    if (!r)
        return 1;
    if (m32(msg) == 0x7D)
        return r & ~0xFFu;
    return (r & ~0xFFu) | 1;
}

/* 0x00045930  (the PS2 StopSlashFX) Slash trails and particle systems are
 * told to stop (and fade); any other slash effect is destroyed. Returns eax
 * as the last slot leaves it. */
uint32_t GUnit::StopSlashFX()
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t eax = 0;
    for (int i = 0; i < 4; i++) {
        uint32_t e = m_pSlashEffects[i];
        eax = e;
        if (!e)
            continue;
        if (uint32_t t = gcall(RTDynamicCast, 0, {e, 0, RTTI_GEffect, RTTI_GTrailGlyph, 0}))
            eax = vcall(t, VS_Effect_Stop, 4, {1});
        else if (uint32_t p = gcall(RTDynamicCast, 0, {m_pSlashEffects[i], 0, RTTI_GEffect, RTTI_GParticleSystem, 0}))
            eax = vcall(p, VS_Effect_Stop, 4, {1});
        else {
            eax = vcall(m_pSlashEffects[i], GUnitVS::Destroy, 0);
            m_pSlashEffects[i] = 0;
        }
    }
    return eax;
}

/* GObject::Create(CEmbeddedFillData *, parent), as inlined: the class named
 * by the fill data's CRC (+4) is looked up in the class table and made with
 * the fill data's editable data (+0xC); the effect gets the fill's +8 at
 * its +0x1C (also when no object was made, as written). */
static uint32_t CreateFromFill(uint32_t fill, uint32_t parent)
{
    uint32_t data = m32(fill + 0xC), crc = m32(fill + 4);
    auto *tbl = (ZArray<uint32_t, 0, 0> *)XBOX_PTR(m32(g_ClassTable));
    int last = tbl->m_Count - 1;
    uint32_t obj = 0;
    for (int i = 0;; i++) {
        uint32_t *e = (i <= last && i >= 0) ? &tbl->Data()[i] : &tbl->m_Default;
        uint32_t cls = *e;
        if (!cls)
            break;
        if (m32(cls) == crc) {
            obj = gcall(m32(cls + 0x10), 12, {0, data, 0}, regs().set(ECX, parent).set(EDX, cls));
            break;
        }
    }
    m32(obj + 0x1C) = m32(fill + 8);
    return obj;
}

/* 0x00045770  (this on the stack; InitSlashFX: name ours) The four slash
 * effects are made from pSlashFX and stopped at once (StopSlashFX: they
 * show only while slashing). Returns StopSlashFX's eax. */
uint32_t GUnit::InitSlashFX()
{
    GuestFrame f(0x1C);                                     /* three locals, ebx, ebp, esi, edi */
    for (int i = 0; i < 4; i++) {
        f.at<uint32_t>(0x10) = guest(&pSlashFX[i]);
        f.at<uint32_t>(0x14) = 4 - i;
        if (pSlashFX[i]) {
            f.at<int32_t>(0x18) = ((ZArray<uint32_t, 0, 0> *)XBOX_PTR(m32(g_ClassTable)))->m_Count - 1;
            m_pSlashEffects[i] = CreateFromFill(pSlashFX[i], guest(this));
        }
    }
    return gcall(GUnit_StopSlashFX, 0, {}, regs().set(EAX, guest(this)));
}

/* 0x00048680  Cloak state each frame (dt since m_D60, never negative): the
 * concussion and m_C24 effects wear off, three shimmer phases advance
 * (wrapping at 8 pi), and while cloaked a timer (m_C14) refreshes the cloak
 * texture every half second; the cloak changes the unit's scan defenses
 * and CloakPhase moves towards 1 (cloaked) or 0. Sums are compared before
 * they are rounded to float. */
void GUnit::ProcessCloak()
{
    GuestFrame f(0xC);                                      /* two locals, esi */
    double d = (double)g_GameTime() - m_D60;
    float dt = (float)d;
    f.at<float>(4) = dt;
    if (d < 0.0) {
        dt = 0.0f;
        f.at<float>(4) = 0.0f;
    }
    const double wrap = mf(0x0025205C);                     /* 8 pi */
    m_ConcussionFX = (float)((double)m_ConcussionFX - (double)dt * mf(0x00251F2C));   /* 3 */
    m_C24 = (float)((double)m_C24 - dt);
    m_BE0 = (float)((double)dt * mf(0x00251F5C) + m_BE0);  /* 0.1 */
    double p4 = (double)dt * mf(0x00252060) + m_BE4;        /* 2.5 */
    m_BE4 = (float)p4;
    float p8 = (float)((double)dt + dt + m_BE8);
    f.at<float>(8) = p8;
    m_BE8 = p8;
    if (p4 > wrap)
        m_BE4 = (float)(p4 - wrap);
    if (p8 > wrap)
        m_BE8 = (float)((double)p8 - wrap);
    uint32_t def0, def2;
    if (bCloaked) {
        double t = (double)m_C14 - dt;
        m_C14 = (float)t;
        if (t < 0.0 || t == 0.0) {
            m_C14 = (float)(t + 0.5);
            gcall(GUnit_UpdateCloakTexture, 4, {guest(this)});
        }
        def0 = m32(0x00206F7C);                             /* 2 */
        def2 = m32(0x00206F84);                             /* 1 */
    } else {
        def0 = m32(0x00206F78);                             /* 0 */
        def2 = m32(0x00206F7C);                             /* 2 */
        m_C14 = 0.0f;
    }
    m32(guest(&ScanDefense[0])) = def0;
    m32(guest(&ScanDefense[1])) = m32(0x00206F7C);
    m32(guest(&ScanDefense[2])) = def2;
    if (bCloaked) {
        double p = (double)dt + CloakPhase;
        CloakPhase = (float)p;
        if (p > 1.0)
            CloakPhase = 1.0f;
    } else {
        double p = (double)CloakPhase - dt;
        CloakPhase = (float)p;
        if (p < 0.0)
            CloakPhase = 0.0f;
    }
}

/* 0x00048840  (the PS2 FillCloakTextures; this on the stack) The texture
 * under the unit (its location's grid cell) joins the last four; the cloak
 * shows the most frequent of them. */
void GUnit::UpdateCloakTexture()
{
    GuestFrame f(0x20);                                     /* the best slot, the position, ebx, ebp, esi, edi */
    for (int i = 3; i > 0; i--)
        m_CloakTextures[i] = m_CloakTextures[i - 1];
    uint32_t loc = Locator.pLocation;
    f.at<CVector>(0x14) = Locator.Position;
    uint32_t tex = 0;
    if (loc) {
        uint32_t grid = m32(loc);
        int x = ftol(((double)f.at<float>(0x14) - mf(grid + 0x10)) * mf(grid + 0x28));
        int y = ftol(((double)f.at<float>(0x18) - mf(grid + 0x14)) * mf(grid + 0x28));
        uint32_t cell = 0;
        uint32_t w = m16(grid + 0x1C);
        if (x >= 0 && x < (int)w && y >= 0 && y < (int)m16(grid + 0x1E))
            cell = ((uint32_t)y * w + x) * m16(grid + 0x20) + m32(grid + 0x38);
        uint32_t t = m32(cell + 4);
        if (m32(cell + 8))
            t = m32(cell + 8);
        tex = m32(grid + 0x44) + (t & 0xFFF) * 12;
    }
    m_CloakTextures[0] = tex;
    int best = 0, bestN = 0;
    f.at<int32_t>(0x10) = 0;
    for (int i = 0; i < 4; i++) {
        uint32_t v = m_CloakTextures[i];
        if (!v)
            continue;
        int n = 0;
        for (int j = 0; j < 4; j++)
            if (m_CloakTextures[j] == v)
                n++;
        if (n > bestN) {
            bestN = n;
            best = i;
            f.at<int32_t>(0x10) = i;
        }
    }
    m_CloakTexture = m_CloakTextures[best];
}

/* 0x000436A0  A pool of blood every so often: large ones while the unit
 * stands, small ones while it moves. Returns DoFluidPool's eax. */
uint32_t GUnit::DoBleedingFX()
{
    GuestFrame f(4);                                        /* esi */
    if (!m_Mover)
        return guest(this);                                 /* eax: this, as loaded */
    GuestFrame g(4);                                        /* edi */
    bool stationary = (uint8_t)vcall(m_Mover, VS_CMover_Stationary, 0);
    bool virulent = (uint8_t)vcall(guest(this), GUnitVS::IsVirulent, 0);
    if (stationary)
        return gcall(GUnit_DoFluidPoolEvery, 24,
                     {virulent ? pVirulentBloodFXLargePool : pBloodFXLargePool, m32(0x00206F04), m32(0x00206F08),
                      m32(0x00206EF4), m32(0x00206EF8), 0},      /* 0.5, 0.75; every 1 to 2 s */
                     regs().set(EDI, guest(&m_NextLargePool)).set(ESI, guest(this)));
    return gcall(GUnit_DoFluidPoolEvery, 24,
                 {virulent ? pVirulentBloodFXSmallPool : pBloodFXSmallPool, m32(0x00206F0C), m32(0x00206F10),
                  m32(0x00206EFC), m32(0x00206F00), 0},          /* 0.25, 0.5; every 0.5 to 1 s */
                 regs().set(EDI, guest(&m_NextSmallPool)).set(ESI, guest(this)));
}

/* 0x000434F0  (the PS2 ProcessBleeding; named ProcessRadBurnPulse by
 * call-graph match) When the bleeding stops, its effects fade for a second
 * (m_7D0..m_7DC). A dead unit that bled is tinted into the fog of war and,
 * once fogged, stops bleeding for good; a live one groans now and then and
 * leaves blood. The frame is 16-byte aligned. */
void GUnit::ProcessBleeding()
{
    uint32_t E = g_esp;
    uint32_t A = ((E - 4) & ~0xFu) - 0x28;
    GuestFrame f(E - (A - 8));                              /* ebp, the aligned locals, ebx, esi */
    float now;
    f.at<uint32_t>(0xC) = m_hBleeding.h;
    bool bleeding = GObject_FromHandle(m_hBleeding.h) != 0;
    if (m_bWasBleeding && !bleeding) {
        m_hBleeding.h = 0;
        m_BleedFadeTime = (float)((double)g_GameTime() + 1.0);
    }
    now = g_GameTime();
    m_bWasBleeding = bleeding;
    f.at<float>(0xC) = now;
    if (m_BleedFadeTime != 0.0f) {
        if (now > m_BleedFadeTime) {
            gcall(GUnit_ReleaseEffectHandles, 0, {}, regs().set(EAX, guest(this)));
            m_BleedFadeTime = 0.0f;
        } else {
            m_7D0[0] = m_7D0[1] = m_7D0[2] = 1.0f;
            m_7DC = (float)(((double)m_BleedFadeTime - now) / 1.0);
        }
    }
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0)) {
        if (!bleeding || !m32(0x002F67F8))
            return;
        uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
        f.at<CVector>(0x14) = *(CVector *)XBOX_PTR(pos);    /* the position at +0x14, the tint (CVector4) at +0x20 */
        gcall(GFOWManager_TintFOW, 12, {m32(0x002F67F8), 0x40000000, f.va(0x20)},
              regs().set(EAX, f.va(0x14)).set(ECX, guest(&m_Render)).set(EDX, 0));
        if (!(f.at<float>(0x2C) == 0.0f))                  /* the tint's w: fogged over at 0 */
            return;
        gcall(GUnit_StopBleeding, 0, {}, regs().set(ESI, guest(this)));
        gcall(GUnit_ReleaseEffectHandles, 0, {}, regs().set(EAX, guest(this)));
        m_BleedFadeTime = 0.0f;
        return;
    }
    if (!bleeding)
        return;
    if (now > m_BleedGroanTime) {
        gcall(GUnit_PlaySoundAt, 4, {(uint32_t)Sound_BleedingGroanId}, regs().set(ECX, guest(this)).set(EAX, f.va(0x10)));
        m_BleedGroanTime = (float)((double)mf(0x00206F24) + f.at<float>(0xC));      /* 10 */
        gcall(CRandom_Rand, 4, {m32(0x00206F28)});                                   /* 5 */
        m_BleedGroanTime = (float)(fpop() + m_BleedGroanTime);
    }
    gcall(GUnit_DoBleedingFX, 0, {}, regs().set(EAX, guest(this)));
}

/* 0x00043E00  (the PS2 ProcessRadiationDamageFX; named ProcessAuroraTokens
 * by call-graph match) While irradiated (and not fading out, m_2E0) the
 * unit wears the irradiated effects (dropped if they have no attach point)
 * and its sound; when no longer, they go. Returns eax as the original leaves
 * it (some paths end in a sound call). */
uint32_t GUnit::ProcessRadiationDamageFX()
{
    GuestFrame f(0x1C);                                     /* the sound status, a position, ebx, esi, edi */
    bool irradiated = m_RadiationDamage > 0.0f && !(m_2E0 > 0.0f);
    bool any = m_pIrradiatedEffects[0] || m_pIrradiatedEffects[1];
    if (!any) {
        if (!irradiated)
            return 2;
        for (int k = 0; k < 2; k++) {
            if (m_pIrradiatedEffects[k] || !pIrradiatedFX[k])
                continue;
            uint32_t e = gcall(GObject_CreateEmbedded, 8, {pIrradiatedFX[k], guest(this)});
            m_pIrradiatedEffects[k] = e;
            uint32_t p = gcall(RTDynamicCast, 0, {e, 0, RTTI_GEffect, RTTI_GStaticParticle, 0});
            if (!p)
                continue;
            vcall(guest(this), GUnitVS::GetAttachPosCRC, 8, {f.va(0x10), m32(p + 0x130)});
            const CVector &z = *(const CVector *)XBOX_PTR(0x00206A88);
            CVector &v = f.at<CVector>(0x10);
            if (v.x == z.x && v.y == z.y && v.z == z.z)
                m_pIrradiatedEffects[k] = 0;                /* no attach point: dropped (not destroyed) */
        }
        uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
        if (!(uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {1})) {
            m_IrradiatedSound = 0;
            return 0;
        }
        gcall(GSoundSystem_Play, 8, {SoundSystem(), pos}, regs().set(ECX, Sound_IrradiatedId).set(ESI, f.va(0xC)));
        m_IrradiatedSound = f.at<uint32_t>(0xC);
        return m_IrradiatedSound;
    }
    uint32_t eax = gcall(GUnit_DoBleedingFX, 0, {}, regs().set(EAX, guest(this)));
    if (irradiated) {
        double now = g_GameTime();
        if (!(now > m_55C))
            return FnstswAx(eax, now, m_55C);
        uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
        return gcall(GSoundSystem_Update, 8, {SoundSystem(), (uint32_t)Sound_IrradiatedId},
                     regs().set(EAX, pos).set(EDI, guest(&m_IrradiatedSound)));
    }
    for (int k = 0; k < 2; k++) {
        if (m_pIrradiatedEffects[k]) {
            vcall(m_pIrradiatedEffects[k], GUnitVS::Destroy, 0);
            m_pIrradiatedEffects[k] = 0;
        }
    }
    return gcall(GSoundSystem_Stop, 4, {SoundSystem()}, regs().set(EDX, guest(&m_IrradiatedSound)));
}

/* 0x00043FC0  (the PS2 ProcessRadBurnPulse; named ProcessRadBurnReception by
 * call-graph match; this on the stack) While the rad burn effect lives, a
 * pulse every RadBurnPulseCooldown irradiates the units around (not the
 * burner's own or its allies', nor the immune; more for units burning
 * already) and the unit itself. The handles are kept in this's argument
 * slot. */
void GUnit::ProcessRadBurnPulse()
{
    GuestFrame f(0x18);                                     /* the filter data, ebx, esi */
    uint32_t slot = f.saved + 4;
    m32(slot) = m_hRadBurnFX.h;
    if (!GObject_FromHandle(m_hRadBurnFX.h))
        return;
    double now = g_GameTime();
    if (now < m_RadBurnPulseTime)
        return;
    m_RadBurnPulseTime = (float)(now + UnitStats.RadBurnPulseCooldown);
    if (!m32(0x002F6ADC))
        gcall(GSectionMgr_Create, 0, {});
    GuestFrame g(8);                                        /* ebp, edi */
    m32(0x00306690) = 0;
    uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
    g.at<uint16_t>(0x10) = (uint16_t)m_Handle;              /* the filter data: player, flags, source, 0 */
    g.at<uint32_t>(0x14) = 0x000E001C;
    g.at<uint32_t>(0x18) = m_Handle;
    g.at<uint32_t>(0x1C) = 0;
    gcall(GSectionMgr_GetHandles, 20, {0x0030668C, pos, fbits(UnitStats.RadBurnPulseRadius), AuraFilter, g.va(0x10)},
          regs().set(EDI, m32(0x002CC2F8)));
    int n = (int32_t)m32(0x00306690);
    for (int i = 0; i < n; i++) {
        int count = (int32_t)m32(0x00306690);
        uint32_t e = (i <= count - 1 && i >= 0) ? m32(0x0030668C) + 4 * i : 0x00306698;
        uint32_t h = m32(e);
        m32(slot) = h;
        GUnit *o = unit(GObject_FromHandle(h));
        if ((uint16_t)h == (uint32_t)m_RadBurnPlayer)
            continue;
        if ((uint8_t)vcall(guest(o), GUnitVS::IsAlly, 4, {(uint32_t)m_RadBurnPlayer}))
            continue;
        if (o->UnitStats.ImmuneToRadiation)
            continue;
        m32(slot) = o->m_hRadBurnFX.h;
        float inc = GObject_FromHandle(o->m_hRadBurnFX.h) ? UnitStats.RadBurnPulseDirtyIncrement
                                                            : UnitStats.RadBurnPulseTargIncrement;
        o->m_PendingRadiation = (float)((double)inc + o->m_PendingRadiation);
    }
    if (!UnitStats.ImmuneToRadiation)
        m_RadiationDamage = (float)((double)UnitStats.RadBurnPulseSrcIncrement + m_RadiationDamage);
}

/* 0x000441B0  (the PS2 ProcessSizzlingSounds; this on the stack) A burning
 * unit sizzles (Sound_BurningId, or Sound_AcidBurningId for acid) and,
 * while the sizzle lasts and it lives, screams (Sound_ScreamingId); each
 * sound is started, kept up to date at the unit's position or stopped as
 * that changes. Returns eax as the original leaves it. */
uint32_t GUnit::ProcessSizzlingSounds()
{
    GuestFrame f(0x28);                                     /* locals, ebx, ebp, esi, edi */
    uint32_t slot = f.saved + 4;                            /* this's argument slot, reused */
    uint32_t snd = 0;
    if ((uint8_t)gcall(GUnit_IsBurning, 0, {}, regs().set(EAX, guest(this)))) {
        snd = (uint32_t)Sound_BurningId;
    } else {
        m32(slot) = m_hAcidBurnFX.h;
        if (GObject_FromHandle(m_hAcidBurnFX.h))
            snd = (uint32_t)Sound_AcidBurningId;
    }
    uint32_t scream = (uint32_t)Sound_ScreamingId;
    bool hasSnd = snd != 0, hasScream = scream != 0;
    m8(slot) = hasSnd;
    f.at<uint8_t>(0x13) = hasScream;
    if (hasSnd || hasScream)
        f.at<CVector>(0x1C) = *(CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetPos, 0));
    float now = g_GameTime();
    f.at<float>(0x14) = now;
    if (hasScream) {
        if (!m_SizzleSoundId) {
            if (snd) {
                uint32_t out = gcall(GUnit_PlaySoundAtPos, 8, {(uint32_t)Sound_ScreamingId, f.va(0x1C)},
                                     regs().set(ECX, guest(this)).set(EAX, f.va(0x18)));
                m_ScreamSound = m32(out);
            }
        } else if (snd && !(uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0)) {
            if (now > m_55C)
                gcall(GSoundSystem_Update, 8, {SoundSystem(), (uint32_t)Sound_ScreamingId},
                      regs().set(EAX, f.va(0x1C)).set(EDI, guest(&m_ScreamSound)));
        } else {
            gcall(GSoundSystem_Stop, 4, {SoundSystem()}, regs().set(EDX, guest(&m_ScreamSound)));
        }
    }
    uint32_t cur = m_SizzleSoundId;
    if (snd == cur) {
        uint32_t eax = (cur & ~0xFFu) | m8(slot);
        if (!m8(slot))
            return eax;
        if (!(now > m_55C))
            return FnstswAx(eax, now, m_55C);
        return gcall(GSoundSystem_Update, 8, {SoundSystem(), snd},
                     regs().set(EAX, f.va(0x1C)).set(EDI, guest(&m_SizzleSound)));
    }
    uint32_t eax = cur;
    if (cur)
        eax = gcall(GSoundSystem_Stop, 4, {SoundSystem()}, regs().set(EDX, guest(&m_SizzleSound)));
    if (!m8(slot)) {
        m_SizzleSoundId = snd;
        return eax & ~0xFFu;
    }
    if (!(uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {1})) {
        m_SizzleSound = 0;
        m_SizzleSoundId = snd;
        return 0;
    }
    gcall(GSoundSystem_Play, 8, {SoundSystem(), f.va(0x1C)}, regs().set(ECX, snd).set(ESI, slot));
    uint32_t status = m32(slot);
    m_SizzleSoundId = snd;
    m_SizzleSound = status;
    return status;
}


/* ---- occupants, weapons, positions (second pass) ------------------------ */

enum : uint32_t {
    GPhysical_GetCenterPos  = 0x000D89E0,  /* esi: this, edi: CVector & */
    CRenderer_GetHeightData = 0x000DB250,  /* (CRenderer *, CVector) by value: st(0) */
    CRT_fmod                = 0x00151FB2,  /* fmod(st(1), st(0)): st(0) */
    GUnit_CorrectPosForMovement = 0x0003CBF0, /* eax: this, esi: CVector & */
    GUnit_DetachWeaponVA    = 0x0003CA20,
    VS_KeepsHealth          = 125,         /* health never drops below 1 (GUnit: false, folded) */
};

/* fmod as the CRT's x87 helper computes it. */
static double CRTfmod(double a, double b)
{
    fpush(a);
    fpush(b);
    gcall(CRT_fmod, 0, {});
    return fpop();
}

/* 0x0003C020  h moves in: it remembers this unit as what it entered and is
 * hidden (its drawable told, slot 1, if it was shown). */
bool GUnit::SetOccupant(HGOBJECT h)
{
    GuestFrame f(8);                                        /* esi, edi */
    GPhysical *o = (GPhysical *)XBOX_PTR(GObject_FromHandle(h.h));
    ((GAvPObject *)o)->hEnter.h = m_Handle;
    uint8_t shown = o->m_bShown;
    o->m_65 = 0;
    if (shown) {
        uint8_t vis = o->m_64;
        o->m_bShown = 0;
        if (vis) {
            if (o->m_pEC)
                vcall(o->m_pEC, 1, 0);
            o->m_64 = 0;
        }
    }
    hOccupant = h;
    return true;
}

/* SetOccupant with eax as the original leaves it: al true over h when h
 * was shown and visible (it is reloaded), else over this unit's handle. */
static uint32_t SetOccupantEax(GUnit *u, HGOBJECT h)
{
    const uint32_t o = GObject_FromHandle(h.h);
    const uint32_t eax = (m8(o + 0x66) && m8(o + 0x64)) ? h.h : u->m_Handle;
    u->SetOccupant(h);
    return (eax & ~0xFFu) | 1;
}

/* 0x0003C0A0  h gets out here: its exit sound plays (if player 1 sees this
 * unit), it is put at this unit's position and plays animation 0x1E.
 * Returns ApplyAnim's eax (a tail call). The sound's status lands in h's
 * argument slot. */
uint32_t GUnit::SetExit(HGOBJECT h, uint32_t slot)
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    GUnit *o = unit(GObject_FromHandle(h.h));
    if (o->Sound_ExitId) {
        GuestFrame g(4);                                    /* ebp */
        uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
        uint32_t id = (uint32_t)o->Sound_ExitId;
        if ((uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {1}))
            gcall(GSoundSystem_Play, 8, {SoundSystem(), pos}, regs().set(ECX, id).set(ESI, slot));
    }
    uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
    vcall(guest(o), GUnitVS::SetPos, 4, {pos});
    return gcall(GAnimatable_ApplyAnimId, 20, {0x1E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(o)));
}

/* 0x0003CA20  GUnit::DetachWeapon(GWeapon *) (esi: the weapon; the unit
 * argument is unused): an attached weapon comes off, goes nowhere and stops
 * being drawn (its drawable follows the weapon's own position again); then
 * it pauses. Returns eax (GWeapon::Pause's, or the caller's for none). */
static uint32_t DetachWeapon(uint32_t weapon, uint32_t eax)
{
    if (!weapon)
        return eax;
    if (vcall(weapon, GUnitVS::IsAttached, 0)) {
        GuestFrame f(8);                                    /* ebx, edi */
        vcall(weapon, GUnitVS::DetachMe, 8, {0, 1});
        vcall(weapon, GUnitVS::SetPos, 4, {guest(&NowhereVector_())});
        CRender &r = ((GPhysical *)XBOX_PTR(weapon))->m_Render;
        r.Unlink();
        uint32_t rot = vcall(weapon, GUnitVS::GetRot, 0);
        uint32_t pos = vcall(weapon, GUnitVS::GetPos, 0);
        r.m_pRot = rot;
        r.m_pPos = pos;
        r.m_18 = 0;
        r.m_pData = 0;
    }
    return gcall(GWeapon_Pause, 0, {}, regs().set(EAX, weapon));
}

static uint32_t CallDetachWeapon(uint32_t weapon, uint32_t u, uint32_t eax)
{
    return gcall(GUnit_DetachWeaponVA, 4, {u}, regs().set(ESI, weapon).set(EAX, eax));
}

/* 0x0003C840  Every weapon comes off (the just-in-time one swapped back
 * first). Returns the last DetachWeapon's eax. */
uint32_t GUnit::SuspendWeapons(bool b)
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t eax = pJITWeaponReplacement;
    if (eax) {
        pJITWeaponReplacement = pWeapon;
        pWeapon = eax;
    }
    uint32_t self = guest(this);
    eax = CallDetachWeapon(pWeapon, self, eax);
    eax = CallDetachWeapon(pJITWeaponReplacement, self, eax);
    eax = CallDetachWeapon(pUpgradeWeapon, self, eax);
    eax = CallDetachWeapon(pDeathWeapon, self, eax);
    eax = CallDetachWeapon(pRemoteWeapon, self, eax);
    eax = CallDetachWeapon(pLeapWeapon, self, eax);
    return CallDetachWeapon(pUpgradeLeapWeapon, self, eax);
}

/* 0x0003C8C0  Every weapon goes back on (the just-in-time one swapped back
 * first; the upgrade weapon floats). Returns the last AttachWeapon's eax. */
uint32_t GUnit::ResumeWeapons()
{
    GuestFrame f(8);                                        /* esi, edi */
    if (uint32_t jit = pJITWeaponReplacement) {
        pJITWeaponReplacement = pWeapon;
        pWeapon = jit;
    }
    CallAttachWeapon(pWeapon, guest(this));
    if (pWeapon != pUpgradeWeapon && pUpgradeWeapon) {
        GuestFrame a(4);
        a.at<uint32_t>(0) = guest(this);
        CallFrame c;
        AddFloatingWeapon(pUpgradeWeapon);
    }
    CallAttachWeapon(pDeathWeapon, guest(this));
    CallAttachWeapon(pRemoteWeapon, guest(this));
    CallAttachWeapon(pLeapWeapon, guest(this));
    return CallAttachWeapon(pUpgradeLeapWeapon, guest(this));
}

/* 0x0003CB70  The unit's rotation turned by the aim (pitch less
 * m_AimDeflectV, yaw plus m_AimDeflectH), both wrapped into [0, 2 pi). */
void GUnit::GetAttackRotation(CVector &r)
{
    GuestFrame f(8);                                        /* esi, edi */
    r = *(CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetRot, 0));
    const double twoPi = mf(0x002070CC);
    double a = CRTfmod((double)r.x - m_AimDeflectV, twoPi);
    if (a < 0.0)
        a += twoPi;
    r.x = (float)a;
    a = CRTfmod((double)m_AimDeflectH + r.z, twoPi);
    if (a < 0.0)
        a += twoPi;
    r.z = (float)a;
}

/* The heading terms of CorrectPosForMovement, run as the original's x87
 * sequence (fsin and fcos keep 64 bits; the products round to 53): sin(rz)
 * cos(rx) (left at 53 bits), and -cos(rz) cos(rx), -sin(rx) as floats. */
static void HeadingTerms(float rx, float rz, long double &a, float &y, float &z)
{
    uint16_t old, cw = 0x023F;
    long double r;
    __asm__ volatile(
        "fnstcw %[old]\n\tfldcw %[cw]\n\t"
        "flds %[rx]\n\tfcos\n\t"
        "flds %[rz]\n\tfsin\n\t"
        "fmul %%st(1), %%st\n\t"
        "flds %[rz]\n\tfcos\n\t"
        "fmul %%st(2), %%st\n\t"
        "fchs\n\tfstps %[y]\n\t"
        "flds %[rx]\n\tfsin\n\tfchs\n\tfstps %[z]\n\t"
        "fstp %%st(1)\n\t"
        "fldcw %[old]"
        : "=t"(r), [y] "=m"(y), [z] "=m"(z), [old] "=m"(old)
        : [cw] "m"(cw), [rx] "m"(rx), [rz] "m"(rz));
    a = r;
}

/* 0x0003CBF0  (eax: this, esi: the position) A moving unit's position is
 * moved on by the time since its last process along its heading, at the
 * mover's speed (+0x6C), and kept at its height above the ground. Returns
 * eax as the original leaves it. */
uint32_t GUnit::CorrectPosForMovement(CVector &p)
{
    GuestFrame f(0x18);                                     /* three locals, ebx, edi */
    if (!m_Mover)
        return guest(this);
    uint32_t r = vcall(m_Mover, VS_CMover_Stationary, 0);
    if ((uint8_t)r)
        return r;
    const CVector &rot = *(CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetRot, 0));
    long double ax;
    HeadingTerms(rot.x, rot.z, ax, f.at<float>(0x10), f.at<float>(0x14));
    double t = ((double)g_GameTime() - m_D60) * mf(m_Mover + 0x6C);
    f.at<float>(8) = (float)t;
    double dy = (double)f.at<float>(8) * f.at<float>(0x10);
    f.at<float>(0x14) = (float)((double)f.at<float>(8) * f.at<float>(0x14));
    p.x = (float)(t * (double)ax + p.x);
    p.y = (float)(dy + p.y);
    p.z = (float)((double)f.at<float>(0x14) + p.z);
    const CVector &pos = *(CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetPos, 0));
    uint32_t world = m32(0x002F6880);
    CVector q = p;
    gcall(CRenderer_GetHeightData, 16, {world, fbits(q.x), fbits(q.y), fbits(q.z)});
    f.at<float>(8) = (float)fpop();
    q = pos;
    r = gcall(CRenderer_GetHeightData, 16, {world, fbits(q.x), fbits(q.y), fbits(q.z)});
    double h = fpop();
    p.z = (float)(((double)f.at<float>(8) - h) + p.z);
    return r;
}

/* Where the attach point named crc is (GetAttachPosCRC), or the unit's
 * centre when it has none; then corrected for movement (a tail call: its
 * eax). The point lands in a local at frame offset `local`. */
static uint32_t AttachOrCenterPos(GUnit *u, uint32_t crc, CVector &out, GuestFrame &f, uint32_t local)
{
    uint32_t p = vcall(guest(u), GUnitVS::GetAttachPosCRC, 8, {f.va(local), crc});
    out = *(CVector *)XBOX_PTR(p);
    const CVector &z = *(const CVector *)XBOX_PTR(0x00206A88);
    if (out.x == z.x && out.y == z.y && out.z == z.z)
        gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, guest(u)).set(EDI, guest(&out)));
    return gcall(GUnit_CorrectPosForMovement, 0, {}, regs().set(EAX, guest(u)).set(ESI, guest(&out)));
}

/* 0x0003CCE0  A target point on the unit: point idx of three (picked at
 * random when -1), or the centre for idx 3 and up or a missing point. */
uint32_t GUnit::GetTargetPos(int32_t &idx, CVector &out)
{
    GuestFrame f(0x18);                                     /* a CVector, ebx, esi, edi */
    if (idx == -1) {
        uint32_t s = m32(0x002CC284) + 0x30003;             /* CRandom, inline */
        m32(0x002CC284) = s;
        uint32_t v = m32(0x002CC280) + m32(0x0026AFA0 + 4 * ((s >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (s & 0xFF));
        m32(0x002CC280) = v;
        idx = (int32_t)(v % 3);
    }
    if (idx >= 3) {
        gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, guest(this)).set(EDI, guest(&out)));
        return gcall(GUnit_CorrectPosForMovement, 0, {}, regs().set(EAX, guest(this)).set(ESI, guest(&out)));
    }
    return AttachOrCenterPos(this, m32(0x00306704 + 4 * idx), out, f, 0xC);
}

/* 0x0003CDB0  The head: the attach point "head" (its CRC at 0x306688), or
 * the centre. */
uint32_t GUnit::GetHeadPos(CVector &out)
{
    GuestFrame f(0x18);                                     /* a CVector, ebx, esi, edi */
    return AttachOrCenterPos(this, m32(0x00306688), out, f, 0xC);
}

/* 0x0003CF80  A unit can be hunted by h (stalked unseen) when it is a live,
 * free, visible unit outside h's visual range. */
bool GUnit::CanBeHunted(HGOBJECT h, uint32_t slot)
{
    GuestFrame f(4);                                        /* edi */
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0) || bAmHugged || m_8A2)
        return false;
    if (vcall(guest(this), GUnitVS::IsAttached, 0) || !m_64)
        return false;
    GuestFrame g(4);                                        /* esi */
    uint32_t o = GObject_FromHandle(h.h);
    vcall(o, GUnitVS::VisualRadius, 4, {0});
    mf(slot) = (float)fpop();                               /* kept in h's argument slot */
    uint32_t r = gcall(GPhysical_IsInRangeWithFatness, 8, {o, m32(slot)},
                       regs().set(EDI, guest(this)).set(EAX, 0).set(ESI, 0));
    return !(uint8_t)r;
}

/* 0x0003D350  A force beats the knockaround toughness of a free, live unit
 * that is not already knocked about or down and has a mover; a mobile
 * knockback (1) not while the AI is in the state at 0x306684 nor while the
 * last command was 0x60039. */
bool GUnit::CanBeKnockedBack(int force, int mobility)
{
    GuestFrame f(4);                                        /* esi */
    if (UnitStats.KnockaroundToughness >= force)
        return false;
    if (m_600 || bAmHugged || m_8A2)
        return false;
    if ((uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0))
        return false;
    if (m_60C == 1 || m_60C == 2 || !m_Mover)
        return false;
    if (mobility == 1) {
        if (GetCurrentState() == m32(0x00306684))
            return false;
        if (m_46C == 0x60039)
            return false;
    }
    return true;
}

/* 0x0003F610  Attack the burst target with the weapon (at no particular
 * position). Returns eax (al: attacked). */
uint32_t GUnit::Attack()
{
    GuestFrame f(0x1C);                                     /* the attack data at +4, esi */
    if (!pWeapon)
        return 0;
    uint32_t r = vcall(guest(this), GUnitVS::CanAttack, 0, {}, regs().set(EAX, m32(guest(this))));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    uint32_t *d = &f.at<uint32_t>(4);
    d[0] = m_hBurstTarget.h;
    std::memcpy(&d[1], &NowhereVector_(), 12);
    d[4] = 0;
    d[5] = 0;
    /* eax (the data) and edx (the vtable) as the original leaves them:
     * a weapon that keeps eax hands the data's address back */
    r = vcall(pWeapon, VS_GWeapon_AttackRemote, 4, {f.va(4)}, regs().set(EAX, f.va(4)).set(EDX, m32(pWeapon)));
    return (r & ~0xFFu) | 1;
}

/* 0x00041A00  The first burn effect that lives (flame, rad, inferno) is
 * told to finish (+0x84 cleared, its slot 34; a tail jump). */
void GUnit::TerminateBurnFX()
{
    HGOBJECT *burns[3] = {&m_hFlameBurnFX, &m_hRadBurnFX, &m_hInfernoBurnFX};
    uint32_t fx = 0;
    {
        GuestFrame f(12);                                   /* a handle copy, esi, edi */
        for (int i = 0; i < 3; i++) {
            f.at<uint32_t>(8) = burns[i]->h;
            if ((fx = GObject_FromHandle(burns[i]->h)))
                break;
        }
    }
    if (!fx)
        return;
    m32(fx + 0x84) = 0;
    vcall(fx, VS_Effect_34, 0);
}

/* 0x00046030  (ebx: this, esi: the result) Who has claimed this unit, as
 * seen by h: nobody if h claimed it itself or h has no attitude; a claim
 * by a unit now terminal, pregnant or hugged, or past its time, lapses. */
uint32_t GUnit::GetClaimer(HGOBJECT *out, HGOBJECT h, uint32_t slot)
{
    GuestFrame f(4);                                        /* edi */
    if (m_hClaimer.h && m_hClaimer.h != h.h && m32(GObject_FromHandle(h.h) + 0x474)) {
        m32(slot) = m_hClaimer.h;
        uint32_t c = GObject_FromHandle(m_hClaimer.h);
        GUnit *cu = unit(c);
        if (c && !(uint8_t)vcall(c, GUnitVS::IsTerminal, 0) && !cu->bPregnant && !cu->bAmHugged &&
            !(m_ClaimTime < g_GameTime())) {
            out->h = m_hClaimer.h;
            return guest(out);
        }
        m_hClaimer.h = 0;
    }
    out->h = 0;
    return guest(out);
}

/* 0x00046470  Seen through the shimmer (a cloak) only by a player whose
 * scan of kind 1 has a total for it and none of the others. */
bool GUnit::CanBeSeenByShimmer(int player) const
{
    if (player < 0)
        return false;
    if (player > 5)
        player = 5;
    static const int order[5] = {0, 2, 3, 4, 5};
    for (int k : order)
        if (ScanTotals[k * 6 + player] > 0.0f)
            return false;
    return ScanTotals[6 + player] > 0.0f;
}

/* 0x00046510  Raise the alliance with each player in mask (low byte) to v. */
void GUnit::SetAlliance(uint32_t mask, float v)
{
    for (int i = 0; i < 6; i++)
        if ((mask & (1u << i)) && (m_Alliance[i] < v || m_Alliance[i] == v))
            m_Alliance[i] = v;
}

/* 0x00048600  Cloak on or off; on, the cloak texture starts as the one
 * under the unit (its location grid's cell, GSectionMgr 0xDB7F0). */
void GUnit::Cloak(uint8_t on, bool b)
{
    bCloaked = on;
    if (!on)
        return;
    GuestFrame f(0x14);                                     /* locals, edi, esi */
    uint32_t loc = Locator.pLocation;
    float x = Locator.Position.x, y = Locator.Position.y;
    f.at<float>(0x10) = Locator.Position.z;
    uint32_t tex = 0;
    if (loc) {
        uint32_t grid = m32(loc);
        uint32_t cell = gcall_at(0x00048637, 0x000DB7F0, 8, {fbits(x), fbits(y)}, regs().set(ESI, grid));
        uint32_t t = m32(cell + 4);
        if (m32(cell + 8))
            t = m32(cell + 8);
        tex = m32(grid + 0x44) + (t & 0xFFF) * 12;
    }
    m_CloakTexture = tex;
    for (int i = 0; i < 4; i++)
        m_CloakTextures[i] = tex;
}

/* 0x000489D0  A unit h (if a GUnit) takes over what this one perceives. */
void GUnit::TransferPerceived(HGOBJECT h)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t o = DynCastUnit(GObject_FromHandle(h.h));
    if (!o)
        return;
    std::memcpy(unit(o)->ScanTotals, ScanTotals, sizeof ScanTotals);
}

/* 0x0003D4C0  (the PS2 DecrementShieldedHealth; esi: this) Damage comes
 * off the shields first, the rest off the health (never below 0, nor below
 * 1 for a unit whose slot 125 says so). */
void GUnit::DecrementShieldedHealth(float dmg)
{
    double rest;
    if (Shields > dmg) {
        Shields = (float)((double)Shields - dmg);
        rest = 0.0;
    } else {
        rest = (double)dmg - Shields;
        Shields = 0.0f;
    }
    if (rest < Health)
        Health = (float)((double)Health - rest);
    else
        Health = 0.0f;
    if ((uint8_t)vcall(guest(this), VS_KeepsHealth, 0) && Health < 1.0f)
        Health = 1.0f;
}

/* 0x00045F70  (the PS2 IsHuggable; esi: this) A face hugger may take a
 * visible, free, live unit that is not bursting nor pregnant, has an adult
 * alien to grow, is knocked out if immune to conscious hugging, passes
 * 0x49550 and is not knocked about (1). Returns eax (al the answer). */
uint32_t GUnit::IsHuggable()
{
    if (NotHuggable)
        return (uint32_t)NotHuggable & ~0xFFu;
    uint32_t r = vcall(guest(this), GUnitVS::IsAttached, 0);
    if (r)
        return r & ~0xFFu;
    if (!m_64 || bDying || m_8A2 || bPregnant || !m32(AdultAlien))
        return 0;
    if (UnitStats.ImmuneToConsciousHugging && !bKnockedOut)
        return (uint32_t)UnitStats.ImmuneToConsciousHugging & ~0xFFu;
    r = gcall_at(0x00045FD6, 0x00049550, 0, {}, regs().set(EAX, guest(this)));
    if ((uint8_t)r)
        return r & ~0xFFu;
    return (r & ~0xFFu) | (m_60C != 1);
}


/* ---- move orders and guarding (second pass) ----------------------------- */

enum : uint32_t {
    GUnit_DoMoveTo          = 0x0003BC20,  /* esi: this, edx: CVector * (0: stop) */
    GSectionMgr_Blocked     = 0x000DD560,  /* eax: position; (GSectionMgr *, HGOBJECT *out, GPhysical *, unsigned, unsigned) */
    GfsWorld_ClipToWorld    = 0x000DBE80,  /* eax: world, ecx: LocationEntry *, edx: CVector &; (float) */
    VS_CMover_MoveToPos     = 24,          /* CMover: (CVector *) */
    VS_DoGuardStationary    = 73,
};

/* 0x0003BC20  (esi: this, edx: the position) Steer the mover to pos, at
 * most every 2 s; with no position the move order is dropped and the mover
 * stops (a tail jump). Returns eax as the original leaves it. */
uint32_t GUnit::DoMoveTo(CVector *pos)
{
    if (pos) {
        double now = g_GameTime();
        if (!(m_MoveToRetryTime < now))
            return FnstswAx(0, m_MoveToRetryTime, now);
        uint32_t r = vcallv(m_Mover, VS_CMover_MoveToPos, 4, {guest(pos)});
        m_MoveToRetryTime = (float)((double)g_GameTime() + 2.0);
        return r;
    }
    {
        CallFrame c;
        ClearMoveTo();
    }
    return vcallv(m_Mover, VS_CMover_FullStop, 0);   /* a tail jump */
}

static uint32_t CallDoMoveTo(GUnit *u, uint32_t pos)
{
    return gcall(GUnit_DoMoveTo, 0, {}, regs().set(ESI, guest(u)).set(EDX, pos));
}

/* 0x0003B950  (this on the stack) Guarding: while the guarded unit lives
 * and is not inside anything, stay near it (within 3, stationary guard) or
 * go to it; else the guard order ends (move order dropped, mover stopped,
 * the guard task destroyed). Returns eax as the original leaves it. */
uint32_t GUnit::ProcessGuard()
{
    GuestFrame f(0x14);                                     /* a CVector, ebp, esi */
    uint32_t slot = f.saved + 4;                            /* this's argument slot, reused */
    if (!hGuard.h)
        return 0;
    if (!m_Mover)
        return hGuard.h;
    GuestFrame g(4);                                        /* edi */
    m32(slot) = hGuard.h;
    uint32_t gu = DynCastUnit(GObject_FromHandle(hGuard.h));
    if (gu && !(uint8_t)vcall(gu, GUnitVS::IsTerminal, 0) && !unit(gu)->hEnter.h) {
        uint32_t near = gcall(GPhysical_IsInRangeWithFatness, 8, {guest(this), 0x40400000},
                              regs().set(EDI, gu).set(EAX, 0).set(ESI, 0));
        if ((uint8_t)near) {
            uint32_t r = vcallv(guest(this), VS_DoGuardStationary, 4, {1});
            if (!(uint8_t)r)
                return r;
            return CallDoMoveTo(this, 0);
        }
        bInside = 0;
        g.at<CVector>(0xC) = *(CVector *)XBOX_PTR(vcall(gu, GUnitVS::GetPos, 0));
        uint32_t r = vcall(guest(this), VS_DoGuardStationary, 4, {0});
        if (!(uint8_t)r)
            return r;
        return CallDoMoveTo(this, g.va(0xC));
    }
    {
        CallFrame c;
        ClearMoveTo();
    }
    uint32_t r = vcallv(m_Mover, VS_CMover_FullStop, 0);
    hGuard.h = 0;
    if (m_pGuardTask) {
        r = vcall(m_pGuardTask, GUnitVS::Destroy, 0);
        m_pGuardTask = 0;
    }
    return r;
}

/* 0x0003B750  (eax: this) The move order: follow the target (to an attach
 * point of it, kept on the ground and clear of blockers, or to the target
 * itself) until within range (the attach point's 0.25, else the two radii
 * plus the order's range), then stop. A target that no longer passes the
 * order's filter loses the attach point; a vanished target ends the order.
 * Returns eax as the original leaves it. */
uint32_t GUnit::ProcessMoveTo()
{
    GuestFrame f(0x28);                                     /* locals, ebx, ebp, esi, edi */
    if (!m_Mover || !m_hMoveToTarget.h)
        return 0;
    f.at<uint32_t>(0x10) = m_hMoveToTarget.h;
    if (!GObject_FromHandle(m_hMoveToTarget.h)) {
        {
            CallFrame c;
            ClearMoveTo();
        }
        return vcall(m_Mover, VS_CMover_FullStop, 0, {}, regs().set(EAX, guest(this)));   /* eax: this (ClearMoveTo's) */
    }
    if (m_MoveToFilter) {
        f.at<uint16_t>(0x18) = (uint16_t)m_Handle;          /* the filter data: player, flags, self, 0 */
        f.at<uint32_t>(0x1C) = m_MoveToFilter;
        f.at<uint32_t>(0x20) = m_Handle;
        f.at<uint32_t>(0x24) = 0;
        if (!(uint8_t)gcall(AuraFilter, 4, {m_hMoveToTarget.h}, regs().set(ECX, f.va(0x18)))) {
            m_MoveToAttachCRC = 0;
            m_MoveToFilter = 0;
        }
    }
    uint32_t h = m_hMoveToTarget.h;
    uint32_t o = GObject_FromHandle(h);
    f.at<uint32_t>(0x10) = h;
    double range;
    float &radius = *(float *)XBOX_PTR(guest(this) + 0xD8);  /* the drawable's radius (CRender +0x68) */
    if (m_MoveToAttachCRC) {
        uint32_t p = vcall(o, GUnitVS::GetAttachPosCRC, 8, {f.va(0x18), m_MoveToAttachCRC});
        CVector v = *(CVector *)XBOX_PTR(p);
        m_MoveToPos = v;
        gcall(CRenderer_GetHeightData, 16, {m32(0x002F6880), fbits(v.x), fbits(v.y), fbits(v.z)});
        m_MoveToPos.z = (float)fpop();
        uint32_t b = gcall(GSectionMgr_Blocked, 20, {m32(0x002CC2F8), f.va(0x14), guest(this), 2, 0x10},
                           regs().set(EAX, guest(&m_MoveToPos)));
        if (m32(b)) {
            m_MoveToPos = *(CVector *)XBOX_PTR(vcall(o, GUnitVS::GetPos, 0));
            m_MoveToAttachCRC = 0;
        }
        gcall(GfsWorld_ClipToWorld, 4, {fbits(radius)},
              regs().set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, guest(&m_MoveToPos)));
        range = mf(0x00251FD8);                             /* 0.25 */
    } else {
        range = (double)radius + m_MoveToRange;
        f.at<float>(0x14) = (float)range;
        if (o) {
            float r2 = *(float *)XBOX_PTR(o + 0xD8);
            f.at<float>(0x10) = r2;
            if (r2 < mf(0x00251F58))
                f.at<uint32_t>(0x10) = 0x3F4CCCCD;          /* at least 0.8 */
            m_MoveToPos = *(CVector *)XBOX_PTR(vcall(o, GUnitVS::GetPos, 0));
            range = (double)f.at<float>(0x10) + f.at<float>(0x14);
        }
    }
    double dx = (double)m_MoveToPos.x - Locator.Position.x;
    double dy = (double)m_MoveToPos.y - Locator.Position.y;
    double d2 = dy * dy + dx * dx;
    bool arrived = range * range > d2;
    return CallDoMoveTo(this, arrived ? 0 : guest(&m_MoveToPos));
}

enum : uint32_t {
    GAvPObject_GetAttackTarget = 0x00030FC0, /* eax: HGOBJECT out, edx: this */
    GUnit_ApplyAiming       = 0x0003EEA0,  /* esi: this; (int, int, int, int, float, float) */
    VS_CMover_Turning       = 30,
    VS_GWeapon_70           = 70,          /* GWeapon slot (byte offset 0x118): may it fire on the move */
};

/* 0x0003B2F0  The walk and run animations follow the mover: idle while
 * standing (none while it is asleep), the carry or plain stand when the
 * speed mode is -1, else the walk animation for the state, run (0xC, or
 * 0x16 aiming, the attack run 0x16 with a target and a weapon that cannot
 * fire on the move) at speed over AnimBaseRunSpeed, or walk (6 aiming) at
 * speed over AnimBaseWalkSpeed (at least 0.5); with its footstep sound. */
bool GUnit::OnMovement()
{
    GuestFrame f(0x14);                                     /* locals, esi */
    const uint32_t rs = f.va(0) - 4;                        /* the call return slot: the original leaves its return addresses there (stale reads) */
    if (!m_Mover)
        return false;
    bool r = (uint8_t)vcall(m_Mover, 4 /* Asleep */, 0);
    m32(rs) = 0x0003B306;
    if (r)
        return false;
    r = (uint8_t)vcall(m_Mover, VS_CMover_Turning, 0);
    m32(rs) = 0x0003B316;
    if (r && m_AnimId == 6)
        return true;
    r = (uint8_t)vcall(m_Mover, VS_CMover_Stationary, 0);
    m32(rs) = 0x0003B332;
    if (r) {
        r = (uint8_t)vcall(m_Mover, VS_CMover_Turning, 0);
        m32(rs) = 0x0003B33E;
        if (!r)
            return false;
    }
    if (m_Mover == pUnitMover && (int32_t)m32(pUnitMover + 0xB0) == -1) {
        gcall(GAnimatable_ApplyAnimId, 20, {hCarry.h ? 0x24u : 9u, 0x3F800000, 0, 1, 0},
              regs().set(EAX, 0).set(ESI, guest(this)));
        return true;
    }
    GuestFrame g(4);                                        /* edi */
    uint32_t anim;
    {
        CallFrame c;
        anim = GetWalkAnim();
    }
    g.at<uint8_t>(0x10) = 0;                                /* the bool argument (one byte of its slot) */
    g.at<float>(8) = 1.0f;                                  /* the rate */
    if (anim == 2) {
        g.at<uint32_t>(0xC) = m32(m_Mover + 0x6C);          /* the mover's speed */
        float speed = g.at<float>(0xC);
        g.at<float>(8) = (float)((double)speed / AnimBaseRunSpeed);
        gcall(GAvPObject_GetAttackTarget, 0, {}, regs().set(EAX, g.va(0x14)).set(EDX, guest(this)));
        if (g.at<uint32_t>(0x14) && pWeapon && !(uint8_t)vcall(pWeapon, VS_GWeapon_70, 0)) {
            anim = 0x16;
        } else if (g.at<float>(8) >= mf(0x00252080)) {      /* 0.55: run */
            anim = 0xC;
            if (m_AnimId == 2)
                g.at<uint8_t>(0x10) = 1;
            if (m_8A0) {
                gcall(GUnit_ApplyAiming, 24, {0x18, 0x17, 0x10, 0x11, fbits(m_AimDeflectH), fbits(m_AimDeflectV)},
                      regs().set(ESI, guest(this)));
                anim = 0x16;
            }
        } else {                                            /* walk */
            if (m_8A0) {
                gcall(GUnit_ApplyAiming, 24, {8, 7, 0x10, 0x11, fbits(m_AimDeflectH), fbits(m_AimDeflectV)},
                      regs().set(ESI, guest(this)));
                anim = 6;
            }
            g.at<float>(0xC) = (float)((double)speed / AnimBaseWalkSpeed);
            g.at<float>(0x14) = 0.5f;
            g.at<float>(8) = mf(0x00251F38) < g.at<float>(0xC) ? g.at<float>(0xC) : g.at<float>(0x14);
        }
    }
    gcall(GAnimatable_ApplyAnimId, 20, {anim, g.at<uint32_t>(8), g.at<uint32_t>(0x10), 0, 0},
          regs().set(EAX, 0).set(ESI, guest(this)));
    if (Sound_WalkId)
        gcall(GUnit_PlaySoundAtPos, 8, {(uint32_t)Sound_WalkId, guest(&Locator.Position)},
              regs().set(ECX, guest(this)).set(EAX, g.va(0x14)));
    return true;
}

enum : uint32_t {
    RTTI_GObjectAI          = 0x0028109C,
    RTTI_GUnitAI            = 0x00281084,
};

/* sin(h) r and cos(h) r as the x87 computes them (fsin, fcos keep 64 bits;
 * the products round to 53). */
static void SinCosTimes(double h, float r, double &s, double &c)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile(
        "fnstcw %[old]\n\tfldcw %[cw]\n\t"
        "fldl %[h]\n\tfld %%st(0)\n\tfsin\n\tfmuls %[r]\n\tfstpl %[s]\n\t"
        "fcos\n\tfmuls %[r]\n\tfstpl %[c]\n\t"
        "fldcw %[old]"
        : [s] "=m"(s), [c] "=m"(c), [old] "=m"(old)
        : [cw] "m"(cw), [h] "m"(h), [r] "m"(r));
}

/* 0x0003B4F0  GUnit::MoveTo(CVector &, HGOBJECT, unsigned, float, bool,
 * unsigned) (eax: the position, esi: this; the target, its attach point,
 * the range, a flag and the filter on the stack): the move order. With no
 * target the mover heads for the point, stopping range short of it on the
 * line from the unit (clipped to the world, on the ground); the unit AI
 * learns the order too. The original keeps the heading in the flag's
 * argument slot. */
void GUnit::MoveTo(const CVector &pos, HGOBJECT target, uint32_t crc, float range, uint32_t flagSlot, uint32_t filter)
{
    GuestFrame f(4);                                        /* edi */
    m_MoveToPos = pos;
    m_MoveToAttachCRC = crc;
    m_MoveToFilter = filter;
    m_hMoveToTarget = target;
    m_MoveToRange = range;
    m_bMoveTo4C8 = m8(flagSlot);
    if (!target.h && m_Mover) {
        if (range != 0.0f) {
            double dx = (double)m_MoveToPos.x - Locator.Position.x;
            double dy = (double)Locator.Position.y - m_MoveToPos.y;
            mf(flagSlot) = (float)x87_fpatan(dx, dy);
            const double twoPi = mf(0x002070CC);
            double h = CRTfmod((double)mf(0x00206F94) + mf(flagSlot), twoPi);   /* pi + the angle */
            if (h < 0.0)
                h += twoPi;
            double s, c;
            SinCosTimes(h, range, s, c);
            m_MoveToPos.x = (float)(s + m_MoveToPos.x);
            m_MoveToPos.y = (float)((double)m_MoveToPos.y - c);
            gcall(GfsWorld_ClipToWorld, 4, {0x40000000},
                  regs().set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, guest(&m_MoveToPos)));
            CVector q = m_MoveToPos;
            gcall(CRenderer_GetHeightData, 16, {m32(0x002F6880), fbits(q.x), fbits(q.y), fbits(q.z)});
            m_MoveToPos.z = (float)fpop();
        }
        vcall(m_Mover, VS_CMover_MoveToPos, 4, {guest(&m_MoveToPos)});
    }
    uint32_t ai = gcall(RTDynamicCast, 0, {pAI, 0, RTTI_GObjectAI, RTTI_GUnitAI, 0});
    if (!ai)
        return;
    *(CVector *)XBOX_PTR(ai + 0x94) = m_MoveToPos;
    m32(ai + 0x90) = m_hMoveToTarget.h;
    m32(ai + 0xA0) = m_MoveToAttachCRC;
    m32(ai + 0xA4) = m_MoveToFilter;
    mf(ai + 0xAC) = m_MoveToRange;
    m8(ai + 0xB0) = m_bMoveTo4C8;
}

enum : uint32_t {
    CRenderer_GetHeightAt   = 0x000DBC50,  /* eax: renderer; (CVector) by value: the section there */
    CSection_GetHeight      = 0x000DB560,  /* eax: position, ecx: the section's grid; (CVector &normal): st(0) */
    GAnimatable_RemoveOverlays = 0x000D9520, /* (GAnimatable *, ApplyAnimDataType *) */
    GUnit_SetOnGround       = 0x0003B210,  /* esi: this; (float) */
};

/* The ground tilt of SetOnGround as the original's x87 code computes it:
 * the slope acos(nz) (the CRT's acos, at 64-bit precision), the heading of
 * the normal less the unit's yaw, and the pitch and roll that follow,
 * scaled by f. */
static void GroundTilt(float nx, float ny, float nz, float rz, float f, float &rx, float &ry)
{
    uint16_t old, cw53 = 0x023F, cw64 = 0x027F;
    __asm__ volatile(
        "fnstcw %[old]\n\tfldcw %[cw64]\n\t"
        "flds %[nz]\n\tfld1\n\tfadd %%st(1), %%st\n\t"
        "fld1\n\tfsub %%st(2), %%st\n\tfmulp\n\t"
        "fsqrt\n\tfxch %%st(1)\n\tfpatan\n\t"
        "fldcw %[cw53]\n\t"
        "flds %[nx]\n\tflds %[ny]\n\tfchs\n\tfpatan\n\t"
        "fsubs %[rz]\n\t"
        "fld %%st(0)\n\tfcos\n\tfmul %%st(2), %%st\n\tfmuls %[f]\n\tfstps %[rx]\n\t"
        "fsin\n\tfmul %%st(1), %%st\n\tfmuls %[f]\n\tfstps %[ry]\n\t"
        "fstp %%st(0)\n\t"
        "fldcw %[old]"
        : [rx] "=m"(rx), [ry] "=m"(ry), [old] "=m"(old)
        : [cw53] "m"(cw53), [cw64] "m"(cw64), [nx] "m"(nx), [ny] "m"(ny), [nz] "m"(nz), [rz] "m"(rz),
          [f] "m"(f));
}

/* 0x0003B210  (esi: this) Put the unit on the ground: its height there
 * (plus 0.05) and a tilt (pitch and roll) along the ground's slope, scaled
 * by f (0: upright). Returns SetPosRot's eax (a tail call). */
uint32_t GUnit::SetOnGround(float f)
{
    GuestFrame fr(0x34);                                    /* position +4, rotation +0x10, ground point +0x1C, normal +0x28; edi */
    CVector &pos = fr.at<CVector>(4), &rot = fr.at<CVector>(0x10), &gp = fr.at<CVector>(0x1C);
    pos = *(CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetPos, 0));
    rot = *(CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetRot, 0));
    gp = pos;
    uint32_t section;
    {
        const uint32_t normal = fr.va(0x28);
        GuestFrame a(4);                                    /* &normal, pushed early (CSection_GetHeight's argument) */
        a.at<uint32_t>(0) = normal;
        section = gcall(CRenderer_GetHeightAt, 12, {fbits(pos.x), fbits(pos.y), fbits(pos.z)},
                        regs().set(EAX, m32(0x002F687C)));
    }
    gcall(CSection_GetHeight, 4, {fr.va(0x28)}, regs().set(EAX, fr.va(0x1C)).set(ECX, m32(section + 0x1C) + 0xC));
    pos.z = (float)(fpop() + mf(0x00251F20));
    const CVector &n = fr.at<CVector>(0x28);
    GroundTilt(n.x, n.y, n.z, rot.z, f, rot.x, rot.y);
    return vcall(guest(this), VS_SetPosRot, 8, {fr.va(4), fr.va(0x10)});
}

/* 0x00042C00  (eax: this) Knocked down: in flight (1) until the knockdown
 * mover stands, then the old mover is back, the overlays and animation
 * cleared, the knocked-down animation (0x2E) plays, the unit lies flat with
 * a landing effect (2); after the time down (0x618) it gets up (0x2C, 3),
 * standing up straight over KnockdownGetUpTime (at the unit mover's rate).
 * Returns eax as the original leaves it. */
uint32_t GUnit::ProcessKnockdown()
{
    GuestFrame f(0x18);                                     /* a CVector at +0xC, the time at +8; esi, edi */
    int32_t state = m_60C;
    if (state == 1) {
        uint32_t r = vcallv(m_Mover, VS_CMover_Stationary, 0);
        if (!(uint8_t)r)
            return r;
        {
            CallFrame c;
            SetMover(m_534);
        }
        gcall(GAnimatable_RemoveOverlays, 8, {guest(this), 0});
        vcall(guest(this), GUnitVS::AnimOverwrite, 8, {(uint32_t)m_AnimId, 0xFFFFFFFFu});
        m_AnimId = -1;
        m_1C4 = 0;
        uint32_t &blend = *(uint32_t *)XBOX_PTR(guest(this) + 0x94);   /* the drawable's animation blend block */
        if (blend) {
            ZFree(blend);
            blend = 0;
        }
        gcall(GAnimatable_ApplyAnimId, 20, {0x2E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(this)));
        gcall(GUnit_SetOnGround, 4, {0x3F800000}, regs().set(ESI, guest(this)));
        CVector &pos = f.at<CVector>(0xC);
        pos = *(CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetPos, 0));
        m32(guest(&m_614)) = m32(0x002F689C);              /* the time it landed */
        m_60C = 2;
        if (!pKnockdownLandFX)
            return pKnockdownLandFX;
        uint32_t e;
        {
            GuestFrame t(0x10);                             /* the cast's arguments, pushed early */
            t.at<uint32_t>(0) = 0;
            t.at<uint32_t>(4) = RTTI_GObject;
            t.at<uint32_t>(8) = RTTI_GPosRot;
            t.at<uint32_t>(0xC) = 0;
            e = gcall(GObject_CreateEmbedded, 8, {pKnockdownLandFX, guest(this)});
        }
        uint32_t p = gcall(RTDynamicCast, 0, {e, 0, RTTI_GObject, RTTI_GPosRot, 0});
        if (!p)
            return 0;
        pos.z = (float)((double)pos.z + mf(0x00251F20));
        return vcall(p, GUnitVS::SetPos, 4, {f.va(0xC)});
    }
    if (state == 2) {
        float now = g_GameTime();
        f.at<float>(8) = now;
        double t = (double)m_618 - ((double)now - m_614);
        m_618 = (float)t;
        if (t > 0.0 || t != t) {
            m_614 = now;
            return FnstswAx(0, t, 0.0);
        }
        gcall(GAnimatable_ApplyAnimId, 20, {0x2C, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(this)));
        m_614 = now;
        m_620 = KnockdownGetUpTime;
        m_60C = 3;
        return fbits(now);
    }
    if (state != 3)
        return (uint32_t)state;
    float left = (float)((double)m_620 - ((double)g_GameTime() - m_614));
    f.at<float>(8) = left;
    m_620 = left;
    double rate = pUnitMover ? mf(pUnitMover + 0xAC) : mf(0x00251F00);
    f.at<float>(8) = (float)((double)KnockdownGetUpTime - left);
    float m = KnockdownGetUpTime > f.at<float>(8) ? f.at<float>(8) : KnockdownGetUpTime;
    double q = (double)m / KnockdownGetUpTime;
    float tilt = (float)((1.0 - q) + q * rate);
    return gcall(GUnit_SetOnGround, 4, {fbits(tilt)}, regs().set(ESI, guest(this)));
}


/* ---- animation events, aurora tokens (second pass) ---------------------- */

enum : uint32_t {
    GAnimatable_ResetMoveAnim = 0x000D9730, /* edx: this */
    GUnit_UnswapJITWeapon   = 0x0003F240,  /* edi: this */
    GUnit_StopKnockback     = 0x00042900,  /* esi: this */
    GUnit_StopKnockdown     = 0x00042E20,  /* eax: this */
    GUnit_FinalizeAllChestBursts = 0x00045260, /* esi: this */
    GUnit_IsHuggableUnclaimed = 0x00027240, /* eax: unit; IsHuggable and unclaimed */
};

/* 0x0003A710  An overlay's trigger: a burst-attack overlay (0x12) that ends
 * (+0x14 negative) puts the just-in-time weapon back and tells the targeter
 * (3); one that fires attacks, unless the unit ignores attack triggers.
 * Returns the overlay. */
uint32_t GUnit::OverlayTriggered(uint32_t data)
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    int32_t when = (int32_t)m32(data + 0x14);
    uint32_t type = m32(data);
    if (when < 0 && type == 0x12) {
        GuestFrame g(4);                                    /* ebp */
        gcall(GUnit_UnswapJITWeapon, 0, {}, regs().set(EDI, guest(this)));
        NotifyTargeter(3, m_hBurstTarget);
    }
    if ((m32(data + 0x14) & 0x7FFFFFFF) && type == 0x12 && !IgnoresAttackAnimTriggers)
        vcall(guest(this), GUnitVS::Attack, 0);
    return data;
}

/* 0x0003E470  (esi: this) The aurora token for h: its time renewed, or a new
 * one (heap block) at the head of the list. */
void GUnit::AddAuroraToken(HGOBJECT h, float time)
{
    for (uint32_t tok = m_pAuroraTokens; tok; tok = m32(tok + 0x10)) {
        if (m16(tok + 2) == (uint16_t)(h.h >> 16)) {
            mf(tok + 0xC) = time;
            return;
        }
    }
    uint32_t tok = gcall(Heap_Alloc, 12, {g_GameHeap, 0x14, 0x10});
    if (!tok) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
    } else {
        m32(tok) = h.h;
        m32(tok + 8) = 0;
        mf(tok + 0xC) = time;
        m32(tok + 0x10) = 0;
    }
    m32(tok + 0x10) = m_pAuroraTokens;
    m_pAuroraTokens = tok;
    m_AuroraTokenCount++;
}

/* 0x0003E500  (this on the stack) Every aurora token goes, its effect
 * destroyed if its object still exists. */
void GUnit::FreeAuroraTokens()
{
    GuestFrame f(12);                                       /* ebx, ebp, edi */
    uint32_t slot = f.saved + 4;                            /* this's argument slot, reused */
    uint32_t tok = m_pAuroraTokens;
    if (tok) {
        GuestFrame g(4);                                    /* esi */
        while (tok) {
            uint32_t next = m32(tok + 0x10);
            if (m32(tok + 8)) {
                uint32_t h = m32(tok + 4);
                m32(slot) = h;
                if (gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GPosRot, 0}))
                    vcall(m32(tok + 8), GUnitVS::Destroy, 0);
                m32(tok + 4) = 0;
                m32(tok + 8) = 0;
            }
            ZFree(tok);
            tok = next;
        }
    }
    m_pAuroraTokens = 0;
    m_AuroraTokenCount = 0;
}

/* 0x0003E600  (esi: this) A weapon that sleeps while its target is out of
 * range (the weapon stats' +0xF8) is put to sleep (Sleep, slot 5) when the
 * target (or the attack target) comes within it; not while the unit is
 * marked (byte 6). */
uint32_t GUnit::ProcessSleepSensitiveWeapons(uint32_t eax)
{
    GuestFrame f(4);                                        /* a handle copy */
    if (m8(guest(this) + 6))
        return (eax & ~0xFFu) | m8(guest(this) + 6);
    uint32_t h = m_hTarget.h ? m_hTarget.h : m_hAttackTarget.h;
    f.at<uint32_t>(0) = h;
    uint32_t t = GObject_FromHandle(h);
    if (!t)
        return h >> 16;
    GuestFrame g(4);                                        /* edi */
    const CVector &tp = *(CVector *)XBOX_PTR(vcall(t, GUnitVS::GetPos, 0));
    uint32_t stats = m32(vcall(guest(this), GUnitVS::GetWeapon, 0) + 0x310);
    double r = mf(stats + 0xF8);
    double r2 = r * r;
    double dx = (double)tp.x - Locator.Position.x, dy = (double)tp.y - Locator.Position.y;
    double d2 = dy * dy + dx * dx;
    if (d2 < r2 || d2 == r2)
        return vcall(guest(this), GUnitVS::Sleep, 4, {m32(0x00206F70)}, regs().set(EAX, m32(0x00206F70)));
    return FnstswAx(stats, d2, r2, 2);                      /* eax: the compare's status word (two values left) */
}

/* 0x0003A810  (ecx: this) An animation was overwritten by another (next):
 * the end of what it was doing. Burst attack (0x12), 0x2F or the JIT
 * attack: the aim resets, the slash effects stop, no fending, the JIT
 * weapon goes back. Knockback (0x22), hugger swat (0xB), 0x28, getting up
 * (0x2C), 0x1A, walk or run (0xD, 6: the aiming overlays come off unless it
 * runs or walks on), chest burst (5), exit (0x1E: the vehicle is told),
 * 0x36. Returns eax as the original leaves it. */
uint32_t GUnit::AnimOverwrite(int32_t anim, int32_t next, uint32_t slot)
{
    GuestPush f{g_esi};                                     /* esi */
    gcall_at(0x0003A81A, GAnimatable_ResetMoveAnim, 0, {}, regs().set(EDX, guest(this)));
    if (anim == 0x12 || anim == 0x2F || anim == m_520) {
        GuestFrame g(4);                                    /* edi */
        m_498 = 1;
        gcall(GUnit_StopSlashFX, 0, {}, regs().set(EAX, guest(this)));
        m_bCanFend = 0;
        return gcall(GUnit_UnswapJITWeapon, 0, {}, regs().set(EDI, guest(this)));
    }
    switch (anim) {
    case 0x22:
        return gcall(GUnit_StopKnockback, 0, {}, regs().set(ESI, guest(this)));
    case 0xB:
        m_HuggerSwatState = 0;
        m_HuggerSwatCount = 0;
        return 0;
    case 0x28:
        m_664 = 0;
        return 0;
    case 0x2C:
        if (!m_60C)
            return 0;
        return gcall(GUnit_StopKnockdown, 0, {}, regs().set(EAX, guest(this)));
    case 0x1A:
        m_hMoveToTarget.h = 0;
        return 0x1A;
    case 0xD:
    case 6:
        if (next == 0xC || next == 0x16)
            return (uint32_t)next;
        if (next == 0xD || next == 6) {
            uint32_t r = 0;
            for (uint32_t i = 0; i < 4; i++)
                r = gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, i).set(ECX, guest(this)));
            return r;
        }
        return gcall(GAnimatable_RemoveOverlays, 8, {guest(this), guest(this) + 0x1A0});
    case 5:
        if (bDying)
            return gcall(GUnit_FinalizeAllChestBursts, 0, {}, regs().set(ESI, guest(this)));
        EmbryoTimer = 1.0f;
        m_8A2 = 0;
        return 0;
    case 0x1E: {
        uint32_t h = hEnter.h;
        m32(slot) = h;                                      /* kept in anim's argument slot */
        uint32_t o = GObject_FromHandle(h);
        if (!o)
            return h;
        return vcall(o, GUnitVS::NotifyExit, 4, {m_Handle});
    }
    case 0x36:
        m_468 = 0;
        return 0x36;
    }
    return (uint32_t)anim;
}

/* 0x0003D000  May h attack this unit (b: a deliberate attack)? Only a
 * damageable unit; a free, live, visible one, or one h may finish off (h's
 * m_272 for a unit not m_271, not dying, or dying a predator's death that
 * another harmed); face huggers take what is huggable; a cloaked unit only
 * by those who see it (cloak detectors see it on purpose). */
bool GUnit::CanBeAttacked(HGOBJECT h, bool b)
{
    GuestFrame f(8);                                        /* a local, esi */
    if (!(uint8_t)vcall(guest(this), GUnitVS::CanBeDamaged, 4, {0}))
        return false;
    GuestFrame g(12);                                       /* ebx, ebp, edi */
    bool blocked = (uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0) || bAmHugged || m_8A2;
    g.at<uint8_t>(0x13) = 0;                                /* seen on purpose */
    if (h.h) {
        uint32_t a = DynCastUnit(GObject_FromHandle(h.h));
        if (a) {
            if ((uint8_t)vcall(a, GUnitVS::IsFaceHugger, 0) &&
                (uint8_t)gcall(GUnit_IsHuggableUnclaimed, 0, {}, regs().set(EAX, guest(this))))
                return true;
            if (unit(a)->m_272 && !m_271 &&
                (!bDying || (bPredatorDeath && (uint16_t)hHarmed.h != (uint16_t)h.h)))
                blocked = false;
            if ((uint8_t)vcall(a, GUnitVS::IsCloakDetector, 0))
                g.at<uint8_t>(0x13) = 1;
        }
    }
    bool r = blocked || vcall(guest(this), GUnitVS::IsAttached, 0) || !m_64;
    if (b) {
        if (r)
            return false;
        if (bCloaked && !g.at<uint8_t>(0x13))
            return (uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {(uint16_t)h.h}) != 0;
        return true;
    }
    if (!h.h)
        return !r;
    if (r)
        return false;
    return (uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {(uint16_t)h.h}) != 0;
}

enum : uint32_t {
    GUnit_SetMapMark        = 0x000A0180,  /* ebx: unit (name ours) */
    GPlayerManager_AddUnit  = 0x0005EC80,  /* ecx: unit, edi: manager */
    GPlayerManager_RemoveUnit = 0x0005ECD0, /* ecx: unit, edi: manager */
    GPlayerManager_RemoveUnitCosts = 0x0005ED80, /* ecx: unit, edx: manager; (bool) */
    GScrollingTextManager_Print = 0x000C01E0, /* (manager, text) */
    MiniMapMarker_Destruct  = 0x001157C0,  /* eax: marker */
    CRender_Destruct        = 0x000DA940,  /* ecx: render */
    GAnimatable_Destruct    = 0x000D8FE0,  /* eax: this */
    VT_GAnimatable          = 0x00215DA4,
    GUnit_FreeAuroraTokens  = 0x0003E500,  /* (GUnit *) */
    VS_AI_AttachUnit        = 18,          /* GObjectAI: (GUnit *) */
    VS_Marker_Attach        = 33,          /* GAlarmPusherMarker: (GUnit *, int) */
};

/* 0x00033410  After construction: the weapons go on, an upgraded unit gets
 * its upgrade, the AI meets its unit, the label is reset (0xFFFF), the unit
 * is placed (not while the class table is built), marked on the map (or,
 * dying or knocked out, terminated), joins its player, and an alarmed unit
 * gets its alarm pusher marker and announces its warning. Returns eax as
 * the original leaves it. */
uint32_t GUnit::PostConstruction()
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    vcall(guest(this), GUnitVS::InitWeapons, 0);
    if ((uint8_t)vcall(guest(this), GUnitVS::IsUpgraded, 0))
        vcall(guest(this), GUnitVS::Upgrade, 0);
    if (pAI)
        vcall(pAI, VS_AI_AttachUnit, 4, {guest(this)});
    m32(guest(this) + 0x2FC) = 0xFFFF;
    if (!g_ClassTableBuild())
        vcall(guest(this), GUnitVS::SetPos, 4, {guest(&Locator.Position)});
    uint32_t eax;
    if (!bDying && !bKnockedOut)
        eax = gcall(GUnit_SetMapMark, 0, {}, regs().set(EBX, guest(this)));
    else
        eax = vcall(guest(this), GUnitVS::StartTerminated, 0);
    if (m_pPlayerManager)
        eax = gcall(GPlayerManager_AddUnit, 0, {}, regs().set(ECX, guest(this)).set(EDI, m_pPlayerManager));
    if (!bAlarmed)
        return eax & ~0xFFu;
    uint32_t marker = CreateNamed(AVPE_STR(0x0024B64C, "GAlarmPusherMarker"), guest(this));
    eax = vcall(marker, VS_Marker_Attach, 8, {guest(this), 0});
    m_pAlarmMarker = marker;
    if (!Text_ActivateAlarmWarning)
        return eax;
    return gcall(GScrollingTextManager_Print, 8, {m32(0x002F6914), Text_ActivateAlarmWarning});
}

/* 0x00032830  ~GUnit: (not while the class table is built) the revival
 * damage records and aurora tokens are freed, the effects released, the
 * unit leaves its player (and its costs), stops healing and its looping
 * sounds; then the minimap mark and the head's drawable go, and
 * ~GAnimatable runs (a tail jump). */
void GUnit::Destruct()
{
    {
        GuestFrame f(4);                                    /* esi */
        m_vtable = VT_GUnit;
        if (!g_ClassTableBuild()) {
            GuestFrame g(4);                                /* edi */
            for (uint32_t rec = m_pRevivalDamages; rec;) {
                uint32_t next = m32(rec + 8);
                ZFree(rec);
                rec = next;
            }
            m_pRevivalDamages = 0;
            gcall(GUnit_FreeAuroraTokens, 4, {guest(this)});
            gcall(GUnit_ReleaseEffectHandles, 0, {}, regs().set(EAX, guest(this)));
            uint32_t mgr = PlayerManagerOf((uint16_t)m_Handle);
            m_pPlayerManager = mgr;
            if (mgr) {
                gcall(GPlayerManager_RemoveUnit, 0, {}, regs().set(ECX, guest(this)).set(EDI, mgr));
                gcall(GPlayerManager_RemoveUnitCosts, 4, {1}, regs().set(ECX, guest(this)).set(EDX, m_pPlayerManager));
            }
            gcall(GUnit_DisengageHealing, 0, {}, regs().set(EDI, guest(this)));
            gcall(GSoundSystem_Stop, 4, {SoundSystem()}, regs().set(EDX, guest(&m_IrradiatedSound)));
            gcall(GSoundSystem_Stop, 4, {SoundSystem()}, regs().set(EDX, guest(&m_SizzleSound)));
            gcall(GSoundSystem_Stop, 4, {SoundSystem()}, regs().set(EDX, guest(&m_ScreamSound)));
        }
        gcall(MiniMapMarker_Destruct, 0, {}, regs().set(EAX, guest(m_MapMarker)));
        gcall(CRender_Destruct, 0, {}, regs().set(ECX, guest(&m_HeadRender)));
        m_vtable = VT_GAnimatable;
    }
    gcall(GAnimatable_Destruct, 0, {}, regs().set(EAX, guest(this)));   /* a tail jump */
}


/* ---- attacks, pain, leaps, terminal effects (second pass) --------------- */

enum : uint32_t {
    GAnimatable_ApplyOverlay = 0x000D9370, /* eax: overlay slot; (GAnimatable *, ApplyAnimDataType *) */
    GAvPObject_HasClearShot = 0x00030FE0,  /* ecx: this; (HGOBJECT, int, int) */
    CWeaponAttackData_Construct = 0x000C81F0, /* eax: data; (HGOBJECT target) */
    GUnit_EndLeap           = 0x00044AE0,  /* eax: this */
    g_PainAnim              = 0x002C9E50,  /* ApplyAnimDataType: the pain overlay's data */
    VS_GetVampiricStats     = 142,
};

/* 0x0003C670  (ecx: this, eax: the target) When the next attack may come:
 * now plus the weapon's delay (+0x98) and its random part (count +0xA8
 * times +0xAC), or the close-range ones (+0xB8, +0xBC) when the target is
 * within the close range (+0xB4); a just-in-time weapon always uses the
 * normal ones. */
double GUnit::GetNewAttackTime(uint32_t target)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint8_t close = 0;
    if (target) {
        uint32_t w = pJITWeaponReplacement ? pJITWeaponReplacement : pWeapon;
        uint32_t stats = m32(w + 0x310);
        if (mf(stats + 0xB4) != 0.0f) {
            GuestFrame g(4);                                /* esi */
            close = (uint8_t)gcall(GPhysical_IsInRangeWithFatness, 8, {guest(this), m32(stats + 0xB4)},
                                   regs().set(EDI, target).set(EAX, 0).set(ESI, 0));
        }
    }
    double now = g_GameTime();
    if (pJITWeaponReplacement) {
        uint32_t s = m32(pJITWeaponReplacement + 0x310);
        return (double)(int32_t)m32(s + 0xA8) * mf(s + 0xAC) + mf(s + 0x98) + now;
    }
    uint32_t s = m32(pWeapon + 0x310);
    if (close)
        return (double)(int32_t)m32(s + 0xA8) * mf(s + 0xBC) + mf(s + 0xB8) + now;
    return (double)(int32_t)m32(s + 0xA8) * mf(s + 0xAC) + mf(s + 0x98) + now;
}

/* 0x00041B50  (esi: this, edx: the pain kind) A pain overlay (slot 5),
 * weighted by the damage over MaxHealth: 0x21, or 0x2E while knocked down;
 * not over the same pain nor over a locked overlay. Returns eax as the
 * original leaves it. */
uint32_t GUnit::DoPainAnim(float dmg, uint32_t kind, uint32_t eax)
{
    if (!(dmg > 0.0f) && dmg == dmg)
        return FnstswAx(eax, dmg, 0.0);
    m32(g_PainAnim + 8) = 0x3F800000;
    m32(g_PainAnim + 0) = m_60C == 2 ? 0x2E : 0x21;
    m32(g_PainAnim + 0xC) = 0x3F800000;
    m32(g_PainAnim + 0x10) = 0;
    m32(g_PainAnim + 0x14) = 0;
    m8(g_PainAnim + 0x18) = 0;
    m8(g_PainAnim + 0x19) = 0;
    m8(g_PainAnim + 0x1A) = 0;
    m32(g_PainAnim + 4) = kind;
    mf(g_PainAnim + 8) = (float)((double)dmg / MaxHealth);
    uint32_t ov = guest(this) + 0x1A0;                      /* overlay slot 5 */
    if (m32(ov) == 0x21 && m32(ov + 4) == kind)
        return ov;
    if (m8(ov + 0x19))
        return ov;
    gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 5).set(ECX, guest(this)));
    return gcall(GAnimatable_ApplyOverlay, 8, {guest(this), g_PainAnim}, regs().set(EAX, 5));
}

/* 0x00044ED0  (esi: this) The embryo bursts out now (the adult made by
 * DoChestBurst no longer costs its player); more to come while flukes
 * remain and the player may have more units, else the bursting ends. */
void GUnit::StartChestBursting()
{
    GuestFrame f(4);                                        /* ebx */
    uint32_t adult = gcall(GUnit_DoChestBurst, 4, {guest(this)}, regs().set(ESI, guest(this)));
    uint32_t mgr = PlayerManagerOf(m16(adult + 0x18));
    gcall(GPlayerManager_RemoveUnitCosts, 4, {0}, regs().set(ECX, adult).set(EDX, mgr));
    mgr = reg(EDX);                                         /* edx as the call leaves it, as the original reads it */
    if ((int32_t)m32(mgr + 0x508) >= (int32_t)m32(mgr + 0x50C))
        RemainingFlukeCount = 0;
    if (RemainingFlukeCount > 0) {
        NextBurstTime = (float)((double)g_GameTime() + 1.0);
        return;
    }
    gcall(CTbdHandle_SetNull, 4, {guest(&AlienEmbryo)});   /* FinalizeAllChestBursts, inline */
    EmbryoTimer = 0.0f;
    gcall(CTbdHandle_SetNull, 4, {guest(&AdultAlien)});
    AdultAlienKey = 0;
    bPregnant = 0;
}

/* 0x00045340  (esi: this, edi: count, ebx: health) Each VampiricDamageForAward
 * of damage dealt is a level of growth: the stats of that level (slot 142)
 * raise MaxHealth and heal the unit; count and the total bonus come back. */
void GUnit::DoVampiricGrowth(int32_t *count, float *health)
{
    *count = 0;
    *health = 0.0f;
    /* eax: the last compare's status word over what eax held (the callers
     * return it) */
    uint32_t eax = FnstswAx(g_eax, VampiricDamageAccumulator, UnitStats.VampiricDamageForAward);
    GuestFrame f(8);                                        /* the level's two stats */
    while (VampiricDamageAccumulator >= UnitStats.VampiricDamageForAward) {
        (*count)++;
        VampiricDamageAccumulator = (float)((double)VampiricDamageAccumulator - UnitStats.VampiricDamageForAward);
        vcall(guest(this), VS_GetVampiricStats, 12, {(uint32_t)*count, f.va(0), f.va(4)}, regs().set(EAX, m32(guest(this))));
        MaxHealth = (float)((double)f.at<float>(0) + MaxHealth);
        eax = vcall(guest(this), GUnitVS::AddHealth, 4, {f.at<uint32_t>(4)},
                    regs().set(EAX, f.at<uint32_t>(4)).set(EDX, m32(guest(this))));
        *health = (float)((double)f.at<float>(0) + *health);
        eax = FnstswAx(eax, VampiricDamageAccumulator, UnitStats.VampiricDamageForAward);
    }
    g_eax = eax;
}

/* 0x00041E50  The unit is finished: its weapons are suspended, its
 * effects, alarm marker and guard task destroyed, it is deselected, hugger
 * swats and blood frenzy end and every disc comes loose. */
void GUnit::DoTerminalEffects()
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    vcall(guest(this), GUnitVS::SuspendWeapons, 4, {1});
    if (m_450) {
        vcall(m_450, GUnitVS::Destroy, 0);
        m_450 = 0;
    }
    if (m_pAlarmMarker) {
        vcall(m_pAlarmMarker, GUnitVS::Destroy, 0);
        m_pAlarmMarker = 0;
        bAlarmed = 0;
    }
    hGuard.h = 0;
    if (m_pGuardTask) {
        vcallv(m_pGuardTask, GUnitVS::Destroy, 0);
        m_pGuardTask = 0;
    }
    if ((uint8_t)vcall(guest(this), GUnitVS::IsSelected, 0))
        vcall(m32(0x002F6AEC), VS_Selection_Remove, 4, {m_Handle});
    if (m_HuggerSwatState == 1 || m_HuggerSwatState == 2) {
        m_HuggerSwatState = 0;
        m_HuggerSwatCount = 0;
    }
    if (m_BloodFrenzyMode) {
        m_BloodFrenzyMode = 0;
        m_BloodFrenzySoundTime = 0.0f;
    }
    for (int i = 0; i < 3; i++) {
        CallFrame c;
        DetachTrilacerationDisc(i);
    }
}

/* 0x00044AE0  (eax: this; EndLeap: name ours) The leap is over: unless
 * terminal the unit stands (animation 1); the leap mover is stopped and put
 * to sleep, the unit mover is back and awake at its stored speed mode. */
uint32_t GUnit::EndLeap()
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    if (!(uint8_t)vcall(guest(this), GUnitVS::IsTerminal, 0))
        gcall(GAnimatable_ApplyAnimId, 20, {1, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(this)));
    PassibilityIndex = m_PassibilityIndex;
    uint32_t um = pUnitMover;
    if (m_Mover != um) {
        if (m_Mover) {
            vcall(m_Mover, VS_CMover_FullStop, 0);
            vcallv(m_Mover, GUnitVS::Sleep, 4, {m32(0x00206F98)});
        }
        m_Mover = um;
    }
    if (m_Mover)
        vcallv(m_Mover, GUnitVS::Wakeup, 0);
    PassibilityIndex = m_PassibilityIndex;
    m_StoredMoverMode = -2;
    uint32_t eax = vcall(guest(this), GUnitVS::CanMoveFasterThanWalk, 0);
    if ((uint8_t)eax) {
        eax = pUnitMover;
        if (pUnitMover) {
            m32(pUnitMover + 0xB0) = 0xFFFFFFFE;
            uint32_t r = vcallv(pUnitMover, VS_CMover_SetMaxSpeed, 4, {0});
            eax = vcall(pUnitMover, VS_CMover_Update, 0, {}, regs().set(EAX, r));
        }
    }
    m_hLeapTarget.h = 0;
    m_bLeaping = 0;
    return eax;                                             /* eax as the last call leaves it */
}

/* 0x00044A30  Leaping: when the leap mover stands the leap ends; until then
 * the leap weapon (the upgraded one if the unit is upgraded) strikes the
 * leap target once, if it has a clear shot. Returns eax as the original
 * leaves it. */
uint32_t GUnit::ProcessLeap()
{
    GuestFrame f(0x1C);                                     /* the attack data at +4, esi */
    uint32_t r = vcall(m_Mover, VS_CMover_Stationary, 0);
    if ((uint8_t)r)
        return gcall(GUnit_EndLeap, 0, {}, regs().set(EAX, guest(this)));
    GuestFrame g(4);                                        /* edi */
    uint32_t w = pLeapWeapon;
    uint32_t eax = vcall(guest(this), GUnitVS::IsUpgraded, 0);
    if ((uint8_t)eax) {
        eax = pUpgradeLeapWeapon;
        if (eax)
            w = eax;
    }
    if (!w)
        return eax;
    eax = (eax & ~0xFFu) | m_bLeapStruck;
    if (m_bLeapStruck)
        return eax;
    GuestFrame h(4);                                        /* ebx */
    uint32_t keep = pWeapon;
    pWeapon = w;
    eax = gcall(GAvPObject_HasClearShot, 12, {m_hLeapTarget.h, 0, 0}, regs().set(ECX, guest(this)));
    if ((uint8_t)eax) {
        gcall(CWeaponAttackData_Construct, 4, {m_hLeapTarget.h}, regs().set(EAX, h.va(0xC)));
        eax = vcall(pWeapon, VS_GWeapon_AttackRemote, 4, {h.va(0xC)});
        m_bLeapStruck = 1;
    }
    pWeapon = keep;
    return eax;
}


/* ---- upgrades, players, heads (second pass) ----------------------------- */

enum : uint32_t {
    GUnit_SwapBodyResource  = 0x0003ADC0,  /* edi: this; (CRendResource *) */
    GUnit_DoUpgradeStats    = 0x00045DE0,  /* esi: this */
    GUnit_RemoveHead        = 0x00044710,  /* eax: this */
    GPlayerManager_AddUnitCosts = 0x0005ED30, /* eax: unit, edx: manager */
    GObject_GetDataItemById = 0x000D7410,  /* eax: class id, ecx: size, edx: name; (void *out) */
    VS_RenderAttach_Sub     = 20,          /* the drawable's attach manager (CRender +0x1C): (CRender *, CRender *sub, crc, int) */
    VS_CMover_SetMaxRunSpeed = 40,
    VS_ChangePlayerChild    = 9,
    VS_ShowState            = 2,           /* the +0xEC object: (HGOBJECT) */
};

/* 0x000329A0  The upgrade: the upgrade weapon replaces the weapon (kept as
 * pOldWeapon), the upgraded body, head (cystic if the unit is) and
 * animations are swapped in, the upgrade's stats applied, and the one-time
 * part (UpgradeOnce) done the first time. */
void GUnit::Upgrade()
{
    GuestFrame f(8);                                        /* esi, edi */
    if (pUpgradeWeapon && pWeapon != pUpgradeWeapon) {
        CallDetachWeapon(pWeapon, guest(this), 0);
        pOldWeapon = pWeapon;
        CallAttachWeapon(pUpgradeWeapon, guest(this));
        pWeapon = pUpgradeWeapon;
    }
    if (pUpgradeResource)
        gcall(GUnit_SwapBodyResource, 4, {pUpgradeResource}, regs().set(EDI, guest(this)));
    if (pUpgradeHeadResource) {
        uint32_t head = pUpgradeHeadResource;
        if ((uint8_t)vcall(guest(this), GUnitVS::IsCysticallyEnhanced, 0) && pUpgradeCysticHeadResource)
            head = pUpgradeCysticHeadResource;
        gcall(GUnit_SwapHeadResource, 8, {guest(this), head});
    }
    m_pAnimTable = pDefaultAnimTable;
    if (pUpgradeAnimTable)
        m_pAnimTable = pUpgradeAnimTable;
    gcall(GUnit_DoUpgradeStats, 0, {}, regs().set(ESI, guest(this)));
    if (!bHasBeenUpgraded)
        vcall(guest(this), GUnitVS::UpgradeOnce, 0);
    bHasBeenUpgraded = 1;
}

/* 0x00045DE0  (the PS2 DoUpgradeStats; esi: this) What the upgrade sets
 * replaces the unit's stats: the defenses (when any is given), toughnesses
 * and immunity, deflection, hive regeneration, the run speed (the unit
 * mover's slot 40) and the scan radii. */
void GUnit::DoUpgradeStats()
{
    const CUpgradeStats &u = UpgradeStats;
    if ((double)u.Defense.Acid + u.Defense.Fire + u.Defense.Kinetic > 0.0)
        UnitStats.Defense = u.Defense;
    if (u.ImmuneToRadiation > 0)
        UnitStats.ImmuneToRadiation = u.ImmuneToRadiation;
    if (u.AttackShockToughness > 0)
        UnitStats.AttackShockToughness = u.AttackShockToughness;
    if (u.KnockaroundToughness > 0)
        UnitStats.KnockaroundToughness = u.KnockaroundToughness;
    if (u.DeflectionToughness > 0)
        UnitStats.DeflectionToughness = u.DeflectionToughness;
    if (u.DeflectKineticDefense > 0.0f)
        UnitStats.DeflectKineticDefense = u.DeflectKineticDefense;
    if (u.HiveRegenIncrement > 0.0f)
        UnitStats.HiveRegenIncrement = u.HiveRegenIncrement;
    if (u.HiveRegenCooldown > 0.0f)
        UnitStats.HiveRegenCooldown = u.HiveRegenCooldown;
    if (u.MaxRunSpeed > 0.0f)
        vcall(pUnitMover, VS_CMover_SetMaxRunSpeed, 4, {fbits(u.MaxRunSpeed)});
    if (u.HasScanChanges)
        std::memcpy(ScanRadius, u.ScanRadius, sizeof ScanRadius);
}

/* 0x00033160  The unit (and its children) changes to player p: it leaves
 * the old player and joins the new one (with its costs), its +0xEC object
 * is told, and it takes the new player's upgrade if it gains one. Returns
 * eax as the original leaves it. */
uint32_t GUnit::ChangePlayer(uint32_t p)
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    uint32_t eax = vcall(guest(this), GUnitVS::IsUpgraded, 0);
    uint8_t wasUpgraded = (uint8_t)eax;
    if (m_pPlayerManager) {
        gcall(GPlayerManager_RemoveUnit, 0, {}, regs().set(ECX, guest(this)).set(EDI, m_pPlayerManager));
        eax = gcall(GPlayerManager_RemoveUnitCosts, 4, {0}, regs().set(ECX, guest(this)).set(EDX, m_pPlayerManager));
    }
    {
        GuestFrame g(4);                                    /* ebp */
        *(uint16_t *)&m_Handle = (uint16_t)p;
        for (uint32_t c = m32(guest(this) + 8); c; c = m32(c + 0x10))   /* the children */
            eax = vcall(c, VS_ChangePlayerChild, 4, {p});
        uint16_t player = (uint16_t)p;
        uint32_t mgr = 0;
        if (player < 0x20) {
            eax = player;
            mgr = m32(m32(0x002F6AE4) + 0x74 + 4 * player);
        }
        m_pPlayerManager = mgr;
    }
    if (m_pPlayerManager) {
        gcall(GPlayerManager_AddUnit, 0, {}, regs().set(ECX, guest(this)).set(EDI, m_pPlayerManager));
        eax = gcall(GPlayerManager_AddUnitCosts, 0, {}, regs().set(EAX, guest(this)).set(EDX, m_pPlayerManager));
    }
    if (m_pEC)
        eax = vcall(m_pEC, VS_ShowState, 4, {m_Handle});
    if (wasUpgraded)
        return eax;
    eax = vcall(guest(this), GUnitVS::IsUpgraded, 0);
    if (!(uint8_t)eax)
        return eax;
    return vcall(guest(this), GUnitVS::Upgrade, 0);
}

/* 0x00044710  (eax: this) The head comes off: it is told first
 * (OnPreRemoveHead), its drawable detached from the body's "head" point,
 * and the skull handle cleared. Returns eax (al: there was a head). */
uint32_t GUnit::RemoveHead()
{
    GuestFrame f(4);                                        /* esi */
    if (!m_pCurHeadResource)
        return 0;
    vcall(guest(this), GUnitVS::OnPreRemoveHead, 0);
    uint32_t crc = NameCRC(AVPE_STR(0x0024FC2C, "head"));
    {
        GuestFrame g(4);                                    /* edi */
        vcall(m_Render.m_pEffect, VS_RenderAttach_Sub, 16, {guest(&m_Render), 0, crc, 0});
        m_pCurHeadResource = 0;
    }
    uint32_t r = gcall(CTbdHandle_SetNull, 4, {guest(&Skull)});
    return (r & ~0xFFu) | 1;
}

/* 0x0003AFA0  (u, res on the stack) A new head: with the weapons
 * suspended, the head's drawable is detached from the body, made from res
 * and attached again at "head". Returns ResumeWeapons' eax. */
static uint32_t SwapHeadResource(GUnit *u, uint32_t res)
{
    GuestFrame f(16);                                       /* ebx, ebp, esi, edi */
    vcall(guest(u), GUnitVS::SuspendWeapons, 4, {0});
    uint32_t crc = NameCRC(AVPE_STR(0x0024FC2C, "head"));
    vcall(u->m_Render.m_pEffect, VS_RenderAttach_Sub, 16, {guest(&u->m_Render), 0, crc, 0});
    gcall(CRender_Attach, 8, {res, 0}, regs().set(ESI, guest(&u->m_HeadRender)));
    u->m_pCurHeadResource = res;
    vcall(u->m_Render.m_pEffect, VS_RenderAttach_Sub, 16, {guest(&u->m_Render), guest(&u->m_HeadRender), crc, 0});
    return vcall(guest(u), GUnitVS::ResumeWeapons, 0);
}

/* 0x000332D0  The unit is finished for good: its terminal effects run, it
 * falls (0x23 knocked out) or dies (animation 0) and, if its class says
 * so (the Skull data item) and it has no skull yet, its head comes off.
 * Returns eax as the original leaves it. */
uint32_t GUnit::StartTerminated()
{
    GuestFrame f(8);                                        /* a local, esi */
    uint32_t eax = vcall(guest(this), GUnitVS::DoTerminalEffects, 0);
    if (bKnockedOut)
        eax = gcall(GAnimatable_ApplyAnimId, 20, {0x23, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(this)));
    eax = (eax & ~0xFFu) | bDying;
    if (!bDying)
        return eax;
    eax = gcall(GAnimatable_ApplyAnimId, 20, {0, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(this)));
    if (m32(Skull))
        return eax;
    uint32_t crc = m_pClass ? m32(m_pClass) : 0;
    uint32_t cls;
    {
        GuestFrame g(4);                                    /* edi */
        cls = gcall(GObject_FindClass, 0, {}, regs().set(EDI, crc));
    }
    uint32_t id = cls ? m32(cls + 0x18) : 0;
    eax = gcall(GObject_GetDataItemById, 4, {f.va(4)},
                regs().set(EAX, id).set(ECX, 4).set(EDX, AVPE_STR(0x0024B644, "Skull")));
    if (!f.at<uint32_t>(4))
        return f.at<uint32_t>(4);
    if (!m_pCurHeadResource)
        return 0;
    return gcall(GUnit_RemoveHead, 0, {}, regs().set(EAX, guest(this)));
}


/* ---- burst attacks, slash effects (second pass) ------------------------- */

enum : uint32_t {
    GWeapon_GetCooldownToken = 0x0005FD90, /* ebx: player manager; (GWeapon *) */
    GWeapon_StartAttack     = 0x000C87B0,  /* (GWeapon *) (name ours) */
    GUnit_StartSlashFX      = 0x00045860,  /* (GUnit *) */
    VS_UsesJITWeapon        = 120,         /* GUnit: false (folded) */
    VS_GetJITWeapon         = 121,
    VS_GetJITAttackAnim     = 122,
    VS_GWeapon_StartBurst   = 68,          /* GWeapon slot (byte offset 0x110) */
};

/* The weapon's cooldown token, made on first use, marked used now. */
static void TouchCooldownToken(uint32_t w)
{
    if (!m32(w + 0x51C))
        m32(w + 0x51C) = gcall(GWeapon_GetCooldownToken, 4, {w}, regs().set(EBX, PlayerManagerOf(m16(w + 0x18))));
    m32(m32(w + 0x51C) + 0xC) = m32(0x002F689C);
}

/* 0x0003D1D0  Start a burst of attacks on h (b: with the attack overlay):
 * the weapon's cooldown token is marked; a unit with a just-in-time weapon
 * swaps it in (the weapon kept in pJITWeaponReplacement); the weapon starts
 * its burst and the unit takes the burst count from its stats. */
void GUnit::StartBurstAttacks(HGOBJECT h, uint8_t b)
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    uint32_t stats;
    TouchCooldownToken(pWeapon);
    if ((uint8_t)vcall(guest(this), VS_UsesJITWeapon, 0)) {
        pJITWeaponReplacement = pWeapon;
        CallDetachWeapon(pWeapon, guest(this), 0);
        uint32_t jit = vcall(guest(this), VS_GetJITWeapon, 0);
        CallAttachWeapon(jit, guest(this));
        pWeapon = jit;
    }
    if (pJITWeaponReplacement)
        TouchCooldownToken(pWeapon);
    stats = m32(pWeapon + 0x310);
    vcall(pWeapon, VS_GWeapon_StartBurst, 0);
    m_hBurstTarget = h;
    m_bBurstAttacking = b;
    m_BurstAttackTime = 0.0f;
    m_JITUses = (int32_t)m32(stats + 0xA8);
}

/* 0x0003F4D0  (the PS2 DoBurstAttack; eax: this) One attack of the burst:
 * straight away when attack triggers are ignored or the weapon fires
 * without an animation (+0xA4 0) while bursts remain; else by the attack
 * overlay (slot 4, type 0x12) or the attack animation (0x12, or the JIT
 * attack animation), with the slash effects and fending. Returns eax (al:
 * attacked). */
uint32_t GUnit::DoBurstAttack()
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    uint32_t w = pWeapon;
    uint32_t stats = m32(w + 0x310);
    if (IgnoresAttackAnimTriggers || (!m32(stats + 0xA4) && m_JITUses < (int32_t)m32(stats + 0xA8))) {
        uint32_t r = vcall(guest(this), GUnitVS::Attack, 0);
        return (r & ~0xFFu) | 1;
    }
    if (m_bBurstAttacking) {
        gcall(GWeapon_StartAttack, 4, {w});
        uint32_t ov = guest(this) + 0x184;                  /* overlay slot 4 */
        m32(g_PainAnim + 4) = 0xFFFFFFFF;
        m32(g_PainAnim + 8) = 0x3F800000;
        m32(g_PainAnim + 0xC) = 0x3F800000;
        m32(g_PainAnim + 0x10) = 0;
        m32(g_PainAnim + 0x14) = 0;
        m8(g_PainAnim + 0x18) = 0;
        m8(g_PainAnim + 0x19) = 0;
        m8(g_PainAnim + 0x1A) = 0;
        m32(g_PainAnim + 0) = 0x12;
        if (m8(ov + 0x19))
            return (ov & ~0xFFu) | 1;
        gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 4).set(ECX, guest(this)));
        uint32_t r = gcall(GAnimatable_ApplyOverlay, 8, {guest(this), g_PainAnim}, regs().set(EAX, 4));
        return (r & ~0xFFu) | 1;
    }
    uint32_t anim = 0x12, eax = w;
    if (pJITWeaponReplacement) {
        anim = vcall(guest(this), VS_GetJITAttackAnim, 0);
        eax = anim;
        m_520 = (int32_t)anim;
    }
    if (m_AnimId == (int32_t)anim)
        return eax & ~0xFFu;
    gcall(GWeapon_StartAttack, 4, {pWeapon});
    gcall(GAnimatable_ApplyAnimId, 20, {anim, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(this)));
    gcall(GUnit_StartSlashFX, 4, {guest(this)});
    uint32_t r;
    {
        CallFrame c;
        r = CheckFendArc();
    }
    m_498 = 0;
    return (r & ~0xFFu) | 1;
}

/* 0x00045860  (this on the stack; StartSlashFX: name ours) The slash
 * effects show: each missing one is made from pSlashFX (by class name),
 * each trail or particle system there is restarted (its slot 33, 0). */
void GUnit::StartSlashFX()
{
    GuestFrame f(0x14);                                     /* the count, ebx, ebp, esi, edi */
    for (int i = 0; i < 4; i++) {
        f.at<uint32_t>(0x10) = 4 - i;
        uint32_t e = m_pSlashEffects[i];
        if (!e) {
            uint32_t fill = pSlashFX[i];
            if (!fill)
                continue;
            uint32_t data = m32(fill + 0xC);
            uint32_t cls = gcall(GObject_FindClass, 0, {}, regs().set(EDI, m32(fill + 4)));
            uint32_t obj = 0;
            if (cls)
                obj = gcall(m32(cls + 0x10), 12, {0, data, 0}, regs().set(ECX, guest(this)).set(EDX, cls));
            m32(obj + 0x1C) = m32(fill + 8);                /* also with no object, as written */
            m_pSlashEffects[i] = obj;
            continue;
        }
        uint32_t t = gcall(RTDynamicCast, 0, {e, 0, RTTI_GEffect, RTTI_GTrailGlyph, 0});
        if (!t)
            t = gcall(RTDynamicCast, 0, {m_pSlashEffects[i], 0, RTTI_GEffect, RTTI_GParticleSystem, 0});
        if (t)
            vcall(t, VS_Effect_Stop, 4, {0});
    }
}


/* ---- vision modes, death, knockdown checks (second pass) ---------------- */

enum : uint32_t {
    GWeapon_GetHarmWeapon   = 0x000C8530,  /* (bool): the weapon that harms */
    GWeapon_GetHarmWeaponStats = 0x000C4200, /* eax: stats: its harm stats */
    CHarmMessage_Construct  = 0x00049660,  /* eax: message */
    GUnit_GetHitDamage2     = 0x00040F70,  /* edx: (pointer, bool in dl); (CDamage &, CDamage &, GUnit *, GUnit *,
                                              CHarmMessage *, bool) */
    GUnit_SendDeathHarm     = 0x0003C4D0,  /* eax: harm stats or 0; (HGOBJECT from, HGOBJECT to) */
    VS_CanBeKnockedDown     = 103,
};

/* Is the tech-tree upgrade named name granted to player? (the upgrade list
 * at [0x2F6950]+0x38: {name CRC, ..., +6 granted, +7 for player 1}) */
static bool VisionUpgrade(uint32_t name, uint16_t player)
{
    uint32_t crc = NameCRC(name);
    uint32_t tree = m32(0x002F6950);
    if (!tree || !m32(tree + 0x38))
        return false;
    for (uint32_t e = tree + 0x38; m32(e); e += 8)
        if (m32(e) == crc && m8(e + 7) == (player == 1))
            return m8(e + 6) != 0;
    return false;
}

/* 0x000460D0  (the unit on the stack) The vision modes a unit's player has
 * researched widen its scan: Infrared (mode 3), Electric (4) and PredTech
 * (5) see ScanRadius[0] plus their bonus, at full power. */
void CalcVisionModeRadii(GUnit *u)
{
    GuestFrame f(12);                                       /* ebp, esi, edi */
    uint16_t player = (uint16_t)u->m_Handle;
    if (VisionUpgrade(AVPE_STR(0x0025002C, "VISTYPE_Infrared"), player)) {
        u->ScanPower[3] = 1.0f;
        u->ScanRadius[3] = (float)((double)u->ScanRadius[0] + u->UnitStats.ThermalRadiusBonus);
    }
    if (VisionUpgrade(AVPE_STR(0x00250018, "VISTYPE_Electric"), player)) {
        u->ScanPower[4] = 1.0f;
        u->ScanRadius[4] = (float)((double)u->ScanRadius[0] + u->UnitStats.ElectroRadiusBonus);
    }
    if (VisionUpgrade(AVPE_STR(0x00250004, "VISTYPE_PredTech"), player)) {
        u->ScanPower[5] = 1.0f;
        u->ScanRadius[5] = (float)((double)u->ScanRadius[0] + u->UnitStats.PredTechRadiusBonus);
    }
}

/* 0x0003C5F0  GUnit::GetHitDamage(CDamage &, CHarmMessage *) (esi: the
 * message): the damage the message's attacker does to its target
 * (GetHitDamage proper, with a scratch CDamage). Returns its eax. */
static uint32_t GetHitDamageOfMessage(uint32_t out, uint32_t msg)
{
    GuestFrame f(0x1C);                                     /* a handle copy, a CDamage at +8, edi */
    f.at<uint32_t>(4) = m32(msg + 0xC);
    uint32_t attacker = DynCastUnit(GObject_FromHandle(m32(msg + 0xC)));
    f.at<uint32_t>(4) = m32(msg + 4);
    uint32_t victim = DynCastUnit(GObject_FromHandle(m32(msg + 4)));
    return gcall(GUnit_GetHitDamage2, 24, {f.va(8), out, attacker, victim, msg, 1},
                 regs().set(EDX, f.va(8) & ~0xFFu));         /* dl: false */
}

/* 0x00042940  (eax: the message, ebx: this) Will this hit knock the unit
 * down? If it can be by the weapon's force (+0x114): knockdown mode 1 or 2
 * of the weapon for its own target, 1 or 3 for others. Returns eax. */
uint32_t GUnit::WillBeKnockedDown(uint32_t msg)
{
    GuestFrame f(12);                                       /* a handle copy, esi, edi */
    f.at<uint32_t>(8) = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = w ? m32(w + 0x310) : 0;
    uint32_t r = vcall(guest(this), VS_CanBeKnockedDown, 4, {m32(stats + 0x114)});
    if (!(uint8_t)r)
        return r & ~0xFFu;
    f.at<uint32_t>(8) = m32(msg + 0x10);
    bool mine = GObject_FromHandle(m32(msg + 0x10)) == guest(this);
    int32_t mode = (int32_t)m32(stats + 0x134);
    bool a = mine && (mode == 1 || mode == 2);
    bool b = !mine && (mode == 1 || mode == 3);
    return (a || b) ? 1 : 0;
}

/* 0x0003C4D0  (eax: harm stats to send, or 0; from, to on the stack;
 * SendDeathHarm: name ours) A harm message (0x43) from `from` to `to`, by
 * the harm weapon (with the given stats copied into its harm stats), at
 * to's centre and rotation. Returns eax as the original leaves it. */
static uint32_t SendDeathHarm(uint32_t stats, HGOBJECT from, HGOBJECT to)
{
    GuestFrame f(0x74);                                     /* locals, ebx, ebp, esi, edi */
    uint32_t msg = f.va(0x20);
    m32(msg) = 0x43;
    m8(msg + 8) = 6;
    m32(msg + 4) = 0;
    gcall(CHarmMessage_Construct, 0, {}, regs().set(EAX, msg));
    uint8_t has = stats != 0;
    f.at<uint8_t>(0x10) = has;
    uint32_t flag = f.at<uint32_t>(0x10);                   /* the bool's slot as a word (upper bytes as they were) */
    uint32_t w = gcall(GWeapon_GetHarmWeapon, 4, {flag});
    if (has) {
        uint32_t hw = gcall(GWeapon_GetHarmWeapon, 4, {flag});
        uint32_t hs = gcall(GWeapon_GetHarmWeaponStats, 0, {}, regs().set(EAX, m32(hw + 0x310)));
        std::memcpy(gp(hs + 0x34), gp(stats), 0x14);
    }
    uint32_t victim = GObject_FromHandle(to.h);
    gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, victim).set(EDI, f.va(0x14)));
    const CVector c = f.at<CVector>(0x14);
    m32(msg + 0xC) = from.h;
    m32(msg + 4) = to.h;
    m32(msg + 0x10) = to.h;
    m32(msg + 0x14) = m32(w + 0x18);
    for (int k = 0; k < 3; k++)
        *(CVector *)gp(msg + 0x18 + 0xC * k) = c;
    *(CVector *)gp(msg + 0x3C) = *(CVector *)XBOX_PTR(vcall(victim, GUnitVS::GetRot, 0));
    m32(msg + 0x48) = 1;
    m32(msg + 0x4C) = 1;
    uint32_t o = GObject_FromHandle(m32(msg + 4));
    uint32_t r = vcall(o, VS_OnFilterMessage, 4, {msg});
    if (!(uint8_t)r)
        return r;
    return vcall(o, VS_OnReceiveMessage, 4, {msg});
}

/* 0x0003C400  (h, b on the stack) h dies at this moment: a unit not yet
 * dying is sent a deadly harm (the harm weapon's stats, the harm stats if
 * b, set to all its shields and health) and marked (m_272); any other
 * object is sent message 0x4C. Returns eax as the original leaves it. */
static uint32_t StartDeath(HGOBJECT h, uint32_t b, uint32_t eax)
{
    GuestFrame f(0x14);                                     /* a message, ebx, ebp */
    if (!h.h)
        return eax;
    GuestFrame g(8);                                        /* esi, edi */
    uint32_t u = DynCastUnit(GObject_FromHandle(h.h));
    if (!u) {
        uint32_t o = GObject_FromHandle(h.h);
        uint32_t msg = g.va(0xC);
        m32(msg) = 0x4C;
        m8(msg + 8) = 8;
        m32(msg + 4) = h.h;
        uint32_t r = vcall(o, VS_OnFilterMessage, 4, {msg});
        if (!(uint8_t)r)
            return r;
        return vcall(o, VS_OnReceiveMessage, 4, {msg});
    }
    GUnit *t = unit(u);
    if (t->bDying)
        return (u & ~0xFFu) | 1;
    uint32_t w = gcall(GWeapon_GetHarmWeapon, 4, {b});
    uint32_t stats = m32(w + 0x310);
    if ((uint8_t)b)
        stats = gcall(GWeapon_GetHarmWeaponStats, 0, {}, regs().set(EAX, stats));
    mf(stats + 0x34) = (float)((double)t->Shields + t->Health);
    t->m_272 = 1;
    return gcall(GUnit_SendDeathHarm, 8, {h.h, h.h}, regs().set(EAX, 0));
}

enum : uint32_t {
    GetRelativeDirection    = 0x00032050,  /* (float, float): the direction index */
    VS_CMover_Paused        = 34,
};

/* 0x000426B0  Knocked out (hit from dir): health 1, no target nor move
 * order, the player's AI alerted, the terminal effects, any knockdown
 * stopped, the mover asleep; if the knocked-out animation (0x23, by the
 * hit's direction) plays, the unit is out (no longer costing its player).
 * The original keeps the direction index in dir's argument slot. Returns
 * eax as the original leaves it. */
uint32_t GUnit::DoKnockout(const CVector &dir, uint32_t slot)
{
    GuestFrame f(12);                                       /* a local, ebx, esi */
    f.at<float>(8) = dir.z;
    float rz = ((CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetRot, 0)))->z;
    mf(slot) = rz;
    m32(slot) = gcall(GetRelativeDirection, 8, {f.at<uint32_t>(8), fbits(rz)});
    Health = 1.0f;
    m_hTarget.h = 0;
    m_MoveToPos = NowhereVector_();                         /* ClearMoveTo, inline */
    m_hMoveToTarget.h = 0;
    m_MoveToAttachCRC = 0;
    m_MoveToFilter = 0;
    m_MoveToRange = 0.0f;
    m_bMoveTo4C8 = 0;
    if (uint32_t ai = m32(m_pPlayerManager + 0x4E0))
        vcall(ai, VS_PlayerAI_Alert, 8, {(uint32_t)m_A9C, 0x40});
    vcall(guest(this), GUnitVS::DoTerminalEffects, 0);
    if (m_60C) {
        GuestFrame g(4);                                    /* edi */
        uint32_t w = pWeapon;
        m_60C = 0;
        m_614 = 0.0f;
        m_618 = 0.0f;
        if (w)
            ResumeWeapon(w);
    }
    if (m_Mover) {
        vcall(m_Mover, VS_CMover_FullStop, 0);
        vcall(m_Mover, GUnitVS::Sleep, 4, {m32(0x00206F98)});
    }
    uint32_t r = gcall(GAnimatable_ApplyAnimId, 20, {0x23, 0x3F800000, 0, 0, 1}, regs().set(EAX, slot).set(ESI, guest(this)));
    if (!(uint8_t)r)
        return r;
    m_65 = 0;
    gcall(GAnimatable_RemoveOverlays, 8, {guest(this), 0});
    bKnockedOut = 1;
    return gcall(GPlayerManager_RemoveUnitCosts, 4, {1}, regs().set(ECX, guest(this)).set(EDX, m_pPlayerManager));
}

/* 0x00042830  (eax: this; StartKnockback: the PS2 name) Knocked back from
 * dir (kind on the stack): healing stops, overlays and the animation are
 * cleared, the knockback animation (0x22, by direction) plays, the mover
 * pauses (its paused state kept) and so does the weapon. Returns eax as
 * the original leaves it. */
uint32_t GUnit::StartKnockback(const CVector &dir, uint32_t kind)
{
    GuestFrame f(12);                                       /* the direction index, esi, edi */
    gcall(GUnit_DisengageHealing, 0, {}, regs().set(EDI, guest(this)));
    gcall(GAnimatable_RemoveOverlays, 8, {guest(this), 0});
    vcall(guest(this), GUnitVS::AnimOverwrite, 8, {(uint32_t)m_AnimId, 0xFFFFFFFFu});
    m_AnimId = -1;
    m_1C4 = 0;
    uint32_t &blend = *(uint32_t *)XBOX_PTR(guest(this) + 0x94);   /* the drawable's animation blend block */
    if (blend) {
        ZFree(blend);
        blend = 0;
    }
    float rz = ((CVector *)XBOX_PTR(vcall(guest(this), GUnitVS::GetRot, 0)))->z;
    f.at<uint32_t>(8) = gcall(GetRelativeDirection, 8, {fbits(dir.z), fbits(rz)});
    gcall(GAnimatable_ApplyAnimId, 20, {0x22, 0x3F800000, 0, 0, 0}, regs().set(EAX, f.va(8)).set(ESI, guest(this)));
    m_600 = 1;
    m_604 = (int32_t)kind;
    m_608 = (uint8_t)vcall(m_Mover, VS_CMover_Paused, 0);
    vcall(m_Mover, VS_CMover_Pause, 4, {1});
    if (!pWeapon)
        return 0;
    return gcall(GWeapon_Pause, 0, {}, regs().set(EAX, pWeapon));
}


/* ---- healing, discs, frenzy, virulence (second pass) -------------------- */

enum : uint32_t {
    VS_HealsAdvanced        = 109,         /* GUnit slot 109 (byte offset 0x1B4): the healer's advanced healing */
};

/* 0x0003D570  (edi: this; the PS2 EngageHealing with OnEngageHealing
 * inlined) Start healing m_hHealee: the heal animation (0x2D), the healee
 * knows its healer and shows the heal effect, and the healing sound plays
 * if player 1 sees it. Returns eax (al: started). */
uint32_t GUnit::EngageHealing(uint32_t eax)
{
    GuestFrame f(4);                                        /* a local */
    if (m_bHealing)
        return eax & ~0xFFu;
    GuestFrame g(8);                                        /* ebx, esi */
    gcall(GAnimatable_ApplyAnimId, 20, {0x2D, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, guest(this)));
    uint32_t self = m_Handle;
    g.at<uint32_t>(8) = m_hHealee.h;
    m_bHealing = 1;
    GUnit *h = unit(GObject_FromHandle(m_hHealee.h));
    h->m_5E4 = (uint8_t)vcall(guest(this), VS_HealsAdvanced, 0);
    h->m_hHealer.h = self;
    if (!h->m_pHealEffect && h->pHealFX) {
        h->m_pHealEffect = gcall(GObject_CreateEmbedded, 8, {h->pHealFX, guest(h)});
        gcall(GObject_SetParent, 0, {}, regs().set(EAX, h->m_pHealEffect).set(EDX, guest(h)));
    }
    uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
    uint32_t id = (uint32_t)Sound_HealingId;
    if (!(uint8_t)vcall(guest(this), GUnitVS::CanBeSeenBy, 4, {1})) {
        m_HealSound = 0;
        return 1;
    }
    gcall(GSoundSystem_Play, 8, {SoundSystem(), pos}, regs().set(ECX, id).set(ESI, g.va(8)));
    m_HealSound = g.at<uint32_t>(8);
    return (m_HealSound & ~0xFFu) | 1;
}

/* 0x00043B90  (esi: this) A free disc slot, starting from a random one
 * (-1: none). */
int32_t GUnit::GetFreeTrilacerationSlot()
{
    GuestFrame f(4);                                        /* edi */
    uint32_t s = m32(0x002CC284) + 0x30003;                 /* CRandom, inline */
    m32(0x002CC284) = s;
    uint32_t v = m32(0x002CC280) + m32(0x0026AFA0 + 4 * ((s >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (s & 0xFF));
    m32(0x002CC280) = v;
    int32_t first = (int32_t)(v % 3);
    if (!m_Discs[first].hDisc.h)
        return first;
    for (int32_t i = (first + 1) % 3; i != first; i = (i + 1) % 3)
        if (!m_Discs[i].hDisc.h)
            return i;
    return -1;
}

/* 0x0003E2E0  (esi: this) Blood frenzy for dur more seconds, mode 1 cold
 * or 2 hot: the effect is swapped for the mode's (on starting, or when it
 * turns hot), and a new frenzy (or a hot turn) restarts the sound timer
 * (0 to 16 s from now). The original keeps the time in mode's argument
 * slot. */
void GUnit::PulseBloodFrenzy(float dur, int32_t mode, uint32_t modeSlot)
{
    GuestFrame f(12);                                       /* ebx, ebp, edi */
    m32(modeSlot) = m32(0x002F689C);
    m_BloodFrenzyEnd = (float)((double)mf(modeSlot) + dur);
    bool restart = false;
    auto swapTo = [&](uint32_t fx) {
        if (m_p68C) {
            vcall(m_p68C, GUnitVS::Destroy, 0);
            m_p68C = 0;
        }
        m_p68C = gcall(GObject_CreateEmbedded, 8, {fx, guest(this)});
    };
    int32_t cur = m_BloodFrenzyMode;
    if (cur == 0) {
        uint32_t fx = mode == 1 ? pBloodFrenzyColdFX : pBloodFrenzyHotFX;
        if (fx)
            swapTo(fx);
        restart = true;
    } else if (cur == 1) {
        if (mode == 2) {
            if (pBloodFrenzyHotFX)
                swapTo(pBloodFrenzyHotFX);
            restart = true;
        }
    } else if (mode == 1 && pBloodFrenzyColdFX) {
        swapTo(pBloodFrenzyColdFX);
    }
    m_BloodFrenzyMode = mode;
    if (!restart)
        return;
    gcall(CRandom_Rand, 4, {m32(0x00206F3C)});
    m_BloodFrenzySoundTime = (float)(fpop() + mf(modeSlot));
}

/* 0x00045B30  (eax: this, ebx: the attacker; the PS2 StartVirulence) A
 * virulent hit: the attacker's spores (the weapon's +0x1DC time), the
 * virulence damage handler (made by name if there is none) configured, and
 * the first puke after PukeWarmup if the last is long past. The handles are
 * kept in the message argument's slot. */
void GUnit::StartVirulence(GUnit *attacker, uint32_t msg, uint32_t slot)
{
    GuestFrame f(8);                                        /* ebp, esi */
    m32(slot) = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = w ? m32(w + 0x310) : 0;
    GuestFrame g(4);                                        /* edi */
    gcall(GUnit_AddSporeTime, 8, {m32(stats + 0x1DC), 0},
          regs().set(EAX, (uint16_t)attacker->m_Handle).set(ESI, guest(this)));
    m32(slot) = m_hVirulence.h;
    uint32_t handler = GObject_FromHandle(m_hVirulence.h);
    if (!handler)
        handler = CreateNamed(AVPE_STR(0x00249F80, "GDamageHandler"), guest(this));
    vcall(handler, VS_Handler_Configure, 8, {guest(attacker), msg});
    double now = g_GameTime();
    m_hVirulence.h = m32(handler + 0x18);
    m_5EC = 0;
    if ((double)UnitStats.PukeCooldown + m_PukeTime + UnitStats.PukeWarmup < now)
        m_PukeTime = (float)(now + UnitStats.PukeWarmup);
}

/* ---- buzzsaw discs, hunt busting, leap range, waypoints ------------------ */

enum : uint32_t {
    VS_HuntBust_SetPlayer   = 9,           /* GHuntBusterObserver: (player) */
    VS_HuntBust_Start       = 10,          /* its +0xD80 object: started (its +0x34 cleared first) */
    GUnit_ClearWaypointsVA  = 0x0003BD80,  /* esi: this */
    GWaypointManager_AddWaypoint = 0x000C3E50, /* eax: index, ebx: manager; (const CVector &); returns bool */
};

/* 0x00043910  (this on the stack; DoBuzzsaw in the PS2 DoHitEffects order)
 * The first stuck disc with no damage handler gets one, made by name and
 * configured with the attacker and the message. */
void GUnit::DoBuzzsaw(uint32_t a, uint32_t msg)
{
    GuestFrame f(16);                                       /* ebx, ebp, esi, edi */
    for (int i = 0; i < 3; i++) {
        CTrilacerationDisc &d = m_Discs[i];
        if (!d.hDisc.h || d.hFX.h)
            continue;
        uint32_t handler = CreateNamed(AVPE_STR(0x00249F80, "GDamageHandler"), guest(this));
        vcall(handler, VS_Handler_Configure, 8, {a, msg});
        d.hFX.h = m32(handler + 0x18);
        return;
    }
}

/* 0x00043A10  (esi: this) Disc disc's buzzsaw effect follows the disc's
 * target position and spins: pitch a quarter turn past the unit's, heading
 * the unit's plus the disc's spin plus BuzzsawRPS turns a second of game
 * time. The disc index is passed by its argument slot. */
uint32_t GUnit::ProcessBuzzsawFX(int32_t disc, uint32_t discSlot)
{
    GuestFrame f(0x24);                                     /* 0x20 of locals, edi */
    uint32_t fx = m_Discs[disc].pRender;
    if (!fx)
        return (uint32_t)disc * 3;                          /* eax: the index scaled for the address */
    vcall(guest(this), GUnitVS::GetTargetPos, 8, {discSlot, f.va(0x18)});
    vcall(fx, GUnitVS::SetPos, 4, {f.va(0x18)});
    const double twoPi = mf(0x002070CC);
    f.at<float>(8) = (float)((double)mf(0x002F689C) * BuzzsawRPS * mf(0x00206F90));
    f.at<float>(4) = m_Discs[(int32_t)m32(discSlot)].Spin;
    uint32_t r = vcall(guest(this), GUnitVS::GetRot, 0);
    f.at<uint32_t>(0xC) = m32(r);
    f.at<uint32_t>(0x10) = m32(r + 4);
    f.at<uint32_t>(0x14) = m32(r + 8);
    double a = CRTfmod((double)mf(0x00206F88) + f.at<float>(0xC), twoPi);
    if (a < 0.0)
        a += twoPi;
    f.at<float>(0xC) = (float)a;
    a = CRTfmod((double)f.at<float>(0x14) + f.at<float>(4) + f.at<float>(8), twoPi);
    if (a < 0.0)
        a += twoPi;
    f.at<float>(0x14) = (float)a;
    return vcall(fx, VS_SetRot, 4, {f.va(0xC)}, regs().set(EAX, f.va(0xC)));   /* a tail call */
}

/* 0x00043C20  (eax: this; StartTrilaceration in the PS2 DoHitEffects
 * order) A trilaceration hit: the sizzle damage handler, made by name and
 * configured, and each disc's buzzsaw effect remade from pBuzzsawFullFX and
 * placed. The original keeps the disc index and the disc's address in its
 * argument slots. */
void GUnit::StartTrilaceration(uint32_t a, uint32_t msg, uint32_t slot)
{
    GuestFrame f(0x14);                                     /* a local, ebx, ebp, esi, edi */
    uint32_t handler = CreateNamed(AVPE_STR(0x00249F80, "GDamageHandler"), guest(this));
    vcall(handler, VS_Handler_Configure, 8, {a, msg});
    m_hSizzle.h = m32(handler + 0x18);
    m32(slot) = 0;
    m32(slot + 4) = guest(&m_Discs[0].pRender);
    for (int i = 0; i < 3; i++) {
        if (pBuzzsawFullFX) {
            CTrilacerationDisc &d = m_Discs[i];
            if (d.pRender)
                vcall(d.pRender, GUnitVS::Destroy, 0);
            f.at<int32_t>(0x10) = ((ZArray<uint32_t, 0, 0> *)XBOX_PTR(m32(g_ClassTable)))->m_Count - 1;
            d.pRender = CreateFromFill(pBuzzsawFullFX, guest(this));
            gcall(GUnit_ProcessBuzzsawFX, 4, {(uint32_t)i}, regs().set(ESI, guest(this)));
        }
        m32(slot) = (uint32_t)(i + 1);
        m32(slot + 4) = guest(&m_Discs[i].pRender) + 0x18;
    }
}

/* 0x00043790  (esi: this; the PS2 StartBeingHuntBusted) A sentry has locked
 * on: a GHuntBusterObserver for the hunter's player follows the unit (none
 * if one is already there), and the lock effect is made at the unit. */
bool GUnit::StartBeingHuntBusted(HGOBJECT h)
{
    if (m_pHuntBusterObserver)
        return false;
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t player = (uint16_t)h.h;
    uint32_t obj = CreateNamed(AVPE_STR(0x00249F58, "GHuntBusterObserver"), guest(this));
    m_pHuntBusterObserver = obj;
    gcall(GObject_SetParent, 0, {}, regs().set(EAX, obj).set(EDX, guest(this)));
    vcall(m_pHuntBusterObserver, VS_HuntBust_SetPlayer, 4, {player});
    uint32_t pos = vcall(guest(this), GUnitVS::GetPos, 0);
    vcall(m_pHuntBusterObserver, GUnitVS::SetPos, 4, {pos});
    uint32_t o = m32(m_pHuntBusterObserver + 0xD80);
    m32(o + 0x34) = 0;
    vcall(o, VS_HuntBust_Start, 0);
    if (pHuntBustLockFX) {
        m_pHuntBustLockEffect = gcall(GObject_CreateEmbedded, 8, {pHuntBustLockFX, guest(this)});
        uint32_t p = vcall(guest(this), GUnitVS::GetPos, 0);
        vcall(m_pHuntBustLockEffect, GUnitVS::SetPos, 4, {p});
    }
    return true;
}

/* 0x0003D910  (esi: this, edi: the target; IsInLeapRangeApprox) The flat
 * distance between the two plus both drawables' radii (CRender +0x68) and
 * a 0.1 margin: in range unless it lies past LeapRangeMax yet short of
 * LeapRangeMin (as compiled). */
static uint32_t IsInLeapRangeApprox(GUnit *u, uint32_t t)
{
    GuestFrame f(0x14);                                     /* 0x14 of locals */
    f.at<uint32_t>(0) = m32(t + 0xD8);
    f.at<uint32_t>(4) = m32(guest(u) + 0xD8);
    double d;
    {
        GuestFrame g(4);                                    /* ebx */
        uint32_t a = vcall(guest(u), GUnitVS::GetPos, 0);
        uint32_t b = vcall(t, GUnitVS::GetPos, 0);
        g.at<uint32_t>(0xc) = m32(b);
        g.at<uint32_t>(0x10) = m32(b + 4);
        g.at<uint32_t>(0x14) = m32(b + 8);
        double dx = (double)g.at<float>(0xC) - mf(a);
        double dy = (double)g.at<float>(0x10) - mf(a + 4);
        d = sqrt(dy * dy + dx * dx);
    }
    double c = mf(0x00206ECC);
    d = d + (c + c);
    d = d + f.at<float>(0);
    d = d + f.at<float>(4);
    if (!(d < (double)u->UnitStats.LeapRangeMin))
        return 1;
    return d <= (double)u->UnitStats.LeapRangeMax ? 1 : 0;
}

/* 0x0003BDD0  (esi: this; the PS2 SetWaypoint) Adds pos to the unit's
 * layout waypoints (at most 15), making its GWaypointManager first, or
 * clearing an old one when this is the first. */
bool GUnit::SetWaypoint(uint32_t pos)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t edi = m_pWaypointManager;
    if (!edi) {
        edi = NameCRC(AVPE_STR(0x00249FAC, "GWaypointManager"));
        uint32_t m = CreateNamed(AVPE_STR(0x00249FAC, "GWaypointManager"), guest(this));
        m_pWaypointManager = m;
        m8(m + 0x10C) = 1;
        m32(m + 0x12C) = m32(0x0030528C);
    } else if (!LayoutWaypointNdx) {
        gcall(GWaypointManager_ClearWaypoints, 0, {}, regs().set(EDI, edi));
        WaypointManagerId = 0;
    }
    if (LayoutWaypointNdx >= 15)
        return false;
    if ((uint8_t)gcall(GWaypointManager_AddWaypoint, 4, {pos},
                       regs().set(EAX, (uint32_t)LayoutWaypointNdx).set(EBX, m_pWaypointManager).set(EDI, edi)))
        LayoutWaypointNdx++;
    return true;
}

/* 0x0003BEA0  (eax: this; the PS2 WaypointSetDone) The layout waypoints
 * are complete: a single one gets the unit's own position as the second
 * (failing that the waypoints are cleared, returning ClearWaypoints' eax),
 * then the unit follows them from the start and drops its guard order and
 * target. */
uint32_t GUnit::WaypointSetDone()
{
    GuestFrame f(0x14);                                     /* 0xC of locals, ebx, esi */
    if (!m_pWaypointManager || !LayoutWaypointNdx)
        return 0;                                           /* eax: the field just tested */
    if (LayoutWaypointNdx == 1) {
        uint32_t p = vcall(guest(this), GUnitVS::GetPos, 0);
        f.at<uint32_t>(8) = m32(p);
        f.at<uint32_t>(0x10) = m32(p + 8);
        f.at<uint32_t>(0xC) = m32(p + 4);
        if (!(uint8_t)gcall(GWaypointManager_AddWaypoint, 4, {f.va(8)},
                            regs().set(EAX, 1).set(EBX, m_pWaypointManager)))
            return gcall(GUnit_ClearWaypointsVA, 0, {}, regs().set(ESI, guest(this)));
    }
    LayoutWaypointNdx = 0;
    uint32_t eax = m32(m_pWaypointManager + 0x114);
    WaypointManagerId = (int32_t)eax;
    CurrentWaypointNdx = 0;
    CurrentWaypointDirection = 0;
    CurrentWaypointWaitTime = 0;
    hGuard.h = 0;
    if (m_pGuardTask) {
        eax = vcall(m_pGuardTask, GUnitVS::Destroy, 0, {}, regs().set(EAX, eax));
        m_pGuardTask = 0;
    }
    m_hTarget.h = 0;
    return eax;
}

/* ---- hit effects and death (third pass) ------------------------------------ */

enum : uint32_t {
    GUnit_DoDeath           = 0x00041C60,  /* eax: al the unit killed itself, ecx: this; (int direction) */
    GUnit_DoPainAnimVA      = 0x00041B50,  /* edx: kind, esi: this; (float weight) */
    RTTI_GParticleSystem_   = 0x0027ED30,
    VS_GetSkull             = 60,
    VS_GetDeathAnim         = 129,         /* (int &anim): bool, the death animation plays */
    VS_DoDeathWeapon        = 130,
};

/* 0x0003FDD0  GUnit::DoHitAcidBurnFX (esi: this; attacker, message on the
 * stack, unused): the acid burn effect, made the first time; while it lives
 * a hit gives it back its state (+0x84) and refreshes it (slot 34). A handle
 * to anything but a particle system is dropped. Returns eax. */
uint32_t GUnit::DoHitAcidBurnFX(uint32_t eax)
{
    GuestFrame f(4);                                        /* a handle copy */
    if (!pAcidBurnFX)
        return 0;
    if (m_hAcidBurnFX.h) {
        f.at<uint32_t>(0) = m_hAcidBurnFX.h;
        if (!gcall(RTDynamicCast, 0, {GObject_FromHandle(m_hAcidBurnFX.h), 0, RTTI_GObject, RTTI_GParticleSystem_, 0}))
            m_hAcidBurnFX.h = 0;
    }
    uint32_t h = m_hAcidBurnFX.h;
    f.at<uint32_t>(0) = h;
    if (uint32_t fx = GObject_FromHandle(h)) {
        m32(fx + 0x84) = m_AcidBurnFXState;
        return vcall(fx, VS_Effect_34, 0, {}, regs().set(EAX, m_AcidBurnFXState));
    }
    uint32_t fx = gcall(GObject_CreateEmbedded, 8, {pAcidBurnFX, guest(this)});
    m_hAcidBurnFX.h = m32(fx + 0x18);
    m_AcidBurnFXState = m32(fx + 0x84);
    return fx;
}

/* 0x0003FE80, 0x0003FF40, 0x00040000  DoHitFlameBurnFX, DoHitRadBurnFX,
 * DoHitInfernoBurnFX (esi: this; attacker, message on the stack): nothing
 * for an energy-absorbent unit; a unit immune to ignition gets a one-off
 * effect at the hit position (message +0x30), the others the lasting burn
 * effect, made the first time and refreshed by later hits. Returns eax. */
uint32_t GUnit::DoHitBurnFX(uint32_t fill, HGOBJECT &h, uint32_t &state, uint32_t msg, uint32_t eax)
{
    GuestFrame f(4);                                        /* edi */
    if (!fill)
        return eax;
    if (UnitStats.IsEnergyAbsorbent)
        return (uint32_t)UnitStats.IsEnergyAbsorbent;
    if (UnitStats.ImmuneToIgnition) {
        uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {fill, 0});   /* the handle made in place */
        if (!fx)
            return 0;
        return vcall(fx, GUnitVS::SetPos, 4, {msg + 0x30}, regs().set(EAX, fx));
    }
    uint32_t fx = GObject_FromHandle(h.h);
    if (fx) {
        m32(fx + 0x84) = state;
        return vcallv(fx, VS_Effect_34, 0);
    }
    fx = gcall(GObject_CreateEmbedded, 8, {fill, guest(this)});
    h.h = m32(fx + 0x18);
    state = m32(fx + 0x84);
    return fx;
}

/* 0x00040A70  GUnit::DoPredatorKill(bool, float) (esi: this): a unit with
 * a skull worth something dies a predator death, its death time extended
 * by time; with b its mark shows it as a resource. Returns eax. */
uint32_t GUnit::DoPredatorKill(uint8_t b, float time)
{
    GuestFrame f(4);                                        /* the skull's value */
    uint32_t r = vcallv(guest(this), VS_GetSkull, 4, {f.va(0)});
    float v = f.at<float>(0);
    if (v == 0.0f)
        return FnstswAx(r, v, 0.0);
    DeathTime = (float)((double)time + DeathTime);
    bPredatorDeath = 1;
    m_65 = 1;
    if (b) {
        MarkStyleComa = 0x3F;
        MarkStyleDeath = 0x3F;
        bIsResource = 1;
    }
    return 1;
}

/* 0x00040AE0  GUnit::DoHitDeath (eax: the message, esi: this; attacker
 * and the burn handler's handle h on the stack): the death kind is the
 * weapon's (+0x434), burning (3) when the hit is a burn's own (kind 4, h
 * one of the unit's burns) or set it alight; then the death from the hit's
 * direction. h's argument slot gets the unit's heading. Returns DoDeath's
 * eax. */
uint32_t GUnit::DoHitDeath(uint32_t msg, uint32_t attacker, HGOBJECT h, uint32_t hSlot)
{
    GuestFrame f(8);                                        /* a local, edi */
    f.at<uint32_t>(4) = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(m32(msg + 0x14));
    uint32_t stats = m32(w + 0x310);
    int32_t kind = (int32_t)m32(w + 0x434);
    m_2CC = kind;
    bool burning;
    if (kind == 4) {
        uint16_t hi = (uint16_t)(h.h >> 16);
        burning = h.h && (hi == m16(guest(this) + 0x85A) || hi == m16(guest(this) + 0x85E) ||
                          hi == m16(guest(this) + 0x862));
    } else if (!UnitStats.ImmuneToIgnition && (int32_t)m32(stats + 0x1C4) >= 2) {
        burning = true;
    } else {
        burning = (uint8_t)gcall(GUnit_IsBurning, 0, {}, regs().set(EAX, guest(this))) != 0;
    }
    if (burning)
        m_2CC = 3;
    uint32_t d = m32(msg + 0x44);
    f.at<uint32_t>(4) = d;
    uint32_t rz = m32(vcallv(guest(this), GUnitVS::GetRot, 0) + 8);
    m32(hSlot) = rz;
    uint32_t dir = gcall(GetRelativeDirection, 8, {d, rz});
    uint32_t eax = (dir & ~0xFFu) | (attacker == guest(this) ? 1u : 0u);
    return gcall(GUnit_DoDeath, 4, {dir}, regs().set(EAX, eax).set(ECX, guest(this)));
}

/* 0x00041C60  GUnit::DoDeath(int, bool) (ecx: this, al: the unit killed
 * itself; the hit's direction on the stack): the death weapon fires unless
 * self-inflicted; the player's AI is alerted (0x20); overlays go, and when
 * a death animation plays the current one is dropped; target and move
 * order cleared, the terminal effects, the death animation (by direction),
 * the death sound if player 1 sees it, the cyst indicator removed, then the
 * unit is sent message 0x4C. Returns eax as the original leaves it. */
uint32_t GUnit::DoDeath(uint32_t eax, uint32_t dirSlot)
{
    GuestFrame f(0x24);                                     /* locals, ebx, esi, edi */
    const uint32_t self = guest(this);
    if (!(uint8_t)eax)
        vcallv(self, VS_DoDeathWeapon, 0);
    uint8_t anim = (uint8_t)vcall(self, VS_GetDeathAnim, 4, {f.va(0x10)}, regs().set(EAX, f.va(0x10)));
    f.at<uint8_t>(0xF) = anim;
    if (uint32_t ai = m32(m_pPlayerManager + 0x4E0))
        vcall(ai, VS_PlayerAI_Alert, 8, {(uint32_t)m_A9C, 0x20}, regs().set(EAX, (uint32_t)m_A9C));
    gcall(GAnimatable_RemoveOverlays, 8, {self, 0});
    if (anim) {
        vcall(self, GUnitVS::AnimOverwrite, 8, {(uint32_t)m_AnimId, 0xFFFFFFFFu}, regs().set(EAX, (uint32_t)m_AnimId));
        m_AnimId = -1;
        m_1C4 = 0;
        uint32_t &blend = *(uint32_t *)XBOX_PTR(self + 0x94);   /* the drawable's animation blend block */
        if (blend) {
            ZFree(blend);
            blend = 0;
        }
    }
    m_hTarget.h = 0;
    m_MoveToPos = NowhereVector_();                         /* ClearMoveTo, inline */
    m_hMoveToTarget.h = 0;
    m_MoveToAttachCRC = 0;
    m_MoveToFilter = 0;
    m_MoveToRange = 0.0f;
    m_bMoveTo4C8 = 0;
    vcallv(self, GUnitVS::DoTerminalEffects, 0);
    int32_t deathAnim = f.at<int32_t>(0x10);
    eax = (uint32_t)deathAnim;
    if (deathAnim != -1)
        eax = gcall(GAnimatable_ApplyAnimId, 20, {(uint32_t)deathAnim, 0x3F800000, 0, 0, 0},
                    regs().set(EAX, dirSlot).set(ESI, self));
    if (uint32_t id = (uint32_t)Sound_DieId) {
        eax = vcall(self, GUnitVS::CanBeSeenBy, 4, {1}, regs().set(EAX, eax));
        if ((uint8_t)eax)
            eax = gcall(GSoundSystem_Play, 8, {SoundSystem(), self + 0x40}, regs().set(ECX, id).set(ESI, f.va(0x14)));
    }
    if (m_pCystIndicator) {
        vcall(m_pCystIndicator, GUnitVS::Destroy, 0, {}, regs().set(EAX, eax));
        m_pCystIndicator = 0;
    }
    uint32_t h = m_Handle;
    uint32_t o = GObject_FromHandle(h);
    uint32_t msg = f.va(0x18);
    m32(msg) = 0x4C;
    m8(msg + 8) = 8;
    m32(msg + 4) = h;
    f.at<uint32_t>(0x14) = h;
    uint32_t r = vcall(o, VS_OnFilterMessage, 4, {msg}, regs().set(EAX, msg));
    if (!(uint8_t)r)
        return r;
    return vcall(o, VS_OnReceiveMessage, 4, {msg}, regs().set(EAX, msg));
}

/* 0x000405F0  GUnit::DoHitPainAnim (eax: this, edi: the message; the
 * attacker on the stack): no pain while being skull-ripped (animation 0x20)
 * or immune; otherwise a pain overlay weighted by the hit's whole damage
 * (its four kinds summed), from the hit's direction. The attacker's slot
 * gets the unit's heading. Returns eax as the original leaves it. */
uint32_t GUnit::DoHitPainAnim(uint32_t attacker, uint32_t msg, uint32_t attackerSlot)
{
    GuestFrame f(0x30);                                     /* two CDamage, a local, esi */
    if (m_AnimId == 0x20)
        return guest(this);
    if (UnitStats.ImmuneToPain)
        return (uint32_t)UnitStats.ImmuneToPain;
    gcall(GUnit_GetHitDamage2, 24, {f.va(0x18), f.va(8), attacker, guest(this), msg, 1},
          regs().set(EDX, f.va(0x18) & ~0xFFu));             /* dl: false */
    uint32_t d = m32(msg + 0x44);
    f.at<uint32_t>(4) = d;
    uint32_t rz = m32(vcall(guest(this), GUnitVS::GetRot, 0, {}, regs().set(EAX, d)) + 8);
    m32(attackerSlot) = rz;
    uint32_t dir = gcall(GetRelativeDirection, 8, {f.at<uint32_t>(4), rz});
    const float *dmg = &f.at<float>(8);
    float w = (float)((((double)dmg[3] + dmg[2]) + dmg[1]) + dmg[0]);
    return gcall(GUnit_DoPainAnimVA, 4, {fbits(w)}, regs().set(EDX, dir).set(ESI, guest(this)));
}

/* 0x00040E70  (eax: the message, esi: an effect or 0; the effect kind on
 * the stack; name ours) Puts a hit effect at the hit position, turned to
 * the hit's heading (+0x3C, a quarter turn on, into [0, 2 pi)); kind 5
 * (a spray) also gets a random tilt in (-0.52, 0.52]. Returns eax. */
static uint32_t PlaceHitFX(uint32_t fx, uint32_t msg, int32_t kind)
{
    GuestFrame f(0x10);                                     /* a CVector at +4, edi */
    if (!fx)
        return msg;
    vcallv(fx, GUnitVS::SetPos, 4, {msg + 0x30});
    const CVector &dir = *(const CVector *)XBOX_PTR(msg + 0x3C);
    f.at<CVector>(4) = dir;
    double twoPi = mf(0x002070CC);
    double r = CRTfmod((double)mf(0x00206F88) + dir.x, twoPi);
    if (r < 0.0)
        r += twoPi;
    f.at<float>(4) = (float)r;
    if (kind == 5) {
        gcall(CRandom_Rand, 4, {m32(0x00206F30)});          /* 0.52 */
        double t = fpop();
        f.at<float>(8) = (float)((double)mf(0x00206F30) - (t + t));
    }
    return vcallv(fx, VS_SetRot, 4, {f.va(4)});
}

/* GUnit methods written after Unit.h was laid out: declared here so the
 * shared header (every file's rebuild) need not change for each batch.
 * GUnitM adds no fields; a GUnit * is used as one. They belong in GUnit. */
struct GUnitM : GUnit {
    uint32_t DoDamage(uint32_t msg, uint32_t args);
    void DoHitDamage(uint32_t attacker, uint32_t msg, uint32_t edx, uint32_t slot);
    uint32_t DoHitSounds(uint32_t attacker, uint32_t msg, uint32_t slot);
    uint32_t CanFend(uint32_t pos, int32_t force, uint32_t out1, uint32_t out2);
    uint32_t DoHitTermination(uint32_t attacker, uint32_t msg, HGOBJECT h, uint32_t args);
    uint32_t DoHitKnockaround(uint32_t attacker, uint32_t msg, uint32_t args);
    uint32_t DoHitEffects(uint32_t attacker, uint32_t msg, uint32_t args);
    uint32_t AimDeflectTo(uint32_t curp, float target, float rate, float limit, uint8_t apply, uint32_t args);
    uint32_t DoFluidPool(uint32_t fill, float a, float b, uint32_t pos, uint32_t args, uint32_t eax);
    uint32_t StartLeap(uint32_t pos, HGOBJECT target);
    uint32_t DoDecapitationFX();
    uint32_t DoGuardStationary(uint8_t on, uint32_t slot, uint32_t eax);
    uint32_t StartKnockdown(float speed, float dist, float height, float down, uint32_t dirp);
    double DoDecapitation(uint32_t msg, uint32_t attacker);
    uint32_t SwapBodyResource(uint32_t res);
    uint32_t ApplyAiming(uint32_t hPos, uint32_t hNeg, uint32_t vPos, uint32_t vNeg, float h, float v);
    uint32_t ProcessHealth();
    uint32_t AnimTriggered(int32_t anim, uint32_t slot);
    uint32_t Process(uint32_t edi);
    uint32_t DoAiming(uint32_t args);
    uint32_t DoChestBurst(uint32_t slot);
    uint32_t AttachTrilacerationDisc(uint32_t disc, uint32_t entry);
    void DoFaceHug(uint32_t msg, uint32_t b, uint32_t slot, uint32_t edi);
    uint32_t GetLeap(uint32_t args);
    uint32_t LoadEx(uint32_t buf);
    uint32_t SendCommand(uint32_t msg);
    uint32_t Construct();
    uint32_t OnReceiveMessage(uint32_t msg);
};
static_assert(sizeof(GUnitM) == sizeof(GUnit), "GUnitM adds no fields");
static inline GUnitM *unitm(uint32_t va) { return (GUnitM *)XBOX_PTR(va); }

enum : uint32_t {
    GUnit_GetAltDamage      = 0x00040F00,  /* eax: message, ecx: out CDamage; (attacker, victim): al */
    GUnit_IsPierceProof     = 0x00032180,  /* eax: this, ecx: CDamage *: 1 when only kinetic damage beats no armour (name ours) */
    AngleDiff               = 0x00017DA0,  /* (float a, float b): b - a in [-pi, pi] in st(0) (the index's "tanf") */
    VS_AddHealth            = 37,
    VS_KeepsHealth_         = 125,
    VS_OnPostDamage         = 127,
    VS_DoEnergyAbsorption   = 139,         /* (CDamage &, CDamage &) */
    VS_CanVampire           = 140,         /* the attacker takes vampiric damage (al) */
};

/* 0x00041730  GUnit::DoDamage(GUnit *, CHarmMessage *, float, float, bool)
 * (esi: this, edi: the message; attacker, damage, permanent damage and
 * "no harm time" on the stack): shields soak up the permanent damage, then
 * the damage; the rest comes off health and adds to the permanent damage
 * (health never above MaxHealth less it). A unit that keeps its health
 * stops at 1. Player 1's units take nothing while the invulnerability
 * cheat is on (unless knocked out or marked to die). Ends in OnPostDamage
 * (a tail jump, its arguments rewritten in place). */
uint32_t GUnitM::DoDamage(uint32_t msg, uint32_t args)
{
    float &dmg = *(float *)XBOX_PTR(args + 4);
    float &perm = *(float *)XBOX_PTR(args + 8);
    uint32_t attacker = m32(args);
    uint32_t r = vcall(guest(this), GUnitVS::CanBeDamaged, 4, {msg}, regs().set(EAX, m32(guest(this))));
    if (!(uint8_t)r)
        return r;
    if (perm > Shields) {
        perm = (float)((double)perm - Shields);
        Shields = 0.0f;
    } else {
        Shields = (float)((double)Shields - perm);
        perm = 0.0f;
    }
    if (dmg > Shields) {
        dmg = (float)((double)dmg - Shields);
        Shields = 0.0f;
    } else {
        Shields = (float)((double)Shields - dmg);
        dmg = 0.0f;
    }
    if (!m8(0x002F6AE1) || (uint16_t)m_Handle != 1 || bKnockedOut || m_272) {
        double p = (double)perm + PermanentDamage;
        PermanentDamage = (float)p;
        double h = (double)Health - dmg;
        Health = (float)h;
        double over = h - ((double)MaxHealth - p);
        if (over > 0.0) {
            dmg = (float)((double)dmg + over);
            Health = (float)((double)Health - over);
        }
        if ((uint8_t)vcall(guest(this), VS_KeepsHealth_, 0) && Health < 1.0f) {
            dmg = (float)((double)dmg - (1.0 - Health));
            Health = 1.0f;
        }
    }
    if (!m8(args + 0xC))
        m_LastHarmedTime = g_GameTime();
    uint32_t d = m32(args + 4), p = m32(args + 8);
    m32(args + 8) = d;
    m32(args + 0xC) = p;
    m32(args + 4) = msg;
    return vcall(guest(this), VS_OnPostDamage, 16, {attacker, msg, d, p}, regs().set(EAX, p));
}

/* 0x0003FAF0  GUnit::DoHitDamage (ecx: this, eax: the message; the
 * attacker on the stack; the index's StartTorrent): the hit's damage (its
 * four kinds, not below 0) less the permanent share the unit's defence
 * stops, then energy absorption, the weapon's vampiric healing of the
 * attacker (+0x234/+0x238) and an enemy attacker's vampiric account
 * (+0x23C). The attacker's slot keeps the damage. */
void GUnitM::DoHitDamage(uint32_t attacker, uint32_t msg, uint32_t edx, uint32_t slot)
{
    GuestFrame f(0x3C);                                     /* locals, two CDamage, ebx, ebp, esi, edi */
    gcall(GUnit_GetHitDamage2, 24, {f.va(0x28), f.va(0x14), attacker, guest(this), msg, 1},
          regs().set(EDX, edx & ~0xFFu));                   /* dl: false */
    const float *hd = &f.at<float>(0x14);
    float sum = (float)((((double)hd[3] + hd[2]) + hd[1]) + hd[0]);
    f.at<uint32_t>(0x10) = 0;
    mf(slot) = sum;
    if (sum < 0.0f)
        mf(slot) = 0.0f;
    uint32_t h = m32(msg + 0x14);
    f.at<uint32_t>(0x10) = h;
    uint32_t w = GObject_FromHandle(h);
    uint32_t stats = w ? m32(w + 0x310) : 0;
    uint32_t dmgSet = stats + 0x34;                         /* Damage, or the frenzied alternative */
    if (m32(stats + 0x244) && m32(attacker + 0x670))
        dmgSet = stats + 0x24C;
    double share = mf(dmgSet + 0x10);
    float permOut = (float)(share - share * UnitStats.Defense.Permanent);
    gcall(GUnit_DoDamage, 16, {attacker, m32(slot), fbits(permOut), 0}, regs().set(EDI, msg).set(ESI, guest(this)));
    if (UnitStats.IsEnergyAbsorbent)
        vcall(guest(this), VS_DoEnergyAbsorption, 8, {f.va(0x28), f.va(0x14)}, regs().set(EAX, f.va(0x14)));
    h = m32(msg + 0x14);
    f.at<uint32_t>(0x10) = h;
    w = GObject_FromHandle(h);
    stats = w ? m32(w + 0x310) : 0;
    if (mf(slot) > Health)
        mf(slot) = Health;
    if (m32(stats + 0x234))
        vcall(attacker, VS_AddHealth, 4, {fbits((float)((double)mf(slot) * mf(stats + 0x238)))},
              regs().set(EAX, m32(stats + 0x234)));
    if (m16(attacker + 0x18) != (uint16_t)m_Handle && m32(stats + 0x23C) &&
        (uint8_t)vcallv(attacker, VS_CanVampire, 0))
        unit(attacker)->VampiricDamageAccumulator = (float)((double)mf(slot) + unit(attacker)->VampiricDamageAccumulator);
}

/* 0x00040670  GUnit::DoHitSounds (edi: this, ecx: the attacker; the
 * message on the stack; the index's GetWeaponStats(CHarmMessage *)), each
 * sound at the hit position and only if player 1 can see the unit: an
 * energy-absorbent unit hit by plasma plays the weapon's absorb sound
 * (+0x408) alone; a fire-immune unit hit by fire its sizzle; otherwise
 * the weapon's alt sound (+0x3FC) when its alt damage applies, else its
 * impact sound (+0x3F0 on an unarmoured organic target the weapon's force
 * beats, +0x3F4 otherwise, +0x3F8 when it has no +0x3F0), and then the
 * unit's harm sound. Statuses land in the message's slot. */
uint32_t GUnitM::DoHitSounds(uint32_t attacker, uint32_t msg, uint32_t slot)
{
    GuestFrame f(0x24);                                     /* locals, ebx, ebp, esi */
    const uint32_t self = guest(this);
    uint32_t h = m32(msg + 0x14);
    f.at<uint32_t>(0xC) = h;
    uint32_t w = GObject_FromHandle(h);
    uint32_t stats = w ? m32(w + 0x310) : 0;
    uint32_t dmgSet = stats + 0x34;
    f.at<uint32_t>(0xC) = dmgSet;
    if (m32(stats + 0x244) && m32(attacker + 0x670)) {
        dmgSet = stats + 0x24C;
        f.at<uint32_t>(0xC) = dmgSet;
    }
    uint32_t eax, id;
    if (m32(stats + 0x278) && UnitStats.IsEnergyAbsorbent) {
        id = m32(w + 0x408);
        eax = vcall(self, GUnitVS::CanBeSeenBy, 4, {1}, regs().set(EAX, (uint32_t)UnitStats.IsEnergyAbsorbent));
        if (!(uint8_t)eax)
            return eax;
        return gcall(GSoundSystem_Play, 8, {SoundSystem(), msg + 0x30}, regs().set(ECX, id).set(ESI, slot));
    }
    int32_t fire = (int32_t)m32(stats + 0x1C4);
    if ((fire == 2 || fire == 4) && UnitStats.ImmuneToIgnition) {
        id = (uint32_t)Sound_SizzleId;
        eax = (uint32_t)UnitStats.ImmuneToIgnition;
    } else {
        eax = gcall(GUnit_GetAltDamage, 8, {attacker, self}, regs().set(EAX, msg).set(ECX, f.va(0x10)));
        if ((uint8_t)eax) {
            id = m32(w + 0x3FC);
            eax = vcall(self, GUnitVS::CanBeSeenBy, 4, {1}, regs().set(EAX, eax));
            if ((uint8_t)eax)
                eax = gcall(GSoundSystem_Play, 8, {SoundSystem(), msg + 0x30}, regs().set(ECX, id).set(ESI, slot));
        } else {
            uint32_t a = m32(w + 0x3F0);
            id = m32(w + 0x3F8);
            if (a) {
                eax = gcall(GUnit_IsPierceProof, 0, {}, regs().set(EAX, self).set(ECX, dmgSet));
                if ((uint8_t)eax) {
                    id = m32(w + 0x3F4);
                } else if ((int32_t)m32(stats + 0x118) <= UnitStats.DeflectionToughness) {
                    eax = m32(stats + 0x118);
                    id = m32(w + 0x3F4);
                } else {
                    eax = (uint32_t)Organic;
                    id = Organic ? a : m32(w + 0x3F4);
                }
            }
            eax = vcall(self, GUnitVS::CanBeSeenBy, 4, {1}, regs().set(EAX, eax));
            if ((uint8_t)eax)
                eax = gcall(GSoundSystem_Play, 8, {SoundSystem(), msg + 0x30}, regs().set(ECX, id).set(ESI, f.va(0xC)));
        }
        id = (uint32_t)Sound_HarmId;
    }
    eax = vcall(self, GUnitVS::CanBeSeenBy, 4, {1}, regs().set(EAX, eax));
    if (!(uint8_t)eax)
        return eax;
    return gcall(GSoundSystem_Play, 8, {SoundSystem(), msg + 0x30}, regs().set(ECX, id).set(ESI, slot));
}

/* 0x0003D830  (ecx: this, eax: the attacker's position; force, two float
 * outputs on the stack; name ours) A unit whose weapon can fend (m_bCanFend)
 * fends off a hit from pos when the weapon's fend force (+0x27C) is at
 * least force and pos lies within its fend arc (+0x280) of the unit's
 * heading; the fend's two values (+0x284, +0x288) go out. Returns al;
 * eax's upper bits as the compares leave them. */
uint32_t GUnitM::CanFend(uint32_t pos, int32_t force, uint32_t out1, uint32_t out2)
{
    GuestFrame f(0xC);                                      /* the heading, the bearing, esi */
    if (!m_bCanFend)
        return pos & ~0xFFu;
    double dx = (double)mf(pos) - Locator.Position.x;
    double dy = (double)Locator.Position.y - mf(pos + 4);
    float bearing = (float)x87_fpatan(dx, dy);
    f.at<float>(8) = bearing;
    uint32_t rot = vcallv(guest(this), GUnitVS::GetRot, 0);
    f.at<uint32_t>(4) = m32(rot + 8);
    double twoPi = mf(0x002070CC);
    double r = CRTfmod((double)f.at<float>(4), twoPi);
    f.at<float>(4) = (float)r;
    if (r < 0.0)
        f.at<float>(4) = (float)(twoPi + f.at<float>(4));
    uint32_t stats = m32(pWeapon + 0x310);
    int32_t fendForce = (int32_t)m32(stats + 0x27C);
    uint32_t heading = f.at<uint32_t>(4), ad;
    {
        GuestFrame g(4);                                    /* ebx (the frame below shifts f's offsets) */
        ad = gcall(AngleDiff, 8, {heading, fbits(bearing)}, regs().set(EAX, (uint32_t)fendForce));
    }
    double d = std::fabs(fpop());
    uint32_t eax = FnstswAx(ad, d, mf(stats + 0x280));
    bool within = d < mf(stats + 0x280);
    if (fendForce >= force && within) {
        m32(out1) = m32(stats + 0x284);
        m32(out2) = m32(stats + 0x288);
        return (eax & ~0xFFu) | 1;
    }
    return eax & ~0xFFu;
}

enum : uint32_t {
    g_BloodFXCount          = 0x002F6780,  /* blood effects alive (at most 100 are made) */
    GUnit_MakeBloodFX       = 0x00040BA0,
    GUnit_PlaceHitFX        = 0x00040E70,
    GUnit_DoFluidPoolsVA    = 0x00045DA0,  /* eax: this: the frenzied hit's pools */
};

/* A blood effect from fill (none when fill is 0), counted once in the
 * global tally (+0x64 marks it counted). Returns it or 0. */
static uint32_t CreateBloodFX(uint32_t fill)
{
    if (!fill)
        return 0;
    uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {fill, 0});       /* the handle made in place */
    if (fx && !m32(fx + 0x64)) {
        m32(fx + 0x64) = 1;
        m32(g_BloodFXCount) += 1;
    }
    return fx;
}

/* 0x00040BA0  (eax: the blood kind, ecx: the message, esi: this; the
 * attacker on the stack, unused; name ours) The blood effect for a hit,
 * none once 100 are alive: 1 default, 2 blast, 3 pierce, 4 mega pierce,
 * 5 splash, 6 strike, each in the virulent version for a virulent unit;
 * 7 and 8 small and large plasma, except that plasma on an energy-
 * absorbent unit bleeds the default kind. Returns the effect or 0. */
static uint32_t MakeBloodFX(GUnit *u, int32_t kind, uint32_t msg)
{
    GuestFrame f(8);                                        /* a handle copy, edi */
    f.at<uint32_t>(4) = m32(msg + 0x14);
    uint32_t stats = m32(GObject_FromHandle(m32(msg + 0x14)) + 0x310);
    if ((int32_t)m32(g_BloodFXCount) >= 100)
        return 0;
    const uint32_t self = guest(u);
    uint32_t fill;
    if ((kind == 7 || kind == 8) && !(m32(stats + 0x278) && u->UnitStats.IsEnergyAbsorbent)) {
        fill = kind == 7 ? u->pBloodFXPlasmaSmall : u->pBloodFXPlasmaLarge;
    } else if (kind >= 1 && kind <= 8) {
        if (kind >= 7)
            kind = 1;
        bool v = (uint8_t)vcallv(self, GUnitVS::IsVirulent, 0) != 0;
        static const uint16_t normal[] = {0x710, 0x714, 0x718, 0x71C, 0x720, 0x724};
        static const uint16_t virulent[] = {0x734, 0x738, 0x73C, 0x740, 0x744, 0x748};
        fill = m32(self + (v ? virulent : normal)[kind - 1]);
    } else {
        return 0;
    }
    return CreateBloodFX(fill);
}

/* 0x000400C0  (edi: this; attacker, message on the stack; DoHitBloodFX by
 * the PS2 order) Blood for a hit the unit's armour does not stop: the
 * weapon's blood kind (+0x42C, or +0x430 for a frenzied attacker's
 * alternative damage); kind 9 (a gash) is a pierce and a strike together.
 * The effects go to the hit position; a frenzied hit leaves its pools
 * (0x45DA0), a strike or gash four small pools. */
static uint32_t DoHitBloodFX(GUnit *u, uint32_t attacker, uint32_t msg)
{
    GuestFrame f(0x14);                                     /* a flag at +0xF, a word at +0x10, ebx, ebp, esi */
    const uint32_t self = guest(u);
    uint32_t h = m32(msg + 0x14);
    uint32_t w = GObject_FromHandle(h);
    uint32_t stats = m32(w + 0x310);
    f.at<uint32_t>(0x10) = h;
    int32_t kind = (int32_t)m32(w + 0x42C);
    uint32_t dmgSet = stats + 0x34;
    f.at<uint8_t>(0xF) = 0;
    if (m32(stats + 0x244) && m32(attacker + 0x670)) {
        kind = (int32_t)m32(w + 0x430);
        dmgSet = stats + 0x24C;
        f.at<uint8_t>(0xF) = 1;
    }
    uint32_t r = gcall(GUnit_IsPierceProof, 0, {}, regs().set(EAX, self).set(ECX, dmgSet));
    if ((uint8_t)r)
        return r;
    f.at<uint32_t>(0x10) = 0;
    uint32_t fx1, kind1 = (uint32_t)kind, kind2 = 0;
    if (kind == 9) {
        fx1 = 0;
        if ((int32_t)m32(g_BloodFXCount) < 100)
            fx1 = CreateBloodFX((uint8_t)vcallv(self, GUnitVS::IsVirulent, 0) ? u->pVirulentBloodFXPierce
                                                                                : u->pBloodFXPierce);
        uint32_t fx2 = 0;
        if ((int32_t)m32(g_BloodFXCount) < 100)
            fx2 = CreateBloodFX((uint8_t)vcallv(self, GUnitVS::IsVirulent, 0) ? u->pVirulentBloodFXStrike
                                                                                : u->pBloodFXStrike);
        f.at<uint32_t>(0x10) = fx2;
        kind1 = 3;
        kind2 = 6;
    } else {
        fx1 = gcall(GUnit_MakeBloodFX, 4, {attacker}, regs().set(EAX, (uint32_t)kind).set(ECX, msg).set(ESI, self));
    }
    gcall(GUnit_PlaceHitFX, 4, {kind1}, regs().set(EAX, msg).set(ESI, fx1));
    r = gcall(GUnit_PlaceHitFX, 4, {kind2}, regs().set(EAX, msg).set(ESI, f.at<uint32_t>(0x10)));
    if (f.at<uint8_t>(0xF))
        return gcall(GUnit_DoFluidPoolsVA, 0, {}, regs().set(EAX, self));
    r &= ~0xFFu;                                            /* al: the flag just tested */
    if (kind1 == 6 || kind2 == 6) {
        for (int i = 0; i < 4; i++) {
            uint32_t fill = (uint8_t)vcallv(self, GUnitVS::IsVirulent, 0) ? u->pVirulentBloodFXSmallPool
                                                                           : u->pBloodFXSmallPool;
            r = gcall(GUnit_DoFluidPool, 12, {m32(0x00206F1C), m32(0x00206F20), 0},
                      regs().set(EAX, m32(0x00206F1C)).set(EDX, m32(0x00206F20)).set(ECX, fill).set(ESI, self));   /* 0.25, 0.75 */
        }
    }
    return r;
}

enum : uint32_t {
    GInterfaceSounds_Play   = 0x000C0E90,  /* ebx = ecx: the sounds, edi: which */
    g_InterfaceSounds       = 0x002F6918,
    g_PlayerManagers        = 0x002F6AE4,  /* +0x74 + 4 * player: GPlayerManager * */
    GPlayerManager_GetAdjustedPredatorBounty = 0x0005EF20, /* eax: manager; (float): st(0) */
    GPlayerManager_AddResource = 0x00014110, /* eax: manager; (float) (name ours) */
    CGameStats_Resource     = 0x0006AB20,  /* ecx: player, edx: stats; (float) */
    CGameStats_Unit         = 0x0006AB70,  /* eax: unit; (stats, bool) */
    CGameStats_UnitLost     = 0x0006AC90,  /* eax, esi: unit; (stats) */
    g_GameStats             = 0x00306018,
    GUnit_DoHitDeath        = 0x00040AE0,
    GUnit_DoPredatorKill    = 0x00040A70,
    GUnit_StartKnockdown    = 0x000429E0,  /* eax: this, ebx: CVector &dir; (float x4) */
    GUnit_StartKnockback    = 0x00042830,  /* eax: this; (const CVector &, kind) */
    VecSub                  = 0x00027420,  /* eax: out, edx: a, ecx: b: out = a - b (the index's "rand") */
    VS_CanBeKnockedBack     = 102,
    VS_CanBeKnockedDown_    = 103,
    VS_DoKnockout_          = 132,
    VS_OnFailedKnockdown    = 133,
};

/* The player manager of a player (a handle's low half): none above 0x1F. */
static inline uint32_t ManagerOf(uint16_t player)
{
    return player < 0x20 ? m32(m32(g_PlayerManagers) + 0x74 + 4 * player) : 0;
}

/* 0x00040810  GUnit::DoHitTermination(GUnit *, GUnit *, CHarmMessage *,
 * HGOBJECT) (eax: this; attacker, message, the burn's handle on the
 * stack): the interface's unit-lost sound (5 for player 1's units, 4 for
 * players 2..8); then, for a weapon with stats, a knockout (weapons that
 * knock out, +0x11C, on a unit not immune, unless it is being finished
 * off: knocked out already and the attacker marked to kill) or death (a
 * predator's kill takes the skull: DoPredatorKill). A player 1 alien
 * knocking out marks the unit as a resource. An enemy's kill pays the
 * killer's player the unit's reward for its race (a predator's adjusted
 * by its bounty rules), counted in the game stats with player 1's units
 * lost and kills; then the rewards are spent. Returns eax. */
uint32_t GUnitM::DoHitTermination(uint32_t attacker, uint32_t msg, HGOBJECT h, uint32_t args)
{
    GuestFrame f(0x14);                                     /* a local, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    if (uint32_t snd = m32(g_InterfaceSounds)) {
        uint16_t p = (uint16_t)m_Handle;
        if (p == 1)
            gcall(GInterfaceSounds_Play, 0, {}, regs().set(EBX, snd).set(ECX, snd).set(EDI, 5));
        else if (p > 0 && p < 9)
            gcall(GInterfaceSounds_Play, 0, {}, regs().set(EBX, snd).set(ECX, snd).set(EDI, 4));
    }
    uint32_t wh = m32(msg + 0x14);
    m32(args) = wh;
    f.at<uint32_t>(0x10) = wh;
    uint32_t w = GObject_FromHandle(wh);
    uint32_t stats = w ? m32(w + 0x310) : 0;
    m32(args) = stats;
    if (!w || !stats)
        return w;
    uint32_t mgr = attacker ? ManagerOf(m16(attacker + 0x18)) : ManagerOf(0);
    bool finishing = bKnockedOut && attacker && m8(attacker + 0x272);
    bool same = attacker && m16(attacker + 0x18) == (uint16_t)m_Handle;
    if (m32(stats + 0x11C) && !UnitStats.ImmuneToKnockout && !finishing) {
        vcall(self, VS_DoKnockout_, 4, {msg + 0x3C}, regs().set(EAX, msg + 0x3C));
        if (m32(mgr + 0x114) == 1 && !same && attacker && m16(attacker + 0x18) == 1) {
            MarkStyleComa = 0x3F;
            MarkStyleDeath = 0x3F;
            bIsResource = 1;
        }
        UnitStats.SkullValue = 0.0f;
        if (same)
            goto spent;
    } else {
        gcall(GUnit_DoHitDeath, 8, {attacker, h.h}, regs().set(EAX, msg).set(ESI, self));
        if (m32(mgr + 0x114) == 4) {
            if (same)
                goto spent;
            m8(args + 4) = (attacker && m16(attacker + 0x18) == 1) ? 1 : 0;
            gcall(GUnit_DoPredatorKill, 8, {m32(args + 4), m32(mgr + 0x49C)}, regs().set(ESI, self));
        } else if (same) {
            goto spent;
        }
    }
    {
        uint16_t p = m16(attacker + 0x18);
        uint32_t killer = ManagerOf(p);
        int32_t race = (int32_t)m32(killer + 0x114);
        m32(args + 4) = 0;
        if (race == 1) {
            m32(args + 4) = fbits(AlienCreditReward);
        } else if (race == 2) {
            m32(args + 4) = fbits(MarineCreditReward);
        } else if (race == 4 && m32(m32(args) + 0x298)) {
            gcall(GPlayerManager_GetAdjustedPredatorBounty, 4, {fbits(PredatorCreditReward)}, regs().set(EAX, killer));
            mf(args + 4) = (float)fpop();
        }
        uint32_t credit = m32(args + 4);
        gcall(GPlayerManager_AddResource, 4, {credit}, regs().set(EAX, killer));
        gcall(CGameStats_Resource, 4, {credit}, regs().set(ECX, m16(attacker + 0x18)).set(EDX, g_GameStats));
        if ((uint16_t)m_Handle == 1 || m16(attacker + 0x18) == 1) {
            uint32_t r = gcall(CGameStats_Unit, 8, {g_GameStats, 0}, regs().set(EAX, attacker));
            gcall(CGameStats_UnitLost, 4, {g_GameStats}, regs().set(EAX, r).set(ESI, self));
        }
    }
spent:
    AlienCreditReward = 0.0f;
    MarineCreditReward = 0.0f;
    PredatorCreditReward = 0.0f;
    return 0;
}

/* 0x00040340  GUnit::DoHitKnockaround (eax: this; attacker, message on
 * the stack): a hit the unit can be knocked down by (the weapon's force,
 * +0x114; within its range limit +0x130; by its mode +0x134: 1 always, 2
 * its own target only, 3 others only) knocks it down along the hit's
 * direction (heading from the shooter when not the target) with the
 * weapon's knockdown values for target or bystander; otherwise one it can
 * be knocked back by (+0x110, +0x124; +0x128, +0x12C likewise) knocks it
 * back. A weapon that knocks down and failed tells the attacker
 * (OnFailedKnockdown). Returns 1 when either happened. */
uint32_t GUnitM::DoHitKnockaround(uint32_t attacker, uint32_t msg, uint32_t args)
{
    GuestFrame f(0x44);                                     /* locals, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    uint32_t wh = m32(msg + 0x14);
    f.at<uint32_t>(0x1C) = wh;
    uint32_t w = GObject_FromHandle(wh);
    f.at<uint8_t>(0x13) = 0;                                /* knocked back */
    f.at<uint8_t>(0x11) = 0;                                /* knocked down */
    uint32_t stats = w ? m32(w + 0x310) : 0;
    f.at<uint32_t>(0x1C) = m32(msg + 0x10);
    bool mine = GObject_FromHandle(m32(msg + 0x10)) == self;
    f.at<uint8_t>(0x12) = mine;
    CVector &dir = f.at<CVector>(0x20);
    uint32_t force = m32(stats + 0x114);
    if ((uint8_t)vcall(self, VS_CanBeKnockedDown_, 4, {force}, regs().set(EAX, force)) &&
        !((int32_t)m32(stats + 0x130) > 0 && (int32_t)m32(msg + 0x48) > (int32_t)m32(stats + 0x130))) {
        int32_t mode = (int32_t)m32(stats + 0x134);
        bool a = mine && (mode == 1 || mode == 2);
        bool b = !mine && (mode == 1 || mode == 3);
        if (a || b) {
            dir = *(const CVector *)XBOX_PTR(msg + 0x3C);
            if (!mine) {
                CVector &c = f.at<CVector>(0x2C);
                gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, self).set(EDI, f.va(0x2C)));
                double x = (double)c.x - mf(msg + 0x24);
                double y = -((double)c.y - mf(msg + 0x28));
                dir.z = (float)x87_fpatan(x, y);
            }
            uint32_t base = a ? 0x138 : 0x144;
            f.at<uint32_t>(0x1C) = m32(stats + base);
            f.at<uint32_t>(0x18) = m32(stats + base + 4);
            f.at<uint32_t>(0x14) = m32(stats + base + 8);
            gcall(GUnit_StartKnockdown, 16,
                  {f.at<uint32_t>(0x1C), f.at<uint32_t>(0x18), f.at<uint32_t>(0x14), m32(stats + 0x15C)},
                  regs().set(EAX, self).set(EBX, f.va(0x20)));
            f.at<uint8_t>(0x11) = 1;
        }
    }
    uint32_t kind = m32(stats + 0x124);
    uint32_t r = vcall(self, VS_CanBeKnockedBack, 8, {m32(stats + 0x110), kind}, regs().set(EAX, m32(stats + 0x110)));
    if (!f.at<uint8_t>(0x11) && (uint8_t)r &&
        !((int32_t)m32(stats + 0x128) > 0 && (int32_t)m32(msg + 0x48) > (int32_t)m32(stats + 0x128))) {
        int32_t mode = (int32_t)m32(stats + 0x12C);
        bool a = mine && (mode == 1 || mode == 2);
        bool b = !mine && (mode == 1 || mode == 3);
        if (a || b) {
            dir = *(const CVector *)XBOX_PTR(msg + 0x3C);
            if (!mine) {
                gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, self).set(EDI, f.va(0x38)));
                gcall(VecSub, 0, {}, regs().set(EAX, f.va(0x2C)).set(ECX, msg + 0x24).set(EDX, f.va(0x38)));
                const CVector &v = f.at<CVector>(0x2C);
                dir.z = (float)x87_fpatan((double)v.x, -(double)v.y);
            }
            gcall(GUnit_StartKnockback, 8, {f.va(0x20), kind}, regs().set(EAX, self));
            f.at<uint8_t>(0x13) = 1;
        }
    }
    if (m32(stats + 0x134) && !f.at<uint8_t>(0x11)) {
        uint32_t h = m32(msg + 0x14);
        m32(args + 4) = h;
        uint32_t wo = GObject_FromHandle(h);
        vcall(attacker, VS_OnFailedKnockdown, 4, {wo}, regs().set(EAX, wo));
    }
    return (f.at<uint8_t>(0x13) || f.at<uint8_t>(0x11)) ? 1 : 0;
}

enum : uint32_t {
    GUnit_DoHitSoundsVA     = 0x00040670,  /* edi: this, ecx: attacker; (msg) */
    GUnit_StartTorrentVA    = 0x00042E60,  /* esi: this, edi: weapon stats; (attacker, msg) */
    GUnit_DoHitDamageVA     = 0x0003FAF0,  /* ecx: this, eax: msg, edx; (attacker) */
    GUnit_StartZapVA        = 0x000431A0,  /* esi: this, edi: stats; (attacker, msg) */
    GUnit_CanBeAcidBurnedVA = 0x00049590,  /* eax: this */
    GUnit_DoAcidBurnVA      = 0x00043210,  /* edi: stats; (this, attacker, msg) */
    GUnit_DoHitAcidBurnFXVA = 0x0003FDD0,  /* esi: this; (attacker, msg) */
    GUnit_DoFlameBurnVA     = 0x00043280,  /* ebx: this; (attacker, msg) */
    GUnit_DoRadBurnVA       = 0x000432F0,
    GUnit_DoInfernoBurnVA   = 0x00043360,
    GUnit_DoHitFlameBurnFXVA = 0x0003FE80, /* esi: this; (attacker, msg) */
    GUnit_DoHitRadBurnFXVA  = 0x0003FF40,
    GUnit_DoHitInfernoBurnFXVA = 0x00040000,
    GUnit_StartBleedingVA   = 0x000433D0,  /* ebx: this; (attacker, msg) */
    GUnit_DoBuzzsawVA       = 0x00043910,  /* edi: stats; (this, attacker, msg) */
    GUnit_StartVirulenceVA  = 0x00045B30,  /* eax: this, ebx: attacker; (msg) */
    GUnit_StartTrilacerationVA = 0x00043C20, /* eax: this, edi: stats; (attacker, msg) */
    GAvPObject_RaiseVaporFreeze = 0x00031310, /* ecx: object; (float): keep the larger (+0x2E4; name ours) */
    GUnit_DoCysticInfectionVA = 0x000459B0, /* esi: this */
    GUnit_DoHitAIVA         = 0x0003FC70,  /* edi: attacker, esi: this; (msg) */
    GUnit_DoHitSplashImpactFXVA = 0x0003FCD0, /* ecx: msg; (attacker, this) */
    GUnit_DoHitBloodFXVA    = 0x000400C0,  /* edi: this; (attacker, msg) */
    GUnit_DoHitAbsorptionFXVA = 0x0003FD00, /* eax: msg, edx: this; (attacker) */
    GUnit_DoHitConcussionFXVA = 0x0003FD70, /* eax: msg, esi: this; (attacker) */
    GUnit_CanBeDecapitatedVA = 0x0003D7D0, /* eax: msg, edx: this */
    GUnit_DoDecapitationVA  = 0x000443E0,  /* eax: msg, ebx: this; (attacker): the damage in st(0) */
    GUnit_DoHitTerminationVA = 0x00040810, /* eax: this; (attacker, msg, HGOBJECT) */
    GUnit_DoHitAttackShockVA = 0x000402E0, /* eax: msg; (attacker, this) */
    GUnit_DoHitKnockaroundVA = 0x00040340, /* eax: this; (attacker, msg) */
    GUnit_DoHitPainAnimVA   = 0x000405F0,  /* eax: this, edi: msg; (attacker) */
    VS_OnPostHit            = 128,
};

/* 0x0003F6B0  GUnit::DoHitEffects(GUnit *, GUnit *, CHarmMessage *) (eax:
 * this; attacker, message on the stack): everything a hit does, by the
 * weapon's stats: sounds (unless a torrent, +0x160, which starts its own
 * handler instead), the damage, a zap (+0x190, on its intended target),
 * acid (+0x1C4 = 1) or the flame, rad and inferno burns (2, 3, 4) with
 * their effects (not on a unit the fire just killed), bleeding, buzzsaw
 * discs, virulence, trilaceration, the vapour freeze, radiation, cysts,
 * the AI's notice, splash, blood, absorption and concussion effects,
 * decapitation (its damage feeding the attacker's vampiric account); then
 * the death or, for a survivor, attack shock, knockaround and pain. Ends
 * with OnPostHit, whose eax it returns. A predator death's timer restarts
 * when someone else hits the body. */
uint32_t GUnitM::DoHitEffects(uint32_t attacker, uint32_t msg, uint32_t args)
{
    GuestFrame f(0x20);                                     /* locals, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    if (!self)
        return 0;
    uint32_t h = m32(msg + 0x14);
    m32(args + 4) = h;
    uint32_t w = GObject_FromHandle(h);
    f.at<uint32_t>(0x18) = w;
    f.at<uint32_t>(0x14) = 0;
    uint32_t stats = 0;
    if (w) {
        stats = m32(w + 0x310);
        f.at<uint32_t>(0x14) = stats;
    }
    if (!m32(stats + 0x160)) {
        gcall(GUnit_DoHitSoundsVA, 4, {msg}, regs().set(EDI, self).set(ECX, attacker));
        stats = f.at<uint32_t>(0x14);
    }
    uint32_t player = m16(attacker + 0x18);
    uint32_t eax = player;
    f.at<uint32_t>(0x1C) = player;
    if (!m_271 && bPredatorDeath && player != m16(guest(&hHarmed))) {
        eax = m32(0x002F689C);
        m32(guest(&DeathTimer)) = eax;                      /* the game time, copied */
    }
    eax = (eax & ~0xFFu) | bDying;
    if (bDying)
        return eax;
    eax = (eax & ~0xFFu) | bKnockedOut;
    if (bKnockedOut) {
        eax = (eax & ~0xFFu) | m8(attacker + 0x272);
        if (!m8(attacker + 0x272))
            return eax;
    }
    uint32_t target = m32(msg + 4);
    m32(args + 4) = target;
    m8(args + 4) = GObject_FromHandle(target) != self;      /* not the intended target */
    if (m32(stats + 0x160)) {
        gcall(GUnit_StartTorrentVA, 8, {attacker, msg}, regs().set(ESI, self).set(EDI, stats));
    } else {
        f.at<uint8_t>(0x13) = (int32_t)m32(stats + 0x118) <= UnitStats.DeflectionToughness;   /* deflected */
        gcall(GUnit_DoHitDamageVA, 4, {attacker}, regs().set(EAX, msg).set(ECX, self).set(EDX, target >> 16));
        f.at<uint8_t>(0x12) = Health < 1.0f;                /* killed */
        if (m32(stats + 0x190) && !m8(args + 4))
            gcall(GUnit_StartZapVA, 8, {attacker, msg}, regs().set(ESI, self).set(EDI, stats));
        bool immune = UnitStats.ImmuneToIgnition != 0;
        bool killed = f.at<uint8_t>(0x12) != 0;
        uint8_t noFX = killed && !immune && m32(f.at<uint32_t>(0x18) + 0x434) == 4;
        m8(args + 4) = noFX;
        int32_t fire = (int32_t)m32(stats + 0x1C4);
        if (fire == 1) {
            if ((uint8_t)gcall(GUnit_CanBeAcidBurnedVA, 0, {}, regs().set(EAX, self))) {
                eax = gcall(GUnit_DoAcidBurnVA, 12, {self, attacker, msg}, regs().set(EDI, stats));
                gcall(GUnit_DoHitAcidBurnFXVA, 8, {attacker, msg}, regs().set(EAX, eax).set(ESI, self));
            }
        } else if (fire >= 2 && fire <= 4) {
            static const uint32_t burn[] = {GUnit_DoFlameBurnVA, GUnit_DoRadBurnVA, GUnit_DoInfernoBurnVA};
            static const uint32_t fx[] = {GUnit_DoHitFlameBurnFXVA, GUnit_DoHitRadBurnFXVA, GUnit_DoHitInfernoBurnFXVA};
            eax = (uint32_t)fire;
            if (!immune)
                eax = gcall(burn[fire - 2], 8, {attacker, msg}, regs().set(EBX, self));
            eax = (eax & ~0xFFu) | noFX;
            if (!noFX)
                gcall(fx[fire - 2], 8, {attacker, msg}, regs().set(EAX, eax).set(ESI, self));
        }
        if (m32(stats + 0x1C8) && UnitStats.BleederType >= 2)
            gcall(GUnit_StartBleedingVA, 8, {attacker, msg}, regs().set(EBX, self));
        if (m32(stats + 0x1CC))
            gcall(GUnit_DoBuzzsawVA, 12, {self, attacker, msg}, regs().set(EDI, stats));
        if (m32(stats + 0x1D8) && !UnitStats.ImmuneToVirulence)
            gcall(GUnit_StartVirulenceVA, 4, {msg}, regs().set(EAX, self).set(EBX, attacker));
        if (m32(stats + 0x1D0))
            gcall(GUnit_StartTrilacerationVA, 8, {attacker, msg}, regs().set(EAX, self).set(EDI, stats));
        if (mf(stats + 0x1F8) > 0.0f)
            gcall(GAvPObject_RaiseVaporFreeze, 4, {m32(stats + 0x1F8)}, regs().set(ECX, attacker));
        if (mf(stats + 0x240) > 0.0f && !f.at<uint8_t>(0x13) && !UnitStats.ImmuneToRadiation)
            m_RadiationDamage = (float)((double)mf(stats + 0x240) + m_RadiationDamage);
        if (m32(stats + 0x274) && UnitStats.CystLevel != 0.0f)
            gcall(GUnit_DoCysticInfectionVA, 0, {}, regs().set(ESI, self));
        gcall(GUnit_DoHitAIVA, 4, {msg}, regs().set(EDI, attacker).set(ESI, self));
        uint32_t wo = f.at<uint32_t>(0x18);
        if (m32(wo + 0x470) || m32(wo + 0x474))
            gcall(GUnit_DoHitSplashImpactFXVA, 8, {attacker, self}, regs().set(ECX, msg));
        if (!f.at<uint8_t>(0x13))
            gcall(GUnit_DoHitBloodFXVA, 8, {attacker, msg}, regs().set(EDI, self));
        gcall(GUnit_DoHitAbsorptionFXVA, 4, {attacker}, regs().set(EAX, msg).set(EDX, self));
        gcall(GUnit_DoHitConcussionFXVA, 4, {attacker}, regs().set(EAX, msg).set(ESI, self));
        uint32_t me = m_Handle;
        if ((uint8_t)gcall(GUnit_CanBeDecapitatedVA, 0, {}, regs().set(EAX, msg).set(EDX, self).set(EDI, me))) {
            gcall(GUnit_DoDecapitationVA, 4, {attacker}, regs().set(EAX, msg).set(EBX, self).set(EDI, me));
            double d = fpop();
            mf(args + 4) = (float)d;
            if (d > 0.0 && m32(f.at<uint32_t>(0x14) + 0x23C) && (uint8_t)vcall(attacker, VS_CanVampire, 0, {}, regs().set(EAX, m32(f.at<uint32_t>(0x14) + 0x23C))) &&
                f.at<uint32_t>(0x1C) != (uint16_t)me)
                unit(attacker)->VampiricDamageAccumulator =
                    (float)((double)mf(args + 4) + unit(attacker)->VampiricDamageAccumulator);
        }
        if (killed) {
            eax = gcall(GUnit_DoHitTerminationVA, 12, {attacker, msg, 0}, regs().set(EAX, self));
            return vcall(self, VS_OnPostHit, 8, {attacker, msg}, regs().set(EAX, eax));
        }
        gcall(GUnit_DoHitAttackShockVA, 8, {attacker, self}, regs().set(EAX, msg));
        gcall(GUnit_DoHitKnockaroundVA, 8, {attacker, msg}, regs().set(EAX, self));
        if (!(uint8_t)gcall(GUnit_SubjectToRapidPain, 0, {}, regs().set(ESI, self)) && !m_600 &&
            (m_60C == 0 || m_60C == 2))
            gcall(GUnit_DoHitPainAnimVA, 4, {attacker}, regs().set(EAX, self).set(EDI, msg));
    }
    return vcallv(self, VS_OnPostHit, 8, {attacker, msg});
}

enum : uint32_t {
    g_Renderer              = 0x002F6880,
    VS_GetAttachPosCRC_     = 26,          /* (CVector &out, CCRC32) */
    VS_CMover_Sleep         = 5,
    VS_CMover_Wakeup        = 6,
    VS_CMover_SetMotion     = 19,          /* (a block of seven floats: the leap's start motion, gravity -9.8; name ours) */
};

/* 0x0003EDB0  GUnit::AimDeflectTo(float &, float, float, float, bool) (eax:
 * this, ecx: the aim angle; target, rate, limit, apply on the stack): turn
 * the aim toward target at rate per second since the last process (not
 * past it), held within +-limit; with apply, a stationary unit plays the
 * aiming animation (0xD) and its aim overlays (ApplyAiming), a moving one
 * notes it (m_8A0). The limit's sign lands in target's slot. Returns eax as
 * the original leaves it (the compares' status words). */
uint32_t GUnitM::AimDeflectTo(uint32_t curp, float target, float rate, float limit, uint8_t apply, uint32_t args)
{
    GuestFrame f(4);                                        /* esi */
    const uint32_t self = guest(this);
    float &cur = *(float *)XBOX_PTR(curp);
    double step = ((double)g_GameTime() - m_D60) * rate;
    uint32_t e = FnstswAx(self, target, cur, 1);
    if (target < cur) {
        double v = (double)cur - step;
        cur = (float)v;
        e = FnstswAx(e, target, v, 1);
        if (target > v) {
            e = m32(args);
            cur = target;
        }
    } else {
        double v = step + cur;
        cur = (float)v;
        e = FnstswAx(e, target, v, 1);
        if (target < v)
            cur = target;                                   /* (through edx: eax keeps the status word) */
    }
    double mag = std::fabs((double)cur);
    e = FnstswAx(e, mag, limit);
    if (mag > limit) {
        m32(args) = 0xFFFFFFFFu;
        e = FnstswAx(e, cur, 0.0);
        if (!(cur < 0.0f))
            m32(args) = 1;
        cur = (float)((double)(int32_t)m32(args) * limit);
    }
    if (!apply)
        return e & ~0xFFu;
    uint32_t r = vcallv(m_Mover, VS_CMover_Stationary, 0);
    if (!(uint8_t)r) {
        m_8A0 = 1;
        return r;
    }
    gcall(GAnimatable_ApplyAnimId, 20, {0xD, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
    return gcall(GUnit_ApplyAiming, 24, {0xF, 0xE, 0x10, 0x11, fbits(m_AimDeflectH), fbits(m_AimDeflectV)},
                 regs().set(ESI, self));
}

/* 0x00045C40  GUnit::DoFluidPool(CEmbeddedFillData *, float, float,
 * CVector *) (ecx: the fill, esi: this): a pool effect a random distance in
 * [a, b) from the unit's centre in a random direction, on the ground, at a
 * random heading; its position goes to pos if given. The direction is kept
 * in pos's argument slot. Returns the SetRot call's eax (eax unchanged
 * without a fill). */
uint32_t GUnitM::DoFluidPool(uint32_t fill, float a, float b, uint32_t pos, uint32_t args, uint32_t eax)
{
    GuestFrame f(0x24);                                     /* the centre at +0xC, a rotation at +0x18, ebx, ebp, edi */
    const uint32_t self = guest(this);
    if (!fill)
        return eax;
    uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {fill, 0});   /* the handle made in place */
    gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, self).set(EDI, f.va(0xC)));
    gcall(CRandom_Rand, 4, {m32(0x00206F90)}, regs().set(EAX, m32(0x00206F90)));   /* 2 pi */
    float dirAngle = (float)fpop();
    mf(args + 8) = dirAngle;
    gcall(CRandom_Rand, 4, {fbits((float)((double)b - a))});
    double dist = fpop() + a;
    CVector &c = f.at<CVector>(0xC);
    c.x = (float)(x87_fsin(dirAngle) * dist + c.x);
    c.y = (float)(-(x87_fcos(dirAngle) * dist) + c.y);
    gcall(CRenderer_GetHeightData, 16, {m32(g_Renderer), fbits(c.x), fbits(c.y), fbits(c.z)});
    c.z = (float)fpop();
    eax = vcall(fx, GUnitVS::SetPos, 4, {f.va(0xC)}, regs().set(EAX, f.va(0xC)));
    if (pos) {
        *(CVector *)XBOX_PTR(pos) = c;
        eax = fbits(c.z);
    }
    const CVector &r = *(const CVector *)XBOX_PTR(vcall(fx, GUnitVS::GetRot, 0, {}, regs().set(EAX, eax)));
    f.at<CVector>(0x18) = r;
    gcall(CRandom_Rand, 4, {m32(0x00206F90)});
    f.at<float>(0x20) = (float)fpop();
    return vcall(fx, VS_SetRot, 4, {f.va(0x18)}, regs().set(EAX, f.va(0x18)));
}

/* 0x000448F0  (eax: this; the landing position and the target on the
 * stack; StartLeap by its fields) The leap begins: the leap weapon's
 * cooldown token (made once) is stamped, the leap animation (0x2F) plays,
 * the unit's mover stops, the jump mover takes over (passibility restored)
 * with its start motion, and heads for pos. Returns MoveToPos's eax. */
uint32_t GUnitM::StartLeap(uint32_t pos, HGOBJECT target)
{
    GuestFrame f(0x24);                                     /* the motion block at +8, esi, edi */
    const uint32_t self = guest(this);
    uint32_t w = pLeapWeapon;
    if ((uint8_t)vcallv(self, GUnitVS::IsUpgraded, 0) && pUpgradeLeapWeapon)
        w = pUpgradeLeapWeapon;
    if (!m32(w + 0x51C)) {
        GuestFrame g(4);                                    /* ebx */
        uint32_t mgr = ManagerOf(m16(w + 0x18));
        m32(w + 0x51C) = gcall(GWeapon_GetCooldownToken, 4, {w}, regs().set(EBX, mgr));
    }
    m32(m32(w + 0x51C) + 0xC) = m32(0x002F689C);            /* the game time, copied */
    uint32_t r = gcall(GAnimatable_ApplyAnimId, 20, {0x2F, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
    vcall(m_Mover, VS_CMover_FullStop, 0, {}, regs().set(EAX, r));
    uint32_t pass = m_PassibilityIndex;
    uint32_t jump = pJumpMover;
    PassibilityIndex = pass;
    if (m_Mover != jump) {
        if (m_Mover) {
            vcall(m_Mover, VS_CMover_FullStop, 0, {}, regs().set(EAX, pass));
            vcallv(m_Mover, VS_CMover_Sleep, 4, {m32(0x00206F98)});
        }
        m_Mover = jump;
    }
    if (m_Mover)
        vcallv(m_Mover, VS_CMover_Wakeup, 0);
    f.at<uint32_t>(0x10) = m32(0x00206A88);
    f.at<uint32_t>(0x18) = m32(0x00206A90);
    f.at<uint32_t>(0x1C) = m32(0x00206D48);                 /* -9.8 */
    f.at<uint32_t>(8) = 0;
    f.at<uint32_t>(0xC) = 0;
    f.at<uint32_t>(0x14) = m32(0x00206A8C);
    f.at<uint32_t>(0x20) = 0;
    vcall(m_Mover, VS_CMover_SetMotion, 4, {f.va(8)}, regs().set(EAX, f.va(8)));
    r = vcall(m_Mover, VS_CMover_MoveToPos, 4, {pos}, regs().set(EAX, pos));
    m_hLeapTarget = target;
    m_bLeaping = 1;
    m_bLeapStruck = 0;
    return r;
}

/* 0x00044790  (esi: this; name ours) The head comes off (RemoveHead) with
 * blood at the neck (the default kind, virulent for a virulent unit) and a
 * geyser effect left on the body, while fewer than 100 blood effects
 * live. Returns al: the head came off. */
uint32_t GUnitM::DoDecapitationFX()
{
    GuestFrame f(0x10);                                     /* the head position at +4, ebx */
    const uint32_t self = guest(this);
    uint32_t r = gcall(GUnit_RemoveHead, 0, {}, regs().set(EAX, self));
    uint8_t off = (uint8_t)r;
    if (!off || (int32_t)m32(g_BloodFXCount) >= 100)
        return r;
    uint32_t crc = NameCRC(AVPE_STR(0x0024FC2C, "head"));
    uint32_t e = vcall(self, VS_GetAttachPosCRC_, 8, {f.va(4), crc}, regs().set(EAX, f.va(4)));
    bool vir = (uint8_t)vcall(self, GUnitVS::IsVirulent, 0, {}, regs().set(EAX, e)) != 0;
    if (uint32_t fill = vir ? pVirulentBloodFXDefault : pBloodFXDefault) {
        uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {fill, 0});   /* the handle made in place */
        if (!m32(fx + 0x64)) {
            m32(fx + 0x64) = 1;
            m32(g_BloodFXCount) += 1;
        }
        vcall(fx, GUnitVS::SetPos, 4, {f.va(4)}, regs().set(EAX, fx));
    }
    e = vir ? pVirulentBloodFXGeyser : pBloodFXGeyser;
    if (e) {
        uint32_t fx = gcall(GObject_CreateEmbedded, 8, {e, self});
        e = fx;
        if (!m32(fx + 0x64)) {
            m32(fx + 0x64) = 1;
            m32(g_BloodFXCount) += 1;
        }
    }
    return (e & ~0xFFu) | off;
}

enum : uint32_t {
    CRT_rand                = 0x001475B7,
    NormalizeAngle          = 0x000140E0,  /* (float): into [0, 2 pi) in st(0) (the index's GPosRot::GetAngle) */
    g_World                 = 0x002F6AE4,
    g_SectionMgr            = 0x002CC2F8,
};

/* 0x0003BA80  GUnit::DoGuardStationary(bool) (ecx: this): a guard standing
 * still checks what blocks its spot (GSectionMgr::Blocked, the blocker's
 * handle landing in the bool's slot). Nothing: it is inside (bInside) and
 * its mover stops. Another unit that is itself standing still (or anything
 * not a moving unit, or the -1 marker): it steps off, 3 units from where it
 * stands at a random angle away from its guard post, and returns false.
 * A moving blocker: it stops and waits. Otherwise (no request, or already
 * inside) true. */
uint32_t GUnitM::DoGuardStationary(uint8_t on, uint32_t slot, uint32_t eax)
{
    GuestFrame f(0x18);                                     /* locals, esi */
    const uint32_t self = guest(this);
    if (!on)
        return (eax & ~0xFFu) | 1;
    eax = (eax & ~0xFFu) | bInside;
    if (bInside)
        return eax | 1;
    uint32_t pos = vcallv(self, GUnitVS::GetPos, 0);
    gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgr), slot, self, 2, 0}, regs().set(EAX, pos));
    uint32_t h = m32(slot);
    bool waits = false;
    if (!h) {
        bInside = 1;
        eax = 0;
        waits = true;
    } else if (h != 0xFFFFFFFFu) {
        uint32_t u = DynCastUnit(GObject_FromHandle(h));
        if (u) {
            uint32_t mv = vcall(u, VS_GetMover, 0, {}, regs().set(EAX, u));
            if (mv) {
                eax = vcall(mv, VS_CMover_Stationary, 0, {}, regs().set(EAX, mv));
                waits = !(uint8_t)eax;
            }
        }
    }
    if (waits) {
        uint32_t r = vcall(m_Mover, VS_CMover_Stationary, 0, {}, regs().set(EAX, eax));
        if (!(uint8_t)r)
            r = vcallv(m_Mover, VS_CMover_FullStop, 0);
        return (r & ~0xFFu) | 1;
    }
    const uint32_t P = f.va(0xC), T = f.va(4), A = f.va(8);  /* the target, 2 pi, the angle (offsets before edi's push) */
    GuestFrame g(4);                                        /* edi */
    uint32_t gh = hGuard.h;
    m32(slot) = gh;
    uint32_t guard = DynCastUnit(GObject_FromHandle(gh));
    const CVector *gp = (const CVector *)XBOX_PTR(vcall(guard, GUnitVS::GetPos, 0, {}, regs().set(EAX, guard)));
    CVector &p = *(CVector *)XBOX_PTR(P);
    p = *gp;
    const CVector *mp = (const CVector *)XBOX_PTR(vcall(self, GUnitVS::GetPos, 0, {}, regs().set(EAX, m32(guest(gp) + 8))));
    const GUnit *gu = unit(guard);
    double dx = (double)mp->x - gu->Locator.Position.x;
    double dy = (double)gu->Locator.Position.y - mp->y;
    m32(T) = m32(0x00206F90);                               /* 2 pi */
    mf(A) = (float)x87_fpatan(dx, dy);
    int32_t rnd = (int32_t)gcall(CRT_rand, 0, {});
    m32(slot) = (uint32_t)rnd;
    float away = (float)((double)rnd * mf(0x00251F64) * mf(T) + mf(A));   /* 1/32768 */
    gcall(NormalizeAngle, 4, {fbits(away)});
    double a = fpop();
    p.x = (float)(x87_fsin(a) * mf(0x00251F2C) + p.x);     /* 3 */
    p.y = (float)((double)p.y - x87_fcos(a) * mf(0x00251F2C));
    gcall(GfsWorld_ClipToWorld, 4, {0x40000000}, regs().set(EAX, m32(g_World)).set(ECX, 0).set(EDX, P));
    uint32_t r = gcall(GUnit_DoMoveTo, 0, {}, regs().set(EDX, P).set(ESI, self));
    return r & ~0xFFu;
}

enum : uint32_t {
    GfsWorld_GetNearestLocation = 0x000DBD90, /* eax: world, edx: CVector &; (LocationEntry *hint) */
    g_GfsWorld              = 0x002F687C,
};

/* 0x000429E0  GUnit::StartKnockdown(float, float, float, float, const
 * CVector &) (eax: this, ebx: the hit direction; speed, distance, height
 * and time down on the stack): healing stops, the fall animation (0x26)
 * plays, the unit is thrown distance along the hit's heading (dir.z) to a
 * spot on the ground (the nearest location's height + 0.05; clipped to
 * the world when off it), turned to face back the way the blow came, and
 * the knockdown mover takes over with that motion; the weapon pauses. */
uint32_t GUnitM::StartKnockdown(float speed, float dist, float height, float down, uint32_t dirp)
{
    GuestFrame f(0x50);                                     /* locals, esi */
    const uint32_t self = guest(this);
    if (!pKnockdownMover)
        return 0;
    const CVector &dir = *(const CVector *)XBOX_PTR(dirp);
    uint32_t B, B0 = f.va(0);
    {
        GuestFrame g(4);                                    /* edi */
        B = g.va(0);
        gcall(GUnit_DisengageHealing, 0, {}, regs().set(EDI, self));
        gcall(GAnimatable_ApplyAnimId, 20, {0x26, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
        m_618 = down;
        mf(B + 0x2C) = (float)(x87_fsin(dir.z) * dist);
        mf(B + 0x30) = (float)-(x87_fcos(dir.z) * dist);
        const CVector *pos = (const CVector *)XBOX_PTR(vcall(self, GUnitVS::GetPos, 0, {}, regs().set(EAX, fbits(down))));
        CVector &v = *(CVector *)XBOX_PTR(B + 8);
        mf(B + 0x14) = (float)((double)mf(B + 0x2C) + pos->x);
        mf(B + 0x18) = (float)((double)mf(B + 0x30) + pos->y);
        m32(B + 0x1C) = m32(guest(pos) + 8);
        v = *(CVector *)XBOX_PTR(B + 0x14);
        uint32_t loc = gcall(GfsWorld_GetNearestLocation, 4, {0}, regs().set(EAX, m32(g_GfsWorld)).set(EDX, B + 8));
        if (!loc) {
            GuestFrame h(4);                                /* ebp */
            uint32_t p = vcall(self, GUnitVS::GetPos, 0, {}, regs().set(EAX, 0));
            uint32_t world = m32(g_GfsWorld);
            loc = gcall(GfsWorld_GetNearestLocation, 4, {0}, regs().set(EAX, world).set(EDX, p));
            gcall(GfsWorld_ClipToWorld, 4, {0x3F000000}, regs().set(EAX, world).set(ECX, loc).set(EDX, B + 8));
        }
        *(CVector *)XBOX_PTR(B + 0x2C) = v;
        uint32_t e = gcall(CSection_GetHeight, 4, {B + 0x14}, regs().set(EAX, B + 0x2C).set(ECX, m32(loc + 0x20) + 0xC));
        v.z = (float)(fpop() + mf(0x00251F20));            /* + 0.05 */
        const CVector *rot = (const CVector *)XBOX_PTR(vcall(self, GUnitVS::GetRot, 0, {}, regs().set(EAX, e)));
        CVector &r = *(CVector *)XBOX_PTR(B + 0x20);
        r = *rot;
        double twoPi = mf(0x002070CC);
        double z = CRTfmod((double)mf(0x00206F94) + dir.z, twoPi);   /* pi: facing back */
        if (z < 0.0)
            z += twoPi;
        r.z = (float)z;
        e = vcall(self, VS_SetRot, 4, {B + 0x20}, regs().set(EAX, B + 0x20));
        m_534 = m_Mover;
        if (m_Mover)
            vcall(m_Mover, VS_CMover_FullStop, 0, {}, regs().set(EAX, e));
        uint32_t pass = m_PassibilityIndex;
        uint32_t km = pKnockdownMover;
        PassibilityIndex = pass;
        if (m_Mover != km) {
            if (m_Mover) {
                vcall(m_Mover, VS_CMover_FullStop, 0, {}, regs().set(EAX, pass));
                vcallv(m_Mover, VS_CMover_Sleep, 4, {m32(0x00206F98)});
            }
            m_Mover = km;
        }
    }
    if (m_Mover)
        vcallv(m_Mover, VS_CMover_Wakeup, 0);
    m32(B0 + 0x3C) = m32(0x00206A88);
    m32(B0 + 0x44) = m32(0x00206A90);
    m32(B0 + 0x40) = m32(0x00206A8C);
    mf(B0 + 0x38) = speed;
    mf(B0 + 0x48) = height;
    m32(B0 + 0x34) = 0;
    mf(B0 + 0x4C) = speed;
    vcall(m_Mover, VS_CMover_SetMotion, 4, {B0 + 0x34}, regs().set(EAX, B0 + 0x34));
    uint32_t r = vcall(m_Mover, VS_CMover_MoveToPos, 4, {B0 + 4}, regs().set(EAX, B0 + 4));
    if (pWeapon)
        r = gcall(GWeapon_Pause, 0, {}, regs().set(EAX, pWeapon));
    else
        r = 0;
    m_60C = 1;
    return r;
}

enum : uint32_t {
    GUnit_GetHitDamageOfMessage = 0x0003C5F0, /* esi: message; (CDamage &out) */
    GUnit_TakeAllDamage     = 0x00044390,  /* eax: this, ecx: attacker, edi: message: st(0) */
    GObject_GetNextHandle   = 0x000D6FE0,  /* eax: HGOBJECT out, edx: player; returns out */
    GUnit_DoDecapitationFXVA = 0x00044790,
    VS_PlayerManager_AddSkull = 20,        /* GPlayerManager: (GObject *) a predator's trophy (name ours) */
    VS_ChangePlayer         = 9,
};

/* 0x000443E0  (eax: the message, ebx: this; the attacker on the stack;
 * DoDecapitation by the PS2 order) The head comes off: all of the unit's
 * health and shields go as damage (returned in st(0)); its skull is
 * created (message 0x15 with the attacker's next handle; a failure is
 * fatal) and launched from the head (message 0x72: position, rotation, a
 * launch angle and spin by how overkilled the hit was, landing on the
 * ground away from the attacker at a distance likewise); a predator's
 * kill claims the skull and keeps the body; the skull belongs to nobody;
 * then the neck's blood (DoDecapitationFX). No head: 0. */
double GUnitM::DoDecapitation(uint32_t msg, uint32_t attacker)
{
    GuestFrame f(0xB0);                                     /* locals, ebp, esi, edi */
    const uint32_t self = guest(this);
    if (!m_pCurHeadResource)
        return mf(0x00251EF8);                              /* 0 */
    const uint32_t B = f.va(0);
    gcall(GUnit_GetHitDamageOfMessage, 4, {B + 0x6C}, regs().set(ESI, msg));
    const float *d = (const float *)XBOX_PTR(B + 0x6C);
    double s = ((((double)d[3] + Health) + d[2]) + d[1]) + d[0];
    if (s > MaxHealth)
        s = MaxHealth;
    float frac = (float)(1.0 - s / MaxHealth);             /* how far beyond its health the hit went */
    mf(B + 0x10) = frac;
    gcall(GUnit_TakeAllDamage, 0, {}, regs().set(EAX, self).set(ECX, attacker).set(EDI, msg));
    mf(B + 0x20) = (float)fpop();
    uint32_t me = m_Handle;
    m32(B + 0xC) = me;
    uint32_t crc = NameCRC(AVPE_STR(0x0024FC2C, "head"));
    vcall(self, VS_GetAttachPosCRC_, 8, {B + 0x14, crc}, regs().set(EAX, B + 0x14));
    const uint32_t m1 = B + 0x80;                           /* create the skull */
    m32(m1) = 0x15;
    m8(m1 + 8) = 0xA;
    m32(m1 + 4) = me;
    uint32_t hp = gcall(GObject_GetNextHandle, 0, {}, regs().set(EAX, B + 0x68).set(EDX, m16(attacker + 0x18)));
    m32(m1 + 0x14) = m32(hp);
    m32(m1 + 0xC) = m32(Skull + 4);
    uint32_t o = GObject_FromHandle(me);
    if (!(uint8_t)vcall(o, VS_OnFilterMessage, 4, {m1}, regs().set(EAX, m1)) ||
        !(uint8_t)vcall(o, VS_OnReceiveMessage, 4, {m1}, regs().set(EAX, m1)))
        gcall(vbail, 0, {AVPE_STR(0x00249F44, "Create Unsuccessful")});
    const uint32_t m2 = B + 0x24;                           /* launch it */
    m32(m2 + 4) = m32(m1 + 0x14);
    m32(m2 + 0x10) = m32(B + 0x14);
    m32(m2 + 0x18) = m32(B + 0x1C);
    m32(m2) = 0x72;
    m8(m2 + 8) = 8;
    m32(m2 + 0xC) = me;
    m32(m2 + 0x14) = m32(B + 0x18);
    *(CVector *)XBOX_PTR(m2 + 0x1C) = *(const CVector *)XBOX_PTR(vcall(self, GUnitVS::GetRot, 0, {}, regs().set(EAX, m32(B + 0x18))));
    mf(m2 + 0x28) = (float)((1.0 - frac) * DecapMaxLaunchAngle);
    float spin = (float)(((double)DecapMaxSpinPerTS - DecapMinSpinPerTS) * frac + DecapMinSpinPerTS);
    mf(m2 + 0x2C) = spin;
    mf(m2 + 0x30) = spin;
    mf(m2 + 0x34) = spin;
    const GUnit *a = unit(attacker);
    long double ang = x87_fpatan((double)mf(B + 0x14) - a->Locator.Position.x, (double)a->Locator.Position.y - mf(B + 0x18));
    mf(B + 0xC) = (float)ang;
    double twoPi = mf(0x002070CC);
    double dir = CRTfmod((double)ang, twoPi);
    if (dir < 0.0)
        dir += twoPi;
    double dist = ((double)DecapMaxDistance - DecapMinDistance) * frac + DecapMinDistance;
    m32(m2 + 0x38) = m32(B + 0x14);
    m32(m2 + 0x3C) = m32(B + 0x18);
    m32(m2 + 0x40) = m32(B + 0x1C);
    mf(m2 + 0x38) = (float)(x87_fsin(dir) * dist + mf(B + 0x14));
    mf(m2 + 0x3C) = (float)((double)mf(m2 + 0x3C) - x87_fcos(dir) * dist);
    gcall(CRenderer_GetHeightData, 16, {m32(g_Renderer), m32(m2 + 0x38), m32(m2 + 0x3C), m32(m2 + 0x40)});
    mf(m2 + 0x40) = (float)fpop();
    uint32_t o2 = GObject_FromHandle(m32(m2 + 4));
    if ((uint8_t)vcall(o2, VS_OnFilterMessage, 4, {m2}, regs().set(EAX, m2)))
        vcall(o2, VS_OnReceiveMessage, 4, {m2}, regs().set(EAX, m2));
    uint16_t p = m16(attacker + 0x18);
    uint32_t mgr = ManagerOf(p);
    uint32_t skull = GObject_FromHandle(m32(m1 + 0x14));
    if (m32(mgr + 0x114) == 4) {
        vcall(mgr, VS_PlayerManager_AddSkull, 4, {skull}, regs().set(EAX, p < 0x20 ? m32(g_PlayerManagers) : p));
        bNoFadeDeath = 0;
        DeathTimer = (float)((double)g_GameTime() + DeathTime);
    }
    vcallv(skull, VS_ChangePlayer, 4, {0});
    gcall(GUnit_DoDecapitationFXVA, 0, {}, regs().set(ESI, self));
    return mf(B + 0x20);
}

enum : uint32_t {
    CRandom_RandN           = 0x00027500,  /* (unsigned n): [0, n] in eax */
    GObjectAI_PostMessage   = 0x000794D0,  /* edx: the AI's queue (+0x58); (CMessage *) (name ours) */
    CRender_SetResource     = 0x000DAAF0,  /* esi: render; (CRendResource *, unsigned) */
    VS_Animator_Restore     = 4,           /* (CRender *, unsigned, float): resume at the described phase (name ours) */
    VS_Skeleton_Attach      = 20,          /* the drawable's skeleton (+0x1C): (CRender *, CRender *child (0: detach), CCRC32, unsigned) */
    VS_IsAttached           = 45,
    VS_AttachMeTo           = 43,
    VS_DetachMe             = 44,
};

/* The inline CRandom step (state 0x2CC280/0x2CC284). Returns the new low
 * word. */
static uint32_t RandomStep()
{
    uint32_t s = m32(0x002CC284) + 0x30003;
    uint32_t t = m32(0x0026AFA0 + 4 * ((s >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (s & 0xFF));
    m32(0x002CC284) = s;
    uint32_t v = m32(0x002CC280) + t;
    m32(0x002CC280) = v;
    return v;
}

/* 0x0003C170  GUnit::MoveOnExit(GUnit *) (the exiting unit on the stack;
 * this unused): the unit steps out 2 to 5 units away on each axis, in
 * random directions, but never the same diagonal twice running (the last
 * offsets are statics), clipped to the world; its AI is reset and told to
 * move there (message 0x60039). The x offset lands in the argument's slot.
 * Returns eax as the original leaves it. */
static uint32_t MoveOnExit(uint32_t u, uint32_t slot)
{
    GuestFrame f(0x44);                                     /* locals, edi */
    const uint32_t B = f.va(0);
    *(CVector *)XBOX_PTR(B + 8) = *(const CVector *)XBOX_PTR(vcallv(u, GUnitVS::GetPos, 0));
    float &lastX = mf(0x00309B14), &lastY = mf(0x00309B10);
    uint32_t guard = m32(0x00309B18);
    if (!(guard & 1)) {
        guard |= 1;
        m32(0x00309B18) = guard;
        m32(0x00309B14) = m32(0x00206F8C);
    }
    if (!(guard & 2)) {
        guard |= 2;
        m32(0x00309B18) = guard;
        m32(0x00309B10) = m32(0x00206F8C);
    }
    GuestFrame g(4);                                        /* esi */
    float &dx = mf(slot), &dy = mf(B + 4);
    gcall(CRandom_Rand, 4, {m32(0x00206F50)});              /* 3 */
    dx = (float)(fpop() + mf(0x00206F4C));                  /* + 2 */
    if (RandomStep() & 1)
        dx = -dx;
    gcall(CRandom_Rand, 4, {m32(0x00206F50)});
    dy = (float)(fpop() + mf(0x00206F4C));
    if (RandomStep() & 1)
        dy = -dy;
    bool sameX = (dx > 0.0f && lastX > 0.0f) || (dx < 0.0f && lastX < 0.0f);
    bool sameY = (dy > 0.0f && lastY > 0.0f) || (dy < 0.0f && lastY < 0.0f);
    if (sameX && sameY) {
        if (gcall(CRandom_RandN, 4, {1}))
            dx = -dx;
        else
            dy = -dy;
    }
    CVector &p = *(CVector *)XBOX_PTR(B + 8);
    p.x = (float)((double)p.x + dx);
    lastY = dy;
    lastX = dx;
    p.y = (float)((double)p.y + dy);
    p.z = 0.0f;
    gcall(GfsWorld_ClipToWorld, 4, {0x40000000}, regs().set(EAX, m32(g_World)).set(ECX, 0).set(EDX, B + 8));
    const uint32_t msg = B + 0x14;
    m32(msg) = 0x60039;
    m8(msg + 8) = 5;
    m32(msg + 4) = 0;
    m32(msg + 0x10) = m32(B + 8);
    m32(msg + 0x14) = m32(B + 0xC);
    m32(msg + 0x18) = m32(B + 0x10);
    m32(msg + 0xC) = 0;
    m32(msg + 0x1C) = 0;
    m32(msg + 0x20) = 0;
    m32(msg + 0x28) = 0;
    m8(msg + 0x24) = 0;
    m8(msg + 0x2C) = 0;
    uint32_t ai = unit(u)->pAI;
    if (ai) {
        uint32_t a = m32(ai + 0x60), b = m32(ai + 0x64);
        m32(ai + 0x68) = a;
        m32(ai + 0x6C) = b;
        m32(ai + 0x70) = a;
        m32(ai + 0x74) = a;
        m32(ai + 0x5C) = 0;
        m8(ai + 0x80) = 0;
        return gcall(GObjectAI_PostMessage, 4, {msg}, regs().set(EDX, ai + 0x58));
    }
    return 0;
}

/* 0x0003ADC0  GUnit::SwapBodyResource(CRendResource *) (edi: this): the
 * body's model is replaced keeping the animation where it was: overlays
 * go, the animator describes its phase, the animation is dropped, the unit
 * comes off what it was attached to and its weapons are suspended, the
 * head (if any) is taken off the old skeleton; the new resource goes in;
 * then it is re-attached, the animation resumed at its phase, the head put
 * back and the weapons resumed (whose eax it returns). */
uint32_t GUnitM::SwapBodyResource(uint32_t res)
{
    GuestFrame f(0x24);                                     /* locals, ebp, esi */
    const uint32_t self = guest(this);
    const uint32_t B0 = f.va(0);
    const uint32_t render = self + 0x70;
    gcall(GAnimatable_RemoveOverlays, 8, {self, 0});
    if (uint32_t animator = m32(render + 0x24))
        vcallv(animator, VS_Animator_Describe, 24, {render, 0, B0 + 0x20, B0 + 0x1C, B0 + 0x14, B0 + 0x18});
    uint32_t anim = (uint32_t)m_AnimId;
    m32(B0 + 0x10) = anim;
    vcall(self, GUnitVS::AnimOverwrite, 8, {anim, 0xFFFFFFFFu}, regs().set(EAX, anim));
    m_AnimId = -1;
    m_1C4 = 0;
    uint32_t &blend = *(uint32_t *)XBOX_PTR(render + 0x24);
    if (blend) {
        ZFree(blend);
        blend = 0;
    }
    uint32_t parent = 0;
    uint8_t headOn;
    {
        GuestFrame g(4);                                    /* ebx */
        uint32_t r = vcallv(self, VS_IsAttached, 0);
        if (r) {
            m32(B0 + 0xC) = m32(self + 0x10C);
            parent = vcall(self, VS_DetachMe, 8, {1, 0}, regs().set(EAX, r));
        }
        vcallv(self, GUnitVS::SuspendWeapons, 4, {0});
        headOn = m_pCurHeadResource != 0;
        m8(B0 + 0xB) = headOn;
        if (headOn) {
            uint32_t crc = NameCRC(AVPE_STR(0x0024FC2C, "head"));
            vcall(m32(render + 0x1C), VS_Skeleton_Attach, 16, {render, 0, crc, 0}, regs().set(EAX, crc));
        }
        gcall(CRender_SetResource, 8, {res, 0}, regs().set(ESI, render));
        m32(self + 0xF4) = res;                             /* the body resource in use */
        if (parent)
            vcall(self, VS_AttachMeTo, 20, {parent, 0, m32(B0 + 0xC), 1, 0}, regs().set(EAX, m32(B0 + 0xC)));
    }
    if (anim != 0xFFFFFFFFu) {
        gcall(GAnimatable_ApplyAnimId, 20, {anim, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
        if (uint32_t animator = m32(render + 0x24))
            vcall(animator, VS_Animator_Restore, 12, {render, 0, m32(B0 + 0x14)}, regs().set(EAX, m32(B0 + 0x14)));
    }
    if (headOn) {
        uint32_t crc = NameCRC(AVPE_STR(0x0024FC2C, "head"));
        vcall(m32(render + 0x1C), VS_Skeleton_Attach, 16, {render, self + 0x31C, crc, 0}, regs().set(EAX, crc));
    }
    return vcallv(self, GUnitVS::ResumeWeapons, 0);
}

enum : uint32_t {
    GAnimatable_HasOverlay  = 0x000D95F0,  /* eax: slot, ecx: this, edi: ApplyAnimDataType *: al, it plays already (name ours) */
};

/* ApplyAiming's overlay data (the shared ApplyAnimDataType at 0x2C9E50):
 * anim id at weight w, looping. */
static void SetAimOverlay(uint32_t id, float w)
{
    m32(g_PainAnim + 0) = id;
    m32(g_PainAnim + 4) = 0xFFFFFFFFu;
    m32(g_PainAnim + 0xC) = 0x3F800000;
    m32(g_PainAnim + 0x10) = 0;
    m32(g_PainAnim + 0x14) = 0;
    m8(g_PainAnim + 0x19) = 0;
    m8(g_PainAnim + 0x1A) = 0;
    m8(g_PainAnim + 0x18) = 1;
    mf(g_PainAnim + 8) = w;
}

/* One aiming overlay in slot `slot` (0..3): unless that animation plays
 * there already (or the slot holds a locked overlay), the slot is cleared
 * and the overlay applied. Returns eax. */
static uint32_t AimOverlay(uint32_t self, int slot)
{
    uint32_t r = gcall(GAnimatable_HasOverlay, 0, {}, regs().set(EAX, (uint32_t)slot).set(ECX, self).set(EDI, g_PainAnim));
    if ((uint8_t)r)
        return r;
    uint32_t ov = self + 0x114 + 0x1C * slot;
    if (m32(ov) == m32(g_PainAnim) || m8(ov + 0x19))
        return r;
    gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, (uint32_t)slot).set(ECX, self));
    return gcall(GAnimatable_ApplyOverlay, 8, {self, g_PainAnim}, regs().set(EAX, (uint32_t)slot));
}

/* 0x0003EEA0  GUnit::ApplyAiming(int, int, int, int, float, float) (esi:
 * this): the aim shown as overlays weighted by the angle over a quarter
 * turn: h < 0 plays hNeg in slot 0, h > 0 hPos in slot 1; v > 0 vPos in
 * slot 2, v < 0 vNeg in slot 3; the opposite slot is cleared, both when
 * the angle is 0. Returns eax as the last call leaves it. */
uint32_t GUnitM::ApplyAiming(uint32_t hPos, uint32_t hNeg, uint32_t vPos, uint32_t vNeg, float h, float v)
{
    GuestFrame f(0xC);                                      /* ebx, ebp, edi */
    f.at<uint32_t>(8) = g_ebx;
    f.at<uint32_t>(4) = g_ebp;
    f.at<uint32_t>(0) = g_edi;
    const uint32_t self = guest(this);
    const double quarter = mf(0x00206F88);                  /* pi / 2 */
    if (h < 0.0f) {
        gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 1).set(ECX, self));
        SetAimOverlay(hNeg, (float)-((double)h / quarter));
        AimOverlay(self, 0);
    } else if (h > 0.0f) {
        gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 0).set(ECX, self));
        SetAimOverlay(hPos, (float)((double)h / quarter));
        AimOverlay(self, 1);
    } else {
        gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 0).set(ECX, self));
        gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 1).set(ECX, self));
    }
    if (v > 0.0f) {
        gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 3).set(ECX, self));
        SetAimOverlay(vPos, (float)((double)v / quarter));
        return AimOverlay(self, 2);
    }
    if (v < 0.0f) {
        gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 2).set(ECX, self));
        SetAimOverlay(vNeg, (float)-((double)v / quarter));
        return AimOverlay(self, 3);
    }
    gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 3).set(ECX, self));
    return gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, 2).set(ECX, self));
}

enum : uint32_t {
    GUnit_RoundUpStepVA     = 0x00042000,  /* (float now, float step): the next multiple of step past now in st(0) */
    GUnit_DecrementShieldedHealthVA = 0x0003D4C0, /* esi: this; (float) */
    GUnit_CanRegenerateVA   = 0x000425F0,  /* edx: this: al */
    GUnit_StopVirulenceVA   = 0x00045C10,  /* esi: this */
    GUnit_StopBleedingVA    = 0x00043440,  /* esi: this */
    GUnit_CureCysticInfectionVA = 0x000459E0, /* esi: this */
    GUnit_IsBleedingVA      = 0x000275B0,  /* eax: this: al (name ours) */
    GUnit_IsCysticVA        = 0x00027220,  /* eax: this: al (IsHuggableUnclaimed in the notes; here: has cysts to heal) */
    GUnit_StartDeathVA      = 0x0003C400,  /* (HGOBJECT, bool) */
    VS_IsCrippled_          = 110,
};

/* The next time a periodic effect runs: RoundUpStep(now, step) via the
 * original (its eax is kept for the callers that return it). */
static float NextTime(uint32_t now, float step, uint32_t &eax)
{
    eax = gcall(GUnit_RoundUpStepVA, 8, {now, fbits(step)});
    return (float)fpop();
}

/* 0x00042040  GUnit::ProcessHealth (eax: this; the index's ProcessHealthFX,
 * one name shifted): the periodic health changes, each on its own timer
 * rounded to its cooldown: radiation eats shields then health; a moving
 * unit without a player's AI degenerates, so does a crippled one; shields
 * regenerate (or decay for units whose shields only fade, byte 0x59C
 * clear); regeneration and hive regeneration (near a hive node or byte
 * 0x5B4) for a unit not at full health; a healer's attention cures
 * virulence, bleeding and cysts in turn (paying their costs from its
 * increments) or restores health (an advanced healer also permanent
 * damage). Damage applies only to damageable, non-terminal units (never
 * player 1's under the invulnerability cheat). A unit below 1 health, and
 * not at its maximum, dies. Returns eax as the original leaves it. */
uint32_t GUnitM::ProcessHealth()
{
    GuestFrame f(0x20);                                     /* locals, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    const uint32_t B = f.va(0);
    const uint32_t now = m32(0x002F689C);
    m32(B + 0x14) = now;
    const float nowf = mf(B + 0x14);
    uint8_t terminal = (uint8_t)vcall(self, GUnitVS::IsTerminal, 0, {}, regs().set(EAX, now));
    m8(B + 0x13) = terminal;
    uint32_t eax = vcallv(self, GUnitVS::CanBeDamaged, 4, {0});
    bool damageable = false;
    if ((uint8_t)eax && !terminal) {
        eax = (eax & ~0xFFu) | m8(0x002F6AE1);
        damageable = !(m8(0x002F6AE1) && (uint16_t)m_Handle == 1);
    }
    eax = FnstswAx(eax, m_RadiationDamage, 0.0);
    if (m_RadiationDamage > 0.0f) {
        eax = FnstswAx(eax, nowf, mf(self + 0x5B8));
        if (nowf > mf(self + 0x5B8)) {
            m32(B + 0x18) = m_hRadBurnFX.h;
            eax = GObject_FromHandle(m_hRadBurnFX.h);
            if (!eax) {
                mf(self + 0x5B8) = NextTime(now, UnitStats.RadiationDamageCooldown, eax);
                eax = FnstswAx(eax, m_RadiationDamage, UnitStats.RadiationDamageIncrement);
                float amt = m_RadiationDamage > UnitStats.RadiationDamageIncrement ? UnitStats.RadiationDamageIncrement
                                                                                    : m_RadiationDamage;
                mf(B + 0x18) = amt;
                m_RadiationDamage = (float)((double)m_RadiationDamage - amt);
                if (damageable)
                    eax = gcall(GUnit_DecrementShieldedHealthVA, 4, {fbits(amt)}, regs().set(ESI, self));
            }
        }
    }
    if (terminal)
        return (eax & ~0xFFu) | terminal;
    if (UnitStats.MovementDegenIncrement > 0.0f && !m32(m_pPlayerManager + 0x4E0) && !(nowf < mf(self + 0x5AC)) &&
        m_Mover && m_Mover == pUnitMover &&
        !(uint8_t)vcall(m_Mover, VS_CMover_Stationary, 0, {}, regs().set(EAX, FnstswAx(m_pPlayerManager, nowf, mf(self + 0x5AC))))) {
        mf(self + 0x5AC) = NextTime(now, UnitStats.MovementDegenCooldown, eax);
        if (damageable)
            Health = (float)((double)Health - UnitStats.MovementDegenIncrement);
    }
    if (UnitStats.CrippledDegenIncrement > 0.0f && (uint8_t)vcallv(self, VS_IsCrippled_, 0) &&
        !(nowf < mf(self + 0x5A8))) {
        mf(self + 0x5A8) = NextTime(now, UnitStats.CrippledDegenCooldown, eax);
        if (damageable)
            Health = (float)((double)Health - UnitStats.CrippledDegenIncrement);
    }
    if (nowf > mf(self + 0x5B0)) {
        uint8_t regen = m8(self + 0x59C);
        if (regen && Shields < MaxShields) {
            mf(self + 0x5B0) = NextTime(now, UnitStats.ShieldsRegenCooldown, eax);
            float s = (float)((double)UnitStats.ShieldsRegenIncrement + Shields);
            mf(B + 0x18) = s;
            Shields = MaxShields < s || MaxShields == s || MaxShields != MaxShields || s != s ? MaxShields : s;
        } else if (!regen && Shields > 0.0f) {
            mf(self + 0x5B0) = NextTime(now, UnitStats.ShieldsDegenCooldown, eax);
            m32(B + 0x1C) = 0;
            float s = (float)((double)Shields - UnitStats.ShieldsDegenIncrement);
            mf(B + 0x18) = s;
            Shields = 0.0f < s ? s : 0.0f;
        }
    }
    if (!(uint8_t)vcall(self, GUnitVS::HasFullHealthEx, 0, {}, regs().set(EAX, eax))) {
        if ((uint8_t)gcall(GUnit_CanRegenerateVA, 0, {}, regs().set(EDX, self)) && !(nowf < mf(self + 0x5A0))) {
            mf(self + 0x5A0) = NextTime(now, UnitStats.RegenCooldown, eax);
            vcall(self, VS_AddHealth, 4, {fbits(UnitStats.RegenIncrement)}, regs().set(EAX, fbits(UnitStats.RegenIncrement)));
        }
        if (UnitStats.HiveRegenIncrement > 0.0f && !(nowf < mf(self + 0x5A4))) {
            mf(self + 0x5A4) = NextTime(now, UnitStats.HiveRegenCooldown, eax);
            uint32_t pos = vcall(self, GUnitVS::GetPos, 0, {}, regs().set(EAX, eax));
            if ((uint8_t)gcall(GHiveNode_IsNear, 0, {}, regs().set(EDX, pos)) || m_5B4)
                vcallv(self, VS_AddHealth, 4, {fbits(UnitStats.HiveRegenIncrement)});
        }
    }
    eax = m_hHealer.h;
    if (eax) {
        float due = mf(self + 0x5F8);
        if (nowf < due) {
            eax = FnstswAx(eax, nowf, due);
        } else {
            bool heal = true;
            if (m_5E4) {
                const double inc = UnitStats.HealingIncrement;
                if ((uint8_t)vcall(self, GUnitVS::IsVirulent, 0, {}, regs().set(EAX, (eax & ~0xFFu) | m_5E4))) {
                    m8(GObject_FromHandle(m_hVirulence.h) + 0x34) = 1;
                    double v = inc + mf(self + 0x5EC);
                    mf(self + 0x5EC) = (float)v;
                    if (!(v < UnitStats.HealingVirulenceCost)) {
                        gcall(GUnit_StopVirulenceVA, 0, {}, regs().set(ESI, self));
                        m32(guest(&m_C24)) = m32(0x00206F5C);   /* 1 */
                    }
                    heal = false;
                } else if ((uint8_t)gcall(GUnit_IsBleedingVA, 0, {}, regs().set(EAX, self))) {
                    m8(GObject_FromHandle(m_hBleeding.h) + 0x34) = 1;
                    double v = inc + mf(self + 0x5F0);
                    mf(self + 0x5F0) = (float)v;
                    if (!(v < UnitStats.HealingBleedingCost)) {
                        gcall(GUnit_StopBleedingVA, 0, {}, regs().set(ESI, self));
                        m32(guest(&m_C24)) = m32(0x00206F5C);
                    }
                    heal = false;
                } else if ((uint8_t)gcall(GUnit_IsCysticVA, 0, {}, regs().set(EAX, self))) {
                    double v = inc + mf(self + 0x5F4);
                    mf(self + 0x5F4) = (float)v;
                    if (!(v < UnitStats.HealingCystsCost)) {
                        gcall(GUnit_CureCysticInfectionVA, 0, {}, regs().set(ESI, self));
                        m32(guest(&m_C24)) = m32(0x00206F5C);
                    }
                    heal = false;
                }
            }
            if (heal) {
                m32(B + 0x14) = m_5E4 ? fbits(UnitStats.HealingAdvIncrement) : fbits(UnitStats.HealingIncrement);
                bool add = true;
                if ((uint8_t)vcallv(self, GUnitVS::HasFullHealthEx, 0)) {
                    add = false;
                    if (m_5E4 && PermanentDamage > 0.0f) {
                        m32(B + 0x1C) = 0;
                        PermanentDamage = (float)((double)PermanentDamage - UnitStats.HealingPermIncrement);
                        if (!(0.0f < PermanentDamage))
                            PermanentDamage = 0.0f;
                        add = true;
                    }
                }
                if (add)
                    vcallv(self, VS_AddHealth, 4, {m32(B + 0x14)});
            }
            mf(self + 0x5F8) = NextTime(now, UnitStats.HealingCooldown, eax);
        }
    }
    eax = FnstswAx(eax, Health, 1.0);
    if (!(Health < 1.0f))
        return eax;
    eax = FnstswAx(eax, Health, MaxHealth);
    if (Health == MaxHealth)
        return eax;
    Health = 1.0f;
    return gcall(GUnit_StartDeathVA, 8, {m_Handle, 1});
}

enum : uint32_t {
    GUnit_SetMoverVA        = 0x0003B0D0,  /* edi: mover, esi: this */
    GUnit_SetUnitMoverModeVA = 0x0003B110, /* edi: mode, esi: this */
    GUnit_StartChestBurstingVA = 0x00044ED0, /* esi: this (edi: the anim) */
    GUnit_UpdateCystIndicatorVA = 0x00045A10, /* esi: this */
    GAlarm_Activate         = 0x00097CD0,  /* eax: alarm */
    GObjectAI_Post          = 0x000191E0,  /* esi: AI, edi: CMessage * (name ours) */
    VS_Attack_              = 124,
    VS_PostPuke             = 141,         /* after the puke animation (0x28) */
    VS_NotifyOccupied_      = 78,
    VS_NotifyExit_          = 81,
    VS_IsCysticallyEnhanced_ = 114,
    VS_AI_Wakeup            = 6,
};

/* 0x0003A9C0  GUnit::AnimTriggered(int) (ecx: this): an animation event
 * (m_1C4 holds its flags; sign: the animation ended). The attack trigger
 * (flag 1) of the attack animations (0x12, 0x2F or the JIT one) attacks;
 * the puke's (0x28, flag 0x400) follow-up; flag 8: the virulent puke
 * effect and sound (0x37), or the chest burst (5). When an animation ends:
 * attacks re-arm aiming and end slashes, fending and the JIT weapon; a
 * knockback (0x22) or knockdown get-up (0x2C) ends; a hugger swat (0xB)
 * resets; getting up (4) restores the unit mover and wakes the AI (0x27);
 * entering (0x1D) and exiting (0x1E) notify the vehicle; a chest burst (5)
 * dies; an alarm (0x36) goes off; a cyst growth (0x23) shows; idles (3,
 * 0xD, 0x2E) carry on; anything else clears the animation. Returns eax as
 * the original leaves it. */
uint32_t GUnitM::AnimTriggered(int32_t anim, uint32_t slot)
{
    GuestFrame f(0x18);                                     /* a message, ebp, esi, edi */
    const uint32_t self = guest(this);
    const uint32_t B = f.va(0);
    if (m_1C4 < 0) {
        gcall(GAnimatable_ResetMoveAnim, 0, {}, regs().set(EDX, self));
        if (m8(self + 0x1C8))
            m8(self + 0x1C8) = 0;
    }
    bool attackAnim = anim == 0x12 || anim == 0x2F || anim == m_520;
    if ((m_1C4 & 1) && attackAnim && !IgnoresAttackAnimTriggers)
        vcallv(self, VS_Attack_, 0);
    if ((m_1C4 & 0x400) && anim == 0x28 && m_664)
        vcall(self, VS_PostPuke, 0, {}, regs().set(EAX, ((uint32_t)m_1C4 & ~0xFFu) | m_664));
    {
        GuestFrame g(4);                                    /* ebx */
        if (m_1C4 & 8) {
            if (anim == 0x37) {
                if (pVirulentPukeFX)
                    gcall(GObject_CreateEmbedded, 8, {pVirulentPukeFX, self});
                uint32_t pos = vcallv(self, GUnitVS::GetPos, 0);
                uint32_t id = (uint32_t)Sound_PukeId;
                if ((uint8_t)vcall(self, GUnitVS::CanBeSeenBy, 4, {1}, regs().set(EAX, pos)))
                    gcall(GSoundSystem_Play, 8, {SoundSystem(), pos}, regs().set(ECX, id).set(ESI, slot));
            } else if (anim == 5) {
                gcall(GUnit_StartChestBurstingVA, 0, {}, regs().set(ESI, self).set(EDI, (uint32_t)anim));
            }
        }
    }
    uint32_t eax = (uint32_t)m_1C4;
    if (m_1C4 >= 0)
        return eax;
    if (anim == 0x12 || anim == 0x2F || anim == m_520) {
        m_498 = 1;
        m_AnimId = -1;
        gcall(GUnit_StopSlashFX, 0, {}, regs().set(EAX, self));
        m_bCanFend = 0;
        return gcall(GUnit_UnswapJITWeapon, 0, {}, regs().set(EDI, self));
    }
    switch (anim) {
    case 0x22:
        eax = gcall(GUnit_StopKnockback, 0, {}, regs().set(ESI, self));
        m_AnimId = -1;
        return eax;
    case 0xB:
        m_HuggerSwatState = 0;
        m_HuggerSwatCount = 0;
        m_AnimId = -1;
        return 0;
    case 0x28:
        m_664 = 0;
        m_AnimId = -1;
        return eax;
    case 0x2C:
        eax = (uint32_t)m_60C;
        if (m_60C)
            eax = gcall(GUnit_StopKnockdown, 0, {}, regs().set(EAX, self));
        m_AnimId = -1;
        return eax;
    case 4: {
        uint32_t um = pUnitMover;
        if (m_Mover != um)
            gcall(GUnit_SetMoverVA, 0, {}, regs().set(EDI, um).set(ESI, self));
        gcall(GUnit_SetUnitMoverModeVA, 0, {}, regs().set(EDI, 0xFFFFFFFEu).set(ESI, self));
        m_AnimId = -1;
        if (uint32_t ai = pAI) {
            const uint32_t msg = B + 0xC;
            m32(msg) = 0x27;
            m8(msg + 8) = 2;
            m32(msg + 4) = 0;
            vcall(ai, VS_AI_Wakeup, 0);
            gcall(GObjectAI_Post, 0, {}, regs().set(ESI, pAI).set(EDI, msg));
        }
        m32(self + 0xB8) = m_Handle;
        return m_Handle;
    }
    case 0x1D:
    case 0x1E: {
        if (anim == 0x1E)
            m_AnimId = -1;
        uint32_t h = hEnter.h;
        m32(slot) = h;
        uint32_t v = GObject_FromHandle(h);
        if (!v)
            return h;
        return vcall(v, anim == 0x1D ? VS_NotifyOccupied_ : VS_NotifyExit_, 4, {m_Handle}, regs().set(EAX, h));
    }
    case 5:
        m_8A2 = 0;
        m_272 = 1;
        return gcall(GUnit_StartDeathVA, 8, {m_Handle, 1});
    case 0x36:
        eax = gcall(GAlarm_Activate, 0, {}, regs().set(EAX, (uint32_t)m_468));
        m_468 = 0;
        m_AnimId = -1;
        return eax;
    case 0x23:
        gcall(GAnimatable_ApplyAnimId, 20, {0x35, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
        eax = gcall(GUnit_IsCysticVA, 0, {}, regs().set(EAX, self));
        if (!(uint8_t)eax)
            return eax;
        eax = vcallv(self, VS_IsCysticallyEnhanced_, 0);
        if ((uint8_t)eax)
            return eax;
        return gcall(GUnit_UpdateCystIndicatorVA, 0, {}, regs().set(ESI, self));
    case 3:
    case 0xD:
    case 0x2E:
        return eax;
    default:
        m_AnimId = -1;
        return eax;
    }
}

enum : uint32_t {
    GUnit_ProcessHealthVA   = 0x00042040,  /* eax: this */
    GUnit_ProcessHealthFXVA = 0x000425A0,  /* eax: this */
    GUnit_ProcessShieldFXVA = 0x00041F20,  /* esi: this (edi passed through) */
    GUnit_ProcessRadiationDamageFXVA = 0x00043E00, /* eax: this */
    GUnit_ProcessAuroraTokensVA = 0x000456B0, /* (GUnit *) */
    GWeapon_DiscontinueHarmAuraVA = 0x000C8FD0, /* eax: weapon */
    GUnit_ProcessAbsorptionPulseVA = 0x000452A0, /* ecx: this */
    GUnit_ProcessSlowdownVA = 0x00043470,  /* eax: this */
    GUnit_ProcessBleedingVA = 0x000434F0,  /* eax: this */
    GUnit_ProcessRadBurnPulseVA = 0x00043FC0, /* (GUnit *) */
    GUnit_ProcessRadBurnReceptionVA = 0x00044140, /* ecx: this */
    GUnit_ProcessTrilacerationReservationsVA = 0x000438D0, /* ecx as left */
    GUnit_ProcessTrilacerationDiscsVA = 0x000439C0, /* eax: this */
    GUnit_ProcessTrilacerationVA = 0x00043D60, /* edi: this */
    GUnit_ProcessSizzlingSoundsVA = 0x000441B0, /* (GUnit *) */
    GAvPObject_Process      = 0x00031800,  /* ecx: this: al, nothing more to do */
    GUnit_ProcessChestBurstingVA = 0x00044F60, /* eax: this */
    GUnit_ProcessRevivalDamagesVA = 0x00041990, /* eax: this */
    GUnit_ProcessAuraEmissionVA = 0x000453F0, /* esi: this */
    GUnit_ProcessBloodFrenzyVA = 0x00045500, /* esi: this */
    GUnit_ProcessKnockdownVA = 0x00042C00, /* eax: this */
    GUnit_ProcessBurstAttacksVA = 0x0003F3B0, /* esi: this */
    GUnit_ProcessMoveToVA   = 0x0003B750,  /* eax: this */
    GUnit_ProcessGuardVA    = 0x0003B950,  /* (GUnit *) */
    GUnit_AcquireVirulentPukeVA = 0x00045AF0, /* esi: this: al */
    GUnit_IsStunnedVA       = 0x0003D470,  /* esi: this: al (name ours: plays the daze idle 0x33) */
    g_Selection             = 0x002CCAA4,  /* +4: the handle of the unit the camera follows (name ours) */
    VS_ProcessCombatSerialization_ = 123,
    VS_ProcessLeap_         = 135,
    VS_ProcessAiming_       = 119,
    VS_CanAim_              = 118,
};

/* 0x000392D0  GUnit::Process() (ecx: this; edi passed to ProcessShieldFX):
 * reschedules itself (every 0.25..0.5 s while idle and not the followed
 * unit; at once while burning, selected or acid-burning, with flags 0x22),
 * then every timed effect in turn; the plasma lock ends; the healing sound
 * loops; GAvPObject::Process may finish it. Alliances drift back towards
 * hostile, the scan totals fade; the target's "targeted by" count; combat
 * serialization, cloak and materials, chest bursting, revival damages.
 * Units that can act: aura, frenzy, knockdown, then the leap or aiming,
 * burst attacks, move orders and guarding; puking, healing; the idle,
 * dazed, carrying or pain animation when nothing else plays. Returns al:
 * true when it was done early. */
uint32_t GUnitM::Process(uint32_t edi)
{
    GuestFrame f(0x14);                                     /* locals, ebx, esi, edi */
    f.at<uint32_t>(8) = g_ebx;                              /* the prologue pushes leave the caller's registers in the frame */
    f.at<uint32_t>(4) = g_esi;
    f.at<uint32_t>(0) = g_edi;
    const uint32_t self = guest(this);
    const uint32_t B = f.va(0);
    vcallv(self, GUnitVS::GetWeapon, 0);
    m32(B + 0xC) = m32(0x002F689C);
    const float now = mf(B + 0xC);
    if (!m8(self + 6)) {
        if (m32(m32(g_Selection) + 4) != m_Handle) {
            gcall(CRandom_Rand, 4, {0x3E800000});
            SleepyTime = (float)(fpop() + mf(0x00251FD8));  /* 0.25 + [0, 0.25) */
        }
    } else if (g_FrameTime() > mf(0x00251F20)) {            /* 0.05 */
        gcall(CRandom_Rand, 4, {0x3DCCCCCD});
        SleepyTime = (float)fpop();
    }
    bool active = m_bSelected;
    if (!active) {
        m32(B + 0x10) = m_hAcidBurnFX.h;
        active = GObject_FromHandle(m_hAcidBurnFX.h) != 0 ||
                 (uint8_t)gcall(GUnit_IsBurning, 0, {}, regs().set(EAX, self)) != 0;
        if (!active) {
            m32(B + 0x10) = m_6F0;
            active = GObject_FromHandle(m_6F0) != 0;
        }
    }
    if (active) {
        m8(self + 6) = 1;
        m_Flags05 = 0x22;
        SleepyTime = (float)((double)SleepyTime - mf(0x00251F34));   /* 2 */
    } else {
        m8(self + 6) = 0;
    }
    gcall(GUnit_ProcessHealthVA, 0, {}, regs().set(EAX, self));
    gcall(GUnit_ProcessHealthFXVA, 0, {}, regs().set(EAX, self));
    gcall(GUnit_ProcessShieldFXVA, 0, {}, regs().set(ESI, self).set(EDI, edi));
    gcall(GUnit_ProcessRadiationDamageFXVA, 0, {}, regs().set(EAX, self));
    gcall(GUnit_ProcessAuroraTokensVA, 4, {self});
    if (pWeapon && m8(pWeapon + 0x334) && !m_hTarget.h)
        gcall(GWeapon_DiscontinueHarmAuraVA, 0, {}, regs().set(EAX, pWeapon));
    gcall(GUnit_ProcessAbsorptionPulseVA, 0, {}, regs().set(ECX, self));
    gcall(GUnit_ProcessSlowdownVA, 0, {}, regs().set(EAX, self));
    gcall(GUnit_ProcessBleedingVA, 0, {}, regs().set(EAX, self));
    gcall(GUnit_ProcessRadBurnPulseVA, 4, {self});
    gcall(GUnit_ProcessRadBurnReceptionVA, 0, {}, regs().set(ECX, self));
    gcall(GUnit_ProcessTrilacerationReservationsVA, 0, {});
    gcall(GUnit_ProcessTrilacerationDiscsVA, 0, {}, regs().set(EAX, self));
    gcall(GUnit_ProcessTrilacerationVA, 0, {}, regs().set(EDI, self));
    gcall(GUnit_ProcessSizzlingSoundsVA, 4, {self});
    if (g_GameTime() > m_PlasmaLockTime && m_pPlasmaLockEffect) {   /* ProcessPlasmaLock, inline */
        vcall(m_pPlasmaLockEffect, GUnitVS::Destroy, 0, {}, regs().set(EAX, FnstswAx(reg(EAX), g_GameTime(), m_PlasmaLockTime)));
        m_pPlasmaLockEffect = 0;
    }
    if (now > m_55C) {
        m_55C = (float)((double)mf(0x00206F60) + now);      /* + 0.5 */
        if (m_bHealing) {
            uint32_t pos = vcallv(self, GUnitVS::GetPos, 0);
            gcall(GSoundSystem_Update, 8, {SoundSystem(), (uint32_t)Sound_HealingId},
                  regs().set(EAX, pos).set(EDI, guest(&m_HealSound)));
        }
    }
    if ((uint8_t)gcall(GAvPObject_Process, 0, {}, regs().set(ECX, self))) {
        m32(guest(&m_D60)) = m32(B + 0xC);
        return 1;
    }
    double dt = (double)g_GameTime() - m_D60;
    mf(B + 0x10) = (float)(mf(0x00251F38) * dt);            /* 0.5 */
    double fade = dt * mf(0x00251F5C);                      /* 0.1 */
    int32_t me = (uint16_t)m_Handle;
    if (me > 5)
        me = 5;
    for (int i = 0; i < 6; i++) {
        if ((Allies & (1 << i)) || i == me)
            m_Alliance[i] = 1.0f;
        else
            m_Alliance[i] = (float)((double)m_Alliance[i] - fade);
    }
    for (int k = 0; k < 36; k++)
        ScanTotals[k] = (float)((double)ScanTotals[k] - mf(B + 0x10));
    uint32_t t = m_hTarget.h ? m_hTarget.h : m_hAttackTarget.h;
    if (t != m32(self + 0x52C)) {
        if (t)
            m8(self + 0x530) = 0;
        m32(self + 0x52C) = t;
    }
    vcall(self, VS_ProcessCombatSerialization_, 0, {}, regs().set(EAX, t));
    t = m_hTarget.h ? m_hTarget.h : m_hAttackTarget.h;
    uint32_t o = 0;
    if (t) {
        m32(B + 0x10) = t;
        if ((o = GObject_FromHandle(t)) != 0)
            m32(o + 0x594) += 1;
    }
    m32(self + 0x598) = m32(self + 0x594);
    m32(self + 0x594) = 0;
    vcall(self, GUnitVS::ProcessCloak, 0, {}, regs().set(EAX, o));
    vcallv(self, GUnitVS::ProcessMaterials, 0);
    gcall(GUnit_ProcessChestBurstingVA, 0, {}, regs().set(EAX, self));
    gcall(GUnit_ProcessRevivalDamagesVA, 0, {}, regs().set(EAX, self));
    if (m_8A2 || bKnockedOut || hEnter.h || bDying || bAmHugged || m_468) {
        m32(guest(&m_D60)) = m32(B + 0xC);
        return 1;
    }
    gcall(GUnit_ProcessAuraEmissionVA, 0, {}, regs().set(ESI, self));
    gcall(GUnit_ProcessBloodFrenzyVA, 0, {}, regs().set(ESI, self));
    gcall(GUnit_ProcessKnockdownVA, 0, {}, regs().set(EAX, self));
    if (m_600 || m_60C) {
        m32(guest(&m_D60)) = m32(B + 0xC);
        return 1;
    }
    m_8A0 = 0;
    if (m_bLeaping) {
        vcall(self, VS_ProcessLeap_, 0);
    } else {
        vcallv(self, VS_ProcessAiming_, 0);
        gcall(GUnit_ProcessBurstAttacksVA, 0, {}, regs().set(ESI, self));
        gcall(GUnit_ProcessMoveToVA, 0, {}, regs().set(EAX, self));
        gcall(GUnit_ProcessGuardVA, 4, {self});
    }
    bool puke = (uint8_t)gcall(GUnit_AcquireVirulentPukeVA, 0, {}, regs().set(ESI, self));
    m32(B - 4) = 0x00039692;                                /* return addresses left in the call slots (see below) */
    if (puke) {
        gcall(GAnimatable_ApplyAnimId, 20, {0x37, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
        m32(B - 0x18) = 0x000396BB;
    } else if (m_bHealing) {
        gcall(GAnimatable_ApplyAnimId, 20, {0x2D, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
        m32(B - 0x18) = 0x000396BB;
    }
    if (m_AnimId == 0xD && !(uint8_t)vcall(self, VS_CanAim_, 0, {}, regs().set(EAX, 0xD)))
        m_AnimId = -1;
    int32_t a = m_AnimId;
    if (a == 0xD || a == 0x16 || a == 6 || a == 9 || a == 0x24 || a == 0x2A || a == 0x33 || a == 1 || a == -1 ||
        a == 0xA || a == 0x20 || a == 0xC || a == 0x3A || a == 2) {
        uint32_t om = vcallv(self, GUnitVS::OnMovement, 0);
        m32(B - 4) = 0x00039732;                            /* the call's return address stays in the shared slot (a later byte store copies its upper bytes) */
        if (!(uint8_t)om) {
            a = m_AnimId;
            if (a != 0xD && a != 1 && a != -1 && a != 0x2A && a != 0x20 && a != 0x33)
                m_AnimId = -1;
        }
    }
    a = m_AnimId;
    if (a == -1 || a == 1 || a == 0x2A || a == 0x20 || a == 0x33) {
        uint32_t anim, loop;
        bool rapid = (uint8_t)gcall(GUnit_SubjectToRapidPain, 0, {}, regs().set(ESI, self));
        m32(B - 4) = 0x00039782;                            /* return addresses of the zero-argument calls, as the original leaves them */
        bool stunned = false;
        if (!rapid) {
            stunned = (uint8_t)gcall(GUnit_IsStunnedVA, 0, {}, regs().set(ESI, self));
            m32(B - 4) = 0x00039798;
        }
        if (rapid) {
            anim = 0x20, loop = 1;
        } else if (stunned) {
            anim = 0x33, loop = 0;
        } else if (m_Mover && m_Mover == pUnitMover && m32(m_Mover + 0xB0) == 0xFFFFFFFFu && hCarry.h) {
            anim = 0x2A, loop = 1;
        } else {
            anim = 1, loop = 1;
        }
        gcall(GAnimatable_ApplyAnimId, 20, {anim, 0x3F800000, 0, loop, 0}, regs().set(EAX, 0).set(ESI, self));
        m32(B - 0x18) = 0x000397E8;                         /* the call's return address (a later message copies its bytes) */
    }
    float &idleSince = m_VampiricGrowthTime;                /* 0x560: the game time the idle animation began; -1: not idle */
    if (m_AnimId == 1) {
        if (idleSince < 0.0f) {
            m32(guest(&m_D60)) = m32(B + 0xC);
            m32(guest(&idleSince)) = m32(B + 0xC);
            return 0;
        }
    } else if (!(idleSince < 0.0f)) {
        m32(guest(&idleSince)) = m32(0x00206EC8);           /* -1 */
    }
    m32(guest(&m_D60)) = m32(B + 0xC);
    return 0;
}

enum : uint32_t {
    GUnit_AimDeflectToVA    = 0x0003EDB0,  /* eax: this, ecx: float &; (target, rate, limit, apply) */
    GUnit_AimingClearVA     = 0x0003F1E0,  /* eax: this */
    GUnit_AimingAtTargetVA  = 0x0003CAB0,  /* ecx: this; (tol, h, v): al */
    GUnit_AimingAtTargetTolVA = 0x0003CA90, /* ecx: this; (tol): al */
    GUnit_AimingAtTargetHorzVA = 0x0003CB30, /* ecx: this; (tol): al */
    GUnit_GetNewAttackTimeVA = 0x0003C670, /* eax: target, ecx: this: st(0) */
    GPlayerManager_CanAttack = 0x0005FE80, /* eax: weapon; (GPlayerManager *): al */
    GPosRot_PitchTo         = 0x000D82C0,  /* eax: this, ecx: CVector &to, edx: CVector &from: st(0) (name ours) */
    VS_CanOpportunityAttack_ = 90,
    VS_Weapon_CanAimAt      = 70,          /* GWeapon: the target is in its aiming range (name ours) */
    VS_CMover_TurnTo        = 25,          /* (0, 0, heading) (name ours) */
    VS_StartAttack          = 99,          /* GUnit: (HGOBJECT, bool) (name ours) */
    VS_IsReadyToAttack_     = 117,
};

/* Calls AimDeflectTo for one axis. Returns its eax. */
static uint32_t Deflect(uint32_t self, uint32_t axis, uint32_t target, uint32_t rate, uint32_t apply)
{
    return gcall(GUnit_AimDeflectToVA, 16, {target, rate, m32(0x00206F88), apply}, regs().set(EAX, self).set(ECX, axis));
}

/* 0x0003E750  GUnit::DoAiming(HGOBJECT &, bool) (this, the target and b on
 * the stack): the weapon's aim follows the target at the weapon's aiming
 * rate (+0xE0; +0xE4 while off target), within a quarter turn each way;
 * aiming while moving needs the weapon's moving arc (+0xDC below +0xD4)
 * and a stationary unit or an opportunity attack. No target: the aim is
 * held 3 s, then returns to centre (and the aiming overlays are cleared
 * once there). A target the weapon cannot aim at: the stand, march or
 * walk-aim animation. Too far off its arcs: without b the target is
 * dropped; a stationary unit turns to face it. Then, unless a JIT weapon
 * is in hand, the attack is timed: an aimed, clear shot attacks (after a
 * first delay +0x94; opportunity attacks at once), and the next attack
 * time is set. Returns eax as the original leaves it. */
uint32_t GUnitM::DoAiming(uint32_t args)
{
    GuestFrame f(0x2C);                                     /* locals, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    const uint32_t B = f.va(0);
    const uint32_t tp = m32(args + 4);                      /* HGOBJECT & */
    uint32_t e = vcallv(m_Mover, VS_CMover_Stationary, 0);
    uint8_t stationary = (uint8_t)e;
    const uint32_t ws = m32(pWeapon + 0x310);
    e = FnstswAx(e, mf(ws + 0xDC), mf(ws + 0xD4));
    m8(args) = stationary;
    uint8_t flag = 0;
    if (mf(ws + 0xDC) < mf(ws + 0xD4)) {
        if (stationary) {
            flag = 1;
        } else {
            e = vcallv(self, VS_CanOpportunityAttack_, 4, {ws});
            flag = (uint8_t)e ? 1 : 0;
        }
    }
    m8(B + 0x10) = flag;
    m32(B + 0x18) = m32(ws + 0xE0);
    if (!m32(tp)) {
        float now = g_GameTime();
        e = FnstswAx(e, m_Aim590, now);
        if (m_Aim590 > now) {
            Deflect(self, guest(&m_AimDeflectH), fbits(m_AimTargetH), m32(B + 0x18), m32(B + 0x10));
            return Deflect(self, guest(&m_AimDeflectV), fbits(m_AimTargetV), m32(B + 0x18), m32(B + 0x10));
        }
        int centred = 0;
        const float lo = mf(0x00252158), hi = mf(0x00251FC8);   /* -0.01, 0.01 */
        for (int k = 0; k < 2; k++) {
            float &d = k ? m_AimDeflectV : m_AimDeflectH;
            e = FnstswAx(e, d, lo);
            bool in = false;
            if (d > lo) {
                e = FnstswAx(e, d, hi);
                in = d < hi;
            }
            if (in)
                centred++;
            else
                e = Deflect(self, guest(&d), 0, m32(B + 0x18), m32(B + 0x10));
        }
        if (centred != 2)
            return e;
        if (m_AnimId == 0xD || m_AnimId == 0x16 || m_AnimId == 6)
            m_AnimId = -1;
        for (uint32_t s = 0; s < 4; s++)
            gcall(GAnimatable_RemoveOverlay, 4, {1}, regs().set(EAX, s).set(ECX, self));
        return gcall(GUnit_AimingClearVA, 0, {}, regs().set(EAX, self));
    }
    if (!(uint8_t)vcallv(pWeapon, VS_Weapon_CanAimAt, 0)) {
        uint32_t anim = 6;
        if ((uint8_t)vcallv(m_Mover, VS_CMover_Stationary, 0))
            anim = 0xD;
        else if (m_Mover == pUnitMover && m32(pUnitMover + 0xB0) == 0xFFFFFFFEu)
            anim = 0x16;
        return gcall(GAnimatable_ApplyAnimId, 20, {anim, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
    }
    m_Aim590 = (float)((double)g_GameTime() + mf(0x00251F2C));   /* + 3 */
    uint32_t h = m32(tp);
    m32(B + 0x1C) = h;
    uint32_t obj = GObject_FromHandle(h);
    m32(B + 0x1C) = obj;
    if (!obj) {
        m32(tp) = 0;
    } else {
        uint32_t pos = vcall(self, GUnitVS::GetPos, 0, {}, regs().set(EAX, obj));
        m32(B + 0x14) = pos;
        gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, self).set(EDI, B + 0x20));
        gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, obj).set(EDI, guest(&m_TargetPos)));
        double x = (double)m_TargetPos.x - (pos ? mf(pos) : Locator.Position.x);
        double y = (double)(pos ? mf(pos + 4) : Locator.Position.y) - m_TargetPos.y;
        mf(self + 0x290) = (float)x87_fpatan(x, y);         /* the bearing to the target */
        double twoPi = mf(0x002070CC);
        uint32_t rot = vcallv(self, GUnitVS::GetRot, 0);
        m32(B + 0x14) = m32(rot + 8);
        double r = CRTfmod((double)mf(B + 0x14), twoPi);
        mf(B + 0x14) = (float)r;
        if (r < 0.0)
            mf(B + 0x14) = (float)((double)mf(B + 0x14) + twoPi);
        gcall(AngleDiff, 8, {m32(B + 0x14), m32(self + 0x290)});
        m_AimTargetH = (float)fpop();
        rot = vcallv(self, GUnitVS::GetRot, 0);
        m32(B + 0x14) = m32(rot);
        r = CRTfmod((double)mf(B + 0x14), twoPi);
        mf(B + 0x14) = (float)r;
        if (r < 0.0)
            mf(B + 0x14) = (float)((double)mf(B + 0x14) + twoPi);
        gcall(GPosRot_PitchTo, 0, {}, regs().set(EAX, self).set(ECX, guest(&m_TargetPos)).set(EDX, B + 0x20));
        float pitch = (float)fpop();
        gcall(AngleDiff, 8, {m32(B + 0x14), fbits(pitch)});
        m_AimTargetV = (float)fpop();
        m_Aim580 = std::fabs(m_AimTargetH);
    }
    float absV = std::fabs(m_AimTargetV);
    m_Aim58C = std::fabs(m_AimDeflectH);
    if (m_Aim580 < mf(0x00251F48)) {                        /* 0.001 */
        m_Aim580 = 0.0f;
        m_AimTargetH = 0.0f;
    }
    if (absV < mf(0x00251F48))
        m_AimTargetV = 0.0f;
    e = gcall(GUnit_AimingAtTargetVA, 12, {m32(ws + 0xDC), fbits(m_AimTargetH), fbits(m_AimTargetV)}, regs().set(ECX, self));
    if (!(uint8_t)e)
        m32(B + 0x18) = m32(ws + 0xE4);
    e = FnstswAx(e, m_Aim580, mf(ws + 0xDC));
    if (m_Aim580 > mf(ws + 0xDC)) {
        e = FnstswAx(e, m_Aim580, mf(ws + 0xD4));
        if (m_Aim580 > mf(ws + 0xD4)) {
            if (!m8(args + 8)) {
                m32(tp) = 0;
                return e & ~0xFFu;
            }
            if (!m8(args))
                return e & ~0xFFu;
            gcall(GUnit_SetMoverVA, 0, {}, regs().set(EDI, pUnitMover).set(ESI, self));
            gcall(GUnit_SetUnitMoverModeVA, 0, {}, regs().set(EDI, 0).set(ESI, self));
            vcallv(m_Mover, VS_CMover_TurnTo, 12, {0, 0, m32(self + 0x290)});
        }
    }
    Deflect(self, guest(&m_AimDeflectH), fbits(m_AimTargetH), m32(B + 0x18), m32(B + 0x10));
    e = Deflect(self, guest(&m_AimDeflectV), fbits(m_AimTargetV), m32(B + 0x18), m32(B + 0x10));
    if (pJITWeaponReplacement)
        return pJITWeaponReplacement;
    m32(args) = m32(0x002F689C);                            /* the time, kept in this's slot */
    e = FnstswAx(0, mf(args), m_524);
    if (!(mf(args) > m_524))
        return e;
    if (m_AnimId == 0x12)
        return e;
    obj = m32(B + 0x1C);
    if (obj && !vcall(obj, VS_IsAttached, 0, {}, regs().set(EAX, e))) {
        e = gcall(GPlayerManager_CanAttack, 4, {m_pPlayerManager}, regs().set(EAX, pWeapon));
        if (!(uint8_t)e)
            return e;
        if (m32(ws + 0xE8))
            e = gcall(GUnit_AimingAtTargetHorzVA, 4, {m32(ws + 0xDC)}, regs().set(ECX, self));
        else
            e = gcall(GUnit_AimingAtTargetTolVA, 4, {m32(ws + 0xDC)}, regs().set(ECX, self));
        if ((uint8_t)e && (uint8_t)(e = gcall(GAvPObject_HasClearShot, 12, {m32(tp), 0, 0}, regs().set(ECX, self)))) {
            e = (e & ~0xFFu) | m8(self + 0x530);
            if (!m8(self + 0x530)) {
                e = FnstswAx(e, mf(ws + 0x94), 0.0);
                if (mf(ws + 0x94) > 0.0f) {
                    m8(self + 0x530) = 1;
                    m_524 = (float)((double)mf(args) + mf(ws + 0x94));
                    return e;
                }
            }
            if (m8(B + 0x10)) {
                vcall(self, VS_StartAttack, 8, {m32(tp), 1}, regs().set(EAX, m32(tp)));
            } else if ((uint8_t)vcall(self, VS_IsReadyToAttack_, 4, {ws}, regs().set(EAX, (e & ~0xFFu) | m8(B + 0x10)))) {
                vcallv(self, VS_StartAttack, 8, {m32(tp), 0});
            }
        }
    } else if (!m8(args + 8)) {
        m32(tp) = 0;
    }
    gcall(GUnit_GetNewAttackTimeVA, 0, {}, regs().set(EAX, obj).set(ECX, self));
    mf(args + 8) = (float)fpop();
    if (m_JITUses > 0) {
        m32(guest(&m_524)) = m32(args + 8);
        return m32(args + 8);
    }
    if (!m32(ws + 0xEC))
        return 0;
    mf(args + 4) = (float)((double)mf(0x00206ED0) + m_524);   /* + 0.5 */
    uint32_t pick = (mf(args + 4) > mf(args + 8)) ? args + 8 : args + 4;
    m32(guest(&m_524)) = m32(pick);
    return pick;
}

enum : uint32_t {
    StringCRC               = 0x000DA400,  /* edx: string: its CRC in eax */
    GStateTable_SetState    = 0x000E0B90,  /* ecx: table, edx: state CRC */
    TbdKeyLookup            = 0x000DE730,  /* eax: bucket, edi: key: the entry (name ours) */
    g_TbdKeyTable           = 0x002CC350,  /* +0: mask, +4: 12-byte buckets */
    g_NullTbdEntry          = 0x00306680,  /* the "NULL" element */
    GUnit_SetCystLevelVA    = 0x0003E410,  /* esi: this; (float) */
    g_SelectionMgr          = 0x002F6AEC,
    g_InGameMenu            = 0x002F68E8,
    g_StatMenu              = 0x002F6990,
    VS_GetAI_               = 8,
};

/* 0x00045030  GUnit::DoChestBurst() (this on the stack): one more fluke
 * leaves: the chest burster (the embryo's class, the embryo player's next
 * handle) is created at the unit's "Attach_ChestBurster" point facing its
 * way (message 0x15 to the host); the adult's key, cysts (unless its
 * class is NULL), shields (the transferred ones, at most its maximum)
 * follow; it is told its host (0x20048) and to start (0x49), its AI leaves
 * its current state; a selection of fewer units than the adult's limit
 * takes it in and the in-game menu refreshes. Returns the new unit. */
uint32_t GUnitM::DoChestBurst(uint32_t slot)
{
    GuestFrame f(0x60);                                     /* messages, ebp, esi */
    const uint32_t self = guest(this);
    const uint32_t B1 = f.va(0), B = B1 - 4;               /* B: after edi's push */
    RemainingFlukeCount--;
    uint32_t crc = NameCRC(AVPE_STR(0x00249F10, "Attach_ChestBurster"));
    const uint32_t m = B + 0x34;                            /* the create message */
    m32(m) = 0x15;
    m8(m + 8) = 0xA;
    m32(m + 4) = 0;
    m32(m + 0xC) = m32(AlienEmbryo + 4);
    uint32_t adult;
    {
        GuestFrame g(4);                                    /* edi */
        uint32_t hp = gcall(GObject_GetNextHandle, 0, {}, regs().set(EAX, slot).set(EDX, (uint32_t)EmbryoPlayer));
        m32(m + 0x14) = m32(hp);
        const CVector *p = (const CVector *)XBOX_PTR(vcall(self, VS_GetAttachPosCRC_, 8, {B + 0x18, crc}, regs().set(EAX, B + 0x18)));
        *(CVector *)XBOX_PTR(m + 0x18) = *p;
        m32(m + 0x24) = m32(0x00206A88);
        m32(m + 0x28) = m32(0x00206A8C);
        m32(m + 0x2C) = m32(0x00206A90);
        m32(m + 0x2C) = m32(vcall(self, GUnitVS::GetRot, 0, {}, regs().set(EAX, m32(0x00206A90))) + 8);
        vcall(self, VS_OnReceiveMessage, 4, {m}, regs().set(EAX, m));
        adult = GObject_FromHandle(m32(m + 0x14));
        uint32_t key = (uint32_t)AdultAlienKey;
        uint32_t tbl = m32(g_TbdKeyTable);
        uint32_t e = gcall(TbdKeyLookup, 0, {}, regs().set(EAX, m32(tbl + 4) + 12 * (m32(tbl) & key)).set(EDI, key));
        if (m32(m32(e) + 4) != m32(g_NullTbdEntry))
            gcall(GUnit_SetCystLevelVA, 4, {fbits(m_CystLevel)}, regs().set(ESI, adult));
        GUnit *a = unit(adult);
        m32(slot) = m32(self + 0x540);                     /* the shields to transfer */
        a->Shields = a->MaxShields > mf(slot) ? mf(slot) : a->MaxShields;
        a->AdultAlienKey = AdultAlienKey;
        const uint32_t m2 = B + 0x24;                       /* you came out of this host */
        m32(m2) = 0x20048;
        m8(m2 + 8) = 8;
        m32(m2 + 4) = 0;
        m32(m2 + 0xC) = m_Handle;
        vcallv(adult, VS_OnReceiveMessage, 4, {m2});
        const uint32_t m3 = B + 0xC;                        /* start */
        m32(m3) = 0x49;
        m8(m3 + 8) = 8;
        m32(m3 + 4) = 0;
        uint32_t ai = gcall(RTDynamicCast, 0, {vcallv(adult, VS_GetAI_, 0), 0, RTTI_GObject, RTTI_GObjectAI, 0});
        vcallv(adult, VS_OnReceiveMessage, 4, {m3});
        if (ai) {
            uint32_t s = gcall(StringCRC, 0, {}, regs().set(EDX, AVPE_STR(0x00249F04, "ExitState")));   /* the state to leave */
            gcall(GStateTable_SetState, 0, {}, regs().set(ECX, m32(ai + 0x78)).set(EDX, s));
        }
    }
    float limit = mf(self + 0x8A8);
    if (limit > 0.0f) {
        uint32_t sel = m32(g_SelectionMgr);
        float n = mf(sel + 0x1CC);
        if (n < limit || n == limit) {
            vcall(sel, VS_Selection_Add, 4, {m32(m + 0x14)}, regs().set(EAX, m32(m + 0x14)));
            uint32_t sm = m32(g_StatMenu);
            if (!sm || !m8(sm + 0x25D))
                gcall(GInGameMenu_Refresh, 0, {}, regs().set(ECX, m32(g_InGameMenu)));
        }
    }
    return adult;
}

enum : uint32_t {
    GUnit_RemoveTrilacerationReservationVA = 0x000438A0, /* eax: this; (HGOBJECT) */
    GUnit_GetFreeTrilacerationSlotVA = 0x00043B90,       /* esi: this: the slot or -1 */
    GUnit_ValidateTargetAttachPointVA = 0x0003B070,      /* eax: point, ecx: this: al */
    EulerToMatrix           = 0x000E9F60,  /* ecx: 4x4 out, edx: CVector angles, esi: CVector translation (name ours) */
    CRender_AttachSoft      = 0x000DACD0,  /* ecx: GSoftAttach, edx: CRender (name ours) */
    VS_GetTrilacerationWeapon = 112,
    VS_GWeapon_AttackRemote_ = 69,
    g_TargetPointCRCs       = 0x00306704,  /* the attach point names (CRCs) by index */
};

/* 0x0003E060  GUnit::AttachTrilacerationDisc(GProjectile *) (eax: this; the
 * disc on the stack; an aligned frame): a disc from a live shooter that
 * reserved a slot sticks in a free one at a valid point: a GSoftAttach
 * holds it there (turned a quarter turn), its mover sleeps, its buzzsaw
 * effect (virulent for a virulent unit) spins up, and it comes off at
 * the weapon's time (+0x1D4). With every slot now taken the shooter's
 * weapon follows up with a remote attack on the unit. Returns al. */
uint32_t GUnitM::AttachTrilacerationDisc(uint32_t disc, uint32_t entry)
{
    const uint32_t A = (entry - 4) & ~0xFu;                 /* ebp's frame, aligned to 16 */
    GuestFrame f(entry - (A - 0x80));                       /* locals, ebp, ebx, esi, edi */
    const uint32_t self = guest(this);
    const uint32_t B = f.va(0);
    uint32_t h = m32(disc + 0x10C);
    m32(B + 0xC) = h;
    uint32_t shooter = GObject_FromHandle(h);
    m32(B + 0x10) = shooter;
    if (!shooter)
        return disc & ~0xFFu;
    gcall(GUnit_RemoveTrilacerationReservationVA, 4, {m32(disc + 0x18)}, regs().set(EAX, self));
    uint32_t slot = gcall(GUnit_GetFreeTrilacerationSlotVA, 0, {}, regs().set(ESI, self));
    m32(B + 0x14) = slot;
    if (slot == 0xFFFFFFFFu)
        return slot & ~0xFFu;
    uint32_t r = gcall(GUnit_ValidateTargetAttachPointVA, 0, {}, regs().set(EAX, slot).set(ECX, self));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    uint32_t att = CreateNamed(AVPE_STR(0x0024F3D8, "GSoftAttach"), self);
    m32(B + 0xC) = att;
    m32(att + 0x74) = m32(disc + 0x18);
    m32(att + 0x78) = m32(g_TargetPointCRCs + 4 * slot);
    m32(B + 0x1C) = 0;
    m32(B + 0x20) = m32(0x00206F88);                        /* pi / 2 */
    m32(B + 0x24) = 0;
    m32(B + 0x28) = 0;
    m32(B + 0x2C) = 0;
    m32(B + 0x30) = 0;
    gcall(EulerToMatrix, 0, {}, regs().set(ECX, B + 0x40).set(EDX, B + 0x1C).set(ESI, B + 0x28));
    std::memcpy(gp(att + 0x80), gp(B + 0x40), 0x40);
    gcall(CRender_AttachSoft, 0, {}, regs().set(ECX, att).set(EDX, self + 0x70));
    uint32_t w = vcallv(shooter, VS_GetTrilacerationWeapon, 0);
    uint32_t ws = m32(w + 0x310);
    m32(B + 0x10) = ws;
    m32(B + 0x18) = w;
    CTrilacerationDisc &d = m_Discs[slot];
    d.hDisc.h = m32(disc + 0x18);
    d.pStuck = att;
    d.Time = (float)((double)g_GameTime() + mf(ws + 0x1D4));
    uint32_t mv = vcall(disc, VS_GetMover, 0, {}, regs().set(EAX, slot * 3 + 0xFF));
    r = vcall(mv, VS_CMover_Sleep, 4, {m32(0x00206F98)}, regs().set(EAX, mv));
    uint32_t fill = (uint8_t)vcall(self, GUnitVS::IsVirulent, 0, {}, regs().set(EAX, r)) ? pBuzzsawHalfVirulentFX : pBuzzsawHalfFX;
    if (fill)
        d.pRender = gcall(GObject_CreateEmbedded, 8, {fill, self});
    if (d.pRender) {
        gcall(CRandom_Rand, 4, {m32(0x00206F90)}, regs().set(EAX, m32(0x00206F90)));   /* 2 pi */
        d.Spin = (float)fpop();
        gcall(GUnit_ProcessBuzzsawFX, 4, {slot}, regs().set(ESI, self));
    }
    r = gcall(GUnit_GetFreeTrilacerationSlotVA, 0, {}, regs().set(ESI, self));
    if (r == 0xFFFFFFFFu) {
        gcall(CWeaponAttackData_Construct, 4, {m_Handle}, regs().set(EAX, B + 0x28));
        r = vcall(m32(B + 0x18), VS_GWeapon_AttackRemote_, 4, {B + 0x28}, regs().set(EAX, B + 0x28));
    }
    return (r & ~0xFFu) | 1;
}

enum : uint32_t {
    GAvPObject_DoFaceHug    = 0x00031D80,  /* ecx: this; (CFaceHuggedMessage *, bool) */
    GUnit_CreateChildVA     = 0x0003B680,  /* ecx: kind, ebx: parent, edi: class name CRC */
    g_ResourceDisplay       = 0x002F690C,
    VS_Display_Credit       = 60,
};

/* 0x00044BF0  GUnit::DoFaceHug(CFaceHuggedMessage *, bool) (ecx: this; edi
 * passed through): hugged (GAvPObject's part first): the hugger's shields
 * carry over to the embryo, a pregnancy marker is made once (for player 1's
 * huggers), the weapon pauses, a knockback or knockdown ends, the embryo's
 * key, selection limit and player are noted, a GFlukeObserver (the hugger
 * player's) watches at the unit's position, aiming is reset, and the
 * hugger's player is paid the unit's alien reward. The flukes to come are
 * set from the message if none are pending. Returns al = true. */
void GUnitM::DoFaceHug(uint32_t msg, uint32_t b, uint32_t slot, uint32_t edi)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    gcall(GAvPObject_DoFaceHug, 8, {msg, b}, regs().set(ECX, self).set(EDI, edi));
    uint32_t h = m32(msg + 0xC);
    m32(slot) = h;
    if (uint32_t hugger = GObject_FromHandle(h))
        m32(self + 0x540) = m32(hugger + 0x538);            /* XferShields = the hugger's Shields */
    uint32_t player = m16(msg + 0xC);
    m32(slot) = player;
    if (!m_450)
        m_450 = gcall(GUnit_CreateChildVA, 0, {}, regs().set(ECX, player).set(EBX, self)
                                                  .set(EDI, NameCRC(AVPE_STR(0x00249F34, "GPregnantMarker"))));
    if (pWeapon)
        gcall(GWeapon_Pause, 0, {}, regs().set(EAX, pWeapon));
    if (m_600) {
        vcall(m_Mover, VS_CMover_Pause, 4, {m_608}, regs().set(EAX, m_608));
        if (pWeapon)
            ResumeWeapon(pWeapon);
        m_600 = 0;
    }
    if (m_60C) {
        uint32_t w = pWeapon;
        m_60C = 0;
        m_614 = 0.0f;
        m_618 = 0.0f;
        if (w)
            ResumeWeapon(w);
    }
    if (uint32_t key = m32(msg + 0x14))
        AdultAlienKey = (int32_t)key;
    m32(self + 0x8A8) = m32(msg + 0x18);                    /* the selection limit for the chest bursters */
    EmbryoPlayer = (int32_t)m32(slot);
    uint32_t obs = CreateNamed(AVPE_STR(0x00249F24, "GFlukeObserver"), self);
    gcall(GObject_SetParent, 0, {}, regs().set(EAX, obs).set(EDX, self));
    vcall(obs, VS_ChangePlayer, 4, {m32(slot)}, regs().set(EAX, m32(slot)));
    uint32_t pos = vcall(self, GUnitVS::GetPos, 0);
    vcall(obs, GUnitVS::SetPos, 4, {pos}, regs().set(EAX, pos));
    m_Aim580 = 0.0f;
    m_AimTargetH = 0.0f;
    m_AimTargetV = 0.0f;
    m_Aim58C = 0.0f;
    m_AimDeflectV = 0.0f;
    m_AimDeflectH = 0.0f;
    m_Aim590 = 0.0f;
    m_498 = 1;
    m32(self + 0xE0) = m32(0x00206A88);
    m32(self + 0xE4) = m32(0x00206A8C);
    m32(self + 0xE8) = m32(0x00206A90);
    if (AlienCreditReward != 0.0f) {
        uint16_t p = (uint16_t)m32(slot);
        uint32_t mgr = ManagerOf(p);
        bool mine = m16(mgr + 0x18) == 1;
        mf(mgr + 0x190) = (float)((double)AlienCreditReward + mf(mgr + 0x190));
        if (mine && m32(g_ResourceDisplay))
            vcall(m32(g_ResourceDisplay), VS_Display_Credit, 4, {m8(m32(g_InGameMenu) + 0x2A4)},
                  regs().set(EAX, m8(m32(g_InGameMenu) + 0x2A4)));
        gcall(CGameStats_Resource, 4, {fbits(AlienCreditReward)}, regs().set(ECX, m32(slot)).set(EDX, g_GameStats));
        PredatorCreditReward = 0.0f;
        MarineCreditReward = 0.0f;
        AlienCreditReward = 0.0f;
    }
    if (!RemainingFlukeCount && m32(msg + 0x10))
        RemainingFlukeCount = (int32_t)m32(msg + 0x10);
}

enum : uint32_t {
    GWeapon_GetDeflectionData = 0x000C8D60, /* eax: out, ecx: from, esi: weapon; (two CVector refs) */
    GWeapon_DoDeflectionBeam = 0x000C8EC0, /* eax: weapon; (const CVector &from, const CVector &to) */
    VS_Skeleton_NumPoints   = 27,          /* the drawable's skeleton (+0x8C): its attach points (name ours) */
    VS_Skeleton_PointPos    = 28,          /* (int i, CVector &out) (name ours) */
};

/* 0x00042ED0  (eax: this, edi: the torrent's weapon; its source position
 * on the stack; called by GTorrentHandler::Process; name ours) A torrent
 * deflected off an armoured unit: from a random attach point the weapon's
 * deflection beam, its deflection sound (+0x404) and spark (+0x4E4).
 * Returns eax as the original leaves it. */
static uint32_t DoTorrentDeflection(GUnit *u, uint32_t weapon, uint32_t pos, uint32_t slot)
{
    GuestFrame f(0x20);                                     /* locals, ebx, esi */
    const uint32_t self = guest(u);
    const uint32_t B = f.va(0);
    uint32_t skel = m32(self + 0x8C);
    uint32_t n = vcallv(skel, VS_Skeleton_NumPoints, 0);
    uint32_t v = RandomStep();
    vcall(m32(self + 0x8C), VS_Skeleton_PointPos, 8, {v % n, B + 8}, regs().set(EAX, v / n));
    gcall(GWeapon_GetDeflectionData, 8, {slot, pos}, regs().set(EAX, B + 0x14).set(ECX, B + 8).set(ESI, weapon));
    gcall(GWeapon_DoDeflectionBeam, 8, {B + 8, B + 0x14}, regs().set(EAX, weapon));
    if (uint32_t id = m32(weapon + 0x404))
        gcall(GSoundSystem_Play, 8, {SoundSystem(), B + 8}, regs().set(ECX, id).set(ESI, slot));
    uint32_t fill = m32(weapon + 0x4E4);
    if (!fill)
        return 0;
    uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {fill, 0});   /* the handle made in place */
    return vcall(fx, GUnitVS::SetPos, 4, {B + 8}, regs().set(EAX, fx));
}

/* 0x00042FB0  (eax: this, ebx: the torrent's direction; weapon and the
 * torrent's source position on the stack; DoTorrentBloodFX by its fields)
 * Blood spurts from a random attach point along the torrent (+ a quarter
 * turn) and the weapon draws a deflection beam from there toward the
 * source, 0.75..1.5 units long. Returns eax as the original leaves it. */
static uint32_t DoTorrentBloodFX(GUnit *u, uint32_t dirp, uint32_t weapon, uint32_t pos)
{
    GuestFrame f(0x3C);                                     /* locals, ebp, esi, edi */
    const uint32_t self = guest(u);
    const uint32_t B = f.va(0);
    uint32_t fill = (uint8_t)vcallv(self, GUnitVS::IsVirulent, 0) ? u->pVirulentBloodFXTorrent : u->pBloodFXTorrent;
    if (!fill)
        return fill;
    uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {fill, 0});   /* the handle made in place */
    if (!fx)
        return 0;
    uint32_t n = vcallv(m32(self + 0x8C), VS_Skeleton_NumPoints, 0);
    uint32_t idx = gcall(CRandom_RandN, 4, {n - 1});
    vcall(m32(self + 0x8C), VS_Skeleton_PointPos, 8, {idx, B + 0x24});
    const CVector &dir = *(const CVector *)XBOX_PTR(dirp);
    CVector &rot = *(CVector *)XBOX_PTR(B + 0x30);
    rot = dir;
    double twoPi = mf(0x002070CC);
    double r = CRTfmod((double)mf(0x00206F88) + dir.x, twoPi);
    if (r < 0.0)
        r += twoPi;
    rot.x = (float)r;
    vcallv(fx, GUnitVS::SetPos, 4, {B + 0x24});
    vcall(fx, VS_SetRot, 4, {B + 0x30}, regs().set(EAX, B + 0x30));
    const CVector &a = *(const CVector *)XBOX_PTR(B + 0x24);
    const CVector &p = *(const CVector *)XBOX_PTR(pos);
    float dx = (float)((double)p.x - a.x);
    float dy = (float)((double)p.y - a.y);
    float dz = (float)((double)p.z - a.z);
    mf(B + 0x18) = dx;
    mf(B + 0x1C) = dy;
    mf(B + 0x20) = dz;
    double inv = 1.0 / std::sqrt(((double)dz * dz + (double)dy * dy) + (double)dx * dx);
    float nx = (float)(dx * inv), ny = (float)(dy * inv), nz = (float)(dz * inv);
    gcall(CRandom_Rand, 4, {m32(0x00206ED8)});              /* 0.75 */
    double s = fpop() + mf(0x00206ED4);                     /* + 0.75 */
    CVector &e = *(CVector *)XBOX_PTR(B + 0xC);
    e.x = (float)(nx * s + a.x);
    e.y = (float)((double)(float)(ny * s) + a.y);
    e.z = (float)((double)(float)(nz * s) + a.z);
    mf(B + 0x18) = e.x;
    mf(B + 0x1C) = e.y;
    mf(B + 0x20) = e.z;
    return gcall(GWeapon_DoDeflectionBeam, 8, {B + 0x24, B + 0xC}, regs().set(EAX, weapon));
}

enum : uint32_t {
    LeapLanding             = 0x0002AC70,  /* eax: offset, ecx: scaled offset, edx: from (name ours) */
    GSectionMgr_BlockedOnPathSegment = 0x000DDD70, /* eax: from, ebx: offset, edi: unit; (mgr, HGOBJECT *, radius, 2, player) */
    GSectionMgr_BlockedOnRay = 0x000DDAF0, /* eax: from; (mgr, out *, unit, offset, radius, 2, 0x20, handle, player, CVector &) */
};

/* 0x0003D9B0  (this, target and an out position on the stack; GetLeap by
 * its fields) Can the unit leap at target? Its leap weapon (the upgraded
 * one if any) must be ready; the landing spot (the target's centre, short
 * by the radii) must lie between the leap ranges; the jump mover is primed
 * (gravity -9.8) and must not need to turn more than a quarter turn; the
 * path and the landing ray must be clear of other things (a landing on
 * open ground is checked against the range again). Then the mover stops
 * and true; otherwise out is cleared and false. */
uint32_t GUnitM::GetLeap(uint32_t args)
{
    GuestFrame f(0x5C);                                     /* locals, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    const uint32_t B = f.va(0);
    const uint32_t target = m32(args + 4);
    const uint32_t out = m32(args + 8);
    uint32_t w = pLeapWeapon;
    m32(args) = w;
    if ((uint8_t)vcallv(self, GUnitVS::IsUpgraded, 0) && pUpgradeLeapWeapon) {
        w = pUpgradeLeapWeapon;
        m32(args) = w;
    }
    if (w) {
        uint32_t r = gcall(GPlayerManager_CanAttack, 4, {m_pPlayerManager}, regs().set(EAX, w));
        if (!(uint8_t)r)
            return r;                                       /* eax: CanAttack's, al 0 */
    }
    CVector &o = *(CVector *)XBOX_PTR(out);
    auto clearOut = [&]() {
        m32(out) = m32(0x00206A88);
        m32(out + 4) = m32(0x00206A8C);
        m32(out + 8) = m32(0x00206A90);
    };
    clearOut();
    m32(B + 0x10) = m32(self + 0xD8);                       /* the radii */
    m32(B + 0x18) = m32(target + 0xD8);
    const uint32_t pos = vcallv(self, GUnitVS::GetPos, 0);
    m32(B + 0x14) = pos;
    gcall(GPhysical_GetCenterPos, 0, {}, regs().set(ESI, target).set(EDI, out));
    const CVector &p = *(const CVector *)XBOX_PTR(pos);
    float dx = (float)((double)o.x - p.x), dy = (float)((double)o.y - p.y), dz = (float)((double)o.z - p.z);
    mf(B + 0x28) = dx;
    mf(B + 0x2C) = dy;
    mf(B + 0x30) = dz;
    double dist = std::sqrt((double)dy * dy + (double)dx * dx);
    double k = w ? (double)mf(B + 0x10) : ((double)mf(0x00206ECC) + mf(B + 0x18)) + mf(B + 0x10);   /* 0.05 */
    double scale = (dist - k) / dist;
    mf(B + 0x1C) = (float)(dx * scale);
    mf(B + 0x20) = (float)(dy * scale);
    mf(B + 0x24) = (float)(dz * scale);
    double len2 = (double)mf(B + 0x20) * mf(B + 0x20) + (double)mf(B + 0x1C) * mf(B + 0x1C);
    double lo = UnitStats.LeapRangeMin, hi = UnitStats.LeapRangeMax;
    if (len2 < lo * lo || len2 > hi * hi) {
        clearOut();
        return m32(0x00206A90) & ~0xFFu;                    /* eax: the last word copied */
    }
    const CVector *rot = (const CVector *)XBOX_PTR(vcallv(self, GUnitVS::GetRot, 0));
    *(CVector *)XBOX_PTR(B + 0x34) = *rot;
    m32(B + 0x48) = m32(0x00206A88);
    m32(B + 0x50) = m32(0x00206A90);
    m32(B + 0x54) = m32(0x00206D48);                        /* -9.8 */
    m32(B + 0x40) = 0;
    m32(B + 0x44) = 0;
    m32(B + 0x4C) = m32(0x00206A8C);
    m32(B + 0x58) = 0;
    uint32_t jm = pJumpMover;
    vcall(jm, VS_CMover_SetMotion, 4, {B + 0x40}, regs().set(EAX, B + 0x40));
    vcall(pJumpMover, VS_CMover_MoveToPos, 4, {out});
    m32(args) = m32(pJumpMover + 0xB8);                     /* the turn the leap needs */
    vcall(self, VS_SetRot, 4, {B + 0x34}, regs().set(EAX, B + 0x34));
    float turn = mf(args), quarter = mf(0x00206F88);
    if (!(turn < quarter || turn != turn)) {                /* within a quarter turn (C0: below, or unordered) */
        clearOut();
        return m32(0x00206A90) & ~0xFFu;
    }
    m32(args) = m32(self + 0xD8);
    gcall(LeapLanding, 0, {}, regs().set(EAX, B + 0x28).set(ECX, B + 0x1C).set(EDX, pos));
    const uint32_t me = m_Handle;
    gcall(GSectionMgr_BlockedOnPathSegment, 20, {m32(g_SectionMgr), B + 0x18, m32(args), 2, (uint16_t)me},
          regs().set(EAX, m32(B + 0x14)).set(EBX, B + 0x28).set(EDI, self));
    uint32_t blocker = m32(B + 0x18);
    m32(args + 4) = m32(target + 0x18);
    if (blocker && blocker != m32(args + 4)) {
        clearOut();
        return out & ~0xFFu;                                /* eax: out, as the copy addressed it */
    }
    uint32_t hp = gcall(GSectionMgr_BlockedOnRay, 40, {m32(g_SectionMgr), args + 8, self, B + 0x28, m32(args), 2, 0x20,
                                                       me, (uint16_t)me, out},
                        regs().set(EAX, pos));
    uint32_t hit = m32(hp);
    if (hit && hit != m32(args + 4)) {
        gcall(CRenderer_GetHeightData, 16, {m32(g_Renderer), m32(out), m32(out + 4), m32(out + 8)});
        o.z = (float)fpop();
        if (hit != 0xFFFFFFFFu) {
            clearOut();
            return m32(0x00206A88) & ~0xFFu;                /* eax: the first word copied */
        }
        gcall(VecSub, 0, {}, regs().set(EAX, B + 0x28).set(ECX, pos).set(EDX, out));
        double vx = mf(B + 0x28), vy = mf(B + 0x2C);
        double l2 = vx * vx + vy * vy;
        if (!(lo * lo <= l2)) {
            clearOut();
            return m32(0x00206A88) & ~0xFFu;
        }
    }
    return (vcallv(m_Mover, VS_CMover_FullStop, 0) & ~0xFFu) | 1;   /* eax: FullStop's, al 1 */
}

enum : uint32_t {
    GUnit_SwapHeadResourceVA = 0x0003AFA0, /* (GUnit *, CRendResource *) */
    GUnit_StartDeathVA2     = 0x0003C400,  /* (HGOBJECT, bool) */
    LoadNameCRC             = 0x000DA400,  /* edx: string: its CRC in eax */
    LoadSetState            = 0x000E0B90,  /* ecx: table, edx: state CRC */
    LoadApplyAnimId         = 0x000D99F0,  /* esi: this, eax: int *; (int, float, bool, bool, bool) */
    VS_Render_Load          = 4,           /* the render (+0x94): (CRender *, int, value) (name ours) */
};

/* 0x00039050  GUnit::LoadEx(CLoadSaveBuffer &) (ecx: this): after a load a
 * pregnant unit not yet marked hugged is hugged again (a CFaceHuggedMessage
 * from its embryo's player and key, the hugged animation 0x35 and the AI's
 * FaceHuggedState); an embryo of a valid player counts in that player's
 * manager (+0x508); a unit held by a chest burst (m_8A2) bursts again
 * (message 0x46, ChestBurstState) or, its embryo gone, dies; the cystic
 * head comes back; and the render reads its saved value. The original
 * ends with that call, so eax is its result (self + 0x70 without one). */
uint32_t GUnitM::LoadEx(uint32_t buf)
{
    GuestFrame f(0x34);                                     /* locals, ebx, esi */
    const uint32_t self = guest(this);
    const uint32_t B = f.va(0);
    if (bPregnant && !bAmHugged) {
        GuestFrame g(4);                                    /* edi */
        m32(B + 0x24) = (uint32_t)EmbryoPlayer;
        m32(B + 0x2C) = (uint32_t)AdultAlienKey;
        m32(B + 0x18) = 0x45;
        m8(B + 0x20) = 8;
        m32(B + 0x1C) = 0;
        m32(B + 0x28) = 0;
        m32(B + 0x30) = 0;
        vcall(self, GUnitVS::DoFaceHug, 8, {B + 0x18, 0}, regs().set(EAX, B + 0x18).set(EDX, m32(self)));
        bAmHugged = 0;
        uint32_t r = gcall(LoadApplyAnimId, 20, {0x35, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
        if (uint32_t ai = pAI) {
            r = gcall(LoadNameCRC, 0, {}, regs().set(EAX, r).set(EDX, AVPE_STR(0x00249FF8, "FaceHuggedState")));
            gcall(LoadSetState, 0, {}, regs().set(ECX, m32(ai + 0x78)).set(EDX, r));
        }
    }
    if (m32(AlienEmbryo)) {
        uint16_t p = (uint16_t)EmbryoPlayer;
        if (p < 0x20) {
            uint32_t mgr = m32(m32(0x002F6AE4) + 0x74 + 4 * p);
            if (mgr)
                m32(mgr + 0x508) += 1;
        }
    }
    if (m_8A2) {
        if (m32(AlienEmbryo)) {
            m32(B + 0xC) = 0x46;
            m8(B + 0x14) = 8;
            m32(B + 0x10) = 0;
            uint32_t r = vcall(self, GUnitVS::OnReceiveMessage, 4, {B + 0xC}, regs().set(EAX, B + 0xC).set(EDX, m32(self)));
            r = gcall(LoadNameCRC, 0, {}, regs().set(EAX, r).set(EDX, AVPE_STR(0x00249FE8, "ChestBurstState")));
            gcall(LoadSetState, 0, {}, regs().set(ECX, m32(pAI + 0x78)).set(EDX, r));
        } else {
            uint32_t h = m_Handle;
            m_8A2 = 0;
            m_272 = 1;
            gcall(GUnit_StartDeathVA2, 8, {h, 1}, regs().set(EAX, h));
        }
    }
    if ((uint8_t)vcall(self, GUnitVS::IsCysticallyEnhanced, 0, {}, regs().set(EDX, m32(self)))) {
        uint32_t head;
        if ((uint8_t)vcallv(self, GUnitVS::IsUpgraded, 0) && (head = pUpgradeCysticHeadResource) != 0 &&
            m_pCurHeadResource != head)
            goto swap;
        head = pCysticHeadResource;
        if (!head || m_pCurHeadResource == head)
            goto read;
    swap:
        gcall(GUnit_SwapHeadResourceVA, 8, {self, head});
    }
read:
    uint32_t ptr = m32(buf + 4);
    m32(B + 8) = 0;
    uint32_t v = m32(ptr);
    m32(buf + 4) = ptr + 4;
    uint32_t render = m32(self + 0x94);
    if (!render)
        return self + 0x70;
    return vcall(render, VS_Render_Load, 12, {self + 0x70, 0, v},
                 regs().set(EAX, self + 0x70).set(EDX, v).set(ESI, m32(render)));
}

enum : uint32_t {
    GUnit_ValidateTargetAttachPointVA2 = 0x0003B070, /* eax: point, ecx: this: al */
    BoltNameCRC             = 0x000DA400,  /* edx: string: its CRC in eax */
    g_HandleTable           = 0x00289E40,  /* by handle >> 16: the object */
};

/* 0x0003DE00  (eax: the bolt; unit, weapon and attach point index on the
 * stack; an aligned frame; called by GWeapon::DoBleederBolt; name ours) A
 * bleeder bolt sticks in the unit at a valid attach point: the bolt held
 * there before is destroyed and this one noted, a GSoftAttach holds it
 * (bolt +0xB4 |= 4, its tint the unit's +0x7D0), turned as the bolt
 * points and pushed out 0.05..0.45 along it, and is linked into the
 * unit's render; the unit's bleeding (+0x7B4) runs to a second from now
 * unless the weapon's stats (+0x1C8) say otherwise; the tint goes white. */
static void AttachBleederBolt(uint32_t bolt, uint32_t unit, uint32_t weapon, uint32_t idx, uint32_t entry)
{
    const uint32_t A = (entry - 4) & ~0xFu;                 /* ebp's frame, aligned to 16 */
    GuestFrame f(entry - (A - 0x70));                       /* locals, ebp, ebx, esi, edi */
    const uint32_t B = f.va(0);
    uint32_t r = gcall(GUnit_ValidateTargetAttachPointVA2, 0, {}, regs().set(EAX, idx).set(ECX, unit));
    if (!(uint8_t)r)
        return;
    uint32_t h = m32(unit + 0x7B8 + 4 * idx);
    uint32_t old = m32(g_HandleTable + 4 * (h >> 16));
    m32(B + 0x14) = h;
    if (old)
        gcall(m32(m32(old) + 8), 0, {}, regs().set(EAX, h).set(ECX, old).set(EDX, m32(old)));   /* Destroy */
    uint32_t bh = m32(bolt + 0x18);
    m32(unit + 0x7B8 + 4 * idx) = bh;
    uint32_t crc = gcall(BoltNameCRC, 0, {}, regs().set(EAX, bh).set(EDX, AVPE_STR(0x0024F3D8, "GSoftAttach")));
    uint32_t cls = gcall(GObject_FindClass, 0, {}, regs().set(EDI, crc));
    uint32_t att = 0;
    if (cls)
        att = gcall(m32(cls + 0x10), 12, {0, 0, 0}, regs().set(EAX, cls).set(ECX, unit).set(EDX, cls));
    m32(att + 0x74) = m32(bolt + 0x18);
    m32(att + 0x78) = m32(g_TargetPointCRCs + 4 * idx);
    m32(bolt + 0xB4) |= 4;
    const uint32_t tint = unit + 0x7D0;
    m32(B + 0x14) = tint;
    m32(bolt + 0x88) = tint;
    uint32_t rp = vcallv(bolt, VS_GetRot, 0);
    m32(B + 0x18) = m32(rp);
    m32(B + 0x1C) = m32(rp + 4);
    m32(B + 0x20) = m32(rp + 8);
    gcall(CRandom_Rand, 4, {m32(0x00206EF0)}, regs().set(EAX, m32(rp + 8)).set(ECX, m32(0x00206EF0)).set(EDX, m32(rp + 4)));   /* 0.4 */
    double s = fpop() + mf(0x00206EEC);                     /* + 0.05 */
    double rx = mf(B + 0x18), rz = mf(B + 0x20);
    double cx = x87_fcos(rx);
    double sxz = x87_fsin(rz) * cx;
    mf(B + 0x28) = (float)-(x87_fcos(rz) * cx);
    mf(B + 0x2C) = (float)-x87_fsin(rx);
    mf(B + 0x24) = (float)(sxz * s);
    mf(B + 0x28) = (float)(mf(B + 0x28) * s);
    mf(B + 0x2C) = (float)(mf(B + 0x2C) * s);
    gcall(EulerToMatrix, 0, {}, regs().set(ECX, B + 0x30).set(EDX, B + 0x18).set(ESI, B + 0x24));
    std::memcpy(gp(att + 0x80), gp(B + 0x30), 0x40);
    const uint32_t rend = unit + 0x70;
    uint32_t e = m32(unit + 0xBC);
    while (e && e != att)
        e = m32(e + 0x6C);
    if (!e) {                                               /* not yet in the render's soft attachments */
        m32(att + 0x68) = rend;
        m32(att + 0x6C) = m32(rend + 0x4C);
        m32(rend + 0x4C) = att;
    }
    uint32_t ws = m32(weapon + 0x310);
    m32(unit + 0x7B4) = 0;
    if (!m32(ws + 0x1C8) || m32(unit + 0x900) == 1)
        mf(unit + 0x7B4) = (float)((double)mf(0x002F689C) + mf(0x00206F2C));   /* the game time + 1 */
    m32(tint) = 0x3F800000;
    m32(tint + 4) = 0x3F800000;
    m32(tint + 8) = 0x3F800000;
    m32(tint + 12) = 0x3F800000;
}

enum : uint32_t {
    GUnit_CanFendVA         = 0x0003D830,  /* ecx: this, eax: position; (force, out, out): al */
    VS_IsCloakedFrom        = 152,         /* (player): al (name ours) */
    g_GameRules             = 0x002F695C,  /* +0xC: the damage handicap mode (name ours) */
};

/* Clamp to [0, 1] as the x87 tests do it (NaN passes through). */
static inline float Clamp01(float v)
{
    return v < 0.0f ? 0.0f : (v > 1.0f ? 1.0f : v);
}

/* 0x00040F70  GUnit::GetHitDamage(CDamage &raw, CDamage &out, GUnit
 * *attacker, GUnit *victim, CHarmMessage *, bool range; dl: bool) The
 * damage the message's weapon (its stats, W) does: W's base damage (+0x34),
 * or its alternate tables (+0x24C/+0x260 for a weapon whose alt mode
 * +0x244 the attacker's +0x670 selects, +0x1E0 with dl), or damage less
 * per charge level (+0x204: msg +0x50 times +0x208.., floored at +0x21C..),
 * or GetAltDamage's; at least the victim's MaxHealth times +0x48.. (when
 * W has any); then the charge bonus (+0x5C.. times min(msg +0x4C, +0x88));
 * with range, a falloff over +0xF8 past the radii (keeping +0x90 of it);
 * the victim's defences (kinetic with deflection, acid burn and fending;
 * raw with energy absorption) clamped to [0, 1] take their share; cloak
 * pass-through (+0x9A0), friendly fire (+0xC4), the handicap for player 1
 * (0.5 or 0.75); and at least 1 raw if the total is below 1. raw gets the
 * weapon's damage before all that. */
static void GetHitDamage(uint32_t args, uint8_t dl)
{
    GuestFrame f(0x40);                                     /* locals, ebx, ebp, esi, edi */
    const uint32_t S = f.va(0);
    const uint32_t A0 = args, A1 = args + 4, A5 = args + 20;
    const uint32_t out = m32(args + 4), attacker = m32(args + 8), victim = m32(args + 12), msg = m32(args + 16);
    uint32_t h = m32(msg + 0x14);
    m32(A1) = h;
    uint32_t wo = m32(g_HandleTable + 4 * (h >> 16));
    const uint32_t W = wo ? m32(wo + 0x310) : 0;
    uint32_t sel = W + 0x34;
    m32(S + 0x10) = sel;
    if (m32(W + 0x244) && m32(attacker + 0x670)) {
        m8(A1) = 1;
        sel = dl ? W + 0x260 : W + 0x24C;
    } else {
        m8(A1) = 0;
        if (dl) {
            sel = W + 0x1E0;
        } else if (m32(W + 0x204)) {
            int32_t n = (int32_t)m32(msg + 0x50);
            m32(S + 0x18) = (uint32_t)n;
            if (n) {
                std::memcpy(gp(S + 0x2C), gp(sel), 20);
                double dn = n;
                double v0 = (double)mf(S + 0x2C) - dn * mf(W + 0x208);
                mf(S + 0x2C) = (float)v0;
                mf(S + 0x30) = (float)((double)mf(S + 0x30) - dn * mf(W + 0x20C));
                mf(S + 0x34) = (float)((double)mf(S + 0x34) - dn * mf(W + 0x210));
                mf(S + 0x38) = (float)((double)mf(S + 0x38) - dn * mf(W + 0x214));
                if (v0 < mf(W + 0x21C))
                    m32(S + 0x2C) = m32(W + 0x21C);
                for (int i = 1; i < 4; i++)
                    if (mf(S + 0x2C + 4 * i) < mf(W + 0x21C + 4 * i))
                        m32(S + 0x2C + 4 * i) = m32(W + 0x21C + 4 * i);
                sel = S + 0x2C;
            }
        } else {
            uint32_t r = gcall(GUnit_GetAltDamage, 8, {attacker, victim}, regs().set(EAX, msg).set(ECX, S + 0x2C));
            if ((uint8_t)r)
                sel = S + 0x2C;
        }
    }
    m32(S + 0x10) = sel;
    if ((((double)mf(W + 0x54) + mf(W + 0x50)) + mf(W + 0x4C)) + mf(W + 0x48) > 0.0) {
        double mh = mf(victim + 0x100);
        for (int i = 0; i < 4; i++) {
            double t = mh * mf(W + 0x48 + 4 * i);
            mf(S + 0x18) = (float)t;
            m32(S + 0x2C + 4 * i) = t < mf(sel + 4 * i) ? m32(sel + 4 * i) : m32(S + 0x18);
        }
        sel = S + 0x2C;
        m32(S + 0x10) = sel;
    }
    std::memmove(gp(m32(A0)), gp(sel), 20);
    for (int i = 0; i < 4; i++)
        m32(out + 4 * i) = m32(sel + 4 * i);
    m32(out + 0x10) = 0;
    if ((((double)mf(W + 0x68) + mf(W + 0x64)) + mf(W + 0x60)) + mf(W + 0x5C) > 0.0) {
        int32_t lim = (int32_t)m32(W + 0x88), c = (int32_t)m32(msg + 0x4C);
        int32_t n = lim > c ? c : lim;
        m32(S + 0x18) = (uint32_t)n;
        for (int i = 0; i < 4; i++)
            mf(out + 4 * i) = (float)((double)n * mf(W + 0x5C + 4 * i) + mf(out + 4 * i));
    }
    if (m8(A5) && m32(W + 0x8C)) {
        uint32_t pa = vcall(attacker, GUnitVS::GetPos, 0, {}, regs().set(EAX, m32(W + 0x8C)).set(EDX, m32(attacker)));
        m32(S + 0x2C) = m32(pa);
        m32(S + 0x30) = m32(pa + 4);
        m32(S + 0x34) = m32(pa + 8);
        uint32_t pv = vcall(victim, GUnitVS::GetPos, 0, {}, regs().set(EAX, m32(pa + 8)).set(EDX, m32(victim)));
        m32(S + 0x20) = m32(pv);
        m32(S + 0x24) = m32(pv + 4);
        m32(S + 0x28) = m32(pv + 8);
        mf(S + 0x18) = (float)((double)mf(S + 0x20) - mf(S + 0x2C));
        m32(S + 0x14) = m32(attacker + 0xD8);
        mf(A5) = (float)((double)mf(S + 0x24) - mf(S + 0x30));
        double fo = 1.0;
        double range = mf(W + 0xF8);
        if (range > 0.0) {
            double dy = mf(A5), dx = mf(S + 0x18);
            double d = std::sqrt(dy * dy + dx * dx);
            fo = (range - (d - ((double)mf(victim + 0xD8) + mf(S + 0x14)))) / range;
        }
        for (int i = 0; i < 4; i++) {
            double v = mf(out + 4 * i);
            double a = v * mf(W + 0x90);
            mf(out + 4 * i) = (float)((v - a) * fo + a);
        }
    }
    float kin = unit(victim)->UnitStats.Defense.Kinetic;
    m32(A5) = fbits(kin);
    if ((int32_t)m32(W + 0x118) <= (int32_t)m32(victim + 0x910)) {   /* DeflectionToughness */
        kin = (float)((double)kin + mf(victim + 0x914));
        mf(A5) = kin;
    }
    uint32_t hb = m32(victim + 0x694);
    m32(S + 0x18) = hb;
    if (m32(g_HandleTable + 4 * (hb >> 16))) {
        kin = (float)((double)kin - mf(victim + 0x8D0));            /* AcidBurnArmorDegredation */
        mf(A5) = kin;
    }
    m32(S + 0x18) = m32(victim + 0x8C8);                    /* acid */
    m32(S + 0x14) = m32(victim + 0x8C4);                    /* fire */
    m32(S + 0x10) = 0;                                      /* raw */
    if (!m32(W + 0xEC)) {
        uint32_t hh = m8(A1) ? m32(W + 0x248) : m32(W + 0x10C);
        uint32_t r = gcall(GUnit_CanFendVA, 12, {hh, A1, S + 0x1C},
                           regs().set(EAX, msg + 0x18).set(ECX, victim).set(EDX, A1));
        if ((uint8_t)r) {
            m32(S + 0x10) = m32(A1);
            mf(A5) = (float)((double)mf(S + 0x1C) + mf(A5));
        }
    }
    if (m32(W + 0x278) && m32(victim + 0x998))              /* IsEnergyAbsorbent */
        mf(S + 0x10) = (float)((double)mf(S + 0x10) + mf(victim + 0x99C));
    const uint32_t A3 = args + 12;
    m32(A1) = 0x3F800000;
    m32(A3) = 0;
    float c0 = Clamp01(mf(S + 0x10));
    m32(A1) = 0x3F800000;
    m32(A3) = 0;
    float c1 = Clamp01(mf(A5));
    m32(A3) = 0x3F800000;
    m32(A5) = 0;
    float c2 = Clamp01(mf(S + 0x14));
    m32(A3) = 0x3F800000;
    float acid = mf(S + 0x18);
    m32(A5) = 0;
    float c3 = Clamp01(acid);
    uint32_t eax = acid < 0.0f ? A5 : (acid > 1.0f ? A3 : S + 0x18);
    const float c[4] = {c0, c1, c2, c3};
    for (int i = 0; i < 4; i++) {
        double v = mf(out + 4 * i);
        mf(out + 4 * i) = (float)(v - c[i] * v);
    }
    uint32_t player = m16(attacker + 0x18);
    if (!m32(W + 0x290) && m32(W + 0xEC) != 2 &&
        (uint8_t)vcall(victim, VS_IsCloakedFrom, 4, {player}, regs().set(EAX, eax).set(EDX, m32(victim))))
        for (int i = 0; i < 4; i++)
            mf(out + 4 * i) = (float)((double)mf(out + 4 * i) * mf(victim + 0x9A0));   /* CloakingDmgPassThruPerc */
    if (m32(msg + 4) != m32(msg + 0x10) && (mf(W + 0xC0) > 0.0f || m32(W + 0x198))) {
        const uint32_t raw = m32(A0);
        for (int i = 0; i < 4; i++)
            mf(raw + 4 * i) = (float)((double)mf(raw + 4 * i) * mf(W + 0xC4));
        for (int i = 0; i < 4; i++)
            mf(out + 4 * i) = (float)((double)mf(out + 4 * i) * mf(W + 0xC4));
    }
    uint32_t eaxEnd = 0;                                    /* eax at the final fnstsw: the rules' mode, or 0 */
    if (uint32_t g = m32(g_GameRules)) {
        uint32_t mode = m32(g + 0xC), vp = m16(victim + 0x18);
        eaxEnd = mode;
        double k = 0.0;
        if (mode == 0 && player != 1 && vp == 1)
            k = mf(0x00206F68);                             /* 0.5 */
        else if (mode == 2 && player == 1 && vp != player)
            k = mf(0x00206F6C);                             /* 0.75 */
        if (k != 0.0)
            for (int i = 0; i < 4; i++)
                mf(out + 4 * i) = (float)(k * mf(out + 4 * i));
    }
    double sum = (((double)mf(out) + mf(out + 12)) + mf(out + 8)) + mf(out + 4);
    double one = mf(0x00251F00);
    uint32_t cc = (sum != sum) ? 0x4500 : sum < one ? 0x0100 : sum == one ? 0x4000 : 0;
    g_eax = (eaxEnd & 0xFFFF0000u) | cc;                    /* eax: fnstsw over it (callers return it) */
    if (sum < one)
        m32(out) = 0x3F800000;
}

enum : uint32_t {
    GUnit_ResetOnSendCommandVA = 0x00033080, /* eax: this, edx: message */
    GUnit_DeliverCommandVA  = 0x000330E0,  /* al: queue it, ebx: unit, edi: message; (bool to) */
    CMessage_MakeTargeted   = 0x00014070,  /* eax: out, ecx: CVector *; (HGOBJECT): type 0x60039 (name ours) */
    CMessage_MakeMoveTo     = 0x00014030,  /* eax: out, edx: CVector *: type 0x36 (name ours) */
    RandScaled              = 0x00014190,  /* (float max): rand() / 32768 * max in st(0) (name ours) */
    GAvPObject_QueueOnAI    = 0x00031220,  /* eax: this, ecx: message: onto the AI's queue (name ours) */
    VS_DoPickUp_            = 75,          /* (CMessage *, HGOBJECT) */
    g_TextManager           = 0x002F6914,
};

/* 0x00032AA0  (eax: this; the command on the stack; SendCommand by its
 * callers, the AI tasks) A command to the unit: refused by the unit's
 * filter it goes to the AI's queue instead (and the result is false). The
 * AI's targets are reset and the command noted, then by type:
 * 0x60047 pick up (a targeted message to the thing, then a move home and
 * the command queued), 0x20048 get in (a targeted get-in message, posted
 * after), 0x56 activate an alarm (a GAlarmPusherMarker made once, the
 * warning sound and text), 0x20033 (directly when within 3 of the target,
 * else a targeted message, range 2), 0x52 (get in, then the command, then
 * a move to a random spot within 3..7 of the target, clipped to the
 * world), 0x6C (a stop at the unit's place and heading, then the command),
 * 0x7B (targeted, range 4), any other delivered as it is. Returns eax. */
uint32_t GUnitM::SendCommand(uint32_t msg)
{
    GuestFrame f(0xC0);                                     /* locals, ebx, ebp, esi, edi */
    f.at<uint32_t>(0xC) = g_ebx;                            /* the prologue pushes leave the caller's registers in the frame */
    f.at<uint32_t>(8) = g_ebp;
    f.at<uint32_t>(4) = g_esi;
    f.at<uint32_t>(0) = g_edi;
    const uint32_t self = guest(this);
    const uint32_t S = f.va(0);
    m8(S + 0x13) = 0;
    if (!(uint8_t)vcallv(self, VS_OnFilterMessage, 4, {msg}))
        m8(S + 0x13) = 1;
    const uint8_t F = m8(S + 0x13);
    const uint32_t zx = m32(0x00206A88), zy = m32(0x00206A8C), zz = m32(0x00206A90);
    m32(S + 0x18) = zx;
    m32(S + 0x1C) = zy;
    m32(S + 0x20) = zz;
    if (uint32_t ai = pAI) {
        uint32_t a = m32(ai + 0x60), b = m32(ai + 0x64);
        m32(ai + 0x68) = a;
        m32(ai + 0x6C) = b;
        m32(ai + 0x70) = a;
        m32(ai + 0x74) = a;
        m32(ai + 0x5C) = 0;
    }
    gcall(GUnit_ResetOnSendCommandVA, 0, {}, regs().set(EAX, self).set(EDX, msg));
    const uint32_t type = m32(msg);
    const uint32_t notF = F ? 0 : 1;
    uint32_t r;
    switch (type) {
    case 0x60047: {
        if (F)
            return type & ~0xFFu;
        if (m_hPickUp.h == m32(msg + 0xC))
            return m_hPickUp.h & ~0xFFu;
        gcall(CMessage_MakeTargeted, 4, {0}, regs().set(EAX, S + 0x60).set(ECX, S + 0x18));
        r = vcall(self, VS_DoPickUp_, 8, {S + 0x60, m32(msg + 0xC)}, regs().set(EAX, m32(msg + 0xC)).set(EDX, m32(self)));
        r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, r & ~0xFFu).set(EBX, self).set(EDI, S + 0x60));
        if (!(uint8_t)r)
            return r & ~0xFFu;
        m32(S + 0x18) = m32(0x00304EDC);
        m32(S + 0x1C) = m32(0x00304EE0);
        m32(S + 0x20) = m32(0x00304EE4);
        gcall(CMessage_MakeMoveTo, 0, {}, regs().set(EAX, S + 0x30).set(EDX, S + 0x18));
        uint32_t ai = pAI;
        m32(S + 0x3C) = m32(msg + 0xC);
        r = ai;
        if (ai)
            r = gcall(UnitMsgQueue_Add, 4, {S + 0x30}, regs().set(EAX, ai + 0x58));
        if (uint32_t ai2 = pAI)
            r = gcall(UnitMsgQueue_Add, 4, {msg}, regs().set(EAX, ai2 + 0x58));
        return (r & ~0xFFu) | 1;
    }
    case 0x20048: {
        uint32_t h = m32(msg + 0xC);
        m32(S + 0x48) = m32(S + 0x20);
        m32(S + 0x3C) = h;
        m32(S + 0x14) = h;
        m32(S + 0x34) = m_Handle;
        m32(S + 0x30) = 0x60039;
        m8(S + 0x38) = 5;
        m32(S + 0x40) = zx;
        m32(S + 0x44) = zy;
        m32(S + 0x4C) = 0;
        m32(S + 0x50) = 0;
        m8(S + 0x54) = 0;
        m8(S + 0x5C) = 0;
        m32(S + 0x58) = 0x3F800000;
        r = h >> 16;
        if (m32(g_HandleTable + 4 * r)) {
            r = gcall(StringCRC, 0, {}, regs().set(EAX, r).set(EDX, AVPE_STR(0x0024B660, "Attach_GetIn")));
            m32(S + 0x4C) = r;
        }
        r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, (r & ~0xFFu) | F).set(EBX, self).set(EDI, S + 0x30));
        if ((uint8_t)r && pAI)
            gcall(GObjectAI_PostMessage, 4, {msg}, regs().set(EDX, pAI + 0x58));
        return notF;
    }
    case 0x56: {
        r = gcall(CMessage_MakeTargeted, 4, {m32(msg + 0xC)}, regs().set(EAX, S + 0x60).set(ECX, S + 0x18));
        r = m_pAlarmMarker;
        m32(S + 0x88) = 0x3F000000;                         /* 0.5 */
        m32(S + 0x64) = m_Handle;
        if (!r) {
            uint32_t crc = 0xFFFFFFFFu, t = 0;                  /* the class name's CRC, inline */
            for (uint32_t p = AVPE_STR(0x0024B64C, "GAlarmPusherMarker"); m8(p); p++) {
                t = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF));
                crc = (crc >> 8) ^ t;
            }
            uint32_t cls = gcall(GObject_FindClass, 0, {}, regs().set(EDI, crc).set(EAX, t & ~0xFFu));
            uint32_t mk = 0;
            if (cls)
                mk = gcall(m32(cls + 0x10), 12, {0, 0, 0}, regs().set(EAX, cls).set(ECX, self).set(EDX, cls));
            vcall(mk, VS_Marker_Attach, 8, {self, 0}, regs().set(EAX, mk).set(EDX, m32(mk)));
            m_pAlarmMarker = mk;
            bAlarmed = 1;
            r = mk;
        }
        if (uint32_t id = (uint32_t)Sound_ActivateAlarmWarningId)
            gcall(GSoundSystem_PlayOn, 8, {SoundSystem(), m_Handle}, regs().set(ECX, id).set(ESI, S + 0x18));
        r = Text_ActivateAlarmWarning;
        if (r)
            r = gcall(GScrollingTextManager_Print, 8, {m32(g_TextManager), r});
        r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, (r & ~0xFFu) | F).set(EBX, self).set(EDI, S + 0x60));
        if ((uint8_t)r && pAI)
            gcall(GObjectAI_PostMessage, 4, {msg}, regs().set(EDX, pAI + 0x58));
        return notF;
    }
    case 0x20033: {
        uint32_t h = m32(msg + 0xC);
        uint32_t t = m32(g_HandleTable + 4 * (h >> 16));
        m32(S + 0x14) = h;
        if (t) {
            r = gcall(GPhysical_IsInRangeWithFatness, 8, {self, 0x40400000}, regs().set(EAX, 0).set(EDI, t).set(ESI, 0));
            if ((uint8_t)r) {
                r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, (r & ~0xFFu) | F).set(EBX, self).set(EDI, msg));
                return (uint8_t)r ? notF : (r & ~0xFFu);
            }
        }
        r = gcall(CMessage_MakeTargeted, 4, {m32(msg + 0xC)}, regs().set(EAX, S + 0x60).set(ECX, S + 0x18));
        m32(S + 0x88) = 0x40000000;                         /* 2 */
        goto targeted;
    }
    case 0x52: {
        gcall(CMessage_MakeTargeted, 4, {m32(msg + 0xC)}, regs().set(EAX, S + 0x60).set(ECX, S + 0x18));
        m32(S + 0x88) = 0x3F800000;
        m32(S + 0x64) = m_Handle;
        m32(S + 0x7C) = gcall(StringCRC, 0, {}, regs().set(EAX, S + 0x60).set(EDX, AVPE_STR(0x0024B660, "Attach_GetIn")));
        uint32_t h = m32(msg + 0xC);
        uint32_t t = m32(g_HandleTable + 4 * (h >> 16));
        m32(S + 0x14) = h;
        r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, ((h >> 16) & ~0xFFu) | F).set(EBX, self).set(EDI, S + 0x60));
        if (!(uint8_t)r)
            return notF;
        m32(S + 0x34) = m32(0x00304EE0);
        m32(S + 0x38) = m32(0x00304EE4);
        m32(S + 0x30) = m32(0x00304EDC);
        gcall(CMessage_MakeMoveTo, 0, {}, regs().set(EAX, S + 0x90).set(EDX, S + 0x30));
        m32(S + 0x9C) = m32(msg + 0xC);
        if (uint32_t ai = pAI)
            gcall(UnitMsgQueue_Add, 4, {S + 0x90}, regs().set(EAX, ai + 0x58));
        gcall(GAvPObject_QueueOnAI, 0, {}, regs().set(EAX, self).set(ECX, msg));
        gcall(CMessage_MakeTargeted, 4, {0}, regs().set(EAX, S + 0x30).set(ECX, S + 0x18));
        uint32_t pv = vcallv(t, GUnitVS::GetPos, 0);
        m32(S + 0x40) = m32(pv);
        m32(S + 0x44) = m32(pv + 4);
        m32(S + 0x48) = m32(pv + 8);
        gcall(RandScaled, 4, {0x41200000}, regs().set(ECX, m32(pv)));           /* 10 */
        double rx = fpop();
        mf(S + 0x40) = (float)(rx + ((double)mf(S + 0x40) - mf(0x00251F2C)));     /* - 3 */
        gcall(RandScaled, 4, {0x41200000}, regs().set(ECX, reg(ECX)));
        double ry = fpop();
        mf(S + 0x44) = (float)(ry + ((double)mf(S + 0x44) - mf(0x00251F2C)));
        gcall(GfsWorld_ClipToWorld, 4, {0x40000000}, regs().set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, S + 0x40));
        if (uint32_t ai = pAI)
            gcall(UnitMsgQueue_Add, 4, {S + 0x30}, regs().set(EAX, ai + 0x58));
        return notF;
    }
    case 0x6C: {
        if (F)
            return 0;
        m32(S + 0x30) = 0x11;
        m8(S + 0x38) = 0xA;
        m32(S + 0x34) = 0;
        uint32_t p = vcall(self, GUnitVS::GetPos, 0, {}, regs().set(EAX, 0).set(EDX, m32(self)));
        m32(S + 0x3C) = m32(p);
        m32(S + 0x40) = m32(p + 4);
        m32(S + 0x44) = m32(p + 8);
        m32(S + 0x34) = m_Handle;
        r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, m32(p + 8) & ~0xFFu).set(EBX, self).set(EDI, S + 0x30));
        m32(S + 0x18) = 0x12;
        m8(S + 0x20) = 0xA;
        m32(S + 0x1C) = m_Handle;
        uint32_t q = vcallv(self, GUnitVS::GetRot, 0);
        m32(S + 0x24) = m32(q);
        m32(S + 0x28) = m32(q + 4);
        m32(S + 0x2C) = m32(q + 8);
        r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, m32(q + 8) & ~0xFFu).set(EBX, self).set(EDI, S + 0x18));
        return gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, r & ~0xFFu).set(EBX, self).set(EDI, msg));
    }
    case 0x7B:
        r = gcall(CMessage_MakeTargeted, 4, {m32(msg + 0xC)}, regs().set(EAX, S + 0x60).set(ECX, S + 0x18));
        m32(S + 0x88) = 0x40800000;                         /* 4 */
    targeted:
        m32(S + 0x64) = m_Handle;
        r = gcall(GUnit_DeliverCommandVA, 4, {1}, regs().set(EAX, (r & ~0xFFu) | F).set(EBX, self).set(EDI, S + 0x60));
        if ((uint8_t)r)
            gcall(GAvPObject_QueueOnAI, 0, {}, regs().set(EAX, self).set(ECX, msg));
        return notF;
    default:
        r = gcall(GUnit_DeliverCommandVA, 4, {0}, regs().set(EAX, (type & ~0xFFu) | F).set(EBX, self).set(EDI, msg));
        return (uint8_t)r ? notF : (r & ~0xFFu);
    }
}

enum : uint32_t {
    GAvPObject_Construct    = 0x0002FD90,  /* esi: this */
    CTbdHandle_Construct    = 0x00026E10,  /* ecx: handle, edi: owner (name ours) */
    MiniMapMarker_Construct = 0x00115750,  /* eax: marker */
    GPlayerManager_AddUnitCostsVA = 0x0005ED30, /* eax: unit, edx: manager */
    CRender_SetResourceVA   = 0x000DAAF0,  /* esi: render; (CRendResource *, unsigned) */
    GfsGrid_CellAt          = 0x000DB7F0,  /* esi: grid; (float x, float y): the cell (name ours) */
    GUnit_ChangePlayerVA    = 0x00033160,  /* ecx: this; (unsigned short) */
    GUnit_InitSlashFX       = 0x00045770,  /* (GUnit *) */
    GAvPObject_SleepVA      = 0x00030E90,  /* ecx: this; (float) */
    g_LoadingClassTable     = 0x0026B410,  /* nonzero while the class table is built (name ours) */
    g_ForcePlayer           = 0x002F6A70,  /* a player every new unit joins, if set (name ours) */
    VS_CMover_SetOwner      = 20,          /* (HGOBJECT) */
    VS_Sleep_               = 5,           /* (float) */
    VS_CMover_Detach        = 28,
    VS_CMover_Attach        = 6,
    VS_UsesJumpMover        = 74,
    VS_CMover_SetMode       = 29,          /* (int) */
    VS_CMover_Reset         = 18,
    VS_Render_AttachResource = 20,         /* (CRender *, render, CRC, int) */
    VS_Destroy_             = 1,
};

/* 0x00032280  GUnit::GUnit (edi: this; GUnit::Create's constructor): the
 * GAvPObject part, the vtable, the head render, the three CTbdHandles and
 * the minimap marker. Then (not while the class table loads) the unit is
 * selectable (+0x108 |= 1), active, joins its player manager (selection
 * limit from it, costs added), its movers (walk +0x4BC, jump +0x4C0,
 * knock +0x610) get its position and owner and sleep, the walk mover is
 * made current (the jump one primed when the unit leaps), turn and speed
 * default from it, the head resource is attached at "head", the alien key
 * comes from the AdultAlien handle, colours and tints go to 1, three random
 * tint shades are blended toward their mean (+0xC4C) and clamped, the grid
 * cell under the unit is noted, a forced player is joined, the slash FX
 * prepared, the AI (or the unit, when it starts asleep) sleeps a moment,
 * and the start time noted. Returns this. */
uint32_t GUnitM::Construct()
{
    GuestFrame f(0x18);                                     /* locals, ebx, esi */
    const uint32_t self = guest(this);
    const uint32_t S = f.va(0);
    gcall(GAvPObject_Construct, 0, {}, regs().set(ESI, self));
    m32(self) = VT_GUnit;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, self + 0x31C));
    gcall(CTbdHandle_Construct, 0, {}, regs().set(ECX, self + 0x8B4).set(EDI, self));
    gcall(CTbdHandle_Construct, 0, {}, regs().set(ECX, self + 0x8B8).set(EDI, self));
    gcall(CTbdHandle_Construct, 0, {}, regs().set(ECX, self + 0x8BC).set(EDI, self));
    gcall(MiniMapMarker_Construct, 0, {}, regs().set(EAX, self + 0xC50));
    if (m32(g_LoadingClassTable))
        return self;
    uint32_t h = m32(self + 0x18);
    m8(self + 6) = 1;
    m32(self + 0x108) |= 1;
    uint32_t mgr = (uint16_t)h < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * (uint16_t)h) : 0;
    m32(self + 0xABC) = mgr;
    if (mgr) {
        if (!m32(self + 0xACC))
            m32(self + 0xACC) = m32(mgr + 0x110);
        gcall(GPlayerManager_AddUnitCostsVA, 0, {}, regs().set(EAX, self).set(EDX, mgr));
    }
    {
    GuestFrame g(4);                                        /* ebp */
    const uint32_t k = S - 4;                               /* esp now */
    m8(self + 0x498) = 1;
    m8(self + 0x4EC) = 1;
    m8(self + 0x4D8) = m8(self + 0x6C);
    for (uint32_t off : {0x4BCu, 0x4C0u, 0x610u}) {
        uint32_t m = m32(self + off);
        if (!m)
            continue;
        m32(m + 0x40) = self + 0x224;
        m32(m + 0x90) = self + 0x230;
        vcall(m, VS_CMover_SetOwner, 4, {m32(self + 0x18)}, regs().set(EAX, m32(self + 0x18)).set(EDX, m32(m)));
        vcallv(m, VS_Sleep_, 4, {m32(0x00206F98)});
    }
    uint32_t walk = m32(self + 0x4BC);
    uint32_t cur = m32(self + 0x3C);
    m32(self + 0x6C) = m8(self + 0x4D8);
    if (cur != walk) {
        if (cur) {
            vcallv(cur, VS_CMover_Detach, 0);
            uint32_t c = m32(self + 0x3C);
            vcall(c, VS_Sleep_, 4, {m32(0x00206F98)}, regs().set(EAX, m32(0x00206F98)).set(EDX, m32(c)));
        }
        m32(self + 0x3C) = walk;
    }
    if (uint32_t c = m32(self + 0x3C))
        vcall(c, VS_CMover_Attach, 0, {}, regs().set(EDX, m32(c)));
    m32(self + 0x6C) = m8(self + 0x4D8);
    m32(self + 0x4C4) = 0xFFFFFFFEu;
    uint32_t r = vcall(self, VS_UsesJumpMover, 0, {}, regs().set(EAX, m8(self + 0x4D8)).set(EDX, m32(self)));
    if ((uint8_t)r && m32(self + 0x4BC)) {
        uint32_t m = m32(self + 0x4BC);
        m32(m + 0xB0) = 0xFFFFFFFEu;
        r = vcallv(m32(self + 0x4BC), VS_CMover_SetMode, 4, {0});
        uint32_t m2 = m32(self + 0x4BC);
        vcall(m2, VS_CMover_Reset, 0, {}, regs().set(EAX, r).set(EDX, m32(m2)));
    }
    if (uint32_t m = m32(self + 0x4BC)) {
        if (mf(self + 0x4D0) == 0.0f)
            m32(self + 0x4D0) = m32(m + 0xA4);
        if (mf(self + 0x4D4) == 0.0f)
            m32(self + 0x4D4) = m32(m + 0x9C);
    }
    if (uint32_t res = m32(self + 0x308)) {
        const uint32_t rend = self + 0x31C;
        gcall(CRender_SetResourceVA, 8, {res, 0}, regs().set(ESI, rend));
        m32(rend + 8) = 0;
        m32(rend + 0xC) = 0;
        m32(rend + 0x18) = 0;
        m32(rend + 0x10) = 0;
        m32(self + 0x318) = m32(self + 0x308);
        uint32_t crc = NameCRC(AVPE_STR(0x0024FC2C, "head"));
        uint32_t d = m32(self + 0x8C);
        gcall(m32(m32(d) + 4 * VS_Render_AttachResource), 16, {self + 0x70, rend, crc, 0},
              regs().set(EAX, crc).set(ECX, d).set(EDX, self + 0x70).set(EBP, m32(d)));
    }
    if (!m32(0x002F6840)) {
        uint32_t a = m32(self + 0x8B8);
        if (m32(a))
            m32(self + 0x284) = m32(a + 4);
    }
    m32(self + 0x1BC) = 4;
    for (uint32_t off : {0x234u, 0x23Cu, 0x440u, 0x444u, 0x448u, 0x44Cu, 0x3D0u, 0x3D4u, 0x3D8u, 0x3DCu})
        m32(self + off) = 0x3F800000;
    gcall(CRandom_Rand, 4, {m32(self + 0xC40)});
    mf(self + 0xC30) = (float)(mf(0x00251F00) - fpop());
    gcall(CRandom_Rand, 4, {m32(self + 0xC44)});
    mf(self + 0xC34) = (float)(mf(0x00251F00) - fpop());
    gcall(CRandom_Rand, 4, {m32(self + 0xC48)});
    double t3 = mf(0x00251F00) - fpop();
    double avg = ((t3 + mf(self + 0xC34)) + mf(self + 0xC30)) * mf(0x0025206C);   /* a third */
    mf(self + 0xC3C) = (float)avg;
    const double mix = mf(self + 0xC4C);
    double kd = mf(0x00251F00) - mix;
    mf(k + 0xC) = (float)kd;
    mf(self + 0xC30) = (float)(kd * mf(self + 0xC30) + avg * mix);
    double kf = mf(k + 0xC);
    mf(self + 0xC34) = (float)(kf * mf(self + 0xC34) + mix * mf(self + 0xC3C));
    double c38 = kf * t3 + mix * mf(self + 0xC3C);
    m32(self + 0xC3C) = 0x3F800000;
    mf(self + 0xC38) = (float)c38;
    for (uint32_t off : {0xC30u, 0xC34u, 0xC38u}) {
        if (mf(self + off) < 0.0f)
            m32(self + off) = 0;
        if (mf(self + off) > 1.0f)
            m32(self + off) = 0x3F800000;
    }
    uint32_t grid = m32(self + 0x58);
    m32(self + 0xBD4) = 0x3F800000;
    const uint32_t posp = self + 0x40;
    uint32_t px = m32(posp), py = m32(posp + 4);
    m32(self + 0xBE0) = 0;
    m32(self + 0xC14) = 0;
    m32(k + 0x18) = m32(posp + 8);
    uint32_t cell = 0;
    if (grid) {
        uint32_t gs = m32(grid);
        uint32_t c = gcall(GfsGrid_CellAt, 8, {px, py}, regs().set(ESI, gs).set(ECX, px).set(EDX, py));
        uint32_t i = m32(c + 8) ? m32(c + 8) : m32(c + 4);
        cell = m32(gs + 0x44) + (i & 0xFFF) * 12;
    }
    m32(self + 0xC10) = cell;
    m32(self + 0xC00) = cell;
    m32(self + 0xC04) = cell;
    m32(self + 0xC08) = cell;
    m32(self + 0xC0C) = cell;
    if (uint32_t p = m32(g_ForcePlayer))
        gcall(GUnit_ChangePlayerVA, 4, {p}, regs().set(ECX, self));
    m32(self + 0xD00) = 1;
    m32(self + 0xC5C) = posp;
    m32(self + 0xC60) = 0;
    gcall(GUnit_InitSlashFX, 4, {self});
    }
    if (m8(0x002F6AE0) && pAI)
        vcall(pAI, VS_Sleep_, 4, {m32(0x00206F98)}, regs().set(EAX, m32(0x00206F98)).set(EDX, m32(pAI)));
    if (m32(self + 0xD5C)) {
        gcall(GAvPObject_SleepVA, 4, {0x501502F9}, regs().set(ECX, self));   /* 1e10 */
        uint32_t o = pAI ? pAI : self;
        vcall(o, VS_Sleep_, 4, {m32(0x00206F98)}, regs().set(EAX, m32(0x00206F98)).set(EDX, m32(o)));
        if (m8(self + 0x66)) {
            uint8_t b = m8(self + 0x64);
            m8(self + 0x66) = 0;
            if (b) {
                if (uint32_t e = m32(self + 0xEC))
                    vcall(e, VS_Destroy_, 0, {}, regs().set(EDX, m32(e)));
                m8(self + 0x64) = 0;
            }
        }
    }
    m32(self + 0x520) = 0xFFFFFFFEu;
    m32(self + 0xD60) = m32(0x002F689C);
    (void)S;
    return self;
}

enum : uint32_t {
    GUnit_DisengageHealingVA = 0x0003D650, /* edi: this */
    GUnit_ClearGuardVA      = 0x0003B720,  /* esi: this */
    GUnit_ClearMoveToVA     = 0x0003B6D0,  /* eax: this */
    GUnit_ClearPickUpHandleVA = 0x0003BFC0, /* esi: this */
    GUnit_RemoveHeadVA      = 0x00044710,  /* eax: this */
    GUnit_StartLeapVA       = 0x000448F0,  /* eax: this; (CVector *, HGOBJECT) */
    GUnit_StartHuggerSwatVA = 0x00044BA0,  /* eax: this */
    GUnit_PlayAnim28VA      = 0x0003E2C0,  /* eax: this */
    GUnit_SendCommandVA     = 0x00032AA0,  /* eax: this; (CMessage *) */
    GUnit_GetWalkAnimVA     = 0x0003D780,  /* esi: this */
    GUnit_MoveToVA          = 0x0003B4F0,  /* esi: this, eax: CVector *; (HGOBJECT, int, float, bool, int) */
    GUnit_PlaySoundAtVA     = 0x00039290,  /* ecx: this, eax: status; (id, const CVector *) */
    GUnit_PlaySoundVA       = 0x00039250,  /* ecx: this, eax: status; (id) */
    GUnit_DoHitEffectsVA    = 0x0003F6B0,  /* eax: this; (GUnit *attacker, CHarmMessage *) */
    GUnit_ApplyAimingVA     = 0x0003EEA0,  /* esi: this; (int, int, int, int, float, float) */
    GAvPObject_OnReceiveMessageVA = 0x00031400, /* ecx: this; (CMessage *) */
    GSoundSystem_PlayAt     = 0x000E1620,  /* ecx: id, esi: status; (GSoundSystem *, const CVector *) */
    CVector_IsSet           = 0x000496F0,  /* eax: vector: al (name ours) */
    CVector_Equals          = 0x000140B0,  /* ecx, edx: vectors: al (name ours) */
    GPosRot_IsInRangeVA     = 0x000D8350,  /* edx: this, ecx: CVector &, eax: CVector *; (float range squared) */
    LocalizedString         = 0x001368C0,  /* esi: name, ebx: out; (int) (name ours) */
    RTTI_Recv5C             = 0x00282370,  /* the class message 0x5C is for */
    g_EmbryoManager         = 0x002F6AEC,  /* slot 44: (HGOBJECT) (name ours) */
    VS_Recv_GetOwner        = 8,
    VS_Recv_Notify          = 23,          /* (int, HGOBJECT) */
    VS_HarmedBy             = 136,
    VS_GetHitList           = 137,         /* (int, list *) */
    VS_EndHitList           = 138,
    VS_CMover_FullStopV     = 28,
    VS_CMover_Resume        = 27,
    VS_Enter_               = 76,          /* (HGOBJECT) */
    VS_Exit_                = 79,          /* (HGOBJECT) */
    VS_CMover_Face          = 25,          /* (float, float, float) */
    VS_StopActions          = 83,
    VS_IsEmbryoHost         = 29,
    VS_CMover_OnTeleport    = 36,
};

/* 0x00039A40  GUnit::OnReceiveMessage(CMessage *) (ecx: this) A command
 * type with 0x40000 set is noted as the last (+0x46C). By type: 0x18 a
 * sound at the unit when player 1 sees it; 0x43 a hit (the attacker and
 * every unit on the weapon's hit list get its effects, the attacker's
 * owner told before and after); 0x4E heal a target; 0x7E nothing; 0x44
 * stop or resume; 0x4B lose the head; 0x73 leap; 0x74 swat; 0x75 anim 28;
 * 0x20048 / 0x49 enter / leave (the vehicle's answer); 0x4A tell the
 * occupant to leave; 0x7A gather at a spot (too close: a message for
 * player 1); 0x20033 guard (a GGuardMarker made once); 0x7D stop all;
 * 0x60032, 0x31, 0x38, 0x3C, 0x60039 / 0x6007C moves; 0x36 face; 0x60030
 * / 0x2F attack; 0x6A target; 0x46 chest burst; 0x5C; 0x1001C a sound;
 * 0x56 activate an alarm; 0x19 (the mover told) and the rest go to
 * GAvPObject. Returns eax as the original leaves it (al: taken). */
uint32_t GUnitM::OnReceiveMessage(uint32_t msg)
{
    GuestFrame f(0x30);                                     /* locals, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    const uint32_t S = f.va(0), A = S + 0x34;               /* A: the message argument's slot */
    auto ok = [](uint32_t r) { return (r & ~0xFFu) | 1; };
    auto useWalk = [&]() {
        uint32_t w = m32(self + 0x4BC);
        if (m32(self + 0x3C) != w)
            gcall(GUnit_SetMoverVA, 0, {}, regs().set(EDI, w).set(ESI, self));
    };
    auto moverMode = [&](uint32_t mode) {
        return gcall(GUnit_SetUnitMoverModeVA, 0, {}, regs().set(EDI, mode).set(ESI, self));
    };
    auto anim = [&](uint32_t u, uint32_t id) {
        return gcall(GAnimatable_ApplyAnimId, 20, {id, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, u));
    };
    auto clearGuard = [&]() { return gcall(GUnit_ClearGuardVA, 0, {}, regs().set(ESI, self)); };
    auto clearMoveTo = [&]() { return gcall(GUnit_ClearMoveToVA, 0, {}, regs().set(EAX, self)); };
    auto clearWaypoints = [&]() { return gcall(GUnit_ClearWaypointsVA, 0, {}, regs().set(ESI, self)); };
    auto moveTo = [&](uint32_t pos, std::initializer_list<uint32_t> a) {
        return gcall(GUnit_MoveToVA, 20, a, regs().set(EAX, pos).set(ESI, self));
    };
    auto stopMover = [&](uint32_t c) { return vcall(c, VS_CMover_FullStopV, 0, {}, regs().set(EDX, m32(c))); };
    const uint32_t type = m32(msg);
    if (type & 0x40000)
        m_46C = (int32_t)type;
    uint32_t r;
    switch (type) {
    case 0x18: {
        uint32_t id = m32(msg + 0xC);
        r = vcallv(self, GUnitVS::CanBeSeenBy, 4, {1});
        if (!(uint8_t)r)
            return ok(r);
        r = gcall(GSoundSystem_PlayAt, 8, {SoundSystem(), self + 0x40}, regs().set(ECX, id).set(ESI, A));
        return ok(r);
    }
    case 0x43: {
        uint32_t h = m32(msg + 0xC);
        uint32_t obj = GObject_FromHandle(h);
        m32(A) = h;
        const uint32_t atk = DynCastUnit(obj);
        m32(A) = m32(msg + 4);
        r = vcall(atk, VS_Recv_GetOwner, 0, {}, regs().set(EDX, m32(atk)));
        if (r != atk && m32(r + 0x40)) {
            uint32_t o = m32(r + 0x40);
            vcall(o, VS_Recv_Notify, 8, {5, m32(A)}, regs().set(EDX, m32(o)));
        }
        r = vcall(self, VS_HarmedBy, 0, {}, regs().set(EDX, m32(self)));
        if ((uint8_t)r) {
            uint32_t h2 = m32(msg + 0x14);
            m32(A) = h2;
            uint32_t o2 = GObject_FromHandle(h2);
            uint32_t W = o2 ? m32(o2 + 0x310) : 0;
            m32(S + 0x20) = 0;
            m32(S + 0x28) = 0;
            m32(S + 0x24) = 0;
            m32(S + 0x2C) = 0;
            vcall(self, VS_GetHitList, 8, {m32(W + 0x294), S + 0x20}, regs().set(EAX, m32(W + 0x294)).set(EDX, m32(self)));
            int32_t n = (int32_t)m32(S + 0x24);
            m32(S + 0x10) = (uint32_t)n;
            for (int32_t i = 0; i < n; i++) {
                int32_t last = (int32_t)m32(S + 0x24) - 1;
                uint32_t e = (i <= last && i >= 0) ? m32(S + 0x20) + 4 * i : S + 0x2C;
                uint32_t hu = m32(e);
                uint32_t u = GObject_FromHandle(hu);
                m32(A) = hu;
                gcall(GUnit_DoHitEffectsVA, 8, {atk, msg}, regs().set(EAX, u));
                n = (int32_t)m32(S + 0x10);
            }
            vcall(self, VS_EndHitList, 0, {}, regs().set(EAX, (uint32_t)n).set(EDX, m32(self)));
            if (uint32_t arr = m32(S + 0x20)) {
                uint32_t blk = m32(arr - 4);
                uint32_t c = m32(blk + 8);
                m32(blk + 8) = 0;
                if (m32(c) > blk)
                    m32(c) = blk;
            }
        }
        gcall(GUnit_DoHitEffectsVA, 8, {atk, msg}, regs().set(EAX, self));
        const uint32_t to = m32(msg + 4);
        r = vcallv(atk, VS_Recv_GetOwner, 0);
        if (r == atk)
            return ok(r);
        uint32_t o = m32(r + 0x40);
        if (!o)
            return ok(o);
        r = vcall(o, VS_Recv_Notify, 8, {6, to}, regs().set(EDX, m32(o)));
        return ok(r);
    }
    case 0x4E: {
        uint32_t h = m32(msg + 0xC);
        if (!h)
            return ok(type);
        gcall(GUnit_DisengageHealingVA, 0, {}, regs().set(EDI, self).set(EBP, h));
        m32(self + 0x5E0) = h;
        clearGuard();
        clearMoveTo();
        return ok(clearWaypoints());
    }
    case 0x7E:
        return ok(type);
    case 0x44: {
        r = clearMoveTo();
        uint32_t c = m_Mover;
        if (!c)
            return ok(r);
        if (m8(msg + 0xD) == 1)
            r = vcallv(c, VS_CMover_FullStopV, 0);
        else
            r = vcall(c, VS_CMover_Resume, 0, {}, regs().set(EDX, m32(c)));
        return ok(r);
    }
    case 0x4B:
        if (!m_pCurHeadResource)
            return 0;
        return ok(gcall(GUnit_RemoveHeadVA, 0, {}, regs().set(EAX, self)));
    case 0x73:
        return ok(gcall(GUnit_StartLeapVA, 8, {msg + 0x10, m32(msg + 0xC)}, regs().set(EAX, self)));
    case 0x74:
        return ok(gcall(GUnit_StartHuggerSwatVA, 0, {}, regs().set(EAX, self)));
    case 0x75:
        return ok(gcall(GUnit_PlayAnim28VA, 0, {}, regs().set(EAX, self)));
    case 0x20048: {
        uint32_t h = m32(msg + 0xC);
        m32(A) = h;
        uint32_t o = GObject_FromHandle(h);
        if (!o)
            return type & ~0xFFu;
        return vcallv(o, VS_Enter_, 4, {m_Handle});
    }
    case 0x49: {
        uint32_t h = hEnter.h;
        m32(A) = h;
        uint32_t o = GObject_FromHandle(h);
        if (!o)
            return type & ~0xFFu;
        return vcallv(o, VS_Exit_, 4, {m_Handle});
    }
    case 0x4A: {
        uint32_t ai = pAI;
        if (!ai)
            return ok(ai);
        uint32_t occ = hOccupant.h;
        if (!occ)
            return ok(ai);
        uint32_t o = GObject_FromHandle(occ);
        m32(S + 0x20) = 0x49;
        m8(S + 0x28) = 8;
        m32(S + 0x24) = 0;
        m32(A) = occ;
        return ok(gcall(GUnit_SendCommandVA, 4, {S + 0x20}, regs().set(EAX, o).set(ECX, S + 0x20)));
    }
    case 0x7A: {
        const uint32_t spot = msg + 0x1C;
        r = gcall(CVector_IsSet, 0, {}, regs().set(EAX, spot));
        if (!(uint8_t)r) {
            r = gcall(CVector_Equals, 0, {}, regs().set(ECX, 0x00206A88).set(EDX, spot));
            const double rr = (double)mf(msg + 0x18) * mf(msg + 0x18);
            if ((uint8_t)r) {
                uint32_t p = vcallv(self, GUnitVS::GetPos, 0);
                m32(spot) = m32(p);
                m32(spot + 4) = m32(p + 4);
                m32(spot + 8) = m32(p + 8);
                r = gcall(GPosRot_IsInRangeVA, 4, {fbits((float)rr)}, regs().set(EAX, spot).set(ECX, msg + 0xC).set(EDX, self));
                if ((uint8_t)r) {
                    m32(spot) = m32(0x00206A88);
                    m32(spot + 4) = m32(0x00206A8C);
                    m32(spot + 8) = m32(0x00206A90);
                }
            } else {
                r = gcall(GPosRot_IsInRangeVA, 4, {fbits((float)rr)}, regs().set(EAX, spot).set(ECX, msg + 0xC).set(EDX, self));
                if ((uint8_t)r) {
                    if (m16(self + 0x18) != 1)
                        return r & ~0xFFu;
                    gcall(LocalizedString, 4, {0}, regs().set(EBX, A).set(ESI, AVPE_STR(0x00249FD0, "GatherTooClose_String")));
                    r = gcall(GScrollingTextManager_Print, 8, {m32(g_TextManager), m32(m32(A))});
                    return r & ~0xFFu;
                }
            }
        }
        for (int i = 0; i < 3; i++)
            m32(self + 0x47C + 4 * i) = m32(msg + 0xC + 4 * i);
        m32(self + 0x488) = m32(msg + 0x18);
        for (int i = 0; i < 3; i++)
            m32(self + 0x48C + 4 * i) = m32(spot + 4 * i);
        clearWaypoints();
        clearMoveTo();
        r = clearGuard();
        m32(self + 0xDC) = 0;
        uint32_t c = m_Mover;
        if (!c)
            return ok(r);
        return ok(stopMover(c));
    }
    case 0x20033: {
        uint32_t hp = m_Handle;
        m32(A) = hp;
        if (m16(msg + 0xE) == (uint16_t)(hp >> 16))
            return hp & ~0xFFu;
        useWalk();
        moverMode(0xFFFFFFFEu);
        anim(self, 0xC);
        m32(self + 0xDC) = 0;
        clearWaypoints();
        clearMoveTo();
        gcall(GUnit_ClearPickUpHandleVA, 0, {}, regs().set(ESI, self));
        r = m32(self + 0x454);
        if (!r) {
            uint32_t crc = 0xFFFFFFFFu, t = 0;              /* the class name's CRC, inline */
            for (uint32_t p = AVPE_STR(0x00249FC0, "GGuardMarker"); m8(p); p++) {
                t = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF));
                crc = (crc >> 8) ^ t;
            }
            r = gcall(GUnit_CreateChildVA, 0, {}, regs().set(EAX, t & ~0xFFu).set(EBX, self)
                                                   .set(ECX, (uint16_t)m_Handle).set(EDI, crc).set(EDX, m_Handle));
            m32(self + 0x454) = r;
        }
        hGuard.h = m32(msg + 0xC);
        return ok(r);
    }
    case 0x7D: {
        useWalk();
        if (uint32_t c = m_Mover)
            stopMover(c);
        vcallv(self, VS_StopActions, 0);
        clearGuard();
        clearWaypoints();
        clearMoveTo();
        r = gcall(GUnit_ClearPickUpHandleVA, 0, {}, regs().set(ESI, self));
        m_46C = 0;
        return ok(r);
    }
    case 0x60032: {
        useWalk();
        moverMode(0);
        uint32_t a = gcall(GUnit_GetWalkAnimVA, 0, {}, regs().set(ESI, self));
        anim(self, a);
        m32(self + 0xDC) = 0;
        clearGuard();
        clearWaypoints();
        return ok(moveTo(msg + 0x10, {m32(msg + 0xC), m32(msg + 0x1C), m32(msg + 0x28), 0, 0}));
    }
    case 0x60030: {
        if (m8(msg + 0x1C) && m32(msg + 0xC) == m_Handle)
            return ok(m_Handle);
        for (int i = 0; i < 3; i++)
            m32(self + 0xE0 + 4 * i) = m32(msg + 0x10 + 4 * i);
        m32(self + 0xDC) = m32(msg + 0xC);
        m_272 = m8(msg + 0x1C);
        m8(self + 0x504) = 1;
        clearGuard();
        clearMoveTo();
        clearWaypoints();
        uint32_t w = pWeapon;
        if (w)
            m32(w + 0xDC) = m32(self + 0xDC);
        return ok(w);
    }
    case 0x31:
        useWalk();
        moverMode(0);
        return ok(moveTo(msg + 0x10, {m32(msg + 0xC), m32(msg + 0x1C), m32(msg + 0x28), m8(msg + 0x2C), 0}));
    case 0x38: {
        useWalk();
        moverMode(0xFFFFFFFEu);
        uint32_t a = 0xC;
        if (m32(self + 0x1C0) == 0x16)
            a = 0x16;
        else if (!(uint8_t)vcallv(self, VS_UsesJumpMover, 0))
            a = gcall(GUnit_GetWalkAnimVA, 0, {}, regs().set(ESI, self));
        anim(self, a);
        return ok(moveTo(msg + 0x10, {m32(msg + 0xC), m32(msg + 0x1C), m32(msg + 0x28), m8(msg + 0x2C), 0}));
    }
    case 0x3C:
        useWalk();
        moverMode(0xFFFFFFFEu);
        anim(self, 0xC);
        m32(self + 0xDC) = 0;
        clearGuard();
        return ok(moveTo(msg + 0xC, {0, 0, 0x3E99999A, 0, 0}));    /* 0.3 */
    case 0x36: {
        useWalk();
        moverMode(0);
        clearMoveTo();
        r = stopMover(m_Mover);
        uint32_t m = m_Mover;
        if (!m)
            return ok(r);
        r = gcall(CVector_Equals, 0, {}, regs().set(ECX, 0x00304EDC).set(EDX, msg + 0x10));
        if ((uint8_t)r) {
            uint32_t h = m32(msg + 0xC);
            m32(A) = h;
            uint32_t pr = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GPosRot, 0});
            if (!pr)
                return ok(pr);
            uint32_t p = vcall(pr, GUnitVS::GetPos, 0, {}, regs().set(EDX, m32(pr)));
            double dx = (double)mf(p) - mf(self + 0x40);
            double dy = (double)mf(self + 0x44) - mf(p + 4);
            mf(A) = (float)x87_fpatan(dx, dy);
            uint32_t mv = m_Mover;
            gcall(NormalizeAngle, 4, {m32(A)});
            float ang = (float)fpop();
            return ok(vcall(mv, VS_CMover_Face, 12, {0, 0, fbits(ang)}));
        }
        return ok(vcall(m, VS_CMover_Face, 12, {m32(msg + 0x10), m32(msg + 0x14), m32(msg + 0x18)},
                        regs().set(EAX, m32(msg + 0x10)).set(EDX, m32(m))));
    }
    case 0x2F: {
        for (int i = 0; i < 3; i++)
            m32(self + 0xE0 + 4 * i) = m32(msg + 0x10 + 4 * i);
        m32(self + 0xDC) = m32(msg + 0xC);
        m8(self + 0x504) = 0;
        clearGuard();
        clearMoveTo();
        uint32_t w = pWeapon;
        if (w)
            m32(w + 0xDC) = m32(self + 0xDC);
        return ok(w);
    }
    case 0x6A:
        m_hAttackTarget.h = m32(msg + 0xC);
        return ok(type);
    case 0x46: {
        anim(self, 5);
        vcallv(m_Mover, VS_CMover_FullStopV, 0);
        clearMoveTo();
        r = vcall(self, VS_IsEmbryoHost, 0, {}, regs().set(EDX, m32(self)));
        if ((uint8_t)r) {
            uint32_t mgr = m32(g_EmbryoManager);
            r = vcall(mgr, 44, 4, {m_Handle}, regs().set(EAX, m_Handle).set(EDX, m32(mgr)));
        }
        EmbryoTimer = 0.0f;
        m_8A2 = 1;
        return ok(r);
    }
    case 0x5C: {
        uint32_t h = m32(msg + 0xC);
        m32(A) = h;
        uint32_t u = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_Recv5C, 0});
        if (!u)
            return ok(u);
        if (uint32_t v = m32(u + 0xD90))
            return ok(v);
        stopMover(m_Mover);
        r = clearMoveTo();
        if (m8(u + 0xD80))
            return ok(r);
        return ok(anim(u, 0x1D));
    }
    case 0x1001C: {
        if (!(mf(msg + 0x10) == 0.0f))
            return ok(gcall(GUnit_PlaySoundAtVA, 8, {m32(msg + 0xC), msg + 0x10}, regs().set(EAX, A).set(ECX, self)));
        if (!(mf(msg + 0x18) == 0.0f))
            return ok(gcall(GUnit_PlaySoundVA, 4, {m32(msg + 0xC)}, regs().set(EAX, A).set(ECX, self)));
        return ok(gcall(GUnit_PlaySoundAtVA, 8, {m32(msg + 0xC), 0}, regs().set(EAX, A).set(ECX, self)));
    }
    case 0x56: {
        uint32_t h = m32(msg + 0xC);
        uint32_t o = GObject_FromHandle(h);
        m_468 = o;
        m32(A) = h;
        uint32_t p = vcall(o, GUnitVS::GetPos, 0, {}, regs().set(EAX, h).set(EDX, m32(o)));
        m32(S + 0x14) = m32(p);
        m32(S + 0x18) = m32(p + 4);
        m32(S + 0x1C) = m32(p + 8);
        double dx = (double)mf(S + 0x14) - mf(self + 0x40);
        double dy = (double)mf(self + 0x44) - mf(S + 0x18);
        mf(A) = (float)x87_fpatan(dx, dy);
        gcall(NormalizeAngle, 4, {m32(A)});
        mf(A) = (float)fpop();
        uint32_t q = vcall(self, GUnitVS::GetRot, 0, {}, regs().set(EDX, m32(self)));
        m32(S + 0x20) = m32(q);
        m32(S + 0x24) = m32(q + 4);
        m32(S + 0x28) = m32(q + 8);
        m32(S + 0x28) = m32(A);
        vcall(self, VS_SetRot, 4, {S + 0x20}, regs().set(EAX, S + 0x20).set(EDX, m32(self)));
        stopMover(m_Mover);
        if (uint32_t mk = m_pAlarmMarker) {
            vcallv(mk, VS_Destroy, 0);
            m_pAlarmMarker = 0;
            bAlarmed = 0;
        }
        return ok(anim(self, 0x36));
    }
    case 0x60039:
    case 0x6007C: {
        useWalk();
        moverMode(0xFFFFFFFEu);
        uint32_t a = 0xC;
        if (!(uint8_t)vcallv(self, VS_UsesJumpMover, 0))
            a = gcall(GUnit_GetWalkAnimVA, 0, {}, regs().set(ESI, self));
        bool facing = false;
        if (m32(self + 0x1C0) == 0xD && a == 0xC) {
            double dx = (double)mf(msg + 0x10) - mf(self + 0x40);
            double dy = (double)mf(self + 0x44) - mf(msg + 0x14);
            mf(A) = (float)x87_fpatan(dx, dy);
            uint32_t ang = m32(A);
            uint32_t q;
            {
                GuestFrame g(4);                            /* the angle, pushed before GetRot */
                m32(g_esp) = ang;
                q = vcall(self, GUnitVS::GetRot, 0, {}, regs().set(EDX, m32(self)));
            }
            gcall(AngleDiff, 8, {m32(q + 8), ang}, regs().set(EAX, m32(q + 8)));
            facing = std::fabs(fpop()) < (double)mf(0x00251F34);  /* 2 */
        }
        if (m32(self + 0x1C0) != 0x16 && !facing)
            gcall(GAnimatable_RemoveOverlays, 8, {self, self + 0x1A0});
        if (facing) {
            anim(self, 0x16);
            gcall(GUnit_ApplyAimingVA, 24, {0x18, 0x17, 0x10, 0x11, m32(self + 0x584), m32(self + 0x588)},
                  regs().set(ESI, self));
        } else {
            anim(self, a);
        }
        m32(self + 0xDC) = 0;
        clearGuard();
        clearWaypoints();
        return ok(moveTo(msg + 0x10, {m32(msg + 0xC), m32(msg + 0x1C), m32(msg + 0x28), 0, m32(msg + 0x20)}));
    }
    case 0x19:
        if (uint32_t c = m_Mover)
            vcall(c, VS_CMover_OnTeleport, 0, {}, regs().set(EDX, m32(c)));
        [[fallthrough]];
    default:
        return gcall(GAvPObject_OnReceiveMessageVA, 4, {msg}, regs().set(ECX, self));
    }
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

void sub_000110D0(void)
{
    avpe_verify_enter(0x000110D0);
    ret_void(8);
    avpe_verify_exit(0x000110D0);
}
void sub_000110E0(void)
{
    avpe_verify_enter(0x000110E0);
    ret_void(4);
    avpe_verify_exit(0x000110E0);
}
void sub_000110F0(void)
{
    avpe_verify_enter(0x000110F0);
    ret(0, 0);
    avpe_verify_exit(0x000110F0);
}
void sub_00011110(void)
{
    avpe_verify_enter(0x00011110);
    ret_void(0);
    avpe_verify_exit(0x00011110);
}
void sub_00011120(void)
{
    avpe_verify_enter(0x00011120);
    ret(18, 0);
    avpe_verify_exit(0x00011120);
}
void sub_00011130(void)
{
    avpe_verify_enter(0x00011130);
    ret_al(1, 0);
    avpe_verify_exit(0x00011130);
}
void sub_000111D0(void)
{
    avpe_verify_enter(0x000111D0);
    ret_al(1, 4);
    avpe_verify_exit(0x000111D0);
}
void sub_000112C0(void)
{
    avpe_verify_enter(0x000112C0);
    ret_void(12);
    avpe_verify_exit(0x000112C0);
}

/* 0x000111F0  (eax: HGOBJECT *) the handle's value, for HasClearShot. */
void sub_000111F0(void)
{
    avpe_verify_enter(0x000111F0);
    ret(m32(reg(EAX)), 0);
    avpe_verify_exit(0x000111F0);
}

/* 0x000112A0  (eax: HGOBJECT *) the object it names, for HasClearShot. */
void sub_000112A0(void)
{
    avpe_verify_enter(0x000112A0);
    uint32_t h = m32(reg(EAX));
    m32(g_esp - 4) = h;                                     /* the original's local copy */
    ret(GObject_FromHandle(h), 0);
    avpe_verify_exit(0x000112A0);
}

void sub_00011340(void)
{
    avpe_verify_enter(0x00011340);
    ret(unit(reg(ECX))->GetWeapon(), 0);
    avpe_verify_exit(0x00011340);
}

void sub_00011170(void)
{
    avpe_verify_enter(0x00011170);
    ret(unit(reg(ECX))->CanPuke(), 0);
    avpe_verify_exit(0x00011170);
}

/* 0x00011100  CanDoAura */
void sub_00011100(void)
{
    avpe_verify_enter(0x00011100);
    ret(unit(reg(ECX))->CanDoAura(), 0);
    avpe_verify_exit(0x00011100);
}

void sub_000112D0(void)
{
    avpe_verify_enter(0x000112D0);
    ret(unit(reg(ECX))->IsSuppressed(), 0);
    avpe_verify_exit(0x000112D0);
}

void sub_00011300(void)
{
    avpe_verify_enter(0x00011300);
    ret(unit(reg(ECX))->CanBeAutoTargeted(), 0);
    avpe_verify_exit(0x00011300);
}

/* 0x00032820  GUnit's virtual destructor: the body, then this. */
void sub_00032820(void)
{
    avpe_verify_enter(0x00032820);
    uint32_t self = reg(ECX);
    {
        GuestFrame f(4);                                    /* esi */
        gcall(GUnit_Destruct, 0, {}, regs().set(ECX, self));
    }
    ret(self, 4);
    avpe_verify_exit(0x00032820);
}

void sub_00048A80(void)
{
    avpe_verify_enter(0x00048A80);
    ret(unit(reg(ECX))->DetachMe(arg(0), arg(1)), 8);
    avpe_verify_exit(0x00048A80);
}

void sub_000111E0(void)
{
    avpe_verify_enter(0x000111E0);
    ret(unit(reg(ECX))->Occupied(HGOBJECT{arg(0)}, (uint32_t *)nullptr), 8);
    avpe_verify_exit(0x000111E0);
}

void sub_00011440(void)
{
    avpe_verify_enter(0x00011440);
    unit(reg(ECX))->Wakeup();
    ret_void(0);
    avpe_verify_exit(0x00011440);
}

void sub_00041720(void)
{
    avpe_verify_enter(0x00041720);
    ret(unit(reg(ECX))->CanBeDamaged(arg(0)), 4);
    avpe_verify_exit(0x00041720);
}

void sub_00011250(void)
{
    avpe_verify_enter(0x00011250);
    ret(unit(reg(ECX))->GetName(), 0);
    avpe_verify_exit(0x00011250);
}

void sub_0003D1B0(void)
{
    avpe_verify_enter(0x0003D1B0);
    unit(reg(ECX))->OnAttacked(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0003D1B0);
}

/* 0x0003D550  GUnit::SetHealee */
void sub_0003D550(void)
{
    avpe_verify_enter(0x0003D550);
    unit(reg(EAX))->SetHealee(HGOBJECT{arg(0)});
    ret_void(4);
    avpe_verify_exit(0x0003D550);
}

void sub_000453D0(void)
{
    avpe_verify_enter(0x000453D0);
    unit(reg(ECX))->GetVampiricStats((int32_t)arg(0), *(float *)XBOX_PTR(arg(1)), *(float *)XBOX_PTR(arg(2)));
    ret_void(12);
    avpe_verify_exit(0x000453D0);
}

void sub_00045FF0(void)
{
    avpe_verify_enter(0x00045FF0);
    ret(unit(reg(EAX))->GetCurrentState(), 0);
    avpe_verify_exit(0x00045FF0);
}

/* 0x0003DDC0  IsDoingHuggerSwat */
void sub_0003DDC0(void)
{
    avpe_verify_enter(0x0003DDC0);
    ret(unit(reg(EAX))->IsDoingHuggerSwat(), 0);
    avpe_verify_exit(0x0003DDC0);
}

void sub_00045F50(void)
{
    avpe_verify_enter(0x00045F50);
    uint32_t p = arg(0);
    ret(unit(reg(ECX))->GetSkull(p ? (float *)XBOX_PTR(p) : nullptr), 4);
    avpe_verify_exit(0x00045F50);
}

void sub_0003F690(void)
{
    avpe_verify_enter(0x0003F690);
    unit(reg(ESI))->NotifyTargeter(arg(0), HGOBJECT{arg(1)});
    ret_void(8);
    avpe_verify_exit(0x0003F690);
}

void sub_00011320(void)
{
    avpe_verify_enter(0x00011320);
    unit(reg(ECX))->AimingDeflections(*(float *)XBOX_PTR(arg(0)), *(float *)XBOX_PTR(arg(1)));
    ret_void(8);
    avpe_verify_exit(0x00011320);
}

/* 0x0003CA90  AimingAtTarget(float) */
void sub_0003CA90(void)
{
    avpe_verify_enter(0x0003CA90);
    ret(unit(reg(ECX))->AimingAtTarget(argf(0)), 4);
    avpe_verify_exit(0x0003CA90);
}

/* 0x0003CAB0  AimingAtTarget(float, float, float) */
void sub_0003CAB0(void)
{
    avpe_verify_enter(0x0003CAB0);
    ret(unit(reg(ECX))->AimingAtTarget(argf(0), argf(1), argf(2)), 12);
    avpe_verify_exit(0x0003CAB0);
}

void sub_0003DDE0(void)
{
    avpe_verify_enter(0x0003DDE0);
    ret_al(unit(reg(EAX))->AcquireHuggerSwat(), 0);          /* the rest of eax: this */
    avpe_verify_exit(0x0003DDE0);
}

void sub_000110B0(void)
{
    avpe_verify_enter(0x000110B0);
    ret(unit(reg(ECX))->IsCloakDetector(), 0);
    avpe_verify_exit(0x000110B0);
}

/* 0x00049590  (named StartZap by call-graph match; the PS2 build inlines
 * this test before DoAcidBurn) */
void sub_00049590(void)
{
    avpe_verify_enter(0x00049590);
    ret(unit(reg(EAX))->CanBeAcidBurned(), 0);
    avpe_verify_exit(0x00049590);
}

void sub_000112E0(void)
{
    avpe_verify_enter(0x000112E0);
    ret(unit(reg(ECX))->IsAlly((int32_t)arg(0)), 4);
    avpe_verify_exit(0x000112E0);
}

void sub_000446F0(void)
{
    avpe_verify_enter(0x000446F0);
    unit(reg(ECX))->OnPreRemoveHead();
    ret_void(0);
    avpe_verify_exit(0x000446F0);
}

void sub_0003C7A0(void)
{
    avpe_verify_enter(0x0003C7A0);
    unit(reg(ECX))->ClearTarget();
    ret(0, 0);                                              /* xor eax, eax: callers return it */
    avpe_verify_exit(0x0003C7A0);
}

void sub_00046010(void)
{
    avpe_verify_enter(0x00046010);
    unit(reg(EAX))->ClaimMe(HGOBJECT{arg(0)});
    ret_void(4);
    avpe_verify_exit(0x00046010);
}

void sub_00011280(void)
{
    avpe_verify_enter(0x00011280);
    GUnit *u = unit(reg(ECX));
    m32(g_esp - 4) = u->m_hVirulence.h;                     /* the original's local copy */
    ret(u->IsVirulent(), 0);
    avpe_verify_exit(0x00011280);
}

void sub_0003E2C0(void)
{
    avpe_verify_enter(0x0003E2C0);
    ret(unit(reg(EAX))->PlayAnim28(), 0);
    avpe_verify_exit(0x0003E2C0);
}

/* 0x00011140  OnPostKillscreenPulse(CVector &): nowhere. */
void sub_00011140(void)
{
    avpe_verify_enter(0x00011140);
    *(CVector *)XBOX_PTR(arg(0)) = NowhereVector_();
    ret_void(4);
    avpe_verify_exit(0x00011140);
}

void sub_0003D180(void)
{
    avpe_verify_enter(0x0003D180);
    ret_al(unit(reg(ECX))->AttackRemote(arg(0)), 4);
    avpe_verify_exit(0x0003D180);
}

void sub_00032A70(void)
{
    avpe_verify_enter(0x00032A70);
    ret(unit(reg(ECX))->UpgradeOnce(), 0);
    avpe_verify_exit(0x00032A70);
}

void sub_00082470(void)
{
    avpe_verify_enter(0x00082470);
    ret_st0(((GAlienSpore_View *)XBOX_PTR(reg(ECX)))->GetIntensity(), 0);
    avpe_verify_exit(0x00082470);
}

void sub_0003CE30(void)
{
    avpe_verify_enter(0x0003CE30);
    uint32_t v = arg(0);
    bool r = unit(reg(ECX))->GetAttackPos(*(CVector *)XBOX_PTR(v), arg(1));
    g_eax = v;                                              /* the rest of eax: &v */
    ret_al(r, 8);
    avpe_verify_exit(0x0003CE30);
}

void sub_0003B720(void)
{
    avpe_verify_enter(0x0003B720);
    unit(reg(ESI))->ClearGuard();
    ret_void(0);
    avpe_verify_exit(0x0003B720);
}

void sub_000459E0(void)
{
    avpe_verify_enter(0x000459E0);
    unit(reg(ESI))->CureCysticInfection();
    ret_void(0);
    avpe_verify_exit(0x000459E0);
}

void sub_0003D6B0(void)
{
    avpe_verify_enter(0x0003D6B0);
    ret_al(unit(reg(ECX))->NeedsHealing(), 0);
    avpe_verify_exit(0x0003D6B0);
}

void sub_0003D6E0(void)
{
    avpe_verify_enter(0x0003D6E0);
    ret_al(unit(reg(ECX))->NeedsPermHealing(), 0);
    avpe_verify_exit(0x0003D6E0);
}

void sub_000459B0(void)
{
    avpe_verify_enter(0x000459B0);
    unit(reg(ESI))->DoCysticInfection();
    ret_void(0);
    avpe_verify_exit(0x000459B0);
}

void sub_00045A10(void)
{
    avpe_verify_enter(0x00045A10);
    unit(reg(ESI))->UpdateCystIndicator();
    ret_void(0);
    avpe_verify_exit(0x00045A10);
}

void sub_00043440(void)
{
    avpe_verify_enter(0x00043440);
    unit(reg(ESI))->StopBleeding();
    ret_void(0);
    avpe_verify_exit(0x00043440);
}

void sub_00045C10(void)
{
    avpe_verify_enter(0x00045C10);
    unit(reg(ESI))->StopVirulence();
    ret_void(0);
    avpe_verify_exit(0x00045C10);
}

void sub_00043750(void)
{
    avpe_verify_enter(0x00043750);
    unit(reg(EAX))->ReleaseEffectHandles();
    ret_void(0);
    avpe_verify_exit(0x00043750);
}

void sub_00045AF0(void)
{
    avpe_verify_enter(0x00045AF0);
    ret_al(unit(reg(ESI))->AcquireVirulentPuke(), 0);
    avpe_verify_exit(0x00045AF0);
}

void sub_00045DA0(void)
{
    avpe_verify_enter(0x00045DA0);
    ret(unit(reg(EAX))->DoGashBloodPoolLarge(), 0);
    avpe_verify_exit(0x00045DA0);
}

void sub_00044EA0(void)
{
    avpe_verify_enter(0x00044EA0);
    ret_al(unit(reg(ECX))->DoEmbryoImplant(argf(0), unit(arg(1))), 8);
    avpe_verify_exit(0x00044EA0);
}

void sub_00045260(void)
{
    avpe_verify_enter(0x00045260);
    ret(unit(reg(ESI))->FinalizeAllChestBursts(), 0);
    avpe_verify_exit(0x00045260);
}

void sub_0003DFC0(void)
{
    avpe_verify_enter(0x0003DFC0);
    unit(reg(EDX))->AddTrilacerationReservation(HGOBJECT{arg(0)});
    ret_void(4);
    avpe_verify_exit(0x0003DFC0);
}

void sub_000438A0(void)
{
    avpe_verify_enter(0x000438A0);
    unit(reg(EAX))->RemoveTrilacerationReservation(HGOBJECT{arg(0)});
    ret_void(4);
    avpe_verify_exit(0x000438A0);
}

void sub_000438D0(void)
{
    avpe_verify_enter(0x000438D0);
    unit(reg(ECX))->ProcessTrilacerationReservations();
    ret_void(0);
    avpe_verify_exit(0x000438D0);
}

void sub_00045830(void)
{
    avpe_verify_enter(0x00045830);
    unit(reg(EAX))->TermSlashFX();
    ret_void(0);
    avpe_verify_exit(0x00045830);
}

void sub_0003E5C0(void)
{
    avpe_verify_enter(0x0003E5C0);
    unit(reg(ESI))->DoPlasmaLock();
    ret_void(0);
    avpe_verify_exit(0x0003E5C0);
}

/* 0x0003E580  GUnit::DoKillscreenBurstFX(const CVector &) */
void sub_0003E580(void)
{
    avpe_verify_enter(0x0003E580);
    unit(reg(ECX))->DoKillscreenBurstFX(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0003E580);
}

void sub_000C8FD0(void)
{
    avpe_verify_enter(0x000C8FD0);
    GWeapon_DiscontinueHarmAura(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x000C8FD0);
}

void sub_000448C0(void)
{
    avpe_verify_enter(0x000448C0);
    ret(unit(reg(ECX))->CheckFendArc(), 0);
    avpe_verify_exit(0x000448C0);
}

void sub_0003CF50(void)
{
    avpe_verify_enter(0x0003CF50);
    ret_al(unit(reg(ECX))->CanAttack(), 0);
    avpe_verify_exit(0x0003CF50);
}

void sub_0003E680(void)
{
    avpe_verify_enter(0x0003E680);
    ret(unit(reg(ECX))->IsReadyToAttack(arg(0)), 4);
    avpe_verify_exit(0x0003E680);
}

/* 0x0003F2D0  GUnit::DoCombatSerialization(GWeapon *) */
void sub_0003F2D0(void)
{
    avpe_verify_enter(0x0003F2D0);
    ret(unit(reg(EBX))->DoCombatSerialization(arg(0), reg(EAX)), 4);
    avpe_verify_exit(0x0003F2D0);
}

void sub_0003F290(void)
{
    avpe_verify_enter(0x0003F290);
    ret(unit(reg(ECX))->ProcessCombatSerialization(), 0);
    avpe_verify_exit(0x0003F290);
}

/* 0x0003CB30  GUnit::AimingAtTargetHorz(float) */
void sub_0003CB30(void)
{
    avpe_verify_enter(0x0003CB30);
    ret(unit(reg(ECX))->AimingAtTargetHorz(argf(0)), 4);
    avpe_verify_exit(0x0003CB30);
}

void sub_000485C0(void)
{
    avpe_verify_enter(0x000485C0);
    ret_al(unit(reg(ECX))->ScanOverride(unit(arg(0))), 4);
    avpe_verify_exit(0x000485C0);
}

void sub_00032920(void)
{
    avpe_verify_enter(0x00032920);
    ret(IsClassUpgraded(reg(EDX), reg(ESI)), 0);
    avpe_verify_exit(0x00032920);
}

void sub_00032960(void)
{
    avpe_verify_enter(0x00032960);
    ret(unit(reg(ECX))->IsUpgraded(), 0);
    avpe_verify_exit(0x00032960);
}

void sub_0003B0D0(void)
{
    avpe_verify_enter(0x0003B0D0);
    unit(reg(ESI))->SetMover(reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x0003B0D0);
}

void sub_00048A40(void)
{
    avpe_verify_enter(0x00048A40);
    ret(unit(reg(ECX))->AttachMeTo(arg(0), arg(1), arg(2), arg(3), arg(4)), 20);
    avpe_verify_exit(0x00048A40);
}

/* 0x00039290  GUnit::PlaySound(unsigned int, const CVector *): returns a
 * SoundStatus through eax. */
void sub_00039290(void)
{
    avpe_verify_enter(0x00039290);
    ret(unit(reg(ECX))->PlaySound(reg(EAX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x00039290);
}

void sub_000824A0(void)
{
    avpe_verify_enter(0x000824A0);
    ((GAlienSpore_View *)XBOX_PTR(reg(ECX)))->AddTime(argf(0), argf(1));
    ret_void(8);
    avpe_verify_exit(0x000824A0);
}

void sub_00042000(void)
{
    avpe_verify_enter(0x00042000);
    uint32_t eax = reg(EAX);
    double r = RoundUpStep(argf(0), argf(1), eax);
    g_eax = eax;
    ret_st0(r, 8);
    avpe_verify_exit(0x00042000);
}

void sub_0003FCD0(void)
{
    avpe_verify_enter(0x0003FCD0);
    ret(DoHitSplashImpactFX(reg(ECX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x0003FCD0);
}

void sub_00039250(void)
{
    avpe_verify_enter(0x00039250);
    ret(unit(reg(ECX))->PlaySound(reg(EAX), arg(0)), 4);
    avpe_verify_exit(0x00039250);
}

void sub_0003D3E0(void)
{
    avpe_verify_enter(0x0003D3E0);
    ret(unit(reg(ECX))->CanBeKnockedDown((int32_t)arg(0)), 4);
    avpe_verify_exit(0x0003D3E0);
}

void sub_0003D2F0(void)
{
    avpe_verify_enter(0x0003D2F0);
    ret(unit(reg(ECX))->CanBeBuzzsawed(), 0);
    avpe_verify_exit(0x0003D2F0);
}

void sub_0003CE60(void)
{
    avpe_verify_enter(0x0003CE60);
    ret(unit(reg(ECX))->IsTerminal(), 0);
    avpe_verify_exit(0x0003CE60);
}

void sub_00011180(void)
{
    avpe_verify_enter(0x00011180);
    ret(unit(reg(ECX))->HasFullHealthEx(), 0);
    avpe_verify_exit(0x00011180);
}

void sub_0003D420(void)
{
    avpe_verify_enter(0x0003D420);
    /* eax as the original leaves it: the disc count (al 1) when discs
     * lock it, else the fnstsw word of the shock compare (upper half the
     * ImmuneToPain word, 0 when that is 0) with al the result. */
    const uint32_t self = reg(ECX);
    const GUnit *u = unit(self);
    const bool r = u->IsAttackLocked();
    const uint32_t immune = m32(self + 0x8D4);
    uint32_t eax;
    int n = 0;
    for (int i = 0; i < 3; i++)
        if (u->m_Discs[i].hDisc.h)
            n++;
    if (!immune && n > 0)
        eax = (uint32_t)n;
    else
        eax = FnstswAx(immune, u->m_AttackShockTime, g_GameTime());
    ret((eax & 0xFFFFFF00u) | (r ? 1u : 0u), 0);
    avpe_verify_exit(0x0003D420);
}

/* 0x000427F0  GUnit::UpdateAttackShock(float) */
void sub_000427F0(void)
{
    avpe_verify_enter(0x000427F0);
    ret(unit(reg(ECX))->UpdateAttackShock(argf(0), reg(EAX)), 4);
    avpe_verify_exit(0x000427F0);
}

/* 0x0003D470  (IsAfflicted: name ours) */
void sub_0003D470(void)
{
    avpe_verify_enter(0x0003D470);
    ret(unit(reg(ESI))->IsAfflicted(), 0);
    avpe_verify_exit(0x0003D470);
}

void sub_00011200(void)
{
    avpe_verify_enter(0x00011200);
    ret_al(unit(reg(ECX))->CanMoveFasterThanWalk(), 0);
    avpe_verify_exit(0x00011200);
}

void sub_0003D780(void)
{
    avpe_verify_enter(0x0003D780);
    ret(unit(reg(ESI))->GetWalkAnim(), 0);
    avpe_verify_exit(0x0003D780);
}

void sub_00041C10(void)
{
    avpe_verify_enter(0x00041C10);
    uint32_t out = arg(0);
    bool r = unit(reg(ECX))->GetDeathAnim(*(int *)XBOX_PTR(out));
    g_eax = out;                                            /* eax holds &anim */
    ret_al(r, 4);
    avpe_verify_exit(0x00041C10);
}

void sub_0003CEB0(void)
{
    avpe_verify_enter(0x0003CEB0);
    ret_al(unit(reg(ECX))->CanOpportunityAttack(arg(0)), 4);
    avpe_verify_exit(0x0003CEB0);
}

void sub_0003CEF0(void)
{
    avpe_verify_enter(0x0003CEF0);
    ret(unit(reg(ECX))->ShouldAttackContinue(HGOBJECT{arg(0)}, arg(1)), 8);
    avpe_verify_exit(0x0003CEF0);
}

void sub_00041DF0(void)
{
    avpe_verify_enter(0x00041DF0);
    unit(reg(ECX))->DoDeathWeapon();
    ret_void(0);
    avpe_verify_exit(0x00041DF0);
}

void sub_00042E20(void)
{
    avpe_verify_enter(0x00042E20);
    ret(unit(reg(EAX))->StopKnockdown(), 0);
    avpe_verify_exit(0x00042E20);
}

void sub_00042900(void)
{
    avpe_verify_enter(0x00042900);
    ret(unit(reg(ESI))->StopKnockback(), 0);
    avpe_verify_exit(0x00042900);
}

void sub_0003F240(void)
{
    avpe_verify_enter(0x0003F240);
    ret(UnswapJITWeaponEax(unit(reg(EDI))), 0);           /* eax as the original leaves it (callers return it) */
    avpe_verify_exit(0x0003F240);
}

void sub_0003F1E0(void)
{
    avpe_verify_enter(0x0003F1E0);
    ret(AimingClearEax(unit(reg(EAX))), 0);               /* eax: this + 0xE0 (callers return it) */
    avpe_verify_exit(0x0003F1E0);
}

void sub_0003B6D0(void)
{
    avpe_verify_enter(0x0003B6D0);
    unit(reg(EAX))->ClearMoveTo();
    ret_void(0);
    avpe_verify_exit(0x0003B6D0);
}

void sub_0003BCA0(void)
{
    avpe_verify_enter(0x0003BCA0);
    unit(reg(ECX))->MoveToPickUp(arg(0), HGOBJECT{arg(1)});
    ret_void(8);
    avpe_verify_exit(0x0003BCA0);
}

void sub_0003BD80(void)
{
    avpe_verify_enter(0x0003BD80);
    unit(reg(ESI))->ClearWaypoints();
    ret_void(0);
    avpe_verify_exit(0x0003BD80);
}

void sub_0003B110(void)
{
    avpe_verify_enter(0x0003B110);
    unit(reg(ESI))->SetUnitMoverMode((int32_t)reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x0003B110);
}

void sub_0003B170(void)
{
    avpe_verify_enter(0x0003B170);
    unit(reg(ESI))->StoreAndSetUnitMoverMode((int32_t)reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x0003B170);
}

void sub_0003B1C0(void)
{
    avpe_verify_enter(0x0003B1C0);
    unit(reg(ESI))->RestoreUnitMoverMode();
    ret_void(0);
    avpe_verify_exit(0x0003B1C0);
}

/* 0x00043B00  GUnit::DetachTrilacerationDisc(int) */
void sub_00043B00(void)
{
    avpe_verify_enter(0x00043B00);
    unit(reg(EDX))->DetachTrilacerationDisc((int32_t)reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00043B00);
}

void sub_000439C0(void)
{
    avpe_verify_enter(0x000439C0);
    unit(reg(EAX))->ProcessTrilacerationDiscs();
    ret_void(0);
    avpe_verify_exit(0x000439C0);
}

void sub_00043D60(void)
{
    avpe_verify_enter(0x00043D60);
    unit(reg(EDI))->ProcessTrilaceration();
    ret_void(0);
    avpe_verify_exit(0x00043D60);
}

/* 0x00044BA0  GUnit::StartHuggerSwat */
void sub_00044BA0(void)
{
    avpe_verify_enter(0x00044BA0);
    unit(reg(EAX))->StartHuggerSwat();
    ret_void(0);
    avpe_verify_exit(0x00044BA0);
}

/* 0x00044390  (TakeAllDamage: name ours) */
void sub_00044390(void)
{
    avpe_verify_enter(0x00044390);
    ret_st0(unit(reg(EAX))->TakeAllDamage(reg(EDI), reg(ECX)), 0);
    avpe_verify_exit(0x00044390);
}

/* 0x00045D50  GUnit::DoFluidPool(float &, CEmbeddedFillData *, float, float,
 * float, float, CVector *) */
void sub_00045D50(void)
{
    avpe_verify_enter(0x00045D50);
    ret(unit(reg(ESI))->DoFluidPool(*(float *)XBOX_PTR(reg(EDI)), arg(0), argf(1), argf(2), argf(3), argf(4), arg(5), reg(EAX)), 24);
    avpe_verify_exit(0x00045D50);
}

void sub_00039200(void)
{
    avpe_verify_enter(0x00039200);
    unit(reg(ECX))->SaveEx(arg(0));
    ret_void(4);
    avpe_verify_exit(0x00039200);
}

void sub_0003C120(void)
{
    avpe_verify_enter(0x0003C120);
    ret_al(unit(reg(ECX))->NotifyExit(HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x0003C120);
}

void sub_0003B680(void)
{
    avpe_verify_enter(0x0003B680);
    ret(CreateChild(reg(ECX), reg(EBX), reg(EDI)), 0);
    avpe_verify_exit(0x0003B680);
}

void sub_000495B0(void)
{
    avpe_verify_enter(0x000495B0);
    AnglesToVector(*(CVector *)XBOX_PTR(reg(EAX)), *(const CVector *)XBOX_PTR(reg(ECX)), argf(0));
    ret_void(4);
    avpe_verify_exit(0x000495B0);
}

/* 0x00082420  ~GAlienSpore (GUnit::RemoveSpore inlined) */
void sub_00082420(void)
{
    avpe_verify_enter(0x00082420);
    GAlienSpore_Destruct(reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x00082420);
}

/* 0x000425F0  GUnit::CanRegenerate */
void sub_000425F0(void)
{
    avpe_verify_enter(0x000425F0);
    ret_al(unit(reg(EDX))->CanRegenerate(), 0);
    avpe_verify_exit(0x000425F0);
}

/* 0x00042650  (ShowsRegenFX: name ours) */
void sub_00042650(void)
{
    avpe_verify_enter(0x00042650);
    ret_al(unit(reg(ESI))->ShowsRegenFX(), 0);
    avpe_verify_exit(0x00042650);
}

void sub_000425A0(void)
{
    avpe_verify_enter(0x000425A0);
    unit(reg(EAX))->ProcessHealthFX();
    ret_void(0);
    avpe_verify_exit(0x000425A0);
}

/* 0x00043DA0  GUnit::RemoveRadiationDamage(float) */
void sub_00043DA0(void)
{
    avpe_verify_enter(0x00043DA0);
    unit(reg(ECX))->RemoveRadiationDamage(argf(0));
    ret_void(4);
    avpe_verify_exit(0x00043DA0);
}

/* 0x0003E410  (SetCystLevel: name ours) */
void sub_0003E410(void)
{
    avpe_verify_enter(0x0003E410);
    ret(unit(reg(ESI))->SetCystLevel(argf(0)), 4);
    avpe_verify_exit(0x0003E410);
}

void sub_0003B070(void)
{
    avpe_verify_enter(0x0003B070);
    ret_al(unit(reg(ECX))->ValidateTargetAttachPoint((int32_t)reg(EAX)), 0);
    avpe_verify_exit(0x0003B070);
}

/* 0x0003BF60  (ClearCarry: name ours) */
void sub_0003BF60(void)
{
    avpe_verify_enter(0x0003BF60);
    unit(reg(ESI))->ClearCarry();
    ret_void(0);
    avpe_verify_exit(0x0003BF60);
}

/* 0x0003BFC0  GUnit::ClearPickUpHandle */
void sub_0003BFC0(void)
{
    avpe_verify_enter(0x0003BFC0);
    unit(reg(ESI))->ClearPickUpHandle();
    ret_void(0);
    avpe_verify_exit(0x0003BFC0);
}

/* 0x0003D710  GUnit::OnDisengageHealing */
void sub_0003D710(void)
{
    avpe_verify_enter(0x0003D710);
    unit(reg(ESI))->OnDisengageHealing();
    ret_void(0);
    avpe_verify_exit(0x0003D710);
}

/* 0x0003D650  GUnit::DisengageHealing */
void sub_0003D650(void)
{
    avpe_verify_enter(0x0003D650);
    ret_al(unit(reg(EDI))->DisengageHealing(), 0);
    avpe_verify_exit(0x0003D650);
}

/* 0x0003DD60  GUnit::CanDoHuggerSwat */
void sub_0003DD60(void)
{
    avpe_verify_enter(0x0003DD60);
    ret(unit(reg(EAX))->CanDoHuggerSwat(), 0);
    avpe_verify_exit(0x0003DD60);
}

/* 0x0003E260  GUnit::ReadyForVampiricGrowth */
void sub_0003E260(void)
{
    avpe_verify_enter(0x0003E260);
    ret(ReadyForVampiricGrowthEax(unit(reg(ECX)), reg(EAX)), 0);
    avpe_verify_exit(0x0003E260);
}

void sub_00041930(void)
{
    avpe_verify_enter(0x00041930);
    ret(unit(reg(ECX))->OnPostHit(unit(arg(0)), arg(1)), 8);
    avpe_verify_exit(0x00041930);
}

void sub_000402E0(void)
{
    avpe_verify_enter(0x000402E0);
    ret(unit(reg(ECX))->DoHitAttackShock(unit(arg(0)), unit(arg(1)), reg(EAX)), 8);
    avpe_verify_exit(0x000402E0);
}

/* 0x0003D7D0  GUnit::CanBeDecapitated(CHarmMessage *) */
void sub_0003D7D0(void)
{
    avpe_verify_enter(0x0003D7D0);
    ret(unit(reg(EDX))->CanBeDecapitated(reg(EAX)), 0);
    avpe_verify_exit(0x0003D7D0);
}

/* 0x0003FC70  GUnit::DoHitAI(GUnit *, GUnit *, CHarmMessage *) */
void sub_0003FC70(void)
{
    avpe_verify_enter(0x0003FC70);
    ret(unit(reg(ESI))->DoHitAI(reg(EDI) ? unit(reg(EDI)) : nullptr), 4);
    avpe_verify_exit(0x0003FC70);
}

void sub_0003E000(void)
{
    avpe_verify_enter(0x0003E000);
    ret((uint32_t)unit(reg(EAX))->GetLikelyFreeTrilacerationSlots(), 0);
    avpe_verify_exit(0x0003E000);
}

/* 0x00033080  GUnit::ResetOnSendCommand(CMessage *) */
void sub_00033080(void)
{
    avpe_verify_enter(0x00033080);
    unit(reg(EAX))->ResetOnSendCommand(reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x00033080);
}

void sub_000465E0(void)
{
    avpe_verify_enter(0x000465E0);
    unit(reg(ECX))->ForceSetAlliance(arg(0), argf(1));
    ret_void(8);
    avpe_verify_exit(0x000465E0);
}

void sub_00048970(void)
{
    avpe_verify_enter(0x00048970);
    ret(unit(reg(ECX))->SwitchSelected(HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x00048970);
}

void sub_0003C940(void)
{
    avpe_verify_enter(0x0003C940);
    ret(AddFloatingWeapon(reg(ESI)), 4);
    avpe_verify_exit(0x0003C940);
}

/* 0x00043280  GUnit::DoFlameBurn(GUnit *, CHarmMessage *) */
void sub_00043280(void)
{
    avpe_verify_enter(0x00043280);
    unit(reg(EBX))->DoFlameBurn(arg(0), arg(1));
    ret_void(8);
    avpe_verify_exit(0x00043280);
}

/* 0x00043360  GUnit::DoInfernoBurn(GUnit *, CHarmMessage *) */
void sub_00043360(void)
{
    avpe_verify_enter(0x00043360);
    unit(reg(EBX))->DoInfernoBurn(arg(0), arg(1));
    ret_void(8);
    avpe_verify_exit(0x00043360);
}

/* 0x000433D0  GUnit::StartBleeding(GUnit *, CHarmMessage *) */
void sub_000433D0(void)
{
    avpe_verify_enter(0x000433D0);
    unit(reg(EBX))->StartBleeding(arg(0), arg(1));
    ret_void(8);
    avpe_verify_exit(0x000433D0);
}

/* 0x000432F0  GUnit::DoRadBurn(GUnit *, CHarmMessage *) */
void sub_000432F0(void)
{
    avpe_verify_enter(0x000432F0);
    unit(reg(EBX))->DoRadBurn(unit(arg(0)), arg(1));
    ret_void(8);
    avpe_verify_exit(0x000432F0);
}

void sub_00043210(void)
{
    avpe_verify_enter(0x00043210);
    ret(DoAcidBurn(arg(0), arg(1), arg(2)), 12);
    avpe_verify_exit(0x00043210);
}

void sub_00042E60(void)
{
    avpe_verify_enter(0x00042E60);
    unit(reg(ESI))->StartTorrent(arg(0), arg(1));
    ret_void(8);
    avpe_verify_exit(0x00042E60);
}

void sub_000431A0(void)
{
    avpe_verify_enter(0x000431A0);
    unit(reg(ESI))->StartZap(arg(0), arg(1));
    ret_void(8);
    avpe_verify_exit(0x000431A0);
}

void sub_000418C0(void)
{
    avpe_verify_enter(0x000418C0);
    unit(reg(ECX))->OnPostDamage(arg(0), arg(1), argf(2), argf(3));
    ret_void(16);
    avpe_verify_exit(0x000418C0);
}

/* 0x00041990  GUnit::ProcessRevivalDamages */
void sub_00041990(void)
{
    avpe_verify_enter(0x00041990);
    unit(reg(EAX))->ProcessRevivalDamages();
    ret_void(0);
    avpe_verify_exit(0x00041990);
}

void sub_00044140(void)
{
    avpe_verify_enter(0x00044140);
    unit(reg(ECX))->ProcessRadBurnReception();
    ret_void(0);
    avpe_verify_exit(0x00044140);
}

/* 0x00040F00  GUnit::GetAltDamage(GUnit *, GUnit *, CHarmMessage *, CDamage &) */
void sub_00040F00(void)
{
    avpe_verify_enter(0x00040F00);
    ret_al(GetAltDamage(reg(EAX), reg(ECX), arg(0), unit(arg(1))), 8);
    avpe_verify_exit(0x00040F00);
}

/* 0x0003FD70  GUnit::DoHitConcussionFX */
void sub_0003FD70(void)
{
    avpe_verify_enter(0x0003FD70);
    unit(reg(ESI))->DoHitConcussionFX(reg(EAX), arg(0));
    ret_void(4);
    avpe_verify_exit(0x0003FD70);
}

/* 0x0003FD00  (DoHitAbsorptionFX: name ours) */
void sub_0003FD00(void)
{
    avpe_verify_enter(0x0003FD00);
    unit(reg(EDX))->DoHitAbsorptionFX(reg(EAX));
    ret_void(4);
    avpe_verify_exit(0x0003FD00);
}

/* 0x0003F340  GUnit::GetBurstCooldown(GUnit *) */
void sub_0003F340(void)
{
    avpe_verify_enter(0x0003F340);
    ret_st0(unit(reg(EDX))->GetBurstCooldown(reg(EAX)), 0);
    avpe_verify_exit(0x0003F340);
}

/* 0x0003C730  (IsTargetFinished: name ours) */
void sub_0003C730(void)
{
    avpe_verify_enter(0x0003C730);
    ret(unit(reg(ECX))->IsTargetFinished(reg(EAX) ? unit(reg(EAX)) : nullptr), 0);
    avpe_verify_exit(0x0003C730);
}


/* ---- second pass ---- */
void sub_000452A0(void)
{
    avpe_verify_enter(0x000452A0);
    unit(reg(ECX))->ProcessAbsorptionPulse();
    ret_void(0);
    avpe_verify_exit(0x000452A0);
}

void sub_00043470(void)
{
    avpe_verify_enter(0x00043470);
    unit(reg(EAX))->ProcessSlowdown();
    ret_void(0);
    avpe_verify_exit(0x00043470);
}

void sub_000456B0(void)
{
    avpe_verify_enter(0x000456B0);
    unit(arg(0))->ProcessAuroraTokens();
    ret_void(4);
    avpe_verify_exit(0x000456B0);
}

void sub_00044F60(void)
{
    avpe_verify_enter(0x00044F60);
    unit(reg(EAX))->ProcessChestBursting();
    ret_void(0);
    avpe_verify_exit(0x00044F60);
}

void sub_00041AC0(void)
{
    avpe_verify_enter(0x00041AC0);
    ret_al(unit(reg(ESI))->SubjectToRapidPain(), 0);
    avpe_verify_exit(0x00041AC0);
}

void sub_00046270(void)
{
    avpe_verify_enter(0x00046270);
    ret_st0(unit(reg(ECX))->VisualRadius((uint8_t)arg(0) != 0, g_esp + 4), 4);
    avpe_verify_exit(0x00046270);
}

void sub_00046310(void)
{
    avpe_verify_enter(0x00046310);
    ret(unit(reg(ECX))->GetTeamMask(), 0);
    avpe_verify_exit(0x00046310);
}

void sub_000463B0(void)
{
    avpe_verify_enter(0x000463B0);
    ret_al(unit(reg(ECX))->CanBeSeenBy((int32_t)arg(0)), 4);
    avpe_verify_exit(0x000463B0);
}

void sub_0003C9A0(void)
{
    avpe_verify_enter(0x0003C9A0);
    ret(AttachWeapon(reg(EAX), g_esp + 4), 4);
    avpe_verify_exit(0x0003C9A0);
}

void sub_0003C7C0(void)
{
    avpe_verify_enter(0x0003C7C0);
    ret(unit(reg(ECX))->InitWeapons(), 0);
    avpe_verify_exit(0x0003C7C0);
}

void sub_00041F20(void)
{
    avpe_verify_enter(0x00041F20);
    unit(reg(ESI))->ProcessShieldFX();
    ret_void(0);
    avpe_verify_exit(0x00041F20);
}

void sub_00045A50(void)
{
    avpe_verify_enter(0x00045A50);
    uint32_t r = unit(reg(ESI))->AddSporeTime((int32_t)reg(EAX), arg(0), arg(1));
    ret(r, 8);
    avpe_verify_exit(0x00045A50);
}

void sub_0003E6C0(void)
{
    avpe_verify_enter(0x0003E6C0);
    ret(unit(reg(ECX))->ProcessAiming(), 0);
    avpe_verify_exit(0x0003E6C0);
}

void sub_0003A780(void)
{
    avpe_verify_enter(0x0003A780);
    ret(unit(reg(ECX))->OverlayOverwrite(arg(0), (uint8_t)arg(1) != 0, reg(EAX)), 8);
    avpe_verify_exit(0x0003A780);
}

void sub_0003F3B0(void)
{
    avpe_verify_enter(0x0003F3B0);
    unit(reg(ESI))->ProcessBurstAttacks();
    ret_void(0);
    avpe_verify_exit(0x0003F3B0);
}

void sub_000453F0(void)
{
    avpe_verify_enter(0x000453F0);
    unit(reg(ESI))->ProcessAuraEmission();
    ret_void(0);
    avpe_verify_exit(0x000453F0);
}

void sub_00045500(void)
{
    avpe_verify_enter(0x00045500);
    unit(reg(ESI))->ProcessBloodFrenzy();
    ret_void(0);
    avpe_verify_exit(0x00045500);
}

void sub_00033380(void)
{
    avpe_verify_enter(0x00033380);
    ret(unit(reg(EDI))->Eyeballize(reg(ESI)), 0);
    avpe_verify_exit(0x00033380);
}

void sub_0003BCF0(void)
{
    avpe_verify_enter(0x0003BCF0);
    ret(unit(reg(EDI))->GetWaypointManager(), 0);
    avpe_verify_exit(0x0003BCF0);
}

void sub_00033220(void)
{
    avpe_verify_enter(0x00033220);
    ret(DoingNothing(unit(arg(0))), 4);
    avpe_verify_exit(0x00033220);
}

void sub_000330E0(void)
{
    avpe_verify_enter(0x000330E0);
    ret(DeliverCommand(reg(EAX), unit(reg(EBX)), reg(EDI), (uint8_t)arg(0) != 0), 4);
    avpe_verify_exit(0x000330E0);
}


void sub_0003AD40(void)
{
    avpe_verify_enter(0x0003AD40);
    ret_al(unit(reg(ECX))->OnCollision(HGOBJECT{arg(0)}, (uint8_t)arg(1) != 0), 8);
    avpe_verify_exit(0x0003AD40);
}

void sub_00039880(void)
{
    avpe_verify_enter(0x00039880);
    ret(unit(reg(ECX))->OnFilterMessage(arg(0)), 4);
    avpe_verify_exit(0x00039880);
}

void sub_00045930(void)
{
    avpe_verify_enter(0x00045930);
    ret(unit(reg(EAX))->StopSlashFX(), 0);
    avpe_verify_exit(0x00045930);
}

void sub_00045770(void)
{
    avpe_verify_enter(0x00045770);
    ret(unit(arg(0))->InitSlashFX(), 4);
    avpe_verify_exit(0x00045770);
}

void sub_00048680(void)
{
    avpe_verify_enter(0x00048680);
    unit(reg(ECX))->ProcessCloak();
    ret_void(0);
    avpe_verify_exit(0x00048680);
}

void sub_00048840(void)
{
    avpe_verify_enter(0x00048840);
    unit(arg(0))->UpdateCloakTexture();
    ret_void(4);
    avpe_verify_exit(0x00048840);
}

void sub_000436A0(void)
{
    avpe_verify_enter(0x000436A0);
    ret(unit(reg(EAX))->DoBleedingFX(), 0);
    avpe_verify_exit(0x000436A0);
}

void sub_000434F0(void)
{
    avpe_verify_enter(0x000434F0);
    unit(reg(EAX))->ProcessBleeding();
    ret_void(0);
    avpe_verify_exit(0x000434F0);
}

void sub_00043E00(void)
{
    avpe_verify_enter(0x00043E00);
    ret(unit(reg(EAX))->ProcessRadiationDamageFX(), 0);
    avpe_verify_exit(0x00043E00);
}

void sub_00043FC0(void)
{
    avpe_verify_enter(0x00043FC0);
    unit(arg(0))->ProcessRadBurnPulse();
    ret_void(4);
    avpe_verify_exit(0x00043FC0);
}

void sub_000441B0(void)
{
    avpe_verify_enter(0x000441B0);
    ret(unit(arg(0))->ProcessSizzlingSounds(), 4);
    avpe_verify_exit(0x000441B0);
}


void sub_0003C020(void)
{
    avpe_verify_enter(0x0003C020);
    ret(SetOccupantEax(unit(reg(ECX)), HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x0003C020);
}

void sub_0003C0A0(void)
{
    avpe_verify_enter(0x0003C0A0);
    ret(unit(reg(ECX))->SetExit(HGOBJECT{arg(0)}, g_esp + 4), 4);
    avpe_verify_exit(0x0003C0A0);
}

void sub_0003CA20(void)
{
    avpe_verify_enter(0x0003CA20);
    ret(DetachWeapon(reg(ESI), reg(EAX)), 4);
    avpe_verify_exit(0x0003CA20);
}

void sub_0003C840(void)
{
    avpe_verify_enter(0x0003C840);
    ret(unit(reg(ECX))->SuspendWeapons((uint8_t)arg(0) != 0), 4);
    avpe_verify_exit(0x0003C840);
}

void sub_0003C8C0(void)
{
    avpe_verify_enter(0x0003C8C0);
    ret(unit(reg(ECX))->ResumeWeapons(), 0);
    avpe_verify_exit(0x0003C8C0);
}

void sub_0003CB70(void)
{
    avpe_verify_enter(0x0003CB70);
    unit(reg(ECX))->GetAttackRotation(*(CVector *)XBOX_PTR(arg(0)));
    ret_void(4);
    avpe_verify_exit(0x0003CB70);
}

void sub_0003CBF0(void)
{
    avpe_verify_enter(0x0003CBF0);
    ret(unit(reg(EAX))->CorrectPosForMovement(*(CVector *)XBOX_PTR(reg(ESI))), 0);
    avpe_verify_exit(0x0003CBF0);
}

void sub_0003CCE0(void)
{
    avpe_verify_enter(0x0003CCE0);
    ret(unit(reg(ECX))->GetTargetPos(*(int32_t *)XBOX_PTR(arg(0)), *(CVector *)XBOX_PTR(arg(1))), 8);
    avpe_verify_exit(0x0003CCE0);
}

void sub_0003CDB0(void)
{
    avpe_verify_enter(0x0003CDB0);
    ret(unit(reg(ECX))->GetHeadPos(*(CVector *)XBOX_PTR(arg(0))), 4);
    avpe_verify_exit(0x0003CDB0);
}

void sub_0003CF80(void)
{
    avpe_verify_enter(0x0003CF80);
    ret_al(unit(reg(ECX))->CanBeHunted(HGOBJECT{arg(0)}, g_esp + 4), 4);
    avpe_verify_exit(0x0003CF80);
}

void sub_0003D350(void)
{
    avpe_verify_enter(0x0003D350);
    ret(unit(reg(ECX))->CanBeKnockedBack((int32_t)arg(0), (int32_t)arg(1)), 8);
    avpe_verify_exit(0x0003D350);
}

void sub_0003F610(void)
{
    avpe_verify_enter(0x0003F610);
    ret(unit(reg(ECX))->Attack(), 0);
    avpe_verify_exit(0x0003F610);
}

void sub_00041A00(void)
{
    avpe_verify_enter(0x00041A00);
    unit(reg(ECX))->TerminateBurnFX();
    ret_void(0);
    avpe_verify_exit(0x00041A00);
}

void sub_00046030(void)
{
    avpe_verify_enter(0x00046030);
    ret(unit(reg(EBX))->GetClaimer((HGOBJECT *)XBOX_PTR(reg(ESI)), HGOBJECT{arg(0)}, g_esp + 4), 4);
    avpe_verify_exit(0x00046030);
}

void sub_00046470(void)
{
    avpe_verify_enter(0x00046470);
    ret_al(unit(reg(ECX))->CanBeSeenByShimmer((int32_t)arg(0)), 4);
    avpe_verify_exit(0x00046470);
}

void sub_00046510(void)
{
    avpe_verify_enter(0x00046510);
    unit(reg(ECX))->SetAlliance(arg(0) & 0xFF, argf(1));
    ret_void(8);
    avpe_verify_exit(0x00046510);
}

void sub_00048600(void)
{
    avpe_verify_enter(0x00048600);
    unit(reg(ECX))->Cloak((uint8_t)arg(0), (uint8_t)arg(1) != 0);
    ret_void(8);
    avpe_verify_exit(0x00048600);
}

void sub_000489D0(void)
{
    avpe_verify_enter(0x000489D0);
    unit(reg(ECX))->TransferPerceived(HGOBJECT{arg(0)});
    ret_void(4);
    avpe_verify_exit(0x000489D0);
}

void sub_0003D4C0(void)
{
    avpe_verify_enter(0x0003D4C0);
    unit(reg(ESI))->DecrementShieldedHealth(argf(0));
    ret_void(4);
    avpe_verify_exit(0x0003D4C0);
}

void sub_00045F70(void)
{
    avpe_verify_enter(0x00045F70);
    ret(unit(reg(ESI))->IsHuggable(), 0);
    avpe_verify_exit(0x00045F70);
}


void sub_0003BC20(void)
{
    avpe_verify_enter(0x0003BC20);
    uint32_t p = reg(EDX);
    ret(unit(reg(ESI))->DoMoveTo(p ? (CVector *)XBOX_PTR(p) : nullptr), 0);
    avpe_verify_exit(0x0003BC20);
}

void sub_0003B950(void)
{
    avpe_verify_enter(0x0003B950);
    ret(unit(arg(0))->ProcessGuard(), 4);
    avpe_verify_exit(0x0003B950);
}

void sub_0003B750(void)
{
    avpe_verify_enter(0x0003B750);
    ret(unit(reg(EAX))->ProcessMoveTo(), 0);
    avpe_verify_exit(0x0003B750);
}

void sub_0003B2F0(void)
{
    avpe_verify_enter(0x0003B2F0);
    ret_al(unit(reg(ECX))->OnMovement(), 0);
    avpe_verify_exit(0x0003B2F0);
}

void sub_0003B4F0(void)
{
    avpe_verify_enter(0x0003B4F0);
    unit(reg(ESI))->MoveTo(*(CVector *)XBOX_PTR(reg(EAX)), HGOBJECT{arg(0)}, arg(1), argf(2), g_esp + 16, arg(4));
    ret_void(20);
    avpe_verify_exit(0x0003B4F0);
}

void sub_0003B210(void)
{
    avpe_verify_enter(0x0003B210);
    ret(unit(reg(ESI))->SetOnGround(argf(0)), 4);
    avpe_verify_exit(0x0003B210);
}

void sub_00042C00(void)
{
    avpe_verify_enter(0x00042C00);
    ret(unit(reg(EAX))->ProcessKnockdown(), 0);
    avpe_verify_exit(0x00042C00);
}


void sub_0003A710(void)
{
    avpe_verify_enter(0x0003A710);
    ret(unit(reg(ECX))->OverlayTriggered(arg(0)), 4);
    avpe_verify_exit(0x0003A710);
}

void sub_0003E470(void)
{
    avpe_verify_enter(0x0003E470);
    unit(reg(ESI))->AddAuroraToken(HGOBJECT{arg(0)}, argf(1));
    ret_void(8);
    avpe_verify_exit(0x0003E470);
}

void sub_0003E500(void)
{
    avpe_verify_enter(0x0003E500);
    unit(arg(0))->FreeAuroraTokens();
    ret_void(4);
    avpe_verify_exit(0x0003E500);
}

void sub_0003E600(void)
{
    avpe_verify_enter(0x0003E600);
    ret(unit(reg(ESI))->ProcessSleepSensitiveWeapons(reg(EAX)), 0);
    avpe_verify_exit(0x0003E600);
}

void sub_0003A810(void)
{
    avpe_verify_enter(0x0003A810);
    ret(unit(reg(ECX))->AnimOverwrite((int32_t)arg(0), (int32_t)arg(1), g_esp + 4), 8);
    avpe_verify_exit(0x0003A810);
}

void sub_0003D000(void)
{
    avpe_verify_enter(0x0003D000);
    ret_al(unit(reg(ECX))->CanBeAttacked(HGOBJECT{arg(0)}, (uint8_t)arg(1) != 0), 8);
    avpe_verify_exit(0x0003D000);
}

void sub_00033410(void)
{
    avpe_verify_enter(0x00033410);
    ret(unit(reg(ECX))->PostConstruction(), 0);
    avpe_verify_exit(0x00033410);
}

void sub_00032830(void)
{
    avpe_verify_enter(0x00032830);
    unit(reg(ECX))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x00032830);
}


void sub_0003C670(void)
{
    avpe_verify_enter(0x0003C670);
    ret_st0(unit(reg(ECX))->GetNewAttackTime(reg(EAX)), 0);
    avpe_verify_exit(0x0003C670);
}

void sub_00041B50(void)
{
    avpe_verify_enter(0x00041B50);
    ret(unit(reg(ESI))->DoPainAnim(argf(0), reg(EDX), reg(EAX)), 4);
    avpe_verify_exit(0x00041B50);
}

void sub_00044ED0(void)
{
    avpe_verify_enter(0x00044ED0);
    unit(reg(ESI))->StartChestBursting();
    ret_void(0);
    avpe_verify_exit(0x00044ED0);
}

void sub_00045340(void)
{
    avpe_verify_enter(0x00045340);
    unit(reg(ESI))->DoVampiricGrowth((int32_t *)XBOX_PTR(reg(EDI)), (float *)XBOX_PTR(reg(EBX)));
    ret(g_eax, 0);
    avpe_verify_exit(0x00045340);
}

void sub_00041E50(void)
{
    avpe_verify_enter(0x00041E50);
    unit(reg(ECX))->DoTerminalEffects();
    ret_void(0);
    avpe_verify_exit(0x00041E50);
}

void sub_00044AE0(void)
{
    avpe_verify_enter(0x00044AE0);
    ret(unit(reg(EAX))->EndLeap(), 0);
    avpe_verify_exit(0x00044AE0);
}

void sub_00044A30(void)
{
    avpe_verify_enter(0x00044A30);
    ret(unit(reg(ECX))->ProcessLeap(), 0);
    avpe_verify_exit(0x00044A30);
}


void sub_000329A0(void)
{
    avpe_verify_enter(0x000329A0);
    unit(reg(ECX))->Upgrade();
    ret_void(0);
    avpe_verify_exit(0x000329A0);
}

void sub_00045DE0(void)
{
    avpe_verify_enter(0x00045DE0);
    unit(reg(ESI))->DoUpgradeStats();
    ret_void(0);
    avpe_verify_exit(0x00045DE0);
}

void sub_00033160(void)
{
    avpe_verify_enter(0x00033160);
    ret(unit(reg(ECX))->ChangePlayer(arg(0)), 4);
    avpe_verify_exit(0x00033160);
}

void sub_00044710(void)
{
    avpe_verify_enter(0x00044710);
    ret(unit(reg(EAX))->RemoveHead(), 0);
    avpe_verify_exit(0x00044710);
}

void sub_0003AFA0(void)
{
    avpe_verify_enter(0x0003AFA0);
    ret(SwapHeadResource(unit(arg(0)), arg(1)), 8);
    avpe_verify_exit(0x0003AFA0);
}

void sub_000332D0(void)
{
    avpe_verify_enter(0x000332D0);
    ret(unit(reg(ECX))->StartTerminated(), 0);
    avpe_verify_exit(0x000332D0);
}


void sub_0003D1D0(void)
{
    avpe_verify_enter(0x0003D1D0);
    unit(reg(ECX))->StartBurstAttacks(HGOBJECT{arg(0)}, (uint8_t)arg(1));
    ret_void(8);
    avpe_verify_exit(0x0003D1D0);
}

void sub_0003F4D0(void)
{
    avpe_verify_enter(0x0003F4D0);
    ret(unit(reg(EAX))->DoBurstAttack(), 0);
    avpe_verify_exit(0x0003F4D0);
}

void sub_00045860(void)
{
    avpe_verify_enter(0x00045860);
    unit(arg(0))->StartSlashFX();
    ret_void(4);
    avpe_verify_exit(0x00045860);
}


void sub_000460D0(void)
{
    avpe_verify_enter(0x000460D0);
    CalcVisionModeRadii(unit(arg(0)));
    ret_void(4);
    avpe_verify_exit(0x000460D0);
}

void sub_0003C5F0(void)
{
    avpe_verify_enter(0x0003C5F0);
    ret(GetHitDamageOfMessage(arg(0), reg(ESI)), 4);
    avpe_verify_exit(0x0003C5F0);
}

void sub_00042940(void)
{
    avpe_verify_enter(0x00042940);
    ret(unit(reg(EBX))->WillBeKnockedDown(reg(EAX)), 0);
    avpe_verify_exit(0x00042940);
}

void sub_0003C4D0(void)
{
    avpe_verify_enter(0x0003C4D0);
    ret(SendDeathHarm(reg(EAX), HGOBJECT{arg(0)}, HGOBJECT{arg(1)}), 8);
    avpe_verify_exit(0x0003C4D0);
}

void sub_0003C400(void)
{
    avpe_verify_enter(0x0003C400);
    ret(StartDeath(HGOBJECT{arg(0)}, arg(1), reg(EAX)), 8);
    avpe_verify_exit(0x0003C400);
}

void sub_000426B0(void)
{
    avpe_verify_enter(0x000426B0);
    ret(unit(reg(ECX))->DoKnockout(*(CVector *)XBOX_PTR(arg(0)), g_esp + 4), 4);
    avpe_verify_exit(0x000426B0);
}

void sub_00042830(void)
{
    avpe_verify_enter(0x00042830);
    ret(unit(reg(EAX))->StartKnockback(*(CVector *)XBOX_PTR(arg(0)), arg(1)), 8);
    avpe_verify_exit(0x00042830);
}


void sub_0003D570(void)
{
    avpe_verify_enter(0x0003D570);
    ret(unit(reg(EDI))->EngageHealing(reg(EAX)), 0);
    avpe_verify_exit(0x0003D570);
}

void sub_00043B90(void)
{
    avpe_verify_enter(0x00043B90);
    ret((uint32_t)unit(reg(ESI))->GetFreeTrilacerationSlot(), 0);
    avpe_verify_exit(0x00043B90);
}

void sub_0003E2E0(void)
{
    avpe_verify_enter(0x0003E2E0);
    unit(reg(ESI))->PulseBloodFrenzy(argf(0), (int32_t)arg(1), g_esp + 8);
    ret_void(8);
    avpe_verify_exit(0x0003E2E0);
}

void sub_00045B30(void)
{
    avpe_verify_enter(0x00045B30);
    unit(reg(EAX))->StartVirulence(unit(reg(EBX)), arg(0), g_esp + 4);
    ret_void(4);
    avpe_verify_exit(0x00045B30);
}

void sub_00043910(void)
{
    avpe_verify_enter(0x00043910);
    unit(arg(0))->DoBuzzsaw(arg(1), arg(2));
    ret_void(12);
    avpe_verify_exit(0x00043910);
}

void sub_00043A10(void)
{
    avpe_verify_enter(0x00043A10);
    ret(unit(reg(ESI))->ProcessBuzzsawFX((int32_t)arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00043A10);
}

void sub_00043C20(void)
{
    avpe_verify_enter(0x00043C20);
    unit(reg(EAX))->StartTrilaceration(arg(0), arg(1), g_esp + 4);
    ret_void(8);
    avpe_verify_exit(0x00043C20);
}

void sub_00043790(void)
{
    avpe_verify_enter(0x00043790);
    ret_al(unit(reg(ESI))->StartBeingHuntBusted(HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x00043790);
}

void sub_0003D910(void)
{
    avpe_verify_enter(0x0003D910);
    ret(IsInLeapRangeApprox(unit(reg(ESI)), reg(EDI)), 0);
    avpe_verify_exit(0x0003D910);
}

void sub_0003BDD0(void)
{
    avpe_verify_enter(0x0003BDD0);
    ret_al(unit(reg(ESI))->SetWaypoint(arg(0)), 4);
    avpe_verify_exit(0x0003BDD0);
}

void sub_0003BEA0(void)
{
    avpe_verify_enter(0x0003BEA0);
    ret(unit(reg(EAX))->WaypointSetDone(), 0);
    avpe_verify_exit(0x0003BEA0);
}

/* ---- third pass entries ---- */
void sub_0003FDD0(void)
{
    avpe_verify_enter(0x0003FDD0);
    ret(unit(reg(ESI))->DoHitAcidBurnFX(reg(EAX)), 8);
    avpe_verify_exit(0x0003FDD0);
}
void sub_0003FE80(void)
{
    avpe_verify_enter(0x0003FE80);
    GUnit *u = unit(reg(ESI));
    ret(u->DoHitBurnFX(u->pFlameBurnFX, u->m_hFlameBurnFX, u->m_FlameBurnFXState, arg(1), reg(EAX)), 8);
    avpe_verify_exit(0x0003FE80);
}
void sub_0003FF40(void)
{
    avpe_verify_enter(0x0003FF40);
    GUnit *u = unit(reg(ESI));
    ret(u->DoHitBurnFX(u->pRadBurnFX, u->m_hRadBurnFX, u->m_RadBurnFXState, arg(1), reg(EAX)), 8);
    avpe_verify_exit(0x0003FF40);
}
void sub_00040000(void)
{
    avpe_verify_enter(0x00040000);
    GUnit *u = unit(reg(ESI));
    ret(u->DoHitBurnFX(u->pInfernoBurnFX, u->m_hInfernoBurnFX, u->m_InfernoBurnFXState, arg(1), reg(EAX)), 8);
    avpe_verify_exit(0x00040000);
}
void sub_00040A70(void)
{
    avpe_verify_enter(0x00040A70);
    ret(unit(reg(ESI))->DoPredatorKill((uint8_t)arg(0), argf(1)), 8);
    avpe_verify_exit(0x00040A70);
}
void sub_00040AE0(void)
{
    avpe_verify_enter(0x00040AE0);
    HGOBJECT h; h.h = arg(1);
    ret(unit(reg(ESI))->DoHitDeath(reg(EAX), arg(0), h, g_esp + 8), 8);
    avpe_verify_exit(0x00040AE0);
}
void sub_00041C60(void)
{
    avpe_verify_enter(0x00041C60);
    ret(unit(reg(ECX))->DoDeath(reg(EAX), g_esp + 4), 4);
    avpe_verify_exit(0x00041C60);
}
void sub_000405F0(void)
{
    avpe_verify_enter(0x000405F0);
    ret(unit(reg(EAX))->DoHitPainAnim(arg(0), reg(EDI), g_esp + 4), 4);
    avpe_verify_exit(0x000405F0);
}
void sub_00040E70(void)
{
    avpe_verify_enter(0x00040E70);
    ret(PlaceHitFX(reg(ESI), reg(EAX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x00040E70);
}
void sub_00041730(void)
{
    avpe_verify_enter(0x00041730);
    uint32_t args = g_esp + 4;
    ret(unitm(reg(ESI))->DoDamage(reg(EDI), args), 16);
    avpe_verify_exit(0x00041730);
}
void sub_0003FAF0(void)
{
    avpe_verify_enter(0x0003FAF0);
    unitm(reg(ECX))->DoHitDamage(arg(0), reg(EAX), reg(EDX), g_esp + 4);
    ret_void(4);
    avpe_verify_exit(0x0003FAF0);
}
void sub_00040670(void)
{
    avpe_verify_enter(0x00040670);
    ret(unitm(reg(EDI))->DoHitSounds(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00040670);
}
void sub_0003D830(void)
{
    avpe_verify_enter(0x0003D830);
    ret(unitm(reg(ECX))->CanFend(reg(EAX), (int32_t)arg(0), arg(1), arg(2)), 12);
    avpe_verify_exit(0x0003D830);
}
void sub_00040BA0(void)
{
    avpe_verify_enter(0x00040BA0);
    ret(MakeBloodFX(unit(reg(ESI)), (int32_t)reg(EAX), reg(ECX)), 4);
    avpe_verify_exit(0x00040BA0);
}
void sub_000400C0(void)
{
    avpe_verify_enter(0x000400C0);
    ret(DoHitBloodFX(unit(reg(EDI)), arg(0), arg(1)), 8);
    avpe_verify_exit(0x000400C0);
}
void sub_00040810(void)
{
    avpe_verify_enter(0x00040810);
    HGOBJECT h; h.h = arg(2);
    ret(unitm(reg(EAX))->DoHitTermination(arg(0), arg(1), h, g_esp + 4), 12);
    avpe_verify_exit(0x00040810);
}
void sub_00040340(void)
{
    avpe_verify_enter(0x00040340);
    ret(unitm(reg(EAX))->DoHitKnockaround(arg(0), arg(1), g_esp + 4), 8);
    avpe_verify_exit(0x00040340);
}
void sub_0003F6B0(void)
{
    avpe_verify_enter(0x0003F6B0);
    ret(unitm(reg(EAX))->DoHitEffects(arg(0), arg(1), g_esp + 4), 8);
    avpe_verify_exit(0x0003F6B0);
}
void sub_0003EDB0(void)
{
    avpe_verify_enter(0x0003EDB0);
    ret(unitm(reg(EAX))->AimDeflectTo(reg(ECX), argf(0), argf(1), argf(2), (uint8_t)arg(3), g_esp + 4), 16);
    avpe_verify_exit(0x0003EDB0);
}
void sub_00045C40(void)
{
    avpe_verify_enter(0x00045C40);
    ret(unitm(reg(ESI))->DoFluidPool(reg(ECX), argf(0), argf(1), arg(2), g_esp + 4, reg(EAX)), 12);
    avpe_verify_exit(0x00045C40);
}
void sub_000448F0(void)
{
    avpe_verify_enter(0x000448F0);
    HGOBJECT h; h.h = arg(1);
    ret(unitm(reg(EAX))->StartLeap(arg(0), h), 8);
    avpe_verify_exit(0x000448F0);
}
void sub_00044790(void)
{
    avpe_verify_enter(0x00044790);
    ret(unitm(reg(ESI))->DoDecapitationFX(), 0);
    avpe_verify_exit(0x00044790);
}
void sub_0003BA80(void)
{
    avpe_verify_enter(0x0003BA80);
    ret(unitm(reg(ECX))->DoGuardStationary((uint8_t)arg(0), g_esp + 4, reg(EAX)), 4);
    avpe_verify_exit(0x0003BA80);
}
void sub_000429E0(void)
{
    avpe_verify_enter(0x000429E0);
    ret(unitm(reg(EAX))->StartKnockdown(argf(0), argf(1), argf(2), argf(3), reg(EBX)), 16);
    avpe_verify_exit(0x000429E0);
}
void sub_000443E0(void)
{
    avpe_verify_enter(0x000443E0);
    ret_st0(unitm(reg(EBX))->DoDecapitation(reg(EAX), arg(0)), 4);
    avpe_verify_exit(0x000443E0);
}
void sub_0003C170(void)
{
    avpe_verify_enter(0x0003C170);
    ret(MoveOnExit(arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0003C170);
}
void sub_0003ADC0(void)
{
    avpe_verify_enter(0x0003ADC0);
    ret(unitm(reg(EDI))->SwapBodyResource(arg(0)), 4);
    avpe_verify_exit(0x0003ADC0);
}
void sub_0003EEA0(void)
{
    avpe_verify_enter(0x0003EEA0);
    ret(unitm(reg(ESI))->ApplyAiming(arg(0), arg(1), arg(2), arg(3), argf(4), argf(5)), 24);
    avpe_verify_exit(0x0003EEA0);
}
void sub_00042040(void)
{
    avpe_verify_enter(0x00042040);
    ret(unitm(reg(EAX))->ProcessHealth(), 0);
    avpe_verify_exit(0x00042040);
}
void sub_0003A9C0(void)
{
    avpe_verify_enter(0x0003A9C0);
    ret(unitm(reg(ECX))->AnimTriggered((int32_t)arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0003A9C0);
}
void sub_000392D0(void)
{
    avpe_verify_enter(0x000392D0);
    /* every exit loads the frame's game time, stores it in +0xD60 and sets
     * al: eax keeps that word's upper bytes */
    const uint32_t self = reg(ECX);
    const uint32_t r = unitm(self)->Process(reg(EDI));
    ret((m32(self + 0xD60) & 0xFFFFFF00u) | (r & 0xFFu), 0);
    avpe_verify_exit(0x000392D0);
}
void sub_0003E750(void)
{
    avpe_verify_enter(0x0003E750);
    uint32_t args = g_esp + 4;
    ret(unitm(arg(0))->DoAiming(args), 12);
    avpe_verify_exit(0x0003E750);
}
void sub_00045030(void)
{
    avpe_verify_enter(0x00045030);
    ret(unitm(arg(0))->DoChestBurst(g_esp + 4), 4);
    avpe_verify_exit(0x00045030);
}
void sub_0003E060(void)
{
    avpe_verify_enter(0x0003E060);
    ret(unitm(reg(EAX))->AttachTrilacerationDisc(arg(0), g_esp), 4);
    avpe_verify_exit(0x0003E060);
}
void sub_00044BF0(void)
{
    avpe_verify_enter(0x00044BF0);
    unitm(reg(ECX))->DoFaceHug(arg(0), arg(1), g_esp + 8, reg(EDI));
    ret_al(1, 8);
    avpe_verify_exit(0x00044BF0);
}
void sub_00042ED0(void)
{
    avpe_verify_enter(0x00042ED0);
    ret(DoTorrentDeflection(unit(reg(EAX)), reg(EDI), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00042ED0);
}
void sub_00042FB0(void)
{
    avpe_verify_enter(0x00042FB0);
    ret(DoTorrentBloodFX(unit(reg(EAX)), reg(EBX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x00042FB0);
}
void sub_0003D9B0(void)
{
    avpe_verify_enter(0x0003D9B0);
    uint32_t args = g_esp + 4;
    ret(unitm(arg(0))->GetLeap(args), 12);              /* eax as each path leaves it, al the answer */
    avpe_verify_exit(0x0003D9B0);
}
void sub_00039050(void)
{
    avpe_verify_enter(0x00039050);
    ret(unitm(reg(ECX))->LoadEx(arg(0)), 4);
    avpe_verify_exit(0x00039050);
}
void sub_0003DE00(void)
{
    avpe_verify_enter(0x0003DE00);
    AttachBleederBolt(reg(EAX), arg(0), arg(1), arg(2), g_esp);
    ret_void(12);
    avpe_verify_exit(0x0003DE00);
}
void sub_00040F70(void)
{
    avpe_verify_enter(0x00040F70);
    GetHitDamage(g_esp + 4, (uint8_t)reg(EDX));
    ret(g_eax, 24);
    avpe_verify_exit(0x00040F70);
}
void sub_00032AA0(void)
{
    avpe_verify_enter(0x00032AA0);
    ret(unitm(reg(EAX))->SendCommand(arg(0)), 4);
    avpe_verify_exit(0x00032AA0);
}
void sub_00032280(void)
{
    avpe_verify_enter(0x00032280);
    ret(unitm(reg(EDI))->Construct(), 0);
    avpe_verify_exit(0x00032280);
}
void sub_00039A40(void)
{
    avpe_verify_enter(0x00039A40);
    ret(unitm(reg(ECX))->OnReceiveMessage(arg(0)), 4);
    avpe_verify_exit(0x00039A40);
}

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
/* 0x00046640  ProcessMaterials__5GUnitFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00046640(void)
{
    avpe_verify_enter(0x00046640);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x44;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = ecx;
    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40A00000);
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00046658u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00046655u); } /* indirect call */
    }

    ecx = eax;
    eax = MEM32(ebx + 0x5C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00046662u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax == 0) goto loc_0004856A; /* je: equal / zero */

    eax = ZX16(MEM16(ebx + 0x18));
    MEM32(esp + 0x34) = eax;
    if ((int32_t)eax <= 5) goto loc_0004667F; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x34) = 5;

loc_0004667F: ;
    edx = MEM32(ebx);
    edi = 0; /* xor self */
    ecx = ebx;
    esi = 0; /* xor self */
    MEM32(esp + 0x28) = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x258); PUSH32(esp, 0x00046691u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004668Bu); } /* indirect call */
    }

    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0004669E; /* je: equal / zero */

    edi = 1;
    MEM32(esp + 0x28) = edi;

loc_0004669E: ;
    if (MEM32(0x2F67F8) == esi) goto loc_00046721; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(ebx + 0xBC8)); _fb = (uint32_t)(esi);
    MEM32(esp + 0x24) = 0x40000000;
    if (CMP_EQ(_fa, _fb)) goto loc_000466BE; /* je: equal / zero */

    MEM32(esp + 0x24) = 0x3F800000;

loc_000466BE: ;
    fp_push(MEMF(ebx + 0xBD0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000466DB; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0xBD0);
    MEM32(esp + 0x24) = eax;

loc_000466DB: ;
    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000466E2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000466DFu); } /* indirect call */
    }

    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x48) = eax;
    eax = MEM32(esp + 0x24);
    edx = ebx + 0x3D0;
    PUSH32(esp, edx);
    edx = MEM32(0x2F67F8);
    PUSH32(esp, eax);
    MEM32(esp + 0x48) = ecx;
    PUSH32(esp, edx);
    ecx = ebx + 0x70;
    edx = 0; /* xor self */
    eax = esp + 0x4C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00046717u); RECOMP_ABI_CALL(0x000EC5B0u, lfn(0x000EC5B0u)); /* TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046721; /* jne: not equal / not zero */

    MEM32(ebx + 0x3DC) = esi;

loc_00046721: ;
    eax = ebx + 0x3D0;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(eax + 0xC);
    _fa = (uint32_t)(MEM32(0x2F6AD8)); _fb = (uint32_t)(esi);
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_00046776; /* jne: not equal / not zero */

    if (MEM32(ebx + 0xBC8) == esi) goto loc_000467A3; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 0x273));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000467A3; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x3DC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000467A3; /* jp: parity */

    edx = 1;
    goto loc_00046781;

loc_00046776: ;
    edx = 1;
    edi = edx;
    MEM32(esp + 0x28) = edi;

loc_00046781: ;
    MEM32(esp + 0x40) = 0x3F800000;
    MEM32(esp + 0x44) = 0x3F800000;
    MEM32(esp + 0x48) = 0x3F800000;
    MEM32(esp + 0x4C) = 0x3F800000;
    goto loc_000467A8;

loc_000467A3: ;
    edx = 1;

loc_000467A8: ;
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x1C) = esi;
    MEM32(esp + 0x38) = esi;
    MEM32(esp + 0x3C) = esi;
    MEM32(esp + 0x30) = esi;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x2C) = 0;
    MEM32(ebx + 0x44C) = 0x3F800000;
    if (edi == esi) goto loc_000468ED; /* je: equal / zero */

    ecx = MEM32(esp + 0x34);
    if (ecx == edx) goto loc_00046818; /* je: equal / zero */

    fp_push(MEMF(ebx + 0xB34)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046801; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = edx;

loc_00046801: ;
    fp_push(MEMF(ebx + 0xB4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046818; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = edx;

loc_00046818: ;
    if (ecx == 2) goto loc_0004684B; /* je: equal / zero */

    fp_push(MEMF(ebx + 0xB38)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046834; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = edx;

loc_00046834: ;
    fp_push(MEMF(ebx + 0xB50)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004684B; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = edx;

loc_0004684B: ;
    if (ecx == 3) goto loc_0004687E; /* je: equal / zero */

    fp_push(MEMF(ebx + 0xB3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046867; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = edx;

loc_00046867: ;
    fp_push(MEMF(ebx + 0xB54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004687E; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = edx;

loc_0004687E: ;
    if (ecx == 4) goto loc_000468B1; /* je: equal / zero */

    fp_push(MEMF(ebx + 0xB40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004689A; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = edx;

loc_0004689A: ;
    fp_push(MEMF(ebx + 0xB58)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000468B1; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = edx;

loc_000468B1: ;
    if (ecx == 5) goto loc_000468E4; /* je: equal / zero */

    fp_push(MEMF(ebx + 0xB44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000468CD; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = edx;

loc_000468CD: ;
    fp_push(MEMF(ebx + 0xB5C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000468E4; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = edx;

loc_000468E4: ;
    MEM32(esp + 0x18) = edx;
    goto loc_000469A5;

loc_000468ED: ;
    if (MEM32(ebx + 0xBC8) == esi) goto loc_00046901; /* je: equal / zero */

    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x2C) = 0x3F800000;

loc_00046901: ;
    fp_push(MEMF(ebx + 0xB1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046922; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0xB1C);
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x2C) = eax;

loc_00046922: ;
    fp_push(MEMF(ebx + 0xB34)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046939; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = edx;

loc_00046939: ;
    fp_push(MEMF(ebx + 0xB4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046950; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = edx;

loc_00046950: ;
    fp_push(MEMF(ebx + 0xB64)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046967; /* jne: not equal / not zero */

    MEM32(esp + 0x38) = edx;

loc_00046967: ;
    fp_push(MEMF(ebx + 0xB7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004697E; /* jne: not equal / not zero */

    MEM32(esp + 0x3C) = edx;

loc_0004697E: ;
    fp_push(MEMF(ebx + 0xB94)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046995; /* jne: not equal / not zero */

    MEM32(esp + 0x30) = edx;

loc_00046995: ;
    if (MEM32(ebx + 0xD3C) == esi) goto loc_000469A5; /* je: equal / zero */

    MEM32(esp + 0x24) = 0x3F800000;

loc_000469A5: ;
    eax = MEM32(ebx + 0x360);
    ecx = 4;
    eax = eax | ecx;
    MEM32(ebx + 0x360) = eax;
    MEM32(ebx + 0xB4) = MEM32(ebx + 0xB4) | ecx;
    eax = MEM32(ebx + 0x508);
    if (eax == esi) goto loc_000469CE; /* je: equal / zero */

    MEM32(eax + 0xB4) = MEM32(eax + 0xB4) | ecx;

loc_000469CE: ;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    eax = MEM32(ebx + 0xC38);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    edx = MEM32(ebx + 0xC34);
    ecx = MEM32(ebx + 0xC30);
    MEM32(ebx + 0x40C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(ebx + 0x400) = eax;
    MEM32(ebx + 0x3F4) = eax;
    edi = 0; /* xor self */
    MEMF(ebx + 0x41C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebx + 0x408) = edx;
    fp_push(MEMF(ebx + 0xC20)); /* fld float */
    MEM32(ebx + 0x3FC) = edx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(ebx + 0x3F0) = edx;
    edx = 0; /* xor self */
    MEM32(ebx + 0x404) = ecx;
    MEM32(ebx + 0x3F8) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(ebx + 0x3EC) = ecx;
    ecx = MEM32(esp + 0x28);
    MEM32(ebx + 0x3E0) = esi;
    MEM32(ebx + 0x3E4) = esi;
    MEM32(ebx + 0x3E8) = 0x20003800;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x34) = edi;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046A85; /* jne: not equal / not zero */

    if (ecx != esi) goto loc_00046A73; /* jne: not equal / not zero */

    if (MEM32(esp + 0x18) == esi) goto loc_00046A85; /* je: equal / zero */

loc_00046A73: ;
    edx = 0xB;
    edi = 2;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x10) = edi;

loc_00046A85: ;
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046B2F; /* jne: not equal / not zero */

    if (edx != esi) goto loc_00046B2F; /* jne: not equal / not zero */

    edi = 2;
    MEM32(esp + 0x10) = edi;
    if (ecx != esi) goto loc_00046AFB; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046AE5; /* jne: not equal / not zero */

    ecx = MEM32(ebx + 0xD3C);
    edi = 1;
    edx = 0xA;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00046ADFu); RECOMP_ICALL_SAFE(0x00082470u, _icall_esp); /* manual call 0x00082470 */
    }

    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00046B2F;

loc_00046AE5: ;
    if (MEM32(esp + 0x30) == esi) goto loc_00046AFB; /* je: equal / zero */

    edx = 9;
    edi = 1;
    MEM32(esp + 0x14) = edx;
    goto loc_00046B2B;

loc_00046AFB: ;
    if (MEM32(esp + 0x1C) == esi) goto loc_00046B0C; /* je: equal / zero */

    edx = 3;
    MEM32(esp + 0x14) = edx;
    goto loc_00046B2F;

loc_00046B0C: ;
    if (MEM32(esp + 0x20) == esi) goto loc_00046C07; /* je: equal / zero */

    edx = 0; /* xor self */
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    SET_LO8(edx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    edx = edx + edx + 2;
    MEM32(esp + 0x14) = edx;
    if (edx != esi) goto loc_00046B2F; /* jne: not equal / not zero */

loc_00046B29: ;
    edi = 0; /* xor self */

loc_00046B2B: ;
    MEM32(esp + 0x10) = edi;

loc_00046B2F: ;
    if (MEM32(esp + 0x18) == esi) goto loc_00046B5F; /* je: equal / zero */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00046C1D; /* jp: parity */

    fp_push(MEMF(esp + 0x4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00046C1D; /* jp: parity */

loc_00046B5F: ;
    if (edx != esi) goto loc_00046CBB; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    edi = 0; /* xor self */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0x10) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046BBB; /* jne: not equal / not zero */

    ecx = MEM32(ebx + 0xD3C);
    fp_push(MEMF(ecx + 0x3C)); /* fld float */
    edi = 1;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F689C)); /* fsub dword ptr [0x2f689c] */
    edx = 0xA;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = edx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00046BB4; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_00046BB4: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ecx + 0x34)); /* fdiv dword ptr [ecx + 0x34] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00046BBB: ;
    if (MEM32(esp + 0x38) == esi) goto loc_00046BD3; /* je: equal / zero */

    edi = 1;
    edx = 7;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = edx;

loc_00046BD3: ;
    if (MEM32(esp + 0x3C) == esi) goto loc_00046BEB; /* je: equal / zero */

    edi = 1;
    edx = 8;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = edx;

loc_00046BEB: ;
    if (MEM32(esp + 0x30) == esi) goto loc_00046C1D; /* je: equal / zero */

    edi = 1;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = 9;
    goto loc_00046CC0;

loc_00046C07: ;
    if (ecx == esi) goto loc_00046B29; /* je: equal / zero */

    edx = 1;
    MEM32(esp + 0x14) = edx;
    goto loc_00046B2F;

loc_00046C1D: ;
    if (edx != esi) goto loc_00046CBB; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x64));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046C36; /* jne: not equal / not zero */

    MEM32(esp + 0x18) = 1;
    goto loc_00046C3C;

loc_00046C36: ;
    if (MEM32(esp + 0x18) == esi) goto loc_00046C98; /* je: equal / zero */

loc_00046C3C: ;
    ecx = MEM32(ebx + 0x2CC);
    if (ecx != 3) goto loc_00046C6D; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x274)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046C6D; /* jne: not equal / not zero */

    edi = 1;
    MEM32(esp + 0x14) = 0xF;
    MEM32(esp + 0x10) = edi;
    goto loc_00046CC0;

loc_00046C6D: ;
    if (ecx != 4) goto loc_00046CBB; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x274)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00046CBB; /* jne: not equal / not zero */

    edi = 1;
    MEM32(esp + 0x14) = 0x11;
    MEM32(esp + 0x10) = edi;
    goto loc_00046CC0;

loc_00046C98: ;
    fp_push(MEMF(ebx + 0xBD0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00046CBB; /* jne: not equal / not zero */

    edi = 0; /* xor self */
    MEM32(esp + 0x18) = 1;
    MEM32(esp + 0x10) = edi;
    goto loc_00046CC0;

loc_00046CBB: ;
    if ((int32_t)edi >= 2) goto loc_00046CEF; /* jge: greater or equal (signed >=) */

loc_00046CC0: ;
    ecx = MEM32(ebx + 0xBF0);
    if (ecx == esi) goto loc_00046CD5; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00046CCFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00046CCCu); } /* indirect call */
    }

    MEM32(ebx + 0xBF0) = esi;

loc_00046CD5: ;
    if ((int32_t)edi >= 1) goto loc_00046CEF; /* jge: greater or equal (signed >=) */

    ecx = MEM32(ebx + 0xBEC);
    if (ecx == esi) goto loc_00046CEF; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00046CE9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00046CE6u); } /* indirect call */
    }

    MEM32(ebx + 0xBEC) = esi;

loc_00046CEF: ;
    if ((int32_t)edi <= (int32_t)esi) goto loc_00046DAA; /* jle: less or equal (signed <=) */

    if (MEM32(ebx + 0xBEC) != esi) goto loc_00046D4A; /* jne: not equal / not zero */

    edi = MEM32(0x2F74D0);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00046D0Au); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == esi) goto loc_00046D1E; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = esi;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x00046D1Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00046D19u); } /* indirect call */
    }

    goto loc_00046D20;

loc_00046D1E: ;
    eax = 0; /* xor self */

loc_00046D20: ;
    MEM32(ebx + 0xBEC) = eax;
    ecx = MEM32(ebx + 0xBC);
    if (ecx == esi) goto loc_00046D3B; /* je: equal / zero */

loc_00046D30: ;
    if (ecx == eax) goto loc_00046D4A; /* je: equal / zero */

    ecx = MEM32(ecx + 0x6C);
    if (ecx != esi) goto loc_00046D30; /* jne: not equal / not zero */

loc_00046D3B: ;
    ecx = ebx + 0x70;
    MEM32(eax + 0x68) = ecx;
    edx = MEM32(ecx + 0x4C);
    MEM32(eax + 0x6C) = edx;
    MEM32(ecx + 0x4C) = eax;

loc_00046D4A: ;
    if ((int32_t)MEM32(esp + 0x10) <= 1) goto loc_00046DAA; /* jle: less or equal (signed <=) */

    if (MEM32(ebx + 0xBF0) != esi) goto loc_00046DAA; /* jne: not equal / not zero */

    edi = MEM32(0x2F74D0);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00046D64u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == esi) goto loc_00046D78; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = esi;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x00046D76u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00046D73u); } /* indirect call */
    }

    goto loc_00046D7A;

loc_00046D78: ;
    eax = 0; /* xor self */

loc_00046D7A: ;
    MEM32(ebx + 0xBF0) = eax;
    ecx = MEM32(ebx + 0xBC);
    if (ecx == esi) goto loc_00046D9B; /* je: equal / zero */

loc_00046D90: ;
    if (ecx == eax) goto loc_00046DAA; /* je: equal / zero */

    ecx = MEM32(ecx + 0x6C);
    if (ecx != esi) goto loc_00046D90; /* jne: not equal / not zero */

loc_00046D9B: ;
    ecx = ebx + 0x70;
    MEM32(eax + 0x68) = ecx;
    edx = MEM32(ecx + 0x4C);
    MEM32(eax + 0x6C) = edx;
    MEM32(ecx + 0x4C) = eax;

loc_00046DAA: ;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x10) = 0x3F800000;
    edx = 0x3E99999A;
    if (eax > 0x11) goto loc_00047FCD; /* ja: above (unsigned >) */

    { uint32_t _jt = MEM32(eax * 4 + 0x48574); /* switch: 18 entries, 13 targets */
    if (_jt == 0x00046DCBu) goto loc_00046DCB;
    if (_jt == 0x00046F11u) goto loc_00046F11;
    if (_jt == 0x00046F97u) goto loc_00046F97;
    if (_jt == 0x00046FFFu) goto loc_00046FFF;
    if (_jt == 0x00047258u) goto loc_00047258;
    if (_jt == 0x000474F7u) goto loc_000474F7;
    if (_jt == 0x000475EAu) goto loc_000475EA;
    if (_jt == 0x0004771Fu) goto loc_0004771F;
    if (_jt == 0x0004784Fu) goto loc_0004784F;
    if (_jt == 0x00047AB1u) goto loc_00047AB1;
    if (_jt == 0x00047CC9u) goto loc_00047CC9;
    if (_jt == 0x00047E0Fu) goto loc_00047E0F;
    if (_jt == 0x00047FCDu) goto loc_00047FCD;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x00046640); return; } }

loc_00046DCB: ;
    if (MEM32(esp + 0x18) == esi) goto loc_00046DEA; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x41C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00046E35; /* jp: parity */

    MEM32(ebx + 0x44C) = esi;

loc_00046DEA: ;
    eax = ebx + 0x440;
    MEM32(eax) = esi;
    MEM32(ebx + 0x88) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    MEM32(ebx + 0x444) = esi;
    MEM32(ebx + 0x448) = esi;
    MEM32(ebx + 0x44C) = esi;
    MEM32(ebx + 0x98) = esi;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));

loc_00046E2A: ;
    MEM32(ebx + 0xC4) = esi;
    goto loc_00047FC5;

loc_00046E35: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    eax = ebx + 0x3E0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x404)); /* fmul dword ptr [ebx + 0x404] */
    MEM32(ebx + 0x98) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    MEMF(ebx + 0x404) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebx + 0x88) = esi;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x408)); /* fmul dword ptr [ebx + 0x408] */
    MEMF(ebx + 0x408) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x40C)); /* fmul dword ptr [ebx + 0x40c] */
    MEMF(ebx + 0x40C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x3F8)); /* fmul dword ptr [ebx + 0x3f8] */
    MEMF(ebx + 0x3F8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x3FC)); /* fmul dword ptr [ebx + 0x3fc] */
    MEMF(ebx + 0x3FC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x400)); /* fmul dword ptr [ebx + 0x400] */
    MEMF(ebx + 0x400) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x3EC)); /* fmul dword ptr [ebx + 0x3ec] */
    MEMF(ebx + 0x3EC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x3F0)); /* fmul dword ptr [ebx + 0x3f0] */
    MEMF(ebx + 0x3F0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x3F4)); /* fmul dword ptr [ebx + 0x3f4] */
    MEMF(ebx + 0x3F4) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046F06; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046F06; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046F06; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x41C);
    MEM32(ebx + 0xC4) = eax;
    goto loc_00047FCD;

loc_00046F06: ;
    MEM32(ebx + 0xC4) = esi;
    goto loc_00047FCD;

loc_00046F11: ;
    eax = MEM32(ebx + 0xBEC);
    edx = MEM32(ebx + 0xBF0);
    MEM32(eax + 0x90) = 0;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    edi = 0x3EE66666;
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(eax + 0x96) = LO16(ecx);
    ecx = 0x3E4CCCCD;
    esi = eax + 0x98;
    MEM32(eax + 0xA4) = edi;
    MEM32(eax + 0xA8) = edi;
    MEM32(eax + 0xAC) = edi;
    MEM32(eax + 0xBC) = edi;
    MEM32(eax + 0xC0) = edi;
    MEM32(eax + 0xC4) = edi;
    MEM32(eax + 0xB0) = ecx;
    MEM32(esi) = 0;
    MEM32(eax + 0xD8) = 0;
    goto loc_0004707F;

loc_00046F97: ;
    eax = MEM32(ebx + 0xBEC);
    edx = MEM32(ebx + 0xBF0);
    edi = 0; /* xor self */
    MEM32(eax + 0x90) = edi;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(eax + 0x96) = LO16(ecx);
    ecx = 0x3E99999A;
    MEM32(eax + 0xA8) = ecx;
    MEM32(eax + 0xAC) = ecx;
    MEM32(eax + 0xC0) = ecx;
    MEM32(eax + 0xC4) = ecx;
    esi = 0x3F000000;
    MEM32(eax + 0xB0) = 0x3E800000;
    ecx = 0x3E19999A;
    goto loc_00047065;

loc_00046FFF: ;
    eax = MEM32(ebx + 0xBEC);
    edx = MEM32(ebx + 0xBF0);
    edi = 0; /* xor self */
    MEM32(eax + 0x90) = edi;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(eax + 0x96) = LO16(ecx);
    ecx = 0x3DCCCCCD;
    MEM32(eax + 0xA8) = ecx;
    MEM32(eax + 0xAC) = ecx;
    MEM32(eax + 0xC0) = ecx;
    MEM32(eax + 0xC4) = ecx;
    esi = 0x3F0CCCCD;
    MEM32(eax + 0xB0) = 0x3E99999A;
    ecx = 0x3D99999A;

loc_00047065: ;
    MEM32(eax + 0xBC) = esi;
    MEM32(eax + 0xA4) = esi;
    esi = eax + 0x98;
    MEM32(esi) = edi;
    MEM32(eax + 0xD8) = edi;

loc_0004707F: ;
    MEM32(eax + 0xB8) = ecx;
    MEM32(eax + 0xB4) = ecx;
    MEM32(eax + 0xA0) = 0x2190A822;
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    ecx = eax + 0xF4;
    MEM32(eax + 0x9C) = ecx;
    MEMF(eax + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(0x3066A8);
    MEM32(ecx) = edi;
    MEM32(eax + 0x130) = 0x3D23D70A;
    MEM32(eax + 0x144) = 0x3F000000;
    ecx = 0x3F800000;
    MEM32(eax + 0x14C) = ecx;
    MEM32(eax + 0x148) = ecx;
    MEM32(edx + 0x90) = 0;
    SET_LO16(eax, MEM16(ebx + 0xB2));
    MEM16(edx + 0x94) = LO16(eax);
    SET_LO16(eax, MEM16(ebx + 0xB0));
    SET_LO16(eax, LO16(eax) + 0x8000);
    MEM16(edx + 0x96) = LO16(eax);
    edi = edx + 0x98;
    ecx = 0x17;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebx + 0xC10);
    MEM32(edx + 0xD8) = ecx;
    eax = edx + 0xF4;
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD4)); /* fmul dword ptr [0x251fd4] */
    MEMF(edx + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25209C)); /* fmul dword ptr [0x25209c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edx + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    MEM32(edx + 0x9C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F60)); /* fmul dword ptr [0x251f60] */
    MEM32(edx + 0xA0) = 0x20008420;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edx + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x3066A8);
    MEM32(eax) = ecx;
    eax = 0x3F800000;
    MEM32(edx + 0x144) = 0x3F000000;
    MEM32(edx + 0x14C) = eax;
    MEM32(edx + 0x148) = eax;
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252098)); /* fmul dword ptr [0x252098] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252094)); /* fsub dword ptr [0x252094] */
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000471E9; /* jp: parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252090)); /* fmul dword ptr [0x252090] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBDC)); /* fmul dword ptr [ebx + 0xbdc] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */

loc_000471E9: ;
    fp_pop(); /* fstp st(0) */
    eax = ebx + 0x3E0;
    MEMF(edx + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(ecx, MEM8(ebx + 0x26A));
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    MEM32(ebx + 0x98) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25208C)); /* fmul dword ptr [0x25208c] */
    eax = 0; /* xor self */
    MEM32(ebx + 0x88) = eax;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x41C)); /* fmul dword ptr [ebx + 0x41c] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    MEM32(ebx + 0x41C) = edx;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004724B; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004724B; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004724B; /* jne: not equal / not zero */

    eax = edx;

loc_0004724B: ;
    MEM32(ebx + 0xC4) = eax;
    esi = 0; /* xor self */
    goto loc_00047FCD;

loc_00047258: ;
    ecx = MEM32(ebx + 0xBEC);
    edx = MEM32(ebx + 0xBF0);
    MEM32(ecx + 0x90) = esi;
    SET_LO16(eax, MEM16(ebx + 0xB2));
    MEM16(ecx + 0x94) = LO16(eax);
    SET_LO16(eax, MEM16(ebx + 0xB0));
    SET_LO16(eax, LO16(eax) + 0x8000);
    MEM16(ecx + 0x96) = LO16(eax);
    MEM32(ecx + 0x98) = esi;
    MEM32(ecx + 0xA0) = 0x20808420;
    eax = ecx + 0x98;
    MEM32(esp + 0x3C) = eax;
    eax = MEM32(ebx + 0xC10);
    MEM32(ecx + 0xD8) = eax;
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252088)); /* fmul dword ptr [0x252088] */
    eax = ecx + 0xF4;
    MEMF(ecx + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    fp_push(MEMF(ebx + 0x44)); /* fld float */
    MEM32(ecx + 0x9C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(0x3066A8);
    MEM32(eax) = esi;
    eax = 0x3F800000;
    MEM32(ecx + 0x148) = eax;
    MEM32(ecx + 0x14C) = eax;
    MEM32(ecx + 0x144) = 0x3F000000;
    fp_push(MEMF(ebx + 0xBE4)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252098)); /* fmul dword ptr [0x252098] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252084)); /* fadd dword ptr [0x252084] */
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F2C)); /* fmul dword ptr [0x251f2c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00047370; /* jp: parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FEC)); /* fmul dword ptr [0x251fec] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBDC)); /* fmul dword ptr [ebx + 0xbdc] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */

loc_00047370: ;
    fp_pop(); /* fstp st(0) */
    esi = MEM32(esp + 0x3C);
    MEMF(ecx + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edx + 0x90) = 0;
    SET_LO16(eax, MEM16(ebx + 0xB2));
    MEM16(edx + 0x94) = LO16(eax);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(edx + 0x96) = LO16(ecx);
    edi = edx + 0x98;
    ecx = 0x17;
    rep_movs<uint32_t>(); /* rep movsd */
    eax = MEM32(ebx + 0xC10);
    MEM32(edx + 0xD8) = eax;
    eax = edx + 0xF4;
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252080)); /* fmul dword ptr [0x252080] */
    MEMF(edx + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25209C)); /* fmul dword ptr [0x25209c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edx + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F60)); /* fmul dword ptr [0x251f60] */
    fp_push(MEMF(ebx + 0x44)); /* fld float */
    MEM32(edx + 0x9C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    MEM32(edx + 0xA0) = 0x20008420;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edx + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x3066A8);
    MEM32(eax) = ecx;
    eax = 0x3F800000;
    MEM32(edx + 0x148) = eax;
    MEM32(edx + 0x14C) = eax;
    MEM32(edx + 0x144) = 0x3F000000;
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252098)); /* fmul dword ptr [0x252098] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252094)); /* fsub dword ptr [0x252094] */
    fp_push(MEMF(ebx + 0xBDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00047486; /* jp: parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252090)); /* fmul dword ptr [0x252090] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBDC)); /* fmul dword ptr [ebx + 0xbdc] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */

loc_00047486: ;
    fp_pop(); /* fstp st(0) */
    eax = ebx + 0x3E0;
    MEMF(edx + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(ecx, MEM8(ebx + 0x26A));
    fp_push(MEMF(0x251F00)); /* fld float */
    MEM32(ebx + 0x98) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xBDC)); /* fsub dword ptr [ebx + 0xbdc] */
    eax = 0; /* xor self */
    MEM32(ebx + 0x88) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x41C)); /* fmul dword ptr [ebx + 0x41c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x3C);
    MEM32(ebx + 0x41C) = edx;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000474E2; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000474E2; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000474E2; /* jne: not equal / not zero */

    eax = edx;

loc_000474E2: ;
    MEM32(esp + 0x10) = 0x3F000000;
    MEM32(ebx + 0xC4) = eax;
    esi = 0; /* xor self */
    goto loc_00047FCD;

loc_000474F7: ;
    eax = MEM32(ebx + 0xBEC);
    MEM32(eax + 0x90) = esi;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(eax + 0x96) = LO16(ecx);
    MEM32(eax + 0xA0) = 0x2100A822;
    ecx = 0x3E19999A;
    MEM32(eax + 0xA4) = ecx;
    fp_push(MEMF(ebx + 0xBE4)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FD8)); /* fadd dword ptr [0x251fd8] */
    MEMF(eax + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    MEM32(eax + 0xBC) = ecx;
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FD8)); /* fadd dword ptr [0x251fd8] */
    MEMF(eax + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE4)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FD8)); /* fadd dword ptr [0x251fd8] */
    MEMF(eax + 0xC0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    MEM32(eax + 0xB0) = 0x3E4CCCCD;
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FD8)); /* fadd dword ptr [0x251fd8] */
    MEMF(eax + 0xC4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE4)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F54)); /* fadd dword ptr [0x251f54] */
    MEMF(eax + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F54)); /* fadd dword ptr [0x251f54] */
    MEMF(eax + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0004766A;

loc_000475EA: ;
    eax = MEM32(ebx + 0xBEC);
    MEM32(eax + 0x90) = esi;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(eax + 0x96) = LO16(ecx);
    ecx = 0x3E19999A;
    MEM32(eax + 0xA4) = ecx;
    MEM32(eax + 0xA8) = ecx;
    edx = 0x3EB33333;
    MEM32(eax + 0xBC) = ecx;
    MEM32(eax + 0xC0) = ecx;
    ecx = 0x3E4CCCCD;
    MEM32(eax + 0xA0) = 0x2100A822;
    MEM32(eax + 0xAC) = edx;
    MEM32(eax + 0xC4) = edx;
    MEM32(eax + 0xB0) = ecx;
    MEM32(eax + 0xB4) = ecx;
    MEM32(eax + 0xB8) = 0x3ECCCCCD;

loc_0004766A: ;
    MEM32(eax + 0x98) = esi;
    MEM32(eax + 0xD8) = esi;
    ecx = eax + 0xF4;
    edx = 0x3F000000;
    MEM32(eax + 0xD4) = edx;
    MEM32(eax + 0x9C) = ecx;
    edi = MEM32(0x3066A8);
    MEM32(ecx) = edi;
    ecx = 0x3F800000;
    MEM32(eax + 0x148) = ecx;
    MEM32(eax + 0x14C) = ecx;
    MEM32(eax + 0x144) = edx;
    MEM32(eax + 0x130) = 0x3D23D70A;
    fp_push(MEMF(ebx + 0xBD4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    eax = ebx + 0x3E0;
    MEM32(ebx + 0x98) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F60)); /* fmul dword ptr [0x251f60] */
    MEM32(ebx + 0x88) = esi;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    MEM32(ebx + 0x41C) = edx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    eax = edx;
    MEM32(ebx + 0xC4) = eax;
    goto loc_00047FC5;

loc_0004771F: ;
    eax = MEM32(ebx + 0xBEC);
    MEM32(eax + 0x90) = esi;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(eax + 0x96) = LO16(ecx);
    MEM32(eax + 0xA0) = 0x2100A822;
    MEM32(eax + 0xAC) = edx;
    MEM32(eax + 0xC4) = edx;
    MEM32(eax + 0xB4) = 0x3E4CCCCD;
    MEM32(eax + 0xB8) = 0x3EB33333;
    MEM32(eax + 0x98) = esi;
    MEM32(eax + 0xD8) = esi;
    edi = 0x3EE66666;
    MEM32(eax + 0xA4) = edi;
    MEM32(eax + 0xBC) = edi;
    ecx = 0x3E19999A;
    MEM32(eax + 0xA8) = ecx;
    MEM32(eax + 0xC0) = ecx;
    ecx = eax + 0xF4;
    MEM32(eax + 0x9C) = ecx;
    edi = 0x3F000000;
    MEM32(eax + 0xB0) = edi;
    MEM32(eax + 0xD4) = edi;
    edx = MEM32(0x3066A8);
    MEM32(ecx) = edx;
    MEM32(eax + 0x144) = edi;
    MEM32(eax + 0x130) = 0x3D23D70A;
    ecx = 0x3F800000;
    MEM32(eax + 0x148) = ecx;
    MEM32(eax + 0x14C) = ecx;
    fp_push(MEMF(ebx + 0xBD4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(ebx + 0x88) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F60)); /* fmul dword ptr [0x251f60] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    MEM32(ebx + 0x41C) = eax;
    eax = ebx + 0x3E0;
    MEM32(ebx + 0x98) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x18);
    goto loc_00047FBF;

loc_0004784F: ;
    edi = MEM32(ebx + 0xBEC);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    MEM32(esp + 0x3C) = 0x249ED8; /* "DeCloakSparks" */
    SET_LO8(ecx, 0x44);
    goto loc_00047870;

loc_00047870: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    edx = MEM32(ecx * 4 + 0x26AFA0);
    ecx = MEM32(esp + 0x3C);
    eax = eax >> 8;
    eax = eax ^ edx;
    ecx++;
    MEM32(esp + 0x3C) = ecx;
    SET_LO8(ecx, MEM8(ecx));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00047870; /* jne: not equal / not zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00047898u); RECOMP_ICALL_SAFE(0x000276F0u, _icall_esp); /* manual call 0x000276F0 */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    MEM32(edi + 0x90) = esi;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(edi + 0x94) = LO16(ecx);
    SET_LO16(ecx, MEM16(ebx + 0xB0));
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    SET_LO16(ecx, LO16(ecx) + 0x8000);
    MEM16(edi + 0x96) = LO16(ecx);
    ecx = 0x3E4CCCCD;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    edx = 0x3EB33333;
    MEM32(edi + 0xA0) = 0x2190AC22;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edi + 0xA4) = ecx;
    MEM32(edi + 0xA8) = edx;
    fp_pop(); /* fstp st(0) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    MEM32(edi + 0xBC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD4)); /* fmul dword ptr [0x251fd4] */
    MEM32(edi + 0xC0) = edx;
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25209C)); /* fadd dword ptr [0x25209c] */
    MEMF(edi + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    MEM32(edi + 0xB0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD4)); /* fmul dword ptr [0x251fd4] */
    MEM32(edi + 0xB4) = 0x3E800000;
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25209C)); /* fadd dword ptr [0x25209c] */
    MEMF(edi + 0xC4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE8)); /* fld float */
    MEM32(edi + 0x98) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD4)); /* fmul dword ptr [0x251fd4] */
    MEM32(edi + 0xD8) = eax;
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(edi + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00047993u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3EB33333);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F2C)); /* fmul dword ptr [0x251f2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edi + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000479B1u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F2C)); /* fmul dword ptr [0x251f2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edi + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBE4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(0x251F54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FE8)); /* fadd dword ptr [0x251fe8] */
    MEMF(edi + 0xD4) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    eax = edi + 0xF4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(edi + 0x9C) = eax;
    MEMF(edi + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x3066A8);
    MEM32(eax) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25207C)); /* fmul dword ptr [0x25207c] */
    eax = 0x40A00000;
    MEM32(edi + 0x148) = eax;
    MEM32(edi + 0x14C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252078)); /* fadd dword ptr [0x252078] */
    MEM32(edi + 0x144) = 0x3F000000;
    MEMF(edi + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebx + 0x88) = esi;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x41C)); /* fmul dword ptr [ebx + 0x41c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25209C)); /* fmul dword ptr [0x25209c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x3C);
    MEM32(ebx + 0x41C) = eax;
    eax = ebx + 0x3E0;
    MEM32(ebx + 0x98) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x3C);
    goto loc_00047FBF;

loc_00047AB1: ;
    eax = MEM32(ebx + 0xBEC);
    ecx = MEM32(ebx + 0xBF0);
    MEM32(eax + 0x90) = esi;
    SET_LO16(edx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(edx);
    SET_LO16(edx, MEM16(ebx + 0xB0));
    MEM32(eax + 0xA0) = 0x2090A802;
    SET_LO16(edx, LO16(edx) + 0x8000);
    MEM16(eax + 0x96) = LO16(edx);
    edx = 0x3F800000;
    MEM32(eax + 0xA4) = edx;
    MEM32(eax + 0xA8) = edx;
    MEM32(eax + 0xBC) = edx;
    MEM32(eax + 0xC0) = edx;
    edi = 0x3E800000;
    MEM32(eax + 0xAC) = edi;
    MEM32(eax + 0xC4) = edi;
    fp_push(MEMF(ebx + 0xC20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    edx = eax + 0xF4;
    MEMF(eax + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xC20)); /* fld float */
    MEM32(eax + 0xB8) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEM32(eax + 0x98) = esi;
    MEMF(eax + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xC20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(eax + 0x9C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(eax + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(0x3066A8);
    MEM32(edx) = edi;
    MEM32(eax + 0x144) = 0x3F000000;
    edx = 0x3F800000;
    MEM32(eax + 0x148) = edx;
    MEM32(eax + 0x14C) = edx;
    fp_push(MEMF(ebx + 0xC20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252074)); /* fmul dword ptr [0x252074] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252070)); /* fadd dword ptr [0x252070] */
    MEMF(eax + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ecx + 0x90) = esi;
    SET_LO16(eax, MEM16(ebx + 0xB2));
    MEM16(ecx + 0x94) = LO16(eax);
    SET_LO16(eax, MEM16(ebx + 0xB0));
    SET_LO16(eax, LO16(eax) + 0x8000);
    MEM16(ecx + 0x96) = LO16(eax);
    eax = 0x3E800000;
    MEM32(ecx + 0xA4) = eax;
    MEM32(ecx + 0xA8) = eax;
    MEM32(ecx + 0xAC) = eax;
    MEM32(ecx + 0xBC) = eax;
    MEM32(ecx + 0xC0) = eax;
    MEM32(ecx + 0xC4) = eax;
    MEM32(ecx + 0xA0) = 0x2000A802;
    MEM32(ecx + 0xB0) = esi;
    MEM32(ecx + 0xB4) = esi;
    MEM32(ecx + 0xB8) = esi;
    MEM32(ecx + 0x98) = esi;
    fp_push(MEMF(ebx + 0xC20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    eax = ecx + 0xF4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(ecx + 0x9C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(ecx + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(0x3066A8);
    MEM32(eax) = edi;
    MEM32(ecx + 0x148) = edx;
    MEM32(ecx + 0x14C) = edx;
    MEM32(ecx + 0x144) = 0x3F000000;
    MEM32(ecx + 0x130) = 0x3A83126F;
    eax = ebx + 0x3E0;
    MEM32(ebx + 0x98) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    MEM32(ebx + 0x88) = esi;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046F06; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046F06; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046F06; /* jne: not equal / not zero */

    ecx = MEM32(ebx + 0x41C);
    MEM32(ebx + 0xC4) = ecx;
    goto loc_00047FCD;

loc_00047CC9: ;
    fp_push(MEMF(ebx + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25206C)); /* fmul dword ptr [0x25206c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00047CEA; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */

loc_00047CEA: ;
    eax = MEM32(ebx + 0xBEC);
    fp_push(MEMF(0x251F58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(eax + 0x90) = 1;
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(edx, MEM16(ebx + 0xB0));
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    MEM32(eax + 0xA0) = 0x2000B800;
    MEM32(eax + 0x98) = esi;
    MEMF(eax + 0xA4) = (float)fp_top(); /* fst */
    MEM32(eax + 0xD8) = esi;
    MEMF(eax + 0xA8) = (float)fp_top(); /* fst */
    SET_LO16(edx, LO16(edx) + 0x8000);
    MEMF(eax + 0xAC) = (float)fp_top(); /* fst */
    MEM16(eax + 0x96) = LO16(edx);
    MEMF(eax + 0xBC) = (float)fp_top(); /* fst */
    ecx = eax + 0xF4;
    MEMF(eax + 0xC0) = (float)fp_top(); /* fst */
    MEMF(eax + 0xC4) = (float)fp_top(); /* fst */
    MEMF(eax + 0xB0) = (float)fp_top(); /* fst */
    MEMF(eax + 0xB4) = (float)fp_top(); /* fst */
    MEMF(eax + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(eax + 0x9C) = ecx;
    MEMF(eax + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x3066A8);
    MEM32(ecx) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252068)); /* fmul dword ptr [0x252068] */
    ecx = 0x3F800000;
    MEM32(eax + 0x148) = ecx;
    MEM32(eax + 0x14C) = ecx;
    MEMF(eax + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + 0x144) = esi;
    eax = ebx + 0x3E0;
    MEM32(ebx + 0x98) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    MEM32(ebx + 0x88) = esi;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00046E2A; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x41C);
    MEM32(ebx + 0xC4) = eax;
    goto loc_00047FC5;

loc_00047E0F: ;
    fp_push(MEMF(ebx + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x252060)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x252060] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00047E34; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = 0x40200000;

loc_00047E34: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00047E5C; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00047F60; /* jne: not equal / not zero */

    fp_push(MEMF(0x252060)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */

loc_00047E5C: ;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */

loc_00047E5E: ;
    ecx = MEM32(ebx + 0xBEC);
    MEM32(ecx + 0x90) = esi;
    SET_LO16(eax, MEM16(ebx + 0xB2));
    MEM16(ecx + 0x94) = LO16(eax);
    SET_LO16(edx, MEM16(ebx + 0xB0));
    SET_LO16(edx, LO16(edx) + 0x8000);
    MEM16(ecx + 0x96) = LO16(edx);
    edx = 0x3F800000;
    MEM32(ecx + 0xA0) = 0x20108027;
    MEM32(ecx + 0xA4) = esi;
    MEM32(ecx + 0xA8) = esi;
    MEM32(ecx + 0xAC) = esi;
    MEM32(ecx + 0xBC) = esi;
    MEM32(ecx + 0xC0) = esi;
    MEM32(ecx + 0xC4) = esi;
    MEM32(ecx + 0xB0) = edx;
    MEM32(ecx + 0xB4) = edx;
    MEM32(ecx + 0xB8) = edx;
    MEM32(ecx + 0x98) = esi;
    MEM32(ecx + 0xD8) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    eax = ecx + 0xF4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(ecx + 0x9C) = eax;
    MEMF(ecx + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(0x3066A8);
    MEM32(eax) = edi;
    MEM32(ecx + 0x148) = edx;
    MEM32(ecx + 0x14C) = edx;
    MEM32(ecx + 0x144) = esi;
    MEM32(ecx + 0x130) = 0x3A83126F;
    eax = ebx + 0x3E0;
    MEM32(ebx + 0x98) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26A));
    MEM32(ebx + 0x88) = esi;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00047F6B; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00047F6B; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00047F6B; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x41C);
    MEM32(ebx + 0xC4) = eax;
    goto loc_00047F71;

loc_00047F60: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    goto loc_00047E5E;

loc_00047F6B: ;
    MEM32(ebx + 0xC4) = esi;

loc_00047F71: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00047F8C; /* jne: not equal / not zero */

    MEM32(ecx + 0x90) = 1;

loc_00047F8C: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00047FC5; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F34)); /* fsub dword ptr [0x251f34] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(MEMF(ecx + 0x130) - fp_top()); /* fsubr dword ptr [ecx + 0x130] */
    MEMF(ecx + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ecx + 0xD4);

loc_00047FBF: ;
    MEM32(ebx + 0xC4) = ecx;

loc_00047FC5: ;
    MEM32(esp + 0x10) = 0;

loc_00047FCD: ;
    fp_push(MEMF(ebx + 0x41C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00047FEA; /* jp: parity */

    MEM32(ebx + 0x3E8) = MEM32(ebx + 0x3E8) | 0x8000;

loc_00047FEA: ;
    fp_push(MEMF(ebx + 0xC28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00048199; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00048199; /* jne: not equal / not zero */

    if (MEM32(ebx + 0xBF4) != esi) goto loc_0004806A; /* jne: not equal / not zero */

    edi = MEM32(0x2F74D0);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00048029u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == esi) goto loc_0004803D; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = esi;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0004803Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00048038u); } /* indirect call */
    }

    goto loc_0004803F;

loc_0004803D: ;
    eax = 0; /* xor self */

loc_0004803F: ;
    MEM32(ebx + 0xBF4) = eax;
    ecx = MEM32(ebx + 0xBC);
    if (ecx == esi) goto loc_0004805B; /* je: equal / zero */

loc_00048050: ;
    if (ecx == eax) goto loc_0004806A; /* je: equal / zero */

    ecx = MEM32(ecx + 0x6C);
    if (ecx != esi) goto loc_00048050; /* jne: not equal / not zero */

loc_0004805B: ;
    ecx = ebx + 0x70;
    MEM32(eax + 0x68) = ecx;
    edx = MEM32(ecx + 0x4C);
    MEM32(eax + 0x6C) = edx;
    MEM32(ecx + 0x4C) = eax;

loc_0004806A: ;
    eax = MEM32(ebx + 0xBF4);
    MEM32(esp + 0x3C) = eax;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x249ED8; /* "DeCloakSparks" */
    SET_LO8(eax, 0x44);

loc_00048080: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00048080; /* jne: not equal / not zero */

    ecx = MEM32(0x2CC350);
    edx = MEM32(ecx);
    ecx = MEM32(ecx + 4);
    eax = edi;
    eax = eax & edx;
    eax = eax + eax * 2;
    eax = ecx + eax * 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000480B5u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    eax = MEM32(eax);
    edi = MEM32(esp + 0x3C);
    MEM16(edi + 0x94) = LO16(ecx);
    SET_LO16(edx, MEM16(ebx + 0xB0));
    SET_LO16(edx, LO16(edx) + 0x8000);
    MEM16(edi + 0x96) = LO16(edx);
    MEM32(edi + 0xA0) = 0x21908420;
    MEM32(edi + 0x98) = esi;
    MEM32(edi + 0xD8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xC28)); /* fsub dword ptr [ebx + 0xc28] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3CF5C28F);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    MEMF(edi + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00048128u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3D23D70A);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F2C)); /* fmul dword ptr [0x251f2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edi + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00048146u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0xBE0)); /* fld float */
    eax = edi + 0xF4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F2C)); /* fmul dword ptr [0x251f2c] */
    MEM32(edi + 0x9C) = eax;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edi + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x3066A8);
    MEM32(eax) = ecx;
    fp_push(MEMF(ebx + 0xC28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    eax = 0x40400000;
    MEM32(edi + 0x148) = eax;
    MEM32(edi + 0x14C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25207C)); /* fadd dword ptr [0x25207c] */
    MEMF(edi + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000481AE;

loc_00048199: ;
    ecx = MEM32(ebx + 0xBF4);
    if (ecx == esi) goto loc_000481AE; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000481A8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000481A5u); } /* indirect call */
    }

    MEM32(ebx + 0xBF4) = esi;

loc_000481AE: ;
    fp_push(MEMF(ebx + 0xC1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000483DE; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000483DE; /* jne: not equal / not zero */

    if (MEM32(ebx + 0xBF8) != esi) goto loc_0004822D; /* jne: not equal / not zero */

    edi = MEM32(0x2F74D0);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000481EDu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == esi) goto loc_00048201; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = esi;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000481FFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000481FCu); } /* indirect call */
    }

    goto loc_00048203;

loc_00048201: ;
    eax = 0; /* xor self */

loc_00048203: ;
    MEM32(ebx + 0xBF8) = eax;
    ecx = MEM32(ebx + 0xBC);
    if (ecx == esi) goto loc_0004821E; /* je: equal / zero */

loc_00048213: ;
    if (ecx == eax) goto loc_0004822D; /* je: equal / zero */

    ecx = MEM32(ecx + 0x6C);
    if (ecx != esi) goto loc_00048213; /* jne: not equal / not zero */

loc_0004821E: ;
    ecx = ebx + 0x70;
    MEM32(eax + 0x68) = ecx;
    edx = MEM32(ecx + 0x4C);
    MEM32(eax + 0x6C) = edx;
    MEM32(ecx + 0x4C) = eax;

loc_0004822D: ;
    SET_LO16(eax, MEM16(ebx + 0xB2));
    edi = MEM32(ebx + 0xBF8);
    MEM16(edi + 0x94) = LO16(eax);
    SET_LO16(eax, MEM16(ebx + 0xB0));
    SET_LO16(eax, LO16(eax) + 0x8000);
    MEM16(edi + 0x96) = LO16(eax);
    MEM32(edi + 0xA0) = 0x2090A822;
    MEM32(edi + 0xA4) = esi;
    MEM32(edi + 0xA8) = esi;
    MEM32(edi + 0xAC) = esi;
    MEM32(edi + 0xBC) = esi;
    MEM32(edi + 0xC0) = esi;
    MEM32(edi + 0xC4) = esi;
    MEM32(edi + 0xB0) = 0x3E99999A;
    MEM32(edi + 0xB4) = 0x3F000000;
    MEM32(edi + 0xB8) = 0x3F19999A;
    MEM32(edi + 0x98) = esi;
    MEM32(edi + 0xD8) = esi;
    fp_push(MEMF(ebx + 0xC1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(edi + 0xD4) = (float)fp_top(); /* fst */
    SET_LO8(eax, MEM8(ebx + 0xC18));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000482E9; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(edi + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000482EB;

loc_000482E9: ;
    fp_pop(); /* fstp st(0) */

loc_000482EB: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = edi + 0xF4;
    MEM32(edi + 0x9C) = eax;
    ecx = MEM32(0x3066A8);
    MEM32(eax) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xC1C)); /* fsub dword ptr [ebx + 0xc1c] */
    SET_LO8(eax, MEM8(ebx + 0xC18));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00048323; /* je: equal / zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25207C)); /* fadd dword ptr [0x25207c] */
    goto loc_0004832F;

loc_00048323: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252078)); /* fadd dword ptr [0x252078] */

loc_0004832F: ;
    MEMF(edi + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edi + 0x148) = esi;
    fp_push(MEMF(0x2F689C)); /* fld float */
    MEM32(edi + 0x14C) = esi;
    MEM32(edi + 0x15C) = esi;
    MEM32(edi + 0x160) = esi;
    MEM32(edi + 0x164) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xD60)); /* fsub dword ptr [ebx + 0xd60] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000483F3; /* jnp: not parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x41200000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0004837Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FF0)); /* fsub dword ptr [0x251ff0] */
    fp_push(MEMF(ebx + 0xC1C)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x41200000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252064)); /* fmul dword ptr [0x252064] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    MEMF(edi + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0004839Eu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FF0)); /* fsub dword ptr [0x251ff0] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x41200000);
    fp_push(MEMF(ebx + 0xC1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252064)); /* fmul dword ptr [0x252064] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    MEMF(edi + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000483C2u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FF0)); /* fsub dword ptr [0x251ff0] */
    fp_push(MEMF(ebx + 0xC1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252064)); /* fmul dword ptr [0x252064] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    MEMF(edi + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000483F3;

loc_000483DE: ;
    ecx = MEM32(ebx + 0xBF8);
    if (ecx == esi) goto loc_000483F3; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000483EDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000483EAu); } /* indirect call */
    }

    MEM32(ebx + 0xBF8) = esi;

loc_000483F3: ;
    fp_push(MEMF(ebx + 0xC24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00048555; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00048555; /* jne: not equal / not zero */

    if (MEM32(ebx + 0xBFC) != esi) goto loc_00048472; /* jne: not equal / not zero */

    edi = MEM32(0x2F74D0);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00048432u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == esi) goto loc_00048446; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = esi;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x00048444u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00048441u); } /* indirect call */
    }

    goto loc_00048448;

loc_00048446: ;
    eax = 0; /* xor self */

loc_00048448: ;
    MEM32(ebx + 0xBFC) = eax;
    ecx = MEM32(ebx + 0xBC);
    if (ecx == esi) goto loc_00048463; /* je: equal / zero */

loc_00048458: ;
    if (ecx == eax) goto loc_00048472; /* je: equal / zero */

    ecx = MEM32(ecx + 0x6C);
    if (ecx != esi) goto loc_00048458; /* jne: not equal / not zero */

loc_00048463: ;
    ecx = ebx + 0x70;
    MEM32(eax + 0x68) = ecx;
    edx = MEM32(ecx + 0x4C);
    MEM32(eax + 0x6C) = edx;
    MEM32(ecx + 0x4C) = eax;

loc_00048472: ;
    eax = MEM32(ebx + 0xBFC);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    SET_LO16(ecx, MEM16(ebx + 0xB2));
    MEM16(eax + 0x94) = LO16(ecx);
    SET_LO16(edx, MEM16(ebx + 0xB0));
    ecx = 0x3F800000;
    MEM32(eax + 0xB0) = ecx;
    MEM32(eax + 0xB4) = ecx;
    MEM32(eax + 0xB8) = ecx;
    MEM32(eax + 0xA0) = 0x21808027;
    MEM32(eax + 0xA4) = esi;
    MEM32(eax + 0xA8) = esi;
    MEM32(eax + 0xAC) = esi;
    MEM32(eax + 0xBC) = esi;
    MEM32(eax + 0xC0) = esi;
    MEM32(eax + 0xC4) = esi;
    MEM32(eax + 0x98) = esi;
    MEM32(eax + 0xD8) = esi;
    SET_LO16(edx, LO16(edx) + 0x8000);
    MEM16(eax + 0x96) = LO16(edx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xBD4)); /* fmul dword ptr [ebx + 0xbd4] */
    ecx = eax + 0xF4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xC24)); /* fmul dword ptr [ebx + 0xc24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x23C)); /* fmul dword ptr [ebx + 0x23c] */
    MEM32(eax + 0x9C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    MEMF(eax + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x3066A8);
    fp_push(MEMF(0x251F00)); /* fld float */
    MEM32(ecx) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xC24)); /* fsub dword ptr [ebx + 0xc24] */
    MEM32(eax + 0x148) = esi;
    MEM32(eax + 0x14C) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25207C)); /* fadd dword ptr [0x25207c] */
    MEMF(eax + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00046640); return; } /* ret */

loc_00048555: ;
    ecx = MEM32(ebx + 0xBFC);
    if (ecx == esi) goto loc_0004856A; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00048564u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00048561u); } /* indirect call */
    }

    MEM32(ebx + 0xBFC) = esi;

loc_0004856A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00046640); return; } /* ret */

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
/* 0x0003FFFF  sub_0003FFFF
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0003FFFF(void)
{
    avpe_verify_enter(0x0003FFFF);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    g_seh_ebp = ebp; sub_00040000(); { avpe_verify_exit(0x0003FFFF); return; } /* fallthrough 0x00040000 */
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

/* 0x000321E0  GUnit::Create (generated: tools/classgen.py) */
void sub_000321E0(void)
{
    avpe_verify_enter(0x000321E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD70, classgen::CallConstructor{0x00032280, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000321E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000321E0);
}

/* 0x00032230  GUnit::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00032230(void)
{
    avpe_verify_enter(0x00032230);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003066A0, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00032230);
}

/* 0x00033520  GUnit::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00033520[] = {
    {AVPE_STR(0x0024B624, "AIIgnore"), 4, 1, 0xA90, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B610, "AIIgnoreAsTarget"), 4, 1, 0xA94, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B608, "Allies"), 4, 1, 0xACC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B5FC, "ScanRadius"), 24, 1, 0xAD0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B5F0, "ScanPower"), 24, 1, 0xAE8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B5E4, "ScanDefense"), 24, 1, 0xB00, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B5D8, "ScanTotals"), 144, 1, 0xB18, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B5CC, "bIsResource"), 4, 1, 0xBC8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B5BC, "MarkStyleIdle"), 4, 1, 0xD20, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B5AC, "MarkStyleBattle"), 4, 1, 0xD24, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B59C, "MarkStyleComa"), 4, 1, 0xD28, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B58C, "MarkStyleDeath"), 4, 1, 0xD2C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B570, "UnitStats.Defense.Kinetic"), 4, 1, 0x8C0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B558, "UnitStats.Defense.Fire"), 4, 1, 0x8C4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B540, "UnitStats.Defense.Acid"), 4, 1, 0x8C8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B524, "UnitStats.Defense.Permanent"), 4, 1, 0x8CC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B500, "UnitStats.AcidBurnArmorDegredation"), 4, 1, 0x8D0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B4E8, "UnitStats.ImmuneToPain"), 4, 1, 0x8D4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B4CC, "UnitStats.ImmuneToKnockout"), 4, 1, 0x8D8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B4B0, "UnitStats.ImmuneToIgnition"), 4, 1, 0x8DC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B48C, "UnitStats.ImmuneToConsciousHugging"), 4, 1, 0x8E0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B470, "UnitStats.ImmuneToSpores"), 4, 1, 0x8E4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B454, "UnitStats.ImmuneToVirulence"), 4, 1, 0x8E8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B438, "UnitStats.ImmuneToRadiation"), 4, 1, 0x8F0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B41C, "UnitStats.ImmuneToAurora"), 4, 1, 0x8F4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B400, "UnitStats.ImmuneToImpale"), 4, 1, 0x8F8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B3EC, "UnitStats.CystLevel"), 4, 1, 0x8FC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B3D4, "UnitStats.BleederType"), 4, 1, 0x900, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B3B4, "UnitStats.AttackShockToughness"), 4, 1, 0x904, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B394, "UnitStats.SuppressionToughness"), 4, 1, 0x908, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B374, "UnitStats.KnockaroundToughness"), 4, 1, 0x90C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B354, "UnitStats.DeflectionToughness"), 4, 1, 0x910, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B334, "UnitStats.DeflectKineticDefense"), 4, 1, 0x914, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B310, "UnitStats.MovementDegenIncrement"), 4, 1, 0x934, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B2F0, "UnitStats.MovementDegenCooldown"), 4, 1, 0x938, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B2CC, "UnitStats.CrippledDegenIncrement"), 4, 1, 0x92C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B2AC, "UnitStats.CrippledDegenCooldown"), 4, 1, 0x930, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B28C, "UnitStats.ShieldsRegenIncrement"), 4, 1, 0x93C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B26C, "UnitStats.ShieldsRegenCooldown"), 4, 1, 0x940, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B250, "UnitStats.ShieldsDegenDelay"), 4, 1, 0x944, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B230, "UnitStats.ShieldsDegenIncrement"), 4, 1, 0x948, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B210, "UnitStats.ShieldsDegenCooldown"), 4, 1, 0x94C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B1F4, "UnitStats.RegenIncrement"), 4, 1, 0x918, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B1DC, "UnitStats.RegenCooldown"), 4, 1, 0x91C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B1B8, "UnitStats.RegenOnAttackedDownTime"), 4, 1, 0x920, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B198, "UnitStats.HiveRegenIncrement"), 4, 1, 0x924, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B17C, "UnitStats.HiveRegenCooldown"), 4, 1, 0x928, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B164, "UnitStats.HealerType"), 4, 1, 0x950, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B14C, "UnitStats.HealeeType"), 4, 1, 0x954, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B134, "UnitStats.HealingRange"), 4, 1, 0x958, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B118, "UnitStats.HealingIncrement"), 4, 1, 0x95C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B0F8, "UnitStats.HealingAdvIncrement"), 4, 1, 0x960, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B0D8, "UnitStats.HealingPermIncrement"), 4, 1, 0x964, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B0BC, "UnitStats.HealingCooldown"), 4, 1, 0x968, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B09C, "UnitStats.HealingVirulenceCost"), 4, 1, 0x96C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B07C, "UnitStats.HealingBleedingCost"), 4, 1, 0x970, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B060, "UnitStats.HealingCystsCost"), 4, 1, 0x974, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B040, "UnitStats.DisabledHealthStart"), 4, 1, 0x978, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B024, "UnitStats.DisabledHealthMax"), 4, 1, 0x97C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B000, "UnitStats.DisabledHealthIncrement"), 4, 1, 0x980, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AFE0, "UnitStats.DisabledDegenCooldown"), 4, 1, 0x984, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AFC8, "UnitStats.LeapRangeMax"), 4, 1, 0x988, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AFB0, "UnitStats.LeapRangeMin"), 4, 1, 0x98C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AF94, "UnitStats.CanDoHuggerSwat"), 4, 1, 0x990, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AF78, "UnitStats.HuggerSwatMaxPer"), 4, 1, 0x994, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AF5C, "UnitStats.IsEnergyAbsorbent"), 4, 1, 0x998, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AF3C, "UnitStats.AbsorptionRawDefense"), 4, 1, 0x99C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AF18, "UnitStats.CloakingDmgPassThruPerc"), 4, 1, 0x9A0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AEF8, "UnitStats.RevivalDamageLimit"), 4, 1, 0x9A4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AED8, "UnitStats.RevivalDamageWindow"), 4, 1, 0x9A8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AEC0, "UnitStats.IsRelentless"), 4, 1, 0x9AC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AEA0, "UnitStats.RelentlessDownTime"), 4, 1, 0x9B0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AE80, "UnitStats.RelentlessReviveHP"), 4, 1, 0x9B4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AE60, "UnitStats.RegenesisComaDuration"), 4, 1, 0x9B8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AE40, "UnitStats.RegenesisComaHealth"), 4, 1, 0x9BC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AE24, "UnitStats.RegenesisHealth"), 4, 1, 0x9C0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AE00, "UnitStats.VampiricDamageForAward"), 4, 1, 0x9C4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ADE0, "UnitStats.VampiricGrowthDelay"), 4, 1, 0x9C8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ADCC, "UnitStats.DoesAura"), 4, 1, 0x9CC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024ADB4, "UnitStats.AuraCooldown"), 4, 1, 0x9D0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ADA0, "UnitStats.AuraPulse"), 4, 1, 0x9D4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AD88, "UnitStats.AuraRadius"), 4, 1, 0x9D8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AD68, "UnitStats.RespondsToBloodFrenzy"), 4, 1, 0x9DC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AD44, "UnitStats.RadiationDamageIncrement"), 4, 1, 0x9E0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AD20, "UnitStats.RadiationDamageCooldown"), 4, 1, 0x9E4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AD08, "UnitStats.SporeTimeBase"), 4, 1, 0x9E8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ACE8, "UnitStats.SporeTimeIncrement"), 4, 1, 0x9EC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ACD0, "UnitStats.PukeWarmup"), 4, 1, 0x9F0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ACB8, "UnitStats.PukeCooldown"), 4, 1, 0x9F4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AC94, "UnitStats.RadBurnPulseSrcIncrement"), 4, 1, 0x9F8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AC70, "UnitStats.RadBurnPulseTargIncrement"), 4, 1, 0x9FC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AC48, "UnitStats.RadBurnPulseDirtyIncrement"), 4, 1, 0xA00, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AC28, "UnitStats.RadBurnPulseCooldown"), 4, 1, 0xA04, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AC08, "UnitStats.RadBurnPulseRadius"), 4, 1, 0xA08, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ABE4, "UnitStats.RadBurnReceptionIncrement"), 4, 1, 0xA0C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ABC0, "UnitStats.RadBurnReceptionCooldown"), 4, 1, 0xA10, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024ABA0, "UnitStats.KillscreenPowerDrain"), 4, 1, 0xA14, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AB88, "UnitStats.SkullValue"), 4, 1, 0xA18, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AB6C, "UnitStats.CanBeAutoTargeted"), 4, 1, 0xA1C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AB4C, "UnitStats.SupportsVisionModes"), 4, 1, 0xA20, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AB2C, "UnitStats.ThermalRadiusBonus"), 4, 1, 0xA24, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AB0C, "UnitStats.ElectroRadiusBonus"), 4, 1, 0xA28, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AAEC, "UnitStats.PredTechRadiusBonus"), 4, 1, 0xA2C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AAD8, "UnitStats.Supply"), 4, 1, 0xA30, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AAB8, "UpgradeStats.Defense.Kinetic"), 4, 1, 0xA34, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AA9C, "UpgradeStats.Defense.Fire"), 4, 1, 0xA38, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AA80, "UpgradeStats.Defense.Acid"), 4, 1, 0xA3C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AA60, "UpgradeStats.Defense.Permanent"), 4, 1, 0xA40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024AA40, "UpgradeStats.ImmuneToRadiation"), 4, 1, 0xA44, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024AA1C, "UpgradeStats.AttackShockToughness"), 4, 1, 0xA48, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A9F8, "UpgradeStats.KnockaroundToughness"), 4, 1, 0xA4C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A9D4, "UpgradeStats.DeflectionToughness"), 4, 1, 0xA50, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A9B0, "UpgradeStats.DeflectKineticDefense"), 4, 1, 0xA54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A990, "UpgradeStats.HiveRegenIncrement"), 4, 1, 0xA58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A970, "UpgradeStats.HiveRegenCooldown"), 4, 1, 0xA5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A954, "UpgradeStats.MaxRunSpeed"), 4, 1, 0xA60, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A938, "UpgradeStats.HealthBonus"), 4, 1, 0xA64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A91C, "UpgradeStats.HasScanChanges"), 4, 1, 0xA68, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A904, "UpgradeStats.ScanRadius"), 24, 1, 0xA6C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A8F0, "WaypointManagerId"), 4, 1, 0x4DC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A8E8, "Organic"), 4, 1, 0x564, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A8CC, "IgnoresAttackAnimTriggers"), 4, 1, 0x568, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A8BC, "Sound_AttackId"), 4, 1, 0x394, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A8AC, "Sound_ExitId"), 4, 1, 0x398, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A898, "Sound_RemoveHeadId"), 4, 1, 0x3A0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A888, "Sound_WalkId"), 4, 1, 0x39C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A870, "Sound_BleedingGroanId"), 4, 1, 0x3A4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A860, "Sound_SizzleId"), 4, 1, 0x3A8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A84C, "Sound_BloodFrenzyId"), 4, 1, 0x3AC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A83C, "Sound_BurningId"), 4, 1, 0x3B0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A828, "Sound_AcidBurningId"), 4, 1, 0x3B4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A814, "Sound_ScreamingId"), 4, 1, 0x3B8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A800, "Sound_IrradiatedId"), 4, 1, 0x3BC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A7F0, "Sound_HealingId"), 4, 1, 0x3C0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A7E0, "Sound_PukeId"), 4, 1, 0x3C4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A7D0, "Sound_Selected"), 4, 1, 0xD54, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024A7BC, "Sound_Acknowledged"), 4, 1, 0xD58, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024A7B0, "pUnitMover"), 4, 1, 0x4BC, AVPE_STR(0x0024A7A4, "CMover *")},
    {AVPE_STR(0x0024A798, "pJumpMover"), 4, 1, 0x4C0, AVPE_STR(0x0024A7A4, "CMover *")},
    {AVPE_STR(0x0024A788, "pKnockdownMover"), 4, 1, 0x610, AVPE_STR(0x0024A7A4, "CMover *")},
    {AVPE_STR(0x0024A774, "DecapMaxLaunchAngle"), 4, 1, 0x63C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A760, "DecapMaxSpinPerTS"), 4, 1, 0x640, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A74C, "DecapMinSpinPerTS"), 4, 1, 0x644, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A738, "DecapMaxDistance"), 4, 1, 0x648, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A724, "DecapMinDistance"), 4, 1, 0x64C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A710, "KnockdownGetUpTime"), 4, 1, 0x61C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A6FC, "pKnockdownLandFX"), 4, 1, 0x624, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A6E8, "pBloodFrenzyColdFX"), 4, 1, 0x684, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A6D4, "pBloodFrenzyHotFX"), 4, 1, 0x688, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A6C8, "pAcidBurnFX"), 4, 1, 0x690, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A6B8, "pFlameBurnFX"), 4, 1, 0x69C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A6AC, "pRadBurnFX"), 4, 1, 0x6A8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A69C, "pInfernoBurnFX"), 4, 1, 0x6B4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A68C, "pIrradiatedFX"), 8, 1, 0x6C0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A67C, "pHuntBustLockFX"), 4, 1, 0x6D0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A668, "pHuntBustLockFadeFX"), 4, 1, 0x6D8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A658, "pPlasmaLockFX"), 4, 1, 0x6DC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A644, "pBloodFXPlasmaSmall"), 4, 1, 0x708, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A630, "pBloodFXPlasmaLarge"), 4, 1, 0x70C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A620, "pBloodFXDefault"), 4, 1, 0x710, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A610, "pBloodFXBlast"), 4, 1, 0x714, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A600, "pBloodFXPierce"), 4, 1, 0x718, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A5EC, "pBloodFXMegaPierce"), 4, 1, 0x71C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A5DC, "pBloodFXSplash"), 4, 1, 0x720, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A5CC, "pBloodFXStrike"), 4, 1, 0x724, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A5BC, "pBloodFXTorrent"), 4, 1, 0x728, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A5AC, "pBloodFXGeyser"), 4, 1, 0x72C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A59C, "pBloodFXDribble"), 4, 1, 0x730, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A588, "pBloodFXSmallPool"), 4, 1, 0x544, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A574, "pBloodFXLargePool"), 4, 1, 0x548, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A55C, "pVirulentBloodFXDefault"), 4, 1, 0x734, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A544, "pVirulentBloodFXBlast"), 4, 1, 0x738, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A52C, "pVirulentBloodFXPierce"), 4, 1, 0x73C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A510, "pVirulentBloodFXMegaPierce"), 4, 1, 0x740, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A4F8, "pVirulentBloodFXSplash"), 4, 1, 0x744, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A4E0, "pVirulentBloodFXStrike"), 4, 1, 0x748, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A4C8, "pVirulentBloodFXTorrent"), 4, 1, 0x74C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A4B0, "pVirulentBloodFXGeyser"), 4, 1, 0x750, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A498, "pVirulentBloodFXDribble"), 4, 1, 0x754, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A47C, "pVirulentBloodFXSmallPool"), 4, 1, 0x54C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A460, "pVirulentBloodFXLargePool"), 4, 1, 0x550, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A450, "pVirulentPukeFX"), 4, 1, 0x758, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A440, "pBuzzsawHalfFX"), 4, 1, 0x75C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A428, "pBuzzsawHalfVirulentFX"), 4, 1, 0x760, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A418, "pBuzzsawFullFX"), 4, 1, 0x764, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A40C, "pSporeFX"), 4, 1, 0xD34, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A400, "pSlashFX"), 16, 1, 0x870, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A3F4, "pShieldFX"), 32, 1, 0x768, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A3EC, "pHealFX"), 4, 1, 0x790, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A3E0, "pRegenFX"), 4, 1, 0x798, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A3C8, "pLiveCystIndicatorFX"), 4, 1, 0x7A0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A3B0, "pComaCystIndicatorFX"), 4, 1, 0x7A4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A39C, "pKillscreenBurstFX"), 4, 1, 0x7AC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A390, "BuzzsawRPS"), 4, 1, 0x7B0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A380, "pHeadResource"), 4, 1, 0x308, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024A36C, "pCysticHeadResource"), 4, 1, 0x30C, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024A354, "pUpgradeHeadResource"), 4, 1, 0x310, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024A338, "pUpgradeCysticHeadResource"), 4, 1, 0x314, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024A324, "pUpgradeResource"), 4, 1, 0x388, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024A310, "pUpgradeAnimTable"), 4, 1, 0x38C, AVPE_STR(0x0024F7E0, "CAnimTable *")},
    {AVPE_STR(0x0024A308, "pWeapon"), 4, 1, 0x508, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A2F8, "pUpgradeWeapon"), 4, 1, 0x50C, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A2E8, "pDeathWeapon"), 4, 1, 0x514, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A2D8, "pRemoteWeapon"), 4, 1, 0x518, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A2CC, "pLeapWeapon"), 4, 1, 0x894, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A2B8, "pUpgradeLeapWeapon"), 4, 1, 0x898, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A2B0, "Shields"), 4, 1, 0x538, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A2A4, "MaxShields"), 4, 1, 0x53C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A294, "bSpecialSkull"), 4, 1, 0x8AC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A280, "bSpecialSkullBIB"), 4, 1, 0x8B0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A270, "bStartAsleep"), 4, 1, 0xD5C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A264, "ComaRadius"), 4, 1, 0xBC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A258, "DeathRadius"), 4, 1, 0xBC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0xBD0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A244, "bCloaked"), 4, 1, 0xBD8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A238, "CloakPhase"), 4, 1, 0xBDC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A22C, "NotHuggable"), 4, 1, 0xA84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A21C, "NotDamageable"), 4, 1, 0xA88, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A210, "AdultAlien"), 4, 1, 0x8B8, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024B644, "Skull"), 4, 1, 0x8BC, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024A204, "AlienEmbryo"), 4, 1, 0x8B4, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024A1E4, "Sound_ActivateAlarmWarningId"), 4, 1, 0x4FC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A1C8, "Text_ActivateAlarmWarning"), 4, 1, 0x4F8, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0024A1BC, "Attitude"), 4, 1, 0x474, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A1A0, "AttitudeStandGroundTether"), 4, 1, 0x478, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A188, "BattleWarningPriority"), 4, 1, 0xD50, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A17C, "VariantRed"), 4, 1, 0xC40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A16C, "VariantGreen"), 4, 1, 0xC44, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A160, "VariantBlue"), 4, 1, 0xC48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A14C, "VariantUniformity"), 4, 1, 0xC4C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A130, "VampiricDamageAccumulator"), 4, 0, 0x554, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A11C, "bHasBeenUpgraded"), 1, 0, 0x390, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B850, "EmbryoTimer"), 4, 0, 0x27C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B840, "EmbryoPlayer"), 4, 0, 0x280, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B85C, "AdultAlienKey"), 4, 0, 0x284, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A108, "AnimBaseRunSpeed"), 4, 0, 0x4D0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A0F4, "AnimBaseWalkSpeed"), 4, 0, 0x4D4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A0E8, "pOldWeapon"), 4, 0, 0x510, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A0D0, "pJITWeaponReplacement"), 4, 0, 0x51C, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0024A0B8, "WaypointSystemDisabled"), 1, 0, 0x4E4, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024A0A4, "CurrentWaypointNdx"), 4, 0, 0x4E8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A088, "CurrentWaypointDirection"), 1, 0, 0x4EC, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024A070, "CurrentWaypointWaitTime"), 4, 0, 0x4F0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A05C, "LayoutWaypointNdx"), 4, 0, 0x4F4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A048, "RemainingFlukeCount"), 4, 0, 0x8A4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A038, "NextBurstTime"), 4, 0, 0xA8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A02C, "CystLevel"), 4, 0, 0x558, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A020, "XferShields"), 4, 0, 0x540, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A014, "bBursting"), 1, 0, 0x8A2, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024A008, "bAlarmed"), 1, 0, 0x45C, AVPE_STR(0x00216358, "bool")},
};
void sub_00033520(void)
{
    avpe_verify_enter(0x00033520);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0003352E, 0x0002FE60, 4, {pp});   /* SpecifyEditable__10GAvPObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00033520);
    ret(n, 4);
    avpe_verify_exit(0x00033520);
}

/* 0x00161040  static initialiser: GUnit class id = GObject::AddClassId("GUnit", Create, 0x8000, ...) */
void sub_00161040(void)
{
    avpe_verify_enter(0x00161040);
    m32(0x003066A0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024B670, "GUnit"), 0x000321E0, 0x8000, 0x00288774});
    ret_void(0);
    avpe_verify_exit(0x00161040);
}

/* 0x00161060  static initialiser: CRC("Effect_Shell") */
void sub_00161060(void)
{
    avpe_verify_enter(0x00161060);
    m32(0x003066A8) = classgen::CRC(AVPE_STR(0x00249EE8, "Effect_Shell"));
    ret_void(0);
    avpe_verify_exit(0x00161060);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
