// TMB decompilation: sf_isnan, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// isnanf
TMB_ROUTINE(0x2165b8, "isnanf", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_F(12));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = 0x7fff0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = 0x7f800000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { BZ_D(2) = bozo::sx32(BZ_W(2) >> 31); return; }
}

}
