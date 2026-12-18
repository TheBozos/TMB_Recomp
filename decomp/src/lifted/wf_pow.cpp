// TMB decompilation: wf_pow, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// powf
TMB_ROUTINE(0x213dc8, "powf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213e00u: goto L_213e00;
    case 0x213e18u: goto L_213e18;
    case 0x213e28u: goto L_213e28;
    case 0x213e60u: goto L_213e60;
    case 0x213e6cu: goto L_213e6c;
    case 0x213e78u: goto L_213e78;
    case 0x213e88u: goto L_213e88;
    case 0x213e98u: goto L_213e98;
    case 0x213ea0u: goto L_213ea0;
    case 0x213eb0u: goto L_213eb0;
    case 0x213eb8u: goto L_213eb8;
    case 0x213ef4u: goto L_213ef4;
    case 0x213f00u: goto L_213f00;
    case 0x213f18u: goto L_213f18;
    case 0x213f28u: goto L_213f28;
    case 0x213f30u: goto L_213f30;
    case 0x213f38u: goto L_213f38;
    case 0x213f6cu: goto L_213f6c;
    case 0x213f78u: goto L_213f78;
    case 0x213f8cu: goto L_213f8c;
    case 0x213f9cu: goto L_213f9c;
    case 0x213fa0u: goto L_213fa0;
    case 0x213fb8u: goto L_213fb8;
    case 0x213fc0u: goto L_213fc0;
    case 0x213fc8u: goto L_213fc8;
    case 0x213fd0u: goto L_213fd0;
    case 0x213fd8u: goto L_213fd8;
    case 0x213fe8u: goto L_213fe8;
    case 0x213ff8u: goto L_213ff8;
    case 0x214008u: goto L_214008;
    case 0x21402cu: goto L_21402c;
    case 0x214038u: goto L_214038;
    case 0x21404cu: goto L_21404c;
    case 0x214058u: goto L_214058;
    case 0x214070u: goto L_214070;
    case 0x214078u: goto L_214078;
    case 0x214080u: goto L_214080;
    case 0x214088u: goto L_214088;
    case 0x2140a4u: goto L_2140a4;
    case 0x2140b0u: goto L_2140b0;
    case 0x2140ccu: goto L_2140cc;
    case 0x2140dcu: goto L_2140dc;
    case 0x2140e4u: goto L_2140e4;
    case 0x2140f0u: goto L_2140f0;
    case 0x2140fcu: goto L_2140fc;
    case 0x21410cu: goto L_21410c;
    case 0x214114u: goto L_214114;
    case 0x214120u: goto L_214120;
    case 0x21412cu: goto L_21412c;
    case 0x214144u: goto L_214144;
    case 0x21415cu: goto L_21415c;
    case 0x21416cu: goto L_21416c;
    case 0x214174u: goto L_214174;
    case 0x214180u: goto L_214180;
    case 0x21418cu: goto L_21418c;
    case 0x21419cu: goto L_21419c;
    case 0x2141a4u: goto L_2141a4;
    case 0x2141b0u: goto L_2141b0;
    case 0x2141bcu: goto L_2141bc;
    case 0x2141ccu: goto L_2141cc;
    case 0x2141d0u: goto L_2141d0;
    case 0x2141d4u: goto L_2141d4;
    case 0x2141dcu: goto L_2141dc;
    case 0x2141f8u: goto L_2141f8;
    case 0x214208u: goto L_214208;
    case 0x21422cu: goto L_21422c;
    case 0x214238u: goto L_214238;
    case 0x21424cu: goto L_21424c;
    case 0x21425cu: goto L_21425c;
    case 0x214264u: goto L_214264;
    case 0x21426cu: goto L_21426c;
    case 0x214270u: goto L_214270;
    case 0x214274u: goto L_214274;
    case 0x214278u: goto L_214278;
    case 0x214288u: goto L_214288;
    case 0x214290u: goto L_214290;
    case 0x214298u: goto L_214298;
    case 0x2142a0u: goto L_2142a0;
    case 0x2142a4u: goto L_2142a4;
    case 0x2142a8u: goto L_2142a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_F(23) = BZ_F(12);
    BZ_F(20) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(19) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(22)); if (call.callGuest(8, 0x2149d8u, 0x213e00u)) return; // __ieee754_powf
L_213e00:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_F(21) = BZ_F(0); if (c) { goto L_2142a0; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x2165b8u, 0x213e18u)) return; // isnanf
L_213e18:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = BZ_F(21); if (c) { goto L_2142a4; } }
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x2165b8u, 0x213e28u)) return; // isnanf
L_213e28:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_213eb8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2142a0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5860u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x219b38u, 0x213e60u)) return; // fptodp
L_213e60:;
    BZ_F(12) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x213e6cu)) return; // fptodp
L_213e6c:;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2));
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x219b38u, 0x213e78u)) return; // fptodp
L_213e78:;
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(16) != BZ_D(2);  if (c) { goto L_213e98; } }
L_213e88:;
    BZ_D(2) = BZ_D(0) | 0xffc0ull;
    BZ_D(2) = BZ_D(2) << 46;
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2)); goto L_214274;
L_213e98:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x216368u, 0x213ea0u)) return; // matherr
L_213ea0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_214278; } }
     if (call.callGuest(8, 0x21c300u, 0x213eb0u)) return; // __errno
L_213eb0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u); goto L_214270;
L_213eb8:;
    BZ_F(22) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(23), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_213fd0; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4f0000ull; if (c) { goto L_213f30; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5860u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x219b38u, 0x213ef4u)) return; // fptodp
L_213ef4:;
    BZ_F(12) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x213f00u)) return; // fptodp
L_213f00:;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2)); if (c) { if (call.checkpoint(32, 0x213e88u)) return; goto L_213e88; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x216368u, 0x213f18u)) return; // matherr
L_213f18:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_214278; } }
     if (call.callGuest(8, 0x21c300u, 0x213f28u)) return; // __errno
L_213f28:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u); goto L_214270;
L_213f30:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x216590u, 0x213f38u)) return; // finitef
L_213f38:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = BZ_F(21); if (c) { goto L_2142a4; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2142a4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5860u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x219b38u, 0x213f6cu)) return; // fptodp
L_213f6c:;
    BZ_F(12) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x213f78u)) return; // fptodp
L_213f78:;
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2)); if (c) { goto L_213f8c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(4)); goto L_213fa0;
L_213f8c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x5d98u)); if (call.callGuest(8, 0x217fb0u, 0x213f9cu)) return; // dpsub
L_213f9c:;
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
L_213fa0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_213fc0; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x216368u, 0x213fb8u)) return; // matherr
L_213fb8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_214278; } }
L_213fc0:;
     if (call.callGuest(8, 0x21c300u, 0x213fc8u)) return; // __errno
L_213fc8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u); goto L_214270;
L_213fd0:;
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x216590u, 0x213fd8u)) return; // finitef
L_213fd8:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_2141dc; } }
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x216590u, 0x213fe8u)) return; // finitef
L_213fe8:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2141dc; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x216590u, 0x213ff8u)) return; // finitef
L_213ff8:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2141dc; } }
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x2165b8u, 0x214008u)) return; // isnanf
L_214008:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_214088; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5860u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x219b38u, 0x21402cu)) return; // fptodp
L_21402c:;
    BZ_F(12) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x214038u)) return; // fptodp
L_214038:;
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2)); if (c) { goto L_21404c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2)); goto L_214058;
L_21404c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x5868u));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(3));
L_214058:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_214078; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x216368u, 0x214070u)) return; // matherr
L_214070:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_214278; } }
L_214078:;
     if (call.callGuest(8, 0x21c300u, 0x214080u)) return; // __errno
L_214080:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u); goto L_214270;
L_214088:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5860u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x219b38u, 0x2140a4u)) return; // fptodp
L_2140a4:;
    BZ_F(12) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x2140b0u)) return; // fptodp
L_2140b0:;
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2)); if (c) { goto L_214144; } }
    BZ_D(1) = 0x4f0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(1) + 0x5870u));
    BZ_F(12) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x2140ccu)) return; // fptodp
L_2140cc:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2140dcu)) return; // dpmul
L_2140dc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x2140e4u)) return; // dptofp
L_2140e4:;
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x219b38u, 0x2140f0u)) return; // fptodp
L_2140f0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2140fcu)) return; // dpcmp
L_2140fc:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u))); if (c) { goto L_2141d4; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x21410cu)) return; // fptodp
L_21410c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x216390u, 0x214114u)) return; // rint
L_214114:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x214120u)) return; // fptodp
L_214120:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21412cu)) return; // dpcmp
L_21412c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u))); if (c) { goto L_2141d4; } }
    BZ_D(1) = 0x4f0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(1) + 0x5878u));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2)); goto L_2141d4;
L_214144:;
    BZ_D(2) = 0x4f0000ull;
    BZ_F(12) = BZ_F(20);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(2) + 0x5d98u)); // o__infinity
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(17)); if (call.callGuest(8, 0x219b38u, 0x21415cu)) return; // fptodp
L_21415c:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x21416cu)) return; // dpmul
L_21416c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x214174u)) return; // dptofp
L_214174:;
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x219b38u, 0x214180u)) return; // fptodp
L_214180:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21418cu)) return; // dpcmp
L_21418c:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u))); if (c) { goto L_2141d4; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x21419cu)) return; // fptodp
L_21419c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x216390u, 0x2141a4u)) return; // rint
L_2141a4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x2141b0u)) return; // fptodp
L_2141b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2141bcu)) return; // dpcmp
L_2141bc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_2141d0; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x2141ccu)) return; // dpsub
L_2141cc:;
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
L_2141d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u)));
L_2141d4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_21424c;
L_2141dc:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = BZ_F(21); if (c) { goto L_2142a4; } }
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x216590u, 0x2141f8u)) return; // finitef
L_2141f8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = BZ_F(21); if (c) { goto L_2142a4; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x216590u, 0x214208u)) return; // finitef
L_214208:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2142a0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5860u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x219b38u, 0x21422cu)) return; // fptodp
L_21422c:;
    BZ_F(12) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2)); if (call.callGuest(8, 0x219b38u, 0x214238u)) return; // fptodp
L_214238:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5da0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(4));
L_21424c:;
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_214264; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x216368u, 0x21425cu)) return; // matherr
L_21425c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_214278; } }
L_214264:;
     if (call.callGuest(8, 0x21c300u, 0x21426cu)) return; // __errno
L_21426c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x22u);
L_214270:;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_214274:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
L_214278:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_214290; } }
     if (call.callGuest(8, 0x21c300u, 0x214288u)) return; // __errno
L_214288:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_214290:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x18u)); if (call.callGuest(8, 0x2187e8u, 0x214298u)) return; // dptofp
L_214298:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_2142a8;
L_2142a0:;
    BZ_F(0) = BZ_F(21);
L_2142a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_2142a8:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x213dc8, 0x213e00u, 0x213e18u, 0x213e28u, 0x213e60u, 0x213e6cu, 0x213e78u, 0x213e88u, 0x213e98u, 0x213ea0u, 0x213eb0u, 0x213eb8u, 0x213ef4u, 0x213f00u, 0x213f18u, 0x213f28u, 0x213f30u, 0x213f38u, 0x213f6cu, 0x213f78u, 0x213f8cu, 0x213f9cu, 0x213fa0u, 0x213fb8u, 0x213fc0u, 0x213fc8u, 0x213fd0u, 0x213fd8u, 0x213fe8u, 0x213ff8u, 0x214008u, 0x21402cu, 0x214038u, 0x21404cu, 0x214058u, 0x214070u, 0x214078u, 0x214080u, 0x214088u, 0x2140a4u, 0x2140b0u, 0x2140ccu, 0x2140dcu, 0x2140e4u, 0x2140f0u, 0x2140fcu, 0x21410cu, 0x214114u, 0x214120u, 0x21412cu, 0x214144u, 0x21415cu, 0x21416cu, 0x214174u, 0x214180u, 0x21418cu, 0x21419cu, 0x2141a4u, 0x2141b0u, 0x2141bcu, 0x2141ccu, 0x2141d0u, 0x2141d4u, 0x2141dcu, 0x2141f8u, 0x214208u, 0x21422cu, 0x214238u, 0x21424cu, 0x21425cu, 0x214264u, 0x21426cu, 0x214270u, 0x214274u, 0x214278u, 0x214288u, 0x214290u, 0x214298u, 0x2142a0u, 0x2142a4u, 0x2142a8u);

}
