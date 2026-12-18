// TMB decompilation: wf_atan2, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// atan2f
TMB_ROUTINE(0x213ca0, "atan2f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213cc4u: goto L_213cc4;
    case 0x213ce0u: goto L_213ce0;
    case 0x213cf0u: goto L_213cf0;
    case 0x213d24u: goto L_213d24;
    case 0x213d30u: goto L_213d30;
    case 0x213d64u: goto L_213d64;
    case 0x213d6cu: goto L_213d6c;
    case 0x213d74u: goto L_213d74;
    case 0x213d80u: goto L_213d80;
    case 0x213d90u: goto L_213d90;
    case 0x213d98u: goto L_213d98;
    case 0x213da0u: goto L_213da0;
    case 0x213da8u: goto L_213da8;
    case 0x213dacu: goto L_213dac;
    case 0x213db0u: goto L_213db0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(20) = BZ_F(12); if (call.callGuest(8, 0x2146f0u, 0x213cc4u)) return; // __ieee754_atan2f
L_213cc4:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5da0u))); // o__fdlib_version
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(16) == BZ_D(3); BZ_F(22) = BZ_F(0); if (c) { goto L_213da8; } }
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x2165b8u, 0x213ce0u)) return; // isnanf
L_213ce0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = BZ_F(22); if (c) { goto L_213dac; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x2165b8u, 0x213cf0u)) return; // isnanf
L_213cf0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = BZ_F(22); if (c) { goto L_213dac; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(22); goto L_213dac; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = BZ_F(22); if (c) { goto L_213dac; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x213d24u)) return; // fptodp
L_213d24:;
    BZ_F(12) = BZ_F(21);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x213d30u)) return; // fptodp
L_213d30:;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2));
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5858u);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    { const bool c = BZ_D(16) == BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (c) { goto L_213d6c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x216368u, 0x213d64u)) return; // matherr
L_213d64:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_213d80; } }
L_213d6c:;
     if (call.callGuest(8, 0x21c300u, 0x213d74u)) return; // __errno
L_213d74:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
L_213d80:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_213d98; } }
     if (call.callGuest(8, 0x21c300u, 0x213d90u)) return; // __errno
L_213d90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_213d98:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x18u)); if (call.callGuest(8, 0x2187e8u, 0x213da0u)) return; // dptofp
L_213da0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_213db0;
L_213da8:;
    BZ_F(0) = BZ_F(22);
L_213dac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_213db0:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x213ca0, 0x213cc4u, 0x213ce0u, 0x213cf0u, 0x213d24u, 0x213d30u, 0x213d64u, 0x213d6cu, 0x213d74u, 0x213d80u, 0x213d90u, 0x213d98u, 0x213da0u, 0x213da8u, 0x213dacu, 0x213db0u);

}
