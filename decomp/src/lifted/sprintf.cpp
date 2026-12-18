// TMB decompilation: sprintf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _sprintf_r
TMB_ROUTINE(0x21d688, "_sprintf_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d6dcu: goto L_21d6dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(12) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = 0x7fff0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x208u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb8u), BZ_D(7));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(8));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xb8u);
    st<uint64_t>(call, (BZ_W(29) + 0xc8u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0xd8u), BZ_D(11));
    st<uint16_t>(call, (BZ_W(29) + 0xcu), static_cast<uint16_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(12));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x21e390u, 0x21d6dcu)) return; // vfprintf
L_21d6dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x21d688, 0x21d6dcu);

}
