// TMB decompilation: libmtap, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// DPRINT
TMB_ROUTINE(0x206228, "DPRINT", calls, none)
{
    TMB_LIFTED;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(11));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}

}
