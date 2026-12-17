// TMB decompilation: sf_fabs, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// fabsf
TMB_ROUTINE(0x213998, "fabsf", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_F(12));
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_F(0) = BZ_W(3);
    { return; }
}

}
