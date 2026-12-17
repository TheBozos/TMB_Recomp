// TMB decompilation: ctx, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// ctxSetUpGSCtx__Fv
TMB_ROUTINE(0x201cd0, "ctxSetUpGSCtx__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1eb0u);
    BZ_D(4) = 0x50000000ull;
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(14) = 0x11000000ull;
    BZ_D(4) = BZ_D(4) | 0x6ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = BZ_D(5) | 0x8005ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(9) = 0x50000ull;
    BZ_D(9) = BZ_D(9) | 0x40cull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x49u);
    BZ_D(13) = 0x1000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4eu);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(14));
    st<uint64_t>(call, (BZ_W(2) + 0x68u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(4));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x20u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x28u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(2) + 0x30u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(2) + 0x38u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(2) + 0x48u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(2) + 0x58u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(2) + 0x60u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(2) + 0x40u), BZ_D(0));
    { st<uint64_t>(call, (BZ_W(2) + 0x50u), BZ_D(0)); return; }
}

// ctxGetDefaultGSCtx__Fv
TMB_ROUTINE(0x201d60, "ctxGetDefaultGSCtx__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1eb0u); return; }
}

}
