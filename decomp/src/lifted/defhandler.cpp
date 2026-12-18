// TMB decompilation: defhandler, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _defStopDMA
TMB_ROUTINE(0x209e50, "_defStopDMA", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4cu); call.jumpGuest(0x20f2a8u); return; /* sceIpuStopDMA */
    call.jumpGuest(0x209e5cu); return; // falls through
}

// _defRestartDMA
TMB_ROUTINE(0x209e60, "_defRestartDMA", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4cu); call.jumpGuest(0x20f428u); return; /* sceIpuRestartDMA */
    call.jumpGuest(0x209e6cu); return; // falls through
}

}
