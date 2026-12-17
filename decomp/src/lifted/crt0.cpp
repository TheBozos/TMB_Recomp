// TMB decompilation: crt0, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// _exit
TMB_ROUTINE(0x1000b0, "_exit", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x2231c0u); return; /* Exit */
    call.jumpGuest(0x1000b8u); return; // falls through
}

TMB_WAITS(0x1000b0);
}
