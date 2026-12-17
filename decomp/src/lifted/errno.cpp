// TMB decompilation: errno, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// __errno
TMB_ROUTINE(0x21c300, "__errno", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4e0000ull;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x429cu))); return; }
}

}
