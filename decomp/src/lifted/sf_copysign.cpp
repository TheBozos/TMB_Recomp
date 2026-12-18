// TMB decompilation: sf_copysign, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// copysignf
TMB_ROUTINE(0x216740, "copysignf", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_F(12));
    BZ_D(4) = bozo::sx32(BZ_F(13));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_F(0) = BZ_W(5);
    { return; }
}

}
