/* Unattended soak test of the PC port (AVPE_SOAK=<seconds>).
 *
 * Runs in real time on the real GPU (no fixed clock), so it measures what a
 * player gets. Once the mission is live (the Mission Goals briefing closed)
 * it plays for <seconds> of wall time, logs frame pacing every 10 s, then
 * prints a summary, appends one CSV line to AVPE_SOAK_OUT and exits 0.
 *
 * A watchdog thread ends the run when the game stops presenting frames for
 * AVPE_SOAK_HANG seconds (default 30; exit 3) or when no mission goes live
 * within AVPE_SOAK_LOAD seconds of boot (default 180; exit 4), so a sweep
 * never waits on a hung mission. Crashes go through the normal crash
 * handler; the batch file sees the exit code and the missing CSV line.
 *
 *   AVPE_SOAK_TAG=<name>   first CSV column (default AVPE_LEVEL)
 *   AVPE_SOAK_SHOTS=<dir>  screenshots (PPM, at most 1280 wide) 20 s after the
 *                          mission goes live and 5 s before the end
 *
 * CSV: tag,result,live_s,frames,avg_fps,p50_ms,p99_ms,worst_ms,
 *      hitch50,hitch100,hitch250,load_s,peak_mb,gpu
 *
 * Session recorder (AVPE_SESSION=<dir>): the same measurements while a person
 * plays, with no time limit and no exit. In <dir>:
 *   timeline.csv  every 10 s: time, level, fps, worst frame, frame, memory
 *   levels.csv    one line per level played (as the soak CSV, result OK at a
 *                 level change or quit, CRASH from the crash handler)
 *   events.log    level loads, missions going live, hitches over 100 ms,
 *                 stalls (no frame for 10 s), marks, pictures, crash
 *   mark_N_*.ppm / shot_N_*.ppm  Ctrl+F12 (mark something wrong: logs the
 *                 time and takes a picture) and F12 (a picture), up to 1920 wide
 * Frames over 1 s (loading screens) are logged as pauses, not counted. */
#include "pc_platform.h"

#include <algorithm>
#include <atomic>
#include <cstdarg>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <filesystem>
#include <mutex>
#include <string>
#include <thread>
#include <vector>
#ifdef _WIN32
#define PSAPI_VERSION 2
#include <windows.h>
#include <psapi.h>
#include <intrin.h>
#endif

extern "C" uint32_t g_avpe_frames, g_avpe_mission_frame;
extern "C" char **environ;
extern "C" void avpe_playtest_summary(void);       /* pc_playtest.cpp */
extern "C" void avpe_playtest_level(const char *name);

namespace {

using clk = std::chrono::steady_clock;

struct Soak {
    bool init = false, on = false, done = false;
    std::atomic<bool> live{false};           /* (read by the watchdog thread too) */
    double secs = 0, hang = 30, loadLimit = 180;
    clk::time_point boot, last, liveAt, winStart;
    std::vector<float> ms;
    double winSum = 0; int winN = 0; float winWorst = 0;
    unsigned h50 = 0, h100 = 0, h250 = 0;
    std::string tag, out, gpu, shotDir;
    int shotsTaken = 0; std::atomic<bool> shotWanted{false};
    std::atomic<int64_t> lastNs{0};
    std::mutex m;
    /* session recorder */
    bool session = false; std::string dir; FILE *timeline = nullptr, *events = nullptr;
    std::string level = "boot"; uint32_t seenMission = 0; int marks = 0, shots = 0, shotMax = 1280;
    std::string shotName; std::atomic<bool> stalled{false};
    std::mutex logM;                         /* events, timeline and level: the game thread and the watchdog both write */
    std::atomic<bool> stopWatch{false}, crashing{false};
    std::thread watch;
    std::vector<float> win; int autoShots = 0; bool auto_ = false;
} g;

double Since(clk::time_point a, clk::time_point b) { return std::chrono::duration<double>(b - a).count(); }

double PeakMB()
{
#ifdef _WIN32
    PROCESS_MEMORY_COUNTERS pmc;
    if (GetProcessMemoryInfo(GetCurrentProcess(), &pmc, sizeof pmc))
        return pmc.PeakWorkingSetSize / 1048576.0;
    return 0;
#else
    FILE *f = std::fopen("/proc/self/status", "r");
    if (!f) return 0;
    char line[256]; double kb = 0;
    while (std::fgets(line, sizeof line, f))
        if (!std::strncmp(line, "VmHWM:", 6)) kb = std::atof(line + 6);
    std::fclose(f);
    return kb / 1024.0;
#endif
}


/* ---- privacy: nothing about the player or the PC is recorded; what could slip in is removed ----
 * The session folder is relative to the install folder (sessions/<date_time>), so no path is ever
 * written. Whatever else could carry an identity (the game's own log lines, the environment dump)
 * is scrubbed when the game closes or crashes, and again at the next start for a session that was
 * killed: the install folder's full path, the profile folder, the user name and the PC name become
 * <install>, <home>, <user>, <pc> in text files and asterisks in guest.bin. A final pass checks every
 * file and writes privacy.txt. */
struct Needle { std::string text, repl; };

std::vector<Needle> Needles()
{
    std::vector<Needle> n;
    auto add = [&](std::string t, const char *r, size_t minLen) {
        if (t.size() < minLen) return;
        n.push_back({t, r});
        std::string f = t; for (char &c : f) if (c == '\\') c = '/';
        if (f != t) n.push_back({f, r});
    };
    try { add(std::filesystem::current_path().string(), "<install>", 4); } catch (...) {}
    if (const char *e = std::getenv("USERPROFILE")) add(e, "<home>", 4);
    if (const char *e = std::getenv("HOME")) add(e, "<home>", 4);
    if (const char *e = std::getenv("USERNAME")) add(e, "<user>", 3);
    if (const char *e = std::getenv("USER")) add(e, "<user>", 3);
    if (const char *e = std::getenv("COMPUTERNAME")) add(e, "<pc>", 3);
    std::sort(n.begin(), n.end(), [](const Needle &a, const Needle &b) { return a.text.size() > b.text.size(); });
    return n;
}

char Lc(char c) { return (c >= 'A' && c <= 'Z') ? (char)(c + 32) : c; }

/* case-insensitive replace; returns the number of replacements */
size_t ReplaceAll(std::string &s, const std::string &needle, const std::string &repl)
{
    if (needle.empty()) return 0;
    size_t count = 0, i = 0;
    std::string out; out.reserve(s.size());
    while (i < s.size()) {
        bool hit = i + needle.size() <= s.size();
        for (size_t k = 0; hit && k < needle.size(); k++) if (Lc(s[i + k]) != Lc(needle[k])) hit = false;
        if (hit) { out += repl; i += needle.size(); count++; }
        else out += s[i++];
    }
    if (count) s.swap(out);
    return count;
}

bool Slurp(const std::filesystem::path &p, std::string &out)
{
    FILE *f = std::fopen(p.string().c_str(), "rb");
    if (!f) return false;
    std::fseek(f, 0, SEEK_END); long n = std::ftell(f); std::fseek(f, 0, SEEK_SET);
    out.resize(n > 0 ? (size_t)n : 0);
    bool ok = out.empty() || std::fread(&out[0], 1, out.size(), f) == out.size();
    std::fclose(f);
    return ok;
}
bool Spit(const std::filesystem::path &p, const std::string &s)
{
    FILE *f = std::fopen(p.string().c_str(), "wb");
    if (!f) return false;
    bool ok = s.empty() || std::fwrite(s.data(), 1, s.size(), f) == s.size();
    std::fclose(f);
    return ok;
}

bool IsText(const std::filesystem::path &p)
{
    std::string e = p.extension().string();
    return e == ".log" || e == ".csv" || e == ".txt" || e == ".jsonl" || e == ".json" || e == ".ini";
}
bool IsBinary(const std::filesystem::path &p) { std::string e = p.extension().string(); return e == ".bin" || e == ".dmp"; }

/* Scrub then verify one session folder. Returns the number of files that still name this PC or user. */
int ScrubSession(const std::string &dir)
{
    namespace fs = std::filesystem;
    std::vector<Needle> needles = Needles();
    int left = 0;
    std::error_code ec;
    for (auto &de : fs::directory_iterator(dir, ec)) {
        if (!de.is_regular_file(ec)) continue;
        const fs::path &p = de.path();
        bool text = IsText(p), bin = IsBinary(p);
        if (!text && !bin) continue;                       /* pictures are of the game screen only */
        if (p.filename() == "privacy.txt") continue;
        std::string s;
        if (!Slurp(p, s)) continue;
        bool changed = false;
        for (const Needle &n : needles) {
            if (text) { if (ReplaceAll(s, n.text, n.repl)) changed = true; }
            else {                                          /* binary: same-length asterisks, ASCII and UTF-16 */
                if (n.repl[1] == 'h' || n.repl[1] == 'i') continue;   /* <home>, <install>: the bare names cover them */
                std::string wide; for (char c : n.text) { wide += c; wide += '\0'; }
                for (const std::string *needle : { &n.text, (const std::string *)&wide }) {
                    std::string stars(needle->size(), '*');
                    // wide needle contains NULs: compare bytewise, same helper works on std::string
                    if (ReplaceAll(s, *needle, stars)) changed = true;
                }
            }
        }
        if (changed) Spit(p, s);
        for (const Needle &n : needles) {                   /* the check, on what is now on disk */
            if (n.repl[1] == 'h' || n.repl[1] == 'i') { if (bin) continue; }
            std::string probe = n.text;
            bool found = false;
            for (size_t i = 0; !found && i + probe.size() <= s.size(); i++) {
                size_t k = 0; while (k < probe.size() && Lc(s[i + k]) == Lc(probe[k])) k++;
                found = (k == probe.size());
            }
            if (found) { left++; break; }
        }
    }
    FILE *f = std::fopen((dir + "/privacy.txt").c_str(), "w");
    if (f) {
        if (left == 0) std::fprintf(f, "privacy check: clean (no user name, PC name or folder path in any file)\n");
        else std::fprintf(f, "privacy check: %d file(s) still contain identity text; do not send\n", left);
        std::fclose(f);
    }
    return left;
}

/* The CPU, memory and OS the numbers came from (no names, no serials). */
void WriteSystem(const std::string &dir)
{
    FILE *f = std::fopen((dir + "/system.txt").c_str(), "w");
    if (!f) return;
#ifdef _WIN32
    int r[4] = { 0, 0, 0, 0 };
    char brand[49] = {};
    __cpuid(r, 0x80000000);
    if ((unsigned)r[0] >= 0x80000004) for (int i = 0; i < 3; i++) { __cpuid(r, 0x80000002 + i); std::memcpy(brand + 16 * i, r, 16); }
    SYSTEM_INFO si; GetSystemInfo(&si);
    MEMORYSTATUSEX ms; ms.dwLength = sizeof ms; GlobalMemoryStatusEx(&ms);
    std::fprintf(f, "cpu: %s\nlogical_cores: %lu\nram_mb: %llu\n", brand, (unsigned long)si.dwNumberOfProcessors,
                 (unsigned long long)(ms.ullTotalPhys / 1048576));
    typedef LONG(WINAPI * RtlGetVersionFn)(OSVERSIONINFOW *);
    if (HMODULE nt = GetModuleHandleA("ntdll.dll"))
        if (auto fn = (RtlGetVersionFn)GetProcAddress(nt, "RtlGetVersion")) {
            OSVERSIONINFOW vi = {}; vi.dwOSVersionInfoSize = sizeof vi;
            if (fn(&vi) == 0) std::fprintf(f, "windows: %lu.%lu build %lu\n", vi.dwMajorVersion, vi.dwMinorVersion, vi.dwBuildNumber);
        }
    if (std::getenv("WINELOADER") || std::getenv("WINEPREFIX")) std::fprintf(f, "runs_under: wine\n");
#else
    std::fprintf(f, "os: linux\n");
#endif
    std::fclose(f);
}

void Event(const char *fmt, ...);
void Segment(const char *result);

void Finish(const char *result, int code)
{
    if (g.session) { Segment(result); return; }
    avpe_playtest_summary();
    std::lock_guard<std::mutex> lk(g.m);
    if (g.done) return;
    g.done = true;
    auto now = clk::now();
    double liveS = g.live ? Since(g.liveAt, now) : 0;
    double loadS = g.live ? Since(g.boot, g.liveAt) : Since(g.boot, now);
    std::vector<float> s = g.ms;
    std::sort(s.begin(), s.end());
    auto pct = [&](double p) { return s.empty() ? 0.0 : (double)s[std::min(s.size() - 1, (size_t)(p * s.size()))]; };
    double sum = 0; for (float v : s) sum += v;
    double avgFps = sum > 0 ? s.size() / (sum / 1000.0) : 0;
    double worst = s.empty() ? 0 : s.back();
    std::fprintf(stderr, "[SOAK] %s %s: live %.1f s, %zu frames, %.1f fps avg, p50 %.2f ms, p99 %.2f ms, worst %.1f ms, "
                 "hitches >50ms %u >100ms %u >250ms %u, load %.1f s, peak %.0f MB, frame %u\n",
                 g.tag.c_str(), result, liveS, s.size(), avgFps, pct(0.5), pct(0.99), worst, g.h50, g.h100, g.h250,
                 loadS, PeakMB(), g_avpe_frames);
    std::fflush(stderr);
    if (!g.out.empty()) {
        if (FILE *f = std::fopen(g.out.c_str(), "a")) {
            std::fprintf(f, "%s,%s,%.1f,%zu,%.1f,%.2f,%.2f,%.1f,%u,%u,%u,%.1f,%.0f,\"%s\"\n", g.tag.c_str(), result, liveS,
                         s.size(), avgFps, pct(0.5), pct(0.99), worst, g.h50, g.h100, g.h250, loadS, PeakMB(), g.gpu.c_str());
            std::fclose(f);
        }
    }
    std::fflush(stdout);
    std::_Exit(code);
}


/* The log lock, or nothing while crashing (the crash may have struck while it was held: never wait). */
static bool LockLogs(std::unique_lock<std::mutex> &lk)
{
    if (g.crashing.load()) return lk.try_lock();
    lk.lock();
    return true;
}
void Event(const char *fmt, ...)
{
    std::unique_lock<std::mutex> lk(g.logM, std::defer_lock);
    if (!LockLogs(lk) || !g.events) return;
    double t = Since(g.boot, clk::now());
    std::fprintf(g.events, "%8.1f s  frame %-7u %-8s ", t, g_avpe_frames, g.level.c_str());
    va_list ap; va_start(ap, fmt); std::vfprintf(g.events, fmt, ap); va_end(ap);
    std::fputc('\n', g.events);
    std::fflush(g.events);
}
/* The level just played: one line in levels.csv, then measuring starts over. */
void Segment(const char *result)
{
    std::unique_lock<std::mutex> lk(g.m, std::defer_lock);
    if (g.crashing.load()) { if (!lk.try_lock()) return; } else lk.lock();
    if (!g.live && g.ms.empty()) return;
    auto now = clk::now();
    double liveS = g.live ? Since(g.liveAt, now) : 0;
    std::vector<float> s = g.ms;
    std::sort(s.begin(), s.end());
    auto pct = [&](double p) { return s.empty() ? 0.0 : (double)s[std::min(s.size() - 1, (size_t)(p * s.size()))]; };
    double sum = 0; for (float v : s) sum += v;
    double avgFps = sum > 0 ? s.size() / (sum / 1000.0) : 0;
    std::string path = g.dir + "/levels.csv";
    bool fresh = false;
    if (FILE *t = std::fopen(path.c_str(), "r")) std::fclose(t); else fresh = true;
    if (FILE *f = std::fopen(path.c_str(), "a")) {
        if (fresh) std::fprintf(f, "level,result,live_s,frames,avg_fps,p50_ms,p99_ms,worst_ms,hitch50,hitch100,hitch250,peak_mb,gpu\n");
        std::fprintf(f, "%s,%s,%.1f,%zu,%.1f,%.2f,%.2f,%.1f,%u,%u,%u,%.0f,\"%s\"\n", g.level.c_str(), result, liveS, s.size(), avgFps,
                     pct(0.5), pct(0.99), s.empty() ? 0.0 : (double)s.back(), g.h50, g.h100, g.h250, PeakMB(), g.gpu.c_str());
        std::fclose(f);
    }
    g.ms.clear(); g.h50 = g.h100 = g.h250 = 0; g.live = false;
}
/* Closes the session's two open logs (before the scrub rewrites them). */
static void CloseLogs()
{
    std::unique_lock<std::mutex> lk(g.logM, std::defer_lock);
    if (!LockLogs(lk)) return;
    if (g.events) { std::fclose(g.events); g.events = nullptr; }
    if (g.timeline) { std::fclose(g.timeline); g.timeline = nullptr; }
}
void Watchdog()
{
    while (!g.stopWatch.load()) {
        for (int i = 0; i < 10 && !g.stopWatch.load(); i++) std::this_thread::sleep_for(std::chrono::milliseconds(50));
        if (g.stopWatch.load()) return;
        auto now = clk::now();
        int64_t lastNs = g.lastNs.load();
        double idle = lastNs ? (std::chrono::duration_cast<std::chrono::nanoseconds>(now.time_since_epoch()).count() - lastNs) / 1e9
                             : Since(g.boot, now);
        if (g.session) {
            if (idle > 10 && !g.stalled) { g.stalled = true; Event("STALL: no frame for 10 s"); }
            continue;
        }
        if (idle > g.hang) {
            std::fprintf(stderr, "[SOAK] HANG: no frame for %.0f s (frame %u)\n", idle, g_avpe_frames);
            Finish("HANG", 3);
        }
        if (!g.live && Since(g.boot, now) > g.loadLimit) {
            std::fprintf(stderr, "[SOAK] NOLIVE: no mission after %.0f s (frame %u)\n", g.loadLimit, g_avpe_frames);
            Finish("NOLIVE", 4);
        }
    }
}

void Init()
{
    g.init = true;
    const char *e = std::getenv("AVPE_SESSION");
    if (e && *e) {
        g.on = g.session = true;
        g.dir = e;
        g.shotDir = e;
        g.shotMax = 1920;
        g.boot = g.last = clk::now();
        g.ms.reserve(1 << 20);
        bool tlFresh = !std::filesystem::exists(g.dir + "/timeline.csv");
        g.timeline = std::fopen((g.dir + "/timeline.csv").c_str(), "a");
        g.events = std::fopen((g.dir + "/events.log").c_str(), "a");
        if (g.timeline && tlFresh) std::fprintf(g.timeline, "time_s,level,fps,p99_ms,worst_ms,hitch100,frame,mb\n");
        Event("session start");
        WriteSystem(g.dir);
        if (FILE *f = std::fopen((g.dir + "/settings.txt").c_str(), "w")) {   /* what this run was set to */
            for (char **e2 = environ; e2 && *e2; e2++)
                if (!std::strncmp(*e2, "AVPE_", 5) || !std::strncmp(*e2, "RECOMP_", 7)) std::fprintf(f, "%s\n", *e2);
            std::fclose(f);
        }
        std::atexit([] {
            g.stopWatch = true;
            if (g.watch.joinable()) g.watch.join();
            Segment("QUIT"); Event("session end (game closed)");
            CloseLogs();
            ScrubSession(g.dir);
        });
        std::fprintf(stderr, "[SESSION] recording to %s (Ctrl+F12 marks a problem, F12 takes a picture)\n", e);
        g.watch = std::thread(Watchdog);
        return;
    }
    e = std::getenv("AVPE_SOAK");
    if (!e || std::atof(e) <= 0) return;
    g.on = true;
    g.secs = std::atof(e);
    if ((e = std::getenv("AVPE_SOAK_HANG"))) g.hang = std::atof(e);
    if ((e = std::getenv("AVPE_SOAK_LOAD"))) g.loadLimit = std::atof(e);
    if ((e = std::getenv("AVPE_SOAK_OUT"))) g.out = e;
    if ((e = std::getenv("AVPE_SOAK_SHOTS"))) g.shotDir = e;
    e = std::getenv("AVPE_SOAK_TAG");
    if (!e) e = std::getenv("AVPE_LEVEL");
    g.tag = e ? e : "run";
    if (auto p = g.tag.find('/'); p != std::string::npos) g.tag.resize(p);
    g.boot = g.last = clk::now();
    g.ms.reserve(1 << 20);
    std::fprintf(stderr, "[SOAK] %s: %.0f s once live (hang %.0f s, load limit %.0f s)\n", g.tag.c_str(), g.secs, g.hang, g.loadLimit);
    std::thread(Watchdog).detach();
}

} // namespace


/* Widest screenshot to save (pc_render.cpp box-filters down to it). */
extern "C" int avpe_soak_shot_max(void) { return g.shotMax; }

/* A named picture into the soak / session picture folder (the play tester). */
extern "C" void avpe_soak_picture(const char *name)
{
    if (g.shotDir.empty()) return;
    g.shotName = name;
    if (!g.session) { g.session = false; }
    g.shotWanted = true;
}

/* F12 / Ctrl+F12 (pc_input.cpp) */
extern "C" void avpe_session_key(int mark)
{
    if (!g.session) return;
    char name[96];
    if (mark) {
        std::snprintf(name, sizeof name, "mark_%d_%s", ++g.marks, g.level.c_str());
        Event("MARK %d (Ctrl+F12): %s.ppm", g.marks, name);
    } else {
        std::snprintf(name, sizeof name, "shot_%d_%s", ++g.shots, g.level.c_str());
        Event("picture (F12): %s.ppm", name);
    }
    g.shotMax = 1920;
    g.shotName = name;
    g.shotWanted = true;
}

/* Every level load (avpe_bridge.c, CShell::ShellLoadLevel). */
extern "C" void avpe_soak_level(const char *name)
{
    avpe_playtest_level(name);
    pc::TitleArtLevel(name);                         /* AVPE_PC_TITLEART (pc_titleart.cpp) */
    pc::MenuLevelReset();                            /* pc_settings_menu.cpp */
    if (!g.init) Init();
    if (!g.session) return;
    Segment("OK");
    std::string n = name ? name : "?";
    for (char &c : n) if (c == '\\') c = '/';
    auto p = n.find('/');
    std::string tag = p != std::string::npos ? n.substr(0, p) : n;
    if (auto d = tag.find('.'); d != std::string::npos) tag.resize(d);
    for (char &c : tag) if (c == ',' || c == ' ') c = '_';
    {
        std::lock_guard<std::mutex> lk(g.logM);
        g.level = tag.empty() ? "?" : tag;
    }
    Event("level load '%s'", n.c_str());
}

/* The crash handler (main_windows.c, main_linux.c): close the books. */
extern "C" void avpe_soak_crash(const char *what)
{
    if (!g.session) return;
    g.crashing = true;                       /* from here no lock is waited for */
    g.stopWatch = true;
    Event("CRASH %s", what ? what : "");
    Segment("CRASH");
}
/* Called first thing by main (main_windows.c / main_linux.c), before the log is opened.
 * Recording is opt-in: starts a session in sessions/<date_time> (relative to the install folder) only
 * when AVPE_RECORD=1 (the launcher's box) or a session folder was given. Returns the folder (also set as
 * AVPE_SESSION) or nullptr. */
extern "C" const char *avpe_session_autostart(void)
{
    static std::string dir;
    if (std::getenv("AVPE_SOAK") || std::getenv("AVPE_PLAYTEST")) return nullptr;     /* the unattended test harnesses */
    namespace fs = std::filesystem;
    std::error_code ec;
    if (const char *given = std::getenv("AVPE_SESSION")) {
        if (*given) { fs::create_directories(given, ec); dir = given; return dir.c_str(); }
    }
    const char *rec = std::getenv("AVPE_RECORD");
    if (!rec || std::strcmp(rec, "1")) return nullptr;                                  /* off unless turned on */
    /* a session that was killed (Task Manager, power loss) never got its scrub: do it now */
    for (auto &de : fs::directory_iterator("sessions", ec))
        if (de.is_directory(ec) && !fs::exists(de.path() / "privacy.txt", ec)) ScrubSession(de.path().string());
    char stamp[32]; std::time_t t = std::time(nullptr);
    std::strftime(stamp, sizeof stamp, "%Y-%m-%d_%H-%M-%S", std::localtime(&t));
    dir = std::string("sessions/") + stamp;
    fs::create_directories(dir, ec);
    if (ec) return nullptr;
    if (!fs::exists("sessions/README.txt", ec)) {
        if (FILE *f = std::fopen("sessions/README.txt", "w")) {
            std::fputs(
"Play-test recording\n"
"===================\n"
"Each time the game runs it saves one folder here (date_time) so problems can be found and fixed.\n"
"It records only the game and how well it ran: frame times, memory, which levels were played, game\n"
"events (missions starting, stutters, crashes), the unit and resource counts of the mission, your\n"
"settings in avpe.ini, the CPU / RAM / graphics card model, and pictures of the game screen when the\n"
"game stutters badly or when you press F12 / Ctrl+F12.\n"
"It does not record your name, your PC's name, your files, or anything outside this folder, and\n"
"nothing is sent anywhere: you choose whether to send a session. Each session ends with a check\n"
"(privacy.txt). Recording is off unless you tick \"Help test: record my play sessions\" in the\n"
"launcher (AVPE_RECORD=1 in avpe.ini); untick it to stop.\n"
"\n"
"In the game:  F12 = take a picture   Ctrl+F12 = mark a problem (logs the moment and takes a picture)\n"
"To send a session: zip its folder (the \"Pack session\" shortcut does it) and send the zip.\n", f);
            std::fclose(f);
        }
    }
    auto put = [](const char *k, const std::string &v, bool force) {
        if (!force && std::getenv(k)) return;
#ifdef _WIN32
        _putenv_s(k, v.c_str());
#else
        setenv(k, v.c_str(), 1);
#endif
    };
    put("AVPE_SESSION", dir, true);
    put("AVPE_TELEMETRY", dir + "/telemetry.jsonl", false);   /* mission state samples (pc_telemetry.cpp) */
    put("AVPE_TELEMETRY_EVERY", "300", false);
    put("AVPE_PC_INPUTLOG", "1", false);                      /* which inputs reached the game, for reproducing a problem */
    return dir.c_str();
}
/* The crash handler, after it has written guest.bin: scrub the folder. */
extern "C" void avpe_session_scrub(void) { if (g.session) { CloseLogs(); ScrubSession(g.dir); } }
extern "C" const char *avpe_session_dir(void) { return g.session ? g.dir.c_str() : nullptr; }

/* pc_render.cpp asks once a frame whether to save a screenshot. */
extern "C" char *avpe_soak_shot_path(void)
{
    /* AVPE_PC_SHOTFRAMES=f1,f2,..: with AVPE_PC_SHOTDIR, a picture at those frames (tests) */
    if (const char *fr = std::getenv("AVPE_PC_SHOTFRAMES")) {
        extern uint32_t g_avpe_frames_c(void);
        const char *dir = std::getenv("AVPE_PC_SHOTDIR");
        uint32_t now = g_avpe_frames_c();
        for (const char *p = fr; dir && *p;) {
            if ((uint32_t)std::atoi(p) == now) {
                char buf[512];
                std::snprintf(buf, sizeof buf, "%s/frame_%u.ppm", dir, now);
                return strdup(buf);
            }
            p = std::strchr(p, ',');
            if (!p) break;
            p++;
        }
    }
    if (!g.shotWanted.exchange(false) || g.shotDir.empty()) return nullptr;
    char buf[512];
    if (g.session || !g.shotName.empty()) { std::snprintf(buf, sizeof buf, "%s/%s.ppm", g.shotDir.c_str(), g.shotName.c_str()); g.shotName.clear(); return strdup(buf); }
    else std::snprintf(buf, sizeof buf, "%s/%s_%d.ppm", g.shotDir.c_str(), g.tag.c_str(), ++g.shotsTaken);
    return strdup(buf);
}

/* GPU name for the CSV (pc_render.cpp calls this once it has a context). */
extern "C" void avpe_soak_gpu(const char *name)
{
    if (!g.init) Init();
    if (name) g.gpu = name;
    if (g.session) Event("GPU: %s", name ? name : "?");
    for (char &c : g.gpu) if (c == '"' || c == ',') c = ' ';
}

namespace pc { bool MovieActive(); }      /* pc_movie.cpp */

/* Once per presented frame (D3DDevice_Swap). */
extern "C" void avpe_soak_frame(void)
{
    if (!g.init) Init();
    if (!g.on || g.done) return;
    auto now = clk::now();
    g.lastNs.store(std::chrono::duration_cast<std::chrono::nanoseconds>(now.time_since_epoch()).count());
    if (pc::Enabled() && pc::MovieActive()) {   /* a movie plays: the game's thread sleeps by design, its frames are not stutters */
        g.last = now;
        return;
    }
    float dt = (float)(Since(g.last, now) * 1000.0);
    g.last = now;
    if (g.session) {
        if (g.stalled) { g.stalled = false; Event("frames again after a stall"); }
        if (g_avpe_mission_frame && g_avpe_mission_frame != g.seenMission) {   /* a briefing closed: the mission is live */
            g.seenMission = g_avpe_mission_frame;
            Event("mission live");
        }
        if (!g.live) { g.live = true; g.liveAt = g.winStart = now; return; }
        if (dt > 1000) { Event("pause %.1f s (loading)", dt / 1000); g.winStart = now; return; }
    } else if (!g.live) {
        if (!g_avpe_mission_frame) return;
        g.live = true;
        g.liveAt = g.winStart = now;
        std::fprintf(stderr, "[SOAK] live at frame %u, %.1f s after boot\n", g_avpe_frames, Since(g.boot, now));
        return;
    }
    {
        std::lock_guard<std::mutex> lk(g.m);
        g.ms.push_back(dt);
    }
    if (dt > 50) g.h50++;
    if (dt > 100) g.h100++;
    if (dt > 250) {
        g.h250++;
        std::fprintf(stderr, "[SOAK] hitch %.0f ms at frame %u (%.1f s live)\n", dt, g_avpe_frames, Since(g.liveAt, now));
    }
    if (g.session && dt > 100) Event("hitch %.0f ms", dt);
    if (g.session && dt > 250 && g.autoShots < 12 && !g.shotWanted) {   /* a bad stutter: keep the picture (1280 wide) */
        char nm[96];
        std::snprintf(nm, sizeof nm, "hitch_%d_%s", ++g.autoShots, g.level.c_str());
        Event("hitch picture: %s.ppm", nm);
        g.shotMax = 1280; g.shotName = nm; g.shotWanted = true;
    }
    g.winSum += dt; g.winN++; g.winWorst = std::max(g.winWorst, dt);
    if (g.session) g.win.push_back(dt);
    if (Since(g.winStart, now) >= 10.0) {
        if (g.session) {
            std::unique_lock<std::mutex> lk(g.logM, std::defer_lock);
            if (LockLogs(lk) && g.timeline) {
                std::sort(g.win.begin(), g.win.end());
                double p99 = g.win.empty() ? 0.0 : (double)g.win[std::min(g.win.size() - 1, (size_t)(0.99 * g.win.size()))];
                unsigned h100w = 0; for (float v : g.win) if (v > 100) h100w++;
                std::fprintf(g.timeline, "%.0f,%s,%.1f,%.1f,%.1f,%u,%u,%.0f\n", Since(g.boot, now), g.level.c_str(),
                             (g.winSum > 0 ? g.winN / (g.winSum / 1000.0) : 0.0), p99, g.winWorst, h100w, g_avpe_frames, PeakMB());
                std::fflush(g.timeline);
            }
        } else
        std::fprintf(stderr, "[SOAK] t=%.0f s: %.1f fps, worst %.1f ms, frame %u, %.0f MB\n", Since(g.liveAt, now),
                     (g.winSum > 0 ? g.winN / (g.winSum / 1000.0) : 0.0), g.winWorst, g_avpe_frames, PeakMB());
        g.winSum = 0; g.winN = 0; g.winWorst = 0; g.winStart = now; g.win.clear();
    }
    if (g.session) return;
    double t = Since(g.liveAt, now);
    if ((g.shotsTaken == 0 && t >= std::min(20.0, g.secs / 2)) || (g.shotsTaken == 1 && t >= g.secs - 5))
        g.shotWanted = true;
    if (t >= g.secs)
        Finish("OK", 0);
}

extern "C" uint32_t g_avpe_frames;
uint32_t g_avpe_frames_c(void) { return g_avpe_frames; }
