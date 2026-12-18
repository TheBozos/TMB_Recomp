// TMB decompilation: flipbufferi, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// setFlipBufActive__Fb
TMB_ROUTINE(0x12acc8, "setFlipBufActive__Fb", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12acf4u: goto L_12acf4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(30), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    BZ_D(1) = 0x230000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x51e0u), BZ_W(2)); // g_flpBufActive
     goto L_12acf4;
     goto L_12acf4;
L_12acf4:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u);
    { return; }
}
TMB_RESUMES(0x12acc8, 0x12acf4u);

TMB_WAITS(0x12acc8);
// setFlipOddEven__Fi
TMB_ROUTINE(0x12ad08, "setFlipOddEven__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12ad34u: goto L_12ad34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(30), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    BZ_D(1) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffc384u), BZ_W(2));
     goto L_12ad34;
     goto L_12ad34;
L_12ad34:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u);
    { return; }
}
TMB_RESUMES(0x12ad08, 0x12ad34u);

TMB_WAITS(0x12ad08);
// iFlipBufferCB__Fi
TMB_ROUTINE(0x12ad48, "iFlipBufferCB__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12ad78u: goto L_12ad78;
    case 0x12ad94u: goto L_12ad94;
    case 0x12ada4u: goto L_12ada4;
    case 0x12add8u: goto L_12add8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(30), BZ_W(4));
    BZ_D(2) = 0x230000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x51e0u))); // g_flpBufActive
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12ad78; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
     goto L_12add8;
L_12ad78:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x340u); // viewDb
    BZ_D(5) = 0x500000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffc384u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x1d6708u, 0x12ad94u)) return; // ieGsPutDispEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
L_12ad94:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x203c18u, 0x12ada4u)) return;
L_12ada4:;
    BZ_D(2) = 0x500000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffc384u)));
    BZ_D(3) = BZ_D(2) ^ 0x0ull;
    BZ_D(2) = BZ_D(3) < 0x1ull ? 1u : 0u;
    BZ_D(1) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffc384u), BZ_W(2));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
     goto L_12add8;
     goto L_12add8;
     goto L_12add8;
L_12add8:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u);
    { return; }
}
TMB_RESUMES(0x12ad48, 0x12ad78u, 0x12ad94u, 0x12ada4u, 0x12add8u);

TMB_WAITS(0x12ad48);
}
