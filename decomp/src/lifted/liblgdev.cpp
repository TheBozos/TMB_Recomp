// TMB decompilation: liblgdev, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// lgDevGetState
TMB_ROUTINE(0x20f990, "lgDevGetState", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f9a4u: goto L_20f9a4;
    case 0x20f9b0u: goto L_20f9b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ec0u); if (call.callGuest(8, 0x21d1c8u, 0x20f9a4u)) return;
L_20f9a4:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ed8u); if (call.callGuest(8, 0x21d1c8u, 0x20f9b0u)) return;
L_20f9b0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x20f990, 0x20f9a4u, 0x20f9b0u);

// lgDevEnumHint
TMB_ROUTINE(0x20f9c0, "lgDevEnumHint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f9d8u: goto L_20f9d8;
    case 0x20f9e4u: goto L_20f9e4;
    case 0x20f9fcu: goto L_20f9fc;
    case 0x20fa00u: goto L_20fa00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    { const bool c = BZ_D(4) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_20f9e4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ef8u); if (call.callGuest(8, 0x21d1c8u, 0x20f9d8u)) return;
L_20f9d8:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_20fa00;
L_20f9e4:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_20f9fc; } }
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(0));
L_20f9fc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_20fa00:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x20f9c0, 0x20f9d8u, 0x20f9e4u, 0x20f9fcu, 0x20fa00u);

// lgDevEnumerate
TMB_ROUTINE(0x20fa10, "lgDevEnumerate", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20fa38u: goto L_20fa38;
    case 0x20fa4cu: goto L_20fa4c;
    case 0x20fa58u: goto L_20fa58;
    case 0x20fa8cu: goto L_20fa8c;
    case 0x20fae8u: goto L_20fae8;
    case 0x20faf0u: goto L_20faf0;
    case 0x20faf4u: goto L_20faf4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2102f0u, 0x20fa38u)) return; // lgDevASync
L_20fa38:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(19) = 0x750000ull; if (c) { goto L_20fa58; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4f28u); if (call.callGuest(8, 0x21d1c8u, 0x20fa4cu)) return;
L_20fa4c:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_20faf4;
L_20fa58:;
    BZ_D(4) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xffffc880u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x20fa8cu)) return;
L_20fa8c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20fae8; } }
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0x27u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(16) + 0x20u), BZ_D(2));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0x2fu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(16) + 0x28u), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0x37u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(16) + 0x30u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(18) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(18), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(18) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(18) + 0x8u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(18) + 0x17u), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(18) + 0x10u), BZ_D(4));
    BZ_D(5) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xffffc880u)));
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); goto L_20faf4;
L_20fae8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4f60u); if (call.callGuest(8, 0x21d1c8u, 0x20faf0u)) return;
L_20faf0:;
    BZ_D(2) = 0xffffffff80000000ull;
L_20faf4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x20fa10, 0x20fa38u, 0x20fa4cu, 0x20fa58u, 0x20fa8cu, 0x20fae8u, 0x20faf0u, 0x20faf4u);

// lgDevOpen
TMB_ROUTINE(0x20fb10, "lgDevOpen", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20fb38u: goto L_20fb38;
    case 0x20fb4cu: goto L_20fb4c;
    case 0x20fb58u: goto L_20fb58;
    case 0x20fb8cu: goto L_20fb8c;
    case 0x20fba8u: goto L_20fba8;
    case 0x20fbccu: goto L_20fbcc;
    case 0x20fbd4u: goto L_20fbd4;
    case 0x20fbd8u: goto L_20fbd8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2102f0u, 0x20fb38u)) return; // lgDevASync
L_20fb38:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(19) = 0x750000ull; if (c) { goto L_20fb58; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4f88u); if (call.callGuest(8, 0x21d1c8u, 0x20fb4cu)) return;
L_20fb4c:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_20fbd8;
L_20fb58:;
    BZ_D(4) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xffffc880u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x20fb8cu)) return;
L_20fb8c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20fbcc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4fb0u);
    st<uint32_t>(call, BZ_W(18), BZ_W(5)); if (call.callGuest(8, 0x21d1c8u, 0x20fba8u)) return;
L_20fba8:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); goto L_20fbd8;
L_20fbcc:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4fd0u); if (call.callGuest(8, 0x21d1c8u, 0x20fbd4u)) return;
L_20fbd4:;
    BZ_D(2) = 0xffffffff80000000ull;
L_20fbd8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x20fb10, 0x20fb38u, 0x20fb4cu, 0x20fb58u, 0x20fb8cu, 0x20fba8u, 0x20fbccu, 0x20fbd4u, 0x20fbd8u);

// lgDevClose
TMB_ROUTINE(0x20fbf8, "lgDevClose", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20fc1cu: goto L_20fc1c;
    case 0x20fc50u: goto L_20fc50;
    case 0x20fc7cu: goto L_20fc7c;
    case 0x20fc84u: goto L_20fc84;
    case 0x20fc88u: goto L_20fc88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2102f0u, 0x20fc1cu)) return; // lgDevASync
L_20fc1c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0xffffc880u);
    BZ_D(4) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x20fc50u)) return;
L_20fc50:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20fc7c; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); goto L_20fc88;
L_20fc7c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ff0u); if (call.callGuest(8, 0x21d1c8u, 0x20fc84u)) return;
L_20fc84:;
    BZ_D(2) = 0xffffffff80000000ull;
L_20fc88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x20fbf8, 0x20fc1cu, 0x20fc50u, 0x20fc7cu, 0x20fc84u, 0x20fc88u);

// lgDevGetDeviceProperty
TMB_ROUTINE(0x20fca0, "lgDevGetDeviceProperty", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20fcd0u: goto L_20fcd0;
    case 0x20fce4u: goto L_20fce4;
    case 0x20fcf0u: goto L_20fcf0;
    case 0x20fd28u: goto L_20fd28;
    case 0x20fd5cu: goto L_20fd5c;
    case 0x20fd64u: goto L_20fd64;
    case 0x20fd68u: goto L_20fd68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2102f0u, 0x20fcd0u)) return; // lgDevASync
L_20fcd0:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(20) = 0x750000ull; if (c) { goto L_20fcf0; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5010u); if (call.callGuest(8, 0x21d1c8u, 0x20fce4u)) return;
L_20fce4:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_20fd68;
L_20fcf0:;
    BZ_D(4) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffc880u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(18));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x20fd28u)) return;
L_20fd28:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20fd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(6) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(6) + 0x2b40u), BZ_W(3)); goto L_20fd68;
L_20fd5c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5048u); if (call.callGuest(8, 0x21d1c8u, 0x20fd64u)) return;
L_20fd64:;
    BZ_D(2) = 0xffffffff80000000ull;
L_20fd68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x20fca0, 0x20fcd0u, 0x20fce4u, 0x20fcf0u, 0x20fd28u, 0x20fd5cu, 0x20fd64u, 0x20fd68u);

// lgDevSetDeviceProperty
TMB_ROUTINE(0x20fd88, "lgDevSetDeviceProperty", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20fdbcu: goto L_20fdbc;
    case 0x20fdf8u: goto L_20fdf8;
    case 0x20fe24u: goto L_20fe24;
    case 0x20fe2cu: goto L_20fe2c;
    case 0x20fe30u: goto L_20fe30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(20) = 0x750000ull; if (call.callGuest(8, 0x2102f0u, 0x20fdbcu)) return; // lgDevASync
L_20fdbc:;
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0xffffc880u);
    BZ_D(4) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, (BZ_W(19) + 0x14u), BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(19) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x20fdf8u)) return;
L_20fdf8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20fe24; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); goto L_20fe30;
L_20fe24:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5078u); if (call.callGuest(8, 0x21d1c8u, 0x20fe2cu)) return;
L_20fe2c:;
    BZ_D(2) = 0xffffffff80000000ull;
L_20fe30:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x20fd88, 0x20fdbcu, 0x20fdf8u, 0x20fe24u, 0x20fe2cu, 0x20fe30u);

// lgDevRead
TMB_ROUTINE(0x20fe50, "lgDevRead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20fe80u: goto L_20fe80;
    case 0x20fe94u: goto L_20fe94;
    case 0x20fea0u: goto L_20fea0;
    case 0x20fed8u: goto L_20fed8;
    case 0x20ff24u: goto L_20ff24;
    case 0x20ff2cu: goto L_20ff2c;
    case 0x20ff30u: goto L_20ff30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2102f0u, 0x20fe80u)) return; // lgDevASync
L_20fe80:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(20) = 0x750000ull; if (c) { goto L_20fea0; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x50a8u); if (call.callGuest(8, 0x21d1c8u, 0x20fe94u)) return;
L_20fe94:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_20ff30;
L_20fea0:;
    BZ_D(4) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffc880u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(18));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x20fed8u)) return;
L_20fed8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20ff24; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2b40u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, (BZ_W(4) + 0x2b40u), BZ_W(2));
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0x27u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(16) + 0x20u), BZ_D(2));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0x2fu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(16) + 0x28u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(19) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(19), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(19) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(19) + 0x8u), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xffffc880u))); goto L_20ff30;
L_20ff24:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x50d8u); if (call.callGuest(8, 0x21d1c8u, 0x20ff2cu)) return;
L_20ff2c:;
    BZ_D(2) = 0xffffffff80000000ull;
L_20ff30:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x20fe50, 0x20fe80u, 0x20fe94u, 0x20fea0u, 0x20fed8u, 0x20ff24u, 0x20ff2cu, 0x20ff30u);

// lgDevSetForceEffect
TMB_ROUTINE(0x20ff50, "lgDevSetForceEffect", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ff80u: goto L_20ff80;
    case 0x20ff90u: goto L_20ff90;
    case 0x20ffa0u: goto L_20ffa0;
    case 0x20ffa8u: goto L_20ffa8;
    case 0x20ffb4u: goto L_20ffb4;
    case 0x210014u: goto L_210014;
    case 0x210068u: goto L_210068;
    case 0x21009cu: goto L_21009c;
    case 0x2100a4u: goto L_2100a4;
    case 0x2100a8u: goto L_2100a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2102f0u, 0x20ff80u)) return; // lgDevASync
L_20ff80:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20ff90; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x50f8u); goto L_20ffa0;
L_20ff90:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(20) = 0x750000ull; if (c) { goto L_20ffb4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5130u);
L_20ffa0:;
     if (call.callGuest(8, 0x21d1c8u, 0x20ffa8u)) return;
L_20ffa8:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_2100a8;
L_20ffb4:;
    BZ_D(4) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffc880u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(19) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(19), BZ_D(2));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(19) + 0xfu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(19) + 0x8u), BZ_D(3));
    BZ_D(12) = bozo::ldl(rdram, ctx, rt, (BZ_W(19) + 0x17u), BZ_D(12));
    BZ_D(12) = bozo::ldr(rdram, ctx, rt, (BZ_W(19) + 0x10u), BZ_D(12));
    BZ_D(13) = bozo::ldl(rdram, ctx, rt, (BZ_W(19) + 0x1fu), BZ_D(13));
    BZ_D(13) = bozo::ldr(rdram, ctx, rt, (BZ_W(19) + 0x18u), BZ_D(13));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x27u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x20u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x2fu), BZ_D(3));
L_210014:;
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x28u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x37u), BZ_D(12));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x30u), BZ_D(12));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x3fu), BZ_D(13));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x38u), BZ_D(13));
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(19) + 0x27u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(19) + 0x20u), BZ_D(2));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(19) + 0x2fu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(19) + 0x28u), BZ_D(3));
    BZ_D(12) = bozo::ldl(rdram, ctx, rt, (BZ_W(19) + 0x37u), BZ_D(12));
    BZ_D(12) = bozo::ldr(rdram, ctx, rt, (BZ_W(19) + 0x30u), BZ_D(12));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x38u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x47u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x40u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x4fu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x48u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x57u), BZ_D(12));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x50u), BZ_D(12));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(13));
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x210068u)) return;
L_210068:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_21009c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(6) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(6) + 0x2b40u), BZ_W(3)); goto L_2100a8;
L_21009c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5168u); if (call.callGuest(8, 0x21d1c8u, 0x2100a4u)) return;
L_2100a4:;
    BZ_D(2) = 0xffffffff80000000ull;
L_2100a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x20ff50, 0x20ff80u, 0x20ff90u, 0x20ffa0u, 0x20ffa8u, 0x20ffb4u, 0x210014u, 0x210068u, 0x21009cu, 0x2100a4u, 0x2100a8u);

// lgDevStartForceEffect
TMB_ROUTINE(0x2100c8, "lgDevStartForceEffect", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2100f4u: goto L_2100f4;
    case 0x21012cu: goto L_21012c;
    case 0x210158u: goto L_210158;
    case 0x210160u: goto L_210160;
    case 0x210164u: goto L_210164;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(19) = 0x750000ull; if (call.callGuest(8, 0x2102f0u, 0x2100f4u)) return; // lgDevASync
L_2100f4:;
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0xffffc880u);
    BZ_D(4) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(18) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x21012cu)) return;
L_21012c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_210158; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); goto L_210164;
L_210158:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5190u); if (call.callGuest(8, 0x21d1c8u, 0x210160u)) return;
L_210160:;
    BZ_D(2) = 0xffffffff80000000ull;
L_210164:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x2100c8, 0x2100f4u, 0x21012cu, 0x210158u, 0x210160u, 0x210164u);

// lgDevStopForceEffect
TMB_ROUTINE(0x210180, "lgDevStopForceEffect", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2101acu: goto L_2101ac;
    case 0x2101e4u: goto L_2101e4;
    case 0x210210u: goto L_210210;
    case 0x210218u: goto L_210218;
    case 0x21021cu: goto L_21021c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(19) = 0x750000ull; if (call.callGuest(8, 0x2102f0u, 0x2101acu)) return; // lgDevASync
L_2101ac:;
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0xffffc880u);
    BZ_D(4) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(18) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x2101e4u)) return;
L_2101e4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_210210; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); goto L_21021c;
L_210210:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x51b8u); if (call.callGuest(8, 0x21d1c8u, 0x210218u)) return;
L_210218:;
    BZ_D(2) = 0xffffffff80000000ull;
L_21021c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x210180, 0x2101acu, 0x2101e4u, 0x210210u, 0x210218u, 0x21021cu);

// lgDevDestroyForceEffect
TMB_ROUTINE(0x210238, "lgDevDestroyForceEffect", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210264u: goto L_210264;
    case 0x21029cu: goto L_21029c;
    case 0x2102c8u: goto L_2102c8;
    case 0x2102d0u: goto L_2102d0;
    case 0x2102d4u: goto L_2102d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(19) = 0x750000ull; if (call.callGuest(8, 0x2102f0u, 0x210264u)) return; // lgDevASync
L_210264:;
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0xffffc880u);
    BZ_D(4) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(18) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x21029cu)) return;
L_21029c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_2102c8; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xffffc880u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); goto L_2102d4;
L_2102c8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x51e0u); if (call.callGuest(8, 0x21d1c8u, 0x2102d0u)) return;
L_2102d0:;
    BZ_D(2) = 0xffffffff80000000ull;
L_2102d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x210238, 0x210264u, 0x21029cu, 0x2102c8u, 0x2102d0u, 0x2102d4u);

// lgDevASync
TMB_ROUTINE(0x2102f0, "lgDevASync", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210308u: goto L_210308;
    case 0x210310u: goto L_210310;
    case 0x210320u: goto L_210320;
    case 0x21032cu: goto L_21032c;
    case 0x210330u: goto L_210330;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_210320; } }
    BZ_D(16) = 0x750000ull;
L_210308:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffc840u); if (call.callGuest(8, 0x2267d0u, 0x210310u)) return;
L_210310:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x210308u)) return; goto L_210308; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_210330;
L_210320:;
    BZ_D(4) = 0x750000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u); if (call.callGuest(8, 0x2267d0u, 0x21032cu)) return;
L_21032c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_210330:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x2102f0, 0x210308u, 0x210310u, 0x210320u, 0x21032cu, 0x210330u);

// fnReadEndFunc
TMB_ROUTINE(0x210340, "fnReadEndFunc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5cu)));
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(4) + 0x27u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(4) + 0x2fu), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, (BZ_W(4) + 0x28u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(3) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(3), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(3) + 0xfu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(3) + 0x8u), BZ_D(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2b40u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = BZ_D(2) | BZ_D(3);
    { st<uint32_t>(call, (BZ_W(5) + 0x2b40u), BZ_W(3)); return; }
}

// fnDeviceChangeEndFunc
TMB_ROUTINE(0x210388, "fnDeviceChangeEndFunc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(6) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2b40u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(5) = BZ_D(2) | BZ_D(5);
    { st<uint32_t>(call, (BZ_W(6) + 0x2b40u), BZ_W(5)); return; }
}

// fnCheckDeviceChangeEndFunc
TMB_ROUTINE(0x2103a8, "fnCheckDeviceChangeEndFunc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2103d8u: goto L_2103d8;
    default: break;
    }
    BZ_D(8) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2b40u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, (BZ_W(8) + 0x2b40u), BZ_W(2));
    { const bool c = BZ_D(2) != BZ_D(7); st<uint32_t>(call, BZ_W(6), BZ_W(2)); if (c) { goto L_2103d8; } }
    st<uint32_t>(call, (BZ_W(8) + 0x2b40u), BZ_W(0));
L_2103d8:;
    { return; }
}
TMB_RESUMES(0x2103a8, 0x2103d8u);

// lgDevAEnumHint
TMB_ROUTINE(0x2103e0, "lgDevAEnumHint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210400u: goto L_210400;
    case 0x21040cu: goto L_21040c;
    case 0x210414u: goto L_210414;
    case 0x210424u: goto L_210424;
    case 0x210430u: goto L_210430;
    case 0x21046cu: goto L_21046c;
    case 0x210470u: goto L_210470;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31)); if (c) { goto L_21040c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ef8u); if (call.callGuest(8, 0x21d1c8u, 0x210400u)) return;
L_210400:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_210470;
L_21040c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2102f0u, 0x210414u)) return; // lgDevASync
L_210414:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_210430; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5210u); if (call.callGuest(8, 0x21d1c8u, 0x210424u)) return;
L_210424:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x8ull; goto L_210470;
L_210430:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2b80u);
    BZ_D(11) = 0x210000ull;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x3a8u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu); if (call.callGuest(8, 0x2265e0u, 0x21046cu)) return;
L_21046c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_210470:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x2103e0, 0x210400u, 0x21040cu, 0x210414u, 0x210424u, 0x210430u, 0x21046cu, 0x210470u);

// lgDevARead
TMB_ROUTINE(0x210480, "lgDevARead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2104b0u: goto L_2104b0;
    case 0x2104bcu: goto L_2104bc;
    case 0x2104c4u: goto L_2104c4;
    case 0x2104d4u: goto L_2104d4;
    case 0x2104e0u: goto L_2104e0;
    case 0x210524u: goto L_210524;
    case 0x210528u: goto L_210528;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31)); if (c) { goto L_2104bc; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5250u); if (call.callGuest(8, 0x21d1c8u, 0x2104b0u)) return;
L_2104b0:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_210528;
L_2104bc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2102f0u, 0x2104c4u)) return; // lgDevASync
L_2104c4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_2104e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5280u); if (call.callGuest(8, 0x21d1c8u, 0x2104d4u)) return;
L_2104d4:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x8ull; goto L_210528;
L_2104e0:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2b80u);
    BZ_D(11) = 0x210000ull;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, (BZ_W(2) + 0x5cu), BZ_W(16));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x340u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu); if (call.callGuest(8, 0x2265e0u, 0x210524u)) return;
L_210524:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_210528:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x210480, 0x2104b0u, 0x2104bcu, 0x2104c4u, 0x2104d4u, 0x2104e0u, 0x210524u, 0x210528u);

// lgDevASetForceEffect
TMB_ROUTINE(0x210540, "lgDevASetForceEffect", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210570u: goto L_210570;
    case 0x21057cu: goto L_21057c;
    case 0x210584u: goto L_210584;
    case 0x210590u: goto L_210590;
    case 0x210598u: goto L_210598;
    case 0x2105a8u: goto L_2105a8;
    case 0x2105b4u: goto L_2105b4;
    case 0x21066cu: goto L_21066c;
    case 0x210670u: goto L_210670;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31)); if (c) { goto L_210570; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x52c0u); goto L_21057c;
L_210570:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_210590; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5130u);
L_21057c:;
     if (call.callGuest(8, 0x21d1c8u, 0x210584u)) return;
L_210584:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull; goto L_210670;
L_210590:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2102f0u, 0x210598u)) return; // lgDevASync
L_210598:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_2105b4; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x52f8u); if (call.callGuest(8, 0x21d1c8u, 0x2105a8u)) return;
L_2105a8:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x8ull; goto L_210670;
L_2105b4:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2b80u);
    BZ_D(11) = 0x210000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(17));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x388u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(18), BZ_D(3));
    BZ_D(12) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0xfu), BZ_D(12));
    BZ_D(12) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x8u), BZ_D(12));
    BZ_D(13) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x17u), BZ_D(13));
    BZ_D(13) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x10u), BZ_D(13));
    BZ_D(14) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x1fu), BZ_D(14));
    BZ_D(14) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x18u), BZ_D(14));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x27u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x20u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x2fu), BZ_D(12));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x28u), BZ_D(12));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x37u), BZ_D(13));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x30u), BZ_D(13));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x3fu), BZ_D(14));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x38u), BZ_D(14));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x27u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x20u), BZ_D(3));
    BZ_D(12) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x2fu), BZ_D(12));
    BZ_D(12) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x28u), BZ_D(12));
    BZ_D(13) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x37u), BZ_D(13));
    BZ_D(13) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x30u), BZ_D(13));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x38u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x47u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x40u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x4fu), BZ_D(12));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x48u), BZ_D(12));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x57u), BZ_D(13));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x50u), BZ_D(13));
    st<uint32_t>(call, (BZ_W(2) + 0x58u), BZ_W(14));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu); if (call.callGuest(8, 0x2265e0u, 0x21066cu)) return;
L_21066c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_210670:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x210540, 0x210570u, 0x21057cu, 0x210584u, 0x210590u, 0x210598u, 0x2105a8u, 0x2105b4u, 0x21066cu, 0x210670u);

// lgDevAStartForceEffect
TMB_ROUTINE(0x210688, "lgDevAStartForceEffect", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2106a8u: goto L_2106a8;
    case 0x2106b8u: goto L_2106b8;
    case 0x2106c4u: goto L_2106c4;
    case 0x210704u: goto L_210704;
    case 0x210708u: goto L_210708;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2102f0u, 0x2106a8u)) return; // lgDevASync
L_2106a8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_2106c4; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5340u); if (call.callGuest(8, 0x21d1c8u, 0x2106b8u)) return;
L_2106b8:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x8ull; goto L_210708;
L_2106c4:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2b80u);
    BZ_D(11) = 0x210000ull;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x388u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu); if (call.callGuest(8, 0x2265e0u, 0x210704u)) return;
L_210704:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_210708:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x210688, 0x2106a8u, 0x2106b8u, 0x2106c4u, 0x210704u, 0x210708u);

// lgDevAStopForceEffect
TMB_ROUTINE(0x210720, "lgDevAStopForceEffect", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210740u: goto L_210740;
    case 0x210750u: goto L_210750;
    case 0x21075cu: goto L_21075c;
    case 0x21079cu: goto L_21079c;
    case 0x2107a0u: goto L_2107a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2102f0u, 0x210740u)) return; // lgDevASync
L_210740:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_21075c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5388u); if (call.callGuest(8, 0x21d1c8u, 0x210750u)) return;
L_210750:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x8ull; goto L_2107a0;
L_21075c:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2b80u);
    BZ_D(11) = 0x210000ull;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc840u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x388u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5cu); if (call.callGuest(8, 0x2265e0u, 0x21079cu)) return;
L_21079c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_2107a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x210720, 0x210740u, 0x210750u, 0x21075cu, 0x21079cu, 0x2107a0u);

}
