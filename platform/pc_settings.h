/* The PC build's settings: one place for what the environment (and avpe.ini,
 * which the hosts load into it) sets, changed live by the in-game settings
 * overlay (pc_overlay.cpp) and saved back to avpe.ini. */
#pragma once
#include <cstdint>
#include <vector>

namespace pc {

struct Settings {
    int   renderW, renderH;     /* the game's framebuffer (AVPE_PC_RES; AVPE_PC_SIZE sets both window and render) */
    bool  fullscreen;           /* AVPE_PC_FULLSCREEN */
    bool  swapMouse;            /* AVPE_PC_SWAPMOUSE: left and right click trade jobs (menus and game) */
    bool  exclusive;            /* AVPE_PC_EXCLUSIVE: fullscreen is the display's own mode (exclusive), not a borderless window */
    bool  wide;                 /* AVPE_PC_WIDE (default on) */
    int   fps;                  /* AVPE_PC_FPS cap, 0 = the Xbox's own pacing */
    float mouse;                /* AVPE_PC_MOUSE pointer speed */
    int   promptStyle;          /* AVPE_PC_PROMPTS=keys|auto|pad|xbox|ps|switch: the button prompts (pc_prompts.cpp) */
};
Settings &S();                  /* loaded from the environment on first use */

/* pc_prompts.cpp: button prompt styles */
enum PromptStyle { PromptKeys, PromptAuto, PromptXbox, PromptXboxModern, PromptPlayStation, PromptSwitch, PromptStyleCount };
const char *PromptStyleName(int s);     /* for the settings overlay */
const char *PromptStyleKey(int s);      /* the avpe.ini value */
int PromptStyleFromKey(const char *k);
int PromptStyleEffective();             /* Automatic resolved by the connected controller */
bool KeyPrompts();                      /* texts name the PC keys */
uint32_t PromptArtGeneration(bool menuPage = false);   /* changes with the effective style (the menu page: and with play) */
bool PromptArtReplace(const unsigned char *rgba, uint32_t w, uint32_t h, std::vector<unsigned char> &out,
                      uint32_t &ow, uint32_t &oh, bool *isPage, bool *isMenuPage = nullptr);
/* Options > Controls picture tiles for the pad styles (pc_controls.cpp); *isTile
 * says the texture is one of them (re-uploaded when the style changes) */
bool ControlsArtReplace(const unsigned char *rgba, uint32_t w, uint32_t h, std::vector<unsigned char> &out,
                        uint32_t &ow, uint32_t &oh, bool *isTile);
bool ControlsPictureActive();           /* the style has its own controls picture */
/* pc_hd.cpp: replacement textures (pc/hd/<hash>.bmp) */
uint64_t TexHash(const unsigned char *rgba, size_t bytes);
bool HdAny();
bool HdHas(uint64_t hash);     /* a replacement for this texture */
/* orig, ow, oh: the texture as decoded, which an overlay (.ovl.bmp) is completed from */
const std::vector<unsigned char> *HdTexture(uint64_t hash, uint32_t &w, uint32_t &h,
                                           const unsigned char *orig = nullptr, uint32_t ow = 0, uint32_t oh = 0);
bool SaveSettings();            /* avpe.ini in the working directory; other lines kept */

/* pc_render.cpp */
void ApplyRenderSize(int w, int h);     /* new framebuffer; the window follows when not fullscreen */
void ApplyFullscreen(bool on);          /* on: the fullscreen kind S().exclusive names */
void ToggleFullscreen();                /* F11, Alt+Enter */
void ApplyDisplay(int mode);            /* 0 window, 1 borderless fullscreen, 2 exclusive fullscreen */
int  DrawableW();
int  DrawableH();

/* pc_overlay.cpp */
void SettingsChange(int row, int dir);   /* the menus' PC Settings rows: Resolution, Display, Widescreen, Frame Cap, Mouse Speed, Prompts */
void SelectBoxDraw(float x0, float y0, float x1, float y1);   /* pc_overlay.cpp */
void MouseTextDraw(const std::vector<std::string> &lines, float x, float y, float lineH, float headW);   /* pc_overlay.cpp */
void ScrollIconDraw(float x0, float y0, float x1, float y1);   /* pc_overlay.cpp: a mouse with its wheel lit */
void ScrollMarksDraw(float cx, float yTop, float yBot, float h, bool up, bool down);   /* pc_overlay.cpp */
void ControlsArtDraw(float x0, float y0, float x1, float y1, bool numpad);   /* pc_overlay.cpp: the controls page's keyboard and mouse */
void FillRectDraw(float x0, float y0, float x1, float y1, const float c[4]);
void CursorDraw(float x, float y, const float *box = nullptr);   /* a cursor mark at a point of the drawable (pixels), and a label outline (x0 y0 x1 y1) */
void StanceKeysDraw(const float arm[4][2], float k);   /* key letters on the Alt panel's D-pad (keyboard prompts) */
/* pc_menu.cpp: the game pointer, in game coordinates, while it is over the minimap in play */
bool MiniMapPointer(float &x, float &y);             /* onto the window, after the game's picture */

} // namespace pc
