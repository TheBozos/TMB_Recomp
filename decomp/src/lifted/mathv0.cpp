// TMB decompilation: mathv0, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// vu0CopyMatrix__FPA3_fT0
TMB_ROUTINE(0x1dccf0, "vu0CopyMatrix__FPA3_fT0", leaf, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    ld128(call, BZ_W(6), &BZ_Q(2));
    ld128(call, (BZ_W(6) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(6) + 0x20u), &BZ_Q(4));
    ld128(call, (BZ_W(6) + 0x30u), &BZ_Q(5));
    st128(call, BZ_W(7), &BZ_Q(2));
    st128(call, (BZ_W(7) + 0x10u), &BZ_Q(3));
    st128(call, (BZ_W(7) + 0x20u), &BZ_Q(4));
    st128(call, (BZ_W(7) + 0x30u), &BZ_Q(5));
    { return; }
}

}
