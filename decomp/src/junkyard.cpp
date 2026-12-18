// TMB decompilation: junkyard, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// JunkyardAddToSkyList(_hierhead *)
TMB_ROUTINE(0x144098, "JunkyardAddToSkyList__FP9_hierhead", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>((value & 0x3fu)) != 1)
    {
        const int32_t numSkyObjects = call.read<int32_t>(sym::NumSkyObjects);
        if (static_cast<int32_t>((value & 0x3fu)) != 0)
        {
            call.ret(numSkyObjects);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(4, value); // a0
            call.leave64(5, arg64_0); // a1
        }
        else
        {
            call.write<int32_t>(((numSkyObjects << 2) + sym::skyObjects.address), static_cast<int32_t>(call.arg(0)));
            call.write<int32_t>(sym::NumSkyObjects, static_cast<int32_t>(numSkyObjects + 0x1u));
            call.ret(numSkyObjects + 0x1u);

            // The registers the original leaves.
            call.leave(3, sym::skyObjects.address); // v1
            call.leave(4, ((numSkyObjects << 2) + sym::skyObjects.address)); // a0
            call.leave64(5, arg64_0); // a1
        }
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x20u);
        const int32_t value3 = call.read<int32_t>(value2);
        const int32_t numSkyObjects = call.read<int32_t>(sym::NumSkyObjects);
        if (static_cast<int32_t>((value3 & 0x3fu)) != 0)
        {
            call.ret(numSkyObjects);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(4, value3); // a0
            call.leave(5, value2); // a1
        }
        else
        {
            call.write<int32_t>(((numSkyObjects << 2) + sym::skyObjects.address), static_cast<int32_t>(value2));
            call.write<int32_t>(sym::NumSkyObjects, static_cast<int32_t>(numSkyObjects + 0x1u));
            call.ret(numSkyObjects + 0x1u);

            // The registers the original leaves.
            call.leave(3, sym::skyObjects.address); // v1
            call.leave(4, ((numSkyObjects << 2) + sym::skyObjects.address)); // a0
            call.leave(5, value2); // a1
        }
    }
}

// JunkyardTunnelDoorTrigger(int)
TMB_ROUTINE(0x1446a8, "JunkyardTunnelDoorTrigger__Fi", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.write<int16_t>(sym::tunnelDoor + 0x1eu, 1);
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x240000u); // v1
    }
    else
    {
        call.write<int16_t>(sym::tunnelDoor + 0x1cu, 1);
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x240000u); // v1
    }
}

// void JunkyardUpdate(void): the junkyard's car unlock updated (CarUnlock::update on s_junkCarUnlock, jumped to).
TMB_ROUTINE(0x144fb0, "JunkyardUpdate__Fv", calls, none)
{
    call.leave(4, sym::s_junkCarUnlock); // a0
    call.jumpGuest(0x125530);            // CarUnlock::update
}
