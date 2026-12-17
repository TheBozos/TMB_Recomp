// TMB decompilation: blimp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitBlimpBefore__5Blimp
TMB_ROUTINE(0x10e8d0, "InitBlimpBefore__5Blimp", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x90u), BZ_W(0)); return; }
}

TMB_WAITS(0x10e8d0);
// InitBlimpAfter__5Blimp
TMB_ROUTINE(0x10e8e0, "InitBlimpAfter__5Blimp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e93cu: goto L_10e93c;
    case 0x10e958u: goto L_10e958;
    case 0x10e970u: goto L_10e970;
    case 0x10e98cu: goto L_10e98c;
    case 0x10e9a0u: goto L_10e9a0;
    case 0x10e9b4u: goto L_10e9b4;
    case 0x10e9c8u: goto L_10e9c8;
    case 0x10e9dcu: goto L_10e9dc;
    case 0x10e9ecu: goto L_10e9ec;
    case 0x10e9f4u: goto L_10e9f4;
    case 0x10ea04u: goto L_10ea04;
    case 0x10ea1cu: goto L_10ea1c;
    case 0x10ea2cu: goto L_10ea2c;
    case 0x10ea5cu: goto L_10ea5c;
    case 0x10ea94u: goto L_10ea94;
    case 0x10eac0u: goto L_10eac0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(24));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_F(22) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_F(12) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_F(13) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_F(14) = BZ_F(22);
    BZ_D(1) = 0x43af0000ull;
    BZ_F(23) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(17)); if (call.callGuest(8, 0x1dc008u, 0x10e93cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10e93c:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff856cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_F(12) = BZ_F(22);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x10e958u)) return; // mathfSetFVector__FP8_fvectorfff
L_10e958:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8570u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x10e970u)) return; // mathfSetFVector__FP8_fvectorfff
L_10e970:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8574u));
    BZ_D(1) = 0xffffffffc4ac0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x10e98cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10e98c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8578u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x10e9a0u)) return; // mathfSetFVector__FP8_fvectorfff
L_10e9a0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff857cu));
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x70u);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x10e9b4u)) return; // mathfSetFVector__FP8_fvectorfff
L_10e9b4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8580u));
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x10e9c8u)) return; // mathfSetFVector__FP8_fvectorfff
L_10e9c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_F(12) = BZ_F(24); if (c) { goto L_10e9f4; } }
     if (call.callGuest(8, 0x1d4e58u, 0x10e9dcu)) return; // csCreate__Fv
L_10e9dc:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(2)); if (c) { goto L_10eac0; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x10e9ecu)) return; // hierCsAddToCsList__FP3_cs
L_10e9ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_F(12) = BZ_F(24);
L_10e9f4:;
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x10ea04u)) return; // mathfSetFVector__FP8_fvectorfff
L_10ea04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x10ea1cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10ea1c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x10ea2cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_10ea2c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x142d40u, 0x10ea5cu)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_10ea5c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(5) = BZ_D(5) | 0x7full;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x133eb0u, 0x10ea94u)) return; // RegisterFodderLock__7TheGameP8_fvector
L_10ea94:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9cu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x178f30u); return; /* initBlimpSound__10BlimpSound */
L_10eac0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x10e8e0, 0x10e93cu, 0x10e958u, 0x10e970u, 0x10e98cu, 0x10e9a0u, 0x10e9b4u, 0x10e9c8u, 0x10e9dcu, 0x10e9ecu, 0x10e9f4u, 0x10ea04u, 0x10ea1cu, 0x10ea2cu, 0x10ea5cu, 0x10ea94u, 0x10eac0u);

TMB_WAITS(0x10e8e0);
// UpdateBlimp__5Blimp
TMB_ROUTINE(0x10eae8, "UpdateBlimp__5Blimp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10eb2cu: goto L_10eb2c;
    case 0x10eb34u: goto L_10eb34;
    case 0x10eb68u: goto L_10eb68;
    case 0x10eb70u: goto L_10eb70;
    case 0x10eb7cu: goto L_10eb7c;
    case 0x10eb98u: goto L_10eb98;
    case 0x10ebc4u: goto L_10ebc4;
    case 0x10ebdcu: goto L_10ebdc;
    case 0x10ebf4u: goto L_10ebf4;
    case 0x10ebfcu: goto L_10ebfc;
    case 0x10ec04u: goto L_10ec04;
    case 0x10ec14u: goto L_10ec14;
    case 0x10ec44u: goto L_10ec44;
    case 0x10ec4cu: goto L_10ec4c;
    case 0x10ec54u: goto L_10ec54;
    case 0x10ec64u: goto L_10ec64;
    case 0x10ec6cu: goto L_10ec6c;
    case 0x10ec8cu: goto L_10ec8c;
    case 0x10eca0u: goto L_10eca0;
    case 0x10ecb4u: goto L_10ecb4;
    case 0x10ecd0u: goto L_10ecd0;
    case 0x10ed08u: goto L_10ed08;
    case 0x10ed10u: goto L_10ed10;
    case 0x10ed24u: goto L_10ed24;
    case 0x10ed28u: goto L_10ed28;
    case 0x10ed2cu: goto L_10ed2c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10ed28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_10ed2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u))); goto L_10eb34; } }
     if (call.callGuest(8, 0x10ee18u, 0x10eb2cu)) return; // UpdateDeath__5Blimp
L_10eb2c:;
     goto L_10ed08;
L_10eb34:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x44u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x40u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(2)); if (c) { goto L_10eb68; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8584u));
L_10eb68:;
     if (call.callGuest(8, 0x213ca0u, 0x10eb70u)) return; // atan2f
L_10eb70:;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1bffc8u, 0x10eb7cu)) return; // boundFAngle__FPf
L_10eb7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10eb98u)) return; // boundFAngle__FPf
L_10eb98:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8588u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(20)); goto L_10ebdc; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff858cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8590u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8594u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x18u)); if (call.callGuest(8, 0x1ee1c8u, 0x10ebc4u)) return; // smoothEasyIn__Fffff
L_10ebc4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x68u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(1)); goto L_10ebfc;
L_10ebdc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8598u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff859cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x10ebf4u)) return; // smoothEasyInAngle__Fffff
L_10ebf4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0));
L_10ebfc:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x10ec04u)) return; // boundFAngle__FPf
L_10ec04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x10ec14u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_10ec14:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85a0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10ec4c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85a4u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85a8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x24u)); if (call.callGuest(8, 0x1ee1c8u, 0x10ec44u)) return; // smoothEasyIn__Fffff
L_10ec44:;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0)); goto L_10ec8c;
L_10ec4c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x24u)); if (call.callGuest(8, 0x219b38u, 0x10ec54u)) return; // fptodp
L_10ec54:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4c18u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x10ec64u)) return; // dpsub
L_10ec64:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x10ec6cu)) return; // dptofp
L_10ec6c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0)); if (c) { goto L_10ec8c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(1));
L_10ec8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x10eca0u)) return;
L_10eca0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x10ecb4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_10ecb4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(5)); if (call.callGuest(8, 0x1dbb28u, 0x10ecd0u)) return; // mathfManhatDist__FP8_fvectorT0
L_10ecd0:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10ed08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(2)); if (c) { goto L_10ed08; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(2));
L_10ed08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); if (call.callGuest(8, 0x1c89e8u, 0x10ed10u)) return; // hdReparentCsGrid__FP3_cs
L_10ed10:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9cu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x178f40u, 0x10ed24u)) return; // updateBlimpSound__10BlimpSoundP8_fvectori
L_10ed24:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_10ed28:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_10ed2c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10eae8, 0x10eb2cu, 0x10eb34u, 0x10eb68u, 0x10eb70u, 0x10eb7cu, 0x10eb98u, 0x10ebc4u, 0x10ebdcu, 0x10ebf4u, 0x10ebfcu, 0x10ec04u, 0x10ec14u, 0x10ec44u, 0x10ec4cu, 0x10ec54u, 0x10ec64u, 0x10ec6cu, 0x10ec8cu, 0x10eca0u, 0x10ecb4u, 0x10ecd0u, 0x10ed08u, 0x10ed10u, 0x10ed24u, 0x10ed28u, 0x10ed2cu);

TMB_WAITS(0x10eae8);
// TakeHit__5BlimpP8_fvectorii
TMB_ROUTINE(0x10ed38, "TakeHit__5BlimpP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ed60u: goto L_10ed60;
    case 0x10ed88u: goto L_10ed88;
    case 0x10edd0u: goto L_10edd0;
    case 0x10edf8u: goto L_10edf8;
    case 0x10ee00u: goto L_10ee00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20)); if (call.callGuest(8, 0x133e00u, 0x10ed60u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_10ed60:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_10ed88; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_10ee00; } }
L_10ed88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_10ee00; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(12) = BZ_F(21);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e67d0u, 0x10edd0u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_10edd0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x10edf8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_10edf8:;
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_10ee00:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x10ed38, 0x10ed60u, 0x10ed88u, 0x10edd0u, 0x10edf8u, 0x10ee00u);

// UpdateDeath__5Blimp
TMB_ROUTINE(0x10ee18, "UpdateDeath__5Blimp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ee5cu: goto L_10ee5c;
    case 0x10ee8cu: goto L_10ee8c;
    case 0x10eeb8u: goto L_10eeb8;
    case 0x10eeccu: goto L_10eecc;
    case 0x10eee0u: goto L_10eee0;
    case 0x10eef4u: goto L_10eef4;
    case 0x10ef18u: goto L_10ef18;
    case 0x10ef28u: goto L_10ef28;
    case 0x10ef48u: goto L_10ef48;
    case 0x10ef58u: goto L_10ef58;
    case 0x10ef70u: goto L_10ef70;
    case 0x10ef88u: goto L_10ef88;
    case 0x10efa0u: goto L_10efa0;
    case 0x10efb4u: goto L_10efb4;
    case 0x10efccu: goto L_10efcc;
    case 0x10efe4u: goto L_10efe4;
    case 0x10effcu: goto L_10effc;
    case 0x10f000u: goto L_10f000;
    case 0x10f020u: goto L_10f020;
    case 0x10f040u: goto L_10f040;
    case 0x10f058u: goto L_10f058;
    case 0x10f05cu: goto L_10f05c;
    case 0x10f068u: goto L_10f068;
    case 0x10f088u: goto L_10f088;
    case 0x10f0a8u: goto L_10f0a8;
    case 0x10f0c0u: goto L_10f0c0;
    case 0x10f0c4u: goto L_10f0c4;
    case 0x10f0d8u: goto L_10f0d8;
    case 0x10f0fcu: goto L_10f0fc;
    case 0x10f104u: goto L_10f104;
    case 0x10f12cu: goto L_10f12c;
    case 0x10f144u: goto L_10f144;
    case 0x10f15cu: goto L_10f15c;
    case 0x10f16cu: goto L_10f16c;
    case 0x10f174u: goto L_10f174;
    case 0x10f178u: goto L_10f178;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x10ee5cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_10ee5c:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u); if (c) { goto L_10f0d8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85acu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85b0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85b4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x24u)); if (call.callGuest(8, 0x1ee1c8u, 0x10ee8cu)) return; // smoothEasyIn__Fffff
L_10ee8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85b8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85bcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0)); if (c) { goto L_10eeb8; } }
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(2));
L_10eeb8:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(17) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffc200u); if (call.callGuest(8, 0x1db230u, 0x10eeccu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_10eecc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x10eee0u)) return;
L_10eee0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x10eef4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_10eef4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x10ef18u)) return; // mathfRand__Fii
L_10ef18:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_10f000; } }
     if (call.callGuest(8, 0x21d228u, 0x10ef28u)) return;
L_10ef28:;
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_SD(2) < 32767ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10ef48; } }
    BZ_D(1) = 0x42a00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc200u), BZ_F(0)); goto L_10ef58;
L_10ef48:;
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc200u), BZ_F(0));
L_10ef58:;
    BZ_D(1) = 0xffffffffc3480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x43480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffc200u); if (call.callGuest(8, 0x1dc1d0u, 0x10ef70u)) return; // mathfRandf__Fff
L_10ef70:;
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x10ef88u)) return; // mathfRandf__Fff
L_10ef88:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x10efa0u)) return;
L_10efa0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x10efb4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_10efb4:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x10efccu)) return; // mathfRandf__Fff
L_10efcc:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x10efe4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_10efe4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x37b0ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1859c8u, 0x10effcu)) return; // playBlimpExplosion__14ExplosionSoundP8_fvector
L_10effc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_10f000:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(19) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_10f068; } }
    BZ_D(1) = 0x43160000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(20) = 0x1b0000ull;
L_10f020:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbbf0u, 0x10f040u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_10f040:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_10f05c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b0560u, 0x10f058u)) return; // SetCarOnFire__7Vehicle
L_10f058:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_10f05c:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x10f020u)) return; goto L_10f020; } }
L_10f068:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(19) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_10f174; } }
    BZ_D(1) = 0x43160000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(20) = 0x1b0000ull;
L_10f088:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbbf0u, 0x10f0a8u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_10f0a8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_10f0c4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b0560u, 0x10f0c0u)) return; // SetCarOnFire__7Vehicle
L_10f0c0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_10f0c4:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x10f088u)) return; goto L_10f088; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_10f178;
L_10f0d8:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e6610u, 0x10f0fcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_10f0fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x98u))); if (call.callGuest(8, 0x1e70b0u, 0x10f104u)) return; // particleKillFx__Fi
L_10f104:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x10u);
    st<uint32_t>(call, (BZ_W(18) + 0x34u), BZ_W(16));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x10f12cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10f12c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x10f144u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f144:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x10f15cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10f15c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x10f16cu)) return; // mathfCopyVector__FP8_fvectorT0
L_10f16c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(16)));
L_10f174:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_10f178:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x10ee18, 0x10ee5cu, 0x10ee8cu, 0x10eeb8u, 0x10eeccu, 0x10eee0u, 0x10eef4u, 0x10ef18u, 0x10ef28u, 0x10ef48u, 0x10ef58u, 0x10ef70u, 0x10ef88u, 0x10efa0u, 0x10efb4u, 0x10efccu, 0x10efe4u, 0x10effcu, 0x10f000u, 0x10f020u, 0x10f040u, 0x10f058u, 0x10f05cu, 0x10f068u, 0x10f088u, 0x10f0a8u, 0x10f0c0u, 0x10f0c4u, 0x10f0d8u, 0x10f0fcu, 0x10f104u, 0x10f12cu, 0x10f144u, 0x10f15cu, 0x10f16cu, 0x10f174u, 0x10f178u);

TMB_WAITS(0x10ee18);
// AddEpNode__5BlimpiP9_hierhead
TMB_ROUTINE(0x10f198, "AddEpNode__5BlimpiP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10f1acu: goto L_10f1ac;
    case 0x10f1b4u: goto L_10f1b4;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27d9u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27dau); if (c) { goto L_10f1ac; } }
    { st<uint32_t>(call, (BZ_W(4) + 0x90u), BZ_W(6)); return; }
L_10f1ac:;
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_W(6)); goto L_10f1b4; } }
L_10f1b4:;
    { return; }
}
TMB_RESUMES(0x10f198, 0x10f1acu, 0x10f1b4u);

}
