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
    r.push_back(std::string("Display: ") + (st.fullscreen ? "Fullscreen" : "Window"));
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
uint32_t BuildPage(uint32_t optionsPage, const std::vector<PageRow> &rows)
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

uint32_t BuildSettingsPage(uint32_t optionsPage)
{
    std::vector<PageRow> rows;
    for (const std::string &r : Rows()) rows.push_back({GuestString(r.c_str()), 0});
    return BuildPage(optionsPage, rows);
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
std::vector<uint32_t> s_keyRowRecs;                         /* the row records, to know their buttons */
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

/* a row button still there: its vtable, and the text it was last given */
bool Live(uint32_t o, const RowObj &r)
{
    if (!Guest(o) || m32(o) != r.vt || r.action < -2 || r.action == -1) return false;
    const uint32_t buf = r.action == -2 ? s_resetText : s_keyText[r.action];
    return Text(m32(o + 0x148)) == Text(buf);
}

/* the row's buffer, and its buttons on screen (GMenuItem::SetText, vtable
 * slot 58: the button lays out a copy of the text, so it is told again) */
void SetRowText(int a)
{
    if (a < 0 || a >= pc::KeyActionCount() || !s_keyText[a]) return;
    std::string t = a == s_capture ? std::string("Press a key") : std::string(pc::KeyActionShort(a)) + ": " + KeyName(pc::KeyActionKey(a));
    if (t.size() >= kRowCap) t.resize(kRowCap - 1);
    std::vector<uint32_t> live;
    for (auto it = s_keyRowObj.begin(); it != s_keyRowObj.end();) {
        if (!Live(it->first, it->second)) { it = s_keyRowObj.erase(it); continue; }
        if (it->second.action == a) live.push_back(it->first);
        ++it;
    }
    std::memcpy(gp(s_keyText[a]), t.c_str(), t.size() + 1);
    for (uint32_t o : live) vcall(o, 58, 4, {s_keyText[a]});
}

void SetAllRows() { for (int a = 0; a < pc::KeyActionCount(); a++) SetRowText(a); }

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
        SetAllRows();
    }
    auto group = [&](const int *acts, size_t n) {
        std::vector<PageRow> rows;
        for (size_t i = 0; i < n; i++) rows.push_back({s_keyText[acts[i]], 0});
        const uint32_t pg = BuildPage(optionsPage, rows);
        /* (the page's row records: its button children) */
        if (pg)
            for (uint32_t e = m32(pg + 0xC); m32(e); e += 12)
                if (m32(e) == kChildCrc && m8(e + 7) == 1 && Guest(m32(e + 8))) s_keyRowRecs.push_back(m32(e + 8));
        return pg;
    };
    std::vector<PageRow> top = {
        {GuestString("Camera Keys"), group(kCamera, sizeof kCamera / sizeof *kCamera)},
        {GuestString("Unit Keys"), group(kUnits, sizeof kUnits / sizeof *kUnits)},
        {GuestString("Orders & Groups"), group(kOrders, sizeof kOrders / sizeof *kOrders)},
        {GuestString("Game Keys"), group(kGame, sizeof kGame / sizeof *kGame)},
        {s_resetText, 0},
    };
    const uint32_t pg = BuildPage(optionsPage, top);
    if (pg)
        for (uint32_t e = m32(pg + 0xC); m32(e); e += 12)
            if (m32(e) == kChildCrc && m8(e + 7) == 1 && Guest(m32(e + 8)) && FillValue(m32(e + 8), kTextCrc) == s_resetText)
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
    for (int a = 0; a < pc::KeyActionCount() && a < 32; a++)
        if (t == s_keyText[a]) return a;
    return -1;
}

void Begin(int a)
{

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
                if (m32(e) == kOpensCrc) m32(e + 8) = map ? map : keys;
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
            const uint32_t pg = FillValue(m32(e + 8), kOpensCrc), pf = Guest(pg) ? m32(pg + 0xC) : 0;
            for (uint32_t f = pf; Guest(pf) && m32(f) && f < pf + 12 * 200; f += 12) {
                if (m32(f) == 0x2700D252 && m8(f + 6) == 0 && m8(f + 7) == 1 && Guest(m32(f + 8))) {
                    const uint32_t lt = FillValue(m32(f + 8), 0xF9425C5F);
                    std::string v;
                    for (uint32_t i = 0; Guest(lt) && i < 0x400 && m8(lt + i); i++) v += (char)m8(lt + i);
                    if (v.find("Group 1") != std::string::npos && v != s_ctrlLabels) {
                        s_ctrlLabels = v;
                        std::fprintf(stderr, "[PCSETTINGS] controls labels read (%zu bytes)\n", v.size());
                    }
                }
            }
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
        AddButton(frontControls, parent, frontPage);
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

/* once a frame, before the game reads input: true while a Key Bindings row
 * has the keys (the game then sees none) */
bool MenuKeysFrame(const uint8_t *k, const uint8_t *kp, bool padA, bool padB, uint8_t mouse, uint8_t mousePrev)
{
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
        if (!KeyActionAssign(s_capture, dik)) continue;   /* a fixed key (Shift, Ctrl, Alt, F10): keep waiting */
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
    s_resetText = 0;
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
