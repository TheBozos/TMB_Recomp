// TMB decompilation: drivein, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitDriveInBefore__7DriveIn
TMB_ROUTINE(0x125748, "InitDriveInBefore__7DriveIn", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x58u), BZ_W(0)); return; }
}

TMB_WAITS(0x125748);
// InitDriveInAfter__7DriveIn
TMB_ROUTINE(0x125758, "InitDriveInAfter__7DriveIn", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125798u: goto L_125798;
    case 0x1257acu: goto L_1257ac;
    case 0x1257c0u: goto L_1257c0;
    case 0x1257d0u: goto L_1257d0;
    case 0x1257d4u: goto L_1257d4;
    case 0x1257ecu: goto L_1257ec;
    case 0x125804u: goto L_125804;
    case 0x125814u: goto L_125814;
    case 0x125838u: goto L_125838;
    case 0x12584cu: goto L_12584c;
    case 0x125850u: goto L_125850;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x125798u)) return; // mathfSetFVector__FP8_fvectorfff
L_125798:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1257acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1257ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { goto L_1257d4; } }
     if (call.callGuest(8, 0x1d4e58u, 0x1257c0u)) return; // csCreate__Fv
L_1257c0:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(2)); if (c) { goto L_12584c; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1257d0u)) return; // hierCsAddToCsList__FP3_cs
L_1257d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
L_1257d4:;
    BZ_D(1) = 0x42c00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d6cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x1257ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1257ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x125804u)) return; // mathfSetFVector__FP8_fvectorfff
L_125804:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x125814u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_125814:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u))); if (call.callGuest(8, 0x1c89e8u, 0x125838u)) return; // hdReparentCsGrid__FP3_cs
L_125838:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_125850; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12584cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12584c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_125850:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x125758, 0x125798u, 0x1257acu, 0x1257c0u, 0x1257d0u, 0x1257d4u, 0x1257ecu, 0x125804u, 0x125814u, 0x125838u, 0x12584cu, 0x125850u);

TMB_WAITS(0x125758);
// UpdateDriveIn__7DriveIn
TMB_ROUTINE(0x125860, "UpdateDriveIn__7DriveIn", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1258bcu: goto L_1258bc;
    case 0x1258c0u: goto L_1258c0;
    case 0x1258e0u: goto L_1258e0;
    case 0x1258f4u: goto L_1258f4;
    case 0x1258fcu: goto L_1258fc;
    case 0x125924u: goto L_125924;
    case 0x12592cu: goto L_12592c;
    case 0x125934u: goto L_125934;
    case 0x125938u: goto L_125938;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_125938; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x54u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_125938; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12592c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u))); goto L_1258c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1258bc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d70u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d74u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1258e0;
L_1258bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
L_1258c0:;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1258fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1258fc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d78u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d7cu));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_1258e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x50u)));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x40u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(6) + 0x44u), BZ_F(1)); if (call.callGuest(8, 0x1d4ff8u, 0x1258f4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1258f4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_125938;
L_1258fc:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_125938; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_125938; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d80u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x50u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x40u), BZ_F(0)); if (call.callGuest(8, 0x1d4ff8u, 0x125924u)) return; // hierSetSwitch__FP11_hierswitchi
L_125924:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_125938;
L_12592c:;
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x125940u, 0x125934u)) return; // UpdateFalling__7DriveIn
L_125934:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_125938:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x125860, 0x1258bcu, 0x1258c0u, 0x1258e0u, 0x1258f4u, 0x1258fcu, 0x125924u, 0x12592cu, 0x125934u, 0x125938u);

TMB_WAITS(0x125860);
// UpdateFalling__7DriveIn
TMB_ROUTINE(0x125940, "UpdateFalling__7DriveIn", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125970u: goto L_125970;
    case 0x12598cu: goto L_12598c;
    case 0x1259a4u: goto L_1259a4;
    case 0x1259bcu: goto L_1259bc;
    case 0x1259c8u: goto L_1259c8;
    case 0x1259d4u: goto L_1259d4;
    case 0x1259e0u: goto L_1259e0;
    case 0x1259f0u: goto L_1259f0;
    case 0x125a20u: goto L_125a20;
    case 0x125a3cu: goto L_125a3c;
    case 0x125a60u: goto L_125a60;
    case 0x125a80u: goto L_125a80;
    case 0x125aa8u: goto L_125aa8;
    case 0x125ac0u: goto L_125ac0;
    case 0x125ac4u: goto L_125ac4;
    case 0x125af0u: goto L_125af0;
    case 0x125b1cu: goto L_125b1c;
    case 0x125b40u: goto L_125b40;
    case 0x125b44u: goto L_125b44;
    case 0x125b60u: goto L_125b60;
    case 0x125b64u: goto L_125b64;
    case 0x125b78u: goto L_125b78;
    case 0x125b80u: goto L_125b80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x30u); if (call.callGuest(8, 0x21d0b8u, 0x125970u)) return;
L_125970:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d84u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d88u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x12598cu)) return; // smoothEasyIn__Fffff
L_12598c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x44u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1259a4u)) return; // smoothEasyIn__Fffff
L_1259a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1259bcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1259bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1bffc8u, 0x1259c8u)) return; // boundFAngle__FPf
L_1259c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1259d4u)) return; // boundFAngle__FPf
L_1259d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1259e0u)) return; // boundFAngle__FPf
L_1259e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1259f0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1259f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(1) = 0x41880000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_125a20; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d8cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_125a20:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d90u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_125ac4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x125a3cu)) return; // mathfRand__Fii
L_125a3c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u))); goto L_125ac4; } }
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(20) = BZ_W(0);
     if (call.callGuest(8, 0x1dc1d0u, 0x125a60u)) return; // mathfRandf__Fff
L_125a60:;
    BZ_D(1) = 0x42f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x125a80u)) return; // mathfRandf__Fff
L_125a80:;
    BZ_D(1) = 0x44320000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x125aa8u)) return; // mathfRandf__Fff
L_125aa8:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x125ac0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_125ac0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
L_125ac4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d94u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_125b80; } }
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x125af0u)) return; // mathfSetFVector__FP8_fvectorfff
L_125af0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0)); if (c) { goto L_125b1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x125b1cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_125b1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_125b44; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x125b40u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_125b40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_125b44:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_125b64; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x125b60u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_125b60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
L_125b64:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x125b78u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_125b78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_125b80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x125940, 0x125970u, 0x12598cu, 0x1259a4u, 0x1259bcu, 0x1259c8u, 0x1259d4u, 0x1259e0u, 0x1259f0u, 0x125a20u, 0x125a3cu, 0x125a60u, 0x125a80u, 0x125aa8u, 0x125ac0u, 0x125ac4u, 0x125af0u, 0x125b1cu, 0x125b40u, 0x125b44u, 0x125b60u, 0x125b64u, 0x125b78u, 0x125b80u);

TMB_WAITS(0x125940);
// AddEpNode__7DriveIniP9_hierhead
TMB_ROUTINE(0x125ba0, "AddEpNode__7DriveIniP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125bacu: goto L_125bac;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179fu);
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x58u), BZ_W(6)); goto L_125bac; } }
L_125bac:;
    { return; }
}
TMB_RESUMES(0x125ba0, 0x125bacu);

}
