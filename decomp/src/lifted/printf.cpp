// TMB decompilation: printf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _printf_r
TMB_ROUTINE(0x21d188, "_printf_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d1b8u: goto L_21d1b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(7));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(11));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); if (call.callGuest(8, 0x21e408u, 0x21d1b8u)) return; // _vfprintf_r
L_21d1b8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x21d188, 0x21d1b8u);

}
