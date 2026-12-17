// TMB decompilation: cc6caaaa_ii, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x340u);
    BZ_D(5) = 0x750000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffa2a0u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
     if (call.callGuest(8, 0x1d67f0u, 0x2021dcu)) return; // ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii
L_2021dc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x203c18u, 0x2021ecu)) return;
L_2021ec:;
    BZ_D(2) = 0x750000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffa2a0u)));
    BZ_D(3) = BZ_D(2) ^ 0x0ull;
    BZ_D(2) = BZ_D(3) < 0x1ull ? 1u : 0u;
    BZ_D(1) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffa2a0u), BZ_W(2));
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
}
