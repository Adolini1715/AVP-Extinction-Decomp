/* AvP: Extinction - class index (generated, comments only; not included).
 * Per class: parent, vtable, files its code lives in, and every method with
 * address and calling convention. */

// RTTI vtable 0x00250D54 (18 slots); code in Object.cpp
/* GObject
 *   0x00011450  Wakeup()  [in: ecx; pops 0]
 *   0x00011460  Asleep()  [in: ecx; pops 0]
 *   0x00013FF0  Sleep(float)  [in: ecx; pops 4]
 *   0x00014240  IsDerivedFromClassId(unsigned int)  [in: eax; pops 0]
 *   0x0001E470  Create(unsigned int, EditableFillData *)  [pops 8; returns eax]
 *   0x00092F90  Search(GObject *, bool, unsigned int, unsigned int)  [in: edx,esi; pops 0; returns eax]
 *   0x000D6CB0  operator new(unsigned int, GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: eax,ecx; pops 16; returns eax]
 *   0x000D6DF0  DestroyObjects()  [pops 0]
 *   0x000D6E60  Destroy()  [in: ecx; pops 0]
 *   0x000D6F50  AddHandle(unsigned short, HGOBJECT)  [in: edi,edx,esi; pops 4]
 *   0x000D7180  AddClassId(const char *, GObject * (*)(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *) *, unsigned int, unsigned int *)  [pops 16; returns eax]
 *   0x000D7240  ChangePlayer(unsigned short)  [in: ecx; pops 4]
 *   0x000D7340  IsChild(GObject *)  [in: ecx; pops 4]
 *   0x000D7410  GetDataItem(void *, int, const char *, EditableFillData *)  [in: eax,ecx,edx; pops 4; returns eax]
 *   0x000D7510  SetOneEditable(EditableFillData *, unsigned short)  [in: eax,ecx; pops 4]
 *   0x000D76E0  SetEditableInfo(EditableFillData *, ClassTypeEntry *, unsigned short, bool)  [in: ecx; pops 16]
 *   0x000D78D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000E01E0  Load(CLoadSaveBuffer &)  [pops 8]
 *   0x000E0350  HandleSaveCheck(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023BD9C (18 slots); code in AuroraTargetListKiller.cpp
/* AuroraTargetListKiller : GObject
 *   0x0006F230  ~AuroraTargetListKiller()  [in: ecx; pops 4]
 *   0x0006F280  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006F2D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024FD44 (18 slots); code in BaseListKiller.cpp
/* BaseListKiller : GObject
 *   0x00019400  ~BaseListKiller()  [in: ecx; pops 4]
 *   0x00019410  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00019460  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// code in Minimap.cpp
/* CActivateAlarmMessage
 *   0x000748D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CAimMessage
 *   0x00074890  Create()  [pops 0]
 */

// code in RendAPI.cpp
/* CAnimFade
 *   0x0012E910  TestTriggers(float)  [in: esi; pops 4]
 *   0x0012EB30  Animate(float, int, HGOBJECT)  [pops 16; returns eax]
 */

// code in timer.cpp
/* CAnimMessage
 *   0x000D9E10  Create()  [pops 0]
 */

// code in timer.cpp
/* CAnimMoveMessage
 *   0x000D9DD0  Create()  [pops 0]
 */

// code in RendAPI.cpp
/* CAnimator
 *   0x00130B70  SetOverlayAnimation(CRender *, CAnimation *, float, float, unsigned int *, unsigned int *, bool)  [pops 28]
 */

// code in Minimap.cpp
/* CAttackListMessage
 *   0x00074850  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CAttackMessage
 *   0x00074810  Create()  [pops 0]
 */

// code in BwjCompress.cpp
/* CBWJCompressor
 *   0x00132EE0  Write(void *, int)  [pops 12; returns eax]
 *   0x00132FF0  Read(void *, int)  [pops 12; returns eax]
 */

// code in BaseFont.cpp
/* CBaseFont
 *   0x00134C70  OnAttach(CRender *)  [pops 4]
 */

// code in Minimap.cpp
/* CCameraLerpMessage
 *   0x000747D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCameraMoveMessage
 *   0x00074790  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCameraOrbitMessage
 *   0x00074750  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CChangeAnimTableMessage
 *   0x00074710  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CChestBurstMessage
 *   0x000746D0  Create()  [pops 0]
 */

// code in FenceNode.cpp
/* CCineCreateMessage
 *   0x000EB250  Create()  [pops 0]
 */

// code in FenceNode.cpp
/* CCineLoadLevelMessage
 *   0x000EB1D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CClearAnimMessage
 *   0x00074690  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCloakMessage
 *   0x00074650  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCocoonMessage
 *   0x00074610  Create()  [pops 0]
 */

// code in collision.cpp
/* CCollisionData
 *   0x00123B90  IsCollision(CCollisionData *, CRender *, CRender *)  [in: eax; pops 12; returns eax]
 *   0x00124160  GetPlottingRadius(CVector *, CRender *)  [in: ecx,edx; pops 4]
 *   0x001241C0  GetBounds(CVector &, CVector &, CRender *)  [in: ecx,edi; pops 8]
 */

// code in Minimap.cpp
/* CCommandAttackFrenzyMessage
 *   0x000745D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCommandAttackMessage
 *   0x00074590  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCommandAttackMoveMessage
 *   0x00073610  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCommandCancelMessage
 *   0x000735D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCommandGuardMessage
 *   0x00074550  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCommandMoveMessage
 *   0x00074510  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCommandRunMessage
 *   0x000744D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCommandSpreadEggsMessage
 *   0x00073650  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CCreateEggSackMessage
 *   0x00074490  Create()  [pops 0]
 */

// code in timer.cpp
/* CCreateIdMessage
 *   0x000D9F50  Create()  [pops 0]
 */

// code in timer.cpp
/* CCreateMessage
 *   0x000D9F90  Create()  [pops 0]
 */

/* CBaseCollision
 */

// RTTI vtable 0x0020FE9C (6 slots); code in collision.cpp
/* CCylinderCollision : CBaseCollision
 *   0x00123640  IsCollision(const CVector *, float, const CVector *, CRender *)  [in: ecx; pops 16]
 *   0x001236E0  IsCollision(const fRECT &, const CVector *, CRender *)  [in: ecx; pops 12]
 *   0x00123740  IsCollision(const CVector *, const CVector *, const CVector *, CRender *)  [in: ecx; pops 16]
 *   0x001239F0  GetBounds(CVector &, CVector &, CRender *)  [in: ecx; pops 12]
 */

// code in Minimap.cpp
/* CDecapitateMessage
 *   0x00074450  Create()  [pops 0]
 */

/* CFillData
 */

// RTTI vtable 0x00207500 (1 slots); code in DefaultFillData.cpp
/* CDefaultFillData : CFillData
 *   0x00137D90  ~CDefaultFillData()  [in: ecx; pops 4]
 */

// code in timer.cpp
/* CDestroyMessage
 *   0x000D9F10  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDetachEggSackMessage
 *   0x00074410  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDetachMessage
 *   0x000743D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDieMessage
 *   0x00074390  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDisableGameplayMessage
 *   0x00073550  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDisplayTextMessage
 *   0x00073510  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDragMessage
 *   0x00074350  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDropMessage
 *   0x00074310  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CDualPlayAnimMessage
 *   0x000742D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CEatMessage
 *   0x00074290  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CEjectHuggersMessage
 *   0x000736D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CEmbarkCarrierMessage
 *   0x00073750  Create()  [pops 0]
 */

// RTTI vtable 0x00207518 (1 slots)
/* CEmbeddedFillData : CFillData
 */

// code in Minimap.cpp
/* CEnterMessage
 *   0x00074250  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CExitMessage
 *   0x00074210  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CFaceHuggedMessage
 *   0x000741D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CFireMessage
 *   0x00074190  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CFormationMessage
 *   0x00074150  Create()  [pops 0]
 */

// RTTI vtable 0x00215EF4 (31 slots); code in PosRot.cpp
/* GPosRot : GObject
 *   0x000113C0  IsSelected()  [in: ecx; pops 0]
 *   0x000113D0  Select(bool)  [in: ecx; pops 4]
 *   0x000113F0  SetLocation(LocationEntry *)  [in: ecx; pops 4]
 *   0x00011410  GetRot()  [in: ecx; pops 0]
 *   0x0001E3A0  SetPosRot(const CVector &, const CVector &)  [in: ecx; pops 8]
 *   0x0001E3E0  SetRot(const CVector &)  [in: ecx; pops 4]
 *   0x0001E400  SetPos(const CVector &)  [in: ecx; pops 4]
 *   0x00049600  GetRangeSq(const CVector &, const CVector *)  [in: eax; pops 0; returns eax]
 *   0x000D7BF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D7C40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D7CD0  PostConstruction()  [in: ecx; pops 0]
 *   0x000D7CF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000D8060  OnReceiveMessage(CMessage *)  [in: ecx; pops 4; returns eax]
 */

// RTTI vtable 0x00215FC4 (43 slots); code in Physical.cpp, collision.cpp
/* GPhysical : GPosRot
 *   0x00011360  AddHealth(float)  [in: ecx; pops 4]
 *   0x000113B0  GetHealth()  [in: ecx; pops 0]
 *   0x00027CD0  GetCollisionFlags()  [in: ecx; pops 0]
 *   0x000D83D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D8420  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D8450  GPhysical()  [in: edi; pops 0; returns eax]
 *   0x000D8670  Destroy()  [in: ecx; pops 0]
 *   0x000D86B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000D8900  GetAttachPos(int)  [in: ecx; pops 8]
 *   0x000D8940  GetAttachPos(CCRC32)  [in: ecx; pops 8]
 *   0x000D8980  AttachRender(unsigned int, CRender *)  [in: ecx; pops 8]
 *   0x000D89C0  DetachRender(CCRC32)  [in: ecx; pops 4]
 *   0x000D89E0  GetCenterPos(CVector &)  [in: edi,esi; pops 0]
 *   0x000D8A50  IsSelectable()  [in: ecx; pops 0]
 *   0x000D8A60  SetPos(const CVector &)  [in: ecx; pops 4]
 *   0x000D8AE0  SetRot(const CVector &)  [in: ecx; pops 4]
 *   0x000D8B60  SetPosRot(const CVector &, const CVector &)  [in: ecx; pops 8]
 *   0x000D8C00  CanCollide()  [in: ecx; pops 0]
 *   0x000D8C40  DisablePlottability()  [in: esi; pops 0]
 *   0x000D8C70  NotifyCollision(HGOBJECT)  [in: esi; pops 4; returns eax]
 *   0x000D8CD0  UpdateTarget()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002425B4 (43 slots); code in FrameRate.cpp
/* CFrameRate : GPhysical
 *   0x0005D470  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0005D4C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0005D560  Process()  [in: ecx; pops 0]
 */

// code in Minimap.cpp
/* CGainCreditsMessage
 *   0x00074110  Create()  [pops 0]
 */

// code in GameStats.cpp
/* CGameStats
 *   0x0006A940  GetNextLevel()  [in: ecx; pops 0; returns eax]
 *   0x0006A990  GetCurrentLevel()  [in: ecx; pops 0; returns eax]
 *   0x0006A9D0  GetCurrentTargetTime()  [in: ecx; pops 0]
 *   0x0006AA10  LevelEnableBits(const char *)  [in: ecx,edi; pops 4; returns eax]
 *   0x0006AAD0  GetShortName()  [in: ecx; pops 4; returns eax]
 *   0x0006AB20  Resource(int, float)  [in: ecx,edx; pops 4]
 *   0x0006AB70  Unit(GUnit *, bool)  [in: eax; pops 8; returns eax]
 *   0x0006AC90  UnitLost(GUnit *)  [in: eax,esi; pops 4]
 */

// RTTI vtable 0x00215D44 (18 slots); code in timer.cpp
/* CGameTimer : GObject
 *   0x000DA4E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DA530  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000DA650  Process()  [pops 0]
 *   0x000DA890  Resume()  [pops 0]
 */

// code in Minimap.cpp
/* CGatherResourcesMessage
 *   0x00073690  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CGoHealMessage
 *   0x000740D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CGoHomeMessage
 *   0x00073590  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CGoToSkullKeeperMessage
 *   0x00074090  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CHarmMessage
 *   0x00074050  Create()  [pops 0]
 */

// RTTI vtable 0x002157F4 (1 slots)
/* CTbdStaticResource
 */

// RTTI vtable 0x00207510 (1 slots); code in haus.cpp
/* CHausExtraData : CTbdStaticResource
 *   0x00137D40  ~CHausExtraData()  [in: ecx; pops 4]
 */

// RTTI vtable 0x00207508 (1 slots)
/* CHausLabelFixup : CTbdStaticResource
 */

// RTTI vtable 0x00207528 (1 slots)
/* CHausTemplateFillData : CEmbeddedFillData
 */

// code in timer.cpp
/* CHausUpdateMessage
 *   0x000D9ED0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CHealMessage
 *   0x00074010  Create()  [pops 0]
 */

/* CAnimation
 */

// RTTI vtable 0x00207CB0 (3 slots); code in RendAPI.cpp
/* CHierarchyAnimation : CAnimation
 *   0x0012E880  GetAnimator()  [pops 0]
 *   0x00130B50  Destroy()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00207CFC (14 slots); code in RendAPI.cpp
/* CHierarchyAnimator : CAnimator
 *   0x0012EEA0  SetAnimation(CRender *, CAnimation *, float, unsigned int *, int)  [in: ecx; pops 20]
 *   0x0012F040  SetOverlayAnimation(CRender *, CAnimation *, float, float, unsigned int *, unsigned int *, bool)  [in: ecx; pops 28]
 *   0x0012F1B0  SetAnimationData(CRender *, unsigned int, float, float, unsigned int *)  [in: ecx; pops 20]
 *   0x0012F2D0  SetWeight(CRender *, unsigned int, float)  [in: ecx; pops 12]
 *   0x0012F3D0  ReScaleAnimation(CRender *, float)  [in: ecx; pops 8]
 *   0x0012F400  DeleteAnimFlag(unsigned int *)  [in: ecx; pops 4]
 *   0x0012F430  Kill(CRender *, unsigned int)  [in: ecx; pops 8]
 *   0x0012F470  GetAnimation()  [in: ecx; pops 0]
 *   0x0012F480  Animate(CRender *, int)  [in: ecx; pops 8]
 *   0x0012FA40  ApplyTriggerKey(CRender *)  [in: ecx; pops 4]
 *   0x0012FAB0  RegisterMovementPointer(CVector *)  [in: ecx; pops 4]
 *   0x0012FAC0  RegisterMessageObject(HGOBJECT)  [in: ecx; pops 4]
 *   0x0012FAD0  Blend(CAnimFade *, BlendBuffer *)  [in: eax; pops 8; returns eax]
 *   0x001308A0  DescribeAnimation(CRender *, unsigned int, float &, float &, float &, float &)  [in: ecx; pops 24]
 *   0x00130900  SetTimecode(CRender *, unsigned int, float)  [in: ecx; pops 12]
 */

// code in Minimap.cpp
/* CHiveNodeMessage
 *   0x00073FD0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CHiveTileMessage
 *   0x00073F90  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CHuggerSwatMessage
 *   0x00073F50  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CIdleMessage
 *   0x00073F10  Create()  [pops 0]
 */

// RTTI vtable 0x00214318 (1 slots); code in InputTrigger.cpp
/* CInputTrigger : CTbdStaticResource
 *   0x000E84F0  ~CInputTrigger()  [in: ecx; pops 4]
 */

// code in Minimap.cpp
/* CJumpAttackMessage
 *   0x00073ED0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CJumpMessage
 *   0x00073E90  Create()  [pops 0]
 */

// code in FenceNode.cpp
/* CKeyFrameMessage
 *   0x000EB290  Create()  [pops 0]
 */

// code in KillscreenData.cpp
/* CKillscreenData
 *   0x0005CBF0  Reset()  [in: eax; pops 0]
 */

// code in Minimap.cpp
/* CLeapMessage
 *   0x00073E50  Create()  [pops 0]
 */

// code in loadsave.cpp
/* CLoadSaveBuffer
 *   0x000DFE00  Flush(int)  [pops 8; returns eax]
 */

// RTTI vtable 0x00207484 (1 slots)
/* CLogo : CTbdStaticResource
 */

// code in Minimap.cpp
/* CLoseMessage
 *   0x00073E10  Create()  [pops 0]
 */

// code in Matrix.cpp
/* CMatrix
 *   0x000EA120  GetEuler(unsigned int, CVector &, CVector &)  [pops 16]
 *   0x000EA4B0  LookAway(const CVector &, const CVector &, const CVector &)  [in: eax,ecx,edx,esi; pops 0]
 */

// RTTI vtable 0x00207AEC (4 slots)
/* CRendWorkspace
 */

// RTTI vtable 0x00206940 (5 slots); code in RendBaseMesh.cpp
/* CMeshWorkspace : CRendWorkspace
 *   0x00140B80  MovedTo(CRender *)  [in: ecx; pops 4]
 *   0x00140F50  GetMatrix(CMatrix * &, CRender * &)  [in: ecx; pops 8]
 *   0x00141070  GetMatrix(CMatrix * &)  [in: ecx; pops 4]
 */

// code in Minimap.cpp
/* CMoveBackMessage
 *   0x00073DD0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CMoveMessage
 *   0x00073D90  Create()  [pops 0]
 */

// RTTI vtable 0x00239B84 (40 slots); code in Mover.cpp
/* CMover : GObject
 *   0x000790D0  Paused()  [in: ecx; pops 0]
 *   0x000790E0  BackingUp()  [in: ecx; pops 0]
 *   0x000790F0  Stationary()  [in: ecx; pops 0]
 *   0x00079100  Moving()  [in: ecx; pops 0]
 *   0x00079110  Turning()  [in: ecx; pops 0]
 *   0x00079120  Stop()  [in: ecx; pops 0]
 *   0x00079130  Pause(bool)  [in: ecx; pops 4]
 *   0x00079140  Attach(HGOBJECT)  [in: ecx; pops 4]
 *   0x00121C70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00121CE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00121D00  PostConstruction()  [in: ecx; pops 0]
 *   0x00121D10  MoveTo(HGOBJECT)  [in: ecx; pops 4]
 *   0x00121D80  ApplyAuxiliaryMotion()  [in: ecx; pops 0]
 *   0x00121EA0  ClearAuxiliaryMotion()  [in: ecx; pops 0]
 *   0x00121EB0  Process()  [in: ecx; pops 0]
 *   0x00122000  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// code in MsgDeque.cpp
/* CMsgDeque
 *   0x000795A0  Pop()  [in: ecx; pops 0; returns eax]
 */

/* CCollisionPlotter
 */

// RTTI vtable 0x00215A68 (3 slots); code in SectionMgr.cpp
/* CMultiPlotter : CCollisionPlotter
 *   0x000DC930  Plot()  [in: ebx,ecx; pops 0]
 *   0x000DCC90  UnPlot()  [in: ecx; pops 0]
 *   0x000DCD30  SetHandle(HGOBJECT)  [in: ecx; pops 4]
 */

// code in Minimap.cpp
/* CMutateMessage
 *   0x00073D50  Create()  [pops 0]
 */

// RTTI vtable 0x002075A0 (3 slots); code in InputDevice.cpp
/* COSInput
 *   0x00137BF0  ~COSInput()  [in: ecx; pops 4]
 */

// code in Minimap.cpp
/* COpenDoorMessage
 *   0x00073D10  Create()  [pops 0]
 */

// code in Minimap.cpp
/* COpenEggMessage
 *   0x00073CD0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* COpportunityAttackMessage
 *   0x00073C90  Create()  [pops 0]
 */

// RTTI vtable 0x00207464 (1 slots)
/* CPS2Icon3D : CTbdStaticResource
 */

// code in Pathfinder.cpp
/* CPathFinder
 *   0x0011A070  DetailedCollisionCheck(CVector &)  [in: esi; pops 4; returns eax]
 *   0x0011A2F0  FreePathStack(CPathStack *)  [in: eax,edx; pops 0]
 */

// code in PerfTracker.cpp
/* CPerfTracker
 *   0x0005D640  RenderReport()  [in: edi; pops 4; returns eax]
 *   0x00121960  MarkFrame()  [pops 4]
 */

// code in Minimap.cpp
/* CPickUpMessage
 *   0x00073C50  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CPlayAnimMessage
 *   0x00073C10  Create()  [pops 0]
 */

// code in FenceNode.cpp
/* CPlaySoundMessage
 *   0x000EB210  Create()  [pops 0]
 */

// code in PlayerProfile.cpp
/* CPlayerProfile
 *   0x00081800  CampaignComplete(int)  [in: eax,ecx; pops 0; returns eax]
 */

// code in Minimap.cpp
/* CPredHealMessage
 *   0x00073BD0  Create()  [pops 0]
 */

// RTTI vtable 0x00207520 (1 slots)
/* CPresetFillData : CFillData
 */

// code in Profile.cpp
/* CProfile
 *   0x000DC480  LoadGame(int)  [in: edi; pops 0]
 *   0x0011EEB0  CreateProfile(const char *)  [in: eax,ecx; pops 8]
 *   0x0011F520  LoadProfile(int)  [in: eax; pops 4; returns eax]
 *   0x00120240  TargetCount()  [pops 4]
 *   0x00120B70  ProfileExists(const char *)  [in: edx; pops 4; returns eax]
 *   0x00132530  DeleteGame(int)  [pops 4]
 */

// code in Random.cpp
/* CRandom
 *   0x00027500  Rand(unsigned int)  [pops 4; returns eax]
 */

// code in Minimap.cpp
/* CRecallHuggersMessage
 *   0x00073710  Create()  [pops 0]
 */

// RTTI vtable 0x002141B8 (1 slots)
/* CRecordedScript : CTbdStaticResource
 */

// code in Minimap.cpp
/* CRemoveHeadMessage
 *   0x00073B90  Create()  [pops 0]
 */

// RTTI vtable 0x0021487C (31 slots); code in RendResource.cpp
/* CRendResource : CTbdStaticResource
 *   0x000E8280  GetNodePos(int, CVector &)  [pops 8]
 *   0x000E82D0  GetAnimationData(CVector &, CVector *, unsigned int &, int &, CRendStaticSkeleton * &)  [pops 20]
 *   0x000E82E0  GetBoundingBox(RECT &, int)  [pops 8]
 *   0x00131FA0  ~CRendResource()  [in: ecx; pops 0]
 *   0x00135040  GetScreenBoundingBox(CMatrix &, RECT &)  [pops 8]
 *   0x001350C0  Attach(CRender *, CRender *, unsigned int, int)  [pops 16]
 *   0x001350F0  Attach(CRender *, CRender *, CCRC32, int)  [pops 16]
 *   0x00135120  GetSkeleton(CRender *)  [pops 4]
 */

// RTTI vtable 0x002148FC (31 slots); code in RendBarIndicator.cpp
/* CRendBarIndicator : CRendResource
 *   0x000E7A70  Render(CRender *)  [pops 4]
 */

// code in RendBaseMesh.cpp
/* CRendBaseMesh
 *   0x00140B90  GetScreenBoundingBox(CMatrix &, RECT &)  [in: ecx; pops 8]
 *   0x00140CE0  OnAttach(CRender *)  [in: ecx; pops 4]
 *   0x00140D30  GetAttachPoint(CRender *, int, int &, CMatrix *)  [in: ecx; pops 16]
 *   0x00140E20  GetAttachPoint(CRender *, CCRC32, int &, CMatrix *)  [in: ecx; pops 16]
 *   0x00140EF0  ReturnAttachPoints(CAttachPoint *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00207714 (31 slots); code in RendResource.cpp
/* CRendBox : CRendResource
 *   0x00135940  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x0020717C (31 slots); code in RendDynamicSkeleton.cpp
/* CRendDynamicSkeleton : CRendResource
 *   0x0013F2C0  OnAttach(CRender *)  [pops 4]
 *   0x0013F300  FlushFrameCache()  [in: ecx; pops 0]
 *   0x0013F310  GetResource(CRender *)  [in: ecx; pops 4]
 *   0x0013F330  GetCollisionData()  [in: ecx; pops 0]
 *   0x0013F710  Render(CRender *)  [in: ecx; pops 4]
 *   0x0013F860  ApplyAnimation(const CVector &, CVector *, CRendStaticSkeleton *)  [in: ecx; pops 12]
 *   0x0013F970  GetAnimationData(CVector &, CVector *, unsigned int &, int &, CRendStaticSkeleton * &)  [in: ecx; pops 20]
 *   0x0013FAE0  ResetAnimation()  [in: ecx; pops 0]
 *   0x0013FBC0  GetRootRender(CRender *)  [in: ecx; pops 4]
 *   0x0013FBE0  GetAttachPointCount()  [in: ecx; pops 0]
 *   0x0013FC00  GetAttachPointCRC(int)  [in: ecx; pops 4]
 *   0x0013FC50  GetAttachPoint(CRender *, int, int &, CMatrix *)  [in: ecx; pops 16]
 *   0x0013FD70  GetAttachPoint(CRender *, CCRC32, int &, CMatrix *)  [in: ecx; pops 16]
 *   0x0013FF80  Attach(CRender *, CRender *, unsigned int, int)  [in: ecx; pops 16]
 *   0x001400D0  Attach(CRender *, CRender *, CCRC32, int)  [in: ecx; pops 16]
 *   0x001404E0  GetNodePos(int, CVector &)  [in: ecx; pops 8]
 *   0x00140510  Create(CRender *)  [in: eax; pops 0; returns eax]
 *   0x00140690  GetScreenBoundingBox(CMatrix &, RECT &)  [in: ecx; pops 8]
 *   0x00140930  BuildMatrix(CRender *, SortNode *)  [pops 12; returns eax]
 */

// RTTI vtable 0x00207894 (31 slots); code in RendResource.cpp
/* CRendEllipse : CRendResource
 *   0x001354B0  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00207B00 (4 slots); code in RendFont.cpp
/* CRendFontWorkspace : CRendWorkspace
 *   0x00134C20  Attach(char *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00207814 (31 slots); code in RendResource.cpp, RendIndexed.cpp
/* CRendIndexed : CRendResource
 *   0x00135150  OnAttach(CRender *)  [in: ecx; pops 4]
 *   0x001351A0  OnUnLink(CRender *)  [in: ecx; pops 4]
 *   0x001351C0  Render(CRender *)  [in: ecx; pops 4]
 *   0x001351E0  GetResource(CRender *)  [in: ecx; pops 4]
 *   0x00135200  SetIndex(CRender *, int)  [in: ecx; pops 8]
 *   0x00135230  GetAttachPoint(CRender *, int, int &, CMatrix *)  [in: ecx; pops 16]
 *   0x00135280  GetAttachPoint(CRender *, CCRC32, int &, CMatrix *)  [in: ecx; pops 16]
 *   0x001352D0  ReturnAttachPoints(CAttachPoint *)  [in: ecx; pops 0]
 *   0x00136940  GetAttachPointCount()  [in: ecx; pops 0]
 *   0x00136950  SetPalette(int)  [in: ecx; pops 0]
 *   0x00136970  GetCenter(int)  [in: ecx; pops 0]
 *   0x00136990  GetCentroid(int)  [in: ecx; pops 0]
 *   0x001369B0  GetScreenBoundingBox(CMatrix &, RECT &)  [in: ecx; pops 0]
 *   0x001369C0  GetBoundingBox(RECT &, int)  [in: ecx; pops 0]
 */

// RTTI vtable 0x00207994 (31 slots); code in RendResource.cpp
/* CRendLine : CRendResource
 *   0x00135770  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00207794 (31 slots); code in RendLineBatch.cpp
/* CRendLineBatch : CRendResource
 *   0x00136560  Render(CRender *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00207C24 (31 slots); code in RendBaseMesh.cpp
/* CRendMap : CRendResource
 *   0x00131EC0  Render(CRender *)  [in: ecx; pops 4]
 *   0x00131F90  ~CRendMap()  [in: ecx; pops 4]
 *   0x00132000  GetBoundingBox(RECT &, int)  [in: ecx; pops 8]
 */

// RTTI vtable 0x002073E4 (31 slots); code in RendMesh.cpp
/* CRendMesh : CRendBaseMesh
 *   0x001389C0  Render(CRender *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00210C1C (31 slots); code in rendminimap.cpp
/* CRendMiniMapCamPointer : CRendResource
 *   0x00116500  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00210C9C (31 slots); code in rendminimap.cpp
/* CRendMiniMapCamera : CRendResource
 *   0x00116D00  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00210B9C (31 slots); code in rendminimap.cpp
/* CRendMiniMapImage : CRendResource
 *   0x00116A60  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00210B1C (31 slots); code in rendminimap.cpp
/* CRendMiniMapObjects : CRendResource
 *   0x00115D60  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00210A9C (31 slots); code in rendminimap.cpp
/* CRendMiniMapXMarker : CRendResource
 *   0x00116780  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00207A14 (1 slots)
/* CRendPalette : CTbdStaticResource
 */

// RTTI vtable 0x00207614 (31 slots); code in RendResource.cpp
/* CRendRectangle : CRendResource
 *   0x00135300  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x002070FC (31 slots); code in RendStaticSkeleton.cpp
/* CRendStaticSkeleton : CRendResource
 *   0x0013F290  GetResource(CRender *)  [in: ecx; pops 4]
 *   0x0013F2B0  GetCollisionData()  [in: ecx; pops 0]
 *   0x0013F390  OnAttach(CRender *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0020FE44 (1 slots); code in RendTexture.cpp, RendAPI.cpp
/* CRendTexture : CTbdStaticResource
 *   0x000EBEC0  ReleaseTexture()  [in: ebx; pops 0]
 *   0x00127010  ~CRendTexture()  [in: ecx; pops 4]
 */

// RTTI vtable 0x00207694 (31 slots); code in RendResource.cpp
/* CRendWorldEllipse : CRendResource
 *   0x001362A0  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00207914 (31 slots); code in RendResource.cpp
/* CRendWorldRect : CRendResource
 *   0x00135FB0  Render(CRender *)  [pops 4]
 */

// RTTI vtable 0x00207274 (31 slots)
/* CRendXBMesh : CRendBaseMesh
 */

// code in Render.cpp
/* CRender
 *   0x000D6A10  GetAttachPoint(CCRC32, int &, CMatrix *)  [in: eax; pops 0]
 *   0x000DA940  ~CRender()  [in: ecx; pops 0]
 *   0x000DAA70  LinkAnimated()  [in: eax; pops 0]
 *   0x000DABF0  Attach(const char *, ...)  [in: edi; pops 0; returns eax]
 *   0x000DAC30  IsCollision(CRender *, const CVector *)  [in: esi; pops 8; returns eax]
 *   0x00124090  IsCollision(const CVector *, float, const CVector *)  [in: ecx,edi,esi; pops 8; returns eax]
 */

// RTTI vtable 0x00215CEC (18 slots); code in Renderer.cpp
/* CRenderer : GObject
 *   0x000DAD40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DAD90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000DAE30  ~CRenderer()  [in: ecx; pops 4]
 *   0x000DAED0  ClearResource(CRendResource *)  [in: ebx; pops 4]
 *   0x000DB050  Process()  [in: ecx; pops 0]
 *   0x000DB320  FindIntersection(const CVector &, const CVector &, int *)  [in: ebx; pops 12]
 *   0x000DBC50  GetHeightData(CVector, CVector &)  [in: eax; pops 12; returns eax]
 */

// code in Minimap.cpp
/* CRunMessage
 *   0x00073B50  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CSetAlienKeyMessage
 *   0x00073B10  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CSetNPCRoamBoundsMessage
 *   0x00073AD0  Create()  [pops 0]
 */

// code in timer.cpp
/* CSetPosMessage
 *   0x000D9E90  Create()  [pops 0]
 */

// code in timer.cpp
/* CSetRotMessage
 *   0x000D9E50  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CSetUpMessage
 *   0x00073A90  Create()  [pops 0]
 */

// code in shell.cpp
/* CShell
 *   0x000F09C0  MainLoop()  [pops 4]
 *   0x000F0BD0  ShellLoadLevel(const char *)  [in: eax,ecx; pops 0; returns eax]
 */

// RTTI vtable 0x00207D38 (3 slots); code in RendAPI.cpp
/* CSimpleAnimation : CAnimation
 *   0x0012E8C0  GetAnimator()  [pops 0]
 */

// RTTI vtable 0x00207CC0 (14 slots); code in RendAPI.cpp
/* CSimpleAnimator : CAnimator
 *   0x00130940  SetAnimation(CRender *, CAnimation *, float, unsigned int *, int)  [in: ecx; pops 20]
 *   0x00130980  SetAnimationData(CRender *, unsigned int, float, float, unsigned int *)  [in: ecx; pops 20]
 *   0x001309A0  ReScaleAnimation(CRender *, float)  [in: ecx; pops 8]
 *   0x001309B0  DeleteAnimFlag(unsigned int *)  [in: ecx; pops 4]
 *   0x001309D0  GetAnimation()  [in: ecx; pops 0]
 *   0x001309E0  Animate(CRender *, int)  [in: ecx; pops 8]
 *   0x00130B00  DescribeAnimation(CRender *, unsigned int, float &, float &, float &, float &)  [in: ecx; pops 24]
 *   0x00130B30  SetTimecode(CRender *, unsigned int, float)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0020FE64 (6 slots); code in collision.cpp
/* CSimpleVolCollision : CBaseCollision
 *   0x00122840  IsCollision(const CVector *, float, const CVector *, CRender *)  [in: ecx; pops 16]
 *   0x00122970  IsCollision(const CVector *, const CVector *, const CVector *, CRender *)  [in: ecx; pops 16]
 *   0x00122D40  IsCollision(const fRECT &, const CVector *, CRender *)  [in: ecx; pops 12]
 *   0x00123070  GetBounds(CVector &, CVector &, CRender *)  [in: ecx; pops 12]
 */

// RTTI vtable 0x00215A78 (3 slots); code in SectionMgr.cpp
/* CSinglePlotter : CCollisionPlotter
 *   0x000DC7D0  Plot()  [in: ecx; pops 0]
 *   0x000DC8A0  UnPlot()  [in: ecx; pops 0]
 *   0x000DC920  SetHandle(HGOBJECT)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002070E0 (5 slots); code in SkeletonWorkspace.cpp
/* CSkeletonWorkspace : CRendWorkspace
 *   0x0013F670  ~CSkeletonWorkspace()  [in: ecx; pops 4]
 *   0x0013F6D0  GetMatrix(CMatrix * &)  [in: ecx; pops 4]
 *   0x0013F6E0  GetMatrix(CMatrix * &, CRender * &)  [in: ecx; pops 8]
 *   0x0013F700  MovedTo(CRender *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00215540 (1 slots); code in sound.cpp
/* CSoundDefinition : CTbdStaticResource
 *   0x000E1050  ~CSoundDefinition()  [in: ecx; pops 4]
 */

// RTTI vtable 0x00207BA0 (1 slots)
/* CSoundSample : CTbdStaticResource
 */

// RTTI vtable 0x0020FE80 (6 slots); code in collision.cpp
/* CSphereCollision : CBaseCollision
 *   0x001224B0  IsCollision(const CVector *, float, const CVector *, CRender *)  [in: ecx; pops 16]
 *   0x00122520  IsCollision(const fRECT &, const CVector *, CRender *)  [in: ecx; pops 12]
 *   0x00122590  IsCollision(const CVector *, const CVector *, const CVector *, CRender *)  [in: ecx; pops 16]
 *   0x00122740  GetBounds(CVector &, CVector &, CRender *)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0020735C (31 slots); code in Sprite.cpp
/* CSprite : CRendResource
 *   0x00138AC0  GetAttachPointCount()  [in: ecx; pops 0]
 *   0x00138AD0  GetSpriteData()  [in: ecx; pops 0]
 *   0x00138AF0  Render(CRender *)  [in: ecx; pops 4]
 *   0x00138CF0  GetAttachPoint(CRender *, int, int &, CMatrix *)  [in: ecx; pops 16]
 *   0x00138E00  ReturnAttachPoints(CAttachPoint *)  [in: ecx; pops 4]
 *   0x00138E70  GetBoundingBox(RECT &, int)  [in: ecx; pops 8]
 *   0x00138F60  OnAttach(CRender *)  [in: ecx; pops 4]
 */

// code in Minimap.cpp
/* CStopMessage
 *   0x00073A50  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CTakeOffCommandMessage
 *   0x00073A10  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CTakeOffSkullMessage
 *   0x000739D0  Create()  [pops 0]
 */

// code in TbdFile.cpp
/* CTbdFile
 *   0x000DE8F0  ~CTbdFile()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002157FC (1 slots); code in TbdLoad.cpp
/* CTbdLoad : CTbdStaticResource
 *   0x000DFAF0  ~CTbdLoad()  [in: ecx; pops 4]
 */

// code in TextureBlock.cpp
/* CTextureBlock
 *   0x001380C0  Free()  [in: esi; pops 0]
 */

// code in TextureManager.cpp
/* CTextureManager
 *   0x00138070  DeleteTexture(CInternalTexture *)  [in: esi; pops 4]
 */

// code in Minimap.cpp
/* CTriggerMessage
 *   0x00073990  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CTurnMessage
 *   0x00073950  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CUnloadMessage
 *   0x00073910  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CUpgradeButtonMessage
 *   0x000738D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CVampiricGrowthMessage
 *   0x00073890  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CVisionModeMessage
 *   0x00073850  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CWaypointMoveMessage
 *   0x00073810  Create()  [pops 0]
 */

// code in WeaponAttackData.cpp
/* CWeaponAttackData
 *   0x000C81F0  CWeaponAttackData(HGOBJECT)  [in: eax; pops 4]
 */

// code in Minimap.cpp
/* CWinMessage
 *   0x000737D0  Create()  [pops 0]
 */

// code in Minimap.cpp
/* CWorshipMessage
 *   0x00073790  Create()  [pops 0]
 */

// RTTI vtable 0x002075B0 (3 slots)
/* CXBOXInput : COSInput
 */

// code in ZFile.cpp
/* CZFile
 *   0x00132A50  ~CZFile()  [in: eax; pops 0]
 */

// RTTI vtable 0x00207C18 (2 slots); code in riff.cpp
/* CZRiffFile
 *   0x001326F0  Descend(unsigned int, unsigned int, bool)  [in: ecx; pops 12; returns eax]
 *   0x00132780  Ascend()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00207B14 (32 slots); code in CzFont.cpp
/* CzFont : CBaseFont
 *   0x00134D10  Render(CRender *)  [in: ecx; pops 4]
 *   0x00134FF0  GetCharacterWidth(unsigned int)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00230F14 (18 slots); code in DamageListKiller.cpp
/* DamageListKiller : GObject
 *   0x00089CD0  ~DamageListKiller()  [in: ecx; pops 4]
 *   0x00089CE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089D30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00236014 (18 slots); code in FriendListKiller.cpp
/* FriendListKiller : GObject
 *   0x0007E150  ~FriendListKiller()  [in: ecx; pops 4]
 *   0x0007E1A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007E1F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024FCC4 (31 slots); code in AIHelper.cpp
/* GAIHelper : GPosRot
 *   0x00019200  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00019260  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024FE94 (31 slots); code in AICompensate.cpp
/* GAICompensate : GAIHelper
 *   0x000197C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00019830  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00019860  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00019930  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024FE14 (31 slots); code in AIDefensePoint.cpp
/* GAIDefensePoint : GAIHelper
 *   0x00019C00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00019C50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00019CD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00019DA0  GetRandomPos()  [in: esi; pops 0; returns eax]
 */

// RTTI vtable 0x0025052C (18 slots); code in AIPlayer.cpp
/* GAIEnableRush : GObject
 *   0x00017BC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00017C10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00017C80  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024FD94 (31 slots); code in AIMakeBase.cpp
/* GAIMakeBase : GAIHelper
 *   0x00019290  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000192E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00019570  ~GAIMakeBase()  [in: ecx; pops 4]
 *   0x00019620  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0024FC44 (31 slots); code in AIMeetingPoint.cpp
/* GAIMeetingPoint : GAIHelper
 *   0x00019E50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00019EC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002504C4 (24 slots); code in AIPlayer.cpp
/* GAIPlayer : GObject
 *   0x00015AA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00015AF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00015D30  PostConstruction()  [in: ecx; pops 0]
 *   0x00015E60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000160F0  UnitNotification(CUnitList *, unsigned int)  [in: ecx; pops 8]
 *   0x00016220  Notify(CUnitList *, unsigned int)  [in: ecx; pops 8]
 *   0x00016370  AttackHarmer(CUnitList *, GUnit *)  [in: ecx; pops 8]
 *   0x00016D20  AdjustHate(int, float)  [in: ecx,edx; pops 4]
 *   0x00016E90  AdjustPriority(CAITask *, float, bool)  [in: eax,ecx,edx; pops 4]
 *   0x000174B0  ProcessMaintenance()  [in: ecx; pops 0]
 *   0x00017830  Process()  [in: ecx; pops 0]
 */

// code in AIPlayer.cpp
/* GAIPlayerAlien
 *   0x000114F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x00011540  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000115E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00011650  ProcessMaintenance()  [in: ecx; pops 0]
 *   0x00011750  Notify(CUnitList *, unsigned int)  [in: ecx; pops 8]
 *   0x000117E0  AttackHarmer(CUnitList *, GUnit *)  [in: ecx; pops 8]
 */

// RTTI vtable 0x002505FC (24 slots); code in AIPlayer.cpp
/* GAIPlayerMarine : GAIPlayer
 *   0x000143A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x000143F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00014480  GetRogueId(CUnitList *)  [pops 4]
 */

// RTTI vtable 0x00250134 (24 slots); code in AIPlayer.cpp
/* GAIPlayerPredator : GAIPlayer
 *   0x00017EA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x00017F00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00017F90  UpgradeSpeciesSpecifics()  [in: ecx; pops 0]
 *   0x00017FE0  VisUpgrade(unsigned int)  [in: eax; pops 4; returns eax]
 *   0x00018090  ProcessMaintenance()  [in: ecx; pops 0]
 *   0x00018240  AttackHarmer(CUnitList *, GUnit *)  [in: ecx; pops 0]
 *   0x000182A0  GetRogueId(CUnitList *)  [pops 4]
 */

// RTTI vtable 0x00236064 (28 slots); code in ObjectAI.cpp
/* GObjectAI : GObject
 *   0x000271E0  GetFilterFlags()  [in: ecx; pops 0]
 *   0x000271F0  IsChild(GObject *)  [in: ecx; pops 0]
 *   0x0007E210  GObjectAI()  [in: ecx; pops 0; returns eax]
 *   0x0007E270  Process()  [in: ecx; pops 0]
 *   0x0007E2D0  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x0007E370  GetAttackHandles(CZArray<HGOBJECT> *, float, int, CVector, unsigned int)  [in: ecx; pops 28]
 *   0x0007E440  AskFriendsForHelp(HGOBJECT, float, CZArray<HGOBJECT> * *)  [in: ecx; pops 12]
 *   0x0007E590  GetMenuData()  [in: ecx; pops 0]
 *   0x0007E5C0  DoTargeting(GTargeter *, ETargetingArc, bool)  [in: edi,esi; pops 12; returns eax]
 *   0x0007E6B0  HasClearShot(HGOBJECT, HGOBJECT *)  [in: esi; pops 8; returns eax]
 *   0x0007E700  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x0007E890  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0007E8D0  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0007E8F0  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x000B3DF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B3E40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022D39C (28 slots); code in Squad.cpp
/* GAISquad : GObjectAI
 *   0x000968E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00096930  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000969C0  ~GAISquad()  [in: ecx; pops 4]
 *   0x00096CC0  Process()  [in: ecx; pops 0]
 *   0x00097010  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00097030  Go(CMessage *)  [in: eax,ebx; pops 0]
 */

// RTTI vtable 0x0023970C (44 slots); code in Projectile.cpp
/* GProjectileMover : CMover
 *   0x000762E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00076330  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000763B0  GetTargetPos(CVector &)  [in: ecx; pops 4]
 *   0x00076420  GetCollidee()  [in: ecx; pops 4]
 *   0x000764F0  CheckForCollision()  [in: ecx; pops 0]
 *   0x000765C0  MoveTo(HGOBJECT)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023988C (48 slots); code in Mover.cpp
/* GGuidedMover : GProjectileMover
 *   0x00077810  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000778C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000778F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00077CC0  OnProjectileConfigured()  [in: ecx; pops 0]
 *   0x00077D10  MoveTo(HGOBJECT)  [in: ecx; pops 4]
 *   0x00077D60  ProcessTimeslice()  [in: ecx; pops 0]
 *   0x00078290  GetTargetPos(CVector &)  [in: ecx; pops 4]
 *   0x000782D0  ProcessGround()  [in: ecx; pops 0]
 *   0x00078330  ProcessBounce(float *, float *)  [in: ecx; pops 8]
 *   0x000785B0  GenerateTargetOffset()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00239644 (48 slots); code in Mover.cpp
/* GAMagMover : GGuidedMover
 *   0x00078880  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00078920  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00078960  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00078A30  GenerateTargetOffset()  [in: ecx; pops 0]
 *   0x00078AD0  GetCollidee()  [in: ecx; pops 4]
 */

// RTTI vtable 0x00242DD4 (46 slots); code in Attachable.cpp
/* GAttachable : GPhysical
 *   0x00011350  IsAttached()  [in: ecx; pops 0]
 *   0x000D8F60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D8FB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D9040  GetPos()  [in: ecx; pops 0; returns eax]
 *   0x000D90A0  AttachMeTo(GPhysical *, bool, unsigned int, bool, bool)  [in: ecx; pops 20]
 *   0x000D9150  DetachMe(bool, bool)  [in: ecx; pops 8]
 */

// RTTI vtable 0x00215DA4 (50 slots); code in Animatable.cpp
/* GAnimatable : GAttachable
 *   0x00014290  GetActionAnim(int, int *, CAnimTable *)  [in: ecx; pops 4; returns eax]
 *   0x000D8FE0  ~GAnimatable()  [in: eax; pops 0]
 *   0x000D9240  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D92C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D9300  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000D9640  ApplyOverlay(ApplyAnimDataType *, int, bool, bool)  [in: eax,ecx,edi; pops 8]
 *   0x000D96F0  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x000D9700  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x000D9790  Process()  [in: ecx; pops 0]
 *   0x000D9860  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000D98F0  ApplyAnim(int, CAnimation *, float, bool)  [in: eax,ecx; pops 12; returns eax]
 *   0x000D99F0  ApplyAnim(int, int *, float, bool, bool, bool)  [in: eax,esi; pops 20; returns eax]
 *   0x000D9AB0  KillAnimation(bool)  [in: esi; pops 4]
 */

// RTTI vtable 0x0024B6C4 (67 slots); code in AvPObject.cpp
/* GAvPObject : GAnimatable
 *   0x00011270  GetName()  [in: ecx; pops 0]
 *   0x00011310  GetViewport()  [in: ecx; pops 0]
 *   0x000113E0  GetMenuData()  [in: ecx; pops 0]
 *   0x00011430  GetAI()  [in: ecx; pops 0]
 *   0x0002FCF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002FD40  GetParentClassId()  [pops 0]
 *   0x0002FD50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0002FE20  PostConstruction()  [in: ecx; pops 0]
 *   0x0002FE60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00030E90  Sleep(float)  [in: ecx; pops 4]
 *   0x00030F10  GetCollisionFlags()  [in: ecx; pops 0]
 *   0x00030F80  CanCollide()  [in: ecx; pops 0]
 *   0x00030FC0  GetAttackTarget()  [in: eax,edx; pops 0]
 *   0x00030FE0  HasClearShot(HGOBJECT, GWeapon *, HGOBJECT *)  [in: ecx; pops 12; returns eax]
 *   0x00031400  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00031800  Process()  [in: ecx; pops 0; returns eax]
 *   0x00031B60  GetAttached(unsigned int)  [in: eax,ebx,edi; pops 0; returns eax]
 *   0x00031BB0  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8; returns eax]
 *   0x00031D50  OnCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x00031D80  DoFaceHug(CFaceHuggedMessage *, bool)  [in: ecx; pops 8]
 *   0x00031E20  GetSkull(float *)  [pops 4]
 *   0x00031E40  GetAttackRotation(CVector &)  [in: ecx; pops 4]
 *   0x00031E60  AimingDeflections(float &, float &)  [pops 8]
 *   0x00031E80  VisualRadius(bool)  [pops 4]
 */

// RTTI vtable 0x00233CD4 (67 slots); code in Carryable.cpp
/* GCarryable : GAvPObject
 *   0x000C8230  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C8290  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C82E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x0021B8CC (74 slots); code in Weapon.cpp, Blazer.cpp
/* GWeapon : GCarryable
 *   0x0004B940  GetProjectileData()  [in: ecx; pops 0]
 *   0x0004B950  GetTargetIndex()  [in: eax; pops 0]
 *   0x0005FD90  GetCooldownToken()  [in: ebx; pops 4; returns eax]
 *   0x000C4200  GetHarmWeaponStats(bool)  [in: eax; pops 0; returns eax]
 *   0x000C83B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C8460  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C8530  GetHarmWeapon(bool)  [pops 4; returns eax]
 *   0x000C8730  AttachMeTo(GPhysical *, bool, unsigned int, bool, bool)  [in: ecx; pops 20]
 *   0x000C8760  DetachMe(bool, bool)  [in: ecx; pops 8]
 *   0x000C88D0  Attack(CWeaponAttackData *)  [in: ecx; pops 4]
 *   0x000C8C70  GetAttackPos(CVector &, int)  [in: esi; pops 8]
 *   0x000C8D60  GetDeflectionData(const CVector &, const CVector &, CVector &)  [in: eax,ecx,esi; pops 8]
 *   0x000C8E40  DoDeflectionFX(const CVector &)  [in: ebx,edi; pops 0]
 *   0x000C8EC0  DoDeflectionBeam(const CVector &, const CVector &)  [in: eax; pops 8]
 *   0x000C8F70  GetFrameAlignedBeamEndPoints(unsigned int, CVector &, CVector &)  [in: ecx; pops 12]
 *   0x000C9000  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000CA990  Pause()  [in: eax; pops 0]
 *   0x000CA9F0  DoImpactFX(CImpactFXSet *, GUnit *, const CVector &)  [in: eax,ebx,ecx; pops 4]
 *   0x000CAC90  DoShotBlastFX(GUnit *, const CVector &)  [pops 12]
 *   0x000CB120  StartBeamBurstFX(GUnit *, const CVector &, const CVector &, CKillscreenData *)  [in: eax,ecx,edx; pops 8]
 *   0x000CB790  ClearAttackFX()  [in: ebx; pops 0]
 *   0x000CB7E0  GetTorrentSolidStateBeamPositions(CVector &, CVector &, int, bool, float)  [in: ebx,esi; pops 16]
 *   0x000CC8F0  DoProjectileLaunch(const CVector &, const CVector &, GUnit *, int, CWeaponAttackData *)  [in: edi; pops 20]
 *   0x000CC9F0  DoHyperPenetration(const CVector &, const CVector &, CVector &, bool)  [in: eax,ebx,ecx; pops 8]
 *   0x000CCDF0  DoDirectAttack(const CVector &, const CVector &, GUnit *)  [in: eax,ecx; pops 8]
 *   0x000CD2E0  DoDirectBlastArc(const CVector &, const CVector &, float, float, float, float, GUnit *)  [pops 32]
 *   0x000CDC90  DoDirectAttackFX(const CVector &, const CVector &, GUnit *, CKillscreenData *)  [in: ebx,edi; pops 12]
 *   0x000CDDB0  DoHarmAuraFX()  [in: eax; pops 0]
 *   0x000CDDD0  DoBleederBolt(const CVector &, const CVector &, GUnit *, int)  [in: ebx; pops 16]
 *   0x000CDE70  StartHarmAura()  [in: eax; pops 0; returns eax]
 *   0x000CE0D0  StartHarmAuraFX()  [in: edi; pops 0]
 */

// RTTI vtable 0x0021638C (75 slots); code in Turret.cpp
/* GTurret : GWeapon
 *   0x000CE200  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CE250  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000CE270  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000CE2C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000CE390  IsAlly(int)  [in: ecx; pops 4]
 *   0x000CE3C0  IsWithinTurnCapabilities(HGOBJECT)  [in: esi; pops 4; returns eax]
 *   0x000CE460  GetAttackRotation(CVector &)  [in: ecx; pops 4]
 *   0x000CE500  Attack(CWeaponAttackData *)  [in: ecx; pops 4]
 *   0x000CE530  Process()  [in: ecx; pops 0]
 *   0x000D69C0  VisualRadius()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021986C (75 slots); code in main.cpp
/* GAPCMainTurret : GTurret
 *   0x000D00D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0120  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024880C (18 slots); code in Weapons.cpp
/* GWeaponStats : GObject
 *   0x000C4170  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C41E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C4570  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021B26C (18 slots); code in TurretStats.cpp
/* GTurretStats : GWeaponStats
 *   0x000CE150  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CE1D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B87C (18 slots); code in main.cpp
/* GAPCMainTurretStats : GTurretStats
 *   0x000D0030  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D00A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021CB4C (75 slots); code in APCSecondaryTurret.cpp
/* GAPCSecondaryTurret : GTurret
 *   0x000D01F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0240  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216ABC (18 slots); code in APCSecondaryTurretStats.cpp
/* GAPCSecondaryTurretStats : GTurretStats
 *   0x000D0150  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D01C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022F75C (18 slots); code in Playback.cpp
/* GPlayback : GObject
 *   0x000EAD40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000EADB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000EAE50  GetPlayback(CRecordedScript *)  [in: esi; pops 0; returns eax]
 *   0x000EAEC0  Playback(CRecordedScript *, float)  [in: esi; pops 4; returns eax]
 *   0x000EAF30  Process()  [in: ecx; pops 0]
 *   0x000EB0E0  OnReceiveMessage(CMessage *)  [pops 4]
 */

// RTTI vtable 0x0022F7AC (18 slots); code in AVPPlayback.cpp
/* GAVPPlayback : GPlayback
 *   0x0008F610  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008F660  GetParentClassId()  [pops 0]
 *   0x0008F670  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008F6A0  OnReceiveMessage(CMessage *)  [in: edi; pops 4]
 */

// RTTI vtable 0x0022774C (45 slots); code in Trigger.cpp
/* GTrigger : GPhysical
 *   0x0009F620  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009F670  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009F6A0  GTrigger()  [in: eax; pops 0; returns eax]
 *   0x0009F760  ~GTrigger()  [in: eax; pops 0]
 *   0x0009F7F0  Init()  [in: ecx; pops 0]
 *   0x0009F930  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000A01D0  AreParentsActive()  [in: ecx; pops 0; returns eax]
 *   0x000A0310  Process()  [in: ecx; pops 0]
 *   0x000A04B0  EndGame()  [in: edi; pops 0]
 *   0x000A0570  ResultChangeCheck()  [in: edi; pops 0]
 *   0x000A0670  RegisterCheck()  [in: esi; pops 0]
 */

// RTTI vtable 0x00227E2C (47 slots); code in Action.cpp, Markers.cpp
/* GAction : GTrigger
 *   0x0009F4D0  Init()  [in: ecx; pops 0]
 *   0x000A5AB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A5B00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A5B40  TriggersSayGo()  [in: eax; pops 0; returns eax]
 *   0x000A5B80  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002267CC (47 slots); code in ActivateAction.cpp
/* GActivateAction : GAction
 *   0x000AB3C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AB410  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AB490  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AB560  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022658C (45 slots); code in ActivationTrigger.cpp
/* GActivationTrigger : GTrigger
 *   0x000A2130  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A2180  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A21C0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002275DC (45 slots); code in ActiveTrigger.cpp
/* GActiveTrigger : GTrigger
 *   0x000A1510  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A1560  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A15A0  Init()  [in: ecx; pops 0]
 *   0x000A15D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A16A0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024911C (159 slots); code in Unit.cpp
/* GUnit : GAvPObject
 *   0x000110B0  IsCloakDetector()  [in: ecx; pops 0]
 *   0x00011140  OnPostKillscreenPulse(CVector &)  [pops 4]
 *   0x00011170  CanPuke()  [in: ecx; pops 0]
 *   0x00011180  HasFullHealthEx()  [in: ecx; pops 0]
 *   0x000111E0  Occupied(HGOBJECT, unsigned int *)  [in: ecx; pops 8]
 *   0x00011200  CanMoveFasterThanWalk()  [in: ecx; pops 0]
 *   0x00011250  GetName()  [in: ecx; pops 0]
 *   0x00011280  IsVirulent()  [in: ecx; pops 0]
 *   0x000112D0  IsSuppressed()  [in: ecx; pops 0]
 *   0x000112E0  IsAlly(int)  [in: ecx; pops 4]
 *   0x00011300  CanBeAutoTargeted()  [in: ecx; pops 0]
 *   0x00011320  AimingDeflections(float &, float &)  [in: ecx; pops 8]
 *   0x00011340  GetWeapon()  [in: ecx; pops 0]
 *   0x00011440  Wakeup()  [in: ecx; pops 0]
 *   0x000321E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00032230  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00032830  ~GUnit()  [in: ecx; pops 0]
 *   0x00032960  IsUpgraded()  [in: ecx; pops 0]
 *   0x000329A0  Upgrade()  [in: ecx; pops 0]
 *   0x00032A70  UpgradeOnce()  [in: ecx; pops 0]
 *   0x00033160  ChangePlayer(unsigned short)  [in: ecx; pops 4]
 *   0x000332D0  StartTerminated()  [in: ecx; pops 0]
 *   0x00033380  Eyeballize(char *)  [in: edi,esi; pops 0]
 *   0x00033410  PostConstruction()  [in: ecx; pops 0]
 *   0x00033520  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00039050  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00039200  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00039250  PlaySound(unsigned int)  [in: eax,ecx; pops 4]
 *   0x00039290  PlaySound(unsigned int, const CVector *)  [in: eax,ecx; pops 8; returns eax]
 *   0x000392D0  Process()  [in: ecx,edi; pops 0; returns eax]
 *   0x00039880  OnFilterMessage(CMessage *)  [in: ecx; pops 4; returns eax]
 *   0x00039A40  OnReceiveMessage(CMessage *)  [in: ecx; pops 4; returns eax]
 *   0x0003A710  OverlayTriggered(ApplyAnimDataType *)  [in: ecx; pops 4]
 *   0x0003A780  OverlayOverwrite(ApplyAnimDataType *, bool)  [in: ecx; pops 8]
 *   0x0003A810  AnimOverwrite(int, int)  [in: ecx,edi; pops 8]
 *   0x0003A9C0  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x0003AD40  OnCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0003ADC0  SwapBodyResource(CRendResource *)  [in: edi; pops 4]
 *   0x0003AFA0  SwapHeadResource(CRendResource *)  [pops 8]
 *   0x0003B070  ValidateTargetAttachPoint(int)  [in: eax,ecx; pops 0; returns eax]
 *   0x0003B0D0  SetMover(CMover *)  [in: edi,esi; pops 0]
 *   0x0003B110  SetUnitMoverMode(int)  [in: edi,esi; pops 0]
 *   0x0003B170  StoreAndSetUnitMoverMode(int)  [in: edx,esi; pops 0]
 *   0x0003B1C0  RestoreUnitMoverMode()  [in: esi; pops 0]
 *   0x0003B210  SetOnGround(float)  [in: esi; pops 4]
 *   0x0003B2F0  OnMovement()  [in: ecx; pops 0]
 *   0x0003B4F0  MoveTo(CVector &, HGOBJECT, unsigned int, float, bool, unsigned int)  [in: eax,esi; pops 20]
 *   0x0003B6D0  ClearMoveTo()  [in: eax; pops 0]
 *   0x0003B720  ClearGuard()  [in: esi; pops 0]
 *   0x0003B750  ProcessMoveTo()  [in: eax; pops 0]
 *   0x0003B950  ProcessGuard()  [pops 4]
 *   0x0003BA80  DoGuardStationary(bool)  [in: ecx; pops 4]
 *   0x0003BC20  DoMoveTo(CVector *)  [in: edx,esi; pops 0]
 *   0x0003BCA0  MoveToPickUp(CMoveMessage *, HGOBJECT)  [in: ecx; pops 8]
 *   0x0003BD80  ClearWaypoints()  [in: esi; pops 0]
 *   0x0003C020  SetOccupant(HGOBJECT)  [in: ecx; pops 4]
 *   0x0003C0A0  SetExit(HGOBJECT)  [in: ecx; pops 4]
 *   0x0003C120  NotifyExit(HGOBJECT)  [in: ecx; pops 4]
 *   0x0003C170  MoveOnExit(GUnit *)  [pops 4]
 *   0x0003C400  StartDeath(HGOBJECT, bool)  [pops 8]
 *   0x0003C5F0  GetHitDamage(CDamage &, CHarmMessage *)  [in: esi; pops 4]
 *   0x0003C670  GetNewAttackTime(GUnit *)  [in: eax,ecx; pops 0]
 *   0x0003C7A0  ClearTarget()  [in: ecx; pops 0]
 *   0x0003C7C0  InitWeapons()  [in: ecx; pops 0]
 *   0x0003C840  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x0003C8C0  ResumeWeapons()  [in: ecx; pops 0]
 *   0x0003C940  AddFloatingWeapon(GWeapon *)  [in: esi; pops 4]
 *   0x0003C9A0  AttachWeapon(GWeapon *)  [in: eax; pops 4]
 *   0x0003CA20  DetachWeapon(GWeapon *)  [in: esi; pops 4]
 *   0x0003CB70  GetAttackRotation(CVector &)  [in: ecx; pops 4]
 *   0x0003CBF0  CorrectPosForMovement(CVector &)  [in: eax,esi; pops 0]
 *   0x0003CCE0  GetTargetPos(int &, CVector &)  [in: ecx; pops 8]
 *   0x0003CDB0  GetHeadPos(CVector &)  [in: ecx; pops 4]
 *   0x0003CE30  GetAttackPos(CVector &, GWeapon *)  [pops 8]
 *   0x0003CE60  IsTerminal()  [in: ecx; pops 0]
 *   0x0003CEB0  CanOpportunityAttack(GWeaponStats *)  [in: ecx; pops 4]
 *   0x0003CEF0  ShouldAttackContinue(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0003CF50  CanAttack()  [in: ecx; pops 0]
 *   0x0003CF80  CanBeHunted(HGOBJECT)  [in: ecx; pops 4]
 *   0x0003D000  CanBeAttacked(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0003D180  AttackRemote(CWeaponAttackData *)  [in: ecx; pops 4]
 *   0x0003D1B0  OnAttacked(GUnit *)  [in: ecx; pops 4]
 *   0x0003D1D0  StartBurstAttacks(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0003D2F0  CanBeBuzzsawed()  [in: ecx; pops 0]
 *   0x0003D350  CanBeKnockedBack(int, EKnockbackMobility)  [in: ecx; pops 8]
 *   0x0003D3E0  CanBeKnockedDown(int)  [in: ecx; pops 4]
 *   0x0003D420  IsAttackLocked()  [in: ecx; pops 0]
 *   0x0003D650  SetHealee(HGOBJECT)  [in: edi; pops 0]
 *   0x0003D780  GetWalkAnim()  [in: esi; pops 0; returns eax]
 *   0x0003DDE0  CanDoHuggerSwat()  [in: eax; pops 0; returns eax]
 *   0x0003DFC0  AddTrilacerationReservation(HGOBJECT)  [in: edx; pops 4]
 *   0x0003E000  GetLikelyFreeTrilacerationSlots()  [in: eax; pops 0; returns eax]
 *   0x0003E060  AttachTrilacerationDisc(GProjectile *)  [in: eax; pops 4; returns eax]
 *   0x0003E2E0  PulseBloodFrenzy(float, EBloodFrenzyMode)  [in: esi; pops 8]
 *   0x0003E5C0  DoPlasmaLock()  [in: esi; pops 0]
 *   0x0003E600  ProcessSleepSensitiveWeapons()  [in: esi; pops 0]
 *   0x0003E680  IsReadyToAttack(GWeaponStats *)  [in: ecx; pops 4]
 *   0x0003E6C0  ProcessAiming()  [in: ecx; pops 0]
 *   0x0003E750  DoAiming(HGOBJECT &, bool)  [pops 12]
 *   0x0003EDB0  AimDeflectTo(float &, float, float, float, bool)  [in: eax,ecx; pops 16]
 *   0x0003EEA0  ApplyAiming(int, int, int, int, float, float)  [in: esi; pops 24]
 *   0x0003F1E0  AimingClear()  [in: eax; pops 0]
 *   0x0003F240  FinalizeAllChestBursts()  [in: edi; pops 0]
 *   0x0003F290  ProcessCombatSerialization()  [in: ecx; pops 0]
 *   0x0003F3B0  ProcessBurstAttacks()  [in: esi; pops 0]
 *   0x0003F610  Attack()  [in: ecx; pops 0; returns eax]
 *   0x0003F690  NotifyTargeter(ETargetNotification, HGOBJECT)  [in: esi; pops 8]
 *   0x0003F6B0  DoHitEffects(GUnit *, GUnit *, CHarmMessage *)  [in: eax; pops 8]
 *   0x0003FAF0  StartTorrent(GUnit *, CHarmMessage *)  [in: eax,ecx; pops 4]
 *   0x0003FDD0  DoHitAcidBurnFX(GUnit *, GUnit *, CHarmMessage *)  [in: esi; pops 8]
 *   0x000402E0  DoHitAttackShock(GUnit *, GUnit *, CHarmMessage *)  [in: eax; pops 8]
 *   0x00040340  DoHitKnockaround(GUnit *, GUnit *, CHarmMessage *)  [in: eax; pops 8]
 *   0x000405F0  DoHitPainAnim(GUnit *, GUnit *, CHarmMessage *)  [in: eax,edi; pops 4]
 *   0x00040810  DoHitTermination(GUnit *, GUnit *, CHarmMessage *, HGOBJECT)  [in: eax; pops 12]
 *   0x00040F70  GetHitDamage(CDamage &, CDamage &, GUnit *, GUnit *, CHarmMessage *, bool, bool)  [in: edx; pops 24]
 *   0x00041720  CanBeDamaged(CHarmMessage *)  [in: ecx; pops 4]
 *   0x00041730  DoDamage(GUnit *, CHarmMessage *, float, float, bool)  [in: edi,esi; pops 16]
 *   0x000418C0  OnPostDamage(GUnit *, CHarmMessage *, float, float)  [in: ecx; pops 16]
 *   0x00041930  OnPostHit(GUnit *, CHarmMessage *)  [in: ecx; pops 8]
 *   0x00041A00  TerminateBurnFX()  [in: ecx; pops 0]
 *   0x00041AC0  SubjectToRapidPain()  [in: esi; pops 0; returns eax]
 *   0x00041B50  DoPainAnim(float, int)  [in: edx,esi; pops 4]
 *   0x00041C10  GetDeathAnim(int &)  [in: ecx; pops 4]
 *   0x00041DF0  DoDeathWeapon()  [in: ecx; pops 0]
 *   0x00041E50  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x00041F20  ProcessRadiationDamageFX()  [in: edi,esi; pops 0]
 *   0x00042040  ProcessHealthFX()  [in: eax; pops 0]
 *   0x000425A0  ProcessShieldFX()  [in: eax; pops 0]
 *   0x000426B0  DoKnockout(const CVector &)  [in: ecx; pops 4]
 *   0x00042900  StopSlashFX()  [in: esi; pops 0]
 *   0x00042940  WillBeKnockedDown(CHarmMessage *)  [in: eax,ebx; pops 0; returns eax]
 *   0x000429E0  StartKnockdown(float, float, float, float, const CVector &)  [in: eax,ebx; pops 16]
 *   0x00042C00  ProcessKnockdown()  [in: eax; pops 0]
 *   0x00042E20  UnswapJITWeapon()  [in: eax; pops 0]
 *   0x00042E60  DoHitSounds(GUnit *, GUnit *, CHarmMessage *)  [in: edi,esi; pops 8]
 *   0x000431A0  DoHitDamage(GUnit *, GUnit *, CHarmMessage *)  [in: edi,esi; pops 8]
 *   0x00043210  DoAcidBurn(GUnit *, CHarmMessage *)  [in: edi; pops 12]
 *   0x00043440  StopBleeding()  [in: esi; pops 0]
 *   0x00043470  ProcessBleeding()  [in: eax; pops 0]
 *   0x000434F0  ProcessRadBurnPulse()  [in: eax; pops 0]
 *   0x000436A0  DoBleedingFX()  [in: eax; pops 0]
 *   0x00043790  StartBeingHuntBusted(HGOBJECT)  [in: esi; pops 4]
 *   0x000438A0  RemoveTrilacerationReservation(HGOBJECT)  [in: eax; pops 4]
 *   0x000438D0  ProcessTrilacerationDiscs()  [in: ecx; pops 0]
 *   0x000439C0  ProcessTrilaceration()  [in: eax; pops 0]
 *   0x00043A10  ProcessBuzzsawFX(int)  [in: esi; pops 4]
 *   0x00043B90  GetFreeTrilacerationSlot()  [in: esi; pops 0; returns eax]
 *   0x00043D60  ProcessSizzlingSounds()  [in: edi; pops 0]
 *   0x00043E00  ProcessAuroraTokens()  [in: eax; pops 0]
 *   0x00043FC0  ProcessRadBurnReception()  [pops 4]
 *   0x00044140  ProcessTrilacerationReservations()  [in: ecx; pops 0]
 *   0x000441B0  ProcessPlasmaLock()  [pops 4]
 *   0x000446F0  OnPreRemoveHead()  [in: ecx; pops 0]
 *   0x00044710  RemoveHead()  [in: eax; pops 0; returns eax]
 *   0x00044A30  ProcessLeap()  [in: ecx; pops 0]
 *   0x00044BF0  DoFaceHug(CFaceHuggedMessage *, bool)  [in: ecx,edi; pops 8]
 *   0x00044EA0  DoEmbryoImplant(float, GUnit *)  [in: ecx; pops 8]
 *   0x00044ED0  StartChestBursting()  [in: edi,esi; pops 0]
 *   0x00045030  DoChestBurst()  [in: esi; pops 4; returns eax]
 *   0x00045260  StopKnockback()  [in: edi,esi; pops 0]
 *   0x000452A0  ProcessSlowdown()  [in: ecx; pops 0]
 *   0x00045340  DoVampiricGrowth(int *, float *)  [in: ebx,edi,esi; pops 0]
 *   0x000453D0  GetVampiricStats(int, float &, float &)  [pops 12]
 *   0x00045500  ProcessBloodFrenzy()  [in: esi; pops 0]
 *   0x000456B0  ProcessHarmAura()  [pops 4]
 *   0x00045830  TermSlashFX()  [in: eax; pops 0]
 *   0x000459E0  RemoveRadiationDamage(float)  [in: esi; pops 0]
 *   0x00045A50  AddSporeTime(int, float, float)  [in: eax,esi; pops 8]
 *   0x00045AF0  AcquireVirulentPuke()  [in: esi; pops 0; returns eax]
 *   0x00045C10  StopVirulence()  [in: esi; pops 0]
 *   0x00045C40  DoFluidPool(CEmbeddedFillData *, float, float, CVector *)  [in: ecx,esi; pops 12]
 *   0x00045D50  DoFluidPool(float &, CEmbeddedFillData *, float, float, float, float, CVector *)  [in: edi,esi; pops 24]
 *   0x00045F50  GetSkull(float *)  [in: ecx; pops 4]
 *   0x00046030  GetClaimer(HGOBJECT)  [in: ebx,esi; pops 4; returns eax]
 *   0x000460D0  CalcVisionModeRadii()  [in: ecx; pops 4]
 *   0x00046270  VisualRadius(bool)  [in: ecx; pops 4]
 *   0x00046310  GetTeamMask()  [in: ecx; pops 0]
 *   0x000463B0  CanBeSeenBy(int)  [in: ecx; pops 4]
 *   0x00046470  CanBeSeenByShimmer(int)  [in: ecx; pops 4]
 *   0x00046510  SetAlliance(unsigned int, float)  [in: ecx; pops 8]
 *   0x000465E0  ForceSetAlliance(unsigned int, float)  [in: ecx; pops 8]
 *   0x00046640  ProcessMaterials()  [in: ecx; pops 0]
 *   0x000485C0  ScanOverride(GUnit *)  [in: ecx; pops 4]
 *   0x00048600  Cloak(bool, bool)  [in: ecx; pops 8]
 *   0x00048680  ProcessCloak()  [in: ecx; pops 0]
 *   0x00048840  UpdateCloakTexture()  [pops 4]
 *   0x00048970  SwitchSelected(HGOBJECT)  [in: ecx; pops 4]
 *   0x000489D0  TransferPerceived(HGOBJECT)  [in: ecx; pops 4]
 *   0x00048A40  AttachMeTo(GPhysical *, bool, unsigned int, bool, bool)  [in: ecx; pops 20]
 *   0x00048A80  DetachMe(bool, bool)  [in: ecx; pops 0]
 *   0x00049590  StartZap(GUnit *, CHarmMessage *)  [in: eax; pops 0; returns eax]
 *   0x00082420  RemoveSpore(GAlienSpore *)  [in: edx; pops 0]
 *   0x000C8FD0  ProcessAbsorptionPulse()  [in: eax; pops 0]
 */

// RTTI vtable 0x0024EE44 (159 slots); code in Species.cpp
/* GSpecies : GUnit
 *   0x00048A90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00048B30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024D8FC (159 slots); code in Alien.cpp
/* GAlien : GSpecies
 *   0x00048B80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00048BD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024EBBC (160 slots); code in Alien.cpp
/* GAdultAlien : GAlien
 *   0x0001EB80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001EBD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001EC90  GetName()  [in: ecx; pops 0]
 *   0x0001ECC0  CanAttack()  [in: ecx; pops 0]
 *   0x0001ED00  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x0001EFB0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0001F050  OnReceiveMessage(CMessage *)  [in: ecx; pops 4; returns eax]
 *   0x0001F400  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x0001F410  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 *   0x0001F660  Process()  [in: ecx; pops 0; returns eax]
 *   0x0001F970  MoveToPickUp(CMoveMessage *, HGOBJECT)  [in: ecx; pops 8]
 *   0x0001F9C0  ProcessMaterials()  [in: ecx; pops 0]
 *   0x00027200  IsCysticallyEnhanced()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00224274 (67 slots); code in UnitAI.cpp
/* GUnitAI : GObjectAI
 *   0x000271A0  GetHealth()  [in: ecx; pops 0]
 *   0x000271C0  GetAttachPos(CCRC32)  [in: ecx; pops 8]
 *   0x000B3E60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B3EB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B6110  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x000B6160  ChangePlayer(unsigned short)  [in: ecx; pops 4]
 *   0x000B6240  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000B6290  OnCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x000B62C0  OnDoorCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x000B63A0  Attack(HGOBJECT)  [in: eax; pops 4]
 *   0x000B6420  UpdateAttackData(HGOBJECT)  [in: esi; pops 4]
 *   0x000B6570  HelpRequested(HGOBJECT)  [in: esi; pops 4; returns eax]
 *   0x000B65C0  CanBeHealed(GUnit *)  [in: edi,esi; pops 0; returns eax]
 *   0x000B6A30  EnterCondition(bool)  [in: ecx; pops 4]
 *   0x000B6A50  ExitCondition(bool)  [in: ecx; pops 4]
 *   0x000B6BB0  AttackCondition(bool)  [in: ecx; pops 4]
 *   0x000B7830  AttackStopCondition(bool)  [in: ecx; pops 4]
 *   0x000B7C00  CommandHealCondition(bool)  [in: ecx; pops 4]
 *   0x000B7C50  EndCommandHealCondition(bool)  [in: ecx; pops 4]
 *   0x000B7F50  FaceHuggedCondition(bool)  [in: ecx; pops 4]
 *   0x000B7FE0  HuggerSwatState()  [in: ecx; pops 0]
 *   0x000B8050  LeapState()  [in: ecx; pops 0]
 *   0x000B80A0  OpeningDoorState()  [in: ecx; pops 0]
 *   0x000B80C0  IdleState()  [in: ecx; pops 0]
 *   0x000B8300  ScavengeState()  [in: ecx; pops 0]
 *   0x000B85D0  Scavenge(HGOBJECT &, CCoreHandleFilterParams *)  [in: ecx; pops 8]
 *   0x000B88D0  ScavengeFlags()  [pops 0]
 *   0x000B88E0  AttackState()  [in: ecx; pops 0]
 *   0x000B8990  PukeState()  [in: ecx; pops 0]
 *   0x000B89E0  WaypointMoveState()  [in: ecx; pops 0]
 *   0x000B8A90  CommandGuardState()  [in: ecx; pops 0]
 *   0x000B8B40  CommandMoveState()  [in: ecx; pops 0]
 *   0x000B8D30  CommandAttackState()  [in: ecx; pops 0]
 *   0x000B8E00  CommandAttackMoveState()  [in: ecx; pops 0]
 *   0x000B8ED0  CommandHealState()  [in: ecx; pops 0]
 *   0x000B8F70  HealState()  [in: ecx; pops 0]
 *   0x000B8FB0  HealSubState(bool)  [in: esi; pops 4]
 *   0x000B91D0  GoHomeState()  [in: ecx; pops 0]
 *   0x000B92D0  ChestBurstState()  [in: ecx; pops 0]
 *   0x000B92F0  AttackSubState()  [in: ecx; pops 0]
 *   0x000B93A0  AttackContinue()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024CF44 (67 slots); code in Alien.cpp
/* GAdultAlienAI : GUnitAI
 *   0x0001FBA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001FBF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00020050  Attach(GPosRot *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0021B01C (46 slots); code in SpearBolt.cpp
/* GSpearBolt : GAttachable
 *   0x000C7E20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C7E80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021932C (46 slots); code in AdvancedSpearBolt.cpp
/* GAdvancedSpearBolt : GSpearBolt
 *   0x000C7EC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C7F10  GetParentClassId()  [pops 0]
 *   0x000C7F20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C7F60  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002183EC (74 slots); code in AdvancedSpearGun.cpp
/* GAdvancedSpearGun : GWeapon
 *   0x000D1A50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1AA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021A17C (18 slots); code in AdvancedSpearGunStats.cpp
/* GAdvancedSpearGunStats : GWeaponStats
 *   0x000D19A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1A20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024DB7C (159 slots); code in Structure.cpp
/* GStructure : GUnit
 *   0x000973C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097460  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000974B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000975E0  Process()  [in: ecx,edi; pops 0; returns eax]
 *   0x00097690  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x000976B0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000976F0  Sleep(float)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0022C724 (159 slots); code in Alarm.cpp
/* GAlarm : GStructure
 *   0x00097950  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000979B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000979D0  ~GAlarm()  [in: ecx; pops 4]
 *   0x00097A10  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00097A90  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00097CD0  Activate()  [in: eax; pops 0]
 *   0x00097D20  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002278BC (45 slots); code in AlarmCountTrigger.cpp
/* GAlarmCountTrigger : GTrigger
 *   0x000A3DC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A3E10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A3E50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A3EC0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002115AC (33 slots); code in Effect.cpp
/* GEffect : GPosRot
 *   0x000DACF0  ~GEffect()  [in: edx,esi; pops 0]
 *   0x000F0EB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F0F10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000F1C80  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x00213B34 (34 slots); code in MarkSelect.cpp
/* GMarkSelect : GEffect
 *   0x000EEE60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000EEEB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000EF030  Attach(GPosRot *, GfsPointer *)  [in: ecx; pops 8]
 *   0x000EF050  Process()  [in: ecx; pops 0]
 *   0x000EF070  Render()  [in: ecx; pops 0]
 *   0x000EF320  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x00249DAC (34 slots); code in AlarmPusherMarker.cpp
/* GAlarmPusherMarker : GMarkSelect
 *   0x00049240  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049290  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024D3EC (160 slots); code in Alien.cpp
/* GAlienCarrier : GAdultAlien
 *   0x00023FF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00024040  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000240F0  ~GAlienCarrier()  [in: ecx; pops 4]
 *   0x000241D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000248A0  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00024960  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x000249F0  Upgrade()  [in: ecx; pops 0]
 *   0x00024CC0  Process()  [in: ecx; pops 0]
 *   0x00024E70  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 *   0x00024FD0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00025030  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00025060  OnPostDamage(GUnit *, CHarmMessage *, float, float)  [in: ecx; pops 16]
 *   0x00025100  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x00025140  DoDeathWeapon()  [in: ecx; pops 0]
 *   0x000251A0  GetHitTransmitees(int, CZArray<HGOBJECT> &)  [in: ecx; pops 8]
 *   0x00025260  PostHitTransmission()  [in: ecx; pops 0]
 *   0x00025440  Explode()  [in: eax; pops 0]
 *   0x00025B50  DropHuggers()  [in: eax; pops 4]
 *   0x00025CD0  GetEjectionSpot(HGOBJECT, CVector &)  [in: eax,edi; pops 4; returns eax]
 *   0x00025D60  GetLandingSpot(float, float, float, CVector &)  [in: ecx,esi; pops 12]
 *   0x00027130  CanHuggerLaunch()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024E494 (67 slots); code in Alien.cpp
/* GAlienCarrierAI : GAdultAlienAI
 *   0x00025F70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00025FC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000260B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021100C (33 slots); code in DynaDecal.cpp
/* GDynaDecal : GEffect
 *   0x000F1520  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1570  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000F96F0  ~GDynaDecal()  [in: ecx; pops 0]
 *   0x000F9750  ClipRectToLocation(int, float &, float *, int *)  [in: eax,ecx,edx; pops 8; returns eax]
 *   0x000F9890  Render()  [in: ecx; pops 0]
 *   0x000FA0C0  Process()  [in: ecx; pops 0; returns eax]
 *   0x000FA180  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x002120A4 (34 slots); code in ParticleDecal.cpp
/* GParticleDecal : GDynaDecal
 *   0x000F17F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1840  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FB900  Render()  [in: ecx; pops 0]
 *   0x000FB930  Process()  [in: ecx; pops 0; returns eax]
 *   0x000FBF70  PrepareParticle()  [in: ecx; pops 0]
 *   0x000FC180  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x0023AC0C (34 slots); code in MarkerParticleDecal.cpp
/* GMarkerParticleDecal : GParticleDecal
 *   0x00071EA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00071EF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00071FA0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023A8AC (34 slots); code in Alien.cpp
/* GAlienDoSomethingParticleDecal : GMarkerParticleDecal
 *   0x00072220  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072270  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024D054 (160 slots); code in Alien.cpp
/* GAlienDrone : GAdultAlien
 *   0x000209B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x00020A00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00020AB0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00020CA0  InitWeapons()  [in: ecx; pops 0]
 *   0x00020CD0  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x00020D00  ResumeWeapons()  [in: ecx; pops 0]
 *   0x00020D20  Process()  [in: ecx; pops 0]
 *   0x00020E80  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00020F70  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00021070  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x000210A0  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x000212C0  OnPreRemoveHead()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022547C (45 slots); code in Alien.cpp
/* GAlienGatherTrigger : GTrigger
 *   0x000B29C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B2A10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B2A50  Init()  [in: ecx; pops 0]
 *   0x000B2A80  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B2C10  Process()  [in: ecx; pops 0]
 *   0x000B2D60  FindAQueen()  [in: esi; pops 0]
 */

// RTTI vtable 0x0023ADBC (34 slots); code in MoveMarkerParticleDecal.cpp
/* GMoveMarkerParticleDecal : GParticleDecal
 *   0x000727E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072840  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00072880  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023A78C (34 slots); code in Alien.cpp
/* GAlienMoveMarkerParticleDecal : GMoveMarkerParticleDecal
 *   0x00072990  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000729E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024214C (21 slots); code in GPlayerManager.cpp
/* GPlayerManager : GObject
 *   0x0005D5D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x0005D620  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0005DA60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0005E910  Process()  [in: ecx; pops 0]
 *   0x0005E9A0  ChangePlayer(unsigned short)  [in: ecx; pops 4]
 *   0x0005EA00  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0005EB50  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0005ECD0  RemoveUnit(GUnit *)  [in: ecx,edi; pops 0]
 *   0x0005ED80  RemoveUnitCosts(GUnit *, bool)  [in: ecx,edx; pops 4]
 *   0x0005EE00  AddUnitId(GUnit *, bool)  [in: ecx; pops 8]
 *   0x0005EED0  UnitCount(unsigned int)  [in: ebx,esi; pops 0; returns eax]
 *   0x0005F8E0  MaintainGroups()  [in: eax; pops 0]
 *   0x0005FBF0  BattleWarning(int)  [in: edi; pops 4]
 *   0x0005FE80  CanAttack(GWeapon *)  [in: eax; pops 4; returns eax]
 *   0x0005FF30  ProcessCooldownTokens()  [in: eax; pops 0]
 *   0x00060180  ReclaimTechTreeButtons()  [in: edi; pops 0]
 *   0x00060260  AcceptSkull(GSkull *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002421A4 (21 slots); code in Alien.cpp
/* GAlienPlayerManager : GPlayerManager
 *   0x00060A30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x00060AB0  ~GAlienPlayerManager()  [in: ecx; pops 4]
 *   0x00060B00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00060E20  GetQueenExist()  [in: ecx; pops 0]
 *   0x00060E30  QueenExist(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00213BC4 (56 slots); code in Pointer.cpp
/* GfsPointer : GPhysical
 *   0x000EF6F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000EF740  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000EF990  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000EFB20  Sleep()  [in: ecx; pops 0]
 *   0x000EFBD0  Wakeup()  [in: ecx; pops 0]
 *   0x000EFCE0  FilterSelect(HGOBJECT, unsigned int, CZArray<HGOBJECT> *)  [pops 12]
 *   0x000EFD40  Select(const CVector &, const CVector &, unsigned int, int, CZArray<HGOBJECT> *, bool)  [in: eax,ecx,edx; pops 16]
 *   0x000F0070  Select(HGOBJECT)  [pops 8]
 *   0x000F0130  DeSelect()  [in: ecx; pops 0]
 *   0x000F01A0  DeSelect(HGOBJECT)  [in: ecx; pops 4]
 *   0x000F0220  IsSelect(HGOBJECT)  [pops 8; returns eax]
 *   0x000F02A0  MenuCheck()  [in: ecx; pops 0]
 *   0x000F0350  NormalizeCornerVectors()  [in: ecx; pops 0]
 *   0x000F03B0  Clip2Screen(CVector &)  [in: edx; pops 4]
 *   0x000F0420  UpdateWorldPos()  [in: edi; pops 0]
 *   0x000F04E0  StartSelection(bool, bool)  [in: ecx; pops 8]
 *   0x000F05A0  GetMenuItem(const CVector &, bool)  [pops 8]
 *   0x000F0650  Input_UpdatePosition(CInputData *)  [in: ecx; pops 4]
 *   0x000F06C0  Input_UpdatePositionAbsolute(CInputData *)  [in: ecx; pops 4]
 *   0x000F07A0  Input_Action(CInputData *)  [in: ecx; pops 4]
 *   0x000F07E0  Input_ActionUp(CInputData *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0024BCD4 (63 slots); code in AvPPointer.cpp
/* GAvPPointer : GfsPointer
 *   0x0002B4D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002B520  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0002B5C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0002BBC0  Process()  [in: ecx; pops 0]
 *   0x0002BDE0  InvalidLocation()  [in: eax; pops 0; returns eax]
 *   0x0002C100  MakeSquad(bool)  [in: ebx; pops 4; returns eax]
 *   0x0002C300  FilterSelect(HGOBJECT, unsigned int, CZArray<HGOBJECT> *)  [in: ecx; pops 12]
 *   0x0002C470  FilterSelected(CZPtrArray<GMarkSelect> *)  [pops 4]
 *   0x0002C7C0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0002E1D0  UpdateGrowBox()  [in: eax; pops 0]
 *   0x0002E3B0  CheckBorderPan(CVector &)  [in: edi; pops 4]
 *   0x0002E4C0  GetOneSelectedGobject(unsigned int, CVector *)  [in: eax,ecx,edx; pops 4; returns eax]
 *   0x0002E5B0  FindClosestGobject(unsigned int)  [in: edi; pops 8; returns eax]
 *   0x0002E690  DeSelect()  [in: ecx; pops 0]
 *   0x0002E6B0  DeSelect(HGOBJECT)  [in: ecx; pops 4]
 *   0x0002E700  Select()  [in: ecx; pops 0]
 *   0x0002E720  SelectNearest()  [in: ecx; pops 0]
 *   0x0002E790  GetSingleSelectFlags()  [pops 0]
 *   0x0002E7A0  GetGroupSelectFlags()  [pops 0]
 *   0x0002E7B0  SelectAll()  [in: ecx; pops 0]
 *   0x0002E830  CenterNearest()  [in: ecx; pops 0]
 *   0x0002E8B0  AddSelect()  [in: ecx; pops 0]
 *   0x0002E920  AddSelect(HGOBJECT)  [in: ecx; pops 4]
 *   0x0002E970  RegisterInput()  [in: eax; pops 0]
 *   0x0002EBE0  Input_UpdatePosition(CInputData *)  [in: ecx; pops 4]
 *   0x0002EE80  AddGatherMarker(CVector)  [in: esi; pops 12]
 *   0x000B9EF0  CreateMarker(unsigned int, CVector *, GObject *)  [in: eax; pops 4]
 */

// RTTI vtable 0x0024BF64 (63 slots); code in Pointer.cpp
/* GAlienPointer : GAvPPointer
 *   0x0002F1F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002F240  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024F0C4 (160 slots); code in Alien.cpp
/* GAlienPraetorian : GAdultAlien
 *   0x00022AF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00022B40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00023070  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00023200  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00023450  AnimTriggered(int)  [in: ecx,edi; pops 4]
 *   0x00023940  AcquireJITWeaponSwap()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024E084 (67 slots); code in Alien.cpp
/* GAlienPraetorianAI : GAdultAlienAI
 *   0x000239B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00023A00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00023AD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0024E20C (160 slots); code in Alien.cpp
/* GAlienRavager : GAdultAlien
 *   0x00026490  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000264E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00026510  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00026540  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000265D0  IsUndergoingRegenesis()  [in: ecx; pops 0]
 *   0x00026600  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000266D0  Process()  [in: ecx; pops 0]
 *   0x00026750  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x00026780  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x000267B0  OnPostDamage(GUnit *, CHarmMessage *, float, float)  [in: ecx; pops 16]
 *   0x000268E0  GetDeathAnim(int &)  [in: ecx; pops 4]
 *   0x00026920  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x00026BC0  HandleRegenesisAnimEnd(int)  [in: eax,ecx; pops 0]
 */

// RTTI vtable 0x0024EAAC (67 slots); code in Alien.cpp
/* GAlienRavagerAI : GAdultAlienAI
 *   0x00026C40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00026C90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024D674 (160 slots); code in Alien.cpp
/* GAlienRunner : GAdultAlien
 *   0x000212F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00021340  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00021370  DoDeathWeapon()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00214C64 (60 slots); code in Menu.cpp
/* GMenuItem : GPhysical
 *   0x00027CB0  GetText()  [in: ecx; pops 0]
 *   0x00027CC0  GetTextPos()  [in: ecx; pops 0]
 *   0x00027CF0  GetPos()  [in: ecx; pops 0]
 *   0x000E2760  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E27B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E2B80  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000E39D0  Previous()  [in: eax; pops 0; returns eax]
 *   0x000E3A10  Next()  [in: eax; pops 0; returns eax]
 *   0x000E3A50  Children()  [in: eax; pops 0; returns eax]
 *   0x000E3A90  SetPos(const CVector &)  [in: ecx; pops 4]
 *   0x000E3B70  WordWrapText(char *, int)  [in: eax; pops 8; returns eax]
 *   0x000E3C50  ReformatText(int *)  [pops 8]
 *   0x000E3F50  SetText(const char *)  [in: ecx; pops 4]
 *   0x000E3FE0  SetTextf(const char *, ...)  [in: esi; pops 0]
 *   0x000E4030  SetSortModifier(int)  [in: ecx; pops 4]
 *   0x000E40B0  Redraw()  [in: ecx; pops 0]
 *   0x000E42C0  Display(bool)  [in: ecx; pops 4]
 *   0x000E4340  Focus(bool)  [in: ecx; pops 4]
 *   0x000E43C0  ItemFocusChanged(GMenuItem *)  [in: ecx; pops 4]
 *   0x000E43F0  Active(bool)  [in: ecx; pops 4]
 *   0x000E4430  Enable(bool)  [in: ecx; pops 4]
 *   0x000E4500  Joypad(bool)  [in: ecx; pops 4]
 *   0x000E4610  HotKeyActivate(CInputData *)  [in: ecx; pops 4]
 *   0x000E4630  FocusKeyActivate(CInputData *)  [in: ecx; pops 0]
 *   0x000E46C0  SetMaterialOverride(Material *)  [in: ecx; pops 4]
 *   0x000E4730  Activate(bool)  [in: ecx; pops 4]
 *   0x000E47E0  SetExpired(bool)  [in: ecx; pops 4]
 *   0x000E4850  ClearExpired(bool)  [in: ecx; pops 4]
 *   0x000E4890  GetChild(unsigned int, bool)  [in: eax,edi; pops 4; returns eax]
 */

// RTTI vtable 0x00248964 (60 slots); code in Menu.cpp
/* GMenuButton : GMenuItem
 *   0x000E48F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E4940  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E4980  Process()  [in: ecx; pops 0]
 *   0x000E49E0  Activate(bool)  [in: ecx; pops 4]
 *   0x000E4A40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x00222264 (61 slots); code in ShiftActionButton.cpp
/* GShiftActionButton : GMenuButton
 *   0x000BD7D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BD820  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BD8F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000BDD80  Shift(bool)  [in: ecx; pops 4]
 *   0x000BDEA0  CostCheck(int)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002216BC (61 slots); code in Alien.cpp
/* GAlienShiftActionButton : GShiftActionButton
 *   0x000BE2C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BE310  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BE360  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000BE3D0  Process()  [in: ecx; pops 0]
 *   0x000BE4C0  Shift(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002357D4 (18 slots); code in Alien.cpp
/* GAlienSpore : GObject
 *   0x00082370  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000823F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00082410  ~GAlienSpore()  [in: ecx; pops 4]
 *   0x000824E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000825B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00214D5C (62 slots); code in Menu.cpp
/* GMenu : GMenuItem
 *   0x000E6850  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E68A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E69A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000E6E30  Display(bool)  [in: ecx; pops 4]
 *   0x000E6E90  DisplayMenu(GMenu *)  [in: ecx; pops 4]
 *   0x000E6FD0  Cancel(GMenuItem *)  [in: ecx; pops 4]
 *   0x000E7010  Enable(bool)  [in: ecx; pops 0]
 *   0x000E7030  Load(const char *, bool, GMenu *)  [in: eax; pops 8; returns eax]
 *   0x000E7130  ItemFocusChanged(GMenuItem *)  [in: ecx; pops 4]
 *   0x000E7190  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x00223344 (63 slots); code in Menu.cpp
/* GAvPMenu : GMenu
 *   0x000BA200  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BA250  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BA3F0  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 *   0x000BB300  Init()  [in: ecx; pops 0]
 *   0x000BB350  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024CD2C (63 slots); code in AlienUI.cpp
/* GAlienUI : GAvPMenu
 *   0x00027710  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00027760  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000277B0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0022F80C (63 slots); code in Alien.cpp
/* GAlienUpgradeMenu : GAvPMenu
 *   0x0008EEF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008EF40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008EFE0  RefreshSelectingLists()  [pops 0]
 *   0x0008F190  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008F260  Process()  [in: ecx; pops 0]
 *   0x0008F380  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 *   0x0008F4F0  GoToUnitUpgrades(bool)  [in: eax,esi; pops 0]
 *   0x0008F5B0  DisplayMenu(GMenu *)  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024E824 (160 slots); code in Alien.cpp
/* GAlienWarrior : GAdultAlien
 *   0x000213A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00021420  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00021490  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x000214E0  CanDrag()  [in: ecx; pops 0]
 *   0x000214F0  CanBeAttacked(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x00021510  IsReviving()  [in: ecx; pops 0]
 *   0x00021530  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00021780  Process()  [in: ecx; pops 0]
 *   0x000218F0  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x00021920  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x00021950  OnPostDamage(GUnit *, CHarmMessage *, float, float)  [in: ecx; pops 16]
 *   0x00021B10  DoDeathWeapon()  [in: ecx; pops 0]
 *   0x00021B60  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00021BC0  CanBeDamaged(CHarmMessage *)  [in: ecx; pops 4]
 *   0x00021BF0  CanBeKnockedBack(int, EKnockbackMobility)  [in: ecx; pops 8]
 *   0x00021C10  CanMoveFasterThanWalk()  [in: ecx; pops 0]
 *   0x00021C30  HandleRelentlessAnimEnd(int)  [in: eax,ecx; pops 0]
 *   0x00021CD0  DoRelentlessSetup()  [in: eax; pops 0]
 *   0x00027190  IsCrippled()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024D2DC (67 slots); code in Alien.cpp
/* GAlienWarriorAI : GAdultAlienAI
 *   0x00021D50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00021DA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023A81C (34 slots); code in Alien.cpp
/* GAlienWaypointParticleDecal : GMarkerParticleDecal
 *   0x00072020  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072090  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002273AC (45 slots); code in AloneTrigger.cpp
/* GAloneTrigger : GTrigger
 *   0x000A1F50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A1FA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A1FE0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002247C4 (47 slots); code in AlterPredHealthAction.cpp
/* GAlterPredHealthAction : GAction
 *   0x000B2DD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B2E20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B2E60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B2FF0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022857C (45 slots); code in AndTrigger.cpp
/* GAndTrigger : GTrigger
 *   0x000A2940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A2990  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A29D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023AFFC (33 slots); code in AtmoRadiusDecal.cpp
/* GAtmoRadiusDecal : GDynaDecal
 *   0x00072730  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000727A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024C74C (159 slots); code in Vehicle.cpp
/* GVehicle : GUnit
 *   0x00048BF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00048C90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024C9CC (159 slots); code in AtmosProcessor.cpp
/* GAtmosProcessor : GVehicle
 *   0x00027D00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00027D50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00027EB0  ~GAtmosProcessor()  [in: ecx; pops 4]
 *   0x00027F80  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00028470  Process()  [in: ecx,edi; pops 0]
 *   0x00028860  CheckResource()  [in: eax; pops 0]
 *   0x000288C0  OnPostDamage(GUnit *, CHarmMessage *, float, float)  [in: ecx; pops 16]
 *   0x00028910  CanBeDamaged(CHarmMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023A9CC (34 slots); code in AttackMoveParticleDecal.cpp
/* GAttackMoveParticleDecal : GMarkerParticleDecal
 *   0x00072540  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072590  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023A93C (34 slots); code in AttackParticleDecal.cpp
/* GAttackParticleDecal : GMarkerParticleDecal
 *   0x00072680  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000726E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00225D2C (45 slots); code in AttackingTrigger.cpp
/* GAttackingTrigger : GTrigger
 *   0x000AF840  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AF890  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AF8D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AF940  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023D7DC (18 slots); code in AttractExit.cpp
/* GAttractExit : GObject
 *   0x0006AF10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006AF60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023D6DC (62 slots); code in Menu.cpp
/* GBaseMenu : GMenu
 *   0x0006BC90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006BCE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006BD70  Display(bool)  [in: eax,ecx; pops 4]
 *   0x0006BE50  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x0006BF30  ItemFocusChanged(GMenuItem *)  [in: ecx; pops 0]
 *   0x0006BFC0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000E68E0  GBaseMenu()  [in: esi; pops 0; returns eax]
 */

// RTTI vtable 0x002404D4 (62 slots); code in Menu.cpp
/* GAudioOptionsMenu : GBaseMenu
 *   0x00064530  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00064720  Process()  [in: ecx; pops 0]
 *   0x00064790  ItemFocusChanged(GMenuItem *)  [in: ecx; pops 4]
 *   0x00064830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00064880  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00064A10  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x002496AC (18 slots); code in AuraUnitListKiller.cpp
/* GAuraUnitListKiller : GObject
 *   0x00031F30  ~GAuraUnitListKiller()  [in: ecx; pops 4]
 *   0x00031F80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00031FD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216D2C (74 slots); code in AuroraWeapon.cpp
/* GAuroraWeapon : GWeapon
 *   0x000CED80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEDD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002193EC (18 slots); code in Weapons.cpp
/* GAuroraWeaponStats : GWeaponStats
 *   0x000CECE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CED50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024C474 (45 slots); code in Camera.cpp
/* GCamera : GPhysical
 *   0x0002AD20  SetFocus(CVector)  [in: ecx; pops 12]
 *   0x0002AD40  SetEye(CVector)  [in: ecx; pops 12]
 *   0x000E83B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E8400  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024C52C (45 slots); code in AvPCamera.cpp
/* GAvPCamera : GCamera
 *   0x00028940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00028990  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00028C00  RegisterInput()  [in: eax; pops 0]
 *   0x00029000  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000292B0  Process()  [in: ecx; pops 0]
 *   0x00029810  SetFocus(CVector)  [in: ecx; pops 12]
 *   0x00029910  SetEye(CVector)  [in: ecx; pops 12]
 *   0x0002A1B0  ProcessMovePhysics(bool)  [in: eax; pops 4]
 *   0x0002A570  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0002ACF0  ~GAvPCamera()  [in: ecx; pops 4]
 */

// RTTI vtable 0x0024C26C (18 slots); code in multiplay.cpp
/* GMultiPlay : GObject
 *   0x0002B1A0  ~GMultiPlay()  [in: ecx; pops 4]
 *   0x000DE4D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DE520  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024C3EC (18 slots); code in AvPMultiPlay.cpp
/* GAvPMultiPlay : GMultiPlay
 *   0x0002AD50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002ADA0  GetParentClassId()  [pops 0]
 *   0x0002ADB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0002AE50  ~GAvPMultiPlay()  [in: ecx; pops 4]
 */

// RTTI vtable 0x0024C36C (31 slots); code in AvPMultiPlay.cpp
/* GAvPMultiReceiver : GPosRot
 *   0x0002AF20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002AF80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0002AFB0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00231124 (48 slots); code in Projectile.cpp
/* GProjectile : GPhysical
 *   0x00124290  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x001242E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00124310  Configure(const CProjectileInit &)  [in: ecx; pops 4]
 *   0x00124450  HasExpired()  [in: ecx; pops 0]
 *   0x00124470  Expire()  [in: ecx; pops 0]
 *   0x001244E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00124550  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00230C74 (54 slots); code in Projectile.cpp
/* GAvPProjectile : GProjectile
 *   0x00089D50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089DA0  GetParentClassId()  [pops 0]
 *   0x00089DB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00089DF0  Configure(const CProjectileInit &)  [in: ecx; pops 0]
 *   0x00089E10  OnBounce()  [in: ecx; pops 0]
 *   0x00089E40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00089FD0  OnConfigured()  [in: ecx; pops 0]
 *   0x0008A080  Process()  [in: ecx; pops 0]
 *   0x0008A2F0  OnCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0008A4E0  OnDamage(HGOBJECT, int)  [in: ecx; pops 8]
 *   0x0008A8C0  OnImpact(HGOBJECT)  [in: ecx; pops 4]
 *   0x0008A960  Retarget(HGOBJECT)  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021596C (43 slots); code in multiplay.cpp
/* GStartPosition : GPhysical
 *   0x000DE5D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DE620  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000DE6C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0024C2BC (43 slots); code in AvPMultiPlay.cpp
/* GAvPStartPosition : GStartPosition
 *   0x0002AE80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002AED0  GetParentClassId()  [pops 0]
 *   0x0002AEE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00215BCC (38 slots); code in fsworld.cpp
/* GfsWorld : GPosRot
 *   0x000DB850  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DB8C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000DB8F0  ~GfsWorld()  [in: ecx; pops 4]
 *   0x000DB980  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000DB9F0  Register(CRendMap *, bool)  [in: ecx; pops 8]
 *   0x000DBBE0  GetMapSize(RECT &, int)  [pops 8]
 *   0x000DBCD0  GetLocationTexture(CVector, LocationEntry *)  [in: eax; pops 16; returns eax]
 *   0x000DBD90  GetNearestLocation(const CVector &, LocationEntry *)  [in: eax,edx; pops 4; returns eax]
 *   0x000DBE80  ClipToWorld(CVector &, float, LocationEntry *)  [in: eax,ecx,edx; pops 4]
 *   0x000DBFE0  SetPassibilityIndex(int, float, const CVector &)  [in: eax; pops 12]
 *   0x000DC120  FindIntersection(short, const CVector &, const CVector &, int *, LocationEntry * *)  [pops 24]
 *   0x000DC410  World2ScreenZ(const CVector &, float &)  [pops 8]
 *   0x00125EE0  WriteDecalData(LocationEntry *, int, int, MapWritePos *, unsigned char *, unsigned int)  [in: eax,esi; pops 16]
 *   0x00125FA0  ReadTileData(LocationEntry *, int, int, MapWritePos *, MapWriteCell *, unsigned int)  [in: eax,edi,edx; pops 16]
 */

// RTTI vtable 0x0024BA4C (38 slots); code in AvPWorld.cpp
/* GAvPWorld : GfsWorld
 *   0x0002F370  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002F3C0  GetParentClassId()  [pops 0]
 *   0x0002F3D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0002F610  ~GAvPWorld()  [in: ecx; pops 4]
 *   0x0002F660  Register(CRendMap *, bool)  [in: ecx; pops 8]
 *   0x0002F6D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0002F740  World2ScreenZ(const CVector &, float &)  [pops 8]
 *   0x0002F7C0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0002F810  Screen2World(const CVector &, CVector &)  [pops 8]
 *   0x0002F8E0  OnMap(CVector &)  [in: ecx; pops 4]
 *   0x0002FA60  World2Screen(const CVector &, float &)  [pops 8]
 *   0x0002FA80  World2Screen(const CVector &)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00245D3C (60 slots); code in Background.cpp
/* GBackgroundLayerEffector : GMenuItem
 *   0x00051060  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000513D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00051420  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00051C10  ~GBackgroundLayerEffector()  [in: ecx; pops 4]
 */

// RTTI vtable 0x0024612C (18 slots); code in Background.cpp
/* GBackgroundLayerManager : GObject
 *   0x00051510  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00051560  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000515E0  ~GBackgroundLayerManager()  [in: ecx; pops 4]
 *   0x000519E0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00239414 (46 slots); code in Mover.cpp
/* GBallisticMover : GProjectileMover
 *   0x00076A20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00076AC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00076AF0  Attach(CMoverCustomData *)  [in: ecx; pops 4]
 *   0x00076B30  MoveTo(const CVector &)  [in: ecx; pops 4]
 *   0x00076DA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000771D0  Move()  [in: ecx; pops 0]
 *   0x00077220  Rotate()  [in: ecx; pops 0]
 *   0x000772C0  ProcessTimeslice()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00220A7C (43 slots); code in BaseWaypoint.cpp
/* GBaseWaypoint : GPhysical
 *   0x000C2CA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C2D10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C2D40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// code in Targeter.cpp
/* GBasicTargeter
 *   0x0009CD70  AcquireTarget(ETargetingArc, bool)  [in: ecx; pops 12]
 */

// RTTI vtable 0x00210944 (34 slots); code in Beam.cpp
/* GBeam : GEffect
 *   0x0011A670  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011A6C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011A7D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0011AD20  Process()  [in: ecx; pops 0]
 *   0x0011AF50  Render()  [in: ecx; pops 0]
 *   0x0011B190  Eject(CRender *)  [in: ecx; pops 4]
 *   0x0011B1A0  SetLifetime(float, float)  [in: ecx; pops 8]
 *   0x0011B240  SetEndPoints(const CVector &, const CVector &)  [in: eax,ecx,edx; pops 0]
 */

// RTTI vtable 0x00248E64 (60 slots); code in Beastiary.cpp
/* GBeastiaryButton : GMenuButton
 *   0x00049B00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049B50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00049C10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00049FA0  Focus(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00248C6C (60 slots); code in Beastiary.cpp
/* GBeastiaryListEntry : GMenuItem
 *   0x00049940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049990  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000499D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00248A74 (62 slots); code in Beastiary.cpp
/* GBeastiaryMenu : GBaseMenu
 *   0x000497D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000498A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000498F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00248B74 (60 slots); code in Beastiary.cpp
/* GBeastiaryStatEntry : GMenuItem
 *   0x00049740  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049790  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002486DC (74 slots); code in Blazer.cpp
/* GBlazer : GWeapon
 *   0x0004A710  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004A780  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004A7A0  AttachMeTo(GPhysical *, bool, unsigned int, bool, bool)  [in: ecx; pops 20]
 *   0x0004A800  Attack(CWeaponAttackData *)  [in: ecx; pops 4]
 *   0x0004AA40  IsWithinDeadArc(HGOBJECT)  [in: esi; pops 4; returns eax]
 *   0x0004AB00  GetFrameAlignedBeamEndPoints(unsigned int, CVector &, CVector &)  [in: ecx; pops 12]
 *   0x0004AB30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0004AF00  Process()  [in: ecx; pops 0]
 *   0x0004B1B0  GetBeamStart(CVector &)  [in: edi,esi; pops 0]
 *   0x0004B240  Cancel()  [in: esi; pops 0]
 *   0x0004B700  GetTargetAngles(HGOBJECT, float &, float &)  [in: eax,ebx; pops 8]
 *   0x0004B7B0  GetBeamTerminator(float, const CVector &, CVector &)  [in: eax; pops 8; returns eax]
 */

// RTTI vtable 0x0024885C (18 slots); code in Blazer.cpp
/* GBlazerStats : GWeaponStats
 *   0x0004A670  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004A6E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// code in Targeter.cpp
/* GClearShotTargeter
 *   0x0009CE60  AcquireTarget(ETargetingArc, bool)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0022A61C (27 slots); code in Targeter.cpp
/* GBlazerTargeter : GClearShotTargeter
 *   0x0009E530  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009E580  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009E5B0  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009E5F0  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x00235874 (19 slots); code in DamageHandler.cpp
/* GDamageHandler : GObject
 *   0x00081F70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00082010  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00082030  Configure(GUnit *, CHarmMessage *)  [in: ecx; pops 8]
 *   0x00082130  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00235824 (19 slots); code in BleedingHandler.cpp
/* GBleedingHandler : GDamageHandler
 *   0x00082280  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00082320  GetParentClassId()  [pops 0]
 *   0x00082330  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00082360  Configure(GUnit *, CHarmMessage *)  [in: ecx; pops 0]
 */

// RTTI vtable 0x00245614 (67 slots); code in Decor.cpp
/* GDecor : GAvPObject
 *   0x00055540  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00055590  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000555E0  PostConstruction()  [in: ecx; pops 0]
 *   0x00055690  Process()  [in: ecx; pops 0]
 *   0x00055720  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x00245774 (67 slots); code in Building.cpp
/* GBuilding : GDecor
 *   0x00055930  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00055980  GetParentClassId()  [pops 0]
 *   0x00055990  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00055A50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00055BE0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00231044 (54 slots); code in Bullet.cpp, Projectile.cpp
/* GBullet : GAvPProjectile
 *   0x0008A980  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008A9D0  GetParentClassId()  [pops 0]
 *   0x0008A9E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021CF2C (18 slots); code in Predator.cpp
/* GBuzzsawDiscStats : GWeaponStats
 *   0x000D1BD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1C40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022BD1C (159 slots); code in Door.cpp
/* GDoor : GStructure
 *   0x00097F50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097FA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00098190  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000984A0  Process()  [in: ecx,edi; pops 0]
 *   0x00098630  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x00098680  OpenDoor(int)  [in: eax,ecx; pops 0]
 *   0x000986E0  Lock(int, int)  [in: ebx,edi; pops 4]
 */

// RTTI vtable 0x0022BA9C (159 slots); code in CBDoor01.cpp
/* GCBDoor01 : GDoor
 *   0x000987A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00098800  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023D4E4 (60 slots); code in CamFocusButton.cpp
/* GCamFocusButton : GMenuButton
 *   0x0006B3E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006B630  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006B6D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006B710  Focus(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00225AFC (45 slots); code in Location.cpp
/* GCameraLookingAtLocationTrigger : GTrigger
 *   0x000AEFB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AF000  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AF040  Init()  [in: ecx; pops 0]
 *   0x000AF070  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AF200  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023D394 (62 slots); code in Menu.cpp
/* GCampaignMenu : GBaseMenu
 *   0x0006D8F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006D9C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006DA10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006DBA0  Display(bool)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x00227464 (45 slots); code in CannotAffordTrigger.cpp
/* GCannotAffordTrigger : GTrigger
 *   0x000A5750  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A57A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A57E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A58B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021A98C (74 slots); code in CarrierAcidSplash.cpp
/* GCarrierAcidSplash : GWeapon
 *   0x000D4670  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D46C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D01C (18 slots); code in CarrierAcidSplashStats.cpp
/* GCarrierAcidSplashStats : GWeaponStats
 *   0x000D45D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4640  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021BBCC (74 slots); code in MeleeAttack.cpp
/* GMeleeAttack : GWeapon
 *   0x000CEB60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEBB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021A85C (74 slots); code in ClawAttack.cpp
/* GClawAttack : GMeleeAttack
 *   0x000D3420  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3470  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021761C (74 slots); code in CarrierAttack.cpp
/* GCarrierAttack : GClawAttack
 *   0x000D4550  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D45A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E46C (18 slots); code in MeleeAttackStats.cpp
/* GMeleeAttackStats : GWeaponStats
 *   0x000CEAC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEB30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216B0C (18 slots); code in ClawAttackStats.cpp
/* GClawAttackStats : GMeleeAttackStats
 *   0x000D3380  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D33F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219A3C (18 slots); code in CarrierAttackStats.cpp
/* GCarrierAttackStats : GClawAttackStats
 *   0x000D44A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4510  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00247ACC (159 slots); code in Cocoon.cpp
/* GCocoon : GAlien
 *   0x0004B960  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004B9B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004BA50  ProcessMaterials()  [in: ecx; pops 0]
 *   0x0004BB50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0004BDA0  Process()  [in: ecx,edi; pops 0]
 *   0x0004C3F0  DoTerminalEffects()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024784C (159 slots); code in PraetorianCocoon.cpp
/* GPraetorianCocoon : GCocoon
 *   0x0004C410  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004C4A0  GetParentClassId()  [pops 0]
 *   0x0004C4B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002475CC (159 slots); code in CarrierCocoon.cpp
/* GCarrierCocoon : GPraetorianCocoon
 *   0x0004C590  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004C5E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A5AC (27 slots); code in Targeter.cpp
/* GCarrierLaunchTargeter : GClearShotTargeter
 *   0x0009F370  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009F3D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009F400  ValidTargetUnit(GUnit *)  [in: ecx; pops 4]
 *   0x0009F440  ResetAcquisitionVariables()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00224884 (45 slots); code in ChangeAttitudeTrigger.cpp
/* GChangeAttitudeTrigger : GTrigger
 *   0x000AFBC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AFC10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AFC50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AFD80  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002286EC (47 slots); code in Markers.cpp
/* GChangePlayerAction : GAction
 *   0x000ABEA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000ABEF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000ABF30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AC2A0  Init()  [in: ecx; pops 0]
 *   0x000AC2E0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00224B64 (47 slots); code in ChangeVolumeAction.cpp
/* GChangeVolumeAction : GAction
 *   0x000B26C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B2720  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B2760  ~GChangeVolumeAction()  [in: ecx; pops 4]
 *   0x000B27B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B2880  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023FC9C (60 slots); code in Menu.cpp, CheatButton.cpp
/* GCheatButton : GMenuButton
 *   0x00063D40  Display(bool)  [in: ecx; pops 4]
 *   0x00063D90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00063E30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023FE94 (62 slots); code in Menu.cpp
/* GCheatsMenu : GBaseMenu
 *   0x00064EC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00064F10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00064F60  ItemActivated(GMenuItem *)  [in: ecx,edi; pops 4]
 */

// RTTI vtable 0x00247E5C (159 slots); code in ChestBurster.cpp
/* GChestBurster : GAlien
 *   0x0004CDF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004CE40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004CEF0  ~GChestBurster()  [in: ecx; pops 4]
 *   0x0004CF30  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0004CFA0  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0004D010  ProcessMaterials()  [in: ecx; pops 0]
 *   0x0004D0C0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0004D0F0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0004D150  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x0004D390  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x0004D3C0  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 */

// RTTI vtable 0x00247D4C (67 slots); code in ChestBurster.cpp
/* GChestBursterAI : GUnitAI
 *   0x0004D450  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x0004D4C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004D510  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// code in actor.cpp
/* GCinematicActor
 *   0x00011000  OnReceiveMessage(CMessage *)  [in: ecx; pops 0]
 *   0x00011010  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00011060  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002375CC (163 slots); code in NPC.cpp
/* GNPC : GSpecies
 *   0x00079600  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00079650  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000796D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00079EC0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00079FC0  EnableControl(HGOBJECT, bool)  [in: ebx; pops 4]
 *   0x0007A540  OnAttacked(GUnit *)  [in: ecx; pops 4]
 *   0x0007A730  BehaviorResponse(GUnit *, int &, HGOBJECT &, bool)  [in: ecx; pops 16]
 *   0x0007AAF0  Process()  [in: ecx,edi; pops 0]
 */

// RTTI vtable 0x00238DDC (163 slots); code in Synthetic.cpp, Civilian.cpp
/* GCivilian : GNPC
 *   0x0007D8B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0007D990  IsControllable()  [in: ecx; pops 0]
 *   0x0007D9B0  SetControllable(bool)  [in: ecx; pops 4]
 *   0x0007D9C0  SetControllable()  [in: ecx; pops 0]
 *   0x0007DA20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DA80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021A2FC (74 slots); code in Queen.cpp
/* GCivilianAttack : GMeleeAttack
 *   0x000D5480  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D54D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C9CC (18 slots); code in Queen.cpp
/* GCivilianAttackStats : GMeleeAttackStats
 *   0x000D53E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D5450  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00225BB4 (47 slots); code in ClearFOWAction.cpp
/* GClearFOWAction : GAction
 *   0x000B1840  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1890  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B18D0  Init()  [in: ecx; pops 0]
 *   0x000B1970  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B1A40  Process()  [in: ecx; pops 0]
 *   0x000B1AC0  DoAction()  [in: ecx; pops 0]
 *   0x000B1B00  DoInAction()  [in: ecx; pops 0]
 *   0x000B1B40  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002255EC (45 slots); code in ClearFOWTrigger.cpp
/* GClearFOWTrigger : GTrigger
 *   0x000B1170  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B11C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1200  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022B304 (160 slots); code in CloakerControlPod.cpp
/* GCloakerControlPod : GStructure
 *   0x00097720  DoWhenStored(bool)  [in: ecx; pops 4]
 *   0x00097730  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097780  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021AD6C (75 slots); code in CloakerTurret.cpp
/* GCloakerTurret : GTurret
 *   0x000D2B90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2BE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D10C (18 slots); code in CloakerTurretStats.cpp
/* GCloakerTurretStats : GTurretStats
 *   0x000D2AF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2B60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00225254 (45 slots); code in CloakingTrigger.cpp
/* GCloakingTrigger : GTrigger
 *   0x000B0A30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B0A80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B0AC0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021943C (74 slots); code in CobaltFlameThrower.cpp
/* GCobaltFlameThrower : GWeapon
 *   0x000CF490  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF4E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B65C (18 slots); code in CobaltFlameThrowerStats.cpp
/* GCobaltFlameThrowerStats : GWeaponStats
 *   0x000CF3F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF460  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002123EC (33 slots); code in Colorizer.cpp
/* GColorizer : GEffect
 *   0x00113780  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x001137F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00113820  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0022BF9C (159 slots); code in CommLink.cpp
/* GCommLink : GStructure
 *   0x00097E00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097E50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00220FF4 (60 slots); code in Menu.cpp
/* GCommandListButton : GMenuButton
 *   0x000BC480  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BC520  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BC560  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000BC5D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00222C6C (63 slots); code in Menu.cpp
/* GCommandListMenu : GAvPMenu
 *   0x000BB5D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BB620  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BB9C0  ~GCommandListMenu()  [in: ecx; pops 4]
 *   0x000BBD10  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x000BC010  CheckForGreyOuts()  [pops 4]
 */

// RTTI vtable 0x00225C74 (45 slots); code in Menu.cpp
/* GCommandMenuUpTrigger : GTrigger
 *   0x000B28F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B2940  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B2980  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024646C (62 slots); code in Menu.cpp
/* GConfirmUpgradeMenu : GMenu
 *   0x00053D60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00053DB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00053E70  ~GConfirmUpgradeMenu()  [in: ecx; pops 4]
 *   0x00053EB0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0023F8AC (62 slots); code in Menu.cpp
/* GControlOptionsMenu : GBaseMenu
 *   0x000687A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00068810  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00068880  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000688D0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x0006BD20  GControlOptionsMenu()  [in: eax; pops 0; returns eax]
 */

// RTTI vtable 0x0022C21C (159 slots); code in ControlPanelStand.cpp
/* GControlPanelStand : GStructure
 *   0x00097EE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097F30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00240CBC (60 slots); code in Menu.cpp
/* GControllerControl : GMenuButton
 *   0x00068920  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000689F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00068A90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00068AD0  Focus(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0022688C (45 slots); code in CountDownTrigger.cpp
/* GCountDownTrigger : GTrigger
 *   0x000A3F00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A3F50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A3F90  Init()  [in: ecx; pops 0]
 *   0x000A3FF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A4180  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023DF64 (62 slots); code in Profile.cpp
/* GCreateProfilePacifyMenu : GBaseMenu
 *   0x0006E120  Process()  [in: ecx; pops 0]
 *   0x0006E410  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006E480  ~GCreateProfilePacifyMenu()  [in: ecx; pops 4]
 *   0x0006E490  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006E4F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002270A4 (48 slots); code in GoalAction.cpp, Menu.cpp
/* GGoalAction : GAction
 *   0x0009F500  PausePrintable()  [in: ecx; pops 0]
 *   0x000A66F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A6740  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A67F0  Init()  [in: ecx; pops 0]
 *   0x000A6820  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000A6BF0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00226FDC (48 slots); code in Markers.cpp
/* GCreaturesCreatedGoalAction : GGoalAction
 *   0x000AD650  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AD6A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AD770  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AD960  RegisterUnit(GUnit *)  [in: ecx; pops 4]
 *   0x000AD9B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00248D64 (62 slots); code in Menu.cpp
/* GCreditsMenu : GBaseMenu
 *   0x0004A320  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0004A3F0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x0004A440  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004A4A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00211274 (33 slots); code in CullOverride.cpp
/* GCullOverride : GEffect
 *   0x0010E200  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0010E270  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0010E2A0  Process()  [in: ecx; pops 0]
 *   0x0010E2E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023839C (163 slots); code in Synthetic.cpp
/* GCultist : GCivilian
 *   0x0007DE00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DE50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00224424 (45 slots); code in CursorOverUnitTrigger.cpp
/* GCursorOverUnitTrigger : GTrigger
 *   0x000B0FE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1030  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1070  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B10E0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024908C (34 slots); code in DCInnateMarker.cpp
/* GDCInnateMarker : GMarkSelect
 *   0x000493F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049440  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024961C (34 slots); code in DCSparkleMarker.cpp
/* GDCSparkleMarker : GMarkSelect
 *   0x00049360  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000493B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00228CD4 (45 slots); code in DeathAllTrigger.cpp
/* GDeathAllTrigger : GTrigger
 *   0x000A19A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A19F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A1A30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A1C20  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022A464 (25 slots); code in Targeter.cpp
/* GTargeter : GObject
 *   0x0009C5C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009C610  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009C6A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x0009C890  IsLive()  [in: ecx; pops 0]
 *   0x0009C8B0  Reset()  [in: ecx; pops 0]
 *   0x0009C8D0  RefreshTargets()  [in: ecx; pops 0]
 *   0x0009C8F0  Notify(ETargetNotification, HGOBJECT)  [in: ecx; pops 8]
 *   0x0009C910  PopulateTargetList()  [in: esi; pops 0]
 *   0x0009CAD0  IsWithinFacingTolerance(const CVector &)  [in: esi; pops 4; returns eax]
 *   0x0009CB10  IsWithinActionableRange(GPhysical *)  [in: eax,edi; pops 0; returns eax]
 *   0x0009CBE0  IsBlockedByBlackness(GPhysical *)  [in: eax,esi; pops 0; returns eax]
 *   0x0009CC10  ValidTargetUnit(GUnit *)  [in: ecx; pops 4]
 *   0x0009CC70  ValidateTarget(HGOBJECT, ETargetingArc)  [in: eax; pops 8; returns eax]
 *   0x0009CCE0  GetTargetIndex(CZArray<HGOBJECT> &, HGOBJECT)  [in: edx; pops 4; returns eax]
 *   0x0009F4C0  AcquireTarget(ETargetingArc, bool)  [pops 12]
 */

// RTTI vtable 0x0022A154 (25 slots); code in Targeter.cpp
/* GDeathBlossomTargeter : GTargeter
 *   0x0009E890  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009E8E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009E910  Reset()  [in: ecx; pops 0]
 *   0x0009E930  RefreshTargets()  [in: ecx; pops 0]
 *   0x0009E950  AcquireTarget(ETargetingArc, bool)  [in: ecx; pops 12]
 *   0x0009E9D0  ReleaseTarget()  [in: ecx; pops 0]
 *   0x0009EA00  ValidateTargetList()  [pops 4]
 */

// RTTI vtable 0x0022811C (45 slots); code in DeathTrigger.cpp
/* GDeathTrigger : GTrigger
 *   0x000A1710  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A1760  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A17A0  Init()  [in: ecx; pops 0]
 *   0x000A17D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A1900  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00211B9C (36 slots); code in DebrisField.cpp
/* GDebrisField : GEffect
 *   0x000F1AC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1B10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00105A60  ~GDebrisField()  [in: ecx; pops 4]
 *   0x00105B00  SpawnDebris(DebrisUnit *)  [in: ecx; pops 4]
 *   0x00105D00  Process()  [in: ecx; pops 0; returns eax]
 *   0x00105E60  Populate()  [in: ecx; pops 0]
 *   0x00105EF0  Depopulate()  [in: ecx; pops 0]
 *   0x00105F20  Render()  [in: ecx; pops 0]
 *   0x00106180  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x00216074 (43 slots); code in Debug.cpp
/* GDebug : GPhysical
 *   0x000D9D50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D9DA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00215F74 (18 slots); code in DebugManager.cpp
/* GDebugManager : GObject
 *   0x000D9B90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D9BE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D9CC0  ~GDebugManager()  [in: ecx; pops 4]
 */

// RTTI vtable 0x00211A74 (36 slots); code in DecalField.cpp
/* GDecalField : GDebrisField
 *   0x00106430  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00106480  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00106520  ~GDecalField()  [in: ecx; pops 4]
 *   0x00106540  SpawnDebris(DebrisUnit *)  [in: ecx; pops 4]
 *   0x00106740  Process()  [in: ecx; pops 0]
 *   0x00106AB0  Populate()  [in: ecx; pops 0]
 *   0x00106BA0  Depopulate()  [in: ecx; pops 0]
 *   0x00106D20  Render()  [in: ecx; pops 0]
 *   0x00107800  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002459E4 (18 slots); code in DecalManager.cpp
/* GDecalManager : GObject
 *   0x00054700  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00054750  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000547E0  ~GDecalManager()  [in: ecx; pops 4]
 *   0x00054810  PlotDecal(CCRC32, CVector)  [pops 20]
 *   0x00054B60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00054CF0  GetDecal(CCRC32, DecalElement &)  [in: edx,esi; pops 4; returns eax]
 */

// RTTI vtable 0x00211384 (33 slots); code in Decor.cpp
/* GDecorDecal : GDynaDecal
 *   0x000F1750  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F17B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FB710  ~GDecorDecal()  [in: ecx; pops 4]
 *   0x000FB730  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002468F4 (159 slots); code in Decor.cpp
/* GDecorDropShip : GUnit
 *   0x0004F8E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004F940  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004F990  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0004FB20  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x0004FBA0  Occupied(HGOBJECT, unsigned int *)  [in: ecx; pops 8]
 *   0x0004FBD0  SetOccupant(HGOBJECT)  [in: ecx; pops 4]
 *   0x0004FC60  NotifyOccupied(HGOBJECT)  [in: ecx; pops 4]
 *   0x0004FD10  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002102CC (47 slots); code in light.cpp
/* GLight : GAttachable
 *   0x0011B500  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011B550  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011B7E0  TranslateDirection()  [in: edi; pops 0]
 *   0x0011B930  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x0011C5A0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4; returns eax]
 */

// RTTI vtable 0x002118DC (47 slots); code in light.cpp
/* GParticleLight : GLight
 *   0x000F1A00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1A80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FE1E0  Process()  [in: ecx; pops 0; returns eax]
 *   0x000FE980  PrepareLight()  [in: eax; pops 0]
 *   0x000FEA80  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000FED10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x00245884 (47 slots); code in light.cpp
/* GDecorLight : GParticleLight
 *   0x00055D00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00055D50  GetParentClassId()  [pops 0]
 *   0x00055D60  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00055E10  Process()  [in: ecx; pops 0]
 *   0x00055E70  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00245724 (18 slots); code in Decor.cpp
/* GDecorManager : GObject
 *   0x00054E10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00054E60  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00054F10  ~GDecorManager()  [in: ecx; pops 4]
 *   0x00055040  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00226F24 (45 slots); code in DelayGoalTrigger.cpp
/* GDelayGoalTrigger : GTrigger
 *   0x000A44B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A4500  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A4540  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A4610  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023DA7C (62 slots); code in Profile.cpp
/* GDeleteProfileMenu : GBaseMenu
 *   0x0006D660  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006D6D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006D720  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0023E264 (62 slots); code in Profile.cpp
/* GDeleteProfilePacifyMenu : GBaseMenu
 *   0x0006E580  Process()  [in: ecx; pops 0]
 *   0x0006E6B0  ~GDeleteProfilePacifyMenu()  [in: ecx; pops 4]
 *   0x0006E6C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006E720  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002174EC (74 slots); code in DemoKitDamager.cpp
/* GDemoKitDamager : GWeapon
 *   0x000D0310  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0360  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219CAC (18 slots); code in DemoKitDamagerStats.cpp
/* GDemoKitDamagerStats : GWeaponStats
 *   0x000D0270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D02E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022B58C (161 slots); code in ExplosiveStructure.cpp
/* GExplosiveStructure : GStructure
 *   0x000988B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00098900  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00098A10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00098D80  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00098E20  StartTimer()  [in: edi; pops 0]
 *   0x00098EA0  Explode(bool)  [in: ecx; pops 4]
 *   0x00098EC0  HandOutDamage(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00244F54 (161 slots); code in DemolitionKit.cpp
/* GDemolitionKit : GExplosiveStructure
 *   0x000563B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00056410  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000564D0  ~GDemolitionKit()  [in: ecx; pops 4]
 *   0x00056520  Process()  [in: ecx,edi; pops 0; returns eax]
 *   0x000566B0  Sleep(float)  [in: ecx; pops 4]
 *   0x00056710  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00056730  HandOutDamage(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00225534 (45 slots); code in DeselectTrigger.cpp
/* GDeselectTrigger : GTrigger
 *   0x000AF560  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AF5B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AF5F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AF660  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00214784 (61 slots); code in Menu.cpp
/* GMenuMultiStateButton : GMenuButton
 *   0x000690C0  ItemActivated(GMenuItem *)  [in: ecx; pops 0]
 *   0x000E6160  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E61B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E62A0  Focus(bool)  [in: ecx; pops 4]
 *   0x000E62D0  Display(bool)  [in: ecx; pops 4]
 *   0x000E6320  Activate(bool)  [in: ecx; pops 4]
 *   0x000E6360  Increment()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023F9AC (61 slots); code in DifficultyControl.cpp
/* GDifficultyControl : GMenuMultiStateButton
 *   0x000679D0  Display(bool)  [in: ecx; pops 4]
 *   0x00067A20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00067A70  GetParentClassId()  [pops 0]
 *   0x00067A80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021049C (47 slots); code in light.cpp
/* GDirectionalLight : GLight
 *   0x0011C7A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011C7F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011C880  SetDirection(const CVector &)  [in: ecx; pops 4]
 *   0x0011C8E0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021D15C (74 slots); code in DirtySmartGun.cpp
/* GDirtySmartGun : GWeapon
 *   0x000CF6B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF700  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219C5C (18 slots); code in DirtySmartGunStats.cpp
/* GDirtySmartGunStats : GWeaponStats
 *   0x000CF610  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF680  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00224FCC (18 slots); code in Markers.cpp
/* GDisableForceAttackObject : GObject
 *   0x000B3BE0  ~GDisableForceAttackObject()  [in: ecx; pops 4]
 *   0x000B3C10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B3C60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00230E34 (54 slots); code in DiscBullet.cpp
/* GDiscBullet : GBullet
 *   0x0008B0B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008B100  ~GDiscBullet()  [in: ecx; pops 4]
 *   0x0008B150  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008B1A0  Relaunch(bool)  [in: ecx; pops 4]
 *   0x0008B210  Expire()  [in: ecx; pops 0]
 *   0x0008B260  OnTargetDead()  [in: ecx; pops 0]
 *   0x0008B320  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008B450  OnConfigured()  [in: ecx; pops 0]
 *   0x0008B510  OnCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0008B790  PointAtTarget()  [in: ebx; pops 0]
 *   0x0008B840  HasClearShot(HGOBJECT)  [in: ebx; pops 4; returns eax]
 *   0x0008B940  GetNextTarget(HGOBJECT)  [in: eax; pops 8]
 *   0x0008BB90  CanTargetBeBuzzsawed(GUnit *)  [in: eax,ecx; pops 0; returns eax]
 */

// RTTI vtable 0x002397C4 (48 slots); code in Mover.cpp
/* GDiscMover : GGuidedMover
 *   0x00078BE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00078C90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00078CD0  OnTargetDead()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021999C (18 slots); code in DiscStats.cpp
/* GDiscStats : GWeaponStats
 *   0x000D1AC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1B30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A314 (27 slots); code in Targeter.cpp
/* GDiscTargeter : GClearShotTargeter
 *   0x0009E390  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009E3E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009E410  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009E450  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0022C9A4 (159 slots); code in DoorIndusLarge2.cpp
/* GDoorIndusLarge2 : GDoor
 *   0x00098830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00098880  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00224AAC (45 slots); code in DoubleClickTrigger.cpp
/* GDoubleClickTrigger : GTrigger
 *   0x000AF720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AF770  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AF7B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021DFFC (74 slots); code in DroneAttack.cpp
/* GDroneAttack : GClawAttack
 *   0x000D3560  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D35C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217DDC (18 slots); code in DroneAttackStats.cpp
/* GDroneAttackStats : GClawAttackStats
 *   0x000D34A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3520  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00218BAC (74 slots); code in DroneSpitAttack.cpp
/* GDroneSpitAttack : GWeapon
 *   0x000D3690  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D36E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B1CC (18 slots); code in DroneSpitAttackStats.cpp
/* GDroneSpitAttackStats : GWeaponStats
 *   0x000D35F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3660  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A53C (27 slots); code in Targeter.cpp
/* GFlexiPreferenceTargeter : GClearShotTargeter
 *   0x0009D6A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009D6F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009D790  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0009D800  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009D820  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 *   0x0009D8A0  GetSlot(const char *)  [in: ecx,esi; pops 4; returns eax]
 */

// RTTI vtable 0x0022A22C (27 slots); code in Targeter.cpp
/* GFlexiPileOnTargeter : GFlexiPreferenceTargeter
 *   0x0009D930  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009D9B0  GetParentClassId()  [pops 0]
 *   0x0009D9C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009D9F0  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009DA30  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0022A074 (27 slots); code in Targeter.cpp
/* GDroneTargeter : GFlexiPileOnTargeter
 *   0x0009EF90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009EFE0  ~GDroneTargeter()  [in: ecx; pops 4]
 *   0x0009F000  GetParentClassId()  [pops 0]
 *   0x0009F010  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009F050  ReleaseTarget()  [in: ecx; pops 0]
 *   0x0009F0F0  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009F140  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0022E99C (67 slots); code in DropPod.cpp
/* GDropPod : GAvPObject
 *   0x00091360  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000913B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00091480  ~GDropPod()  [in: ecx; pops 4]
 *   0x000914B0  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00091520  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00091590  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00091780  Process()  [in: ecx; pops 0]
 *   0x000917D0  AnimTriggered(int)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0022EAAC (28 slots); code in DropPodAI.cpp
/* GDropPodAI : GObjectAI
 *   0x000919A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000919F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00246B74 (159 slots); code in DropShip.cpp
/* GDropShip : GVehicle
 *   0x0004DE50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004DEB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004DFC0  ~GDropShip()  [in: ecx; pops 4]
 *   0x0004DFE0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0004E4D0  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0004E560  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0004E750  Process()  [in: ecx; pops 0]
 *   0x0004E8B0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0004E8D0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0004EAA0  ResetState()  [in: esi; pops 0]
 *   0x0004EB20  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x0004EB70  SetExit(HGOBJECT)  [in: ecx; pops 4]
 *   0x0004ECC0  NotifyExit(HGOBJECT)  [in: ecx; pops 0]
 */

// RTTI vtable 0x00246DF4 (28 slots); code in DropShipAI.cpp
/* GDropShipAI : GObjectAI
 *   0x0004EF80  ChangePlayer(unsigned short)  [in: ecx; pops 4]
 *   0x0004EFE0  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x0004F010  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004F070  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004F5B0  LandHasHills(GUnit *, CVector &, float)  [in: eax,ecx; pops 8]
 */

// RTTI vtable 0x00227234 (47 slots); code in Markers.cpp
/* GDropShipAction : GAction
 *   0x000ACD30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000ACD80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000ACDC0  Init()  [in: ecx; pops 0]
 *   0x000ACE00  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000ACF90  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00246E6C (67 slots); code in Decor.cpp
/* GDropShipLandingSpot : GAvPObject
 *   0x0004FDC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004FE10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004FEF0  ~GDropShipLandingSpot()  [in: ecx; pops 4]
 *   0x00050090  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00050100  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00228864 (47 slots); code in DropShipRelocateItemAction.cpp
/* GDropShipRelocateItemAction : GAction
 *   0x000AAB30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AAB80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AABC0  Init()  [in: ecx; pops 0]
 *   0x000AAC30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AAD00  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023B30C (60 slots); code in timer.cpp
/* GDropShipTimerButton : GMenuButton
 *   0x00071A90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00071AE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00071C10  ~GDropShipTimerButton()  [in: ecx; pops 4]
 *   0x00071C30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00071CA0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00225A44 (45 slots); code in Hive.cpp
/* GDroppedHiveNodeTrigger : GTrigger
 *   0x000B0910  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B0960  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B09A0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002215C4 (60 slots); code in NonCursorableButton.cpp
/* GNonCursorableButton : GMenuButton
 *   0x000BFD80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BFDD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00223054 (60 slots); code in Menu.cpp
/* GDwimMenuButton : GNonCursorableButton
 *   0x000BC610  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BC680  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00210E24 (31 slots); code in EffectBatch.cpp
/* GEffectBatch : GPosRot
 *   0x00113AD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00113B20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00113B90  Process()  [in: ecx; pops 0]
 *   0x00113D70  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0022D744 (18 slots); code in EffectTable.cpp
/* GEffectTable : GObject
 *   0x00093690  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000936E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000937B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00243914 (159 slots); code in Egg.cpp
/* GEgg : GAlien
 *   0x00056F40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00056F90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00057130  ProcessMaterials()  [in: ecx; pops 0]
 *   0x00057230  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000578A0  Process()  [in: ecx,edi; pops 0]
 *   0x00057AF0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00057B40  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00057EB0  OnPostDamage(GUnit *, CHarmMessage *, float, float)  [in: ecx; pops 16]
 *   0x00057F50  DoDeathWeapon()  [in: ecx; pops 0]
 *   0x00058630  SetExit(HGOBJECT)  [in: ecx; pops 4]
 *   0x00058680  NotifyExit(HGOBJECT)  [in: ecx; pops 4]
 *   0x00058890  CanAttack()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00244094 (67 slots); code in EggAI.cpp
/* GEggAI : GUnitAI
 *   0x000588D0  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x00058940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00058990  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00058AF0  AttackState()  [in: ecx; pops 0]
 *   0x00058B20  AttackCondition(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0021DECC (74 slots); code in EggAcidSplashLarge.cpp
/* GEggAcidSplashLarge : GWeapon
 *   0x000D2FE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3030  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217E7C (18 slots); code in EggAcidSplashLargeStats.cpp
/* GEggAcidSplashLargeStats : GWeaponStats
 *   0x000D2F40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2FB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021AABC (74 slots); code in EggAcidSplashMedium.cpp
/* GEggAcidSplashMedium : GWeapon
 *   0x000D2ED0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2F20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D0BC (18 slots); code in EggAcidSplashMediumStats.cpp
/* GEggAcidSplashMediumStats : GWeaponStats
 *   0x000D2E30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2EA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002179AC (74 slots); code in EggAcidSplashSmall.cpp
/* GEggAcidSplashSmall : GWeapon
 *   0x000D2DC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2E10  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219C0C (18 slots); code in EggAcidSplashSmallStats.cpp
/* GEggAcidSplashSmallStats : GWeaponStats
 *   0x000D2D20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2D90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022C49C (160 slots); code in EggCarrier.cpp
/* GEggCarrier : GStructure
 *   0x000977A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000977F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00097810  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00097880  SetOccupant(HGOBJECT)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00244BBC (159 slots); code in EggFertile.cpp
/* GEggFertile : GEgg
 *   0x00058B60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00058BB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00243E14 (159 slots); code in EggFertileLarge.cpp
/* GEggFertileLarge : GEggFertile
 *   0x00058D00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00058D60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002446B4 (159 slots); code in EggFertileMedium.cpp
/* GEggFertileMedium : GEggFertile
 *   0x00058C70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00058CC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00243B94 (159 slots); code in EggFertileSmall.cpp
/* GEggFertileSmall : GEggFertile
 *   0x00058BE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00058C30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C63C (74 slots); code in EggHatch.cpp
/* GEggHatch : GWeapon
 *   0x000D2CB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2D00  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D6BC (18 slots); code in EggHatchStats.cpp
/* GEggHatchStats : GWeaponStats
 *   0x000D2C10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2C80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022FCE4 (159 slots); code in Queen.cpp
/* GEggSack : GAlien
 *   0x0008DF50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008DFA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008E090  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0008E0C0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0008E0E0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0008E180  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008E610  Select(bool)  [in: ecx; pops 4]
 *   0x0008E650  SetQueen(GQueen *)  [in: eax,ecx; pops 0]
 *   0x0008E780  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x0008E850  GetNextHyperFertileEggSize()  [in: eax; pops 0; returns eax]
 *   0x0008E8A0  CreateEgg(HGOBJECT, GUnit *)  [in: eax; pops 8]
 *   0x0008EAD0  Process()  [in: ecx,edi; pops 0]
 */

// RTTI vtable 0x0022FC6C (28 slots); code in Queen.cpp
/* GEggSackAI : GObjectAI
 *   0x0008CB20  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x0008DE30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008DEA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008DED0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00222554 (61 slots); code in EggShiftActionButton.cpp
/* GEggShiftActionButton : GShiftActionButton
 *   0x000BE0E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BE160  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BE1B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002512E4 (26 slots); code in Task.cpp
/* GTask : GObject
 *   0x00011490  ProcessTask()  [pops 0]
 *   0x00017090  Find(unsigned int, CUnitList *, bool, bool)  [in: eax,ebx,ecx,edi; pops 4; returns eax]
 *   0x00019EF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00019F40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00019F60  Register(GAIPlayer *, CAITask *)  [in: ecx; pops 8]
 *   0x00019FB0  GetMaxAllocation(CAIAllocation *, float)  [in: edx; pops 8; returns eax]
 *   0x0001A2E0  Allocate(bool)  [in: ecx; pops 4]
 *   0x0001A480  AllocateMembers(int, unsigned int, bool, unsigned int *, unsigned int *)  [pops 24; returns eax]
 *   0x0001A690  Notify(CUnitList *, unsigned int)  [in: ecx; pops 8]
 *   0x0001A720  GetNeed(int, int, GTask * *)  [in: ecx; pops 12]
 *   0x0001A940  GetNextUnit(bool)  [in: eax; pops 4; returns eax]
 *   0x0001A9A0  FindClosest(CUnitList *, CVector *, unsigned int, unsigned int, CVector *)  [in: eax,ecx,edi; pops 12; returns eax]
 *   0x0001AD30  HaveResources()  [in: ecx; pops 0; returns eax]
 *   0x0001B060  StrategicAttack(CUnitList *, CAttackEvaluation *, CAttackEvaluation *)  [in: ecx; pops 12]
 *   0x0001C380  AttackTarget(CUnitList *, CUnitList *, bool)  [pops 12]
 */

// RTTI vtable 0x00251194 (26 slots); code in Alien.cpp
/* GTaskAlien : GTask
 *   0x00011950  Register(GAIPlayer *, CAITask *)  [in: ecx; pops 8]
 *   0x00011990  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00011A30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00251124 (26 slots); code in EmbarkCarrier.cpp
/* GEmbarkCarrier : GTaskAlien
 *   0x00013880  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00013930  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00013960  HaveResources()  [in: ecx; pops 0]
 *   0x00013AF0  ProcessTask()  [in: ecx; pops 0]
 *   0x00013C60  Notify(CUnitList *, unsigned int)  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021140C (31 slots); code in EmitterEdit.cpp
/* GEmitterEdit : GPosRot
 *   0x000FC550  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000FC5D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FC600  ~GEmitterEdit()  [in: ecx; pops 4]
 *   0x000FC620  Process()  [in: ecx; pops 0]
 *   0x000FC6E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00211514 (36 slots); code in EmitterField.cpp
/* GEmitterField : GDebrisField
 *   0x000F1B40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1BA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x001099A0  ~GEmitterField()  [in: ecx; pops 4]
 *   0x00109A40  Process()  [in: ecx; pops 0]
 *   0x00109BC0  EmitBatch(int)  [in: eax,esi; pops 0]
 *   0x00109F00  Populate()  [in: ecx; pops 0]
 *   0x0010A120  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00227FA4 (47 slots); code in EnableControlAction.cpp
/* GEnableControlAction : GAction
 *   0x000AAEA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AAEF0  ~GEnableControlAction()  [in: ecx; pops 4]
 *   0x000AAF20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AAF60  Init()  [in: ecx; pops 0]
 *   0x000AAFA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AB250  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023D87C (62 slots); code in Profile.cpp
/* GEndGameSaveProfileMenu : GBaseMenu
 *   0x0006DBF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006DC50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006DCA0  Display(bool)  [in: eax,ecx; pops 4]
 *   0x0006DCD0  Process()  [in: ecx,edi; pops 0]
 */

// RTTI vtable 0x0022907C (47 slots); code in EnemyRushAction.cpp
/* GEnemyRushAction : GAction
 *   0x000AAD70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AADC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AAE70  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023CCEC (159 slots); code in Marine.cpp
/* GMarine : GSpecies
 *   0x0006F2F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006F350  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006F370  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x0022AE74 (159 slots); code in Synthetic.cpp
/* GSynthetic : GMarine
 *   0x00099270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000992C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00099370  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00099460  Upgrade()  [in: ecx; pops 0]
 *   0x000994F0  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 *   0x00099820  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00099890  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00099C10  CanAttack()  [in: ecx; pops 0]
 *   0x00099C60  CanBeAttacked(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x00099C90  CanBeKnockedDown(int)  [in: ecx; pops 4]
 *   0x00099CF0  HasFullHealthEx()  [in: ecx; pops 0]
 *   0x00099D10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0009A200  Process()  [in: ecx,edi; pops 0]
 *   0x0009A4F0  CanBeDamaged(CHarmMessage *)  [in: ecx; pops 4]
 *   0x0009A510  OnPostDamage(GUnit *, CHarmMessage *, float, float)  [in: ecx; pops 16]
 *   0x0009A5E0  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x0009A5F0  CanBeKnockedBack(int, EKnockbackMobility)  [in: ecx; pops 8]
 *   0x0009A620  OnPreRemoveHead()  [in: ecx; pops 0]
 *   0x0009A650  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x0009A6B0  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x0009A8F0  UpdateVision()  [in: edi; pops 0]
 *   0x0009AA50  CreateSpark()  [in: eax; pops 0]
 *   0x0009AB10  Collapse()  [in: eax; pops 0]
 *   0x0009ACD0  Disable()  [in: edi; pops 0]
 *   0x0009AD70  Revive()  [in: eax; pops 0]
 *   0x0009ADF0  Overload()  [in: esi; pops 0]
 *   0x0009AF20  StoreAttachedItem()  [in: eax; pops 0]
 *   0x0009AF80  DropItem()  [pops 4]
 *   0x0009B1D0  StoreItem()  [in: edi; pops 0]
 *   0x0009B4F0  MoveToPickUp(CMoveMessage *, HGOBJECT)  [in: ecx; pops 8]
 *   0x0009C5A0  CanAim()  [in: ecx; pops 0]
 *   0x0009C5B0  IsDisabled()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022AB1C (159 slots); code in Synthetic.cpp
/* GEnhancedSynthetic : GSynthetic
 *   0x0009B620  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009B670  GetParentClassId()  [pops 0]
 *   0x0009B680  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009B6B0  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 */

// RTTI vtable 0x00211F8C (33 slots); code in EnviroSwarm.cpp
/* GEnviroSwarm : GEffect
 *   0x000FFE20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000FFE70  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00100540  ~GEnviroSwarm()  [in: ecx; pops 4]
 *   0x00100550  RandomInEllipse(CVector &)  [in: ecx,edx; pops 0]
 *   0x001007C0  Process()  [in: ecx; pops 0]
 *   0x00100FC0  Render()  [in: ecx; pops 0]
 *   0x001014D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00215424 (18 slots); code in sound.cpp
/* GEnvironmentalSoundVolume : GObject
 *   0x000E1AC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x000E1B10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E1C70  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021554C (18 slots); code in sound.cpp
/* GEnvironmentalIndoorVolume : GEnvironmentalSoundVolume
 *   0x000E2480  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x000E2520  GetParentClassId()  [pops 0]
 *   0x000E2530  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021559C (19 slots); code in sound.cpp
/* GEnvironmentalSystem : GObject
 *   0x000E20A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E20F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E2180  ~GEnvironmentalSystem()  [in: ecx; pops 4]
 *   0x000E21D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000E2240  Process()  [in: ecx; pops 0]
 *   0x000E23C0  IsIndoors(CVector)  [in: eax,ecx; pops 12]
 */

// RTTI vtable 0x0023DB7C (62 slots); code in Profile.cpp
/* GErrorDeletingProfileMenu : GBaseMenu
 *   0x0006E770  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 *   0x0006E7B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006E800  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00240AC4 (60 slots); code in Menu.cpp
/* GEventActivate : GMenuItem
 *   0x00065640  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000656B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00065700  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00065740  Activate(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023F194 (60 slots); code in Menu.cpp
/* GExitMissionGoalsButton : GMenuButton
 *   0x00069EC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00069F10  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00240FAC (18 slots); code in ExitNoMemLogoObject.cpp
/* GExitNoMemLogoObject : GObject
 *   0x000684D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00068520  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023CA6C (159 slots); code in Marine.cpp
/* GExoSuit : GMarine
 *   0x00070FE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00071050  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00071080  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000710A0  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 */

// RTTI vtable 0x0022A0E4 (27 slots); code in Targeter.cpp
/* GExoSuitTargeter : GClearShotTargeter
 *   0x0009DFF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009E040  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009E070  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009E080  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0023666C (163 slots); code in Synthetic.cpp
/* GExplorer : GCivilian
 *   0x0007DE80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DED0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00242E94 (46 slots); code in Explosion.cpp
/* GExplosion : GAttachable
 *   0x00059A90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00059AE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00059C20  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00059F90  Process()  [in: ecx; pops 0]
 *   0x0005A160  SetPos(const CVector &)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00213E3C (18 slots); code in FOWManager.cpp
/* GFOWManager : GObject
 *   0x000EB2D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000EB320  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000EBEB0  ~GFOWManager()  [in: ecx; pops 4]
 *   0x000EBF30  ReadFOW(CVector &)  [in: eax,edx; pops 0]
 *   0x000EBFA0  PlotFOW(float, CVector &)  [in: esi; pops 8]
 *   0x000EC310  PlotFOWEx(float, CVector &, float, int)  [in: eax,ebx; pops 12]
 *   0x000EC5B0  TintFOW(float, CVector4 &, CVector *, CRender *, float *)  [in: eax,ecx,edx; pops 12; returns eax]
 *   0x000ECA10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00213E8C (18 slots); code in FOWSaver.cpp
/* GFOWSaver : GObject
 *   0x000EB340  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000EB390  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000EDF40  ~GFOWSaver()  [in: ecx; pops 4]
 *   0x000EDF70  SaveEx(CLoadSaveBuffer &)  [pops 4]
 *   0x000EE030  LoadEx(CLoadSaveBuffer &)  [pops 4]
 */

// RTTI vtable 0x00219A8C (74 slots); code in FaceHugger.cpp
/* GFacehuggerLaunch : GWeapon
 *   0x000D3310  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3360  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00218FDC (18 slots); code in FaceHugger.cpp
/* GFacehuggerLaunchStats : GWeaponStats
 *   0x000D3270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D32E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021BCFC (74 slots); code in FaceHugger.cpp
/* GFacehuggerLeap : GWeapon
 *   0x000D3200  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3250  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E4BC (18 slots); code in FaceHugger.cpp
/* GFacehuggerLeapStats : GWeaponStats
 *   0x000D3160  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D31D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A76C (25 slots); code in Targeter.cpp
/* GFacingTargeter : GTargeter
 *   0x0009DB50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009DBA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009DBD0  AcquireTarget(ETargetingArc, bool)  [in: ecx; pops 12]
 */

// RTTI vtable 0x002103DC (47 slots); code in light.cpp
/* GPointLight : GLight
 *   0x0011C900  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011C970  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011C9B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021020C (47 slots); code in light.cpp
/* GFadeLight : GPointLight
 *   0x0011D4B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011D530  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011D570  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002470CC (159 slots); code in ChestBurster.cpp
/* GFakeBurster : GAlien
 *   0x0004DD50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004DDA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00213DB4 (33 slots); code in FenceNode.cpp
/* GFenceNode : GEffect
 *   0x000EE0E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000EE140  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000EE290  ~GFenceNode()  [in: ecx; pops 4]
 *   0x000EE310  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000EE3E0  Register()  [in: ecx; pops 0]
 *   0x000EE470  Unregister()  [in: eax; pops 0; returns eax]
 *   0x000EE4D0  Render()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002405D4 (60 slots); code in Menu.cpp
/* GFileNameButton : GMenuButton
 *   0x00065990  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00065A60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00065B00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00065B40  SetText(const char *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00226DAC (45 slots); code in Queen.cpp
/* GFirstQueenAliveTrigger : GTrigger
 *   0x000A49B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A4A00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A4A40  Init()  [in: eax,ecx; pops 0]
 *   0x000A4AC0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021676C (74 slots); code in FlameThrower.cpp
/* GFlameThrower : GWeapon
 *   0x000CF380  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF3D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B0DC (18 slots); code in FlameThrowerStats.cpp
/* GFlameThrowerStats : GWeaponStats
 *   0x000CF2E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF350  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00249B2C (159 slots); code in Observer.cpp
/* GObserver : GUnit
 *   0x00048CE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00048D80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00048EB0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00048FE0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024939C (159 slots); code in FlukeObserver.cpp
/* GFlukeObserver : GObserver
 *   0x000490C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049110  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00207304 (18 slots); code in Fog.cpp
/* GFog : GObject
 *   0x00139010  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00139080  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x001390A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 0]
 */

// RTTI vtable 0x0021038C (18 slots); code in light.cpp
/* GFogVolume : GObject
 *   0x0011DFA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011DFF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011E130  ~GFogVolume()  [in: ecx; pops 4]
 *   0x0011E160  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021199C (33 slots); code in FootTrackDecal.cpp
/* GFootTrackDecal : GDynaDecal
 *   0x000F16C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1710  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FABA0  Render()  [in: ecx; pops 0]
 *   0x000FB3A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023D82C (18 slots); code in ForceDelay.cpp
/* GForceDelay : GObject
 *   0x0006B8F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006B940  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023F7AC (62 slots); code in Menu.cpp
/* GFormatPacifyMenu : GBaseMenu
 *   0x00067250  Process()  [in: ecx; pops 0]
 *   0x00067340  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00067410  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00067460  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024008C (60 slots); code in Menu.cpp
/* GFormatYesMenuButton : GMenuButton
 *   0x00068B20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00068BC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00068C00  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00068CD0  Activate(bool)  [in: ecx; pops 0]
 */

// RTTI vtable 0x002289E4 (47 slots); code in FoundHidingSpotAction.cpp
/* GFoundHidingSpotAction : GAction
 *   0x000A6510  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A6570  ~GFoundHidingSpotAction()  [in: ecx; pops 4]
 *   0x000A6590  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A65D0  Init()  [in: ecx; pops 0]
 *   0x000A6650  DoAction()  [in: ecx; pops 0]
 *   0x000A66A0  DoInAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00217B2C (35 slots); code in Beam.cpp
/* GFrameAlignedBeam : GBeam
 *   0x000C7F90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C8030  GetParentClassId()  [pops 0]
 *   0x000C8040  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C80A0  GetEndPoints()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021E38C (35 slots); code in Beam.cpp
/* GFrameAlignedZapBeam : GFrameAlignedBeam
 *   0x000C80F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C8150  GetParentClassId()  [pops 0]
 *   0x000C8160  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C81A0  GetEndPoints()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023FF94 (60 slots); code in FrameHistory.cpp
/* GFrameHistory : GMenuItem
 *   0x000633E0  ~GFrameHistory()  [in: ecx; pops 4]
 *   0x00063400  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00063460  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023F50C (18 slots); code in GamepadDisconnectHandler.cpp
/* GGamepadDisconnectHandler : GObject
 *   0x00067D90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00067DE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00068030  Process()  [in: ecx; pops 0]
 *   0x00069100  ~GGamepadDisconnectHandler()  [in: ecx; pops 4]
 */

// RTTI vtable 0x00222B74 (60 slots); code in GatherButton.cpp
/* GGatherButton : GMenuButton
 *   0x000BED60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BEE00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BEE40  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023AA5C (34 slots); code in GatherParticleDecal.cpp
/* GGatherParticleDecal : GMarkerParticleDecal
 *   0x00072400  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072450  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023AC9C (34 slots); code in GatherToParticleDecal.cpp
/* GGatherToParticleDecal : GMarkerParticleDecal
 *   0x000724A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000724F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002249F4 (45 slots); code in GatheringTrigger.cpp
/* GGatheringTrigger : GTrigger
 *   0x000B0590  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B05E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B0620  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B07B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022B814 (161 slots); code in Generator.cpp
/* GGenerator : GExplosiveStructure
 *   0x00099020  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000990B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000990E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00099150  Explode(bool)  [in: ecx; pops 4]
 *   0x000991C0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022D644 (43 slots); code in GlobeEffect.cpp
/* GGlobeEffect : GPhysical
 *   0x00094730  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00094780  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00094840  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000949D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021A72C (74 slots); code in GloryBlade.cpp
/* GGloryBlade : GMeleeAttack
 *   0x000D0560  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D05B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021CFCC (18 slots); code in GloryBladeStats.cpp
/* GGloryBladeStats : GMeleeAttackStats
 *   0x000D04C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0530  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023E464 (62 slots); code in Menu.cpp
/* GGoToDashboardConfirmMenu : GBaseMenu
 *   0x0006CA80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006CAD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006CB20  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0022CC9C (159 slots); code in GoalCocoon.cpp
/* GGoalCocoon : GStructure
 *   0x00097D90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097DE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00214A74 (60 slots); code in Menu.cpp
/* GMenuTextPage : GMenuItem
 *   0x000E6770  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E67C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023FAA4 (60 slots); code in Menu.cpp
/* GGoalTextButton : GMenuTextPage
 *   0x00064CD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00064D20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021DC6C (74 slots); code in GrenadeLauncher.cpp
/* GGrenadeLauncher : GWeapon
 *   0x000CF230  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF2C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B12C (18 slots); code in GrenadeLauncherStats.cpp
/* GGrenadeLauncherStats : GWeaponStats
 *   0x000CF190  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF200  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023733C (163 slots); code in GroTye.cpp
/* GGroTye : GNPC
 *   0x0007D4E0  GetJITWeapon()  [in: ecx; pops 0]
 *   0x0007D4F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007D540  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007D570  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0007D640  AcquireJITWeaponSwap()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00216E5C (74 slots); code in Queen.cpp
/* GGrotyeAttack : GMeleeAttack
 *   0x000D5360  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D53B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021956C (18 slots); code in Queen.cpp
/* GGrotyeAttackStats : GMeleeAttackStats
 *   0x000D52C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D5330  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C33C (74 slots); code in Queen.cpp
/* GGrotyeSwipe : GMeleeAttack
 *   0x000D5240  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D5290  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E98C (18 slots); code in Queen.cpp
/* GGrotyeSwipeStats : GMeleeAttackStats
 *   0x000D51A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D5210  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00224594 (45 slots); code in GroupSelectedTrigger.cpp
/* GGroupSelectedTrigger : GTrigger
 *   0x000B1C90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1CE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1D20  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00220CE4 (60 slots); code in GroupingButton.cpp
/* GGroupingButton : GNonCursorableButton
 *   0x000BD460  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BD4B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C2C60  HotKeyActivate(CInputData *)  [pops 4]
 *   0x000C2C80  FocusKeyActivate(CInputData *)  [pops 4]
 */

// RTTI vtable 0x0022501C (45 slots); code in GroupingTrigger.cpp
/* GGroupingTrigger : GTrigger
 *   0x000B1B70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1BC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1C00  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022245C (60 slots); code in GuardButton.cpp
/* GGuardButton : GMenuButton
 *   0x000BEB10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BEBB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BEBF0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024981C (34 slots); code in GuardMarker.cpp
/* GGuardMarker : GMarkSelect
 *   0x000491B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049200  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023AD2C (34 slots); code in GuardParticleDecal.cpp
/* GGuardParticleDecal : GMarkerParticleDecal
 *   0x00072360  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000723B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00218E5C (74 slots); code in HarmWeapon.cpp
/* GHarmWeapon : GWeapon
 *   0x000C84B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C8510  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00241FEC (18 slots); code in haus.cpp
/* GHausSnooper : GObject
 *   0x00060E50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00060EC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002256A4 (45 slots); code in HealthTrigger.cpp
/* GHealthTrigger : GTrigger
 *   0x000B02B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B0300  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B0340  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B04D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021DD9C (74 slots); code in HeavyPulseRifle.cpp
/* GHeavyPulseRifle : GWeapon
 *   0x000CF120  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF170  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00241E44 (18 slots); code in Hive.cpp
/* GHive : GObject
 *   0x00061980  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000619D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00061C90  ~GHive()  [in: ecx; pops 4]
 *   0x00061E60  HasPlotted(int, int)  [in: ecx; pops 8; returns eax]
 *   0x00061F10  Process()  [in: ecx; pops 0]
 *   0x00061F90  PlotNext()  [pops 4; returns eax]
 *   0x00062290  ClearTile(LocationEntry *, int, int)  [in: eax; pops 16]
 *   0x00062560  Clear2x2(int, int, int, LocationEntry *)  [in: eax,edi,esi; pops 8]
 *   0x000625B0  HiveTile(LocationEntry *, int, int)  [in: eax,ebx,edi,esi; pops 4]
 *   0x00062620  FixUpTiles(int, int, LocationEntry *)  [in: eax; pops 16; returns eax]
 *   0x00062870  Find2x2(int, int, LocationEntry *)  [pops 16]
 *   0x00062DA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0024E5A4 (159 slots); code in Hive.cpp
/* GHiveNode : GStructure
 *   0x0001E4C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001E510  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001E630  ~GHiveNode()  [in: ecx; pops 4]
 *   0x0001E660  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0001E6D0  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0001E720  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0001E8B0  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x0001E8E0  Register(bool)  [in: eax; pops 4]
 *   0x0001E990  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024E194 (28 slots); code in Hive.cpp
/* GHiveNodeAI : GObjectAI
 *   0x0001EB00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001EB50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00241DF4 (18 slots); code in Hive.cpp
/* GHiveShaper : GObject
 *   0x00060EE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00060F30  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00060FC0  ~GHiveShaper()  [in: ecx; pops 4]
 *   0x00060FF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002426CC (160 slots); code in Hugger.cpp
/* GHugger : GAlien
 *   0x0005A280  IsLifeSustained()  [in: ecx; pops 0]
 *   0x0005A290  CanBeDamaged(CHarmMessage *)  [in: ecx; pops 4]
 *   0x0005A2A0  GetHostAlien(GUnit *)  [pops 4]
 *   0x0005A2B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0005A310  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0005A480  ProcessMaterials()  [in: ecx; pops 0]
 *   0x0005A6F0  StartBurstAttacks(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0005A710  Launch(HGOBJECT)  [in: edi; pops 4]
 *   0x0005AA70  StartHurl(float, float, float)  [in: eax; pops 12]
 *   0x0005ABF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0005ADE0  InitWeapons()  [in: ecx; pops 0]
 *   0x0005AE10  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x0005AE40  ResumeWeapons()  [in: ecx; pops 0]
 *   0x0005AE60  OnCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0005AEE0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0005AFA0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0005B270  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 *   0x0005B370  Process()  [in: ecx,edi; pops 0]
 *   0x0005B5A0  GetFlukeCount(GUnit *)  [in: eax; pops 4; returns eax]
 *   0x0005B640  FaceHug(GUnit *, CFaceHuggedMessage *, bool)  [in: ebx,edi; pops 8]
 *   0x0005B830  DetachAndDie(bool)  [in: eax; pops 4; returns eax]
 *   0x0005B9B0  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0005BA40  SaveEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00242BDC (67 slots); code in HuggerAI.cpp
/* GHuggerAI : GUnitAI
 *   0x0005BAC0  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x0005BB30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0005BB80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0005C600  FaceHuggedCondition(bool)  [in: ecx; pops 4]
 *   0x0005C740  AttackContinue()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022581C (45 slots); code in HuggerDiedFruitlesslyTrigger.cpp
/* GHuggerDiedFruitlesslyTrigger : GTrigger
 *   0x000B3070  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B30C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B3100  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B3170  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022A68C (28 slots); code in Targeter.cpp
/* GHuggerTargeter : GBasicTargeter
 *   0x0009ED10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009ED70  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009EDA0  ValidTargetUnit(GUnit *)  [in: ecx; pops 4]
 *   0x0009EDF0  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009EE10  CompareTarget(GUnit *)  [in: ecx; pops 4]
 *   0x0009EEB0  IsBetterCysticState(bool, bool)  [pops 8]
 */

// RTTI vtable 0x002498AC (159 slots); code in HuntBusterObserver.cpp
/* GHuntBusterObserver : GObserver
 *   0x00049130  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049190  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021663C (75 slots); code in HuntBusterSniper.cpp
/* GHuntBusterSniper : GTurret
 *   0x000CFFA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0000  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021AD1C (18 slots); code in HuntBusterSniperStats.cpp
/* GHuntBusterSniperStats : GTurretStats
 *   0x000CFF00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFF70  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00239A1C (46 slots); code in Mover.cpp
/* GHurlMover : GBallisticMover
 *   0x000773E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00077480  GetParentClassId()  [pops 0]
 *   0x00077490  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000774D0  Attach(CMoverCustomData *)  [in: ecx; pops 4]
 *   0x00077520  MoveTo(const CVector &)  [in: ecx; pops 0]
 *   0x00077530  ProcessTimeslice()  [in: ecx; pops 0]
 *   0x000776C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00077790  Rotate()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021774C (74 slots); code in HydraStrike.cpp
/* GHydraStrike : GWeapon
 *   0x000D20C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2110  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D2130  OnStartBurstAttacks()  [in: ecx; pops 0]
 *   0x000D2150  Attack(CWeaponAttackData *)  [in: ecx; pops 4]
 *   0x000D2190  AttackCore(CWeaponAttackData *)  [in: edi; pops 4]
 */

// RTTI vtable 0x0021D58C (75 slots); code in HydraBarrage.cpp
/* GHydraBarrage : GHydraStrike
 *   0x000D2550  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D25A0  GetParentClassId()  [pops 0]
 *   0x000D25B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D25E0  BarrageIteration(HGOBJECT, int)  [in: ecx; pops 8]
 */

// RTTI vtable 0x00217F1C (18 slots); code in HydraStrikeStats.cpp
/* GHydraStrikeStats : GWeaponStats
 *   0x000D2020  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2090  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B9FC (18 slots); code in HydraBarrageStats.cpp
/* GHydraBarrageStats : GHydraStrikeStats
 *   0x000D24A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2510  GetParentClassId()  [pops 0]
 *   0x000D2520  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021AE9C (74 slots); code in HydraMIRV.cpp
/* GHydraMIRV : GWeapon
 *   0x000D1FB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2000  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00230B94 (54 slots); code in TrailBullet.cpp
/* GTrailBullet : GBullet
 *   0x0008AA20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008AAA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008AAF0  HasExpired()  [in: ecx; pops 0]
 *   0x0008AB20  Expire()  [in: ecx; pops 0]
 *   0x0008AB50  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00230F64 (55 slots); code in MIRVBullet.cpp
/* GMIRVBullet : GTrailBullet
 *   0x0008BD70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008BE10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008BE60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x0008C110  Process()  [in: ecx; pops 0]
 *   0x0008C270  Detonate()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00230AB4 (55 slots); code in HydraMIRVBullet.cpp
/* GHydraMIRVBullet : GMIRVBullet
 *   0x0008C280  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008C2D0  GetParentClassId()  [pops 0]
 *   0x0008C2E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008C300  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008C430  Detonate()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021851C (18 slots); code in HydraMIRVStats.cpp
/* GHydraMIRVStats : GWeaponStats
 *   0x000D1F10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1F80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00230D54 (54 slots); code in HydraMIRVlet.cpp
/* GHydraMIRVlet : GTrailBullet
 *   0x0008BBD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008BC20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008BC70  Configure(const CProjectileInit &)  [in: ecx; pops 4]
 *   0x0008BCC0  OnConfigured()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022A8B4 (27 slots); code in Targeter.cpp
/* GHydraSingleFireTargeter : GClearShotTargeter
 *   0x0009E720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009E770  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009E7A0  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009E7C0  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0021CC7C (74 slots); code in Impale.cpp
/* GImpale : GMeleeAttack
 *   0x000D14B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1500  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216A6C (18 slots); code in ImpaleStats.cpp
/* GImpaleStats : GMeleeAttackStats
 *   0x000D1410  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1480  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00226CF4 (45 slots); code in ImpregnateMostTrigger.cpp
/* GImpregnateMostTrigger : GTrigger
 *   0x000A3330  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A3390  ~GImpregnateMostTrigger()  [in: ecx; pops 4]
 *   0x000A33B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A33F0  Init()  [in: ecx; pops 0]
 *   0x000A3470  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A3540  Process()  [in: ecx; pops 0]
 *   0x000A3620  MostImpregnatedPlayer()  [pops 4; returns eax]
 */

// RTTI vtable 0x0022314C (63 slots); code in Menu.cpp
/* GInGameMenu : GMenu
 *   0x000B9A40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B9A90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B9C30  ~GInGameMenu()  [in: ecx; pops 4]
 *   0x000B9CD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B9DA0  Refresh()  [in: ecx; pops 0]
 *   0x000B9EC0  ClearSavedMenus()  [in: esi; pops 0]
 *   0x000BA1A0  Shift(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00220EF4 (62 slots); code in Menu.cpp
/* GInGameStatMenu : GMenu
 *   0x000C1450  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C14A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C1540  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C1610  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023B6EC (67 slots); code in Synthetic.cpp
/* GInfantryAI : GUnitAI
 *   0x000712A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000712F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000713D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002142CC (18 slots); code in InputDevice.cpp
/* GInputDevice : GObject
 *   0x000E8550  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E85A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E8680  ~GInputDevice()  [in: ecx; pops 4]
 *   0x000E8730  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000E87A0  SetCurrentConfig(int)  [in: edx,esi; pops 0]
 *   0x000E8A40  Mode(unsigned int)  [in: eax,ecx; pops 0]
 *   0x000E8A90  Process()  [in: ecx; pops 0]
 *   0x000E8EB0  IsRegistered(HGOBJECT)  [in: esi; pops 4; returns eax]
 */

// RTTI vtable 0x0022264C (60 slots); code in InterfaceButton.cpp
/* GInterfaceButton : GMenuItem
 *   0x000C0BD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C0C20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C0C60  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00222B24 (18 slots); code in sound.cpp
/* GInterfaceSounds : GObject
 *   0x000C0CA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C0CF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C0D60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C0E90  Play(int)  [in: ebx,ecx,edi; pops 0]
 */

// RTTI vtable 0x00228924 (47 slots); code in Markers.cpp
/* GInvulnerableAction : GAction
 *   0x000ADFC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AE010  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AE050  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AE120  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022493C (45 slots); code in JumpedToBaseTrigger.cpp
/* GJumpedToBaseTrigger : GTrigger
 *   0x000B1720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1770  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B17B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002253C4 (45 slots); code in JumpedToBattleEventTrigger.cpp
/* GJumpedToBattleEventTrigger : GTrigger
 *   0x000B15F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1640  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1680  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022A3F4 (27 slots); code in Targeter.cpp
/* GKDProximityTargeter : GClearShotTargeter
 *   0x0009D0A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009D100  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009D130  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009D150  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x00210EA4 (18 slots); code in KeyedFader.cpp
/* GKeyedFader : GObject
 *   0x000FF710  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000FF760  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FF810  ~GKeyedFader()  [in: ecx; pops 4]
 *   0x000FF870  Process()  [in: ecx; pops 0]
 *   0x000FFAB0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00212364 (33 slots); code in KeyedFlare.cpp
/* GKeyedFlare : GEffect
 *   0x0010ACB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0010AD30  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0010AD60  Process()  [in: ecx; pops 0]
 *   0x0010ADA0  Render()  [in: ecx; pops 0]
 *   0x0010BCC0  Eject(CRender *)  [in: ecx; pops 4]
 *   0x0010BCD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00211E74 (34 slots); code in KeyedMaterial.cpp
/* GKeyedMaterial : GEffect
 *   0x000F1980  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F19D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00105030  Process()  [in: ecx; pops 0]
 *   0x001055E0  PrepareParticle(int)  [in: ecx; pops 4]
 *   0x001057A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021B51C (18 slots); code in KillScreenKiller.cpp
/* GKillScreenKiller : GObject
 *   0x000C40F0  ~GKillScreenKiller()  [in: ecx; pops 4]
 *   0x000C4100  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C4150  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B60C (18 slots); code in Queen.cpp
/* GKillscreenGenerator : GObject
 *   0x000D5500  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D5550  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D55D0  DoDirectFireKillscreen(GWeapon *, const CVector &, const CVector &, CKillscreenData *)  [in: eax; pops 12; returns eax]
 *   0x000D5A60  DoUnitKillscreen(GUnit *, CKillscreenData *)  [pops 8; returns eax]
 *   0x000D5DB0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000D61E0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002287AC (45 slots); code in KingOfTheHillTrigger.cpp
/* GKingOfTheHillTrigger : GTrigger
 *   0x000A2C40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A2CA0  ~GKingOfTheHillTrigger()  [in: ecx; pops 4]
 *   0x000A2CC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A2D00  Init()  [in: ecx; pops 0]
 *   0x000A2EA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A30F0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002363DC (163 slots); code in Kriltic.cpp
/* GKriltic : GNPC
 *   0x0007D7B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007D800  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C4BC (74 slots); code in Queen.cpp
/* GKrilticAttack : GMeleeAttack
 *   0x000D5000  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D5050  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002165EC (18 slots); code in Queen.cpp
/* GKrilticAttackStats : GMeleeAttackStats
 *   0x000D4F60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4FD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00237E7C (163 slots); code in Kurn.cpp
/* GKurn : GNPC
 *   0x0007D730  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007D780  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021915C (74 slots); code in Queen.cpp
/* GKurnAttack : GMeleeAttack
 *   0x000D4EE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4F30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B5BC (18 slots); code in Queen.cpp
/* GKurnAttackStats : GMeleeAttackStats
 *   0x000D4E40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4EB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A1BC (27 slots); code in Targeter.cpp
/* GLRDTargeter : GClearShotTargeter
 *   0x0009D1D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009D220  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009D250  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009D260  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x002412FC (62 slots); code in Menu.cpp
/* GPacifierMenu : GBaseMenu
 *   0x00066A40  Display(bool)  [in: eax,ecx; pops 4]
 *   0x00066A90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00066AE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002408CC (62 slots); code in Menu.cpp
/* GLSDeleteMenu : GPacifierMenu
 *   0x00066B30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00066BA0  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 *   0x00066CF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00066D40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002394D4 (44 slots); code in Mover.cpp
/* GStraightMover : GProjectileMover
 *   0x000765F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00076690  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000766C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000767F0  MoveTo(HGOBJECT)  [in: ecx; pops 4]
 *   0x00076870  MoveTo(const CVector &)  [in: ecx; pops 4]
 *   0x000769C0  ProcessTimeslice()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023958C (44 slots); code in Mover.cpp
/* GLandingMover : GStraightMover
 *   0x00078CE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00078D80  GetParentClassId()  [pops 0]
 *   0x00078D90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00078DD0  MoveTo(const CVector &)  [in: ecx; pops 4]
 *   0x00078F60  ProcessTimeslice()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00235F4C (18 slots); code in LevelIntroPlayback.cpp
/* GLevelIntroPlayback : GObject
 *   0x0007EC80  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0007ECF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007ED60  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007ED80  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023D5DC (62 slots); code in Menu.cpp
/* GLevelLoadErrorMenu : GMenu
 *   0x0006E850  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x0006E8B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00211684 (33 slots); code in light.cpp
/* GLightningBolt : GEffect
 *   0x0010BF80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0010BFF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0010C020  ~GLightningBolt()  [in: ecx; pops 4]
 *   0x0010C090  Process()  [in: ecx; pops 0]
 *   0x0010C180  Render()  [in: ecx; pops 0]
 *   0x0010CD70  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002406CC (62 slots); code in Menu.cpp
/* GLoadConfirmationMenu : GBaseMenu
 *   0x00068660  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000686B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00068700  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0023F55C (62 slots); code in Menu.cpp
/* GLoadGameMenu : GBaseMenu
 *   0x00065BC0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00065DB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00065E20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00065E70  Process()  [in: ecx; pops 0]
 *   0x00065ED0  Display(bool)  [in: ecx; pops 4]
 *   0x000660B0  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002403D4 (62 slots); code in Menu.cpp
/* GLoadPacifyMenu : GPacifierMenu
 *   0x00067140  Process()  [in: ecx; pops 0]
 *   0x000671A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00067200  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023DD64 (62 slots); code in Profile.cpp
/* GLoadProfileMenu : GBaseMenu
 *   0x0006CBC0  Display(bool)  [in: eax,ecx; pops 4]
 *   0x0006CBE0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006CD10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006CD80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006CDD0  RefreshList()  [in: eax; pops 4]
 *   0x0006D030  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0023E364 (62 slots); code in Profile.cpp
/* GLoadProfilePacifyMenu : GBaseMenu
 *   0x0006D340  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006D3B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006D400  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006D450  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00240EB4 (60 slots); code in loadsave.cpp
/* GLoadSaveGameButton : GMenuButton
 *   0x00067AD0  Display(bool)  [in: ecx; pops 4]
 *   0x00067B30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00067BD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00067C10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00067D40  Activate(bool)  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023F28C (18 slots); code in loading.cpp
/* GLoadingScreen : GObject
 *   0x000691B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00069200  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000692E0  ~GLoadingScreen()  [in: ecx; pops 4]
 *   0x00069310  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023EEE4 (31 slots); code in Location.cpp
/* GLocation : GPosRot
 *   0x0006A100  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006A160  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006A230  ~GLocation()  [in: ecx; pops 4]
 *   0x0006A270  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00227CC4 (45 slots); code in Location.cpp
/* GLocationTrigger : GTrigger
 *   0x000A0710  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A0770  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A07B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A0BE0  Process()  [in: ecx; pops 0]
 *   0x000A0CB0  Init()  [in: ecx; pops 0]
 *   0x000A0CF0  FindTargetWithinRange()  [in: edi; pops 0; returns eax]
 *   0x000A0DD0  FindClassWithinRange()  [pops 4; returns eax]
 *   0x000A0F30  FindPlayerWithinRange()  [pops 4; returns eax]
 */

// RTTI vtable 0x00226C34 (47 slots); code in Markers.cpp
/* GLockDoorAction : GAction
 *   0x000ABB70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000ABBC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000ABC00  Init()  [in: ecx; pops 0]
 *   0x000ABCA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000ABE30  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00226644 (48 slots); code in LoseAction.cpp
/* GLoseAction : GGoalAction
 *   0x000A7CA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A7CF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A7D40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A7E20  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00227BFC (48 slots); code in LoseSuperAction.cpp
/* GLoseSuperAction : GGoalAction
 *   0x000A9DF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A9E40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A9E90  Process()  [in: ecx,edi; pops 0]
 */

// RTTI vtable 0x0021C1BC (74 slots); code in MP9.cpp
/* GMP9 : GWeapon
 *   0x000CEC70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CECC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00218F8C (18 slots); code in MP9Stats.cpp
/* GMP9Stats : GWeaponStats
 *   0x000CEBD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEC40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023D294 (62 slots); code in mainmenu.cpp
/* GMainMenu : GBaseMenu
 *   0x0006EE70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006EED0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006EF20  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00215C6C (18 slots); code in fsworld.cpp
/* GMapUnlinkRender : GObject
 *   0x000DC2F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DC340  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023C2EC (159 slots); code in Marine.cpp
/* GMarineCommTech : GMarine
 *   0x0006F3E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006F430  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006F4F0  ~GMarineCommTech()  [in: ecx; pops 4]
 *   0x0006F5B0  FindClosestLandingZone()  [in: ebx; pops 4; returns eax]
 *   0x0006F700  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006FBF0  Process()  [in: ecx; pops 0]
 *   0x0006FF20  GetAttackPos(CVector &, GWeapon *)  [in: ecx; pops 8]
 *   0x0006FF70  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x0006FFE0  DoKnockout(const CVector &)  [in: ecx; pops 4]
 *   0x00070010  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 *   0x00070180  StartTerminated()  [in: ecx; pops 0]
 *   0x000701A0  ChangePlayer(unsigned short)  [in: ecx; pops 4]
 *   0x00070360  GetTargetAuroraToken(GUnit *)  [in: eax,ecx; pops 0; returns eax]
 *   0x00070690  ProcessAuroraReticle(GUnit *)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023BB1C (159 slots); code in Marine.cpp
/* GMarineInfantry : GMarine
 *   0x00070B50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00070BB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00070BE0  Upgrade()  [in: ecx; pops 0]
 *   0x00070C50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00070CC0  InitWeapons()  [in: ecx; pops 0]
 *   0x00070CE0  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x00070D00  ResumeWeapons()  [in: ecx; pops 0]
 *   0x00070D20  ProcessCombatSerialization()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023C06C (159 slots); code in Marine.cpp
/* GMarineMedic : GMarine
 *   0x000708B0  CanCure()  [in: ecx; pops 0]
 *   0x000708E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00070940  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00070990  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 */

// RTTI vtable 0x0023AAEC (34 slots); code in Marine.cpp
/* GMarineMoveMarkerParticleDecal : GMoveMarkerParticleDecal
 *   0x000728F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072940  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002420A4 (21 slots); code in Marine.cpp
/* GMarinePlayerManager : GPlayerManager
 *   0x000603A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x000603F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024BBD4 (63 slots); code in Pointer.cpp
/* GMarinePointer : GAvPPointer
 *   0x0002F160  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002F1B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023C7EC (159 slots); code in Marine.cpp
/* GMarinePyro : GMarine
 *   0x00070D80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00070DE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00070E10  Process()  [in: ecx,edi; pops 0]
 */

// RTTI vtable 0x0023BDEC (159 slots); code in Marine.cpp
/* GMarineSadarTrooper : GMarine
 *   0x00070F50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00070FB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023B89C (159 slots); code in Marine.cpp
/* GMarineSmartGunner : GMarine
 *   0x00070E30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00070E90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023C56C (159 slots); code in Marine.cpp
/* GMarineSniper : GMarine
 *   0x00070EC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00070F20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023B404 (63 slots); code in MarineUI.cpp
/* GMarineUI : GAvPMenu
 *   0x00071720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000717C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00071810  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0023AEDC (34 slots); code in Marine.cpp
/* GMarineWaypointParticleDecal : GMarkerParticleDecal
 *   0x000720E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072130  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00228294 (47 slots); code in MarkUnitAction.cpp
/* GMarkUnitAction : GAction
 *   0x000AA740  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AA790  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AA840  Init()  [in: ecx; pops 0]
 *   0x000AA880  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AAA10  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022D6F4 (18 slots); code in MatOverload.cpp
/* GMatOverload : GObject
 *   0x00093940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00093990  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00093A60  Process()  [in: ecx; pops 0]
 *   0x00093C60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023FD94 (62 slots); code in Menu.cpp
/* GMatrixModeMenu : GMenu
 *   0x00065790  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000657E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00065820  Display(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00214B6C (60 slots); code in Menu.cpp
/* GMenuBarIndicator : GMenuItem
 *   0x000E7D00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E7D50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E7E30  ~GMenuBarIndicator()  [in: ecx; pops 4]
 *   0x000E7E50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000E8160  Display(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023A6AC (45 slots); code in menucam.cpp
/* GMenuCamera : GCamera
 *   0x00072AE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072B40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00072D70  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00072FC0  Process()  [in: ecx; pops 0]
 *   0x00073270  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00214594 (60 slots); code in Menu.cpp
/* GMenuEditBox : GMenuButton
 *   0x000E5AE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E5B30  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E5C70  ~GMenuEditBox()  [in: ecx; pops 4]
 *   0x000E5CA0  Display(bool)  [in: ecx; pops 4]
 *   0x000E5D20  Active(bool)  [in: ecx; pops 4]
 *   0x000E5E20  Activate(bool)  [in: ecx; pops 4]
 *   0x000E5E50  SetText(const char *)  [in: ecx; pops 4]
 *   0x000E5FB0  PlaceCaret()  [in: esi; pops 0]
 *   0x000E6090  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021468C (61 slots); code in Menu.cpp
/* GMenuListBox : GMenuItem
 *   0x000E4BE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E4C30  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E4E80  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000E5130  Iterate(GMenuItem *, bool)  [in: eax,ebx,edi; pops 0; returns eax]
 *   0x000E51F0  GetSelectedIndex()  [in: eax; pops 0; returns eax]
 *   0x000E5250  Get(int)  [in: eax; pops 4; returns eax]
 *   0x000E5290  Display(bool)  [in: ecx; pops 4]
 *   0x000E55B0  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 *   0x000E5720  ClearExpired(bool)  [in: ecx; pops 4]
 *   0x000E5990  ItemFocusChanged(GMenuItem *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0021497C (61 slots); code in Menu.cpp
/* GMenuFileList : GMenuListBox
 *   0x000E5A20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E5A90  GetParentClassId()  [pops 0]
 *   0x000E5AA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023DC7C (56 slots); code in Pointer.cpp
/* GMenuPointer : GfsPointer
 *   0x0006ACE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006AD40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00214E5C (60 slots); code in Menu.cpp
/* GMenuRadioGroup : GMenuButton
 *   0x000E64D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E6520  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E65D0  Display(bool)  [in: ecx; pops 4]
 *   0x000E66A0  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 *   0x000E66D0  Activate(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0021449C (60 slots); code in Menu.cpp
/* GMenuThumbButton : GMenuButton
 *   0x000E4AB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E4B00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E4B40  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00236B8C (163 slots); code in Synthetic.cpp
/* GMiner : GCivilian
 *   0x0007DC80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DCD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00239E8C (60 slots); code in Minimap.cpp
/* GMiniMap : GMenuItem
 *   0x00074910  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00074970  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00074E40  ~GMiniMap()  [in: ecx; pops 4]
 *   0x00074ED0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00075240  Process()  [in: ecx; pops 0]
 *   0x000757E0  Display(bool)  [in: ecx; pops 4]
 *   0x00075C30  SetCamPointerPos(CVector)  [in: esi; pops 12]
 *   0x00075CF0  GetCamPointerPos()  [in: eax,ecx; pops 0; returns eax]
 *   0x00075D70  MoveCamPointerPos(CVector)  [in: ecx; pops 12]
 *   0x00075EA0  MiniMapMode(bool)  [in: eax,ecx; pops 0]
 *   0x00075EF0  GoToBattleEvent()  [in: edx; pops 0]
 *   0x00076010  SetBattleEvent(CVector *, bool, int)  [in: eax,edx; pops 8; returns eax]
 *   0x00076200  UpdateBattleEvents()  [in: edx; pops 0]
 *   0x00076250  ClearBattleEvents()  [in: eax; pops 0]
 *   0x00076270  RemoveFromLocArray(HGOBJECT)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002212DC (60 slots); code in Minimap.cpp
/* GMiniMapButton : GMenuButton
 *   0x000C07B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C0800  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C08A0  ~GMiniMapButton()  [in: ecx; pops 4]
 *   0x000C08C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002213D4 (60 slots); code in Minimap.cpp
/* GMiniMapTriggerButton : GMenuButton
 *   0x000BD5A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BD640  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00222A2C (60 slots); code in MiscCostDisplay.cpp
/* GMiscCostDisplay : GMenuItem
 *   0x000BF7F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BF850  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BF890  ~GMiscCostDisplay()  [in: ecx; pops 4]
 *   0x000BF8C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000BF990  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00242FB4 (62 slots); code in Menu.cpp
/* GMissionEndMenu : GBaseMenu
 *   0x000592D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00059640  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00059690  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023EF9C (62 slots); code in Menu.cpp
/* GMissionGoalsMenu : GMenu
 *   0x0001B670  GMissionGoalsMenu()  [pops 24]
 *   0x00069700  ~GMissionGoalsMenu()  [in: ecx; pops 4]
 *   0x00069720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00069770  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00069920  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x000699D0  Display(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023F09C (60 slots); code in Menu.cpp
/* GMissionGoalsScreen : GMenuTextPage
 *   0x000696B0  ~GMissionGoalsScreen()  [in: ecx; pops 4]
 *   0x00069B50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00069BB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00069CD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023F2DC (60 slots); code in loading.cpp
/* GMissionLoadingIcon : GMenuItem
 *   0x00069640  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00069690  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00224E54 (47 slots); code in ModTechTreeAction.cpp
/* GModTechTreeAction : GAction
 *   0x000B2160  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B21B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B21F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B2320  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022AD9C (33 slots); code in Synthetic.cpp
/* GMotionBlip : GEffect
 *   0x0009C070  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009C0C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009C240  ~GMotionBlip()  [in: ecx; pops 4]
 *   0x0009C2B0  Render()  [in: ecx; pops 0]
 *   0x0009C470  Process()  [in: ecx; pops 0]
 *   0x0009C4D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0022AE24 (18 slots); code in Synthetic.cpp
/* GMotionTracker : GObject
 *   0x0009B890  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009B8E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009B990  ~GMotionTracker()  [in: ecx; pops 4]
 *   0x0009B9C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0009BD90  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00228F04 (47 slots); code in Markers.cpp
/* GMoveAction : GAction
 *   0x000AC650  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AC6A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AC6E0  Init()  [in: ecx; pops 0]
 *   0x000AC720  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000ACA90  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00224704 (47 slots); code in Camera.cpp
/* GMoveCameraAction : GAction
 *   0x000B1F80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1FD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B2010  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B20E0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00221BE4 (60 slots); code in Menu.cpp
/* GMoveDwimMenuButton : GDwimMenuButton
 *   0x000BC6D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BC720  GetParentClassId()  [pops 0]
 *   0x000BC730  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BC810  ~GMoveDwimMenuButton()  [in: ecx; pops 4]
 *   0x000BC900  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000BC970  Enable(bool)  [in: eax,ecx; pops 4]
 *   0x000BCA50  Process()  [in: ecx; pops 0]
 *   0x000BCBA0  HotKeyActivate(CInputData *)  [in: ecx; pops 4]
 *   0x000BCD90  FocusKeyActivate(CInputData *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00224C24 (45 slots); code in Minimap.cpp
/* GMoveMinimapCursorTrigger : GTrigger
 *   0x000B1280  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B12D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1310  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B1380  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022530C (45 slots); code in Minimap.cpp
/* GMoveViaMiniMapTrigger : GTrigger
 *   0x000AFAA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AFAF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AFB30  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021586C (62 slots); code in multiplay.cpp
/* GMultiplayerSynchronizingMenu : GMenu
 *   0x000DE430  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DE490  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022D5C4 (31 slots); code in SpecialFX.cpp
/* GSpecialFX : GPosRot
 *   0x000932B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00093300  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000934A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000935D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022D544 (31 slots); code in MuzzleFlash.cpp
/* GMuzzleFlash : GSpecialFX
 *   0x00093600  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00093650  GetParentClassId()  [pops 0]
 *   0x00093660  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023785C (67 slots); code in NPCAI.cpp
/* GNPCAI : GUnitAI
 *   0x0007AD60  InitState()  [in: ecx; pops 0]
 *   0x0007AD70  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x0007ADE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007AE30  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007C620  Process()  [in: ecx; pops 0]
 *   0x0007C670  IdleState()  [in: ecx; pops 0]
 *   0x0007C6C0  AttackCondition(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023796C (159 slots); code in Synthetic.cpp
/* GNPCDeadKadensky : GUnit
 *   0x0007E010  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007E060  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023614C (163 slots); code in Synthetic.cpp
/* GNPCKadensky : GCivilian
 *   0x0007DF80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DFE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023E164 (62 slots); code in Profile.cpp
/* GNewProfileMenu : GBaseMenu
 *   0x0006C530  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006C5B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006C600  ~GNewProfileMenu()  [in: ecx; pops 4]
 *   0x0006C630  Display(bool)  [in: eax,ecx; pops 4]
 *   0x0006C690  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x0006EFF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00221AEC (60 slots); code in TechTreeButton.cpp
/* GTechTreeButton : GMenuButton
 *   0x000BEFB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BF000  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BF100  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000BF410  Joypad(bool)  [in: ecx; pops 4]
 *   0x000BF510  JoyableUpgrades(bool)  [in: ebx,edi; pops 0; returns eax]
 *   0x000BF590  Display(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002210EC (60 slots); code in NewUnitButton.cpp
/* GNewUnitButton : GTechTreeButton
 *   0x000BF650  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BF6A0  GetParentClassId()  [pops 0]
 *   0x000BF6B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BF700  BuyAttempt()  [in: eax; pops 0; returns eax]
 */

// RTTI vtable 0x00237BEC (163 slots); code in Niloc.cpp
/* GNiloc : GNPC
 *   0x0007D830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007D880  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023F65C (18 slots); code in NoDisconnect.cpp
/* GNoDisconnect : GObject
 *   0x00068460  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000684B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00228634 (45 slots); code in NoHostPotentialTrigger.cpp
/* GNoHostPotentialTrigger : GTrigger
 *   0x000A5530  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A5580  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A55C0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00227AF4 (45 slots); code in Marine.cpp
/* GNoMarinePotentialTrigger : GTrigger
 *   0x000A4EC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A4F10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A4F50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A4FC0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00228FC4 (45 slots); code in Predator.cpp
/* GNoMilitaryPredatorTrigger : GTrigger
 *   0x000A46A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A4700  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A4740  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00226ABC (45 slots); code in Predator.cpp
/* GNoPredatorPotentialTrigger : GTrigger
 *   0x000A5160  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A51B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A51F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A52C0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00228D8C (45 slots); code in Queen.cpp
/* GNoQueenPotentialTrigger : GTrigger
 *   0x000A4B60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A4BB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A4BF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A4CC0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023E064 (62 slots); code in Profile.cpp
/* GNoSpaceForProfileMenu : GBaseMenu
 *   0x0006C8C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006C910  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006C9E0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x00211D54 (36 slots); code in ObjectField.cpp
/* GObjectField : GDebrisField
 *   0x00107F90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00107FE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00108080  ~GObjectField()  [in: ecx; pops 4]
 *   0x00108190  SpawnDebris(DebrisUnit *)  [in: ecx; pops 4]
 *   0x00108450  Process()  [in: ecx; pops 0]
 *   0x00108D70  Populate()  [in: ecx; pops 0]
 *   0x00109260  Depopulate()  [in: ecx; pops 0]
 *   0x00109350  Render()  [in: ecx; pops 0]
 *   0x00109380  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00235E04 (18 slots); code in ObjectiveManager.cpp
/* GObjectiveManager : GObject
 *   0x0007E910  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007E960  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007E9E0  ~GObjectiveManager()  [in: ecx; pops 4]
 *   0x0007EAD0  LabelChange(GTrigger *)  [pops 8]
 *   0x0007EB70  PListChange(GTrigger *)  [pops 8]
 */

// RTTI vtable 0x002185BC (75 slots); code in OmniDarkCaster.cpp
/* GOmniDarkCaster : GTurret
 *   0x000D1100  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1150  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021A42C (18 slots); code in OmniDarkCasterStats.cpp
/* GOmniDarkCasterStats : GTurretStats
 *   0x000D1060  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D10D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D88C (75 slots); code in OmniFireCaster.cpp
/* GOmniFireCaster : GTurret
 *   0x000D0F90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0FE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217ADC (18 slots); code in OmniFireCasterStats.cpp
/* GOmniFireCasterStats : GTurretStats
 *   0x000D0EC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0F30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021CDAC (75 slots); code in OmniPlasmaCaster.cpp
/* GOmniPlasmaCaster : GTurret
 *   0x000D07A0  IsWeaponLockedOn()  [in: ecx; pops 0]
 *   0x000D07B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0800  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000D0920  OnPermanentSuspension()  [in: ecx; pops 0]
 *   0x000D09A0  GetFrameAlignedBeamEndPoints(unsigned int, CVector &, CVector &)  [in: ecx; pops 12]
 *   0x000D0BF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000D0C60  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00216B5C (18 slots); code in OmniPlasmaCasterStats.cpp
/* GOmniPlasmaCasterStats : GTurretStats
 *   0x000D0700  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0770  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022751C (47 slots); code in OnePlayerDeadAction.cpp
/* GOnePlayerDeadAction : GAction
 *   0x000A6280  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A62E0  ~GOnePlayerDeadAction()  [in: ecx; pops 4]
 *   0x000A6300  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A6340  Init()  [in: ecx,edi; pops 0]
 *   0x000A6470  DoAction()  [in: ecx; pops 0]
 *   0x000A64C0  DoInAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00227694 (45 slots); code in OrTrigger.cpp
/* GOrTrigger : GTrigger
 *   0x000A2A10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A2A60  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A2AA0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002112FC (33 slots); code in OrbitalStrike.cpp
/* GOrbitalStrike : GEffect
 *   0x000F1BE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1C50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x001140E0  ~GOrbitalStrike()  [in: ecx; pops 4]
 *   0x00114150  SetStrike(CVector &, CVector &)  [in: eax,edx,esi; pops 0]
 *   0x00114350  Render()  [in: ecx; pops 0]
 *   0x00114DE0  Process()  [in: ecx; pops 0]
 *   0x00114FD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00245C44 (60 slots); code in Ordering3dDisplay.cpp
/* GOrdering3dDisplay : GMenuItem
 *   0x00050CC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00050D10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00050F90  ~GOrdering3dDisplay()  [in: ecx; pops 4]
 *   0x00051000  Display(bool)  [in: ecx; pops 4]
 *   0x00053FA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000543D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00246374 (61 slots); code in OrderingButton.cpp
/* GOrderingButton : GMenuButton
 *   0x00052120  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00052170  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000523E0  Display(bool)  [in: ecx,esi; pops 4]
 *   0x000524A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00052930  Focus(bool)  [in: ecx; pops 4]
 *   0x00054580  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00245A7C (60 slots); code in OrderingIconDisplay.cpp
/* GOrderingIconDisplay : GMenuItem
 *   0x000505C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00050610  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000507E0  Display(bool)  [in: ecx; pops 4]
 *   0x000508D0  WithinSupplyLimit(int)  [in: ecx; pops 4; returns eax]
 *   0x00050910  Add(GOrderingButton *)  [in: eax,edi; pops 0]
 *   0x00050A00  OrderOfOrderSelected(int)  [in: eax,ecx; pops 0]
 *   0x00050AA0  TotalCost()  [in: ecx; pops 0; returns eax]
 *   0x00050B30  TotalSupply()  [in: ecx; pops 0; returns eax]
 *   0x00054620  ~GOrderingIconDisplay()  [in: ecx; pops 4]
 *   0x00054690  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00245E34 (62 slots); code in Menu.cpp
/* GOrderingMenu : GMenu
 *   0x00053450  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000534D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00053510  ~GOrderingMenu()  [in: ecx; pops 4]
 *   0x000535D0  ItemActivated(GMenuItem *)  [in: ecx,edx; pops 4]
 *   0x000537F0  CheckSelectEnable()  [in: edi; pops 0]
 *   0x000538E0  ItemFocusChanged(GMenuItem *)  [in: ecx; pops 4]
 *   0x00053910  Process()  [in: ecx; pops 0]
 *   0x00053A50  UpdateButton(GMenuItem *)  [in: edi,esi; pops 0]
 *   0x00053B00  UpdateUpgradeButton(GMenuItem *)  [in: edi,esi; pops 0]
 *   0x00053BD0  Display(bool)  [in: ecx; pops 4]
 *   0x000543F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002258D4 (45 slots); code in OrderingScreenAccessedTrigger.cpp
/* GOrderingScreenAccessedTrigger : GTrigger
 *   0x000B1DB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1E00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1E40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B1EB0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00245F34 (61 slots); code in OrderingSelectButton.cpp
/* GOrderingSelectButton : GNonCursorableButton
 *   0x00050270  Enable(bool)  [in: ecx; pops 4]
 *   0x00050280  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000502E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00050330  TryActivation()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024617C (60 slots); code in OrderingTipsPage.cpp
/* GOrderingTipsPage : GMenuTextPage
 *   0x00051C70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00051CE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00051D20  ~GOrderingTipsPage()  [in: ecx; pops 4]
 *   0x00051D50  SetHeadingSupplyCost(unsigned int)  [in: eax; pops 4]
 *   0x00051E50  SetHeadingHP(unsigned int, bool)  [in: eax,ecx; pops 4]
 *   0x00051FA0  SetHeadingEyeball(unsigned int)  [in: ebx,esi; pops 4]
 *   0x000520B0  SetHeadingAttack(char *)  [in: eax,edi; pops 0]
 */

// RTTI vtable 0x0022519C (45 slots); code in OrderingTrigger.cpp
/* GOrderingTrigger : GTrigger
 *   0x000AFFF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B0040  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B0080  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B0150  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00240DB4 (62 slots); code in Menu.cpp
/* GOverwriteMenu : GPacifierMenu
 *   0x00067040  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x000670A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000670F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00240184 (62 slots); code in Menu.cpp
/* GSaveGameMenu : GLoadGameMenu
 *   0x00066330  ItemFocusChanged(GMenuItem *)  [in: ecx; pops 4]
 *   0x000663E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00066510  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00066560  GetParentClassId()  [pops 0]
 *   0x00066570  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00066830  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x00240BBC (62 slots); code in Menu.cpp
/* GOverwritePacifyMenu : GSaveGameMenu
 *   0x000674B0  Process()  [in: ecx; pops 0]
 *   0x000676D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00067720  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00211B0C (34 slots); code in ParticleDecalNoSave.cpp
/* GParticleDecalNoSave : GParticleDecal
 *   0x000F1880  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F18D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00211CD4 (31 slots); code in ParticleEdit.cpp
/* GParticleEdit : GPosRot
 *   0x000FD170  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000FD1F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FD220  ~GParticleEdit()  [in: ecx; pops 4]
 *   0x000FD240  Process()  [in: ecx; pops 0]
 *   0x000FD340  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021170C (38 slots); code in ParticleSystem.cpp
/* GParticleSystem : GEffect
 *   0x000F0F40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F0F90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000F1F30  ~GParticleSystem()  [in: ecx; pops 0]
 *   0x000F2060  Render()  [in: ecx; pops 0]
 *   0x000F2DC0  Process()  [in: ecx; pops 0; returns eax]
 *   0x000F4B80  Eject(CRender *)  [in: ecx; pops 4]
 *   0x000F4E00  PrepareEmitter()  [in: ecx; pops 0]
 *   0x000F4F60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 */

// RTTI vtable 0x00211144 (38 slots); code in ParticleSystemEx.cpp
/* GParticleSystemEx : GParticleSystem
 *   0x000F1070  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F10C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002117AC (38 slots); code in ParticleSystemNoSave.cpp
/* GParticleSystemNoSave : GParticleSystem
 *   0x000F0FC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1030  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00235BB4 (45 slots); code in Mover.cpp
/* GPathfindingMover : CMover
 *   0x0007F390  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007F3F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007F470  Wakeup()  [in: ecx; pops 0]
 *   0x0007F490  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0007F7A0  Update()  [in: ecx; pops 0]
 *   0x0007F800  Process()  [in: ecx; pops 0]
 *   0x0007FAF0  SetOnGround(LocationEntry *)  [in: ecx; pops 4]
 *   0x0007FD10  PlayArrivalSound()  [in: eax; pops 0]
 *   0x00081720  UpdateMaxRunSpeed(float)  [in: ecx; pops 4]
 *   0x00081730  Waiting()  [in: ecx; pops 0]
 *   0x00081780  SetMaxSpeed(float)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0023B084 (34 slots); code in PatrolParticleDecal.cpp
/* GPatrolParticleDecal : GMarkerParticleDecal
 *   0x000725E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072630  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022575C (47 slots); code in PauseGameAction.cpp
/* GPauseGameAction : GAction
 *   0x000B24C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B2510  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B2550  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B25C0  Process()  [in: ecx; pops 0]
 *   0x000B2670  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00240384 (18 slots); code in PauseHandler.cpp
/* GPauseHandler : GObject
 *   0x000635C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00063610  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00063690  ~GPauseHandler()  [in: ecx; pops 4]
 *   0x000636C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023F6AC (62 slots); code in Menu.cpp
/* GPauseMenu : GBaseMenu
 *   0x00063990  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000639E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00063B40  ~GPauseMenu()  [in: ecx; pops 4]
 *   0x00063BE0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0022A844 (27 slots); code in Targeter.cpp
/* GPileOnTargeter : GClearShotTargeter
 *   0x0009D2A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009D2F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009D320  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009D340  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0021A04C (74 slots); code in Pistol.cpp
/* GPistol : GWeapon
 *   0x000CEE90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEEE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C5EC (18 slots); code in PistolStats.cpp
/* GPistolStats : GWeaponStats
 *   0x000CEDF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEE60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219D4C (75 slots); code in PlasmaCaster.cpp
/* GPlasmaCaster : GTurret
 *   0x000D0680  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D06D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021BA4C (18 slots); code in PlasmaCasterStats.cpp
/* GPlasmaCasterStats : GTurretStats
 *   0x000D05E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0650  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021A4CC (74 slots); code in PlasmaGlaive.cpp
/* GPlasmaGlaive : GMeleeAttack
 *   0x000D16F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1740  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021723C (74 slots); code in PlasmaGlaiveImpact.cpp
/* GPlasmaGlaiveImpact : GMeleeAttack
 *   0x000D15D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1620  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002199EC (18 slots); code in PlasmaGlaiveImpactStats.cpp
/* GPlasmaGlaiveImpactStats : GMeleeAttackStats
 *   0x000D1530  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D15A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021CEDC (18 slots); code in PlasmaGlaiveStats.cpp
/* GPlasmaGlaiveStats : GMeleeAttackStats
 *   0x000D1650  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D16C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D70C (74 slots); code in PlasmaScythe.cpp
/* GPlasmaScythe : GMeleeAttack
 *   0x000D1E90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1EE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021736C (18 slots); code in PlasmaScytheStats.cpp
/* GPlasmaScytheStats : GMeleeAttackStats
 *   0x000D1DF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1E60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00228064 (45 slots); code in PlayerSeesTrigger.cpp
/* GPlayerSeesTrigger : GTrigger
 *   0x000A4790  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A47E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A4820  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A48F0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022840C (45 slots); code in PopulationTrigger.cpp
/* GPopulationTrigger : GTrigger
 *   0x000A21D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A2220  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A2260  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A2630  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00218CDC (74 slots); code in PraetorianAttack.cpp
/* GPraetorianAttack : GClawAttack
 *   0x000D4300  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4350  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B21C (18 slots); code in PraetorianAttackStats.cpp
/* GPraetorianAttackStats : GClawAttackStats
 *   0x000D4250  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D42C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021BE2C (74 slots); code in PraetorianBiohydraulics.cpp
/* GPraetorianBiohydraulics : GMeleeAttack
 *   0x000D4420  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4470  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E76C (18 slots); code in PraetorianBiohydraulicsStats.cpp
/* GPraetorianBiohydraulicsStats : GMeleeAttackStats
 *   0x000D4380  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D43F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00244934 (160 slots); code in PraetorianEgg.cpp
/* GPraetorianEgg : GEgg
 *   0x00058DA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00058DF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00058E20  Init()  [in: ecx; pops 0]
 *   0x00058E60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00058ED0  Process()  [in: ecx,edi; pops 0]
 *   0x00058F00  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0024340C (160 slots); code in PraetorianEggFertile.cpp
/* GPraetorianEggFertile : GPraetorianEgg
 *   0x00058F20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00058F70  GetParentClassId()  [pops 0]
 *   0x00058F80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024442C (160 slots); code in PraetorianEggFertileLarge.cpp
/* GPraetorianEggFertileLarge : GPraetorianEggFertile
 *   0x000590E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00059140  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00243184 (160 slots); code in PraetorianEggFertileMedium.cpp
/* GPraetorianEggFertileMedium : GPraetorianEggFertile
 *   0x00059050  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000590A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002441A4 (160 slots); code in PraetorianEggFertileSmall.cpp
/* GPraetorianEggFertileSmall : GPraetorianEggFertile
 *   0x00058FC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00059010  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00242954 (160 slots); code in PraetorianHugger.cpp
/* GPraetorianHugger : GHugger
 *   0x0005CAE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0005CB30  GetParentClassId()  [pops 0]
 *   0x0005CB40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0005CB70  IsUpgraded()  [in: ecx,esi; pops 0]
 *   0x0005CBB0  GetHostAlien(GUnit *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00218A7C (74 slots); code in PraetorianHuggerLeap.cpp
/* GPraetorianHuggerLeap : GWeapon
 *   0x000D30F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3140  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B17C (18 slots); code in PraetorianHuggerLeapStats.cpp
/* GPraetorianHuggerLeapStats : GWeaponStats
 *   0x000D3050  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D30C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A29C (28 slots); code in Targeter.cpp
/* GPraetorianHuggerTargeter : GHuggerTargeter
 *   0x0009EED0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009EF30  GetParentClassId()  [pops 0]
 *   0x0009EF40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009EF70  IsBetterCysticState(bool, bool)  [pops 8]
 */

// RTTI vtable 0x00222074 (61 slots); code in PraetorianShiftActionButton.cpp, Alien.cpp
/* GPraetorianShiftActionButton : GAlienShiftActionButton
 *   0x000BE540  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BE590  GetParentClassId()  [pops 0]
 *   0x000BE5A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BE5F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000BE6C0  Process()  [in: ecx,esi; pops 0]
 */

// RTTI vtable 0x0024DDFC (160 slots); code in Alien.cpp
/* GPredAlien : GAdultAlien
 *   0x000220A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000220F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00022280  ~GPredAlien()  [in: ecx; pops 4]
 *   0x000222F0  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00022330  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00022760  Attack()  [in: ecx; pops 0]
 *   0x000227D0  AcquireJITWeaponSwap()  [in: ecx; pops 0]
 *   0x00022860  CanDoVampiricAccumulation()  [in: ecx; pops 0]
 *   0x00022890  OnVampiricGrowth()  [in: ecx; pops 0]
 *   0x000229B0  GetVampiricStats(int, float &, float &)  [in: ecx; pops 12]
 *   0x00022A30  AttachSpinesForGrowthLevel(int)  [pops 8]
 */

// RTTI vtable 0x0021ABEC (74 slots); code in Alien.cpp
/* GPredAlienAttack : GClawAttack
 *   0x000D40B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4100  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D06C (18 slots); code in Alien.cpp
/* GPredAlienAttackStats : GClawAttackStats
 *   0x000D4000  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4070  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E25C (74 slots); code in Alien.cpp
/* GPredAlienBite : GMeleeAttack
 *   0x000D41D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4220  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217ECC (18 slots); code in Alien.cpp
/* GPredAlienBiteStats : GMeleeAttackStats
 *   0x000D4130  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D41A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022CF1C (159 slots); code in PredAntiAircraftGun.cpp
/* GPredAntiAircraftGun : GStructure
 *   0x00097E70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097EC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022E71C (159 slots); code in SkullKeeper.cpp
/* GPredCloaker : GStructure
 *   0x00092A50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00092AA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023034C (160 slots); code in Queen.cpp
/* GQueen : GAdultAlien
 *   0x0008CAE0  GetJITWeapon()  [in: ecx; pops 0]
 *   0x0008CD60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008CDC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008CF60  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x0008CF90  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x0008CFC0  Upgrade()  [in: ecx; pops 0]
 *   0x0008CFE0  ChangePlayer(unsigned short)  [in: ecx; pops 4]
 *   0x0008D070  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0008D0B0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0008D400  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008D870  DetachEggSack()  [in: esi; pops 0]
 *   0x0008D9B0  Process()  [in: ecx; pops 0]
 *   0x0008DA00  AcquireJITWeaponSwap()  [in: ecx; pops 0]
 *   0x0008DA40  OnFailedKnockdown(GWeapon *)  [in: ecx; pops 4]
 *   0x0008DA60  CanDoAura()  [in: ecx; pops 0]
 *   0x0008DA80  GetAuraPayload()  [in: ecx; pops 0]
 *   0x0008DB10  GetAuraFilterFlags()  [pops 0]
 *   0x0008DB20  DoAuraOnSource(unsigned int)  [in: ecx; pops 4]
 *   0x0008DB40  DoAuraOnTarget(GUnit *, unsigned int)  [in: ecx; pops 8]
 */

// RTTI vtable 0x002305D4 (160 slots); code in Queen.cpp
/* GPredQueen : GQueen
 *   0x0008CCC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008CD20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021DB3C (74 slots); code in Queen.cpp
/* GQueenAttack : GClawAttack
 *   0x000D48C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4910  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021BA9C (74 slots); code in Queen.cpp
/* GPredQueenAttack : GQueenAttack
 *   0x000D4B20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4B70  GetParentClassId()  [pops 0]
 *   0x000D4B80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E41C (18 slots); code in Queen.cpp
/* GPredQueenAttackStats : GClawAttackStats
 *   0x000D4A70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4AE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021894C (74 slots); code in Queen.cpp
/* GQueenMightyAttack : GClawAttack
 *   0x000D49F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4A40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021689C (74 slots); code in Queen.cpp
/* GPredQueenMightyAttack : GQueenMightyAttack
 *   0x000D4C80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4CD0  GetParentClassId()  [pops 0]
 *   0x000D4CE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021AFCC (18 slots); code in Queen.cpp
/* GQueenMightyAttackStats : GClawAttackStats
 *   0x000D4940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D49B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00218E0C (18 slots); code in Queen.cpp
/* GPredQueenMightyAttackStats : GQueenMightyAttackStats
 *   0x000D4BC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4C30  GetParentClassId()  [pops 0]
 *   0x000D4C40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024BB44 (34 slots); code in PredSelect.cpp
/* GPredSelect : GMarkSelect
 *   0x0002B3B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002B400  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0002B440  Attach(GPosRot *, GfsPointer *)  [in: ecx; pops 8]
 *   0x0002B480  Render()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022F334 (159 slots); code in SentryGun.cpp
/* GPredSentryGun : GStructure
 *   0x00090460  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000904B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000904D0  PostConstruction()  [in: ecx; pops 0]
 *   0x00090580  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00090650  Process()  [in: ecx,edi; pops 0]
 *   0x000906C0  ShouldAttackContinue(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x00090760  DoGuardStationary(bool)  [in: ecx; pops 4]
 *   0x00090960  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000909E0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00090B30  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x00090B70  AnimTriggered(int)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0022F5B4 (67 slots); code in SentryGun.cpp
/* GPredSentryGunAI : GUnitAI
 *   0x00090C00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00090C50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217C0C (75 slots); code in SentryGun.cpp
/* GPredSentryGunTurret : GTurret
 *   0x000D2A70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2AC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219CFC (18 slots); code in SentryGun.cpp
/* GPredSentryGunTurretStats : GTurretStats
 *   0x000D29D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2A40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023245C (163 slots); code in Predator.cpp
/* GPredator : GSpecies
 *   0x00082650  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000826C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000828A0  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x000828C0  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x000829E0  OnPostWeaponAttack(GWeapon *)  [in: ecx; pops 4]
 *   0x00082A10  CanPuke()  [in: ecx; pops 0]
 *   0x00082A30  UseBattery(float)  [in: ecx; pops 4]
 *   0x00082A70  RechargeBattery(float)  [in: ecx; pops 4]
 *   0x00082AC0  CanOpportunityAttack(GWeaponStats *)  [in: ecx; pops 4]
 *   0x00082B20  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00082B90  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00082FC0  Process()  [in: ecx; pops 0; returns eax]
 *   0x00083290  Cloak(bool, bool)  [in: ecx; pops 8]
 *   0x000833D0  ProcessCloak()  [in: ecx; pops 0]
 *   0x000834F0  MoveToPickUp(CMoveMessage *, HGOBJECT)  [in: ecx; pops 8]
 *   0x00083770  AnimOverwrite(int, int)  [in: ecx,edi; pops 8]
 *   0x00083880  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x00084020  GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)  [in: ecx; pops 8]
 *   0x00084270  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00089720  IsEnoughBatteryAvailable(float)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002342F4 (67 slots); code in Predator.cpp
/* GPredatorAI : GUnitAI
 *   0x000826E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00082740  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00087C50  ScavengeFlags()  [pops 0]
 *   0x00087C60  Scavenge(HGOBJECT &, CCoreHandleFilterParams *)  [in: ecx; pops 8]
 *   0x00087D60  CommandHealCondition(bool)  [in: ecx; pops 4]
 *   0x00087E00  EndCommandHealCondition(bool)  [in: ecx; pops 4]
 *   0x00089790  Attach(GPosRot *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00231F3C (163 slots); code in Predator.cpp
/* GPredatorAncient : GPredator
 *   0x00086BB0  GetJITAttackAnim()  [pops 0]
 *   0x00086BC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00086C40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00086C70  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x00086CE0  InitWeapons()  [in: ecx; pops 0]
 *   0x00086D00  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x00086D20  ResumeWeapons()  [in: ecx; pops 0]
 *   0x00086D40  AcquireJITWeaponSwap()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00231A1C (163 slots); code in Predator.cpp
/* GPredatorBlazer : GPredator
 *   0x00086830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000868A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000868D0  LoadEx(CLoadSaveBuffer &)  [in: ecx; pops 4]
 *   0x00086920  Upgrade()  [in: ecx; pops 0]
 *   0x00086980  ShouldAttackContinue(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x00086A10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00086B40  Process()  [in: ecx; pops 0]
 *   0x00086B60  Attack()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00233764 (163 slots); code in Predator.cpp
/* GPredatorBlooded : GPredator
 *   0x000850A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00085110  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00085140  Upgrade()  [in: ecx; pops 0]
 *   0x00085220  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00085770  InitWeapons()  [in: ecx; pops 0]
 *   0x000857A0  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x000857D0  ResumeWeapons()  [in: ecx; pops 0]
 *   0x00085800  AcquireJITWeaponSwap()  [in: ecx; pops 0]
 *   0x000859C0  GetJITWeapon()  [in: ecx; pops 0]
 *   0x000859E0  GetJITAttackAnim()  [in: ecx; pops 0]
 *   0x00085A00  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x00085A70  DoEnergyAbsorption(CDamage &, CDamage &)  [in: ecx; pops 8]
 */

// RTTI vtable 0x0021A5FC (74 slots); code in Predator.cpp
/* GPredatorBuzzsawDisc : GWeapon
 *   0x000D1C70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1CC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021710C (74 slots); code in Predator.cpp
/* GPredatorDisc : GWeapon
 *   0x000D1B60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1BB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023AF6C (34 slots); code in Predator.cpp
/* GPredatorDoSomethingParticleDecal : GMarkerParticleDecal
 *   0x000722C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072310  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00234BB4 (163 slots); code in Predator.cpp
/* GPredatorEnder : GPredatorAncient
 *   0x00087210  IsFrenzied()  [in: ecx; pops 0]
 *   0x00087240  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00087300  ~GPredatorEnder()  [in: ecx; pops 4]
 *   0x00087360  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00087390  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000875E0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00087600  OnReceiveMessage(CMessage *)  [in: ecx; pops 0]
 *   0x00087610  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x00087900  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002339F4 (18 slots); code in Predator.cpp
/* GPredatorEnderFadeOut : GObject
 *   0x00086E40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00086F10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00086F70  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00087040  ~GPredatorEnderFadeOut()  [in: ecx; pops 4]
 *   0x000870D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023190C (67 slots); code in Predator.cpp
/* GPredatorFrenzyAI : GPredatorAI
 *   0x00082800  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00082860  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00232E9C (164 slots); code in Predator.cpp
/* GPredatorHydra : GPredator
 *   0x00086250  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000862A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00086370  IsDoingBarrage()  [in: ecx; pops 0]
 *   0x00086380  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00086450  InitWeapons()  [in: ecx; pops 0]
 *   0x00086480  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x000864B0  ResumeWeapons()  [in: ecx; pops 0]
 *   0x000864D0  Process()  [in: ecx; pops 0]
 *   0x00086540  ProcessCombatSerialization()  [in: ecx; pops 0]
 *   0x000865D0  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00086730  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x00086760  AnimOverwrite(int, int)  [in: ecx; pops 8]
 *   0x000867B0  DoBarrage()  [in: esi; pops 0]
 */

// RTTI vtable 0x002333C4 (67 slots); code in Predator.cpp
/* GPredatorHydraAI : GPredatorAI
 *   0x00082770  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000827C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00088020  ~GPredatorHydraAI()  [in: ecx; pops 4]
 *   0x00088060  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x00088080  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000882D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00234074 (159 slots); code in Predator.cpp
/* GPredatorInjured : GUnit
 *   0x00087A80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00087AE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00233A44 (163 slots); code in Predator.cpp
/* GPredatorMasterHunter : GPredator
 *   0x00085B90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00085C00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00085C30  Upgrade()  [in: ecx; pops 0]
 *   0x00085CC0  InitWeapons()  [in: ecx; pops 0]
 *   0x00085CE0  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x00085D00  ResumeWeapons()  [in: ecx; pops 0]
 *   0x00085D20  CanAttack()  [in: ecx; pops 0]
 *   0x00085D60  ShouldAttackContinue(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x00085DB0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00085EE0  OnPostWeaponAttack(GWeapon *)  [in: ecx; pops 4]
 *   0x00085F40  OnDiscReturned()  [in: esi; pops 0]
 *   0x00089710  GetTrilacerationWeapon()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023AE4C (34 slots); code in Predator.cpp
/* GPredatorMoveMarkerParticleDecal : GMoveMarkerParticleDecal
 *   0x00072A30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00072A90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024204C (21 slots); code in Predator.cpp
/* GPredatorPlayerManager : GPlayerManager
 *   0x00060420  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x00060480  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000604B0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0024BDD4 (63 slots); code in Predator.cpp
/* GPredatorPointer : GAvPPointer
 *   0x0002F280  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002F320  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00231CAC (163 slots); code in Predator.cpp
/* GPredatorSilentHunter : GPredator
 *   0x00085AF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00085B60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002313C4 (63 slots); code in PredatorUI.cpp
/* GPredatorUI : GAvPMenu
 *   0x00089810  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089860  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000898B0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x00234E44 (163 slots); code in Predator.cpp
/* GPredatorUnBlooded : GPredator
 *   0x00084830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000848A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000848D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00084940  Attack()  [in: ecx; pops 0]
 *   0x00084960  AcquireJITWeaponSwap()  [in: ecx; pops 0]
 *   0x00084A20  ProcessCombatSerialization()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023167C (163 slots); code in Predator.cpp
/* GPredatorVanguard : GPredator
 *   0x00085F80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00085FF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00086020  Upgrade()  [in: ecx; pops 0]
 *   0x00086040  OnPostKillscreenPulse(CVector &)  [in: ecx; pops 4]
 *   0x00086180  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002321CC (163 slots); code in Predator.cpp
/* GPredatorWarrior : GPredator
 *   0x00084A80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00084AF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00084B20  Upgrade()  [in: ecx; pops 0]
 *   0x00084B60  InitWeapons()  [in: ecx; pops 0]
 *   0x00084BB0  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x00084C00  ResumeWeapons()  [in: ecx; pops 0]
 *   0x00084C50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00084D80  Process()  [in: ecx; pops 0]
 *   0x00084E70  Attack()  [in: ecx; pops 0]
 *   0x00084FB0  GetTotalExpectedDamage(GWeapon *)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023AB7C (34 slots); code in Predator.cpp
/* GPredatorWaypointParticleDecal : GMarkerParticleDecal
 *   0x00072180  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000721D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A4CC (27 slots); code in Targeter.cpp
/* GPreferenceTargeter : GClearShotTargeter
 *   0x0009D3D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009D420  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009D4A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0009D570  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009D5A0  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x0024978C (34 slots); code in PregnantMarker.cpp
/* GPregnantMarker : GMarkSelect
 *   0x000492D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00049320  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00227EEC (45 slots); code in PregnantTrigger.cpp
/* GPregnantTrigger : GTrigger
 *   0x000A38C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A3910  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A3950  Init()  [in: ecx; pops 0]
 *   0x000A3980  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A3A50  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00240284 (62 slots); code in Menu.cpp
/* GPressKeyToContinueMenu : GMenu
 *   0x00063E70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00063EC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00063FF0  ItemActivated(GMenuItem *)  [pops 4]
 */

// RTTI vtable 0x0023DE64 (62 slots); code in Menu.cpp
/* GPressStartMenu : GBaseMenu
 *   0x0006EB20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006EB70  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0023D194 (62 slots); code in Profile.cpp
/* GProfileMenu : GBaseMenu
 *   0x0006C0F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006C220  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006C270  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0006C2C0  ItemActivated(GMenuItem *)  [in: ecx; pops 4]
 *   0x0006C330  Process()  [in: ecx; pops 0]
 *   0x0006C340  RefreshButtons(bool)  [pops 8]
 *   0x0006C500  Display(bool)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x0022A7D4 (27 slots); code in Targeter.cpp
/* GProximityTargeter : GClearShotTargeter
 *   0x0009D000  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009D050  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009D080  ResetAcquisitionVariables()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021881C (74 slots); code in PulseRifle.cpp
/* GPulseRifle : GWeapon
 *   0x000CF0B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF100  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021A47C (18 slots); code in PulseRifleStats.cpp
/* GPulseRifleStats : GWeaponStats
 *   0x000CF010  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF080  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022FF64 (67 slots); code in Queen.cpp
/* GQueenAI : GAdultAlienAI
 *   0x0008CAF0  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x0008DC30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008DC90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008DE20  IdleState()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00217D3C (18 slots); code in Queen.cpp
/* GQueenAttackStats : GClawAttackStats
 *   0x000D4810  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4880  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00222D6C (61 slots); code in Queen.cpp
/* GQueenShiftActionButton : GShiftActionButton
 *   0x000BE980  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BE9D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BEA20  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022F9B4 (159 slots); code in QueenTrap.cpp
/* GQueenTrap : GStructure
 *   0x0008EBB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008EC00  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008ED00  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008EDD0  DoTerminalEffects()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002121C4 (33 slots); code in RainSystem.cpp
/* GRainSystem : GEffect
 *   0x001122D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00112320  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00112480  ~GRainSystem()  [in: ecx; pops 4]
 *   0x00112880  Render()  [in: ecx; pops 0]
 *   0x00112D10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002368FC (163 slots); code in Synthetic.cpp
/* GRancher : GCivilian
 *   0x0007DD80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DDD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E12C (74 slots); code in RavagerAttack.cpp
/* GRavagerAttack : GClawAttack
 *   0x000D4790  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D47E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217E2C (18 slots); code in RavagerAttackStats.cpp
/* GRavagerAttackStats : GClawAttackStats
 *   0x000D46E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4750  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002480DC (159 slots); code in RavagerCocoon.cpp
/* GRavagerCocoon : GPraetorianCocoon
 *   0x0004C620  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004C690  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002141C4 (18 slots); code in Recorder.cpp
/* GRecorder : GObject
 *   0x000EAAC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000EAB10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000EAB90  ~GRecorder()  [in: ecx; pops 4]
 *   0x000EABF0  Record(CMessage *)  [pops 8]
 */

// RTTI vtable 0x0023D97C (62 slots); code in Profile.cpp
/* GRecoverProfilePacifyMenu : GBaseMenu
 *   0x0006EBC0  Process()  [in: ecx; pops 0]
 *   0x0006EDD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006EE20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00228354 (45 slots); code in ResourceTrigger.cpp
/* GResourceTrigger : GTrigger
 *   0x000A4270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A42C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A4300  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A4430  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002410FC (62 slots); code in Menu.cpp
/* GRestartConfirmMenu : GBaseMenu
 *   0x00064BD0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 *   0x00064C30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00064C80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00226E64 (47 slots); code in Markers.cpp
/* GRewardAction : GAction
 *   0x000AC470  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AC4C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AC500  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AC5D0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00236E1C (163 slots); code in Rhiahn.cpp
/* GRhiahn : GNPC
 *   0x0007D3E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007D430  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216F8C (74 slots); code in Queen.cpp
/* GRhiahnAttack : GMeleeAttack
 *   0x000D5120  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D5170  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002196EC (18 slots); code in Queen.cpp
/* GRhiahnAttackStats : GMeleeAttackStats
 *   0x000D5080  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D50F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022EE34 (159 slots); code in SentryGun.cpp
/* GRivalPredSentryGun : GPredSentryGun
 *   0x000910F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00091140  GetParentClassId()  [pops 0]
 *   0x00091150  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00233DE4 (163 slots); code in Predator.cpp
/* GRivalPredatorAncient : GPredatorAncient
 *   0x00089670  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000896E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002334D4 (163 slots); code in Predator.cpp
/* GRivalPredatorBlazer : GPredatorBlazer
 *   0x000895C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089630  GetParentClassId()  [pops 0]
 *   0x00089640  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00234694 (163 slots); code in Predator.cpp
/* GRivalPredatorBlooded : GPredatorBlooded
 *   0x00089320  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089390  GetParentClassId()  [pops 0]
 *   0x000893A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00232974 (164 slots); code in Predator.cpp
/* GRivalPredatorHydra : GPredatorHydra
 *   0x00089530  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089580  GetParentClassId()  [pops 0]
 *   0x00089590  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00234404 (163 slots); code in Predator.cpp
/* GRivalPredatorMasterHunter : GPredatorMasterHunter
 *   0x00089480  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000894F0  GetParentClassId()  [pops 0]
 *   0x00089500  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00232C0C (163 slots); code in Predator.cpp
/* GRivalPredatorSilentHunter : GPredatorSilentHunter
 *   0x000893D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089440  GetParentClassId()  [pops 0]
 *   0x00089450  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00234924 (163 slots); code in Predator.cpp
/* GRivalPredatorUnBlooded : GPredatorUnBlooded
 *   0x000891C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00089230  GetParentClassId()  [pops 0]
 *   0x00089240  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00233134 (163 slots); code in Predator.cpp
/* GRivalPredatorWarrior : GPredatorWarrior
 *   0x00089270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000892E0  GetParentClassId()  [pops 0]
 *   0x000892F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022E49C (159 slots); code in SkullKeeper.cpp
/* GSkullKeeper : GStructure
 *   0x00049620  CanRecharge()  [in: ecx; pops 0; returns eax]
 *   0x00091A30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00091A80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00091CB0  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x00091CE0  GetFrameAlignedBeamEndPoints(unsigned int, CVector &, CVector &)  [in: ecx; pops 12]
 *   0x00091F30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00092300  Process()  [in: ecx,edi; pops 0]
 *   0x00092320  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x000923A0  AnimTriggered(int)  [in: ebx,ecx; pops 4]
 *   0x00092450  AnimOverwrite(int, int)  [in: ebx,ecx,edi; pops 8]
 *   0x00092500  ProcessEnergy()  [in: esi; pops 0]
 *   0x00092750  ProcessSpines()  [in: eax; pops 0]
 *   0x000927B0  ProcessSounds()  [in: esi; pops 0]
 *   0x00092AC0  AcquireRecharge(HGOBJECT, float)  [pops 12]
 */

// RTTI vtable 0x0022E21C (159 slots); code in SkullKeeper.cpp
/* GRivalSkullKeeper : GSkullKeeper
 *   0x000929C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00092A10  GetParentClassId()  [pops 0]
 *   0x00092A20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024835C (159 slots); code in RoyalCocoon.cpp
/* GRoyalCocoon : GPraetorianCocoon
 *   0x0004C4E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004C550  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024734C (159 slots); code in RoyalEggCocoon.cpp
/* GRoyalEggCocoon : GSpecies
 *   0x0004C6D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0004C720  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0004C7C0  ~GRoyalEggCocoon()  [in: ecx; pops 4]
 *   0x0004C800  ProcessMaterials()  [in: ecx; pops 0]
 *   0x0004C900  Process()  [in: ecx,edi; pops 0]
 *   0x0004CD20  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021B74C (74 slots); code in RunnerAttack.cpp
/* GRunnerAttack : GClawAttack
 *   0x000D37B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3800  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021DAEC (18 slots); code in RunnerAttackStats.cpp
/* GRunnerAttackStats : GClawAttackStats
 *   0x000D3700  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3770  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B2BC (74 slots); code in Explosion.cpp
/* GRunnerExplosion : GWeapon
 *   0x000D3C20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3C70  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D40C (18 slots); code in Explosion.cpp
/* GRunnerExplosionStats : GWeaponStats
 *   0x000D3B80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3BF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C08C (74 slots); code in RunnerLeapAttack.cpp
/* GRunnerLeapAttack : GWeapon
 *   0x000D38D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3920  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E93C (18 slots); code in RunnerLeapAttackStats.cpp
/* GRunnerLeapAttackStats : GWeaponStats
 *   0x000D3830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D38A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216BAC (74 slots); code in RunnerVirulentAttack.cpp
/* GRunnerVirulentAttack : GClawAttack
 *   0x000D39F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3A40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002192DC (18 slots); code in RunnerVirulentAttackStats.cpp
/* GRunnerVirulentAttackStats : GClawAttackStats
 *   0x000D3940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D39B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002181CC (74 slots); code in RunnerVirulentLeapAttack.cpp
/* GRunnerVirulentLeapAttack : GWeapon
 *   0x000D3B10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3B60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C46C (18 slots); code in RunnerVirulentLeapAttackStats.cpp
/* GRunnerVirulentLeapAttackStats : GWeaponStats
 *   0x000D3A70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3AE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002388BC (163 slots); code in Rynth.cpp
/* GRynth : GNPC
 *   0x0007D460  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007D4B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E63C (74 slots); code in Queen.cpp
/* GRynthAttack : GMeleeAttack
 *   0x000D4DC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4E10  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021834C (18 slots); code in Queen.cpp
/* GRynthAttackStats : GMeleeAttackStats
 *   0x000D4D20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D4D90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002451DC (161 slots); code in DemolitionKit.cpp
/* GSabotagedDemolitionKit : GDemolitionKit
 *   0x000568A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00056920  ~GSabotagedDemolitionKit()  [in: ecx; pops 4]
 *   0x00056990  GetParentClassId()  [pops 0]
 *   0x000569A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000569D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00056CE0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00056D00  HandOutDamage(bool)  [in: ecx,edi; pops 4]
 *   0x00056DA0  Process()  [in: ecx,edi; pops 0]
 *   0x00056DE0  ReadyToDetonate()  [in: esi; pops 0; returns eax]
 */

// RTTI vtable 0x0021B3EC (74 slots); code in Sadar.cpp
/* GSadar : GWeapon
 *   0x000CF9F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFA40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E80C (74 slots); code in SadarAMag.cpp
/* GSadarAMag : GWeapon
 *   0x000CFB00  GetTargetIndex()  [in: ecx; pops 0]
 *   0x000CFB30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFB80  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021839C (18 slots); code in SadarAMagStats.cpp
/* GSadarAMagStats : GWeaponStats
 *   0x000CFA60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFAD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D3BC (18 slots); code in SadarStats.cpp
/* GSadarStats : GWeaponStats
 *   0x000CF940  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF9B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00240FFC (62 slots); code in Profile.cpp
/* GSaveCreateNewProfilePacifyMenu : GSaveGameMenu
 *   0x00067770  Process()  [in: ecx; pops 0]
 *   0x00067930  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00067980  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002411FC (62 slots); code in Menu.cpp
/* GSaveFailedMenu : GBaseMenu
 *   0x00068E40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00068E90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00068EE0  ItemActivated(GMenuItem *)  [in: eax,ecx; pops 4]
 */

// RTTI vtable 0x002407CC (62 slots); code in Profile.cpp
/* GSaveOverwriteOrNewProfileMenu : GBaseMenu
 *   0x00068F60  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00068FD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00069030  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00069080  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023FB9C (62 slots); code in Menu.cpp
/* GSavePacifyMenu : GPacifierMenu
 *   0x00066D90  Process()  [in: ecx; pops 0]
 *   0x00066F30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00066FA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00066FF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00211A24 (18 slots); code in SceneFader.cpp
/* GSceneFader : GObject
 *   0x000FEFC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000FF030  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FF050  ~GSceneFader()  [in: ecx; pops 4]
 *   0x000FF0C0  Process()  [in: ecx; pops 0]
 *   0x000FF220  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023810C (163 slots); code in Synthetic.cpp
/* GScientist : GCivilian
 *   0x0007DF00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DF50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00211094 (43 slots); code in Decor.cpp
/* GScreenDecor : GPhysical
 *   0x0010AAF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0010AB40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0010AC40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0022670C (47 slots); code in ScriptedEventAction.cpp
/* GScriptedEventAction : GAction
 *   0x000A8680  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A86D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A87A0  ~GScriptedEventAction()  [in: ecx; pops 4]
 *   0x000A87D0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 0]
 */

// RTTI vtable 0x00221CDC (60 slots); code in ScrollingTextDisplay.cpp
/* GScrollingTextDisplay : GMenuItem
 *   0x000C05D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C0620  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C06C0  ~GScrollingTextDisplay()  [in: ecx; pops 4]
 *   0x000C06F0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002218AC (18 slots); code in ScrollingTextManager.cpp
/* GScrollingTextManager : GObject
 *   0x000BFE70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BFEC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BFF30  ~GScrollingTextManager()  [in: ecx; pops 4]
 *   0x000BFF50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C0140  Process()  [in: ecx; pops 0]
 *   0x000C01E0  Print(const char *)  [pops 8]
 *   0x000C0400  Align()  [in: esi; pops 0]
 *   0x000C04D0  Display(bool)  [pops 8]
 */

// RTTI vtable 0x00221DD4 (43 slots); code in timer.cpp
/* GScrollingTimerManager : GPhysical
 *   0x000C0F40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C0F90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C1070  ~GScrollingTimerManager()  [in: ecx; pops 4]
 *   0x000C10E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C1210  AddTimer(float, char *)  [in: esi; pops 8]
 *   0x000C1240  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00215A8C (18 slots); code in SectionMgr.cpp
/* GSectionConstants : GObject
 *   0x000DE3A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DE410  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00215ADC (18 slots); code in SectionMgr.cpp
/* GSectionMgr : GObject
 *   0x000DC670  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DC6C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000DCDC0  ~GSectionMgr()  [in: ecx; pops 4]
 *   0x000DD1E0  Delete()  [in: edi; pops 0]
 *   0x000DD2B0  GetHandles(CZArray<HGOBJECT> &, const CVector &, float, bool (*)(HGOBJECT, void *) *, void *)  [in: edi; pops 20; returns eax]
 *   0x000DD880  BlockedByTerrain(GPhysical *, const CVector &, bool)  [in: eax; pops 12; returns eax]
 *   0x000DDAF0  BlockedOnRay(GPhysical *, const CVector &, const CVector &, float, unsigned int, unsigned int, HGOBJECT, int, CVector *)  [in: eax; pops 40; returns eax]
 *   0x000DDD70  BlockedOnPathSegment(GPhysical *, const CVector &, const CVector &, float, unsigned int, int)  [in: eax,ebx,edi; pops 20]
 *   0x000DDF40  BlockedByBlackness(const CVector &, const CVector &, float)  [in: eax,ebx; pops 8]
 *   0x000DE100  MarkOccupied(HGOBJECT, unsigned int)  [in: edi; pops 8]
 *   0x000DE1F0  UnMarkOccupied(HGOBJECT)  [in: edx; pops 4]
 *   0x000DE250  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00215B2C (18 slots); code in SectionMgr.cpp
/* GSectionMgrLevelAnalyzer : GObject
 *   0x000DE310  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000DE380  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0024BED4 (34 slots); code in Select.cpp
/* GSelect : GMarkSelect
 *   0x0002B1C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0002B210  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0002B250  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0002B2C0  Attach(GPosRot *, GfsPointer *)  [in: ecx; pops 8]
 *   0x0002B350  Render()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022324C (60 slots); code in Menu.cpp
/* GSelectMenuButton : GNonCursorableButton
 *   0x000BD0E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BD130  ~GSelectMenuButton()  [in: ecx; pops 4]
 *   0x000BD150  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BD1A0  HotKeyActivate(CInputData *)  [in: ecx; pops 4]
 *   0x000BD360  FocusKeyActivate(CInputData *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00224F14 (45 slots); code in SelectTrigger.cpp
/* GSelectTrigger : GTrigger
 *   0x000AF310  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AF360  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AF3A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AF4D0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022F0B4 (159 slots); code in SentryGun.cpp
/* GSentryGun : GStructure
 *   0x00043850  StopHuntBusting(bool)  [in: esi; pops 0]
 *   0x0008F7F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008F840  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008F8E0  ~GSentryGun()  [in: ecx; pops 4]
 *   0x0008F940  Upgrade()  [in: ecx; pops 0]
 *   0x0008FAF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008FC80  InitWeapons()  [in: ecx; pops 0]
 *   0x0008FCC0  SuspendWeapons(bool)  [in: ecx; pops 4]
 *   0x0008FCF0  ResumeWeapons()  [in: ecx; pops 0]
 *   0x0008FD00  Process()  [in: ecx; pops 0]
 *   0x0008FDE0  ShouldAttackContinue(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0008FE70  CanAttack()  [in: ecx; pops 0]
 *   0x0008FEA0  DoTerminalEffects()  [in: ecx; pops 0]
 *   0x0008FF00  ProcessWeaponSwap()  [in: eax; pops 0]
 *   0x00090060  SwapToSentryWeapon(bool)  [in: edi; pops 4]
 *   0x000900E0  SwapToSniperWeapon(bool)  [in: edi; pops 4]
 *   0x00090220  StartScanLights()  [pops 4]
 *   0x000903B0  AnimTriggered(int)  [in: ecx; pops 4]
 *   0x000903F0  AnimOverwrite(int, int)  [in: ecx; pops 8]
 */

// RTTI vtable 0x0021D9BC (75 slots); code in SentryGun.cpp
/* GSentryGunTurret : GTurret
 *   0x000CFE70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFED0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217BBC (18 slots); code in SentryGun.cpp
/* GSentryGunTurretStats : GTurretStats
 *   0x000CFDC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFE40  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00226944 (45 slots); code in SequenceTrigger.cpp
/* GSequenceTrigger : GTrigger
 *   0x000A2AE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A2B30  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A2B70  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00225DE4 (47 slots); code in SetBattleEventAction.cpp
/* GSetBattleEventAction : GAction
 *   0x000B1420  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B1470  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B1520  ~GSetBattleEventAction()  [in: ecx; pops 4]
 *   0x000B1540  Process()  [in: ecx; pops 0]
 *   0x000B1590  DoAction()  [in: ecx; pops 0]
 *   0x000B15E0  DoInAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00210F84 (33 slots); code in shell.cpp
/* GShellPass : GEffect
 *   0x0010DF80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0010DFD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0010E090  Render()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00220DFC (60 slots); code in ShiftButton.cpp
/* GShiftButton : GNonCursorableButton
 *   0x000BD500  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BD550  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C2B50  HotKeyActivate(CInputData *)  [pops 0]
 *   0x000C2B70  FocusKeyActivate(CInputData *)  [pops 0]
 */

// RTTI vtable 0x0021D45C (74 slots); code in Shotgun.cpp
/* GShotgun : GWeapon
 *   0x000CEFA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEFF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002170BC (18 slots); code in ShotgunStats.cpp
/* GShotgunStats : GWeaponStats
 *   0x000CEF00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CEF70  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022ED34 (43 slots); code in signature.cpp
/* GSignature : GPhysical
 *   0x00091270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000912C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A704 (25 slots); code in Targeter.cpp
/* GSilentHunterTargeter : GTargeter
 *   0x0009E0E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009E130  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009E160  AcquireTarget(ETargetingArc, bool)  [in: ecx; pops 12]
 */

// RTTI vtable 0x00235E54 (60 slots); code in SkipLevelIntro.cpp
/* GSkipLevelIntro : GMenuButton
 *   0x0007EDD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0007EE40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007EEA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007F0A0  ~GSkipLevelIntro()  [in: ecx; pops 4]
 *   0x0007F280  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x0007F2F0  Activate(bool)  [in: ecx; pops 0]
 *   0x0007F320  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023156C (67 slots); code in Predator.cpp
/* GSkull : GCarryable
 *   0x000888B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00088900  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00088A00  GetPos()  [in: ecx; pops 0]
 *   0x00088C50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00088FC0  Process()  [in: ecx; pops 0]
 *   0x00089030  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00089750  ~GSkull()  [in: ecx; pops 4]
 */

// RTTI vtable 0x002244DC (45 slots); code in SkullBeingRippedTrigger.cpp
/* GSkullBeingRippedTrigger : GTrigger
 *   0x000B2350  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B23A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B23E0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002264C4 (48 slots); code in SkullCountGoalAction.cpp
/* GSkullCountGoalAction : GGoalAction
 *   0x000A7140  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A71A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A7250  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A7560  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00228AA4 (45 slots); code in SkullCountTrigger.cpp
/* GSkullCountTrigger : GTrigger
 *   0x000A3AC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A3B10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A3B50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A3D40  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022EB24 (67 slots); code in SkullKeeper.cpp
/* GSkullKeeperAI : GUnitAI
 *   0x000928A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00092900  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00092930  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021809C (74 slots); code in Sledgehammer.cpp
/* GSledgehammer : GWeapon
 *   0x000CF8D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF920  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219FFC (18 slots); code in SledgehammerStats.cpp
/* GSledgehammerStats : GWeaponStats
 *   0x000CF830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF8A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002370AC (163 slots); code in SleepingCivilian.cpp
/* GSleepingCivilian : GCivilian
 *   0x0007DAB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DB00  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002413FC (60 slots); code in Menu.cpp
/* GSliderControl : GMenuButton
 *   0x000640E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000642D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00064370  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00064440  Focus(bool)  [in: ecx; pops 4]
 *   0x00064500  Display(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0021C89C (74 slots); code in SmartGun.cpp
/* GSmartGun : GWeapon
 *   0x000CF5A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF5F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002309D4 (54 slots); code in SmartGunBullet.cpp
/* GSmartGunBullet : GTrailBullet
 *   0x0008AB80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008ABE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008AC30  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0008ACA0  OnTargetDead()  [in: ecx; pops 0]
 *   0x0008AF80  OnCollision(HGOBJECT, bool)  [in: ecx; pops 8]
 *   0x0008B060  GetCenterDistSq(GUnit *)  [in: eax,esi; pops 0]
 */

// RTTI vtable 0x00239954 (48 slots); code in Mover.cpp
/* GSmartGunBulletMover : GGuidedMover
 *   0x00078770  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00078810  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00078850  OnTargetDead()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002169CC (18 slots); code in SmartGunStats.cpp
/* GSmartGunStats : GWeaponStats
 *   0x000CF500  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF570  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217F6C (74 slots); code in SniperRifle.cpp
/* GSniperRifle : GWeapon
 *   0x000CF7C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF810  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219FAC (18 slots); code in SniperRifleStats.cpp
/* GSniperRifleStats : GWeaponStats
 *   0x000CF720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CF790  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022A384 (27 slots); code in Targeter.cpp
/* GSniperTargeter : GClearShotTargeter
 *   0x0009DE80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009DED0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0009DF00  ResetAcquisitionVariables()  [in: ecx; pops 0]
 *   0x0009DF30  CompareTarget(GUnit *, bool, GClearShotTargeter::ETargetZone)  [in: ecx; pops 12]
 */

// RTTI vtable 0x00210D9C (33 slots); code in SoftAttach.cpp
/* GSoftAttach : GEffect
 *   0x00112150  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x001121A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x001121D0  Process()  [in: ecx; pops 0]
 *   0x001121F0  Render()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021902C (74 slots); code in SolidStateCannon.cpp
/* GSolidStateCannon : GWeapon
 *   0x000CFD50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFDA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B56C (18 slots); code in SolidStateCannonStats.cpp
/* GSolidStateCannonStats : GWeaponStats
 *   0x000CFCB0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFD20  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002195BC (74 slots); code in SonicCrescent.cpp
/* GSonicCrescent : GMeleeAttack
 *   0x000D2840  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2890  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B6AC (18 slots); code in SonicCrescentStats.cpp
/* GSonicCrescentStats : GMeleeAttackStats
 *   0x000D27A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2810  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002164BC (74 slots); code in SonicDaggers.cpp
/* GSonicDaggers : GMeleeAttack
 *   0x000D2720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2770  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021856C (18 slots); code in SonicDaggersStats.cpp
/* GSonicDaggersStats : GMeleeAttackStats
 *   0x000D2680  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D26F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00215474 (31 slots); code in sound.cpp
/* GSoundPoint : GPosRot
 *   0x000E2560  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E25C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E25F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000E2720  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002154F4 (18 slots); code in sound.cpp
/* GSoundSystem : GObject
 *   0x000E13F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E1440  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E14F0  ~GSoundSystem()  [in: ecx; pops 4]
 *   0x000E1520  Process()  [pops 0]
 *   0x000E15A0  Stop(SoundStatus &)  [in: edx; pops 4]
 *   0x000E1670  Play(unsigned int, HGOBJECT)  [in: ecx,esi; pops 8]
 *   0x000E17D0  Status(SoundStatus &)  [in: edx; pops 4; returns eax]
 *   0x000E1810  Volume(int, float)  [pops 12; returns eax]
 *   0x000E18E0  Volume(SoundStatus &, float)  [in: edi; pops 8]
 *   0x000E1960  Update(SoundStatus &, const CVector *, unsigned int)  [in: eax,edi; pops 8; returns eax]
 */

// RTTI vtable 0x002281D4 (47 slots); code in SpawnCreatureAction.cpp
/* GSpawnCreatureAction : GAction
 *   0x000A7F00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edi,edx; pops 12]
 *   0x000A7F60  ~GSpawnCreatureAction()  [in: ecx; pops 4]
 *   0x000A7F80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A7FC0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A82D0  Init()  [in: ecx; pops 0]
 *   0x000A83C0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002272F4 (45 slots); code in SpawnerSuperAction.cpp
/* GSpawnerSuperAction : GTrigger
 *   0x000A87E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A8830  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A8AB0  ~GSpawnerSuperAction()  [in: ecx; pops 4]
 *   0x000A8AF0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A9640  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002186EC (74 slots); code in Spear.cpp
/* GSpear : GMeleeAttack
 *   0x000D1270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D12C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D28C (74 slots); code in SpearGun.cpp
/* GSpearGun : GWeapon
 *   0x000D1930  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1980  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216CDC (18 slots); code in SpearGunStats.cpp
/* GSpearGunStats : GWeaponStats
 *   0x000D1890  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1900  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021D83C (18 slots); code in SpearStats.cpp
/* GSpearStats : GMeleeAttackStats
 *   0x000D11D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1240  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022D9F4 (74 slots); code in SpecGuy.cpp
/* GSpecBadGun : GWeapon
 *   0x00093240  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00093290  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022DDA4 (159 slots); code in SpecGuy.cpp
/* GSpecBadGuy : GMarineInfantry
 *   0x000931A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00093210  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022E024 (74 slots); code in SpecGuy.cpp
/* GSpecGun : GWeapon
 *   0x00093130  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00093180  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022DB24 (159 slots); code in SpecGuy.cpp
/* GSpecGuy : GMarineInfantry
 *   0x00093080  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00093100  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00222E64 (60 slots); code in SkullKeeper.cpp
/* GSpecOpsListButton : GCommandListButton
 *   0x000C2780  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C27F0  Activate(bool)  [in: ecx; pops 4]
 *   0x000C2830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C28D0  GetParentClassId()  [pops 0]
 *   0x000C28E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00227804 (45 slots); code in Markers.cpp
/* GSpecialM2LoseTrigger : GTrigger
 *   0x000AE190  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AE1E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AE220  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00227A3C (45 slots); code in Markers.cpp
/* GSpecialM3LoseTrigger : GTrigger
 *   0x000ADC00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000ADC50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000ADC90  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002284C4 (45 slots); code in Markers.cpp
/* GSpecialMarkerSuperAction : GTrigger
 *   0x000AB590  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AB5F0  ~GSpecialMarkerSuperAction()  [in: ecx; pops 4]
 *   0x000AB610  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AB650  Init()  [in: ecx; pops 0]
 *   0x000AB6E0  Process()  [in: ecx; pops 0]
 *   0x000AB800  TrackSpecialSkull()  [in: eax,esi; pops 0]
 *   0x000AB8B0  XMarkTarget()  [in: edi; pops 0]
 *   0x000AB9D0  FailSafeSearch()  [in: eax; pops 0; returns eax]
 *   0x000ABA40  FindNewTarget()  [in: ecx; pops 4]
 */

// RTTI vtable 0x002326EC (160 slots); code in Predator.cpp
/* GSpecialPredatorItem : GStructure
 *   0x00089140  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000891A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00227D7C (43 slots); code in Markers.cpp
/* GSpecialSkullTracker : GPhysical
 *   0x000AD290  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AD2E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AD3E0  ~GSpecialSkullTracker()  [in: ecx; pops 4]
 *   0x000AD450  Process()  [in: ecx; pops 0]
 *   0x000AD4F0  FindSpecialSkull()  [pops 4]
 */

// RTTI vtable 0x002122D4 (35 slots); code in SplatterSystem.cpp
/* GSplatterSystem : GEffect
 *   0x000F1230  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1280  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0010E580  ~GSplatterSystem()  [in: ecx; pops 0]
 *   0x0010E690  Render()  [in: ecx; pops 0]
 *   0x0010EFF0  RenderMeshes()  [pops 4]
 *   0x0010F7C0  Process()  [in: ecx; pops 0]
 *   0x00111370  Eject(CRender *)  [in: ecx; pops 4]
 *   0x001115D0  PrepareEmitter()  [in: ecx; pops 0]
 *   0x00111720  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021184C (35 slots); code in SplatterSystemNoSave.cpp
/* GSplatterSystemNoSave : GSplatterSystem
 *   0x000F12B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1310  GetParentClassId()  [pops 0]
 *   0x000F1320  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021014C (47 slots); code in light.cpp
/* GSpotLight : GLight
 *   0x0011CA60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011CAB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011CB60  CalcAltPosRot()  [in: eax; pops 0]
 *   0x0011CBD0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0011CCA0  Process()  [in: ecx; pops 0]
 *   0x0011CE00  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0022D414 (30 slots); code in Squad.cpp
/* GSquad : GObjectAI
 *   0x00094A50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00094AA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00094C70  ~GSquad()  [in: ecx; pops 4]
 *   0x00094D00  Add(GObject *, bool)  [in: ecx; pops 8]
 *   0x00095360  SendSquadMoveMessages()  [in: ecx; pops 0]
 *   0x00095570  FindMemberDisplacements()  [in: ebx; pops 0]
 *   0x00095D00  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00095D70  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 *   0x00096040  Process()  [in: ecx; pops 0]
 *   0x00096390  TransferNonMovingUnit()  [in: ebx; pops 0]
 *   0x00096420  IsMemberStationary(GUnit *)  [pops 4]
 */

// RTTI vtable 0x0023D494 (18 slots); code in Menu.cpp
/* GStartMenu : GObject
 *   0x0006B960  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x0006BAF0  ~GStartMenu()  [in: ecx; pops 4]
 *   0x0006BB10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0006BB60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002214CC (61 slots); code in StatBaseDisplay.cpp, SkullKeeper.cpp
/* GStatBaseDisplay : GMenuItem
 *   0x000C1910  Process()  [in: ecx; pops 0]
 *   0x000C1990  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000C1A00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C1A50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022216C (61 slots); code in SkullKeeper.cpp
/* GStatAttitudeDisplay : GStatBaseDisplay
 *   0x000C2620  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C2690  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C26F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C2730  Update(GUnit *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002219F4 (61 slots); code in StatBarDisplay.cpp, SkullKeeper.cpp
/* GStatBarDisplay : GStatBaseDisplay
 *   0x000C1A90  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4; returns eax]
 *   0x000C1BC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C1C10  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00223444 (61 slots); code in StatEnergyDisplay.cpp
/* GStatEnergyDisplay : GStatBarDisplay
 *   0x000C2080  Update(GUnit *)  [in: ecx; pops 4]
 *   0x000C2120  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C2170  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002218FC (61 slots); code in SkullKeeper.cpp
/* GStatGoldDisplay : GStatBarDisplay
 *   0x000C2310  Update(GUnit *)  [in: ecx; pops 4]
 *   0x000C23B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C2400  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00221F7C (61 slots); code in StatHealthDisplay.cpp
/* GStatHealthDisplay : GStatBarDisplay
 *   0x000C1C50  Update(GUnit *)  [in: ecx; pops 4]
 *   0x000C1E50  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C1FE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C2030  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00222744 (61 slots); code in SkullKeeper.cpp
/* GStatSkullKeeperEnergyDisplay : GStatBarDisplay
 *   0x000C21C0  Update(GUnit *)  [in: ecx; pops 4]
 *   0x000C2270  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C22C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002211E4 (61 slots); code in SkullKeeper.cpp
/* GStatSkullsDisplay : GStatBaseDisplay
 *   0x000C2590  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C25E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022235C (62 slots); code in Menu.cpp
/* GStatSubMenu : GMenu
 *   0x000C1880  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C18D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00215714 (18 slots); code in StateTable.cpp
/* GStateTable : GObject
 *   0x000E0890  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000E08E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000E0950  GetRegisteredTable()  [in: esi; pops 0]
 *   0x000E09A0  SetTable()  [in: ebx; pops 0]
 *   0x000E0A20  TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *)  [in: eax,ecx; pops 16]
 *   0x000E0B90  SetState(unsigned int)  [in: ecx,edx; pops 0]
 *   0x000E0BE0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00210EF4 (34 slots); code in StaticParticle.cpp
/* GStaticParticle : GEffect
 *   0x000F1100  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1150  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000F59E0  Render()  [in: ecx; pops 0]
 *   0x000F61A0  Process()  [in: ecx; pops 0]
 *   0x000F64B0  PrepareParticle()  [in: ecx; pops 0]
 *   0x000F6680  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00212014 (34 slots); code in StaticParticleNoSave.cpp
/* GStaticParticleNoSave : GStaticParticle
 *   0x000F1180  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F11E0  GetParentClassId()  [pops 0]
 *   0x000F11F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00245554 (47 slots); code in light.cpp
/* GStreetLight : GPointLight
 *   0x00055850  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000558D0  GetParentClassId()  [pops 0]
 *   0x000558E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021055C (47 slots); code in light.cpp
/* GStrobeLight : GLight
 *   0x0011D110  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0011D160  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0011D1A0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0022CC24 (28 slots); code in StructureAI.cpp
/* GStructureAI : GObjectAI
 *   0x00097340  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00097390  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00228E44 (47 slots); code in SuicideAction.cpp
/* GSuicideAction : GAction
 *   0x000A5C80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A5CE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A5D20  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A5FD0  Init()  [in: ecx; pops 0]
 *   0x000A6010  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0023B5DC (67 slots); code in Synthetic.cpp
/* GSyntheticAI : GUnitAI
 *   0x000710C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00071110  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00238B4C (163 slots); code in Synthetic.cpp
/* GSyntheticArmless : GSleepingCivilian
 *   0x0007DB90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DC00  GetParentClassId()  [pops 0]
 *   0x0007DC10  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007DC50  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00224D9C (45 slots); code in Synthetic.cpp
/* GSyntheticDropTrigger : GTrigger
 *   0x000B0D20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B0D70  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B0DB0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B0F10  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022464C (45 slots); code in Synthetic.cpp
/* GSyntheticPickUpTrigger : GTrigger
 *   0x000B0B40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B0B90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B0CA0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00222F5C (61 slots); code in Synthetic.cpp
/* GSyntheticShiftActionButton : GShiftActionButton
 *   0x000BDF30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BDF90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BDFE0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00215E74 (31 slots); code in Target.cpp
/* GTarget : GPosRot
 *   0x000D9B00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D9B60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// code in Alien.cpp
/* GTaskAlienBackupBase
 *   0x00013E90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00013EE0  GetParentClassId()  [pops 0]
 *   0x00013EF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00250FD4 (27 slots); code in TaskDefensePoints.cpp
/* GTaskDefensePoints : GTask
 *   0x0001D5B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001D600  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001D630  Register(GAIPlayer *, CAITask *)  [in: ecx; pops 8]
 *   0x0001D740  HaveResources()  [in: ecx; pops 0]
 *   0x0001D760  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250F64 (27 slots); code in Alien.cpp
/* GTaskAlienDefensePoints : GTaskDefensePoints
 *   0x00013CF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00013D50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00013D80  SetGuard(CUnitList *, GAIDefensePoint *)  [pops 8]
 */

// code in Alien.cpp
/* GTaskAlienHunt
 *   0x00011B80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00011C70  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// code in TaskBackupBase.cpp
/* GTaskBackupBase
 *   0x0001CF10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001CF60  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001CF90  HaveResources()  [in: ecx; pops 0]
 *   0x0001CFF0  GetNeed(int, int, GTask * *)  [in: ecx; pops 12]
 *   0x0001D010  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250044 (26 slots); code in Predator.cpp
/* GTaskPredator : GTask
 *   0x000185E0  Register(GAIPlayer *, CAITask *)  [in: ecx; pops 8]
 *   0x00018620  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000186C0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0025036C (26 slots); code in Predator.cpp
/* GTaskCollectSkulls : GTaskPredator
 *   0x00018C20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00018CC0  GetParentClassId()  [pops 0]
 *   0x00018CD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00018D00  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00251044 (26 slots); code in TaskCreateEggSack.cpp
/* GTaskCreateEggSack : GTaskAlien
 *   0x00012B70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00012BC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00012C70  Notify(CUnitList *, unsigned int)  [in: ecx; pops 8]
 *   0x00012CC0  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250B04 (30 slots); code in TaskGetResources.cpp, Marine.cpp
/* GTaskGetResources : GTask
 *   0x00014310  WaitingForShipment()  [in: ecx; pops 0]
 *   0x0001CB80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001CBD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001CC00  HaveResources()  [in: ecx; pops 0]
 *   0x0001CC10  ProcessTask()  [in: ecx; pops 0]
 *   0x0001CE10  ResetNextTask()  [in: ecx; pops 0]
 *   0x0001CE20  GetNextTask()  [in: ecx; pops 0]
 *   0x0001CE80  CanBuyItem(unsigned int &, int &, int &)  [in: eax,esi; pops 8; returns eax]
 */

// RTTI vtable 0x00251204 (26 slots); code in Alien.cpp
/* GTaskGetResourcesAlien : GTaskAlien
 *   0x00011CA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00011CF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00011D80  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250754 (30 slots); code in Marine.cpp
/* GTaskGetResourcesMarine : GTaskGetResources
 *   0x00014F40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00014FA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002500B4 (30 slots); code in Predator.cpp
/* GTaskGetResourcesPredator : GTaskGetResources
 *   0x00018B80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00018BF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00250E14 (26 slots); code in TaskGuard.cpp
/* GTaskGuard : GTask
 *   0x0001C480  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001C4D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001C500  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002506E4 (26 slots); code in CommTower.cpp
/* GTaskGuardCommTower : GTaskGuard
 *   0x00014B50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00014BA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00250E84 (26 slots); code in Queen.cpp
/* GTaskGuardQueen : GTaskGuard
 *   0x00011B00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00011B50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002502FC (26 slots); code in Predator.cpp
/* GTaskGuardYuthac : GTaskGuard
 *   0x00018740  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000187A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0025157C (27 slots); code in TaskHunt.cpp
/* GTaskHunt : GTask
 *   0x0001C6F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001C740  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001C770  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250EF4 (26 slots); code in Hive.cpp
/* GTaskMakeHive : GTaskAlien
 *   0x000122A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000122F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000123D0  ~GTaskMakeHive()  [in: ecx; pops 4]
 *   0x00012420  Register(GAIPlayer *, CAITask *)  [in: ecx; pops 8]
 *   0x00012620  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00251274 (26 slots); code in TaskMakePraetorians.cpp
/* GTaskMakePraetorians : GTaskAlien
 *   0x00012F40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00012FE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00013010  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002510B4 (26 slots); code in Queen.cpp
/* GTaskMakeQueen : GTaskAlien
 *   0x00013100  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000131A0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000131D0  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250A94 (26 slots); code in Marine.cpp
/* GTaskMarine : GTask
 *   0x00014920  Register(GAIPlayer *, CAITask *)  [in: ecx; pops 8]
 *   0x00014960  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00014A00  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00250B84 (27 slots); code in Marine.cpp
/* GTaskMarineHunt : GTaskHunt
 *   0x00014BD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00014C70  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00014CA0  HaveResources()  [in: ecx; pops 0]
 *   0x00014D30  GetNeed(int, int, GTask * *)  [in: ecx; pops 12]
 */

// RTTI vtable 0x00250844 (30 slots); code in TaskRogue.cpp
/* GTaskRogue : GTask
 *   0x00014360  Register(GAIPlayer *, CAITask *)  [in: ecx; pops 8]
 *   0x0001DA10  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001DA70  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001DAF0  Process()  [in: ecx; pops 0]
 *   0x0001DEB0  StepAway(GUnit *, CVector, float, float)  [pops 28]
 *   0x0001E2A0  GoAttack()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002508C4 (30 slots); code in Marine.cpp
/* GTaskMarineRogue : GTaskRogue
 *   0x000144F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000145E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00014610  CheckHealth()  [in: ecx; pops 0]
 *   0x00014670  GoHeal()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250664 (30 slots); code in Synthetic.cpp
/* GTaskMarineSyntheticRogue : GTaskRogue
 *   0x00014730  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000147D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00014800  CheckHealth()  [in: ecx; pops 0]
 *   0x00014860  GoHeal()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00251354 (26 slots); code in TaskMoveEggs.cpp
/* GTaskMoveEggs : GTaskAlien
 *   0x000136F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00013790  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000137C0  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250DA4 (26 slots); code in TaskOpenEggs.cpp
/* GTaskOpenEggs : GTaskAlien
 *   0x000134B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00013500  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000135C0  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0025019C (27 slots); code in Predator.cpp
/* GTaskPredDefensePoints : GTaskDefensePoints
 *   0x00019020  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00019090  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000190C0  SetGuard(CUnitList *, GAIDefensePoint *)  [pops 8]
 */

// RTTI vtable 0x0025028C (27 slots); code in Predator.cpp
/* GTaskPredatorHunt : GTaskHunt
 *   0x00018830  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00018890  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000188C0  AttackTarget(CUnitList *, CUnitList *, bool)  [in: ecx; pops 12]
 *   0x00018A90  DoNoTargetActivities(CAttackEvaluation *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0025020C (30 slots); code in Predator.cpp
/* GTaskPredatorRogue : GTaskRogue
 *   0x000182F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000183B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000183E0  CheckHealth()  [in: ecx; pops 0]
 *   0x00018440  GoHeal()  [in: ecx; pops 0]
 *   0x000184B0  GoHome()  [in: ecx; pops 0]
 *   0x00018580  GoAttack()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250944 (26 slots); code in Marine.cpp, TaskRepair.cpp
/* GTaskRepair : GTaskMarine
 *   0x00014A30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00014AD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00250BF4 (26 slots); code in Marine.cpp
/* GTaskRepairAtmos : GTaskMarine
 *   0x00015720  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000157D0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00015800  GetNeed(int, int, GTask * *)  [in: ecx; pops 12]
 *   0x00015820  HaveResources()  [in: ecx; pops 0]
 *   0x000158A0  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002507D4 (26 slots); code in TaskScout.cpp
/* GTaskScout : GTask
 *   0x0001C910  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0001C960  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0001C990  HaveResources()  [in: ecx; pops 0]
 *   0x0001CA30  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00250A24 (26 slots); code in Marine.cpp
/* GTaskScoutMarine : GTaskScout
 *   0x00014DF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00014EE0  GetParentClassId()  [pops 0]
 *   0x00014EF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002509B4 (26 slots); code in Marine.cpp
/* GTaskSetUpSentries : GTaskMarine
 *   0x00014FD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00015070  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000150A0  GetNeed(int, int, GTask * *)  [in: ecx; pops 12]
 *   0x00015100  ProcessTask()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021224C (33 slots); code in TeamColorDecal.cpp
/* GTeamColorDecal : GDynaDecal
 *   0x000F15A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F15F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FAA30  PostConstruction()  [in: ecx; pops 0]
 *   0x000FAA40  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002420FC (18 slots); code in Alien.cpp
/* GTechTree : GObject
 *   0x00060B30  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00060B80  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00060BA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00060CC0  ~GTechTree()  [in: ecx; pops 4]
 */

// RTTI vtable 0x002409CC (60 slots); code in Menu.cpp
/* GTimeLimitDisplayButton : GMenuItem
 *   0x00068D00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00068D50  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00068D90  Display(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00228B5C (45 slots); code in timer.cpp
/* GTimerTrigger : GTrigger
 *   0x000A1090  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A10E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A11E0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A1430  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022D4F4 (18 slots); code in TireTrackPlotter.cpp
/* GTireTrackPlotter : GObject
 *   0x00094570  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000945E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00094600  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00094670  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00222934 (60 slots); code in Menu.cpp
/* GToggleMenuButton : GMenuButton
 *   0x000BD680  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BD720  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BD760  HotKeyActivate(CInputData *)  [pops 4]
 *   0x000BD780  FocusKeyActivate(CInputData *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00228C14 (47 slots); code in Markers.cpp
/* GTogglePlayerAIAction : GAction
 *   0x000ADA40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000ADA90  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000ADAD0  Init()  [in: ecx; pops 0]
 *   0x000ADB10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000ADBE0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021E50C (74 slots); code in TorrentCannon.cpp
/* GTorrentCannon : GWeapon
 *   0x000CFC40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFC90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002182FC (18 slots); code in TorrentCannonStats.cpp
/* GTorrentCannonStats : GWeaponStats
 *   0x000CFBA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000CFC10  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00235784 (18 slots); code in TorrentHandler.cpp
/* GTorrentHandler : GObject
 *   0x00081850  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000818F0  ~GTorrentHandler()  [in: ecx; pops 4]
 *   0x00081930  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00081AA0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00212134 (35 slots); code in TrailGlyph.cpp
/* GTrailGlyph : GEffect
 *   0x000F14A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F14F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00102750  ~GTrailGlyph()  [in: ecx; pops 4]
 *   0x00102810  Render()  [in: ecx; pops 0]
 *   0x00103510  Process()  [in: ecx; pops 0]
 *   0x00103600  Eject(CRender *)  [in: ecx; pops 4]
 *   0x00103620  PrepareTrail()  [in: ecx; pops 0]
 *   0x00103A00  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x002111E4 (35 slots); code in TrailInstance.cpp
/* GTrailInstance : GEffect
 *   0x000F1420  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1470  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000F7CE0  ~GTrailInstance()  [in: ecx; pops 4]
 *   0x000F7DA0  Render()  [in: ecx; pops 0]
 *   0x000F88A0  Process()  [in: ecx; pops 0]
 *   0x000F8E30  PrepareTrail()  [in: ecx; pops 0]
 *   0x000F9250  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00115460  Pause(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00211C34 (39 slots); code in TrailSystem.cpp
/* GTrailSystem : GParticleSystem
 *   0x000F1360  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F13E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000F6930  ~GTrailSystem()  [in: ecx; pops 4]
 *   0x000F6970  Render()  [in: ecx; pops 0]
 *   0x000F72C0  Process()  [in: ecx; pops 0]
 *   0x000F7300  SpawnParticle(ParticleStub *)  [in: ecx; pops 4]
 *   0x000F73B0  UpdateParticle(ParticleStub *, float)  [in: ecx; pops 8]
 *   0x000F7530  DestroyParticle(ParticleStub *)  [pops 4]
 *   0x000F7580  PrepareParticle()  [in: ecx; pops 0]
 *   0x000F79B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0021A1CC (74 slots); code in Trilaceration.cpp
/* GTrilaceration : GWeapon
 *   0x000D1D80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1DD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00217D8C (18 slots); code in TrilacerationStats.cpp
/* GTrilacerationStats : GWeaponStats
 *   0x000D1CE0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1D50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002269FC (47 slots); code in Markers.cpp
/* GTurnOnCloakingAction : GAction
 *   0x000ADDD0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000ADE20  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000ADED0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022640C (36 slots); code in TurretAI.cpp
/* GTurretAI : GObjectAI
 *   0x000AE370  Attach(GPosRot *)  [in: ecx; pops 4]
 *   0x000AE3A0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AE3F0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AE5D0  AttackState()  [in: ecx; pops 0]
 *   0x000AE620  AttachedCondition(bool)  [in: ecx; pops 4]
 *   0x000AE660  UnAttachedCondition(bool)  [in: ecx; pops 4]
 *   0x000AE720  AttackCondition(bool)  [in: ecx; pops 4]
 *   0x000AE860  AttackStopCondition(bool)  [in: ecx; pops 4]
 *   0x000AE8C0  AttackSubState()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00239ADC (40 slots); code in Mover.cpp
/* GTurretMover : CMover
 *   0x00078FF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00079060  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00079090  TurnTo(float, float, float)  [in: ecx; pops 12]
 *   0x000790B0  ProcessTimeslice()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00243694 (159 slots); code in tutorial.cpp
/* GTutorialEgg : GEgg
 *   0x00059180  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000591E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00059210  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00059280  OnReceiveMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x002250D4 (48 slots); code in tutorial.cpp
/* GTutorialGoalAction : GGoalAction
 *   0x000AE9A0  PausePrintable()  [in: ecx; pops 0]
 *   0x000AE9E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AEA40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AEA90  ~GTutorialGoalAction()  [in: ecx; pops 4]
 *   0x000AEB10  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AEDC0  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002300C4 (160 slots); code in tutorial.cpp
/* GTutorialQueen : GQueen
 *   0x0008DB60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008DBB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0008DBF0  OnFilterMessage(CMessage *)  [in: ecx; pops 4]
 */

// RTTI vtable 0x00221E84 (61 slots); code in SkullKeeper.cpp
/* GUnitCapDisplay : GStatBarDisplay
 *   0x000C2450  Process()  [in: ecx; pops 0]
 *   0x000C24E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C2540  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00235C6C (48 slots); code in Mover.cpp
/* GUnitMover : GPathfindingMover
 *   0x0007FD40  Stationary()  [in: ecx; pops 0]
 *   0x0007FD50  GetSegmentIncrement()  [in: ecx; pops 0]
 *   0x0007FD60  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007FDB0  GetParentClassId()  [pops 0]
 *   0x0007FDC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0007FE90  UpdateMaxRunSpeed(float)  [in: ecx; pops 4]
 *   0x0007FEB0  Attach(HGOBJECT)  [in: ecx; pops 4]
 *   0x0007FF10  MoveTo(const CVector &)  [in: ecx; pops 4]
 *   0x0007FFF0  MoveTo(HGOBJECT)  [in: ecx; pops 4]
 *   0x00080010  TurnTo(float, float, float)  [in: ecx; pops 12]
 *   0x00080080  Stop()  [in: ecx; pops 0]
 *   0x000800A0  FullStop()  [in: ecx; pops 0]
 *   0x000800C0  MoveOffSomeone()  [in: ecx; pops 0]
 *   0x000802B0  ApplyAuxiliaryMotion()  [in: ecx; pops 0]
 *   0x000803B0  ProcessTimeslice()  [in: ecx; pops 0]
 *   0x00080490  PopTargetVector()  [in: ecx; pops 0]
 *   0x000804F0  SetIdleState()  [in: esi; pops 0]
 *   0x00080680  OnTurn(float)  [in: ecx; pops 4]
 *   0x00080690  DoTurning()  [in: eax; pops 0; returns eax]
 *   0x000806E0  DoProximityCheck()  [in: eax; pops 0; returns eax]
 *   0x000808F0  DoAcceleration()  [in: ecx; pops 0]
 *   0x00080A50  DoMoveState()  [in: ecx; pops 0]
 *   0x000812E0  FindClearDestination(const CVector &, bool, bool)  [in: eax,edx; pops 12; returns eax]
 *   0x00081590  CanStraightPath(CVector &)  [in: edi,esi; pops 0; returns eax]
 */

// RTTI vtable 0x002496FC (34 slots); code in UnitStatusIcon.cpp
/* GUnitStatusIcon : GMarkSelect
 *   0x00049480  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000494E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00211F04 (33 slots); code in UnitTrackDecal.cpp
/* GUnitTrackDecal : GDynaDecal
 *   0x000F1630  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1680  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000FAAA0  Render()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00246274 (62 slots); code in UpgradeButton.cpp
/* GUpgradeButton : GOrderingButton
 *   0x00052A70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00052AC0  GetParentClassId()  [pops 0]
 *   0x00052AD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00052B20  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00052D70  UpdateResources()  [in: ecx; pops 0]
 *   0x00052E60  Display(bool)  [in: ecx; pops 4]
 *   0x00052EC0  Focus(bool)  [in: ecx; pops 4]
 *   0x00052FE0  Upgrade()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022283C (61 slots); code in UpgradeUnitButton.cpp
/* GUpgradeUnitButton : GMenuButton
 *   0x000BFA20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BFAC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BFB00  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000BFBD0  Activate(bool)  [in: ecx; pops 4]
 */

// RTTI vtable 0x0024602C (62 slots); code in UpgradeVisionModeButton.cpp
/* GUpgradeVisionModeButton : GUpgradeButton
 *   0x000532B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00053300  GetParentClassId()  [pops 0]
 *   0x00053310  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00053360  Upgrade()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0020FFCC (18 slots); code in VideoPlayer.cpp
/* GVideoPlayer : GObject
 *   0x00121130  ~GVideoPlayer()  [in: ecx; pops 4]
 *   0x00121190  Process()  [in: ecx; pops 0]
 *   0x00121300  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00121350  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00121370  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0024267C (18 slots); code in VisualizationObject.cpp
/* GVisualizationObject : GObject
 *   0x0005CCF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0005CD40  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0005CDD0  ~GVisualizationObject()  [in: ecx; pops 4]
 *   0x0005CE20  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021148C (33 slots); code in WakeTracker.cpp
/* GWakeTracker : GEffect
 *   0x0010A6D0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0010A720  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x0010A7A0  Render()  [in: ecx; pops 0]
 *   0x0010AA30  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021787C (74 slots); code in WarriorAcidSplash.cpp
/* GWarriorAcidSplash : GWeapon
 *   0x000D3F90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3FE0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00219BBC (18 slots); code in WarriorAcidSplashStats.cpp
/* GWarriorAcidSplashStats : GWeaponStats
 *   0x000D3EF0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3F60  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021BF5C (74 slots); code in WarriorAttack.cpp
/* GWarriorAttack : GClawAttack
 *   0x000D3D40  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3D90  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021E7BC (18 slots); code in WarriorAttackStats.cpp
/* GWarriorAttackStats : GClawAttackStats
 *   0x000D3C90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3D00  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C76C (74 slots); code in WarriorRazorAttack.cpp
/* GWarriorRazorAttack : GClawAttack
 *   0x000D3E70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3EC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021928C (18 slots); code in WarriorRazorAttackStats.cpp
/* GWarriorRazorAttackStats : GClawAttackStats
 *   0x000D3DC0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D3E30  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00220B2C (43 slots); code in Waypoint.cpp
/* GWaypoint : GBaseWaypoint
 *   0x000C2F90  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C2FE0  GetParentClassId()  [pops 0]
 *   0x000C2FF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C3110  ~GWaypoint()  [in: ecx; pops 4]
 */

// RTTI vtable 0x0022913C (47 slots); code in Markers.cpp
/* GWaypointAction : GAction
 *   0x000AD060  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AD0B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AD0F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AD1C0  DoAction()  [in: eax,ecx; pops 0]
 */

// RTTI vtable 0x002209CC (43 slots); code in WaypointManager.cpp
/* GWaypointManager : GPhysical
 *   0x000C3230  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000C3280  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000C3490  ~GWaypointManager()  [in: ecx; pops 4]
 *   0x000C34C0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000C3DF0  ClearWaypoints()  [in: edi; pops 0; returns eax]
 */

// RTTI vtable 0x002217B4 (60 slots); code in WaypointMoveButton.cpp
/* GWaypointMoveButton : GMenuButton
 *   0x000BEC50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000BECF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000BED30  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022598C (45 slots); code in Waypoints.cpp
/* GWaypointsSetTrigger : GTrigger
 *   0x000AFE50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000AFEA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AFEE0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AFF50  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00219E7C (74 slots); code in WhirlwindPlasmaGlaive.cpp
/* GWhirlwindPlasmaGlaive : GMeleeAttack
 *   0x000D1810  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1860  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021C2EC (18 slots); code in WhirlwindPlasmaGlaiveStats.cpp
/* GWhirlwindPlasmaGlaiveStats : GMeleeAttackStats
 *   0x000D1770  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D17E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021973C (74 slots); code in WhirlwindSpear.cpp
/* GWhirlwindSpear : GMeleeAttack
 *   0x000D1390  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D13E0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021B6FC (18 slots); code in WhirlwindSpearStats.cpp
/* GWhirlwindSpearStats : GMeleeAttackStats
 *   0x000D12F0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D1360  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00227974 (48 slots); code in WinAction.cpp
/* GWinAction : GGoalAction
 *   0x000A7AA0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A7AF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A7B40  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000A7BB0  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0022716C (48 slots); code in WinSuperAction.cpp
/* GWinSuperAction : GGoalAction
 *   0x000A9C50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A9CB0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000A9D00  Process()  [in: ecx,edi; pops 0]
 */

// RTTI vtable 0x00211634 (18 slots); code in Wind.cpp
/* GWind : GObject
 *   0x000F1910  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000F1960  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x001041D0  ~GWind()  [in: ecx; pops 4]
 *   0x00104200  Process()  [in: ecx; pops 0]
 *   0x00104710  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x00211DEC (33 slots); code in WindAffector.cpp
/* GWindAffector : GEffect
 *   0x001133E0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00113430  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00113500  Process()  [in: ecx; pops 0]
 *   0x001135F0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 */

// RTTI vtable 0x0023862C (163 slots); code in Synthetic.cpp
/* GWorker : GCivilian
 *   0x0007DD00  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0007DD50  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002173BC (74 slots); code in WristBlade.cpp
/* GWristBlade : GMeleeAttack
 *   0x000D0430  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0490  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0021CF7C (18 slots); code in WristBladeStats.cpp
/* GWristBladeStats : GMeleeAttackStats
 *   0x000D0380  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D0400  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x002075C4 (18 slots)
/* GXBOXInputDevice : GInputDevice
 */

// RTTI vtable 0x00226B74 (47 slots); code in XMarkerAction.cpp
/* GXMarkerAction : GAction
 *   0x000A9F80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000A9FD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000AA090  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000AA460  Init()  [in: ecx; pops 0]
 *   0x000AA4D0  Process()  [in: ecx; pops 0]
 *   0x000AA710  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00224CDC (47 slots); code in Markers.cpp
/* GXMarkerSearchAction : GAction
 *   0x000B32C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B3310  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x000B33B0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x000B3840  Init()  [in: ecx; pops 0]
 *   0x000B38A0  Process()  [in: ecx; pops 0]
 *   0x000B3B00  DoAction()  [in: ecx; pops 0]
 */

// RTTI vtable 0x002358C4 (18 slots); code in ZapHandler.cpp
/* GZapHandler : GObject
 *   0x00081D20  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00081DC0  ~GZapHandler()  [in: ecx; pops 4]
 *   0x00081DF0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00081F20  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x0021CA1C (74 slots); code in ZapSpines.cpp
/* GZapSpines : GWeapon
 *   0x000D2960  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D29B0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00216A1C (18 slots); code in ZapSpinesStats.cpp
/* GZapSpinesStats : GWeaponStats
 *   0x000D28C0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000D2930  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x0022E184 (18 slots); code in GxTechTree.cpp
/* GxTechTree : GObject
 *   0x00092B70  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x00092BC0  IsDerivedFromClassId(unsigned int)  [pops 4]
 *   0x00092CA0  SpecifyEditable(EditableInfo * &)  [in: eax; pops 4]
 *   0x00093000  TurnOnEntry(unsigned int, int, int)  [in: edx; pops 8]
 *   0x00093050  ~GxTechTree()  [in: ecx; pops 4]
 */

// code in light.cpp
/* Light
 *   0x00139B20  Plat_LightDataExit()  [in: eax,ecx; pops 0]
 */

// code in MessageTypeEntry.cpp
/* MessageTypeEntry
 *   0x000D7B20  Add(unsigned int)  [in: eax; pops 0; returns eax]
 */

// code in Minimap.cpp
/* MiniMapMarker
 *   0x00115750  MiniMapMarker()  [in: eax; pops 0; returns eax]
 *   0x001157C0  ~MiniMapMarker()  [in: eax; pops 0]
 *   0x00115820  SetStyle(ParticleDef *)  [in: eax,edi; pops 0]
 *   0x00115A70  Process()  [in: ecx; pops 0]
 */

// RTTI vtable 0x00230074 (18 slots); code in Queen.cpp
/* QueenListKiller : GObject
 *   0x0008CC40  ~QueenListKiller()  [in: ecx; pops 4]
 *   0x0008CC50  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0008CCA0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00227BAC (18 slots); code in TriggerListKiller.cpp
/* TriggerListKiller : GObject
 *   0x0009F560  ~TriggerListKiller()  [in: ecx; pops 4]
 *   0x0009F5B0  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x0009F600  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// RTTI vtable 0x00224224 (18 slots); code in UnitAI.cpp
/* UnitAIStaticsKiller : GObject
 *   0x000B3D70  ~UnitAIStaticsKiller()  [in: ecx; pops 4]
 *   0x000B3D80  Create(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *)  [in: ecx,edx; pops 12]
 *   0x000B3DD0  IsDerivedFromClassId(unsigned int)  [pops 4]
 */

// code in VolumeTree.cpp
/* VolumeTree
 *   0x00134190  ~VolumeTree()  [in: esi; pops 0]
 */

// RTTI vtable 0x002513C4 (26 slots), 0x00251434 (26 slots), 0x002514A4 (27 slots), 0x00251514 (24 slots), 0x00251C6C (159 slots)
/* null : GTask
 */

