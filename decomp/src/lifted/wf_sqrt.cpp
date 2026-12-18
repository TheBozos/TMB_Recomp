// TMB decompilation: wf_sqrt, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// sqrtf
TMB_ROUTINE(0x2142d0, "sqrtf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2142f4u: goto L_2142f4;
    case 0x21430cu: goto L_21430c;
    case 0x214344u: goto L_214344;
    case 0x21435cu: goto L_21435c;
    case 0x214368u: goto L_214368;
    case 0x214380u: goto L_214380;
    case 0x214388u: goto L_214388;
    case 0x214390u: goto L_214390;
    case 0x21439cu: goto L_21439c;
    case 0x2143acu: goto L_2143ac;
    case 0x2143b4u: goto L_2143b4;
    case 0x2143bcu: goto L_2143bc;
    case 0x2143c4u: goto L_2143c4;
    case 0x2143c8u: goto L_2143c8;
    case 0x2143ccu: goto L_2143cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = 0x4f0000ull; if (call.callGuest(8, 0x215648u, 0x2142f4u)) return; // __ieee754_sqrtf
L_2142f4:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5da0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_F(21) = BZ_F(0); if (c) { goto L_2143c4; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x2165b8u, 0x21430cu)) return; // isnanf
L_21430c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = BZ_F(21); if (c) { goto L_2143c8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2143c4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5880u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x219b38u, 0x214344u)) return; // fptodp
L_214344:;
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2));
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2)); if (c) { goto L_21435c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2)); goto L_214368;
L_21435c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x5888u));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(3));
L_214368:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5da0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_214388; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x216368u, 0x214380u)) return; // matherr
L_214380:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_21439c; } }
L_214388:;
     if (call.callGuest(8, 0x21c300u, 0x214390u)) return; // __errno
L_214390:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
L_21439c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2143b4; } }
     if (call.callGuest(8, 0x21c300u, 0x2143acu)) return; // __errno
L_2143ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_2143b4:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x18u)); if (call.callGuest(8, 0x2187e8u, 0x2143bcu)) return; // dptofp
L_2143bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_2143cc;
L_2143c4:;
    BZ_F(0) = BZ_F(21);
L_2143c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_2143cc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x2142d0, 0x2142f4u, 0x21430cu, 0x214344u, 0x21435cu, 0x214368u, 0x214380u, 0x214388u, 0x214390u, 0x21439cu, 0x2143acu, 0x2143b4u, 0x2143bcu, 0x2143c4u, 0x2143c8u, 0x2143ccu);

}
