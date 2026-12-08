/* PC audio: the game's DirectSound calls played through SDL2.
 *
 * The game talks to Xbox DirectSound from a thin layer of its own
 * (0x00133620 creates the device, 0x00133800 starts a sound, 0x00133670
 * updates or ends one, 0x00133B60 moves one) plus the music player
 * (0x0013EE80, 0x0013F0E0: WMA decoded on the CPU into eight 8 KB packets,
 * fed to a DirectSound stream and polled for completion). Every entry point
 * here still runs the translated Xbox library body (its bookkeeping stays as
 * the game expects; it drives an APU that is not there); with AVPE_PC on,
 * the calls are also mirrored into a software mixer on an SDL audio device,
 * and the questions the game asks (is this sound still playing, which music
 * packets are done) are answered from the mixer.
 *
 * Sound buffers: PCM 8/16-bit or Xbox ADPCM (IMA ADPCM, 36-byte blocks per
 * channel), decoded once per distinct buffer. Volume in hundredths of a dB,
 * frequency, loop region, current position. 3D sounds (SetPosition) are
 * panned and attenuated relative to the listener at the origin (the game's
 * positions are listener-relative: it never moves the listener).
 *
 * AVPE_PC_AUDIOLOG=1 logs buffer formats and 3D positions. */
#include "pc_platform.h"
#include "avpe/guest.h"

#include <SDL.h>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <memory>
#include <mutex>
#include <vector>

using namespace avpe;

namespace pc {

static const int kRate = 48000;

struct Format { uint16_t tag = 1, channels = 1, blockAlign = 2, bits = 16; uint32_t rate = 22050; uint16_t samplesPerBlock = 0; };

static Format ReadFormat(uint32_t wfx)
{
    Format f;
    if (!wfx) return f;
    f.tag = m16(wfx);
    f.channels = m16(wfx + 2) ? m16(wfx + 2) : 1;
    f.rate = m32(wfx + 4) ? m32(wfx + 4) : 22050;
    f.blockAlign = m16(wfx + 12);
    f.bits = m16(wfx + 14);
    if (f.tag == 0x69 && m16(wfx + 16) >= 2) f.samplesPerBlock = m16(wfx + 18);
    return f;
}

/* ---- decoding to 16-bit interleaved ---------------------------------------- */
static const int kImaStep[89] = {
    7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45, 50, 55, 60, 66, 73, 80, 88, 97, 107,
    118, 130, 143, 157, 173, 190, 209, 230, 253, 279, 307, 337, 371, 408, 449, 494, 544, 598, 658, 724, 796, 876, 963,
    1060, 1166, 1282, 1411, 1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024, 3327, 3660, 4026, 4428, 4871, 5358, 5894,
    6484, 7132, 7845, 8630, 9493, 10442, 11487, 12635, 13899, 15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767};
static const int kImaIndex[16] = {-1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8};

static inline int16_t ImaNibble(int &pred, int &index, int n)
{
    int step = kImaStep[index];
    int diff = step >> 3;
    if (n & 1) diff += step >> 2;
    if (n & 2) diff += step >> 1;
    if (n & 4) diff += step;
    if (n & 8) diff = -diff;
    pred = std::max(-32768, std::min(32767, pred + diff));
    index = std::max(0, std::min(88, index + kImaIndex[n & 15]));
    return (int16_t)pred;
}

/* Xbox ADPCM: per block and channel a 4-byte header (first sample, step
 * index), then 32 bytes of nibbles; channels interleave in 4-byte words. */
static void DecodeAdpcm(const uint8_t *src, size_t bytes, int ch, std::vector<int16_t> &out)
{
    const int block = 36 * ch;
    for (size_t b = 0; b + block <= bytes; b += block) {
        const uint8_t *p = src + b;
        int pred[8], index[8];
        size_t base = out.size();
        out.resize(base + 65 * ch);
        for (int c = 0; c < ch; c++) {
            pred[c] = (int16_t)(p[4 * c] | p[4 * c + 1] << 8);
            index[c] = std::min(88, (int)p[4 * c + 2]);
            out[base + c] = (int16_t)pred[c];
        }
        const uint8_t *d = p + 4 * ch;
        for (int chunk = 0; chunk < 8; chunk++)                 /* 8 words of 8 nibbles per channel */
            for (int c = 0; c < ch; c++) {
                const uint8_t *w = d + (chunk * ch + c) * 4;
                for (int i = 0; i < 8; i++) {
                    int n = (w[i >> 1] >> ((i & 1) * 4)) & 15;
                    out[base + (1 + chunk * 8 + i) * ch + c] = ImaNibble(pred[c], index[c], n);
                }
            }
    }
}

struct Pcm { std::vector<int16_t> s; int channels = 1; };

static std::shared_ptr<Pcm> Decode(const Format &f, uint32_t data, uint32_t bytes)
{
    static std::map<std::pair<uint32_t, uint32_t>, std::pair<uint32_t, std::shared_ptr<Pcm>>> cache;
    const uint8_t *src = (const uint8_t *)gp(data);
    uint32_t sig = 2166136261u;
    for (uint32_t i = 0; i < bytes; i += std::max(1u, bytes / 256)) sig = (sig ^ src[i]) * 16777619u;
    auto key = std::make_pair(data, bytes);
    auto it = cache.find(key);
    if (it != cache.end() && it->second.first == sig && it->second.second->channels == f.channels)
        return it->second.second;
    auto pcm = std::make_shared<Pcm>();
    pcm->channels = f.channels;
    if (f.tag == 0x69) {
        DecodeAdpcm(src, bytes, f.channels, pcm->s);
    } else if (f.bits == 8) {
        pcm->s.resize(bytes);
        for (uint32_t i = 0; i < bytes; i++) pcm->s[i] = (int16_t)((src[i] - 128) << 8);
    } else {
        pcm->s.resize(bytes / 2);
        memcpy(pcm->s.data(), src, (bytes / 2) * 2);
    }
    cache[key] = {sig, pcm};
    return pcm;
}

/* ---- voices -------------------------------------------------------------- */
struct Voice {
    Format fmt;
    uint32_t data = 0, bytes = 0;
    std::shared_ptr<Pcm> pcm;
    double pos = 0;                         /* in frames */
    uint32_t loopStart = 0, loopLen = 0;    /* frames; 0 length: the whole buffer */
    bool playing = false, looping = false;
    float gain = 1, freq = 0;               /* 0: the format's rate */
    bool is3d = false;
    float x = 0, y = 0, z = 0;
};
struct Packet { uint32_t buf, size, completedPtr, statusPtr, done; };
struct Stream {
    Format fmt;
    std::vector<Packet> queue;
    bool paused = false;
    float gain = 1;
    double frac = 0;
};

static std::mutex s_lock;
static std::map<uint32_t, Voice> s_voices;      /* by guest IDirectSoundBuffer */
static std::map<uint32_t, Stream> s_streams;    /* by guest IDirectSoundStream */
/* a playing movie's sound (pc_movie.cpp): 16-bit frames queued by the decoder */
static std::vector<int16_t> s_movie;
static size_t s_movieHead;
static int s_movieRate = 44100, s_movieCh = 2;
static double s_movieFrac;
static SDL_AudioDeviceID s_dev;

static bool AudioLog() { static int v = -1; if (v < 0) v = getenv("AVPE_PC_AUDIOLOG") != nullptr; return v; }

static float FrameSample(const Pcm &p, size_t frame, int c)
{
    size_t frames = p.s.size() / p.channels;
    if (frame >= frames) return 0;
    return p.s[frame * p.channels + (p.channels > 1 ? c : 0)] * (1.0f / 32768);
}

/* 3D: listener at the origin looking down +z, +x to the right; DirectSound
 * defaults (minimum distance 1, rolloff 1) scaled to the game's units. */
static void Spatial(const Voice &v, float &l, float &r)
{
    l = r = 1;
    if (!v.is3d) return;
    static float minDist = -1;
    if (minDist < 0) { const char *e = getenv("AVPE_PC_3DMIN"); minDist = e ? (float)atof(e) : 10.0f; }
    float d = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
    float att = d > minDist ? minDist / d : 1.0f;
    float pan = d > 0.001f ? v.x / d : 0.0f;                     /* -1 left .. 1 right */
    l = att * std::sqrt(0.5f * (1 - pan));
    r = att * std::sqrt(0.5f * (1 + pan));
    l *= 1.41421356f; r *= 1.41421356f;
}

static void Mix(void *, Uint8 *stream, int len)
{
    float *out = (float *)stream;
    int frames = len / (int)(2 * sizeof(float));
    memset(out, 0, len);
    std::lock_guard<std::mutex> g(s_lock);
    for (auto &kv : s_voices) {
        Voice &v = kv.second;
        if (!v.playing || !v.pcm) continue;
        const Pcm &p = *v.pcm;
        size_t total = p.s.size() / p.channels;
        if (!total) { v.playing = false; continue; }
        double step = (v.freq > 0 ? v.freq : v.fmt.rate) / (double)kRate;
        float sl, sr;
        Spatial(v, sl, sr);
        float gl = v.gain * sl, gr = v.gain * sr;
        size_t loopEnd = v.loopLen ? std::min<size_t>(total, v.loopStart + v.loopLen) : total;
        for (int i = 0; i < frames; i++) {
            size_t f0 = (size_t)v.pos;
            float t = (float)(v.pos - f0);
            size_t f1 = f0 + 1 < loopEnd ? f0 + 1 : (v.looping ? v.loopStart : f0);
            float a = FrameSample(p, f0, 0) * (1 - t) + FrameSample(p, f1, 0) * t;
            float b = p.channels > 1 ? FrameSample(p, f0, 1) * (1 - t) + FrameSample(p, f1, 1) * t : a;
            out[2 * i] += a * gl;
            out[2 * i + 1] += b * gr;
            v.pos += step;
            if (v.pos >= loopEnd) {
                if (v.looping) v.pos = v.loopStart + (v.pos - loopEnd);
                else if (v.pos >= total) { v.playing = false; break; }
            }
        }
    }
    for (auto &kv : s_streams) {
        Stream &s = kv.second;
        if (s.paused) continue;
        int ch = s.fmt.channels;
        double step = s.fmt.rate / (double)kRate;
        for (int i = 0; i < frames && !s.queue.empty(); i++) {
            Packet &pk = s.queue.front();
            uint32_t frameBytes = 2 * ch;
            const int16_t *src = (const int16_t *)gp(pk.buf + pk.done);
            float a = src[0] * (1.0f / 32768), b = ch > 1 ? src[1] * (1.0f / 32768) : a;
            out[2 * i] += a * s.gain;
            out[2 * i + 1] += b * s.gain;
            s.frac += step;
            while (s.frac >= 1.0 && !s.queue.empty()) {
                s.frac -= 1.0;
                Packet &q = s.queue.front();
                q.done += frameBytes;
                if (q.done + frameBytes > q.size) {           /* packet played: tell the game */
                    if (q.completedPtr) m32(q.completedPtr) = q.size;
                    if (q.statusPtr) m32(q.statusPtr) = 0;     /* XMEDIAPACKET_STATUS_SUCCESS */
                    s.queue.erase(s.queue.begin());
                }
            }
        }
    }
    if (s_movieHead < s_movie.size()) {                         /* the movie's sound */
        const double step = s_movieRate / (double)kRate;
        const size_t n = s_movie.size() / s_movieCh;
        for (int i = 0; i < frames; i++) {
            size_t f0 = s_movieHead / s_movieCh;
            if (f0 + 1 >= n) break;
            float t = (float)s_movieFrac;
            for (int c = 0; c < 2; c++) {
                int cc = s_movieCh > 1 ? c : 0;
                float a = s_movie[f0 * s_movieCh + cc], b = s_movie[(f0 + 1) * s_movieCh + cc];
                out[2 * i + c] += (a * (1 - t) + b * t) * (1.0f / 32768);
            }
            s_movieFrac += step;
            while (s_movieFrac >= 1.0) { s_movieFrac -= 1.0; s_movieHead += s_movieCh; }
        }
        if (s_movieHead > (size_t)(s_movieRate * s_movieCh * 4)) {     /* drop what has played */
            s_movie.erase(s_movie.begin(), s_movie.begin() + s_movieHead);
            s_movieHead = 0;
        }
    }
    for (int i = 0; i < 2 * frames; i++) out[i] = std::max(-1.0f, std::min(1.0f, out[i]));
    if (AudioLog()) {                                           /* every 5 s: what is playing */
        static uint64_t mixed;
        mixed += frames;
        if (mixed >= 5 * kRate) {
            mixed = 0;
            int playing = 0;
            for (auto &kv : s_voices) playing += kv.second.playing;
            fprintf(stderr, "[PC] mixer: %d voices (%d playing),", (int)s_voices.size(), playing);
            for (auto &kv : s_streams)
                fprintf(stderr, " stream %08X %s %zu queued", kv.first, kv.second.paused ? "paused" : "running", kv.second.queue.size());
            fprintf(stderr, "\n");
        }
    }
}

/* Called from the game thread (DirectSoundCreate) and the movie thread (MovieAudioPush): one at
 * a time, so the device is opened once. Its own lock, not s_lock: opening and unpausing the
 * device can run Mix, which takes s_lock. */
static std::mutex s_devLock;
static void OpenDevice()
{
    std::lock_guard<std::mutex> devGuard(s_devLock);
    if (s_dev) return;
    if (SDL_InitSubSystem(SDL_INIT_AUDIO) != 0) { fprintf(stderr, "[PC] SDL audio: %s\n", SDL_GetError()); return; }
    SDL_AudioSpec want{}, have{};
    want.freq = kRate;
    want.format = AUDIO_F32SYS;
    want.channels = 2;
    want.samples = 1024;
    want.callback = Mix;
    s_dev = SDL_OpenAudioDevice(nullptr, 0, &want, &have, 0);
    if (!s_dev) { fprintf(stderr, "[PC] audio device: %s\n", SDL_GetError()); return; }
    fprintf(stderr, "[PC] audio: %s, %d Hz\n", SDL_GetCurrentAudioDriver(), have.freq);
    SDL_PauseAudioDevice(s_dev, 0);
}

/* a movie's sound (pc_movie.cpp) */
void MovieAudioPush(const int16_t *src, int frames, int rate, int channels)
{
    OpenDevice();
    if (!s_dev || channels < 1 || channels > 2) return;
    std::lock_guard<std::mutex> g(s_lock);
    if (s_movieHead >= s_movie.size()) { s_movie.clear(); s_movieHead = 0; s_movieFrac = 0; }
    s_movieRate = rate > 0 ? rate : 44100;
    s_movieCh = channels;
    s_movie.insert(s_movie.end(), src, src + (size_t)frames * channels);
}
void MovieAudioStop()
{
    std::lock_guard<std::mutex> g(s_lock);
    s_movie.clear();
    s_movieHead = 0;
    s_movieFrac = 0;
}

static float Gain(int32_t hundredthsDb) { return hundredthsDb <= -10000 ? 0.0f : std::pow(10.0f, hundredthsDb / 2000.0f); }
static float F32(uint32_t bits) { float f; memcpy(&f, &bits, 4); return f; }

} // namespace pc

using namespace pc;

extern "C" {
extern void sub_001A1953_gen(void);
extern void sub_001A1789_gen(void);
extern void sub_001A1152_gen(void);
extern void sub_001A062E_gen(void);
extern void sub_001A0652_gen(void);
extern void sub_001A066A_gen(void);
extern void sub_001A06A6_gen(void);
extern void sub_001A0612_gen(void);
extern void sub_001A0BAA_gen(void);
extern void sub_001A0BE2_gen(void);
extern void sub_001A068A_gen(void);
extern void sub_0019F846_gen(void);
extern void sub_001A199A_gen(void);
extern void sub_001A00A4_gen(void);
extern void sub_001A0053_gen(void);
extern void sub_001A011B_gen(void);
extern void sub_001A0581_gen(void);
extern void sub_001A0008_gen(void);
extern void sub_001A1629_gen(void);
extern void sub_001A06E4_gen(void);
extern void sub_0019FEBF_gen(void);
extern void sub_0019FF06_gen(void);
extern void sub_0019FF54_gen(void);
extern void sub_0019FFBB_gen(void);
extern void sub_001A0BC6_gen(void);

/* The Xbox DirectSound library behind these calls programs APU voices
 * (hardware that is not there: its FIFO and voice registers read as zero, its
 * effects image is not on the disc), and with sound in use it faults inside
 * (a divide by zero in voice setup, a garbage voice in volume programming).
 * With AVPE_PC on the mixer plays the sounds, so the calls that only program
 * voices answer S_OK without running it; creation, buffer data and release
 * still run the original (the game's handles and memory). Returns true when
 * the PC path should carry on. */
static bool XboxVoices(void (*gen)(void), int nargs)
{
    if (!Enabled()) {
        /* The Linux bench without the PC layer runs the library and meets
         * the same faults (null voices: SIGFPE in voice setup, SIGSEGV in
         * volume programming; M02, M09, M10, P02, P08, P11, A08 in long runs).
         * AVPE_NOAPU=1 answers S_OK there too, so long bench runs survive;
         * off by default, so the replay gates keep their references. */
        static const bool noApu = getenv("AVPE_NOAPU") != nullptr;
        if (noApu) { g_eax = 0; g_esp += 4 + 4 * nargs; }
        else gen();
        return false;
    }
    g_eax = 0;                                                  /* S_OK */
    g_esp += 4 + 4 * nargs;
    return true;
}

/* With AVPE_PC on, sound buffers and streams are objects of this layer, not
 * the library's (whose voices are what faults): 64 bytes from DirectSound's
 * own pool (DSound_CMemoryManager_PoolAlloc, so the game heap is as it was),
 * reused once released. A buffer is only a handle to the game (it calls the
 * IDirectSoundBuffer_* entry points above); a stream is used through its
 * vtable, which lists the library's own CDirectSoundStream methods, so the
 * calls land in the replacements below. */
static std::vector<uint32_t> s_free;
static uint32_t NewObject()
{
    uint32_t o;
    if (!s_free.empty()) { o = s_free.back(); s_free.pop_back(); }
    else o = gcall(0x001A19F1, 12, {0x55415043u /* 'CPAU' */, 0x40, 1});
    if (o) memset(gp(o), 0, 0x40);
    return o;
}
static uint32_t StreamVtable()
{
    static uint32_t vt;
    if (!vt && (vt = NewObject())) {
        /* XMediaObject: AddRef, Release, GetInfo, GetStatus, Process, Discontinuity, Flush */
        const uint32_t m[7] = {0x0019FEBF, 0x0019FF06, 0x0019FF54, 0x001A0053, 0x001A00A4, 0x0019FFBB, 0x001A0008};
        for (int i = 0; i < 7; i++) m32(vt + 4 * i) = m[i];
    }
    return vt;
}
static std::map<uint32_t, int> s_refs;           /* stream references */

/* CDirectSoundStream AddRef, Release, GetInfo, Discontinuity (this first) */
void sub_0019FEBF(void)
{
    uint32_t st = arg(0);
    if (!Enabled() || !s_refs.count(st)) { sub_0019FEBF_gen(); return; }
    g_eax = ++s_refs[st];
    g_esp += 4 + 4;
}
void sub_0019FF06(void)
{
    uint32_t st = arg(0);
    if (!Enabled() || !s_refs.count(st)) { sub_0019FF06_gen(); return; }
    g_esp += 4 + 4;
    std::lock_guard<std::mutex> g(s_lock);
    g_eax = --s_refs[st];
    if (g_eax == 0) {
        auto it = s_streams.find(st);
        if (it != s_streams.end())
            for (Packet &p : it->second.queue)
                if (p.statusPtr) m32(p.statusPtr) = 0x8000000Fu;   /* flushed */
        s_streams.erase(st);
        s_refs.erase(st);
        s_free.push_back(st);
    }
}
/* GetInfo(this, XMEDIAINFO *): flags, input size, output size, max lookahead */
void sub_0019FF54(void)
{
    uint32_t st = arg(0), info = arg(1);
    if (!Enabled() || !s_refs.count(st)) { sub_0019FF54_gen(); return; }
    if (info) { m32(info) = 0; m32(info + 4) = 0; m32(info + 8) = 0; m32(info + 12) = 0; }
    g_eax = 0;
    g_esp += 4 + 8;
}
/* Discontinuity(this): no more data for now; what is queued still plays */
void sub_0019FFBB(void)
{
    uint32_t st = arg(0);
    if (!Enabled() || !s_refs.count(st)) { sub_0019FFBB_gen(); return; }
    g_eax = 0;
    g_esp += 4 + 4;
}
/* IDirectSoundBuffer_SetMixBins(this, mix bins): speaker routing, not used here */
void sub_001A0BC6(void) { XboxVoices(sub_001A0BC6_gen, 2); }

/* IDirectSound_CommitDeferredSettings(this): applies deferred voice
 * parameters (walks the library's voice list); DirectSoundDoWork(): services
 * the library's deferred voice commands. Nothing to do with the mixer. */
void sub_001A1629(void) { XboxVoices(sub_001A1629_gen, 1); }
void sub_001A06E4(void) { XboxVoices(sub_001A06E4_gen, 0); }


/* DirectSoundCreate(guid, ppDirectSound, unused) */
void sub_001A1953(void) { if (Enabled()) OpenDevice(); sub_001A1953_gen(); }

/* IDirectSound_CreateSoundBuffer(this, pdsbd, ppBuffer, unused): DSBUFFERDESC
 * { dwSize, dwFlags, dwBufferBytes, lpwfxFormat, lpMixBins, dwInputMixBin } */
void sub_001A1789(void)
{
    uint32_t desc = arg(1), pp = arg(2);
    if (!Enabled()) { sub_001A1789_gen(); return; }
    g_esp += 4 + 16;
    uint32_t obj = NewObject();
    if (!obj || !pp) { g_eax = 0x8007000Eu; return; }      /* E_OUTOFMEMORY */
    m32(pp) = obj;
    g_eax = 0;
    std::lock_guard<std::mutex> g(s_lock);
    Voice &v = s_voices[obj];
    v = Voice();
    v.fmt = ReadFormat(desc ? m32(desc + 12) : 0);
    if (AudioLog())
        fprintf(stderr, "[PC] sound buffer %08X: tag %04X %u ch %u Hz %u bits align %u flags %08X bytes %u\n", m32(pp), v.fmt.tag,
                v.fmt.channels, v.fmt.rate, v.fmt.bits, v.fmt.blockAlign, desc ? m32(desc + 4) : 0, desc ? m32(desc + 8) : 0);
}

/* IDirectSoundBuffer_SetBufferData(this, data, bytes) */
void sub_001A1152(void)
{
    uint32_t b = arg(0), data = arg(1), bytes = arg(2);
    if (!XboxVoices(sub_001A1152_gen, 3)) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it == s_voices.end()) return;
    Voice &v = it->second;
    v.data = data; v.bytes = bytes;
    v.pcm = data && bytes ? Decode(v.fmt, data, bytes) : nullptr;
    v.pos = 0;
}

/* IDirectSoundBuffer_Play(this, reserved, reserved, flags): DSBPLAY_LOOPING 1 */
void sub_001A062E(void)
{
    uint32_t b = arg(0), flags = arg(3);
    if (!XboxVoices(sub_001A062E_gen, 4)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it == s_voices.end()) return;
    it->second.playing = true;
    it->second.looping = flags & 1;
}

/* IDirectSoundBuffer_Stop(this) */
void sub_001A0652(void)
{
    uint32_t b = arg(0);
    if (!XboxVoices(sub_001A0652_gen, 1)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it != s_voices.end()) it->second.playing = false;
}

/* IDirectSoundBuffer_SetLoopRegion(this, start, length): bytes */
void sub_001A066A(void)
{
    uint32_t b = arg(0), start = arg(1), len = arg(2);
    if (!XboxVoices(sub_001A066A_gen, 3)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it == s_voices.end()) return;
    Voice &v = it->second;
    if (v.fmt.tag == 0x69) {                                    /* ADPCM: 65 frames per block of 36 bytes per channel */
        uint32_t blk = 36 * v.fmt.channels;
        v.loopStart = start / blk * 65; v.loopLen = len / blk * 65;
    } else {
        uint32_t fb = std::max<uint32_t>(1, v.fmt.channels * v.fmt.bits / 8);
        v.loopStart = start / fb; v.loopLen = len / fb;
    }
}

/* IDirectSoundBuffer_SetCurrentPosition(this, bytes) */
void sub_001A06A6(void)
{
    uint32_t b = arg(0), p = arg(1);
    if (!XboxVoices(sub_001A06A6_gen, 2)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it == s_voices.end()) return;
    Voice &v = it->second;
    if (v.fmt.tag == 0x69) v.pos = p / (36.0 * v.fmt.channels) * 65;
    else v.pos = p / (double)std::max(1, v.fmt.channels * v.fmt.bits / 8);
}

/* IDirectSoundBuffer_SetVolume(this, hundredths of a dB) */
void sub_001A0612(void)
{
    uint32_t b = arg(0); int32_t vol = (int32_t)arg(1);
    if (!XboxVoices(sub_001A0612_gen, 2)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it != s_voices.end()) it->second.gain = Gain(vol);
}

/* IDirectSoundBuffer_SetFrequency(this, Hz; 0 = the format's) */
void sub_001A0BAA(void)
{
    uint32_t b = arg(0), hz = arg(1);
    if (!XboxVoices(sub_001A0BAA_gen, 2)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it != s_voices.end()) it->second.freq = (float)hz;
}

/* IDirectSoundBuffer_SetPosition(this, x, y, z, apply) */
void sub_001A0BE2(void)
{
    uint32_t b = arg(0);
    float x = F32(arg(1)), y = F32(arg(2)), z = F32(arg(3));
    if (!XboxVoices(sub_001A0BE2_gen, 5)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it == s_voices.end()) return;
    Voice &v = it->second;
    v.is3d = true; v.x = x; v.y = y; v.z = z;
    if (AudioLog()) {
        static int n;
        if (n++ < 60) fprintf(stderr, "[PC] sound %08X at %g %g %g\n", b, x, y, z);
    }
}

/* IDirectSoundBuffer_GetStatus(this, pdwStatus): DSBSTATUS_PLAYING 1, LOOPING 4 */
void sub_001A068A(void)
{
    uint32_t b = arg(0), ps = arg(1);
    if (!XboxVoices(sub_001A068A_gen, 2)) return;
    if (!Enabled() || !ps) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_voices.find(b);
    if (it == s_voices.end()) return;
    m32(ps) = it->second.playing ? (1u | (it->second.looping ? 4u : 0u)) : 0u;
    g_eax = 0;
}

/* IDirectSoundBuffer_Release(this): the remaining references */
void sub_0019F846(void)
{
    uint32_t b = arg(0);
    if (!XboxVoices(sub_0019F846_gen, 1)) return;
    std::lock_guard<std::mutex> g(s_lock);
    if (s_voices.erase(b)) s_free.push_back(b);
}

/* DirectSoundCreateStream(pdssd, ppStream): DSSTREAMDESC { dwFlags,
 * dwMaxAttachedPackets, lpwfxFormat, lpfnCallback, lpvContext, lpMixBins } */
void sub_001A199A(void)
{
    uint32_t desc = arg(0), pp = arg(1);
    if (!Enabled()) { sub_001A199A_gen(); return; }
    g_esp += 4 + 8;
    OpenDevice();
    uint32_t vt = StreamVtable(), obj = NewObject();
    if (!vt || !obj || !pp) { g_eax = 0x8007000Eu; return; }
    m32(obj) = vt;
    m32(pp) = obj;
    g_eax = 0;
    std::lock_guard<std::mutex> g(s_lock);
    s_refs[obj] = 1;
    Stream &s = s_streams[obj];
    s = Stream();
    s.fmt = ReadFormat(desc ? m32(desc + 8) : 0);
    if (AudioLog())
        fprintf(stderr, "[PC] sound stream %08X: tag %04X %u ch %u Hz %u bits\n", obj, s.fmt.tag, s.fmt.channels, s.fmt.rate, s.fmt.bits);
}

/* CDirectSoundStream_Process(this, input packet, output packet): XMEDIAPACKET
 * { pvBuffer, dwMaxSize, pdwCompletedSize, pdwStatus, hEvent, prtTimestamp }.
 * Queued for the mixer, which completes it once played. */
void sub_001A00A4(void)
{
    uint32_t st = arg(0), in = arg(1);
    if (!Enabled() || !s_streams.count(st)) { sub_001A00A4_gen(); return; }
    if (in) {
        Packet p{m32(in), m32(in + 4), m32(in + 8), m32(in + 12), 0};
        if (const char *dump = getenv("AVPE_PC_STREAMDUMP")) {     /* the PCM the game submits, as is */
            static FILE *f = fopen(dump, "wb");
            if (f && p.buf) { fwrite(gp(p.buf), 1, p.size, f); fflush(f); }
        }
        if (p.statusPtr) m32(p.statusPtr) = 0x8000000Au;         /* XMEDIAPACKET_STATUS_PENDING */
        if (p.completedPtr) m32(p.completedPtr) = 0;
        std::lock_guard<std::mutex> g(s_lock);
        if (p.buf && p.size >= 4) s_streams[st].queue.push_back(p);
        else if (p.statusPtr) m32(p.statusPtr) = 0;
    }
    g_eax = 0;
    g_esp += 4 + 12;
}

/* CDirectSoundStream_GetStatus(this, pdwStatus): DSSTREAMSTATUS_READY 1,
 * PLAYING 0x10000, PAUSED 0x20000, STARVED 0x40000 */
void sub_001A0053(void)
{
    uint32_t st = arg(0), ps = arg(1);
    if (!Enabled() || !s_streams.count(st)) { sub_001A0053_gen(); return; }
    std::lock_guard<std::mutex> g(s_lock);
    Stream &s = s_streams[st];
    uint32_t v = 0;
    if (s.queue.size() < 8) v |= 1;
    if (s.paused) v |= 0x20000;
    else if (s.queue.empty()) v |= 0x40000;
    else v |= 0x10000;
    if (ps) m32(ps) = v;
    g_eax = 0;
    g_esp += 4 + 8;
}

/* CDirectSoundStream_Pause(this, pause) */
void sub_001A011B(void)
{
    uint32_t st = arg(0), pause = arg(1);
    if (!XboxVoices(sub_001A011B_gen, 2)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_streams.find(st);
    if (it != s_streams.end()) it->second.paused = pause != 0;
    if (AudioLog()) fprintf(stderr, "[PC] stream %08X pause %u\n", st, pause);
}

/* CDirectSoundStream_SetVolume(this, hundredths of a dB) */
void sub_001A0581(void)
{
    uint32_t st = arg(0); int32_t vol = (int32_t)arg(1);
    if (!XboxVoices(sub_001A0581_gen, 2)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_streams.find(st);
    if (it != s_streams.end()) it->second.gain = Gain(vol);
}

/* CDirectSoundStream_Flush(this): every queued packet ends (flushed) */
void sub_001A0008(void)
{
    uint32_t st = arg(0);
    if (!XboxVoices(sub_001A0008_gen, 1)) return;
    if (!Enabled()) return;
    std::lock_guard<std::mutex> g(s_lock);
    auto it = s_streams.find(st);
    if (it == s_streams.end()) return;
    for (Packet &p : it->second.queue) {
        if (p.completedPtr) m32(p.completedPtr) = p.done;
        if (p.statusPtr) m32(p.statusPtr) = 0x8000000Fu;          /* XMEDIAPACKET_STATUS_FLUSHED */
    }
    it->second.queue.clear();
}
} // extern "C"
