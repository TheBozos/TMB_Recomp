// TMB decompilation: s_isnan, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// isnan
TMB_ROUTINE(0x216330, "isnan", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(3) = 0x7fff0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(3) = 0x7ff00000ull;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(3) - BZ_W(4));
    { BZ_D(2) = bozo::sx32(BZ_W(4) >> 31); return; }
}

}
