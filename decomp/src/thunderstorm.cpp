// TMB decompilation: thunderstorm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// thunderstormInit()
TMB_ROUTINE(0x189040, "thunderstormInit__Fv", leaf, v0)
{
    call.write<int32_t>(0x4fbe14u, -1);
    call.ret(sym::o_heap_size.address);
}

// thunderstormHitInit(int)
TMB_ROUTINE(0x1890f8, "thunderstormHitInit__Fi", leaf, v0)
{
    call.write<int32_t>(sym::LightningStrikeCloudGlow, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(sym::LightningStrikeTime, static_cast<int32_t>(call.arg(0) + 0x1u));
    call.write<int32_t>(sym::LightningStrikeTarget, 1);
    call.write<int32_t>(sym::LightningStrikeDuration, 0);
    call.write<int32_t>(sym::LightningNumTargets, 0);
    call.ret(call.arg(0) + 0x1u);

    // The registers the original leaves.
    call.leave(3, 1u); // v1
}

// thunderstormHit(_fvector *)
TMB_ROUTINE(0x189118, "thunderstormHit__FP8_fvector", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t lightningNumTargets = call.read<int32_t>(sym::LightningNumTargets);
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>(lightningNumTargets)) < 10;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(5, lightningNumTargets); // a1
        call.leave64(6, call.arg64(0)); // a2
    }
    else
    {
        call.write<int32_t>(sym::LightningNumTargets, static_cast<int32_t>(lightningNumTargets + 0x1u));
        call.write<int32_t>(((lightningNumTargets << 2) + sym::LightningTarget.address), static_cast<int32_t>(call.arg(0)));
        call.ret(sym::LightningTarget.address);

        // The registers the original leaves.
        call.leave(3, ((lightningNumTargets << 2) + sym::LightningTarget.address)); // v1
        call.leave(4, lightningNumTargets + 0x1u); // a0
        call.leave(5, lightningNumTargets); // a1
        call.leave64(6, arg64_0); // a2
    }
}
