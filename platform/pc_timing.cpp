/* PC frame pacing.
 *
 * The Xbox build ends each frame in CRenderer's present step (0x0012DF90):
 * it measures how long the frame took with the game clock and pads it to
 * the next of three steps, 0.032, 0.049 or 0.065 s (two, three or four
 * refreshes of a 60 Hz TV; nothing longer is padded), spinning on
 * QueryPerformanceCounter, then presents. A frame that takes 33 ms is
 * stretched to 49, so a PC that is a little slow drops straight to 20 fps,
 * and one that is fast never goes above 31.
 *
 * With AVPE_PC on, the step is a plain frame cap instead: AVPE_PC_FPS
 * frames a second at most (default 60; 0 keeps the Xbox stepping). The
 * game advances its simulation by the measured frame time, so the cap
 * changes smoothness, not game speed. The wait sleeps, and spins only for
 * the last millisecond. */
#include "pc_platform.h"
#include "pc_settings.h"
#include "avpe/guest.h"

#include <cstdlib>
#include <cstring>
#include <time.h>

using namespace avpe;

namespace pc {

static int FpsCap() { return S().fps; }

/* Seconds since the last frame on the game's own clock: QueryPerformanceCounter
 * (0x00141090) scaled the way 0x0012DF90 does it. */
static double SinceLastFrame()
{
    GuestFrame f(8);
    gcall(0x00141090, 4, {f.va(0)});
    int64_t now = (int64_t)((uint64_t)m32(f.va(0)) | (uint64_t)m32(f.va(4)) << 32);
    int64_t start = (int64_t)((uint64_t)m32(0x002F6890) | (uint64_t)m32(0x002F6894) << 32);
    float scale, base, last;
    std::memcpy(&scale, &m32(0x002F6888), 4);
    std::memcpy(&base, &m32(0x002F6898), 4);
    std::memcpy(&last, &m32(0x002F68A8), 4);
    return (double)(now - start) * scale - base - last;
}

} // namespace pc

using namespace pc;

extern "C" {
extern void sub_0012DF90_gen(void);
extern void avpe_dec_0012DF90(void);            /* the decompiled original (RendAPI.cpp) */

/* 0x0012DF90  CRenderer: pace the frame, then present (stdcall, 1 argument
 * unused here; the original passes 0 to D3DDevice_Swap) */
void sub_0012DF90(void)
{
    int cap = FpsCap();
    if (!Enabled() || cap == 0) {
        avpe_dec_0012DF90();                    /* the Xbox stepping */
        return;
    }
    double target = 1.0 / cap;
    /* Under AVPE_REPLAY=fixed the clock only moves when it is read (1 ms a
     * read), so sleeping waits on nothing: spin on the virtual clock. */
    static const bool fixedClock = getenv("AVPE_REPLAY") != nullptr;
    for (;;) {
        double left = target - SinceLastFrame();
        if (left <= 0)
            break;
        if (left > 0.0015 && !fixedClock) {                    /* sleep all but the last millisecond */
            timespec ts{0, (long)((left - 0.001) * 1e9)};
            nanosleep(&ts, nullptr);
        }
    }
    gcall(0x00175CE0, 4, {0});                  /* D3DDevice_Swap(0) */
    g_esp += 4 + 4;
}
} // extern "C"
