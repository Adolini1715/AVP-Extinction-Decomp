/* AvP: Extinction PC platform layer: what replaces the Xbox libraries in the
 * PC build. The game keeps calling the Xbox Direct3D, DirectSound and input
 * entry points it was written against; on PC those calls are answered here
 * with SDL2 and OpenGL (the role Zono's PC build gave to PC Direct3D 8 and
 * DirectInput).
 *
 * AVPE_PC=1 turns the layer on. Off (the default for tests and
 * verification), every entry point runs only the translated Xbox code. */
#pragma once
#include <string>
#include <vector>
#include <cstdint>

namespace pc {

bool Enabled();                 /* AVPE_PC set */
void QuickKey(int fkey);        /* pc_quicksave.cpp: F5 or F9 went down (pc_input's events) */

/* The window and GL context (created on first use, on the game thread). */
bool EnsureWindow();
void Present();                 /* end of a frame: swap, pump events */
uint32_t PresentCount();        /* frames presented so far */
void IdleWindow();              /* polled without a present: events, redraw */
int  WindowWidth();
int  WindowHeight();
/* Where the game's picture sits in the window (window coordinates). */
void WindowContent(int &x, int &y, int &w, int &h);
/* Widescreen: the game's screen is the virtual -ox..640+ox (0 at 4:3). */
int  WideOffset();

/* Input state gathered from SDL events (pc_input.cpp) */
void HandleEvent(const void *sdlEvent);

/* Mouse in the menus (pc_menu.cpp): once a frame from Poll with the cursor
 * in the game's screen coordinates; active while no game pointer exists. */
void MenuMouseFrame(float x, float y, bool moved, uint8_t buttons, uint8_t prevButtons, int wheel);
uint16_t MenuMousePadBits();     /* d-pad taps (wheel, sliders) */
bool MenuMouseActive();
bool OrderingMenuUp();                                  /* the Dropship Uplink or the Shrine is up (pc_menu.cpp) */
bool MenuMouseTakesClick();
void WheelZoom(int notches);    /* once a frame: wheel notches zoom the mission camera */     /* a left click went to a HUD button: hide it from the game */
bool MenuMouseClickA();         /* a click with nothing to point at: press A */
bool GamePointerPos(float &x, float &y);   /* the game's own pointer in play, game screen coordinates */
uint32_t GamePointerObject();              /* the GAvPPointer in play (0 in menus): +0x1A8 world point under it, +0xDC object under it */
bool CommandWheelCursor(float &x, float &y, float box[4], bool &hover);   /* pc_input.cpp: Alt holds the order wheel open */

/* Shader text the game assembled (XGAssembleShader), by the address of the
 * microcode it produced: the renderer compiles the text, not the microcode. */
void NoteShaderText(uint32_t microcode, const char *text, uint32_t len);

/* Read-only views of the telemetry scan for the play tester (pc_telemetry.cpp;
 * needs AVPE_TELEMETRY on). */
struct TelUnit { uint32_t id, handle, player; float hp, maxhp, x, y, z; uint8_t dying; char cls[48]; };
int TelUnits(TelUnit *out, int max);                    /* units seen by the last scan */
unsigned TelOrders(uint32_t player, const char *type);  /* orders sent so far (type as telemetry names it; "" = all) */
bool TelMissionLive();
int TelSpecies(uint32_t player);                        /* 1 Alien, 2 Marine, 4 Predator */
float TelResources(uint32_t player);
int TelObjects(const char *classPrefix, uint32_t *out, int max);   /* live objects whose class name starts with it */
const char *TelClassName(uint32_t obj);                             /* an object's class name ("" if none) */
void HudFrame();
void MenuCreated(uint32_t obj);
void MenuForceSide(uint32_t obj, int side);                         /* -1 left, +1 right, 0 stays */
bool WideMenus();
bool MenuItemSpan(uint32_t obj, float &x0, float &x1);             /* pc_menu.cpp: where a menu item was drawn last frame */                     /* the menus are spread to a wide screen's edges (pc_hud.cpp) */                                     /* pc_hud.cpp: a menu object was made (wide menus) */                                                    /* pc_hud.cpp: once a frame */
/* pc_titleart.cpp: AVPE_PC_TITLEART (the installer's capture of the title picture) */
void TitleArtLevel(const char *name);
void TitleArtTexture(uint32_t res, const uint8_t *rgba, uint32_t w, uint32_t h);
void TitleArtDraw(uint32_t res, const uint8_t *verts, uint32_t stride, uint32_t first, const std::vector<uint32_t> &idx);
void TitleArtFrame();
/* pc_select.cpp: drag-box selection and Ctrl+A */
void SelectFrame(bool play, bool eligible, bool real, bool realPrev, bool ctrl);
bool SelectGateActive();
uint32_t SelectGameButton(bool previous);
bool SelectBox(float &x0, float &y0, float &x1, float &y1);
void SelectAllKey();
void SelectFrameTop();
void GroupAddKey(int n);              /* Shift+Ctrl+1-4: add the selection to group n (0-3) */
void GroupTapKey(int n);              /* 1-4: a second tap within 400 ms centres the camera on the group */
bool GroupSequenceActive();           /* pc_input.cpp holds the triggers off meanwhile */
/* pc_input.cpp: the pad sequences for the groups */
void PadGroupMacro(int n, bool make);
int DikFromScancode(int sc);
const char *DikName(int dik);
/* pc_keys.cpp: rebindable keys */
int KeyActionCount();
const char *KeyActionLabel(int a);
int KeyActionKey(int a);
bool KeyActionIsDefault(int a);
int KeyActionConflict(int a);
bool KeyActionSet(int a, int dik);
void KeyActionsReset();
const char *KeyActionShort(int a);    /* "Scroll Up": the label on the pause menu's Key Bindings pages */
bool KeyActionAssign(int a, int dik); /* KeyActionSet, an action already on that key taking the old one */
/* the first actions of pc_keys.cpp's table, by place (checked there), for the prompts that name their keys */
enum KeyAct { KA_SCROLL_UP, KA_SCROLL_LEFT, KA_SCROLL_DOWN, KA_SCROLL_RIGHT, KA_ABILITY, KA_ABILITY2, KA_AGGRESSIVE, KA_DEFENSIVE,
              KA_STAND, KA_NOATTACK, KA_PATROL, KA_FOLLOW, KA_GATHER, KA_EVENT, KA_BASE, KA_CAMERA };
uint32_t KeyBindingsStamp();          /* changes whenever a binding does (the prompt art is drawn again) */
const char *KeyCapName(int dik);      /* "Q", "Space", "Enter", "Num 4": a key's name in a sentence (the next call replaces it) */
const char *KeyCapShort(int dik);     /* up to three characters for a key cap: "Q", "SPC", "N4", "F6" (the next call replaces it) */
bool KeyScrollDefault();              /* the four scroll keys are W A S D */
bool MenuKeysFrame(const uint8_t *phys, const uint8_t *physPrev, bool padA, bool padB, uint8_t mouse, uint8_t mousePrev);
bool MenuKeysActivate(uint32_t item);
void MenuLevelReset();                /* pc_soak.cpp, every level load: the menu records made from the level heap go */
bool KeysMouseText(std::vector<std::string> &lines, float &x, float &y);   /* the Key Bindings page's Mouse Controls text */
bool KeysScrollHint(float &x, float &y);   /* the Key Bindings legend's Scroll word: its icon's place (game units) */
bool KeysScrollMarks(float &cx, float &yTop, float &yBot, bool &up, bool &down);   /* the Key Bindings page scrolls: where its marks go (game units) */
int ControlsPageShown();               /* Pause > Controls > Keyboard & Mouse is up: its picture is drawn (pc_render.cpp) */
int KeyActionGroup(int a);            /* 0 camera, 1 units, 2 orders and groups, 3 game */ /* pc_menu.cpp: a click on a Key Bindings row (true: taken) */
void KeyIniLines(std::vector<std::string> &out);
void KeysTranslate(uint8_t *cur);
bool PadMacroIdle();

} // namespace pc
