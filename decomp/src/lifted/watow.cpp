// TMB decompilation: watow, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitWaterTowerBefore__10WaterTower
TMB_ROUTINE(0x1b08e0, "InitWaterTowerBefore__10WaterTower", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_W(0)); return; }
}

// InitWaterTowerAfter__10WaterTower
TMB_ROUTINE(0x1b08f0, "InitWaterTowerAfter__10WaterTower", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b093cu: goto L_1b093c;
    case 0x1b0950u: goto L_1b0950;
    case 0x1b0964u: goto L_1b0964;
    case 0x1b0974u: goto L_1b0974;
    case 0x1b0978u: goto L_1b0978;
    case 0x1b0994u: goto L_1b0994;
    case 0x1b09acu: goto L_1b09ac;
    case 0x1b09bcu: goto L_1b09bc;
    case 0x1b09f0u: goto L_1b09f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x1b093cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b093c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b0950u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b0950:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { goto L_1b0978; } }
     if (call.callGuest(8, 0x1d4e58u, 0x1b0964u)) return; // csCreate__Fv
L_1b0964:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(2)); if (c) { goto L_1b09f0; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1b0974u)) return; // hierCsAddToCsList__FP3_cs
L_1b0974:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
L_1b0978:;
    BZ_D(1) = 0xffffffffc5160000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0xffffffffc4080000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb448u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x1b0994u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b0994:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x1b09acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b09ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b09bcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b09bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x64u)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(5)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1c89e8u); return; /* hdReparentCsGrid__FP3_cs */
L_1b09f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1b08f0, 0x1b093cu, 0x1b0950u, 0x1b0964u, 0x1b0974u, 0x1b0978u, 0x1b0994u, 0x1b09acu, 0x1b09bcu, 0x1b09f0u);

TMB_WAITS(0x1b08f0);
// UpdateWaterTower__10WaterTower
TMB_ROUTINE(0x1b0a08, "UpdateWaterTower__10WaterTower", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b0a5cu: goto L_1b0a5c;
    case 0x1b0a60u: goto L_1b0a60;
    case 0x1b0a7cu: goto L_1b0a7c;
    case 0x1b0a84u: goto L_1b0a84;
    case 0x1b0ab4u: goto L_1b0ab4;
    case 0x1b0ae0u: goto L_1b0ae0;
    case 0x1b0afcu: goto L_1b0afc;
    case 0x1b0b00u: goto L_1b0b00;
    case 0x1b0b1cu: goto L_1b0b1c;
    case 0x1b0b28u: goto L_1b0b28;
    case 0x1b0b30u: goto L_1b0b30;
    case 0x1b0b34u: goto L_1b0b34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1b0b34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1b0b34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b0b28; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u))); goto L_1b0a60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b0a5c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb44cu));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2)); goto L_1b0a7c;
L_1b0a5c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
L_1b0a60:;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1b0a84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b0a84; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb450u));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_1b0a7c:;
    st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_F(0)); goto L_1b0b30;
L_1b0a84:;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_1b0ab4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b0ab4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb454u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb458u));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2)); goto L_1b0b30;
L_1b0ab4:;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1b0ae0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b0ae0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb45cu));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_F(0)); goto L_1b0b30;
L_1b0ae0:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu))); goto L_1b0b00; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b0afc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb460u));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2)); goto L_1b0b1c;
L_1b0afc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu)));
L_1b0b00:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1b0b34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b0b34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb464u));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2));
L_1b0b1c:;
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2)); goto L_1b0b30;
L_1b0b28:;
     if (call.callGuest(8, 0x1b0b40u, 0x1b0b30u)) return; // UpdateFalling__10WaterTower
L_1b0b30:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1b0b34:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1b0a08, 0x1b0a5cu, 0x1b0a60u, 0x1b0a7cu, 0x1b0a84u, 0x1b0ab4u, 0x1b0ae0u, 0x1b0afcu, 0x1b0b00u, 0x1b0b1cu, 0x1b0b28u, 0x1b0b30u, 0x1b0b34u);

TMB_WAITS(0x1b0a08);
// UpdateFalling__10WaterTower
TMB_ROUTINE(0x1b0b40, "UpdateFalling__10WaterTower", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b0b70u: goto L_1b0b70;
    case 0x1b0b8cu: goto L_1b0b8c;
    case 0x1b0ba4u: goto L_1b0ba4;
    case 0x1b0bbcu: goto L_1b0bbc;
    case 0x1b0bc8u: goto L_1b0bc8;
    case 0x1b0bd4u: goto L_1b0bd4;
    case 0x1b0be0u: goto L_1b0be0;
    case 0x1b0bf0u: goto L_1b0bf0;
    case 0x1b0c1cu: goto L_1b0c1c;
    case 0x1b0c30u: goto L_1b0c30;
    case 0x1b0c5cu: goto L_1b0c5c;
    case 0x1b0c70u: goto L_1b0c70;
    case 0x1b0c94u: goto L_1b0c94;
    case 0x1b0c98u: goto L_1b0c98;
    case 0x1b0cb8u: goto L_1b0cb8;
    case 0x1b0cbcu: goto L_1b0cbc;
    case 0x1b0cdcu: goto L_1b0cdc;
    case 0x1b0ce0u: goto L_1b0ce0;
    case 0x1b0cfcu: goto L_1b0cfc;
    case 0x1b0d00u: goto L_1b0d00;
    case 0x1b0d14u: goto L_1b0d14;
    case 0x1b0d2cu: goto L_1b0d2c;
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
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1b0b70u)) return;
L_1b0b70:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb468u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb46cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x50u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x1b0b8cu)) return; // smoothEasyIn__Fffff
L_1b0b8c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x44u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1b0ba4u)) return; // smoothEasyIn__Fffff
L_1b0ba4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b0bbcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b0bbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1bffc8u, 0x1b0bc8u)) return; // boundFAngle__FPf
L_1b0bc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b0bd4u)) return; // boundFAngle__FPf
L_1b0bd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1b0be0u)) return; // boundFAngle__FPf
L_1b0be0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b0bf0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b0bf0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb470u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); if (c) { goto L_1b0c1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb474u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x60u)); goto L_1b0c30;
L_1b0c1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb478u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x60u)); if (c) { goto L_1b0c30; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb47cu));
L_1b0c30:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1b0c5c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x64u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b0d2c; } }
L_1b0c5c:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1b0c70u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b0c70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u))); goto L_1b0c98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x1b0c94u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b0c94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
L_1b0c98:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); goto L_1b0cbc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x1b0cb8u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b0cb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
L_1b0cbc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_1b0ce0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x1b0cdcu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b0cdc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
L_1b0ce0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u))); if (c) { goto L_1b0d00; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x1b0cfcu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b0cfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
L_1b0d00:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x1b0d14u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b0d14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1b0d2c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1b0b40, 0x1b0b70u, 0x1b0b8cu, 0x1b0ba4u, 0x1b0bbcu, 0x1b0bc8u, 0x1b0bd4u, 0x1b0be0u, 0x1b0bf0u, 0x1b0c1cu, 0x1b0c30u, 0x1b0c5cu, 0x1b0c70u, 0x1b0c94u, 0x1b0c98u, 0x1b0cb8u, 0x1b0cbcu, 0x1b0cdcu, 0x1b0ce0u, 0x1b0cfcu, 0x1b0d00u, 0x1b0d14u, 0x1b0d2cu);

TMB_WAITS(0x1b0b40);
// AddEpNode__10WaterToweriP9_hierhead
TMB_ROUTINE(0x1b0d48, "AddEpNode__10WaterToweriP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b0d54u: goto L_1b0d54;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28a0u);
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_W(6)); goto L_1b0d54; } }
L_1b0d54:;
    { return; }
}
TMB_RESUMES(0x1b0d48, 0x1b0d54u);

}
