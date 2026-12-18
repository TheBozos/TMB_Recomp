// TMB decompilation: resetcom, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __8resetcom
TMB_ROUTINE(0x1ec708, "__8resetcom", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec728u: goto L_1ec728;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x33a0u); // o_vt_8resetcom
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x4094u), BZ_W(2)); if (call.callGuest(8, 0x1ecef0u, 0x1ec728u)) return; // setReset__FP8resetcom
L_1ec728:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4090u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1ec708, 0x1ec728u);

TMB_WAITS(0x1ec708);
// __8resetcom11CREATOR_KEY
TMB_ROUTINE(0x1ec748, "__8resetcom11CREATOR_KEY", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec770u: goto L_1ec770;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x33a0u); // o_vt_8resetcom
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4094u), BZ_W(2)); if (call.callGuest(8, 0x1ecef0u, 0x1ec770u)) return; // setReset__FP8resetcom
L_1ec770:;
    st<uint32_t>(call, (BZ_W(16) + 0x4090u), BZ_W(17));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ec748, 0x1ec770u);

TMB_WAITS(0x1ec748);
// writeKeys__8resetcomPc
TMB_ROUTINE(0x1ec790, "writeKeys__8resetcomPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec7e8u: goto L_1ec7e8;
    case 0x1ec80cu: goto L_1ec80c;
    case 0x1ec848u: goto L_1ec848;
    case 0x1ec878u: goto L_1ec878;
    case 0x1ec894u: goto L_1ec894;
    case 0x1ec8e8u: goto L_1ec8e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x18u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(7) = bozo::sx32(BZ_W(23) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_W(17));
    st<uint32_t>(call, BZ_W(23), BZ_W(2)); if (call.callGuest(8, 0x1fdb38u, 0x1ec7e8u)) return; // viewGetBgColor__FRiT0T0T0
L_1ec7e8:;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x8u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1fdf60u, 0x1ec80cu)) return; // viewGetAmbient__FPfT0T0
L_1ec80c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x8u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0x18u);
    BZ_D(9) = bozo::sx32(BZ_W(16) + 0x1cu);
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1c3bb0u, 0x1ec848u)) return; // fogGetFogParms__FPfT0T0T0PiT4T4
L_1ec848:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x84u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(22));
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x38u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x2cu);
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x8u);
L_1ec878:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(9) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1ebe50u, 0x1ec894u)) return; // plightGetParaLight__FiPfT1T1T1T1
L_1ec894:;
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(2) = BZ_SD(30) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ec878u)) return; goto L_1ec878; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa14u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb934u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xcu);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x14u); if (call.callGuest(8, 0x1fd160u, 0x1ec8e8u)) return; // viewGetTOD__FPiPfP10_todInfo14
L_1ec8e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1ec790, 0x1ec7e8u, 0x1ec80cu, 0x1ec848u, 0x1ec878u, 0x1ec894u, 0x1ec8e8u);

// write__8resetcomPc
TMB_ROUTINE(0x1ec920, "write__8resetcomPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec97cu: goto L_1ec97c;
    case 0x1ec9a8u: goto L_1ec9a8;
    case 0x1ec9b4u: goto L_1ec9b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb938u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4090u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(1));
    st<uint32_t>(call, BZ_W(18), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4094u)));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x408cu), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x8u))));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, target, 0x1ec97cu)) return; }
L_1ec97c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x408cu));
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(16) = 0x4f0000ull;
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x31f0u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(4), BZ_W(5)); if (call.callGuest(8, 0x219b38u, 0x1ec9a8u)) return; // fptodp
L_1ec9a8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1ec9b4u)) return; // fptodp
L_1ec9b4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.tailGuest(0x21d1c8u); return;
}
TMB_RESUMES(0x1ec920, 0x1ec97cu, 0x1ec9a8u, 0x1ec9b4u);

// readKey__8resetcomPc
TMB_ROUTINE(0x1ec9e0, "readKey__8resetcomPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eca34u: goto L_1eca34;
    case 0x1eca48u: goto L_1eca48;
    case 0x1eca50u: goto L_1eca50;
    case 0x1eca60u: goto L_1eca60;
    case 0x1eca68u: goto L_1eca68;
    case 0x1eca88u: goto L_1eca88;
    case 0x1eca90u: goto L_1eca90;
    case 0x1ecab0u: goto L_1ecab0;
    case 0x1ecae0u: goto L_1ecae0;
    case 0x1ecaf4u: goto L_1ecaf4;
    case 0x1ecafcu: goto L_1ecafc;
    case 0x1ecb10u: goto L_1ecb10;
    case 0x1ecb18u: goto L_1ecb18;
    case 0x1ecb20u: goto L_1ecb20;
    case 0x1ecb2cu: goto L_1ecb2c;
    case 0x1ecb68u: goto L_1ecb68;
    case 0x1ecb7cu: goto L_1ecb7c;
    case 0x1ecb84u: goto L_1ecb84;
    case 0x1ecb88u: goto L_1ecb88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(3) = BZ_D(4) < 0x7ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1ecb88; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3230u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1eca34u: goto L_1eca34; case 0x1eca50u: goto L_1eca50; case 0x1eca68u: goto L_1eca68; case 0x1eca90u: goto L_1eca90; case 0x1ecb88u: goto L_1ecb88; case 0x1ecafcu: goto L_1ecafc; case 0x1ecb18u: goto L_1ecb18; default: break; } call.jumpGuest(target); return; }
L_1eca34:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); if (call.callGuest(8, 0x1fd950u, 0x1eca48u)) return; // viewSetBgColor__FUlUlUlUl
L_1eca48:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u); goto L_1ecb88;
L_1eca50:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu)); if (call.callGuest(8, 0x1fdef8u, 0x1eca60u)) return; // viewSetAmbient__Ffff
L_1eca60:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u); goto L_1ecb88;
L_1eca68:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); if (call.callGuest(8, 0x1c3bf0u, 0x1eca88u)) return; // fogSetFogParms__Fffffiii
L_1eca88:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u); goto L_1ecb88;
L_1eca90:;
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x38u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x2cu);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(21));
L_1ecab0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_F(15) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_F(16) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u); if (call.callGuest(8, 0x1ebec0u, 0x1ecae0u)) return; // plightSetParaLight__Fifffff
L_1ecae0:;
    BZ_D(2) = BZ_SD(20) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, BZ_W(21)); if (call.checkpoint(32, 0x1ecab0u)) return; goto L_1ecab0; } }
     if (call.callGuest(8, 0x1ebc00u, 0x1ecaf4u)) return; // plightUpdateParaLights__Fv
L_1ecaf4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x84u); goto L_1ecb88;
L_1ecafc:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u)); if (call.callGuest(8, 0x1fd168u, 0x1ecb10u)) return; // viewSetTOD__FifPvf
L_1ecb10:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa14u); goto L_1ecb88;
L_1ecb18:;
     if (call.callGuest(8, 0x1d6198u, 0x1ecb20u)) return; // hoserGetHoserInfo__Fv
L_1ecb20:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1350u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x10u);
L_1ecb2c:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(5));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(2) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x1ecb2cu)) return; goto L_1ecb2c; } }
     if (call.callGuest(8, 0x1d6198u, 0x1ecb68u)) return; // hoserGetHoserInfo__Fv
L_1ecb68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1750u); if (c) { goto L_1ecb88; } }
     if (call.callGuest(8, 0x1d6198u, 0x1ecb7cu)) return; // hoserGetHoserInfo__Fv
L_1ecb7c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d5c08u, 0x1ecb84u)) return; // hoserInfoInit__FP9HoserInfo
L_1ecb84:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1750u);
L_1ecb88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1ec9e0, 0x1eca34u, 0x1eca48u, 0x1eca50u, 0x1eca60u, 0x1eca68u, 0x1eca88u, 0x1eca90u, 0x1ecab0u, 0x1ecae0u, 0x1ecaf4u, 0x1ecafcu, 0x1ecb10u, 0x1ecb18u, 0x1ecb20u, 0x1ecb2cu, 0x1ecb68u, 0x1ecb7cu, 0x1ecb84u, 0x1ecb88u);

// read__8resetcomPc
TMB_ROUTINE(0x1ecbb0, "read__8resetcomPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ecc4cu: goto L_1ecc4c;
    case 0x1ecc54u: goto L_1ecc54;
    case 0x1ecc60u: goto L_1ecc60;
    case 0x1ecc88u: goto L_1ecc88;
    case 0x1ecc9cu: goto L_1ecc9c;
    case 0x1ecca8u: goto L_1ecca8;
    case 0x1eccccu: goto L_1ecccc;
    case 0x1eccd0u: goto L_1eccd0;
    case 0x1eccdcu: goto L_1eccdc;
    case 0x1eccecu: goto L_1eccec;
    case 0x1eccf8u: goto L_1eccf8;
    case 0x1ecd00u: goto L_1ecd00;
    case 0x1ecd04u: goto L_1ecd04;
    case 0x1ecd0cu: goto L_1ecd0c;
    case 0x1ecd1cu: goto L_1ecd1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb93cu));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_1eccec; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = BZ_F(12); if (c) { goto L_1ecc54; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(22) = 0x4f0000ull; if (c) { goto L_1ecc60; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4094u)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x18u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1cu)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, target, 0x1ecc4cu)) return; }
L_1ecc4c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); goto L_1ecd04;
L_1ecc54:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
L_1ecc60:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1eccdc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(18) + 0xcu); if (c) { goto L_1ecccc; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(22) = 0x4f0000ull;
L_1ecc88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4094u)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, target, 0x1ecc9cu)) return; }
L_1ecc9c:;
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_1ecca8; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_1ecca8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1ecc88u)) return; goto L_1ecc88; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); goto L_1eccd0;
L_1ecccc:;
    BZ_D(22) = 0x4f0000ull;
L_1eccd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(2)); goto L_1ecd04;
L_1eccdc:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(22) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3250u); goto L_1eccf8;
L_1eccec:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3290u);
    BZ_D(22) = 0x4f0000ull;
L_1eccf8:;
     if (call.callGuest(8, 0x21d1c8u, 0x1ecd00u)) return;
L_1ecd00:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
L_1ecd04:;
    st<uint32_t>(call, (BZ_W(17) + 0x408cu), BZ_F(12)); if (call.callGuest(8, 0x219b38u, 0x1ecd0cu)) return; // fptodp
L_1ecd0c:;
    BZ_D(17) = bozo::sx32(BZ_W(22) + 0x32c8u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1ecd1cu)) return; // fptodp
L_1ecd1c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(9) = BZ_D(21) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.tailGuest(0x21d1c8u); return;
}
TMB_RESUMES(0x1ecbb0, 0x1ecc4cu, 0x1ecc54u, 0x1ecc60u, 0x1ecc88u, 0x1ecc9cu, 0x1ecca8u, 0x1eccccu, 0x1eccd0u, 0x1eccdcu, 0x1eccecu, 0x1eccf8u, 0x1ecd00u, 0x1ecd04u, 0x1ecd0cu, 0x1ecd1cu);

// oldStyleRead__8resetcomPc
TMB_ROUTINE(0x1ecd60, "oldStyleRead__8resetcomPc", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

TMB_WAITS(0x1ecd60);
// init__8resetcom
TMB_ROUTINE(0x1ecd68, "init__8resetcom", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1ecd68);
// update__8resetcom
TMB_ROUTINE(0x1ecd70, "update__8resetcom", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ecdb0u: goto L_1ecdb0;
    case 0x1ecdccu: goto L_1ecdcc;
    case 0x1ecde0u: goto L_1ecde0;
    case 0x1ecdecu: goto L_1ecdec;
    case 0x1ecdf4u: goto L_1ecdf4;
    case 0x1ece0cu: goto L_1ece0c;
    case 0x1ece10u: goto L_1ece10;
    case 0x1ece28u: goto L_1ece28;
    case 0x1ece3cu: goto L_1ece3c;
    case 0x1ece44u: goto L_1ece44;
    case 0x1ece4cu: goto L_1ece4c;
    case 0x1ece50u: goto L_1ece50;
    case 0x1ece60u: goto L_1ece60;
    case 0x1ece78u: goto L_1ece78;
    case 0x1ece84u: goto L_1ece84;
    case 0x1ece94u: goto L_1ece94;
    case 0x1ece98u: goto L_1ece98;
    case 0x1ece9cu: goto L_1ece9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(16) + 0x4080u), BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4090u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1ecdb0; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x4000u);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4040u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3328u); goto L_1ecde0;
L_1ecdb0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1ecdcc; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x4000u);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4040u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3338u); goto L_1ecde0;
L_1ecdcc:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(18) = bozo::sx32(BZ_W(16) + 0x4000u); if (c) { goto L_1ecdf4; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4040u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3348u);
L_1ecde0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1ecdecu)) return;
L_1ecdec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4084u))); goto L_1ece10;
L_1ecdf4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4040u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3338u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1ece0cu)) return;
L_1ece0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4084u)));
L_1ece10:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4088u))); goto L_1ece60; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4080u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x1ece28u)) return;
L_1ece28:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4080u))); goto L_1ece44; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3358u); if (call.callGuest(8, 0x21d1c8u, 0x1ece3cu)) return;
L_1ece3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4088u))); goto L_1ece50;
L_1ece44:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ecbb0u, 0x1ece4cu)) return; // read__8resetcomPc
L_1ece4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4088u)));
L_1ece50:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4084u), BZ_W(0)); if (c) { goto L_1ece98; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4088u), BZ_W(0)); goto L_1ece98;
L_1ece60:;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ece9c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3380u); if (call.callGuest(8, 0x21d1c8u, 0x1ece78u)) return;
L_1ece78:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4080u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ec920u, 0x1ece84u)) return; // write__8resetcomPc
L_1ece84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4080u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4000u); if (call.callGuest(8, 0x1c2480u, 0x1ece94u)) return; // fileWritef__FPcPvi
L_1ece94:;
    st<uint32_t>(call, (BZ_W(16) + 0x4088u), BZ_W(0));
L_1ece98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1ece9c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1ecd70, 0x1ecdb0u, 0x1ecdccu, 0x1ecde0u, 0x1ecdecu, 0x1ecdf4u, 0x1ece0cu, 0x1ece10u, 0x1ece28u, 0x1ece3cu, 0x1ece44u, 0x1ece4cu, 0x1ece50u, 0x1ece60u, 0x1ece78u, 0x1ece84u, 0x1ece94u, 0x1ece98u, 0x1ece9cu);

TMB_WAITS(0x1ecd70);
// forceRead__8resetcom
TMB_ROUTINE(0x1eceb0, "forceRead__8resetcom", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x4084u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4088u), BZ_W(0)); call.jumpGuest(0x1ecd70u); return; /* update__8resetcom */
    call.jumpGuest(0x1ecec4u); return; // falls through
}

TMB_WAITS(0x1eceb0);
// forceWrite__8resetcom
TMB_ROUTINE(0x1ecec8, "forceWrite__8resetcom", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x4088u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4084u), BZ_W(0)); call.jumpGuest(0x1ecd70u); return; /* update__8resetcom */
    call.jumpGuest(0x1ecedcu); return; // falls through
}

TMB_WAITS(0x1ecec8);
// getFileName__8resetcomPc
TMB_ROUTINE(0x1ecee0, "getFileName__8resetcomPc", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1ecee0);
// setFileName__8resetcomPc
TMB_ROUTINE(0x1ecee8, "setFileName__8resetcomPc", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4040u); call.tailGuest(0x21dcd0u); return;
}

TMB_WAITS(0x1ecee8);
// setReset__FP8resetcom
TMB_ROUTINE(0x1ecef0, "setReset__FP8resetcom", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, BZ_GP(sym::resetPtr), BZ_W(4)); return; }
}

TMB_WAITS(0x1ecef0);
// getReset__Fv
TMB_ROUTINE(0x1ecef8, "getReset__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::resetPtr))); return; }
}

TMB_WAITS(0x1ecef8);
// resetUpdate__Fv
TMB_ROUTINE(0x1ecf00, "resetUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ecf14u: goto L_1ecf14;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::resetPtr)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1ecf14; } }
     call.jumpGuest(0x1ecd70u); return; /* update__8resetcom */
L_1ecf14:;
    { return; }
}
TMB_RESUMES(0x1ecf00, 0x1ecf14u);

TMB_WAITS(0x1ecf00);
// __tf8resetcom
TMB_ROUTINE(0x1ecf20, "__tf8resetcom", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ecf48u: goto L_1ecf48;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o__ti8resetcom)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(BZ_GP(sym::o__ti8resetcom));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1ecf48; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x33c0u); if (call.callGuest(8, 0x21aeb0u, 0x1ecf48u)) return; // __rtti_user
L_1ecf48:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1ecf20, 0x1ecf48u);

}
