/* Movies: the Xbox XMV player's entry points answered with FFmpeg.
 *
 * The game plays a movie (GVideoPlayer, 0x121000) by starting a worker
 * thread (0x120DE0, decompiled and verified) that calls the XMV library:
 *
 *   0x1D5A2D  XMVDecoder_CreateDecoderForFile(flags, "D:\\name.xmv", &dec)   stdcall 12
 *   0x1D60C2  XMVDecoder_EnableAudioStream(dec, stream, flags, mixbins, out)  stdcall 20
 *   0x1D62C7  XMVDecoder_Play(dec, flags, rect): returns when the movie ends  stdcall 12
 *   0x1D5F71  XMVDecoder_CloseDecoder(dec)                                    stdcall 4
 *
 * and, from the game thread while it plays (GVideoPlayer::Process):
 *
 *   0x1D647C  XMVDecoder_TerminatePlayback(dec): the player skipped it        stdcall 4
 *   0x1D6B04  ms since Play started (the game ends a movie stuck for 5 s)    stdcall 4
 *
 * The disc's movies are WMV2 video with 16-bit PCM audio in the XMV container,
 * which FFmpeg reads as they are. Play decodes on the worker thread: video
 * frames go to the renderer (pc_render shows the newest one letterboxed in
 * place of the game's frame while a movie is up), audio to the mixer
 * (pc_audio), both on one clock started with the playback. The worker then
 * returns to the game's own code, which marks the movie finished exactly as
 * on the Xbox.
 *
 * On with AVPE_PC unless AVPE_MOVIES=0 (avpe.ini MOVIES=0): then the bridge
 * skips movies as before. Off the PC layer, every entry point runs the
 * translated Xbox code. */
#include "pc_platform.h"
#include "avpe/guest.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <deque>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

extern "C" {
#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libavutil/imgutils.h>
#include <libswscale/swscale.h>
}

#ifdef _WIN32
#include <windows.h>
#include <timeapi.h>
#endif

using namespace avpe;

extern "C" int xbox_translate_path(const char *xbox_path, void *host_path_buf, unsigned long buf_size);

namespace pc {
void MovieAudioPush(const int16_t *s, int frames, int rate, int channels);   /* pc_audio.cpp */
void MovieAudioStop();

namespace {

bool MoviesOn()
{
    static int v = -1;
    if (v < 0) {
        const char *e = getenv("AVPE_MOVIES");
        v = Enabled() && !(e && (*e == '0' || *e == 'n' || *e == 'N'));
    }
    return v;
}

/* The decoder the game holds: an index into this table, as the handle
 * 0x7E000000 | slot (the game only passes it back, never reads through it). */
struct Movie {
    AVFormatContext *fmt = nullptr;
    AVCodecContext *vdec = nullptr, *adec = nullptr;
    int vs = -1, as = -1;
    SwsContext *sws = nullptr;
    std::atomic<bool> stop{false};
    std::atomic<int64_t> startUs{0};    /* steady clock at Play, 0 before (the XDK's own start stamp, +0xB0) */
    std::string name;
    uint64_t ticket = 0;                /* creation order: movies play one at a time, in this order */
    std::atomic<bool> played{false};    /* Play ran (its turn was taken and given back there); read by the game thread */
};
constexpr uint32_t kHandle = 0x7E000000u;
std::shared_ptr<Movie> s_movies[4];   /* shared: the game thread can still be reading a movie's clock
                                       * while its worker closes it (a skip on a fast PC crashed here) */
std::mutex s_tableLock;

/* One movie at a time, in the order the game made the decoders. The front end starts the
 * EA, Fox and Zono logos on three threads at once (0x120DE0 each makes its decoder and
 * calls Play straight away); the Xbox's XMV player shows one movie at a time, so each Play
 * waits for the ones made before it. Without this, on a fast PC they played together: the
 * next logo over the Fox logo, pictures from all three in turn. A decoder closed or
 * terminated before its turn gives the turn up. */
std::mutex s_turnLock;
std::condition_variable s_turnCv;
uint64_t s_nextTicket = 1, s_nowServing = 1;
std::vector<uint64_t> s_given;      /* tickets that finished or gave up out of order */
void TurnDone(uint64_t t)
{
    std::lock_guard<std::mutex> g(s_turnLock);
    s_given.push_back(t);
    for (bool moved = true; moved;) {
        moved = false;
        for (size_t i = 0; i < s_given.size(); i++)
            if (s_given[i] == s_nowServing) { s_given.erase(s_given.begin() + i); s_nowServing++; moved = true; break; }
    }
    s_turnCv.notify_all();
}

std::shared_ptr<Movie> Get(uint32_t h)
{
    if ((h & 0xFFFFFF00u) != kHandle || (h & 0xFF) >= 4) return nullptr;
    std::lock_guard<std::mutex> g(s_tableLock);
    return s_movies[h & 0xFF];
}

void Close(Movie *m)
{
    if (m->sws) sws_freeContext(m->sws);
    if (m->vdec) avcodec_free_context(&m->vdec);
    if (m->adec) avcodec_free_context(&m->adec);
    if (m->fmt) avformat_close_input(&m->fmt);
    delete m;
}

AVCodecContext *OpenCodec(AVFormatContext *fmt, int idx)
{
    const AVCodecParameters *par = fmt->streams[idx]->codecpar;
    const AVCodec *c = avcodec_find_decoder(par->codec_id);
    if (!c) return nullptr;
    AVCodecContext *ctx = avcodec_alloc_context3(c);
    if (avcodec_parameters_to_context(ctx, par) < 0 || avcodec_open2(ctx, c, nullptr) < 0) {
        avcodec_free_context(&ctx);
        return nullptr;
    }
    return ctx;
}

/* Decoded pictures for the renderer, in order. The renderer runs on the game's thread,
 * which only shows pictures while it sleeps (SleepEx below) and between its own frames;
 * keeping only the newest picture made every one published during a game frame vanish
 * (a quarter of the pictures on a Windows PC: the movie skipped). A short queue keeps
 * them all; only pictures more than kMaxQueue behind are dropped, to stay in sync. */
struct Pic { std::vector<uint8_t> rgba; int w, h; };
constexpr size_t kMaxQueue = 6;                      /* 0.2 s at 30 pictures a second */
std::mutex s_frameLock;
std::deque<Pic> s_queue;
std::vector<std::vector<uint8_t>> s_spare;           /* recycled buffers */
uint32_t s_frameSerial;
std::atomic<bool> s_active{false};
std::atomic<uint32_t> s_taken;     /* pictures the renderer picked up (the log's smoothness figure) */
std::atomic<uint32_t> s_behind;    /* pictures dropped because the renderer fell behind */

void Publish(const AVFrame *f, Movie *m)
{
    const int w = f->width, h = f->height;
    m->sws = sws_getCachedContext(m->sws, w, h, (AVPixelFormat)f->format, w, h, AV_PIX_FMT_RGBA,
                                  SWS_BILINEAR, nullptr, nullptr, nullptr);
    if (!m->sws) return;
    std::vector<uint8_t> buf;
    {
        std::lock_guard<std::mutex> g(s_frameLock);
        if (!s_spare.empty()) { buf.swap(s_spare.back()); s_spare.pop_back(); }
    }
    buf.resize((size_t)w * h * 4);
    uint8_t *dst[4] = {buf.data(), nullptr, nullptr, nullptr};
    int stride[4] = {w * 4, 0, 0, 0};
    sws_scale(m->sws, f->data, f->linesize, 0, h, dst, stride);
    std::lock_guard<std::mutex> g(s_frameLock);
    while (s_queue.size() >= kMaxQueue) { s_spare.push_back(std::move(s_queue.front().rgba)); s_queue.pop_front(); s_behind++; }
    s_queue.push_back(Pic{std::move(buf), w, h});
    s_frameSerial++;
}

void ClearQueue()
{
    std::lock_guard<std::mutex> g(s_frameLock);
    for (auto &p : s_queue) s_spare.push_back(std::move(p.rgba));
    s_queue.clear();
}

double Seconds(int64_t pts, const AVStream *st) { return pts == AV_NOPTS_VALUE ? 0.0 : pts * av_q2d(st->time_base); }

/* Decode to the end (or until the game terminates it), on the worker thread.
 * The file interleaves the streams, so reading and showing are kept apart:
 * packets are read while the sound queued to the mixer is less than a second
 * ahead of the clock (or no decoded picture is waiting), decoded pictures wait
 * in a short queue, and each is shown when the clock reaches its time. Reading
 * only between pictures starved the mixer (crackle) and made pictures late. */
void Play(Movie *m)
{
    using clock = std::chrono::steady_clock;
#ifdef _WIN32
    timeBeginPeriod(1);                                   /* 1 ms sleeps (the default tick is 15.6 ms: pictures land late) */
#endif
    const auto t0 = clock::now();
    if (!m->startUs)                                      /* (set when Play was called: the wait for its turn counts) */
        m->startUs = std::chrono::duration_cast<std::chrono::microseconds>(t0.time_since_epoch()).count();
    auto now = [&] { return std::chrono::duration<double>(clock::now() - t0).count(); };
    AVPacket *pkt = av_packet_alloc();
    AVFrame *fr = av_frame_alloc();
    if (!pkt || !fr) {                                    /* out of memory: no movie (the game carries on as if it ended) */
        av_frame_free(&fr);
        av_packet_free(&pkt);
#ifdef _WIN32
        timeEndPeriod(1);
#endif
        fprintf(stderr, "[MOVIE] %s: out of memory, not played\n", m->name.c_str());
        return;
    }
    std::deque<std::pair<double, AVFrame *>> pics;       /* decoded, waiting for their time */
    ClearQueue();
    s_active = true;
    s_taken = 0;
    s_behind = 0;
    const uint32_t presents0 = PresentCount();
    uint32_t shown = 0, dropped = 0;
    bool eof = false;
    double lastVideo = 0, audioSecs = 0;              /* how far each stream really goes (the header's duration does not: EALogo says 14.8 s, plays 5.1) */
    auto drainVideo = [&] {
        while (m->vdec && avcodec_receive_frame(m->vdec, fr) >= 0) {
            if (AVFrame *cl = av_frame_clone(fr)) pics.emplace_back(Seconds(fr->best_effort_timestamp, m->fmt->streams[m->vs]), cl);
            av_frame_unref(fr);
        }
    };
    while (!m->stop) {
        /* read ahead: sound a second past the clock, and at least one picture waiting */
        while (!eof && (audioSecs < now() + 1.0 || pics.empty()) && pics.size() < 45) {
            if (av_read_frame(m->fmt, pkt) < 0) {
                eof = true;                               /* (the files end in sector padding: a read error is the end) */
                if (m->vdec) { avcodec_send_packet(m->vdec, nullptr); drainVideo(); }
                break;
            }
            if (pkt->stream_index == m->as && m->adec) {
                if (avcodec_send_packet(m->adec, pkt) >= 0)
                    while (avcodec_receive_frame(m->adec, fr) >= 0) {
                        if (fr->sample_rate > 0) audioSecs += fr->nb_samples / (double)fr->sample_rate;
                        if (fr->format == AV_SAMPLE_FMT_S16)
                            MovieAudioPush((const int16_t *)fr->data[0], fr->nb_samples, fr->sample_rate, fr->ch_layout.nb_channels);
                        av_frame_unref(fr);
                    }
            } else if (pkt->stream_index == m->vs && m->vdec) {
                if (avcodec_send_packet(m->vdec, pkt) >= 0) drainVideo();
            }
            av_packet_unref(pkt);
        }
        /* show the newest picture that is due (late ones are dropped, not shown in a burst) */
        AVFrame *due = nullptr;
        while (!pics.empty() && pics.front().first <= now()) {
            if (due) { av_frame_free(&due); dropped++; }
            lastVideo = pics.front().first;
            due = pics.front().second;
            pics.pop_front();
        }
        if (due) { Publish(due, m); av_frame_free(&due); shown++; }
        if (eof && pics.empty()) break;
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
    for (auto &p : pics) av_frame_free(&p.second);
    if (!m->stop) {                                       /* let the last frame and the audio tail play */
        const double end = std::max(lastVideo + 1.0 / 30, audioSecs);
        while (!m->stop && now() < end) std::this_thread::sleep_for(std::chrono::milliseconds(5));
    }
    MovieAudioStop();
    s_active = false;
    ClearQueue();
    av_frame_free(&fr);
    av_packet_free(&pkt);
#ifdef _WIN32
    timeEndPeriod(1);
#endif
    fprintf(stderr, "[MOVIE] %s %s at %.1f s: %u pictures shown, %u late (dropped), %u on screen, %u dropped behind the screen, %u game frames\n",
            m->name.c_str(), m->stop ? "skipped" : "ended", now(), shown, dropped, s_taken.load(), s_behind.load(), PresentCount() - presents0);
}

std::string HostPath(uint32_t guestName)
{
    const char *xp = (const char *)gp(guestName);
#ifdef _WIN32
    wchar_t w[1024] = {};
    if (!xbox_translate_path(xp, w, 1024)) return "";
    char u[3072] = {};
    if (!WideCharToMultiByte(CP_UTF8, 0, w, -1, u, sizeof u, nullptr, nullptr)) return "";
    return u;
#else
    char p[1024] = {};
    if (!xbox_translate_path(xp, p, sizeof p)) return "";
    return p;
#endif
}

inline uint32_t Arg(int k) { return m32(g_esp + 4 + 4 * k); }
inline void Return(uint32_t eax, int pops) { g_eax = eax; g_esp += 4 + pops; }

} // namespace

bool MovieActive() { return s_active; }

/* A key, click or pad button during a movie (pc_input.cpp): the movie playing ends, as the
 * game's own TerminatePlayback ends it; the next one in line takes its turn. */
void MovieSkip()
{
    std::lock_guard<std::mutex> t(s_tableLock);
    for (auto &m : s_movies)
        if (m && m->played && !m->stop) {
            m->stop = true;
            fprintf(stderr, "[MOVIE] %s skipped by the player\n", m->name.c_str());
        }
    std::lock_guard<std::mutex> g(s_turnLock);
    s_turnCv.notify_all();
}
bool MoviePresentHere();                                   /* pc_render.cpp */
void MoviePresent();

/* The next picture in order, if there is one (pc_render, game thread). */
bool MovieFrame(std::vector<uint8_t> &rgba, int &w, int &h, uint32_t &serial)
{
    std::lock_guard<std::mutex> g(s_frameLock);
    if (s_queue.empty()) return false;
    Pic &p = s_queue.front();
    if (!rgba.empty()) s_spare.push_back(std::move(rgba));
    rgba = std::move(p.rgba);
    w = p.w;
    h = p.h;
    s_queue.pop_front();
    serial++;
    s_taken++;
    return true;
}

/* a picture waits to be shown */
bool MovieFramePending()
{
    std::lock_guard<std::mutex> g(s_frameLock);
    return !s_queue.empty();
}

} // namespace pc

using namespace pc;

extern "C" int avpe_pc_movies_on(void) { return MoviesOn(); }

extern "C" {
extern void sub_001D5A2D_gen(void);
extern void sub_001D60C2_gen(void);
extern void sub_001D62C7_gen(void);
extern void sub_001D5F71_gen(void);
extern void sub_001D647C_gen(void);
extern void sub_001D6B04_gen(void);
extern void sub_00142FFF_gen(void);

/* XMVDecoder_CreateDecoderForFile(flags, name, &decoder) */
void sub_001D5A2D(void)
{
    if (!MoviesOn()) { sub_001D5A2D_gen(); return; }
    const uint32_t name = Arg(1), out = Arg(2);
    if (out) m32(out) = 0;
    auto *m = new Movie;
    m->name = (const char *)gp(name);
    const std::string path = HostPath(name);
    if (path.empty() || avformat_open_input(&m->fmt, path.c_str(), nullptr, nullptr) < 0 ||
        avformat_find_stream_info(m->fmt, nullptr) < 0) {
        fprintf(stderr, "[MOVIE] cannot open %s (%s)\n", m->name.c_str(), path.c_str());
        Close(m);
        Return(0x80004005u, 12);                          /* E_FAIL: the game marks the movie failed */
        return;
    }
    m->vs = av_find_best_stream(m->fmt, AVMEDIA_TYPE_VIDEO, -1, -1, nullptr, 0);
    m->as = av_find_best_stream(m->fmt, AVMEDIA_TYPE_AUDIO, -1, -1, nullptr, 0);
    if (m->vs >= 0) m->vdec = OpenCodec(m->fmt, m->vs);
    if (m->as >= 0) m->adec = OpenCodec(m->fmt, m->as);
    if (!m->vdec) {
        fprintf(stderr, "[MOVIE] no video decoder for %s\n", m->name.c_str());
        Close(m);
        Return(0x80004005u, 12);
        return;
    }
    int slot = -1;
    {
        std::lock_guard<std::mutex> g(s_tableLock);
        for (int i = 0; i < 4 && slot < 0; i++)
            if (!s_movies[i]) { s_movies[i] = std::shared_ptr<Movie>(m, Close); slot = i; }
    }
    if (slot < 0) { Close(m); Return(0x80004005u, 12); return; }
    {
        std::lock_guard<std::mutex> g(s_turnLock);
        m->ticket = s_nextTicket++;
    }
    if (out) m32(out) = kHandle | (uint32_t)slot;
    fprintf(stderr, "[MOVIE] %s: %dx%d\n", m->name.c_str(), m->vdec->width, m->vdec->height);
    Return(0, 12);
}

/* XMVDecoder_EnableAudioStream(dec, stream, flags, mixbins, &stream): audio always goes to the mixer */
void sub_001D60C2(void)
{
    if (!MoviesOn()) { sub_001D60C2_gen(); return; }
    if (const uint32_t out = Arg(4)) m32(out) = 0;
    Return(0, 20);
}

/* XMVDecoder_Play(dec, flags, rect): plays to the end or until terminated */
void sub_001D62C7(void)
{
    if (!MoviesOn()) { sub_001D62C7_gen(); return; }
    if (auto mp = Get(Arg(0))) {
        Movie *m = mp.get();
        /* The game's stall check (GVideoPlayer::Process, 0x121190) ends a movie whose clock
         * (0x1D6B04) is 5 s behind the game's clock, which starts with the player. A movie
         * waiting for its turn must count that wait, or it is cut off the moment it starts
         * and the game shows its disc error. */
        m->startUs = std::chrono::duration_cast<std::chrono::microseconds>(
            std::chrono::steady_clock::now().time_since_epoch()).count();
        {
            std::unique_lock<std::mutex> g(s_turnLock);
            s_turnCv.wait(g, [&] { return s_nowServing == m->ticket || m->stop; });
        }
        m->played = true;
        if (!m->stop) Play(m);
        else fprintf(stderr, "[MOVIE] %s skipped before its turn\n", m->name.c_str());
        TurnDone(m->ticket);
    }
    Return(0, 12);
}

/* XMVDecoder_CloseDecoder(dec) */
void sub_001D5F71(void)
{
    if (!MoviesOn()) { sub_001D5F71_gen(); return; }
    const uint32_t h = Arg(0);
    if (auto m = Get(h)) {
        {
            std::lock_guard<std::mutex> g(s_tableLock);
            s_movies[h & 0xFF] = nullptr;
        }
        if (!m->played) TurnDone(m->ticket);            /* closed without playing: its turn passes */
        /* freed when the last holder (this, or a clock read on the game thread) lets go */
    }
    Return(0, 4);
}

/* XMVDecoder_TerminatePlayback(dec): from the game thread */
void sub_001D647C(void)
{
    if (!MoviesOn()) { sub_001D647C_gen(); return; }
    if (auto m = Get(Arg(0))) {
        const uint32_t from = m32(g_esp);                 /* 0x12123B: the player's skip; 0x12129B: the 5 s stall check */
        fprintf(stderr, "[MOVIE] %s terminated by the game (%s, return %08X)\n", m->name.c_str(),
                from == 0x0012123Bu ? "skip button" : from == 0x0012129Bu ? "stall check" : "other", from);
        m->stop = true;
        std::lock_guard<std::mutex> g(s_turnLock);
        s_turnCv.notify_all();                            /* (a movie still waiting for its turn gives it up) */
    }
    Return(0, 4);
}

/* ms of wall time since Play started, 0 before (as the XDK: QueryPerformanceCounter
 * against the start stamp). The game ends a movie whose time lags its own clock by 5 s. */
void sub_001D6B04(void)
{
    if (!MoviesOn()) { sub_001D6B04_gen(); return; }
    auto m = Get(Arg(0));
    uint32_t ms = 0;
    if (m && m->startUs) {
        const int64_t now = std::chrono::duration_cast<std::chrono::microseconds>(
            std::chrono::steady_clock::now().time_since_epoch()).count();
        ms = (uint32_t)((now - m->startUs) / 1000);
    }
    Return(ms, 4);
}

/* SleepEx(ms, alertable): while a movie plays the game's own thread mostly
 * sleeps here (on the Xbox the XMV player drives the screen by itself), about
 * ten frames a second. The window belongs to that thread, so its sleeps show
 * the movie's pictures: the wait is spent presenting every few ms. */
void sub_00142FFF(void)
{
    if (!MoviesOn() || !MovieActive() || !MoviePresentHere()) { sub_00142FFF_gen(); return; }
    const uint32_t ms = Arg(0);
    const auto until = std::chrono::steady_clock::now() + std::chrono::milliseconds(ms == 0xFFFFFFFFu ? 0 : ms);
    do {
        MoviePresent();
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    } while (MovieActive() && std::chrono::steady_clock::now() < until);
    while (std::chrono::steady_clock::now() < until)
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    Return(0, 8);
}

} // extern "C"
