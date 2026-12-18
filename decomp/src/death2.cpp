// TMB decompilation: death2.c, the level script of a deathmatch arena with rain and a thunderstorm. Written by hand
// from the lifted routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    constexpr uint32_t kPrecipitationCreate = 0x1e8238; // particlePrecipitationCreate(bool)
    constexpr uint32_t kRainSetPrecipitation = 0x1e85c0; // particleRainSetPrecipitation(float)
    constexpr uint32_t kThunderstormInit = 0x189040;
    constexpr uint32_t kThunderstormCreate = 0x189050; // thunderstormCreate(_fvector *, float)
    constexpr uint32_t kThunderstormUpdate = 0x189160;

    constexpr uint32_t kRain = 0x457a0000;  // 4000.0f
    constexpr uint32_t kCloud = 0x43960000; // 300.0f

    enum Reg
    {
        at = 1, a0 = 4, sp = 29, ra = 31
    };
}

// void Death2Init(void)
TMB_ROUTINE(0x120020, "Death2Init__Fv", leaf, none)
{
}
TMB_WAITS(0x120020);

// void Death2InitAfter(void): rain (precipitation off, 4000), then the thunderstorm over its cloud, 300.
TMB_ROUTINE(0x120028, "Death2InitAfter__Fv", calls, none)
{
    enum : uint32_t
    {
        kCreated = 0x120038, kRainSet = 0x120048, kStormReady = 0x120050
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, 0); // no snow
        if (call.callGuest(8, kPrecipitationCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        call.leave(at, kRain);
        call.leaveFBits(12, kRain);
        if (call.callGuest(8, kRainSetPrecipitation, kRainSet))
            return;
        [[fallthrough]];
    case kRainSet:
        if (call.callGuest(8, kThunderstormInit, kStormReady))
            return;
        [[fallthrough]];
    case kStormReady:
        call.leave(at, kCloud);
        call.leaveFBits(12, kCloud);
        call.leave(a0, sym::cloudPosDeath2);
        call.close64(0x10, {{ra, 0}});
        call.jumpGuest(kThunderstormCreate);
    }
}
TMB_RESUMES(0x120028, 0x120038u, 0x120048u, 0x120050u);
TMB_WAITS(0x120028);

// void Death2Update(void)
TMB_ROUTINE(0x120070, "Death2Update__Fv", calls, none)
{
    call.jumpGuest(kThunderstormUpdate);
}
TMB_WAITS(0x120070);
