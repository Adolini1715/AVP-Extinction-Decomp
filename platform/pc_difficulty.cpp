/* Optional difficulty layer for the PC build (enhanced mode). Every knob is a multiplier or an offset read
 * from the environment (the hosts load avpe.ini into it); with none set nothing here runs and the game is the
 * original's. Knobs:
 *   AVPE_DIFF_FROM_ALIEN / _FROM_MARINE / _FROM_PREDATOR   damage dealt to player 1's units by that species (default 1)
 *   AVPE_DIFF_FIRE_TO_PLAYER                                 extra factor on the fire channel of damage to player 1 (default 1)
 *   AVPE_DIFF_BY_PLAYER                                      damage dealt by player 1's units (default 1)
 *   AVPE_DIFF_START_HONOR                                    added to player 1's resources once, when the mission starts
 *   AVPE_DIFF_BOUNTY_CUT_MAX                                 replaces the Predator bounty cut ceiling (original 0.8)
 * Hit damage: GUnit::GetHitDamage (0x40F70) leaves four channel floats at its second argument; they are scaled
 * after the original has computed them (kinetic, fire, acid, permanent order, as the Defense fields). */
#include "avpe/guest.h"
#include <cstdio>
#include <cstdlib>

using namespace avpe;

extern "C" {
int g_avpe_diff_on;
void avpe_diff_enter(uint32_t va);
void avpe_diff_exit(uint32_t va);
void avpe_diff_frame(void);
}

namespace {
const uint32_t kObjTable = 0x00289E40u, kWorld = 0x002F6AE4u, kMaxBountyCut = 0x00306354u, kGameTime = 0x002F689Cu;
bool g_init = false, g_startDone = false;
float fFrom[5] = {1, 1, 1, 1, 1};       /* by species code 1 alien, 2 marine, 4 predator */
float fFire = 1, fBy = 1, startHonor = 0, bountyCut = -1;
struct Pending { uint32_t out, attacker, victim; } stack_[16];
int sp_ = 0;

float EnvF(const char *n, float d) { const char *e = std::getenv(n); return e && *e ? (float)std::atof(e) : d; }
inline bool okp(uint32_t p) { return p >= 0x1000u && p < 0x04000000u - 0x1000u; }
uint32_t PlayerOf(uint32_t obj) { return okp(obj) ? (m32(obj + 0x18) & 0xFFFF) : 0xFFFF; }
int SpeciesOfPlayer(uint32_t p)
{
    uint32_t w = m32(kWorld);
    if (!okp(w) || p >= 32) return 0;
    uint32_t pm = m32(w + 0x74 + 4 * p);
    return okp(pm) ? (int)m32(pm + 0x114) : 0;
}
void Init()
{
    g_init = true;
    fFrom[1] = EnvF("AVPE_DIFF_FROM_ALIEN", 1); fFrom[2] = EnvF("AVPE_DIFF_FROM_MARINE", 1); fFrom[4] = EnvF("AVPE_DIFF_FROM_PREDATOR", 1);
    fFire = EnvF("AVPE_DIFF_FIRE_TO_PLAYER", 1); fBy = EnvF("AVPE_DIFF_BY_PLAYER", 1);
    startHonor = EnvF("AVPE_DIFF_START_HONOR", 0); bountyCut = EnvF("AVPE_DIFF_BOUNTY_CUT_MAX", -1);
    bool any = fFrom[1] != 1 || fFrom[2] != 1 || fFrom[4] != 1 || fFire != 1 || fBy != 1 || startHonor != 0 || bountyCut >= 0;
    g_avpe_diff_on = any ? 1 : 0;
    if (any) std::fprintf(stderr, "[DIFF] layer on: from alien %.2f marine %.2f predator %.2f, fire-to-player %.2f, by-player %.2f, start honor %.0f, bounty cut max %.2f\n",
                          fFrom[1], fFrom[2], fFrom[4], fFire, fBy, startHonor, bountyCut);
}
}

extern "C" void avpe_diff_enter(uint32_t va)
{
    if (va != 0x00040F70u || sp_ >= 16) return;
    /* GetHitDamage(raw&, out&, attacker, victim, message, range): edx this-ish; the arguments sit on the guest stack */
    stack_[sp_++] = {m32(g_esp + 8), m32(g_esp + 12), m32(g_esp + 16)};
}

extern "C" void avpe_diff_exit(uint32_t va)
{
    if (va != 0x00040F70u || sp_ <= 0) return;
    Pending p = stack_[--sp_];
    if (!okp(p.out)) return;
    uint32_t ap = PlayerOf(p.attacker), vp = PlayerOf(p.victim);
    float f = 1, fire = 1;
    if (vp == 1 && ap != 1) { int sp = SpeciesOfPlayer(ap); f = (sp == 1 || sp == 2 || sp == 4) ? fFrom[sp] : 1.0f; fire = fFire; }
    else if (ap == 1 && vp != 1) f = fBy;
    if (f == 1 && fire == 1) return;
    for (int i = 0; i < 4; i++) {
        float &d = mf(p.out + 4 * i);
        d *= f;
        if (i == 1) d *= fire;
    }
}

extern "C" void avpe_diff_frame(void)
{
    if (!g_init) Init();
    if (!g_avpe_diff_on || g_startDone) return;
    uint32_t w = m32(kWorld);
    if (!okp(w) || !okp(m32(w + 0x78)) || mf(kGameTime) <= 0.0f) return;
    g_startDone = true;
    uint32_t pm = m32(w + 0x74 + 4);
    if (okp(pm) && startHonor != 0) mf(pm + 0x190) += startHonor;
    if (bountyCut >= 0) mf(kMaxBountyCut) = bountyCut;
}
