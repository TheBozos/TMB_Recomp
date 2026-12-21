// TMB decompilation: defhandler.c (the SDK's MPEG library): the default DMA handlers, on to the IPU's.
// Written by hand from the lifted routines.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    constexpr int a0 = 4;
    // The decoder's IPU state: the pointer at +0x40, the DMA state 0x4c into it.
    void toIpu(const Call &call, uint32_t target)
    {
        call.leave(a0, call.read<uint32_t>(call.arg(0) + 0x40) + 0x4c);
        call.jumpGuest(target);
    }
}

// void _defStopDMA(sceMpeg *mp)
TMB_ROUTINE(0x209e50, "_defStopDMA", calls, none)
{
    toIpu(call, 0x20f2a8); // sceIpuStopDMA
}

// void _defRestartDMA(sceMpeg *mp)
TMB_ROUTINE(0x209e60, "_defRestartDMA", calls, none)
{
    toIpu(call, 0x20f428); // sceIpuRestartDMA
}
