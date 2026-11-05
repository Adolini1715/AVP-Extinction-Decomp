/* AVPE-INDEX BEGIN
 * Menu.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 247, sinit-nearest 95, filled-xbox 65, sinit-class 61, filled 35, nearest 16, class 10, sinit-filled 3
 * 532 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0001B670  GMissionGoalsMenu::GMissionGoalsMenu()                   [lifted]  [pops 24]
 *   0x0001BD50  sub_0001BD50                                             [verified] [in: ebx,esi; pops 8; returns eax]
 *   0x0001C110  sub_0001C110                                             [verified] [in: eax,ebx,edi; pops 12]
 *   0x0001C1AA  sub_0001C1AA                                             [lifted]  [pops 0]
 *   0x0001C1B0  sub_0001C1B0                                             [verified] [in: eax; pops 4; returns eax]
 *   0x00027CB0  GMenuItem::GetText()                                     [verified] [in: ecx; pops 0]
 *   0x00027CC0  GMenuItem::GetTextPos()                                  [verified] [in: ecx; pops 0]
 *   0x00027CF0  GMenuItem::GetPos()                                      [verified] [in: ecx; pops 0]
 *   0x0004A320  GCreditsMenu::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x0004A3F0  GCreditsMenu::ItemActivated(GMenuItem *)                 [verified] [in: eax,ecx; pops 4]
 *   0x0004A440  GCreditsMenu::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0004A4A0  GCreditsMenu::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0004A4F0  sub_0004A4F0                                             [verified] [in: ecx,esi; pops 0]
 *   0x0004A570  sub_0004A570                                             [verified] [in: eax; pops 4]
 *   0x0004A620  sub_0004A620                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00053450  GOrderingMenu::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000534D0  GOrderingMenu::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00053510  GOrderingMenu::~GOrderingMenu()                          [verified] [in: ecx; pops 4]
 *   0x00053520  sub_00053520                                             [verified] [pops 4]
 *   0x000535D0  GOrderingMenu::ItemActivated(GMenuItem *)                [verified] [in: ecx,edx; pops 4]
 *   0x000537F0  GOrderingMenu::CheckSelectEnable()                       [verified] [in: edi; pops 0]
 *   0x000538E0  GOrderingMenu::ItemFocusChanged(GMenuItem *)             [verified] [in: ecx; pops 4]
 *   0x00053910  GOrderingMenu::Process()                                 [verified] [in: ecx; pops 0]
 *   0x00053A50  GOrderingMenu::UpdateButton(GMenuItem *)                 [verified] [in: edi,esi; pops 0]
 *   0x00053B00  GOrderingMenu::UpdateUpgradeButton(GMenuItem *)          [verified] [in: edi,esi; pops 0]
 *   0x00053BD0  GOrderingMenu::Display(bool)                             [verified] [in: ecx; pops 4]
 *   0x00053D60  GConfirmUpgradeMenu::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00053DB0  GConfirmUpgradeMenu::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00053DF0  sub_00053DF0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00053E70  GConfirmUpgradeMenu::~GConfirmUpgradeMenu()              [verified] [in: ecx; pops 4]
 *   0x00053EB0  GConfirmUpgradeMenu::ItemActivated(GMenuItem *)          [verified] [in: eax,ecx; pops 4]
 *   0x000543F0  GOrderingMenu::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x000592D0  GMissionEndMenu::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x00059640  GMissionEndMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00059690  GMissionEndMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000596E0  sub_000596E0                                             [verified] [pops 4; returns eax]
 *   0x00063990  GPauseMenu::Create(GObject *, HGOBJECT, ClassTypeEntry * [lifted]  [in: ecx,edx; pops 12]
 *   0x000639E0  GPauseMenu::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x00063A30  sub_00063A30                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00063B40  GPauseMenu::~GPauseMenu()                                [verified] [in: ecx; pops 4]
 *   0x00063B50  sub_00063B50                                             [verified] [in: ebx; pops 0]
 *   0x00063BE0  GPauseMenu::ItemActivated(GMenuItem *)                   [verified] [in: eax,ecx; pops 4]
 *   0x00063D90  GCheatButton::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00063DE0  sub_00063DE0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00063E30  GCheatButton::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00063E70  GPressKeyToContinueMenu::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00063EC0  GPressKeyToContinueMenu::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x00063F00  sub_00063F00                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00063FF0  GPressKeyToContinueMenu::ItemActivated(GMenuItem *)      [verified] [pops 4]
 *   0x00064050  sub_00064050                                             [verified] [in: ecx; pops 4]
 *   0x00064080  sub_00064080                                             [verified] [in: ecx; pops 4]
 *   0x000640B0  sub_000640B0                                             [verified] [in: ecx; pops 4]
 *   0x000640E0  GSliderControl::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000642D0  GSliderControl::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00064320  sub_00064320                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00064370  GSliderControl::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000643B0  sub_000643B0                                             [verified] [in: edi; pops 8]
 *   0x00064440  GSliderControl::Focus(bool)                              [verified] [in: ecx; pops 4]
 *   0x00064500  GSliderControl::Display(bool)                            [verified] [in: ecx; pops 4]
 *   0x00064530  GAudioOptionsMenu::SpecifyEditable(EditableInfo * &)     [verified] [in: eax; pops 4]
 *   0x00064720  GAudioOptionsMenu::Process()                             [lifted]  [in: ecx; pops 0]
 *   0x00064790  GAudioOptionsMenu::ItemFocusChanged(GMenuItem *)         [verified] [in: ecx; pops 4]
 *   0x00064830  GAudioOptionsMenu::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00064880  GAudioOptionsMenu::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000648D0  sub_000648D0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00064A10  GAudioOptionsMenu::ItemActivated(GMenuItem *)            [verified] [in: eax,ecx; pops 4]
 *   0x00064BD0  GRestartConfirmMenu::ItemActivated(GMenuItem *)          [verified] [in: eax,ecx; pops 4]
 *   0x00064C30  GRestartConfirmMenu::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00064C80  GRestartConfirmMenu::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00064CD0  GGoalTextButton::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00064D20  GGoalTextButton::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00064D60  sub_00064D60                                             [verified] [pops 4; returns eax]
 *   0x00064EC0  GCheatsMenu::Create(GObject *, HGOBJECT, ClassTypeEntry  [lifted]  [in: ecx,edx; pops 12]
 *   0x00064F10  GCheatsMenu::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00064F60  GCheatsMenu::ItemActivated(GMenuItem *)                  [lifted]  [in: ecx,edi; pops 4]
 *   0x00065640  GEventActivate::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000656B0  GEventActivate::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00065700  GEventActivate::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00065740  GEventActivate::Activate(bool)                           [verified] [in: ecx; pops 4]
 *   0x00065790  GMatrixModeMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000657E0  GMatrixModeMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00065820  GMatrixModeMenu::Display(bool)                           [verified] [in: ecx; pops 4]
 *   0x00065990  GFileNameButton::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x00065A60  GFileNameButton::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00065AB0  sub_00065AB0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00065B00  GFileNameButton::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00065B40  GFileNameButton::SetText(const char *)                   [verified] [in: ecx; pops 4]
 *   0x00065BC0  GLoadGameMenu::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4; returns eax]
 *   0x00065DB0  GLoadGameMenu::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00065E20  GLoadGameMenu::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00065E70  GLoadGameMenu::Process()                                 [verified] [in: ecx; pops 0]
 *   0x00065ED0  GLoadGameMenu::Display(bool)                             [verified] [in: ecx; pops 4]
 *   0x000660B0  GLoadGameMenu::ItemActivated(GMenuItem *)                [verified] [in: ecx; pops 4]
 *   0x00066330  GSaveGameMenu::ItemFocusChanged(GMenuItem *)             [verified] [in: ecx; pops 4]
 *   0x000663E0  GSaveGameMenu::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x00066510  GSaveGameMenu::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00066560  GSaveGameMenu::GetParentClassId()                        [verified] [pops 0]
 *   0x00066570  GSaveGameMenu::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000665C0  sub_000665C0                                             [lifted]  [pops 4; returns eax]
 *   0x00066830  GSaveGameMenu::ItemActivated(GMenuItem *)                [verified] [in: eax,ecx; pops 4]
 *   0x00066A40  GPacifierMenu::Display(bool)                             [verified] [in: eax,ecx; pops 4]
 *   0x00066A90  GPacifierMenu::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00066AE0  GPacifierMenu::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00066B30  GLSDeleteMenu::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x00066BA0  GLSDeleteMenu::ItemActivated(GMenuItem *)                [verified] [in: ecx; pops 4]
 *   0x00066CF0  GLSDeleteMenu::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00066D40  GLSDeleteMenu::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00066D90  GSavePacifyMenu::Process()                               [verified] [in: ecx; pops 0]
 *   0x00066F30  GSavePacifyMenu::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x00066FA0  GSavePacifyMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00066FF0  GSavePacifyMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00067040  GOverwriteMenu::ItemActivated(GMenuItem *)               [verified] [in: eax,ecx; pops 4]
 *   0x000670A0  GOverwriteMenu::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000670F0  GOverwriteMenu::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00067140  GLoadPacifyMenu::Process()                               [verified] [in: ecx; pops 0]
 *   0x000671A0  GLoadPacifyMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000671F0  sub_000671F0                                             [verified] [pops 0]
 *   0x00067200  GLoadPacifyMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00067250  GFormatPacifyMenu::Process()                             [verified] [in: ecx; pops 0]
 *   0x00067340  GFormatPacifyMenu::SpecifyEditable(EditableInfo * &)     [verified] [in: eax; pops 4]
 *   0x00067410  GFormatPacifyMenu::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00067460  GFormatPacifyMenu::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000674B0  GOverwritePacifyMenu::Process()                          [verified] [in: ecx; pops 0]
 *   0x000676D0  GOverwritePacifyMenu::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00067720  GOverwritePacifyMenu::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00068660  GLoadConfirmationMenu::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000686B0  GLoadConfirmationMenu::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x00068700  GLoadConfirmationMenu::ItemActivated(GMenuItem *)        [verified] [in: eax,ecx; pops 4]
 *   0x000687A0  GControlOptionsMenu::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x00068810  GControlOptionsMenu::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00068880  GControlOptionsMenu::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000688D0  GControlOptionsMenu::ItemActivated(GMenuItem *)          [verified] [in: eax,ecx; pops 4]
 *   0x00068920  GControllerControl::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x000689F0  GControllerControl::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00068A40  sub_00068A40                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00068A90  GControllerControl::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x00068AD0  GControllerControl::Focus(bool)                          [verified] [in: ecx; pops 4]
 *   0x00068B20  GFormatYesMenuButton::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00068B70  sub_00068B70                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00068BC0  GFormatYesMenuButton::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00068C00  GFormatYesMenuButton::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x00068CD0  GFormatYesMenuButton::Activate(bool)                     [verified] [in: ecx; pops 0]
 *   0x00068D00  GTimeLimitDisplayButton::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00068D50  GTimeLimitDisplayButton::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x00068D90  GTimeLimitDisplayButton::Display(bool)                   [verified] [in: ecx; pops 4]
 *   0x00068E40  GSaveFailedMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00068E90  GSaveFailedMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00068EE0  GSaveFailedMenu::ItemActivated(GMenuItem *)              [verified] [in: eax,ecx; pops 4]
 *   0x000690C0  GMenuMultiStateButton::ItemActivated(GMenuItem *)        [verified] [in: ecx; pops 0]
 *   0x000690D0  sub_000690D0                                             [verified] [in: ecx; pops 4]
 *   0x000690E0  sub_000690E0                                             [verified] [in: ecx; pops 4]
 *   0x000696B0  GMissionGoalsScreen::~GMissionGoalsScreen()              [verified] [in: ecx; pops 4]
 *   0x00069700  GMissionGoalsMenu::~GMissionGoalsMenu()                  [verified] [in: ecx; pops 4]
 *   0x00069720  GMissionGoalsMenu::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00069770  GMissionGoalsMenu::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000697B0  sub_000697B0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000698A0  sub_000698A0                                             [verified] [pops 0]
 *   0x00069920  GMissionGoalsMenu::ItemActivated(GMenuItem *)            [verified] [in: eax,ecx; pops 4]
 *   0x000699D0  GMissionGoalsMenu::Display(bool)                         [verified] [in: ecx; pops 4]
 *   0x00069A20  sub_00069A20                                             [verified] [in: edi; pops 0]
 *   0x00069AD0  sub_00069AD0                                             [lifted]  [in: ecx; pops 4]
 *   0x00069B50  GMissionGoalsScreen::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00069BA0  sub_00069BA0                                             [verified] [pops 0]
 *   0x00069BB0  GMissionGoalsScreen::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00069BF0  sub_00069BF0                                             [verified] [in: ebx; pops 0; returns eax]
 *   0x00069CD0  GMissionGoalsScreen::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x00069EC0  GExitMissionGoalsButton::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00069F10  GExitMissionGoalsButton::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x00069F50  sub_00069F50                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0006B960  GStartMenu::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0006BAF0  GStartMenu::~GStartMenu()                                [verified] [in: ecx; pops 4]
 *   0x0006BB10  GStartMenu::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0006BB60  GStartMenu::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0006BB80  sub_0006BB80                                             [verified] [in: ecx,edi; pops 0; returns eax]
 *   0x0006BC90  GBaseMenu::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0006BCE0  GBaseMenu::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0006BD20  GControlOptionsMenu::GControlOptionsMenu()               [verified] [in: eax; pops 0; returns eax]
 *   0x0006BD70  GBaseMenu::Display(bool)                                 [verified] [in: eax,ecx; pops 4]
 *   0x0006BE50  GBaseMenu::ItemActivated(GMenuItem *)                    [verified] [in: eax,ecx; pops 4]
 *   0x0006BF30  GBaseMenu::ItemFocusChanged(GMenuItem *)                 [verified] [in: ecx; pops 0]
 *   0x0006BF50  sub_0006BF50                                             [verified] [in: ecx; pops 0]
 *   0x0006BFC0  GBaseMenu::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4; returns eax]
 *   0x0006CA80  GGoToDashboardConfirmMenu::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x0006CAD0  GGoToDashboardConfirmMenu::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x0006CB20  GGoToDashboardConfirmMenu::ItemActivated(GMenuItem *)    [verified] [in: eax,ecx; pops 4]
 *   0x0006D8F0  GCampaignMenu::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x0006D9C0  GCampaignMenu::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x0006DA10  GCampaignMenu::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x0006DA60  sub_0006DA60                                             [verified] [pops 4; returns eax]
 *   0x0006DBA0  GCampaignMenu::Display(bool)                             [verified] [in: eax,ecx; pops 4]
 *   0x0006E850  GLevelLoadErrorMenu::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edi,edx; pops 12]
 *   0x0006E8A0  sub_0006E8A0                                             [verified] [pops 0]
 *   0x0006E8B0  GLevelLoadErrorMenu::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x0006E8F0  sub_0006E8F0                                             [lifted]  [in: edi; pops 4; returns eax]
 *   0x0006EB10  sub_0006EB10                                             [verified] [in: ecx; pops 4]
 *   0x0006EB20  GPressStartMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0006EB70  GPressStartMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0009F500  GGoalAction::PausePrintable()                            [verified] [in: ecx; pops 0]
 *   0x0009F510  sub_0009F510                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000B28F0  GCommandMenuUpTrigger::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000B2940  GCommandMenuUpTrigger::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000B2980  GCommandMenuUpTrigger::Process()                         [verified] [in: ecx; pops 0]
 *   0x000B9A40  GInGameMenu::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000B9A90  GInGameMenu::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000B9AD0  sub_000B9AD0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000B9C30  GInGameMenu::~GInGameMenu()                              [verified] [in: ecx; pops 4]
 *   0x000B9C40  sub_000B9C40                                             [verified] [in: esi; pops 0]
 *   0x000B9CD0  GInGameMenu::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x000B9DA0  GInGameMenu::Refresh()                                   [lifted]  [in: ecx; pops 0]
 *   0x000B9EC0  GInGameMenu::ClearSavedMenus()                           [verified] [in: esi; pops 0]
 *   0x000BA1A0  GInGameMenu::Shift(bool)                                 [verified] [in: ecx; pops 4]
 *   0x000BA200  GAvPMenu::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x000BA250  GAvPMenu::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x000BA290  sub_000BA290                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000BA3F0  GAvPMenu::ItemActivated(GMenuItem *)                     [lifted]  [in: ecx; pops 4]
 *   0x000BB300  GAvPMenu::Init()                                         [verified] [in: ecx; pops 0]
 *   0x000BB350  GAvPMenu::Process()                                      [verified] [in: ecx; pops 0]
 *   0x000BB400  sub_000BB400                                             [verified] [pops 4]
 *   0x000BB4E0  sub_000BB4E0                                             [verified] [pops 4]
 *   0x000BB5D0  GCommandListMenu::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000BB620  GCommandListMenu::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000BB670  sub_000BB670                                             [verified] [pops 4; returns eax]
 *   0x000BB9C0  GCommandListMenu::~GCommandListMenu()                    [verified] [in: ecx; pops 4]
 *   0x000BB9D0  sub_000BB9D0                                             [lifted]  [pops 4]
 *   0x000BBD10  GCommandListMenu::ItemActivated(GMenuItem *)             [lifted]  [in: eax,ecx; pops 4]
 *   0x000BC010  GCommandListMenu::CheckForGreyOuts()                     [verified] [pops 4]
 *   0x000BC480  GCommandListButton::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000BC4D0  sub_000BC4D0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000BC520  GCommandListButton::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000BC560  GCommandListButton::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4; returns eax]
 *   0x000BC5D0  GCommandListButton::Process()                            [verified] [in: ecx; pops 0]
 *   0x000BC610  GDwimMenuButton::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000BC680  GDwimMenuButton::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000BC6D0  GMoveDwimMenuButton::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000BC720  GMoveDwimMenuButton::GetParentClassId()                  [verified] [pops 0]
 *   0x000BC730  GMoveDwimMenuButton::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000BC780  sub_000BC780                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000BC810  GMoveDwimMenuButton::~GMoveDwimMenuButton()              [verified] [in: ecx; pops 4]
 *   0x000BC820  sub_000BC820                                             [verified] [in: esi; pops 0]
 *   0x000BC8A0  sub_000BC8A0                                             [verified] [pops 0]
 *   0x000BC900  GMoveDwimMenuButton::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x000BC970  GMoveDwimMenuButton::Enable(bool)                        [verified] [in: eax,ecx; pops 4]
 *   0x000BCA50  GMoveDwimMenuButton::Process()                           [verified] [in: ecx; pops 0]
 *   0x000BCBA0  GMoveDwimMenuButton::HotKeyActivate(CInputData *)        [verified] [in: ecx; pops 4]
 *   0x000BCD90  GMoveDwimMenuButton::FocusKeyActivate(CInputData *)      [verified] [in: ecx; pops 4]
 *   0x000BCEA0  sub_000BCEA0                                             [verified] [pops 4]
 *   0x000BD0E0  GSelectMenuButton::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000BD130  GSelectMenuButton::~GSelectMenuButton()                  [verified] [in: ecx; pops 4]
 *   0x000BD150  GSelectMenuButton::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000BD1A0  GSelectMenuButton::HotKeyActivate(CInputData *)          [verified] [in: ecx; pops 4]
 *   0x000BD360  GSelectMenuButton::FocusKeyActivate(CInputData *)        [verified] [in: ecx; pops 4]
 *   0x000BD680  GToggleMenuButton::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000BD6D0  sub_000BD6D0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000BD720  GToggleMenuButton::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000BD760  GToggleMenuButton::HotKeyActivate(CInputData *)          [verified] [pops 4]
 *   0x000BD780  GToggleMenuButton::FocusKeyActivate(CInputData *)        [verified] [in: ecx; pops 4]
 *   0x000C1450  GInGameStatMenu::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000C14A0  GInGameStatMenu::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000C14E0  sub_000C14E0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000C1540  GInGameStatMenu::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x000C1610  GInGameStatMenu::Process()                               [verified] [in: ecx; pops 0]
 *   0x000C1820  sub_000C1820                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000C1880  GStatSubMenu::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000C18D0  GStatSubMenu::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000E2760  GMenuItem::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000E27B0  GMenuItem::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000E27E0  sub_000E27E0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000E2AD0  sub_000E2AD0                                             [verified] [in: ecx; pops 4]
 *   0x000E2AE0  sub_000E2AE0                                             [verified] [in: ecx; pops 0]
 *   0x000E2B80  GMenuItem::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4; returns eax]
 *   0x000E39D0  GMenuItem::Previous()                                    [verified] [in: eax; pops 0; returns eax]
 *   0x000E3A10  GMenuItem::Next()                                        [verified] [in: eax; pops 0; returns eax]
 *   0x000E3A50  GMenuItem::Children()                                    [verified] [in: eax; pops 0; returns eax]
 *   0x000E3A90  GMenuItem::SetPos(const CVector &)                       [verified] [in: ecx; pops 4]
 *   0x000E3B70  GMenuItem::WordWrapText(char *, int)                     [verified] [in: eax; pops 8; returns eax]
 *   0x000E3C50  GMenuItem::ReformatText(int *)                           [verified] [pops 8]
 *   0x000E3EE0  sub_000E3EE0                                             [verified] [in: edx,esi; pops 0]
 *   0x000E3F50  GMenuItem::SetText(const char *)                         [verified] [in: ecx; pops 4]
 *   0x000E3FE0  GMenuItem::SetTextf(const char *, ...)                   [verified] [in: esi; pops 0]
 *   0x000E4030  GMenuItem::SetSortModifier(int)                          [verified] [in: ecx; pops 4]
 *   0x000E40B0  GMenuItem::Redraw()                                      [verified] [in: ecx; pops 0]
 *   0x000E42C0  GMenuItem::Display(bool)                                 [verified] [in: ecx; pops 4]
 *   0x000E4340  GMenuItem::Focus(bool)                                   [lifted]  [in: ecx; pops 4]
 *   0x000E43C0  GMenuItem::ItemFocusChanged(GMenuItem *)                 [verified] [in: ecx; pops 4]
 *   0x000E43F0  GMenuItem::Active(bool)                                  [verified] [in: ecx; pops 4]
 *   0x000E4430  GMenuItem::Enable(bool)                                  [verified] [in: ecx; pops 4]
 *   0x000E4500  GMenuItem::Joypad(bool)                                  [verified] [in: ecx; pops 4]
 *   0x000E4580  sub_000E4580                                             [verified] [in: eax; pops 0]
 *   0x000E4610  GMenuItem::HotKeyActivate(CInputData *)                  [verified] [in: ecx; pops 4]
 *   0x000E4630  GMenuItem::FocusKeyActivate(CInputData *)                [verified] [in: ecx; pops 0]
 *   0x000E4640  sub_000E4640                                             [verified] [in: ecx; pops 4]
 *   0x000E46C0  GMenuItem::SetMaterialOverride(Material *)               [verified] [in: ecx; pops 4]
 *   0x000E4730  GMenuItem::Activate(bool)                                [verified] [in: ecx; pops 4]
 *   0x000E47E0  GMenuItem::SetExpired(bool)                              [verified] [in: ecx; pops 4]
 *   0x000E4850  GMenuItem::ClearExpired(bool)                            [verified] [in: ecx; pops 4]
 *   0x000E4890  GMenuItem::GetChild(unsigned int, bool)                  [verified] [in: eax,edi; pops 4; returns eax]
 *   0x000E48F0  GMenuButton::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000E4940  GMenuButton::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000E4980  GMenuButton::Process()                                   [verified] [in: ecx; pops 0]
 *   0x000E49E0  GMenuButton::Activate(bool)                              [verified] [in: ecx; pops 4]
 *   0x000E4A40  GMenuButton::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4; returns eax]
 *   0x000E4AB0  GMenuThumbButton::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000E4B00  GMenuThumbButton::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000E4B40  GMenuThumbButton::Process()                              [verified] [in: ecx; pops 0]
 *   0x000E4BE0  GMenuListBox::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000E4C30  GMenuListBox::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000E4C70  sub_000E4C70                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000E4E80  GMenuListBox::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x000E5130  GMenuListBox::Iterate(GMenuItem *, bool)                 [verified] [in: eax,ebx,edi; pops 0; returns eax]
 *   0x000E5190  sub_000E5190                                             [verified] [in: eax,ecx,edi; pops 0; returns eax]
 *   0x000E51F0  GMenuListBox::GetSelectedIndex()                         [verified] [in: eax; pops 0; returns eax]
 *   0x000E5250  GMenuListBox::Get(int)                                   [verified] [in: eax; pops 4; returns eax]
 *   0x000E5290  GMenuListBox::Display(bool)                              [verified] [in: ecx; pops 4]
 *   0x000E55B0  GMenuListBox::ItemActivated(GMenuItem *)                 [verified] [in: ecx; pops 4]
 *   0x000E5720  GMenuListBox::ClearExpired(bool)                         [verified] [in: ecx; pops 4]
 *   0x000E57C0  sub_000E57C0                                             [verified] [pops 12]
 *   0x000E5990  GMenuListBox::ItemFocusChanged(GMenuItem *)              [verified] [in: ecx; pops 4]
 *   0x000E5A20  GMenuFileList::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000E5A70  sub_000E5A70                                             [verified] [in: ecx; pops 4]
 *   0x000E5A90  GMenuFileList::GetParentClassId()                        [verified] [pops 0]
 *   0x000E5AA0  GMenuFileList::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000E5AE0  GMenuEditBox::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000E5B30  GMenuEditBox::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000E5B70  sub_000E5B70                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000E5C70  GMenuEditBox::~GMenuEditBox()                            [verified] [in: ecx; pops 4]
 *   0x000E5CA0  GMenuEditBox::Display(bool)                              [verified] [in: ecx; pops 4]
 *   0x000E5D20  GMenuEditBox::Active(bool)                               [verified] [in: ecx; pops 4]
 *   0x000E5E20  GMenuEditBox::Activate(bool)                             [verified] [in: ecx; pops 4]
 *   0x000E5E50  GMenuEditBox::SetText(const char *)                      [verified] [in: ecx; pops 4]
 *   0x000E5EF0  sub_000E5EF0                                             [verified] [in: ecx; pops 4]
 *   0x000E5FB0  GMenuEditBox::PlaceCaret()                               [verified] [in: esi; pops 0]
 *   0x000E6090  GMenuEditBox::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x000E6160  GMenuMultiStateButton::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000E61B0  GMenuMultiStateButton::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000E61F0  sub_000E61F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000E62A0  GMenuMultiStateButton::Focus(bool)                       [verified] [in: ecx; pops 4]
 *   0x000E62D0  GMenuMultiStateButton::Display(bool)                     [verified] [in: ecx; pops 4]
 *   0x000E6320  GMenuMultiStateButton::Activate(bool)                    [verified] [in: ecx; pops 4]
 *   0x000E6360  GMenuMultiStateButton::Increment()                       [verified] [in: ecx; pops 0]
 *   0x000E63F0  sub_000E63F0                                             [verified] [in: edi; pops 0; returns eax]
 *   0x000E6430  sub_000E6430                                             [verified] [in: ebx,edi; pops 0]
 *   0x000E64D0  GMenuRadioGroup::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000E6520  GMenuRadioGroup::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000E6560  sub_000E6560                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000E65D0  GMenuRadioGroup::Display(bool)                           [verified] [in: ecx; pops 4]
 *   0x000E66A0  GMenuRadioGroup::ItemActivated(GMenuItem *)              [verified] [in: ecx; pops 4]
 *   0x000E66D0  GMenuRadioGroup::Activate(bool)                          [verified] [in: ecx; pops 4]
 *   0x000E66F0  sub_000E66F0                                             [verified] [in: ebx,edi; pops 0]
 *   0x000E6770  GMenuTextPage::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000E67C0  GMenuTextPage::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000E6800  sub_000E6800                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000E6850  GMenu::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edi [verified] [in: ecx,edx; pops 12]
 *   0x000E68A0  GMenu::IsDerivedFromClassId(unsigned int)                [verified] [pops 4]
 *   0x000E68E0  GBaseMenu::GBaseMenu()                                   [verified] [in: esi; pops 0; returns eax]
 *   0x000E69A0  GMenu::SpecifyEditable(EditableInfo * &)                 [verified] [in: eax; pops 4; returns eax]
 *   0x000E6E30  GMenu::Display(bool)                                     [verified] [in: ecx; pops 4]
 *   0x000E6E90  GMenu::DisplayMenu(GMenu *)                              [verified] [in: ecx; pops 4]
 *   0x000E6FD0  GMenu::Cancel(GMenuItem *)                               [verified] [in: ecx; pops 4]
 *   0x000E7010  GMenu::Enable(bool)                                      [verified] [in: ecx; pops 0]
 *   0x000E7030  GMenu::Load(const char *, bool, GMenu *)                 [verified] [in: eax; pops 8; returns eax]
 *   0x000E70E0  sub_000E70E0                                             [verified] [in: ecx; pops 12; returns eax]
 *   0x000E7130  GMenu::ItemFocusChanged(GMenuItem *)                     [verified] [in: ecx; pops 4]
 *   0x000E7190  GMenu::ItemActivated(GMenuItem *)                        [lifted]  [in: eax,ecx; pops 4]
 *   0x000E7550  sub_000E7550                                             [verified] [pops 4; returns eax]
 *   0x000E7590  sub_000E7590                                             [verified] [in: ecx; pops 4]
 *   0x000E7670  sub_000E7670                                             [verified] [in: eax; pops 4]
 *   0x000E7A60  sub_000E7A60                                             [verified] [in: ecx; pops 0]
 *   0x000E7D00  GMenuBarIndicator::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000E7D50  GMenuBarIndicator::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000E7D90  sub_000E7D90                                             [verified] [in: edi; pops 0; returns eax]
 *   0x000E7E30  GMenuBarIndicator::~GMenuBarIndicator()                  [verified] [in: ecx; pops 4]
 *   0x000E7E50  GMenuBarIndicator::SpecifyEditable(EditableInfo * &)     [verified] [in: eax; pops 4]
 *   0x000E8160  GMenuBarIndicator::Display(bool)                         [verified] [in: ecx; pops 4]
 *   0x00160D70  sub_00160D70                                             [verified] [in: eax; pops 0]
 *   0x00160DB0  sub_00160DB0                                             [verified] [in: eax; pops 0]
 *   0x00160DF0  sub_00160DF0                                             [verified] [in: eax; pops 0]
 *   0x00160E30  sub_00160E30                                             [verified] [pops 0]
 *   0x00160E80  sub_00160E80                                             [verified] [in: eax; pops 0]
 *   0x00160EC0  sub_00160EC0                                             [verified] [in: eax; pops 0]
 *   0x00160F00  sub_00160F00                                             [verified] [in: eax; pops 0]
 *   0x00160FD0  sub_00160FD0                                             [verified] [in: eax; pops 0]
 *   0x00161010  sub_00161010                                             [verified] [pops 0]
 *   0x001612B0  sub_001612B0                                             [verified] [pops 0]
 *   0x00161570  sub_00161570                                             [verified] [pops 0]
 *   0x001617C0  sub_001617C0                                             [verified] [pops 0]
 *   0x001617E0  sub_001617E0                                             [verified] [pops 0]
 *   0x00161900  sub_00161900                                             [verified] [in: eax; pops 0]
 *   0x00161940  sub_00161940                                             [verified] [in: eax; pops 0]
 *   0x00161980  sub_00161980                                             [verified] [in: eax; pops 0]
 *   0x001619C0  sub_001619C0                                             [verified] [in: eax; pops 0]
 *   0x00161A00  sub_00161A00                                             [verified] [in: eax; pops 0]
 *   0x00161A40  sub_00161A40                                             [verified] [in: eax; pops 0]
 *   0x00161A80  sub_00161A80                                             [verified] [in: eax; pops 0]
 *   0x00161AC0  sub_00161AC0                                             [verified] [in: eax; pops 0]
 *   0x00161B00  sub_00161B00                                             [verified] [in: eax; pops 0]
 *   0x00161B40  sub_00161B40                                             [verified] [in: eax; pops 0]
 *   0x00161B80  sub_00161B80                                             [verified] [in: eax; pops 0]
 *   0x00161BC0  sub_00161BC0                                             [verified] [in: eax; pops 0]
 *   0x00161C00  sub_00161C00                                             [verified] [in: eax; pops 0]
 *   0x00161C40  sub_00161C40                                             [verified] [in: eax; pops 0]
 *   0x00161C80  sub_00161C80                                             [verified] [in: eax; pops 0]
 *   0x00161CC0  sub_00161CC0                                             [verified] [in: eax; pops 0]
 *   0x00161D00  sub_00161D00                                             [verified] [in: eax; pops 0]
 *   0x00161D40  sub_00161D40                                             [verified] [in: eax; pops 0]
 *   0x00161D80  sub_00161D80                                             [verified] [in: eax; pops 0]
 *   0x00161DC0  sub_00161DC0                                             [verified] [in: eax; pops 0]
 *   0x00161E00  sub_00161E00                                             [verified] [in: eax; pops 0]
 *   0x00161E40  sub_00161E40                                             [verified] [in: eax; pops 0]
 *   0x00161E80  sub_00161E80                                             [verified] [in: eax; pops 0]
 *   0x00161EC0  sub_00161EC0                                             [verified] [in: eax; pops 0]
 *   0x00161F00  sub_00161F00                                             [verified] [in: eax; pops 0]
 *   0x00161F40  sub_00161F40                                             [verified] [in: eax; pops 0]
 *   0x00161F80  sub_00161F80                                             [verified] [in: eax; pops 0]
 *   0x00161FC0  sub_00161FC0                                             [verified] [in: eax; pops 0]
 *   0x00162000  sub_00162000                                             [verified] [in: eax; pops 0]
 *   0x00162040  sub_00162040                                             [verified] [in: eax; pops 0]
 *   0x00162080  sub_00162080                                             [verified] [in: eax; pops 0]
 *   0x001620C0  sub_001620C0                                             [verified] [in: eax; pops 0]
 *   0x00162100  sub_00162100                                             [verified] [in: eax; pops 0]
 *   0x00162140  sub_00162140                                             [verified] [in: eax; pops 0]
 *   0x00162180  sub_00162180                                             [verified] [in: eax; pops 0]
 *   0x001621C0  sub_001621C0                                             [verified] [in: eax; pops 0]
 *   0x00162200  sub_00162200                                             [verified] [in: eax; pops 0]
 *   0x00162240  sub_00162240                                             [verified] [in: eax; pops 0]
 *   0x00162280  sub_00162280                                             [verified] [in: eax; pops 0]
 *   0x001622C0  sub_001622C0                                             [verified] [in: eax; pops 0]
 *   0x00162300  sub_00162300                                             [verified] [in: eax; pops 0]
 *   0x00162340  sub_00162340                                             [verified] [in: eax; pops 0]
 *   0x00162380  sub_00162380                                             [verified] [in: eax; pops 0]
 *   0x001623C0  sub_001623C0                                             [verified] [in: eax; pops 0]
 *   0x00162400  sub_00162400                                             [verified] [in: eax; pops 0]
 *   0x00162440  sub_00162440                                             [verified] [in: eax; pops 0]
 *   0x00162480  sub_00162480                                             [verified] [in: eax; pops 0]
 *   0x001624C0  sub_001624C0                                             [verified] [in: eax; pops 0]
 *   0x00162500  sub_00162500                                             [verified] [in: eax; pops 0]
 *   0x00162540  sub_00162540                                             [verified] [in: eax; pops 0]
 *   0x00162580  sub_00162580                                             [verified] [in: eax; pops 0]
 *   0x001625C0  sub_001625C0                                             [verified] [in: eax; pops 0]
 *   0x00162600  sub_00162600                                             [verified] [in: eax; pops 0]
 *   0x00162640  sub_00162640                                             [verified] [in: eax; pops 0]
 *   0x00162680  sub_00162680                                             [verified] [in: eax; pops 0]
 *   0x001626C0  sub_001626C0                                             [verified] [in: eax; pops 0]
 *   0x00162700  sub_00162700                                             [verified] [in: eax; pops 0]
 *   0x00162740  sub_00162740                                             [verified] [in: eax; pops 0]
 *   0x00162780  sub_00162780                                             [verified] [in: eax; pops 0]
 *   0x001627C0  sub_001627C0                                             [verified] [in: eax; pops 0]
 *   0x00162800  sub_00162800                                             [verified] [in: eax; pops 0]
 *   0x00162840  sub_00162840                                             [verified] [in: eax; pops 0]
 *   0x00162880  sub_00162880                                             [verified] [in: eax; pops 0]
 *   0x001628C0  sub_001628C0                                             [verified] [in: eax; pops 0]
 *   0x00162900  sub_00162900                                             [verified] [in: eax; pops 0]
 *   0x00162940  sub_00162940                                             [verified] [in: eax; pops 0]
 *   0x00162980  sub_00162980                                             [verified] [in: eax; pops 0]
 *   0x001629C0  sub_001629C0                                             [verified] [in: eax; pops 0]
 *   0x00162A00  sub_00162A00                                             [verified] [in: eax; pops 0]
 *   0x00162A40  sub_00162A40                                             [verified] [in: eax; pops 0]
 *   0x00162A80  sub_00162A80                                             [verified] [in: eax; pops 0]
 *   0x00162AC0  sub_00162AC0                                             [verified] [in: eax; pops 0]
 *   0x00162B00  sub_00162B00                                             [verified] [pops 0]
 *   0x00162B80  sub_00162B80                                             [verified] [pops 0]
 *   0x00162BF0  sub_00162BF0                                             [verified] [pops 0]
 *   0x00162C70  sub_00162C70                                             [verified] [pops 0]
 *   0x00162C90  sub_00162C90                                             [verified] [in: eax; pops 0]
 *   0x00162CD0  sub_00162CD0                                             [verified] [in: eax; pops 0]
 *   0x00162D10  sub_00162D10                                             [verified] [in: eax; pops 0]
 *   0x00162D50  sub_00162D50                                             [verified] [in: eax; pops 0]
 *   0x00162F10  sub_00162F10                                             [verified] [pops 0]
 *   0x00163810  sub_00163810                                             [verified] [in: eax; pops 0]
 *   0x00163850  sub_00163850                                             [verified] [in: eax; pops 0]
 *   0x00163890  sub_00163890                                             [verified] [in: eax; pops 0]
 *   0x001638D0  sub_001638D0                                             [verified] [pops 0]
 *   0x00163AA0  sub_00163AA0                                             [verified] [pops 0]
 *   0x00163AC0  sub_00163AC0                                             [verified] [pops 0]
 *   0x00163AE0  sub_00163AE0                                             [verified] [pops 0]
 *   0x00163B00  sub_00163B00                                             [verified] [pops 0]
 *   0x00163B20  sub_00163B20                                             [verified] [pops 0]
 *   0x00163B40  sub_00163B40                                             [verified] [pops 0]
 *   0x00163B60  sub_00163B60                                             [verified] [pops 0]
 *   0x00163B80  sub_00163B80                                             [verified] [pops 0]
 *   0x00163BA0  sub_00163BA0                                             [verified] [pops 0]
 *   0x00163BC0  sub_00163BC0                                             [verified] [pops 0]
 *   0x00163BE0  sub_00163BE0                                             [verified] [pops 0]
 *   0x00163C00  sub_00163C00                                             [verified] [pops 0]
 *   0x00163C20  sub_00163C20                                             [verified] [pops 0]
 *   0x00163C40  sub_00163C40                                             [verified] [pops 0]
 *   0x00163C60  sub_00163C60                                             [verified] [pops 0]
 *   0x00163C80  sub_00163C80                                             [verified] [pops 0]
 *   0x00163CA0  sub_00163CA0                                             [verified] [pops 0]
 *   0x00163CC0  sub_00163CC0                                             [verified] [pops 0]
 *   0x00163CE0  sub_00163CE0                                             [verified] [pops 0]
 *   0x00163D00  sub_00163D00                                             [verified] [pops 0]
 *   0x00163DE0  sub_00163DE0                                             [verified] [pops 0]
 *   0x00163E00  sub_00163E00                                             [verified] [pops 0]
 *   0x00163E20  sub_00163E20                                             [verified] [pops 0]
 *   0x00163E40  sub_00163E40                                             [verified] [pops 0]
 *   0x00163E60  sub_00163E60                                             [verified] [pops 0]
 *   0x00163E80  sub_00163E80                                             [verified] [pops 0]
 *   0x00163F00  sub_00163F00                                             [verified] [pops 0]
 *   0x00163F20  sub_00163F20                                             [verified] [pops 0]
 *   0x00163F40  sub_00163F40                                             [verified] [pops 0]
 *   0x00164120  sub_00164120                                             [verified] [pops 0]
 *   0x00164140  sub_00164140                                             [verified] [pops 0]
 *   0x001641C0  sub_001641C0                                             [verified] [pops 0]
 *   0x00164240  sub_00164240                                             [verified] [pops 0]
 *   0x001642E0  sub_001642E0                                             [verified] [pops 0]
 *   0x00164300  sub_00164300                                             [verified] [pops 0]
 *   0x0016AAA0  sub_0016AAA0                                             [verified] [pops 0]
 *   0x0016C150  sub_0016C150                                             [verified] [pops 0]
 *   0x0016C170  sub_0016C170                                             [verified] [pops 0]
 *   0x0016C190  sub_0016C190                                             [verified] [pops 0]
 *   0x0016C1B0  sub_0016C1B0                                             [verified] [pops 0]
 *   0x0016C1D0  sub_0016C1D0                                             [verified] [pops 0]
 *   0x0016C1F0  sub_0016C1F0                                             [verified] [pops 0]
 *   0x0016C210  sub_0016C210                                             [verified] [pops 0]
 *   0x0016C220  sub_0016C220                                             [verified] [pops 0]
 *   0x0016C2A0  sub_0016C2A0                                             [verified] [pops 0]
 *   0x0016C540  sub_0016C540                                             [verified] [pops 0]
 *   0x0016C560  sub_0016C560                                             [verified] [pops 0]
 *   0x0016E940  sub_0016E940                                             [verified] [pops 0]
 *   0x0016EA20  sub_0016EA20                                             [verified] [pops 0]
 *   0x0016EA40  sub_0016EA40                                             [verified] [pops 0]
 *   0x0016EA60  sub_0016EA60                                             [verified] [pops 0]
 *   0x0016EA80  sub_0016EA80                                             [verified] [pops 0]
 *   0x0016EAA0  sub_0016EAA0                                             [verified] [pops 0]
 *   0x0016EAC0  sub_0016EAC0                                             [verified] [pops 0]
 *   0x0016EAE0  sub_0016EAE0                                             [verified] [pops 0]
 *   0x0016EB00  sub_0016EB00                                             [verified] [pops 0]
 *   0x0016EB20  sub_0016EB20                                             [verified] [pops 0]
 *   0x0016EB40  sub_0016EB40                                             [verified] [pops 0]
 *   0x0016EB60  sub_0016EB60                                             [verified] [pops 0]
 *   0x0016EB80  sub_0016EB80                                             [verified] [pops 0]
 *   0x0016EB90  sub_0016EB90                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/MenuItem.h"
#include "avpe/ZArray.h"
#include "avpe/classgen.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>

/*
 * The menu system: GMenuItem (every element of a menu or HUD panel: a
 * graphic, a line of text, or both), GMenuButton, GMenu (a list of items
 * with the pad's focus moving between them) and their subclasses.
 *
 * Menu items form a tree through the GObject links (first child +0x08,
 * parent +0x0C, next sibling +0x10, previous sibling +0x14); the walks below
 * skip objects that are not menu items (dynamic_cast). An item's position
 * is relative to its parent: SetPos gives each its screen position.
 *
 * An item draws through two CRenders: m_Render (its graphic: pResource, or
 * the active/disabled graphic for that state) and m_TextRender (pText in
 * pFont); a third, made on first focus, draws pFocusedGraphic over it.
 * Text is laid out by ReformatText into a buffer of lines, each led by a
 * 4-byte code: 7 or 8 (indent right or left) and 3 decimal digits.
 *
 * The Xbox layout is the PS2's plus 0x10 from GMenuItem's field 0x1C0 on
 * (GMenuItem is 0x240 bytes there).
 */

namespace avpe {

enum : uint32_t {
    VT_GMenuItem          = 0x00214C64,
    RTTI_GMenuItem        = 0x0027EF80,
    CRender_Destruct_     = 0x000DA940,  /* ecx: render */
    GPhysical_Destruct    = 0x000D85F0,  /* esi: this (the body) */
    OperatorNew           = 0x00017E50,  /* (size), cdecl */
    CRT_ftol              = 0x0014EFA4,  /* st(0) -> eax, truncated */
    CRT_vsprintf          = 0x0014877E,  /* cdecl */
    PlaySoundFx           = 0x000E1620,  /* ecx: sound id, esi: out handle; (manager, 0) */
    InputDevice_RemoveHandlers = 0x000E8F00,  /* edi: device; (HGOBJECT) */
    InputDevice_AddHandler = 0x000E8D50, /* (device, HGOBJECT, key, mode, message), stdcall */
    RealTime              = 0x00069130,  /* seconds, from the performance counter, in st(0) */
};

/* Menu item virtual slots (vtable byte offset / 4) */
enum MenuSlot {
    VS_Display = 43, VS_Focus = 44, VS_Active = 45, VS_Enable = 46, VS_Joypad = 47, VS_Activate = 48,
    VS_HotKeyActivate = 49, VS_FocusKeyActivate = 50, VS_ItemFocusChanged = 51, VS_ItemActivated = 52,
    VS_GetTextPos = 53, VS_SetSortModifier = 54, VS_SetExpired = 55, VS_ClearExpired = 56, VS_GetText = 57,
    VS_SetText = 58, VS_Redraw = 59,
    VS_DisplayMenu = 60, VS_Cancel = 61,                   /* GMenu */
};

static inline uint32_t guest(const void *p) { return guest_va(p); }
template <class T = GMenuItem> static inline T *as(uint32_t va) { return va ? (T *)XBOX_PTR(va) : nullptr; }

/* GObject's tree links (GObject.h names only the parent) */
static inline uint32_t FirstChildOf(uint32_t o) { return m32(o + 0x08); }
static inline uint32_t NextSiblingOf(uint32_t o) { return m32(o + 0x10); }
static inline uint32_t PrevSiblingOf(uint32_t o) { return m32(o + 0x14); }

/* CRender fields Render.h leaves unnamed: the draw-order key, the resource
 * (+0x1C, which Render.h calls m_pEffect), its instance and data block,
 * the material override. */
static inline uint16_t &RenderSort(CRender &r) { return m16(guest(&r) + 0x40); }
static inline uint32_t &RenderResource(CRender &r) { return m32(guest(&r) + 0x1C); }
static inline uint32_t &RenderInstance(CRender &r) { return m32(guest(&r) + 0x20); }
static inline uint32_t &RenderBlock(CRender &r) { return m32(guest(&r) + 0x24); }
static inline uint32_t &RenderMaterial(CRender &r) { return m32(guest(&r) + 0x28); }

static inline uint32_t g_SoundManager() { return m32(0x002F6834); }
static inline uint32_t g_InputDevice() { return m32(0x002F6824); }   /* GInputDevice::pThe */
static inline CVector &PrevPosition() { return *(CVector *)XBOX_PTR(0x0030BD28); }   /* GMenuItem::GMenuItem's static */
static const uint32_t g_TextfBuffer = 0x003093F0;                   /* SetTextf's 0x100 bytes */

/* dynamic_cast<GMenuItem *>(o) */
static inline GMenuItem *AsMenuItem(uint32_t o)
{
    return as(gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GMenuItem, 0}));
}
/* The first menu item from o on along the sibling links. */
static inline GMenuItem *ItemFrom(uint32_t o)
{
    for (; o; o = NextSiblingOf(o))
        if (AsMenuItem(o))
            return as(o);
    return nullptr;
}
/* GMenuItem::Next, as the compiler inlines it into the child loops. */
static inline GMenuItem *NextItem(GMenuItem *c) { return ItemFrom(NextSiblingOf(guest(c))); }

static inline int32_t ftol(double v)
{
    fpush(v);
    return (int32_t)gcall(CRT_ftol, 0, {});
}
static inline void PlaySound(int32_t id, uint32_t out)
{
    gcall(PlaySoundFx, 8, {g_SoundManager(), 0}, regs().set(ECX, (uint32_t)id).set(ESI, out));
}
static inline uint32_t HeapAlloc(uint32_t size)
{
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, size, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        return 0;
    }
    return p;
}
static inline int CharWidth(uint32_t font, uint8_t c)               /* CRendFont, vtable +0x7C */
{
    return (int32_t)vcall(font, 31, 4, {(uint32_t)(int32_t)(int8_t)c});
}
/* A 3-digit layout code after a 7 or 8 byte. */
static inline int LayoutNumber(uint32_t p)
{
    return ((int8_t)m8(p + 1) * 10 + (int8_t)m8(p + 2)) * 10 + (int8_t)m8(p + 3) - 0x14D0;
}

/* eax as `fnstsw ax` leaves it after comparing a with b: the high half
 * kept, the status word below (C0: a < b, C3: equal, C0 C2 C3: unordered;
 * the stack top with `live` values still loaded, from an empty stack at
 * entry as the calling convention has it). For the paths that return
 * with it in eax. */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

/* ---- GMenuItem: life cycle ------------------------------------------ */

/* 0x000E27E0  GMenuItem::GMenuItem (eax: this). Outside the boot class-table
 * build: a size from the graphic's rectangle (or the font's height) when the
 * editor gave none, the two renders set up, the text colours' alpha
 * defaulted to 1, an AutoPlace item put after the previous one, then laid
 * out, its text formatted and enabled. TextFormat is reduced to 1..3 by
 * steps of 3. The text's Z comes from TextPos.X (as written). */
GMenuItem *GMenuItem::Construct()
{
    GuestFrame f(0x20);                                     /* locals (+0xC..), ebx, esi, edi */
    gcall(GPhysical_Construct, 0, {}, regs().set(EDI, guest(this)).set(EAX, guest(this)));
    m_vtable = VT_GMenuItem;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, guest(&m_TextRender)));
    if (g_ClassTableBuild())
        return this;
    if (TextFormat > 3) {
        int t = TextFormat;
        do
            t -= 3;
        while (t > 3);
        TextFormat = t;
    }
    m_OwnsText = 0;
    m_13C = 0;
    m_140 = 0;
    m_144 = 0;
    m_pFocusRender = 0;
    if (SizeX == 0.0f && SizeY == 0.0f && SizeZ == 0.0f) {
        if (pResource) {
            vcall(pResource, 5, 8, {f.va(0x10), 0});        /* the graphic's rectangle */
            int32_t *r = &f.at<int32_t>(0x10);
            f.at<int32_t>(0xC) = r[2] - r[0];
            SizeX = (float)f.at<int32_t>(0xC);
            f.at<int32_t>(0xC) = r[3] - r[1];
            SizeY = (float)f.at<int32_t>(0xC);
        } else if (pFont) {
            SizeY = (float)(int32_t)m32(pFont + 0x10);       /* the font's height */
        }
    }
    m_Render.m_18 = 0;
    m_Render.m_pData = 0;
    {
        GuestFrame e(4);                                    /* ebp */
        m_Render.m_pPos = guest(&m_ScreenPos);
        m_Render.m_pRot = guest(&Locator.Rotation);
        m_Render.m_42 = 0x8000;
        m_Render.m_Owner = 0;
        m_Render.m_30 = (uint16_t)(m8(guest(&Viewport)) & 0x1F);
        if (MenuItemColor.Red != 0.0f || MenuItemColor.Green != 0.0f || MenuItemColor.Blue != 0.0f ||
            MenuItemColor.Alpha != 0.0f)
            m_Render.m_18 = guest(&MenuItemColor);
        gcall(CRender_Attach, 8, {pFont, 0}, regs().set(ESI, guest(&m_TextRender)));
        m_TextRender.m_pRot = guest(&Locator.Rotation);
        m_TextRender.m_18 = 0;
        m_TextRender.m_pData = 0;
        m_TextRender.m_pPos = guest(&m_TextScreenPos);
        TextPos.z = TextPos.x;
        m_TextRender.m_42 = 0x8000;
        m_TextRender.m_Owner = 0;
        m_TextRender.m_30 = (uint16_t)(m8(guest(&Viewport)) & 0x1F);
        GuestFrame a(4);
        a.at<uint32_t>(0) = 0;
        CallFrame c;
        SetSortModifier(0);
    }
    if (IdleTextColor.Alpha == 0.0f)
        IdleTextColor.Alpha = 1.0f;
    if (FocusedTextColor.Alpha == 0.0f)
        FocusedTextColor.Alpha = 1.0f;
    if (DisabledTextColor.Alpha == 0.0f)
        DisabledTextColor.Alpha = 1.0f;
    if (State & AutoPlace) {                                /* after the previous AutoPlace item */
        CVector &prev = PrevPosition();
        if (Locator.Position.x == 0.0f)
            Locator.Position.x = (float)((double)prev.x + SizeX);
        if (Locator.Position.y == 0.0f)
            Locator.Position.y = (float)((double)prev.y + SizeY);
        prev = Locator.Position;
    }
    CVector &zero = f.at<CVector>(0x10);
    zero = CVector{0.0f, 0.0f, 0.0f};
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = guest(&zero);
        CallFrame c;
        SetPos(zero);
    }
    {
        GuestFrame a(8);
        a.at<uint32_t>(0) = guest(this);
        a.at<uint32_t>(4) = 0;
        CallFrame c;
        ReformatText(0);
    }
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = 1;
        CallFrame c;
        Enable(true);
    }
    return this;
}

/* 0x000E2AE0  ~GMenuItem, the body (0xE2AD0 is the virtual destructor):
 * frees the text it owns and the focus render, takes its hot keys off the
 * input device (only when it has a HotKey), then GPhysical's. */
uint32_t GMenuItem::Destruct()
{
    GuestFrame f(8);                                        /* ebx, esi */
    m_vtable = VT_GMenuItem;
    if (!g_ClassTableBuild()) {
        if (m_OwnsText) {
            if (pText)
                ZFree(pText);
            m_OwnsText = 0;
        }
        GuestFrame e(4);                                    /* edi */
        uint32_t r = m_pFocusRender;
        pText = 0;
        if (r) {
            gcall(CRender_Destruct_, 0, {}, regs().set(ECX, r));
            ZFree(r);
        }
        if (HotKey && g_InputDevice())
            gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, g_InputDevice()));
    }
    gcall(CRender_Destruct_, 0, {}, regs().set(ECX, guest(&m_TextRender)));
    return gcall(GPhysical_Destruct, 0, {}, regs().set(ESI, guest(this)));
}

/* ---- the tree ------------------------------------------------------- */

/* 0x000E39D0  the previous sibling that is a menu item */
GMenuItem *GMenuItem::Previous()
{
    GuestFrame f(4);                                        /* esi */
    for (uint32_t o = PrevSiblingOf(guest(this)); o; o = PrevSiblingOf(o))
        if (AsMenuItem(o))
            return as(o);
    return nullptr;
}

/* 0x000E3A10  the next sibling that is a menu item */
GMenuItem *GMenuItem::Next()
{
    GuestFrame f(4);                                        /* esi */
    return NextItem(this);
}

/* 0x000E3A50  the first child that is a menu item */
GMenuItem *GMenuItem::Children()
{
    GuestFrame f(4);                                        /* esi */
    return ItemFrom(FirstChildOf(guest(this)));
}

/* Children(), called (the loops then step with Next inlined). */
static inline GMenuItem *FirstChild(GMenuItem *m)
{
    CallFrame c;
    return m->Children();
}

/* 0x000E3B90.. GetChild (0x000E4890): the child with this ItemId. */
GMenuItem *GMenuItem::GetChild(int id)
{
    GuestFrame f(4);                                        /* esi */
    for (GMenuItem *c = FirstChild(this); c; c = NextItem(c))
        if (c->ItemId == id)
            return c;
    return nullptr;
}

/* ---- layout and text ------------------------------------------------ */

/* 0x000E3A90  Place the item at v (its parent's screen position) plus its
 * own position; the text sits TextPos from there. Children follow. eax: the
 * last child's SetPos when no sibling follows it, else 0 (as Display). */
uint32_t GMenuItem::SetPos(const CVector &v)
{
    GuestFrame f(0x14);                                     /* a CVector, esi, edi */
    CVector &p = f.at<CVector>(8);
    p.x = (float)((double)Locator.Position.x + v.x);
    p.y = (float)((double)Locator.Position.y + v.y);
    p.z = (float)((double)Locator.Position.z + v.z);
    m_ScreenPos = p;
    p.x = (float)((double)m_ScreenPos.x + TextPos.x);
    p.y = (float)((double)TextPos.y + m_ScreenPos.y);
    p.z = (float)((double)TextPos.z + m_ScreenPos.z);
    m_TextScreenPos = p;
    for (GMenuItem *c = FirstChild(this); c; ) {
        uint32_t e = vcall(guest(c), VS_SetPos, 4, {guest(&m_ScreenPos)});
        uint32_t o = NextSiblingOf(guest(c));
        if (!o)
            return e;
        c = ItemFrom(o);
    }
    return 0;
}

/* 0x000E3B70  Break text (in place) into lines no wider than width: a line
 * that runs over is broken at its last space. A 7/8 code moves the limit by
 * its number (7: narrower). Returns the number of lines (0 for no text). */
int GMenuItem::WordWrapText(uint32_t text, int width)
{
    GuestFrame f(0x18);                                     /* two locals, ebx ebp esi edi */
    if (!text)
        return 0;
    int lines = 1;
    if (!m8(text))
        return lines;
    uint32_t space = 0;                                     /* the line's last space */
    int x = 0, xAtSpace = 0, limit = width;
    for (uint32_t p = text;; ) {
        uint8_t c = m8(p);
        if (c == 7 || c == 8) {
            int n = LayoutNumber(p);
            if (c == 7)
                n = -n;
            limit = n + width;
            p += 3;
        } else if (c == '\n') {
            lines++;
            x = 0;
            space = 0;
        } else {
            x += CharWidth(pFont, c);
            if (x > limit && space) {
                m8(space) = '\n';
                x -= xAtSpace;
                space = 0;
                lines++;
            } else if (m8(p) == ' ') {
                space = p;
                xAtSpace = x;
            }
        }
        if (!m8(++p))
            break;
    }
    return lines;
}

/* 0x000E3EE0  AllocateTextBuffer (esi: this, edx: length): drop the text
 * this item owns and give it a new block for len characters (none for 0). */
void GMenuItem::AllocateTextBuffer(int len)
{
    if (m_OwnsText) {
        if (pText)
            ZFree(pText);
        m_OwnsText = 0;
    }
    pText = 0;
    if (len) {
        pText = HeapAlloc(len + 1);
        m_OwnsText = 1;
    }
}

/* 0x000E3C50  Lay out pText. TextFormat 0: the text renderer takes it as it
 * is. Otherwise it is word-wrapped to SizeX and copied line by line into a
 * work buffer, each line led by its layout code (1: centred, 2: right
 * aligned; 7/8 codes in the text set the indent of lines that start with
 * them), until the lines fill SizeY. Returns where the text that did not fit
 * starts (0: all of it fits); *pLines gets the number of lines.
 * As compiled, a 7/8 code compares the bytes at the line's start and the
 * output position (not the pointers) to decide whether it starts a line. */
uint32_t GMenuItem::ReformatText(uint32_t pLines)
{
    GuestFrame f(0x20);                                     /* locals +0x8..+0x1F, ebx, edi */
    int32_t &width = f.at<int32_t>(0x08);                   /* of the current line, in pixels */
    int32_t &indent = f.at<int32_t>(0x0C);
    uint32_t &buf = f.at<uint32_t>(0x10);
    int32_t &height = f.at<int32_t>(0x14);
    int32_t &lines = f.at<int32_t>(0x18);
    uint32_t &rest = f.at<uint32_t>(0x1C);
    rest = 0;
    lines = 0;
    if (!pText) {
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_TextRender)));
        return 0;
    }
    if (TextFormat == 0) {
        if (uint32_t inst = RenderInstance(m_TextRender))
            vcall(inst, 1, 4, {pText});
    } else {
        height = 0;
        indent = 0;
        width = 0;
        uint32_t len = 0;
        while (m8(pText + len))
            len++;
        GuestFrame e(4);                                    /* esi */
        buf = HeapAlloc(len + 0x200);
        uint32_t line = buf;
        int32_t code = 0;                                   /* ebx: the line's indent */
        {
            GuestFrame g(4);                                /* ebp */
            int w = ftol(SizeX);
            {
                GuestFrame a(8);
                a.at<uint32_t>(0) = guest(this);
                a.at<uint32_t>(4) = (uint32_t)w;
                CallFrame c;
                lines = WordWrapText(pText, w);
            }
            uint32_t src = pText, dst = buf + 4;
            for (;;) {
                uint8_t c = m8(src);
                if (c == 7 || c == 8) {
                    int n = LayoutNumber(src);
                    indent = n;
                    if (c == 8)
                        indent = n = -n;
                    if ((int8_t)m8(dst) == (int8_t)m8(line) + 4)
                        code = n;
                    src += 4;
                    continue;
                }
                m8(dst++) = c;
                c = m8(src);
                if (c != '\n' && c != 0) {
                    width += CharWidth(pFont, c);
                    src++;
                    continue;
                }
                /* the line is complete: its header */
                if (TextFormat == 1)
                    code = -(width / 2);
                else if (TextFormat == 2)
                    code = -width;
                uint8_t h = 0, t = 0;
                m8(line) = 7;
                if (code != 0) {
                    if (code < 0) {
                        m8(line) = 8;
                        code = -code;
                    }
                    h = (uint8_t)(code / 100);
                    code %= 100;
                    t = (uint8_t)(code / 10);
                    code %= 10;
                }
                m8(line + 3) = (uint8_t)(code + '0');
                m8(line + 1) = (uint8_t)(h + '0');
                m8(line + 2) = (uint8_t)(t + '0');
                code = indent;
                m8(dst) = 0;
                c = m8(src);
                line = dst;
                dst += 4;
                if (!c)
                    break;
                height += (int32_t)m32(pFont + 0x10);
                if (height >= ftol(SizeY)) {
                    rest = src + 1;
                    break;
                }
                width = 0;
                src++;
            }
        }
        if (uint32_t inst = RenderInstance(m_TextRender))
            vcall(inst, 1, 4, {buf});
        if (buf)
            ZFree(buf);
    }
    if ((State & Displayed) && !m_TextRender.IsLinked())
        vcall(guest(this), VS_Redraw, 0);
    if (pLines)
        m32(pLines) = (uint32_t)lines;
    return rest;
}

/* 0x000E3F50  A copy of text (none for null or ""), laid out. */
uint32_t GMenuItem::SetText(uint32_t text)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (text && m8(text)) {
        int len = 0;
        while (m8(text + len))
            len++;
        {
            CallFrame c;
            AllocateTextBuffer(len);                        /* (edx: len, esi: this) */
        }
        uint32_t d = pText;
        for (uint32_t s = text;; s++, d++) {
            m8(d) = m8(s);
            if (!m8(s))
                break;
        }
    } else {
        if (m_OwnsText) {
            if (pText)
                ZFree(pText);
            m_OwnsText = 0;
        }
        pText = 0;
    }
    GuestFrame a(8);
    a.at<uint32_t>(0) = guest(this);
    a.at<uint32_t>(4) = 0;
    CallFrame c;
    return ReformatText(0);                                 /* its result is SetText's (eax): callers use it */
}

/* 0x000E3FE0  SetText(sprintf(fmt, ...)) through a 0x100-byte buffer
 * (a longer result is fatal). args: the guest address of the varargs. */
uint32_t GMenuItem::SetTextf(uint32_t fmt, uint32_t args)
{
    if (!fmt)
        return vcall(guest(this), VS_SetText, 4, {0});
    int n = (int32_t)gcall(CRT_vsprintf, 0, {g_TextfBuffer, fmt, args});
    if (n > 0x100)
        gcall(vbail, 0, {AVPE_STR(0x00215184, "Bad formatting string to vSetText!")});
    return vcall(guest(this), VS_SetText, 4, {g_TextfBuffer});   /* a tail call: SetText's eax */
}

/* 0x000E4030  Draw order: the graphic at SortModifier + n, the text two
 * above it; children another 4 above. */
void GMenuItem::SetSortModifier(int n)
{
    GuestFrame f(8);                                        /* esi, edi */
    int s = SortModifier + n;
    RenderSort(m_Render) = (uint16_t)(s + 0x8000);
    RenderSort(m_TextRender) = (uint16_t)(s - 0x7FFE);
    for (GMenuItem *c = FirstChild(this); c; c = NextItem(c))
        vcall(guest(c), VS_SetSortModifier, 4, {(uint32_t)(s + 4)});
}

/* ---- state ---------------------------------------------------------- */

/* 0x000E40B0  Put the renders in the draw list for the item's state: none
 * while hidden; focused: the focus graphic over it and the focused text
 * colour; active: the active graphic; disabled: the disabled graphic and
 * colour, or hidden altogether when HideDisabled. Returns eax as left: the
 * text render's Link (0 with no text), or what the hidden case did last. */
uint32_t GMenuItem::Redraw()
{
    GuestFrame f(0x10);                                     /* graphic, colour, esi, edi */
    if (!(State & Displayed)) {
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Render)));
        uint32_t e = gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_TextRender)));
        if (uint32_t r = m_pFocusRender) {
            gcall(CRender_Destruct_, 0, {}, regs().set(ECX, r));
            e = m32(r - 4);                                 /* the block's record: ZFree leaves it in eax */
            ZFree(r);
            m_pFocusRender = 0;
        }
        return e;
    }
    uint32_t &graphic = f.at<uint32_t>(8);
    uint32_t &color = f.at<uint32_t>(0xC);
    graphic = pResource;
    color = guest(&IdleTextColor);
    if (State & Focused) {
        color = guest(&FocusedTextColor);
        if (pFocusedGraphic) {
            if (!m_pFocusRender) {
                uint32_t r = gcall(OperatorNew, 0, {0x6C});
                if (r)
                    gcall(CRender_Construct, 0, {}, regs().set(ECX, r));
                else
                    r = 0;
                m_pFocusRender = r;
                uint32_t rot = vcall(guest(this), VS_GetRot, 0);
                CRender *fr = as<CRender>(m_pFocusRender);
                fr->m_pRot = rot;
                fr->m_18 = 0;
                fr->m_pData = 0;
                fr->m_pPos = guest(&m_ScreenPos);
                fr->m_42 = 0x8000;
                RenderSort(*fr) = (uint16_t)(RenderSort(m_Render) + 1);
                fr->m_30 = (uint16_t)(m8(guest(&Viewport)) & 0x1F);
            }
            gcall(CRender_Attach, 8, {pFocusedGraphic, 0}, regs().set(ESI, m_pFocusRender));
            gcall(CRender_Link, 0, {}, regs().set(ESI, m_pFocusRender));
        }
    } else if (m_pFocusRender) {
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, m_pFocusRender));
    }
    GuestFrame e(4);                                        /* ebx */
    uint32_t s = State;
    if (s & IsActive) {
        if (pActiveGraphic)
            graphic = pActiveGraphic;
    } else if (s & Disabled) {
        if (s & HideDisabled) {
            State = s & ~Displayed;
            uint32_t e = vcall(guest(this), VS_Redraw, 0);
            State = s;
            return e;
        }
        if (pDisabledGraphic)
            graphic = pDisabledGraphic;
        color = guest(&DisabledTextColor);
    }
    if (graphic) {
        if (graphic != RenderResource(m_Render) || RenderBlock(m_Render))
            gcall(CRender_Attach, 8, {graphic, 0}, regs().set(ESI, guest(&m_Render)));
        gcall(CRender_Link, 0, {}, regs().set(ESI, guest(&m_Render)));
    } else {
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Render)));
    }
    if (!pText)
        return 0;                                           /* pText, as tested */
    m_TextRender.m_18 = color;
    return gcall(CRender_Link, 0, {}, regs().set(ESI, guest(&m_TextRender)));
}

/* 0x000E42C0  Show or hide the item and its children (hiding drops focus).
 * eax: the last child's Display when no sibling follows it, else 0 (the
 * search for the next item found none). */
uint32_t GMenuItem::Display(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b)
        State |= Displayed;
    else
        State &= ~(Displayed | Focused);
    vcall(guest(this), VS_Redraw, 0);
    for (GMenuItem *c = FirstChild(this); c; ) {
        uint32_t e = vcall(guest(c), VS_Display, 4, {(uint32_t)b});
        uint32_t o = NextSiblingOf(guest(c));
        if (!o)
            return e;
        c = ItemFrom(o);
    }
    return 0;
}

/* 0x000E43C0  Pass a focus change up to the parent item. eax: the
 * parent's (a tail jump), 0 without one. */
uint32_t GMenuItem::ItemFocusChanged(uint32_t item)
{
    if (GMenuItem *p = AsMenuItem(m_Parent))
        return vcall(guest(p), VS_ItemFocusChanged, 4, {item});
    return 0;
}

/* 0x000E4340  Take (b) or drop the focus. Only a shown, enabled item takes
 * it, playing FocusedSound; a change redraws the item and, unless it is part
 * of a compound item, tells the item itself (ItemFocusChanged: a menu tracks
 * it, a plain item passes it up). eax: that call's, else State as tested.
 * scratch: where the sound's handle goes (the argument's slot). */
uint32_t GMenuItem::Focus(bool b, uint32_t scratch)
{
    GuestFrame f(4);                                        /* edi */
    uint32_t s = State;
    if (b) {
        if ((s & Focused) || (~s & (Enabled | Displayed)))
            return s;
        State = s | Focused;
        if (FocusedSound) {
            GuestFrame e(4);                                /* esi */
            PlaySound(FocusedSound, scratch);
        }
    } else {
        if (!(s & Focused))
            return s;
        State = s & ~Focused;
    }
    vcall(guest(this), VS_Redraw, 0);
    if (State & Compound)
        return State;
    return vcall(guest(this), VS_ItemFocusChanged, 4, {guest(this)});
}

/* 0x000E43F0 */
uint32_t GMenuItem::Active(bool b)
{
    if (b)
        State |= IsActive;
    else
        State &= ~IsActive;
    return vcall(guest(this), VS_Redraw, 0);              /* a tail call */
}

/* 0x000E4430  Enable or disable the item and its children. Enabling clears
 * Disabled and re-applies Selectable (only with a handle); disabling drops
 * focus and the active state. Hot keys follow. */
uint32_t GMenuItem::Enable(bool b)
{
    GuestFrame f(8);                                        /* a local, esi */
    uint32_t s = State;
    if (b) {
        s = (s & ~Disabled) | Enabled;
        State = s;
        if (s & Selectable) {
            f.at<uint32_t>(4) = m_Handle;
            SetSelectable((m_Handle >> 16) != 0);
        }
    } else {
        State = (s & ~(Enabled | Focused | IsActive)) | Disabled;
        m_Render.m_Owner = 0;
    }
    {
        CallFrame c;
        AttachHotkeys();
    }
    vcall(guest(this), VS_Redraw, 0);
    for (GMenuItem *c = FirstChild(this); c; ) {            /* eax as Display leaves it */
        uint32_t e = vcall(guest(c), VS_Enable, 4, {(uint32_t)b});
        uint32_t o = NextSiblingOf(guest(c));
        if (!o)
            return e;
        c = ItemFrom(o);
    }
    return 0;
}

/* 0x000E4500  Whether the pad drives the item (and its children). */
void GMenuItem::Joypad(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b)
        State &= ~NoJoypad;
    else
        State |= NoJoypad;
    for (GMenuItem *c = FirstChild(this); c; c = NextItem(c))
        vcall(guest(c), VS_Joypad, 4, {(uint32_t)b});
}

/* 0x000E4580  AttachHotkeys (eax: this): the item's keys go to the input
 * device while it is enabled and NoHotkeys is clear (HotKey activates it,
 * FocusKey focuses it; in InputMode, or the device's). eax as left: the
 * last value tested, or the last AddHandler's. */
uint32_t GMenuItem::AttachHotkeys()
{
    GuestFrame f(4);                                        /* esi */
    if (!HotKey && !FocusKey)
        return 0;
    GuestFrame g(8);                                        /* ebx, edi */
    uint32_t dev = g_InputDevice();
    if (!dev)
        return HotKey ? HotKey : FocusKey;
    gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, dev));
    uint32_t s = State & (NoHotkeys | Enabled);
    if (s != Enabled)
        return s;
    uint32_t mode = InputMode ? InputMode : m32(dev + 0x94);
    if (HotKey) {
        gcall(InputDevice_AddHandler, 20, {dev, m_Handle, HotKey, mode, 0x91180});
        dev = g_InputDevice();
    }
    if (!FocusKey)
        return 0;
    return gcall(InputDevice_AddHandler, 20, {dev, m_Handle, FocusKey, mode, 0x89800});
}

/* 0x000E4610  A hot key: take the focus off, then activate. */
uint32_t GMenuItem::HotKeyActivate(uint32_t)
{
    GuestFrame f(4);                                        /* esi */
    vcall(guest(this), VS_Focus, 4, {0});
    return vcall(guest(this), VS_Activate, 4, {1});
}

/* 0x000E4640  ApplySelectable: hot keys on or off, for the children too. */
void GMenuItem::ApplySelectable(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b)
        State &= ~NoHotkeys;
    else
        State |= NoHotkeys;
    {
        CallFrame c;
        AttachHotkeys();
    }
    for (GMenuItem *c = FirstChild(this); c; c = NextItem(c)) {
        GuestFrame a(4);
        a.at<uint32_t>(0) = b;
        CallFrame k;
        c->ApplySelectable(b);
    }
}

/* 0x000E46C0  Draw the item (all three renders) and its children with mat. */
void GMenuItem::SetMaterialOverride(uint32_t mat)
{
    GuestFrame f(8);                                        /* esi, edi */
    RenderMaterial(m_Render) = mat;
    RenderMaterial(m_TextRender) = mat;
    if (m_pFocusRender)
        RenderMaterial(*as<CRender>(m_pFocusRender)) = mat;
    for (GMenuItem *c = FirstChild(this); c; c = NextItem(c)) {
        GuestFrame a(4);
        a.at<uint32_t>(0) = mat;
        CallFrame k;
        c->SetMaterialOverride(mat);
    }
}

/* 0x000E4730  Press (b) or release the item. A disabled item plays its
 * NoOpSound and refuses; otherwise it is Pressed, plays ActivatedSound when
 * shown and tells its parent item. scratch: the sound's handle goes there
 * (the original uses its argument's stack slot). */
bool GMenuItem::Activate(bool b, uint32_t scratch)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (!b) {
        State &= ~Pressed;
        return true;
    }
    if (!(State & Enabled)) {
        PlaySound(NoOpSound, scratch);
        return false;
    }
    State |= Pressed;
    if ((State & Displayed) && ActivatedSound)
        PlaySound(ActivatedSound, scratch);
    if (GMenuItem *p = AsMenuItem(m_Parent))
        vcall(guest(p), VS_ItemActivated, 4, {guest(this)});
    return true;
}

/* 0x000E47E0  Mark the following siblings and the children expired (to be
 * destroyed by ClearExpired), and this item unless it is part of a
 * compound item. Next and Children are each called twice (as written). */
static inline GMenuItem *NextOf(GMenuItem *m)
{
    CallFrame c;
    return m->Next();
}
void GMenuItem::SetExpired(bool b)
{
    GuestFrame f(4);                                        /* esi */
    if (b && NextOf(this))
        vcall(guest(NextOf(this)), VS_SetExpired, 4, {1});
    if (FirstChild(this))
        vcall(guest(FirstChild(this)), VS_SetExpired, 4, {1});
    if (!(State & Compound))
        State |= Expired;
}

/* 0x000E4850  Destroy the expired items from here on. eax: Destroy's, or
 * the State byte tested over what eax held (the caller's, b's test leaves
 * the high bytes; Next's 0 or the next item's ClearExpired). */
uint32_t GMenuItem::ClearExpired(bool b, uint32_t eax)
{
    GuestFrame f(4);                                        /* esi */
    if (b) {
        if (NextOf(this))
            eax = vcall(guest(NextOf(this)), VS_ClearExpired, 4, {1});
        else
            eax = 0;
    }
    if (State & Expired)
        return vcall(guest(this), VS_Destroy, 0);
    return (eax & ~0xFFu) | (State & 0xFF);
}

/* ---- GMenuButton ---------------------------------------------------- */

/* 0x000E4980  While pressed, repeat the activation every RepeatRate s. */
bool GMenuButton::Process()
{
    GuestFrame f(8);                                        /* the time, esi */
    if (RepeatRate == 0.0f)
        return false;
    float now = g_GameTime();
    f.at<float>(4) = now;
    if ((State & Pressed) && now > m_NextRepeat) {
        vcall(guest(this), VS_Activate, 4, {1});
        m_NextRepeat = (float)((double)f.at<float>(4) + RepeatRate);
    }
    return false;
}

/* 0x000E49E0  A press of a repeating button schedules the first repeat
 * 4 * RepeatRate from now (RepeatRate when it was already pressed); then
 * GMenuItem::Activate. The sum stays in the x87 register for the second. */
bool GMenuButton::Activate(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b && RepeatRate != 0.0f) {
        gcall(RealTime, 0, {});
        double t = fpop() + RepeatRate;
        m_NextRepeat = (float)t;
        if (!(State & Pressed))
            m_NextRepeat = (float)(RepeatRate * 3.0 + t);
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return GMenuItem::Activate(b, c.va(4));
}

/* ---- GMenu ---------------------------------------------------------- */

enum : uint32_t {
    VT_GMenu              = 0x00214D5C,
    VT_GBaseMenu          = 0x0023D6DC,
    VT_CRendBarIndicator  = 0x002148FC,
    RTTI_GMenu            = 0x0027EF6C,
    RTTI_GMenuListBox     = 0x0027EEF4,
    CreateObject          = 0x00027690,  /* (CEmbeddedFillData *, HGOBJECT): a new object of that class; stdcall */
    NameCRC_              = 0x000DA400,  /* edx: string -> eax */
    HashFind              = 0x000DE730,  /* eax: bucket, edi: key -> the entry {.., key, ..} (added if new) */
    HashConstruct         = 0x000DFB90,  /* eax, ecx, edi: table; (size) */
    CRT_atexit_           = 0x001476B9,
    CVector_Sub_          = 0x00027420,  /* eax: out, edx: a, ecx: b; out = a - b */
    QueryPerfCounter      = 0x00141090,  /* (LARGE_INTEGER *) */
    GObject_SearchNext_   = 0x000D7A20,
    GPlayback_Playback    = 0x000EAEC0,  /* esi: script; (float time) -> GPlayback * */
    Level_Load            = 0x0006A8E0,  /* (level) */
    /* input handlers GMenu registers (RendResource.cpp): Input(0..4) */
    MenuInput_Up = 0x000E8340, MenuInput_Down = 0x000E8330, MenuInput_Left = 0x000E8320,
    MenuInput_Right = 0x000E8310, MenuInput_Activate = 0x000E8300, MenuInput_Analog = 0x000E7590,
    GMenu_ItemActivated   = 0x000E7190,  /* wrapped by the bridge (menu trace) */
};
static inline uint32_t &g_SearchStart() { return m32(0x00289E08); }
static inline uint32_t &g_SearchStop()  { return m32(0x00289E04); }
static inline uint32_t &g_SearchFlags() { return m32(0x00289E00); }
static inline uint32_t g_ObjectRoot()   { return m32(0x0027CF60); }
static inline uint32_t &g_MenuKind()    { return m32(0x002F69A0); }   /* 1: profile menu, 2: main menu shown */
static inline uint32_t &GBaseMenu_hPlayback() { return m32(0x003061A8); }
static inline uint32_t g_LevelInfo()    { return m32(0x002F67F0); }   /* +0: the level to load, +0x210: flags */
/* the stick's direction vectors per InputActions value (up, down, left, right) */
static inline const CVector &InputDirection(int a) { return *(const CVector *)XBOX_PTR(0x00214F98 + 12 * a); }

/* The engine CRC of a name, as the compiler inlines it. */
static inline uint32_t NameCRC(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}

/* 0x000E68E0  GMenu::GMenu (esi: this): RepeatRate defaults to 10000 s, an
 * unsorted menu goes below its items; it takes input when it has keys and
 * there is an input device; AutoDisplay shows it at once. */
GMenu *GMenu::Construct()
{
    {
        CallFrame c;
        GMenuItem::Construct();
    }
    m_vtable = VT_GMenu;
    if (g_ClassTableBuild())
        return this;
    if (RepeatRate == 0.0f)
        RepeatRate = 10000.0f;
    if (SortModifier == 0) {
        SortModifier = -1;
        GuestFrame a(4);
        a.at<uint32_t>(0) = 0;
        CallFrame c;
        SetSortModifier(0);
    }
    m_bInput = (Up || Down || Left || Right || ActivateKey || Analog) && g_InputDevice() ? 1 : 0;
    if (AutoDisplay) {
        GuestFrame a(4);
        a.at<uint32_t>(0) = 0;
        CallFrame c;
        DisplayMenu(0);
    }
    return this;
}

/* 0x000E6E30  Hiding drops the menu's input keys; showing a hidden
 * AutoDisplay menu goes through DisplayMenu. */
uint32_t GMenu::Display(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (!b) {
        if (m_bInput) {
            GuestFrame e(4);                                /* edi */
            gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, g_InputDevice()));
        }
    } else if (!(State & Displayed) && AutoDisplay) {
        vcall(guest(this), VS_DisplayMenu, 4, {0});
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return GMenuItem::Display(b);                           /* a tail call */
}

/* 0x000E6E90  Show the menu over ret (which is disabled; the menu sorts 50
 * above it), give it the pad's directions, enable and show it and focus
 * its first item. The sort key is read from the argument even when it is
 * this menu or null (as written). eax: Input's, or Display's with al the
 * m_bInput tested. */
uint32_t GMenu::DisplayMenu(uint32_t ret)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (ret != guest(this))
        pReturnMenu = ret;
    if (pReturnMenu) {
        vcall(pReturnMenu, VS_Enable, 4, {0});
        int16_t s = (int16_t)(m16(ret + 0xB0) + 0x8000);   /* ret's draw order, less the bias */
        vcall(guest(this), VS_SetSortModifier, 4, {(uint32_t)((int32_t)s + 0x32)});
    }
    if (m_bInput) {
        uint32_t mode = m32(g_InputDevice() + 0x94);
        GuestFrame e(4);                                    /* ebx */
        uint32_t h = m_Handle;
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), h, Up, mode, MenuInput_Up});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), h, Down, mode, MenuInput_Down});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), h, Left, mode, MenuInput_Left});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), h, Right, mode, MenuInput_Right});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), h, ActivateKey, mode, MenuInput_Activate});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), h, Analog, mode, MenuInput_Analog});
    }
    vcall(guest(this), VS_Enable, 4, {1});
    AutoDisplay = 0;
    uint32_t e = vcall(guest(this), VS_Display, 4, {1});
    AutoDisplay = 1;
    if (!m_bInput)
        return e & ~0xFFu;
    GuestFrame a(4);
    a.at<uint32_t>(0) = (uint32_t)-1;
    CallFrame c;
    return Input(-1);
}

/* 0x000E6FD0  Hide the menu and go back to the return menu, which is told
 * item was activated (when there is one). */
void GMenu::Cancel(uint32_t item)
{
    GuestFrame f(4);                                        /* esi */
    vcall(guest(this), VS_Display, 4, {0});
    if (uint32_t r = pReturnMenu) {
        vcall(r, VS_DisplayMenu, 4, {r});
        if (item)
            vcall(pReturnMenu, VS_ItemActivated, 4, {item});   /* a tail jump in the original */
    }
}

/* 0x000E7130  Track the focused item: a newly focused one takes over from
 * the old (which loses its focus); the old one losing it clears it. */
uint32_t GMenu::ItemFocusChanged(uint32_t item)
{
    GuestFrame f(0xC);                                      /* the handle, esi, edi */
    uint32_t h = m_hFocus;
    uint32_t cur = GObject_FromHandle(h);
    f.at<uint32_t>(8) = h;
    bool focused = (m32(item + 0x10C) & Focused) != 0;
    uint32_t e = (h & ~0xFFu) | (m32(item + 0x10C) & 0xFFu);   /* eax: the handle, State's low byte in al */
    if (item == cur) {
        if (!focused)
            m_hFocus = 0;
        return e;
    }
    if (focused) {
        if (cur)
            vcall(cur, VS_Focus, 4, {0});
        m_hFocus = m32(item + 0x18);
        return m_hFocus;
    }
    return e;
}

/* 0x000E7550  NextEnabled: the next object of the search that can take the
 * focus (shown, selectable, enabled, on the pad; or selectable and enabled
 * with 0x1000 while hidden). The argument is not used. */
static uint32_t NextEnabled(uint32_t)
{
    for (uint32_t o = gcall(GObject_SearchNext_, 0, {}); o; o = gcall(GObject_SearchNext_, 0, {})) {
        uint32_t s = m32(o + 0x10C);
        if ((uint8_t)(s & 0x1D) == 0x1C || (s & 0x101D) == 0x1018)
            return o;
    }
    return 0;
}

/* Start the object search over the menu's items (inlined twice). */
static void SearchItems(GMenu *m)
{
    GMenuItem *first = FirstChild(m);
    if (first) {
        g_SearchStart() = guest(first);
        g_SearchStop() = first->m_Parent;
    } else {
        g_SearchStart() = g_ObjectRoot();
        g_SearchStop() = 0;
    }
    g_SearchFlags() = 4;
}
static inline uint32_t NextEnabledCall(GMenu *m)
{
    GuestFrame a(4);
    a.at<uint32_t>(0) = guest(m);
    CallFrame c;
    return NextEnabled(guest(m));
}

/* Whether an item at offset (dx, dy) lies in the direction: px = dir.x * dx
 * (unrounded), py = dir.y * dy (rounded to float). A zero px needs py and
 * |dx| <= py; otherwise px >= |dy| (NaN passes both). */
static inline bool InDirection(double px, float py, float dx, float dy)
{
    if (px == 0.0) {
        if (py == 0.0f)
            return false;
        return !(std::fabs(dx) > py);
    }
    return !(px < std::fabs(dy));
}

/* 0x000E7670  Input (eax: this; InputActions): 4 activates the focused
 * item; -1 focuses the starting item (or the first enabled one) or keeps
 * the focus; 0..3 move the focus to the nearest enabled item that way (by
 * the squared distance of screen positions), scrolling a list box whose
 * item is not shown; with none that way and bWrapAround, the nearest from
 * the opposite edge of the 640x480 screen. eax: the last Activate or Focus
 * call's, else 0 (the item or search result tested). */
uint32_t GMenu::Input(int action)
{
    GuestFrame f(0x34);                                     /* locals, edi */
    if (!FirstChild(this))
        return 0;
    GuestFrame g(0xC);                                      /* ebx, ebp, esi */
    uint32_t L = g_esp;                                     /* the locals, as the original addresses them */
    float &py = mf(L + 0x10);
    float &bestDist = mf(L + 0x14);
    uint32_t &best = m32(L + 0x18);
    CVector &d = *(CVector *)XBOX_PTR(L + 0x1C);
    CVector &pt = *(CVector *)XBOX_PTR(L + 0x28);
    CVector &dir = *(CVector *)XBOX_PTR(L + 0x34);
    uint32_t h = m_hFocus;
    uint32_t cur = GObject_FromHandle(h);
    best = h;
    if (cur && action == 4)
        return vcall(cur, VS_Activate, 4, {1});
    SearchItems(this);
    uint32_t it = NextEnabledCall(this);
    if (!cur) {
        if (pStartingButton)
            return vcall(pStartingButton, VS_Focus, 4, {1});
        if (it)
            return vcall(it, VS_Focus, 4, {1});
        return 0;
    }
    uint32_t e = it;
    if (action == -1)
        e = vcall(cur, VS_Focus, 4, {1});
    if (!it || action == -1)
        return e;
    gcall(RealTime, 0, {});
    m_NextInput = (float)(fpop() + RepeatRate);
    dir = InputDirection(action);
    uint32_t b = 0;
    best = 0;
    bestDist = 1.0e30f;
    do {
        if (it != cur) {
            uint32_t a = vcall(it, VS_GetPos, 0);
            uint32_t c = vcall(cur, VS_GetPos, 0);
            uint32_t r = gcall(CVector_Sub_, 0, {}, regs().set(EAX, guest(&pt)).set(EDX, c).set(ECX, a));
            d = *(const CVector *)XBOX_PTR(r);              /* cur - it */
            double px = (double)dir.x * d.x;
            py = (float)((double)dir.y * d.y);
            if (InDirection(px, py, d.x, d.y)) {
                double dist = (double)d.y * d.y + (double)d.x * d.x;
                if (dist < bestDist) {
                    b = it;
                    bestDist = (float)dist;
                    best = b;
                }
            }
            b = best;
        }
        it = NextEnabledCall(this);
    } while (it);
    if (b) {
        GMenuItem *bi = as(b);
        if (!(bi->State & Displayed)) {                     /* off a list box's page: scroll it */
            uint32_t lb = gcall(RTDynamicCast, 0, {bi->m_Parent, 0, RTTI_GObject, RTTI_GMenuListBox, 0});
            if (lb) {
                int n = ftol((double)dir.y + dir.x);
                m32(lb + 0x26C) -= (uint32_t)n;
                vcall(lb, VS_Display, 4, {1});
            }
        }
        return vcall(b, VS_Focus, 4, {1});
    }
    if (!bWrapAround)
        return 0;
    pt = *(const CVector *)XBOX_PTR(vcall(cur, VS_GetPos, 0));
    if (action == 0)
        pt.y = 480.0f;
    else if (action == 1)
        pt.y = 0.0f;
    else
        pt.x = action == 2 ? 640.0f : 0.0f;
    SearchItems(this);
    it = NextEnabledCall(this);
    if (!it)
        return 0;
    do {
        if (it != cur) {
            const CVector &q = *(const CVector *)XBOX_PTR(vcall(it, VS_GetPos, 0));
            d.x = (float)((double)pt.x - q.x);
            d.y = (float)((double)pt.y - q.y);
            double px = (double)d.x * dir.x;
            py = (float)((double)d.y * dir.y);
            if (InDirection(px, py, d.x, d.y)) {
                double dist = (double)d.y * d.y + (double)d.x * d.x;
                if (dist < bestDist) {
                    bestDist = (float)dist;
                    b = it;
                }
            }
        }
        it = NextEnabledCall(this);
    } while (it);
    if (!b)
        return 0;
    return vcall(b, VS_Focus, 4, {1});
}

/* 0x000E7590  InputAnalog: the stick past 0.8 moves the focus (right, left,
 * down, up: x first), no faster than RepeatRate; let go, it may move at once.
 * The real time is read inline (as RealTime does). y is kept in the
 * argument's slot. eax: Input's, or the status word of the last compare. */
uint32_t GMenu::InputAnalog(uint32_t input)
{
    uint32_t slot = g_esp + 4;                              /* the argument's slot */
    GuestFrame f(0x10);                                     /* the counter, esi, edi */
    float x = mf(input);
    m32(slot) = m32(input + 4);
    float y = mf(slot);
    int a;
    if (x > 0.8f)
        a = 3;
    else if (x < -0.8f)
        a = 2;
    else if (y > 0.8f)
        a = 1;
    else if (y < -0.8f)
        a = 0;
    else {
        m_NextInput = 0.0f;
        return FnstswAx(m32(input + 4), y, -0.8f);           /* eax held y */
    }
    gcall(QueryPerfCounter, 4, {f.va(8)});
    int64_t t = (int64_t)(((uint64_t)m32(f.va(0xC)) << 32) | m32(f.va(8)));
    int64_t t0 = (int64_t)(((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890));
    t -= t0;
    m32(f.va(8)) = (uint32_t)t;
    m32(f.va(0xC)) = (uint32_t)((uint64_t)t >> 32);
    double now = (double)t * mf(0x002F6888) - mf(0x002F6898);
    if (now < m_NextInput)
        return FnstswAx((uint32_t)((uint64_t)t >> 32), now, m_NextInput);   /* eax held t's high word */
    GuestFrame g(4);
    g.at<uint32_t>(0) = (uint32_t)a;
    CallFrame c;
    return Input(a);
}

/* 0x000E7030  Load(name, display, ret): make the menu class registered
 * under name (a table of names, made on first use), show it over ret when
 * display. */
uint32_t GMenu::Load(uint32_t name, bool display, uint32_t ret)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (!(m8(0x0030BD3C) & 1)) {
        m32(0x0030BD3C) |= 1;
        gcall(HashConstruct, 4, {0x4B}, regs().set(EAX, 1).set(ECX, 8).set(EDI, 0x0030BD34));
        gcall(CRT_atexit_, 0, {0x00170700});
    }
    m32(0x002CC350) = 0x0030BD34;
    uint32_t crc = gcall(NameCRC_, 0, {}, regs().set(EDX, name));
    uint32_t bucket = m32(0x0030BD38) + 12 * (m32(0x0030BD34) & crc);
    uint32_t e = gcall(HashFind, 0, {}, regs().set(EAX, bucket).set(EDI, crc));
    m32(e + 8) = name;
    uint32_t m;
    {
        GuestFrame c(16);                                   /* the cast's arguments, pushed first; popped before the display call */
        c.at<uint32_t>(0) = 0;
        c.at<uint32_t>(4) = RTTI_GObject;
        c.at<uint32_t>(8) = RTTI_GMenu;
        c.at<uint32_t>(12) = 0;
        uint32_t o = gcall(CreateObject, 8, {m32(e), 0});
        m = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GMenu, 0});
    }
    if (display)
        vcall(m, VS_DisplayMenu, 4, {ret});
    return m;
}

/* 0x000E70E0  Load(fill, display, ret): the same from the class's fill data. */
uint32_t GMenu::Load(uint32_t fill, bool display, uint32_t ret, int)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t m;
    {
        GuestFrame c(16);                                   /* popped (add esp,0x14) before the display call */
        c.at<uint32_t>(0) = 0;
        c.at<uint32_t>(4) = RTTI_GObject;
        c.at<uint32_t>(8) = RTTI_GMenu;
        c.at<uint32_t>(12) = 0;
        uint32_t o = gcall(CreateObject, 8, {fill, 0});
        m = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GMenu, 0});
    }
    if (display)
        vcall(m, VS_DisplayMenu, 4, {ret});
    return m;
}

/* 0x000E7A60  new (p) CRendBarIndicator: its constructor only sets the vtable */
static void CRendBarIndicator_Construct(uint32_t p)
{
    if (p)
        m32(p) = VT_CRendBarIndicator;
}

/* ---- virtual destructors ------------------------------------------------
 * The scalar destructors in vtable slot 0: the body (a function of its own
 * where the class has members to release), then GMenuItem's; they return
 * this and free nothing. */

enum : uint32_t {
    VT_GConfirmUpgradeMenu = 0x0024646C,
    VT_GMissionGoalsScreen = 0x0023F09C,
    VT_GMenuEditBox        = 0x00214594,
    VT_GSelectMenuButton   = 0x0022324C,
    VT_GMenuListBox        = 0x0021468C,
    GOrderingMenu_Destruct = 0x00053520,  /* (this), stdcall */
    GPauseMenu_Destruct    = 0x00063B50,  /* ebx: this */
    GInGameMenu_Destruct   = 0x000B9C40,  /* esi: this */
    GCommandListMenu_Destruct = 0x000BB9D0, /* (this), stdcall */
    GMoveDwimMenuButton_Destruct = 0x000BC820, /* esi: this */
    InputDevice_Mode       = 0x000E8A40,  /* eax: device, ecx: InputMode; GInputDevice::Mode */
};
static inline uint32_t &GMissionGoalsMenu_pThe() { return m32(0x002F6A44); }
static inline uint32_t &g_2F6844()               { return m32(0x002F6844); }   /* cleared with it */
static inline uint32_t g_TextPages()             { return m32(0x002FFDEC); }   /* +0x7C count, +0x80 0x60-byte records */

/* GMenuItem's body, called (the scalar destructors' last step). */
static inline void DestructItem(GMenuItem *m)
{
    CallFrame c;
    m->Destruct();
}

/* 0x00053510  ~GOrderingMenu */
static uint32_t GOrderingMenu_Delete(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    gcall(GOrderingMenu_Destruct, 4, {self});
    return self;
}

/* 0x00063B40  ~GPauseMenu */
static uint32_t GPauseMenu_Delete(uint32_t self)
{
    GuestFrame f(4);                                        /* ebx */
    gcall(GPauseMenu_Destruct, 0, {}, regs().set(EBX, self));
    return self;
}

/* 0x000B9C30  ~GInGameMenu */
static uint32_t GInGameMenu_Delete(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    gcall(GInGameMenu_Destruct, 0, {}, regs().set(ESI, self));
    return self;
}

/* 0x000BB9C0  ~GCommandListMenu */
static uint32_t GCommandListMenu_Delete(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    gcall(GCommandListMenu_Destruct, 4, {self});
    return self;
}

/* 0x000BC810  ~GMoveDwimMenuButton */
static uint32_t GMoveDwimMenuButton_Delete(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    gcall(GMoveDwimMenuButton_Destruct, 0, {}, regs().set(ESI, self));
    return self;
}

/* 0x00069700  ~GMissionGoalsMenu: the menu and its companion pointer go. */
static uint32_t GMissionGoalsMenu_Delete(GMenu *m)
{
    GuestFrame f(4);                                        /* esi */
    GMissionGoalsMenu_pThe() = 0;
    g_2F6844() = 0;
    m->m_vtable = VT_GMenu;
    DestructItem(m);
    return guest(m);
}

/* 0x0006BAF0  ~GStartMenu (a GObject): the base menu's camera playback
 * handle is forgotten. */
static uint32_t GStartMenu_Delete(uint32_t self)
{
    GBaseMenu_hPlayback() = 0;
    m32(self) = VT_GObject;
    return self;
}

/* 0x000BD130  ~GSelectMenuButton, 0x000E5A70  ~GMenuListBox: only the vtable. */
static uint32_t DeleteWithVtable(GMenuItem *m, uint32_t vtable)
{
    GuestFrame f(4);                                        /* esi */
    m->m_vtable = vtable;
    DestructItem(m);
    return guest(m);
}

/* 0x000E7E30  ~GMenuBarIndicator: its bar's render (+0x270), then the item. */
static uint32_t GMenuBarIndicator_Delete(GMenuItem *m)
{
    GuestFrame f(4);                                        /* esi */
    gcall(CRender_Destruct_, 0, {}, regs().set(ECX, guest(m) + 0x270));
    DestructItem(m);
    return guest(m);
}

/* 0x00053E70  ~GConfirmUpgradeMenu: outside the boot class-table build the
 * input device goes back to the mode saved at +0x290. */
static uint32_t GConfirmUpgradeMenu_Delete(GMenu *m)
{
    GuestFrame f(4);                                        /* esi */
    m->m_vtable = VT_GConfirmUpgradeMenu;
    if (!g_ClassTableBuild())
        gcall(InputDevice_Mode, 0, {}, regs().set(ECX, m32(guest(m) + 0x290)).set(EAX, g_InputDevice()));
    m->m_vtable = VT_GMenu;
    DestructItem(m);
    return guest(m);
}

/* 0x000696B0  ~GMissionGoalsScreen: its text page (by Viewport, as the
 * screen uses it) loses flag 0x10. */
static uint32_t GMissionGoalsScreen_Delete(GMenuItem *m)
{
    GuestFrame f(4);                                        /* esi */
    m->m_vtable = VT_GMissionGoalsScreen;
    if (!g_ClassTableBuild()) {
        int32_t i = m->Viewport;
        uint32_t pages = g_TextPages();
        if (i >= 0 && i < (int32_t)m32(pages + 0x7C)) {
            uint32_t page = m32(pages + 0x80) + 0x60 * (uint32_t)i;
            if (page)
                m32(page + 4) &= ~0x10u;
        }
    }
    DestructItem(m);
    return guest(m);
}

/* 0x000E5C70  ~GMenuEditBox: the input mode saved at +0x270 is restored. */
static uint32_t GMenuEditBox_Delete(GMenuItem *m)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t mode = m32(guest(m) + 0x270);
    m->m_vtable = VT_GMenuEditBox;
    if (mode && g_InputDevice())
        gcall(InputDevice_Mode, 0, {}, regs().set(ECX, mode).set(EAX, g_InputDevice()));
    DestructItem(m);
    return guest(m);
}

/* ---- small members --------------------------------------------------- */

/* 0x000690D0  (GMenuMultiStateButton's neighbour) set the byte at +0xB6 */
static void SetFlagB6(uint32_t self) { m8(self + 0xB6) = 1; }

/* 0x000690E0  clear the byte at +0xB4 when the one at +0xB6 is set; al keeps
 * the byte tested */
static uint32_t ClearB4IfB6(uint32_t self, uint32_t eax)
{
    eax = (eax & ~0xFFu) | m8(self + 0xB6);
    if (m8(self + 0xB6))
        m8(self + 0xB4) = 0;
    return eax;
}

/* 0x0006EB10  (GLevelLoadErrorMenu) clear the byte at +0x290 */
static void ClearFlag290(uint32_t self) { m8(self + 0x290) = 0; }

/* 0x0009F500  GGoalAction::PausePrintable: the flag at +0x15C */
static uint8_t GGoalAction_PausePrintable(uint32_t self) { return m8(self + 0x15C); }

/* ---- GInGameMenu ---------------------------------------------------------
 * The mission HUD's menu holder (GInGameMenu::pThe): it shows the command
 * menu for the selection (SwitchMenu, 0xB9EF0, with the fill data of the
 * menu to show), can park the unit-ordering menu (SaveOrderingMenu /
 * LoadOrderingMenu) and keeps state the HUD buttons share. */

/* ZArray<CVector>: the three arrays the in-game menu keeps. */
struct CVectorArray {
    uint32_t m_pData;
    int32_t  m_Count;
    int32_t  m_Size;
    CVector  m_Default;
};

struct GInGameMenu : GMenu {
    uint32_t pMenu;             /* 0x290  GMenu * shown */
    uint32_t m_pSavedMenu;      /* 0x294  the ordering menu, parked (SaveOrderingMenu) */
    uint32_t m_pSavedFocus;     /* 0x298  its focused item */
    uint32_t pDefaultMenu;      /* 0x29C  CEmbeddedFillData *: shown at start */
    uint32_t pUpgradeConfirmationMenuData; /* 0x2A0 */
    uint8_t  m_bShift;          /* 0x2A4  Shift(bool) */
    uint8_t  m_2A5;
    uint8_t  m_2A6;
    uint8_t  m_bToggle;         /* 0x2A7  set by GToggleMenuButton's focus key, cleared by its hot key */
    int32_t  m_AttitudeMode;    /* 0x2A8  the GCommandListButton with this Attitude_Mode shows active */
    uint8_t  m_2AC;
    uint8_t  _2AD[3];
    float    m_MiniMapMoveTime; /* 0x2B0  game time the minimap last moved the camera */
    uint32_t m_2B4[3];
    uint8_t  _2C0[0x10];
    uint32_t m_2D0[6];
    uint8_t  _2E8[0x18];
    uint32_t m_300[5];          /* 0x30C, 0x310: when the ordering menu opened, closed */
    CVectorArray m_314, m_32C, m_344;
    uint8_t  _35C[4];

    GInGameMenu *Construct();
    uint32_t Destruct();
    void ClearSavedMenus();
    void Shift(bool b);
};
static_assert(sizeof(GInGameMenu) == 0x360, "GInGameMenu is 0x360 bytes");
static_assert(offsetof(GInGameMenu, pDefaultMenu) == 0x29C && offsetof(GInGameMenu, m_AttitudeMode) == 0x2A8 &&
              offsetof(GInGameMenu, m_MiniMapMoveTime) == 0x2B0 && offsetof(GInGameMenu, m_2D0) == 0x2D0 &&
              offsetof(GInGameMenu, m_300) == 0x300 && offsetof(GInGameMenu, m_314) == 0x314 &&
              offsetof(GInGameMenu, m_344) == 0x344, "GInGameMenu layout");

enum : uint32_t {
    VT_GInGameMenu              = 0x0022314C,
    GInGameMenu_SwitchMenu      = 0x000B9EF0,  /* eax: this; (CEmbeddedFillData *); xbox_symbols calls it CreateMarker */
    GInGameMenu_Refresh_        = 0x000B9DA0,  /* ecx: this */
    GMiniMap_GetCamPointerPos_  = 0x00075CF0,  /* eax: out, ecx: minimap */
    GObject_SetParent           = 0x000D7360,  /* eax: this, edx: parent */
    CGameTimer_Resume           = 0x000DA890,
    RTTI_GShiftActionButton     = 0x00280F80,  /* the items Shift tells */
    VS_Shift                    = 60,
};
static inline uint32_t &GInGameMenu_pThe()  { return m32(0x002F68E8); }
static inline uint32_t g_Pointer()          { return m32(0x002F6AEC); }   /* GAvPPointer::pThe */
static inline uint8_t &g_30601D()           { return m8(0x0030601D); }
static inline uint32_t g_Camera()           { return m32(0x002F6AF4); }   /* GAvPCamera::pThe; +0x10C LookAt */
static inline uint32_t g_MiniMap()          { return m32(0x002F6990); }   /* GMiniMap::pThe; +0x25D minimap mode */
static inline uint32_t fbits(float v)       { uint32_t u; std::memcpy(&u, &v, 4); return u; }

/* 0x000B9AD0  GInGameMenu::GInGameMenu (eax: this): outside the boot
 * class-table build it becomes pThe and shows its default menu. */
GInGameMenu *GInGameMenu::Construct()
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    {
        CallFrame c;
        GMenu::Construct();
    }
    m_vtable = VT_GInGameMenu;
    for (CVectorArray *a : {&m_314, &m_32C, &m_344}) {
        a->m_pData = 0;
        a->m_Size = 0;
        a->m_Count = 0;
        a->m_Default = CVector{0.0f, 0.0f, 0.0f};
    }
    if (g_ClassTableBuild())
        return this;
    GInGameMenu_pThe() = guest(this);
    m_MiniMapMoveTime = 0.0f;
    for (uint32_t &w : m_2B4) w = 0;
    for (uint32_t &w : m_2D0) w = 0;
    for (uint32_t &w : m_300) w = 0;
    m_2AC = 0;
    m_pSavedMenu = 0;
    if (uint32_t fill = pDefaultMenu) {
        GuestFrame c(16);                                   /* the cast's arguments, pushed first */
        c.at<uint32_t>(0) = 0;
        c.at<uint32_t>(4) = RTTI_GObject;
        c.at<uint32_t>(8) = RTTI_GMenu;
        c.at<uint32_t>(12) = 0;
        uint32_t o = gcall(CreateObject, 8, {fill, 0});
        uint32_t m = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GMenu, 0});
        vcall(m, VS_DisplayMenu, 4, {guest(this)});
        pMenu = m;
        vcall(m, VS_Display, 4, {1});
        gcall(GObject_SetParent, 0, {}, regs().set(EAX, pMenu).set(EDX, guest(this)));
    }
    g_30601D() = 0;
    m_2A6 = 0;
    return this;
}

/* 0x000B9C40  ~GInGameMenu, the body (esi: this): pThe goes and the game
 * timer resumes; the arrays' blocks are freed; then GMenuItem's (a tail
 * jump: its eax). */
uint32_t GInGameMenu::Destruct()
{
    {
        GuestFrame f(4);                                    /* edi */
        m_vtable = VT_GInGameMenu;
        if (!g_ClassTableBuild()) {
            GInGameMenu_pThe() = 0;
            gcall(CGameTimer_Resume, 0, {});
        }
        for (CVectorArray *a : {&m_344, &m_32C, &m_314}) {
            if (a->m_pData)
                ZFree(a->m_pData);
            a->m_pData = 0;
        }
        m_vtable = VT_GMenu;
    }
    return GMenuItem::Destruct();
}

/* 0x000B9EC0  ClearSavedMenus (esi: this): drop the parked ordering menu. */
void GInGameMenu::ClearSavedMenus()
{
    if (!m_pSavedMenu)
        return;
    vcall(m_pSavedMenu, VS_Destroy, 0);
    m_pSavedMenu = 0;
    m_pSavedFocus = 0;
}

/* 0x000BA1A0  Shift(b): the shown menu's items that take it (their slot
 * 60) are told; every sibling is tested, menu items or not. */
void GInGameMenu::Shift(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    m_bShift = b;
    for (uint32_t o = guest(FirstChild(as(pMenu))); o; o = NextSiblingOf(o))
        if (gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GShiftActionButton, 0}))
            vcall(o, VS_Shift, 4, {(uint32_t)b});
}

/* ---- HUD buttons ------------------------------------------------------- */

enum : uint32_t {
    VT_GCommandListButton = 0x00220FF4,
    VT_GToggleMenuButton  = 0x00222934,
};
static inline GInGameMenu *InGameMenu() { return as<GInGameMenu>(GInGameMenu_pThe()); }

/* GCommandListButton: shows active while the in-game menu's attitude mode
 * is its own. */
struct GCommandListButton : GMenuButton {
    int32_t  Attitude_Mode;     /* 0x260 */
    uint8_t  _264[0x0C];
    GCommandListButton *Construct();
    bool Process();
};
static_assert(offsetof(GCommandListButton, Attitude_Mode) == 0x260, "GCommandListButton layout");

/* GToggleMenuButton (no fields of its own) */
struct GToggleMenuButton : GMenuButton {
    GToggleMenuButton *Construct();
    uint32_t HotKeyActivate(uint32_t eax);
    uint32_t FocusKeyActivate();
};

/* 0x000BC4D0  GCommandListButton::GCommandListButton (esi: this) */
GCommandListButton *GCommandListButton::Construct()
{
    GuestFrame f(4);                                        /* the handle, as a local */
    ConstructButton(VT_GCommandListButton);
    return this;
}

/* 0x000BC5D0  Active while its attitude mode is the menu's; then
 * GMenuButton's (a tail jump). */
bool GCommandListButton::Process()
{
    {
        GuestFrame f(4);                                    /* esi */
        bool on = InGameMenu()->m_AttitudeMode == Attitude_Mode;
        vcall(guest(this), VS_Active, 4, {(uint32_t)on});
    }
    return GMenuButton::Process();
}

/* 0x000BD6D0  GToggleMenuButton::GToggleMenuButton (esi: this) */
GToggleMenuButton *GToggleMenuButton::Construct()
{
    GuestFrame f(4);
    ConstructButton(VT_GToggleMenuButton);
    return this;
}

/* 0x000BD760  The hot key turns the in-game menu's toggle off and
 * refreshes it. eax: Refresh's, else the toggle byte tested over eax. */
uint32_t GToggleMenuButton::HotKeyActivate(uint32_t eax)
{
    GInGameMenu *m = InGameMenu();
    eax = (eax & ~0xFFu) | m->m_bToggle;
    if (!m->m_bToggle)
        return eax;
    m->m_bToggle = 0;
    return gcall(GInGameMenu_Refresh_, 0, {}, regs().set(ECX, guest(m)));
}

/* 0x000BD780  The focus key, unless the pointer is busy (+0x1C0) or the
 * menu is shifted or held (+0x2A4, +0x2A5): toggle on and switch to this
 * button's command menu (a tail jump; the argument's slot gets the command).
 * eax: SwitchMenu's, else the object tested. */
uint32_t GToggleMenuButton::FocusKeyActivate()
{
    uint32_t ptr = g_Pointer();
    if (m8(ptr + 0x1C0))
        return ptr;
    GInGameMenu *m = InGameMenu();
    if (m->m_bShift || m->m_2A5)
        return guest(m);
    m->m_bToggle = 1;
    m32(g_esp + 4) = pCommand;
    return gcall(GInGameMenu_SwitchMenu, 4, {pCommand}, regs().set(EAX, guest(m)));
}

/* ---- GMoveDwimMenuButton --------------------------------------------------
 * The "do what I mean" move button: its focus key turns the selection into
 * a squad and lets the stick turn the formation (bMoveRotationMode: the
 * camera's stick handler feeds Rotation) while markers show where each unit
 * will go; its hot key orders the move (CommandMove, or CommandAttackMove
 * while the menu is shifted) to the minimap's camera pointer, or where the
 * cursor is. The state is the class's statics. */

struct GMoveDwimMenuButton : GMenuButton {
    uint32_t WaypointParticle;  /* 0x260  CCRC32: the marker's class */
    uint8_t  _264[0x0C];

    GMoveDwimMenuButton *Construct();
    uint32_t Destruct();
    uint32_t Enable(bool b);
    bool Process();
    uint32_t HotKeyActivate();
    void FocusKeyActivate();
    static void TurnOff();
};
static_assert(sizeof(GMoveDwimMenuButton) == 0x270, "GMoveDwimMenuButton is 0x270 bytes");

enum : uint32_t {
    VT_GDwimMenuButton          = 0x00223054,
    VT_GMoveDwimMenuButton      = 0x00221BE4,
    GNonCursorableButton_Construct = 0x000BFE10, /* esi: this */
    GObject_CreateByClass       = 0x000D6DC0,  /* edi: class id; (HGOBJECT, EditableFillData *): GObject::Create */
    ZArray_GPosRot_Add          = 0x000C2930,  /* ebx: array; (GPosRot *) */
    SetWaypointPositions        = 0x000BCEA0,  /* (this), stdcall */
    GAvPPointer_CommandMove     = 0x0002D930,  /* ecx: pointer; (CVector) */
    GAvPPointer_CommandAttackMove = 0x0002D990, /* ecx: pointer; (CVector) */
    GAvPPointer_MakeSquad       = 0x0002C100,  /* ebx: pointer; (bool) -> GSquad * */
    GSquad_FindMemberDisplacements = 0x00095570, /* ebx: squad */
};
static inline uint8_t &bMoveRotationMode()        { return m8(0x002F68EC); }
static inline uint8_t &bNoCursorChangeAllowMode() { return m8(0x002F68ED); }
static inline float &Rotation()                   { return mf(0x002F68F0); }
static inline float &NextRotateTime()             { return mf(0x002F68F4); }   /* -1: none */
static inline float &MoveTimeDelay()              { return mf(0x002F68F8); }
static inline float &LastRotation()               { return mf(0x002F68FC); }
static inline uint32_t &OldInputMode()            { return m32(0x002F6900); }
static inline uint32_t &OldInputModeThis()        { return m32(0x002F6904); }
static inline uint8_t &bDwimActive()              { return m8(0x002F6908); }   /* GMoveDwimMenuButton::bActive */
static inline ZArray<uint32_t, 32, 0> &Waypoints() { return *(ZArray<uint32_t, 32, 0> *)XBOX_PTR(0x003052CC); }   /* the markers */
static inline const CVector &NowhereVector()      { return *(const CVector *)XBOX_PTR(0x00304EDC); }

/* GInputDevice::Mode (0xE8A40), as the compiler inlines it: a new input
 * mode drops the device's pending triggers (the ZArray at +0x38) and
 * restarts at +0x4C. */
static inline void InputDeviceMode(uint32_t dev, uint32_t mode)
{
    if (!mode || mode == m32(dev + 0x94))
        return;
    m32(dev + 0x94) = mode;
    if (uint32_t p = m32(dev + 0x38))
        ZFree(p);
    m32(dev + 0x38) = 0;
    m32(dev + 0x40) = 0;
    m32(dev + 0x3C) = 0;
    m32(dev + 0x98) = m32(dev + 0x4C);
}
/* ZArray<GPosRot *, 32>::RemoveAll, inlined: the markers' block goes. */
static inline void RemoveWaypoints()
{
    ZArray<uint32_t, 32, 0> &w = Waypoints();
    if (w.m_pData)
        ZFree(w.m_pData);
    w.m_pData = 0;
    w.m_Size = 0;
    w.m_Count = 0;
}

/* 0x000BC780  GMoveDwimMenuButton::GMoveDwimMenuButton (eax: this): not
 * selectable (GDwimMenuButton's, inlined); outside the boot class-table
 * build the statics restart and it listens in its device mode plus 0x20. */
GMoveDwimMenuButton *GMoveDwimMenuButton::Construct()
{
    GuestFrame f(4);                                        /* esi */
    gcall(GNonCursorableButton_Construct, 0, {}, regs().set(ESI, guest(this)));
    m_vtable = VT_GDwimMenuButton;
    if (!g_ClassTableBuild())
        SetSelectable(false);
    m_vtable = VT_GMoveDwimMenuButton;
    if (g_ClassTableBuild())
        return this;
    bNoCursorChangeAllowMode() = 0;
    bMoveRotationMode() = 0;
    OldInputMode() = 0;
    OldInputModeThis() = 0;
    bDwimActive() = 0;
    uint32_t mode = m32(g_InputDevice() + 0x94) | 0x20;
    NextRotateTime() = -1.0f;
    MoveTimeDelay() = 0.0f;
    LastRotation() = 0.0f;
    InputMode = mode;
    return this;
}

/* 0x000BC8A0  TurnOff (static): leave rotation mode, restore the device's
 * input mode, drop the markers. */
void GMoveDwimMenuButton::TurnOff()
{
    GuestFrame f(4);                                        /* ebx */
    uint32_t dev = g_InputDevice();
    bMoveRotationMode() = 0;
    bNoCursorChangeAllowMode() = 0;
    bDwimActive() = 0;
    if (dev)
        gcall(InputDevice_Mode, 0, {}, regs().set(ECX, OldInputMode()).set(EAX, dev));
    NextRotateTime() = -1.0f;
    RemoveWaypoints();
}

/* 0x000BC820  ~GMoveDwimMenuButton, the body (esi: this): TurnOff's work
 * (the flags cleared only when set), then GMenuItem's (a tail jump). */
uint32_t GMoveDwimMenuButton::Destruct()
{
    {
        GuestFrame f(4);                                    /* ebx */
        m_vtable = VT_GMoveDwimMenuButton;
        if (!g_ClassTableBuild()) {
            if (bMoveRotationMode())
                bMoveRotationMode() = 0;
            if (bNoCursorChangeAllowMode())
                bNoCursorChangeAllowMode() = 0;
            uint32_t dev = g_InputDevice();
            NextRotateTime() = -1.0f;
            if (dev)
                gcall(InputDevice_Mode, 0, {}, regs().set(ECX, OldInputMode()).set(EAX, dev));
            RemoveWaypoints();
        }
    }
    return GMenuItem::Destruct();
}

/* 0x000BC970  Enabled, it takes the right cluster button (press: focus key,
 * release: hot key) in its input mode; disabled, it lets go. Then
 * GMenuItem::Enable (a tail call). */
uint32_t GMoveDwimMenuButton::Enable(bool b)
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    if (b) {
        GuestFrame g(4);                                    /* ebp */
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), m_Handle,
              NameCRC(AVPE_STR(0x00223C34, "Right_RightClusterButton_Release")), InputMode, 0x91180});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), m_Handle,
              NameCRC(AVPE_STR(0x0023EAD4, "Right_RightClusterButton_Press")), InputMode, 0x89800});
    } else {
        gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, g_InputDevice()));
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return GMenuItem::Enable(b);
}

/* 0x000BCA50  Each frame, while held (bActive) and enabled: once the hold
 * time is up and outside minimap mode, start rotation mode with a marker per
 * selected unit; in rotation mode, re-place the markers when the rotation
 * changed. Then GMenuButton's (a tail jump). */
bool GMoveDwimMenuButton::Process()
{
    {
        GuestFrame f(0x14);                                 /* the time, ebx, ebp, esi, edi */
        float &now = f.at<float>(0x10);
        now = g_GameTime();
        uint8_t active = bDwimActive();
        bool started = false;
        if ((State & Enabled) && active && NextRotateTime() > 0.0f && NextRotateTime() < now &&
            !Waypoints().m_Count) {
            uint32_t mm = g_MiniMap();
            if (mm && !m8(mm + 0x25D)) {
                started = true;
                int32_t n = (int32_t)m32(m32(g_Pointer() + 0x1B8) + 4);   /* the selection's count */
                if (n) {
                    bMoveRotationMode() = 1;
                    for (int32_t k = n; k > 0; k--) {
                        GuestFrame c(16);                   /* the cast's arguments, pushed first */
                        c.at<uint32_t>(0) = 0;
                        c.at<uint32_t>(4) = RTTI_GObject;
                        c.at<uint32_t>(8) = RTTI_GPosRot;
                        c.at<uint32_t>(12) = 0;
                        uint32_t o = gcall(GObject_CreateByClass, 8, {(uint16_t)m_Handle, 0},
                                           regs().set(EDI, WaypointParticle));
                        uint32_t p = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GPosRot, 0});
                        if (p)
                            gcall(ZArray_GPosRot_Add, 4, {p}, regs().set(EBX, 0x003052CC));
                    }
                    gcall(SetWaypointPositions, 4, {guest(this)});
                }
            }
        }
        if (!started && bMoveRotationMode() && active && NextRotateTime() > 0.0f && NextRotateTime() < now &&
            !(LastRotation() == Rotation())) {
            m32(0x002F68FC) = m32(0x002F68F0);              /* LastRotation = Rotation */
            gcall(SetWaypointPositions, 4, {guest(this)});
        }
    }
    return GMenuButton::Process();
}

/* 0x000BCBA0  The hot key (release): leave rotation mode and the device's
 * mode; order the move: to the minimap's camera pointer in minimap mode
 * (the in-game menu notes the time when units are selected), else where the
 * cursor is (NowhereVector), attack-moving when the menu is shifted (the
 * menu keeps the time and the target); outside minimap mode the markers go
 * and the button is pressed (Focus(false), Activate(true)). eax: the last
 * call's, or the target's address in the menu. */
uint32_t GMoveDwimMenuButton::HotKeyActivate()
{
    GuestFrame f(0x10 + 12);                                /* locals, ebx, esi, edi */
    bMoveRotationMode() = 0;
    bNoCursorChangeAllowMode() = 0;
    bDwimActive() = 0;
    if (OldInputMode())
        InputDeviceMode(g_InputDevice(), OldInputMode());
    InputMode = OldInputModeThis();
    float &now = f.at<float>(0xC);
    now = g_GameTime();
    NextRotateTime() = -1.0f;
    uint32_t mm = g_MiniMap();
    if (mm && m8(mm + 0x25D)) {
        CVector &p = f.at<CVector>(0x10);
        gcall(GMiniMap_GetCamPointerPos_, 0, {}, regs().set(EAX, f.va(0x10)).set(ECX, mm));
        uint32_t ptr = g_Pointer();
        GInGameMenu *m = InGameMenu();
        if (m32(m32(ptr + 0x1B8) + 4))
            m32(guest(m) + 0x2B0) = m32(0x002F689C);       /* m_MiniMapMoveTime = the game time */
        if (!m->m_bShift)
            return gcall(GAvPPointer_CommandMove, 12, {fbits(p.x), fbits(p.y), fbits(p.z)}, regs().set(ECX, ptr));
        CVector t = p;
        gcall(GAvPPointer_CommandAttackMove, 12, {fbits(t.x), fbits(t.y), fbits(t.z)}, regs().set(ECX, ptr));
        m = InGameMenu();
        mf(guest(m) + 0x2C0) = now;
        *(CVector *)XBOX_PTR(guest(m) + 0x2C4) = t;
        return guest(m) + 0x2C4;
    }
    GInGameMenu *m = InGameMenu();
    const CVector &no = NowhereVector();
    uint32_t ptr = g_Pointer();
    if (m->m_bShift) {
        gcall(GAvPPointer_CommandAttackMove, 12, {fbits(no.x), fbits(no.y), fbits(no.z)}, regs().set(ECX, ptr));
        m = InGameMenu();
        mf(guest(m) + 0x2C0) = now;
        *(CVector *)XBOX_PTR(guest(m) + 0x2C4) = *(const CVector *)XBOX_PTR(g_Camera() + 0x10C);
    } else {
        gcall(GAvPPointer_CommandMove, 12, {fbits(no.x), fbits(no.y), fbits(no.z)}, regs().set(ECX, ptr));
    }
    RemoveWaypoints();
    vcall(guest(this), VS_Focus, 4, {0});
    return vcall(guest(this), VS_Activate, 4, {1});
}

/* 0x000BCD90  The focus key (press), unless the pointer is busy: switch the
 * device to mode 0x20 (the old modes kept), start the hold timer (0.5 s?),
 * make the selection a squad and take its formation's rotation; outside
 * minimap mode, hold (bActive) with the cursor kept. */
void GMoveDwimMenuButton::FocusKeyActivate()
{
    GuestFrame f(8);                                        /* ebx, ebp */
    uint32_t ptr = g_Pointer();
    if (m8(ptr + 0x1C0))
        return;
    uint32_t dev = g_InputDevice();
    OldInputMode() = m32(dev + 0x94);
    InputDeviceMode(dev, 0x20);
    OldInputModeThis() = InputMode;
    NextRotateTime() = (float)((double)g_GameTime() + mf(0x00251F38));
    InputMode = 0x20;
    uint32_t sq = gcall(GAvPPointer_MakeSquad, 4, {0}, regs().set(EBX, ptr));
    if (!sq)
        return;
    if (!m8(sq + 0x84) || (m8(sq + 0x85) && !m32(sq + 0x104)))
        gcall(GSquad_FindMemberDisplacements, 0, {}, regs().set(EBX, sq));
    if (m32(sq + 0x104))
        m32(0x002F68F0) = m32(sq + 0x88);
    else
        Rotation() = 0.0f;
    uint32_t mm = g_MiniMap();
    if (mm && m8(mm + 0x25D))
        return;
    bNoCursorChangeAllowMode() = 1;
    bDwimActive() = 1;
    LastRotation() = 0.0f;
}

/* ---- GMenuBarIndicator -------------------------------------------------
 * A bar (health, progress): Current between Empty and Full sets how much of
 * SizeX the bar's render (+0x270, the resource at 0x27CF28) covers. */

struct GMenuBarIndicator : GMenuItem {
    float    Current;           /* 0x250 */
    float    Empty;             /* 0x254 */
    float    Full;              /* 0x258 */
    uint32_t pTexture;          /* 0x25C */
    CColor   Color;             /* 0x260 */
    CRender  m_Bar;             /* 0x270 */
    CVector  m_BarPos;          /* 0x2DC  x, y: the bar's end on screen; z: the fraction shown */
    uint8_t  _2E8[0x08];

    GMenuBarIndicator *Construct();
    uint32_t Display(bool b);
};
static_assert(sizeof(GMenuBarIndicator) == 0x2F0, "GMenuBarIndicator is 0x2F0 bytes");
static_assert(offsetof(GMenuBarIndicator, m_Bar) == 0x270 && offsetof(GMenuBarIndicator, m_BarPos) == 0x2DC, "GMenuBarIndicator layout");

enum : uint32_t {
    VT_GMenuBarIndicator = 0x00214B6C,
    BarResource          = 0x0027CF28,   /* the bar's CRendResource */
};

/* 0x000E7D90  GMenuBarIndicator::GMenuBarIndicator (edi: this): an
 * uncoloured bar is white; its render draws the texture at the item's
 * screen position, with m_BarPos as its extent. */
GMenuBarIndicator *GMenuBarIndicator::Construct()
{
    GuestFrame f(4);                                        /* esi */
    {
        CallFrame c;
        GMenuItem::Construct();
    }
    m_vtable = VT_GMenuBarIndicator;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, guest(&m_Bar)));
    if (g_ClassTableBuild())
        return this;
    if ((double)Color.Alpha + Color.Blue + Color.Green + Color.Red == 0.0)
        Color = CColor{1.0f, 1.0f, 1.0f, 1.0f};
    m_Bar.m_pPos = guest(&m_ScreenPos);
    m_Bar.m_pRot = guest(&m_BarPos);
    m_Bar.m_18 = guest(&Color);
    m_Bar.m_pData = pTexture;
    gcall(CRender_Attach, 8, {BarResource, 0}, regs().set(ESI, guest(&m_Bar)));
    m_Bar.m_30 = (uint16_t)(m8(guest(&Viewport)) & 0x1F);
    return this;
}

/* 0x000E8160  GMenuItem's Display, then the bar: shown, it is relinked with
 * the item's material and draw order and sized to (Current - Empty) /
 * (Full - Empty) of SizeX (kept to 0..1; the pixel width truncated);
 * hidden, it is unlinked. eax: Unlink's, or the width. */
uint32_t GMenuBarIndicator::Display(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = b;
        CallFrame c;
        GMenuItem::Display(b);
    }
    if (!b)
        return gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Bar)));
    m_Bar.Link();
    double v = ((double)Current - Empty) / ((double)Full - Empty);
    RenderMaterial(m_Bar) = RenderMaterial(m_Render);
    RenderSort(m_Bar) = RenderSort(m_Render);
    if (v < 0.0)
        v = 0.0;
    else if (v > 1.0)
        v = 1.0;
    m_BarPos.z = (float)v;
    m_ScreenPos.z = 0.0f;
    int32_t w = ftol(v * SizeX);
    m_BarPos.x = (float)((double)w + m_ScreenPos.x);
    m_BarPos.y = (float)((double)m_ScreenPos.y + SizeY);
    return (uint32_t)w;
}

/* ---- GInGameStatMenu ---------------------------------------------------
 * The panel for the selected unit (GInGameStatMenu::pThe): when the
 * selection changes it loads the unit's stat menu (named at the unit's
 * +0x28C, else pDefaultStatMenu) and fades it in at FadeRate per second;
 * no unit (or a door, or a unit flagged at +0x271) fades it out. */

struct GInGameStatMenu : GMenu {
    uint32_t pDefaultStatMenu;  /* 0x290  const char * */
    float    FadeRate;          /* 0x294 */
    uint8_t  m_Material[0x5C];  /* 0x298  what it draws with: +8 flags, +0x3C the alpha */
    float    m_Fade;            /* 0x2F4  0..1 now */
    float    m_TargetFade;      /* 0x2F8 */
    uint32_t m_hSelected;       /* 0x2FC  HGOBJECT */
    uint32_t m_SelectedClass;   /* 0x300  its class id */
    uint32_t m_pSubMenu;        /* 0x304  GMenu *: the stat menu loaded */
    uint8_t  _308[0x08];

    GInGameStatMenu *Construct();
    bool Process();
};
static_assert(sizeof(GInGameStatMenu) == 0x310, "GInGameStatMenu is 0x310 bytes");
static_assert(offsetof(GInGameStatMenu, m_Fade) == 0x2F4 && offsetof(GInGameStatMenu, m_pSubMenu) == 0x304, "GInGameStatMenu layout");

enum : uint32_t {
    VT_GInGameStatMenu  = 0x00220EF4,
    VT_GStatSubMenu     = 0x0022235C,
    GAvPPointer_GetOneSelectedGobject = 0x0002E4C0,  /* edx: pointer, eax: index, ecx: CVector *; (HGOBJECT *out) */
    RTTI_GUnit          = 0x002821F4,
    RTTI_GAvPObject     = 0x00280A34,
    RTTI_GDoor          = 0x00282370,
    VS_GetStatName      = 66,           /* GAvPObject: the name its stat sub-menu shows */
};
static inline uint32_t &GInGameStatMenu_pThe() { return m32(0x002F6920); }
static inline float g_PauseFrameTime()         { return mf(0x002F68A4); }
/* GObject::GetClassId, inlined: the class entry's id (0 without one). */
static inline uint32_t ClassIdOf(uint32_t obj) { return m32(obj + 0x24) ? m32(m32(obj + 0x24)) : 0; }

/* 0x000C14E0  GInGameStatMenu::GInGameStatMenu (eax: this): outside the
 * boot class-table build it becomes pThe and draws with its own material;
 * FadeRate defaults to 4. */
GInGameStatMenu *GInGameStatMenu::Construct()
{
    GuestFrame f(4);                                        /* esi */
    {
        CallFrame c;
        GMenu::Construct();
    }
    m_vtable = VT_GInGameStatMenu;
    if (g_ClassTableBuild())
        return this;
    GInGameStatMenu_pThe() = guest(this);
    m32(guest(m_Material) + 8) = 0x20008000;
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = guest(m_Material);
        CallFrame c;
        SetMaterialOverride(guest(m_Material));
    }
    if (FadeRate == 0.0f)
        FadeRate = 4.0f;
    return this;
}

/* 0x000C1610  Each frame: fade towards the target (reaching 0 drops the
 * stat menu); then follow the selection. */
bool GInGameStatMenu::Process()
{
    GuestFrame f(12);                                       /* the handle, ebp, esi */
    uint32_t &h = f.at<uint32_t>(8);
    gcall(GAvPPointer_GetOneSelectedGobject, 4, {f.va(8)},
          regs().set(EDX, g_Pointer()).set(ECX, 0).set(EAX, 0));
    if (!(m_TargetFade == m_Fade)) {
        double step = (double)g_PauseFrameTime() * FadeRate;
        if (m_Fade < m_TargetFade) {
            double v = step + m_Fade;
            m_Fade = (float)v;
            if (v > m_TargetFade)                           /* the unrounded sum */
                m32(guest(&m_Fade)) = m32(guest(&m_TargetFade));
        } else {
            double v = (double)m_Fade - step;
            m_Fade = (float)v;
            if (v < m_TargetFade) {
                m32(guest(&m_Fade)) = m32(guest(&m_TargetFade));
                if (m_pSubMenu) {
                    vcall(m_pSubMenu, VS_Destroy, 0);
                    m_pSubMenu = 0;
                }
            }
        }
        m32(guest(m_Material) + 0x3C) = m32(guest(&m_Fade));
    }
    uint32_t sel = h;
    if (sel == m_hSelected) {
        uint32_t o = GObject_FromHandle(sel);
        if (o && ClassIdOf(o) == m_SelectedClass)
            return false;
    }
    GuestFrame g(8);                                        /* ebx, edi */
    uint32_t unit = gcall(RTDynamicCast, 0, {GObject_FromHandle(sel), 0, RTTI_GObject, RTTI_GUnit, 0});
    uint32_t obj = gcall(RTDynamicCast, 0, {GObject_FromHandle(sel), 0, RTTI_GObject, RTTI_GAvPObject, 0});
    m_hSelected = sel;
    bool show = sel && obj;
    if (show) {
        if (unit)
            show = !m8(unit + 0x271);
        else
            show = m32(obj + 0x28C) != 0;
    }
    if (show && gcall(RTDynamicCast, 0, {unit, 0, RTTI_GUnit, RTTI_GDoor, 0}))
        show = false;
    if (!show) {
        m_TargetFade = 0.0f;
        return false;
    }
    m_SelectedClass = ClassIdOf(obj);
    uint32_t name = m32(obj + 0x28C) ? m32(obj + 0x28C) : pDefaultStatMenu;
    if (m_pSubMenu)
        vcall(m_pSubMenu, VS_Destroy, 0);
    m_TargetFade = 1.0f;
    uint32_t m;
    {
        GuestFrame a(8);
        a.at<uint32_t>(0) = 1;
        a.at<uint32_t>(4) = 0;
        CallFrame c;
        m = GMenu::Load(name, true, 0);
    }
    m_pSubMenu = m;
    gcall(GObject_SetParent, 0, {}, regs().set(EAX, m).set(EDX, guest(this)));
    vcall(guest(this), VS_SetPos, 4, {0x00206A88});         /* NullVector */
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = guest(m_Material);
        CallFrame c;
        SetMaterialOverride(guest(m_Material));
    }
    vcall(guest(this), VS_Display, 4, {1});
    return false;
}

/* 0x000C1820  GStatSubMenu::GStatSubMenu (eax: this): titled with the
 * selected object's stat name. */
static uint32_t GStatSubMenu_Construct(GMenu *m)
{
    GuestFrame f(8);                                        /* the handle, esi */
    {
        CallFrame c;
        m->GMenu::Construct();
    }
    m->m_vtable = VT_GStatSubMenu;
    if (uint32_t sm = GInGameStatMenu_pThe()) {
        uint32_t h = as<GInGameStatMenu>(sm)->m_hSelected;
        f.at<uint32_t>(4) = h;
        uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GAvPObject, 0});
        if (o) {
            uint32_t text = vcall(o, VS_GetStatName, 0);
            GuestFrame a(4);
            a.at<uint32_t>(0) = text;
            CallFrame k;
            m->SetText(text);
        }
    }
    return guest(m);
}

/* ---- GPauseMenu ----------------------------------------------------------
 * The in-mission pause menu: while it is up the input device is in mode 2,
 * the pointer is parked, and the trigger buttons walk the cheat string
 * (CheatLeft / CheatRight: the bridge traces those handlers). */

struct GPauseMenu : GBaseMenu {
    uint32_t m_pCheat;          /* 0x2A0  how far into the cheat string (*0x26B70C) */
    uint8_t  _2A4[0x0C];

    GPauseMenu *Construct();
    void Destruct();
};
static_assert(sizeof(GPauseMenu) == 0x2B0, "GPauseMenu is 0x2B0 bytes");

enum : uint32_t {
    VT_GPauseMenu        = 0x0023F6AC,
    GPauseMenu_CheatLeft = 0x00063900,
    GPauseMenu_CheatRight = 0x00063930,
    VS_Pointer_Hide      = 43,           /* GAvPPointer: parked while a menu is up (no argument) */
    VS_Pointer_Show      = 6,
};
static inline uint32_t g_CheatString() { return m32(0x0026B70C); }   /* "RLRRLRLLX" */

/* 0x00063A30  GPauseMenu::GPauseMenu (esi: this) */
GPauseMenu *GPauseMenu::Construct()
{
    GuestFrame f(4);                                        /* ebx */
    {
        CallFrame c;
        GBaseMenu::Construct();
    }
    m_vtable = VT_GPauseMenu;
    if (g_ClassTableBuild())
        return this;
    GuestFrame g(4);                                        /* edi */
    InputDeviceMode(g_InputDevice(), 2);
    vcall(g_Pointer(), VS_Pointer_Hide, 0);
    gcall(InputDevice_AddHandler, 20, {g_InputDevice(), m_Handle, NameCRC(AVPE_STR(0x00241CFC, "CheatLeft")), 2,
                                       GPauseMenu_CheatLeft});
    gcall(InputDevice_AddHandler, 20, {g_InputDevice(), m_Handle, NameCRC(AVPE_STR(0x00241CF0, "CheatRight")), 2,
                                       GPauseMenu_CheatRight});
    m_pCheat = g_CheatString();
    return this;
}

/* 0x00063B50  ~GPauseMenu, the body (ebx: this): the device back to mode
 * 0x40000001 without the menu's handlers, the pointer back; then
 * GMenuItem's (a tail jump). */
void GPauseMenu::Destruct()
{
    {
        GuestFrame f(4);                                    /* esi */
        m_vtable = VT_GPauseMenu;
        if (!g_ClassTableBuild()) {
            GuestFrame g(4);                                /* edi */
            if (uint32_t dev = g_InputDevice()) {
                InputDeviceMode(dev, 0x40000001);
                gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, dev));
            }
            if (uint32_t ptr = g_Pointer())
                vcall(ptr, VS_Pointer_Show, 0);
        }
        m_vtable = VT_GMenu;
    }
    GMenuItem::Destruct();
}

/* 0x00063990  GPauseMenu::Create (written out: classgen left it) */
static uint32_t GPauseMenu_Create(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, h, fill, load, 0x2B0, classgen::CallConstructor{0x00063A30, AVPE_REGS2(EAX, ESI)});
}

/* ---- GAvPMenu ------------------------------------------------------------
 * A command menu of the in-game HUD: its GDwimMenuButton children are pages
 * (one shown and enabled at a time: the pointer's +0x1C4 picks which), a
 * GSelectMenuButton child is kept, and the first GShiftActionButton follows
 * the in-game menu's shift state. */

struct GAvPMenu : GMenu {
    int32_t  m_Page;            /* 0x290  the page shown */
    uint32_t m_pPages;          /* 0x294  GMenuItem *[m_NumPages] */
    uint32_t m_pSelectButton;   /* 0x298  GSelectMenuButton * */
    uint8_t  m_bInitDone;       /* 0x29C  Init has run (Process calls it once) */
    uint8_t  _29D[3];
    int32_t  m_NumPages;        /* 0x2A0 */
    uint8_t  _2A4[0x0C];

    GAvPMenu *Construct();
    void Init();
    bool Process();
};
static_assert(sizeof(GAvPMenu) == 0x2B0, "GAvPMenu is 0x2B0 bytes");

enum : uint32_t {
    VT_GAvPMenu            = 0x00223344,
    RTTI_GDwimMenuButton   = 0x00280F60,
    RTTI_GSelectMenuButton = 0x00280F40,
    VS_Init                = 62,
};
static inline uint32_t AsKind(uint32_t o, uint32_t rtti) { return gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, rtti, 0}); }
static inline uint32_t &Page(GAvPMenu *m, int i) { return m32(m->m_pPages + 4 * (uint32_t)i); }

/* 0x000BA290  GAvPMenu::GAvPMenu (eax: this): outside the boot class-table
 * build, collect the pages (disabled) and the select button from the
 * children, and give the first shift button the menu's shift state. */
GAvPMenu *GAvPMenu::Construct()
{
    GuestFrame f(8);                                        /* ebx, esi */
    {
        CallFrame c;
        GMenu::Construct();
    }
    m_vtable = VT_GAvPMenu;
    if (g_ClassTableBuild())
        return this;
    GuestFrame g(4);                                        /* edi */
    m_NumPages = 0;
    m_pPages = 0;
    for (uint32_t o = FirstChildOf(guest(this)); o; o = NextSiblingOf(o))
        if (AsKind(o, RTTI_GDwimMenuButton))
            m_NumPages++;
    if (m_NumPages)
        m_pPages = HeapAlloc(4 * (uint32_t)m_NumPages);
    if (uint32_t o = FirstChildOf(guest(this))) {
        GuestFrame e(4);                                    /* ebp */
        int n = 0;
        for (; o; o = NextSiblingOf(o)) {
            if (uint32_t p = AsKind(o, RTTI_GDwimMenuButton)) {
                Page(this, n) = p;
                vcall(Page(this, n), VS_Enable, 4, {0});
                n++;
            }
            if (uint32_t sb = AsKind(o, RTTI_GSelectMenuButton))
                m_pSelectButton = sb;
        }
    }
    for (uint32_t o = FirstChildOf(guest(this)); o; o = NextSiblingOf(o))
        if (uint32_t b = AsKind(o, RTTI_GShiftActionButton)) {
            vcall(b, VS_Shift, 4, {m8(GInGameMenu_pThe() + 0x2A4)});
            break;
        }
    m_Page = 0;
    m_bInitDone = 0;
    return this;
}

/* 0x000BB300  Init: every page hidden. */
void GAvPMenu::Init()
{
    GuestFrame f(4);                                        /* edi */
    if (!m_pPages)
        return;
    GuestFrame g(4);                                        /* esi */
    for (int i = 0; i < m_NumPages; i++)
        vcall(Page(this, i), VS_Display, 4, {0});
}

/* 0x000BB350  Each frame: Init once; then show the page the pointer picks
 * (a valid one other than the one shown), hiding and disabling the old. */
bool GAvPMenu::Process()
{
    GuestFrame f(8);                                        /* esi, edi */
    if (!m_bInitDone) {
        vcall(guest(this), VS_Init, 0);
        m_bInitDone = 1;
    }
    if (!m_pPages)
        return false;
    int32_t want = (int32_t)m32(g_Pointer() + 0x1C4);
    if (want == m_Page || want >= m_NumPages)
        return false;
    vcall(Page(this, m_Page), VS_Display, 4, {0});
    vcall(Page(this, m_Page), VS_Enable, 4, {0});
    m_Page = want;
    vcall(Page(this, m_Page), VS_Display, 4, {1});
    vcall(Page(this, m_Page), VS_Enable, 4, {1});
    return false;
}

/* ---- button constructors ------------------------------------------------
 * GMenuButton's constructor (inlined into most subclasses' and emitted for
 * these): GMenuItem's, the vtable, selectable when the object has a
 * handle. ConstructButton (MenuItem.h) is that code. */

enum : uint32_t {
    VT_GCheatButton         = 0x0023FC9C,
    VT_GSliderControl       = 0x002413FC,
    VT_GFileNameButton      = 0x002405D4,
    VT_GControllerControl   = 0x00240CBC,
    VT_GFormatYesMenuButton = 0x0024008C,
    VT_GMenuTextPage        = 0x00214A74,
};

/* 0x0004A620 GMenuButton::GMenuButton, 0x00063DE0 GCheatButton, 0x00064320
 * GSliderControl, 0x00065AB0 GFileNameButton, 0x00068A40 GControllerControl,
 * 0x00068B70 GFormatYesMenuButton (esi: this) */
static uint32_t ConstructButtonAs(GMenuButton *b, uint32_t vtable)
{
    GuestFrame f(4);                                        /* the handle, as a local */
    b->ConstructButton(vtable);
    return guest(b);
}

/* GMenuTextPage: a page of text, sized to its lines. */
struct GMenuTextPage : GMenuItem {
    int32_t  m_Lines;           /* 0x250  ReformatText's count */
    float    m_Height;          /* 0x254  lines * the font's height */
    GMenuTextPage *Construct();
};

/* 0x000E6800  GMenuTextPage::GMenuTextPage (esi: this): text format 3
 * unless one is given; laid out at once. */
GMenuTextPage *GMenuTextPage::Construct()
{
    {
        CallFrame c;
        GMenuItem::Construct();
    }
    m_vtable = VT_GMenuTextPage;
    if (g_ClassTableBuild())
        return this;
    if (!TextFormat)
        TextFormat = 3;
    {
        GuestFrame e(4);                                    /* edi */
        GuestFrame a(8);
        a.at<uint32_t>(0) = guest(this);
        a.at<uint32_t>(4) = guest(&m_Lines);
        CallFrame c;
        ReformatText(guest(&m_Lines));
    }
    m_Height = (float)((double)(int32_t)m32(pFont + 0x10) * (double)m_Lines);
    return this;
}

/* ---- GMenuMultiStateButton, GMenuRadioGroup ----------------------------
 * Both keep one of their child items as the current one (+0x260): the
 * multi-state button cycles through them, the radio group selects one. */

struct GMenuMultiStateButton : GMenuButton {
    uint32_t m_pState;          /* 0x260  GMenuItem *: the current state's item */
    uint8_t  _264[0x0C];
    GMenuMultiStateButton *Construct();
    uint32_t GetState();
    uint32_t SetState(int n);
    uint32_t Focus(bool b);
    uint32_t Display(bool b);
    bool Activate(bool b);
    uint32_t Increment();
};
struct GMenuRadioGroup : GMenuButton {
    uint32_t m_pSelected;       /* 0x260  GMenuItem * */
    uint8_t  _264[0x0C];
    GMenuRadioGroup *Construct();
    uint32_t SetSelected(int n);
    uint32_t Display(bool b, uint32_t argslot);
    uint32_t ItemActivated(uint32_t item);
    bool Activate(bool b);
};
static_assert(offsetof(GMenuMultiStateButton, m_pState) == 0x260 && offsetof(GMenuRadioGroup, m_pSelected) == 0x260,
              "multi-state layout");

enum : uint32_t {
    VT_GMenuMultiStateButton = 0x00214784,
    VT_GMenuRadioGroup       = 0x00214E5C,
    GMenuItem_Focus          = 0x000E4340,  /* ecx: item; (bool): wrapped by the bridge */
};
enum { VS_Increment = 60 };                 /* GMenuMultiStateButton */

/* A virtual call made as `mov reg, [obj]; call [reg + 4 * slot]` with eax
 * holding `eax` there (the vtable when reg is eax). */
static inline uint32_t vcallx(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args, uint32_t eax)
{
    return vcall(obj, slot, pops, args, regs().set(EAX, eax));
}

/* The n-th child item, else the first child item (by a plain walk of the
 * children: the inlined Children()), else none. */
static uint32_t NthChildOrFirst(GMenuItem *m, int n)
{
    int i = 0;
    for (GMenuItem *c = FirstChild(m); c; c = NextOf(c), i++)
        if (i == n)
            return guest(c);
    return guest(ItemFrom(FirstChildOf(guest(m))));
}

/* 0x000E63F0  GetState (edi: this): the current state's index among the
 * children; not found, whether the button is active (0 or 1). */
uint32_t GMenuMultiStateButton::GetState()
{
    GuestFrame f(4);                                        /* esi */
    uint32_t i = 0;
    for (GMenuItem *c = FirstChild(this); c; c = NextOf(c), i++)
        if (guest(c) == m_pState)
            return i;
    return (State >> 6) & 1;
}

/* 0x000E6430  SetState(n) (edi: this, ebx: n): with no states the button
 * shows active for n != 0; shown, it is redrawn with its children. eax:
 * Display's, Active's or the state. */
uint32_t GMenuMultiStateButton::SetState(int n)
{
    uint32_t e;
    {
        GuestFrame f(4);                                    /* esi */
        m_pState = NthChildOrFirst(this, n);
        e = m_pState;
    }
    if (!e)
        e = vcall(guest(this), VS_Active, 4, {(uint32_t)(n != 0)});
    if (State & Displayed)
        e = vcall(guest(this), VS_Display, 4, {1});
    return e;
}

/* 0x000E66F0  SetSelected(n) (ebx: this, edi: n): as SetState, without the
 * active state. */
uint32_t GMenuRadioGroup::SetSelected(int n)
{
    uint32_t e;
    {
        GuestFrame f(4);                                    /* esi */
        m_pSelected = NthChildOrFirst(this, n);
        e = m_pSelected;
    }
    if (State & Displayed)
        e = vcall(guest(this), VS_Display, 4, {1});
    return e;
}

/* 0x000E61F0  GMenuMultiStateButton::GMenuMultiStateButton (eax: this):
 * state 0; a button whose first child is selectable is not selectable
 * itself, otherwise its children are parts of it (Compound). */
GMenuMultiStateButton *GMenuMultiStateButton::Construct()
{
    GuestFrame f(8);                                        /* the handle, edi */
    ConstructButton();
    m_vtable = VT_GMenuMultiStateButton;
    if (g_ClassTableBuild())
        return this;
    GMenuItem *c;
    {
        GuestFrame g(4);                                    /* ebx */
        {
            CallFrame k;
            SetState(0);
        }
        c = FirstChild(this);
    }
    if (!c)
        return this;
    if (c->State & Selectable) {
        State &= ~Selectable;
        m_Render.m_Owner = 0;
        return this;
    }
    for (; c; c = NextOf(c))
        c->State |= Compound;
    return this;
}

/* 0x000E6560  GMenuRadioGroup::GMenuRadioGroup (eax: this): the first
 * child selected. */
GMenuRadioGroup *GMenuRadioGroup::Construct()
{
    GuestFrame f(8);                                        /* the handle, ebx */
    ConstructButton();
    m_vtable = VT_GMenuRadioGroup;
    if (g_ClassTableBuild())
        return this;
    GuestFrame g(4);                                        /* edi */
    CallFrame c;
    SetSelected(0);
    return this;
}

/* ---- GCommandMenuUpTrigger -------------------------------------------- */

/* GCommandMenuUpTrigger (tutorial): true while the in-game menu's toggle
 * is on. GTrigger's fields as Trigger.h names them (not included here: its
 * helpers clash with this file's). */
struct GCommandMenuUpTrigger : GObject {
    uint8_t  _034[0x15C - 0x34];
    uint8_t  bActive;           /* 0x15C */
    uint8_t  _15D[0x13];
    uint8_t  bResult;           /* 0x170 */
    uint8_t  _171[0x3F];
    uint8_t  m_bCheck;          /* 0x1B0  set by GTrigger::Process: evaluate this frame */
    bool Process();
};
static_assert(offsetof(GCommandMenuUpTrigger, bActive) == 0x15C && offsetof(GCommandMenuUpTrigger, bResult) == 0x170 &&
              offsetof(GCommandMenuUpTrigger, m_bCheck) == 0x1B0, "GTrigger layout");
enum : uint32_t { GTrigger_Process_ = 0x000A0310 };   /* ecx: trigger */

/* 0x000B2980 */
bool GCommandMenuUpTrigger::Process()
{
    GuestFrame f(4);                                        /* esi */
    gcall(GTrigger_Process_, 0, {}, regs().set(ECX, guest(this)));
    if (bActive && m_bCheck)
        bResult = InGameMenu()->m_bToggle;
    return false;
}

/* ---- GBaseMenu ------------------------------------------------------ */

/* 0x0006BD20  GBaseMenu::GBaseMenu (eax: this): the attract level starts
 * AttractDelay (default 1e20 s) from now. */
GBaseMenu *GBaseMenu::Construct()
{
    GuestFrame f(4);                                        /* esi */
    f.at<uint32_t>(0) = g_esi;                              /* the pushed caller esi stays on the dead stack */
    {
        CallFrame c;
        c.at<uint32_t>(0) = 0x0006BD28;                     /* the call's return address, as the original leaves it */
        GMenu::Construct();
    }
    m_vtable = VT_GBaseMenu;
    if (g_ClassTableBuild())
        return this;
    if (AttractDelay == 0.0f)
        AttractDelay = 1.0e20f;
    m_AttractTime = (float)((double)g_GameTime() + AttractDelay);
    return this;
}

/* 0x0006BD70  Showing the profile or main menu records which is up; the
 * first full-screen menu shown with a camera script starts it playing.
 * Hiding stops the attract timer. eax: GMenu::Display's. */
uint32_t GBaseMenu::Display(bool b)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    if (!b) {
        m_AttractTime = 1.0e30f;
    } else {
        uint32_t name = m32(guest(this) + 0x1C);            /* the object's name CRC */
        if (name == NameCRC(AVPE_STR(0x0023E9C8, "ProfileMenu")))
            g_MenuKind() = 1;
        else if (name == NameCRC(AVPE_STR(0x0023E9BC, "MainMenu")))
            g_MenuKind() = 2;
        if (!GBaseMenu_hPlayback() && pCameraScript) {
            uint32_t p = gcall(GPlayback_Playback, 4, {m32(0x002F689C)}, regs().set(ESI, pCameraScript));
            if (p)
                GBaseMenu_hPlayback() = m32(p + 0x18);
        }
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return GMenu::Display(b);
}

/* 0x0006BE50  LoadLevel loads the level set up for it (and goes on);
 * SwapMenuTransferCommand replaces this menu by the menu named in the
 * item's command, which inherits this menu's command. The rest is GMenu's.
 * eax: the last call's. */
uint32_t GBaseMenu::ItemActivated(uint32_t item)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    GMenuItem *it = as(item);
    if ((uint32_t)it->ItemId == NameCRC(AVPE_STR(0x00241B64, "LoadLevel")))
        gcall(Level_Load, 4, {0x00306018});
    uint32_t swap = NameCRC(AVPE_STR(0x0023E9A4, "SwapMenuTransferCommand"));
    if ((uint32_t)it->ItemId == swap) {
        uint32_t ret = pReturnMenu;
        GuestFrame c(16);
        c.at<uint32_t>(0) = 0;
        c.at<uint32_t>(4) = RTTI_GObject;
        c.at<uint32_t>(8) = RTTI_GMenu;
        c.at<uint32_t>(12) = 0;
        uint32_t o = gcall(CreateObject, 8, {it->pCommand, 0});
        uint32_t m = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GMenu, 0});
        vcall(m, VS_DisplayMenu, 4, {ret});
        as(m)->pCommand = pCommand;
        return vcall(guest(this), VS_Destroy, 0);
    }
    return gcall(GMenu_ItemActivated, 4, {item}, regs().set(ECX, guest(this)).set(EAX, swap));
}

/* 0x0006BF30  A focus change restarts the attract timer. */
uint32_t GBaseMenu::ItemFocusChanged(uint32_t item)
{
    m_AttractTime = (float)((double)g_GameTime() + AttractDelay);
    return GMenu::ItemFocusChanged(item);                   /* a tail jump */
}

/* 0x0006BF50  When the attract timer runs out: on the 250th time reboot the
 * title, else load the attract level. */
bool GBaseMenu::Process()
{
    GuestFrame f(4);                                        /* esi */
    if (!(g_GameTime() > m_AttractTime))
        return true;
    uint32_t n = ++m32(0x00308850);
    if (n == 250)
        gcall_at(0x0006BF84, 0x0014170A, 8, {AVPE_STR(0x0023E994, "D:\\default.xbe"), 0});   /* XLaunchNewImage */
    uint32_t d = g_LevelInfo();
    for (uint32_t s = pAttractLevel;; s++, d++) {
        m8(d) = m8(s);
        if (!m8(s))
            break;
    }
    m32(g_LevelInfo() + 0x210) |= 1;
    return true;
}

/* ---- GMenuMultiStateButton, GMenuRadioGroup: the rest -------------------- */

/* 0x000E62A0  Focus: a selectable button passes it to the current state's
 * item first. eax: GMenuItem::Focus's. */
uint32_t GMenuMultiStateButton::Focus(bool b)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (State & Selectable)
        vcallx(m_pState, VS_Focus, 4, {(uint32_t)b}, m32(m_pState));
    return gcall(GMenuItem_Focus, 4, {(uint32_t)b}, regs().set(ECX, guest(this)));
}

/* 0x000E62D0  Display: shown, only the current state's child stays shown.
 * eax: GMenuItem::Display's (hidden), else 0 (the walk's end). */
uint32_t GMenuMultiStateButton::Display(bool b)
{
    GuestFrame f(4);                                        /* edi */
    uint32_t e;
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = b;
        CallFrame c;
        e = GMenuItem::Display(b);
    }
    if (!(State & Displayed))
        return e;
    GuestFrame g(4);                                        /* esi */
    for (GMenuItem *c = FirstChild(this); c; c = NextOf(c))
        if (guest(c) != m_pState)
            vcall(guest(c), VS_Display, 4, {0});
    return 0;
}

/* 0x000E6320  Activate: a press of an enabled button steps to the next
 * state, then GMenuButton's; a press of a disabled one is refused. */
bool GMenuMultiStateButton::Activate(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b) {
        if (!(State & Enabled))
            return false;
        vcallx(guest(this), VS_Increment, 0, {}, m_vtable);
        GuestFrame a(4);
        a.at<uint32_t>(0) = b;
        CallFrame c;
        GMenuButton::Activate(b);
    }
    return true;
}

/* 0x000E6360  Increment: hide the current state, show the next (wrapping
 * to the first) and give it the focus when the button is selectable and
 * focused. With no states, toggle Active (the flag pushed with State's
 * upper bits, as the original computes it). eax: the last call's, or
 * State & 0x28 (the test). */
uint32_t GMenuMultiStateButton::Increment()
{
    GuestFrame f(4);                                        /* esi */
    if (!m_pState) {
        uint32_t s = State >> 6;
        return vcallx(guest(this), VS_Active, 4, {(s & 0xFFFFFF00u) | (~s & 1u)}, m_vtable);
    }
    vcallx(m_pState, VS_Display, 4, {0}, m32(m_pState));
    m_pState = guest(NextOf(as(m_pState)));
    if (!m_pState)
        m_pState = guest(FirstChild(this));
    vcallx(m_pState, VS_Display, 4, {1}, m_pState);
    if ((State & (Selectable | Focused)) != (Selectable | Focused))
        return State & (Selectable | Focused);
    return vcall(m_pState, VS_Focus, 4, {1});
}

/* 0x000E65D0  Display: shown, the selected child is shown active and not
 * selectable, the others inactive and selectable as the group is (the
 * inlined SetSelectable; the flag is kept in the argument's slot, the
 * handle in the frame). eax: State (hidden), else 0 (the walk's end). */
uint32_t GMenuRadioGroup::Display(bool b, uint32_t argslot)
{
    GuestFrame f(8);                                        /* local (ecx pushed), edi */
    f.at<uint32_t>(4) = guest(this);
    const uint32_t L = f.va(4);
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = b;
        CallFrame c;
        GMenuItem::Display(b);
    }
    if (!(State & Displayed))
        return State;
    m8(argslot) = (uint8_t)((State >> 3) & 1);
    GuestFrame g(8);                                        /* ebx, esi */
    GMenuItem *c = FirstChild(this);
    if (!c)
        return 0;
    GuestFrame h(4);                                        /* ebp */
    for (; c; c = NextOf(c)) {
        if (guest(c) == m_pSelected) {
            c->State &= ~Selectable;
            c->m_Render.m_Owner = 0;
            vcallx(guest(c), VS_Active, 4, {1}, guest(c));
            continue;
        }
        bool sel = false;
        if (m8(argslot)) {
            m32(L) = c->m_Handle;
            sel = m16(L + 2) != 0;
        }
        if (sel) {
            c->m_Render.m_Owner = c->m_Handle;
            c->State |= Selectable;
        } else {
            c->m_Render.m_Owner = 0;
            c->State &= ~Selectable;
        }
        vcallx(guest(c), VS_Active, 4, {0}, m32(guest(c)));
    }
    return 0;
}

/* 0x000E66A0  A child pressed: it becomes the selection, the group is
 * redrawn and pressed. eax: Activate's. */
uint32_t GMenuRadioGroup::ItemActivated(uint32_t item)
{
    GuestFrame f(4);                                        /* esi */
    m_pSelected = item;
    vcallx(guest(this), VS_Display, 4, {1}, item);
    return vcallx(guest(this), VS_Activate, 4, {1}, m_vtable);
}

/* 0x000E66D0  A press tells the parent (no sound, no Pressed state). */
bool GMenuRadioGroup::Activate(bool b)
{
    if (b)
        vcallx(m_Parent, VS_ItemActivated, 4, {guest(this)}, m_Parent);
    return true;
}

/* ---- Creates the class generator left (their constructors inlined) ------ */

enum : uint32_t {
    VT_GCreditsMenu          = 0x00248D64,
    VT_GOrderingMenu         = 0x00245E34,
    VT_GLoadGameMenu         = 0x0023F55C,
    VT_GOverwritePacifyMenu  = 0x00240BBC,
    VT_GControlOptionsMenu   = 0x0023F8AC,
    VT_GStartMenu            = 0x0023D494,
    GSaveGameMenu_Construct  = 0x000665C0,  /* (this): GSaveGameMenu::GSaveGameMenu */
    GLevelLoadErrorMenu_Construct = 0x0006E8F0, /* (this) */
    LoadBackdrop             = 0x000F0E30,  /* edi: the backdrop's name (name ours) */
    CRenderer_SetViewport    = 0x001271B0,  /* eax: viewport, esi: CVector4 *; (renderer, 0x14, CRect, float) (name ours) */
};
static inline uint32_t g_OrderingMenu()    { return m32(0x002F6ABC); }   /* GOrderingMenu::pThe */
static inline uint32_t g_SaveLoadState()   { return m32(0x002F676C); }   /* +0x10, +0x14: set by the load menu (name ours) */
static inline uint32_t g_GameRules()       { return m32(0x002F695C); }   /* +0x10: the controller configuration */
static inline uint32_t g_Renderer()        { return m32(0x002FFDEC); }

/* GCreditsMenu: pages of credits text, each "heading\nbody". */
struct GCreditsMenu : GBaseMenu {
    uint32_t CreditsPages[10];  /* 0x2A0  char * */
    uint32_t pTextPage;         /* 0x2C8  GMenuItem *: the body */
    int32_t  m_Page;            /* 0x2CC  the page shown */
    uint32_t NextPage();
};
static_assert(sizeof(GCreditsMenu) == 0x2D0 && offsetof(GCreditsMenu, pTextPage) == 0x2C8, "GCreditsMenu layout");

/* 0x0004A4F0  (esi: this) Show the next page (from the first after the
 * last): its heading on the menu, the body on pTextPage. With no pages at
 * all it never returns (as the original). eax: the body's SetText. */
uint32_t GCreditsMenu::NextPage()
{
    uint32_t text = CreditsPages[++m_Page];
    GuestFrame f(4);                                        /* edi */
    if (!text) {
        do {
            m_Page = -1;
            m_Page = 0;
            text = CreditsPages[0];
        } while (!text);
    }
    uint32_t nl = text;
    while (m8(nl) != '\n')
        nl++;
    m8(nl) = 0;
    vcallx(guest(this), VS_SetText, 4, {text}, m_vtable);
    uint32_t e = vcallx(pTextPage, VS_SetText, 4, {nl + 1}, m32(pTextPage));
    m8(nl) = '\n';
    return e;
}

/* GStartMenu: not a menu itself; at the front end it loads the menu that
 * belongs there. */
struct GStartMenu : GObject {
    uint32_t pMainMenu;         /* 0x34  CEmbeddedFillData * */
    uint32_t pProfileLoadMenu;  /* 0x38 */
    uint32_t pProfileMenu;      /* 0x3C */
    uint32_t pStartMenu;        /* 0x40 */
    GStartMenu *Construct();
};
static_assert(sizeof(GStartMenu) == 0x44, "GStartMenu is 0x44 bytes");

/* dynamic_cast<GMenu *>(CreateObject(fill, 0)), the cast's arguments pushed
 * first as the original does. */
static uint32_t CreateMenu(uint32_t fill)
{
    GuestFrame c(16);
    c.at<uint32_t>(0) = 0;
    c.at<uint32_t>(4) = RTTI_GObject;
    c.at<uint32_t>(8) = RTTI_GMenu;
    c.at<uint32_t>(12) = 0;
    uint32_t o = gcall(CreateObject, 8, {fill, 0});
    return gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GMenu, 0});
}

/* 0x0006BB80  GStartMenu::GStartMenu (edi: this): back from a level
 * (g_MenuKind set) the profile menu is loaded and, when the main menu was
 * up, hidden under a new main menu; otherwise the start menu (press start)
 * and the profile is forgotten (*0x26A8F4 = -1). No camera script plays. */
GStartMenu *GStartMenu::Construct()
{
    ConstructGObject();
    m_vtable = VT_GStartMenu;
    if (g_ClassTableBuild())
        return this;
    GuestFrame f(8);                                        /* ebx, esi */
    uint32_t kind = g_MenuKind();
    GBaseMenu_hPlayback() = 0;
    if (!kind) {
        m32(0x0026A8F4) = 0xFFFFFFFFu;
        uint32_t m = CreateMenu(pStartMenu);
        vcall(m, VS_DisplayMenu, 4, {0});
        return this;
    }
    uint32_t profile = CreateMenu(pProfileMenu);
    vcall(profile, VS_DisplayMenu, 4, {0});
    if (kind != 2)
        return this;
    vcall(profile, VS_Display, 4, {0});
    uint32_t m = CreateMenu(pMainMenu);
    vcall(m, VS_DisplayMenu, 4, {profile});
    return this;
}

/* GMissionGoalsScreen: the briefing's text page, drawn over a backdrop in
 * its own viewport (ViewportRect in 640x480 units). */
struct GMissionGoalsScreen : GMenuTextPage {
    uint8_t  _258[0x08];
    uint32_t pBackdrop;         /* 0x260  char * */
    float    ViewportLeft;      /* 0x264  ViewportRect.left */
    float    ViewportTop;       /* 0x268 */
    float    ViewportRight;     /* 0x26C */
    float    ViewportBottom;    /* 0x270 */
    uint8_t  _274[0x0C];
    GMissionGoalsScreen *Construct();
};
static_assert(sizeof(GMissionGoalsScreen) == 0x280 && offsetof(GMissionGoalsScreen, pBackdrop) == 0x260, "GMissionGoalsScreen layout");

/* The frame of a function that aligns esp to 16 (push ebp; mov ebp, esp;
 * and esp, -16; sub esp, n). */
struct AlignedFrame {
    uint32_t saved;
    explicit AlignedFrame(uint32_t n, uint32_t align = 16) : saved(g_esp)
    {
        g_esp -= 4;
        MEM32(g_esp) = g_ebp;
        g_esp = (g_esp & ~(align - 1)) - n;
    }
    ~AlignedFrame() { g_esp = saved; }
    uint32_t va(uint32_t off) const { return g_esp + off; }
};

/* 0x00069BF0  GMissionGoalsScreen::GMissionGoalsScreen (ebx: this): the
 * backdrop loaded and the viewport set to ViewportRect scaled to 0..1. */
GMissionGoalsScreen *GMissionGoalsScreen::Construct()
{
    AlignedFrame a(0x28);
    const uint32_t A = g_esp;
    GuestFrame f(8);                                        /* esi, edi */
    {
        CallFrame c;
        GMenuTextPage::Construct();
    }
    m_vtable = VT_GMissionGoalsScreen;
    if (g_ClassTableBuild())
        return this;
    if (pBackdrop)
        gcall(LoadBackdrop, 0, {}, regs().set(EDI, pBackdrop));
    float l = (float)((double)ViewportLeft * mf(0x00252154));      /* 1/640 */
    float r = (float)((double)ViewportRight * mf(0x00252154));
    float t = (float)((double)ViewportTop * mf(0x00252150));       /* 1/480 */
    float b = (float)((double)ViewportBottom * mf(0x00252150));
    mf(A + 8) = l;
    mf(A + 0x10) = r;
    mf(A + 0xC) = t;
    mf(A + 0x14) = b;
    for (int i = 0; i < 4; i++)
        m32(A + 0x18 + 4 * i) = 0;
    gcall(CRenderer_SetViewport, 28, {g_Renderer(), 0x14, fbits(l), fbits(t), fbits(r), fbits(b), 0x3F800000},
          regs().set(EAX, (uint32_t)Viewport).set(ESI, A + 0x18));
    return this;
}

/* GMenuItem::SetSelectable(false) as the GDwimMenuButton's Create inlines
 * it (State read first). */
static inline void ClearSelectable(GMenuItem *m)
{
    uint32_t s = m->State & ~GMenuItem::Selectable;
    m->m_Render.m_Owner = 0;
    m->State = s;
}

/* The Creates: GObject's operator new, the constructor (inlined, partly),
 * PostConstruction outside the class-table build. */
static uint32_t GCreditsMenu_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x2D0, [](uint32_t mem) {
        GCreditsMenu *m = as<GCreditsMenu>(mem);
        {
            CallFrame c;
            m->GBaseMenu::Construct();
        }
        m->m_vtable = VT_GCreditsMenu;
        if (!g_ClassTableBuild()) {
            m->m_Page = -1;
            CallFrame c;
            m->NextPage();
        }
        return mem;
    });
}
static uint32_t GOrderingMenu_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x2B0, [](uint32_t mem) {
        GMenu *m = as<GMenu>(mem);
        {
            CallFrame c;
            m->GMenu::Construct();
        }
        m->m_vtable = VT_GOrderingMenu;
        if (!g_ClassTableBuild()) {
            m8(g_MiniMap() + 0x25E) = 1;                    /* the minimap held */
            mf(GInGameMenu_pThe() + 0x30C) = g_GameTime();
            m32(0x002F6ABC) = mem;                          /* GOrderingMenu::pThe */
        }
        return mem;
    });
}
/* GLoadGameMenu's constructor body (GSaveGameMenu's inlines it too). */
static void LoadGameMenuInit(uint32_t mem)
{
    uint32_t s = g_SaveLoadState();
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m8(mem + 0x2B8) = 1;
}
static uint32_t GLoadGameMenu_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x2D0, [](uint32_t mem) {
        {
            CallFrame c;
            as<GBaseMenu>(mem)->GBaseMenu::Construct();
        }
        m32(mem) = VT_GLoadGameMenu;
        if (!g_ClassTableBuild())
            LoadGameMenuInit(mem);
        return mem;
    });
}
static uint32_t GOverwritePacifyMenu_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x500, [](uint32_t mem) {
        gcall(GSaveGameMenu_Construct, 4, {mem});
        m32(mem) = VT_GOverwritePacifyMenu;
        return mem;
    });
}
static uint32_t GControlOptionsMenu_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x2B0, [](uint32_t mem) {
        GMenu *m = as<GMenu>(mem);
        {
            CallFrame c;
            as<GBaseMenu>(mem)->GBaseMenu::Construct();
        }
        m->m_vtable = VT_GControlOptionsMenu;
        if (!g_ClassTableBuild())                           /* focus the current configuration's button */
            m->pStartingButton = m32(mem + 0x2A0 + 4 * m32(g_GameRules() + 0x10));
        return mem;
    });
}
static uint32_t GMissionGoalsScreen_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x280, [](uint32_t mem) {
        GuestFrame f(4);                                    /* ebx */
        CallFrame c;
        return guest(as<GMissionGoalsScreen>(mem)->Construct());
    });
}
static uint32_t GStartMenu_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x44, [](uint32_t mem) {
        GuestFrame f(4);                                    /* edi */
        CallFrame c;
        return guest(as<GStartMenu>(mem)->Construct());
    });
}
static uint32_t GLevelLoadErrorMenu_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x2A0, [](uint32_t mem) {
        return gcall(GLevelLoadErrorMenu_Construct, 4, {mem});
    });
}
static uint32_t GDwimMenuButton_Create(uint32_t parent, uint32_t type, uint32_t h, uint32_t fill, uint32_t load)
{
    return classgen::Create(parent, type, HGOBJECT{h}, fill, load, 0x260, [](uint32_t mem) {
        gcall(GNonCursorableButton_Construct, 0, {}, regs().set(ESI, mem).set(EAX, mem));
        m32(mem) = VT_GDwimMenuButton;
        if (!g_ClassTableBuild())
            ClearSelectable(as(mem));
        return mem;
    });
}

/* ---- static initialisers of this file (not class boilerplate) ---------- */

/* 0x00160E30, 0x001638D0  two statics of one 9-word struct: 200 + 1 (a
 * float sum of constants), 1.0, 0, 1.0, then zeros. */
static void InitStatic201(uint32_t at, uint32_t k200, uint32_t k1)
{
    mf(at) = (float)((double)mf(k200) + mf(0x00251F00));
    m32(at + 4) = m32(k1);
    m32(at + 8) = 0;
    m32(at + 0xC) = m32(k1);
    for (uint32_t o = 0x10; o <= 0x20; o += 4)
        m32(at + o) = 0;
}

/* 0x00162B00, 0x00162B80, 0x00162BF0  the unit classes of each species, as
 * class name CRCs copied from their statics (predators, aliens, marines). */
static void CopyWords(uint32_t to, std::initializer_list<uint32_t> from)
{
    for (uint32_t a : from) {
        m32(to) = m32(a);
        to += 4;
    }
}

/* ---- more constructors and destructor bodies ----------------------------- */

enum : uint32_t {
    VT_TriggerListKiller     = 0x00227BAC,
    VT_GPressKeyToContinueMenu = 0x00240284,
    VT_GAudioOptionsMenu     = 0x002404D4,
    VT_GMissionGoalsMenu     = 0x0023EF9C,
    VT_GCampaignMenu         = 0x0023D394,
    VT_GGoalTextButton       = 0x0023FAA4,
    GSoundSystem_Volume      = 0x000E1810,  /* (system, int channel, float v): st(0) the volume; v < 0 reads it */
    GObject_FindClass        = 0x000D6BB0,  /* edi: class CRC -> ClassTypeEntry * (Create at +0x10) */
    GMissionGoalsMenu_Display = 0x000699D0, /* ecx: menu; (bool) */
    GMissionGoalsMenu_Callback = 0x000698A0,
    GAvPPointer_RegisterInput = 0x0002E970, /* eax: pointer */
    CRT_strcasecmp           = 0x00147EE1,  /* cdecl */
    RTTI_GGoal               = 0x00281634,
    GMenuItem_SetText_       = 0x000E3F50,  /* ecx: item; (const char *) */
};
static inline uint32_t g_PlayerObject() { return m32(0x002F6AE4); }   /* +0x78: the player (goals at +0x474) (name ours) */

/* GObject::GObject, inlined, then the vtable (as InlineObject). */
static inline void ConstructObject(uint32_t self, uint32_t vtable)
{
    as<GObject>(self)->ConstructGObject();
    m32(self) = vtable;
}

/* 0x0009F510  TriggerListKiller::TriggerListKiller (ecx: this): the one
 * instance (*0x2F6930), never scheduled (SleepyTime from *0x206BA8). */
static uint32_t TriggerListKiller_Construct(uint32_t self)
{
    ConstructObject(self, VT_TriggerListKiller);
    m32(0x002F6930) = self;
    m32(self + 0x2C) = m32(0x00206BA8);
    return self;
}

/* 0x00053DF0  GConfirmUpgradeMenu::GConfirmUpgradeMenu (eax: this): the
 * input device goes to mode 0x10 (the old mode kept at +0x290), and so
 * does the menu's InputMode. */
static uint32_t GConfirmUpgradeMenu_Construct(uint32_t self)
{
    GuestFrame f(8);                                        /* esi, edi */
    {
        CallFrame c;
        as<GMenu>(self)->GMenu::Construct();
    }
    m32(self) = VT_GConfirmUpgradeMenu;
    if (g_ClassTableBuild())
        return self;
    uint32_t dev = g_InputDevice();
    m32(self + 0x290) = m32(dev + 0x94);
    InputDeviceMode(dev, 0x10);
    as(self)->InputMode = 0x10;
    return self;
}

/* 0x00063F00  GPressKeyToContinueMenu::GPressKeyToContinueMenu (eax:
 * this): the device's handlers go; the object at *0x2F6A58 is destroyed
 * and one of the class *0x3062A4 made; device mode 0x80; the minimap
 * hidden; the level name kept at 0x30608C (and 0x30601D set). */
static uint32_t GPressKeyToContinueMenu_Construct(uint32_t self)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    {
        CallFrame c;
        as<GMenu>(self)->GMenu::Construct();
    }
    m32(self) = VT_GPressKeyToContinueMenu;
    if (g_ClassTableBuild())
        return self;
    uint32_t dev = g_InputDevice();
    gcall(InputDevice_RemoveHandlers, 4, {0}, regs().set(EDI, dev));   /* (the handle slot is `push ecx`, set to 0) */
    if (uint32_t o = m32(0x002F6A58)) {
        vcallx(o, VS_Destroy, 0, {}, m32(o));
        dev = g_InputDevice();
    }
    if (uint32_t e = gcall(GObject_FindClass, 0, {}, regs().set(EDI, m32(0x003062A4)))) {
        gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EDX, e).set(ECX, 0).set(EAX, e));
        dev = g_InputDevice();
    }
    InputDeviceMode(dev, 0x80);
    if (uint32_t mm = g_MiniMap())
        vcall(mm, VS_Display, 4, {0});
    uint32_t s = g_LevelInfo();
    g_30601D() = 1;
    uint32_t d = 0x0030608C;
    for (;; s++, d++) {
        m8(d) = m8(s);
        if (!m8(s))
            break;
    }
    return self;
}

/* 0x000648D0  GAudioOptionsMenu::GAudioOptionsMenu (esi: this): each of
 * the three sliders (+0x2A0: music, sound, speech channels 0..2) set to its
 * channel's volume, kept in the game rules (+0x1C, +0x18, +0x14) and
 * clamped to 0..1 for the slider (its value +0x274 and its bar's +0xA8). */
static uint32_t GAudioOptionsMenu_Construct(uint32_t self)
{
    {
        CallFrame c;
        as<GBaseMenu>(self)->GBaseMenu::Construct();
    }
    m32(self) = VT_GAudioOptionsMenu;
    if (g_ClassTableBuild())
        return self;
    static const uint32_t rule[3] = {0x1C, 0x18, 0x14};
    for (int i = 0; i < 3; i++) {
        gcall(GSoundSystem_Volume, 12, {g_SoundManager(), (uint32_t)i, 0xBF800000u});
        double v = fpop();
        mf(g_GameRules() + rule[i]) = (float)v;
        uint32_t slider = m32(self + 0x2A0 + 4 * i);
        if (v > mf(0x00251F00))
            v = mf(0x00251F00);
        else if (v < mf(0x00251EF8))
            v = mf(0x00251EF8);
        mf(slider + 0x274) = (float)v;
        mf(m32(slider + 0x26C) + 0xA8) = (float)v;
    }
    return self;
}

/* 0x000697B0  GMissionGoalsMenu::GMissionGoalsMenu (eax: this): the one
 * instance (and its callback at *0x2F6844), shown at once; its
 * "LoadingIcon" child kept at +0x290; +0x294 = -1 and +0x298 the real time
 * since the level started (performance counter ticks * seconds per tick). */
static uint32_t GMissionGoalsMenu_Construct(uint32_t self)
{
    GuestFrame f(0xC);                                      /* the counter, esi */
    const uint32_t T = f.va(4);
    {
        CallFrame c;
        as<GMenu>(self)->GMenu::Construct();
    }
    m32(self) = VT_GMissionGoalsMenu;
    if (g_ClassTableBuild())
        return self;
    GuestFrame g(4);                                        /* ebp */
    GMissionGoalsMenu_pThe() = self;
    g_2F6844() = GMissionGoalsMenu_Callback;
    gcall(GMissionGoalsMenu_Display, 4, {1}, regs().set(ECX, self));
    if (uint32_t o = FirstChildOf(self)) {
        GuestFrame h(4);                                    /* edi */
        for (; o; o = NextSiblingOf(o)) {
            GMenuItem *it = AsMenuItem(o);
            if (it && (uint32_t)it->ItemId == NameCRC(AVPE_STR(0x0023F478, "LoadingIcon"))) {
                m32(self + 0x290) = guest(it);
                break;
            }
        }
    }
    gcall(QueryPerfCounter, 4, {T});
    int64_t t = (int64_t)(((uint64_t)m32(T + 4) << 32) | m32(T)) -
                (int64_t)(((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890));
    m32(T) = (uint32_t)t;
    m32(T + 4) = (uint32_t)((uint64_t)t >> 32);
    m32(self + 0x294) = 0xFFFFFFFFu;
    mf(self + 0x298) = (float)((double)t * mf(0x002F6888));
    return self;
}

/* 0x0006DA60  GCampaignMenu::GCampaignMenu (this on the stack): each
 * "LoadLevel" item is enabled only when its level's bit (the table at
 * 0x26B520: {name, bit, ..}, 16 bytes each, by name; bit 1 if not listed)
 * is set in the game rules' unlocked missions (+0), and its first child
 * item destroyed unless the bit is in +8. The CRC is a function static. */
static uint32_t GCampaignMenu_Construct(uint32_t self)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    {
        CallFrame c;
        as<GBaseMenu>(self)->GBaseMenu::Construct();
    }
    m32(self) = VT_GCampaignMenu;
    if (!(m32(0x0030BD80) & 1)) {
        m32(0x0030BD80) |= 1;
        m32(0x0030BD7C) = NameCRC(AVPE_STR(0x00241B64, "LoadLevel"));
    }
    GMenuItem *c = FirstChild(as(self));
    while (c) {
        if ((uint32_t)c->ItemId == m32(0x0030BD7C)) {
            uint32_t level = c->pCommand;
            uint32_t bit = 1;
            for (uint32_t e = 0x0026B520; m32(e); e += 0x10) {
                if (!gcall(CRT_strcasecmp, 0, {m32(e), level})) {
                    bit = m32(e + 4);
                    break;
                }
            }
            if (!(m32(g_GameRules()) & bit))
                vcall(guest(c), VS_Enable, 4, {0});
            GMenuItem *k;
            {
                CallFrame cf;
                k = c->Children();
            }
            if (k && !(m32(g_GameRules() + 8) & bit))
                vcall(guest(k), VS_Destroy, 0);
        }
        c = ItemFrom(NextSiblingOf(guest(c)));
    }
    return self;
}

/* 0x00064D60  GGoalTextButton::GGoalTextButton (this on the stack): its
 * text is "\n" followed by the texts (+0x278) of the player's goals
 * (+0x474 of the player, a ZArray of handles) that answer true to slot 47,
 * when that makes more than two characters; then off the pad. */
static uint32_t GGoalTextButton_Construct(uint32_t self)
{
    AlignedFrame a(0x414, 8);
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    const uint32_t B = g_esp;                               /* offsets as in the original, after the pushes */
    {
        CallFrame c;
        as<GMenuTextPage>(self)->Construct();
    }
    m32(self) = VT_GGoalTextButton;
    if (g_ClassTableBuild())
        return self;
    const uint32_t buf = B + 0x20;
    m16(buf) = 0x000A;
    std::memset(gp(buf + 2), 0, 0x3FE);
    uint32_t player = m32(g_PlayerObject() + 0x78);
    int32_t n = (int32_t)m32(player + 0x478);
    m32(B + 0x1C) = player;
    m32(B + 0x18) = (uint32_t)n;
    m32(B + 0x10) = 0;
    bool any = false;
    for (int32_t i = 0; i < n; i++) {
        int32_t cnt = (int32_t)m32(player + 0x478);
        uint32_t slot = (i <= cnt - 1 && i >= 0) ? m32(player + 0x474) + 4 * i : player + 0x480;
        uint32_t h = m32(slot);
        m32(B + 0xC) = h;                                   /* ([esp + 0x20] with the cast's arguments pushed) */
        uint32_t g = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GGoal, 0});
        if (g && (uint8_t)vcallx(g, 47, 0, {}, g) && m32(g + 0x278)) {
            uint32_t src = m32(g + 0x278);
            uint32_t d = buf;
            while (m8(d))
                d++;
            uint32_t len = 0;
            while (m8(src + len))
                len++;
            std::memcpy(gp(d), gp(src), len + 1);
            any = true;
        }
        m32(B + 0x10) = (uint32_t)(i + 1);
    }
    if (any) {
        uint32_t len = 0;
        while (m8(buf + len))
            len++;
        if (len > 2)
            gcall(GMenuItem_SetText_, 4, {buf}, regs().set(ECX, self));
    }
    gcall(GMenuItem_Joypad, 4, {0}, regs().set(ECX, self));
    return self;
}

/* 0x00053520  ~GOrderingMenu, the body (this on the stack): the minimap
 * released, the pointer's input back, its render relinked and slot 6
 * called; the in-game menu notes the time (+0x310); no ordering menu
 * open. Then GMenuItem's. eax: GMenuItem's destructor's. */
static uint32_t GOrderingMenu_DestructBody(uint32_t self)
{
    GuestFrame f(4);                                        /* ebp */
    m32(self) = VT_GOrderingMenu;
    if (!g_ClassTableBuild()) {
        GuestFrame g(8);                                    /* esi, edi */
        m8(g_MiniMap() + 0x25E) = 0;
        uint32_t ptr = g_Pointer();
        gcall(GAvPPointer_RegisterInput, 0, {}, regs().set(EAX, ptr));
        CRender &r = *(CRender *)XBOX_PTR(ptr + 0x70);
        if (r.m_Flags & 1)
            gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&r)));
        if (!r.m_Next && !r.m_Prev) {
            r.m_Next = m32(g_RenderList + 4);
            if (m32(g_RenderList + 4))
                ((CRender *)XBOX_PTR(r.m_Next))->m_Prev = guest(&r);
            r.m_Prev = g_RenderList;
            m32(g_RenderList + 4) = guest(&r);
        }
        vcallx(ptr, 6, 0, {}, m32(ptr));
        mf(GInGameMenu_pThe() + 0x310) = g_GameTime();
        m32(0x002F6ABC) = 0;
    }
    m32(self) = VT_GMenu;
    CallFrame c;
    return as(self)->Destruct();
}

/* ---- GMenuEditBox -----------------------------------------------------------
 * A line of text typed in (the save game's name): the input device's TEXT
 * key delivers each character while the box is active; the caret item
 * (pCaret) follows the end of the text. Width is measured with the font's
 * character widths against SizeX. */

struct GMenuEditBox : GMenuButton {
    float    m_Width;           /* 0x260  SizeX less the font's widest character */
    uint32_t m_Len;             /* 0x264  characters in pText (where the caret is) */
    int32_t  m_MaxLen;          /* 0x268  SizeX / the font's character width */
    uint8_t  m_bFull;           /* 0x26C  the text reached m_Width */
    uint8_t  _26D[3];
    uint32_t m_OldInputMode;    /* 0x270  the device's mode before Active(true) */
    uint32_t pCaret;            /* 0x274  GMenuItem * */
    int32_t  AutoActivate;      /* 0x278  shown, it activates itself */
    uint8_t  _27C[4];

    GMenuEditBox *Construct();
    uint32_t Display(bool b);
    uint32_t Active(bool b);
    uint32_t SetText(uint32_t text, uint32_t argslot);
    uint32_t InputText(uint32_t input);
    uint32_t PlaceCaret();
};
static_assert(sizeof(GMenuEditBox) == 0x280 && offsetof(GMenuEditBox, pCaret) == 0x274, "GMenuEditBox layout");

enum : uint32_t {
    CRendFont_MaxCharSize    = 0x00134CC0,  /* edi: font, ebx: int *; (int *) (name ours) */
    GMenuItem_ReformatText_  = 0x000E3C50,  /* (item, int *lines), cdecl-like: pops 8 */
    GMenuItem_AllocateText_  = 0x000E3EE0,  /* esi: item, edx: length */
    GMenuEditBox_InputText   = 0x000E5EF0,  /* the TEXT handler */
};

/* 0x000E5B70  GMenuEditBox::GMenuEditBox (eax: this): a GMenuButton
 * (selectable with a handle); outside the class-table build its text
 * buffer is sized from SizeX and the font (the old text, if any, copied
 * in) and the caret placed. */
GMenuEditBox *GMenuEditBox::Construct()
{
    GuestFrame f(0xC);                                      /* two ints, esi */
    const uint32_t L0 = f.va(4), L1 = f.va(8);
    {
        CallFrame c;
        GMenuItem::Construct();
    }
    m32(L0) = m_Handle;
    bool sel = m16(L0 + 2) != 0;
    m_vtable = VT_GMenuButton;
    if (sel) {
        m_Render.m_Owner = m_Handle;
        State |= Selectable;
    } else {
        m_Render.m_Owner = 0;
        State &= ~Selectable;
    }
    m_vtable = VT_GMenuEditBox;
    if (g_ClassTableBuild())
        return this;
    GuestFrame g(0xC);                                      /* ebx, ebp, edi */
    uint32_t old = pText;
    gcall(CRendFont_MaxCharSize, 4, {L1}, regs().set(EBX, L0).set(EDI, pFont));
    m_Width = (float)((double)SizeX - (double)(int32_t)m32(L0));
    int32_t w = ftol(SizeX);
    m_MaxLen = w / (int32_t)m32(L1);
    gcall(GMenuItem_AllocateText_, 0, {}, regs().set(EDX, (uint32_t)m_MaxLen).set(ESI, guest(this)));
    m8(pText) = 0;
    if (old) {
        uint32_t d = pText, s = old;
        for (;; s++, d++) {
            m8(d) = m8(s);
            if (!m8(s))
                break;
        }
        gcall(GMenuItem_ReformatText_, 8, {guest(this), 0});
        uint32_t n = 0;
        while (m8(pText + n))
            n++;
        m_Len = n;
    }
    CallFrame c;
    PlaceCaret();
    return this;
}

/* 0x000E5CA0  Shown: a box newly shown with AutoActivate activates itself,
 * otherwise it keeps its active state (Active again, State's upper bits
 * passed with the flag); hidden: an active box deactivates. Then
 * GMenuItem's. eax: GMenuItem::Display's. */
uint32_t GMenuEditBox::Display(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    uint32_t s = State;
    if (b) {
        if (!(s & Displayed) && AutoActivate) {
            vcallx(guest(this), VS_Activate, 4, {1}, m_vtable);
        } else {
            uint32_t v = (s >> 6) & 0xFFFFFF01u;
            vcallx(guest(this), VS_Active, 4, {v}, v);
        }
    } else if (s & IsActive) {
        vcallx(guest(this), VS_Active, 4, {0}, m_vtable);
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return GMenuItem::Display(b);
}

/* 0x000E5D20  Active (b): typing on: the device's mode switches to the
 * box's InputMode (the old one kept), its TEXT key is routed to
 * InputText, the caret shown and placed. Off: the handlers go, the mode
 * comes back, the caret hides. eax: Redraw's (a tail call). */
uint32_t GMenuEditBox::Active(bool b)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (b) {
        uint32_t e;
        {
            GuestFrame g(8);                                /* ebx, ebp */
            uint32_t dev = g_InputDevice();
            uint32_t mode = m32(dev + 0x94);
            if (InputMode) {
                m_OldInputMode = mode;
                gcall(InputDevice_Mode, 0, {}, regs().set(EAX, dev).set(ECX, InputMode));
                mode = InputMode;
            }
            e = gcall(InputDevice_AddHandler, 20, {dev, m_Handle, NameCRC(AVPE_STR(0x002150C0, "TEXT")), mode,
                                                    GMenuEditBox_InputText});
        }
        if (pCaret)
            vcallx(pCaret, VS_Display, 4, {1}, e);
        CallFrame c;
        PlaceCaret();
        State |= IsActive;
    } else {
        uint32_t dev = g_InputDevice();
        gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, dev).set(EAX, m_Handle));
        if (m_OldInputMode)
            gcall(InputDevice_Mode, 0, {}, regs().set(EAX, dev).set(ECX, m_OldInputMode));
        m_OldInputMode = 0;
        if (pCaret)
            vcallx(pCaret, VS_Display, 4, {0}, m32(pCaret));
        State &= ~IsActive;
    }
    return vcall(guest(this), VS_Redraw, 0);
}

/* 0x000E5E50  SetText: as much of text as fits (no more than m_MaxLen + 1
 * characters, the summed widths within SizeX; the width sum is kept as a
 * float, the test made before rounding), laid out, the caret placed.
 * The argument's slot holds each width. Returns 0. */
uint32_t GMenuEditBox::SetText(uint32_t text, uint32_t argslot)
{
    GuestFrame f(0x10);                                     /* the width sum, ebx, esi, edi */
    float &sum = f.at<float>(0xC);
    uint32_t d = pText;
    m_Len = 0;
    sum = 0.0f;
    for (uint32_t s = text; m8(s); s++) {
        if (m_Len > (uint32_t)m_MaxLen)
            break;
        uint32_t w = CharWidth(pFont, m8(s));
        m32(argslot) = w;
        double t = (double)(int32_t)w + sum;
        sum = (float)t;
        if (t > SizeX)
            break;
        m8(d++) = m8(s);
        m_Len++;
    }
    m8(d) = 0;
    gcall(GMenuItem_ReformatText_, 8, {guest(this), 0});
    CallFrame c;
    PlaceCaret();
    return 0;
}

/* 0x000E5EF0  The TEXT key (CInputData *: the character first): a
 * printable character is appended unless the box is full; backspace (8)
 * removes one; anything else is ignored. Then laid out, the caret placed,
 * the repeat scheduled as GMenuButton::Activate does, and the box pressed.
 * eax: the character (ignored or full), else GMenuItem::Activate's. */
uint32_t GMenuEditBox::InputText(uint32_t input)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t c = m32(input);
    if ((int32_t)c >= 0x20) {
        if (m_bFull)
            return c;
        m8(pText + m_Len) = (uint8_t)c;
        m_Len++;
    } else {
        if (c != 8)
            return c;
        if (m_Len)
            m_Len--;
    }
    m8(pText + m_Len) = 0;
    gcall(GMenuItem_ReformatText_, 8, {guest(this), 0});
    {
        CallFrame k;
        PlaceCaret();
    }
    if (RepeatRate != 0.0f) {
        gcall(RealTime, 0, {});
        double t = fpop() + RepeatRate;
        m_NextRepeat = (float)t;
        if (!(State & Pressed))
            m_NextRepeat = (float)(RepeatRate * 3.0 + t);
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = 1;
    CallFrame k;
    bool r = GMenuItem::Activate(true, k.va(4));
    return (g_eax & ~0xFFu) | r;
}

/* 0x000E5FB0  PlaceCaret (esi: this): walk the first m_Len characters
 * summing their widths; past m_Width the box is full and the text cut
 * there (m_Len is the count that overflowed). The caret goes to the screen
 * position plus that width. eax: the caret's SetPos, else as the walk
 * leaves it (m_Len, its low byte cleared at the end of the text, or the
 * compare's status word over the last width). */
uint32_t GMenuEditBox::PlaceCaret()
{
    GuestFrame f(0x24);                                     /* locals 0x1C, ebp, edi */
    float &sum = f.at<float>(0xC);                          /* [esp + 0xC] */
    uint32_t eax = m_Len;
    uint32_t p = pText;
    uint32_t i = 1;
    sum = 0.0f;
    m_bFull = 0;
    if (m_Len >= 1) {
        for (;;) {
            uint8_t ch = m8(p);
            if (!ch) {
                eax &= ~0xFFu;
                break;
            }
            uint32_t w = CharWidth(pFont, ch);
            m32(f.va(8)) = w;                               /* [esp + 8] */
            double t = (double)(int32_t)w + sum;
            sum = (float)t;
            if (t > m_Width) {
                eax = FnstswAx(w, t, m_Width);
                m_bFull = 1;
                m_Len = i;
                break;
            }
            eax = m_Len;
            i++;
            p++;
            if (i > m_Len)
                break;
        }
    }
    if (!pCaret)
        return eax;
    /* after the pops: [esp + 4] the sum, [esp + 8] y, [esp + 0xC] z, [esp + 0x10] the position */
    const uint32_t E = f.va(8);
    float x = (float)((double)sum + m_ScreenPos.x);
    mf(E + 4) = x;
    m32(E + 8) = fbits(m_ScreenPos.y);
    m32(E + 0xC) = fbits(m_ScreenPos.z);
    mf(E + 0x10) = x;
    m32(E + 0x14) = fbits(m_ScreenPos.y);
    m32(E + 0x18) = fbits(m_ScreenPos.z);
    return vcallx(pCaret, VS_SetPos, 4, {E + 0x10}, m32(pCaret));
}

/* ---- GMenuListBox, GMenuThumbButton -----------------------------------------
 * A scrolling list of child items: from m_Top on as many as fit in its
 * size (along x when Horizontal) are shown, the rest hidden and parked at
 * NowhereVector. pUp / pDown scroll by one, pSelectUp / pSelectDown move
 * the selection; the thumb (a GMenuThumbButton) shows the position and,
 * dragged by the cursor, sets m_Top. Compound children are parts of other
 * items and are skipped. */

struct GMenuListBox : GMenuItem {
    uint32_t pDefaultItemData;  /* 0x250  CEmbeddedFillData *: what Add makes */
    uint32_t pUp;               /* 0x254  GMenuItem * */
    uint32_t pDown;             /* 0x258 */
    uint32_t pThumb;            /* 0x25C  GMenuThumbButton * */
    uint32_t pSelectUp;         /* 0x260 */
    uint32_t pSelectDown;       /* 0x264 */
    int32_t  Horizontal;        /* 0x268 */
    int32_t  m_Top;             /* 0x26C  index of the first item shown */
    int32_t  m_Bottom;          /* 0x270  index of the last item shown */
    uint32_t m_hSelected;       /* 0x274  HGOBJECT */
    uint32_t m_hFocus;          /* 0x278  HGOBJECT */
    uint8_t  m_bNoSelect;       /* 0x27C  pressing an item does not select it (name ours) */
    uint8_t  _27D[3];

    GMenuListBox *Construct();
    uint32_t Iterate(uint32_t from, bool forward);
    uint32_t Add(uint32_t item);
    int32_t GetSelectedIndex();
    uint32_t Get(int32_t n);
    uint32_t Display(bool b, uint32_t argslot);
    uint32_t ItemActivated(uint32_t item);
    uint32_t ClearExpired();
    void Sort(bool descending, uint32_t key);
    uint32_t ItemFocusChanged(uint32_t item, uint32_t argslot);
};
static_assert(sizeof(GMenuListBox) == 0x280 && offsetof(GMenuListBox, m_bNoSelect) == 0x27C, "GMenuListBox layout");

struct GMenuThumbButton : GMenuButton {
    float    m_TrackTop;        /* 0x260  y at m_Top 0 */
    float    m_TrackBottom;     /* 0x264 */
    float    m_Step;            /* 0x268  track length per item */
    int32_t  m_MaxTop;          /* 0x26C */
    uint32_t Process();
};
static_assert(sizeof(GMenuThumbButton) == 0x270, "GMenuThumbButton is 0x270 bytes");

enum : uint32_t {
    GPhysical_SetPosNV       = 0x000D8A60,  /* ecx: this; (const CVector &), not virtual */
    GMenuItem_Previous_      = 0x000E39D0,  /* eax: item */
    GMenuItem_Next_          = 0x000E3A10,  /* eax: item */
    g_Cursor                 = 0x002F67F4,  /* the menu cursor object (name ours) */
    VS_ItemFocusChangedM     = 51,
};
static inline uint32_t NowhereVectorVA() { return 0x00304EDC; }

/* A float of a CVector compared with 0, as `fcomp; test ah, 0x44; jp`. */
static inline bool IsZeroVector(const CVector &v) { return v.x == 0.0f && v.y == 0.0f && v.z == 0.0f; }

/* 0x000E4C70  GMenuListBox::GMenuListBox (esi: this): the buttons become
 * parts of the list (Compound); an unplaced pDown goes to the bottom right
 * corner, an unplaced pUp to the top right; the thumb sits under pUp, its
 * track down to pDown. The locals the thumb's track reads are left as they
 * are when a button is missing. */
GMenuListBox *GMenuListBox::Construct()
{
    GuestFrame f(0x18);                                     /* locals 0x14, edi */
    const uint32_t S = g_esp;
    float &upBottom = f.at<float>(4), &downTop = f.at<float>(8);
    CVector &v = f.at<CVector>(0xC);
    {
        CallFrame c;
        GMenuItem::Construct();
    }
    m_vtable = VT_GMenuListBox;
    if (g_ClassTableBuild())
        return this;
    if (pDown) {
        GMenuItem *d = as(pDown);
        d->State |= Compound;
        v = d->Locator.Position;
        if (IsZeroVector(v)) {
            GuestFrame a(4);
            a.at<uint32_t>(0) = S + 0xC;
            v.y = (float)((double)SizeY - d->SizeY);
            v.x = SizeX;
            v.z = 0.0f;
            gcall(GPhysical_SetPosNV, 0, {}, regs().set(ECX, pDown));   /* the argument pushed above */
        }
        m32(S + 8) = m32(S + 0x10);
    }
    if (pUp) {
        GMenuItem *u = as(pUp);
        u->State |= Compound;
        v = u->Locator.Position;
        if (IsZeroVector(v)) {
            v = CVector{SizeX, 0.0f, 0.0f};
            GuestFrame a(4);
            a.at<uint32_t>(0) = S + 0xC;
            gcall(GPhysical_SetPosNV, 0, {}, regs().set(ECX, pUp));
        }
        upBottom = (float)((double)as(pUp)->SizeY + v.y);
    }
    if (pThumb) {
        GMenuThumbButton *t = as<GMenuThumbButton>(pThumb);
        t->State |= Compound;
        CVector p = t->Locator.Position;
        v.x = (float)((double)p.x + SizeX);
        v.y = p.y;
        v.z = p.z;
        v.y = (float)((double)upBottom + v.y);
        {
            GuestFrame a(4);
            a.at<uint32_t>(0) = S + 0xC;
            gcall(GPhysical_SetPosNV, 0, {}, regs().set(ECX, pThumb));
        }
        double room = ((double)downTop - t->SizeY) - upBottom;
        t->m_TrackBottom = (float)((double)v.y + room);
        t->m_TrackTop = v.y;
    }
    if (pSelectUp)
        as(pSelectUp)->State |= Compound;
    if (pSelectDown)
        as(pSelectDown)->State |= Compound;
    return this;
}

/* 0x000E5130  Iterate (eax: from, bl: forward, edi: this): the item after
 * (or before) from, from none the first child that is a menu item;
 * Compound items are skipped. */
uint32_t GMenuListBox::Iterate(uint32_t from, bool forward)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t it = from;
    for (;;) {
        if (!it) {
            uint32_t o;
            for (o = FirstChildOf(guest(this)); o; o = NextSiblingOf(o))
                if (AsMenuItem(o))
                    break;
            if (!o)
                return 0;
            it = o;
        } else {
            it = gcall(forward ? GMenuItem_Next_ : GMenuItem_Previous_, 0, {}, regs().set(EAX, it));
            if (!it)
                return 0;
        }
        if (!(as(it)->State & Compound))
            return it;
    }
}

/* Iterate, called (eax, bl, edi as the original sets them). */
static inline uint32_t Iter(GMenuListBox *lb, uint32_t from, bool forward)
{
    CallFrame c;
    return lb->Iterate(from, forward);
}

/* 0x000E5190  Add (eax: item, edi: this): none given, one is made from
 * pDefaultItemData (none: 0); it becomes a child drawn just over the list,
 * and slot 60 (empty here) is called. Returns the item. */
uint32_t GMenuListBox::Add(uint32_t item)
{
    GuestFrame f(4);                                        /* esi */
    if (!item) {
        if (!pDefaultItemData)
            return 0;
        item = gcall(CreateObject, 8, {pDefaultItemData, 0});
    }
    gcall(GObject_SetParent, 0, {}, regs().set(EAX, item).set(EDX, guest(this)));
    int32_t sort = (int16_t)(uint16_t)(RenderSort(m_Render) + 0x8000) + 4;
    vcall(item, VS_SetSortModifier, 4, {(uint32_t)sort});
    vcall(guest(this), 60, 0);
    return item;
}

/* 0x000E51F0  GetSelectedIndex (eax: this): the selected item's index
 * among the items, -1 when none or not found. */
int32_t GMenuListBox::GetSelectedIndex()
{
    GuestFrame f(0x14);                                     /* the handle, ebx, ebp, esi, edi */
    f.at<uint32_t>(0x10) = m_hSelected;
    uint32_t sel = GObject_FromHandle(m_hSelected);
    if (!sel)
        return -1;
    int32_t i = 0;
    for (uint32_t it = Iter(this, 0, true); it; it = Iter(this, it, true), i++)
        if (it == sel)
            return i;
    return -1;
}

/* 0x000E5250  Get(n) (eax: this): the n-th item, or none. */
uint32_t GMenuListBox::Get(int32_t n)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    int32_t i = 0;
    for (uint32_t it = Iter(this, 0, true); it; it = Iter(this, it, true), i++)
        if (i == n)
            return it;
    return 0;
}

/* 0x000E5290  Display: hidden, GMenuItem's. Shown: the selected item is
 * active; the items before m_Top are hidden at NowhereVector (the last of
 * them is put one unit before the list); from there each that fits is
 * shown in turn along the list, the first that does not fit hidden in
 * place and the rest at NowhereVector (the first item is shown even if it
 * does not fit); m_Bottom is the last one shown. pUp is enabled when items
 * are hidden before, pDown when after (each flag a byte in a dword whose
 * upper bytes the original never sets); the thumb gets the range and goes
 * to m_Top's place. The "first" flag is kept in the argument's slot.
 * eax: GMenuItem::Display's (hidden), else Redraw's. */
uint32_t GMenuListBox::Display(bool b, uint32_t argslot)
{
    GuestFrame f(0x38);                                     /* locals 0x30, ebx, edi */
    if (!b) {
        GuestFrame a(4);
        a.at<uint32_t>(0) = 0;
        CallFrame c;
        return GMenuItem::Display(false);
    }
    const uint32_t S1 = g_esp;                              /* offsets as after `push ebx; push edi` */
    const uint32_t S = S1 - 8;                              /* and after `push ebp; push esi` */
    float &room = mf(S + 0x10), &size = mf(S + 0x14);
    uint8_t &after = m8(S + 0x18), &before = m8(S + 0x24), &first = m8(argslot);
    int32_t &shown = *(int32_t *)XBOX_PTR(S + 0x1C);
    uint32_t &last = m32(S + 0x20);
    CVector &P = *(CVector *)XBOX_PTR(S + 0x28);
    last = 0;
    before = 0;
    after = 0;
    first = 1;
    P = *(const CVector *)XBOX_PTR(vcallx(guest(this), VS_GetPos, 0, {}, m_vtable));
    m32(S + 0x10) = fbits(Horizontal ? SizeX : SizeY);
    m32(S + 0x1C) = m_hSelected;                            /* (the slot the count reuses) */
    if (uint32_t sel = GObject_FromHandle(m_hSelected))
        vcallx(sel, VS_Active, 4, {1}, m_hSelected);
    GuestFrame g(8);                                        /* ebp, esi */
    shown = 0;
    int32_t i = 0;
    for (uint32_t it = Iter(this, 0, true); it; it = Iter(this, it, true), i++) {
        GMenuItem *m = as(it);
        m32(S + 0x14) = fbits(Horizontal ? m->SizeX : m->SizeY);
        if (i < m_Top) {
            vcall(it, VS_Display, 4, {0});
            vcallx(it, VS_SetPos, 4, {NowhereVectorVA()}, m32(it));
            last = it;
            before = 1;
        } else if (!(room >= size) && !first) {             /* C0: below, or unordered */
            vcall(it, VS_Display, 4, {0});
            if (!after) {
                vcallx(it, VS_SetPos, 4, {guest(&P)}, m32(it));
                after = 1;
            } else {
                vcall(it, VS_SetPos, 4, {NowhereVectorVA()});
            }
        } else {
            shown++;
            vcallx(it, VS_SetPos, 4, {guest(&P)}, m32(it));
            vcall(it, VS_Display, 4, {1});
            double used;
            if (Horizontal) {
                P.x = (float)((double)P.x + size);
                used = m->SizeX;
            } else {
                P.y = (float)((double)P.y + size);
                used = m->SizeY;
            }
            first = 0;
            m_Bottom = i;
            room = (float)((double)room - used);
        }
    }
    if (last) {
        P = *(const CVector *)XBOX_PTR(vcallx(guest(this), VS_GetPos, 0, {}, m_vtable));
        if (Horizontal)
            P.x = (float)((double)P.x - mf(0x00251F00));
        else
            P.y = (float)((double)P.y - mf(0x00251F00));
        vcall(last, VS_SetPos, 4, {guest(&P)});
    }
    if (pUp && pDown) {
        vcall(pUp, VS_Enable, 4, {m32(S + 0x24)});
        vcall(pDown, VS_Enable, 4, {m32(S + 0x18)});
        vcall(pUp, VS_Display, 4, {1});
        vcallx(pDown, VS_Display, 4, {1}, m32(pDown));
        if (pThumb) {
            GMenuThumbButton *t = as<GMenuThumbButton>(pThumb);
            t->m_MaxTop = i - shown;
            t->m_Step = (float)(((double)t->m_TrackBottom - t->m_TrackTop) / (double)t->m_MaxTop);
            CVector &q = *(CVector *)XBOX_PTR(S + 0x34);
            CVector p = t->Locator.Position;
            q.x = p.x;
            q.y = p.y;
            q.z = p.z;
            q.y = (float)((double)m_Top * t->m_Step + t->m_TrackTop);
            {
                GuestFrame a(4);
                a.at<uint32_t>(0) = S + 0x34;
                gcall(GPhysical_SetPosNV, 0, {}, regs().set(ECX, pThumb));
            }
            vcall(pThumb, VS_SetPos, 4, {guest(&m_ScreenPos)});
            vcall(pThumb, VS_Display, 4, {1});
        }
    }
    State |= Displayed;
    return vcallx(guest(this), VS_Redraw, 0, {}, m_vtable);
}

/* 0x000E55B0  An item pressed: none clears the selection; pUp / pDown
 * scroll; pSelectUp / pSelectDown move the selection back (to the first
 * item at the start) or on (nothing at the end). An enabled item that is
 * not part of another becomes the selected one (active, the others not)
 * and, unless m_bNoSelect, is scrolled into view; the list is redrawn and
 * tells its parent. eax as each exit leaves it. */
uint32_t GMenuListBox::ItemActivated(uint32_t item)
{
    GuestFrame f(0xC);                                      /* the handle, ebp, edi */
    f.at<uint32_t>(8) = m_hSelected;
    uint32_t sel = GObject_FromHandle(m_hSelected);
    if (!item) {
        m_hSelected = 0;
        return sel;
    }
    if (item == pUp)
        m_Top--;
    if (item == pDown)
        m_Top++;
    GuestFrame g(4);                                        /* ebx */
    if (item == pSelectUp) {
        item = Iter(this, sel, false);
        if (!item) {
            GuestFrame a(4);
            a.at<uint32_t>(0) = 0;
            CallFrame c;
            item = Get(0);
        }
    } else if (item == pSelectDown) {
        item = Iter(this, sel, true);
        if (!item)
            return 0;
    }
    GMenuItem *m = as(item);
    if (!(m->State & Enabled))
        return m->State;
    if (!(m->State & Compound)) {
        GuestFrame h(4);                                    /* esi */
        m_hSelected = 0;
        for (uint32_t it = Iter(this, 0, true); it; it = Iter(this, it, true)) {
            if (it == item) {
                vcallx(it, VS_Active, 4, {1}, it);
                m_hSelected = as(it)->m_Handle;
            } else {
                vcallx(it, VS_Active, 4, {0}, it);
            }
        }
        if (!m_bNoSelect) {
            auto idx = [&]() { CallFrame c; return GetSelectedIndex(); };
            if (idx() < m_Top)
                m_Top = idx();
            if (idx() > m_Bottom)
                m_Top += idx() - m_Bottom;
        }
    }
    vcallx(guest(this), VS_Display, 4, {1}, m_vtable);
    uint32_t s = m->State;
    if (s & Compound)
        return s;
    if (m_bNoSelect)
        return (s & ~0xFFu) | m_bNoSelect;
    return vcall(m_Parent, VS_ItemActivated, 4, {guest(this)});
}

/* 0x000E5720  ClearExpired: destroy the expired items (the walk starts
 * over after each; m_Top follows; the selected one going clears the
 * selection through ItemActivated(0)), then slot 60 and Display(true).
 * The flag is not used. eax: Display's. */
uint32_t GMenuListBox::ClearExpired()
{
    GuestFrame f(0x14);                                     /* the selection, ebx, ebp, esi, edi */
    uint32_t &sel = f.at<uint32_t>(0x10);
    sel = m_hSelected;
    sel = GObject_FromHandle(m_hSelected);
restart:
    int32_t i = 0;
    for (uint32_t it = Iter(this, 0, true); it; it = Iter(this, it, true), i++) {
        if (m8(it + 0x10C) & 0x80) {                        /* Expired */
            if (i < m_Top)
                m_Top--;
            if (sel == it)
                vcallx(guest(this), VS_ItemActivated, 4, {0}, m_vtable);
            vcall(it, VS_Destroy, 0);
            goto restart;
        }
    }
    vcallx(guest(this), 60, 0, {}, m_vtable);
    return vcall(guest(this), VS_Display, 4, {1});
}

/* 0x000E57C0  Sort(descending, key) (this on the stack): the items' texts
 * (of their child with ItemId key when key is given, "" (0x23EEBF) if it
 * has none) paired with their handles, sorted (a swap restarts the scan),
 * then each item made the last child again in that order with a falling
 * draw key (+0x20 from 0x83E8); shown, the list is redrawn. A failed
 * allocation bails (and the list is left as it is). */
void GMenuListBox::Sort(bool descending, uint32_t key)
{
    GuestFrame f(0x14);                                     /* the block, the sign, ebx, esi, edi */
    const uint32_t A = g_esp;                               /* [esp + 0xC] block, [esp + 0x10] sign */
    uint32_t n = 0;
    for (uint32_t it = Iter(this, 0, true); it; it = Iter(this, it, true))
        n++;
    m32(A + 0x10) = 1;
    uint32_t blk = gcall(Heap_Alloc, 12, {g_GameHeap, n * 8 + 8, 0x10});
    if (!blk) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        m32(A + 0xC) = 0;
    } else {
        m32(A + 0xC) = blk;
    }
    if (n) {
        GuestFrame g(4);                                    /* ebp */
        uint32_t p = m32(A + 0xC);
        for (uint32_t it = Iter(this, 0, true); it; it = Iter(this, it, true), p += 8) {
            m32(p + 4) = as(it)->m_Handle;
            if (key) {
                uint32_t c = gcall_at(0x000E584C, 0x000E4890, 4, {0}, regs().set(EAX, it).set(EDI, key));   /* GetChild(key, false) */
                if (!c) {
                    m32(p) = 0x0023EEBF;                    /* "" */
                    continue;
                }
                m32(p) = vcall(c, VS_GetText, 0);
            } else {
                m32(p) = vcallx(it, VS_GetText, 0, {}, m32(it));
            }
        }
        m32(p + 4) = 0;
        if (descending)
            m32(A + 0x10) = 0xFFFFFFFFu;
        uint32_t base = m32(A + 0xC);
        uint32_t swapped = 0;                               /* ebp: the handle last swapped */
        for (uint32_t e = base; m32(e + 0xC); ) {
            uint32_t a = m32(e), b = m32(e + 8);
            int32_t cmp = 0;
            for (;; a++, b++) {
                uint8_t ca = m8(b), cb = m8(a);
                if (ca != cb) {
                    cmp = ca < cb ? -1 : 1;
                    break;
                }
                if (!ca)
                    break;
            }
            if (cmp * (int32_t)m32(A + 0x10) > 0) {
                uint32_t t0 = m32(e), t1 = m32(e + 4);
                m32(e) = m32(e + 8);
                m32(e + 4) = m32(e + 0xC);
                m32(e + 8) = t0;
                m32(e + 0xC) = t1;
                swapped = t1;
                e = base;
                continue;
            }
            e += 8;
        }
        if (swapped) {
            uint32_t sortKey = 0x83E8;
            for (uint32_t e = base + 4; m32(e); e += 8, sortKey--) {
                uint32_t o = GObject_FromHandle(m32(e));
                m32(A + 0x1C) = m32(e);                     /* over the flag's argument slot */
                m32(o + 0x20) = sortKey;
                gcall(GObject_SetParent, 0, {}, regs().set(EAX, o).set(EDX, m32(o + 0x0C)));
            }
        }
    }
    if (State & Displayed)
        vcall(guest(this), VS_Display, 4, {1});
    if (uint32_t b = m32(A + 0xC))
        ZFree(b);
}

/* 0x000E5990  A focus change: passed to the parent item; the list keeps
 * the focused item's handle when it is one of its items and focused (the
 * one it had loses it: 0). The old handle is written over the argument. */
uint32_t GMenuListBox::ItemFocusChanged(uint32_t item, uint32_t argslot)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    if (GMenuItem *p = AsMenuItem(m_Parent))
        vcallx(guest(p), VS_ItemFocusChangedM, 4, {item}, guest(p));
    uint32_t h = m_hFocus;
    m32(argslot) = h;
    uint32_t e = h;                                         /* eax: the handle, or the walk's last */
    if (item != GObject_FromHandle(h) && (as(item)->State & Focused)) {
        for (uint32_t it = e = Iter(this, 0, true); it; it = e = Iter(this, it, true)) {
            if (it == item) {
                m_hFocus = as(item)->m_Handle;
                return it;
            }
        }
    }
    m_hFocus = 0;
    return e;
}

/* 0x000E4B40  While pressed, the thumb follows the cursor: the list's
 * m_Top becomes the cursor's distance below the track's top in m_Step
 * units (0 above it, at most m_MaxTop), and the list is redrawn when it
 * changes. eax: al 1 over what the path leaves (State, the index, or
 * Display's). */
uint32_t GMenuThumbButton::Process()
{
    GuestFrame f(4);                                        /* esi */
    uint32_t eax = State;
    if (!(State & Pressed))
        return (eax & ~0xFFu) | 1;
    GuestFrame g(4);                                        /* edi */
    uint32_t cur = m32(g_Cursor);
    if (!cur)
        return (eax & ~0xFFu) | 1;
    double v;
    {
        GuestFrame h(4);                                    /* ebx */
        uint32_t list = guest(AsMenuItem(m_Parent));
        const CVector *lp = (const CVector *)XBOX_PTR(vcallx(list, VS_GetPos, 0, {}, list));
        const CVector *cp = (const CVector *)XBOX_PTR(vcallx(cur, VS_GetPos, 0, {}, m32(cur)));
        v = ((double)cp->y - lp->y) - m_TrackTop;
    }
    int32_t idx;
    if (v > 0.0 || v != v) {
        idx = ftol(v / m_Step);
        if (idx > m_MaxTop)
            idx = m_MaxTop;
    } else {
        idx = 0;
    }
    eax = (uint32_t)idx;
    GMenuListBox *lb = as<GMenuListBox>(m_Parent);
    if (idx != lb->m_Top) {
        lb->m_Top = idx;
        eax = vcall(guest(lb), VS_Display, 4, {1});
    }
    return (eax & ~0xFFu) | 1;
}

/* ---- options and small menus ------------------------------------------------ */

enum : uint32_t {
    GMenu_ItemFocusChanged_  = 0x000E7130,  /* ecx: menu; (item) */
    GMenuItem_SetTextf_      = 0x000E3FE0,  /* esi: item; (fmt, ...) cdecl */
    GPlayback_GetPlayback    = 0x000EAE50,  /* esi, eax: script -> GPlayback * */
    Level_LoadByName         = 0x000F0BA0,  /* eax: level file name */
    CRT_stricmp              = 0x00147B00,  /* cdecl */
    CRender_AttachText       = 0x000DABF0,  /* edi: render; (text, ...) cdecl */
    GAvPCamera_RegisterInput = 0x00028C00,  /* eax: camera */
    InputDevice_SetConfig    = 0x000E87A0,  /* esi: device, edx: configuration */
    CPlayerProfile_CampaignComplete = 0x00081800, /* ecx: profile, eax: species -> al */
    XLaunchNewImage          = 0x0014170A,
    GMissionGoalsMenu_Step   = 0x00069AD0,  /* ecx: menu; (menu) */
    RendAPI_Present          = 0x0012DF90,  /* (renderer): the PC layer hooks it */
    VS_SetTextM              = 58,
    VS_CancelM               = 61,
};
static inline float FrameTimeReal() { return mf(0x002F68A4); }   /* seconds per frame, unscaled (name ours) */

/* GBaseMenu::ItemActivated(item), called. */
static inline uint32_t BaseItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame a(4);
    a.at<uint32_t>(0) = item;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::ItemActivated(item);
}

/* GInputDevice::Mode as menus inline it; eax as it leaves it (the mode
 * when unchanged, else the freed block's record or 0). */
static inline uint32_t InputDeviceModeEax(uint32_t dev, uint32_t mode)
{
    if (m32(dev + 0x94) == mode)
        return mode;
    m32(dev + 0x94) = mode;
    uint32_t e = m32(dev + 0x38);
    if (e) {
        e = m32(e - 4);
        ZFree(m32(dev + 0x38));
    }
    m32(dev + 0x38) = 0;
    m32(dev + 0x40) = 0;
    m32(dev + 0x3C) = 0;
    m32(dev + 0x98) = m32(dev + 0x4C);
    return e;
}

/* GSliderControl: a value 0..1 shown by a bar item (pSliderDisplay, its
 * +0xA8), moved by the Up / Down keys and the stick (JoyControl) while
 * focused, at Rate per second. */
struct GSliderControl : GMenuItem {
    uint8_t  _250[0x10];
    uint32_t Down;              /* 0x260  input key CRCs */
    uint32_t Up;                /* 0x264 */
    uint32_t JoyControl;        /* 0x268 */
    uint32_t pSliderDisplay;    /* 0x26C  GMenuItem * */
    float    Rate;              /* 0x270 */
    float    m_Value;           /* 0x274 */
    uint8_t  _278[8];
    uint32_t SetValue(float v, uint32_t soundslot);
    uint32_t Focus(bool b);
    uint32_t Display(bool b);
};
static_assert(sizeof(GSliderControl) == 0x280 && offsetof(GSliderControl, m_Value) == 0x274, "GSliderControl layout");
enum : uint32_t { Slider_Up = 0x00064050, Slider_Down = 0x00064080, Slider_Joy = 0x000640B0 };

/* 0x000643B0  SetValue(v, sound) (edi: this): v kept to 0..1; with sound,
 * a change plays ActivatedSound (its handle written over the flag). eax:
 * the value's bits. */
uint32_t GSliderControl::SetValue(float v, uint32_t soundslot)
{
    if (v > 1.0f)
        v = 1.0f;
    else if (v < 0.0f)
        v = 0.0f;
    if (m8(soundslot) && !(m_Value == v)) {
        GuestFrame f(4);                                    /* esi */
        PlaySound(ActivatedSound, soundslot);
    }
    m_Value = v;
    mf(pSliderDisplay + 0xA8) = v;
    return fbits(v);
}

/* SetValue(v, true), called as the key handlers do (edi saved first). */
static uint32_t SliderSet(GSliderControl *s, double v)
{
    GuestFrame f(4);                                        /* edi */
    GuestFrame a(8);
    a.at<uint32_t>(0) = fbits((float)v);
    a.at<uint32_t>(4) = 1;
    CallFrame c;
    return s->SetValue((float)v, c.va(8));
}

/* 0x00064440  Focus: the bar follows (as part of the slider); taking the
 * focus routes the three keys to the slider (in its InputMode, else the
 * device's), losing it drops them. eax: GMenuItem::Focus's. */
uint32_t GSliderControl::Focus(bool b)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    as(pSliderDisplay)->State |= Compound;
    vcallx(pSliderDisplay, VS_Focus, 4, {(uint32_t)b}, m32(pSliderDisplay));
    uint32_t dev = g_InputDevice();
    if (b) {
        uint32_t mode = InputMode ? InputMode : m32(dev + 0x94);
        gcall(InputDevice_AddHandler, 20, {dev, m_Handle, Up, mode, Slider_Up});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), m_Handle, Down, mode, Slider_Down});
        gcall(InputDevice_AddHandler, 20, {g_InputDevice(), m_Handle, JoyControl, mode, Slider_Joy});
    } else {
        gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, dev).set(EAX, m_Handle));
    }
    return gcall(GMenuItem_Focus, 4, {(uint32_t)b}, regs().set(ECX, guest(this)));
}

/* 0x00064500  Hiding drops the keys; then GMenuItem's. */
uint32_t GSliderControl::Display(bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (!b) {
        GuestFrame g(4);                                    /* edi */
        gcall(InputDevice_RemoveHandlers, 4, {m_Handle}, regs().set(EDI, g_InputDevice()).set(EAX, m_Handle));
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return GMenuItem::Display(b);
}

/* GAudioOptionsMenu: three sliders (effects, voice, music: sound channels
 * 0, 1, 2; the game rules keep them at +0x1C, +0x18, +0x14) and the
 * accept / select buttons. */
struct GAudioOptionsMenu : GBaseMenu {
    uint32_t pEffects;          /* 0x2A0  GSliderControl * */
    uint32_t pVoice;            /* 0x2A4 */
    uint32_t pMusic;            /* 0x2A8 */
    uint32_t pAcceptButton;     /* 0x2AC  GMenuButton * */
    uint32_t pSelectButton;     /* 0x2B0 */
    uint8_t  _2B4[0x0C];
    bool Process();
    uint32_t ItemFocusChanged(uint32_t item, uint32_t argslot, uint32_t ebx);
    uint32_t ItemActivated(uint32_t item, uint32_t argslot);
};
static_assert(sizeof(GAudioOptionsMenu) == 0x2C0, "GAudioOptionsMenu layout");
static inline float SliderValue(uint32_t s) { return as<GSliderControl>(s)->m_Value; }

/* 0x00064720  Each frame the channels play at the sliders' values (the
 * volumes returned are dropped); then GBaseMenu's (a tail jump). */
bool GAudioOptionsMenu::Process()
{
    {
        GuestFrame f(4);                                    /* esi */
        uint32_t s[3] = {pEffects, pVoice, pMusic};
        for (int i = 0; i < 3; i++) {
            gcall(GSoundSystem_Volume, 12, {g_SoundManager(), (uint32_t)i, fbits(SliderValue(s[i]))});
            fpop();
        }
    }
    CallFrame c;
    return GBaseMenu::Process();
}

/* 0x00064790  A focus change restarts the attract timer and goes to GMenu;
 * a newly focused slider shows and enables the accept button and hides the
 * select button, any other item the reverse. The flag is kept in the
 * argument's slot and pushed as that whole word (the item's upper bytes);
 * the select button's flag over the caller's ebx. eax: the last call's. */
uint32_t GAudioOptionsMenu::ItemFocusChanged(uint32_t item, uint32_t argslot, uint32_t ebx)
{
    GuestFrame f(8);                                        /* esi, edi */
    m_AttractTime = (float)((double)g_GameTime() + AttractDelay);
    /* eax as GMenu::ItemFocusChanged leaves it: the focused item's handle
     * when the focus moved to it, else the old handle with the item's
     * State byte in al */
    uint32_t h = m_hFocus;
    uint32_t e = (h & ~0xFFu) | (m32(item + 0x10C) & 0xFFu);
    if (item != GObject_FromHandle(h) && (as(item)->State & Focused))
        e = m32(item + 0x18);
    gcall(GMenu_ItemFocusChanged_, 4, {item}, regs().set(ECX, guest(this)));
    if (!(as(item)->State & Focused))
        return e;
    GuestFrame g(4);                                        /* ebx */
    bool slider = item == pEffects || item == pVoice || item == pMusic;
    m8(argslot) = slider;
    uint32_t w = m32(argslot);
    vcallx(pAcceptButton, VS_Display, 4, {w}, m32(pAcceptButton));
    vcall(pAcceptButton, VS_Enable, 4, {w});
    uint32_t sel = (ebx & 0xFFFFFF00u) | (uint32_t)!slider;
    vcallx(pSelectButton, VS_Display, 4, {sel}, m32(pSelectButton));
    return vcall(pSelectButton, VS_Enable, 4, {sel});
}

/* 0x00064A10  By the item's name: "AudioOptions_RestoreDefaults" sets the three sliders to 1
 * and focuses the music slider (a tail jump with the flag over the
 * argument); "AudioBackButton" plays the channels at the volumes the game
 * rules kept; anything else keeps the sliders' values in the rules and
 * plays them. Then GBaseMenu's. The values pass through the argument's
 * slot. */
uint32_t GAudioOptionsMenu::ItemActivated(uint32_t item, uint32_t argslot)
{
    uint32_t id = m32(item + 0x1C);                         /* the item's object name, not its ItemId */
    {
        GuestFrame f(0xC);                                  /* ebp, esi, edi */
        if (id == NameCRC(AVPE_STR(0x00241B80, "AudioOptions_RestoreDefaults"))) {
            uint32_t s[3] = {pEffects, pVoice, pMusic};
            for (uint32_t x : s) {
                m32(x + 0x274) = 0x3F800000u;
                m32(m32(x + 0x26C) + 0xA8) = 0x3F800000u;
            }
            m32(argslot) = 1;
            return vcallx(pMusic, VS_Focus, 4, {1}, m32(pMusic));
        }
        uint32_t v2;
        if (id == NameCRC(AVPE_STR(0x00241B70, "AudioBackButton"))) {
            uint32_t r = g_GameRules();
            gcall(GSoundSystem_Volume, 12, {g_SoundManager(), 0, m32(r + 0x1C)});
            fpop();
            gcall(GSoundSystem_Volume, 12, {g_SoundManager(), 1, m32(g_GameRules() + 0x18)});
            fpop();
            v2 = m32(g_GameRules() + 0x14);
        } else {
            static const uint32_t rule[3] = {0x1C, 0x18, 0x14};
            uint32_t s[3] = {pEffects, pVoice, pMusic};
            for (int i = 0; i < 2; i++) {
                m32(argslot) = fbits(SliderValue(s[i]));
                mf(g_GameRules() + rule[i]) = SliderValue(s[i]);
                gcall(GSoundSystem_Volume, 12, {g_SoundManager(), (uint32_t)i, m32(argslot)});
                fpop();
            }
            m32(argslot) = fbits(SliderValue(s[2]));
            mf(g_GameRules() + rule[2]) = SliderValue(s[2]);
            v2 = m32(argslot);
        }
        gcall(GSoundSystem_Volume, 12, {g_SoundManager(), 2, v2});
        fpop();
    }
    return BaseItemActivated(guest(this), item);
}

/* 0x00064BD0  GRestartConfirmMenu: "LoadLevel" reloads the level (the
 * item's command becomes the level info); then GBaseMenu's. */
static uint32_t GRestartConfirmMenu_ItemActivated(uint32_t self, uint32_t item)
{
    {
        GuestFrame f(8);                                    /* esi, edi */
        if ((uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x00241B64, "LoadLevel"))) {
            gcall(Level_Load, 4, {0x00306018});
            as(item)->pCommand = g_LevelInfo();
        }
    }
    return BaseItemActivated(self, item);
}

/* 0x00065740  GEventActivate: a press starts its script playing (unless
 * one is: the lookup is made with esi 0, as compiled); then GMenuItem's. */
static bool GEventActivate_Activate(uint32_t self, bool b, uint32_t argslot)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t script = m32(self + 0x250);                    /* pScript */
    if (b && script) {
        GuestFrame g(4);                                    /* esi */
        if (!gcall(GPlayback_GetPlayback, 0, {}, regs().set(ESI, 0).set(EAX, script)))
            gcall(GPlayback_Playback, 4, {m32(0x002F689C)}, regs().set(ESI, m32(self + 0x250)));
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = m32(argslot);
    CallFrame c;
    return as(self)->GMenuItem::Activate(b, c.va(4));
}

/* 0x0004A3F0  GCreditsMenu: the next-page button turns the page; the rest
 * is GBaseMenu's (a tail jump). */
static uint32_t GCreditsMenu_ItemActivated(uint32_t self, uint32_t item)
{
    {
        GuestFrame f(8);                                    /* esi, edi */
        if ((uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x00248F64, "CreditNextPageButton"))) {
            CallFrame c;
            return as<GCreditsMenu>(self)->NextPage();
        }
    }
    return BaseItemActivated(self, item);
}

/* 0x00063FF0  GPressKeyToContinueMenu: the front end's menu after the
 * campaign's end, by the player's flags (+0x114 of *0x2F6AE4's +0x78): the
 * alien end sets the level name directly (and +0x210 bit 0; eax the copy's
 * end), the others load by name. */
static uint32_t GPressKeyToContinueMenu_ItemActivated()
{
    uint32_t flags = m32(m32(g_PlayerObject() + 0x78) + 0x114);
    if (flags & 1) {
        GuestFrame f(4);                                    /* esi */
        uint32_t d = g_LevelInfo(), s = AVPE_STR(0x00241C84, "MainMenuAlienEnd.tbd");
        for (;; s++, d++) {
            m8(d) = m8(s);
            if (!m8(s))
                break;
        }
        m32(g_LevelInfo() + 0x210) |= 1;
        return s + 1;
    }
    uint32_t name;
    if (flags & 2)
        name = AVPE_STR(0x00241C6C, "MainMenuMarineEnd.tbd");
    else if (flags & 4)
        name = AVPE_STR(0x00241C54, "MainMenuPredatorEnd.tbd");
    else
        name = AVPE_STR(0x0024BAE4, "MainMenu.tbd");
    return gcall(Level_LoadByName, 0, {}, regs().set(EAX, name));
}

/* 0x0006CB20  GGoToDashboardConfirmMenu: "GoToDashboard" leaves for the
 * dashboard (XLaunchNewImage with launch data {2, 0, 0x55, the menu's
 * command} in a 0xC00-byte frame); the rest is GBaseMenu's. */
static uint32_t GGoToDashboardConfirmMenu_ItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame f(0xC00);
    const uint32_t LD = g_esp;
    bool dash;
    {
        GuestFrame g(4);                                    /* esi */
        dash = (uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x0023E8B4, "GoToDashboard"));
    }
    if (!dash)
        return BaseItemActivated(self, item);
    m32(LD) = 2;
    m32(LD + 4) = 0;
    m32(LD + 8) = 0x55;
    m32(LD + 0xC) = as(self)->pCommand;
    return gcall(XLaunchNewImage, 8, {0, LD});
}

/* 0x00065820  GMatrixModeMenu (the free camera): shown, the device goes to
 * mode 0x40 (the old one kept at +0x290) and the camera's position and
 * look (+0x10C, +0x13C) are saved, its input taken (+0x238 set); hidden,
 * all put back. Then GMenu's. */
static uint32_t GMatrixModeMenu_Display(uint32_t self, bool b, uint32_t barg)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    uint32_t dev = g_InputDevice();
    if (b) {
        m32(self + 0x290) = m32(dev + 0x94);
        InputDeviceMode(dev, 0x40);
        uint32_t cam = g_Camera();
        *(CVector *)XBOX_PTR(self + 0x294) = *(const CVector *)XBOX_PTR(vcallx(cam, VS_GetPos, 0, {}, m32(cam)));
        cam = g_Camera();
        *(CVector *)XBOX_PTR(self + 0x2A0) = *(const CVector *)XBOX_PTR(cam + 0x10C);
        *(CVector *)XBOX_PTR(self + 0x2AC) = *(const CVector *)XBOX_PTR(cam + 0x13C);
        gcall(GAvPCamera_RegisterInput, 0, {}, regs().set(EAX, cam));
        m8(g_Camera() + 0x238) = 1;
    } else {
        gcall(InputDevice_Mode, 0, {}, regs().set(EAX, dev).set(ECX, m32(self + 0x290)));
        uint32_t cam = g_Camera();
        m8(cam + 0x238) = 0;
        vcallx(cam, VS_SetPos, 4, {self + 0x294}, self + 0x294);
        cam = g_Camera();
        const CVector &l = *(const CVector *)XBOX_PTR(self + 0x2A0);
        vcall(cam, 43, 12, {fbits(l.x), fbits(l.y), fbits(l.z)});   /* the look-at point, by value */
        *(CVector *)XBOX_PTR(g_Camera() + 0x13C) = *(const CVector *)XBOX_PTR(self + 0x2AC);
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = barg;
    CallFrame c;
    return as<GMenu>(self)->GMenu::Display(b);
}

/* 0x00065B40  GFileNameButton::SetText: the graphic by the name (the
 * marine resource for the second name, the predator's for any other but
 * the first, which keeps it), then GMenuItem's and the text render
 * attached to the text. Returns 0. */
static uint32_t GFileNameButton_SetText(uint32_t self, uint32_t text)
{
    GuestFrame f(8);                                        /* esi, edi */
    int which;
    if (!gcall(CRT_stricmp, 0, {text, m32(m32(0x0030623C))}))
        which = 0;
    else
        which = gcall(CRT_stricmp, 0, {text, m32(m32(0x00306240))}) ? 1 : 2;
    if (which == 1)
        m32(self + 0xF0) = m32(self + 0x264);               /* pResource = pPredatorResource */
    else if (which == 2)
        m32(self + 0xF0) = m32(self + 0x260);               /* pMarineResource */
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = text;
        CallFrame c;
        as(self)->SetText(text);
    }
    gcall(CRender_AttachText, 0, {text}, regs().set(EDI, self + 0x1DC));
    return 0;
}

/* 0x00066A40  GPacifierMenu: shown, its text is formatted with the return
 * menu's +0x2C4 (kept at +0x2A0, its +0x2B4 at +0x2A4); then GBaseMenu's. */
static uint32_t GPacifierMenu_Display(uint32_t self, bool b, uint32_t barg)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b) {
        uint32_t r = as<GMenu>(self)->pReturnMenu;
        m32(self + 0x2A4) = m32(r + 0x2B4);
        uint32_t v = m32(r + 0x2C4);
        m32(self + 0x2A0) = v;
        GuestFrame a(4);
        a.at<uint32_t>(0) = v;
        uint32_t t = vcallx(self, VS_GetText, 0, {}, v);
        gcall(GMenuItem_SetTextf_, 0, {t}, regs().set(ESI, self));
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = barg;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::Display(b);
}

/* 0x00067040  GOverwriteMenu: "OverwriteConfirm_Yes" cancels (slot 61)
 * and destroys the menu; the rest is GBaseMenu's. */
static uint32_t GOverwriteMenu_ItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame f(4);                                        /* esi */
    if ((uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x00241820, "OverwriteConfirm_Yes"))) {
        vcall(self, VS_CancelM, 4, {item});
        return vcallx(self, VS_Destroy, 0, {}, m32(self));
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = item;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::ItemActivated(item);
}

/* 0x00068700  GLoadConfirmationMenu: "SwapMenu" replaces this menu by the
 * item's menu (over the same return menu, with this menu's command); the
 * rest is GBaseMenu's. */
static uint32_t GLoadConfirmationMenu_ItemActivated(uint32_t self, uint32_t item)
{
    {
        GuestFrame f(0xC);                                  /* ebx, esi, edi */
        if ((uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x002415BC, "SwapMenu"))) {
            uint32_t ret = as<GMenu>(self)->pReturnMenu;
            uint32_t m = CreateMenu(as(item)->pCommand);
            vcall(m, VS_DisplayMenu, 4, {ret});
            as(m)->pCommand = as(self)->pCommand;
            return vcall(self, VS_Destroy, 0);
        }
    }
    return BaseItemActivated(self, item);
}

/* 0x000688D0  GControlOptionsMenu: a configuration button selects its
 * configuration (game rules +0x10 and the device); then GBaseMenu's. */
static uint32_t GControlOptionsMenu_ItemActivated(uint32_t self, uint32_t item)
{
    {
        GuestFrame f(0x14);                                 /* this, ebx, ebp, esi, edi */
        f.at<uint32_t>(0x10) = self;
        for (uint32_t i = 0; i < 3; i++) {
            if (m32(self + 0x2A0 + 4 * i) == item) {
                m32(g_GameRules() + 0x10) = i;
                gcall(InputDevice_SetConfig, 0, {}, regs().set(ESI, g_InputDevice()).set(EDX, i));
            }
        }
    }
    return BaseItemActivated(self, item);
}

/* 0x00068AD0  GControllerControl: focused, its parent shows pXboxText;
 * then GMenuItem's focus. */
static uint32_t GControllerControl_Focus(uint32_t self, bool b)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b) {
        GuestFrame g(4);                                    /* edi */
        GMenuItem *p = AsMenuItem(as(self)->m_Parent);
        vcallx(guest(p), VS_SetTextM, 4, {m32(self + 0x264)}, guest(p));
    }
    return gcall(GMenuItem_Focus, 4, {(uint32_t)b}, regs().set(ECX, self));
}

static inline void LoadGameMenuInitState()
{
    uint32_t s = g_SaveLoadState();
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
}

/* 0x00068CD0  GFormatYesMenuButton: the load menu's state reset (twice,
 * as compiled) and the button's command becomes pAlreadyFormattedMenu;
 * then GMenuButton's (a tail jump). */
static bool GFormatYesMenuButton_Activate(uint32_t self, bool b)
{
    LoadGameMenuInitState();
    LoadGameMenuInitState();
    as(self)->pCommand = m32(self + 0x260);
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return as<GMenuButton>(self)->GMenuButton::Activate(b);
}

/* 0x00068EE0  GSaveFailedMenu: "CancelKillMe" cancels this menu and the
 * return menu and destroys both; the rest is GBaseMenu's. */
static uint32_t GSaveFailedMenu_ItemActivated(uint32_t self, uint32_t item)
{
    {
        GuestFrame f(4);                                    /* esi */
        if ((uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x00246564, "CancelKillMe"))) {
            vcall(self, VS_CancelM, 4, {0});
            uint32_t r = as<GMenu>(self)->pReturnMenu;
            vcallx(r, VS_CancelM, 4, {0}, m32(r));
            vcall(as<GMenu>(self)->pReturnMenu, VS_Destroy, 0);
            return vcallx(self, VS_Destroy, 0, {}, m32(self));
        }
    }
    return BaseItemActivated(self, item);
}

/* 0x00069920  GMissionGoalsMenu: "Exit" puts the device back to mode
 * 0x40000001 and forgets the menu (and its callback); the rest goes to
 * GMenu::ItemActivated (eax: the "Exit" CRC, as the original leaves it). */
static uint32_t GMissionGoalsMenu_ItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    uint32_t crc = NameCRC(AVPE_STR(0x0023F448, "Exit"));
    if ((uint32_t)as(item)->ItemId != crc)
        return gcall(GMenu_ItemActivated, 4, {item}, regs().set(ECX, self).set(EAX, crc));
    uint32_t e = InputDeviceModeEax(g_InputDevice(), 0x40000001u);
    GMissionGoalsMenu_pThe() = 0;
    g_2F6844() = 0;
    return e;
}

/* 0x000699D0  GMissionGoalsMenu::Display: GMenu's; shown, three frames
 * are drawn at once (0x69AD0, then the frame presented). */
static uint32_t GMissionGoalsMenu_Show(uint32_t self, bool b, uint32_t barg)
{
    GuestFrame f(0xC);                                      /* ebp, ebx, esi */
    uint32_t e;
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = barg;
        CallFrame c;
        e = as<GMenu>(self)->GMenu::Display(b);
    }
    if (!b)
        return e;
    GuestFrame g(4);                                        /* edi */
    for (int i = 3; i; i--) {
        gcall(GMissionGoalsMenu_Step, 4, {self}, regs().set(ECX, self));
        uint32_t s = m32(0x002F6880);
        m32(s + 0x58) = 1;
        m8(s + 0x34) = 0;
        e = gcall(RendAPI_Present, 4, {g_TextPages()});
    }
    return e;
}

/* 0x0006DBA0  GCampaignMenu::Display: GBaseMenu's (always shown: it passes
 * true, as compiled); shown, the cheats display is hidden while the
 * species' campaign is not complete (a tail jump). eax: al the flag when
 * hidden. */
static uint32_t GCampaignMenu_Display(uint32_t self, bool b)
{
    uint32_t e;
    {
        GuestFrame f(4);                                    /* esi */
        {
            GuestFrame a(4);
            a.at<uint32_t>(0) = 1;
            CallFrame c;
            e = as<GBaseMenu>(self)->GBaseMenu::Display(true);
        }
        e = (e & ~0xFFu) | (uint8_t)b;
        if (!b)
            return e;
        e = gcall(CPlayerProfile_CampaignComplete, 0, {}, regs().set(EAX, m32(self + 0x2A4)).set(ECX, g_GameRules()));
        if ((uint8_t)e || !m32(self + 0x2A0))
            return e;
    }
    uint32_t cheats = m32(self + 0x2A0);
    return vcallx(cheats, VS_Display, 4, {0}, m32(cheats));
}

/* ---- GSelectMenuButton's keys, JumpToBase ------------------------------------ */

enum : uint32_t {
    Renderer_IsOnMap         = 0x000DBE10,  /* eax: *0x2F687C; (CVector) by value -> al (name ours) */
    GAvPCamera_MoveTo        = 0x00029EC0,  /* eax: camera; (CVector) by value */
    GAvPCamera_ProcessMovePhysics = 0x0002A1B0, /* eax: camera; (bool) */
    GAvPPointer_SelectAllOnScreen = 0x0002C530, /* eax: pointer, bl: 0; (bool add) (name ours) */
    GPlayer_GetBasePos       = 0x0005FA10,  /* esi: player, edi: CVector out; (int index) (name ours) */
    VS_Pointer_Mode          = 50,          /* GAvPPointer slot 50 (0xC8): (1, 0) */
    VS_Pointer_SetCursor     = 62,          /* slot 62 (0xF8): (the selection) */
};
static inline const CVector &Nowhere() { return *(const CVector *)XBOX_PTR(0x00304EDC); }
static inline bool IsNowhere(const CVector &v)
{
    const CVector &n = Nowhere();
    return v.x == n.x && v.y == n.y && v.z == n.z;
}

/* 0x000BD1A0  GSelectMenuButton::HotKeyActivate (release): in minimap
 * mode the camera jumps to the minimap's cursor (when it is on the map;
 * minimap mode ends and the in-game menu refreshes) and keeps that point
 * (+0x22C); otherwise select all on screen (adding with shift: the time
 * and how many were added recorded in the in-game menu), the pointer's
 * cursor back to normal, and the button pressed and unfocused. eax as each
 * exit leaves it. */
static uint32_t GSelectMenuButton_HotKeyActivate(uint32_t self, uint32_t ebx)
{
    GuestFrame f(0x1C);                                     /* the position, ebx, ebp, esi, edi */
    const uint32_t V = f.va(0x10);
    CVector &v = *(CVector *)XBOX_PTR(V);
    uint32_t mm = g_MiniMap();
    if (mm && m8(mm + 0x25D)) {
        gcall(GMiniMap_GetCamPointerPos_, 0, {}, regs().set(EAX, V).set(ECX, mm));
        CVector p = v;
        uint32_t e = gcall(Renderer_IsOnMap, 12, {fbits(p.x), fbits(p.y), fbits(p.z)}, regs().set(EAX, m32(0x002F687C)));
        if (!(uint8_t)e) {
            p = Nowhere();
            v = p;
        }
        const CVector &n = Nowhere();
        e = FnstswAx(e, v.x, n.x);
        if (v.x == n.x) {
            e = FnstswAx(e, v.y, n.y);
            if (v.y == n.y) {
                e = FnstswAx(e, v.z, n.z);
                if (v.z == n.z)
                    return e;
            }
        }
        e = gcall(GAvPCamera_MoveTo, 12, {fbits(p.x), fbits(p.y), fbits(p.z)}, regs().set(EAX, g_Camera()));
        e = (e & ~0xFFu) | m8(mm + 0x25D);
        if (m8(mm + 0x25D)) {
            m8(mm + 0x25D) = 0;
            e = gcall(GInGameMenu_Refresh_, 0, {}, regs().set(ECX, GInGameMenu_pThe()));
        }
        *(CVector *)XBOX_PTR(g_Camera() + 0x22C) = p;
        return e;
    }
    uint32_t ptr = g_Pointer();
    uint32_t before = m32(m32(ptr + 0x1B8) + 4);            /* the selection's count */
    uint32_t igm = GInGameMenu_pThe();
    if (m8(igm + 0x2A4)) {
        m32(igm + 0x2B4) = m32(0x002F689C);
        m32(igm + 0x2BC) = before;
    }
    gcall(GAvPPointer_SelectAllOnScreen, 4, {m8(igm + 0x2A4)}, regs().set(EAX, ptr).set(EBX, ebx & ~0xFFu));   /* xor bl, bl */
    igm = GInGameMenu_pThe();
    ptr = g_Pointer();
    if (m8(igm + 0x2A4))
        m32(igm + 0x2B8) = m32(m32(ptr + 0x1B8) + 4) - before;
    if (m32(ptr + 0x22C)) {
        gcall(CRender_Attach, 8, {m32(m32(0x002F74F8)), 0}, regs().set(ESI, ptr + 0x10C));
        m32(ptr + 0x22C) = 0;
    }
    vcallx(self, VS_Focus, 4, {0}, m32(self));
    vcall(self, VS_Activate, 4, {1});
    return gcall(GInGameMenu_Refresh_, 0, {}, regs().set(ECX, GInGameMenu_pThe()));
}

/* 0x000BD360  GSelectMenuButton::FocusKeyActivate (press): not in minimap
 * mode, the pointer goes to its selection cursor (mode 1: the cursor
 * graphic, its position kept at +0x190 and +0x19C), slot 50 (1, 0), the
 * camera's keys dropped in mode 1 (+0x1C0 set in modes 1 and 2), slot 62
 * with the selection; then the button takes the focus (a tail jump). */
static uint32_t GSelectMenuButton_FocusKeyActivate(uint32_t self, uint32_t argslot)
{
    GuestFrame f(4);                                        /* this */
    f.at<uint32_t>(0) = self;
    uint32_t mm = g_MiniMap();
    if (mm && m8(mm + 0x25D))
        return mm;
    uint32_t e;
    {
        GuestFrame g(0xC);                                  /* ebp, esi, edi */
        uint32_t ptr = g_Pointer();
        if (m32(ptr + 0x22C) != 1) {
            gcall(CRender_Attach, 8, {m32(m32(0x002F74FC)), 0}, regs().set(ESI, ptr + 0x10C));
            const CVector *p = (const CVector *)XBOX_PTR(vcallx(ptr, VS_GetPos, 0, {}, m32(ptr)));
            *(CVector *)XBOX_PTR(ptr + 0x19C) = *p;
            *(CVector *)XBOX_PTR(ptr + 0x190) = *p;
            m32(ptr + 0x22C) = 1;
            ptr = g_Pointer();
        }
        vcall(ptr, VS_Pointer_Mode, 8, {1, 0});
        uint32_t mode = m32(ptr + 0x22C);
        if (mode == 1) {
            gcall(InputDevice_RemoveHandlers, 4, {m32(g_Camera() + 0x18)}, regs().set(EDI, g_InputDevice()).set(EAX, m32(g_Camera() + 0x18)));
            m8(ptr + 0x1C0) = 1;
        } else if (mode == 2) {
            m8(ptr + 0x1C0) = 1;
        }
        e = vcallx(ptr, VS_Pointer_SetCursor, 4, {m32(ptr + 0x1B8)}, m32(ptr + 0x1B8));
    }
    m32(argslot) = 1;
    return vcallx(self, VS_Focus, 4, {1}, e);             /* entered with slot 62's eax */
}

/* 0x000BB4E0  JumpToBase (the argument unused): the camera goes to the
 * player's next base (pressed again within the delay +0x3B8 the index
 * +0x3BC steps on, otherwise back to 0), when there is one (+0x3C4) and it
 * has a position; the in-game menu notes the time (+0x2D8). */
static uint32_t GAvPMenu_JumpToBase()
{
    GuestFrame f(0x14);                                     /* the time, the position, esi */
    const uint32_t S = g_esp;
    mf(S + 4) = g_GameTime();
    uint32_t pl = m32(g_PlayerObject() + 0x78);
    if (!m32(pl + 0x3C4))
        return 0;                                           /* eax: the count */
    double t = mf(S + 4);
    if (t < mf(pl + 0x3B4))
        m32(pl + 0x3BC)++;
    else
        m32(pl + 0x3BC) = 0;
    mf(pl + 0x3B4) = (float)(t + mf(pl + 0x3B8));
    uint32_t eax;
    {
        GuestFrame g(4);                                    /* edi */
        eax = gcall(GPlayer_GetBasePos, 4, {m32(pl + 0x3BC)}, regs().set(ESI, pl).set(EDI, S + 8));
    }
    CVector &v = *(CVector *)XBOX_PTR(S + 8);
    /* IsNowhere, with eax as each `fnstsw ax` leaves it */
    bool nowhere = true;
    for (int k = 0; k < 3 && nowhere; k++) {
        double a = (&v.x)[k], b = (&Nowhere().x)[k];
        g_fp_cc = RECOMP_FCMP_CC(RECOMP_FCMP(a, b));
        eax = (eax & 0xFFFF0000u) | (((g_fp_top & 7u) << 11) | g_fp_cc);
        nowhere = g_fp_cc == 0x4000;
    }
    if (nowhere)
        return eax;
    uint32_t cam = g_Camera();
    *(CVector *)XBOX_PTR(cam + 0x10C) = v;
    m32(cam + 0x148) = 0;
    gcall(GAvPCamera_ProcessMovePhysics, 4, {1}, regs().set(EAX, cam));
    mf(GInGameMenu_pThe() + 0x2D8) = mf(S + 4);
    return GInGameMenu_pThe();
}

/* 0x000BC010  GCommandListMenu::CheckForGreyOuts(menu) (static): the
 * menu's command buttons, found by ItemId, disabled by the grey-out mask
 * (+0x2B0): 8 waypoint and gather, 4 patrol and gather, 2 waypoint and
 * patrol, 1 all three, 0x10 guard (also slot 5 with *0x206B48), 0x20 stand
 * ground, 0x40 aggressive, 0x80 defensive (a tail jump). The waypoint and
 * patrol buttons are assumed present. eax: al the mask over the last
 * call's, or the last Enable's. */
static uint32_t CheckForGreyOuts(uint32_t menu)
{
    GuestFrame f(0x24);                                     /* locals 0x14, ebx, ebp, esi, edi */
    const uint32_t L = f.va(0x10);
    uint32_t &patrol = m32(L), &guard = m32(L + 4), &stand = m32(L + 8), &aggressive = m32(L + 0xC),
             &defensive = m32(L + 0x10);
    uint32_t waypoint = 0, gather = 0;
    uint32_t eax = menu;                                    /* then the last CRC compared */
    patrol = guard = stand = aggressive = defensive = 0;
    for (uint32_t c = FirstChildOf(menu); c; c = NextSiblingOf(c)) {
        uint32_t id = (uint32_t)as(c)->ItemId;
        auto is = [&](uint32_t s, const char *t) { eax = NameCRC(AVPE_STR(s, t)); return id == eax; };
        if (is(0x00223CA0, "PatrolButton"))
            patrol = c;
        else if (is(0x00223CB0, "WaypointButton"))
            waypoint = c;
        else if (is(0x00223CC0, "GatherButton"))
            gather = c;
        else if (is(0x00223CE8, "Alien_GuardButton") || is(0x00223CFC, "Marine_GuardButton"))
            guard = c;
        else if (is(0x00223D8C, "Marine_StandGroundButton") || is(0x00223D74, "Alien_StandGroundButton") ||
                 is(0x00223D58, "Predator_StandGroundButton"))
            stand = c;
        else if (is(0x00223E28, "Marine_AggresiveButton") || is(0x00223E10, "Alien_AggresiveButton") ||
                 is(0x00223DF4, "Predator_AggresiveButton"))
            aggressive = c;
        else if (is(0x00223DDC, "Marine_DefensiveButton") || is(0x00223DC4, "Alien_DefensiveButton") ||
                 is(0x00223DA8, "Predator_DefensiveButton"))
            defensive = c;
    }
    auto off = [&](uint32_t b, bool vt) { eax = vt ? vcallx(b, VS_Enable, 4, {0}, m32(b)) : vcall(b, VS_Enable, 4, {0}); };
    const uint8_t mask = m8(menu + 0x2B0);
    if (mask & 8) {
        off(waypoint, true);
        if (gather)
            off(gather, false);
    }
    if (mask & 4) {
        off(patrol, true);
        if (gather)
            off(gather, false);
    }
    if (mask & 2) {
        off(waypoint, true);
        off(patrol, false);
    }
    if (mask & 1) {
        off(waypoint, true);
        off(patrol, false);
        if (gather)
            off(gather, true);
    }
    if ((mask & 0x10) && guard) {
        off(guard, false);
        vcallx(guard, 5, 4, {m32(0x00206B48)}, m32(guard));
        /* slot 5 is GObject::Sleep (0x13FF0), which leaves its argument in
         * eax; its generated entry (Object.cpp) returns without setting
         * eax, so the value is taken here */
        eax = m32(0x00206B48);
    }
    if ((mask & 0x20) && stand)
        off(stand, false);
    if ((mask & 0x40) && aggressive)
        off(aggressive, true);
    uint32_t e = (eax & ~0xFFu) | m8(menu + 0x2B0);
    if (!(m8(menu + 0x2B0) & 0x80) || !defensive)
        return e;
    return vcall(defensive, VS_Enable, 4, {0});
}

/* ---- GMissionGoalsMenu's helpers, GTimeLimitDisplayButton, the cost text ---- */

enum : uint32_t {
    CRender_Render           = 0x000DAF90,  /* eax: *0x2F6880, ecx: render; (int) */
    CGameStats_GetCurrentTargetTime = 0x0006A9D0, /* ecx: stats (0x306018): st(0) */
    CRT_sprintf_             = 0x001476CB,  /* cdecl */
    VS_Device_Process        = 10,          /* GInputDevice slot 10 (0x28) */
};
static inline uint32_t g_RenderState() { return m32(0x002F6880); }

/* 0x00069A20  (edi: the menu) Animate the loading icon (+0x290): its frame
 * is twice the seconds since the menu opened (+0x298), modulo 4; a new
 * frame goes to the icon's render (through its resource's slot 18) and the
 * icon is drawn four times. eax: 0 without an icon, the old frame when it
 * did not change, else the last draw's. */
static uint32_t GMissionGoalsMenu_AnimateIcon(uint32_t self)
{
    GuestFrame f(8);                                        /* the counter */
    const uint32_t T = f.va(0);
    uint32_t icon = m32(self + 0x290);
    if (!icon)
        return 0;
    GuestFrame g(8);                                        /* ebx, esi */
    gcall(QueryPerfCounter, 4, {T});
    int64_t t = (int64_t)(((uint64_t)m32(T + 4) << 32) | m32(T)) -
                (int64_t)(((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890));
    m32(T) = (uint32_t)t;
    m32(T + 4) = (uint32_t)((uint64_t)t >> 32);
    double s = (double)t * mf(0x002F6888) - mf(self + 0x298);
    uint32_t frame = (uint32_t)ftol(s + s) & 3;
    uint32_t old = m32(self + 0x294);
    if (frame == old)
        return old;
    m32(self + 0x294) = frame;
    uint32_t r = m32(self + 0x290) + 0x70;
    if (uint32_t res = m32(r + 0x1C))
        vcallx(res, 18, 8, {r, frame}, m32(res));
    m32(r + 0x34) = frame;
    uint32_t e = 0;
    for (int i = 4; i; i--)
        e = gcall(CRender_Render, 4, {1}, regs().set(EAX, g_RenderState()).set(ECX, m32(self + 0x290) + 0x70));
    return e;
}

/* 0x000698A0  The mission goals menu's callback (*0x2F6844, while it is
 * up): the device's input processed in mode 8 (its mode restored), then
 * the loading icon animated. eax: the last call's (the caller's eax with
 * no menu). */
static uint32_t GMissionGoalsMenu_Callback_(uint32_t eax)
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t m = GMissionGoalsMenu_pThe();
    if (!m)
        return eax;
    if (uint32_t dev = g_InputDevice()) {
        uint32_t old = m32(dev + 0x94);
        InputDeviceMode(dev, 8);
        vcall(dev, VS_Device_Process, 0);
        eax = gcall(InputDevice_Mode, 0, {}, regs().set(EAX, g_InputDevice()).set(ECX, old));
        m = GMissionGoalsMenu_pThe();
        if (!m)
            return eax;
    }
    CallFrame c;
    return GMissionGoalsMenu_AnimateIcon(m);
}

/* 0x00069AD0  (ecx: the menu; item) Draw the item (its graphic and text
 * renders) and, depth first, its children. */
static void GMissionGoalsMenu_DrawTree(uint32_t self, uint32_t item)
{
    GuestFrame f(8);                                        /* esi, edi */
    gcall(CRender_Render, 4, {0}, regs().set(EAX, g_RenderState()).set(ECX, item + 0x70));
    gcall(CRender_Render, 4, {0}, regs().set(EAX, g_RenderState()).set(ECX, item + 0x1DC));
    uint32_t c;
    {
        CallFrame k;
        c = guest(as(item)->Children());
    }
    while (c) {
        {
            GuestFrame a(4);
            a.at<uint32_t>(0) = c;
            CallFrame k;
            GMissionGoalsMenu_DrawTree(self, c);
        }
        for (c = NextSiblingOf(c); c; c = NextSiblingOf(c))
            if (AsMenuItem(c))
                break;
    }
}

/* 0x00068D90  GTimeLimitDisplayButton::Display: shown, the level name is
 * kept (0x30608C) and the text formatted with the target time (minutes)
 * and the time played (the game time less 48 s: minutes and seconds); no
 * target time formats with no format at all. Then GMenuItem's. */
static uint32_t GTimeLimitDisplayButton_Display(uint32_t self, bool b, uint32_t barg)
{
    GuestFrame f(8);                                        /* ebx, esi */
    if (b) {
        uint32_t s = g_LevelInfo(), d = 0x0030608C;
        for (;; s++, d++) {
            m8(d) = m8(s);
            if (!m8(s))
                break;
        }
        GuestFrame g(4);                                    /* edi */
        int32_t secs = ftol((double)g_GameTime() - mf(0x00252004));   /* 48 */
        gcall(CGameStats_GetCurrentTargetTime, 0, {}, regs().set(ECX, 0x00306018));
        int32_t target = ftol(fpop() * mf(0x00251F18));               /* 1/60 */
        int32_t m = secs / 60;
        if (target) {
            GuestFrame a(0xC);
            a.at<uint32_t>(0) = (uint32_t)target;
            a.at<uint32_t>(4) = (uint32_t)m;
            a.at<uint32_t>(8) = (uint32_t)(secs - m * 60);
            uint32_t fmt = vcallx(self, VS_GetText, 0, {}, m32(self));
            gcall(GMenuItem_SetTextf_, 0, {fmt}, regs().set(ESI, self));
        } else {
            gcall(GMenuItem_SetTextf_, 0, {0}, regs().set(ESI, self));
        }
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = barg;
    CallFrame c;
    return as(self)->GMenuItem::Display(b);
}

/* 0x0004A570  (eax: an upgrade or ordering button; the cost) The child
 * "TextHeaderCost" shows the cost ("%d" into the button's buffer at
 * +0x260, "---" for none). eax: its SetText's, else the last CRC compared
 * (0 without children). */
static uint32_t SetCostText(uint32_t self, uint32_t cost)
{
    GuestFrame f(0xC);                                      /* ebp, esi, edi */
    uint32_t c;
    {
        CallFrame k;
        c = guest(as(self)->Children());
    }
    if (!c)
        return 0;
    uint32_t crc = NameCRC(AVPE_STR(0x00248A5C, "TextHeaderCost"));
    for (; c; c = NextSiblingOf(c))
        if ((uint32_t)as(c)->ItemId == crc)
            break;
    if (!c)
        return crc;
    uint32_t buf = self + 0x260;
    if (cost)
        gcall(CRT_sprintf_, 0, {buf, AVPE_STR(0x00248A58, "%d"), cost});
    else
        gcall(CRT_sprintf_, 0, {buf, AVPE_STR(0x00248A54, "---")});
    return vcallx(c, VS_SetTextM, 4, {buf}, m32(c));
}

/* ---- the pause menu, upgrade confirmation, camera tracking -------------------- */

enum : uint32_t {
    GPauseMenu_Unpause       = 0x000637A0,  /* eax: *0x2F6A54 (name ours) */
    FindFillData             = 0x001368C0,  /* esi: name, ebx: out; (0) (name ours) */
    GObject_CreateFromFill   = 0x0001E470,  /* (CEmbeddedFillData *, owner) stdcall */
    RTTI_GUpgradeButton      = 0x00284368,
    GAvPCamera_Track         = 0x0002ABE0,  /* edi: camera; (HGOBJECT) */
    VS_RenderState_Present   = 10,          /* *0x2F6880 slot 10 (0x28) */
};

/* 0x00063BE0  GPauseMenu: "CancelKillMe" (unless the pause began later
 * than now, *0x2F6A48) unpauses: the game and its timer resume, the
 * camera takes its input, the in-game menu refreshes and the minimap is
 * shown again (a tail jump). Saving allowed (*0x2F6768), the items named
 * Pause_Save and Pause_Load first put up the "ScanningHDMenuItem" item for
 * one frame. The rest is GBaseMenu's. */
static uint32_t GPauseMenu_ItemActivated(uint32_t self, uint32_t item, uint32_t argslot)
{
    GuestFrame f(8);                                        /* ebp, edi */
    if ((uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x00246564, "CancelKillMe"))) {
        gcall(RealTime, 0, {});
        double now = fpop();
        uint32_t e = FnstswAx(g_eax, now, mf(0x002F6A48));
        if (now < mf(0x002F6A48))
            return e;
        gcall(GPauseMenu_Unpause, 0, {}, regs().set(EAX, m32(0x002F6A54)));
        gcall(GAvPCamera_RegisterInput, 0, {}, regs().set(EAX, g_Camera()));
        gcall(CGameTimer_Resume, 0, {});
        e = gcall(GInGameMenu_Refresh_, 0, {}, regs().set(ECX, GInGameMenu_pThe()));
        uint32_t mm = g_MiniMap();
        if (!mm)
            return e;
        m32(argslot) = 1;
        return vcall(mm, VS_Display, 4, {1});
    }
    if (m8(0x002F6768)) {
        GuestFrame g(4);                                    /* esi */
        uint32_t name = m32(item + 0x1C);
        if (name == NameCRC(AVPE_STR(0x00241CE4, "Pause_Save")) || name == NameCRC(AVPE_STR(0x00241CD8, "Pause_Load"))) {
            GuestFrame h(4);                                /* ebx */
            gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x00241CC4, "ScanningHDMenuItem")).set(EBX, argslot));
            uint32_t o = gcall(GObject_CreateFromFill, 8, {m32(m32(argslot)), self});
            gcall(GObject_SetParent, 0, {}, regs().set(EAX, o).set(EDX, self));
            vcallx(o, VS_Display, 4, {1}, m32(o));
            uint32_t rs = m32(0x002F6880);
            vcall(rs, VS_RenderState_Present, 0);
            vcallx(o, VS_Destroy, 0, {}, m32(o));
        }
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = item;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::ItemActivated(item);
}

/* 0x00053EB0  GConfirmUpgradeMenu: "DoUpgradeButton" upgrades (slot 61 of
 * the upgrade button the in-game menu kept, +0x298); it, "Dont..." and
 * "CancelKillMe" go back to the in-game menu (SwitchMenu(0), a tail jump).
 * The rest is GMenu's (eax: the last CRC). */
static uint32_t GConfirmUpgradeMenu_ItemActivated(uint32_t self, uint32_t item, uint32_t argslot)
{
    GuestFrame f(0xC);                                      /* ebp, esi, edi */
    uint32_t id = (uint32_t)as(item)->ItemId;
    if (id == NameCRC(AVPE_STR(0x00246588, "DoUpgradeButton"))) {
        uint32_t b = gcall(RTDynamicCast, 0, {m32(GInGameMenu_pThe() + 0x298), 0, RTTI_GMenuItem, RTTI_GUpgradeButton, 0});
        if (b)
            vcallx(b, VS_CancelM, 0, {}, b);
    } else if (id != NameCRC(AVPE_STR(0x00246574, "DontUpgradeButton"))) {
        uint32_t crc = NameCRC(AVPE_STR(0x00246564, "CancelKillMe"));
        if (id != crc)
            return gcall(GMenu_ItemActivated, 4, {item}, regs().set(ECX, self).set(EAX, crc));
    }
    m32(argslot) = 0;
    return gcall(GInGameMenu_SwitchMenu, 4, {0}, regs().set(EAX, GInGameMenu_pThe()));
}

/* 0x000BB400  SetCameraTrack (the argument unused): the camera tracks the
 * next selected unit after the one it tracks (+0x148), wrapping to the
 * first; tracking none, it first tracks the first. eax: the last Track's
 * (the selection's array with nothing selected). */
static uint32_t GAvPMenu_SetCameraTrack()
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t ptr = g_Pointer();
    uint32_t sel = m32(ptr + 0x1B8);                        /* ZArray of the selection */
    int32_t n = (int32_t)m32(sel + 4);
    if (!n)
        return sel;
    GuestFrame g(8);                                        /* ebx, ebp */
    auto get = [](uint32_t a, int32_t i) {                  /* ZArray::Get */
        return (i <= (int32_t)m32(a + 4) - 1 && i >= 0) ? m32(m32(a) + 4 * i) : m32(a + 0xC);
    };
    auto handleOf = [](uint32_t e) { return m32(m32(e + 0xA8) + 0x18); };
    uint32_t cam = g_Camera();
    uint32_t tracked = m32(cam + 0x148);
    if (!tracked) {
        uint32_t e = (n - 1 >= 0) ? m32(m32(sel)) : m32(sel + 0xC);
        gcall(GAvPCamera_Track, 4, {handleOf(e)}, regs().set(EDI, cam));
        ptr = g_Pointer();
    }
    uint32_t next = 0;
    bool found = false;
    for (int32_t i = 0; i < n; i++) {
        uint32_t a = m32(ptr + 0x1B8);
        if (tracked == handleOf(get(a, i))) {
            if (i < n - 1)
                next = get(a, i + 1), found = true;
            break;
        }
    }
    if (!found) {
        uint32_t a = m32(ptr + 0x1B8);
        next = ((int32_t)m32(a + 4) - 1 >= 0) ? m32(m32(a)) : m32(a + 0xC);
    }
    return gcall(GAvPCamera_Track, 4, {handleOf(next)}, regs().set(EDI, g_Camera()));
}

/* ---- the save and load menus -------------------------------------------- */

enum : uint32_t {
    SaveList_Get             = 0x0011F460,  /* eax: index (-1 first: rescan), edi: the save state -> the save's name, 0 past the end (name ours) */
    GMenuItem_GetChild_      = 0x000E4890,  /* eax: item, edi: ItemId; (bool) */
    GMenu_LoadFill           = 0x000E70E0,  /* (fill, display, return menu): GMenu::Load */
    RTTI_GSaveGameMenu       = 0x00283DB4,
};

/* GLoadGameMenu: the saves in a list box; GSaveGameMenu derives from it. */
struct GLoadGameMenu : GBaseMenu {
    uint32_t pList;                 /* 0x2A0  GMenuListBox * */
    uint32_t pDelete;               /* 0x2A4  GMenuItem * */
    uint32_t pNoMemCardMenu;        /* 0x2A8  CEmbeddedFillData * */
    uint32_t pLoadGamePacifyMenu;   /* 0x2AC */
    uint32_t pLoadConfirmationMenu; /* 0x2B0 */
    int32_t  m_Index;               /* 0x2B4  the chosen save */
    uint8_t  m_bShown;              /* 0x2B8  set by the constructor; clear, Process shows the menu again */
    uint8_t  _2B9[3];
    float    m_Timer;               /* 0x2BC */
    uint8_t  m_bSaving;             /* 0x2C0  empty slots stay selectable (GSaveGameMenu) */
    uint8_t  _2C1[3];
    uint32_t m_pName;               /* 0x2C4  char *: the chosen save's name */
    uint8_t  _2C8[8];
};
static_assert(sizeof(GLoadGameMenu) == 0x2D0 && offsetof(GLoadGameMenu, m_pName) == 0x2C4, "GLoadGameMenu layout");

/* The compiler's inline strcmp: -1, 0 or 1 by the first differing byte
 * (unsigned). */
static int32_t InlineStrcmp(uint32_t a, uint32_t b)
{
    for (;; a++, b++) {
        uint8_t x = m8(a), y = m8(b);
        if (x != y)
            return x < y ? -1 : 1;
        if (!x)
            return 0;
    }
}

/* 0x00065E70  The timer takes this frame's time step; below zero (never, as
 * compiled) it restarts at 1, the save state is reset and the menu is shown
 * again unless m_bShown. Then GBaseMenu's (a tail jump). */
static bool GLoadGameMenu_Process(uint32_t self)
{
    GLoadGameMenu *m = as<GLoadGameMenu>(self);
    {
        GuestFrame f(4);                                    /* esi */
        m32(self + 0x2BC) = m32(0x002F68A0);                /* tFrameTime */
        if (m->m_Timer < 0.0f) {
            uint32_t s = g_SaveLoadState();
            m32(self + 0x2BC) = 0x3F800000u;
            m32(s + 0x14) = 0;
            m32(s + 0x10) = 1;
            if (m->m_bShown != 1)
                vcall(self, VS_Display, 4, {1});
        }
    }
    CallFrame c;
    return m->GBaseMenu::Process();
}

/* 0x00065ED0  Display: shown, the save list is rebuilt: one item per save
 * (its name, ItemId its index, pCommand "X"); an unnamed save shows the
 * "EmptyFilename_String" text, has no command and, unless saving, is not
 * selectable. No selectable save: ActivateFocused is disabled. Then
 * GBaseMenu's. eax: GBaseMenu::Display's. */
static uint32_t GLoadGameMenu_Display(uint32_t self, uint32_t b)
{
    {
        GuestFrame f(0x24);                                 /* the locals, ebx, ebp, esi, edi */
        const uint32_t fill = f.va(0x1C);
        f.at<uint32_t>(0x10) = self;
        if ((uint8_t)b) {
            gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x00241960, "EmptyFilename_String")).set(EBX, fill));
            uint32_t s = g_SaveLoadState();
            m32(s + 0x14) = 0;
            m32(s + 0x10) = 1;
            m32(s + 0x10) = 1;
            m32(s + 0x14) = 0;
            m32(s + 8) = 0;
            m32(s + 0xC) = 0;
            gcall(SaveList_Get, 0, {}, regs().set(EAX, 0xFFFFFFFFu).set(EDI, s));
            uint32_t list = m32(self + 0x2A0);
            if (list) {
                m32(list + 0x274) = 0;
                m32(list + 0x26C) = 0;
                vcall(list, 55, 4, {0});
                vcall(list, 56, 4, {0});
                uint32_t idx = 0;
                bool any = false;
                f.at<uint32_t>(0x14) = 0;
                f.at<uint32_t>(0x18) = 0;
                uint32_t name = gcall(SaveList_Get, 0, {}, regs().set(EAX, 0).set(EDI, g_SaveLoadState()));
                while (name) {
                    uint32_t cmd = AVPE_STR(0x0024195C, "X");
                    if (!m8(name)) {
                        name = m32(m32(fill));
                        cmd = 0;
                    }
                    uint32_t lb = m32(self + 0x2A0);
                    f.at<uint32_t>(0x20) = lb;
                    uint32_t it;
                    if (uint32_t fd = m32(lb + 0x250)) {
                        it = gcall(CreateObject, 8, {fd, 0});
                    } else {
                        uint32_t e = gcall(GObject_FindClass, 0, {}, regs().set(EDI, m32(0x002FB93C)));
                        it = e ? gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EDX, e).set(ECX, 0)) : 0;
                    }
                    vcall(it, VS_SetText, 4, {name});
                    {
                        CallFrame c;
                        it = as<GMenuListBox>(lb)->Add(it);
                    }
                    as(it)->pCommand = cmd;
                    as(it)->ItemId = (int32_t)idx;
                    if (!cmd && !m8(self + 0x2C0)) {
                        uint32_t st = as(it)->State & ~0x8u;
                        m32(it + 0xB8) = 0;
                        as(it)->State = st;
                    } else {
                        any = true;
                        f.at<uint32_t>(0x18) = 1;
                    }
                    f.at<uint32_t>(0x14) = ++idx;
                    name = gcall(SaveList_Get, 0, {}, regs().set(EAX, idx).set(EDI, g_SaveLoadState()));
                }
                if (!any) {
                    uint32_t c = gcall(GMenuItem_GetChild_, 4, {0}, regs().set(EAX, self).set(EDI, NameCRC(AVPE_STR(0x0024194C, "ActivateFocused"))));
                    vcall(c, VS_Enable, 4, {0});
                }
            }
        }
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = b;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::Display((uint8_t)b != 0);
}

/* 0x00066330  GSaveGameMenu: the attract timer restarts and GMenu's; a
 * focused item enables pDelete unless its text is the empty slot's
 * ("EmptyFilename_String"; the flag over the argument, a tail jump).
 * eax: pDelete when nothing is enabled. */
static uint32_t GSaveGameMenu_ItemFocusChanged(uint32_t self, uint32_t item, uint32_t argslot)
{
    GBaseMenu *b = as<GBaseMenu>(self);
    GuestFrame f(8);                                        /* ebp, edi */
    b->m_AttractTime = (float)((double)g_GameTime() + b->AttractDelay);
    gcall(GMenu_ItemFocusChanged_, 4, {item}, regs().set(ECX, self));
    uint32_t del = m32(self + 0x2A4);
    if (!del || !(as(item)->State & GMenuItem::Focused))
        return del;
    GuestFrame g(8);                                        /* ebx, esi */
    gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x00241960, "EmptyFilename_String")).set(EBX, argslot));
    uint32_t empty = m32(m32(argslot));
    uint32_t text = vcallx(item, VS_GetText, 0, {}, m32(argslot));
    int32_t c = InlineStrcmp(text, empty);
    uint32_t e = c == 0 ? 0u : c < 0 ? 0xFFFFFF01u : 1u;   /* setne al over sbb's -1/1 */
    m32(argslot) = e;
    return vcall(m32(self + 0x2A4), VS_Enable, 4, {e});
}

/* 0x00067140  GLoadPacifyMenu: two frames up, then the level the load
 * left at 0x306018 is loaded: the save state reset, the level info takes
 * the item's command (+0x104) and flag 2. al: 0. */
static bool GLoadPacifyMenu_Process(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    int32_t n = (int32_t)m32(self + 0x2B0);
    if (n <= 1) {
        m32(self + 0x2B0) = (uint32_t)(n + 1);
        return false;
    }
    gcall(Level_Load, 4, {0x00306018});
    uint32_t s = g_SaveLoadState();
    m32(s + 0x14) = 0;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    m32(s + 0x10) = 1;
    m32(s) = 0xFFFFFFFFu;
    uint32_t cmd = as(self)->pCommand;
    uint32_t li = g_LevelInfo();
    m32(li + 0x104) = cmd;
    m32(li + 0x210) |= 2;
    return false;
}

/* 0x00067250  GFormatPacifyMenu: two frames up, then the menu its command
 * names is put up over the return menu (none: Cancel(0)); a save menu made
 * that way gets its name buffer (+0x2C4 = +0x3E0) and pSavePacifyMenu is
 * loaded over it and the menu hidden. Then this menu goes. al: 0. */
static bool GFormatPacifyMenu_Process(uint32_t self)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    int32_t n = (int32_t)m32(self + 0x2A0);
    if (n <= 1) {
        m32(self + 0x2A0) = (uint32_t)(n + 1);
        return false;
    }
    uint32_t s = g_SaveLoadState();
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    uint32_t cmd = as(self)->pCommand;
    if (!cmd) {
        vcall(self, VS_Cancel, 4, {0});
    } else {
        uint32_t ret = m32(self + 0x254);
        uint32_t m = CreateMenu(cmd);
        vcall(m, VS_DisplayMenu, 4, {ret});
        if (uint32_t sp = m32(self + 0x2A4)) {
            uint32_t sv = gcall(RTDynamicCast, 0, {m, 0, RTTI_GMenu, RTTI_GSaveGameMenu, 0});
            if (sv)
                m32(sv + 0x2C4) = sv + 0x3E0;
            gcall(GMenu_LoadFill, 12, {m32(self + 0x2A4), 1, m});
            (void)sp;
            vcall(m, VS_Display, 4, {0});
        }
    }
    vcall(self, VS_Destroy, 0);
    return false;
}

enum : uint32_t {
    CRT_strncmp              = 0x00147B90,  /* cdecl */
    SaveGame_                = 0x0011FBB0,  /* eax: profile, ecx: the save state; (dest, name, kind) (name ours) */
    CProfile_LoadProfile     = 0x0011F520,  /* eax: 0; (save state) */
    SaveState_Check          = 0x0011F730,  /* eax: the save state -> nonzero on error (name ours) */
    SaveState_Delete         = 0x0011FDA0,  /* eax: index, ecx: the save state -> nonzero on error (name ours) */
};

/* An error menu by its fill data's name: put up over the return menu, this
 * menu hidden and gone (the slot holds the fill record). */
static uint32_t LoadGameMenu_Error(uint32_t self, uint32_t name, uint32_t slot)
{
    gcall(FindFillData, 4, {0}, regs().set(ESI, name).set(EBX, slot));
    gcall(GMenu_LoadFill, 12, {m32(m32(slot)), 1, m32(self + 0x254)});
    vcall(self, VS_Display, 4, {0});
    return vcall(self, VS_Destroy, 0);
}

/* 0x000660B0  GLoadGameMenu::ItemActivated: the list's selected save (its
 * text and index kept): a name marked corrupt ("CorruptFilname_String",
 * six characters) or one no longer at its index (the card swapped) puts
 * up the error menu; else pLoadConfirmationMenu in game, pLoadGamePacifyMenu
 * otherwise, opens over this menu with the save's index as its command,
 * and this menu hides. pDelete keeps the selected save unless it is the
 * empty slot, then goes on as any other item to GBaseMenu's. The handles
 * pass through the argument's slot. */
static uint32_t GLoadGameMenu_ItemActivated(uint32_t self, uint32_t item, uint32_t argslot)
{
    GLoadGameMenu *m = as<GLoadGameMenu>(self);
    GuestFrame f(0x14);                                     /* the local, ebx, ebp, esi, edi */
    const uint32_t L = f.va(0x10);
    uint32_t list = m->pList;
    if (item == list) {
        uint32_t s = g_SaveLoadState();
        m32(s + 0x14) = 0;
        m32(s + 0x10) = 1;
        list = m->pList;
        uint32_t h = m32(list + 0x278);
        uint32_t sel = GObject_FromHandle(h);
        m32(argslot) = h;
        if (!sel)
            return list;
        m->m_pName = vcallx(sel, VS_GetText, 0, {}, list);
        int32_t id = as(sel)->ItemId;
        m->m_Index = id;
        gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x00241934, "CorruptFilname_String")).set(EBX, argslot));
        if (!gcall(CRT_strncmp, 0, {m->m_pName, m32(m32(argslot)), 6}))
            return LoadGameMenu_Error(self, AVPE_STR(0x0024191C, "ErrorLoadingCorruptMenu"), argslot);
        uint32_t name = gcall(SaveList_Get, 0, {}, regs().set(EAX, (uint32_t)m->m_Index).set(EDI, g_SaveLoadState()));
        if (InlineStrcmp(m->m_pName, name))
            return LoadGameMenu_Error(self, AVPE_STR(0x00241900, "ErrorLoadingCardSwappedMenu"), argslot);
        uint32_t fill = GInGameMenu_pThe() ? m->pLoadConfirmationMenu : m->pLoadGamePacifyMenu;
        uint32_t nm = gcall(GMenu_LoadFill, 12, {fill, 1, self});
        uint32_t h2 = m32(m->pList + 0x274);
        m32(argslot) = h2;
        as(nm)->pCommand = (uint32_t)as(GObject_FromHandle(h2))->ItemId;
        return vcall(self, VS_Display, 4, {0});
    }
    if (item == m->pDelete) {
        uint32_t h = m32(list + 0x278);
        uint32_t sel = GObject_FromHandle(h);
        m32(L) = h;
        uint32_t r = gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x00241960, "EmptyFilename_String")).set(EBX, L));
        if (!sel)
            return r;
        uint32_t rec = m32(L);
        uint32_t text = vcallx(sel, VS_GetText, 0, {}, rec);
        int32_t c = InlineStrcmp(text, m32(rec));
        if (!c)
            return 0;
        m->m_pName = vcallx(sel, VS_GetText, 0, {}, (uint32_t)c);
        m->m_Index = as(sel)->ItemId;
        item = m32(argslot);
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = item;
    CallFrame c;
    return m->GBaseMenu::ItemActivated(item);
}

/* The save kind by the profile name's match: 0 the first name (*0x30623C),
 * 2 the second (*0x306240), else 1. */
static uint32_t SaveKind(uint32_t name)
{
    if (!gcall(CRT_stricmp, 0, {name, m32(m32(0x0030623C))}))
        return 0;
    return gcall(CRT_stricmp, 0, {name, m32(m32(0x00306240))}) ? 1u : 2u;
}

/* 0x00066D90  GSavePacifyMenu: on its third frame the game is saved (into
 * the return menu's +0x2DC, under +0x2A0's name, profile +0x2A4). Failed,
 * pSaveErrorMenu is put up over the return menu; else the menu stays three
 * seconds (a busy wait on the performance counter) and the return menu's
 * CancelKillMe item is cancelled to (*0x2F6A38 set). This menu goes. al: 0. */
static bool GSavePacifyMenu_Process(uint32_t self)
{
    GuestFrame f(0x20);                                     /* the locals (0x14), ebp, esi, edi */
    const uint32_t T = f.va(0xC), C = f.va(0x10), D = f.va(0x18);
    int32_t n = (int32_t)m32(self + 0x2B0) + 1;
    m32(self + 0x2B0) = (uint32_t)n;
    if (n != 3)
        return false;
    uint32_t dst = m32(self + 0x254) + 0x2DC;
    uint32_t s = g_SaveLoadState();
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    gcall(RealTime, 0, {});
    mf(T) = (float)(fpop() + (double)mf(0x00251F2C));       /* 3 */
    uint32_t kind = SaveKind(m32(self + 0x2A0));
    uint32_t r = gcall(SaveGame_, 12, {dst, m32(self + 0x2A0), kind},
                       regs().set(EAX, m32(self + 0x2A4)).set(ECX, g_SaveLoadState()));
    if (r) {
        uint32_t ret = m32(self + 0x254);
        uint32_t m = CreateMenu(m32(self + 0x2B4));
        vcall(m, VS_DisplayMenu, 4, {ret});
        vcall(self, VS_Destroy, 0);
        return false;
    }
    double t;
    do {
        gcall(QueryPerfCounter, 4, {C});
        int64_t d = (int64_t)(((uint64_t)m32(C + 4) << 32) | m32(C)) -
                    (int64_t)(((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890));
        m32(D) = (uint32_t)d;
        m32(D + 4) = (uint32_t)((uint64_t)d >> 32);
        t = (double)d * mf(0x002F6888) - mf(0x002F6898);
    } while (t < mf(T));
    uint32_t c = gcall(GMenuItem_GetChild_, 4, {0}, regs().set(EAX, m32(self + 0x254)).set(EDI, NameCRC(AVPE_STR(0x00246564, "CancelKillMe"))));
    vcall(self, VS_Cancel, 4, {c});
    m8(0x002F6A38) = 1;
    vcall(self, VS_Destroy, 0);
    return false;
}

/* 0x000674B0  GOverwritePacifyMenu: on its third frame the profile is
 * loaded (the game rules kept across it), checked, the four saves with a
 * name deleted and the profile saved again (into +0x2DC, the name at
 * +0x3E0). Any failure puts up "ErrorOverwritingProfileMenu" over the
 * return menu and hides this one; success cancels (*0x2F6A38 set). This
 * menu goes. al: 0. */
static bool GOverwritePacifyMenu_Process(uint32_t self)
{
    GuestFrame f(0x34);                                     /* the locals (0x24), ebx, ebp, esi, edi */
    const uint32_t S = f.va(0x10), R = f.va(0x14);
    int32_t n = (int32_t)m32(self + 0x4F0);
    if (n <= 1) {
        m32(self + 0x4F0) = (uint32_t)(n + 1);
        return false;
    }
    uint32_t s = g_SaveLoadState();
    for (int i = 0; i < 8; i++)
        m32(R + 4 * i) = m32(g_GameRules() + 4 * i);
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    gcall(CProfile_LoadProfile, 4, {s}, regs().set(EAX, 0));
    for (int i = 0; i < 8; i++)
        m32(g_GameRules() + 4 * i) = m32(R + 4 * i);
    bool failed = gcall(SaveState_Check, 0, {}, regs().set(EAX, g_SaveLoadState())) != 0;
    if (!failed) {
        gcall(SaveList_Get, 0, {}, regs().set(EAX, 0xFFFFFFFFu).set(EDI, g_SaveLoadState()));
        gcall(SaveList_Get, 0, {}, regs().set(EAX, 0).set(EDI, g_SaveLoadState()));
        for (uint32_t i = 0; i < 4 && !failed; i++)
            if (gcall(SaveList_Get, 0, {}, regs().set(EAX, i).set(EDI, g_SaveLoadState())) &&
                gcall(SaveState_Delete, 0, {}, regs().set(EAX, i).set(ECX, g_SaveLoadState())))
                failed = true;
        if (!failed) {
            uint32_t kind = SaveKind(0x00276D98);
            failed = gcall(SaveGame_, 12, {self + 0x2DC, self + 0x3E0, kind},
                           regs().set(EAX, 0).set(ECX, g_SaveLoadState())) != 0;
            if (!failed) {
                m8(0x002F6A38) = 1;
                vcall(self, VS_Cancel, 4, {0});
                vcall(self, VS_Destroy, 0);
                return false;
            }
        }
    }
    gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x00241758, "ErrorOverwritingProfileMenu")).set(EBX, S));
    uint32_t fill = m32(m32(S));
    uint32_t ret = m32(self + 0x254);
    uint32_t m = CreateMenu(fill);
    vcall(m, VS_DisplayMenu, 4, {ret});
    vcall(self, VS_Display, 4, {0});
    vcall(self, VS_Destroy, 0);
    return false;
}

/* ---- the ordering menu ------------------------------------------------------ */

enum : uint32_t {
    OrderIcons_Add           = 0x00050910,  /* eax: button, edi: display: GOrderingIconDisplay::Add */
    OrderIcons_Clear         = 0x00050C30,  /* esi: display (name ours) */
    OrderIcons_WithinSupply  = 0x000508D0,  /* ecx: display; (supply) -> al: GOrderingIconDisplay::WithinSupplyLimit */
    OrderIcons_TotalCost     = 0x00050AA0,  /* ecx: display */
    OrderIcons_Order         = 0x00050BC0,  /* eax: display -> < 0 refused, 0 nothing, > 0 ordered (name ours) */
    TechTree_CanUpgrade      = 0x00092F60,  /* esi: the upgrade's id, dl: 1 -> al (name ours) */
    OrderingTips_Show        = 0x000545B0,  /* eax: tips page, edi: text (name ours) */
    ScrollingText_Print      = 0x000C01E0,  /* (manager, text): GScrollingTextManager::Print */
    GMenu_Input_             = 0x000E7670,  /* eax: menu; (action) */
    GMenuItem_Display_       = 0x000E42C0,  /* ecx: item; (bool) */
};
static inline uint32_t g_OrderIcons()      { return m32(0x002F6AAC); }   /* GOrderingIconDisplay::pThe */
static inline uint32_t g_OrderingTips()    { return m32(0x002F6AB8); }   /* GOrderingTipsPage::pThe */
static inline uint32_t g_OrderButtonId()   { return m32(0x003065C8); }   /* CRC "OrderButton" */
static inline uint32_t g_UpgradeButtonId() { return m32(0x003065CC); }   /* CRC "UpgradeButton" */
static inline bool OrderingFree()          { return m32(m32(g_PlayerObject() + 0x78) + 0x114) == 1; }

/* GOrderingMenu: the build menu (order and upgrade buttons). */
struct GOrderingMenu : GMenu {
    uint32_t pCreditsDisplay;       /* 0x290  GMenuItem * */
    uint32_t pOrderingSelectButton; /* 0x294  GMenuItem * */
    uint32_t pDidOrderText;         /* 0x298  const char * */
    uint32_t pCannotOrderText;      /* 0x29C  const char * */
    int32_t  m_Credits;             /* 0x2A0  the credits left after the queued orders */
    uint8_t  _2A4[0xC];
};
static_assert(sizeof(GOrderingMenu) == 0x2B0 && offsetof(GOrderingMenu, m_Credits) == 0x2A0, "GOrderingMenu layout");
/* GOrderingButton fields the menu reads */
static inline int32_t  ButtonCreateId(uint32_t b) { return (int32_t)m32(b + 0x280); }
static inline int32_t  ButtonCost(uint32_t b)     { return (int32_t)m32(b + 0x284); }
static inline uint32_t ButtonSupply(uint32_t b)   { return m32(b + 0x288); }

/* An order button can be bought: affordable and (ordering free, or) within
 * the supply limit. */
static bool OrderAffordable(uint32_t self, uint32_t b)
{
    if (ButtonCost(b) > as<GOrderingMenu>(self)->m_Credits)
        return false;
    if (OrderingFree())
        return true;
    return (uint8_t)gcall(OrderIcons_WithinSupply, 4, {ButtonSupply(b)}, regs().set(ECX, g_OrderIcons())) != 0;
}

/* The upgrade manager's row for an upgrade (id, then flag bytes at +4, +5,
 * +7; rows of 8 bytes from +0x38, id 0 ends): the first with its id and +7
 * set to 1; 0 when none. */
static uint32_t UpgradeRow(int32_t id)
{
    uint32_t um = m32(0x002F6950);
    if (!um)
        return 0;
    for (uint32_t r = um + 0x38; m32(r); r += 8)
        if ((int32_t)m32(r) == id && m8(r + 7) == 1)
            return r;
    return 0;
}

/* 0x000537F0  CheckSelectEnable (edi: this): slot 10, then the select
 * button is enabled for the focused button: an order button affordable
 * with fewer than six orders queued (the flag over the focus handle's low
 * byte), an upgrade button affordable whose upgrade the tech tree allows.
 * eax: Enable's, the focused item when it is neither, 0 without focus. */
static uint32_t GOrderingMenu_CheckSelectEnable(uint32_t self)
{
    GOrderingMenu *m = as<GOrderingMenu>(self);
    GuestFrame f(4);                                        /* the handle */
    vcall(self, 10, 0);
    uint32_t h = m->m_hFocus;
    uint32_t foc = GObject_FromHandle(h);
    f.at<uint32_t>(0) = h;
    if (!foc)
        return 0;
    uint32_t id = (uint32_t)as(foc)->ItemId;
    GuestFrame g(4);                                        /* esi */
    if (id == g_OrderButtonId()) {
        uint8_t flag = 0;
        if (ButtonCost(foc) <= m->m_Credits) {
            uint32_t icons = g_OrderIcons();
            bool ok = OrderingFree() ||
                      (uint8_t)gcall(OrderIcons_WithinSupply, 4, {ButtonSupply(foc)}, regs().set(ECX, icons)) != 0;
            if (ok)
                flag = (int32_t)m32(icons + 0x250) < 6;
        }
        uint32_t w = (h & ~0xFFu) | flag;
        g.at<uint32_t>(4) = w;
        return vcall(m->pOrderingSelectButton, VS_Enable, 4, {w});
    }
    if (id != g_UpgradeButtonId())
        return foc;
    bool ok = false;
    if (ButtonCost(foc) <= m->m_Credits)
        ok = (uint8_t)gcall(TechTree_CanUpgrade, 0, {}, regs().set(ESI, (uint32_t)ButtonCreateId(foc)).set(EDX, ((h >> 16) & ~0xFFu) | 1)) != 0;
    return vcall(m->pOrderingSelectButton, VS_Enable, 4, {ok ? 1u : 0u});
}

/* 0x000538E0  GMenu's; a focused item rechecks the select button and
 * becomes the focus. eax: CheckSelectEnable's, else GMenu's. */
static uint32_t GOrderingMenu_ItemFocusChanged(uint32_t self, uint32_t item)
{
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t e = gcall(GMenu_ItemFocusChanged_, 4, {item}, regs().set(ECX, self));
    if (as(item)->State & GMenuItem::Focused) {
        {
            CallFrame c;
            e = GOrderingMenu_CheckSelectEnable(self);
        }
        as<GMenu>(self)->m_hFocus = m32(item + 0x18);
    }
    return e;
}

/* 0x00053A50  UpdateButton (edi: this, esi: an order button): its look
 * (State 0x4000: greyed) follows whether it can be bought; a change
 * redisplays it, and one that becomes buyable while focused enables the
 * select button first. eax: Display's, State when nothing changed. */
static uint32_t GOrderingMenu_UpdateButton(uint32_t self, uint32_t b)
{
    GOrderingMenu *m = as<GOrderingMenu>(self);
    GuestFrame f(4);                                        /* the handle */
    bool ok = OrderAffordable(self, b);
    uint32_t s = as(b)->State;
    if (ok == !((s >> 14) & 1))
        return s;
    if (ok) {
        as(b)->State = s & ~0x4000u;
        uint32_t h = m->m_hFocus;
        f.at<uint32_t>(0) = h;
        if (GObject_FromHandle(h) == b)
            vcall(m->pOrderingSelectButton, VS_Enable, 4, {1});
    } else {
        as(b)->State = s | 0x4000u;
    }
    return vcall(b, VS_Display, 4, {1});
}

/* 0x00053B00  UpdateUpgradeButton (edi: this, esi: an upgrade button): the
 * same for an upgrade (affordable, and its row's +5 flag set); then slot 60
 * and, the menu's render attached (+0x70/+0x74) and +0xB4 bit 0 clear, it
 * is redisplayed. eax: the last call's. */
static uint32_t GOrderingMenu_UpdateUpgradeButton(uint32_t self, uint32_t b)
{
    GOrderingMenu *m = as<GOrderingMenu>(self);
    GuestFrame f(4);                                        /* a local */
    bool ok = false;
    if (ButtonCost(b) <= m->m_Credits)
        if (uint32_t r = UpgradeRow(ButtonCreateId(b)))
            ok = m8(r + 5) != 0;
    uint32_t s = as(b)->State;
    if (ok != !((s >> 14) & 1)) {
        if (ok) {
            as(b)->State = s & ~0x4000u;
            uint32_t h = m->m_hFocus;
            f.at<uint32_t>(0) = h;
            if (GObject_FromHandle(h) == b)
                vcall(m->pOrderingSelectButton, VS_Enable, 4, {1});
        } else {
            as(b)->State = s | 0x4000u;
        }
    }
    uint32_t e = vcallx(b, 60, 0, {}, m32(b));           /* entered with eax = the vtable */
    if (m32(self + 0xB4) & 1)
        return e;
    uint32_t a = m32(self + 0x74) | m32(self + 0x70);
    f.at<uint32_t>(0) = a;
    if (!a)
        return e;
    return vcall(b, VS_Display, 4, {1});
}

/* 0x00053910  Nothing selected, the in-game menu refreshes (this menu goes
 * with it). Otherwise, unless paused (*0x2F6885), the credits left are the
 * player's (+0x190) less the queued orders' cost, shown in pCreditsDisplay,
 * and every order button and the upgrade buttons under it are updated.
 * al: 0. */
static bool GOrderingMenu_Process(uint32_t self)
{
    GOrderingMenu *m = as<GOrderingMenu>(self);
    GuestFrame f(4);                                        /* edi */
    if (!m32(m32(g_Pointer() + 0x1B8) + 4)) {
        gcall(GInGameMenu_Refresh_, 0, {}, regs().set(ECX, GInGameMenu_pThe()));
        return false;
    }
    if (m8(0x002F6885))
        return false;
    GuestFrame g(8);                                        /* ebx, esi */
    m->m_Credits = ftol(mf(m32(g_PlayerObject() + 0x78) + 0x190));
    int32_t total = (int32_t)gcall(OrderIcons_TotalCost, 0, {}, regs().set(ECX, g_OrderIcons()));
    int32_t left = m->m_Credits - total;
    m->m_Credits = left;
    gcall(GMenuItem_SetTextf_, 0, {AVPE_STR(0x00248A58, "%d"), (uint32_t)left}, regs().set(ESI, m->pCreditsDisplay));
    for (GMenuItem *b = FirstChild(as(self)); b; b = NextItem(b)) {
        if ((uint32_t)b->ItemId != g_OrderButtonId())
            continue;
        {
            CallFrame c;
            GOrderingMenu_UpdateButton(self, guest(b));
        }
        for (GMenuItem *u = FirstChild(b); u; u = NextItem(u)) {
            if ((uint32_t)u->ItemId == g_UpgradeButtonId()) {
                CallFrame c;
                GOrderingMenu_UpdateUpgradeButton(self, guest(u));
            }
        }
    }
    return false;
}

/* 0x000535D0  By the item: an order button queues its unit (unless
 * ordering is free) and an upgrade button switches the in-game menu to
 * its confirmation (+0x2A0), "OrderingClearButton" clears the queue; each
 * then rechecks the select button. "OrderingSelectButton", when its slot 60
 * says so, acts as the pad's activate (Input(4), a tail jump with the
 * action over the argument). "OrderingExitButton" refreshes the in-game
 * menu; "OrderingConfirmButton" orders the queue: refused, the tips page
 * shows pCannotOrderText; else (anything ordered: pDidOrderText scrolls)
 * the in-game menu refreshes. Nothing while the in-game menu's select
 * button (+0x294) is this menu. eax: the last call's, else as the path
 * leaves it. */
static uint32_t GOrderingMenu_ItemActivated(uint32_t self, uint32_t item, uint32_t argslot)
{
    GOrderingMenu *m = as<GOrderingMenu>(self);
    GuestFrame f(0xC);                                      /* this, ebp, esi */
    f.at<uint32_t>(8) = self;
    uint32_t igm = GInGameMenu_pThe();
    if (m32(igm + 0x294) == self)
        return self;
    GuestFrame g(8);                                        /* ebx, edi */
    uint32_t id = (uint32_t)as(item)->ItemId;
    if (id == g_OrderButtonId()) {
        if (OrderingFree())
            return item;
        gcall(OrderIcons_Add, 0, {}, regs().set(EAX, item).set(EDI, g_OrderIcons()));
        CallFrame c;
        return GOrderingMenu_CheckSelectEnable(self);
    }
    if (id == g_UpgradeButtonId()) {
        gcall(GInGameMenu_SwitchMenu, 4, {m32(igm + 0x2A0)}, regs().set(EAX, igm));
        CallFrame c;
        return GOrderingMenu_CheckSelectEnable(self);
    }
    if (id == NameCRC(AVPE_STR(0x002465F0, "OrderingClearButton"))) {
        gcall(OrderIcons_Clear, 0, {}, regs().set(ESI, g_OrderIcons()));
        CallFrame c;
        return GOrderingMenu_CheckSelectEnable(self);
    }
    if (id == NameCRC(AVPE_STR(0x002465D8, "OrderingSelectButton"))) {
        uint32_t r = vcallx(item, 60, 0, {}, item);
        if (!(uint8_t)r)
            return r;
        m32(argslot) = 4;
        return gcall(GMenu_Input_, 4, {4}, regs().set(EAX, self));
    }
    if (id == NameCRC(AVPE_STR(0x002465C4, "OrderingExitButton")))
        return gcall(GInGameMenu_Refresh_, 0, {}, regs().set(ECX, igm));
    uint32_t confirm = NameCRC(AVPE_STR(0x002465AC, "OrderingConfirmButton"));
    if (id != confirm)
        return confirm;
    int32_t r = (int32_t)gcall(OrderIcons_Order, 0, {}, regs().set(EAX, g_OrderIcons()));
    if (r < 0) {
        uint32_t tips = g_OrderingTips();
        vcall(tips, VS_SetText, 4, {m->pCannotOrderText});
        return gcall(OrderingTips_Show, 0, {}, regs().set(EAX, g_OrderingTips()).set(EDI, 0x0023EEBF));   /* "" */
    }
    if (r)
        gcall(ScrollingText_Print, 8, {m32(0x002F6914), m->pDidOrderText});
    return gcall(GInGameMenu_Refresh_, 0, {}, regs().set(ECX, GInGameMenu_pThe()));
}

/* 0x00053BD0  Display: order buttons whose upgrade row (+4 clear) is not
 * available are destroyed (the walk goes on from the previous item, or the
 * first). Shown, the select button is checked, the pointer's input handlers
 * are dropped, its render unlinked and its slot 43 called; an auto-display
 * menu not yet shown is put up (DisplayMenu(0)). Hidden with input taken
 * (+0x280), this menu's handlers are dropped. Then GMenuItem's. */
static uint32_t GOrderingMenu_Display(uint32_t self, uint32_t b)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    {
        CallFrame c;
        GMenuItem *it = FirstChild(as(self));
        while (it) {
            uint32_t s = guest(it);
            if ((uint32_t)it->ItemId == g_OrderButtonId()) {
                uint32_t r = UpgradeRow(ButtonCreateId(s));
                if (r && !m8(r + 4)) {
                    uint32_t prev = gcall(GMenuItem_Previous_, 0, {}, regs().set(EAX, s));
                    vcall(s, VS_Destroy, 0);
                    it = as(prev);
                    if (!prev)
                        it = FirstChild(as(self));
                }
            }
            it = NextItem(it);
        }
    }
    if ((uint8_t)b) {
        {
            CallFrame c;
            GOrderingMenu_CheckSelectEnable(self);
        }
        uint32_t ptr = g_Pointer();
        gcall(InputDevice_RemoveHandlers, 4, {m32(ptr + 0x18)}, regs().set(EDI, g_InputDevice()).set(EAX, m32(ptr + 0x18)));
        ((CRender *)XBOX_PTR(ptr + 0x70))->Unlink();
        vcall(ptr, 43, 0);
        if (!(as(self)->State & GMenuItem::Displayed) && m32(self + 0x258))
            vcall(self, VS_DisplayMenu, 4, {0});
    } else if (m8(self + 0x280)) {
        gcall(InputDevice_RemoveHandlers, 4, {m32(self + 0x18)}, regs().set(EDI, g_InputDevice()).set(EAX, m32(self + 0x18)));
    }
    return gcall(GMenuItem_Display_, 4, {b}, regs().set(ECX, self));
}

enum : uint32_t {
    SaveState_Space          = 0x00120730,  /* eax: state (al 0); (state, int *needed, int *extra) -> what is free (name ours) */
    GMenu_LoadName           = 0x000E7030,  /* eax: name; (display, return menu): GMenu::Load */
};

/* 0x00066830  GSaveGameMenu::ItemActivated: ActivateFocused with too
 * little room for a new save (the save state's space against what is
 * needed, kept at 0x2F69A8..0x2F69B0) on an empty slot puts up
 * pNoSpaceMenu (its command the space) and hides this menu. Otherwise the
 * selected slot is the save: a used one asks OverwriteConfirmMenu (the
 * menu hidden); an empty one takes the name buffer (+0x3E0) and goes on as
 * GLoadGameMenu's with this menu as the item, as does OverwriteConfirm_Yes.
 * Anything else is GLoadGameMenu's. */
static uint32_t GSaveGameMenu_ItemActivated(uint32_t self, uint32_t item, uint32_t argslot)
{
    GLoadGameMenu *m = as<GLoadGameMenu>(self);
    GuestFrame f(0x1C);                                     /* the locals (0xC), ebx, ebp, esi, edi */
    const uint32_t L10 = f.va(0x10), L14 = f.va(0x14), L18 = f.va(0x18);
    uint32_t id = (uint32_t)as(item)->ItemId;
    uint32_t next = item;
    if (id == NameCRC(AVPE_STR(0x0024194C, "ActivateFocused"))) {
        uint32_t s = g_SaveLoadState();
        m32(s + 0x10) = 1;
        m32(s + 0x14) = 0;
        m32(s + 0x10) = 1;
        m32(s + 0x14) = 0;
        m32(argslot) = 0;
        m32(L10) = 0;
        uint32_t space = gcall(SaveState_Space, 12, {s, argslot, L10}, regs().set(EAX, s & ~0xFFu));
        m32(L18) = space;
        uint32_t h = m32(m->pList + 0x278);
        uint32_t sel = GObject_FromHandle(h);
        m32(L14) = h;
        uint32_t r = gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x00241960, "EmptyFilename_String")).set(EBX, L14));
        bool room = (int32_t)m32(argslot) >= (int32_t)space;
        if (!room) {
            if (!sel)
                return r;
            uint32_t rec = m32(L14);
            uint32_t text = vcallx(sel, VS_GetText, 0, {}, m32(sel));
            if (!InlineStrcmp(text, m32(rec))) {
                m32(0x002F69AC) = m32(argslot);
                m32(0x002F69B0) = m32(L10);
                m32(0x002F69A8) = space;
                uint32_t nm = gcall(GMenu_LoadFill, 12, {m32(self + 0x2D4), 1, self});   /* pNoSpaceMenu */
                as(nm)->pCommand = space;
                return vcall(self, VS_Display, 4, {0});
            }
        }
        if (!sel)
            return r;
        m->m_Index = as(sel)->ItemId;
        uint32_t cmd = as(sel)->pCommand;
        if (cmd) {
            m->m_pName = vcallx(sel, VS_GetText, 0, {}, cmd);
            vcall(self, VS_Display, 4, {0});
            return gcall(GMenu_LoadName, 8, {1, self}, regs().set(EAX, AVPE_STR(0x00241838, "OverwriteConfirmMenu")));
        }
        m->m_pName = self + 0x3E0;
        next = self;
    } else if (id == NameCRC(AVPE_STR(0x00241820, "OverwriteConfirm_Yes"))) {
        m->m_pName = self + 0x3E0;
        next = self;
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = next;
    CallFrame c;
    return GLoadGameMenu_ItemActivated(self, next, c.va(4));
}

/* 0x00066BA0  GLSDeleteMenu: DeleteConfirm_Yes deletes the save (index
 * +0x2A4) when it is still the one named at +0x2A0 and goes on as
 * CancelKillMe; the card changed, pNoCardMenu is put up over the return
 * menu and this menu goes. Then GBaseMenu's. */
static uint32_t GLSDeleteMenu_ItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    if ((uint32_t)as(item)->ItemId == NameCRC(AVPE_STR(0x002417FC, "DeleteConfirm_Yes"))) {
        uint32_t s = g_SaveLoadState();
        m32(s + 0x14) = 0;
        m32(s + 0x10) = 1;
        m32(s + 8) = 0;
        m32(s + 0xC) = 0;
        m32(s + 0x14) = 0;
        m32(s + 0x10) = 1;
        uint32_t name = gcall(SaveList_Get, 0, {}, regs().set(EAX, m32(self + 0x2A4)).set(EDI, s));
        if (InlineStrcmp(m32(self + 0x2A0), name)) {
            uint32_t ret = m32(self + 0x254);
            uint32_t mm = CreateMenu(m32(self + 0x2B0));
            vcall(mm, VS_DisplayMenu, 4, {ret});
            vcall(self, VS_Display, 4, {0});
            return vcall(self, VS_Destroy, 0);
        }
        gcall(SaveState_Delete, 0, {}, regs().set(EAX, m32(self + 0x2A4)).set(ECX, g_SaveLoadState()));
        item = gcall(GMenuItem_GetChild_, 4, {0}, regs().set(EAX, self).set(EDI, NameCRC(AVPE_STR(0x00246564, "CancelKillMe"))));
    }
    GuestFrame a(4);
    a.at<uint32_t>(0) = item;
    CallFrame c;
    return as<GBaseMenu>(self)->GBaseMenu::ItemActivated(item);
}

/* ---- the unit-against-unit tables -------------------------------------------- */

enum : uint32_t {
    Task_ClassOf             = 0x0001A060,  /* eax: a key, ecx: 0 -> a class id (Task.cpp; name ours) */
    UnitClass_Index          = 0x0001C1B0,  /* eax: class id; (unused) */
    VS_Unit_67               = 67,          /* GUnit slot 67 (0x10C): a yes/no the tables split on */
};

/* 0x0001C1B0  A unit class id's row in the tables: the class ids are the
 * registered ones in 0x306BA0..0x306C84; -1 for any other. The argument
 * is not used. */
static int32_t UnitClassIndex(uint32_t id)
{
    static const struct { uint32_t at; int32_t row; } k[] = {
        {0x00306BB8, 0}, {0x00306BBC, 1}, {0x00306BA0, 2}, {0x00306BAC, 3}, {0x00306BA4, 4}, {0x00306BA8, 4},
        {0x00306BB0, 5}, {0x00306BB4, 6}, {0x00306BC0, 7}, {0x00306BC4, 8}, {0x00306BD8, 9},
        {0x00306C2C, 0}, {0x00306C28, 0}, {0x00306C08, 0}, {0x00306C24, 0}, {0x00306BF4, 1}, {0x00306C00, 2},
        {0x00306BF0, 3}, {0x00306BF8, 4}, {0x00306BEC, 5}, {0x00306BFC, 6}, {0x00306C04, 7}, {0x00306BE4, 8},
        {0x00306BE8, 8}, {0x00306C5C, 0}, {0x00306C60, 1}, {0x00306C64, 2}, {0x00306C68, 3}, {0x00306C6C, 4},
        {0x00306C70, 5}, {0x00306C74, 5}, {0x00306C78, 6}, {0x00306C48, 7}, {0x00306C54, 8}, {0x00306C7C, 9},
        {0x00306C84, 10}, {0x00306C80, 11},
    };
    for (const auto &e : k)
        if (id == m32(e.at))
            return e.row;
    return -1;
}

/* An object's class by its fill data's key (+4 -> +0x24 -> key, 0 without). */
static uint32_t ClassOfObject(uint32_t o)
{
    uint32_t p = m32(m32(o + 4) + 0x24);
    return gcall(Task_ClassOf, 0, {}, regs().set(EAX, p ? m32(p) : 0).set(ECX, 0));
}

/* 0x0001C110  (eax: one object, ebx: a table of floats, edi: passed on;
 * (columns, the other object, invert)) The table's entry for the two
 * objects' classes (row, column), 999 without a table or for an unlisted
 * class; inverted: 1 / entry, 999 for 0. In st(0). */
static double UnitTableEntry(uint32_t a, uint32_t table, uint32_t edi, int32_t cols, uint32_t b, uint32_t inv)
{
    if (!table)
        return mf(0x00252018);                              /* 999 */
    GuestFrame f(4);                                        /* esi */
    int32_t i = (int32_t)gcall(UnitClass_Index, 4, {edi}, regs().set(EAX, ClassOfObject(a)));
    int32_t j = (int32_t)gcall(UnitClass_Index, 4, {edi}, regs().set(EAX, ClassOfObject(b)));
    if (i < 0 || j < 0)
        return mf(0x00252018);
    double v = mf(table + 4 * (uint32_t)(i * cols + j));
    if (!(uint8_t)inv)
        return v;
    if (v == 0.0)
        return mf(0x00252018);
    return (double)mf(0x00251F00) / v;                      /* fdivr 1 */
}

/* 0x0001BD50  (esi: unit A, ebx: unit B; (unused, bool *swapped)) The
 * table for a fight between A and B by their players' kinds (+0x114 bits
 * 1, 2, 4 of the player each unit's handle index names) and each unit's
 * slot 67; *swapped is set when the table is read with B first. 0 when no
 * table applies. */
static uint32_t UnitFightTable(uint32_t A, uint32_t B, uint32_t swapped)
{
    GuestFrame f(4);                                        /* ebp */
    auto player = [](uint32_t u) -> uint32_t {
        uint16_t i = (uint16_t)m32(u + 0x18);
        return i < 0x20 ? m32(g_PlayerObject() + 4 * i + 0x74) : 0;
    };
    uint32_t pa = player(A);
    uint32_t pb = player(B);
    uint32_t ca = m32(pa + 0x114), cb = m32(pb + 0x114);
    auto fA = [A]() { return (uint8_t)vcall(A, VS_Unit_67, 0) != 0; };
    auto fB = [B]() { return (uint8_t)vcall(B, VS_Unit_67, 0) != 0; };
    /* the usual split: both, A only, B only, neither (A and B asked again
     * as compiled) */
    auto four = [&](uint32_t both, uint32_t a, uint32_t b, uint32_t none) {
        if (fA() && fB())
            return both;
        if (fA())
            return a;
        if (fB())
            return b;
        return none;
    };
    /* both or neither one table, else the other (B alone sets *swapped) */
    auto two = [&](uint32_t same, uint32_t diff) {
        if (fA() && fB())
            return same;
        if (fA())
            return diff;
        if (fB()) {
            m8(swapped) = 1;
            return diff;
        }
        return same;
    };
    if ((ca & 2) && (cb & 4))
        return four(0x0026CC50, 0x0026C7D0, 0x0026CA10, 0x0026BA50);
    GuestFrame g(4);                                        /* edi */
    if ((cb & 2) && (ca & 4)) {
        m8(swapped) = 1;
        return four(0x0026CC50, 0x0026CA10, 0x0026C7D0, 0x0026BA50);
    }
    if (ca & 2) {
        if (cb & 2)
            return two(0x0026B810, 0x0026C590);
        if (cb & 1)
            return four(0x0026D310, 0x0026CE90, 0x0026D0D0, 0x0026BC90);
    }
    if ((cb & 2) && (ca & 1)) {
        m8(swapped) = 1;
        return four(0x0026D310, 0x0026D0D0, 0x0026CE90, 0x0026BC90);
    }
    if ((ca & 4) && (cb & 1))
        return four(0x0026DC10, 0x0026D790, 0x0026D9D0, 0x0026C110);
    if (ca & 4) {
        if (cb & 4)
            return two(0x0026C350, 0x0026DE50);
    } else if (cb & 4) {
        if (!(ca & 1))
            return 0;
        m8(swapped) = 1;
        return four(0x0026DC10, 0x0026D9D0, 0x0026D790, 0x0026C110);
    }
    if ((ca & 1) && (cb & 1))
        return two(0x0026BED0, 0x0026D550);
    return 0;
}

/* sin(angle) * r + base, or base - cos(angle) * r, as the x87 runs it under
 * precision control 0x023F: the transcendental result keeps 64 bits into
 * the fmul, which (like the fadd/fsubr) rounds to 53. */
static inline double x87_TrigTerm(double angle, float r, float base, bool cosine)
{
    long double v = angle;
    uint16_t old, cw = 0x023F;
    if (!cosine)
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfmuls %3\n\tfadds %4\n\tfldcw %1"
                         : "+t"(v), "=m"(old) : "m"(cw), "m"(r), "m"(base));
    else
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfcos\n\tfmuls %3\n\tfsubrs %4\n\tfldcw %1"
                         : "+t"(v), "=m"(old) : "m"(cw), "m"(r), "m"(base));
    return (double)v;
}

enum : uint32_t {
    RTTI_GPosRot_           = 0x0027E72C,
    CRT_fmod_                = 0x00151FB2,  /* st(1) mod st(0) */
};

/* 0x000BCEA0  SetWaypointPositions (the argument unused): with units
 * selected (and the minimap not in its own mode), the first one's
 * formation (+0x49C) places one waypoint marker per slot around the
 * pointer's position (+0x10C), at sin and -cos of the slot's angle (+8)
 * times its distance (+4): the rotating slots (+0xA8, Rotation added) then
 * the fixed ones (+0xB8). There must be markers enough. The formation
 * keeps Rotation mod 2 pi (+0x88). */
static void SetWaypointPositions_()
{
    GuestFrame f(0x1C);                                     /* the slot counts, the marker's and the base position */
    const uint32_t S = f.va(0);
    uint32_t sel = m32(g_Pointer() + 0x1B8);
    if (!m32(sel + 4))
        return;
    uint32_t mm = g_MiniMap();
    if (mm && m8(mm + 0x25D))
        return;
    uint32_t first = ((int32_t)m32(sel + 4) - 1 >= 0) ? m32(m32(sel)) : m32(sel + 0xC);
    GuestFrame g(8);                                        /* ebx, ebp */
    uint32_t u = gcall(RTDynamicCast, 0, {m32(first + 0xA8), 0, RTTI_GPosRot_, RTTI_GUnit, 0});
    uint32_t fm = m32(u + 0x49C);
    if (!fm)
        return;
    int32_t fixed = (int32_t)m32(fm + 0xBC), rings = (int32_t)m32(fm + 0xAC);
    m32(S) = (uint32_t)fixed;
    if ((int32_t)m32(0x003052D0) < fixed + rings)
        return;
    uint32_t p = g_Pointer() + 0x10C;
    m32(S + 0x10) = m32(p);
    m32(S + 0x14) = m32(p + 4);
    m32(S + 0x18) = m32(p + 8);
    GuestFrame h(8);                                        /* esi, edi */
    int32_t k = 0;
    auto place = [&](uint32_t e, double angle) {
        m32(S + 4) = m32(S + 0x10);
        m32(S + 8) = m32(S + 0x14);
        m32(S + 0xC) = m32(S + 0x18);
        mf(S + 4) = (float)x87_TrigTerm(angle, mf(e + 4), mf(S + 0x10), false);
        mf(S + 8) = (float)x87_TrigTerm(angle, mf(e + 4), mf(S + 8), true);
        uint32_t w = *Waypoints().Get(k);
        vcall(w, VS_SetPos, 4, {S + 4});
        k++;
    };
    for (int32_t i = 0; i < rings; i++) {
        ZArray<uint32_t, 32, 0> &a = *(ZArray<uint32_t, 32, 0> *)XBOX_PTR(fm + 0xA8);
        uint32_t e = *a.Get(i);
        place(e, (double)Rotation() + (double)mf(e + 8));
    }
    for (int32_t i = 0; i < (int32_t)m32(S); i++) {
        ZArray<uint32_t, 32, 0> &a = *(ZArray<uint32_t, 32, 0> *)XBOX_PTR(fm + 0xB8);
        uint32_t e = *a.Get(i);
        place(e, (double)mf(e + 8));
    }
    fpush((double)Rotation());
    fpush((double)mf(0x002070CC));                          /* 2 pi */
    gcall(CRT_fmod_, 0, {});
    double r = fpop();
    if (r < 0.0)
        r = r + (double)mf(0x002070CC);
    mf(fm + 0x88) = (float)r;
}

/* ---- GCommandListMenu: the constructor ------------------------------------------ */

enum : uint32_t {
    GAvPMenu_Construct_      = 0x000BA290,  /* eax: this */
    VT_GCommandListMenu      = 0x00222C6C,
    CheckForGreyOuts_        = 0x000BC010,  /* (menu) stdcall */
};

/* The class-name CRCs the constructor keeps in function statics (guard
 * bits in *0x30BD78, set in this order). */
static void CommandListStatics()
{
    uint32_t g = m32(0x0030BD78);
    const struct { uint32_t bit, at, name; } k[] = {
        {1, 0x0030BD74, AVPE_STR(0x00251B24, "GSentryGun")},
        {2, 0x0030BD70, AVPE_STR(0x0025193C, "GPredSentryGun")},
        {4, 0x0030BD6C, AVPE_STR(0x00251B04, "GQueen")},
        {8, 0x0030BD68, AVPE_STR(0x00251A84, "GEgg")},
        {0x10, 0x0030BD64, AVPE_STR(0x002390CC, "GSyntheticArmless")},
    };
    for (const auto &e : k) {
        if (g & e.bit)
            continue;
        g |= e.bit;
        m32(0x0030BD78) = g;
        m32(e.at) = NameCRC(e.name);
    }
}

/* 0x000BB670  GCommandListMenu::GCommandListMenu (this on the stack): a
 * GAvPMenu. Outside the class-table build, with nothing selected the
 * in-game menu's player (+0x2A8) is -1; otherwise it is the first selected
 * unit's (+0x474) while every selected unit shares it, and the menu's kind
 * (+0x2B0) comes from the selection (the last unit that matches: sentry
 * gun 0x71, armless synthetic 0xE0, egg 0x11, predator sentry gun 0x60 or
 * 0x6C with +0x270 set, a queen with +0xDB4 0x11). The in-game menu's
 * command state (+0x318, +0x330, +0x348) is cleared, the grey-outs are
 * checked and the pointer's command mode reset (+0x270, +0x274 0, +0x1C4
 * 2; bNoCursorChangeAllowMode set). Returns this. */
static uint32_t GCommandListMenu_Construct(uint32_t self)
{
    GuestFrame f(0xC);                                      /* the count, ebx, edi */
    gcall(GAvPMenu_Construct_, 0, {}, regs().set(EAX, self));
    m32(self) = VT_GCommandListMenu;
    if (g_ClassTableBuild())
        return self;
    uint32_t sel = m32(g_Pointer() + 0x1B8);
    int32_t n = (int32_t)m32(sel + 4);
    f.at<uint32_t>(8) = (uint32_t)n;
    if (!n) {
        m32(GInGameMenu_pThe() + 0x2A8) = 0xFFFFFFFFu;
        return self;
    }
    uint32_t first = ((int32_t)m32(sel + 4) - 1 >= 0) ? m32(m32(sel)) : m32(sel + 0xC);
    GuestFrame g(8);                                        /* ebp, esi */
    m32(GInGameMenu_pThe() + 0x2A8) = m32(m32(first + 0xA8) + 0x474);
    CommandListStatics();
    m32(self + 0x2B0) = 0;
    for (int32_t i = 0; i < n; i++) {
        uint32_t a = m32(g_Pointer() + 0x1B8);
        uint32_t e = ((int32_t)m32(a + 4) - 1 >= i && i >= 0) ? m32(m32(a) + 4 * i) : m32(a + 0xC);
        uint32_t u = m32(e + 0xA8);
        auto is = [u](uint32_t at) { return (uint8_t)vcall(u, VS_IsDerivedFromClassId, 4, {m32(at)}) != 0; };
        if (is(0x0030BD74))
            m32(self + 0x2B0) = 0x71;
        else if (is(0x0030BD64))
            m32(self + 0x2B0) = 0xE0;
        else if (is(0x0030BD68))
            m32(self + 0x2B0) = 0x11;
        else if (is(0x0030BD70)) {
            m32(self + 0x2B0) = 0x60;
            if (m8(u + 0x270))
                m32(self + 0x2B0) = 0x6C;
        } else if (is(0x0030BD6C) && m32(u + 0xDB4))
            m32(self + 0x2B0) = 0x11;
        uint32_t igm = GInGameMenu_pThe();
        uint32_t p = m32(igm + 0x2A8);
        if (p != 0xFFFFFFFFu && m32(u + 0x474) != p)
            m32(igm + 0x2A8) = 0xFFFFFFFFu;
    }
    uint32_t igm = GInGameMenu_pThe();
    m32(igm + 0x330) = 0;
    m32(igm + 0x318) = 0;
    m32(igm + 0x348) = 0;
    gcall(CheckForGreyOuts_, 4, {self});
    uint32_t ptr = g_Pointer();
    m32(ptr + 0x274) = 0;
    m32(ptr + 0x270) = 0;
    m32(ptr + 0x1C4) = 2;
    bNoCursorChangeAllowMode() = 1;
    return self;
}

enum : uint32_t {
    ZArray_CVector_Add       = 0x00013F40,  /* ebx: array; (CVector) */
    GAvPPointer_AddGatherMarker = 0x0002EE80,  /* esi: pointer; (CVector) */
    GAvPPointer_AddWaypointMarker = 0x0002EF30,  /* eax: pointer; (CVector) (name ours) */
    GAvPPointer_AddPatrolMarker = 0x0002EF90,  /* eax: pointer; (const CVector *) (name ours) */
    GAvPMenu_ItemActivated_  = 0x000BA3F0,  /* ecx: menu; (item) */
};

/* 0x000BBD10  GCommandListMenu::ItemActivated: the gather, waypoint and
 * patrol buttons add a point (the camera's look-at, or where the minimap
 * points while it has the pointer; waypoints use the pointer's +0x1A8) to
 * the in-game menu's list for it (+0x32C, +0x314, +0x344) and a marker,
 * then set the menu's kind (gather 2, or 3 with a point already there, two
 * when ordering is free; waypoint 4, 5 from 32 points; patrol 8, 9 from 15)
 * and recheck the grey-outs. Anything else is GAvPMenu's. */
static uint32_t GCommandListMenu_ItemActivated(uint32_t self, uint32_t item)
{
    GuestFrame f(0x2C);                                     /* the locals (0x1C), ebx, ebp, esi, edi */
    f.at<uint32_t>(0x10) = self;
    uint32_t id = (uint32_t)as(item)->ItemId;
    auto vecArg = [](uint32_t fn, uint32_t pops, const uint32_t v[3], Regs r) {
        return gcall(fn, pops, {v[0], v[1], v[2]}, r);
    };
    if (id == NameCRC(AVPE_STR(0x00223CC0, "GatherButton"))) {
        uint32_t c = g_Camera() + 0x10C;
        uint32_t v[3] = {m32(c), m32(c + 4), m32(c + 8)};
        uint32_t mm = g_MiniMap();
        if (mm && m8(mm + 0x25D)) {
            uint32_t p = gcall(GMiniMap_GetCamPointerPos_, 0, {}, regs().set(EAX, f.va(0x14)).set(ECX, mm));
            v[0] = m32(p); v[1] = m32(p + 4); v[2] = m32(p + 8);
        }
        vecArg(ZArray_CVector_Add, 12, v, regs().set(EBX, GInGameMenu_pThe() + 0x32C));
        vecArg(GAvPPointer_AddGatherMarker, 12, v, regs().set(ESI, g_Pointer()));
        m32(self + 0x2B0) = 2;
        int32_t n = (int32_t)m32(GInGameMenu_pThe() + 0x330);
        if (OrderingFree() ? n >= 2 : n >= 1)
            m32(self + 0x2B0) = 3;
        return gcall(CheckForGreyOuts_, 4, {self});
    }
    if (id == NameCRC(AVPE_STR(0x00223CB0, "WaypointButton"))) {
        uint32_t mm = g_MiniMap();
        uint32_t ptr = g_Pointer();
        uint32_t v[3];
        if (mm && m8(mm + 0x25D)) {
            uint32_t p = gcall(GMiniMap_GetCamPointerPos_, 0, {}, regs().set(EAX, f.va(0x14)).set(ECX, mm));
            v[0] = m32(p); v[1] = m32(p + 4); v[2] = m32(p + 8);
        } else {
            v[0] = m32(ptr + 0x1A8); v[1] = m32(ptr + 0x1AC); v[2] = m32(ptr + 0x1B0);
        }
        vecArg(GAvPPointer_AddWaypointMarker, 12, v, regs().set(EAX, ptr));
        vecArg(ZArray_CVector_Add, 12, v, regs().set(EBX, GInGameMenu_pThe() + 0x314));
        m32(self + 0x2B0) = 4;
        if ((int32_t)m32(GInGameMenu_pThe() + 0x318) >= 0x20)
            m32(self + 0x2B0) = 5;
        return gcall(CheckForGreyOuts_, 4, {self});
    }
    if (id == NameCRC(AVPE_STR(0x00223CA0, "PatrolButton"))) {
        const uint32_t P = f.va(0x14);
        uint32_t c = g_Camera() + 0x10C;
        m32(P) = m32(c);
        m32(P + 4) = m32(c + 4);
        m32(P + 8) = m32(c + 8);
        uint32_t mm = g_MiniMap();
        if (mm && m8(mm + 0x25D)) {
            uint32_t p = gcall(GMiniMap_GetCamPointerPos_, 0, {}, regs().set(EAX, f.va(0x20)).set(ECX, mm));
            m32(P) = m32(p);
            m32(P + 4) = m32(p + 4);
            m32(P + 8) = m32(p + 8);
        }
        uint32_t v[3] = {m32(P), m32(P + 4), m32(P + 8)};
        vecArg(ZArray_CVector_Add, 12, v, regs().set(EBX, GInGameMenu_pThe() + 0x344));
        gcall(GAvPPointer_AddPatrolMarker, 4, {P}, regs().set(EAX, g_Pointer()));
        m32(self + 0x2B0) = 8;
        if ((int32_t)m32(GInGameMenu_pThe() + 0x348) >= 0xF)
            m32(self + 0x2B0) = 9;
        return gcall(CheckForGreyOuts_, 4, {self});
    }
    return gcall(GAvPMenu_ItemActivated_, 4, {item}, regs().set(ECX, self));
}

/* ---- GMissionEndMenu: the constructor -------------------------------------------- */

enum : uint32_t {
    GBaseMenu_Construct_     = 0x0006BD20,  /* eax: this */
    VT_GMissionEndMenu       = 0x00242FB4,
    CGameStats_GetNextLevel  = 0x0006A940,  /* ecx: stats */
    CGameStats_6A990         = 0x0006A990,  /* ecx: stats: the item +0x2D8's command (name ours) */
    GMenu_DisplayMenu_       = 0x000E6E90,  /* ecx: menu; (return menu) */
};
static inline uint32_t g_GameStats() { return 0x00306018; }   /* CGameStats (static) */

/* 0x000596E0  GMissionEndMenu::GMissionEndMenu (this on the stack): a
 * GBaseMenu. Outside the class-table build: won (*0x30601C), the next
 * mission button (+0x2A0) shows its command and is disabled, and +0x2D4's
 * command is the next level; +0x2A4 shows the same (or
 * "NotAvailable_String" without *0x30601F) and is disabled; +0x2A8 does
 * when the target time was met; +0x2AC prints the target time in minutes;
 * +0x2D4 without a command is disabled; +0x2D8 takes 0x6A990's. Then one
 * line per player present (*0x30604C.. kind, the stats at 0x30602C..
 * 0x30606C) in the items from +0x2B0 (kind from +0x2C0: "Player_String"
 * for the first, else alien, marine or predator), the unused lines hidden,
 * and +0x2D0 prints the elapsed time as h, m, s. Then it is displayed over
 * nothing. Returns this. */
static uint32_t GMissionEndMenu_Construct(uint32_t self)
{
    const uint32_t E = g_esp;                               /* the return address's slot, as entered */
    const uint32_t argslot = E + 4;
    GuestFrame f(0x1C);                                     /* the locals (0x18), ebp */
    gcall(GBaseMenu_Construct_, 0, {}, regs().set(EAX, self));
    m32(self) = VT_GMissionEndMenu;
    if (g_ClassTableBuild())
        return self;
    if (m8(0x0030601C)) {
        uint32_t next = m32(self + 0x2A0);
        vcall(next, VS_SetText, 4, {as(next)->pCommand});
        uint32_t lvl = gcall(CGameStats_GetNextLevel, 0, {}, regs().set(ECX, g_GameStats()));
        as(m32(self + 0x2D4))->pCommand = lvl;
        vcall(m32(self + 0x2A0), VS_Enable, 4, {0});
    }
    GuestFrame g(0xC);                                      /* ebx, esi, edi */
    if (uint32_t it = m32(self + 0x2A4)) {
        bool set = true;
        uint32_t text = 0;
        if (m8(0x0030601F)) {
            if (!m8(0x0030601E) || !m8(0x0030601C))
                set = false;
            else
                text = as(m32(self + 0x2A0))->pCommand;
        } else {
            gcall(FindFillData, 4, {0}, regs().set(ESI, AVPE_STR(0x002430EC, "NotAvailable_String")).set(EBX, argslot));
            text = m32(m32(argslot));
        }
        if (set) {
            vcall(m32(self + 0x2A4), VS_SetText, 4, {text});
            vcall(m32(self + 0x2A4), VS_Enable, 4, {0});
        }
    }
    if (m32(self + 0x2A8)) {
        gcall(CGameStats_GetCurrentTargetTime, 0, {}, regs().set(ECX, g_GameStats()));
        double t = fpop();
        if (!(t < (double)mf(0x00306024) || std::isnan(t) || std::isnan(mf(0x00306024))) && m8(0x0030601C)) {
            uint32_t it = m32(self + 0x2A8);
            vcall(it, VS_SetText, 4, {as(m32(self + 0x2A0))->pCommand});
            vcall(m32(self + 0x2A8), VS_Enable, 4, {0});
        }
    }
    if (uint32_t it = m32(self + 0x2AC)) {
        gcall(CGameStats_GetCurrentTargetTime, 0, {}, regs().set(ECX, g_GameStats()));
        int32_t mins = ftol(fpop() * (double)mf(0x00251F18));          /* 1/60 */
        uint32_t fmt = vcallx(it, VS_GetText, 0, {}, m32(it));
        gcall(GMenuItem_SetTextf_, 0, {fmt, (uint32_t)mins}, regs().set(ESI, m32(self + 0x2AC)));
    }
    uint32_t nx = m32(self + 0x2D4);
    if (!as(nx)->pCommand)
        vcall(nx, VS_Enable, 4, {0});
    as(m32(self + 0x2D8))->pCommand = gcall(CGameStats_6A990, 0, {}, regs().set(ECX, g_GameStats()));
    /* the player lines: k counts the lines used, i the players */
    const uint32_t K = E - 0x18, B = E - 0x14;              /* [esp+0x10], [esp+0x14]; the second slot pointer lives over the argument */
    int32_t k = 0, i = 0;
    uint32_t line = self + 0x2B0, kind = self + 0x2C0;
    m32(K) = 0;
    m32(argslot) = kind;
    m32(B) = line;
    static const uint32_t names[4] = {AVPE_STR(0x002430DC, "Player_String"), AVPE_STR(0x002430CC, "Alien_String"),
                                      AVPE_STR(0x002430BC, "Marine_String"), AVPE_STR(0x002430AC, "Predator_String")};
    for (; i < 4; i++) {
        if (!m32(self + 0x2B0))
            break;
        uint32_t who = m32(0x0030604C + 4 * i);
        if (!who) {
            k--;
            line -= 4;
            kind -= 4;
        } else {
            uint32_t a = m32(0x0030606C + 4 * i), b = m32(0x0030605C + 4 * i);
            int32_t n1 = ftol((double)mf(0x0030603C + 4 * i));
            int32_t n2 = ftol((double)mf(0x0030602C + 4 * i));
            uint32_t s = m32(line);
            uint32_t fmt = vcallx(s, VS_GetText, 0, {}, (uint32_t)n2);
            gcall(GMenuItem_SetTextf_, 0, {fmt, (uint32_t)n2, (uint32_t)n1, b, a}, regs().set(ESI, m32(line)));
            int c = i == 0 ? 0 : who == 1 ? 1 : who == 2 ? 2 : 3;
            uint32_t out = E - 0x10 + 4 * (uint32_t)c;      /* each name's record slot */
            gcall(FindFillData, 4, {0}, regs().set(ESI, names[c]).set(EBX, out));
            uint32_t ki = m32(kind);
            vcall(ki, VS_SetText, 4, {m32(m32(out))});
        }
        k++;
        line += 4;
        kind += 4;
        m32(K) = (uint32_t)k;
        m32(B) = line;
        m32(argslot) = kind;
    }
    for (int32_t j = k; j < i; j++) {
        uint32_t s = self + 0x2B0 + 4 * (uint32_t)j;
        vcall(m32(s), VS_Display, 4, {0});
        vcall(m32(s), VS_SetText, 4, {0});
        vcall(m32(s + 0x10), VS_Display, 4, {0});
    }
    if (uint32_t it = m32(self + 0x2D0)) {
        int32_t t = ftol((double)mf(0x00306024));
        int32_t h = t / 3600, m = t / 60 - h * 60, sec = t % 60;
        uint32_t fmt = vcallx(it, VS_GetText, 0, {}, m32(it));
        gcall(GMenuItem_SetTextf_, 0, {fmt, (uint32_t)h, (uint32_t)m, (uint32_t)sec}, regs().set(ESI, m32(self + 0x2D0)));
    }
    gcall(GMenu_DisplayMenu_, 4, {0}, regs().set(ECX, self));
    return self;
}

/* ---- GCommandListMenu: the destructor body ---------------------------------------- */

enum : uint32_t {
    GAvPPointer_SetWaypoints = 0x0002D850,  /* ebx: the points (ZArray<CVector> *); (pointer) (name ours) */
    GObject_SendMessage_     = 0x000191E0,  /* esi: object, edi: message (name ours) */
    GAvPPointer_SetPatrol    = 0x0002EDD0,  /* (pointer, the points) (name ours) */
    GAvPPointer_ClearPatrolMarkers = 0x0002ED80,  /* ebx: pointer (name ours) */
    GMenuItem_Destruct_      = 0x000E2AE0,  /* ecx: item */
    VS_OnFilterMessage_      = 14,
    VS_OnReceiveMessage_     = 15,
};

/* ZArray<CVector>::Get, as inlined: the element's address (the default's
 * for an index out of range). */
static inline uint32_t VectorAt(uint32_t a, int32_t i)
{
    return ((int32_t)m32(a + 4) - 1 >= i && i >= 0) ? m32(a) + 12 * (uint32_t)i : a + 0xC;
}
static inline void CopyVec(uint32_t d, uint32_t s)
{
    m32(d) = m32(s);
    m32(d + 4) = m32(s + 4);
    m32(d + 8) = m32(s + 8);
}

/* 0x000BB9D0  ~GCommandListMenu, the body (this on the stack): outside the
 * class-table build the command the menu collected is carried out by its
 * kind (+0x2B0): waypoints (4: the in-game menu's points +0x314, a squad
 * made first for more than four points and one unit; the time and count
 * kept at +0x2DC/+0x2E0), gather (2: with ordering free a 0x7A message
 * with the first one or two points goes to the pointer, through its filter;
 * player kind 4 sends it with Nowhere; the time and points kept at
 * +0x2E4..+0x2FC) or patrol (8: +0x344). Then ~GAvPMenu (its +0x294 block
 * freed) and ~GMenuItem. eax: ~GMenuItem's. */
static uint32_t GCommandListMenu_DestructBody(uint32_t self)
{
    GuestFrame f(0x30);                                     /* the message (0x28), ebx, ebp */
    const uint32_t M = f.va(8);                             /* [esp+0x10] once esi, edi are pushed */
    m32(self) = VT_GCommandListMenu;
    if (!g_ClassTableBuild()) {
        GuestFrame g(8);                                    /* esi, edi */
        uint32_t kind = m32(self + 0x2B0);
        bool reset = true;
        if (kind & 4) {
            uint32_t igm = GInGameMenu_pThe();
            int32_t n = (int32_t)m32(igm + 0x318);
            uint32_t ptr = g_Pointer();
            int32_t cnt = (int32_t)m32(m32(ptr + 0x1B8) + 4);
            if (!n || !cnt) {
                reset = false;
            } else {
                if (n > 4 && cnt == 1) {
                    gcall(GAvPPointer_MakeSquad, 4, {(uint32_t)cnt}, regs().set(EBX, ptr));
                    ptr = g_Pointer();
                }
                gcall(GAvPPointer_SetWaypoints, 4, {ptr}, regs().set(EBX, GInGameMenu_pThe() + 0x314));
                if (m32(m32(g_Pointer() + 0x1B8) + 4)) {
                    igm = GInGameMenu_pThe();
                    if (m32(igm + 0x318)) {
                        m32(igm + 0x2DC) = m32(0x002F689C);
                        m32(igm + 0x2E0) = m32(igm + 0x318);
                    }
                }
            }
        } else if (kind & 2) {
            uint32_t pk = m32(m32(g_PlayerObject() + 0x78) + 0x114);
            uint32_t igm = GInGameMenu_pThe();
            const uint32_t pts = igm + 0x32C;
            bool go = true;
            if (pk == 1) {
                int32_t n = (int32_t)m32(igm + 0x330);
                if (n != 1 && n != 2) {
                    go = false;
                    reset = false;
                } else {
                    m32(M) = 0x7A;
                    m8(M + 8) = 8;
                    m32(M + 4) = 0;
                    CopyVec(M + 0xC, VectorAt(pts, 0));
                    mf(M + 0x18) = 10.0f;
                    if (n == 2)
                        CopyVec(M + 0x1C, VectorAt(pts, 1));
                    else
                        CopyVec(M + 0x1C, 0x00206A88);
                    uint32_t ptr = g_Pointer();
                    if ((uint8_t)vcall(ptr, VS_OnFilterMessage_, 4, {M}))
                        vcall(ptr, VS_OnReceiveMessage_, 4, {M});
                }
            } else if (pk == 4) {
                if (m32(igm + 0x330) != 1) {
                    go = false;
                    reset = false;
                } else {
                    m32(M) = 0x7A;
                    m8(M + 8) = 8;
                    m32(M + 4) = 0;
                    CopyVec(M + 0xC, VectorAt(pts, 0));
                    mf(M + 0x18) = 10.0f;
                    CopyVec(M + 0x1C, 0x00304EDC);         /* NowhereVector */
                    gcall(GObject_SendMessage_, 0, {}, regs().set(EDI, M).set(ESI, g_Pointer()));
                }
            }
            if (go) {
                igm = GInGameMenu_pThe();
                int32_t n = (int32_t)m32(igm + 0x330);
                if (n) {
                    m32(igm + 0x2E4) = m32(0x002F689C);
                    CopyVec(igm + 0x2E8, VectorAt(igm + 0x32C, 0));
                    if (n > 1)
                        CopyVec(igm + 0x2F4, VectorAt(igm + 0x32C, 1));
                }
            }
        } else if (kind & 8) {
            gcall(GAvPPointer_SetPatrol, 8, {g_Pointer(), GInGameMenu_pThe() + 0x344});
            gcall(GAvPPointer_ClearPatrolMarkers, 0, {}, regs().set(EBX, g_Pointer()));
        }
        if (reset)
            bNoCursorChangeAllowMode() = 0;
    }
    uint32_t b = m32(self + 0x294);
    m32(self) = VT_GAvPMenu;
    if (b)
        ZFree(b);
    m32(self) = VT_GMenu;
    return gcall(GMenuItem_Destruct_, 0, {}, regs().set(ECX, self));
}

/* ---- GMenu::ItemActivated (the bridge wraps it for its menu trace) ------------------ */

/* The command-name CRCs GMenu::ItemActivated keeps in function statics
 * (guard bits in *0x309C5C, set in this order). */
static void MenuCommandStatics()
{
    uint32_t g = m32(0x00309C5C);
    const struct { uint32_t bit, at, name; } k[] = {
        {0x01, 0x00309C58, AVPE_STR(0x00241B64, "LoadLevel")},
        {0x02, 0x00309C54, AVPE_STR(0x00214FEC, "LoadMenu")},
        {0x04, 0x00309C50, AVPE_STR(0x00214FDC, "LoadMenuKillMe")},
        {0x08, 0x00309C4C, AVPE_STR(0x00214FD4, "Cancel")},
        {0x10, 0x00309C48, AVPE_STR(0x00246564, "CancelKillMe")},
        {0x20, 0x00309C44, AVPE_STR(0x00214FC8, "QuitGame")},
        {0x40, 0x00309C40, AVPE_STR(0x0024194C, "ActivateFocused")},
        {0x80, 0x00309C3C, AVPE_STR(0x002415BC, "SwapMenu")},
    };
    for (const auto &e : k) {
        if (g & e.bit)
            continue;
        g |= e.bit;
        m32(0x00309C5C) = g;
        m32(e.at) = NameCRC(e.name);
    }
}

/* 0x000E7190  GMenu::ItemActivated: the item's ItemId names the command,
 * its pCommand the argument: LoadLevel copies the level name into the
 * level info (flag 1); LoadMenu hides this menu and puts the named menu up
 * over it; SwapMenu puts it up over this menu's return menu and this menu
 * goes; LoadMenuKillMe loads it from its fill data and this menu goes;
 * Cancel and CancelKillMe cancel (the latter then goes); QuitGame sets
 * level flag 4; ActivateFocused is the pad's activate (Input(4)). Anything
 * else passes up to the parent item. eax: the last call's, else the
 * ItemId (al 0 after LoadLevel's copy), 0 without a parent. */
static uint32_t GMenu_ItemActivatedBody(uint32_t self, uint32_t item)
{
    GuestFrame f(0xC);                                      /* ebp, esi, edi */
    MenuCommandStatics();
    uint32_t id = (uint32_t)as(item)->ItemId;
    uint32_t cmd = as(item)->pCommand;
    if (id == m32(0x00309C58)) {
        uint32_t li = g_LevelInfo(), d = li;
        for (uint32_t s = cmd;; s++, d++) {
            m8(d) = m8(s);
            if (!m8(s))
                break;
        }
        m32(li + 0x210) |= 1;
        return id & ~0xFFu;
    }
    if (id == m32(0x00309C54)) {
        vcall(self, VS_Display, 4, {0});
        uint32_t m = CreateMenu(as(item)->pCommand);
        return vcall(m, VS_DisplayMenu, 4, {self});
    }
    if (id == m32(0x00309C3C)) {
        uint32_t ret = m32(self + 0x254);
        uint32_t m = CreateMenu(cmd);
        vcall(m, VS_DisplayMenu, 4, {ret});
        return vcall(self, VS_Destroy, 0);
    }
    if (id == m32(0x00309C50)) {
        gcall(GMenu_LoadFill, 12, {cmd, 1, 0});
        return vcall(self, VS_Destroy, 0);
    }
    if (id == m32(0x00309C4C))
        return vcall(self, VS_Cancel, 4, {0});
    if (id == m32(0x00309C48)) {
        vcall(self, VS_Cancel, 4, {0});
        return vcall(self, VS_Destroy, 0);
    }
    if (id == m32(0x00309C44)) {
        m32(g_LevelInfo() + 0x210) = 4;
        return id;
    }
    if (id == m32(0x00309C40))
        return gcall(GMenu_Input_, 4, {4}, regs().set(EAX, self));
    uint32_t p = gcall(RTDynamicCast, 0, {m32(self + 0xC), 0, RTTI_GObject, RTTI_GMenuItem, 0});
    if (!p)
        return 0;
    return vcall(p, VS_ItemActivated, 4, {item});
}

/* ---- end of the methods (guest entries follow) ---- */
} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

static inline GMenuItem *item(uint32_t va) { return (GMenuItem *)XBOX_PTR(va); }
static inline bool argb(int i) { return (uint8_t)arg(i) != 0; }

void sub_000E27E0(void)
{
    avpe_verify_enter(0x000E27E0);
    ret(guest(item(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000E27E0);
}

void sub_000E2AE0(void)
{
    avpe_verify_enter(0x000E2AE0);
    ret(item(reg(ECX))->Destruct(), 0);
    avpe_verify_exit(0x000E2AE0);
}

/* 0x000E2AD0  the virtual destructor: the body, returns this (frees nothing) */
void sub_000E2AD0(void)
{
    avpe_verify_enter(0x000E2AD0);
    GMenuItem *m = item(reg(ECX));
    {
        GuestFrame f(4);                                    /* esi */
        CallFrame c;
        m->Destruct();
    }
    ret(guest(m), 4);
    avpe_verify_exit(0x000E2AD0);
}

/* 0x00027CB0  GetText */
void sub_00027CB0(void)
{
    avpe_verify_enter(0x00027CB0);
    ret(item(reg(ECX))->pText, 0);
    avpe_verify_exit(0x00027CB0);
}

/* 0x00027CC0  GetTextPos */
void sub_00027CC0(void)
{
    avpe_verify_enter(0x00027CC0);
    ret(guest(&item(reg(ECX))->m_TextScreenPos), 0);
    avpe_verify_exit(0x00027CC0);
}

/* 0x00027CF0  GetPos: the screen position */
void sub_00027CF0(void)
{
    avpe_verify_enter(0x00027CF0);
    ret(guest(&item(reg(ECX))->m_ScreenPos), 0);
    avpe_verify_exit(0x00027CF0);
}

void sub_000E39D0(void)
{
    avpe_verify_enter(0x000E39D0);
    ret(guest(item(reg(EAX))->Previous()), 0);
    avpe_verify_exit(0x000E39D0);
}

void sub_000E3A10(void)
{
    avpe_verify_enter(0x000E3A10);
    ret(guest(item(reg(EAX))->Next()), 0);
    avpe_verify_exit(0x000E3A10);
}

void sub_000E3A50(void)
{
    avpe_verify_enter(0x000E3A50);
    ret(guest(item(reg(EAX))->Children()), 0);
    avpe_verify_exit(0x000E3A50);
}

void sub_000E3A90(void)
{
    avpe_verify_enter(0x000E3A90);
    ret(item(reg(ECX))->SetPos(*(const CVector *)XBOX_PTR(arg(0))), 4);
    avpe_verify_exit(0x000E3A90);
}

/* (eax: text; this, width) */
void sub_000E3B70(void)
{
    avpe_verify_enter(0x000E3B70);
    ret((uint32_t)item(arg(0))->WordWrapText(reg(EAX), (int32_t)arg(1)), 8);
    avpe_verify_exit(0x000E3B70);
}

/* (this, int *pLines), stdcall */
void sub_000E3C50(void)
{
    avpe_verify_enter(0x000E3C50);
    ret(item(arg(0))->ReformatText(arg(1)), 8);
    avpe_verify_exit(0x000E3C50);
}

void sub_000E3EE0(void)
{
    avpe_verify_enter(0x000E3EE0);
    item(reg(ESI))->AllocateTextBuffer((int32_t)reg(EDX));
    ret_void(0);
    avpe_verify_exit(0x000E3EE0);
}

void sub_000E3F50(void)
{
    avpe_verify_enter(0x000E3F50);
    ret(item(reg(ECX))->SetText(arg(0)), 4);
    avpe_verify_exit(0x000E3F50);
}

/* (esi: this; fmt, ...), cdecl */
void sub_000E3FE0(void)
{
    avpe_verify_enter(0x000E3FE0);
    ret(item(reg(ESI))->SetTextf(arg(0), g_esp + 8), 0);
    avpe_verify_exit(0x000E3FE0);
}

void sub_000E4030(void)
{
    avpe_verify_enter(0x000E4030);
    item(reg(ECX))->SetSortModifier((int32_t)arg(0));
    ret_void(4);
    avpe_verify_exit(0x000E4030);
}

void sub_000E40B0(void)
{
    avpe_verify_enter(0x000E40B0);
    ret(item(reg(ECX))->Redraw(), 0);
    avpe_verify_exit(0x000E40B0);
}

void sub_000E42C0(void)
{
    avpe_verify_enter(0x000E42C0);
    ret(item(reg(ECX))->Display(argb(0)), 4);
    avpe_verify_exit(0x000E42C0);
}

void sub_000E43C0(void)
{
    avpe_verify_enter(0x000E43C0);
    ret(item(reg(ECX))->ItemFocusChanged(arg(0)), 4);
    avpe_verify_exit(0x000E43C0);
}

/* 0x000E4340  Focus: the bridge wraps it for its menu trace (it defines
 * sub_000E4340 and runs the translated body), so this entry is named apart
 * until the bridge calls it. */
void avpe_dec_000E4340(void)
{
    avpe_verify_enter(0x000E4340);
    ret(item(reg(ECX))->Focus(argb(0), g_esp + 4), 4);
    avpe_verify_exit(0x000E4340);
}

void sub_000E43F0(void)
{
    avpe_verify_enter(0x000E43F0);
    ret(item(reg(ECX))->Active(argb(0)), 4);
    avpe_verify_exit(0x000E43F0);
}

void sub_000E4430(void)
{
    avpe_verify_enter(0x000E4430);
    ret(item(reg(ECX))->Enable(argb(0)), 4);
    avpe_verify_exit(0x000E4430);
}

void sub_000E4500(void)
{
    avpe_verify_enter(0x000E4500);
    item(reg(ECX))->Joypad(argb(0));
    ret_void(4);
    avpe_verify_exit(0x000E4500);
}

void sub_000E4580(void)
{
    avpe_verify_enter(0x000E4580);
    ret(item(reg(EAX))->AttachHotkeys(), 0);
    avpe_verify_exit(0x000E4580);
}

void sub_000E4610(void)
{
    avpe_verify_enter(0x000E4610);
    ret(item(reg(ECX))->HotKeyActivate(arg(0)), 4);
    avpe_verify_exit(0x000E4610);
}

/* 0x000E4630  FocusKeyActivate: Focus(true) (the flag is written over the
 * argument's slot and Focus is jumped to, so 4 bytes are popped). */
void sub_000E4630(void)
{
    avpe_verify_enter(0x000E4630);
    uint32_t self = reg(ECX);
    MEM32(g_esp + 4) = 1;
    vcall(self, VS_Focus, 4, {1});
    ret_void(4);
    avpe_verify_exit(0x000E4630);
}

void sub_000E4640(void)
{
    avpe_verify_enter(0x000E4640);
    item(reg(ECX))->ApplySelectable(argb(0));
    ret_void(4);
    avpe_verify_exit(0x000E4640);
}

void sub_000E46C0(void)
{
    avpe_verify_enter(0x000E46C0);
    item(reg(ECX))->SetMaterialOverride(arg(0));
    ret_void(4);
    avpe_verify_exit(0x000E46C0);
}

void sub_000E4730(void)
{
    avpe_verify_enter(0x000E4730);
    ret_al(item(reg(ECX))->Activate(argb(0), g_esp + 4), 4);
    avpe_verify_exit(0x000E4730);
}

void sub_000E47E0(void)
{
    avpe_verify_enter(0x000E47E0);
    item(reg(ECX))->SetExpired(argb(0));
    ret_void(4);
    avpe_verify_exit(0x000E47E0);
}

void sub_000E4850(void)
{
    avpe_verify_enter(0x000E4850);
    ret(item(reg(ECX))->ClearExpired(argb(0), reg(EAX)), 4);
    avpe_verify_exit(0x000E4850);
}

/* (eax: this, edi: id; bool) */
void sub_000E4890(void)
{
    avpe_verify_enter(0x000E4890);
    ret(guest(item(reg(EAX))->GetChild((int32_t)reg(EDI))), 4);
    avpe_verify_exit(0x000E4890);
}

void sub_000E4980(void)
{
    avpe_verify_enter(0x000E4980);
    ret_al(((GMenuButton *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000E4980);
}

void sub_000E49E0(void)
{
    avpe_verify_enter(0x000E49E0);
    ret_al(((GMenuButton *)XBOX_PTR(reg(ECX)))->Activate(argb(0)), 4);
    avpe_verify_exit(0x000E49E0);
}

static inline GMenu *menu(uint32_t va) { return (GMenu *)XBOX_PTR(va); }
static inline GBaseMenu *basemenu(uint32_t va) { return (GBaseMenu *)XBOX_PTR(va); }

void sub_000E68E0(void)
{
    avpe_verify_enter(0x000E68E0);
    ret(guest(menu(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x000E68E0);
}

void sub_000E6E30(void)
{
    avpe_verify_enter(0x000E6E30);
    ret(menu(reg(ECX))->Display(argb(0)), 4);
    avpe_verify_exit(0x000E6E30);
}

void sub_000E6E90(void)
{
    avpe_verify_enter(0x000E6E90);
    ret(menu(reg(ECX))->DisplayMenu(arg(0)), 4);
    avpe_verify_exit(0x000E6E90);
}

void sub_000E6FD0(void)
{
    avpe_verify_enter(0x000E6FD0);
    menu(reg(ECX))->Cancel(arg(0));
    ret_void(4);
    avpe_verify_exit(0x000E6FD0);
}

/* 0x000E7010  GMenu::Enable(b): ApplySelectable(b), the flag made 0/1 in
 * the argument's slot and jumped to (so 4 bytes are popped). */
void sub_000E7010(void)
{
    avpe_verify_enter(0x000E7010);
    bool b = argb(0);
    MEM32(g_esp + 4) = b ? 1 : 0;
    menu(reg(ECX))->ApplySelectable(b);
    ret_void(4);
    avpe_verify_exit(0x000E7010);
}

/* (eax: name; bool display, GMenu *ret) */
void sub_000E7030(void)
{
    avpe_verify_enter(0x000E7030);
    ret(GMenu::Load(reg(EAX), argb(0), arg(1)), 8);
    avpe_verify_exit(0x000E7030);
}

/* (CEmbeddedFillData *, bool display, GMenu *ret), stdcall */
void sub_000E70E0(void)
{
    avpe_verify_enter(0x000E70E0);
    ret(GMenu::Load(arg(0), argb(1), arg(2), 0), 12);
    avpe_verify_exit(0x000E70E0);
}

void sub_000E7130(void)
{
    avpe_verify_enter(0x000E7130);
    ret(menu(reg(ECX))->ItemFocusChanged(arg(0)), 4);
    avpe_verify_exit(0x000E7130);
}

void sub_000E7550(void)
{
    avpe_verify_enter(0x000E7550);
    ret(NextEnabled(arg(0)), 4);
    avpe_verify_exit(0x000E7550);
}

void sub_000E7590(void)
{
    avpe_verify_enter(0x000E7590);
    ret(menu(reg(ECX))->InputAnalog(arg(0)), 4);
    avpe_verify_exit(0x000E7590);
}

void sub_000E7670(void)
{
    avpe_verify_enter(0x000E7670);
    ret(menu(reg(EAX))->Input((int32_t)arg(0)), 4);
    avpe_verify_exit(0x000E7670);
}

void sub_000E7A60(void)
{
    avpe_verify_enter(0x000E7A60);
    CRendBarIndicator_Construct(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x000E7A60);
}

void sub_0006BD20(void)
{
    avpe_verify_enter(0x0006BD20);
    ret(guest(basemenu(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x0006BD20);
}

void sub_0006BD70(void)
{
    avpe_verify_enter(0x0006BD70);
    ret(basemenu(reg(ECX))->Display(argb(0)), 4);
    avpe_verify_exit(0x0006BD70);
}

void sub_0006BE50(void)
{
    avpe_verify_enter(0x0006BE50);
    ret(basemenu(reg(ECX))->ItemActivated(arg(0)), 4);
    avpe_verify_exit(0x0006BE50);
}

/* pops 4: it jumps to GMenu::ItemFocusChanged */
void sub_0006BF30(void)
{
    avpe_verify_enter(0x0006BF30);
    ret(basemenu(reg(ECX))->ItemFocusChanged(arg(0)), 4);
    avpe_verify_exit(0x0006BF30);
}

void sub_0006BF50(void)
{
    avpe_verify_enter(0x0006BF50);
    ret_al(basemenu(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x0006BF50);
}

void sub_00053510(void)
{
    avpe_verify_enter(0x00053510);
    ret(GOrderingMenu_Delete(reg(ECX)), 4);
    avpe_verify_exit(0x00053510);
}

void sub_00063B40(void)
{
    avpe_verify_enter(0x00063B40);
    ret(GPauseMenu_Delete(reg(ECX)), 4);
    avpe_verify_exit(0x00063B40);
}

void sub_000B9C30(void)
{
    avpe_verify_enter(0x000B9C30);
    ret(GInGameMenu_Delete(reg(ECX)), 4);
    avpe_verify_exit(0x000B9C30);
}

void sub_000BB9C0(void)
{
    avpe_verify_enter(0x000BB9C0);
    ret(GCommandListMenu_Delete(reg(ECX)), 4);
    avpe_verify_exit(0x000BB9C0);
}

void sub_000BC810(void)
{
    avpe_verify_enter(0x000BC810);
    ret(GMoveDwimMenuButton_Delete(reg(ECX)), 4);
    avpe_verify_exit(0x000BC810);
}

void sub_00069700(void)
{
    avpe_verify_enter(0x00069700);
    ret(GMissionGoalsMenu_Delete(menu(reg(ECX))), 4);
    avpe_verify_exit(0x00069700);
}

void sub_0006BAF0(void)
{
    avpe_verify_enter(0x0006BAF0);
    ret(GStartMenu_Delete(reg(ECX)), 4);
    avpe_verify_exit(0x0006BAF0);
}

void sub_000BD130(void)
{
    avpe_verify_enter(0x000BD130);
    ret(DeleteWithVtable(item(reg(ECX)), VT_GSelectMenuButton), 4);
    avpe_verify_exit(0x000BD130);
}

void sub_000E5A70(void)
{
    avpe_verify_enter(0x000E5A70);
    ret(DeleteWithVtable(item(reg(ECX)), VT_GMenuListBox), 4);
    avpe_verify_exit(0x000E5A70);
}

void sub_000E7E30(void)
{
    avpe_verify_enter(0x000E7E30);
    ret(GMenuBarIndicator_Delete(item(reg(ECX))), 4);
    avpe_verify_exit(0x000E7E30);
}

void sub_00053E70(void)
{
    avpe_verify_enter(0x00053E70);
    ret(GConfirmUpgradeMenu_Delete(menu(reg(ECX))), 4);
    avpe_verify_exit(0x00053E70);
}

void sub_000696B0(void)
{
    avpe_verify_enter(0x000696B0);
    ret(GMissionGoalsScreen_Delete(item(reg(ECX))), 4);
    avpe_verify_exit(0x000696B0);
}

void sub_000E5C70(void)
{
    avpe_verify_enter(0x000E5C70);
    ret(GMenuEditBox_Delete(item(reg(ECX))), 4);
    avpe_verify_exit(0x000E5C70);
}

void sub_000690D0(void)
{
    avpe_verify_enter(0x000690D0);
    SetFlagB6(reg(ECX));
    ret_void(4);
    avpe_verify_exit(0x000690D0);
}

void sub_000690E0(void)
{
    avpe_verify_enter(0x000690E0);
    ret(ClearB4IfB6(reg(ECX), reg(EAX)), 4);
    avpe_verify_exit(0x000690E0);
}

void sub_0006EB10(void)
{
    avpe_verify_enter(0x0006EB10);
    ClearFlag290(reg(ECX));
    ret_void(4);
    avpe_verify_exit(0x0006EB10);
}

void sub_0009F500(void)
{
    avpe_verify_enter(0x0009F500);
    ret_al(GGoalAction_PausePrintable(reg(ECX)), 0);
    avpe_verify_exit(0x0009F500);
}

void sub_000B9AD0(void)
{
    avpe_verify_enter(0x000B9AD0);
    ret(guest(as<GInGameMenu>(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000B9AD0);
}

void sub_000B9C40(void)
{
    avpe_verify_enter(0x000B9C40);
    ret(as<GInGameMenu>(reg(ESI))->Destruct(), 0);
    avpe_verify_exit(0x000B9C40);
}

void sub_000B9EC0(void)
{
    avpe_verify_enter(0x000B9EC0);
    as<GInGameMenu>(reg(ESI))->ClearSavedMenus();
    ret_void(0);
    avpe_verify_exit(0x000B9EC0);
}

void sub_000BA1A0(void)
{
    avpe_verify_enter(0x000BA1A0);
    as<GInGameMenu>(reg(ECX))->Shift(argb(0));
    ret_void(4);
    avpe_verify_exit(0x000BA1A0);
}

void sub_000BC4D0(void)
{
    avpe_verify_enter(0x000BC4D0);
    ret(guest(as<GCommandListButton>(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x000BC4D0);
}

void sub_000BC5D0(void)
{
    avpe_verify_enter(0x000BC5D0);
    ret_al(as<GCommandListButton>(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000BC5D0);
}

void sub_000BD6D0(void)
{
    avpe_verify_enter(0x000BD6D0);
    ret(guest(as<GToggleMenuButton>(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x000BD6D0);
}

/* (CInputData *): this is not read */
void sub_000BD760(void)
{
    avpe_verify_enter(0x000BD760);
    ret(as<GToggleMenuButton>(reg(ECX))->HotKeyActivate(reg(EAX)), 4);
    avpe_verify_exit(0x000BD760);
}

void sub_000BD780(void)
{
    avpe_verify_enter(0x000BD780);
    ret(as<GToggleMenuButton>(reg(ECX))->FocusKeyActivate(), 4);
    avpe_verify_exit(0x000BD780);
}

void sub_000B2980(void)
{
    avpe_verify_enter(0x000B2980);
    ret_al(as<GCommandMenuUpTrigger>(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000B2980);
}

void sub_000BC780(void)
{
    avpe_verify_enter(0x000BC780);
    ret(guest(as<GMoveDwimMenuButton>(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000BC780);
}

void sub_000BC8A0(void)
{
    avpe_verify_enter(0x000BC8A0);
    GMoveDwimMenuButton::TurnOff();
    ret_void(0);
    avpe_verify_exit(0x000BC8A0);
}

void sub_000BC820(void)
{
    avpe_verify_enter(0x000BC820);
    ret(as<GMoveDwimMenuButton>(reg(ESI))->Destruct(), 0);
    avpe_verify_exit(0x000BC820);
}

void sub_000BC970(void)
{
    avpe_verify_enter(0x000BC970);
    ret(as<GMoveDwimMenuButton>(reg(ECX))->Enable(argb(0)), 4);
    avpe_verify_exit(0x000BC970);
}

void sub_000BCA50(void)
{
    avpe_verify_enter(0x000BCA50);
    ret_al(as<GMoveDwimMenuButton>(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000BCA50);
}

/* (CInputData *): not read */
void sub_000BCBA0(void)
{
    avpe_verify_enter(0x000BCBA0);
    ret(as<GMoveDwimMenuButton>(reg(ECX))->HotKeyActivate(), 4);
    avpe_verify_exit(0x000BCBA0);
}

/* (CInputData *): not read */
void sub_000BCD90(void)
{
    avpe_verify_enter(0x000BCD90);
    as<GMoveDwimMenuButton>(reg(ECX))->FocusKeyActivate();
    ret_void(4);
    avpe_verify_exit(0x000BCD90);
}

void sub_000E7D90(void)
{
    avpe_verify_enter(0x000E7D90);
    ret(guest(as<GMenuBarIndicator>(reg(EDI))->Construct()), 0);
    avpe_verify_exit(0x000E7D90);
}

void sub_000E8160(void)
{
    avpe_verify_enter(0x000E8160);
    ret(as<GMenuBarIndicator>(reg(ECX))->Display(argb(0)), 4);
    avpe_verify_exit(0x000E8160);
}

void sub_000C14E0(void)
{
    avpe_verify_enter(0x000C14E0);
    ret(guest(as<GInGameStatMenu>(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000C14E0);
}

void sub_000C1610(void)
{
    avpe_verify_enter(0x000C1610);
    ret_al(as<GInGameStatMenu>(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000C1610);
}

void sub_000C1820(void)
{
    avpe_verify_enter(0x000C1820);
    ret(GStatSubMenu_Construct(menu(reg(EAX))), 0);
    avpe_verify_exit(0x000C1820);
}

void sub_00063A30(void)
{
    avpe_verify_enter(0x00063A30);
    ret(guest(as<GPauseMenu>(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x00063A30);
}

void sub_00063B50(void)
{
    avpe_verify_enter(0x00063B50);
    as<GPauseMenu>(reg(EBX))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x00063B50);
}

void avpe_dec_00063990(void)
{
    avpe_verify_enter(0x00063990);
    uint32_t r = GPauseMenu_Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2));
    avpe_probe_note_va(0x00063990, r);
    ret(r, 12);
    avpe_verify_exit(0x00063990);
}

void sub_000BA290(void)
{
    avpe_verify_enter(0x000BA290);
    ret(guest(as<GAvPMenu>(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000BA290);
}

void sub_000BB300(void)
{
    avpe_verify_enter(0x000BB300);
    as<GAvPMenu>(reg(ECX))->Init();
    ret_void(0);
    avpe_verify_exit(0x000BB300);
}

void sub_000BB350(void)
{
    avpe_verify_enter(0x000BB350);
    ret_al(as<GAvPMenu>(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000BB350);
}

void sub_0004A620(void)
{
    avpe_verify_enter(0x0004A620);
    ret(ConstructButtonAs(as<GMenuButton>(reg(ESI)), 0), 0);
    avpe_verify_exit(0x0004A620);
}

void sub_00063DE0(void)
{
    avpe_verify_enter(0x00063DE0);
    ret(ConstructButtonAs(as<GMenuButton>(reg(ESI)), VT_GCheatButton), 0);
    avpe_verify_exit(0x00063DE0);
}

void sub_00064320(void)
{
    avpe_verify_enter(0x00064320);
    ret(ConstructButtonAs(as<GMenuButton>(reg(ESI)), VT_GSliderControl), 0);
    avpe_verify_exit(0x00064320);
}

void sub_00065AB0(void)
{
    avpe_verify_enter(0x00065AB0);
    ret(ConstructButtonAs(as<GMenuButton>(reg(ESI)), VT_GFileNameButton), 0);
    avpe_verify_exit(0x00065AB0);
}

void sub_00068A40(void)
{
    avpe_verify_enter(0x00068A40);
    ret(ConstructButtonAs(as<GMenuButton>(reg(ESI)), VT_GControllerControl), 0);
    avpe_verify_exit(0x00068A40);
}

void sub_00068B70(void)
{
    avpe_verify_enter(0x00068B70);
    ret(ConstructButtonAs(as<GMenuButton>(reg(ESI)), VT_GFormatYesMenuButton), 0);
    avpe_verify_exit(0x00068B70);
}

void sub_000E6800(void)
{
    avpe_verify_enter(0x000E6800);
    ret(guest(as<GMenuTextPage>(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x000E6800);
}

void sub_000E63F0(void)
{
    avpe_verify_enter(0x000E63F0);
    ret(as<GMenuMultiStateButton>(reg(EDI))->GetState(), 0);
    avpe_verify_exit(0x000E63F0);
}

void sub_000E6430(void)
{
    avpe_verify_enter(0x000E6430);
    ret(as<GMenuMultiStateButton>(reg(EDI))->SetState((int32_t)reg(EBX)), 0);
    avpe_verify_exit(0x000E6430);
}

void sub_000E66F0(void)
{
    avpe_verify_enter(0x000E66F0);
    ret(as<GMenuRadioGroup>(reg(EBX))->SetSelected((int32_t)reg(EDI)), 0);
    avpe_verify_exit(0x000E66F0);
}

void sub_000E61F0(void)
{
    avpe_verify_enter(0x000E61F0);
    ret(guest(as<GMenuMultiStateButton>(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000E61F0);
}

void sub_000E6560(void)
{
    avpe_verify_enter(0x000E6560);
    ret(guest(as<GMenuRadioGroup>(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000E6560);
}

/* ---- GMenuMultiStateButton, GMenuRadioGroup ---- */
static inline GMenuMultiStateButton *msb(uint32_t va) { return (GMenuMultiStateButton *)XBOX_PTR(va); }
static inline GMenuRadioGroup *radio(uint32_t va) { return (GMenuRadioGroup *)XBOX_PTR(va); }

void sub_000E62A0(void)
{
    avpe_verify_enter(0x000E62A0);
    ret(msb(reg(ECX))->Focus(argb(0)), 4);
    avpe_verify_exit(0x000E62A0);
}

void sub_000E62D0(void)
{
    avpe_verify_enter(0x000E62D0);
    ret(msb(reg(ECX))->Display(argb(0)), 4);
    avpe_verify_exit(0x000E62D0);
}

void sub_000E6320(void)
{
    avpe_verify_enter(0x000E6320);
    ret_al(msb(reg(ECX))->Activate(argb(0)), 4);
    avpe_verify_exit(0x000E6320);
}

void sub_000E6360(void)
{
    avpe_verify_enter(0x000E6360);
    ret(msb(reg(ECX))->Increment(), 0);
    avpe_verify_exit(0x000E6360);
}

/* 0x000690C0  GMenuMultiStateButton::ItemActivated: Activate(true), the
 * flag written over the argument's slot and jumped to (which pops it). */
void sub_000690C0(void)
{
    avpe_verify_enter(0x000690C0);
    uint32_t self = reg(ECX);
    MEM32(g_esp + 4) = 1;
    ret(vcallx(self, VS_Activate, 4, {1}, m32(self)), 4);
    avpe_verify_exit(0x000690C0);
}

void sub_000E65D0(void)
{
    avpe_verify_enter(0x000E65D0);
    ret(radio(reg(ECX))->Display(argb(0), g_esp + 4), 4);
    avpe_verify_exit(0x000E65D0);
}

void sub_000E66A0(void)
{
    avpe_verify_enter(0x000E66A0);
    ret(radio(reg(ECX))->ItemActivated(arg(0)), 4);
    avpe_verify_exit(0x000E66A0);
}

/* (al is loaded with the flag first: false returns the caller's eax with al 1) */
void sub_000E66D0(void)
{
    avpe_verify_enter(0x000E66D0);
    g_eax = (g_eax & ~0xFFu) | (uint8_t)arg(0);
    ret_al(radio(reg(ECX))->Activate(argb(0)), 4);
    avpe_verify_exit(0x000E66D0);
}

/* ---- Creates, constructors, static initialisers ---- */
void sub_0004A440(void)
{
    avpe_verify_enter(0x0004A440);
    uint32_t r = GCreditsMenu_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x0004A440, r);
    ret(r, 12);
    avpe_verify_exit(0x0004A440);
}

void sub_00053450(void)
{
    avpe_verify_enter(0x00053450);
    uint32_t r = GOrderingMenu_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x00053450, r);
    ret(r, 12);
    avpe_verify_exit(0x00053450);
}

void sub_00065DB0(void)
{
    avpe_verify_enter(0x00065DB0);
    uint32_t r = GLoadGameMenu_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x00065DB0, r);
    ret(r, 12);
    avpe_verify_exit(0x00065DB0);
}

void sub_000676D0(void)
{
    avpe_verify_enter(0x000676D0);
    uint32_t r = GOverwritePacifyMenu_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x000676D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000676D0);
}

void sub_00068810(void)
{
    avpe_verify_enter(0x00068810);
    uint32_t r = GControlOptionsMenu_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x00068810, r);
    ret(r, 12);
    avpe_verify_exit(0x00068810);
}

void sub_00069B50(void)
{
    avpe_verify_enter(0x00069B50);
    uint32_t r = GMissionGoalsScreen_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x00069B50, r);
    ret(r, 12);
    avpe_verify_exit(0x00069B50);
}

void sub_0006BB10(void)
{
    avpe_verify_enter(0x0006BB10);
    uint32_t r = GStartMenu_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x0006BB10, r);
    ret(r, 12);
    avpe_verify_exit(0x0006BB10);
}

void sub_0006E850(void)
{
    avpe_verify_enter(0x0006E850);
    uint32_t r = GLevelLoadErrorMenu_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x0006E850, r);
    ret(r, 12);
    avpe_verify_exit(0x0006E850);
}

void sub_000BC610(void)
{
    avpe_verify_enter(0x000BC610);
    uint32_t r = GDwimMenuButton_Create(reg(ECX), reg(EDX), arg(0), arg(1), arg(2));
    avpe_probe_note_va(0x000BC610, r);
    ret(r, 12);
    avpe_verify_exit(0x000BC610);
}

void sub_0004A4F0(void)
{
    avpe_verify_enter(0x0004A4F0);
    ret(as<GCreditsMenu>(reg(ESI))->NextPage(), 0);
    avpe_verify_exit(0x0004A4F0);
}

void sub_0006BB80(void)
{
    avpe_verify_enter(0x0006BB80);
    ret(guest(as<GStartMenu>(reg(EDI))->Construct()), 0);
    avpe_verify_exit(0x0006BB80);
}

void sub_00069BF0(void)
{
    avpe_verify_enter(0x00069BF0);
    ret(guest(as<GMissionGoalsScreen>(reg(EBX))->Construct()), 0);
    avpe_verify_exit(0x00069BF0);
}

void sub_00160E30(void)
{
    avpe_verify_enter(0x00160E30);
    InitStatic201(0x003066E0, 0x00206EC4, 0x00206EC0);
    ret_void(0);
    avpe_verify_exit(0x00160E30);
}

void sub_001638D0(void)
{
    avpe_verify_enter(0x001638D0);
    InitStatic201(0x003062D0, 0x00206D9C, 0x00206D98);
    ret_void(0);
    avpe_verify_exit(0x001638D0);
}

/* 0x00160F00  the attachment point CRCs Attach_Target1..3 (GUnit's
 * GetAttachPosCRC targets) */
void sub_00160F00(void)
{
    avpe_verify_enter(0x00160F00);
    m32(0x00306704) = classgen::CRC(AVPE_STR(0x0024B68C, "Attach_Target1"));
    m32(0x00306708) = classgen::CRC(AVPE_STR(0x0024B69C, "Attach_Target2"));
    m32(0x0030670C) = classgen::CRC(AVPE_STR(0x0024B6AC, "Attach_Target3"));
    ret_void(0);
    avpe_verify_exit(0x00160F00);
}

/* 0x00161570  1/15 */
void sub_00161570(void)
{
    avpe_verify_enter(0x00161570);
    mf(0x003065FC) = (float)((double)mf(0x00251F00) / mf(0x00206E68));
    ret_void(0);
    avpe_verify_exit(0x00161570);
}

/* 0x00162C70  2/1 */
void sub_00162C70(void)
{
    avpe_verify_enter(0x00162C70);
    mf(0x003064F0) = (float)((double)mf(0x00206E30) / mf(0x00206E2C));
    ret_void(0);
    avpe_verify_exit(0x00162C70);
}

void sub_00162B00(void)
{
    avpe_verify_enter(0x00162B00);
    CopyWords(0x00306534, {0x00306498, 0x0030649C, 0x003064A0, 0x003064A4, 0x003064A8, 0x003064AC, 0x003064B4,
                           0x00306484, 0x00306490, 0x003064B8});
    ret_void(0);
    avpe_verify_exit(0x00162B00);
}

void sub_00162B80(void)
{
    avpe_verify_enter(0x00162B80);
    CopyWords(0x0030655C, {0x00306468, 0x00306430, 0x0030643C, 0x0030642C, 0x00306434, 0x00306428, 0x00306438,
                           0x00306440, 0x00306420});
    ret_void(0);
    avpe_verify_exit(0x00162B80);
}

void sub_00162BF0(void)
{
    avpe_verify_enter(0x00162BF0);
    CopyWords(0x00306580, {0x003063F4, 0x003063F8, 0x003063DC, 0x003063E8, 0x003063E0, 0x003063EC, 0x003063F0,
                           0x003063FC, 0x00306400, 0x00306414});
    ret_void(0);
    avpe_verify_exit(0x00162BF0);
}

void sub_0009F510(void)
{
    avpe_verify_enter(0x0009F510);
    ret(TriggerListKiller_Construct(reg(ECX)), 0);
    avpe_verify_exit(0x0009F510);
}

void sub_00053DF0(void)
{
    avpe_verify_enter(0x00053DF0);
    ret(GConfirmUpgradeMenu_Construct(reg(EAX)), 0);
    avpe_verify_exit(0x00053DF0);
}

void sub_00063F00(void)
{
    avpe_verify_enter(0x00063F00);
    ret(GPressKeyToContinueMenu_Construct(reg(EAX)), 0);
    avpe_verify_exit(0x00063F00);
}

void sub_000648D0(void)
{
    avpe_verify_enter(0x000648D0);
    ret(GAudioOptionsMenu_Construct(reg(ESI)), 0);
    avpe_verify_exit(0x000648D0);
}

void sub_000697B0(void)
{
    avpe_verify_enter(0x000697B0);
    ret(GMissionGoalsMenu_Construct(reg(EAX)), 0);
    avpe_verify_exit(0x000697B0);
}

void sub_0006DA60(void)
{
    avpe_verify_enter(0x0006DA60);
    ret(GCampaignMenu_Construct(arg(0)), 4);
    avpe_verify_exit(0x0006DA60);
}

void sub_00064D60(void)
{
    avpe_verify_enter(0x00064D60);
    ret(GGoalTextButton_Construct(arg(0)), 4);
    avpe_verify_exit(0x00064D60);
}

void sub_00053520(void)
{
    avpe_verify_enter(0x00053520);
    ret(GOrderingMenu_DestructBody(arg(0)), 4);
    avpe_verify_exit(0x00053520);
}

/* ---- GMenuEditBox ---- */
static inline GMenuEditBox *editbox(uint32_t va) { return (GMenuEditBox *)XBOX_PTR(va); }

void sub_000E5B70(void)
{
    avpe_verify_enter(0x000E5B70);
    ret(guest(editbox(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x000E5B70);
}

void sub_000E5CA0(void)
{
    avpe_verify_enter(0x000E5CA0);
    ret(editbox(reg(ECX))->Display(argb(0)), 4);
    avpe_verify_exit(0x000E5CA0);
}

void sub_000E5D20(void)
{
    avpe_verify_enter(0x000E5D20);
    ret(editbox(reg(ECX))->Active(argb(0)), 4);
    avpe_verify_exit(0x000E5D20);
}

/* 0x000E5E20  Activate: a press of an inactive box makes it active first;
 * then GMenuButton's. */
void sub_000E5E20(void)
{
    avpe_verify_enter(0x000E5E20);
    GMenuEditBox *m = editbox(reg(ECX));
    bool b = argb(0);
    bool r;
    {
        GuestFrame f(8);                                    /* ebx, esi */
        if (b && !(m->State & GMenuItem::IsActive))
            vcallx(guest(m), VS_Active, 4, {1}, m->m_vtable);
        GuestFrame a(4);
        a.at<uint32_t>(0) = arg(0);
        CallFrame c;
        r = m->GMenuButton::Activate(b);
    }
    ret_al(r, 4);
    avpe_verify_exit(0x000E5E20);
}

void sub_000E5E50(void)
{
    avpe_verify_enter(0x000E5E50);
    ret(editbox(reg(ECX))->SetText(arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000E5E50);
}

void sub_000E5EF0(void)
{
    avpe_verify_enter(0x000E5EF0);
    ret(editbox(reg(ECX))->InputText(arg(0)), 4);
    avpe_verify_exit(0x000E5EF0);
}

void sub_000E5FB0(void)
{
    avpe_verify_enter(0x000E5FB0);
    ret(editbox(reg(ESI))->PlaceCaret(), 0);
    avpe_verify_exit(0x000E5FB0);
}

/* ---- GMenuListBox, GMenuThumbButton ---- */
static inline GMenuListBox *listbox(uint32_t va) { return (GMenuListBox *)XBOX_PTR(va); }

void sub_000E4C70(void)
{
    avpe_verify_enter(0x000E4C70);
    ret(guest(listbox(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x000E4C70);
}

void sub_000E5130(void)
{
    avpe_verify_enter(0x000E5130);
    ret(listbox(reg(EDI))->Iterate(reg(EAX), (uint8_t)reg(EBX) != 0), 0);
    avpe_verify_exit(0x000E5130);
}

void sub_000E5190(void)
{
    avpe_verify_enter(0x000E5190);
    ret(listbox(reg(EDI))->Add(reg(EAX)), 0);
    avpe_verify_exit(0x000E5190);
}

void sub_000E51F0(void)
{
    avpe_verify_enter(0x000E51F0);
    ret((uint32_t)listbox(reg(EAX))->GetSelectedIndex(), 0);
    avpe_verify_exit(0x000E51F0);
}

void sub_000E5250(void)
{
    avpe_verify_enter(0x000E5250);
    ret(listbox(reg(EAX))->Get((int32_t)arg(0)), 4);
    avpe_verify_exit(0x000E5250);
}

void sub_000E5290(void)
{
    avpe_verify_enter(0x000E5290);
    ret(listbox(reg(ECX))->Display(argb(0), g_esp + 4), 4);
    avpe_verify_exit(0x000E5290);
}

void sub_000E55B0(void)
{
    avpe_verify_enter(0x000E55B0);
    ret(listbox(reg(ECX))->ItemActivated(arg(0)), 4);
    avpe_verify_exit(0x000E55B0);
}

void sub_000E5720(void)
{
    avpe_verify_enter(0x000E5720);
    ret(listbox(reg(ECX))->ClearExpired(), 4);
    avpe_verify_exit(0x000E5720);
}

void sub_000E57C0(void)
{
    avpe_verify_enter(0x000E57C0);
    listbox(arg(0))->Sort((uint8_t)arg(1) != 0, arg(2));
    ret_void(12);
    avpe_verify_exit(0x000E57C0);
}

void sub_000E5990(void)
{
    avpe_verify_enter(0x000E5990);
    ret(listbox(reg(ECX))->ItemFocusChanged(arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000E5990);
}

void sub_000E4B40(void)
{
    avpe_verify_enter(0x000E4B40);
    ret_al((uint8_t)as<GMenuThumbButton>(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000E4B40);
}

/* ---- options and small menus ---- */
static inline GSliderControl *slider(uint32_t va) { return (GSliderControl *)XBOX_PTR(va); }

void sub_000643B0(void)
{
    avpe_verify_enter(0x000643B0);
    ret(slider(reg(EDI))->SetValue(argf(0), g_esp + 8), 8);
    avpe_verify_exit(0x000643B0);
}

/* 0x00064050, 0x00064080, 0x000640B0  the slider's key handlers (CInputData *):
 * up, down by Rate per (real) frame, and the stick's x times Rate. */
void sub_00064050(void)
{
    avpe_verify_enter(0x00064050);
    GSliderControl *s = slider(reg(ECX));
    ret(SliderSet(s, (double)FrameTimeReal() * s->Rate + s->m_Value), 4);
    avpe_verify_exit(0x00064050);
}

void sub_00064080(void)
{
    avpe_verify_enter(0x00064080);
    GSliderControl *s = slider(reg(ECX));
    ret(SliderSet(s, (double)s->m_Value - (double)FrameTimeReal() * s->Rate), 4);
    avpe_verify_exit(0x00064080);
}

void sub_000640B0(void)
{
    avpe_verify_enter(0x000640B0);
    GSliderControl *s = slider(reg(ECX));
    ret(SliderSet(s, (double)s->Rate * mf(arg(0)) * FrameTimeReal() + s->m_Value), 4);
    avpe_verify_exit(0x000640B0);
}

void sub_00064440(void)
{
    avpe_verify_enter(0x00064440);
    ret(slider(reg(ECX))->Focus(argb(0)), 4);
    avpe_verify_exit(0x00064440);
}

void sub_00064500(void)
{
    avpe_verify_enter(0x00064500);
    ret(slider(reg(ECX))->Display(argb(0)), 4);
    avpe_verify_exit(0x00064500);
}

void sub_00064720(void)
{
    avpe_verify_enter(0x00064720);
    ret_al(as<GAudioOptionsMenu>(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x00064720);
}

void sub_00064790(void)
{
    avpe_verify_enter(0x00064790);
    ret(as<GAudioOptionsMenu>(reg(ECX))->ItemFocusChanged(arg(0), g_esp + 4, reg(EBX)), 4);
    avpe_verify_exit(0x00064790);
}

void sub_00064A10(void)
{
    avpe_verify_enter(0x00064A10);
    ret(as<GAudioOptionsMenu>(reg(ECX))->ItemActivated(arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00064A10);
}

void sub_00064BD0(void)
{
    avpe_verify_enter(0x00064BD0);
    ret(GRestartConfirmMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00064BD0);
}

void sub_00065740(void)
{
    avpe_verify_enter(0x00065740);
    ret_al(GEventActivate_Activate(reg(ECX), argb(0), g_esp + 4), 4);
    avpe_verify_exit(0x00065740);
}

void sub_0004A3F0(void)
{
    avpe_verify_enter(0x0004A3F0);
    ret(GCreditsMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0004A3F0);
}

void sub_00063FF0(void)
{
    avpe_verify_enter(0x00063FF0);
    ret(GPressKeyToContinueMenu_ItemActivated(), 4);
    avpe_verify_exit(0x00063FF0);
}

void sub_0006CB20(void)
{
    avpe_verify_enter(0x0006CB20);
    ret(GGoToDashboardConfirmMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x0006CB20);
}

void sub_00065820(void)
{
    avpe_verify_enter(0x00065820);
    ret(GMatrixModeMenu_Display(reg(ECX), argb(0), arg(0)), 4);
    avpe_verify_exit(0x00065820);
}

void sub_00065B40(void)
{
    avpe_verify_enter(0x00065B40);
    ret(GFileNameButton_SetText(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00065B40);
}

void sub_00066A40(void)
{
    avpe_verify_enter(0x00066A40);
    ret(GPacifierMenu_Display(reg(ECX), argb(0), arg(0)), 4);
    avpe_verify_exit(0x00066A40);
}

void sub_00067040(void)
{
    avpe_verify_enter(0x00067040);
    ret(GOverwriteMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00067040);
}

void sub_00068700(void)
{
    avpe_verify_enter(0x00068700);
    ret(GLoadConfirmationMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00068700);
}

void sub_000688D0(void)
{
    avpe_verify_enter(0x000688D0);
    ret(GControlOptionsMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000688D0);
}

void sub_00068AD0(void)
{
    avpe_verify_enter(0x00068AD0);
    ret(GControllerControl_Focus(reg(ECX), argb(0)), 4);
    avpe_verify_exit(0x00068AD0);
}

void sub_00068CD0(void)
{
    avpe_verify_enter(0x00068CD0);
    ret_al(GFormatYesMenuButton_Activate(reg(ECX), argb(0)), 4);
    avpe_verify_exit(0x00068CD0);
}

void sub_00068EE0(void)
{
    avpe_verify_enter(0x00068EE0);
    ret(GSaveFailedMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00068EE0);
}

void sub_00069920(void)
{
    avpe_verify_enter(0x00069920);
    ret(GMissionGoalsMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00069920);
}

void sub_000699D0(void)
{
    avpe_verify_enter(0x000699D0);
    ret(GMissionGoalsMenu_Show(reg(ECX), argb(0), arg(0)), 4);
    avpe_verify_exit(0x000699D0);
}

void sub_0006DBA0(void)
{
    avpe_verify_enter(0x0006DBA0);
    ret(GCampaignMenu_Display(reg(ECX), argb(0)), 4);
    avpe_verify_exit(0x0006DBA0);
}

void sub_000BD1A0(void)
{
    avpe_verify_enter(0x000BD1A0);
    ret(GSelectMenuButton_HotKeyActivate(reg(ECX), reg(EBX)), 4);
    avpe_verify_exit(0x000BD1A0);
}

void sub_000BD360(void)
{
    avpe_verify_enter(0x000BD360);
    ret(GSelectMenuButton_FocusKeyActivate(reg(ECX), g_esp + 4), 4);
    avpe_verify_exit(0x000BD360);
}

void sub_000BB4E0(void)
{
    avpe_verify_enter(0x000BB4E0);
    ret(GAvPMenu_JumpToBase(), 4);
    avpe_verify_exit(0x000BB4E0);
}

void sub_000BC010(void)
{
    avpe_verify_enter(0x000BC010);
    ret(CheckForGreyOuts(arg(0)), 4);
    avpe_verify_exit(0x000BC010);
}

void sub_00069A20(void)
{
    avpe_verify_enter(0x00069A20);
    ret(GMissionGoalsMenu_AnimateIcon(reg(EDI)), 0);
    avpe_verify_exit(0x00069A20);
}

void sub_000698A0(void)
{
    avpe_verify_enter(0x000698A0);
    ret(GMissionGoalsMenu_Callback_(reg(EAX)), 0);
    avpe_verify_exit(0x000698A0);
}

void sub_00069AD0(void)
{
    avpe_verify_enter(0x00069AD0);
    GMissionGoalsMenu_DrawTree(reg(ECX), arg(0));
    ret_void(4);
    avpe_verify_exit(0x00069AD0);
}

void sub_00068D90(void)
{
    avpe_verify_enter(0x00068D90);
    ret(GTimeLimitDisplayButton_Display(reg(ECX), argb(0), arg(0)), 4);
    avpe_verify_exit(0x00068D90);
}

void sub_0004A570(void)
{
    avpe_verify_enter(0x0004A570);
    ret(SetCostText(reg(EAX), arg(0)), 4);
    avpe_verify_exit(0x0004A570);
}

void sub_00063BE0(void)
{
    avpe_verify_enter(0x00063BE0);
    ret(GPauseMenu_ItemActivated(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00063BE0);
}

void sub_00053EB0(void)
{
    avpe_verify_enter(0x00053EB0);
    ret(GConfirmUpgradeMenu_ItemActivated(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00053EB0);
}

void sub_000BB400(void)
{
    avpe_verify_enter(0x000BB400);
    ret(GAvPMenu_SetCameraTrack(), 4);
    avpe_verify_exit(0x000BB400);
}


void sub_00065E70(void)
{
    avpe_verify_enter(0x00065E70);
    ret_al(GLoadGameMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x00065E70);
}

void sub_00065ED0(void)
{
    avpe_verify_enter(0x00065ED0);
    ret(GLoadGameMenu_Display(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00065ED0);
}

void sub_00066330(void)
{
    avpe_verify_enter(0x00066330);
    ret(GSaveGameMenu_ItemFocusChanged(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00066330);
}

void sub_00067140(void)
{
    avpe_verify_enter(0x00067140);
    ret_al(GLoadPacifyMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x00067140);
}

void sub_00067250(void)
{
    avpe_verify_enter(0x00067250);
    ret_al(GFormatPacifyMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x00067250);
}


void sub_000660B0(void)
{
    avpe_verify_enter(0x000660B0);
    ret(GLoadGameMenu_ItemActivated(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000660B0);
}

void sub_00066D90(void)
{
    avpe_verify_enter(0x00066D90);
    ret_al(GSavePacifyMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x00066D90);
}

void sub_000674B0(void)
{
    avpe_verify_enter(0x000674B0);
    ret_al(GOverwritePacifyMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x000674B0);
}


void sub_000535D0(void)
{
    avpe_verify_enter(0x000535D0);
    ret(GOrderingMenu_ItemActivated(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000535D0);
}

void sub_000537F0(void)
{
    avpe_verify_enter(0x000537F0);
    ret(GOrderingMenu_CheckSelectEnable(reg(EDI)), 0);
    avpe_verify_exit(0x000537F0);
}

void sub_000538E0(void)
{
    avpe_verify_enter(0x000538E0);
    ret(GOrderingMenu_ItemFocusChanged(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000538E0);
}

void sub_00053910(void)
{
    avpe_verify_enter(0x00053910);
    ret_al(GOrderingMenu_Process(reg(ECX)), 0);
    avpe_verify_exit(0x00053910);
}

void sub_00053A50(void)
{
    avpe_verify_enter(0x00053A50);
    ret(GOrderingMenu_UpdateButton(reg(EDI), reg(ESI)), 0);
    avpe_verify_exit(0x00053A50);
}

void sub_00053B00(void)
{
    avpe_verify_enter(0x00053B00);
    ret(GOrderingMenu_UpdateUpgradeButton(reg(EDI), reg(ESI)), 0);
    avpe_verify_exit(0x00053B00);
}

void sub_00053BD0(void)
{
    avpe_verify_enter(0x00053BD0);
    ret(GOrderingMenu_Display(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00053BD0);
}


void sub_00066830(void)
{
    avpe_verify_enter(0x00066830);
    ret(GSaveGameMenu_ItemActivated(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00066830);
}

void sub_00066BA0(void)
{
    avpe_verify_enter(0x00066BA0);
    ret(GLSDeleteMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00066BA0);
}


void sub_0001C1B0(void)
{
    avpe_verify_enter(0x0001C1B0);
    ret((uint32_t)UnitClassIndex(reg(EAX)), 4);
    avpe_verify_exit(0x0001C1B0);
}

void sub_0001C110(void)
{
    avpe_verify_enter(0x0001C110);
    ret_st0(UnitTableEntry(reg(EAX), reg(EBX), reg(EDI), (int32_t)arg(0), arg(1), arg(2)), 12);
    avpe_verify_exit(0x0001C110);
}

void sub_0001BD50(void)
{
    avpe_verify_enter(0x0001BD50);
    ret(UnitFightTable(reg(ESI), reg(EBX), arg(1)), 8);
    avpe_verify_exit(0x0001BD50);
}

/* 0x00064EC0  GCheatsMenu::Create (the bridge wraps it for tracing, so this
 * entry is named apart until the bridge calls it) */
void avpe_dec_00064EC0(void)
{
    avpe_verify_enter(0x00064EC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023FE94});
    avpe_probe_note_va(0x00064EC0, r);
    ret(r, 12);
    avpe_verify_exit(0x00064EC0);
}


void sub_000BCEA0(void)
{
    avpe_verify_enter(0x000BCEA0);
    SetWaypointPositions_();
    ret_void(4);
    avpe_verify_exit(0x000BCEA0);
}


void sub_000BB670(void)
{
    avpe_verify_enter(0x000BB670);
    ret(GCommandListMenu_Construct(arg(0)), 4);
    avpe_verify_exit(0x000BB670);
}


void sub_000BBD10(void)
{
    avpe_verify_enter(0x000BBD10);
    ret(GCommandListMenu_ItemActivated(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000BBD10);
}


void sub_000596E0(void)
{
    avpe_verify_enter(0x000596E0);
    ret(GMissionEndMenu_Construct(arg(0)), 4);
    avpe_verify_exit(0x000596E0);
}


void sub_000BB9D0(void)
{
    avpe_verify_enter(0x000BB9D0);
    ret(GCommandListMenu_DestructBody(arg(0)), 4);
    avpe_verify_exit(0x000BB9D0);
}


/* 0x000E7190  GMenu::ItemActivated: the bridge wraps it (menu trace), so
 * this entry is named apart until the bridge calls it. */
void avpe_dec_000E7190(void)
{
    avpe_verify_enter(0x000E7190);
    ret(GMenu_ItemActivatedBody(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000E7190);
}

/* ---- end of the guest entries ---- */
} // extern "C"

extern "C" {

/* 0x000B9DA0  GInGameMenu::Refresh(): rebuilds the HUD's command panel for
 * the selection: the first selected unit's controller (+0xA8) names its
 * panel (vtable 0x6C) unless a panel is forced (+0x294) or the selection
 * is mixed (0x2F060); none otherwise; SwitchMenu (0xB9EF0) shows it. Skipped
 * while 0x2F6885 is set. When the minimap (0x2F6990) had its pending mode
 * on (+0x25D), the mode is turned off and on again (0x75C30) at the
 * player's base (0x2F6AF4 +0x10C) and then back at the point it held
 * (0x75CF0). The original reads the saved flag uninitialised when there
 * was no minimap at the start but is one after SwitchMenu. */
void sub_000B9DA0(void)
{
    avpe_verify_enter(0x000B9DA0);
    uint32_t self = reg(ECX);
    const uint32_t saved_ebp = g_ebp;            /* ebx and ebp hold the point's x and y */
    {
        GuestFrame f(0x2C);                     /* locals 0x1C; push ebx, ebp, esi, edi */
        f.at<uint32_t>(0xC) = g_ebx; f.at<uint32_t>(8) = g_ebp;
        f.at<uint32_t>(4) = g_esi; f.at<uint32_t>(0) = g_edi;
        uint32_t vx = m32(0x00206A88), vy = m32(0x00206A8C);
        f.at<uint32_t>(0x1C) = m32(0x00206A90);
        if (!m8(0x002F6885)) {
            uint32_t mm = m32(0x002F6990);
            if (mm) f.at<uint8_t>(0x13) = m8(mm + 0x25D);
            if (mm && m8(mm + 0x25D)) {
                uint32_t v = gcall_at(0x000B9DEC, 0x00075CF0, 0, {}, regs().set(EAX, f.va(0x20)).set(ECX, mm).set(EBX, vy).set(EBP, vx));
                vx = m32(v); vy = m32(v + 4);
                f.at<uint32_t>(0x1C) = m32(v + 8);
            }
            uint32_t sel = m32(0x002F6AEC), panel = 0;
            if (sel) {
                uint32_t list = m32(sel + 0x1B8);
                uint32_t first = (int32_t)(m32(list + 4) - 1) >= 0 ? m32(m32(list)) : m32(list + 0xC);
                uint32_t ctrl = first ? m32(first + 0xA8) : 0;
                if (ctrl && !m32(self + 0x294) && !(uint8_t)gcall_at(0x000B9E35, 0x0002F060, 4, {sel}, regs().set(EBX, vy).set(EBP, vx))) {
                    uint32_t vt = m32(ctrl);
                    panel = gcall(m32(vt + 0x6C), 0, {}, regs().set(ECX, ctrl).set(EAX, vt).set(EBX, vy).set(EBP, vx));
                }
            }
            gcall_at(0x000B9E4C, 0x000B9EF0, 4, {panel}, regs().set(EAX, self).set(EBX, vy).set(EBP, vx));   /* GInGameMenu::SwitchMenu */
            mm = m32(0x002F6990);
            if (mm && f.at<uint8_t>(0x13)) {            /* uninitialised when there was no minimap */
                m8(mm + 0x25D) = 0;
                m8(mm + 0x25D) = 1;
                uint32_t b = m32(0x002F6AF4) + 0x10C;
                {
                    GuestFrame a(12);
                    a.at<uint32_t>(0) = m32(b); a.at<uint32_t>(4) = m32(b + 4); a.at<uint32_t>(8) = m32(b + 8);
                    gcall(0x00075C30, 12, {}, regs().set(ESI, mm).set(EBX, vy).set(EBP, vx).set(ECX, m32(b + 8)).set(EAX, m32(b + 4)).set(EDX, g_esp));
                }
                uint32_t vz = f.at<uint32_t>(0x1C);
                {
                    GuestFrame a(12);
                    a.at<uint32_t>(0) = vx; a.at<uint32_t>(4) = vy; a.at<uint32_t>(8) = vz;
                    gcall(0x00075C30, 12, {}, regs().set(ESI, mm).set(EBX, vy).set(EBP, vx).set(EAX, vz).set(EDX, g_esp));
                }
            }
        }
    }
    g_ebp = saved_ebp;
    ret_void(0);
    avpe_verify_exit(0x000B9DA0);
}

} // extern "C"

extern "C" {

/* 0x000BA3F0  GAvPMenu::ItemActivated(GMenuItem *item): the HUD command
 * buttons, by the item's name CRC (+0x110), for the selection (0x2F6AEC):
 *   Alien attack with a single facehugger selected whose target (+0xDC)
 *     can be hugged (+0x8E0 set, +0x26A clear): the "FaceHugWarning_String"
 *     ticker message (0xC01E0), at most every 0x251FF0 seconds (+0x2A8);
 *   the "dwim" buttons (the item casts to 0x280F60): attack 0x2CAC0
 *     (attack-move with shift held and +0x2A5 set and +0x2AC clear), heal
 *     and repair 0x2D580, pick up 0x2DD20, enter 0x2CD60 (Predator 0x2D670),
 *     eat 0x2DE70, spread eggs 0x2C880, embark carrier 0x2CF60, hive node
 *     nothing;
 *   the rest: event (minimap's event marker 0x75EF0), jump to base (camera
 *     track 0xBB400 with shift held, else 0xBB4E0), Ignore and Flare nothing,
 *     groups 1-4 (store 0x5F420 and refresh the panel, or recall 0x5F6D0
 *     while the group key is down: +0x2A5/+0x2A6; not while the selection is
 *     busy, +0x1C0), stances (0x2E130: aggressive 0, defensive 1, stand
 *     ground 2, no attack 3; the HUD keeps it at +0x2A8), guard 0x2C990 then
 *     the menu's own handling.
 * Anything else: GMenu::ItemActivated (0xE7190). A pending minimap mode
 * (+0x25D) is cancelled with a panel refresh (0xB9DA0) first for jump to
 * base and the event button. The original returns whatever eax its last
 * call or load left; when nothing matched that is the last name CRC. */
void sub_000BA3F0(void)
{
    avpe_verify_enter(0x000BA3F0);
    const uint32_t self = reg(ECX), item = arg(0);
    const uint32_t ebp0 = g_ebp;
    uint32_t r;
    {
        GuestFrame locals(8);                   /* this (+0x10), a handle (+0x14) */
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};
        const uint32_t slot = saves.va(0x1C);   /* the argument */
        saves.at<uint32_t>(0x10) = self;
        const uint32_t name = m32(item + 0x110);
        const uint32_t pm = m32(m32(0x002F6AE4) + 0x78);
        uint32_t esi = g_esi;                   /* the caller's until the dwim test */
        uint32_t last = 0;                      /* eax: the last CRC computed */
        /* ebx 0, ebp the name, edi the player's selection object, as the original */
        auto R = [&]() { return regs().set(EBX, 0).set(EBP, name).set(EDI, pm).set(ESI, esi); };
        auto is = [&](uint32_t va, const char *s) {
            (void)s;
            last = classgen::CRC(AVPE_STR(va, s));
            return name == last;
        };
        auto sel = []() { return m32(0x002F6AEC); };
        auto hud = []() { return m32(0x002F68E8); };
        auto menu = [&](uint32_t eax) {         /* GMenu::ItemActivated */
            return gcall_at(0x000BB06A, 0x000E7190, 4, {item}, R().set(ECX, saves.at<uint32_t>(0x10)).set(EAX, eax));
        };
        auto body = [&]() -> uint32_t {
            if (is(0x002241C0, "Alien_AttackDwimButton")) {
                uint32_t s = sel();
                if (m32(m32(s + 0x1B8) + 4) != 0 && !(uint8_t)gcall_at(0x000BA45E, 0x0002F060, 4, {s}, R().set(EAX, s))) {
                    uint32_t list = m32(sel() + 0x1B8);
                    uint32_t unit = (int32_t)(m32(list + 4) - 1) >= 0 ? m32(m32(list)) : m32(list + 0xC);
                    uint32_t ctrl = m32(unit + 0xA8), vt = m32(ctrl);
                    uint32_t crc = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
                    if ((uint8_t)gcall(m32(vt + 0x1C), 4, {crc}, R().set(ECX, ctrl).set(EDX, vt).set(EAX, crc))) {
                        uint32_t h = m32(sel() + 0xDC);
                        saves.at<uint32_t>(0x14) = h;
                        uint32_t c = gcall(0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002821F4, 0}, R());
                        if (c && m32(c + 0x8E0) && !m8(c + 0x26A)) {
                            const double now = mf(0x002F689C);
                            fpush(now);
                            fpush(now);
                            g_fp_cc = RECOMP_FCMP_CC(RECOMP_FCMP(now, (double)mf(self + 0x2A8)));
                            fpop();
                            uint32_t sw = (self & 0xFFFF0000u) | (((g_fp_top & 7u) << 11) | g_fp_cc);
                            if ((g_fp_cc & 0x0500) == 0x0100) {   /* too soon */
                                fpop();
                                return sw;
                            }
                            mf(self + 0x2A8) = (float)(fpop() + mf(0x00251FF0));
                            esi = AVPE_STR(0x002241A8, "FaceHugWarning_String");
                            gcall_at(0x000BA54A, 0x001368C0, 4, {0}, R().set(EBX, slot).set(ECX, self));   /* the string, into the argument slot */
                            uint32_t str = m32(slot);
                            return gcall_at(0x000BA55D, 0x000C01E0, 8, {m32(0x002F6914), m32(str)},
                                         R().set(EBX, slot).set(ECX, m32(0x002F6914)).set(EDX, str).set(EAX, m32(str)));
                        }
                    }
                }
            }
            esi = item;
            if (gcall(0x001474DA, 0, {item, 0, 0x0027EF80, 0x00280F60, 0}, R())) {   /* a dwim button */
                if (is(0x00224190, "Marine_AttackDwimButton") || is(0x002241C0, "Alien_AttackDwimButton") ||
                    is(0x00224174, "Predator_AttackDwimButton")) {
                    uint32_t hd = hud();
                    if (m8(hd + 0x2A4) && m8(hd + 0x2A5) && !m8(hd + 0x2AC))
                        return gcall(0x0002CAC0, 8, {sel(), 1}, R().set(EAX, sel()));
                    return gcall(0x0002CAC0, 8, {sel(), 0}, R().set(EAX, hd).set(ECX, sel()));
                }
                if (is(0x00224158, "Marine_HealChangingButton") || is(0x0022413C, "Marine_RepairChangingButton"))
                    return gcall_at(0x000BA90C, 0x0002D580, 0, {}, R().set(EAX, sel()));
                if (is(0x00224124, "Marine_PickUpDwimButton") || is(0x0022410C, "Alien_PickUpDwimButton") ||
                    is(0x002240F0, "Predator_PickUpDwimButton"))
                    return gcall_at(0x000BA8F8, 0x0002DD20, 4, {sel()}, R().set(EDX, sel()));
                if (is(0x002240D8, "Marine_EnterDwimButton") || is(0x002240C0, "Alien_EnterDwimButton"))
                    return gcall_at(0x000BA8E2, 0x0002CD60, 0, {}, R().set(EAX, sel()));
                if (is(0x002240AC, "Alien_EatDwimButton"))
                    return gcall_at(0x000BA7AA, 0x0002DE70, 0, {}, R().set(EAX, sel()));
                if (is(0x00224090, "Alien_SpreadEggsDwimButton"))
                    return gcall_at(0x000BA7EA, 0x0002C880, 0, {}, R().set(EAX, sel()));
                if (is(0x00224070, "Alien_EmbarkCarrierDwimButton"))
                    return gcall_at(0x000BA82A, 0x0002CF60, 0, {}, R().set(EAX, sel()));
                if (is(0x00224050, "Alien_HiveNodeChangingButton"))
                    return last;
                if (is(0x00224030, "Predator_EnterChangingButton") || is(0x00224014, "Predator_EnterDwimButton"))
                    return gcall_at(0x000BA8CE, 0x0002D670, 0, {}, R().set(EAX, sel()));
                return menu(last);
            }
            if (is(0x00224000, "Marine_EventButton") || is(0x00223FEC, "Alien_EventButton") ||
                is(0x00223FD4, "Predator_EventButton")) {
                uint32_t mm = m32(0x002F6990);
                if (!mm)
                    return last;
                if (m8(mm + 0x25D)) {
                    m8(mm + 0x25D) = 0;
                    gcall(0x000B9DA0, 0, {}, R().set(ECX, hud()).set(EDX, mm));   /* GInGameMenu::Refresh */
                    mm = m32(0x002F6990);
                }
                return gcall_at(0x000BB2E3, 0x00075EF0, 0, {}, R().set(EDX, mm));
            }
            if (is(0x00223FBC, "Marine_JumpToBaseButton") || is(0x00223FA4, "Alien_JumpToBaseButton") ||
                is(0x00223F88, "Predator_JumpToBaseButton")) {
                uint32_t hd = hud();
                if (m8(hd + 0x2A4))
                    return gcall_at(0x000BB26B, 0x000BB400, 4, {self}, R().set(ECX, hd).set(EDX, self));   /* SetCameraTrack */
                uint32_t mm = m32(0x002F6990);
                if (mm && m8(mm + 0x25D)) {
                    m8(mm + 0x25D) = 0;
                    gcall(0x000B9DA0, 0, {}, R().set(ECX, hd).set(EAX, mm));
                }
                return gcall_at(0x000BB2A3, 0x000BB4E0, 4, {self}, R().set(EAX, self));   /* JumpToBase */
            }
            if (is(0x00223F80, "Ignore"))
                return last;
            /* groups: n, and what eax holds when the selection is busy */
            auto group = [&](uint32_t n, uint32_t eax) -> uint32_t {
                if (m8(sel() + 0x1C0))
                    return eax;
                uint32_t hd = hud();
                if (m8(hd + 0x2A5)) {
                    if (!m8(hd + 0x2A6))
                        return hd;
                    m8(hd + 0x2A6) = 0;
                    return gcall(0x0005F6D0, 8, {pm, n}, R().set(EAX, hd));   /* recall */
                }
                gcall_at(0x000BB156, 0x0005F420, 8, {pm, n}, R().set(EAX, hd));             /* store */
                return gcall(0x000B9DA0, 0, {}, R().set(ECX, hud()));
            };
            if (is(0x00223F6C, "Marine_Group1Button") || is(0x00223F58, "Alien_Group1Button") ||
                is(0x00223F40, "Predator_Group1Button"))
                return group(0, last);
            if (is(0x00223F2C, "Marine_Group2Button") || is(0x00223F18, "Alien_Group2Button") ||
                is(0x00223F00, "Predator_Group2Button"))
                return group(1, sel());
            if (is(0x00223EEC, "Marine_Group3Button") || is(0x00223ED8, "Alien_Group3Button") ||
                is(0x00223EC0, "Predator_Group3Button"))
                return group(2, last);
            if (is(0x00223EAC, "Marine_Group4Button") || is(0x00223E98, "Alien_Group4Button") ||
                is(0x00223E80, "Predator_Group4Button"))
                return group(3, last);
            if (is(0x00223E6C, "Marine_FlareButton") || is(0x00223E58, "Alien_FlareButton") ||
                is(0x00223E40, "Predator_FlareButton"))
                return last;
            /* stances: the HUD remembers the last one; eax is the HUD or 0x2E130's result */
            auto stance = [&](uint32_t m, bool eax_hud) -> uint32_t {
                uint32_t v = gcall(0x0002E130, 0, {}, R().set(EDX, sel()).set(EDI, m));
                m32(hud() + 0x2A8) = m;
                return eax_hud ? hud() : v;
            };
            if (is(0x00223E28, "Marine_AggresiveButton") || is(0x00223E10, "Alien_AggresiveButton") ||
                is(0x00223DF4, "Predator_AggresiveButton"))
                return stance(0, true);
            if (is(0x00223DDC, "Marine_DefensiveButton") || is(0x00223DC4, "Alien_DefensiveButton") ||
                is(0x00223DA8, "Predator_DefensiveButton"))
                return stance(1, false);
            if (is(0x00223D8C, "Marine_StandGroundButton") || is(0x00223D74, "Alien_StandGroundButton") ||
                is(0x00223D58, "Predator_StandGroundButton"))
                return stance(2, false);
            if (is(0x00223D40, "Marine_NoAttackButton") || is(0x00223D28, "Alien_NoAttackButton") ||
                is(0x00223D10, "Predator_NoAttackButton"))
                return stance(3, true);
            if (is(0x00223CFC, "Marine_GuardButton") || is(0x00223CE8, "Alien_GuardButton") ||
                is(0x00223CD0, "Predator_GuardButton"))
                return menu(gcall_at(0x000BB060, 0x0002C990, 4, {sel()}, R().set(EDX, sel())));
            return menu(last);
        };
        r = body();
    }
    g_ebp = ebp0;
    ret(r, 4);
    avpe_verify_exit(0x000BA3F0);
}

} // extern "C"

extern "C" {

/* 0x00064F60  GCheatsMenu::ItemActivated(GMenuItem *item): the pause menu's
 * cheat page. Each cheat toggles its switch and then swaps the item for the
 * menu's "CancelKillMe" child (GetChild 0xE4890), so the base handling
 * (0x6BE50) closes the page; the later names are tested against that child.
 *   DebugAIButton: 0x2F6B14 on;  UnitSpy: 0x2F6AD8;  Debug: +0x208 of
 *   0x2F674C;  Outline and LightTree: words 0 and 2 of the render switches
 *   (0x2FFDEC);  ClearFOW: the fog grid (0x2F67F8: (w+1)(h+1) words at +0x4C)
 *   filled with 0x206DA0;  QuickCash: +0x190 of the player's selection object
 *   plus 0x252134 (and the shift button refreshed, vtable 0xF0, for player
 *   1);  CameraMode: the camera's +0x238 (0x2F6AF8 cleared);  ShowLanding:
 *   0x2F6ACC;  Layer7: flag 0x10 of render layer 7;  Invulnerable: 0x2F6AE1;
 *   Win: the mission-end timer (0x306018: armed, now + 0x251FF0, started
 *   now - 0x252004, 0x6AA50);  EnableAll: every level unlocked (*0x2F695C =
 *   -1) and the profile saved (0x11F730). */
void avpe_dec_00064F60(void)
{
    avpe_verify_enter(0x00064F60);
    const uint32_t menu = reg(ECX), item = arg(0);
    const uint32_t ebp0 = g_ebp;                /* ebp holds the menu */
    uint32_t r;
    {
        GuestPush saves{g_ebp, g_edi};
        uint32_t cur = item;
        auto crc = [](uint32_t va, const char *s) { (void)s; return classgen::CRC(AVPE_STR(va, s)); };
        auto close = [&]() {                    /* the item becomes GetChild("CancelKillMe") */
            cur = gcall(0x000E4890, 4, {0}, regs().set(EAX, menu).set(EDI, crc(0x00246564, "CancelKillMe"))
                                               .set(EBP, menu));
        };
        if (m32(cur + 0x110) == crc(0x00241B20, "DebugAIButton")) {
            m8(0x002F6B14) = 1;
            close();
        }
        {
            GuestPush saves2{g_esi};
            if (m32(cur + 0x110) == crc(0x00241B10, "Cheats_UnitSpy")) {
                m32(0x002F6AD8) = m32(0x002F6AD8) == 0;
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241B00, "Cheats_Debug")) {
                uint32_t o = m32(0x002F674C);
                m32(o + 0x208) = m32(o + 0x208) == 0;
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241AF0, "Cheats_Outline")) {
                uint32_t o = m32(0x002FFDEC);
                m32(o) = m32(o) == 0;
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241AE0, "Cheats_ClearFOW")) {
                uint32_t fog = m32(0x002F67F8);
                if (fog) {
                    int32_t n = (int32_t)((m32(fog + 0x44) + 1) * (m32(fog + 0x40) + 1));
                    uint32_t dst = m32(fog + 0x4C), v = m32(0x00206DA0);
                    for (int32_t k = 0; k < n; k++) m32(dst + 4 * (uint32_t)k) = v;
                }
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241ACC, "Cheats_LightTree")) {
                uint32_t o = m32(0x002FFDEC);
                m32(o + 8) = m32(o + 8) == 0;
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241AB8, "Cheats_QuickCash")) {
                uint32_t pl = m32(m32(0x002F6AE4) + 0x78);
                mf(pl + 0x190) = (float)((double)mf(pl + 0x190) + mf(0x00252134));
                uint32_t sab = m32(0x002F690C);
                if (m16(pl + 0x18) == 1 && sab) {
                    uint32_t vt = m32(sab);
                    gcall(m32(vt + 0xF0), 4, {m8(m32(0x002F68E8) + 0x2A4)}, regs().set(ECX, sab).set(EDX, vt).set(EBP, menu));
                }
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241AA4, "Cheats_CameraMode")) {
                uint32_t cam = m32(0x002F6AF4);
                m8(cam + 0x238) = m8(cam + 0x238) == 0;
                m8(0x002F6AF8) = 0;
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241A90, "Cheats_ShowLanding")) {
                m8(0x002F6ACC) = m8(0x002F6ACC) == 0;
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241A80, "Cheats_Layer7")) {
                uint32_t rs = m32(0x002FFDEC);
                if ((int32_t)m32(rs + 0x7C) > 7) {
                    uint32_t layer = m32(rs + 0x80) + 0x2A0;
                    if (layer && (m32(layer + 4) & 0x10)) {
                        m32(layer + 4) &= ~0x10u;
                    } else {
                        layer = m32(rs + 0x80) + 0x2A0;
                        if (layer) m32(layer + 4) |= 0x10;
                    }
                }
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241A6C, "Cheats_Invulnerable")) {
                m8(0x002F6AE1) = m8(0x002F6AE1) == 0;
                close();
            }
            if (m32(cur + 0x110) == crc(0x00241A60, "Cheats_Win")) {
                const double now = mf(0x002F689C);
                m8(0x0030601C) = 1;
                mf(0x00306020) = (float)(now + mf(0x00251FF0));
                mf(0x00306024) = (float)(now - mf(0x00252004));
                gcall_at(0x00065569, 0x0006AA50, 0, {}, regs().set(ECX, 0x00306018).set(EBP, menu));
                close();
            }
        }
        if (m32(cur + 0x110) == crc(0x00241A4C, "Cheats_EnableAll")) {
            m32(m32(0x002F695C)) = 0xFFFFFFFFu;
            gcall_at(0x000655EA, 0x0011F730, 0, {}, regs().set(EAX, m32(0x002F676C)).set(EBP, menu));
            close();
        }
        r = gcall_at(0x0006562C, 0x0006BE50, 4, {cur}, regs().set(ECX, menu).set(EAX, cur).set(EBP, menu));
    }
    g_ebp = ebp0;
    ret(r, 4);
    avpe_verify_exit(0x00064F60);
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
/* 0x000665C0  sub_000665C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000665C0(void)
{
    avpe_verify_enter(0x000665C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xC0));
    esp = esp - 0xC0;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC8);
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000665D5u); RECOMP_ICALL_SAFE(0x0006BD20u, _icall_esp); /* __ct__19GControlOptionsMenuFv */ /* manual call 0x0006BD20 */
    }

    edx = MEM32(0x26B410);
    _cf = 0; /* nothing borrows from zero */
    MEM32(ebp) = 0x23F55C;
    eax = 1;
    if (edx != 0) goto loc_000665FD; /* jne: not equal / not zero */

    ecx = MEM32(0x2F676C);
    MEM32(ecx + 0x14) = edx;
    MEM32(ecx + 0x10) = eax;
    MEM8(ebp + 0x2B8) = LO8(eax);

loc_000665FD: ;
    _cf = 0; /* nothing borrows from zero */
    MEM32(ebp) = 0x240184;
    if (edx != 0) goto loc_00066819; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    MEM8(ebp + 0x2C0) = LO8(eax);
    PUSH32(esp, edi);
    eax = esp + 0x40;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006661Fu); RECOMP_ABI_CALL(0x0014168Bu, lfn(0x0014168Bu)); /* call 0x0014168B */

    ecx = ZX16(MEM16(esp + 0x40));
    edx = ZX16(MEM16(esp + 0x42));
    eax = ZX16(MEM16(esp + 0x46));
    MEM32(esp + 0x2C) = ecx;
    ecx = ZX16(MEM16(esp + 0x48));
    MEM32(esp + 0x28) = edx;
    edx = ZX16(MEM16(esp + 0x4A));
    MEM32(esp + 0x3C) = eax;
    eax = ZX16(MEM16(esp + 0x4C));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x2418AC; /* "LevelTranslateArray" */
    ebx = esp + 0x14;
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, 0x00066665u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x241898; /* "ShortProfile_String" */
    ebx = esp + 0x38;
    PUSH32(esp, 0x00066675u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    PUSH32(esp, 0x306018);
    PUSH32(esp, 0x0006667Fu); RECOMP_ABI_CALL(0x0006AAD0u, lfn(0x0006AAD0u)); /* GetShortName__10CGameStatsFv */

    ecx = MEM32(esp + 0x10);
    edi = MEM32(ecx);
    MEM32(esp + 0x38) = eax;
    eax = 0x23EEBF;
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x14) = esi;
    MEM32(esp + 0x10) = esi;
    eax = edi + 4;

loc_000666A3: ;
    ecx = ZX16(MEM16(edi));
    _fa = (uint32_t)(MEM32(esp + 0x10)); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)MEM32(esp + 0x10) >= (int32_t)ecx) goto loc_00066735; /* jge: greater or equal (signed >=) */

    _fa = (uint32_t)(MEM16(edi + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM16(edi + 2) & 0xFFFFu)) != (((uint32_t)(LO16(esi)) & 0xFFFFu))) goto loc_00066735; /* jne: not equal / not zero */

    ebp = MEM32(eax);
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (ebp == esi) goto loc_0006672E; /* je: equal / zero */

    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM16(ebp) & 0xFFFFu)) <= (((uint32_t)(LO16(esi)) & 0xFFFFu))) goto loc_000666CB; /* jbe: below or equal (unsigned <=) */

    _fa = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM16(ebp + 2) & 0xFFFFu)) == (((uint32_t)(LO16(esi)) & 0xFFFFu))) goto loc_000666CB; /* je: equal / zero */

    esi = MEM32(ebp + 4);

loc_000666CB: ;
    ecx = MEM32(esp + 0x38);

loc_000666D0: ;
    SET_LO8(ebx, MEM8(ecx));
    SET_LO8(edx, LO8(ebx));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((MEM8(esi) & 0xFFu))) goto loc_000666F4; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000666F0; /* je: equal / zero */

    SET_LO8(ebx, MEM8(ecx + 1));
    SET_LO8(edx, LO8(ebx));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 1)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((MEM8(esi + 1) & 0xFFu))) goto loc_000666F4; /* jne: not equal / not zero */

    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(2)) >> 32) & 1);
    ecx = ecx + 2;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(2)) >> 32) & 1);
    esi = esi + 2;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000666D0; /* jne: not equal / not zero */

loc_000666F0: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    goto loc_000666F9;

loc_000666F4: ;
    ecx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    { uint64_t _t = (uint64_t)(ecx) - (uint64_t)(0xFFFFFFFFu) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ecx = (uint32_t)_t; }  /* sbb */

loc_000666F9: ;
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (ecx == esi) goto loc_00066714; /* je: equal / zero */

    edx = MEM32(esp + 0x10);
    ebp = MEM32(esp + 0xD4);
    edx++;
    MEM32(esp + 0x10) = edx;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(4)) >> 32) & 1);
    eax = eax + 4;
    goto loc_000666A3;

loc_00066714: ;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM16(ebp) & 0xFFFFu)) <= ((1 & 0xFFFFu))) goto loc_0006672A; /* jbe: below or equal (unsigned <=) */

    _fa = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM16(ebp + 2) & 0xFFFFu)) == (((uint32_t)(LO16(esi)) & 0xFFFFu))) goto loc_0006672A; /* je: equal / zero */

    edx = MEM32(ebp + 8);
    MEM32(esp + 0x18) = edx;
    goto loc_0006672E;

loc_0006672A: ;
    MEM32(esp + 0x18) = esi;

loc_0006672E: ;
    ebp = MEM32(esp + 0xD4);

loc_00066735: ;
    eax = esp + 0x50;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006673Fu); RECOMP_ABI_CALL(0x000634A0u, lfn(0x000634A0u)); /* call 0x000634A0 */

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00066754; /* jne: not equal / not zero */

    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_00066745: ;
    SET_LO8(ecx, MEM8(eax + 0x276D98));
    MEM8(esp + eax + 0x50) = LO8(ecx);
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00066745; /* jne: not equal / not zero */

loc_00066754: ;
    ecx = MEM32(esp + 0x1C);
    ebx = MEM32(esp + 0x24);
    edi = MEM32(esp + 0x30);
    edx = MEM32(esp + 0x3C);
    eax = MEM32(esp + 0x28);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x30);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x28);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esp + 0x6C;
    PUSH32(esp, eax);
    ecx = ebp + 0x3E0;
    PUSH32(esp, 0x241878);
    PUSH32(esp, ecx);
    esi = esp + 0x78;
    PUSH32(esp, 0x00066791u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    SET_LO8(eax, MEM8(esp + 0x78));
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x28)) >> 32) & 1);
    esp = esp + 0x28;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000667DD; /* je: equal / zero */

loc_000667A0: ;
    SET_LO8(eax, MEM8(esi));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0x20 & 0xFFu))) goto loc_000667BC; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000667B7; /* jne: not equal / not zero */

    edx = esi + 1;
    MEM32(esp + 0x14) = edx;
    goto loc_000667C0;

loc_000667B7: ;
    MEM8(esi) = 0;
    goto loc_000667C0;

loc_000667BC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x28) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0x28 & 0xFFu))) goto loc_000667CA; /* je: equal / zero */

loc_000667C0: ;
    SET_LO8(eax, MEM8(esi + 1));
    esi++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000667A0; /* jne: not equal / not zero */

    goto loc_000667D5;

loc_000667CA: ;
    MEM32(esp + 0x20) = 0x24186C; /* "(RECOVERED)" */
    MEM8(esi) = 0;

loc_000667D5: ;
    eax = MEM32(esp + 0x14);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000667E5; /* jne: not equal / not zero */

loc_000667DD: ;
    MEM32(esp + 0x14) = 0x241868;

loc_000667E5: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x18);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x44);
    PUSH32(esp, edx);
    edx = MEM32(ecx);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    eax = ebp + 0x2DC;
    PUSH32(esp, 0x241850); /* "%s %s-%s%s %d:%02d:%02d" */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00066813u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x24)) >> 32) & 1);
    esp = esp + 0x24;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00066819: ;
    eax = ebp;
    POP32(esp, ebp);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC0)) >> 32) & 1);
    esp = esp + 0xC0;
    esp += 8; { avpe_verify_exit(0x000665C0); return; } /* ret 4 */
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
/* 0x0001B670  __ct__17GMissionGoalsMenuFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001B670(void)
{
    avpe_verify_enter(0x0001B670);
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
    eax = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0x24);
    edx = MEM32(ecx + 4);
    SET_LO8(ecx, MEM8(0x30BD60));
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = MEM32(eax + 4);
    eax = 1;
    ebx = 0; /* xor self */
    MEM8(esp + 0x14) = 0;
    MEM32(esp + 0x1C) = edi;
    MEM32(esp + 0x10) = edx;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0001B6D4; /* jne: not equal / not zero */

    edx = MEM32(0x30BD60);
    edx = edx | eax;
    PUSH32(esp, 0x170310);
    MEM32(0x30BD60) = edx;
    MEM32(0x30BD50) = ebx;
    MEM32(0x30BD58) = ebx;
    MEM32(0x30BD54) = ebx;
    MEM32(0x30BD5C) = ebx;
    PUSH32(esp, 0x0001B6D1u); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    esp = esp + 4;

loc_0001B6D4: ;
    SET_LO8(ecx, MEM8(0x30BD60));
    eax = 2;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0001B716; /* jne: not equal / not zero */

    edx = MEM32(0x30BD60);
    edx = edx | eax;
    PUSH32(esp, 0x1702E0);
    MEM32(0x30BD60) = edx;
    MEM32(0x30BD40) = ebx;
    MEM32(0x30BD48) = ebx;
    MEM32(0x30BD44) = ebx;
    MEM32(0x30BD4C) = ebx;
    PUSH32(esp, 0x0001B713u); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    esp = esp + 4;

loc_0001B716: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if ((int32_t)edi <= (int32_t)ebx) goto loc_0001B7B7; /* jle: less or equal (signed <=) */

    edi = MEM32(esp + 0x38);
    ebp = MEM32(esp + 0x40);

loc_0001B730: ;
    eax = MEM32(edi + 4);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0001B743; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)ebx) goto loc_0001B743; /* jl: less (signed <) */

    ecx = MEM32(edi);
    eax = ecx + esi * 4;
    goto loc_0001B746;

loc_0001B743: ;
    eax = edi + 0xC;

loc_0001B746: ;
    edx = MEM32(eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x34) = edx;
    PUSH32(esp, 0x0001B76Au); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_0001B787; /* je: equal / zero */

    fp_push(MEMF(eax + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(eax + 0x100)); /* fdiv dword ptr [eax + 0x100] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001B78F;

loc_0001B787: ;
    MEM32(esp + 0x10) = 0;

loc_0001B78F: ;
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, ecx);
    ebx = 0x30BD50;
    PUSH32(esp, 0x0001B79Eu); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    eax = MEM32(esp + 0x24);
    esi++;
    ebx = 0; /* xor self */
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi < (int32_t)eax) goto loc_0001B730; /* jl: less (signed <) */

loc_0001B7B7: ;
    eax = MEM32(esp + 0x18);
    esi = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_0001B81E; /* jle: less or equal (signed <=) */

    ebp = MEM32(esp + 0x34);
    edi = MEM32(esp + 0x3C);

loc_0001B7D0: ;
    edx = MEM32(ebp + 4);
    edx--;
    if ((int32_t)esi > (int32_t)edx) goto loc_0001B7E4; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)ebx) goto loc_0001B7E4; /* jl: less (signed <) */

    eax = MEM32(ebp);
    eax = eax + esi * 4;
    goto loc_0001B7E7;

loc_0001B7E4: ;
    eax = ebp + 0xC;

loc_0001B7E7: ;
    ecx = MEM32(eax);
    eax = MEM32(ecx + 4);
    fp_push(MEMF(eax + 0xFC)); /* fld float */
    ebx = 0x30BD40;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(eax + 0x100)); /* fdiv dword ptr [eax + 0x100] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0001B80Bu); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    eax = MEM32(esp + 0x18);
    esi++;
    ebx = 0; /* xor self */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi < (int32_t)eax) goto loc_0001B7D0; /* jl: less (signed <) */

loc_0001B81E: ;
    edx = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x34);
    eax = 0; /* xor self */
    MEM32(ecx + 0x14) = ebx;
    MEM32(esp + 0x14) = eax;
    if ((int32_t)edx <= (int32_t)ebx) goto loc_0001BCEA; /* jle: less or equal (signed <=) */

    goto loc_0001B841;

loc_0001B839: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x34);

loc_0001B841: ;
    edx = MEM32(ecx + 4);
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_0001B854; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_0001B854; /* jl: less (signed <) */

    ecx = MEM32(ecx);
    eax = ecx + eax * 4;
    goto loc_0001B857;

loc_0001B854: ;
    eax = ecx + 0xC;

loc_0001B857: ;
    edx = MEM32(eax);
    eax = MEM32(esp + 0x24);
    ebp = ebp | 0xFFFFFFFFu;
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x44) = 0;
    MEM32(esp + 0x10) = ebx;
    if ((int32_t)eax <= (int32_t)ebx) goto loc_0001BCDE; /* jle: less or equal (signed <=) */

    goto loc_0001B880;

loc_0001B880: ;
    eax = MEM32(0x30BD54);
    ecx = eax + -1;
    eax = MEM32(esp + 0x10);
    if ((int32_t)eax > (int32_t)ecx) goto loc_0001B89F; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_0001B89F; /* jl: less (signed <) */

    edx = MEM32(0x30BD50);
    eax = edx + eax * 4;
    goto loc_0001B8A4;

loc_0001B89F: ;
    eax = 0x30BD5C;

loc_0001B8A4: ;
    fp_push(MEMF(eax)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0001B962; /* jnp: not parity */

    eax = MEM32(esp + 0x38);
    edx = MEM32(eax + 4);
    ecx = MEM32(esp + 0x10);
    edx--;
    if ((int32_t)ecx > (int32_t)edx) goto loc_0001B8D2; /* jg: greater (signed >) */

    if ((int32_t)ecx < (int32_t)ebx) goto loc_0001B8D2; /* jl: less (signed <) */

    eax = MEM32(eax);
    eax = eax + ecx * 4;
    goto loc_0001B8D5;

loc_0001B8D2: ;
    eax = eax + 0xC;

loc_0001B8D5: ;
    ecx = MEM32(eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x3C) = ecx;
    PUSH32(esp, 0x0001B8F9u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = MEM32(eax + 0xA9C);
    ecx = MEM32(esp + 0x44);
    edx = MEM32(esp + 0x34);
    ebx = MEM32(edi + 4);
    esi = MEM32(edx + 4);
    esp = esp + 0x14;
    eax = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0001B91Bu); RECOMP_ICALL_SAFE(0x0001BD50u, _icall_esp); /* manual call 0x0001BD50 */
    }

    ebx = eax;
    SET_LO8(eax, MEM8(esp + 0x1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001B933; /* je: equal / zero */

    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = edi;
    goto loc_0001B93A;

loc_0001B933: ;
    eax = MEM32(esp + 0x20);
    PUSH32(esp, 0);
    PUSH32(esp, edi);

loc_0001B93A: ;
    edi = MEM32(esp + 0x38);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x0001B945u); RECOMP_ICALL_SAFE(0x0001C110u, _icall_esp); /* manual call 0x0001C110 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x44)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x44] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001B954; /* je: equal / zero */

    if ((int32_t)ebp >= 0) goto loc_0001B95E; /* jge: greater or equal (signed >=) */

loc_0001B954: ;
    ebp = MEM32(esp + 0x10);
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001B960;

loc_0001B95E: ;
    fp_pop(); /* fstp st(0) */

loc_0001B960: ;
    ebx = 0; /* xor self */

loc_0001B962: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x24);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0001B880; /* jl: less (signed <) */

    if ((int32_t)ebp < (int32_t)ebx) goto loc_0001BCDE; /* jl: less (signed <) */

    fp_push(MEMF(esp + 0x44)); /* fld float */
    ebx = MEM32(esp + 0x34);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    esi = MEM32(esp + 0x14);
    ebx = ebx + 0x10;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0001BAAD; /* jp: parity */

    edx = MEM32(ebx + 4);
    edx--;
    if ((int32_t)esi <= (int32_t)edx) goto loc_0001B9B8; /* jle: less or equal (signed <=) */

loc_0001B9A7: ;
    eax = MEM32(ebx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001B9B0u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    ecx = MEM32(ebx + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0001B9A7; /* jg: greater (signed >) */

loc_0001B9B8: ;
    edx = MEM32(ebx);
    MEM32(edx + esi * 4) = ebp;
    eax = MEM32(0x30BD44);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0001B9D6; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0001B9D6; /* jl: less (signed <) */

    ecx = MEM32(0x30BD40);
    eax = ecx + esi * 4;
    goto loc_0001B9DB;

loc_0001B9D6: ;
    eax = 0x30BD4C;

loc_0001B9DB: ;
    ecx = MEM32(esp + 0x3C);
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x30BD44);
    edx--;
    if ((int32_t)esi <= (int32_t)edx) goto loc_0001BA0B; /* jle: less or equal (signed <=) */

loc_0001B9F0: ;
    eax = MEM32(0x30BD4C);
    PUSH32(esp, eax);
    ebx = 0x30BD40;
    PUSH32(esp, 0x0001BA00u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    ecx = MEM32(0x30BD44);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0001B9F0; /* jg: greater (signed >) */

loc_0001BA0B: ;
    edx = MEM32(0x30BD40);
    MEM32(edx + esi * 4) = 0;
    ecx = MEM32(0x30BD54);
    edx = MEM32(0x30BD50);
    ecx--;
    eax = edx + ebp * 4;
    if ((int32_t)ebp <= (int32_t)ecx) goto loc_0001BA31; /* jle: less or equal (signed <=) */

    eax = 0x30BD5C;

loc_0001BA31: ;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001BA68; /* jp: parity */

    MEM32(esp + 0x10) = 0;
    eax = edx + ebp * 4;
    if ((int32_t)ebp <= (int32_t)ecx) goto loc_0001BA5C; /* jle: less or equal (signed <=) */

    eax = 0x30BD5C;

loc_0001BA5C: ;
    ecx = MEM32(esp + 0x40);
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001BA74;

loc_0001BA68: ;
    eax = MEM32(esp + 0x40);
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */

loc_0001BA74: ;
    eax = MEM32(0x30BD54);
    eax--;
    if ((int32_t)ebp <= (int32_t)eax) goto loc_0001BA9C; /* jle: less or equal (signed <=) */

    edi = edi;

loc_0001BA80: ;
    ecx = MEM32(0x30BD5C);
    PUSH32(esp, ecx);
    ebx = 0x30BD50;
    PUSH32(esp, 0x0001BA91u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    edx = MEM32(0x30BD54);
    edx--;
    if ((int32_t)ebp > (int32_t)edx) goto loc_0001BA80; /* jg: greater (signed >) */

loc_0001BA9C: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = MEM32(0x30BD50);
    MEMF(eax + ebp * 4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001BCC9;

loc_0001BAAD: ;
    ecx = MEM32(ebx + 4);
    ecx--;
    if ((int32_t)esi <= (int32_t)ecx) goto loc_0001BAC6; /* jle: less or equal (signed <=) */

loc_0001BAB5: ;
    edx = MEM32(ebx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0001BABEu); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(ebx + 4);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0001BAB5; /* jg: greater (signed >) */

loc_0001BAC6: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = MEM32(ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x25215C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x25215c] */
    MEM32(ecx + esi * 4) = ebp;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001BB3D; /* jne: not equal / not zero */

    edx = MEM32(0x30BD54);
    edx--;
    if ((int32_t)ebp > (int32_t)edx) goto loc_0001BAF1; /* jg: greater (signed >) */

    eax = MEM32(0x30BD50);
    eax = eax + ebp * 4;
    goto loc_0001BAF6;

loc_0001BAF1: ;
    eax = 0x30BD5C;

loc_0001BAF6: ;
    ecx = MEM32(esp + 0x40);
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x30BD54);
    ecx--;
    if ((int32_t)ebp <= (int32_t)ecx) goto loc_0001BB2B; /* jle: less or equal (signed <=) */

    goto loc_0001BB10;

loc_0001BB10: ;
    edx = MEM32(0x30BD5C);
    PUSH32(esp, edx);
    ebx = 0x30BD50;
    PUSH32(esp, 0x0001BB21u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    eax = MEM32(0x30BD54);
    eax--;
    if ((int32_t)ebp > (int32_t)eax) goto loc_0001BB10; /* jg: greater (signed >) */

loc_0001BB2B: ;
    ecx = MEM32(0x30BD50);
    MEM32(ecx + ebp * 4) = 0;
    goto loc_0001BCC8;

loc_0001BB3D: ;
    ecx = MEM32(0x30BD54);
    edx = MEM32(0x30BD50);
    ecx--;
    eax = edx + ebp * 4;
    if ((int32_t)ebp <= (int32_t)ecx) goto loc_0001BB56; /* jle: less or equal (signed <=) */

    eax = 0x30BD5C;

loc_0001BB56: ;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001BB8F; /* jp: parity */

    MEM32(esp + 0x10) = 0;
    eax = edx + ebp * 4;
    if ((int32_t)ebp <= (int32_t)ecx) goto loc_0001BB83; /* jle: less or equal (signed <=) */

    eax = 0x30BD5C;

loc_0001BB83: ;
    ecx = MEM32(esp + 0x40);
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001BB9D;

loc_0001BB8F: ;
    eax = MEM32(esp + 0x40);
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */

loc_0001BB9D: ;
    edx = MEM32(0x30BD54);
    edx--;
    if ((int32_t)ebp <= (int32_t)edx) goto loc_0001BBCB; /* jle: less or equal (signed <=) */

    goto loc_0001BBB0;

loc_0001BBB0: ;
    eax = MEM32(0x30BD5C);
    PUSH32(esp, eax);
    ebx = 0x30BD50;
    PUSH32(esp, 0x0001BBC0u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    ecx = MEM32(0x30BD54);
    ecx--;
    if ((int32_t)ebp > (int32_t)ecx) goto loc_0001BBB0; /* jg: greater (signed >) */

loc_0001BBCB: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edx = MEM32(0x30BD50);
    MEMF(edx + ebp * 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x30BD44);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0001BBF1; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0001BBF1; /* jl: less (signed <) */

    ecx = MEM32(0x30BD40);
    ecx = ecx + esi * 4;
    goto loc_0001BBF6;

loc_0001BBF1: ;
    ecx = 0x30BD4C;

loc_0001BBF6: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x44)); /* fdiv dword ptr [esp + 0x44] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi <= (int32_t)eax) goto loc_0001BC2D; /* jle: less or equal (signed <=) */

loc_0001BC12: ;
    edx = MEM32(0x30BD4C);
    PUSH32(esp, edx);
    ebx = 0x30BD40;
    PUSH32(esp, 0x0001BC23u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    eax = MEM32(0x30BD44);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0001BC12; /* jg: greater (signed >) */

loc_0001BC2D: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(0x30BD40);
    MEMF(ecx + esi * 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0001BCBC; /* jp: parity */

    edx = MEM32(0x30BD44);
    edx--;
    if ((int32_t)esi <= (int32_t)edx) goto loc_0001BC7B; /* jle: less or equal (signed <=) */

    goto loc_0001BC60;

loc_0001BC60: ;
    eax = MEM32(0x30BD4C);
    PUSH32(esp, eax);
    ebx = 0x30BD40;
    PUSH32(esp, 0x0001BC70u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    ecx = MEM32(0x30BD44);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0001BC60; /* jg: greater (signed >) */

loc_0001BC7B: ;
    edx = MEM32(0x30BD40);
    MEM32(edx + esi * 4) = 0;
    eax = MEM32(0x30BD44);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0001BCAB; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0001BCAB; /* jl: less (signed <) */

    ecx = MEM32(0x30BD40);
    eax = ecx + esi * 4;
    ecx = MEM32(esp + 0x3C);
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001BCC9;

loc_0001BCAB: ;
    ecx = MEM32(esp + 0x3C);
    fp_push(MEMF(ecx)); /* fld float */
    eax = 0x30BD4C;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001BCC9;

loc_0001BCBC: ;
    eax = MEM32(esp + 0x3C);
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */

loc_0001BCC8: ;
    esi--;

loc_0001BCC9: ;
    eax = MEM32(esp + 0x18);
    esi++;
    ebx = 0; /* xor self */
    MEM32(esp + 0x14) = esi;
    if ((int32_t)esi < (int32_t)eax) goto loc_0001B839; /* jl: less (signed <) */

    goto loc_0001BCEA;

loc_0001BCDE: ;
    edx = MEM32(esp + 0x40);
    MEM32(0x30BD54) = ebx;
    MEM32(edx) = ebx;

loc_0001BCEA: ;
    eax = MEM32(0x30BD50);
    POP32(esp, esi);
    POP32(esp, ebp);
    if (eax == ebx) goto loc_0001BD04; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0001BD04; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0001BD04: ;
    eax = MEM32(0x30BD40);
    MEM32(0x30BD50) = ebx;
    MEM32(0x30BD58) = ebx;
    MEM32(0x30BD54) = ebx;
    if (eax == ebx) goto loc_0001BD2E; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0001BD2E; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0001BD2E: ;
    POP32(esp, edi);
    MEM32(0x30BD40) = ebx;
    MEM32(0x30BD48) = ebx;
    MEM32(0x30BD44) = ebx;
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 28; { avpe_verify_exit(0x0001B670); return; } /* ret 24 */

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
/* 0x0006E8F0  sub_0006E8F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006E8F0(void)
{
    avpe_verify_enter(0x0006E8F0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x24;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    PUSH32(esp, edi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E904u); RECOMP_ICALL_SAFE(0x000E68E0u, _icall_esp); /* __ct__9GBaseMenuFv */ /* manual call 0x000E68E0 */
    }

    eax = MEM32(0x26B410);
    MEM32(esi) = 0x23D5DC;
    if (eax != 0) goto loc_0006EB00; /* jne: not equal / not zero */

    ebx = MEM32(0x2F6824);
    if (ebx != 0) goto loc_0006E976; /* jne: not equal / not zero */

    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x23E5A4; /* "GXBOXInputDevice" */
    SET_LO8(eax, 0x47);

loc_0006E930: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006E930; /* jne: not equal / not zero */

    esi = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E955u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0006E96D; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0006E965u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006E962u); } /* indirect call */
    }

    ebx = MEM32(0x2F6824);
    goto loc_0006E96F;

loc_0006E96D: ;
    eax = 0; /* xor self */

loc_0006E96F: ;
    edx = 0; /* xor self */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E976u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

loc_0006E976: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    edi = ebx;
    MEM32(eax) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006E986u); RECOMP_ICALL_SAFE(0x000E8F00u, _icall_esp); /* manual call 0x000E8F00 */
    }

    ecx = MEM32(ebp + 8);
    esi = MEM32(ecx + 0x18);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x2415F4; /* "FrontEndSelect" */
    SET_LO8(ecx, 0x46);
    goto loc_0006E9A0;

loc_0006E9A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006E9A0; /* jne: not equal / not zero */

    PUSH32(esp, 0x6EB10);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006E9CBu); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    edx = MEM32(0x2FFDEC);
    ecx = MEM32(edx + 0x7C);
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x1C) = 0x3F800000;
    if ((int32_t)ecx <= 7) goto loc_0006EA62; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006EA2B; /* je: equal / zero */

    esi = MEM32(eax + 0x30);
    eax = eax + 0x20;
    MEM32(esp + 0xC) = esi;
    esi = MEM32(eax);
    MEM32(esp + 0x20) = esi;
    esi = MEM32(eax + 4);
    MEM32(esp + 0x24) = esi;
    esi = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x2C) = eax;

loc_0006EA2B: ;
    if ((int32_t)ecx <= 7) goto loc_0006EA62; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006EA62; /* je: equal / zero */

    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x14);
    MEM32(eax + 0x30) = 0;
    eax = eax + 0x20;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;

loc_0006EA62: ;
    ebx = MEM32(ebp + 8);
    esi = ebx + 0x1DC;
    edi = 4;

loc_0006EA70: ;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006EA7Eu); RECOMP_ICALL_SAFE(0x000DAF90u, _icall_esp); /* manual call 0x000DAF90 */
    }

    eax = MEM32(0x2F6880);
    MEM32(eax + 0x58) = 1;
    MEM8(eax + 0x34) = 0;
    eax = MEM32(0x2FFDEC);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006EA99u); RECOMP_ABI_CALL(0x0012DF90u, lfn(0x0012DF90u)); /* call 0x0012DF90 */

    edi--;
    if ((((uint32_t)(edi)) != 0)) goto loc_0006EA70; /* jne: not equal / not zero */

    MEM8(ebx + 0x290) = 1;

loc_0006EAA3: ;
    ecx = MEM32(0x2F6824);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x0006EAAEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006EAABu); } /* indirect call */
    }

    SET_LO8(eax, MEM8(ebx + 0x290));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006EAA3; /* jne: not equal / not zero */

    eax = MEM32(0x2FFDEC);
    if ((int32_t)MEM32(eax + 0x7C) <= 7) goto loc_0006EAF5; /* jle: less or equal (signed <=) */

    eax = MEM32(eax + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006EAF5; /* je: equal / zero */

    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x20);
    MEM32(eax + 0x30) = ecx;
    ecx = MEM32(esp + 0x24);
    eax = eax + 0x20;
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x28);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ecx;

loc_0006EAF5: ;
    eax = ebx;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0006E8F0); return; } /* ret 4 */

loc_0006EB00: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0006E8F0); return; } /* ret 4 */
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
/* 0x00069F50  sub_00069F50
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_00069F50(void)
{
    avpe_verify_enter(0x00069F50);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x14));
    esp = esp - 0x14;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00069F5Au); RECOMP_ICALL_SAFE(0x000E27E0u, _icall_esp); /* manual call 0x000E27E0 */
    }

    eax = MEM32(esi + 0x18);
    MEM32(esp) = eax;
    _fa = (uint32_t)(MEM16(esp + 2)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esi) = 0x248964;
    if (CMP_EQ(_fa, _fb)) goto loc_00069F80; /* je: equal / zero */

    MEM32(esi + 0xB8) = eax;
    eax = MEM32(esi + 0x10C);
    _cf = 0; /* logical op clears CF */
    eax = eax | 8;
    goto loc_00069F93;

loc_00069F80: ;
    eax = MEM32(esi + 0x10C);
    MEM32(esi + 0xB8) = 0;
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFFFFFFF7u;

loc_00069F93: ;
    MEM32(esi + 0x10C) = eax;
    eax = MEM32(0x26B410);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, edi);
    MEM32(esi) = 0x23F194;
    eax = esi;
    if (CMP_NE(_fa, _fb)) goto loc_0006A0F8; /* jne: not equal / not zero */

    edi = MEM32(0x2F6A44);
    edx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00069FBCu); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    ecx = MEM32(edi + 0x290);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00069FC7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00069FC4u); } /* indirect call */
    }

    ecx = MEM32(0x2F6A44);
    MEM32(ecx + 0x290) = 0;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x00069FE1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00069FDBu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00069FE6u); RECOMP_ICALL_SAFE(0x00069130u, _icall_esp); /* manual call 0x00069130 */
    }

    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2F6A44);
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0006A0F6; /* je: equal / zero */

    edi = 0x200;

loc_0006A000: ;
    eax = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006A00Au); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    edx = MEM32(0x2F6890);
    ecx = MEM32(esp + 8);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 0xC);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM64(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0006A0E7; /* je: equal / zero */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A059u); RECOMP_ICALL_SAFE(0x000698A0u, _icall_esp); /* manual call 0x000698A0 */
    }

    ecx = MEM32(0x2F6A58);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0006A064u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006A061u); } /* indirect call */
    }

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006A0E9; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6A58);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0006A077u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006A074u); } /* indirect call */
    }

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006A09A; /* jne: not equal / not zero */

    goto loc_0006A080;

loc_0006A080: ;
    ecx = MEM32(0x2F6A58);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x28); PUSH32(esp, 0x0006A08Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006A088u); } /* indirect call */
    }

    ecx = MEM32(0x2F6A58);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0006A096u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006A093u); } /* indirect call */
    }

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006A080; /* je: equal / zero */

loc_0006A09A: ;
    fp_push(MEMF(esi + 0x250)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0006A0DC; /* jnp: not parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A0B2u); RECOMP_ICALL_SAFE(0x00069130u, _icall_esp); /* manual call 0x00069130 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x250)); /* fadd dword ptr [esi + 0x250] */
    _fa = (uint32_t)(MEM32(esi + 0x10C)); _fb = (uint32_t)(edi);
    _cf = 0; /* nothing borrows from zero */
    MEMF(esi + 0x254) = (float)fp_top(); /* fst */
    if (TEST_NZ(_fa, _fb)) goto loc_0006A0DA; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x250)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F2C)); /* fmul dword ptr [0x251f2c] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esi + 0x254) = (float)fp_top(); fp_pop(); /* fstp */

loc_0006A0DA: ;
    fp_pop(); /* fstp st(0) */

loc_0006A0DC: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0x0006A0E5u); RECOMP_ICALL_SAFE(0x000E4730u, _icall_esp); /* Activate__9GMenuItemFb */ /* manual call 0x000E4730 */
    }

    goto loc_0006A0E9;

loc_0006A0E7: ;
    fp_pop(); /* fstp st(0) */

loc_0006A0E9: ;
    avpe_verify_spin(0x0006A0E9);                       /* the screen's own frame loop: one pass compared */
    eax = MEM32(0x2F6A44);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_0006A000; /* jne: not equal / not zero */

loc_0006A0F6: ;
    eax = esi;

loc_0006A0F8: ;
    POP32(esp, edi);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x00069F50); return; } /* ret */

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

/* 0x0004A320  GCreditsMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0004A320[] = {
    {AVPE_STR(0x00248F88, "CreditsPages"), 40, 1, 0x2A0, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00248F7C, "pTextPage"), 4, 1, 0x2C8, AVPE_STR(0x00249014, "GMenuItem *")},
};
void sub_0004A320(void)
{
    avpe_verify_enter(0x0004A320);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0004A32E, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0004A320);
    ret(n, 4);
    avpe_verify_exit(0x0004A320);
}

/* 0x0004A4A0  GCreditsMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004A4A0(void)
{
    avpe_verify_enter(0x0004A4A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306670, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0004A4A0);
}

/* 0x000534D0  GOrderingMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000534D0(void)
{
    avpe_verify_enter(0x000534D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065F4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000534D0);
}

/* 0x00053D60  GConfirmUpgradeMenu::Create (generated: tools/classgen.py) */
void sub_00053D60(void)
{
    avpe_verify_enter(0x00053D60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::CallConstructor{0x00053DF0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00053D60, r);
    ret(r, 12);
    avpe_verify_exit(0x00053D60);
}

/* 0x00053DB0  GConfirmUpgradeMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00053DB0(void)
{
    avpe_verify_enter(0x00053DB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065F8, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00053DB0);
}

/* 0x000543F0  GOrderingMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000543F0[] = {
    {AVPE_STR(0x00245BCC, "pCreditsDisplay"), 4, 1, 0x290, AVPE_STR(0x00245BA8, "GMenuItem*")},
    {AVPE_STR(0x00245BB4, "pOrderingSelectButton"), 4, 1, 0x294, AVPE_STR(0x00245BA8, "GMenuItem*")},
    {AVPE_STR(0x00245B98, "pDidOrderText"), 4, 1, 0x298, AVPE_STR(0x00245B78, "const char*")},
    {AVPE_STR(0x00245B84, "pCannotOrderText"), 4, 1, 0x29C, AVPE_STR(0x00245B78, "const char*")},
};
void sub_000543F0(void)
{
    avpe_verify_enter(0x000543F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000543FE, 0x000E69A0, 4, {pp});   /* SpecifyEditable__5GMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000543F0);
    ret(n, 4);
    avpe_verify_exit(0x000543F0);
}

/* 0x000592D0  GMissionEndMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000592D0[] = {
    {AVPE_STR(0x00243174, "pOutcome"), 4, 1, 0x2A0, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00243168, "pOutcome2"), 4, 1, 0x2A4, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x0024315C, "pOutcome3"), 4, 1, 0x2A8, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00243148, "pTargetTimeHeader"), 4, 1, 0x2AC, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00243140, "pStats"), 16, 1, 0x2B0, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00243134, "pSpecies"), 16, 1, 0x2C0, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00243128, "pNextLevel"), 4, 1, 0x2D4, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00243120, "pReplay"), 4, 1, 0x2D8, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00243110, "pMissionTime"), 4, 1, 0x2D0, AVPE_STR(0x00249014, "GMenuItem *")},
};
void sub_000592D0(void)
{
    avpe_verify_enter(0x000592D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000592DE, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000592D0);
    ret(n, 4);
    avpe_verify_exit(0x000592D0);
}

/* 0x00059640  GMissionEndMenu::Create (generated: tools/classgen.py) */
void sub_00059640(void)
{
    avpe_verify_enter(0x00059640);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2E0, classgen::CallConstructor{0x000596E0, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x00059640, r);
    ret(r, 12);
    avpe_verify_exit(0x00059640);
}

/* 0x00059690  GMissionEndMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00059690(void)
{
    avpe_verify_enter(0x00059690);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003063CC, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00059690);
}

/* 0x000639E0  GPauseMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000639E0(void)
{
    avpe_verify_enter(0x000639E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306248, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000639E0);
}

/* 0x00063D90  GCheatButton::Create (generated: tools/classgen.py) */
void sub_00063D90(void)
{
    avpe_verify_enter(0x00063D90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::CallConstructor{0x00063DE0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00063D90, r);
    ret(r, 12);
    avpe_verify_exit(0x00063D90);
}

/* 0x00063E30  GCheatButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00063E30(void)
{
    avpe_verify_enter(0x00063E30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030624C, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00063E30);
}

/* 0x00063E70  GPressKeyToContinueMenu::Create (generated: tools/classgen.py) */
void sub_00063E70(void)
{
    avpe_verify_enter(0x00063E70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x290, classgen::CallConstructor{0x00063F00, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00063E70, r);
    ret(r, 12);
    avpe_verify_exit(0x00063E70);
}

/* 0x00063EC0  GPressKeyToContinueMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00063EC0(void)
{
    avpe_verify_enter(0x00063EC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306250, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00063EC0);
}

/* 0x000640E0  GSliderControl::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000640E0[] = {
    {AVPE_STR(0x00241C4C, "Down"), 4, 1, 0x260, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00241C48, "Up"), 4, 1, 0x264, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00241C3C, "JoyControl"), 4, 1, 0x268, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00241C2C, "pSliderDisplay"), 4, 1, 0x26C, AVPE_STR(0x00245BA8, "GMenuItem*")},
    {AVPE_STR(0x00241C24, "Rate"), 4, 1, 0x270, AVPE_STR(0x0021637C, "float")},
};
void sub_000640E0(void)
{
    avpe_verify_enter(0x000640E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000640EE, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000640E0);
    ret(n, 4);
    avpe_verify_exit(0x000640E0);
}

/* 0x000642D0  GSliderControl::Create (generated: tools/classgen.py) */
void sub_000642D0(void)
{
    avpe_verify_enter(0x000642D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x00064320, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000642D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000642D0);
}

/* 0x00064370  GSliderControl::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00064370(void)
{
    avpe_verify_enter(0x00064370);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306254, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00064370);
}

/* 0x00064530  GAudioOptionsMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00064530[] = {
    {AVPE_STR(0x00241C08, "pEffects"), 4, 1, 0x2A0, AVPE_STR(0x00241BF4, "GSliderControl *")},
    {AVPE_STR(0x00241BEC, "pVoice"), 4, 1, 0x2A4, AVPE_STR(0x00241BF4, "GSliderControl *")},
    {AVPE_STR(0x00241BE4, "pMusic"), 4, 1, 0x2A8, AVPE_STR(0x00241BF4, "GSliderControl *")},
    {AVPE_STR(0x00241BD4, "pAcceptButton"), 4, 1, 0x2AC, AVPE_STR(0x00241BC4, "GMenuButton *")},
    {AVPE_STR(0x00241BB4, "pSelectButton"), 4, 1, 0x2B0, AVPE_STR(0x00241BC4, "GMenuButton *")},
};
void sub_00064530(void)
{
    avpe_verify_enter(0x00064530);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006453E, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00064530);
    ret(n, 4);
    avpe_verify_exit(0x00064530);
}

/* 0x00064830  GAudioOptionsMenu::Create (generated: tools/classgen.py) */
void sub_00064830(void)
{
    avpe_verify_enter(0x00064830);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::CallConstructor{0x000648D0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00064830, r);
    ret(r, 12);
    avpe_verify_exit(0x00064830);
}

/* 0x00064880  GAudioOptionsMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00064880(void)
{
    avpe_verify_enter(0x00064880);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306258, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00064880);
}

/* 0x00064C30  GRestartConfirmMenu::Create (generated: tools/classgen.py) */
void sub_00064C30(void)
{
    avpe_verify_enter(0x00064C30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x002410FC});
    avpe_probe_note_va(0x00064C30, r);
    ret(r, 12);
    avpe_verify_exit(0x00064C30);
}

/* 0x00064C80  GRestartConfirmMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00064C80(void)
{
    avpe_verify_enter(0x00064C80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030625C, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00064C80);
}

/* 0x00064CD0  GGoalTextButton::Create (generated: tools/classgen.py) */
void sub_00064CD0(void)
{
    avpe_verify_enter(0x00064CD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::CallConstructor{0x00064D60, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x00064CD0, r);
    ret(r, 12);
    avpe_verify_exit(0x00064CD0);
}

/* 0x00064D20  GGoalTextButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00064D20(void)
{
    avpe_verify_enter(0x00064D20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306260, 0x002FB95C, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00064D20);
}

/* 0x00064F10  GCheatsMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00064F10(void)
{
    avpe_verify_enter(0x00064F10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306264, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00064F10);
}

/* 0x00065640  GEventActivate::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00065640[] = {
    {AVPE_STR(0x00241A44, "pScript"), 4, 1, 0x250, AVPE_STR(0x00241A30, "CRecordedScript*")},
};
void sub_00065640(void)
{
    avpe_verify_enter(0x00065640);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006564D, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00065640);
    ret(n, 4);
    avpe_verify_exit(0x00065640);
}

/* 0x000656B0  GEventActivate::Create (generated: tools/classgen.py) */
void sub_000656B0(void)
{
    avpe_verify_enter(0x000656B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::BaseThenVtable{0x000E27E0, AVPE_REGS2(EAX, ESI), 0x00240AC4});
    avpe_probe_note_va(0x000656B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000656B0);
}

/* 0x00065700  GEventActivate::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00065700(void)
{
    avpe_verify_enter(0x00065700);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306268, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00065700);
}

/* 0x00065790  GMatrixModeMenu::Create (generated: tools/classgen.py) */
void sub_00065790(void)
{
    avpe_verify_enter(0x00065790);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::BaseThenVtable{0x000E68E0, AVPE_REGS2(EAX, ESI), 0x0023FD94});
    avpe_probe_note_va(0x00065790, r);
    ret(r, 12);
    avpe_verify_exit(0x00065790);
}

/* 0x000657E0  GMatrixModeMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000657E0(void)
{
    avpe_verify_enter(0x000657E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030626C, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000657E0);
}

/* 0x00065990  GFileNameButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00065990[] = {
    {AVPE_STR(0x00241A00, "pMarineResource"), 4, 1, 0x260, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x002419EC, "pPredatorResource"), 4, 1, 0x264, AVPE_STR(0x0024F808, "CRendResource *")},
};
void sub_00065990(void)
{
    avpe_verify_enter(0x00065990);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006599E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00065990);
    ret(n, 4);
    avpe_verify_exit(0x00065990);
}

/* 0x00065A60  GFileNameButton::Create (generated: tools/classgen.py) */
void sub_00065A60(void)
{
    avpe_verify_enter(0x00065A60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x00065AB0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00065A60, r);
    ret(r, 12);
    avpe_verify_exit(0x00065A60);
}

/* 0x00065B00  GFileNameButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00065B00(void)
{
    avpe_verify_enter(0x00065B00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306270, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00065B00);
}

/* 0x00065BC0  GLoadGameMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00065BC0[] = {
    {AVPE_STR(0x0024906C, "pList"), 4, 1, 0x2A0, AVPE_STR(0x002419CC, "GMenuFileList *")},
    {AVPE_STR(0x002419C4, "pDelete"), 4, 1, 0x2A4, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x002419B4, "pNoMemCardMenu"), 4, 1, 0x2A8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002419A0, "pLoadGamePacifyMenu"), 4, 1, 0x2AC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00241988, "pLoadConfirmationMenu"), 4, 1, 0x2B0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00065BC0(void)
{
    avpe_verify_enter(0x00065BC0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00065BCE, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00065BC0);
    ret(n, 4);
    avpe_verify_exit(0x00065BC0);
}

/* 0x00065E20  GLoadGameMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00065E20(void)
{
    avpe_verify_enter(0x00065E20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306274, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00065E20);
}

/* 0x000663E0  GSaveGameMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000663E0[] = {
    {AVPE_STR(0x002418F8, "pMonths"), 4, 1, 0x2D0, AVPE_STR(0x002418E8, "TBDCHARARRAY *")},
    {AVPE_STR(0x0023F4E8, "pNoSpaceMenu"), 4, 1, 0x2D4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002418D0, "pCardNotFormattedMenu"), 4, 1, 0x2D8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_000663E0(void)
{
    avpe_verify_enter(0x000663E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000663EE, 0x00065BC0, 4, {pp});   /* SpecifyEditable__13GLoadGameMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000663E0);
    ret(n, 4);
    avpe_verify_exit(0x000663E0);
}

/* 0x00066510  GSaveGameMenu::Create (generated: tools/classgen.py) */
void sub_00066510(void)
{
    avpe_verify_enter(0x00066510);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x4F0, classgen::CallConstructor{0x000665C0, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x00066510, r);
    ret(r, 12);
    avpe_verify_exit(0x00066510);
}

/* 0x00066560  GSaveGameMenu::GetParentClassId (generated: tools/classgen.py) */
void sub_00066560(void)
{
    avpe_verify_enter(0x00066560);
    ret(m32(0x00306274), 0);
    avpe_verify_exit(0x00066560);
}

/* 0x00066570  GSaveGameMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00066570(void)
{
    avpe_verify_enter(0x00066570);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306278, 0x00306274, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00066570);
}

/* 0x00066A90  GPacifierMenu::Create (generated: tools/classgen.py) */
void sub_00066A90(void)
{
    avpe_verify_enter(0x00066A90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x002412FC});
    avpe_probe_note_va(0x00066A90, r);
    ret(r, 12);
    avpe_verify_exit(0x00066A90);
}

/* 0x00066AE0  GPacifierMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00066AE0(void)
{
    avpe_verify_enter(0x00066AE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030627C, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00066AE0);
}

/* 0x00066B30  GLSDeleteMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00066B30[] = {
    {AVPE_STR(0x0023F4F8, "pNoCardMenu"), 4, 1, 0x2B0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00066B30(void)
{
    avpe_verify_enter(0x00066B30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00066B3D, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00066B30);
    ret(n, 4);
    avpe_verify_exit(0x00066B30);
}

/* 0x00066CF0  GLSDeleteMenu::Create (generated: tools/classgen.py) */
void sub_00066CF0(void)
{
    avpe_verify_enter(0x00066CF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x002408CC});
    avpe_probe_note_va(0x00066CF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00066CF0);
}

/* 0x00066D40  GLSDeleteMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00066D40(void)
{
    avpe_verify_enter(0x00066D40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306280, 0x0030627C, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00066D40);
}

/* 0x00066F30  GSavePacifyMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00066F30[] = {
    {AVPE_STR(0x002417DC, "pSaveErrorMenu"), 4, 1, 0x2B4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00066F30(void)
{
    avpe_verify_enter(0x00066F30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00066F3D, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00066F30);
    ret(n, 4);
    avpe_verify_exit(0x00066F30);
}

/* 0x00066FA0  GSavePacifyMenu::Create (generated: tools/classgen.py) */
void sub_00066FA0(void)
{
    avpe_verify_enter(0x00066FA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023FB9C});
    avpe_probe_note_va(0x00066FA0, r);
    ret(r, 12);
    avpe_verify_exit(0x00066FA0);
}

/* 0x00066FF0  GSavePacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00066FF0(void)
{
    avpe_verify_enter(0x00066FF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306284, 0x0030627C, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00066FF0);
}

/* 0x000670A0  GOverwriteMenu::Create (generated: tools/classgen.py) */
void sub_000670A0(void)
{
    avpe_verify_enter(0x000670A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x00240DB4});
    avpe_probe_note_va(0x000670A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000670A0);
}

/* 0x000670F0  GOverwriteMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000670F0(void)
{
    avpe_verify_enter(0x000670F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306288, 0x0030627C, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000670F0);
}

/* 0x000671A0  GLoadPacifyMenu::Create (generated: tools/classgen.py) */
void sub_000671A0(void)
{
    avpe_verify_enter(0x000671A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x002403D4});
    avpe_probe_note_va(0x000671A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000671A0);
}

/* 0x000671F0  returns GPacifierMenu's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000671F0(void)
{
    avpe_verify_enter(0x000671F0);
    ret(m32(0x0030627C), 0);
    avpe_verify_exit(0x000671F0);
}

/* 0x00067200  GLoadPacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00067200(void)
{
    avpe_verify_enter(0x00067200);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030628C, 0x0030627C, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00067200);
}

/* 0x00067340  GFormatPacifyMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00067340[] = {
    {AVPE_STR(0x0024179C, "pSavePacifyMenu"), 4, 1, 0x2A4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00241788, "pFormatErrorMenu"), 4, 1, 0x2A8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00067340(void)
{
    avpe_verify_enter(0x00067340);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006734E, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00067340);
    ret(n, 4);
    avpe_verify_exit(0x00067340);
}

/* 0x00067410  GFormatPacifyMenu::Create (generated: tools/classgen.py) */
void sub_00067410(void)
{
    avpe_verify_enter(0x00067410);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023F7AC});
    avpe_probe_note_va(0x00067410, r);
    ret(r, 12);
    avpe_verify_exit(0x00067410);
}

/* 0x00067460  GFormatPacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00067460(void)
{
    avpe_verify_enter(0x00067460);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306290, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00067460);
}

/* 0x00067720  GOverwritePacifyMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00067720(void)
{
    avpe_verify_enter(0x00067720);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306294, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00067720);
}

/* 0x00068660  GLoadConfirmationMenu::Create (generated: tools/classgen.py) */
void sub_00068660(void)
{
    avpe_verify_enter(0x00068660);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x002406CC});
    avpe_probe_note_va(0x00068660, r);
    ret(r, 12);
    avpe_verify_exit(0x00068660);
}

/* 0x000686B0  GLoadConfirmationMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000686B0(void)
{
    avpe_verify_enter(0x000686B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062B0, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000686B0);
}

/* 0x000687A0  GControlOptionsMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000687A0[] = {
    {AVPE_STR(0x002415B0, "pButtons"), 12, 1, 0x2A0, AVPE_STR(0x00245BA8, "GMenuItem*")},
};
void sub_000687A0(void)
{
    avpe_verify_enter(0x000687A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000687AD, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000687A0);
    ret(n, 4);
    avpe_verify_exit(0x000687A0);
}

/* 0x00068880  GControlOptionsMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00068880(void)
{
    avpe_verify_enter(0x00068880);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062B4, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00068880);
}

/* 0x00068920  GControllerControl::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00068920[] = {
    {AVPE_STR(0x00241590, "pXboxText"), 4, 1, 0x264, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00241584, "pPS2Text"), 4, 1, 0x260, AVPE_STR(0x002504B8, "char *")},
};
void sub_00068920(void)
{
    avpe_verify_enter(0x00068920);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006892E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00068920);
    ret(n, 4);
    avpe_verify_exit(0x00068920);
}

/* 0x000689F0  GControllerControl::Create (generated: tools/classgen.py) */
void sub_000689F0(void)
{
    avpe_verify_enter(0x000689F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x00068A40, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000689F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000689F0);
}

/* 0x00068A90  GControllerControl::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00068A90(void)
{
    avpe_verify_enter(0x00068A90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062B8, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00068A90);
}

/* 0x00068B20  GFormatYesMenuButton::Create (generated: tools/classgen.py) */
void sub_00068B20(void)
{
    avpe_verify_enter(0x00068B20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x00068B70, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00068B20, r);
    ret(r, 12);
    avpe_verify_exit(0x00068B20);
}

/* 0x00068BC0  GFormatYesMenuButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00068BC0(void)
{
    avpe_verify_enter(0x00068BC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062BC, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00068BC0);
}

/* 0x00068C00  GFormatYesMenuButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00068C00[] = {
    {AVPE_STR(0x0023F4F8, "pNoCardMenu"), 4, 1, 0x264, AVPE_STR(0x002416B8, "void *")},
    {AVPE_STR(0x00241540, "pAlreadyFormattedMenu"), 4, 1, 0x260, AVPE_STR(0x002416B8, "void *")},
};
void sub_00068C00(void)
{
    avpe_verify_enter(0x00068C00);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00068C0E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00068C00);
    ret(n, 4);
    avpe_verify_exit(0x00068C00);
}

/* 0x00068D00  GTimeLimitDisplayButton::Create (generated: tools/classgen.py) */
void sub_00068D00(void)
{
    avpe_verify_enter(0x00068D00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x000E27E0, AVPE_REGS2(EAX, ESI), 0x002409CC});
    avpe_probe_note_va(0x00068D00, r);
    ret(r, 12);
    avpe_verify_exit(0x00068D00);
}

/* 0x00068D50  GTimeLimitDisplayButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00068D50(void)
{
    avpe_verify_enter(0x00068D50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062C0, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00068D50);
}

/* 0x00068E40  GSaveFailedMenu::Create (generated: tools/classgen.py) */
void sub_00068E40(void)
{
    avpe_verify_enter(0x00068E40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x002411FC});
    avpe_probe_note_va(0x00068E40, r);
    ret(r, 12);
    avpe_verify_exit(0x00068E40);
}

/* 0x00068E90  GSaveFailedMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00068E90(void)
{
    avpe_verify_enter(0x00068E90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062C4, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00068E90);
}

/* 0x00069720  GMissionGoalsMenu::Create (generated: tools/classgen.py) */
void sub_00069720(void)
{
    avpe_verify_enter(0x00069720);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::CallConstructor{0x000697B0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00069720, r);
    ret(r, 12);
    avpe_verify_exit(0x00069720);
}

/* 0x00069770  GMissionGoalsMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00069770(void)
{
    avpe_verify_enter(0x00069770);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306220, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00069770);
}

/* 0x00069BA0  returns GMenuTextPage's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00069BA0(void)
{
    avpe_verify_enter(0x00069BA0);
    ret(m32(0x002FB95C), 0);
    avpe_verify_exit(0x00069BA0);
}

/* 0x00069BB0  GMissionGoalsScreen::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00069BB0(void)
{
    avpe_verify_enter(0x00069BB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306224, 0x002FB95C, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00069BB0);
}

/* 0x00069CD0  GMissionGoalsScreen::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00069CD0[] = {
    {AVPE_STR(0x0023F4CC, "pBackdrop"), 4, 1, 0x260, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0023F420, "ViewportRect.left"), 4, 1, 0x264, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023F40C, "ViewportRect.right"), 4, 1, 0x26C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023F3F8, "ViewportRect.top"), 4, 1, 0x268, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023F3E4, "ViewportRect.bottom"), 4, 1, 0x270, AVPE_STR(0x0021637C, "float")},
};
void sub_00069CD0(void)
{
    avpe_verify_enter(0x00069CD0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00069CDE, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00069CD0);
    ret(n, 4);
    avpe_verify_exit(0x00069CD0);
}

/* 0x00069EC0  GExitMissionGoalsButton::Create (generated: tools/classgen.py) */
void sub_00069EC0(void)
{
    avpe_verify_enter(0x00069EC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::CallConstructor{0x00069F50, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00069EC0, r);
    ret(r, 12);
    avpe_verify_exit(0x00069EC0);
}

/* 0x00069F10  GExitMissionGoalsButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00069F10(void)
{
    avpe_verify_enter(0x00069F10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306228, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00069F10);
}

/* 0x0006B960  GStartMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006B960[] = {
    {AVPE_STR(0x0023EA1C, "pMainMenu"), 4, 1, 0x34, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023EA08, "pProfileLoadMenu"), 4, 1, 0x38, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023E9F8, "pProfileMenu"), 4, 1, 0x3C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0023E9EC, "pStartMenu"), 4, 1, 0x40, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0006B960(void)
{
    avpe_verify_enter(0x0006B960);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006B96E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006B960);
    ret(n, 4);
    avpe_verify_exit(0x0006B960);
}

/* 0x0006BB60  GStartMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006BB60(void)
{
    avpe_verify_enter(0x0006BB60);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061A0}, 0x00014250), 4);
    avpe_verify_exit(0x0006BB60);
}

/* 0x0006BC90  GBaseMenu::Create (generated: tools/classgen.py) */
void sub_0006BC90(void)
{
    avpe_verify_enter(0x0006BC90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::CallConstructor{0x0006BD20, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0006BC90, r);
    ret(r, 12);
    avpe_verify_exit(0x0006BC90);
}

/* 0x0006BCE0  GBaseMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006BCE0(void)
{
    avpe_verify_enter(0x0006BCE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006BCE0);
}

/* 0x0006BFC0  GBaseMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006BFC0[] = {
    {AVPE_STR(0x0023E984, "AttractDelay"), 4, 1, 0x290, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023E974, "pAttractLevel"), 4, 1, 0x294, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0023E964, "pCameraScript"), 4, 1, 0x298, AVPE_STR(0x0023E950, "CRecordedScript *")},
};
void sub_0006BFC0(void)
{
    avpe_verify_enter(0x0006BFC0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006BFCE, 0x000E69A0, 4, {pp});   /* SpecifyEditable__5GMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006BFC0);
    ret(n, 4);
    avpe_verify_exit(0x0006BFC0);
}

/* 0x0006CA80  GGoToDashboardConfirmMenu::Create (generated: tools/classgen.py) */
void sub_0006CA80(void)
{
    avpe_verify_enter(0x0006CA80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023E464});
    avpe_probe_note_va(0x0006CA80, r);
    ret(r, 12);
    avpe_verify_exit(0x0006CA80);
}

/* 0x0006CAD0  GGoToDashboardConfirmMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006CAD0(void)
{
    avpe_verify_enter(0x0006CAD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061B8, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006CAD0);
}

/* 0x0006D8F0  GCampaignMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006D8F0[] = {
    {AVPE_STR(0x0023E6E0, "pCheatsDisplay"), 4, 1, 0x2A0, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00242540, "Species"), 4, 1, 0x2A4, AVPE_STR(0x00216384, "int")},
};
void sub_0006D8F0(void)
{
    avpe_verify_enter(0x0006D8F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006D8FE, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006D8F0);
    ret(n, 4);
    avpe_verify_exit(0x0006D8F0);
}

/* 0x0006D9C0  GCampaignMenu::Create (generated: tools/classgen.py) */
void sub_0006D9C0(void)
{
    avpe_verify_enter(0x0006D9C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::CallConstructor{0x0006DA60, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x0006D9C0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006D9C0);
}

/* 0x0006DA10  GCampaignMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006DA10(void)
{
    avpe_verify_enter(0x0006DA10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061C8, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006DA10);
}

/* 0x0006E8A0  returns GMenu's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0006E8A0(void)
{
    avpe_verify_enter(0x0006E8A0);
    ret(m32(0x002FB960), 0);
    avpe_verify_exit(0x0006E8A0);
}

/* 0x0006E8B0  GLevelLoadErrorMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006E8B0(void)
{
    avpe_verify_enter(0x0006E8B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061DC, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006E8B0);
}

/* 0x0006EB20  GPressStartMenu::Create (generated: tools/classgen.py) */
void sub_0006EB20(void)
{
    avpe_verify_enter(0x0006EB20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x0023DE64});
    avpe_probe_note_va(0x0006EB20, r);
    ret(r, 12);
    avpe_verify_exit(0x0006EB20);
}

/* 0x0006EB70  GPressStartMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006EB70(void)
{
    avpe_verify_enter(0x0006EB70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003061E0, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006EB70);
}

/* 0x000B28F0  GCommandMenuUpTrigger::Create (generated: tools/classgen.py) */
void sub_000B28F0(void)
{
    avpe_verify_enter(0x000B28F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x24C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00225C74});
    avpe_probe_note_va(0x000B28F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000B28F0);
}

/* 0x000B2940  GCommandMenuUpTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B2940(void)
{
    avpe_verify_enter(0x000B2940);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056F8, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B2940);
}

/* 0x000B9A40  GInGameMenu::Create (generated: tools/classgen.py) */
void sub_000B9A40(void)
{
    avpe_verify_enter(0x000B9A40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x360, classgen::CallConstructor{0x000B9AD0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000B9A40, r);
    ret(r, 12);
    avpe_verify_exit(0x000B9A40);
}

/* 0x000B9A90  GInGameMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B9A90(void)
{
    avpe_verify_enter(0x000B9A90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052B4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B9A90);
}

/* 0x000B9CD0  GInGameMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000B9CD0[] = {
    {AVPE_STR(0x00224204, "pDefaultMenu"), 4, 1, 0x29C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002241E4, "pUpgradeConfirmationMenuData"), 4, 1, 0x2A0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_000B9CD0(void)
{
    avpe_verify_enter(0x000B9CD0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000B9CDE, 0x000E69A0, 4, {pp});   /* SpecifyEditable__5GMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000B9CD0);
    ret(n, 4);
    avpe_verify_exit(0x000B9CD0);
}

/* 0x000BA200  GAvPMenu::Create (generated: tools/classgen.py) */
void sub_000BA200(void)
{
    avpe_verify_enter(0x000BA200);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::CallConstructor{0x000BA290, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000BA200, r);
    ret(r, 12);
    avpe_verify_exit(0x000BA200);
}

/* 0x000BA250  GAvPMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BA250(void)
{
    avpe_verify_enter(0x000BA250);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052B8, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BA250);
}

/* 0x000BB5D0  GCommandListMenu::Create (generated: tools/classgen.py) */
void sub_000BB5D0(void)
{
    avpe_verify_enter(0x000BB5D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C0, classgen::CallConstructor{0x000BB670, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x000BB5D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000BB5D0);
}

/* 0x000BB620  GCommandListMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BB620(void)
{
    avpe_verify_enter(0x000BB620);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052BC, 0x003052B8, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BB620);
}

/* 0x000BC480  GCommandListButton::Create (generated: tools/classgen.py) */
void sub_000BC480(void)
{
    avpe_verify_enter(0x000BC480);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x000BC4D0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000BC480, r);
    ret(r, 12);
    avpe_verify_exit(0x000BC480);
}

/* 0x000BC520  GCommandListButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BC520(void)
{
    avpe_verify_enter(0x000BC520);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052C0, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BC520);
}

/* 0x000BC560  GCommandListButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000BC560[] = {
    {AVPE_STR(0x00223C7C, "Attitude_Mode"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
};
void sub_000BC560(void)
{
    avpe_verify_enter(0x000BC560);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000BC56D, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000BC560);
    ret(n, 4);
    avpe_verify_exit(0x000BC560);
}

/* 0x000BC680  GDwimMenuButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BC680(void)
{
    avpe_verify_enter(0x000BC680);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052C4, 0x00305324, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BC680);
}

/* 0x000BC6D0  GMoveDwimMenuButton::Create (generated: tools/classgen.py) */
void sub_000BC6D0(void)
{
    avpe_verify_enter(0x000BC6D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x000BC780, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000BC6D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000BC6D0);
}

/* 0x000BC720  GMoveDwimMenuButton::GetParentClassId (generated: tools/classgen.py) */
void sub_000BC720(void)
{
    avpe_verify_enter(0x000BC720);
    ret(m32(0x003052C4), 0);
    avpe_verify_exit(0x000BC720);
}

/* 0x000BC730  GMoveDwimMenuButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BC730(void)
{
    avpe_verify_enter(0x000BC730);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052C8, 0x003052C4, 0x00305324, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BC730);
}

/* 0x000BC900  GMoveDwimMenuButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000BC900[] = {
    {AVPE_STR(0x0024C204, "WaypointParticle"), 4, 1, 0x260, AVPE_STR(0x00216360, "CCRC32")},
};
void sub_000BC900(void)
{
    avpe_verify_enter(0x000BC900);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000BC90D, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000BC900);
    ret(n, 4);
    avpe_verify_exit(0x000BC900);
}

/* 0x000BD0E0  GSelectMenuButton::Create (generated: tools/classgen.py) */
void sub_000BD0E0(void)
{
    avpe_verify_enter(0x000BD0E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::BaseThenVtable{0x000BFE10, AVPE_REGS2(EAX, ESI), 0x0022324C});
    avpe_probe_note_va(0x000BD0E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000BD0E0);
}

/* 0x000BD150  GSelectMenuButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BD150(void)
{
    avpe_verify_enter(0x000BD150);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052DC, 0x00305324, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BD150);
}

/* 0x000BD680  GToggleMenuButton::Create (generated: tools/classgen.py) */
void sub_000BD680(void)
{
    avpe_verify_enter(0x000BD680);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::CallConstructor{0x000BD6D0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000BD680, r);
    ret(r, 12);
    avpe_verify_exit(0x000BD680);
}

/* 0x000BD720  GToggleMenuButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BD720(void)
{
    avpe_verify_enter(0x000BD720);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052EC, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BD720);
}

/* 0x000C1450  GInGameStatMenu::Create (generated: tools/classgen.py) */
void sub_000C1450(void)
{
    avpe_verify_enter(0x000C1450);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x310, classgen::CallConstructor{0x000C14E0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000C1450, r);
    ret(r, 12);
    avpe_verify_exit(0x000C1450);
}

/* 0x000C14A0  GInGameStatMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C14A0(void)
{
    avpe_verify_enter(0x000C14A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305340, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C14A0);
}

/* 0x000C1540  GInGameStatMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C1540[] = {
    {AVPE_STR(0x002236E4, "pDefaultStatMenu"), 4, 1, 0x290, AVPE_STR(0x00245B78, "const char*")},
    {AVPE_STR(0x002236D8, "FadeRate"), 4, 1, 0x294, AVPE_STR(0x0021637C, "float")},
};
void sub_000C1540(void)
{
    avpe_verify_enter(0x000C1540);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C154E, 0x000E69A0, 4, {pp});   /* SpecifyEditable__5GMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C1540);
    ret(n, 4);
    avpe_verify_exit(0x000C1540);
}

/* 0x000C1880  GStatSubMenu::Create (generated: tools/classgen.py) */
void sub_000C1880(void)
{
    avpe_verify_enter(0x000C1880);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x290, classgen::CallConstructor{0x000C1820, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000C1880, r);
    ret(r, 12);
    avpe_verify_exit(0x000C1880);
}

/* 0x000C18D0  GStatSubMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C18D0(void)
{
    avpe_verify_enter(0x000C18D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305344, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C18D0);
}

/* 0x000E2760  GMenuItem::Create (generated: tools/classgen.py) */
void sub_000E2760(void)
{
    avpe_verify_enter(0x000E2760);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::CallConstructor{0x000E27E0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000E2760, r);
    ret(r, 12);
    avpe_verify_exit(0x000E2760);
}

/* 0x000E27B0  GMenuItem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E27B0(void)
{
    avpe_verify_enter(0x000E27B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E27B0);
}

/* 0x000E2B80  GMenuItem::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E2B80[] = {
    {AVPE_STR(0x00215400, "pActiveGraphic"), 4, 33, 0x124, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x002153EC, "pDisabledGraphic"), 4, 33, 0x128, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x002153DC, "pFocusedGraphic"), 4, 33, 0x12C, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x002153D4, "Size.X"), 4, 1, 0x130, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002153CC, "Size.Y"), 4, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002153C4, "pText"), 4, 33, 0x148, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x002153B8, "TextPos.X"), 4, 1, 0x14C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002153AC, "TextPos.Y"), 4, 1, 0x150, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002153A0, "TextPos.Z"), 4, 1, 0x154, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021538C, "IdleTextColor.Red"), 4, 1, 0x1B0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215378, "IdleTextColor.Green"), 4, 1, 0x1B4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215364, "IdleTextColor.Blue"), 4, 1, 0x1B8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215350, "IdleTextColor.Alpha"), 4, 1, 0x1BC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215338, "FocusedTextColor.Red"), 4, 1, 0x180, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215320, "FocusedTextColor.Green"), 4, 1, 0x184, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215308, "FocusedTextColor.Blue"), 4, 1, 0x188, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002152F0, "FocusedTextColor.Alpha"), 4, 1, 0x18C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002152D8, "DisabledTextColor.Red"), 4, 1, 0x190, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002152C0, "DisabledTextColor.Green"), 4, 1, 0x194, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002152A8, "DisabledTextColor.Blue"), 4, 1, 0x198, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215290, "DisabledTextColor.Alpha"), 4, 1, 0x19C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021527C, "MenuItemColor.Red"), 4, 1, 0x1A0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215268, "MenuItemColor.Green"), 4, 1, 0x1A4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215254, "MenuItemColor.Blue"), 4, 1, 0x1A8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215240, "MenuItemColor.Alpha"), 4, 1, 0x1AC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215234, "TextFormat"), 4, 1, 0x158, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021522C, "pFont"), 4, 33, 0x15C, AVPE_STR(0x00215220, "CRendFont *")},
    {AVPE_STR(0x00215218, "ItemId"), 4, 1, 0x110, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021520C, "pCommand"), 4, 1, 0x114, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x002151FC, "SortModifier"), 4, 1, 0x16C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002151EC, "ActivatedSound"), 4, 1, 0x160, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002151DC, "FocusedSound"), 4, 1, 0x164, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002151D0, "NoOpSound"), 4, 1, 0x168, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002151C8, "HotKey"), 4, 1, 0x118, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002151BC, "FocusKey"), 4, 1, 0x11C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0023F4C0, "Viewport"), 4, 1, 0x170, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002151B0, "InputMode"), 4, 1, 0x120, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002151A8, "State"), 4, 1, 0x10C, AVPE_STR(0x00216374, "DWORD")},
};
void sub_000E2B80(void)
{
    avpe_verify_enter(0x000E2B80);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E2B8E, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E2B80);
    ret(n, 4);
    avpe_verify_exit(0x000E2B80);
}

/* 0x000E48F0  GMenuButton::Create (generated: tools/classgen.py) */
void sub_000E48F0(void)
{
    avpe_verify_enter(0x000E48F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::CallConstructor{0x0004A620, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000E48F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E48F0);
}

/* 0x000E4940  GMenuButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E4940(void)
{
    avpe_verify_enter(0x000E4940);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E4940);
}

/* 0x000E4A40  GMenuButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E4A40[] = {
    {AVPE_STR(0x0021516C, "RepeatRate"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
};
void sub_000E4A40(void)
{
    avpe_verify_enter(0x000E4A40);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E4A4D, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E4A40);
    ret(n, 4);
    avpe_verify_exit(0x000E4A40);
}

/* 0x000E4AB0  GMenuThumbButton::Create (generated: tools/classgen.py) */
void sub_000E4AB0(void)
{
    avpe_verify_enter(0x000E4AB0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x000E8350, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000E4AB0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E4AB0);
}

/* 0x000E4B00  GMenuThumbButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E4B00(void)
{
    avpe_verify_enter(0x000E4B00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB944, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E4B00);
}

/* 0x000E4BE0  GMenuListBox::Create (generated: tools/classgen.py) */
void sub_000E4BE0(void)
{
    avpe_verify_enter(0x000E4BE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x000E4C70, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000E4BE0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E4BE0);
}

/* 0x000E4C30  GMenuListBox::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E4C30(void)
{
    avpe_verify_enter(0x000E4C30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB948, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E4C30);
}

/* 0x000E4E80  GMenuListBox::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E4E80[] = {
    {AVPE_STR(0x00215144, "pUp"), 4, 1, 0x254, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x0021513C, "pDown"), 4, 1, 0x258, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00215134, "pThumb"), 4, 1, 0x25C, AVPE_STR(0x00215120, "GMenuThumbButton *")},
    {AVPE_STR(0x00215114, "pSelectUp"), 4, 1, 0x260, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00215108, "pSelectDown"), 4, 1, 0x264, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x002150F4, "pDefaultItemData"), 4, 1, 0x250, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x002150E8, "Horizontal"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
};
void sub_000E4E80(void)
{
    avpe_verify_enter(0x000E4E80);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E4E8E, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E4E80);
    ret(n, 4);
    avpe_verify_exit(0x000E4E80);
}

/* 0x000E5A20  GMenuFileList::Create (generated: tools/classgen.py) */
void sub_000E5A20(void)
{
    avpe_verify_enter(0x000E5A20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::BaseThenVtable{0x000E4C70, AVPE_REGS2(EAX, ESI), 0x0021497C});
    avpe_probe_note_va(0x000E5A20, r);
    ret(r, 12);
    avpe_verify_exit(0x000E5A20);
}

/* 0x000E5A90  GMenuFileList::GetParentClassId (generated: tools/classgen.py) */
void sub_000E5A90(void)
{
    avpe_verify_enter(0x000E5A90);
    ret(m32(0x002FB948), 0);
    avpe_verify_exit(0x000E5A90);
}

/* 0x000E5AA0  GMenuFileList::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E5AA0(void)
{
    avpe_verify_enter(0x000E5AA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB94C, 0x002FB948, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E5AA0);
}

/* 0x000E5AE0  GMenuEditBox::Create (generated: tools/classgen.py) */
void sub_000E5AE0(void)
{
    avpe_verify_enter(0x000E5AE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x000E5B70, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000E5AE0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E5AE0);
}

/* 0x000E5B30  GMenuEditBox::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E5B30(void)
{
    avpe_verify_enter(0x000E5B30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB950, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E5B30);
}

/* 0x000E6090  GMenuEditBox::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E6090[] = {
    {AVPE_STR(0x002150B8, "pCaret"), 4, 1, 0x274, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x002150A8, "AutoActivate"), 4, 1, 0x278, AVPE_STR(0x00216384, "int")},
};
void sub_000E6090(void)
{
    avpe_verify_enter(0x000E6090);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E609E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E6090);
    ret(n, 4);
    avpe_verify_exit(0x000E6090);
}

/* 0x000E6160  GMenuMultiStateButton::Create (generated: tools/classgen.py) */
void sub_000E6160(void)
{
    avpe_verify_enter(0x000E6160);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x000E61F0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000E6160, r);
    ret(r, 12);
    avpe_verify_exit(0x000E6160);
}

/* 0x000E61B0  GMenuMultiStateButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E61B0(void)
{
    avpe_verify_enter(0x000E61B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB954, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E61B0);
}

/* 0x000E64D0  GMenuRadioGroup::Create (generated: tools/classgen.py) */
void sub_000E64D0(void)
{
    avpe_verify_enter(0x000E64D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x000E6560, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000E64D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E64D0);
}

/* 0x000E6520  GMenuRadioGroup::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E6520(void)
{
    avpe_verify_enter(0x000E6520);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB958, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E6520);
}

/* 0x000E6770  GMenuTextPage::Create (generated: tools/classgen.py) */
void sub_000E6770(void)
{
    avpe_verify_enter(0x000E6770);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::CallConstructor{0x000E6800, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000E6770, r);
    ret(r, 12);
    avpe_verify_exit(0x000E6770);
}

/* 0x000E67C0  GMenuTextPage::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E67C0(void)
{
    avpe_verify_enter(0x000E67C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB95C, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E67C0);
}

/* 0x000E6850  GMenu::Create (generated: tools/classgen.py) */
void sub_000E6850(void)
{
    avpe_verify_enter(0x000E6850);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x290, classgen::CallConstructor{0x000E68E0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000E6850, r);
    ret(r, 12);
    avpe_verify_exit(0x000E6850);
}

/* 0x000E68A0  GMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E68A0(void)
{
    avpe_verify_enter(0x000E68A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E68A0);
}

/* 0x000E69A0  GMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E69A0[] = {
    {AVPE_STR(0x0021505C, "pReturnMenu"), 4, 1, 0x254, AVPE_STR(0x00215054, "GMenu *")},
    {AVPE_STR(0x00215048, "AutoDisplay"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00241C48, "Up"), 4, 1, 0x25C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00241C4C, "Down"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215040, "Left"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215038, "Right"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021502C, "Activate"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215024, "Analog"), 4, 1, 0x270, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021516C, "RepeatRate"), 4, 1, 0x274, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215018, "bWrapAround"), 4, 1, 0x284, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215008, "bKillPointer"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00214FF8, "pStartingButton"), 4, 33, 0x278, AVPE_STR(0x00249014, "GMenuItem *")},
};
void sub_000E69A0(void)
{
    avpe_verify_enter(0x000E69A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E69AE, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E69A0);
    ret(n, 4);
    avpe_verify_exit(0x000E69A0);
}

/* 0x000E7D00  GMenuBarIndicator::Create (generated: tools/classgen.py) */
void sub_000E7D00(void)
{
    avpe_verify_enter(0x000E7D00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2F0, classgen::CallConstructor{0x000E7D90, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000E7D00, r);
    ret(r, 12);
    avpe_verify_exit(0x000E7D00);
}

/* 0x000E7D50  GMenuBarIndicator::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E7D50(void)
{
    avpe_verify_enter(0x000E7D50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB968, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E7D50);
}

/* 0x000E7E50  GMenuBarIndicator::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E7E50[] = {
    {AVPE_STR(0x00214F68, "Full"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214F60, "Empty"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214F58, "Current"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023A01C, "pTexture"), 4, 33, 0x25C, AVPE_STR(0x002416B8, "void *")},
    {AVPE_STR(0x00220C3C, "Color.Red"), 4, 1, 0x260, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C30, "Color.Green"), 4, 1, 0x264, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C24, "Color.Blue"), 4, 1, 0x268, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214F4C, "Color.Alpha"), 4, 1, 0x26C, AVPE_STR(0x0021637C, "float")},
};
void sub_000E7E50(void)
{
    avpe_verify_enter(0x000E7E50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E7E5E, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E7E50);
    ret(n, 4);
    avpe_verify_exit(0x000E7E50);
}

/* 0x00160D70  static initialiser: CRC("IdleState") */
void sub_00160D70(void)
{
    avpe_verify_enter(0x00160D70);
    m32(0x00306674) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x00160D70);
}

/* 0x00160DB0  static initialiser: CRC("AttackState") */
void sub_00160DB0(void)
{
    avpe_verify_enter(0x00160DB0);
    m32(0x00306678) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x00160DB0);
}

/* 0x00160DF0  static initialiser: CRC("CommandAttackState") */
void sub_00160DF0(void)
{
    avpe_verify_enter(0x00160DF0);
    m32(0x0030667C) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00160DF0);
}

/* 0x00160E80  static initialiser: CRC("GAlienPraetorian") */
void sub_00160E80(void)
{
    avpe_verify_enter(0x00160E80);
    m32(0x00306680) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x00160E80);
}

/* 0x00160EC0  static initialiser: CRC("CommandMoveState") */
void sub_00160EC0(void)
{
    avpe_verify_enter(0x00160EC0);
    m32(0x00306684) = classgen::CRC(AVPE_STR(0x0024F920, "CommandMoveState"));
    ret_void(0);
    avpe_verify_exit(0x00160EC0);
}

/* 0x00160FD0  static initialiser: CRC("head") */
void sub_00160FD0(void)
{
    avpe_verify_enter(0x00160FD0);
    m32(0x00306688) = classgen::CRC(AVPE_STR(0x0024FC2C, "head"));
    ret_void(0);
    avpe_verify_exit(0x00160FD0);
}

/* 0x00161010  static initialiser: atexit(0x00170340), a static object's destructor */
void sub_00161010(void)
{
    avpe_verify_enter(0x00161010);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170340}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00161010);
}

/* 0x001612B0  static initialiser: GCreditsMenu class id = GObject::AddClassId("GCreditsMenu", Create, 0x80008000, ...) */
void sub_001612B0(void)
{
    avpe_verify_enter(0x001612B0);
    m32(0x00306670) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00248F54, "GCreditsMenu"), 0x0004A440, 0x80008000, 0x0028877C});
    ret_void(0);
    avpe_verify_exit(0x001612B0);
}

/* 0x001617C0  static initialiser: GOrderingMenu class id = GObject::AddClassId("GOrderingMenu", Create, 0x80008000, ...) */
void sub_001617C0(void)
{
    avpe_verify_enter(0x001617C0);
    m32(0x003065F4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00246604, "GOrderingMenu"), 0x00053450, 0x80008000, 0x002887D0});
    ret_void(0);
    avpe_verify_exit(0x001617C0);
}

/* 0x001617E0  static initialiser: GConfirmUpgradeMenu class id = GObject::AddClassId("GConfirmUpgradeMenu", Create, 0x84808000, ...) */
void sub_001617E0(void)
{
    avpe_verify_enter(0x001617E0);
    m32(0x003065F8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00246598, "GConfirmUpgradeMenu"), 0x00053D60, 0x84808000, 0x002887CC});
    ret_void(0);
    avpe_verify_exit(0x001617E0);
}

/* 0x00161900  static initialiser: CRC("GTaskPredatorRogue") */
void sub_00161900(void)
{
    avpe_verify_enter(0x00161900);
    m32(0x003063D0) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x00161900);
}

/* 0x00161940  static initialiser: CRC("GTaskMarineRogue") */
void sub_00161940(void)
{
    avpe_verify_enter(0x00161940);
    m32(0x003063D4) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x00161940);
}

/* 0x00161980  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_00161980(void)
{
    avpe_verify_enter(0x00161980);
    m32(0x003063D8) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x00161980);
}

/* 0x001619C0  static initialiser: CRC("GMarineInfantry") */
void sub_001619C0(void)
{
    avpe_verify_enter(0x001619C0);
    m32(0x003063DC) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x001619C0);
}

/* 0x00161A00  static initialiser: CRC("GMarineSniper") */
void sub_00161A00(void)
{
    avpe_verify_enter(0x00161A00);
    m32(0x003063E0) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00161A00);
}

/* 0x00161A40  static initialiser: CRC("GMarineSniper") */
void sub_00161A40(void)
{
    avpe_verify_enter(0x00161A40);
    m32(0x003063E4) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00161A40);
}

/* 0x00161A80  static initialiser: CRC("GMarinePyro") */
void sub_00161A80(void)
{
    avpe_verify_enter(0x00161A80);
    m32(0x003063E8) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x00161A80);
}

/* 0x00161AC0  static initialiser: CRC("GMarineSmartGunner") */
void sub_00161AC0(void)
{
    avpe_verify_enter(0x00161AC0);
    m32(0x003063EC) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x00161AC0);
}

/* 0x00161B00  static initialiser: CRC("GMarineSadarTrooper") */
void sub_00161B00(void)
{
    avpe_verify_enter(0x00161B00);
    m32(0x003063F0) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x00161B00);
}

/* 0x00161B40  static initialiser: CRC("GMarineMedic") */
void sub_00161B40(void)
{
    avpe_verify_enter(0x00161B40);
    m32(0x003063F4) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x00161B40);
}

/* 0x00161B80  static initialiser: CRC("GMarineCommTech") */
void sub_00161B80(void)
{
    avpe_verify_enter(0x00161B80);
    m32(0x003063F8) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x00161B80);
}

/* 0x00161BC0  static initialiser: CRC("GExoSuit") */
void sub_00161BC0(void)
{
    avpe_verify_enter(0x00161BC0);
    m32(0x003063FC) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x00161BC0);
}

/* 0x00161C00  static initialiser: CRC("GSynthetic") */
void sub_00161C00(void)
{
    avpe_verify_enter(0x00161C00);
    m32(0x00306400) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x00161C00);
}

/* 0x00161C40  static initialiser: CRC("GAtmosProcessor") */
void sub_00161C40(void)
{
    avpe_verify_enter(0x00161C40);
    m32(0x00306404) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x00161C40);
}

/* 0x00161C80  static initialiser: CRC("GAPC") */
void sub_00161C80(void)
{
    avpe_verify_enter(0x00161C80);
    m32(0x00306408) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x00161C80);
}

/* 0x00161CC0  static initialiser: CRC("GPowerLoader") */
void sub_00161CC0(void)
{
    avpe_verify_enter(0x00161CC0);
    m32(0x0030640C) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x00161CC0);
}

/* 0x00161D00  static initialiser: CRC("GDemolitionKit") */
void sub_00161D00(void)
{
    avpe_verify_enter(0x00161D00);
    m32(0x00306410) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x00161D00);
}

/* 0x00161D40  static initialiser: CRC("GSentryGun") */
void sub_00161D40(void)
{
    avpe_verify_enter(0x00161D40);
    m32(0x00306414) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00161D40);
}

/* 0x00161D80  static initialiser: CRC("GDropShip") */
void sub_00161D80(void)
{
    avpe_verify_enter(0x00161D80);
    m32(0x00306418) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x00161D80);
}

/* 0x00161DC0  static initialiser: CRC("GGenerator") */
void sub_00161DC0(void)
{
    avpe_verify_enter(0x00161DC0);
    m32(0x0030641C) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x00161DC0);
}

/* 0x00161E00  static initialiser: CRC("GQueen") */
void sub_00161E00(void)
{
    avpe_verify_enter(0x00161E00);
    m32(0x00306420) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x00161E00);
}

/* 0x00161E40  static initialiser: CRC("GPredQueen") */
void sub_00161E40(void)
{
    avpe_verify_enter(0x00161E40);
    m32(0x00306424) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x00161E40);
}

/* 0x00161E80  static initialiser: CRC("GAlienPraetorian") */
void sub_00161E80(void)
{
    avpe_verify_enter(0x00161E80);
    m32(0x00306428) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x00161E80);
}

/* 0x00161EC0  static initialiser: CRC("GAlienWarrior") */
void sub_00161EC0(void)
{
    avpe_verify_enter(0x00161EC0);
    m32(0x0030642C) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00161EC0);
}

/* 0x00161F00  static initialiser: CRC("GAlienDrone") */
void sub_00161F00(void)
{
    avpe_verify_enter(0x00161F00);
    m32(0x00306430) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x00161F00);
}

/* 0x00161F40  static initialiser: CRC("GPredAlien") */
void sub_00161F40(void)
{
    avpe_verify_enter(0x00161F40);
    m32(0x00306434) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x00161F40);
}

/* 0x00161F80  static initialiser: CRC("GAlienCarrier") */
void sub_00161F80(void)
{
    avpe_verify_enter(0x00161F80);
    m32(0x00306438) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x00161F80);
}

/* 0x00161FC0  static initialiser: CRC("GAlienRunner") */
void sub_00161FC0(void)
{
    avpe_verify_enter(0x00161FC0);
    m32(0x0030643C) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x00161FC0);
}

/* 0x00162000  static initialiser: CRC("GAlienRavager") */
void sub_00162000(void)
{
    avpe_verify_enter(0x00162000);
    m32(0x00306440) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x00162000);
}

/* 0x00162040  static initialiser: CRC("GEgg") */
void sub_00162040(void)
{
    avpe_verify_enter(0x00162040);
    m32(0x00306444) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x00162040);
}

/* 0x00162080  static initialiser: CRC("GEggFertileSmall") */
void sub_00162080(void)
{
    avpe_verify_enter(0x00162080);
    m32(0x00306448) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00162080);
}

/* 0x001620C0  static initialiser: CRC("GEggFertileMedium") */
void sub_001620C0(void)
{
    avpe_verify_enter(0x001620C0);
    m32(0x0030644C) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x001620C0);
}

/* 0x00162100  static initialiser: CRC("GEggFertileLarge") */
void sub_00162100(void)
{
    avpe_verify_enter(0x00162100);
    m32(0x00306450) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00162100);
}

/* 0x00162140  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_00162140(void)
{
    avpe_verify_enter(0x00162140);
    m32(0x00306454) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00162140);
}

/* 0x00162180  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_00162180(void)
{
    avpe_verify_enter(0x00162180);
    m32(0x00306458) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00162180);
}

/* 0x001621C0  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_001621C0(void)
{
    avpe_verify_enter(0x001621C0);
    m32(0x0030645C) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x001621C0);
}

/* 0x00162200  static initialiser: CRC("GPraetorianEgg") */
void sub_00162200(void)
{
    avpe_verify_enter(0x00162200);
    m32(0x00306460) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x00162200);
}

/* 0x00162240  static initialiser: CRC("GPraetorianHugger") */
void sub_00162240(void)
{
    avpe_verify_enter(0x00162240);
    m32(0x00306464) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x00162240);
}

/* 0x00162280  static initialiser: CRC("GHugger") */
void sub_00162280(void)
{
    avpe_verify_enter(0x00162280);
    m32(0x00306468) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x00162280);
}

/* 0x001622C0  static initialiser: CRC("GChestBurster") */
void sub_001622C0(void)
{
    avpe_verify_enter(0x001622C0);
    m32(0x0030646C) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x001622C0);
}

/* 0x00162300  static initialiser: CRC("GEggSack") */
void sub_00162300(void)
{
    avpe_verify_enter(0x00162300);
    m32(0x00306470) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x00162300);
}

/* 0x00162340  static initialiser: CRC("GHiveNode") */
void sub_00162340(void)
{
    avpe_verify_enter(0x00162340);
    m32(0x00306474) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x00162340);
}

/* 0x00162380  static initialiser: CRC("GCocoon") */
void sub_00162380(void)
{
    avpe_verify_enter(0x00162380);
    m32(0x00306478) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00162380);
}

/* 0x001623C0  static initialiser: CRC("GRoyalCocoon") */
void sub_001623C0(void)
{
    avpe_verify_enter(0x001623C0);
    m32(0x0030647C) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x001623C0);
}

/* 0x00162400  static initialiser: CRC("GRoyalEggCocoon") */
void sub_00162400(void)
{
    avpe_verify_enter(0x00162400);
    m32(0x00306480) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00162400);
}

/* 0x00162440  static initialiser: CRC("GSkullKeeper") */
void sub_00162440(void)
{
    avpe_verify_enter(0x00162440);
    m32(0x00306484) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00162440);
}

/* 0x00162480  static initialiser: CRC("GPredCloaker") */
void sub_00162480(void)
{
    avpe_verify_enter(0x00162480);
    m32(0x00306488) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x00162480);
}

/* 0x001624C0  static initialiser: CRC("GDropPod") */
void sub_001624C0(void)
{
    avpe_verify_enter(0x001624C0);
    m32(0x0030648C) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x001624C0);
}

/* 0x00162500  static initialiser: CRC("GPredSentryGun") */
void sub_00162500(void)
{
    avpe_verify_enter(0x00162500);
    m32(0x00306490) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00162500);
}

/* 0x00162540  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_00162540(void)
{
    avpe_verify_enter(0x00162540);
    m32(0x00306494) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x00162540);
}

/* 0x00162580  static initialiser: CRC("GPredatorUnBlooded") */
void sub_00162580(void)
{
    avpe_verify_enter(0x00162580);
    m32(0x00306498) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00162580);
}

/* 0x001625C0  static initialiser: CRC("GPredatorBlooded") */
void sub_001625C0(void)
{
    avpe_verify_enter(0x001625C0);
    m32(0x0030649C) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x001625C0);
}

/* 0x00162600  static initialiser: CRC("GPredatorSilentHunter") */
void sub_00162600(void)
{
    avpe_verify_enter(0x00162600);
    m32(0x003064A0) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00162600);
}

/* 0x00162640  static initialiser: CRC("GPredatorMasterHunter") */
void sub_00162640(void)
{
    avpe_verify_enter(0x00162640);
    m32(0x003064A4) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00162640);
}

/* 0x00162680  static initialiser: CRC("GPredatorWarrior") */
void sub_00162680(void)
{
    avpe_verify_enter(0x00162680);
    m32(0x003064A8) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00162680);
}

/* 0x001626C0  static initialiser: CRC("GPredatorBlazer") */
void sub_001626C0(void)
{
    avpe_verify_enter(0x001626C0);
    m32(0x003064AC) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x001626C0);
}

/* 0x00162700  static initialiser: CRC("GPredatorBlazer") */
void sub_00162700(void)
{
    avpe_verify_enter(0x00162700);
    m32(0x003064B0) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00162700);
}

/* 0x00162740  static initialiser: CRC("GPredatorHydra") */
void sub_00162740(void)
{
    avpe_verify_enter(0x00162740);
    m32(0x003064B4) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00162740);
}

/* 0x00162780  static initialiser: CRC("GPredatorVanguard") */
void sub_00162780(void)
{
    avpe_verify_enter(0x00162780);
    m32(0x003064B8) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00162780);
}

/* 0x001627C0  static initialiser: CRC("GPredatorAncient") */
void sub_001627C0(void)
{
    avpe_verify_enter(0x001627C0);
    m32(0x003064BC) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x001627C0);
}

/* 0x00162800  static initialiser: CRC("GPredatorEnder") */
void sub_00162800(void)
{
    avpe_verify_enter(0x00162800);
    m32(0x003064C0) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x00162800);
}

/* 0x00162840  static initialiser: CRC("GRivalPredSentryGun") */
void sub_00162840(void)
{
    avpe_verify_enter(0x00162840);
    m32(0x003064C4) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00162840);
}

/* 0x00162880  static initialiser: CRC("GRivalSkullKeeper") */
void sub_00162880(void)
{
    avpe_verify_enter(0x00162880);
    m32(0x003064C8) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00162880);
}

/* 0x001628C0  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_001628C0(void)
{
    avpe_verify_enter(0x001628C0);
    m32(0x003064CC) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x001628C0);
}

/* 0x00162900  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_00162900(void)
{
    avpe_verify_enter(0x00162900);
    m32(0x003064D0) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00162900);
}

/* 0x00162940  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_00162940(void)
{
    avpe_verify_enter(0x00162940);
    m32(0x003064D4) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00162940);
}

/* 0x00162980  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_00162980(void)
{
    avpe_verify_enter(0x00162980);
    m32(0x003064D8) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00162980);
}

/* 0x001629C0  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_001629C0(void)
{
    avpe_verify_enter(0x001629C0);
    m32(0x003064DC) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x001629C0);
}

/* 0x00162A00  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_00162A00(void)
{
    avpe_verify_enter(0x00162A00);
    m32(0x003064E0) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00162A00);
}

/* 0x00162A40  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_00162A40(void)
{
    avpe_verify_enter(0x00162A40);
    m32(0x003064E4) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00162A40);
}

/* 0x00162A80  static initialiser: CRC("GRivalPredatorHydra") */
void sub_00162A80(void)
{
    avpe_verify_enter(0x00162A80);
    m32(0x003064E8) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00162A80);
}

/* 0x00162AC0  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_00162AC0(void)
{
    avpe_verify_enter(0x00162AC0);
    m32(0x003064EC) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00162AC0);
}

/* 0x00162C90  static initialiser: CRC("AlienVariant") */
void sub_00162C90(void)
{
    avpe_verify_enter(0x00162C90);
    m32(0x003064F4) = classgen::CRC(AVPE_STR(0x0024FC10, "AlienVariant"));
    ret_void(0);
    avpe_verify_exit(0x00162C90);
}

/* 0x00162CD0  static initialiser: CRC("Alien") */
void sub_00162CD0(void)
{
    avpe_verify_enter(0x00162CD0);
    m32(0x003064F8) = classgen::CRC(AVPE_STR(0x0024FBFC, "Alien"));
    ret_void(0);
    avpe_verify_exit(0x00162CD0);
}

/* 0x00162D10  static initialiser: CRC("Alien_Varients_BrownTint") */
void sub_00162D10(void)
{
    avpe_verify_enter(0x00162D10);
    m32(0x003064FC) = classgen::CRC(AVPE_STR(0x0024FBE0, "Alien_Varients_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x00162D10);
}

/* 0x00162D50  static initialiser: CRC("Alien_LifeCycle_BrownTint") */
void sub_00162D50(void)
{
    avpe_verify_enter(0x00162D50);
    m32(0x00306500) = classgen::CRC(AVPE_STR(0x0024FB98, "Alien_LifeCycle_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x00162D50);
}

/* 0x00162F10  static initialiser: GMissionEndMenu class id = GObject::AddClassId("GMissionEndMenu", Create, 0x80008000, ...) */
void sub_00162F10(void)
{
    avpe_verify_enter(0x00162F10);
    m32(0x003063CC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00243100, "GMissionEndMenu"), 0x00059640, 0x80008000, 0x00288848});
    ret_void(0);
    avpe_verify_exit(0x00162F10);
}

/* 0x00163810  static initialiser: CRC("IdleState") */
void sub_00163810(void)
{
    avpe_verify_enter(0x00163810);
    m32(0x0030622C) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x00163810);
}

/* 0x00163850  static initialiser: CRC("AttackState") */
void sub_00163850(void)
{
    avpe_verify_enter(0x00163850);
    m32(0x00306230) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x00163850);
}

/* 0x00163890  static initialiser: CRC("CommandAttackState") */
void sub_00163890(void)
{
    avpe_verify_enter(0x00163890);
    m32(0x00306234) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00163890);
}

/* 0x00163AA0  static initialiser: GPauseMenu class id = GObject::AddClassId("GPauseMenu", Create, 0x80008000, ...) */
void sub_00163AA0(void)
{
    avpe_verify_enter(0x00163AA0);
    m32(0x00306248) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241D14, "GPauseMenu"), 0x00063990, 0x80008000, 0x0028897C});
    ret_void(0);
    avpe_verify_exit(0x00163AA0);
}

/* 0x00163AC0  static initialiser: GCheatButton class id = GObject::AddClassId("GCheatButton", Create, 0x80008000, ...) */
void sub_00163AC0(void)
{
    avpe_verify_enter(0x00163AC0);
    m32(0x0030624C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241CB4, "GCheatButton"), 0x00063D90, 0x80008000, 0x00288978});
    ret_void(0);
    avpe_verify_exit(0x00163AC0);
}

/* 0x00163AE0  static initialiser: GPressKeyToContinueMenu class id = GObject::AddClassId("GPressKeyToContinueMenu", Create, 0x80008000, ...) */
void sub_00163AE0(void)
{
    avpe_verify_enter(0x00163AE0);
    m32(0x00306250) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241C9C, "GPressKeyToContinueMenu"), 0x00063E70, 0x80008000, 0x00288974});
    ret_void(0);
    avpe_verify_exit(0x00163AE0);
}

/* 0x00163B00  static initialiser: GSliderControl class id = GObject::AddClassId("GSliderControl", Create, 0x90008000, ...) */
void sub_00163B00(void)
{
    avpe_verify_enter(0x00163B00);
    m32(0x00306254) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241C14, "GSliderControl"), 0x000642D0, 0x90008000, 0x00288970});
    ret_void(0);
    avpe_verify_exit(0x00163B00);
}

/* 0x00163B20  static initialiser: GAudioOptionsMenu class id = GObject::AddClassId("GAudioOptionsMenu", Create, 0x80008000, ...) */
void sub_00163B20(void)
{
    avpe_verify_enter(0x00163B20);
    m32(0x00306258) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241BA0, "GAudioOptionsMenu"), 0x00064830, 0x80008000, 0x0028896C});
    ret_void(0);
    avpe_verify_exit(0x00163B20);
}

/* 0x00163B40  static initialiser: GRestartConfirmMenu class id = GObject::AddClassId("GRestartConfirmMenu", Create, 0x80008000, ...) */
void sub_00163B40(void)
{
    avpe_verify_enter(0x00163B40);
    m32(0x0030625C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241B50, "GRestartConfirmMenu"), 0x00064C30, 0x80008000, 0x00288968});
    ret_void(0);
    avpe_verify_exit(0x00163B40);
}

/* 0x00163B60  static initialiser: GGoalTextButton class id = GObject::AddClassId("GGoalTextButton", Create, 0x90008000, ...) */
void sub_00163B60(void)
{
    avpe_verify_enter(0x00163B60);
    m32(0x00306260) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241B40, "GGoalTextButton"), 0x00064CD0, 0x90008000, 0x00288964});
    ret_void(0);
    avpe_verify_exit(0x00163B60);
}

/* 0x00163B80  static initialiser: GCheatsMenu class id = GObject::AddClassId("GCheatsMenu", Create, 0x80008000, ...) */
void sub_00163B80(void)
{
    avpe_verify_enter(0x00163B80);
    m32(0x00306264) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241B30, "GCheatsMenu"), 0x00064EC0, 0x80008000, 0x00288960});
    ret_void(0);
    avpe_verify_exit(0x00163B80);
}

/* 0x00163BA0  static initialiser: GEventActivate class id = GObject::AddClassId("GEventActivate", Create, 0x80008000, ...) */
void sub_00163BA0(void)
{
    avpe_verify_enter(0x00163BA0);
    m32(0x00306268) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241A20, "GEventActivate"), 0x000656B0, 0x80008000, 0x0028895C});
    ret_void(0);
    avpe_verify_exit(0x00163BA0);
}

/* 0x00163BC0  static initialiser: GMatrixModeMenu class id = GObject::AddClassId("GMatrixModeMenu", Create, 0x80008000, ...) */
void sub_00163BC0(void)
{
    avpe_verify_enter(0x00163BC0);
    m32(0x0030626C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241A10, "GMatrixModeMenu"), 0x00065790, 0x80008000, 0x00288958});
    ret_void(0);
    avpe_verify_exit(0x00163BC0);
}

/* 0x00163BE0  static initialiser: GFileNameButton class id = GObject::AddClassId("GFileNameButton", Create, 0x90008000, ...) */
void sub_00163BE0(void)
{
    avpe_verify_enter(0x00163BE0);
    m32(0x00306270) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002419DC, "GFileNameButton"), 0x00065A60, 0x90008000, 0x00288954});
    ret_void(0);
    avpe_verify_exit(0x00163BE0);
}

/* 0x00163C00  static initialiser: GLoadGameMenu class id = GObject::AddClassId("GLoadGameMenu", Create, 0x80008000, ...) */
void sub_00163C00(void)
{
    avpe_verify_enter(0x00163C00);
    m32(0x00306274) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241978, "GLoadGameMenu"), 0x00065DB0, 0x80008000, 0x00288950});
    ret_void(0);
    avpe_verify_exit(0x00163C00);
}

/* 0x00163C20  static initialiser: GSaveGameMenu class id = GObject::AddClassId("GSaveGameMenu", Create, 0x80008000, ...) */
void sub_00163C20(void)
{
    avpe_verify_enter(0x00163C20);
    m32(0x00306278) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002418C0, "GSaveGameMenu"), 0x00066510, 0x80008000, 0x0028894C});
    ret_void(0);
    avpe_verify_exit(0x00163C20);
}

/* 0x00163C40  static initialiser: GPacifierMenu class id = GObject::AddClassId("GPacifierMenu", Create, 0x80008000, ...) */
void sub_00163C40(void)
{
    avpe_verify_enter(0x00163C40);
    m32(0x0030627C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241810, "GPacifierMenu"), 0x00066A90, 0x80008000, 0x00288948});
    ret_void(0);
    avpe_verify_exit(0x00163C40);
}

/* 0x00163C60  static initialiser: GLSDeleteMenu class id = GObject::AddClassId("GLSDeleteMenu", Create, 0x80008000, ...) */
void sub_00163C60(void)
{
    avpe_verify_enter(0x00163C60);
    m32(0x00306280) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002417EC, "GLSDeleteMenu"), 0x00066CF0, 0x80008000, 0x00288944});
    ret_void(0);
    avpe_verify_exit(0x00163C60);
}

/* 0x00163C80  static initialiser: GSavePacifyMenu class id = GObject::AddClassId("GSavePacifyMenu", Create, 0x80008000, ...) */
void sub_00163C80(void)
{
    avpe_verify_enter(0x00163C80);
    m32(0x00306284) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002417CC, "GSavePacifyMenu"), 0x00066FA0, 0x80008000, 0x00288940});
    ret_void(0);
    avpe_verify_exit(0x00163C80);
}

/* 0x00163CA0  static initialiser: GOverwriteMenu class id = GObject::AddClassId("GOverwriteMenu", Create, 0x80008000, ...) */
void sub_00163CA0(void)
{
    avpe_verify_enter(0x00163CA0);
    m32(0x00306288) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002417BC, "GOverwriteMenu"), 0x000670A0, 0x80008000, 0x0028893C});
    ret_void(0);
    avpe_verify_exit(0x00163CA0);
}

/* 0x00163CC0  static initialiser: GLoadPacifyMenu class id = GObject::AddClassId("GLoadPacifyMenu", Create, 0x80008000, ...) */
void sub_00163CC0(void)
{
    avpe_verify_enter(0x00163CC0);
    m32(0x0030628C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002417AC, "GLoadPacifyMenu"), 0x000671A0, 0x80008000, 0x00288938});
    ret_void(0);
    avpe_verify_exit(0x00163CC0);
}

/* 0x00163CE0  static initialiser: GFormatPacifyMenu class id = GObject::AddClassId("GFormatPacifyMenu", Create, 0x80008000, ...) */
void sub_00163CE0(void)
{
    avpe_verify_enter(0x00163CE0);
    m32(0x00306290) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241774, "GFormatPacifyMenu"), 0x00067410, 0x80008000, 0x00288934});
    ret_void(0);
    avpe_verify_exit(0x00163CE0);
}

/* 0x00163D00  static initialiser: GOverwritePacifyMenu class id = GObject::AddClassId("GOverwritePacifyMenu", Create, 0x80008000, ...) */
void sub_00163D00(void)
{
    avpe_verify_enter(0x00163D00);
    m32(0x00306294) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241740, "GOverwritePacifyMenu"), 0x000676D0, 0x80008000, 0x00288930});
    ret_void(0);
    avpe_verify_exit(0x00163D00);
}

/* 0x00163DE0  static initialiser: GLoadConfirmationMenu class id = GObject::AddClassId("GLoadConfirmationMenu", Create, 0x80008000, ...) */
void sub_00163DE0(void)
{
    avpe_verify_enter(0x00163DE0);
    m32(0x003062B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002415C8, "GLoadConfirmationMenu"), 0x00068660, 0x80008000, 0x00288914});
    ret_void(0);
    avpe_verify_exit(0x00163DE0);
}

/* 0x00163E00  static initialiser: GControlOptionsMenu class id = GObject::AddClassId("GControlOptionsMenu", Create, 0x80008000, ...) */
void sub_00163E00(void)
{
    avpe_verify_enter(0x00163E00);
    m32(0x003062B4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024159C, "GControlOptionsMenu"), 0x00068810, 0x80008000, 0x00288910});
    ret_void(0);
    avpe_verify_exit(0x00163E00);
}

/* 0x00163E20  static initialiser: GControllerControl class id = GObject::AddClassId("GControllerControl", Create, 0x90008000, ...) */
void sub_00163E20(void)
{
    avpe_verify_enter(0x00163E20);
    m32(0x003062B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241570, "GControllerControl"), 0x000689F0, 0x90008000, 0x0028890C});
    ret_void(0);
    avpe_verify_exit(0x00163E20);
}

/* 0x00163E40  static initialiser: GFormatYesMenuButton class id = GObject::AddClassId("GFormatYesMenuButton", Create, 0x80008000, ...) */
void sub_00163E40(void)
{
    avpe_verify_enter(0x00163E40);
    m32(0x003062BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241558, "GFormatYesMenuButton"), 0x00068B20, 0x80008000, 0x00288908});
    ret_void(0);
    avpe_verify_exit(0x00163E40);
}

/* 0x00163E60  static initialiser: GTimeLimitDisplayButton class id = GObject::AddClassId("GTimeLimitDisplayButton", Create, 0x80008000, ...) */
void sub_00163E60(void)
{
    avpe_verify_enter(0x00163E60);
    m32(0x003062C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241528, "GTimeLimitDisplayButton"), 0x00068D00, 0x80008000, 0x00288904});
    ret_void(0);
    avpe_verify_exit(0x00163E60);
}

/* 0x00163E80  static initialiser: GSaveFailedMenu class id = GObject::AddClassId("GSaveFailedMenu", Create, 0x80008000, ...) */
void sub_00163E80(void)
{
    avpe_verify_enter(0x00163E80);
    m32(0x003062C4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241518, "GSaveFailedMenu"), 0x00068E40, 0x80008000, 0x00288900});
    ret_void(0);
    avpe_verify_exit(0x00163E80);
}

/* 0x00163F00  static initialiser: GMissionGoalsMenu class id = GObject::AddClassId("GMissionGoalsMenu", Create, 0x8000, ...) */
void sub_00163F00(void)
{
    avpe_verify_enter(0x00163F00);
    m32(0x00306220) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023F450, "GMissionGoalsMenu"), 0x00069720, 0x8000, 0x00288990});
    ret_void(0);
    avpe_verify_exit(0x00163F00);
}

/* 0x00163F20  static initialiser: GMissionGoalsScreen class id = GObject::AddClassId("GMissionGoalsScreen", Create, 0x8000, ...) */
void sub_00163F20(void)
{
    avpe_verify_enter(0x00163F20);
    m32(0x00306224) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023F434, "GMissionGoalsScreen"), 0x00069B50, 0x8000, 0x0028898C});
    ret_void(0);
    avpe_verify_exit(0x00163F20);
}

/* 0x00163F40  static initialiser: GExitMissionGoalsButton class id = GObject::AddClassId("GExitMissionGoalsButton", Create, 0x80008000, ...) */
void sub_00163F40(void)
{
    avpe_verify_enter(0x00163F40);
    m32(0x00306228) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023F3CC, "GExitMissionGoalsButton"), 0x00069EC0, 0x80008000, 0x00288988});
    ret_void(0);
    avpe_verify_exit(0x00163F40);
}

/* 0x00164120  static initialiser: GStartMenu class id = GObject::AddClassId("GStartMenu", Create, 0x80008000, ...) */
void sub_00164120(void)
{
    avpe_verify_enter(0x00164120);
    m32(0x003061A0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E9E0, "GStartMenu"), 0x0006BB10, 0x80008000, 0x002889E4});
    ret_void(0);
    avpe_verify_exit(0x00164120);
}

/* 0x00164140  static initialiser: GBaseMenu class id = GObject::AddClassId("GBaseMenu", Create, 0x80008000, ...) */
void sub_00164140(void)
{
    avpe_verify_enter(0x00164140);
    m32(0x003061A4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E9D4, "GBaseMenu"), 0x0006BC90, 0x80008000, 0x002889E0});
    ret_void(0);
    avpe_verify_exit(0x00164140);
}

/* 0x001641C0  static initialiser: GGoToDashboardConfirmMenu class id = GObject::AddClassId("GGoToDashboardConfirmMenu", Create, 0x80008000, ...) */
void sub_001641C0(void)
{
    avpe_verify_enter(0x001641C0);
    m32(0x003061B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E898, "GGoToDashboardConfirmMenu"), 0x0006CA80, 0x80008000, 0x002889D0});
    ret_void(0);
    avpe_verify_exit(0x001641C0);
}

/* 0x00164240  static initialiser: GCampaignMenu class id = GObject::AddClassId("GCampaignMenu", Create, 0x80008000, ...) */
void sub_00164240(void)
{
    avpe_verify_enter(0x00164240);
    m32(0x003061C8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E6D0, "GCampaignMenu"), 0x0006D9C0, 0x80008000, 0x002889C0});
    ret_void(0);
    avpe_verify_exit(0x00164240);
}

/* 0x001642E0  static initialiser: GLevelLoadErrorMenu class id = GObject::AddClassId("GLevelLoadErrorMenu", Create, 0x80008000, ...) */
void sub_001642E0(void)
{
    avpe_verify_enter(0x001642E0);
    m32(0x003061DC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E5B8, "GLevelLoadErrorMenu"), 0x0006E850, 0x80008000, 0x002889AC});
    ret_void(0);
    avpe_verify_exit(0x001642E0);
}

/* 0x00164300  static initialiser: GPressStartMenu class id = GObject::AddClassId("GPressStartMenu", Create, 0x80008000, ...) */
void sub_00164300(void)
{
    avpe_verify_enter(0x00164300);
    m32(0x003061E0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023E594, "GPressStartMenu"), 0x0006EB20, 0x80008000, 0x002889A8});
    ret_void(0);
    avpe_verify_exit(0x00164300);
}

/* 0x0016AAA0  static initialiser: GCommandMenuUpTrigger class id = GObject::AddClassId("GCommandMenuUpTrigger", Create, 0x9A008000, ...) */
void sub_0016AAA0(void)
{
    avpe_verify_enter(0x0016AAA0);
    m32(0x003056F8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00225F78, "GCommandMenuUpTrigger"), 0x000B28F0, 0x9A008000, 0x00288DDC});
    ret_void(0);
    avpe_verify_exit(0x0016AAA0);
}

/* 0x0016C150  static initialiser: GInGameMenu class id = GObject::AddClassId("GInGameMenu", Create, 0x84808000, ...) */
void sub_0016C150(void)
{
    avpe_verify_enter(0x0016C150);
    m32(0x003052B4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00224214, "GInGameMenu"), 0x000B9A40, 0x84808000, 0x00288F10});
    ret_void(0);
    avpe_verify_exit(0x0016C150);
}

/* 0x0016C170  static initialiser: GAvPMenu class id = GObject::AddClassId("GAvPMenu", Create, 0x90008000, ...) */
void sub_0016C170(void)
{
    avpe_verify_enter(0x0016C170);
    m32(0x003052B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002241D8, "GAvPMenu"), 0x000BA200, 0x90008000, 0x00288F0C});
    ret_void(0);
    avpe_verify_exit(0x0016C170);
}

/* 0x0016C190  static initialiser: GCommandListMenu class id = GObject::AddClassId("GCommandListMenu", Create, 0x90008000, ...) */
void sub_0016C190(void)
{
    avpe_verify_enter(0x0016C190);
    m32(0x003052BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241D20, "GCommandListMenu"), 0x000BB5D0, 0x90008000, 0x00288F08});
    ret_void(0);
    avpe_verify_exit(0x0016C190);
}

/* 0x0016C1B0  static initialiser: GCommandListButton class id = GObject::AddClassId("GCommandListButton", Create, 0x90008000, ...) */
void sub_0016C1B0(void)
{
    avpe_verify_enter(0x0016C1B0);
    m32(0x003052C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223C8C, "GCommandListButton"), 0x000BC480, 0x90008000, 0x00288F04});
    ret_void(0);
    avpe_verify_exit(0x0016C1B0);
}

/* 0x0016C1D0  static initialiser: GDwimMenuButton class id = GObject::AddClassId("GDwimMenuButton", Create, 0x90008000, ...) */
void sub_0016C1D0(void)
{
    avpe_verify_enter(0x0016C1D0);
    m32(0x003052C4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223C6C, "GDwimMenuButton"), 0x000BC610, 0x90008000, 0x00288F00});
    ret_void(0);
    avpe_verify_exit(0x0016C1D0);
}

/* 0x0016C1F0  static initialiser: GMoveDwimMenuButton class id = GObject::AddClassId("GMoveDwimMenuButton", Create, 0x90008000, ...) */
void sub_0016C1F0(void)
{
    avpe_verify_enter(0x0016C1F0);
    m32(0x003052C8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223C58, "GMoveDwimMenuButton"), 0x000BC6D0, 0x90008000, 0x00288EFC});
    ret_void(0);
    avpe_verify_exit(0x0016C1F0);
}

/* 0x0016C210  static initialiser: atexit(0x001705C0), a static object's destructor */
void sub_0016C210(void)
{
    avpe_verify_enter(0x0016C210);
    ret(gcall(classgen::CRT_atexit, 0, {0x001705C0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016C210);
}

/* 0x0016C220  static initialiser: GSelectMenuButton class id = GObject::AddClassId("GSelectMenuButton", Create, 0x90008000, ...) */
void sub_0016C220(void)
{
    avpe_verify_enter(0x0016C220);
    m32(0x003052DC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223C20, "GSelectMenuButton"), 0x000BD0E0, 0x90008000, 0x00288EF8});
    ret_void(0);
    avpe_verify_exit(0x0016C220);
}

/* 0x0016C2A0  static initialiser: GToggleMenuButton class id = GObject::AddClassId("GToggleMenuButton", Create, 0x90008000, ...) */
void sub_0016C2A0(void)
{
    avpe_verify_enter(0x0016C2A0);
    m32(0x003052EC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223BD4, "GToggleMenuButton"), 0x000BD680, 0x90008000, 0x00288EE8});
    ret_void(0);
    avpe_verify_exit(0x0016C2A0);
}

/* 0x0016C540  static initialiser: GInGameStatMenu class id = GObject::AddClassId("GInGameStatMenu", Create, 0x90008000, ...) */
void sub_0016C540(void)
{
    avpe_verify_enter(0x0016C540);
    m32(0x00305340) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002236F8, "GInGameStatMenu"), 0x000C1450, 0x90008000, 0x00288E94});
    ret_void(0);
    avpe_verify_exit(0x0016C540);
}

/* 0x0016C560  static initialiser: GStatSubMenu class id = GObject::AddClassId("GStatSubMenu", Create, 0x80008000, ...) */
void sub_0016C560(void)
{
    avpe_verify_enter(0x0016C560);
    m32(0x00305344) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002236C8, "GStatSubMenu"), 0x000C1880, 0x80008000, 0x00288E90});
    ret_void(0);
    avpe_verify_exit(0x0016C560);
}

/* 0x0016E940  static initialiser: "CSoundDefinition" = the name table's entry for it */
void sub_0016E940(void)
{
    avpe_verify_enter(0x0016E940);
    classgen::NameEntry(AVPE_STR(0x002156F8, "CSoundDefinition"), 0x002FB96C, 0xE0FF0);
    ret_void(0);
    avpe_verify_exit(0x0016E940);
}

/* 0x0016EA20  static initialiser: GMenuItem class id = GObject::AddClassId("GMenuItem", Create, 0x90008000, ...) */
void sub_0016EA20(void)
{
    avpe_verify_enter(0x0016EA20);
    m32(0x002FB93C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215410, "GMenuItem"), 0x000E2760, 0x90008000, 0x002CC798});
    ret_void(0);
    avpe_verify_exit(0x0016EA20);
}

/* 0x0016EA40  static initialiser: GMenuButton class id = GObject::AddClassId("GMenuButton", Create, 0x90008000, ...) */
void sub_0016EA40(void)
{
    avpe_verify_enter(0x0016EA40);
    m32(0x002FB940) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215178, "GMenuButton"), 0x000E48F0, 0x90008000, 0x002CC794});
    ret_void(0);
    avpe_verify_exit(0x0016EA40);
}

/* 0x0016EA60  static initialiser: GMenuThumbButton class id = GObject::AddClassId("GMenuThumbButton", Create, 0x90008000, ...) */
void sub_0016EA60(void)
{
    avpe_verify_enter(0x0016EA60);
    m32(0x002FB944) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215158, "GMenuThumbButton"), 0x000E4AB0, 0x90008000, 0x002CC790});
    ret_void(0);
    avpe_verify_exit(0x0016EA60);
}

/* 0x0016EA80  static initialiser: GMenuListBox class id = GObject::AddClassId("GMenuListBox", Create, 0x80008000, ...) */
void sub_0016EA80(void)
{
    avpe_verify_enter(0x0016EA80);
    m32(0x002FB948) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215148, "GMenuListBox"), 0x000E4BE0, 0x80008000, 0x002CC78C});
    ret_void(0);
    avpe_verify_exit(0x0016EA80);
}

/* 0x0016EAA0  static initialiser: GMenuFileList class id = GObject::AddClassId("GMenuFileList", Create, 0x80008000, ...) */
void sub_0016EAA0(void)
{
    avpe_verify_enter(0x0016EAA0);
    m32(0x002FB94C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002150D8, "GMenuFileList"), 0x000E5A20, 0x80008000, 0x002CC788});
    ret_void(0);
    avpe_verify_exit(0x0016EAA0);
}

/* 0x0016EAC0  static initialiser: GMenuEditBox class id = GObject::AddClassId("GMenuEditBox", Create, 0x80008000, ...) */
void sub_0016EAC0(void)
{
    avpe_verify_enter(0x0016EAC0);
    m32(0x002FB950) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002150C8, "GMenuEditBox"), 0x000E5AE0, 0x80008000, 0x002CC784});
    ret_void(0);
    avpe_verify_exit(0x0016EAC0);
}

/* 0x0016EAE0  static initialiser: GMenuMultiStateButton class id = GObject::AddClassId("GMenuMultiStateButton", Create, 0x90008000, ...) */
void sub_0016EAE0(void)
{
    avpe_verify_enter(0x0016EAE0);
    m32(0x002FB954) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215090, "GMenuMultiStateButton"), 0x000E6160, 0x90008000, 0x002CC780});
    ret_void(0);
    avpe_verify_exit(0x0016EAE0);
}

/* 0x0016EB00  static initialiser: GMenuRadioGroup class id = GObject::AddClassId("GMenuRadioGroup", Create, 0x80008000, ...) */
void sub_0016EB00(void)
{
    avpe_verify_enter(0x0016EB00);
    m32(0x002FB958) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215080, "GMenuRadioGroup"), 0x000E64D0, 0x80008000, 0x002CC77C});
    ret_void(0);
    avpe_verify_exit(0x0016EB00);
}

/* 0x0016EB20  static initialiser: GMenuTextPage class id = GObject::AddClassId("GMenuTextPage", Create, 0x90008000, ...) */
void sub_0016EB20(void)
{
    avpe_verify_enter(0x0016EB20);
    m32(0x002FB95C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215070, "GMenuTextPage"), 0x000E6770, 0x90008000, 0x002CC778});
    ret_void(0);
    avpe_verify_exit(0x0016EB20);
}

/* 0x0016EB40  static initialiser: GMenu class id = GObject::AddClassId("GMenu", Create, 0x80008000, ...) */
void sub_0016EB40(void)
{
    avpe_verify_enter(0x0016EB40);
    m32(0x002FB960) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215068, "GMenu"), 0x000E6850, 0x80008000, 0x002CC774});
    ret_void(0);
    avpe_verify_exit(0x0016EB40);
}

/* 0x0016EB60  static initialiser: "CRendBarIndicator" = the name table's entry for it */
void sub_0016EB60(void)
{
    avpe_verify_enter(0x0016EB60);
    classgen::NameEntry(AVPE_STR(0x00214F84, "CRendBarIndicator"), 0x002FB964, 0xE7A60);
    ret_void(0);
    avpe_verify_exit(0x0016EB60);
}

/* 0x0016EB80  static initialiser: atexit(0x001707D0), a static object's destructor */
void sub_0016EB80(void)
{
    avpe_verify_enter(0x0016EB80);
    ret(gcall(classgen::CRT_atexit, 0, {0x001707D0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016EB80);
}

/* 0x0016EB90  static initialiser: GMenuBarIndicator class id = GObject::AddClassId("GMenuBarIndicator", Create, 0x80008000, ...) */
void sub_0016EB90(void)
{
    avpe_verify_enter(0x0016EB90);
    m32(0x002FB968) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00214F70, "GMenuBarIndicator"), 0x000E7D00, 0x80008000, 0x002CC770});
    ret_void(0);
    avpe_verify_exit(0x0016EB90);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
