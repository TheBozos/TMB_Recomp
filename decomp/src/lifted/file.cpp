// TMB decompilation: file, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// fileReadf__FPcPv
TMB_ROUTINE(0x1c21d0, "fileReadf__FPcPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c221cu: goto L_1c221c;
    case 0x1c2238u: goto L_1c2238;
    case 0x1c2240u: goto L_1c2240;
    case 0x1c2248u: goto L_1c2248;
    case 0x1c2260u: goto L_1c2260;
    case 0x1c2278u: goto L_1c2278;
    case 0x1c2288u: goto L_1c2288;
    case 0x1c2290u: goto L_1c2290;
    case 0x1c22a0u: goto L_1c22a0;
    case 0x1c22acu: goto L_1c22ac;
    case 0x1c22b4u: goto L_1c22b4;
    case 0x1c22ccu: goto L_1c22cc;
    case 0x1c22d8u: goto L_1c22d8;
    case 0x1c22e0u: goto L_1c22e0;
    case 0x1c22ecu: goto L_1c22ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(29) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(29) + 0x18u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1c3148u, 0x1c221cu)) return; // fileCdSearchFile__FP10sceCdlFILEPCc
L_1c221c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_1c2240; } }
    BZ_D(6) = 0x490000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20d0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6c00u); if (call.callGuest(8, 0x21d1c8u, 0x1c2238u)) return;
L_1c2238:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c22ec;
L_1c2240:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x211f50u, 0x1c2248u)) return;
L_1c2248:;
    BZ_D(22) = 0x4f0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(20) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_1c2260:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = bozo::sx32(BZ_W(28) + 0xffffc978u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7ffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 11); if (call.callGuest(8, 0x2116d8u, 0x1c2278u)) return;
L_1c2278:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c22b4; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x211f50u, 0x1c2288u)) return;
L_1c2288:;
     if (call.callGuest(8, 0x2128b8u, 0x1c2290u)) return;
L_1c2290:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1c22e0; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2128b8u, 0x1c22a0u)) return;
L_1c22a0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x20f8u); if (call.callGuest(8, 0x21d1c8u, 0x1c22acu)) return;
L_1c22ac:;
     goto L_1c22e0;
L_1c22b4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    { const bool c = BZ_D(17) == BZ_D(21); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c22d8; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(17), BZ_W(18));
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { ctx->pc = 0x1c22c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1c22cc; } }
L_1c22cc:;
    BZ_D(2) = ctx->hi;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1c22e0; } }
L_1c22d8:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x2108u); if (call.callGuest(8, 0x21d1c8u, 0x1c22e0u)) return;
L_1c22e0:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { if (call.checkpoint(32, 0x1c2260u)) return; goto L_1c2260; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_1c22ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1c21d0, 0x1c221cu, 0x1c2238u, 0x1c2240u, 0x1c2248u, 0x1c2260u, 0x1c2278u, 0x1c2288u, 0x1c2290u, 0x1c22a0u, 0x1c22acu, 0x1c22b4u, 0x1c22ccu, 0x1c22d8u, 0x1c22e0u, 0x1c22ecu);

TMB_PORT_ORIGINAL(0x1c21d0);
TMB_WAITS(0x1c21d0);
// fileReads__FPcPvUi
TMB_ROUTINE(0x1c2318, "fileReads__FPcPvUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2368u: goto L_1c2368;
    case 0x1c2380u: goto L_1c2380;
    case 0x1c2388u: goto L_1c2388;
    case 0x1c23a4u: goto L_1c23a4;
    case 0x1c23b8u: goto L_1c23b8;
    case 0x1c23c0u: goto L_1c23c0;
    case 0x1c23d4u: goto L_1c23d4;
    case 0x1c23e4u: goto L_1c23e4;
    case 0x1c23ecu: goto L_1c23ec;
    case 0x1c2400u: goto L_1c2400;
    case 0x1c240cu: goto L_1c240c;
    case 0x1c2414u: goto L_1c2414;
    case 0x1c2434u: goto L_1c2434;
    case 0x1c2440u: goto L_1c2440;
    case 0x1c244cu: goto L_1c244c;
    case 0x1c2454u: goto L_1c2454;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(29) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(29) + 0x18u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1c3148u, 0x1c2368u)) return; // fileCdSearchFile__FP10sceCdlFILEPCc
L_1c2368:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { goto L_1c2388; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2130u); if (call.callGuest(8, 0x21d1c8u, 0x1c2380u)) return;
L_1c2380:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c2454;
L_1c2388:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 19);
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = 0x80000ull; if (c) { goto L_1c23a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 19);
    BZ_D(20) = bozo::sx32(BZ_W(3) - BZ_W(2));
L_1c23a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 8);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (call.callGuest(8, 0x211f50u, 0x1c23b8u)) return;
L_1c23b8:;
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x7ffu);
L_1c23c0:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) >> 11);
    BZ_D(7) = bozo::sx32(BZ_W(28) + 0xffffc978u);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x2116d8u, 0x1c23d4u)) return;
L_1c23d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c2414; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x211f50u, 0x1c23e4u)) return;
L_1c23e4:;
     if (call.callGuest(8, 0x2128b8u, 0x1c23ecu)) return;
L_1c23ec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4f0000ull; if (c) { goto L_1c244c; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20f8u); if (call.callGuest(8, 0x2128b8u, 0x1c2400u)) return;
L_1c2400:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1c240cu)) return;
L_1c240c:;
     goto L_1c244c;
L_1c2414:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c2440; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc8u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1c2430u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1c2434; } }
L_1c2434:;
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_1c244c; } }
L_1c2440:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2108u); if (call.callGuest(8, 0x21d1c8u, 0x1c244cu)) return;
L_1c244c:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = BZ_D(20) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1c23c0u)) return; goto L_1c23c0; } }
L_1c2454:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1c2318, 0x1c2368u, 0x1c2380u, 0x1c2388u, 0x1c23a4u, 0x1c23b8u, 0x1c23c0u, 0x1c23d4u, 0x1c23e4u, 0x1c23ecu, 0x1c2400u, 0x1c240cu, 0x1c2414u, 0x1c2434u, 0x1c2440u, 0x1c244cu, 0x1c2454u);

TMB_WAITS(0x1c2318);
// fileWritef__FPcPvi
TMB_ROUTINE(0x1c2480, "fileWritef__FPcPvi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c24a4u: goto L_1c24a4;
    case 0x1c24b8u: goto L_1c24b8;
    case 0x1c24c4u: goto L_1c24c4;
    case 0x1c24ccu: goto L_1c24cc;
    case 0x1c24d0u: goto L_1c24d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x602u); if (call.callGuest(8, 0x226f50u, 0x1c24a4u)) return;
L_1c24a4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(16) >= 0; BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1c24b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffffeu); goto L_1c24d0;
L_1c24b8:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x227598u, 0x1c24c4u)) return;
L_1c24c4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x227110u, 0x1c24ccu)) return;
L_1c24cc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c24d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1c2480, 0x1c24a4u, 0x1c24b8u, 0x1c24c4u, 0x1c24ccu, 0x1c24d0u);

TMB_WAITS(0x1c2480);
// fileInitializeCd__Fv
TMB_ROUTINE(0x1c24e8, "fileInitializeCd__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2500u: goto L_1c2500;
    case 0x1c2508u: goto L_1c2508;
    case 0x1c2510u: goto L_1c2510;
    case 0x1c2518u: goto L_1c2518;
    case 0x1c2520u: goto L_1c2520;
    case 0x1c2530u: goto L_1c2530;
    case 0x1c253cu: goto L_1c253c;
    case 0x1c2544u: goto L_1c2544;
    case 0x1c254cu: goto L_1c254c;
    case 0x1c2550u: goto L_1c2550;
    case 0x1c2558u: goto L_1c2558;
    case 0x1c2568u: goto L_1c2568;
    case 0x1c2570u: goto L_1c2570;
    case 0x1c2578u: goto L_1c2578;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4f0000ull; if (call.callGuest(8, 0x225d80u, 0x1c2500u)) return;
L_1c2500:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2121d0u, 0x1c2508u)) return;
L_1c2508:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2150u); if (call.callGuest(8, 0x228690u, 0x1c2510u)) return;
L_1c2510:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c2508u)) return; goto L_1c2508; } }
L_1c2518:;
     if (call.callGuest(8, 0x228648u, 0x1c2520u)) return;
L_1c2520:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c2518u)) return; goto L_1c2518; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x225d80u, 0x1c2530u)) return;
L_1c2530:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2121d0u, 0x1c253cu)) return;
L_1c253c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x212b10u, 0x1c2544u)) return;
L_1c2544:;
     if (call.callGuest(8, 0x226f18u, 0x1c254cu)) return;
L_1c254c:;
L_1c2550:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2124b8u, 0x1c2558u)) return;
L_1c2558:;
    { const bool c = BZ_D(2) != BZ_D(16);  if (c) { if (call.checkpoint(32, 0x1c2550u)) return; goto L_1c2550; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c2c30u, 0x1c2568u)) return; // fileMakeDirTree__Fv
L_1c2568:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc950u), BZ_W(2));
L_1c2570:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2124b8u, 0x1c2578u)) return;
L_1c2578:;
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { if (call.checkpoint(32, 0x1c2570u)) return; goto L_1c2570; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c24e8, 0x1c2500u, 0x1c2508u, 0x1c2510u, 0x1c2518u, 0x1c2520u, 0x1c2530u, 0x1c253cu, 0x1c2544u, 0x1c254cu, 0x1c2550u, 0x1c2558u, 0x1c2568u, 0x1c2570u, 0x1c2578u);

TMB_WAITS(0x1c24e8);
// getTexFilesLoaded__Fv
TMB_ROUTINE(0x1c2590, "getTexFilesLoaded__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xfffff448u)))); return; }
}

// getNgpFilesLoaded__Fv
TMB_ROUTINE(0x1c25a0, "getNgpFilesLoaded__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xfffff484u)))); return; }
}

// getResFilesLoaded__Fv
TMB_ROUTINE(0x1c25b0, "getResFilesLoaded__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xfffff4c0u)))); return; }
}

// getNextNgpLoadAddr__Fv
TMB_ROUTINE(0x1c25c0, "getNextNgpLoadAddr__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x74u))));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3cu))); return; }
}

// getNextTexLoadAddr__Fv
TMB_ROUTINE(0x1c25e0, "getNextTexLoadAddr__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x38u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); return; }
}

// getNextResLoadAddr__Fv
TMB_ROUTINE(0x1c2600, "getNextResLoadAddr__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xb0u))));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x78u))); return; }
}

// getNgpAddr__Fi
TMB_ROUTINE(0x1c2620, "getNgpAddr__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2644u: goto L_1c2644;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x74u))));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_1c2644; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3cu))); return; }
L_1c2644:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1c2620, 0x1c2644u);

// getTexAddr__Fi
TMB_ROUTINE(0x1c2650, "getTexAddr__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2674u: goto L_1c2674;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x38u))));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_1c2674; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); return; }
L_1c2674:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1c2650, 0x1c2674u);

// getResAddr__Fi
TMB_ROUTINE(0x1c2680, "getResAddr__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c26a4u: goto L_1c26a4;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xb0u))));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_1c26a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x78u))); return; }
L_1c26a4:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1c2680, 0x1c26a4u);

// getGenericName__Fi
TMB_ROUTINE(0x1c26b0, "getGenericName__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c26d8u: goto L_1c26d8;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x74u))));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 3); if (c) { goto L_1c26d8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xb1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3)); return; }
L_1c26d8:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1c26b0, 0x1c26d8u);

// getMaxTexId__Fi
TMB_ROUTINE(0x1c26e0, "getMaxTexId__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x130u)); return; }
}

// getMaxTexAddr__Fi
TMB_ROUTINE(0x1c26f8, "getMaxTexAddr__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x14cu)); return; }
}

// getMaxResAddr__Fi
TMB_ROUTINE(0x1c2710, "getMaxResAddr__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x168u)); return; }
}

// setMaxTexId__FiUs
TMB_ROUTINE(0x1c2728, "setMaxTexId__FiUs", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { st<uint16_t>(call, (BZ_W(2) + 0x130u), static_cast<uint16_t>(BZ_W(5))); return; }
}

// setMaxTexAddr__FiUs
TMB_ROUTINE(0x1c2740, "setMaxTexAddr__FiUs", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { st<uint16_t>(call, (BZ_W(2) + 0x14cu), static_cast<uint16_t>(BZ_W(5))); return; }
}

// setMaxResAddr__FiUs
TMB_ROUTINE(0x1c2758, "setMaxResAddr__FiUs", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { st<uint16_t>(call, (BZ_W(2) + 0x168u), static_cast<uint16_t>(BZ_W(5))); return; }
}

// getIdxOfAddr__FPc
TMB_ROUTINE(0x1c2770, "getIdxOfAddr__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2790u: goto L_1c2790;
    case 0x1c27a8u: goto L_1c27a8;
    case 0x1c27b4u: goto L_1c27b4;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x38u))));
    { const bool c = BZ_SD(5) <= 0; BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c27b4; } }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
L_1c2790:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_1c27a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) << 24);
    { BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24)); return; }
L_1c27a8:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x1c2790u)) return; goto L_1c2790; } }
L_1c27b4:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x1c2770, 0x1c2790u, 0x1c27a8u, 0x1c27b4u);

// getIdxOfResAddr__FPc
TMB_ROUTINE(0x1c27c0, "getIdxOfResAddr__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c27e0u: goto L_1c27e0;
    case 0x1c27f8u: goto L_1c27f8;
    case 0x1c2804u: goto L_1c2804;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0xb0u))));
    { const bool c = BZ_SD(5) <= 0; BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c2804; } }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x78u);
L_1c27e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_1c27f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) << 24);
    { BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24)); return; }
L_1c27f8:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x1c27e0u)) return; goto L_1c27e0; } }
L_1c2804:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x1c27c0, 0x1c27e0u, 0x1c27f8u, 0x1c2804u);

// getIdxOfName__FPc
TMB_ROUTINE(0x1c2810, "getIdxOfName__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2848u: goto L_1c2848;
    case 0x1c285cu: goto L_1c285c;
    case 0x1c286cu: goto L_1c286c;
    case 0x1c2880u: goto L_1c2880;
    case 0x1c2884u: goto L_1c2884;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0xfffff484u))));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_SD(3) <= 0; st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (c) { goto L_1c2880; } }
    BZ_D(18) = 0x4a0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(16) << 3);
L_1c2848:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0xfffff4c1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (call.callGuest(8, 0x1c3570u, 0x1c285cu)) return; // fileStringCompare__FPcT0
L_1c285c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 24); if (c) { goto L_1c286c; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24)); goto L_1c2884;
L_1c286c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0xffffffc3u))));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) << 3); if (c) { if (call.checkpoint(32, 0x1c2848u)) return; goto L_1c2848; } }
L_1c2880:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1c2884:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1c2810, 0x1c2848u, 0x1c285cu, 0x1c286cu, 0x1c2880u, 0x1c2884u);

// fileAddNgpFile__FPci
TMB_ROUTINE(0x1c28a0, "fileAddNgpFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2934u: goto L_1c2934;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x74u));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x3cu);
    BZ_D(3) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 22));
    st<uint8_t>(call, (BZ_W(6) + 0x74u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x74u))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x74u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(5) & 0x7full;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1c2934; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x74u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x80u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1c2934:;
    { return; }
}
TMB_RESUMES(0x1c28a0, 0x1c2934u);

TMB_PORT_ORIGINAL(0x1c28a0);
// fileAddTexFile__FPci
TMB_ROUTINE(0x1c2940, "fileAddTexFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c29d0u: goto L_1c29d0;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x38u));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 22));
    st<uint8_t>(call, (BZ_W(6) + 0x38u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x38u))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x38u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(5) & 0x7full;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1c29d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x38u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1c29d0:;
    { return; }
}
TMB_RESUMES(0x1c2940, 0x1c29d0u);

TMB_PORT_ORIGINAL(0x1c2940);
// fileAddResFile__FPci
TMB_ROUTINE(0x1c29d8, "fileAddResFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2a6cu: goto L_1c2a6c;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0xb0u));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 22));
    st<uint8_t>(call, (BZ_W(6) + 0xb0u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(5) & 0x7full;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1c2a6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1c2a6c:;
    { return; }
}
TMB_RESUMES(0x1c29d8, 0x1c2a6cu);

TMB_PORT_ORIGINAL(0x1c29d8);
// fileAddName__FPc
TMB_ROUTINE(0x1c2a78, "fileAddName__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2a90u: goto L_1c2a90;
    case 0x1c2ad0u: goto L_1c2ad0;
    case 0x1c2b10u: goto L_1c2b10;
    default: break;
    }
    BZ_D(8) = 0x4a0000ull;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xfffff410u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0xb1u);
L_1c2a90:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x74u))));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(4) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x1c2a90u)) return; goto L_1c2a90; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(7))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c2b10; } }
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0xfffff410u);
L_1c2ad0:;
    BZ_D(5) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x74u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0xb1u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 8ll ? 1u : 0u; if (c) { goto L_1c2b10; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(8) + 0xfffff410u); if (c) { if (call.checkpoint(32, 0x1c2ad0u)) return; goto L_1c2ad0; } }
L_1c2b10:;
    { return; }
}
TMB_RESUMES(0x1c2a78, 0x1c2a90u, 0x1c2ad0u, 0x1c2b10u);

// fileOnlyNgpFile__FPci
TMB_ROUTINE(0x1c2b18, "fileOnlyNgpFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2b58u: goto L_1c2b58;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(5) = BZ_D(3) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x3cu), BZ_W(4));
    st<uint8_t>(call, (BZ_W(6) + 0x74u), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x40u), BZ_W(3)); if (c) { goto L_1c2b58; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x80u);
    st<uint32_t>(call, (BZ_W(6) + 0x40u), BZ_W(2));
L_1c2b58:;
    { return; }
}
TMB_RESUMES(0x1c2b18, 0x1c2b58u);

TMB_PORT_ORIGINAL(0x1c2b18);
// fileOnlyTexFile__FPci
TMB_ROUTINE(0x1c2b60, "fileOnlyTexFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2ba0u: goto L_1c2ba0;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xfffff410u);
    st<uint32_t>(call, (BZ_W(3) + 0xfffff410u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(5) & 0x7full;
    st<uint8_t>(call, (BZ_W(7) + 0x38u), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(5)); if (c) { goto L_1c2ba0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(2));
L_1c2ba0:;
    { return; }
}
TMB_RESUMES(0x1c2b60, 0x1c2ba0u);

TMB_PORT_ORIGINAL(0x1c2b60);
// fileOnlyResFile__FPci
TMB_ROUTINE(0x1c2ba8, "fileOnlyResFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2be8u: goto L_1c2be8;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(5) = BZ_D(3) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x78u), BZ_W(4));
    st<uint8_t>(call, (BZ_W(6) + 0xb0u), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x7cu), BZ_W(3)); if (c) { goto L_1c2be8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, (BZ_W(6) + 0x7cu), BZ_W(2));
L_1c2be8:;
    { return; }
}
TMB_RESUMES(0x1c2ba8, 0x1c2be8u);

TMB_PORT_ORIGINAL(0x1c2ba8);
// fileInitBeforeDbLoad__Fv
TMB_ROUTINE(0x1c2bf0, "fileInitBeforeDbLoad__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2c00u: goto L_1c2c00;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff410u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x168u);
L_1c2c00:;
    st<uint16_t>(call, (BZ_W(2) + 0xffffffc8u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(2) + 0xffffffe4u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1c2c00u)) return; goto L_1c2c00; } }
    { return; }
}
TMB_RESUMES(0x1c2bf0, 0x1c2c00u);

// filePrintFileStatus__Fv
TMB_ROUTINE(0x1c2c28, "filePrintFileStatus__Fv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1c2c28);
// fileMakeDirTree__Fv
TMB_ROUTINE(0x1c2c30, "fileMakeDirTree__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2c98u: goto L_1c2c98;
    case 0x1c2cc0u: goto L_1c2cc0;
    case 0x1c2cf8u: goto L_1c2cf8;
    case 0x1c2d00u: goto L_1c2d00;
    case 0x1c2d0cu: goto L_1c2d0c;
    case 0x1c2d68u: goto L_1c2d68;
    case 0x1c2de0u: goto L_1c2de0;
    case 0x1c2df8u: goto L_1c2df8;
    case 0x1c2e18u: goto L_1c2e18;
    case 0x1c2e20u: goto L_1c2e20;
    case 0x1c2e30u: goto L_1c2e30;
    case 0x1c2e90u: goto L_1c2e90;
    case 0x1c2eb0u: goto L_1c2eb0;
    case 0x1c2eb8u: goto L_1c2eb8;
    case 0x1c2ec8u: goto L_1c2ec8;
    case 0x1c2eccu: goto L_1c2ecc;
    case 0x1c2ef0u: goto L_1c2ef0;
    case 0x1c2f64u: goto L_1c2f64;
    case 0x1c2f90u: goto L_1c2f90;
    case 0x1c2fb0u: goto L_1c2fb0;
    case 0x1c2fe0u: goto L_1c2fe0;
    case 0x1c3000u: goto L_1c3000;
    case 0x1c3004u: goto L_1c3004;
    case 0x1c3028u: goto L_1c3028;
    case 0x1c3034u: goto L_1c3034;
    case 0x1c3044u: goto L_1c3044;
    case 0x1c3054u: goto L_1c3054;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffef20u);
    st<uint8_t>(call, (BZ_W(28) + 0xffffc978u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = 0x4a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1070u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffec00u);
    st<uint64_t>(call, (BZ_W(29) + 0x1040u), BZ_D(16));
    BZ_D(2) = 0x490000ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6c00u);
    st<uint64_t>(call, (BZ_W(29) + 0x10b0u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x8u);
    st<uint8_t>(call, (BZ_W(28) + 0xffffc979u), static_cast<uint8_t>(BZ_W(16)));
    st<uint64_t>(call, (BZ_W(29) + 0x10d0u), BZ_D(31));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x80fu);
    st<uint64_t>(call, (BZ_W(29) + 0x10c0u), BZ_D(30));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10a0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x1090u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x1080u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x1060u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x1050u), BZ_D(17));
    st<uint8_t>(call, (BZ_W(28) + 0xffffc97au), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(29) + 0x100cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x1010u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x1014u), BZ_W(2));
L_1c2c98:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(3));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0xffffffffu);
    { const bool c = BZ_SD(23) >= 0;  if (c) { if (call.checkpoint(32, 0x1c2c98u)) return; goto L_1c2c98; } }
    BZ_D(2) = 0x490000ull;
    BZ_D(23) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x6c00u);
L_1c2cc0:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(3));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0xffffffffu);
    { const bool c = BZ_SD(23) >= 0;  if (c) { if (call.checkpoint(32, 0x1c2cc0u)) return; goto L_1c2cc0; } }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffec00u);
    st<uint32_t>(call, (BZ_W(29) + 0x1008u), BZ_W(2)); if (call.callGuest(8, 0x1c3100u, 0x1c2cf8u)) return; // fileCdRead__FllPc
L_1c2cf8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9eu); if (call.callGuest(8, 0x1c3088u, 0x1c2d00u)) return; // fourCharsToInt__Fi
L_1c2d00:;
    st<uint32_t>(call, (BZ_W(29) + 0x1000u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa6u); if (call.callGuest(8, 0x1c3088u, 0x1c2d0cu)) return; // fourCharsToInt__Fi
L_1c2d0c:;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x7ffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffeu);
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(5);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1000u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 11));
    st<uint64_t>(call, BZ_W(4), BZ_D(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1014u)));
    st<uint32_t>(call, (BZ_W(29) + 0x1004u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1004u)));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1008u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1014u))); if (c) { goto L_1c3054; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x1020u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100cu)));
L_1c2d68:;
    BZ_D(21) = BZ_D(19) + BZ_D(0);
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1020u)));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1020u)));
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x1020u), BZ_W(2));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100cu)));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, (BZ_W(29) + 0x1004u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1000u), BZ_W(2));
    { const bool c = BZ_SD(4) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x100cu), BZ_W(3)); if (c) { goto L_1c3044; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1008u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = 0x4a0000ull;
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0xffffec00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1014u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x101cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1000u)));
L_1c2de0:;
    BZ_D(3) = 0x4a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffec00u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st128(call, (BZ_W(29) + 0x1030u), &BZ_Q(8)); if (call.callGuest(8, 0x1c3100u, 0x1c2df8u)) return; // fileCdRead__FllPc
L_1c2df8:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xffffec00u));
    { const bool c = BZ_D(3) == BZ_D(0); ld128(call, (BZ_W(29) + 0x1030u), &BZ_Q(8)); if (c) { goto L_1c3028; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1018u), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2u);
L_1c2e18:;
    st128(call, (BZ_W(29) + 0x1030u), &BZ_Q(8)); if (call.callGuest(8, 0x1c3088u, 0x1c2e20u)) return; // fourCharsToInt__Fi
L_1c2e20:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xau); if (call.callGuest(8, 0x1c3088u, 0x1c2e30u)) return; // fourCharsToInt__Fi
L_1c2e30:;
    BZ_D(30) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = 0x4a0000ull;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0xffffec00u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); ld128(call, (BZ_W(29) + 0x1030u), &BZ_Q(8)); if (c) { goto L_1c2ec8; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(2) + 0x21u));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c2ef0; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint16_t>(call, (BZ_W(21) + 0x16u)); goto L_1c2ecc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100cu)));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2eu); if (c) { goto L_1c2eb8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1000u)));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st128(call, (BZ_W(29) + 0x1030u), &BZ_Q(8)); if (call.callGuest(8, 0x1c33d0u, 0x1c2e90u)) return; // fileHierAddrOfSect__FUi
L_1c2e90:;
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(21) != BZ_D(0); ld128(call, (BZ_W(29) + 0x1030u), &BZ_Q(8)); if (c) { goto L_1c2ef0; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = 0x490000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x2168u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x6c00u); if (call.callGuest(8, 0x21d1c8u, 0x1c2eb0u)) return;
L_1c2eb0:;
    ld128(call, (BZ_W(29) + 0x1030u), &BZ_Q(8)); goto L_1c2ef0;
L_1c2eb8:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, BZ_W(19), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(19) + 0x1u), static_cast<uint8_t>(BZ_W(0))); goto L_1c2ef0;
L_1c2ec8:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(21) + 0x16u));
L_1c2ecc:;
    BZ_D(2) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint16_t>(call, (BZ_W(21) + 0x16u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1010u), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
L_1c2ef0:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(8)); if (c) { goto L_1c3004; } }
    BZ_D(3) = BZ_D(20) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(2) + 0x19u));
    BZ_D(4) = BZ_D(22) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(5) != BZ_D(3); st<uint16_t>(call, (BZ_W(19) + 0x14u), static_cast<uint16_t>(BZ_W(5))); if (c) { goto L_1c2f64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1010u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1008u))); if (c) { goto L_1c2f64; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = BZ_D(20) + 0x7ffull;
    st<uint64_t>(call, BZ_W(4), BZ_D(22));
    BZ_D(3) = BZ_D(3) >> 11;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1008u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1008u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x101cu)));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x101cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x1010u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x101cu), BZ_W(2));
L_1c2f64:;
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(8));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c2fb0; } }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffec00u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(3) = 0x4a0000ull;
    BZ_D(7) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffec21u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(3));
L_1c2f90:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = BZ_SD(6) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c2f90u)) return; goto L_1c2f90; } }
L_1c2fb0:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(6));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(19) + 0x14u));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x20u); goto L_1c3004; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 11);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3000; } }
L_1c2fe0:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 11);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xa0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(2) = BZ_D(3) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c2fe0u)) return; goto L_1c2fe0; } }
L_1c3000:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x20u);
L_1c3004:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(8));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(8));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2u); if (c) { if (call.checkpoint(32, 0x1c2e18u)) return; goto L_1c2e18; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1018u))); goto L_1c3034;
L_1c3028:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1018u), BZ_W(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1018u)));
L_1c3034:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1004u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1000u))); if (c) { if (call.checkpoint(32, 0x1c2de0u)) return; goto L_1c2de0; } }
L_1c3044:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1008u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100cu))); if (c) { if (call.checkpoint(32, 0x1c2d68u)) return; goto L_1c2d68; } }
L_1c3054:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10d0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x10c0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x10b0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x10a0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1090u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1080u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x1070u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x1060u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x1050u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x1040u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10e0u); return; }
}
TMB_RESUMES(0x1c2c30, 0x1c2c98u, 0x1c2cc0u, 0x1c2cf8u, 0x1c2d00u, 0x1c2d0cu, 0x1c2d68u, 0x1c2de0u, 0x1c2df8u, 0x1c2e18u, 0x1c2e20u, 0x1c2e30u, 0x1c2e90u, 0x1c2eb0u, 0x1c2eb8u, 0x1c2ec8u, 0x1c2eccu, 0x1c2ef0u, 0x1c2f64u, 0x1c2f90u, 0x1c2fb0u, 0x1c2fe0u, 0x1c3000u, 0x1c3004u, 0x1c3028u, 0x1c3034u, 0x1c3044u, 0x1c3054u);

TMB_WAITS(0x1c2c30);
// fourCharsToInt__Fi
TMB_ROUTINE(0x1c3088, "fourCharsToInt__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffec00u);
    BZ_D(8) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(5) + 0x3u));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x2u));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(8) + 0x1u));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 24);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 8);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    { BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3)); return; }
}

// twoCharsToShort__Fi
TMB_ROUTINE(0x1c30d0, "twoCharsToShort__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffec00u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0x1u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 8);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    { BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16)); return; }
}

// fileCdRead__FllPc
TMB_ROUTINE(0x1c3100, "fileCdRead__FllPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c3128u: goto L_1c3128;
    case 0x1c3134u: goto L_1c3134;
    default: break;
    }
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = BZ_D(5) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(28) + 0xffffc978u);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2116d8u, 0x1c3128u)) return;
L_1c3128:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x211f50u, 0x1c3134u)) return;
L_1c3134:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c3100, 0x1c3128u, 0x1c3134u);

TMB_WAITS(0x1c3100);
// fileCdSearchFile__FP10sceCdlFILEPCc
TMB_ROUTINE(0x1c3148, "fileCdSearchFile__FP10sceCdlFILEPCc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c31b8u: goto L_1c31b8;
    case 0x1c31e0u: goto L_1c31e0;
    case 0x1c31e4u: goto L_1c31e4;
    case 0x1c31e8u: goto L_1c31e8;
    case 0x1c3210u: goto L_1c3210;
    case 0x1c3224u: goto L_1c3224;
    case 0x1c3260u: goto L_1c3260;
    case 0x1c3288u: goto L_1c3288;
    case 0x1c32b0u: goto L_1c32b0;
    case 0x1c32bcu: goto L_1c32bc;
    case 0x1c32ccu: goto L_1c32cc;
    case 0x1c32e8u: goto L_1c32e8;
    case 0x1c32f8u: goto L_1c32f8;
    case 0x1c3320u: goto L_1c3320;
    case 0x1c3348u: goto L_1c3348;
    case 0x1c3370u: goto L_1c3370;
    case 0x1c3388u: goto L_1c3388;
    case 0x1c339cu: goto L_1c339c;
    case 0x1c33a0u: goto L_1c33a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x490000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(22) = bozo::sx32(BZ_W(2) + 0x6c00u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(20) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5cu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(23))));
    { const bool c = BZ_D(5) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (c) { goto L_1c339c; } }
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(23) + 0x1u))));
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0x1u)); if (c) { goto L_1c31e0; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(2) + BZ_D(0); if (c) { goto L_1c31e0; } }
    st<uint8_t>(call, BZ_W(20), static_cast<uint8_t>(BZ_W(5)));
L_1c31b8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(3))));
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_1c31e4; } }
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint8_t>(call, BZ_W(20), static_cast<uint8_t>(BZ_W(5))); if (call.checkpoint(32, 0x1c31b8u)) return; goto L_1c31b8; } }
    st<uint8_t>(call, BZ_W(20), static_cast<uint8_t>(BZ_W(0))); goto L_1c31e8;
L_1c31e0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
L_1c31e4:;
    st<uint8_t>(call, BZ_W(20), static_cast<uint8_t>(BZ_W(0)));
L_1c31e8:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_D(2) ^ 0x5cull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(22) + 0x16u));
    if (BZ_D(2) == 0) BZ_D(30) = BZ_D(3);
    BZ_D(20) = BZ_D(29) + BZ_D(0);
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c32cc; } }
    BZ_D(21) = BZ_D(0) + BZ_D(0);
L_1c3210:;
    BZ_D(18) = bozo::sx32(BZ_W(22) + 0x1cu);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(21));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1c3570u, 0x1c3224u)) return; // fileStringCompare__FPcT0
L_1c3224:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = ld<uint16_t>(call, (BZ_W(22) + 0x16u)); goto L_1c32bc; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(22) + 0x14u));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1c32b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x1fu);
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    st<uint32_t>(call, BZ_W(19), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(4));
L_1c3260:;
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x1c3260u)) return; goto L_1c3260; } }
    BZ_D(8) = bozo::sx32(BZ_W(18) + BZ_W(21));
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_1c3288:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x1c3288u)) return; goto L_1c3288; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c33a0;
L_1c32b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(22) + 0x16u));
L_1c32bc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u); if (c) { if (call.checkpoint(32, 0x1c3210u)) return; goto L_1c3210; } }
L_1c32cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x490000ull; if (c) { goto L_1c3388; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3388; } }
    BZ_D(18) = bozo::sx32(BZ_W(22) + 0x1cu);
    BZ_D(20) = bozo::sx32(BZ_W(17) << 2);
L_1c32e8:;
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1c3570u, 0x1c32f8u)) return; // fileStringCompare__FPcT0
L_1c32f8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(19) + 0x1fu); if (c) { goto L_1c3370; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    st<uint32_t>(call, BZ_W(19), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(4));
L_1c3320:;
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x1c3320u)) return; goto L_1c3320; } }
    BZ_D(8) = bozo::sx32(BZ_W(18) + BZ_W(20));
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_1c3348:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x1c3348u)) return; goto L_1c3348; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c33a0;
L_1c3370:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(22) + 0x16u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1c32e8u)) return; goto L_1c32e8; } }
    BZ_D(2) = 0x490000ull;
L_1c3388:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x21c0u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x6c00u); if (call.callGuest(8, 0x21d1c8u, 0x1c339cu)) return;
L_1c339c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c33a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1c3148, 0x1c31b8u, 0x1c31e0u, 0x1c31e4u, 0x1c31e8u, 0x1c3210u, 0x1c3224u, 0x1c3260u, 0x1c3288u, 0x1c32b0u, 0x1c32bcu, 0x1c32ccu, 0x1c32e8u, 0x1c32f8u, 0x1c3320u, 0x1c3348u, 0x1c3370u, 0x1c3388u, 0x1c339cu, 0x1c33a0u);

// fileHierAddrOfSect__FUi
TMB_ROUTINE(0x1c33d0, "fileHierAddrOfSect__FUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c33f0u: goto L_1c33f0;
    case 0x1c3410u: goto L_1c3410;
    case 0x1c3414u: goto L_1c3414;
    default: break;
    }
    BZ_D(2) = 0x490000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6c00u);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(2) + 0x16u));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3410; } }
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x1cu);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
L_1c33f0:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_1c3414; } }
    BZ_D(2) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 2); if (c) { if (call.checkpoint(32, 0x1c33f0u)) return; goto L_1c33f0; } }
L_1c3410:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c3414:;
    { return; }
}
TMB_RESUMES(0x1c33d0, 0x1c33f0u, 0x1c3410u, 0x1c3414u);

// filePrintCdFiles__FP13_cdFileSystemi
TMB_ROUTINE(0x1c3420, "filePrintCdFiles__FP13_cdFileSystemi", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    switch (call.from)
    {
    case 0x1c3458u: goto L_1c3458;
    case 0x1c346cu: goto L_1c346c;
    case 0x1c3470u: goto L_1c3470;
    case 0x1c3480u: goto L_1c3480;
    case 0x1c3498u: goto L_1c3498;
    case 0x1c34a0u: goto L_1c34a0;
    case 0x1c34b4u: goto L_1c34b4;
    case 0x1c34c0u: goto L_1c34c0;
    case 0x1c34e0u: goto L_1c34e0;
    case 0x1c34ecu: goto L_1c34ec;
    case 0x1c34f8u: goto L_1c34f8;
    case 0x1c3500u: goto L_1c3500;
    case 0x1c3508u: goto L_1c3508;
    case 0x1c3530u: goto L_1c3530;
    case 0x1c3534u: goto L_1c3534;
    case 0x1c3544u: goto L_1c3544;
    default: break;
    }
L_1c3420:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(20) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1c3458; } }
    BZ_D(2) = 0x490000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x6c00u);
L_1c3458:;
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u)); goto L_1c3470; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7c8u); if (call.callGuest(8, 0x21d1c8u, 0x1c346cu)) return;
L_1c346c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u));
L_1c3470:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3544; } }
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0x1cu);
L_1c3480:;
    { const bool c = BZ_SD(19) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c34b4; } }
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(18) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffb7d0u);
L_1c3498:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21d1c8u, 0x1c34a0u)) return;
L_1c34a0:;
    BZ_D(3) = BZ_SD(16) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffb7d0u); if (c) { if (call.checkpoint(32, 0x1c3498u)) return; goto L_1c3498; } }
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(17)); goto L_1c34c0;
L_1c34b4:;
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(17));
L_1c34c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x14u));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = 0x500000ull; if (c) { goto L_1c3500; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7d8u); if (call.callGuest(8, 0x21d1c8u, 0x1c34e0u)) return;
L_1c34e0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x21f0u); if (call.callGuest(8, 0x21d1c8u, 0x1c34ecu)) return;
L_1c34ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u); recursed = true; if (call.callGuest(8, 0x1c3420u, 0x1c34f8u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1c34f8u); if (ctx->leaving) return; } // filePrintCdFiles__FP13_cdFileSystemi
L_1c34f8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u)); goto L_1c3534;
L_1c3500:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7e0u); if (call.callGuest(8, 0x21d1c8u, 0x1c3508u)) return;
L_1c3508:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2200u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x18u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x10u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 11);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 11); if (call.callGuest(8, 0x21d1c8u, 0x1c3530u)) return;
L_1c3530:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u));
L_1c3534:;
    BZ_D(3) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c3480u)) return; goto L_1c3480; } }
L_1c3544:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); if (recursed && target != 0x1c34f8u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1c3420, 0x1c3458u, 0x1c346cu, 0x1c3470u, 0x1c3480u, 0x1c3498u, 0x1c34a0u, 0x1c34b4u, 0x1c34c0u, 0x1c34e0u, 0x1c34ecu, 0x1c34f8u, 0x1c3500u, 0x1c3508u, 0x1c3530u, 0x1c3534u, 0x1c3544u);

TMB_WAITS(0x1c3420);
// fileStringCompare__FPcT0
TMB_ROUTINE(0x1c3570, "fileStringCompare__FPcT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c3580u: goto L_1c3580;
    case 0x1c359cu: goto L_1c359c;
    case 0x1c35acu: goto L_1c35ac;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(6));
L_1c3580:;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_1c359c; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1c359c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_1c35ac; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_1c35ac:;
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(6)); if (c) { if (call.checkpoint(32, 0x1c3580u)) return; goto L_1c3580; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1c3570, 0x1c3580u, 0x1c359cu, 0x1c35acu);

// fileTrimPath__FPc
TMB_ROUTINE(0x1c35c0, "fileTrimPath__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c35d0u: goto L_1c35d0;
    case 0x1c3600u: goto L_1c3600;
    case 0x1c361cu: goto L_1c361c;
    case 0x1c3650u: goto L_1c3650;
    case 0x1c3668u: goto L_1c3668;
    case 0x1c3688u: goto L_1c3688;
    default: break;
    }
    BZ_D(12) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(12) + 0x43e8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x8u);
L_1c35d0:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1c35d0u)) return; goto L_1c35d0; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5cu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c361c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5cu);
L_1c3600:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x1c3600u)) return; goto L_1c3600; } }
L_1c361c:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5))));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3688; } }
    BZ_D(2) = 0x500000ull;
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(10) = bozo::sx32(BZ_W(2) + 0x43e8u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5))));
L_1c3650:;
    { const bool c = BZ_D(2) != BZ_D(11); if (c) { BZ_D(3) = ld<uint8_t>(call, BZ_W(6)); goto L_1c3668; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(6));
L_1c3668:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(10));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5))));
    { const bool c = BZ_D(2) != BZ_D(9); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1c3650u)) return; goto L_1c3650; } }
L_1c3688:;
    BZ_D(2) = bozo::sx32(BZ_W(12) + 0x43e8u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    { st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0))); return; }
}
TMB_RESUMES(0x1c35c0, 0x1c35d0u, 0x1c3600u, 0x1c361cu, 0x1c3650u, 0x1c3668u, 0x1c3688u);

// fileOutputTime__Fv
TMB_ROUTINE(0x1c3698, "fileOutputTime__Fv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// fileGetTimeString__Fv
TMB_ROUTINE(0x1c36a0, "fileGetTimeString__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c36b4u: goto L_1c36b4;
    case 0x1c36d8u: goto L_1c36d8;
    case 0x1c36e0u: goto L_1c36e0;
    case 0x1c36e4u: goto L_1c36e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x212c90u, 0x1c36b4u)) return;
L_1c36b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4a0000ull; if (c) { goto L_1c36e0; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(29) + 0x3u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2218u);
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(29) + 0x2u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xfffff598u);
    BZ_D(8) = ld<uint8_t>(call, (BZ_W(29) + 0x1u)); if (call.callGuest(8, 0x21d6f0u, 0x1c36d8u)) return;
L_1c36d8:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffff598u); goto L_1c36e4;
L_1c36e0:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffff598u);
L_1c36e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1c36a0, 0x1c36b4u, 0x1c36d8u, 0x1c36e0u, 0x1c36e4u);

}
