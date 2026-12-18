// TMB decompilation: cc6caaaa_ii, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// iLoadbarCB__Fi
TMB_ROUTINE(0x202160, "iLoadbarCB__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20217cu: goto L_20217c;
    case 0x2021bcu: goto L_2021bc;
    case 0x2021dcu: goto L_2021dc;
    case 0x2021ecu: goto L_2021ec;
    case 0x202220u: goto L_202220;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(30), BZ_W(4));
     if (call.callGuest(8, 0x1fc520u, 0x20217cu)) return; // getLoadbarPacket__Fv
L_20217c:;
    st<uint32_t>(call, (BZ_W(30) + 0x4u), BZ_W(2));
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202184u)) { st<uint32_t>(call, (BZ_W(1) + 0xffffa020u), BZ_W(0)); }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202190u)) { st<uint32_t>(call, (BZ_W(1) + 0xffffa030u), BZ_W(2)); }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20219cu)) { st<uint32_t>(call, (BZ_W(1) + 0xffffe010u), BZ_W(2)); }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2021a8u)) { st<uint32_t>(call, (BZ_W(1) + 0xffffa000u), BZ_W(2)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x203c18u, 0x2021bcu)) return;
L_2021bc:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x340u); // viewDb
    BZ_D(5) = 0x750000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffa2a0u))); // oddOrEvenFrame_6
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
     if (call.callGuest(8, 0x1d67f0u, 0x2021dcu)) return; // ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii
L_2021dc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x203c18u, 0x2021ecu)) return;
L_2021ec:;
    BZ_D(2) = 0x750000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffa2a0u))); // oddOrEvenFrame_6
    BZ_D(3) = BZ_D(2) ^ 0x0ull;
    BZ_D(2) = BZ_D(3) < 0x1ull ? 1u : 0u;
    BZ_D(1) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffa2a0u), BZ_W(2)); // oddOrEvenFrame_6
    BZ_D(2) = BZ_D(0) + BZ_D(0);
     goto L_202220;
     goto L_202220;
     goto L_202220;
L_202220:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u);
    { return; }
}
TMB_RESUMES(0x202160, 0x20217cu, 0x2021bcu, 0x2021dcu, 0x2021ecu, 0x202220u);

TMB_WAITS(0x202160);
// updateBarVSyncCallback__Fi
TMB_ROUTINE(0x202238, "updateBarVSyncCallback__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2022f8u: goto L_2022f8;
    case 0x20230cu: goto L_20230c;
    case 0x202328u: goto L_202328;
    case 0x20234cu: goto L_20234c;
    case 0x20235cu: goto L_20235c;
    case 0x2023a8u: goto L_2023a8;
    case 0x2023dcu: goto L_2023dc;
    case 0x20241cu: goto L_20241c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(30), BZ_W(4));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffee3cu))); // loadbarBuf+0xc
    st<uint32_t>(call, (BZ_W(30) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffee30u); // loadbarBuf
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(30) + 0x8u), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffee30u); // loadbarBuf
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(30) + 0xcu), BZ_W(3));
    BZ_D(3) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffee30u); // loadbarBuf
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = 0xfff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(3) = 0x20000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, (BZ_W(30) + 0x10u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffbbe4u))); // evenOdd
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(1) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffbbe4u), BZ_W(2)); // evenOdd
    BZ_D(4) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x1fdb68u, 0x2022f8u)) return; // viewGetDb__Fi
L_2022f8:;
    st<uint32_t>(call, (BZ_W(30) + 0x14u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x203c18u, 0x20230cu)) return;
L_20230c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x14u)));
    BZ_D(5) = 0x500000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffbbe4u))); // evenOdd
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
     if (call.callGuest(8, 0x1d67f0u, 0x202328u)) return; // ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii
L_202328:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x14u)));
    BZ_D(6) = 0x500000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xffffbbe4u))); // evenOdd
    BZ_D(7) = 0x500000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xffffbbe4u))); // evenOdd
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
     if (call.callGuest(8, 0x1d6848u, 0x20234cu)) return; // ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii
L_20234c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x203c18u, 0x20235cu)) return;
L_20235c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202364u)) { st<uint32_t>(call, (BZ_W(1) + 0xffffa020u), BZ_W(2)); }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffee30u); // loadbarBuf
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202374u)) { st<uint32_t>(call, (BZ_W(1) + 0xffffa010u), BZ_W(2)); }
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20237cu)) { st<uint32_t>(call, (BZ_W(1) + 0xffffa030u), BZ_W(0)); }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202388u)) { st<uint32_t>(call, (BZ_W(1) + 0xffffe010u), BZ_W(2)); }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x101u);
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202394u)) { st<uint32_t>(call, (BZ_W(1) + 0xffffa000u), BZ_W(2)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x203c18u, 0x2023a8u)) return;
L_2023a8:;
    BZ_D(2) = 0x500000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffbbf4u))); // globalPercentDone
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(1) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffbbf4u), BZ_W(3)); // globalPercentDone
    BZ_D(2) = 0x500000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffbbf4u))); // globalPercentDone
    BZ_D(3) = BZ_SD(2) < 1025ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_2023dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(1) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffbbf4u), BZ_W(2)); // globalPercentDone
L_2023dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x10u)));
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffbbf4u))); // globalPercentDone
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0xcu)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
     goto L_20241c;
     goto L_20241c;
     goto L_20241c;
L_20241c:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u);
    { return; }
}
TMB_RESUMES(0x202238, 0x2022f8u, 0x20230cu, 0x202328u, 0x20234cu, 0x20235cu, 0x2023a8u, 0x2023dcu, 0x20241cu);

TMB_PORT_ORIGINAL(0x202238);
TMB_WAITS(0x202238);
}
