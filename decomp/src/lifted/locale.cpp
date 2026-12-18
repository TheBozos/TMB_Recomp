// TMB decompilation: locale, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _setlocale_r
TMB_ROUTINE(0x221ad0, "_setlocale_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221b08u: goto L_221b08;
    case 0x221b1cu: goto L_221b1c;
    case 0x221b24u: goto L_221b24;
    case 0x221b30u: goto L_221b30;
    case 0x221b34u: goto L_221b34;
    case 0x221b38u: goto L_221b38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19)); if (c) { goto L_221b30; } }
    BZ_D(19) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x65c8u); if (call.callGuest(8, 0x21db8cu, 0x221b08u)) return;
L_221b08:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4f0000ull; if (c) { goto L_221b24; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x65b8u); if (call.callGuest(8, 0x21db8cu, 0x221b1cu)) return;
L_221b1c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_221b38; } }
L_221b24:;
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(18)); goto L_221b34;
L_221b30:;
    BZ_D(19) = 0x4f0000ull;
L_221b34:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x65c8u);
L_221b38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x221ad0, 0x221b08u, 0x221b1cu, 0x221b24u, 0x221b30u, 0x221b34u, 0x221b38u);

// _localeconv_r
TMB_ROUTINE(0x221b58, "_localeconv_r", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4f0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6588u); return; } // lconv
}

// setlocale
TMB_ROUTINE(0x221b68, "setlocale", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221b88u: goto L_221b88;
    default: break;
    }
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x429cu))); // o_impure_ptr
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x221ad0u, 0x221b88u)) return; // _setlocale_r
L_221b88:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x221b68, 0x221b88u);

// localeconv
TMB_ROUTINE(0x221b98, "localeconv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221bb0u: goto L_221bb0;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x221b58u, 0x221bb0u)) return; // _localeconv_r
L_221bb0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x221b98, 0x221bb0u);

}
