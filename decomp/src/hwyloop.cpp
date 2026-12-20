// TMB decompilation: hwyloop.c, the highway loop level's script: the loop tank's hooks. Written by hand from the
// lifted routines.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    constexpr uint32_t kLoopTankInitBefore = 0x1515d8; // LoopTank::InitLoopTankBefore
    constexpr uint32_t kLoopTankInitAfter = 0x1515e8;  // LoopTank::InitLoopTankAfter
    constexpr uint32_t kLoopTankUpdate = 0x1517a8;     // LoopTank::update
    constexpr int32_t kTankNode = 0x2972;              // the level's node id the tank's hierarchy hangs from
    constexpr uint32_t kTankNodeField = 0x84;          // HighwayLoop: _hierhead * of that node
}

// void HighwayLoop::initBefore(void)
TMB_ROUTINE(0x142cd8, "initBefore__11HighwayLoop", calls, none)
{
    call.jumpGuest(kLoopTankInitBefore);
}
TMB_WAITS(0x142cd8);

// void HighwayLoop::initAfter(void)
TMB_ROUTINE(0x142ce0, "initAfter__11HighwayLoop", calls, none)
{
    call.jumpGuest(kLoopTankInitAfter);
}
TMB_WAITS(0x142ce0);

// void HighwayLoop::update(void)
TMB_ROUTINE(0x142ce8, "update__11HighwayLoop", calls, none)
{
    call.jumpGuest(kLoopTankUpdate);
}
TMB_WAITS(0x142ce8);

// void HighwayLoop::addNode(int id, _hierhead *node): keeps the tank's node.
TMB_ROUTINE(0x142cf0, "addNode__11HighwayLoopiP9_hierhead", leaf, none)
{
    const uint32_t highwayLoop = call.arg(0);
    const uint32_t hierhead = call.arg(2);
    if (static_cast<int64_t>(call.reg64(5)) == kTankNode)
        call.write<uint32_t>(highwayLoop + kTankNodeField, hierhead);

    call.leave(2, kTankNode); // v0
}
