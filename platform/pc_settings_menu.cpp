/* PC Settings as a page of the game's own front end and pause menus.
 *
 * The game builds its menus from level data: each menu object comes from a
 * creation record (GObject::Create, 0x1E470: +4 the class's name CRC, +8
 * flags, +0xC the fill data), and the fill data is a list of 12-byte
 * entries (+0 field name CRC, +4 size, +6 index, +7 kind, +8 value or
 * pointer; kind 1 with CRC -1 is a child object's record) that
 * GObject::SetEditableInfo (0xD76E0) applies before construction. The PC
 * layer watches those creations (g_avpe_create_hook at the end of
 * GObject::Create) to find the Options page and its buttons, and builds its
 * own page from copies of their records, so the page is made by the game's
 * own code and looks, sounds and navigates like the rest of the menus.
 *
 * Options (main menu and pause menu) gains "PC Settings" (values shown, not
 * yet changeable) and "Key Bindings" (the rebindable keys of pc_keys.cpp, a
 * page per group). AVPE_PC_CREATELOG=1 logs every menu object the level data
 * creates, with its parent, its text and its fill entries (=2); =3 logs every
 * class, not only the menu ones. */
#include "pc_platform.h"
#include "pc_settings.h"
#include "avpe/guest.h"
#include "avpe/GObject.h"

#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cstring>
#include <string>
#include <unordered_map>
#include <vector>

using namespace avpe;
using pc::Enabled;
extern "C" uint32_t g_avpe_frames;
extern "C" void (*g_avpe_create_hook)(uint32_t id, uint32_t parent, uint32_t obj);

namespace {

struct ClassRow { uint32_t id; const char *name; int kind; };
const ClassRow kClasses[] = {
#include "pc_telemetry_names.inc"
};

const char *ClassName(uint32_t obj)
{
    if (obj < 0x10000 || obj >= 0x04000000) return "?";
    const uint32_t cls = m32(obj + 0x24);
    if (cls < 0x10000 || cls >= 0x04000000) return "?";
    const uint32_t key = m32(cls);
    size_t lo = 0, hi = sizeof kClasses / sizeof kClasses[0];
    while (lo < hi) {
        size_t mid = (lo + hi) / 2;
        if (kClasses[mid].id < key) lo = mid + 1; else hi = mid;
    }
    return lo < sizeof kClasses / sizeof kClasses[0] && kClasses[lo].id == key ? kClasses[lo].name : "?";
}

bool Guest(uint32_t a) { return a >= 0x10000 && a < 0x04000000; }

std::string Text(uint32_t p)
{
    std::string s;
    if (!Guest(p)) return s;
    for (int i = 0; i < 60; i++) {
        const uint8_t c = m8(p + i);
        if (!c) break;
        s += (c >= 32 && c < 127) ? (char)c : '.';
    }
    return s;
}

bool CreateLog()
{
    static int v = -1;
    if (v < 0) v = getenv("AVPE_PC_CREATELOG") != nullptr;
    return v;
}

void OnCreate(uint32_t id, uint32_t parent, uint32_t obj)
{
    if (!CreateLog() || !Guest(obj)) return;
    const char *cn = ClassName(obj);
    if (getenv("AVPE_PC_CREATELOG")[0] != '3' && !strstr(cn, "Menu") && !strstr(cn, "Button") && !strstr(cn, "Control") && !strstr(cn, "Slider") &&
        !strstr(cn, "Text") && !strstr(cn, "Radio"))
        return;
    const uint32_t fill = m32(id + 0xC);
    std::fprintf(stderr, "[CREATE] %s obj=%08X parent=%08X (%s) id=%08X key=%08X flags=%08X fill=%08X text=\"%s\" (frame %u)\n",
                 cn, obj, parent, ClassName(parent), id, m32(id + 4), m32(id + 8), fill, Text(m32(obj + 0x148)).c_str(), g_avpe_frames);
    if (getenv("AVPE_PC_CREATELOG")[0] >= '2' && Guest(fill))
        for (uint32_t e = fill; m32(e) && e < fill + 12 * 200; e += 12) {
            const uint32_t v = m32(e + 8);
            std::fprintf(stderr, "[CREATE]   %08X size=%u idx=%u kind=%u val=%08X%s%s\n", m32(e), m16(e + 4), m8(e + 6), m8(e + 7), v,
                         Guest(v) && m8(v) >= 32 && m8(v) < 127 ? " str=" : "", Guest(v) && m8(v) >= 32 && m8(v) < 127 ? Text(v).c_str() : "");
        }
}

/* ---- step 2: a "PC Settings" button on the Options pages ------------------
 * Made from a copy of a sibling button's creation record and fill (the text
 * entry, CRC 0x7AF23FC8, pointed at our own string; the page it opens,
 * 0xEA96BD30, cleared), created under the same parent by GObject::Create
 * after the page's last button, so the page lays it out and navigates to it
 * as one of its own. */
enum : uint32_t {
    GObjectCreateVA = 0x0001E470,      /* (record, parent) stdcall 8 -> object */
    HeapAllocVA     = 0x000DC4D0,      /* (heap, bytes, align) */
    kTextCrc        = 0x7AF23FC8,      /* pText */
    kOpensCrc       = 0xEA96BD30,      /* the menu a button opens (a creation record) */
};
uint32_t FillValue(uint32_t rec, uint32_t crc)
{
    const uint32_t fill = m32(rec + 0xC);
    if (!Guest(fill)) return 0;
    for (uint32_t e = fill; m32(e) && e < fill + 12 * 200; e += 12)
        if (m32(e) == crc) return m32(e + 8);
    return 0;
}

bool s_inCreate;
uint32_t s_ourButton;                  /* the last PC Settings button made */
uint32_t s_quitButton;                 /* the main menu's Quit Game */

uint32_t Alloc(uint32_t bytes) { return gcall(HeapAllocVA, 12, {0x002CC2E4, bytes, 0x10}); }

uint32_t CopyRecord(uint32_t id, const char *text)
{
    const uint32_t fill = m32(id + 0xC);
    uint32_t n = 0;
    while (m32(fill + 12 * n) && n < 200) n++;
    const uint32_t len = (uint32_t)strlen(text) + 1;
    const uint32_t mem = Alloc(0x20 + 12 * (n + 1) + len);
    if (!mem) return 0;
    const uint32_t rec = mem, nf = mem + 0x20, str = nf + 12 * (n + 1);
    std::memcpy(gp(rec), gp(id), 0x14);                   /* the record: +4 class CRC, +8 flags, +0xC fill */
    std::memcpy(gp(nf), gp(fill), 12 * (n + 1));            /* the entries and their terminator */
    std::memcpy(gp(str), text, len);
    m32(rec + 0xC) = nf;
    for (uint32_t e = nf; m32(e); e += 12) {
        if (m32(e) == kTextCrc) m32(e + 8) = str;
        if (m32(e) == kOpensCrc) m32(e + 8) = 0;
    }
    return rec;
}

/* ---- the page ---------------------------------------------------------------
 * A copy of the Options page's own record (the page class, its background,
 * the "Select" / "Back" hints and its fields) with its buttons replaced by
 * ours: copies of its first button's record (it carries the column's top,
 * 0x9C729E62) and of the next one's (placed below it by the page), one per
 * setting, each "Label: Value" as the game's Difficulty button is. */
constexpr uint32_t kHintKey = 0x825E1A5D;                  /* GNonCursorableButton: the Select / Back hints */
constexpr uint32_t kChildCrc = 0xFFFFFFFFu;

std::vector<std::string> Rows()
{
    using namespace pc;
    const Settings &st = S();
    char b[64];
    std::vector<std::string> r;
    /* (the button fits about 20 characters: a common size by its height, else WxH) */
    if (st.renderW * 9 == st.renderH * 16 && (st.renderH == 720 || st.renderH == 1080 || st.renderH == 1440 || st.renderH == 2160))
        std::snprintf(b, sizeof b, "Resolution: %dp", st.renderH);
    else
        std::snprintf(b, sizeof b, "Res: %dx%d", st.renderW, st.renderH);
    r.push_back(b);
    r.push_back(std::string("Display: ") + (!st.fullscreen ? "Window" : st.exclusive ? "Exclusive" : "Borderless"));
    r.push_back(std::string("Widescreen: ") + (st.wide ? "On" : "Off"));
    if (st.fps) std::snprintf(b, sizeof b, "Frame Cap: %d", st.fps); else std::snprintf(b, sizeof b, "Frame Cap: Off");
    r.push_back(b);
    std::snprintf(b, sizeof b, "Mouse Speed: %.2f", st.mouse); r.push_back(b);
    r.push_back(std::string("Prompts: ") + PromptStyleName(st.promptStyle));
    return r;
}

std::unordered_map<uint32_t, uint32_t> s_pages;   /* Options page record -> ours, built once from it */
std::unordered_map<uint32_t, uint32_t> s_keyPages;   /* Options page record -> its Key Bindings page */

/* a page: the Options page's record with its buttons replaced by these
 * (each a copy of its first or second button: text, the page it opens) */
struct PageRow { uint32_t text; uint32_t opens; };
uint32_t BuildPage(uint32_t optionsPage, const std::vector<PageRow> &rows, const std::vector<uint32_t> &extras = {})
{
    if (!Guest(optionsPage)) return 0;
    const uint32_t fill = m32(optionsPage + 0xC);
    std::vector<uint32_t> keep;                            /* fill entries, by address, in order */
    uint32_t first = 0, second = 0;
    int at = -1;
    for (uint32_t e = fill; m32(e) && e < fill + 12 * 400; e += 12) {
        const bool child = m32(e) == kChildCrc && m8(e + 7) == 1 && Guest(m32(e + 8));
        if (child && m32(m32(e + 8) + 4) != kHintKey) {   /* one of the page's buttons */
            if (!first) first = m32(e + 8); else if (!second) second = m32(e + 8);
            if (at < 0) at = (int)keep.size();
            continue;
        }
        keep.push_back(e);
    }
    if (!first || !second || at < 0) return 0;
    std::vector<uint32_t> kids;
    for (size_t i = 0; i < rows.size(); i++)
        if (uint32_t r = CopyRecord(i ? second : first, "")) {
            for (uint32_t e = m32(r + 0xC); m32(e); e += 12) {
                if (m32(e) == kTextCrc) m32(e + 8) = rows[i].text;
                if (m32(e) == kOpensCrc) m32(e + 8) = rows[i].opens;
            }
            kids.push_back(r);
        }
    for (uint32_t x : extras) if (x) kids.push_back(x);   /* (texts of the page's own, after its rows) */
    const uint32_t n = (uint32_t)(keep.size() + kids.size());
    const uint32_t mem = Alloc(0x20 + 12 * (n + 1));
    if (!mem) return 0;
    std::memcpy(gp(mem), gp(optionsPage), 0x14);
    const uint32_t nf = mem + 0x20;
    m32(mem + 0xC) = nf;
    uint32_t o = nf;
    for (size_t i = 0; i <= keep.size(); i++) {
        if ((int)i == at)
            for (uint32_t r : kids) { m32(o) = kChildCrc; m16(o + 4) = 4; m8(o + 6) = 0; m8(o + 7) = 1; m32(o + 8) = r; o += 12; }
        if (i < keep.size()) { std::memcpy(gp(o), gp(keep[i]), 12); o += 12; }
    }
    m32(o) = 0; m32(o + 4) = 0; m32(o + 8) = 0;
    std::fprintf(stderr, "[PCSETTINGS] page record %08X from %08X: %zu rows\n", mem, optionsPage, kids.size());
    return mem;
}

uint32_t GuestString(const char *t, uint32_t cap = 0)
{
    const uint32_t len = (uint32_t)strlen(t) + 1;
    const uint32_t g = Alloc(cap > len ? cap : len);
    if (g) std::memcpy(gp(g), t, len);
    return g;
}

constexpr int kSetBase = 100, kSetRows = 6;                 /* PC Settings rows are actions kSetBase + n (Rows() order) */
uint32_t s_setText[kSetRows];                               /* per PC Settings row: its text buffer (guest) */
std::vector<uint32_t> s_keyRowRecs;                         /* the row records, to know their buttons */

uint32_t BuildSettingsPage(uint32_t optionsPage)
{
    if (!s_setText[0]) {
        const std::vector<std::string> r = Rows();
        for (int i = 0; i < kSetRows; i++) s_setText[i] = GuestString(i < (int)r.size() ? r[i].c_str() : "", 40);
    }
    std::vector<PageRow> rows;
    for (int i = 0; i < kSetRows; i++) rows.push_back({s_setText[i], 0});
    const uint32_t pg = BuildPage(optionsPage, rows);
    if (pg)                                                 /* (its rows are buttons that change a value: watched like the key rows) */
        for (uint32_t e = m32(pg + 0xC); m32(e); e += 12)
            if (m32(e) == kChildCrc && m8(e + 7) == 1 && Guest(m32(e + 8))) {
                const uint32_t t = FillValue(m32(e + 8), kTextCrc);
                for (int i = 0; i < kSetRows; i++)
                    if (t == s_setText[i]) s_keyRowRecs.push_back(m32(e + 8));
            }
    return pg;
}

/* ---- Key Bindings ----------------------------------------------------------
 * Options > Key Bindings: four pages of keys and Reset All Keys. A row is
 * "Label: Key" in a buffer of its own that the button draws from; A, Enter or
 * a click on it waits for a key ("Press a key"), which takes the action
 * (an action already on that key gets this one's old key); Esc cancels,
 * Delete or Backspace puts the default back. Saved to avpe.ini at once. */
constexpr uint32_t kRowCap = 40;
const int kCamera[] = {0, 1, 2, 3, 15, 13, 14}, kUnits[] = {4, 5, 6, 7, 8, 9}, kOrders[] = {10, 11, 12, 16, 17, 18, 19},
          kGame[] = {20, 21, 22, 23};
uint32_t s_keyText[32];                                     /* per action: the row's text (guest) */
uint32_t s_resetText;                                      /* Reset All Keys */
/* the mouse: one row, Swap Mouse (left and right click trade jobs); what the buttons do
 * is the page's "Mouse Controls" text (MouseControlsText, laid out by pc_text.cpp) */
constexpr int kMouseBase = 200, kMouseRows = 1, kSwapRow = 0;
uint32_t s_mouseText[kMouseRows];
int s_keysLeft = 13;                                        /* rows in the page's left column: camera, units (Swap Mouse sits apart) */
uint32_t s_mouseLabRec, s_mouseLabText;                     /* the Mouse Controls text: its record and its text */
uint32_t s_mouseEdgeRec, s_mouseEdgeText;                   /* its black outline: the same runs, once each a unit left, right, up and down */
uint32_t s_scrollRec, s_scrollText;                         /* the legend's third word, Scroll (its icon: pc_render.cpp) */
std::vector<uint32_t> s_scrollRecs, s_scrollObjs;
std::vector<uint32_t> s_mouseLabObjs, s_mouseLabRecs;     /* (one text per Options page: main menu and pause) */
std::string MouseRowText(int) { return std::string("Swap Buttons: ") + (pc::S().swapMouse ? "On" : "Off"); }   /* (under the mouse text) */
/* "\x07xxx\x0Byyy line" runs at the page's left, in 4:3 layout units (pc_text.cpp moves
 * them to the screen's edge for wide menus and swaps Left and Right with Swap Mouse) */
const char *const kMouseControls =                         /* (x 10: 4:3 menus have the least room) */
    "\x07" "010\x0B" "140MOUSE CONTROLS"
    "\x07" "010\x0B" "172Left Click: Select"
    "\x07" "010\x0B" "198Right Click: Order"
    "\x07" "010\x0B" "224Shift+Right: Attack-Move"
    "\x07" "010\x0B" "250Alt+Right: Waypoint"
    "\x07" "010\x0B" "276Middle Drag: Turn"
    "\x07" "010\x0B" "302Wheel: Zoom";
/* Keyboard & Mouse: the main menu's Options > Controls page, rebuilt in the
 * pause menu. Its labels are one text of "\x07xxx\x0Byyy label" runs (the
 * first layout's, GControllerControl "1", field 0xF9425C5F), read when the
 * front end makes that page; here a hint button of the pause menu's Options
 * page carries it (the game lays it out and pc_text.cpp adds the key icons)
 * and pc_render.cpp draws the keyboard picture (pc/controls_keys.bmp) under
 * it while the page is up. */
std::string s_ctrlLabels;
std::unordered_map<uint32_t, uint32_t> s_mapPages;          /* pause Options page record -> the Controls page */
uint32_t s_mapRec, s_mapVt, s_mapLabelText;
std::vector<uint32_t> s_mapObjs;
std::vector<std::pair<uint32_t, uint32_t>> s_frontCtrl;    /* the main menu's controls page: its layout buttons (1, 2, 3) and vtables */
struct RowObj { int action; uint32_t vt; };
std::unordered_map<uint32_t, RowObj> s_keyRowObj;           /* a row button made from them -> its action (-2: Reset) */
int s_capture = -1;                                         /* the action waiting for a key */
enum { Idle, WaitRelease, Capture, Drain } s_state = Idle;

std::string KeyName(int dik)
{
    std::string n = pc::DikName(dik);
    if (n.rfind("Keypad ", 0) == 0) n = "Num " + n.substr(7);
    if (n == "Return") n = "Enter";
    return n;
}

/* the text buffer of a row's action: a key, Reset (-2) or a PC Settings row */
uint32_t RowBuf(int a)
{
    if (a == -2) return s_resetText;
    if (a >= kMouseBase && a < kMouseBase + kMouseRows) return s_mouseText[a - kMouseBase];
    if (a >= kSetBase && a < kSetBase + kSetRows) return s_setText[a - kSetBase];
    return a >= 0 && a < 32 ? s_keyText[a] : 0;
}

/* a row button still there: its vtable, and the text it was last given */
bool Live(uint32_t o, const RowObj &r)
{
    if (!Guest(o) || m32(o) != r.vt || r.action < -2 || r.action == -1) return false;
    return Text(m32(o + 0x148)) == Text(RowBuf(r.action));
}

/* the row's buffer, and its buttons on screen (GMenuItem::SetText, vtable
 * slot 58: the button lays out a copy of the text, so it is told again) */
void SetRowText(int a)
{
    std::string t;
    if (a >= kMouseBase && a < kMouseBase + kMouseRows) {
        if (!s_mouseText[a - kMouseBase]) return;
        t = MouseRowText(a - kMouseBase);
    } else if (a >= kSetBase && a < kSetBase + kSetRows) {
        const std::vector<std::string> r = Rows();
        if (!s_setText[a - kSetBase] || a - kSetBase >= (int)r.size()) return;
        t = r[a - kSetBase];
    } else {
        if (a < 0 || a >= pc::KeyActionCount() || !s_keyText[a]) return;
        t = a == s_capture ? std::string("Press a key") : std::string(pc::KeyActionShort(a)) + ": " + KeyName(pc::KeyActionKey(a));
    }
    const uint32_t buf = RowBuf(a);
    if (t.size() >= kRowCap) t.resize(kRowCap - 1);
    std::vector<uint32_t> live;
    for (auto it = s_keyRowObj.begin(); it != s_keyRowObj.end();) {
        if (!Live(it->first, it->second)) { it = s_keyRowObj.erase(it); continue; }
        if (it->second.action == a) live.push_back(it->first);
        ++it;
    }
    std::memcpy(gp(buf), t.c_str(), t.size() + 1);
    for (uint32_t o : live) vcall(o, 58, 4, {buf});
}

void SetAllRows()
{
    for (int a = 0; a < pc::KeyActionCount(); a++) SetRowText(a);
    for (int i = 0; i < kSetRows; i++) SetRowText(kSetBase + i);
    for (int i = 0; i < kMouseRows; i++) SetRowText(kMouseBase + i);
}

/* a text on a page: a copy of the options page's hint with no icon, at the origin; its
 * text places itself ("\x07xxx\x0Byyy" runs) */
/* The page's hints are the Select / Back legend (an icon over a word): fields 0x7AF23FC8
 * the text, 0xEB75AEF4 / 0x9C729E62 x and y (110, 375), 0x8221AA12 / 0xF5269A84 the
 * offsets (-24 and +40 across, 40 down), 0x8F564E97 / 0x79E83142 / 0x5F2D8A7E the
 * colour (0.6 grey), 0xC99061AD .. 0x4DAB4DB8 the icon. */
uint32_t PageHint(uint32_t optionsPage, int n)
{
    if (!Guest(optionsPage)) return 0;
    const uint32_t fill = m32(optionsPage + 0xC);
    for (uint32_t e = fill; m32(e) && e < fill + 12 * 400; e += 12)
        if (m32(e) == kChildCrc && m8(e + 7) == 1 && Guest(m32(e + 8)) && m32(m32(e + 8) + 4) == kHintKey && n-- == 0) return m32(e + 8);
    return 0;
}

/* a copy of a hint with no icon: label (true) at the origin, its text placing itself, or
 * a word of the legend (false) where the hint was, moved across by dx */
uint32_t HintCopy(uint32_t hint, uint32_t text, bool label, float dx, bool bright, float shade = 1.0f)
{
    /* (a legend word keeps its icon, so it lays out as the others do: pc_render.cpp draws over it) */
    if (!hint || !text) return 0;
    const uint32_t hf = m32(hint + 0xC);
    std::vector<uint32_t> hk;
    for (uint32_t e = hf; m32(e) && e < hf + 12 * 100; e += 12) {
        const uint32_t c = m32(e);
        if (label && (c == 0xC99061AD || c == 0x804CEC88 || c == 0xAD2CBA28 || c == 0x1F953551 || c == 0x8395FE92 || c == 0x4DAB4DB8)) continue;
        hk.push_back(e);
    }
    const uint32_t lab = Alloc(0x20 + 12 * ((uint32_t)hk.size() + 1));
    if (!lab) return 0;
    std::memcpy(gp(lab), gp(hint), 0x14);
    m32(lab + 0xC) = lab + 0x20;
    uint32_t o = lab + 0x20;
    const float one = shade;
    for (uint32_t e : hk) {
        std::memcpy(gp(o), gp(e), 12);
        const uint32_t c = m32(o);
        if (c == kTextCrc) m32(o + 8) = text;
        if (label && (c == 0xEB75AEF4 || c == 0x9C729E62 || c == 0x8221AA12 || c == 0xF5269A84)) m32(o + 8) = 0;   /* x, y, offsets */
        if (!label && c == 0x8221AA12) { float v; std::memcpy(&v, &m32(o + 8), 4); v += dx; std::memcpy(&m32(o + 8), &v, 4); }
        if (bright && (c == 0x8F564E97 || c == 0x79E83142 || c == 0x5F2D8A7E)) std::memcpy(&m32(o + 8), &one, 4);   /* white */
        o += 12;
    }
    m32(o) = 0; m32(o + 4) = 0; m32(o + 8) = 0;
    return lab;
}

uint32_t LabelRecord(uint32_t optionsPage, uint32_t text, bool bright = false, float shade = 1.0f)
{
    if (!Guest(optionsPage) || !text) return 0;
    if (bright) return HintCopy(PageHint(optionsPage, 0), text, true, 0, true, shade);
    const uint32_t hint = PageHint(optionsPage, 0);
    if (!hint) return 0;
    const uint32_t hf = m32(hint + 0xC);
    std::vector<uint32_t> hk;
    for (uint32_t e = hf; m32(e) && e < hf + 12 * 100; e += 12) {
        const uint32_t c = m32(e);
        if (c == 0xC99061AD || c == 0x804CEC88 || c == 0xAD2CBA28 || c == 0x1F953551 || c == 0x8395FE92 || c == 0x4DAB4DB8) continue;
        hk.push_back(e);
    }
    const uint32_t lab = Alloc(0x20 + 12 * ((uint32_t)hk.size() + 1));
    if (!lab) return 0;
    std::memcpy(gp(lab), gp(hint), 0x14);
    m32(lab + 0xC) = lab + 0x20;
    uint32_t o = lab + 0x20;
    for (uint32_t e : hk) {
        std::memcpy(gp(o), gp(e), 12);
        if (m32(o) == kTextCrc) m32(o + 8) = text;
        if (m32(o) == 0xEB75AEF4 || m32(o) == 0x9C729E62 || m32(o) == 0x8221AA12 || m32(o) == 0xF5269A84) m32(o + 8) = 0;   /* x, y, offsets */
        o += 12;
    }
    m32(o) = 0; m32(o + 4) = 0; m32(o + 8) = 0;
    return lab;
}

uint32_t BuildMapPage(uint32_t optionsPage, uint32_t keysPage)
{
    if (s_ctrlLabels.empty() || !Guest(optionsPage)) return 0;
    const uint32_t fill = m32(optionsPage + 0xC);
    std::vector<uint32_t> keep;
    uint32_t hint = 0, first = 0;
    for (uint32_t e = fill; m32(e) && e < fill + 12 * 400; e += 12) {
        const bool child = m32(e) == kChildCrc && m8(e + 7) == 1 && Guest(m32(e + 8));
        if (child && m32(m32(e + 8) + 4) != kHintKey) {   /* the page's buttons: one, Key Bindings, under the labels */
            if (!first) first = m32(e + 8);
            continue;
        }
        if (child && !hint) hint = m32(e + 8);
        keep.push_back(e);
    }
    if (!hint || !first) return 0;
    const uint32_t btn = CopyRecord(first, "Key Bindings");
    if (!btn) return 0;
    for (uint32_t e = m32(btn + 0xC); m32(e); e += 12) {
        if (m32(e) == kOpensCrc) m32(e + 8) = keysPage;
        if (m32(e) == 0x9C729E62) { float y = 420; std::memcpy(&m32(e + 8), &y, 4); }   /* the column's top: below the labels */
    }
    /* the labels: a copy of the hint with no icon, at the origin */
    const uint32_t hf = m32(hint + 0xC);
    std::vector<uint32_t> hk;
    for (uint32_t e = hf; m32(e) && e < hf + 12 * 100; e += 12) {
        const uint32_t c = m32(e);
        if (c == 0xC99061AD || c == 0x804CEC88 || c == 0xAD2CBA28 || c == 0x1F953551 || c == 0x8395FE92 || c == 0x4DAB4DB8) continue;
        hk.push_back(e);
    }
    const uint32_t text = GuestString(s_ctrlLabels.c_str());
    s_mapLabelText = text;
    const uint32_t lab = Alloc(0x20 + 12 * ((uint32_t)hk.size() + 1));
    if (!lab || !text) return 0;
    std::memcpy(gp(lab), gp(hint), 0x14);
    m32(lab + 0xC) = lab + 0x20;
    uint32_t o = lab + 0x20;
    for (uint32_t e : hk) {
        std::memcpy(gp(o), gp(e), 12);
        if (m32(o) == kTextCrc) m32(o + 8) = text;
        if (m32(o) == 0xEB75AEF4 || m32(o) == 0x9C729E62 || m32(o) == 0x8221AA12 || m32(o) == 0xF5269A84) m32(o + 8) = 0;   /* x, y, offsets */
        o += 12;
    }
    m32(o) = 0; m32(o + 4) = 0; m32(o + 8) = 0;
    s_mapRec = lab;
    const uint32_t mem = Alloc(0x20 + 12 * ((uint32_t)keep.size() + 3));
    if (!mem) return 0;
    std::memcpy(gp(mem), gp(optionsPage), 0x14);
    m32(mem + 0xC) = mem + 0x20;
    o = mem + 0x20;
    m32(o) = kChildCrc; m16(o + 4) = 4; m8(o + 6) = 0; m8(o + 7) = 1; m32(o + 8) = btn; o += 12;
    m32(o) = kChildCrc; m16(o + 4) = 4; m8(o + 6) = 0; m8(o + 7) = 1; m32(o + 8) = lab; o += 12;
    for (uint32_t e : keep) { std::memcpy(gp(o), gp(e), 12); o += 12; }
    m32(o) = 0; m32(o + 4) = 0; m32(o + 8) = 0;
    std::fprintf(stderr, "[PCSETTINGS] controls page record %08X (labels %08X)\n", mem, lab);
    return mem;
}

uint32_t BuildKeysPage(uint32_t optionsPage)
{
    if (!s_resetText) {
        for (int a = 0; a < pc::KeyActionCount() && a < 32; a++) s_keyText[a] = GuestString("", kRowCap);
        s_resetText = GuestString("Reset All Keys");
        for (int i = 0; i < kMouseRows; i++) s_mouseText[i] = GuestString("", kRowCap);
        SetAllRows();
    }
    /* one page: Swap Mouse, then every action in the groups' order, then Reset (KeysScroll lays
     * it out in two columns), and the Mouse Controls text at the left */
    std::vector<PageRow> top;
    if (!s_mouseLabText) s_mouseLabText = GuestString(kMouseControls);
    if (!s_scrollText) s_scrollText = GuestString("Scroll");
    s_scrollRec = HintCopy(PageHint(optionsPage, 1), s_scrollText, false, 64, false);   /* after Back (Select -24, Back +40) */
    if (s_scrollRec) s_scrollRecs.push_back(s_scrollRec);
    if (s_mouseLabRec) s_mouseLabRecs.push_back(s_mouseLabRec);
    for (const int *g : {kCamera, kUnits, kOrders, kGame}) {
        const size_t n = g == kCamera ? sizeof kCamera / sizeof *kCamera : g == kUnits ? sizeof kUnits / sizeof *kUnits
                       : g == kOrders ? sizeof kOrders / sizeof *kOrders : sizeof kGame / sizeof *kGame;
        for (size_t i = 0; i < n; i++) top.push_back({s_keyText[g[i]], 0});
    }
    top.push_back({s_resetText, 0});
    for (int i = 0; i < kMouseRows; i++) top.push_back({s_mouseText[i], 0});   /* (last: the focus starts on Scroll Up) */
    const uint32_t pg = BuildPage(optionsPage, top, {s_scrollRec});   /* (the Mouse Controls text: pc_overlay.cpp, outlined) */
    if (pg)
        for (uint32_t e = m32(pg + 0xC); m32(e); e += 12)
            if (m32(e) == kChildCrc && m8(e + 7) == 1 && Guest(m32(e + 8)) && m32(e + 8) != s_mouseLabRec && m32(e + 8) != s_mouseEdgeRec &&
                m32(e + 8) != s_scrollRec)   /* (every row: the keys and Reset) */
                s_keyRowRecs.push_back(m32(e + 8));
    return pg;
}

/* the action a row button stands for, by its text buffer (-2 Reset, -1 none) */
int RowAction(uint32_t obj)
{
    if (!Guest(obj)) return -1;
    const uint32_t t = m32(obj + 0x148);
    if (!t) return -1;
    if (t == s_resetText) return -2;
    for (int i = 0; i < kMouseRows; i++)
        if (t == s_mouseText[i]) return kMouseBase + i;
    for (int i = 0; i < kSetRows; i++)
        if (t == s_setText[i]) return kSetBase + i;
    for (int a = 0; a < pc::KeyActionCount() && a < 32; a++)
        if (t == s_keyText[a]) return a;
    return -1;
}

void Begin(int a)
{
    if (a >= kMouseBase) {                                  /* a mouse row: only Swap Buttons does anything */
        if (a == kMouseBase + kSwapRow) {
            pc::S().swapMouse = !pc::S().swapMouse;
            pc::SaveSettings();
            SetAllRows();
            for (uint32_t o : s_mouseLabObjs)                   /* the Mouse Controls text: laid out again (Left and Right swap) */
                if (Guest(o) && (m32(o + 0x148) == s_mouseLabText || m32(o + 0x148) == s_mouseEdgeText)) vcall(o, 58, 4, {m32(o + 0x148)});
            std::fprintf(stderr, "[PC] mouse buttons %s\n", pc::S().swapMouse ? "swapped" : "normal");
        }
        s_state = Drain;
        return;
    }
    if (a >= kSetBase) {                                    /* a PC Settings row: one step on, saved at once */
        pc::SettingsChange(a - kSetBase, +1);
        pc::SaveSettings();
        SetAllRows();
        std::fprintf(stderr, "[PC] PC Settings row %d changed\n", a - kSetBase);
        s_state = Drain;
        return;
    }

    if (a == -2) {
        pc::KeyActionsReset();
        pc::SaveSettings();
        SetAllRows();
        std::fprintf(stderr, "[PC] keys reset to the defaults\n");
        s_state = Drain;
        return;
    }
    s_capture = a;
    SetRowText(a);
    s_state = WaitRelease;
    std::fprintf(stderr, "[PC] key capture %s (frame %u)\n", pc::KeyActionShort(a), g_avpe_frames);
}

void End()
{
    const int a = s_capture;
    s_capture = -1;
    SetAllRows();
    (void)a;
    s_state = Drain;
}

/* the focused row, if one of ours is on screen and focused */
int FocusedRow()
{
    for (auto it = s_keyRowObj.begin(); it != s_keyRowObj.end();) {
        const uint32_t o = it->first;
        if (!Live(o, it->second)) { it = s_keyRowObj.erase(it); continue; }   /* gone (or reused) */
        const uint32_t f = m32(o + 0x10C);
        if ((f & 0x24) == 0x24) return it->second.action;   /* displayed and focused */
        ++it;
    }
    return -1;
}

void AddButton(uint32_t siblingId, uint32_t parent, uint32_t optionsPage, bool keys_ = true)
{
    uint32_t &page = s_pages[optionsPage];
    if (!page) page = BuildSettingsPage(optionsPage);
    uint32_t &keys = s_keyPages[optionsPage];
    if (!keys) keys = BuildKeysPage(optionsPage);
    const struct { const char *text; uint32_t opens; } add[] = {{"PC Settings", page}, {"Key Bindings", keys}};
    for (const auto &b : add) {
        if (!keys_ && b.opens == keys) continue;           /* (the pause menu has Controls of its own) */
        const uint32_t rec = CopyRecord(siblingId, b.text);
        if (!rec) continue;
        for (uint32_t e = m32(rec + 0xC); m32(e); e += 12)
            if (m32(e) == kOpensCrc) m32(e + 8) = b.opens;   /* the game opens our page as it opens Audio's */
        s_inCreate = true;
        s_ourButton = gcall(GObjectCreateVA, 8, {rec, parent});
        s_inCreate = false;
        std::fprintf(stderr, "[PCSETTINGS] button %08X \"%s\" on %s %08X\n", s_ourButton, b.text, ClassName(parent), parent);
    }
}

void Watch(uint32_t id, uint32_t parent, uint32_t obj)
{
    if (s_inCreate || !Enabled()) return;
    if (id && std::find(s_scrollRecs.begin(), s_scrollRecs.end(), id) != s_scrollRecs.end()) { s_scrollObjs.push_back(obj); return; }
    if (id && std::find(s_mouseLabRecs.begin(), s_mouseLabRecs.end(), id) != s_mouseLabRecs.end()) { s_mouseLabObjs.push_back(obj); pc::MenuForceSide(obj, 0); return; }
    if (s_mapRec && id == s_mapRec) { s_mapObjs.push_back(obj); s_mapVt = m32(obj); pc::MenuForceSide(obj, 0); return; }   /* (its labels are spread by pc_text.cpp) */
    if (!strcmp(ClassName(obj), "GControlOptionsMenu")) pc::MenuForceSide(obj, 0);   /* (its labels are spread by pc_text.cpp) */
    if (!strcmp(ClassName(obj), "GControllerControl")) s_frontCtrl.push_back({obj, m32(obj)});

    for (uint32_t r : s_keyRowRecs)
        if (r == id) { s_keyRowObj[obj] = {RowAction(obj), m32(obj)}; return; }
    const char *pc = ClassName(parent);
    const std::string t = Text(m32(obj + 0x148));
    /* the pause menu's Options page (GBaseMenu): Pause Time, Audio, Cheats (a
     * GCheatButton: the copy is made from Audio's record, a plain GMenuButton) */
    /* the Options pages: the pause menu's (Pause Time, Audio, Cheats) and the
     * main menu's (Audio, Controls, Difficulty) */
    static uint32_t pausePage, frontPage, frontControls;
    if (t == "Options" && !strcmp(pc, "GPauseMenu")) {
        /* the pause menu itself gets Controls after Options: the Key Bindings
         * pages, opened as Options opens its page */
        pausePage = FillValue(id, kOpensCrc);
        uint32_t &keys = s_keyPages[pausePage];
        if (!keys) keys = BuildKeysPage(pausePage);
        uint32_t &map = s_mapPages[pausePage];
        if (!map) map = BuildMapPage(pausePage, keys);    /* (none without the front end's labels: then the keys) */
        if (const uint32_t rec = CopyRecord(id, "Controls")) {
            for (uint32_t e = m32(rec + 0xC); m32(e); e += 12)
                if (m32(e) == kOpensCrc) m32(e + 8) = pc::KeyPrompts() || !map ? keys : map;   /* keyboard: Controls is the key list */
            s_inCreate = true;
            const uint32_t b = gcall(GObjectCreateVA, 8, {rec, parent});
            s_inCreate = false;
            std::fprintf(stderr, "[PCSETTINGS] button %08X \"Controls\" on GPauseMenu %08X\n", b, parent);
        }
        return;
    }
    if (t == "Options" && !strcmp(pc, "GMainMenu")) {
        frontPage = FillValue(id, kOpensCrc);
        /* its Controls button's page (GControlOptionsMenu): the first layout's labels */
        const uint32_t of = Guest(frontPage) ? m32(frontPage + 0xC) : 0;
        for (uint32_t e = of; Guest(of) && m32(e) && e < of + 12 * 400; e += 12) {
            if (m32(e) != kChildCrc || m8(e + 7) != 1 || !Guest(m32(e + 8))) continue;
            uint32_t pg = FillValue(m32(e + 8), kOpensCrc);
            /* the keyboard's Controls is the key list (the pad's layouts 1, 2, 3 mean nothing for keys):
             * the button's page is swapped, and back to the game's own for a pad */
            static std::unordered_map<uint32_t, uint32_t> gamePage;     /* Controls button record -> the game's page */
            if (gamePage.count(m32(e + 8))) pg = gamePage[m32(e + 8)];
            const uint32_t pf = Guest(pg) ? m32(pg + 0xC) : 0;
            bool isControls = false;
            for (uint32_t f = pf; Guest(pf) && m32(f) && f < pf + 12 * 200; f += 12) {
                if (m32(f) == 0x2700D252 && m8(f + 6) == 0 && m8(f + 7) == 1 && Guest(m32(f + 8))) {
                    const uint32_t lt = FillValue(m32(f + 8), 0xF9425C5F);
                    std::string v;
                    for (uint32_t i = 0; Guest(lt) && i < 0x400 && m8(lt + i); i++) v += (char)m8(lt + i);
                    if (v.find("Group 1") != std::string::npos) isControls = true;
                    if (v.find("Group 1") != std::string::npos && v != s_ctrlLabels) {
                        s_ctrlLabels = v;
                        std::fprintf(stderr, "[PCSETTINGS] controls labels read (%zu bytes)\n", v.size());
                    }
                }
            }
            if (isControls) {
                gamePage[m32(e + 8)] = pg;
                uint32_t &keys = s_keyPages[frontPage];
                if (!keys) keys = BuildKeysPage(frontPage);
                const uint32_t want = pc::KeyPrompts() && keys ? keys : pg;
                for (uint32_t f = m32(m32(e + 8) + 0xC); m32(f); f += 12)
                    if (m32(f) == kOpensCrc) m32(f + 8) = want;
            }
        }
        return;
    }
    /* the main menu gains "Quit Game" after Extras: closes the game (avpe_pc_menu_activate) */
    if (t == "Extras" && !strcmp(pc, "GMainMenu")) {
        if (const uint32_t rec = CopyRecord(id, "Quit Game")) {
            s_inCreate = true;
            s_quitButton = gcall(GObjectCreateVA, 8, {rec, parent});
            s_inCreate = false;
            std::fprintf(stderr, "[PCSETTINGS] button %08X \"Quit Game\" on GMainMenu %08X\n", s_quitButton, parent);
        }
        return;
    }
    if (strcmp(pc, "GBaseMenu")) return;
    /* (Cheats, hidden without the code, comes last: ours goes right after Audio) */
    static uint32_t lastParent;
    static bool sawPauseTime;                              /* the page being made has a Pause Time button: the pause menu's */
    if (parent != lastParent) { lastParent = parent; sawPauseTime = false; frontControls = 0; }
    if (t == "Pause Time") sawPauseTime = true;
    if (t == "Audio" && sawPauseTime && pausePage) AddButton(id, parent, pausePage, false);
    if (t == "Controls") frontControls = id;
    if (!strcmp(ClassName(obj), "GDifficultyControl") && frontControls && frontPage)   /* (its text is its states': none of its own) */
        AddButton(frontControls, parent, frontPage, !pc::KeyPrompts());   /* (keyboard: Controls is already the key list) */
}

/* AVPE_PC_RECDUMP=1: a creation record and its children's records, as the loader reads them */
void DumpRecord(uint32_t rec, int depth)
{
    if (!Guest(rec) || depth > 5) return;
    const uint32_t fill = m32(rec + 0xC);
    std::fprintf(stderr, "[REC]%*s record %08X key=%08X flags=%08X fill=%08X\n", depth * 2, "", rec, m32(rec + 4), m32(rec + 8), fill);
    if (!Guest(fill)) return;
    for (uint32_t e = fill; m32(e) && e < fill + 12 * 200; e += 12) {
        const uint32_t v = m32(e + 8);
        std::fprintf(stderr, "[REC]%*s   %08X size=%u idx=%u kind=%u val=%08X %s\n", depth * 2, "", m32(e), m16(e + 4), m8(e + 6), m8(e + 7), v,
                     Guest(v) && m8(v) >= 32 && m8(v) < 127 ? Text(v).c_str() : "");
        if (m8(e + 7) == 1 && Guest(v)) DumpRecord(v, depth + 1);
        if ((m32(e) == 0xF9425C5F || m32(e) == 0xFE5E1EEB) && Guest(v)) {   /* the controls page's label texts */
            std::string t;
            for (uint32_t i = 0; i < 0x130 && m8(v + i); i++) {
                const uint8_t c = m8(v + i);
                if (c >= 32 && c < 127) t += (char)c; else { char b[8]; snprintf(b, sizeof b, "<%02X>", c); t += b; }
            }
            std::fprintf(stderr, "[REC]%*s     text: %s\n", depth * 2, "", t.c_str());
        }
    }
}

void OnCreate2(uint32_t id, uint32_t parent, uint32_t obj)
{
    /* AVPE_PC_RECDUMP=<text>: the record of the first button with that text and of the page it opens (1: Options) */
    if (const char *rd = getenv("AVPE_PC_RECDUMP"))
        if (Guest(obj) && Text(m32(obj + 0x148)) == (strcmp(rd, "1") ? rd : "Options")) {
            static bool once;
            if (!once) { once = true; DumpRecord(id, 0); DumpRecord(FillValue(id, kOpensCrc), 0); }
        }
    OnCreate(id, parent, obj);
    if (Guest(obj) && Enabled()) pc::MenuCreated(obj);   /* wide menus (pc_hud.cpp) */
    if (Guest(obj)) Watch(id, parent, obj);
}

} // namespace

namespace pc {

/* The Key Bindings page lists the mouse, every action and Reset in two columns: the mouse
 * and the camera on the left, units, orders, groups, the game keys and Reset on the right
 * (the game builds one column, 40 apart; this moves the first s_keysLeft rows across and up). The game's menus do not
 * scroll, so the rows on screen are a window of kRowsShown per column that follows the
 * focus. Rows are moved by their y (+0x1C4 laid out, +0x1D0 drawn) and x (+0x1C0, +0x1CC),
 * with the parts they made themselves; rows outside the window keep their order (the
 * menu moves the focus to the nearest row in a direction) but go far off the screen. */
struct Marks { bool on; float cx, yTop, yBot; bool up, down; } s_marks;

void KeysScroll(const uint8_t *k, const uint8_t *kp)
{
    constexpr int kRowsShown = 8;
    const int kLeftRows = s_keysLeft;
    constexpr float kStep = 40, kAway = 2000, kColumn = 200;
    struct Row { uint32_t o; float homeX, homeY; };
    struct Placed { float homeX, homeY, x, y; };
    static std::unordered_map<uint32_t, Placed> placed;      /* row -> its home, and where this put it */
    static int top;                                         /* the first row of the window */
    std::vector<Row> rows;
    for (auto &r : s_keyRowObj) {
        const int a = r.second.action;
        if (!(a == -2 || (a >= 0 && a < 32) || (a >= kMouseBase && a < kMouseBase + kMouseRows)) || !Live(r.first, r.second) ||
            !(m32(r.first + 0x10C) & 0x4)) continue;
        float hx = mf(r.first + 0x1C0), hy = mf(r.first + 0x1C4);
        auto p = placed.find(r.first);
        if (p != placed.end() && hx == p->second.x && hy == p->second.y) { hx = p->second.homeX; hy = p->second.homeY; }   /* (ours) */
        rows.push_back({r.first, hx, hy});
    }
    s_marks.on = false;
    std::sort(rows.begin(), rows.end(), [](const Row &x, const Row &y) { return x.homeY < y.homeY; });
    /* Swap Mouse is not in the columns: it sits under the Mouse Controls text at the left */
    Row swap{0, 0, 0};
    for (size_t i = 0; i < rows.size(); i++)
        if (s_keyRowObj[rows[i].o].action == kMouseBase + kSwapRow) { swap = rows[i]; rows.erase(rows.begin() + (long)i); break; }
    if (rows.size() <= (size_t)kRowsShown) { top = 0; return; }
    const float y0 = swap.o ? std::min(swap.homeY, rows[0].homeY) : rows[0].homeY;
    const int left = std::min((int)rows.size(), kLeftRows), per = std::max(left, (int)rows.size() - left);
    auto line = [&](int i) { return i < left ? i : i - left; };
    /* Left and Right go across (the menu itself only goes up and down a column) */
    const bool goLeft = k[0xCB] && !kp[0xCB], goRight = k[0xCD] && !kp[0xCD];
    if (s_state == Idle && (goLeft || goRight) && swap.o && (m32(swap.o + 0x10C) & 0x20)) {
        if (goRight) vcall(rows[std::min((size_t)top, rows.size() - 1)].o, 0xB0 / 4, 4, {1});   /* back to the columns */
    } else if (s_state == Idle && (goLeft || goRight)) {
        for (size_t i = 0; i < rows.size(); i++) {
            if (!(m32(rows[i].o + 0x10C) & 0x20)) continue;
            const int r = line((int)i);
            const int t = goLeft ? std::min(r, left - 1) : left + std::min(r, (int)rows.size() - left - 1);
            if (goLeft && (int)i < left && swap.o) vcall(swap.o, 0xB0 / 4, 4, {1});              /* the left column: Swap Mouse */
            else if (t != (int)i && t >= 0 && t < (int)rows.size()) vcall(rows[t].o, 0xB0 / 4, 4, {1});   /* Focus(true) */
            break;
        }
    }
    for (size_t i = 0; i < rows.size(); i++)
        if ((m32(rows[i].o + 0x10C) & 0x20) || (s_capture >= 0 && s_state != Idle && s_keyRowObj[rows[i].o].action == s_capture)) {
            const int r = line((int)i);
            if (r < top) top = r;
            if (r >= top + kRowsShown) top = r - kRowsShown + 1;
        }
    top = std::max(0, std::min(top, per - kRowsShown));
    auto place = [&](const Row &row, float x, float y) {
        const uint32_t o = row.o;
        const float mx = x - mf(o + 0x1C0), my = y - mf(o + 0x1C4);
        if (mx != 0 || my != 0) {
            mf(o + 0x1C0) += mx; mf(o + 0x1CC) += mx;
            mf(o + 0x1C4) += my; mf(o + 0x1D0) += my;
            /* the parts it made itself (its text) are placed absolutely too (as pc_hud.cpp's MenuAnchor) */
            for (uint32_t c = m32(o + 8), n = 0; Guest(c) && n < 32; c = m32(c + 0x10), n++) {
                const char *cn = ClassName(c);
                if (!strstr(cn, "Item") && !strstr(cn, "Button") && !strstr(cn, "Text")) continue;
                mf(c + 0x1C0) += mx; mf(c + 0x1CC) += mx;
                mf(c + 0x1C4) += my; mf(c + 0x1D0) += my;
            }
        }
        placed[o] = {row.homeX, row.homeY, x, y};
    };
    for (size_t i = 0; i < rows.size(); i++) {
        const int r = line((int)i);
        const bool shown = r >= top && r < top + kRowsShown;
        const float x = rows[i].homeX - ((int)i < left ? kColumn : 0);
        const float y = y0 + (r - top) * kStep + (shown ? 0 : r < top ? -kAway : kAway);
        place(rows[i], x, y);
    }
    if (swap.o) {                                           /* under the Mouse Controls text (pc_settings_menu.cpp kMouseControls: x 10, to y 302) */
        const float wox = pc::WideMenus() ? (float)pc::WideOffset() : 0;
        place(swap, 10 - wox, 330);
    }
    /* the scroll marks (pc_render.cpp): centred under the two columns, above the first row and below the last */
    float minX = 1e9f, maxX = -1e9f;
    for (const Row &r : rows) { minX = std::min(minX, r.homeX); maxX = std::max(maxX, r.homeX); }
    s_marks = {true, (minX - kColumn + maxX + 181) / 2, y0 - 9, y0 + kRowsShown * kStep - 2, top > 0, top < per - kRowsShown};
}

/* once a frame, before the game reads input: true while a Key Bindings row
 * has the keys (the game then sees none) */
bool MenuKeysFrame(const uint8_t *k, const uint8_t *kp, bool padA, bool padB, uint8_t mouse, uint8_t mousePrev)
{
    KeysScroll(k, kp);
    if (s_state == Idle) {
        if (s_keyRowObj.empty()) return false;
        const bool enter = (k[0x1C] && !kp[0x1C]) || (k[0x9C] && !kp[0x9C]);
        static bool padAPrev;
        const bool a = padA && !padAPrev;
        padAPrev = padA;
        if (!enter && !a) return false;
        const int row = FocusedRow();
        if (row == -1) return false;
        Begin(row);
        return true;
    }
    bool held = padA || padB || mouse;
    for (int i = 1; i < 256 && !held; i++) held = k[i];
    if (s_state == WaitRelease) { if (!held) s_state = Capture; return true; }
    if (s_state == Drain) { if (!held) s_state = Idle; return true; }
    /* Capture */
    if (s_capture < 0 || (!s_keyRowObj.empty() && FocusedRow() != s_capture)) { End(); return true; }   /* the page went */
    if (padB || ((mouse & ~mousePrev) & 7) || (k[0x01] && !kp[0x01])) { std::fprintf(stderr, "[PC] key capture cancelled\n"); End(); return true; }
    for (int i = 1; i < 256; i++) {
        if (!k[i] || kp[i]) continue;
        const int dik = (i == 0xD3 || i == 0x0E) ? 0 : i;  /* Delete, Backspace: the default */
        if (!KeyActionAssign(s_capture, dik)) continue;   /* a fixed key (Shift, Ctrl, Alt): keep waiting */
        SaveSettings();
        End();
        return true;
    }
    return true;
}

/* A level load resets the heap our records and texts come from (the level
 * heap, 0x2CC2E4): everything made from it is forgotten and made again by
 * the new level's menus. */
void MenuLevelReset()
{
    s_pages.clear(); s_keyPages.clear(); s_mapPages.clear();
    std::memset(s_keyText, 0, sizeof s_keyText);
    std::memset(s_setText, 0, sizeof s_setText);
    s_resetText = 0;
    std::memset(s_mouseText, 0, sizeof s_mouseText);
    s_mouseLabRec = s_mouseLabText = 0;
    s_mouseEdgeRec = s_mouseEdgeText = 0;
    s_mouseLabObjs.clear(); s_mouseLabRecs.clear();
    s_scrollRec = s_scrollText = 0; s_scrollRecs.clear(); s_scrollObjs.clear();
    s_keyRowRecs.clear(); s_keyRowObj.clear();
    s_mapRec = s_mapVt = s_mapLabelText = 0; s_mapObjs.clear();
    s_frontCtrl.clear();
    s_capture = -1; s_state = Idle;
}

/* a controls page is up: 1 the main menu's, 2 the pause menu's (spread on a
 * wide screen); pc_render.cpp draws its keyboard and mouse */
int ControlsPageShown()
{
    for (auto &c : s_frontCtrl)
        if (Guest(c.first) && m32(c.first) == c.second && (m32(c.first + 0x10C) & 0x4)) return 1;
    for (uint32_t o : s_mapObjs)
        if (Guest(o) && m32(o) == s_mapVt && m32(o + 0x148) == s_mapLabelText && (m32(o + 0x10C) & 0x4)) return 2;
    return 0;
}

bool MenuKeysActivate(uint32_t item)
{
    if (s_state != Idle) return true;
    auto it = s_keyRowObj.find(item);
    if (it == s_keyRowObj.end() || it->second.action == -1 || !Live(item, it->second)) return false;
    Begin(it->second.action);
    return true;
}

} // namespace pc

namespace {

struct Install {
    Install() { g_avpe_create_hook = OnCreate2; }
} s_install;

} // namespace

/* GMenu::Activate (0x0E7190, the bridge's menu trace): the main menu's Quit Game closes
 * the game the way closing the window does (exit: the session recording is closed and
 * checked first). */
extern "C" int avpe_pc_menu_activate(uint32_t item)
{
    if (!Enabled() || !item || item != s_quitButton) return 0;
    std::fprintf(stderr, "[PC] Quit Game\n");
    std::exit(0);
}


namespace pc {
bool KeysScrollMarks(float &cx, float &yTop, float &yBot, bool &up, bool &down)
{
    if (!s_marks.on || !(s_marks.up || s_marks.down)) return false;
    bool shown = false;                                     /* (still on screen: a row of the page displayed) */
    for (auto &r : s_keyRowObj)
        if (r.second.action >= 0 && r.second.action < 32 && Live(r.first, r.second) && (m32(r.first + 0x10C) & 0x4)) { shown = true; break; }
    if (!shown) return false;
    cx = s_marks.cx; yTop = s_marks.yTop; yBot = s_marks.yBot; up = s_marks.up; down = s_marks.down;
    return true;
}
} // namespace pc

namespace pc {
/* the legend's Scroll word is up: where its icon goes (game units, the hint's icon box) */
bool KeysScrollHint(float &x, float &y)
{
    for (uint32_t o : s_scrollObjs)
        if (Guest(o) && m32(o + 0x148) == s_scrollText && (m32(o + 0x10C) & 0x4)) { x = mf(o + 0x1CC); y = mf(o + 0x1D0); return true; }
    return false;
}
} // namespace pc

namespace pc {
/* The Key Bindings page's Mouse Controls text, drawn by pc_overlay.cpp (outlined, so it
 * reads over the scenery; the game's text items cannot be given an outline): its lines
 * as kMouseControls has them, Left and Right traded with Swap Buttons, and where it goes,
 * above the Swap Buttons row (x and the first line's y, game units; lines 26 apart). */
bool KeysMouseText(std::vector<std::string> &lines, float &x, float &y)
{
    for (auto &r : s_keyRowObj)
        if (r.second.action == kMouseBase + kSwapRow && Live(r.first, r.second) && (m32(r.first + 0x10C) & 0x4)) {
            lines.clear();
            const std::string t = kMouseControls;
            for (size_t i = 0; i < t.size();) {
                size_t j = t.find('\x07', i + 1);
                if (j == std::string::npos) j = t.size();
                std::string l = t.substr(i + 8, j - (i + 8));
                if (S().swapMouse) {
                    size_t p;
                    if ((p = l.find("Left Click")) != std::string::npos) l.replace(p, 10, "Right Click");
                    else if ((p = l.find("Right Click")) != std::string::npos) l.replace(p, 11, "Left Click");
                    else if ((p = l.find("+Right")) != std::string::npos) l.replace(p, 6, "+Left");
                }
                lines.push_back(l);
                i = j;
            }
            x = mf(r.first + 0x1CC);
            y = 140;
            return true;
        }
    return false;
}
} // namespace pc
