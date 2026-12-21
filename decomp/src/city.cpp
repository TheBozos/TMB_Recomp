// TMB decompilation: city.c, the city level's script: four of the level's nodes kept in the game record, and its
// weather. Written by hand from the lifted routines.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/hierhead.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::hierhead;

namespace
{
    constexpr uint32_t kPrecipitationCreate = 0x1e8238;  // particlePrecipitationCreate(bool)
    constexpr uint32_t kRainSetPrecipitation = 0x1e85c0; // particleRainSetPrecipitation(float)
    constexpr uint32_t kRain = 0x457a0000;               // 4000.0f

    // The Game record's slots for the city's nodes (_hierhead *), from game + 0x1a8000 (lui 0x1a, ori 0x8000).
    constexpr uint32_t kGameCityBase = 0x1a8000;

    enum Reg
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, ra = 31
    };
}

// void CityInit(_hierhead *node, _fvector *where): a node with one of four ids is kept in its slot of the game record.
TMB_ROUTINE(0x115110, "CityInit__FP9_hierheadP8_fvector", leaf, none)
{
    const uint32_t node = call.arg(0);
    const uint32_t id = as<hierhead>(node)->word >> 18; // a node's id: its first word's top 14 bits
    call.leave(a1, id);

    uint32_t slot = 0;
    switch (id)
    {
    case 0x28d7: slot = 0x2c40; break;
    case 0x28da: slot = 0x2c48; break;
    case 0x28d9: slot = 0x2cd0; break;
    case 0x28db: slot = 0x2cd8; break;
    }
    const uint32_t game = sdata->game;
    if (!slot)
    {
        // The last id the original compared with.
        call.leave(v0, id < 0x28da ? 0x28d7 : 0x28db);
        call.leave(v1, game);
        return;
    }
    call.write<uint32_t>(game + kGameCityBase + slot, node);

    call.leave(v0, kGameCityBase);
    call.leave(v1, game + kGameCityBase);
}
TMB_WAITS(0x115110);

// void CityInitAfter(void): snow on, rain 4000.
TMB_ROUTINE(0x1151b0, "CityInitAfter__Fv", calls, none)
{
    constexpr uint32_t kCreated = 0x1151c0;
    if (call.from != kCreated)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kPrecipitationCreate, kCreated, {argIn(a0, 1)}))
            return;
    }
    call.leave(at, kRain);
    call.leaveFBits(12, kRain);
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(kRainSetPrecipitation);
}
TMB_RESUMES(0x1151b0, 0x1151c0u);
TMB_WAITS(0x1151b0);

// void CityUpdate(void)
TMB_ROUTINE(0x1359a8, "CityUpdate__Fv", calls, none)
{
    call.leave(at, kRain);
    call.leaveFBits(12, kRain);
    call.jumpGuest(kRainSetPrecipitation);
}
TMB_WAITS(0x1359a8);
