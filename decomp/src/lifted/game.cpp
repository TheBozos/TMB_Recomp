// TMB decompilation: game, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// TogglePOV__7TheGamei
TMB_ROUTINE(0x1082c8, "TogglePOV__7TheGamei", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x114940u); return; /* TogglePOV__6Camerai */
    call.jumpGuest(0x1082d8u); return; // falls through
}

TMB_WAITS(0x1082c8);
// BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
TMB_ROUTINE(0x10de38, "BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0xe670ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x120480u); return; /* BlowDebris__11DebrisStuffP9_hierheadP8_fvectorT2fT2ffif */
    call.jumpGuest(0x10de48u); return; // falls through
}

TMB_WAITS(0x10de38);
// AddMessage__7TheGameiiii
TMB_ROUTINE(0x112358, "AddMessage__7TheGameiiii", calls, none)
{
    TMB_LIFTED;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(9));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(7) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); call.jumpGuest(0x142890u); return; /* AddMessage__3Hudiii */
    call.jumpGuest(0x112378u); return; // falls through
}

TMB_WAITS(0x112358);
// ReattachCamera__7TheGamei
TMB_ROUTINE(0x115b28, "ReattachCamera__7TheGamei", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x113578u); return; /* ReattachCamera__6Camerai */
    call.jumpGuest(0x115b38u); return; // falls through
}

TMB_WAITS(0x115b28);
// DetachCamera__7TheGameiP8_fvector
TMB_ROUTINE(0x115b38, "DetachCamera__7TheGameiP8_fvector", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x1134b8u); return; /* DetachCamera__6CameraiP8_fvector */
    call.jumpGuest(0x115b48u); return; // falls through
}

TMB_WAITS(0x115b38);
// prisonAddNode__7TheGameiP9_hierhead
TMB_ROUTINE(0x120010, "prisonAddNode__7TheGameiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x160000ull;
    BZ_D(2) = BZ_D(2) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x157e80u); return; /* prisonAddNode__6PrisoniP9_hierhead */
    call.jumpGuest(0x120020u); return; // falls through
}

TMB_WAITS(0x120010);
// prisonGuardTowerDestroyed__7TheGame
TMB_ROUTINE(0x125730, "prisonGuardTowerDestroyed__7TheGame", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x160000ull;
    BZ_D(2) = BZ_D(2) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x158f90u); return; /* prisonGuardTowerDestroyed__6Prison */
    call.jumpGuest(0x125740u); return; // falls through
}

TMB_WAITS(0x125730);
// Init__7TheGame
TMB_ROUTINE(0x12ea70, "Init__7TheGame", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb68u), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb6cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(6) + 0x4038u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb60u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb64u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb5cu), BZ_W(0)); call.jumpGuest(0x1dc180u); return; /* mathfRandInit__Fi */
    call.jumpGuest(0x12eaa8u); return; // falls through
}

TMB_WAITS(0x12ea70);
// InitBeforeDbLoad__7TheGame
TMB_ROUTINE(0x12eaa8, "InitBeforeDbLoad__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12eafcu: goto L_12eafc;
    case 0x12eb20u: goto L_12eb20;
    case 0x12eb38u: goto L_12eb38;
    case 0x12eb50u: goto L_12eb50;
    case 0x12eb68u: goto L_12eb68;
    case 0x12eb80u: goto L_12eb80;
    case 0x12ebb8u: goto L_12ebb8;
    case 0x12ebd0u: goto L_12ebd0;
    case 0x12ebd8u: goto L_12ebd8;
    case 0x12ebe0u: goto L_12ebe0;
    case 0x12ebe8u: goto L_12ebe8;
    case 0x12ebf0u: goto L_12ebf0;
    case 0x12ebf8u: goto L_12ebf8;
    case 0x12ec00u: goto L_12ec00;
    case 0x12ec08u: goto L_12ec08;
    case 0x12ec10u: goto L_12ec10;
    case 0x12ec18u: goto L_12ec18;
    case 0x12ec20u: goto L_12ec20;
    case 0x12ec28u: goto L_12ec28;
    case 0x12ec50u: goto L_12ec50;
    case 0x12ec58u: goto L_12ec58;
    case 0x12ec80u: goto L_12ec80;
    case 0x12eca4u: goto L_12eca4;
    case 0x12ecb0u: goto L_12ecb0;
    case 0x12ecbcu: goto L_12ecbc;
    case 0x12ecc8u: goto L_12ecc8;
    case 0x12ecd4u: goto L_12ecd4;
    case 0x12ecf8u: goto L_12ecf8;
    case 0x12ed08u: goto L_12ed08;
    case 0x12ed10u: goto L_12ed10;
    case 0x12ed18u: goto L_12ed18;
    case 0x12ed34u: goto L_12ed34;
    case 0x12ed38u: goto L_12ed38;
    case 0x12ed40u: goto L_12ed40;
    case 0x12ed4cu: goto L_12ed4c;
    case 0x12ed54u: goto L_12ed54;
    case 0x12ed5cu: goto L_12ed5c;
    case 0x12ed68u: goto L_12ed68;
    case 0x12ed6cu: goto L_12ed6c;
    case 0x12ed80u: goto L_12ed80;
    case 0x12ed88u: goto L_12ed88;
    case 0x12ed90u: goto L_12ed90;
    case 0x12ed9cu: goto L_12ed9c;
    case 0x12edb8u: goto L_12edb8;
    case 0x12edc4u: goto L_12edc4;
    case 0x12edccu: goto L_12edcc;
    case 0x12edd4u: goto L_12edd4;
    case 0x12ee28u: goto L_12ee28;
    case 0x12ee38u: goto L_12ee38;
    case 0x12ee48u: goto L_12ee48;
    case 0x12ee50u: goto L_12ee50;
    case 0x12ee60u: goto L_12ee60;
    case 0x12ee70u: goto L_12ee70;
    case 0x12ee7cu: goto L_12ee7c;
    case 0x12eea8u: goto L_12eea8;
    case 0x12eeb8u: goto L_12eeb8;
    case 0x12eec8u: goto L_12eec8;
    case 0x12eed8u: goto L_12eed8;
    case 0x12eee8u: goto L_12eee8;
    case 0x12eef8u: goto L_12eef8;
    case 0x12ef00u: goto L_12ef00;
    case 0x12ef28u: goto L_12ef28;
    case 0x12ef38u: goto L_12ef38;
    case 0x12ef58u: goto L_12ef58;
    case 0x12ef78u: goto L_12ef78;
    case 0x12efa4u: goto L_12efa4;
    case 0x12efb4u: goto L_12efb4;
    case 0x12efe0u: goto L_12efe0;
    case 0x12eff0u: goto L_12eff0;
    case 0x12f01cu: goto L_12f01c;
    case 0x12f02cu: goto L_12f02c;
    case 0x12f03cu: goto L_12f03c;
    case 0x12f068u: goto L_12f068;
    case 0x12f094u: goto L_12f094;
    case 0x12f0a8u: goto L_12f0a8;
    case 0x12f0d4u: goto L_12f0d4;
    case 0x12f100u: goto L_12f100;
    case 0x12f120u: goto L_12f120;
    case 0x12f140u: goto L_12f140;
    case 0x12f164u: goto L_12f164;
    case 0x12f174u: goto L_12f174;
    case 0x12f194u: goto L_12f194;
    case 0x12f198u: goto L_12f198;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4028u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6654u)));
    st<uint32_t>(call, (BZ_W(18) + 0x3e40u), BZ_W(0));
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x3ff4u), BZ_W(19)); if (c) { goto L_12eafc; } }
    st<uint32_t>(call, (BZ_W(18) + 0x6654u), BZ_W(19));
L_12eafc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x3db4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3d80u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x3d84u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x3dc4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3fd8u), BZ_W(0)); if (call.callGuest(8, 0x12f1b8u, 0x12eb20u)) return; // InitTypeOfVehicles__7TheGame
L_12eb20:;
    st<uint32_t>(call, (BZ_W(16) + 0x28e8u), BZ_W(0));
    BZ_D(6) = 0x140000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0xa00ull; if (call.callGuest(8, 0x21d0b8u, 0x12eb38u)) return;
L_12eb38:;
    BZ_D(4) = 0x140000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0xa00ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1f90u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x21d0b8u, 0x12eb50u)) return;
L_12eb50:;
    BZ_D(4) = 0x140000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x2990ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3d40u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x21d0b8u, 0x12eb68u)) return;
L_12eb68:;
    BZ_D(4) = 0x140000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x66d0ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1b80u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x21d0b8u, 0x12eb80u)) return;
L_12eb80:;
    BZ_D(4) = 0x150000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x3fb8u), BZ_W(19));
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    st<uint32_t>(call, (BZ_W(16) + 0x3fb0u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x3dc8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3fc8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x260u);
    st<uint32_t>(call, (BZ_W(16) + 0x3fb4u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x3e60u);
    st<uint32_t>(call, (BZ_W(16) + 0x4030u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0x4034u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf0cu), BZ_W(0)); if (call.callGuest(8, 0x108b98u, 0x12ebb8u)) return; // attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint
L_12ebb8:;
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x91b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x260u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x27e0u); if (call.callGuest(8, 0x108b98u, 0x12ebd0u)) return; // attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint
L_12ebd0:;
     if (call.callGuest(8, 0x1ef840u, 0x12ebd8u)) return; // terrainInitBeforeDbLoad__Fv
L_12ebd8:;
     if (call.callGuest(8, 0x1d4c88u, 0x12ebe0u)) return; // hierInit__Fv
L_12ebe0:;
     if (call.callGuest(8, 0x1fde40u, 0x12ebe8u)) return; // viewInit__Fv
L_12ebe8:;
     if (call.callGuest(8, 0x1eb068u, 0x12ebf0u)) return; // plightInit__Fv
L_12ebf0:;
     if (call.callGuest(8, 0x1c36f8u, 0x12ebf8u)) return; // fogInit__Fv
L_12ebf8:;
     if (call.callGuest(8, 0x1e35a8u, 0x12ec00u)) return; // particleInit__Fv
L_12ec00:;
     if (call.callGuest(8, 0x1c2bf0u, 0x12ec08u)) return; // fileInitBeforeDbLoad__Fv
L_12ec08:;
     if (call.callGuest(8, 0x1bfe18u, 0x12ec10u)) return; // animationInitGlobal__Fv
L_12ec10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u))); if (call.callGuest(8, 0x142d08u, 0x12ec18u)) return; // Init__12Interactives
L_12ec18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb4u))); if (call.callGuest(8, 0x121298u, 0x12ec20u)) return; // Init__13Destructibles
L_12ec20:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1d5058u, 0x12ec28u)) return; // hierSetKlod__Ff
L_12ec28:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6650u)));
    BZ_D(2) = BZ_D(3) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12ed88; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x52e0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x12ed88u: goto L_12ed88; case 0x12ec50u: goto L_12ec50; case 0x12ec80u: goto L_12ec80; default: break; } call.jumpGuest(target); return; }
L_12ec50:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fdb88u, 0x12ec58u)) return; // viewSetNumViews__Fi
L_12ec58:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_12ed34; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); goto L_12ed38; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12ed54;
L_12ec80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12ed10; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1fdb88u, 0x12eca4u)) return; // viewSetNumViews__Fi
L_12eca4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x12ecb0u)) return; // viewCreate__F10_viewportsi
L_12ecb0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x12ecbcu)) return; // viewCreate__F10_viewportsi
L_12ecbc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fca00u, 0x12ecc8u)) return; // viewCreate__F10_viewportsi
L_12ecc8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1fca00u, 0x12ecd4u)) return; // viewCreate__F10_viewportsi
L_12ecd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x140000ull;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x43e0u), BZ_W(5)); if (call.callGuest(8, 0x112e50u, 0x12ecf8u)) return; // Init__6Camera
L_12ecf8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1d5058u, 0x12ed08u)) return; // hierSetKlod__Ff
L_12ed08:;
     goto L_12edd4;
L_12ed10:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fdb88u, 0x12ed18u)) return; // viewSetNumViews__Fi
L_12ed18:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_12ed34; } }
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12ed54; } }
L_12ed34:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
L_12ed38:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x12ed40u)) return; // viewCreate__F10_viewportsi
L_12ed40:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x12ed4cu)) return; // viewCreate__F10_viewportsi
L_12ed4c:;
    BZ_D(4) = 0x140000ull; goto L_12ed6c;
L_12ed54:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x12ed5cu)) return; // viewCreate__F10_viewportsi
L_12ed5c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x12ed68u)) return; // viewCreate__F10_viewportsi
L_12ed68:;
    BZ_D(4) = 0x140000ull;
L_12ed6c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(4) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(4) + 0x43e0u), BZ_W(2)); if (call.callGuest(8, 0x112e50u, 0x12ed80u)) return; // Init__6Camera
L_12ed80:;
     goto L_12edd4;
L_12ed88:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fdb88u, 0x12ed90u)) return; // viewSetNumViews__Fi
L_12ed90:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x12ed9cu)) return; // viewCreate__F10_viewportsi
L_12ed9c:;
    BZ_D(16) = 0x140000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = BZ_D(16) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(16) + 0x43e0u), BZ_W(2)); if (call.callGuest(8, 0x1fdb88u, 0x12edb8u)) return; // viewSetNumViews__Fi
L_12edb8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x12edc4u)) return; // viewCreate__F10_viewportsi
L_12edc4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x112e50u, 0x12edccu)) return; // Init__6Camera
L_12edcc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x43e0u), BZ_W(2));
L_12edd4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = 0x1b0000ull;
    BZ_D(1) = 0xffffffffc4800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = 0x190000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    st<uint32_t>(call, (BZ_W(2) + 0x3d78u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x3d7cu), BZ_F(1));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf5cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf2cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf58u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf28u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf60u), BZ_W(3)); if (call.callGuest(8, 0x1b0d60u, 0x12ee28u)) return; // InitWeaponsBefore__7Weapons
L_12ee28:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x153d90u, 0x12ee38u)) return; // InitPickupsBefore__7Pickups
L_12ee38:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x137210u, 0x12ee48u)) return; // InitBeforeDbLoad__12HealthStands
L_12ee48:;
     if (call.callGuest(8, 0x1533f0u, 0x12ee50u)) return; // init__7PedPimp
L_12ee50:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe2d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x10d538u, 0x12ee60u)) return; // init__15PedWorldManager
L_12ee60:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
L_12ee70:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x13d4d8u, 0x12ee7cu)) return; // InitBeforeDbLoad__3Hudi
L_12ee7c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa00u); if (c) { if (call.checkpoint(32, 0x12ee70u)) return; goto L_12ee70; } }
    BZ_D(16) = 0x1b0000ull;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0xe670ull;
    st<uint32_t>(call, (BZ_W(16) + 0x3d70u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x120228u, 0x12eea8u)) return; // InitBefore__11DebrisStuff
L_12eea8:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x1e10ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x189580u, 0x12eeb8u)) return; // InitBefore__16TimberDebrisPool
L_12eeb8:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3570ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x168180u, 0x12eec8u)) return; // skidmarkInit__9SkidMarks
L_12eec8:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e00ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x1151d8u, 0x12eed8u)) return; // InitBefore__8Clappers
L_12eed8:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e90ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x169960u, 0x12eee8u)) return; // InitBefore__8Smashers
L_12eee8:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0x9c20ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x137d78u, 0x12eef8u)) return; // InitHelisBefore__11Helicopters
L_12eef8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x135230u, 0x12ef00u)) return; // gameSniperPointsInit__7TheGame
L_12ef00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    BZ_D(2) = BZ_D(3) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12f194; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5310u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x12efa4u: goto L_12efa4; case 0x12ef28u: goto L_12ef28; case 0x12ef78u: goto L_12ef78; case 0x12efe0u: goto L_12efe0; case 0x12f194u: goto L_12f194; case 0x12f01cu: goto L_12f01c; case 0x12f068u: goto L_12f068; case 0x12f094u: goto L_12f094; case 0x12f0a8u: goto L_12f0a8; case 0x12f0d4u: goto L_12f0d4; case 0x12f120u: goto L_12f120; case 0x12ef58u: goto L_12ef58; case 0x12f140u: goto L_12f140; default: break; } call.jumpGuest(target); return; }
L_12ef28:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa810ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x1430f0u, 0x12ef38u)) return; // InitJetBefore__7JunkJet
L_12ef38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1440e8u); return; /* JunkyardInitBefore__Fv */
L_12ef58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1440e8u); return; /* JunkyardInitBefore__Fv */
L_12ef78:;
    BZ_D(4) = 0x160000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = BZ_D(4) | 0x3070ull;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x12d858u); return; /* freewayInitBefore__7Freeway */
L_12efa4:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa950ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x1b08e0u, 0x12efb4u)) return; // InitWaterTowerBefore__10WaterTower
L_12efb4:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = BZ_D(4) | 0xaa00ull;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x12a3b8u); return; /* InitFerrisWheelBefore__11FerrisWheel */
L_12efe0:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x157a60u, 0x12eff0u)) return; // prisonInitBefore__6Prison
L_12eff0:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = BZ_D(4) | 0xab10ull;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x10e8d0u); return; /* InitBlimpBefore__5Blimp */
L_12f01c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa560ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x129568u, 0x12f02cu)) return; // InitBefore__7EnvHeli
L_12f02c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xabc0ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x1359e8u, 0x12f03cu)) return; // InitGasTankBefore__7GasTank
L_12f03c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = BZ_D(4) | 0xac50ull;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1359e8u); return; /* InitGasTankBefore__7GasTank */
L_12f068:;
    BZ_D(4) = 0x160000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = BZ_D(4) | 0x33e0ull;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x142cd8u); return; /* initBefore__11HighwayLoop */
L_12f094:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x294cu), BZ_W(0)); goto L_12f194;
L_12f0a8:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = BZ_D(4) | 0xaab0ull;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x125748u); return; /* InitDriveInBefore__7DriveIn */
L_12f0d4:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_12f100; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_12f100; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_12f198; } }
L_12f100:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x12ce70u); return; /* forceFieldInitBefore__Fv */
L_12f120:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x159948u); return; /* prisonShipInitBefore__Fv */
L_12f140:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_12f164; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_12f198; } }
L_12f164:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x10f1c0u, 0x12f174u)) return; // InitBossBefore__9FinalBoss
L_12f174:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x12ce70u); return; /* forceFieldInitBefore__Fv */
L_12f194:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_12f198:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x12eaa8, 0x12eafcu, 0x12eb20u, 0x12eb38u, 0x12eb50u, 0x12eb68u, 0x12eb80u, 0x12ebb8u, 0x12ebd0u, 0x12ebd8u, 0x12ebe0u, 0x12ebe8u, 0x12ebf0u, 0x12ebf8u, 0x12ec00u, 0x12ec08u, 0x12ec10u, 0x12ec18u, 0x12ec20u, 0x12ec28u, 0x12ec50u, 0x12ec58u, 0x12ec80u, 0x12eca4u, 0x12ecb0u, 0x12ecbcu, 0x12ecc8u, 0x12ecd4u, 0x12ecf8u, 0x12ed08u, 0x12ed10u, 0x12ed18u, 0x12ed34u, 0x12ed38u, 0x12ed40u, 0x12ed4cu, 0x12ed54u, 0x12ed5cu, 0x12ed68u, 0x12ed6cu, 0x12ed80u, 0x12ed88u, 0x12ed90u, 0x12ed9cu, 0x12edb8u, 0x12edc4u, 0x12edccu, 0x12edd4u, 0x12ee28u, 0x12ee38u, 0x12ee48u, 0x12ee50u, 0x12ee60u, 0x12ee70u, 0x12ee7cu, 0x12eea8u, 0x12eeb8u, 0x12eec8u, 0x12eed8u, 0x12eee8u, 0x12eef8u, 0x12ef00u, 0x12ef28u, 0x12ef38u, 0x12ef58u, 0x12ef78u, 0x12efa4u, 0x12efb4u, 0x12efe0u, 0x12eff0u, 0x12f01cu, 0x12f02cu, 0x12f03cu, 0x12f068u, 0x12f094u, 0x12f0a8u, 0x12f0d4u, 0x12f100u, 0x12f120u, 0x12f140u, 0x12f164u, 0x12f174u, 0x12f194u, 0x12f198u);

TMB_WAITS(0x12eaa8);
// InitTypeOfVehicles__7TheGame
TMB_ROUTINE(0x12f1b8, "InitTypeOfVehicles__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12f1c8u: goto L_12f1c8;
    case 0x12f1f8u: goto L_12f1f8;
    case 0x12f230u: goto L_12f230;
    default: break;
    }
    BZ_D(2) = 0x130000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x71u);
    BZ_D(2) = BZ_D(2) | 0xe280ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_12f1c8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffd300u);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x12f1c8u)) return; goto L_12f1c8; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x28bcull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_12f1f8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x12f1f8u)) return; goto L_12f1f8; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(3) = BZ_D(3) | 0x2dacull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_12f230:;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_SD(3) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x12f230u)) return; goto L_12f230; } }
    { return; }
}
TMB_RESUMES(0x12f1b8, 0x12f1c8u, 0x12f1f8u, 0x12f230u);

TMB_WAITS(0x12f1b8);
// InitAfterDbLoad__7TheGame
TMB_ROUTINE(0x12f258, "InitAfterDbLoad__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12f294u: goto L_12f294;
    case 0x12f2b8u: goto L_12f2b8;
    case 0x12f2c0u: goto L_12f2c0;
    case 0x12f2d0u: goto L_12f2d0;
    case 0x12f2e4u: goto L_12f2e4;
    case 0x12f2ecu: goto L_12f2ec;
    case 0x12f2fcu: goto L_12f2fc;
    case 0x12f30cu: goto L_12f30c;
    case 0x12f31cu: goto L_12f31c;
    case 0x12f32cu: goto L_12f32c;
    case 0x12f354u: goto L_12f354;
    case 0x12f360u: goto L_12f360;
    case 0x12f36cu: goto L_12f36c;
    case 0x12f378u: goto L_12f378;
    case 0x12f384u: goto L_12f384;
    case 0x12f390u: goto L_12f390;
    case 0x12f39cu: goto L_12f39c;
    case 0x12f3a8u: goto L_12f3a8;
    case 0x12f3b4u: goto L_12f3b4;
    case 0x12f3c0u: goto L_12f3c0;
    case 0x12f3c8u: goto L_12f3c8;
    case 0x12f3f8u: goto L_12f3f8;
    case 0x12f418u: goto L_12f418;
    case 0x12f43cu: goto L_12f43c;
    case 0x12f44cu: goto L_12f44c;
    case 0x12f450u: goto L_12f450;
    case 0x12f454u: goto L_12f454;
    case 0x12f458u: goto L_12f458;
    case 0x12f470u: goto L_12f470;
    case 0x12f480u: goto L_12f480;
    case 0x12f488u: goto L_12f488;
    case 0x12f490u: goto L_12f490;
    case 0x12f4a0u: goto L_12f4a0;
    case 0x12f4b0u: goto L_12f4b0;
    case 0x12f4c4u: goto L_12f4c4;
    case 0x12f4ccu: goto L_12f4cc;
    case 0x12f4d4u: goto L_12f4d4;
    case 0x12f4e4u: goto L_12f4e4;
    case 0x12f4f0u: goto L_12f4f0;
    case 0x12f518u: goto L_12f518;
    case 0x12f520u: goto L_12f520;
    case 0x12f530u: goto L_12f530;
    case 0x12f540u: goto L_12f540;
    case 0x12f548u: goto L_12f548;
    case 0x12f550u: goto L_12f550;
    case 0x12f560u: goto L_12f560;
    case 0x12f568u: goto L_12f568;
    case 0x12f570u: goto L_12f570;
    case 0x12f574u: goto L_12f574;
    case 0x12f580u: goto L_12f580;
    case 0x12f588u: goto L_12f588;
    case 0x12f598u: goto L_12f598;
    case 0x12f5a0u: goto L_12f5a0;
    case 0x12f5b0u: goto L_12f5b0;
    case 0x12f5b8u: goto L_12f5b8;
    case 0x12f5c8u: goto L_12f5c8;
    case 0x12f5d8u: goto L_12f5d8;
    case 0x12f5e0u: goto L_12f5e0;
    case 0x12f5f0u: goto L_12f5f0;
    case 0x12f604u: goto L_12f604;
    case 0x12f60cu: goto L_12f60c;
    case 0x12f614u: goto L_12f614;
    case 0x12f628u: goto L_12f628;
    case 0x12f63cu: goto L_12f63c;
    case 0x12f644u: goto L_12f644;
    case 0x12f654u: goto L_12f654;
    case 0x12f65cu: goto L_12f65c;
    case 0x12f670u: goto L_12f670;
    case 0x12f678u: goto L_12f678;
    case 0x12f68cu: goto L_12f68c;
    case 0x12f694u: goto L_12f694;
    case 0x12f69cu: goto L_12f69c;
    case 0x12f6b0u: goto L_12f6b0;
    case 0x12f6b8u: goto L_12f6b8;
    case 0x12f6c0u: goto L_12f6c0;
    case 0x12f6c8u: goto L_12f6c8;
    case 0x12f6d0u: goto L_12f6d0;
    case 0x12f6e0u: goto L_12f6e0;
    case 0x12f6e8u: goto L_12f6e8;
    case 0x12f6f0u: goto L_12f6f0;
    case 0x12f6f8u: goto L_12f6f8;
    case 0x12f700u: goto L_12f700;
    case 0x12f708u: goto L_12f708;
    case 0x12f72cu: goto L_12f72c;
    case 0x12f73cu: goto L_12f73c;
    case 0x12f740u: goto L_12f740;
    case 0x12f778u: goto L_12f778;
    case 0x12f780u: goto L_12f780;
    case 0x12f784u: goto L_12f784;
    case 0x12f7a0u: goto L_12f7a0;
    case 0x12f7b4u: goto L_12f7b4;
    case 0x12f7c8u: goto L_12f7c8;
    case 0x12f808u: goto L_12f808;
    case 0x12f810u: goto L_12f810;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(18) = BZ_D(4) + BZ_D(0); if (c) { goto L_12f294; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x2368u), BZ_W(2));
L_12f294:;
    BZ_D(16) = 0x190000ull;
    BZ_D(17) = 0x1b0000ull;
    BZ_D(16) = BZ_D(16) | 0xbe40ull;
    BZ_D(17) = bozo::sx32(BZ_W(18) + BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x4164u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x153e98u, 0x12f2b8u)) return; // InitPickupsAfter__7Pickups
L_12f2b8:;
     if (call.callGuest(8, 0x109bb0u, 0x12f2c0u)) return; // attractiReadPointsFromDisk__Fv
L_12f2c0:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe2d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x153a20u, 0x12f2d0u)) return; // readPointsFromDisk__8PedPToolP8PedWorld
L_12f2d0:;
    BZ_D(4) = 0x150000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(4) | 0x57cull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x13aab8u, 0x12f2e4u)) return; // readHighwaysFromDisk__12HighwayPToolP7Highwayi
L_12f2e4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1565d8u, 0x12f2ecu)) return; // readPointsFromDisk__11PickupPToolP7Pickups
L_12f2ec:;
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0xba50ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x109798u, 0x12f2fcu)) return; // attractInitAfterDbLoad__18AttractPointGroups
L_12f2fc:;
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x108bb0u, 0x12f30cu)) return; // attractInitAfterDbLoad__15AttractorPoints
L_12f30c:;
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x91b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x108bb0u, 0x12f31cu)) return; // attractInitAfterDbLoad__15AttractorPoints
L_12f31c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xadd0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10aa90u, 0x12f32cu)) return; // attractiInitLevelsFleeSpots__FP12_fleeSpotDat
L_12f32c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db0u)));
    BZ_D(2) = BZ_D(3) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12f3c0; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5370u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x12f360u: goto L_12f360; case 0x12f354u: goto L_12f354; case 0x12f3c0u: goto L_12f3c0; case 0x12f384u: goto L_12f384; case 0x12f3a8u: goto L_12f3a8; case 0x12f36cu: goto L_12f36c; case 0x12f390u: goto L_12f390; case 0x12f39cu: goto L_12f39c; case 0x12f378u: goto L_12f378; case 0x12f3b4u: goto L_12f3b4; default: break; } call.jumpGuest(target); return; }
L_12f354:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu); goto L_12f3c8;
L_12f360:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x32u); goto L_12f3c8;
L_12f36c:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu); goto L_12f3c8;
L_12f378:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u); goto L_12f3c8;
L_12f384:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u); goto L_12f3c8;
L_12f390:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5au); goto L_12f3c8;
L_12f39c:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu); goto L_12f3c8;
L_12f3a8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u); goto L_12f3c8;
L_12f3b4:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u); goto L_12f3c8;
L_12f3c0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x46u);
L_12f3c8:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3ff0u), BZ_W(3));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_12f3f8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = 0x1b0000ull; if (c) { goto L_12f418; } }
    BZ_D(4) = 0x150000ull; goto L_12f458;
L_12f3f8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3ff0u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    st<uint32_t>(call, (BZ_W(2) + 0x3ff0u), BZ_W(3)); goto L_12f450;
L_12f418:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ff0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(2) = BZ_SD(3) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x3ff0u), BZ_W(3)); if (c) { goto L_12f43c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x32u); goto L_12f44c;
L_12f43c:;
    BZ_D(2) = BZ_SD(3) < 101ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = 0x1b0000ull; if (c) { goto L_12f454; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
L_12f44c:;
    st<uint32_t>(call, (BZ_W(4) + 0x3ff0u), BZ_W(2));
L_12f450:;
    BZ_D(16) = 0x1b0000ull;
L_12f454:;
    BZ_D(4) = 0x150000ull;
L_12f458:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0x91b0ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3ff0u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf68u), BZ_W(2)); if (call.callGuest(8, 0x12bde0u, 0x12f470u)) return; // init__12FodderDriverP15AttractorPoints
L_12f470:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1b0f30u, 0x12f480u)) return; // InitWeaponsAfter__7Weapons
L_12f480:;
     if (call.callGuest(8, 0x1e3780u, 0x12f488u)) return; // particleInitAfter__Fv
L_12f488:;
     if (call.callGuest(8, 0x1ef848u, 0x12f490u)) return; // terrainInitialize__Fv
L_12f490:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xe670ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1202c0u, 0x12f4a0u)) return; // InitAfter__11DebrisStuff
L_12f4a0:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x1e10ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1895b0u, 0x12f4b0u)) return; // InitAfter__16TimberDebrisPool
L_12f4b0:;
    BZ_D(4) = 0x190000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x137378u, 0x12f4c4u)) return; // InitAfterDbLoad__12HealthStandsi
L_12f4c4:;
     if (call.callGuest(8, 0x1c4c38u, 0x12f4ccu)) return; // hdInit__Fv
L_12f4cc:;
     if (call.callGuest(8, 0x1c8d40u, 0x12f4d4u)) return; // hdInitCar__Fv
L_12f4d4:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0x9c20ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x137f40u, 0x12f4e4u)) return; // InitHelisAfter__11Helicopters
L_12f4e4:;
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffcf08u);
     if (call.callGuest(8, 0x139580u, 0x12f4f0u)) return; // loadPoints__9HeliPTool
L_12f4f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    BZ_D(2) = BZ_D(3) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12f73c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x53d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x12f518u: goto L_12f518; case 0x12f548u: goto L_12f548; case 0x12f5a0u: goto L_12f5a0; case 0x12f5b8u: goto L_12f5b8; case 0x12f73cu: goto L_12f73c; case 0x12f5e0u: goto L_12f5e0; case 0x12f644u: goto L_12f644; case 0x12f65cu: goto L_12f65c; case 0x12f6e8u: goto L_12f6e8; case 0x12f69cu: goto L_12f69c; case 0x12f6c0u: goto L_12f6c0; case 0x12f6d0u: goto L_12f6d0; case 0x12f6f8u: goto L_12f6f8; case 0x12f568u: goto L_12f568; case 0x12f708u: goto L_12f708; default: break; } call.jumpGuest(target); return; }
L_12f518:;
     if (call.callGuest(8, 0x187190u, 0x12f520u)) return; // SuburbInitAfter__Fv
L_12f520:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa950ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1b08f0u, 0x12f530u)) return; // InitWaterTowerAfter__10WaterTower
L_12f530:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaa00ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x12a3c8u, 0x12f540u)) return; // InitFerrisWheelAfter__11FerrisWheel
L_12f540:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f548:;
    BZ_D(16) = 0x160000ull; if (call.callGuest(8, 0x1442f8u, 0x12f550u)) return; // JunkyardInitAfter__Fv
L_12f550:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa810ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x143108u, 0x12f560u)) return; // InitJetAfter__7JunkJet
L_12f560:;
    BZ_D(16) = BZ_D(16) | 0x2e00ull; goto L_12f574;
L_12f568:;
    BZ_D(16) = 0x160000ull; if (call.callGuest(8, 0x1442f8u, 0x12f570u)) return; // JunkyardInitAfter__Fv
L_12f570:;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
L_12f574:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115240u, 0x12f580u)) return; // Init__8Clappers
L_12f580:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x12f588u)) return; // ClapperClearHits__8Clappers
L_12f588:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e90ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1699c0u, 0x12f598u)) return; // Init__8Smashers
L_12f598:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f5a0:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3070ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x12d8b0u, 0x12f5b0u)) return; // freewayInitAfter__7Freeway
L_12f5b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f5b8:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x157c58u, 0x12f5c8u)) return; // prisonInitAfter__6Prison
L_12f5c8:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xab10ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10e8e0u, 0x12f5d8u)) return; // InitBlimpAfter__5Blimp
L_12f5d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f5e0:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa560ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1295d8u, 0x12f5f0u)) return; // InitAfter__7EnvHeli
L_12f5f0:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128a78u, 0x12f604u)) return; // Init__8Elevator
L_12f604:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x12f60cu)) return; // ElevatorClearHits__8Elevator
L_12f60c:;
     if (call.callGuest(8, 0x1151b0u, 0x12f614u)) return; // CityInitAfter__Fv
L_12f614:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0xabc0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x135a00u, 0x12f628u)) return; // InitGasTankAfter__7GasTanki
L_12f628:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xac50ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x135a00u, 0x12f63cu)) return; // InitGasTankAfter__7GasTanki
L_12f63c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f644:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x33e0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x142ce0u, 0x12f654u)) return; // initAfter__11HighwayLoop
L_12f654:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f65c:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128a78u, 0x12f670u)) return; // Init__8Elevator
L_12f670:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x12f678u)) return; // ElevatorClearHits__8Elevator
L_12f678:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115240u, 0x12f68cu)) return; // Init__8Clappers
L_12f68c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x12f694u)) return; // ClapperClearHits__8Clappers
L_12f694:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f69c:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128a78u, 0x12f6b0u)) return; // Init__8Elevator
L_12f6b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x12f6b8u)) return; // ElevatorClearHits__8Elevator
L_12f6b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f6c0:;
     if (call.callGuest(8, 0x1c3cf8u, 0x12f6c8u)) return; // fogClearSlavedToBg__Fv
L_12f6c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f6d0:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaab0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x125758u, 0x12f6e0u)) return; // InitDriveInAfter__7DriveIn
L_12f6e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f6e8:;
     if (call.callGuest(8, 0x120028u, 0x12f6f0u)) return; // Death2InitAfter__Fv
L_12f6f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f6f8:;
     if (call.callGuest(8, 0x159970u, 0x12f700u)) return; // prisonShipInitAfter__Fv
L_12f700:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_12f740;
L_12f708:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_12f72c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_12f740; } }
L_12f72c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10f288u, 0x12f73cu)) return; // InitBossAfter__9FinalBoss
L_12f73c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_12f740:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x1a0000ull; if (c) { goto L_12f780; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x190000ull; if (c) { goto L_12f784; } }
    BZ_D(16) = 0x1b0000ull; if (call.callGuest(8, 0x1eb160u, 0x12f778u)) return; // plightActivate__Fv
L_12f778:;
    BZ_D(4) = 0x1b0000ull; goto L_12f7a0;
L_12f780:;
    BZ_D(2) = 0x190000ull;
L_12f784:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) | 0xe2d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3944u), BZ_W(0));
    BZ_D(16) = 0x1b0000ull;
    BZ_D(4) = 0x1b0000ull;
L_12f7a0:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0x37c0ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4160u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x17aac8u, 0x12f7b4u)) return; // initLevelObjectSound__16LevelObjectSound
L_12f7b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_12f808; } }
    BZ_D(7) = 0x130000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
L_12f7c8:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = 0x1b0000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(6) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { if (call.checkpoint(32, 0x12f7c8u)) return; goto L_12f7c8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_12f810;
L_12f808:;
    BZ_D(7) = 0x130000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_12f810:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x5188u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4f40u); return; /* hierSetTraversalCallback__FPFP3_csP11_hierobjectPA3_fP8_fvector_v */
    call.jumpGuest(0x12f828u); return; // falls through
}
TMB_RESUMES(0x12f258, 0x12f294u, 0x12f2b8u, 0x12f2c0u, 0x12f2d0u, 0x12f2e4u, 0x12f2ecu, 0x12f2fcu, 0x12f30cu, 0x12f31cu, 0x12f32cu, 0x12f354u, 0x12f360u, 0x12f36cu, 0x12f378u, 0x12f384u, 0x12f390u, 0x12f39cu, 0x12f3a8u, 0x12f3b4u, 0x12f3c0u, 0x12f3c8u, 0x12f3f8u, 0x12f418u, 0x12f43cu, 0x12f44cu, 0x12f450u, 0x12f454u, 0x12f458u, 0x12f470u, 0x12f480u, 0x12f488u, 0x12f490u, 0x12f4a0u, 0x12f4b0u, 0x12f4c4u, 0x12f4ccu, 0x12f4d4u, 0x12f4e4u, 0x12f4f0u, 0x12f518u, 0x12f520u, 0x12f530u, 0x12f540u, 0x12f548u, 0x12f550u, 0x12f560u, 0x12f568u, 0x12f570u, 0x12f574u, 0x12f580u, 0x12f588u, 0x12f598u, 0x12f5a0u, 0x12f5b0u, 0x12f5b8u, 0x12f5c8u, 0x12f5d8u, 0x12f5e0u, 0x12f5f0u, 0x12f604u, 0x12f60cu, 0x12f614u, 0x12f628u, 0x12f63cu, 0x12f644u, 0x12f654u, 0x12f65cu, 0x12f670u, 0x12f678u, 0x12f68cu, 0x12f694u, 0x12f69cu, 0x12f6b0u, 0x12f6b8u, 0x12f6c0u, 0x12f6c8u, 0x12f6d0u, 0x12f6e0u, 0x12f6e8u, 0x12f6f0u, 0x12f6f8u, 0x12f700u, 0x12f708u, 0x12f72cu, 0x12f73cu, 0x12f740u, 0x12f778u, 0x12f780u, 0x12f784u, 0x12f7a0u, 0x12f7b4u, 0x12f7c8u, 0x12f808u, 0x12f810u);

TMB_WAITS(0x12f258);
// InitForReplay__7TheGame
TMB_ROUTINE(0x12f828, "InitForReplay__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12f86cu: goto L_12f86c;
    case 0x12f87cu: goto L_12f87c;
    case 0x12f884u: goto L_12f884;
    case 0x12f8b8u: goto L_12f8b8;
    case 0x12f8d4u: goto L_12f8d4;
    case 0x12f8d8u: goto L_12f8d8;
    case 0x12f8e0u: goto L_12f8e0;
    case 0x12f8f8u: goto L_12f8f8;
    case 0x12f908u: goto L_12f908;
    case 0x12f930u: goto L_12f930;
    case 0x12f944u: goto L_12f944;
    case 0x12f954u: goto L_12f954;
    case 0x12f974u: goto L_12f974;
    case 0x12f988u: goto L_12f988;
    case 0x12f990u: goto L_12f990;
    case 0x12f998u: goto L_12f998;
    case 0x12f9c0u: goto L_12f9c0;
    case 0x12f9c8u: goto L_12f9c8;
    case 0x12f9d8u: goto L_12f9d8;
    case 0x12f9e8u: goto L_12f9e8;
    case 0x12f9f0u: goto L_12f9f0;
    case 0x12f9f8u: goto L_12f9f8;
    case 0x12fa0cu: goto L_12fa0c;
    case 0x12fa20u: goto L_12fa20;
    case 0x12fa2cu: goto L_12fa2c;
    case 0x12fa34u: goto L_12fa34;
    case 0x12fa3cu: goto L_12fa3c;
    case 0x12fa50u: goto L_12fa50;
    case 0x12fa64u: goto L_12fa64;
    case 0x12fa6cu: goto L_12fa6c;
    case 0x12fa7cu: goto L_12fa7c;
    case 0x12fa84u: goto L_12fa84;
    case 0x12fa94u: goto L_12fa94;
    case 0x12fa9cu: goto L_12fa9c;
    case 0x12faa4u: goto L_12faa4;
    case 0x12faacu: goto L_12faac;
    case 0x12fab4u: goto L_12fab4;
    case 0x12fabcu: goto L_12fabc;
    case 0x12faccu: goto L_12facc;
    case 0x12fad4u: goto L_12fad4;
    case 0x12fadcu: goto L_12fadc;
    case 0x12fae0u: goto L_12fae0;
    case 0x12fb10u: goto L_12fb10;
    case 0x12fb40u: goto L_12fb40;
    case 0x12fb80u: goto L_12fb80;
    case 0x12fbb0u: goto L_12fbb0;
    case 0x12fbf0u: goto L_12fbf0;
    case 0x12fc18u: goto L_12fc18;
    case 0x12fc58u: goto L_12fc58;
    case 0x12fc5cu: goto L_12fc5c;
    case 0x12fc7cu: goto L_12fc7c;
    case 0x12fc84u: goto L_12fc84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u))); if (call.callGuest(8, 0x137378u, 0x12f86cu)) return; // InitAfterDbLoad__12HealthStandsi
L_12f86c:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x156440u, 0x12f87cu)) return; // ResetAllPickups__7Pickups
L_12f87c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb4u))); if (call.callGuest(8, 0x125470u, 0x12f884u)) return; // ResetDestructs__13Destructibles
L_12f884:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = 0x1a0000ull; if (c) { goto L_12f908; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(20) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(3) = BZ_D(3) | 0x28b0ull;
    BZ_D(21) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(20) = BZ_D(20) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_12f8b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_12f8d8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(20));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x12f8d4u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_12f8d4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_12f8d8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x13d8e8u, 0x12f8e0u)) return; // InitForReplay__3Hud
L_12f8e0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xa00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2140u); if (call.callGuest(8, 0x146e98u, 0x12f8f8u)) return; // InitForReplay__8LauncherP7Vehicle
L_12f8f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x3db8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x12f8b8u)) return; goto L_12f8b8; } }
L_12f908:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12f954; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(18) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_12f930:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2140u); if (call.callGuest(8, 0x146e98u, 0x12f944u)) return; // InitForReplay__8LauncherP7Vehicle
L_12f944:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc0u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x12f930u)) return; goto L_12f930; } }
L_12f954:;
    BZ_D(16) = 0x1b0000ull;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0xe670ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x4034u), BZ_W(2)); if (call.callGuest(8, 0x120350u, 0x12f974u)) return; // InitForReplay__11DebrisStuff
L_12f974:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1b1068u, 0x12f988u)) return; // InitWeaponsForReplay__7Weapons
L_12f988:;
     if (call.callGuest(8, 0x1d4428u, 0x12f990u)) return; // hierClearLocatorListForReplay__Fv
L_12f990:;
     if (call.callGuest(8, 0x1e7278u, 0x12f998u)) return; // particleInitForReplay__Fv
L_12f998:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    BZ_D(2) = BZ_D(3) < 0x13ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12fadc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5430u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x12f9c0u: goto L_12f9c0; case 0x12f9f0u: goto L_12f9f0; case 0x12fadcu: goto L_12fadc; case 0x12fa6cu: goto L_12fa6c; case 0x12fa9cu: goto L_12fa9c; case 0x12fa34u: goto L_12fa34; case 0x12fa84u: goto L_12fa84; case 0x12faacu: goto L_12faac; case 0x12fabcu: goto L_12fabc; case 0x12fad4u: goto L_12fad4; case 0x12fa3cu: goto L_12fa3c; default: break; } call.jumpGuest(target); return; }
L_12f9c0:;
     if (call.callGuest(8, 0x187190u, 0x12f9c8u)) return; // SuburbInitAfter__Fv
L_12f9c8:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa950ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x1b08f0u, 0x12f9d8u)) return; // InitWaterTowerAfter__10WaterTower
L_12f9d8:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaa00ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x12a3c8u, 0x12f9e8u)) return; // InitFerrisWheelAfter__11FerrisWheel
L_12f9e8:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12f9f0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e8238u, 0x12f9f8u)) return;
L_12f9f8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a40u))); if (call.callGuest(8, 0x1d4ff8u, 0x12fa0cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12fa0c:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2717u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x12fa20u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_12fa20:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x12fa2cu)) return; // animationSetToFrame__FR11_animHandlef
L_12fa2c:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12fa34:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e8238u, 0x12fa3cu)) return;
L_12fa3c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0xabc0ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x135b88u, 0x12fa50u)) return; // InitForReplay__7GasTanki
L_12fa50:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xac50ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x135b88u, 0x12fa64u)) return; // InitForReplay__7GasTanki
L_12fa64:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12fa6c:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x157b00u, 0x12fa7cu)) return; // InitForReplay__6Prison
L_12fa7c:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12fa84:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x33e0ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x142ce0u, 0x12fa94u)) return; // initAfter__11HighwayLoop
L_12fa94:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12fa9c:;
     if (call.callGuest(8, 0x15ddc8u, 0x12faa4u)) return; // RoofTopInitForReplay__Fv
L_12faa4:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12faac:;
     if (call.callGuest(8, 0x120028u, 0x12fab4u)) return; // Death2InitAfter__Fv
L_12fab4:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12fabc:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaab0ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x125758u, 0x12faccu)) return; // InitDriveInAfter__7DriveIn
L_12facc:;
    BZ_D(4) = 0x1a0000ull; goto L_12fae0;
L_12fad4:;
     if (call.callGuest(8, 0x159970u, 0x12fadcu)) return; // prisonShipInitAfter__Fv
L_12fadc:;
    BZ_D(4) = 0x1a0000ull;
L_12fae0:;
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3e40u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_12fc7c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_12fb10; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x1a0000ull; if (c) { goto L_12fc5c; } }
L_12fb10:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_12fb80; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_12fb40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x180ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x12fb40u)) return; goto L_12fb40; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_12fc58; } }
L_12fb80:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_12fbf0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_12fbb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x1c0ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x12fbb0u)) return; goto L_12fbb0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_12fc58; } }
L_12fbf0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_12fc7c; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_12fc18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x40ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x12fc18u)) return; goto L_12fc18; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_12fc7c; } }
L_12fc58:;
    BZ_D(3) = 0x1a0000ull;
L_12fc5c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3e40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(2) = BZ_D(2) | 0x9ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_12fc7c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1350e8u, 0x12fc84u)) return; // RestorePlayerCodes__7TheGame
L_12fc84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x12f828, 0x12f86cu, 0x12f87cu, 0x12f884u, 0x12f8b8u, 0x12f8d4u, 0x12f8d8u, 0x12f8e0u, 0x12f8f8u, 0x12f908u, 0x12f930u, 0x12f944u, 0x12f954u, 0x12f974u, 0x12f988u, 0x12f990u, 0x12f998u, 0x12f9c0u, 0x12f9c8u, 0x12f9d8u, 0x12f9e8u, 0x12f9f0u, 0x12f9f8u, 0x12fa0cu, 0x12fa20u, 0x12fa2cu, 0x12fa34u, 0x12fa3cu, 0x12fa50u, 0x12fa64u, 0x12fa6cu, 0x12fa7cu, 0x12fa84u, 0x12fa94u, 0x12fa9cu, 0x12faa4u, 0x12faacu, 0x12fab4u, 0x12fabcu, 0x12faccu, 0x12fad4u, 0x12fadcu, 0x12fae0u, 0x12fb10u, 0x12fb40u, 0x12fb80u, 0x12fbb0u, 0x12fbf0u, 0x12fc18u, 0x12fc58u, 0x12fc5cu, 0x12fc7cu, 0x12fc84u);

TMB_WAITS(0x12f828);
// CleanUpVehicles__7TheGame
TMB_ROUTINE(0x12fca8, "CleanUpVehicles__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12fd10u: goto L_12fd10;
    case 0x12fd54u: goto L_12fd54;
    case 0x12fd78u: goto L_12fd78;
    case 0x12fd84u: goto L_12fd84;
    case 0x12fd8cu: goto L_12fd8c;
    case 0x12fd94u: goto L_12fd94;
    case 0x12fd9cu: goto L_12fd9c;
    case 0x12fda4u: goto L_12fda4;
    case 0x12fda8u: goto L_12fda8;
    case 0x12fdb8u: goto L_12fdb8;
    case 0x12fdc8u: goto L_12fdc8;
    case 0x12fddcu: goto L_12fddc;
    case 0x12fde0u: goto L_12fde0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12fdb8; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = BZ_D(20) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x4u);
L_12fd10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_12fda8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(30); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_12fd84; } }
    { const bool c = BZ_D(2) == BZ_D(23); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_12fd84; } }
    { const bool c = BZ_D(2) != BZ_D(22); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6650u))); goto L_12fd54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_12fd84; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6650u)));
L_12fd54:;
    { const bool c = BZ_D(5) != BZ_D(21); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_12fd9c; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) != BZ_D(5); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2370u))); goto L_12fd78; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2378u)));
L_12fd78:;
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_12fd8c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
L_12fd84:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_12fda8; } }
L_12fd8c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8018u, 0x12fd94u)) return; // vehicleCleanUp__7Vehicle
L_12fd94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_12fda8;
L_12fd9c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8018u, 0x12fda4u)) return; // vehicleCleanUp__7Vehicle
L_12fda4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u)));
L_12fda8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x12fd10u)) return; goto L_12fd10; } }
L_12fdb8:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0xace0ull;
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(2));
L_12fdc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_12fde0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x112dd8u, 0x12fddcu)) return; // Terminate__7BurnMan
L_12fddc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_12fde0:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x50u); if (c) { if (call.checkpoint(32, 0x12fdc8u)) return; goto L_12fdc8; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); call.jumpGuest(0x137b30u); return; /* cleanup__12HealthStands */
    call.jumpGuest(0x12fe24u); return; // falls through
}
TMB_RESUMES(0x12fca8, 0x12fd10u, 0x12fd54u, 0x12fd78u, 0x12fd84u, 0x12fd8cu, 0x12fd94u, 0x12fd9cu, 0x12fda4u, 0x12fda8u, 0x12fdb8u, 0x12fdc8u, 0x12fddcu, 0x12fde0u);

TMB_WAITS(0x12fca8);
// Update__7TheGame
TMB_ROUTINE(0x12fe28, "Update__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12fe64u: goto L_12fe64;
    case 0x12fe98u: goto L_12fe98;
    case 0x12fea8u: goto L_12fea8;
    case 0x12fed4u: goto L_12fed4;
    case 0x12fed8u: goto L_12fed8;
    case 0x12fef8u: goto L_12fef8;
    case 0x12ff04u: goto L_12ff04;
    case 0x12ff14u: goto L_12ff14;
    case 0x12ff3cu: goto L_12ff3c;
    case 0x12ff40u: goto L_12ff40;
    case 0x12ff58u: goto L_12ff58;
    case 0x12ff5cu: goto L_12ff5c;
    case 0x12ff6cu: goto L_12ff6c;
    case 0x12ff74u: goto L_12ff74;
    case 0x12ff7cu: goto L_12ff7c;
    case 0x12ff80u: goto L_12ff80;
    case 0x12ff90u: goto L_12ff90;
    case 0x12ffa4u: goto L_12ffa4;
    case 0x12ffa8u: goto L_12ffa8;
    case 0x12ffb8u: goto L_12ffb8;
    case 0x12ffc4u: goto L_12ffc4;
    case 0x12ffccu: goto L_12ffcc;
    case 0x12ffd4u: goto L_12ffd4;
    case 0x12ffdcu: goto L_12ffdc;
    case 0x130000u: goto L_130000;
    case 0x130020u: goto L_130020;
    case 0x130028u: goto L_130028;
    case 0x130030u: goto L_130030;
    case 0x130034u: goto L_130034;
    case 0x130044u: goto L_130044;
    case 0x130048u: goto L_130048;
    case 0x130060u: goto L_130060;
    case 0x13006cu: goto L_13006c;
    case 0x13007cu: goto L_13007c;
    case 0x13008cu: goto L_13008c;
    case 0x13009cu: goto L_13009c;
    case 0x1300acu: goto L_1300ac;
    case 0x1300bcu: goto L_1300bc;
    case 0x1300ccu: goto L_1300cc;
    case 0x1300d4u: goto L_1300d4;
    case 0x130104u: goto L_130104;
    case 0x13010cu: goto L_13010c;
    case 0x13011cu: goto L_13011c;
    case 0x13012cu: goto L_13012c;
    case 0x130134u: goto L_130134;
    case 0x130144u: goto L_130144;
    case 0x13017cu: goto L_13017c;
    case 0x130184u: goto L_130184;
    case 0x130188u: goto L_130188;
    case 0x130198u: goto L_130198;
    case 0x1301a0u: goto L_1301a0;
    case 0x1301b0u: goto L_1301b0;
    case 0x1301b8u: goto L_1301b8;
    case 0x1301c0u: goto L_1301c0;
    case 0x1301c8u: goto L_1301c8;
    case 0x1301d0u: goto L_1301d0;
    case 0x130208u: goto L_130208;
    case 0x130210u: goto L_130210;
    case 0x130214u: goto L_130214;
    case 0x130224u: goto L_130224;
    case 0x13022cu: goto L_13022c;
    case 0x13023cu: goto L_13023c;
    case 0x130244u: goto L_130244;
    case 0x13024cu: goto L_13024c;
    case 0x130254u: goto L_130254;
    case 0x130264u: goto L_130264;
    case 0x13026cu: goto L_13026c;
    case 0x13027cu: goto L_13027c;
    case 0x1302b8u: goto L_1302b8;
    case 0x1302e4u: goto L_1302e4;
    case 0x130300u: goto L_130300;
    case 0x13030cu: goto L_13030c;
    case 0x130344u: goto L_130344;
    case 0x13034cu: goto L_13034c;
    case 0x130350u: goto L_130350;
    case 0x130380u: goto L_130380;
    case 0x13038cu: goto L_13038c;
    case 0x130394u: goto L_130394;
    case 0x1303a4u: goto L_1303a4;
    case 0x1303b4u: goto L_1303b4;
    case 0x1303bcu: goto L_1303bc;
    case 0x1303c4u: goto L_1303c4;
    case 0x1303d4u: goto L_1303d4;
    case 0x1303e4u: goto L_1303e4;
    case 0x1303ecu: goto L_1303ec;
    case 0x1303fcu: goto L_1303fc;
    case 0x13040cu: goto L_13040c;
    case 0x130414u: goto L_130414;
    case 0x130424u: goto L_130424;
    case 0x13042cu: goto L_13042c;
    case 0x130434u: goto L_130434;
    case 0x13043cu: goto L_13043c;
    case 0x130450u: goto L_130450;
    case 0x130458u: goto L_130458;
    case 0x13046cu: goto L_13046c;
    case 0x130474u: goto L_130474;
    case 0x13047cu: goto L_13047c;
    case 0x130484u: goto L_130484;
    case 0x13048cu: goto L_13048c;
    case 0x130494u: goto L_130494;
    case 0x13049cu: goto L_13049c;
    case 0x1304b0u: goto L_1304b0;
    case 0x1304b8u: goto L_1304b8;
    case 0x1304c0u: goto L_1304c0;
    case 0x1304d0u: goto L_1304d0;
    case 0x1304d8u: goto L_1304d8;
    case 0x1304e0u: goto L_1304e0;
    case 0x1304e8u: goto L_1304e8;
    case 0x130514u: goto L_130514;
    case 0x130530u: goto L_130530;
    case 0x130538u: goto L_130538;
    case 0x13053cu: goto L_13053c;
    case 0x130548u: goto L_130548;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4164u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = 0x1b0000ull; if (c) { goto L_12fed8; } }
     if (call.callGuest(8, 0x130578u, 0x12fe64u)) return; // gameInitFirstFrame__7TheGame
L_12fe64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); goto L_12fe98; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(3) = 0x1b0000ull; if (c) { goto L_12fed8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
L_12fe98:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x12fea8u)) return; // AddMessage__7TheGameiiii
L_12fea8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3db0u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12fed4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dd0u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfu); if (call.callGuest(8, 0x112358u, 0x12fed4u)) return; // AddMessage__7TheGameiiii
L_12fed4:;
    BZ_D(3) = 0x1b0000ull;
L_12fed8:;
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12ff14; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_12fef8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x140278u, 0x12ff04u)) return; // ResetDBElements__3Hud
L_12ff04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa00u); if (c) { if (call.checkpoint(32, 0x12fef8u)) return; goto L_12fef8; } }
L_12ff14:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4164u))); goto L_12ff40; } }
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x18d030u, 0x12ff3cu)) return; // update__15TrafficDirector
L_12ff3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4164u)));
L_12ff40:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4028u))); goto L_12ff5c; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x181b60u, 0x12ff58u)) return; // updateAmbientSound__19AmbientSoundManager
L_12ff58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4028u)));
L_12ff5c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u))); goto L_12ff80; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133360u, 0x12ff6cu)) return; // gameCheckPlayerHealth__7TheGame
L_12ff6c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x132498u, 0x12ff74u)) return; // gameUpdateAIFlags__7TheGame
L_12ff74:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133420u, 0x12ff7cu)) return; // gameUpdateFodderFlags__7TheGame
L_12ff7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
L_12ff80:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12ffb8; } }
    BZ_D(19) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_12ff90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_12ffa8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a83a8u, 0x12ffa4u)) return; // vehicleUpdate__7Vehicle
L_12ffa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u)));
L_12ffa8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x12ff90u)) return; goto L_12ff90; } }
L_12ffb8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1335c8u, 0x12ffc4u)) return; // gameResolveCollisions__7TheGame
L_12ffc4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x134ca8u, 0x12ffccu)) return; // gameUpdateBurningMan__7TheGame
L_12ffcc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133810u, 0x12ffd4u)) return; // gameCheckTriggerTree__7TheGame
L_12ffd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb4u))); if (call.callGuest(8, 0x121bc8u, 0x12ffdcu)) return; // Update__13Destructibles
L_12ffdc:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    { const bool c = BZ_SD(3) <= 0; if (c) { BZ_D(4) = 0x140000ull; goto L_130060; } }
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x2b20u);
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_130000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u))); goto L_130048; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_130034; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x187530u, 0x130020u)) return; // suspUpdateSuspension__7Vehicle
L_130020:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ab250u, 0x130028u)) return; // vehicleSetCsMat__7Vehicle
L_130028:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8748u, 0x130030u)) return; // vehicleUpdateAfterNewPos__7Vehicle
L_130030:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_130034:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u))); goto L_130048; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x16add8u, 0x130044u)) return; // updateVehicleSound__12VehicleSound
L_130044:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u)));
L_130048:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2d00u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x130000u)) return; goto L_130000; } }
    BZ_D(4) = 0x140000ull;
L_130060:;
    BZ_D(4) = BZ_D(4) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1135d0u, 0x13006cu)) return; // Update__6Camera
L_13006c:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3570ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x168280u, 0x13007cu)) return; // skidmarkUpdate__9SkidMarks
L_13007c:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1b1120u, 0x13008cu)) return; // UpdateWeapons__7Weapons
L_13008c:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x155318u, 0x13009cu)) return; // UpdatePickups__7Pickups
L_13009c:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1375f8u, 0x1300acu)) return; // update__12HealthStands
L_1300ac:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe2d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10d5b0u, 0x1300bcu)) return; // update__15PedWorldManager
L_1300bc:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0x9c20ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1380e8u, 0x1300ccu)) return; // UpdateHelis__11Helicopters
L_1300cc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1309f0u, 0x1300d4u)) return; // GameAdjustLevelKlod__7TheGame
L_1300d4:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_130538; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x54d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x130104u: goto L_130104; case 0x130134u: goto L_130134; case 0x130254u: goto L_130254; case 0x130394u: goto L_130394; case 0x13042cu: goto L_13042c; case 0x1303bcu: goto L_1303bc; case 0x130414u: goto L_130414; case 0x13043cu: goto L_13043c; case 0x13047cu: goto L_13047c; case 0x13048cu: goto L_13048c; case 0x13049cu: goto L_13049c; case 0x130538u: goto L_130538; case 0x1304c0u: goto L_1304c0; case 0x13030cu: goto L_13030c; case 0x1304d8u: goto L_1304d8; case 0x1301d0u: goto L_1301d0; case 0x1304e8u: goto L_1304e8; default: break; } call.jumpGuest(target); return; }
L_130104:;
     if (call.callGuest(8, 0x1871e0u, 0x13010cu)) return; // SuburbUpdate__Fv
L_13010c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa950ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1b0a08u, 0x13011cu)) return; // UpdateWaterTower__10WaterTower
L_13011c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaa00ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x12a580u, 0x13012cu)) return; // UpdateFerrisWheel__11FerrisWheel
L_13012c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130134:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa810ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x143310u, 0x130144u)) return; // UpdateJet__7JunkJet
L_130144:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130184; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = 0x160000ull; if (c) { goto L_130188; } }
     if (call.callGuest(8, 0x1fdb80u, 0x13017cu)) return; // viewGetNumViews__Fv
L_13017c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x144318u, 0x130184u)) return; // JunkyardAnimateRainfall__Fi
L_130184:;
    BZ_D(16) = 0x160000ull;
L_130188:;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1154a0u, 0x130198u)) return; // ClapperCheck__8Clappers
L_130198:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x1301a0u)) return; // ClapperClearHits__8Clappers
L_1301a0:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e90ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x169ab8u, 0x1301b0u)) return; // SmasherCheck__8Smashers
L_1301b0:;
     if (call.callGuest(8, 0x1446d0u, 0x1301b8u)) return; // JunkyardTunnelDoorUpdate__Fv
L_1301b8:;
     if (call.callGuest(8, 0x144800u, 0x1301c0u)) return; // JunkyardPizzaBoyUpdate__Fv
L_1301c0:;
     if (call.callGuest(8, 0x144fb0u, 0x1301c8u)) return; // JunkyardUpdate__Fv
L_1301c8:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1301d0:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130210; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = 0x160000ull; if (c) { goto L_130214; } }
     if (call.callGuest(8, 0x1fdb80u, 0x130208u)) return; // viewGetNumViews__Fv
L_130208:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x144318u, 0x130210u)) return; // JunkyardAnimateRainfall__Fi
L_130210:;
    BZ_D(16) = 0x160000ull;
L_130214:;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1154a0u, 0x130224u)) return; // ClapperCheck__8Clappers
L_130224:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x13022cu)) return; // ClapperClearHits__8Clappers
L_13022c:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e90ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x169ab8u, 0x13023cu)) return; // SmasherCheck__8Smashers
L_13023c:;
     if (call.callGuest(8, 0x1446d0u, 0x130244u)) return; // JunkyardTunnelDoorUpdate__Fv
L_130244:;
     if (call.callGuest(8, 0x144800u, 0x13024cu)) return; // JunkyardPizzaBoyUpdate__Fv
L_13024c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130254:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3070ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x12d918u, 0x130264u)) return; // freewayUpdate__7Freeway
L_130264:;
     if (call.callGuest(8, 0x1f7c00u, 0x13026cu)) return; // todActive__Fv
L_13026c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x1a0000ull; if (c) { goto L_13053c; } }
     if (call.callGuest(8, 0x1f83f8u, 0x13027cu)) return; // todGetCurrentTOD__Fv
L_13027c:;
    BZ_F(1) = BZ_F(0);
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1302b8; } }
    BZ_D(1) = 0x41880000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130300; } }
L_1302b8:;
    BZ_D(1) = 0x41880000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1302e4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4160u), BZ_W(3)); goto L_130538;
L_1302e4:;
    BZ_D(1) = 0x40e00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = 0x1a0000ull; goto L_13053c; } }
L_130300:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4160u), BZ_W(0)); goto L_130538;
L_13030c:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(5) == BZ_D(4); st<uint32_t>(call, (BZ_W(3) + 0x4160u), BZ_W(4)); if (c) { goto L_130344; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_130344; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9e0u))); if (c) { goto L_130350; } }
L_130344:;
     if (call.callGuest(8, 0x12d1c0u, 0x13034cu)) return; // forceFieldUpdate__Fv
L_13034c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9e0u)));
L_130350:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x1a0000ull; if (c) { goto L_13053c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x4e0000ull; if (c) { goto L_13053c; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x5480u); if (call.callGuest(8, 0x219b38u, 0x130380u)) return; // fptodp
L_130380:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x13038cu)) return;
L_13038c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130394:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1580b8u, 0x1303a4u)) return; // prisonUpdate__6Prison
L_1303a4:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xab10ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10eae8u, 0x1303b4u)) return; // UpdateBlimp__5Blimp
L_1303b4:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1303bc:;
    BZ_D(16) = 0x160000ull; if (call.callGuest(8, 0x1359a8u, 0x1303c4u)) return; // CityUpdate__Fv
L_1303c4:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa560ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x129798u, 0x1303d4u)) return; // Update__7EnvHeli
L_1303d4:;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128da0u, 0x1303e4u)) return; // ElevatorCheck__8Elevator
L_1303e4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x1303ecu)) return; // ElevatorClearHits__8Elevator
L_1303ec:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xabc0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x135c20u, 0x1303fcu)) return; // UpdateGasTank__7GasTank
L_1303fc:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xac50ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x135c20u, 0x13040cu)) return; // UpdateGasTank__7GasTank
L_13040c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130414:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x33e0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x142ce8u, 0x130424u)) return; // update__11HighwayLoop
L_130424:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13042c:;
     if (call.callGuest(8, 0x15ca70u, 0x130434u)) return; // RoofTopUpdate__Fv
L_130434:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13043c:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128da0u, 0x130450u)) return; // ElevatorCheck__8Elevator
L_130450:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x130458u)) return; // ElevatorClearHits__8Elevator
L_130458:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1154a0u, 0x13046cu)) return; // ClapperCheck__8Clappers
L_13046c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x130474u)) return; // ClapperClearHits__8Clappers
L_130474:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13047c:;
     if (call.callGuest(8, 0x120070u, 0x130484u)) return; // Death2Update__Fv
L_130484:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13048c:;
     if (call.callGuest(8, 0x120078u, 0x130494u)) return; // Death3Update__Fv
L_130494:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13049c:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128da0u, 0x1304b0u)) return; // ElevatorCheck__8Elevator
L_1304b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x1304b8u)) return; // ElevatorClearHits__8Elevator
L_1304b8:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1304c0:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaab0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x125860u, 0x1304d0u)) return; // UpdateDriveIn__7DriveIn
L_1304d0:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1304d8:;
     if (call.callGuest(8, 0x159aa0u, 0x1304e0u)) return; // prisonShipUpdate__Fv
L_1304e0:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1304e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf28u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1a0000ull; if (c) { goto L_130538; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_130514; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = 0x1a0000ull; goto L_13053c; } }
L_130514:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    st<uint32_t>(call, (BZ_W(2) + 0x4160u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10f7c0u, 0x130530u)) return; // UpdateBoss__9FinalBoss
L_130530:;
     if (call.callGuest(8, 0x12d1c0u, 0x130538u)) return; // forceFieldUpdate__Fv
L_130538:;
    BZ_D(4) = 0x1a0000ull;
L_13053c:;
    BZ_D(4) = BZ_D(4) | 0xe670ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1203f0u, 0x130548u)) return; // Update__11DebrisStuff
L_130548:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(4) = BZ_D(4) | 0x1e10ull;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1895f8u); return; /* Update__16TimberDebrisPool */
    call.jumpGuest(0x130574u); return; // falls through
}
TMB_RESUMES(0x12fe28, 0x12fe64u, 0x12fe98u, 0x12fea8u, 0x12fed4u, 0x12fed8u, 0x12fef8u, 0x12ff04u, 0x12ff14u, 0x12ff3cu, 0x12ff40u, 0x12ff58u, 0x12ff5cu, 0x12ff6cu, 0x12ff74u, 0x12ff7cu, 0x12ff80u, 0x12ff90u, 0x12ffa4u, 0x12ffa8u, 0x12ffb8u, 0x12ffc4u, 0x12ffccu, 0x12ffd4u, 0x12ffdcu, 0x130000u, 0x130020u, 0x130028u, 0x130030u, 0x130034u, 0x130044u, 0x130048u, 0x130060u, 0x13006cu, 0x13007cu, 0x13008cu, 0x13009cu, 0x1300acu, 0x1300bcu, 0x1300ccu, 0x1300d4u, 0x130104u, 0x13010cu, 0x13011cu, 0x13012cu, 0x130134u, 0x130144u, 0x13017cu, 0x130184u, 0x130188u, 0x130198u, 0x1301a0u, 0x1301b0u, 0x1301b8u, 0x1301c0u, 0x1301c8u, 0x1301d0u, 0x130208u, 0x130210u, 0x130214u, 0x130224u, 0x13022cu, 0x13023cu, 0x130244u, 0x13024cu, 0x130254u, 0x130264u, 0x13026cu, 0x13027cu, 0x1302b8u, 0x1302e4u, 0x130300u, 0x13030cu, 0x130344u, 0x13034cu, 0x130350u, 0x130380u, 0x13038cu, 0x130394u, 0x1303a4u, 0x1303b4u, 0x1303bcu, 0x1303c4u, 0x1303d4u, 0x1303e4u, 0x1303ecu, 0x1303fcu, 0x13040cu, 0x130414u, 0x130424u, 0x13042cu, 0x130434u, 0x13043cu, 0x130450u, 0x130458u, 0x13046cu, 0x130474u, 0x13047cu, 0x130484u, 0x13048cu, 0x130494u, 0x13049cu, 0x1304b0u, 0x1304b8u, 0x1304c0u, 0x1304d0u, 0x1304d8u, 0x1304e0u, 0x1304e8u, 0x130514u, 0x130530u, 0x130538u, 0x13053cu, 0x130548u);

TMB_PORT_ORIGINAL(0x12fe28);
TMB_WAITS(0x12fe28);
// gameInitFirstFrame__7TheGame
TMB_ROUTINE(0x130578, "gameInitFirstFrame__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1305c8u: goto L_1305c8;
    case 0x1305ccu: goto L_1305cc;
    case 0x1305e8u: goto L_1305e8;
    case 0x130624u: goto L_130624;
    case 0x13062cu: goto L_13062c;
    case 0x130648u: goto L_130648;
    case 0x13064cu: goto L_13064c;
    case 0x130668u: goto L_130668;
    case 0x13068cu: goto L_13068c;
    case 0x1306a4u: goto L_1306a4;
    case 0x1306b4u: goto L_1306b4;
    case 0x1306bcu: goto L_1306bc;
    case 0x1306ccu: goto L_1306cc;
    case 0x130700u: goto L_130700;
    case 0x130724u: goto L_130724;
    case 0x13073cu: goto L_13073c;
    case 0x13074cu: goto L_13074c;
    case 0x130750u: goto L_130750;
    case 0x130778u: goto L_130778;
    case 0x130784u: goto L_130784;
    case 0x130794u: goto L_130794;
    case 0x1307a4u: goto L_1307a4;
    case 0x1307b4u: goto L_1307b4;
    case 0x1307e8u: goto L_1307e8;
    case 0x1307f8u: goto L_1307f8;
    case 0x13080cu: goto L_13080c;
    case 0x13081cu: goto L_13081c;
    case 0x130850u: goto L_130850;
    case 0x130858u: goto L_130858;
    case 0x13085cu: goto L_13085c;
    case 0x130898u: goto L_130898;
    case 0x1308bcu: goto L_1308bc;
    case 0x1308c8u: goto L_1308c8;
    case 0x1308e4u: goto L_1308e4;
    case 0x13090cu: goto L_13090c;
    case 0x130924u: goto L_130924;
    case 0x130944u: goto L_130944;
    case 0x13094cu: goto L_13094c;
    case 0x130964u: goto L_130964;
    case 0x13098cu: goto L_13098c;
    case 0x130990u: goto L_130990;
    case 0x130994u: goto L_130994;
    case 0x1309bcu: goto L_1309bc;
    case 0x1309c0u: goto L_1309c0;
    case 0x1309c4u: goto L_1309c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe20u);
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(20));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(31));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x1d0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x1c8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x1c0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1305cc; } }
     if (call.callGuest(8, 0x134448u, 0x1305c8u)) return; // gameAttractModeInit__7TheGame
L_1305c8:;
    BZ_D(2) = 0x1b0000ull;
L_1305cc:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc4u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_130624; } }
    BZ_D(21) = 0x230000ull;
    BZ_D(5) = 0x1b0000ull;
L_1305e8:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x3d88u), BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x4b4u), BZ_W(18));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dc4u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x1305e8u)) return; goto L_1305e8; } }
    BZ_D(2) = 0x1b0000ull; goto L_13062c;
L_130624:;
    BZ_D(21) = 0x230000ull;
    BZ_D(2) = 0x1b0000ull;
L_13062c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc0u))); goto L_13064c; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x131c10u, 0x130648u)) return; // gameInitAIToCruiseZones__7TheGame
L_130648:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc0u)));
L_13064c:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(16) + 0x3dccu), BZ_W(3)); if (c) { goto L_1306b4; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(17) = 0x1b0000ull;
L_130668:;
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x28b0u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x13068cu)) return; // mathfCopyMatrix__FPA3_fT0
L_13068c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x1306a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1306a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x130668u)) return; goto L_130668; } }
L_1306b4:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x53e0u); if (call.callGuest(8, 0x1eceb0u, 0x1306bcu)) return; // forceRead__8resetcom
L_1306bc:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (call.callGuest(8, 0x182f48u, 0x1306ccu)) return; // initAmbientSound__19AmbientSoundManager
L_1306cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130750; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(2) = 0x1b0000ull; goto L_130750; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_13074c; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(17) = 0x1b0000ull;
L_130700:;
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x28b0u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(5));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x130724u)) return; // mathfCopyMatrix__FPA3_fT0
L_130724:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x13073cu)) return; // mathfCopyVector__FP8_fvectorT0
L_13073c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x130700u)) return; goto L_130700; } }
L_13074c:;
    BZ_D(2) = 0x1b0000ull;
L_130750:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(2) + 0x4164u), BZ_W(0)); if (c) { goto L_1307b4; } }
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x1d0u);
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x260u);
    BZ_D(19) = BZ_D(20) + BZ_D(0);
L_130778:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x130784u)) return; // mathfCopyVector__FP8_fvectorT0
L_130784:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xfffffdf0u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xffffff00u); if (call.callGuest(8, 0x1daff8u, 0x130794u)) return; // mathfCopyMatrix__FPA3_fT0
L_130794:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2d00u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (call.callGuest(8, 0x115b48u, 0x1307a4u)) return; // collisInitFirstFrame__7Vehicle
L_1307a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x3db4u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x130778u)) return; goto L_130778; } }
L_1307b4:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_13081c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(17) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(17) = BZ_D(17) | 0xc0d0ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_1307e8:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x113180u, 0x1307f8u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_1307f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d9538u, 0x13080cu)) return; // inputStartLgSpringEffect__Fi
L_13080c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1307e8u)) return; goto L_1307e8; } }
L_13081c:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1a0000ull; if (c) { goto L_130858; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_130850; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = 0x1b0000ull; if (c) { goto L_13085c; } }
L_130850:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x134ef8u, 0x130858u)) return; // RestorePlayerState__7TheGame
L_130858:;
    BZ_D(3) = 0x1b0000ull;
L_13085c:;
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130990; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b0u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_130994; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b4u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x140u); if (c) { goto L_130994; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x130898u)) return; // mathfSubVector__FP8_fvectorT0T0
L_130898:;
    BZ_F(21) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x144u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_1308bc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9064u));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
L_1308bc:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9068u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x144u)); if (call.callGuest(8, 0x213ca0u, 0x1308c8u)) return; // atan2f
L_1308c8:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff906cu));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b0u)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1308e4u)) return; // mathfRandf__Fff
L_1308e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_F(1)); if (call.callGuest(8, 0x1db230u, 0x13090cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_13090c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b0u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x130924u)) return; // mathfSubVector__FP8_fvectorT0T0
L_130924:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x144u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_130944; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9070u));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
L_130944:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x144u)); if (call.callGuest(8, 0x213ca0u, 0x13094cu)) return; // atan2f
L_13094c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b4u)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x130964u)) return; // mathfRandf__Fff
L_130964:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28b4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_F(1)); if (call.callGuest(8, 0x1db230u, 0x13098cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_13098c:;
    BZ_D(2) = 0x1b0000ull;
L_130990:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
L_130994:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u)); if (c) { goto L_1309c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u)); if (c) { goto L_1309c4; } }
     if (call.callGuest(8, 0x1f8438u, 0x1309bcu)) return; // todDisable__Fv
L_1309bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
L_1309c0:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
L_1309c4:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x1c8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1c0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1e0u); return; }
}
TMB_RESUMES(0x130578, 0x1305c8u, 0x1305ccu, 0x1305e8u, 0x130624u, 0x13062cu, 0x130648u, 0x13064cu, 0x130668u, 0x13068cu, 0x1306a4u, 0x1306b4u, 0x1306bcu, 0x1306ccu, 0x130700u, 0x130724u, 0x13073cu, 0x13074cu, 0x130750u, 0x130778u, 0x130784u, 0x130794u, 0x1307a4u, 0x1307b4u, 0x1307e8u, 0x1307f8u, 0x13080cu, 0x13081cu, 0x130850u, 0x130858u, 0x13085cu, 0x130898u, 0x1308bcu, 0x1308c8u, 0x1308e4u, 0x13090cu, 0x130924u, 0x130944u, 0x13094cu, 0x130964u, 0x13098cu, 0x130990u, 0x130994u, 0x1309bcu, 0x1309c0u, 0x1309c4u);

TMB_WAITS(0x130578);
// GameAdjustLevelKlod__7TheGame
TMB_ROUTINE(0x1309f0, "GameAdjustLevelKlod__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x130a08u: goto L_130a08;
    case 0x130a10u: goto L_130a10;
    case 0x130a44u: goto L_130a44;
    case 0x130a78u: goto L_130a78;
    case 0x130aacu: goto L_130aac;
    case 0x130ad8u: goto L_130ad8;
    case 0x130ae0u: goto L_130ae0;
    case 0x130ae4u: goto L_130ae4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1d5060u, 0x130a08u)) return; // hierGetKlod__Fv
L_130a08:;
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x1f6b50u, 0x130a10u)) return; // timerGetOverloadScale__Fv
L_130a10:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(1) = BZ_F(0); if (c) { goto L_130a44; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_130a78; } }
L_130a44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9074u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_130aac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9078u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
     goto L_130ad8;
L_130a78:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff907cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_130aac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9080u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
     goto L_130ad8;
L_130aac:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(20); if (c) { goto L_130ae4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9084u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
L_130ad8:;
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(1); goto L_130ae0; } }
L_130ae0:;
    BZ_F(12) = BZ_F(20);
L_130ae4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d5058u); return; /* hierSetKlod__Ff */
    call.jumpGuest(0x130af8u); return; // falls through
}
TMB_RESUMES(0x1309f0, 0x130a08u, 0x130a10u, 0x130a44u, 0x130a78u, 0x130aacu, 0x130ad8u, 0x130ae0u, 0x130ae4u);

TMB_WAITS(0x1309f0);
// UpdateShadow__7TheGame
TMB_ROUTINE(0x130af8, "UpdateShadow__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x130b38u: goto L_130b38;
    case 0x130b4cu: goto L_130b4c;
    case 0x130b64u: goto L_130b64;
    case 0x130b6cu: goto L_130b6c;
    case 0x130b74u: goto L_130b74;
    case 0x130b88u: goto L_130b88;
    case 0x130b8cu: goto L_130b8c;
    case 0x130b9cu: goto L_130b9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_130b9c; } }
    BZ_D(18) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1c0u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_130b38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_130b74; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15df38u, 0x130b4cu)) return; // shadowUpdate__7Vehiclei
L_130b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(2) == BZ_D(20); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_130b64; } }
    { const bool c = BZ_D(2) != BZ_D(19); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3db4u))); goto L_130b8c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_130b64:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x15df38u, 0x130b6cu)) return; // shadowUpdate__7Vehiclei
L_130b6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3db4u))); goto L_130b8c;
L_130b74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3db4u))); goto L_130b8c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x130b88u)) return; // hierSetCsDrawMe__FP3_csUc
L_130b88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3db4u)));
L_130b8c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x130b38u)) return; goto L_130b38; } }
L_130b9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x130af8, 0x130b38u, 0x130b4cu, 0x130b64u, 0x130b6cu, 0x130b74u, 0x130b88u, 0x130b8cu, 0x130b9cu);

TMB_WAITS(0x130af8);
// VehicleParse__7TheGameP9_hierhead
TMB_ROUTINE(0x130bc0, "VehicleParse__7TheGameP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x130c14u: goto L_130c14;
    case 0x130c38u: goto L_130c38;
    case 0x130c50u: goto L_130c50;
    case 0x130c64u: goto L_130c64;
    case 0x130c74u: goto L_130c74;
    case 0x130c98u: goto L_130c98;
    case 0x130ca4u: goto L_130ca4;
    case 0x130cb8u: goto L_130cb8;
    case 0x130cccu: goto L_130ccc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(17) = bozo::sx32(BZ_W(3) >> 18);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_130c14; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    BZ_D(4) = bozo::sx32(BZ_W(23) + BZ_W(4)); if (call.callGuest(8, 0x111f78u, 0x130c14u)) return; // AddEpNode__9FinalBossP9_hierhead
L_130c14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x1fu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(17);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & 0x7fe0ull;
    BZ_D(19) = bozo::sx32(BZ_W(17) - BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(17) - BZ_W(19));
L_130c38:;
    BZ_D(2) = BZ_SD(16) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_130c64; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x130e48u, 0x130c50u)) return; // GetVehicleFromName__7TheGameii
L_130c50:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_130c64; } }
    BZ_D(20) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x1u); if (call.checkpoint(32, 0x130c38u)) return; goto L_130c38;
L_130c64:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(2) = BZ_SD(17) < 1024ll ? 1u : 0u; if (c) { goto L_130ca4; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x11ffb8u, 0x130c74u)) return; // dbGetCSForModel__FP9_hierhead
L_130c74:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(23) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x3fd8u), BZ_W(7));
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x130d00u, 0x130c98u)) return; // AddVehicle__7TheGameP3_csii
L_130c98:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(22) + 0xdu), static_cast<uint8_t>(BZ_W(2))); goto L_130ccc;
L_130ca4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_130ccc; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x130e48u, 0x130cb8u)) return; // GetVehicleFromName__7TheGameii
L_130cb8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_130ccc; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1083f8u, 0x130cccu)) return; // attachAdd__7VehicleiP9_hierhead
L_130ccc:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1d4f28u); return; /* hierSetCsDrawMe__FP3_csUc */
    call.jumpGuest(0x130d00u); return; // falls through
}
TMB_RESUMES(0x130bc0, 0x130c14u, 0x130c38u, 0x130c50u, 0x130c64u, 0x130c74u, 0x130c98u, 0x130ca4u, 0x130cb8u, 0x130cccu);

TMB_WAITS(0x130bc0);
// AddVehicle__7TheGameP3_csii
TMB_ROUTINE(0x130d00, "AddVehicle__7TheGameP3_csii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x130d64u: goto L_130d64;
    case 0x130dacu: goto L_130dac;
    case 0x130dbcu: goto L_130dbc;
    case 0x130e1cu: goto L_130e1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2d00u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x3de8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x20a4u), BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (call.callGuest(8, 0x142d40u, 0x130d64u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_130d64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db4u)));
    BZ_D(4) = BZ_SD(18) < 1024ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(16) + 0x20a8u), BZ_W(18));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x20b0u), BZ_W(3)); if (c) { goto L_130dac; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1fu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(18);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    st<uint32_t>(call, (BZ_W(16) + 0x20acu), BZ_W(2));
L_130dac:;
    st<uint32_t>(call, (BZ_W(16) + 0x2018u), BZ_W(19));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x580u), BZ_W(0)); if (call.callGuest(8, 0x108350u, 0x130dbcu)) return; // attachInit__7Vehicle
L_130dbc:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(6) = bozo::sx32(BZ_W(18) << 18);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(7) = 0xfffffffffffc0000ull;
    BZ_D(7) = BZ_D(7) | 0x7full;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db4u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = BZ_D(6) & BZ_D(7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    st<uint32_t>(call, BZ_W(8), BZ_W(6)); if (call.callGuest(8, 0x1d4f28u, 0x130e1cu)) return; // hierSetCsDrawMe__FP3_csUc
L_130e1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(17) + 0x3db4u), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x130d00, 0x130d64u, 0x130dacu, 0x130dbcu, 0x130e1cu);

// GetVehicleFromName__7TheGameii
TMB_ROUTINE(0x130e48, "GetVehicleFromName__7TheGameii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x130e80u: goto L_130e80;
    case 0x130e84u: goto L_130e84;
    case 0x130ebcu: goto L_130ebc;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_130ebc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(3) = 0x1b0000ull; if (c) { goto L_130e80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a4u)));
    { const bool c = BZ_D(2) != BZ_D(6); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u); if (c) { goto L_130e84; } }
    BZ_D(9) = BZ_D(4) + BZ_D(0); goto L_130ebc;
L_130e80:;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
L_130e84:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    BZ_D(2) = BZ_SD(8) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_130ebc; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(3) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x130e80u)) return; goto L_130e80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20a4u)));
    { const bool c = BZ_D(2) != BZ_D(6); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u); if (c) { if (call.checkpoint(32, 0x130e84u)) return; goto L_130e84; } }
    BZ_D(9) = BZ_D(7) + BZ_D(0);
L_130ebc:;
    { BZ_D(2) = BZ_D(9) + BZ_D(0); return; }
}
TMB_RESUMES(0x130e48, 0x130e80u, 0x130e84u, 0x130ebcu);

// GetBestAIToBait__7TheGame
TMB_ROUTINE(0x130ec8, "GetBestAIToBait__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x130f00u: goto L_130f00;
    case 0x130f54u: goto L_130f54;
    case 0x130f5cu: goto L_130f5c;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9088u));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_130f5c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff908cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5u);
L_130f00:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_130f54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(8); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_130f54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_130f54; } }
    BZ_F(2) = BZ_F(1);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
L_130f54:;
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x130f00u)) return; goto L_130f00; } }
L_130f5c:;
    { BZ_D(2) = BZ_D(7) + BZ_D(0); return; }
}
TMB_RESUMES(0x130ec8, 0x130f00u, 0x130f54u, 0x130f5cu);

// GetNumAIInBaitMode__7TheGame
TMB_ROUTINE(0x130f68, "GetNumAIInBaitMode__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x130f90u: goto L_130f90;
    case 0x130fb4u: goto L_130fb4;
    case 0x130fbcu: goto L_130fbc;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_130fbc; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_130f90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_130fb4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(3) = BZ_D(3) ^ 0x2ull;
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4);
L_130fb4:;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x130f90u)) return; goto L_130f90; } }
L_130fbc:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x130f68, 0x130f90u, 0x130fb4u, 0x130fbcu);

// FodderParse__7TheGameP9_hierhead
TMB_ROUTINE(0x130fc8, "FodderParse__7TheGameP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131020u: goto L_131020;
    case 0x131038u: goto L_131038;
    case 0x13104cu: goto L_13104c;
    case 0x13105cu: goto L_13105c;
    case 0x131090u: goto L_131090;
    case 0x1310a4u: goto L_1310a4;
    case 0x1310d8u: goto L_1310d8;
    case 0x1310dcu: goto L_1310dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(19) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xfffff830u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xfffff84fu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 5);
    BZ_D(17) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(19) - BZ_W(17));
L_131020:;
    BZ_D(2) = BZ_SD(16) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_13104c; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x130e48u, 0x131038u)) return; // GetVehicleFromName__7TheGameii
L_131038:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_13104c; } }
    BZ_D(21) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0x1u); if (call.checkpoint(32, 0x131020u)) return; goto L_131020;
L_13104c:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(2) = BZ_SD(19) < 2999ll ? 1u : 0u; if (c) { goto L_131090; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x11ffb8u, 0x13105cu)) return; // dbGetCSForModel__FP9_hierhead
L_13105c:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x131100u); return; /* AddFodder__7TheGameP3_csii */
L_131090:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1310d8; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x130e48u, 0x1310a4u)) return; // GetVehicleFromName__7TheGameii
L_1310a4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1310dc; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1083f8u); return; /* attachAdd__7VehicleiP9_hierhead */
L_1310d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1310dc:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x130fc8, 0x131020u, 0x131038u, 0x13104cu, 0x13105cu, 0x131090u, 0x1310a4u, 0x1310d8u, 0x1310dcu);

// AddFodder__7TheGameP3_csii
TMB_ROUTINE(0x131100, "AddFodder__7TheGameP3_csii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131164u: goto L_131164;
    case 0x1311b0u: goto L_1311b0;
    case 0x1311bcu: goto L_1311bc;
    case 0x13121cu: goto L_13121c;
    case 0x131228u: goto L_131228;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2d00u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x3de8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20a4u), BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (call.callGuest(8, 0x142d40u, 0x131164u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_131164:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
    BZ_D(4) = BZ_SD(18) < 2999ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(17) + 0x20a8u), BZ_W(18));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x20b0u), BZ_W(3)); if (c) { goto L_1311b0; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xfffff830u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xfffff83fu);
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    st<uint32_t>(call, (BZ_W(17) + 0x20acu), BZ_W(2));
L_1311b0:;
    st<uint32_t>(call, (BZ_W(17) + 0x2018u), BZ_W(19));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x108350u, 0x1311bcu)) return; // attachInit__7Vehicle
L_1311bc:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(6) = bozo::sx32(BZ_W(18) << 18);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(7) = 0xfffffffffffc0000ull;
    BZ_D(7) = BZ_D(7) | 0x7full;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = BZ_D(6) & BZ_D(7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    st<uint32_t>(call, BZ_W(8), BZ_W(6)); if (call.callGuest(8, 0x1d4ee0u, 0x13121cu)) return; // hierCsPtLightMe__FP3_csi
L_13121c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x131228u)) return; // hierSetCsDrawMe__FP3_csUc
L_131228:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x580u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x3db4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x3dc8u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x131100, 0x131164u, 0x1311b0u, 0x1311bcu, 0x13121cu, 0x131228u);

// SetPlayerCar__7TheGameiiii
TMB_ROUTINE(0x131268, "SetPlayerCar__7TheGameiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1312d0u: goto L_1312d0;
    case 0x131310u: goto L_131310;
    case 0x131318u: goto L_131318;
    case 0x13132cu: goto L_13132c;
    case 0x131334u: goto L_131334;
    case 0x131344u: goto L_131344;
    case 0x131348u: goto L_131348;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(19) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_131344; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7e4u);
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xa00ull;
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x28b0u);
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_1312d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x3db4u))); goto L_131334; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    { const bool c = BZ_D(2) != BZ_D(7); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x3db4u))); goto L_131334; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20b8u), BZ_W(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x2004u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2008u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x200cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2010u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x20b4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x2000u), BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(16)); if (call.callGuest(8, 0x1566f8u, 0x131310u)) return; // playerInit__7Vehicle
L_131310:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x15de98u, 0x131318u)) return; // shadowInit__7Vehicle
L_131318:;
    { const bool c = BZ_SD(19) < 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_131344; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x131910u, 0x13132cu)) return; // gameInitCamera__7TheGameii
L_13132c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_131348;
L_131334:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x1312d0u)) return; goto L_1312d0; } }
L_131344:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_131348:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x131268, 0x1312d0u, 0x131310u, 0x131318u, 0x13132cu, 0x131334u, 0x131344u, 0x131348u);

TMB_WAITS(0x131268);
// SetAICar__7TheGameiii
TMB_ROUTINE(0x131360, "SetAICar__7TheGameiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131418u: goto L_131418;
    case 0x131480u: goto L_131480;
    case 0x131494u: goto L_131494;
    case 0x1314a0u: goto L_1314a0;
    case 0x1314a4u: goto L_1314a4;
    case 0x1314acu: goto L_1314ac;
    case 0x1314c8u: goto L_1314c8;
    case 0x131514u: goto L_131514;
    case 0x13151cu: goto L_13151c;
    case 0x131524u: goto L_131524;
    case 0x13153cu: goto L_13153c;
    case 0x131540u: goto L_131540;
    case 0x131550u: goto L_131550;
    case 0x131580u: goto L_131580;
    case 0x1315a8u: goto L_1315a8;
    case 0x1315b4u: goto L_1315b4;
    case 0x1315d0u: goto L_1315d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(8) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x3db4u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(6));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(7)); if (c) { goto L_131550; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2c0u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(4));
    BZ_D(5) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(20), BZ_W(5));
    BZ_D(2) = 0x140000ull;
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0x2990ull;
    BZ_D(3) = BZ_D(3) | 0x66d0ull;
    BZ_D(6) = 0x1a0000ull;
    BZ_D(7) = 0x160000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = BZ_D(6) | 0x8000ull;
    BZ_D(7) = BZ_D(7) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(19) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    BZ_D(30) = BZ_D(8) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(5));
    BZ_D(23) = bozo::sx32(BZ_W(20) << 2);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_131418:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20b8u), BZ_W(18));
    BZ_D(21) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x20b4u), BZ_W(20));
    BZ_D(17) = bozo::sx32(BZ_W(19) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(16) + 0x2000u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(23));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    st<uint32_t>(call, (BZ_W(16) + 0x2004u), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    st<uint32_t>(call, (BZ_W(16) + 0x200cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2008u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2010u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x28c0u), BZ_W(16)); if (call.callGuest(8, 0x1000c0u, 0x131480u)) return; // aiInit__7Vehicle
L_131480:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_1314a4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4f28u, 0x131494u)) return; // hierSetCsDrawMe__FP3_csUc
L_131494:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x15e598u, 0x1314a0u)) return; // shadow2ndOnOff__7Vehiclei
L_1314a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
L_1314a4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ee0u, 0x1314acu)) return; // hierCsPtLightMe__FP3_csi
L_1314ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_131524; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28b0u))); if (call.callGuest(8, 0x1282d0u, 0x1314c8u)) return; // driverSetPlayerToHunt__6DriverP7Vehicle
L_1314c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0x4034u), BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540; } }
    BZ_D(2) = BZ_SD(20) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xf8u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(20) < 4ll ? 1u : 0u; if (c) { goto L_131514; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540; } }
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540; } }
L_131514:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a3bf8u, 0x13151cu)) return; // vehicleDisable__7Vehicle
L_13151c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540;
L_131524:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u))); goto L_131540; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x131910u, 0x13153cu)) return; // gameInitCamera__7TheGameii
L_13153c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x3db4u)));
L_131540:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x131418u)) return; goto L_131418; } }
L_131550:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x28c0ull;
    st<uint32_t>(call, (BZ_W(2) + 0x3dc0u), BZ_W(0));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x3dc4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x220u);
L_131580:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1315d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(7); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dc0u))); goto L_1315a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dc4u))); goto L_1315b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dc0u)));
L_1315a8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x3dc0u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dc4u)));
L_1315b4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = BZ_SD(18) < 10ll ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x3dc4u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x131580u)) return; goto L_131580; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1315d0:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x131360, 0x131418u, 0x131480u, 0x131494u, 0x1314a0u, 0x1314a4u, 0x1314acu, 0x1314c8u, 0x131514u, 0x13151cu, 0x131524u, 0x13153cu, 0x131540u, 0x131550u, 0x131580u, 0x1315a8u, 0x1315b4u, 0x1315d0u);

TMB_WAITS(0x131360);
// InitializeFodderCars__7TheGame
TMB_ROUTINE(0x131600, "InitializeFodderCars__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1316a4u: goto L_1316a4;
    case 0x1316a8u: goto L_1316a8;
    case 0x1316d4u: goto L_1316d4;
    case 0x1316e4u: goto L_1316e4;
    case 0x1316fcu: goto L_1316fc;
    case 0x131708u: goto L_131708;
    case 0x131714u: goto L_131714;
    case 0x13171cu: goto L_13171c;
    case 0x131740u: goto L_131740;
    case 0x131760u: goto L_131760;
    case 0x13177cu: goto L_13177c;
    case 0x13179cu: goto L_13179c;
    case 0x1317acu: goto L_1317ac;
    case 0x1317bcu: goto L_1317bc;
    case 0x1317c0u: goto L_1317c0;
    case 0x1317c4u: goto L_1317c4;
    case 0x1317d4u: goto L_1317d4;
    case 0x131820u: goto L_131820;
    case 0x131824u: goto L_131824;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(5) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1316a4; } }
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3db0u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = 0x1a0000ull; if (c) { goto L_1316a8; } }
    BZ_D(4) = 0x150000ull;
    BZ_D(5) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_D(5) = BZ_D(5) | 0x57cull;
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(6) + 0x3dc8u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpGuest(0x18cd68u); return; /* init__15TrafficDirectorP7HighwayP7Vehiclei */
L_1316a4:;
    BZ_D(2) = 0x1a0000ull;
L_1316a8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(3) = 0x1b0000ull; if (c) { goto L_1316d4; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28e8u))); goto L_1316e4; } }
L_1316d4:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3dc8u), BZ_W(0)); goto L_131820;
L_1316e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13171c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3dc8u))); goto L_1316fc; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf18u)));
L_1316fc:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf14u), BZ_W(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x131a10u, 0x131708u)) return; // gameCheckNumFodder__7TheGame
L_131708:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf14u), BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x131a10u, 0x131714u)) return; // gameCheckNumFodder__7TheGame
L_131714:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_131824;
L_13171c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db4u)));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(28) + 0xffffcf18u), BZ_W(0)); if (c) { goto L_1317d4; } }
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(22) = 0x1b0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = BZ_D(18) + BZ_D(0);
L_131740:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffff830u);
    BZ_D(2) = BZ_D(2) < 0x3e8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(22)); if (c) { goto L_1317c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28e8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x28e8u), BZ_W(17)); goto L_131760; } }
L_131760:;
    BZ_D(2) = BZ_SD(19) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(19) < 33ll ? 1u : 0u; if (c) { goto L_13177c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_D(2) != BZ_D(21); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u))); goto L_1317c4; } }
    BZ_D(2) = BZ_SD(19) < 33ll ? 1u : 0u;
L_13177c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2288ll ? 1u : 0u; if (c) { goto L_1317c0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1317ac; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x131848u, 0x13179cu)) return; // SetFodderCar__7TheGameiib
L_13179c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf18u), BZ_W(2)); goto L_1317bc;
L_1317ac:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131848u, 0x1317bcu)) return; // SetFodderCar__7TheGameiib
L_1317bc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1317c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u)));
L_1317c4:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x131740u)) return; goto L_131740; } }
L_1317d4:;
    BZ_D(2) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf10u), BZ_W(19));
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf14u), BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(6) + 0x3dc8u), BZ_W(19)); if (c) { goto L_131820; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf18u)));
    BZ_D(4) = 0x150000ull;
    BZ_D(5) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_D(5) = BZ_D(5) | 0x57cull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x28e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf14u), BZ_W(2)); if (call.callGuest(8, 0x18cd68u, 0x131820u)) return; // init__15TrafficDirectorP7HighwayP7Vehiclei
L_131820:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_131824:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x131600, 0x1316a4u, 0x1316a8u, 0x1316d4u, 0x1316e4u, 0x1316fcu, 0x131708u, 0x131714u, 0x13171cu, 0x131740u, 0x131760u, 0x13177cu, 0x13179cu, 0x1317acu, 0x1317bcu, 0x1317c0u, 0x1317c4u, 0x1317d4u, 0x131820u, 0x131824u);

TMB_WAITS(0x131600);
// SetFodderCar__7TheGameiib
TMB_ROUTINE(0x131848, "SetFodderCar__7TheGameiib", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1318b8u: goto L_1318b8;
    case 0x1318c0u: goto L_1318c0;
    case 0x1318e8u: goto L_1318e8;
    case 0x1318ecu: goto L_1318ec;
    case 0x131904u: goto L_131904;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(2) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x20b8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x20b4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2000u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x2004u), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(4); st<uint32_t>(call, (BZ_W(16) + 0x2008u), BZ_W(0)); if (c) { goto L_1318c0; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_1318c0; } }
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x8250ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2010u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x200cu), BZ_W(2)); if (call.callGuest(8, 0x12adf0u, 0x1318b8u)) return; // highwayFodderInit__7Vehicle
L_1318b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu))); goto L_1318ec;
L_1318c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x9510ull;
    st<uint32_t>(call, (BZ_W(16) + 0x200cu), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2010u), BZ_W(2)); if (call.callGuest(8, 0x12b380u, 0x1318e8u)) return; // fodderInit__7Vehicle
L_1318e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
L_1318ec:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_131904; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4f28u); return; /* hierSetCsDrawMe__FP3_csUc */
L_131904:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x131848, 0x1318b8u, 0x1318c0u, 0x1318e8u, 0x1318ecu, 0x131904u);

TMB_WAITS(0x131848);
// gameInitCamera__7TheGameii
TMB_ROUTINE(0x131910, "gameInitCamera__7TheGameii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131968u: goto L_131968;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2d00u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = 0x140000ull;
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = BZ_D(4) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x113050u, 0x131968u)) return; // SetCameraToFollowVehicle__6CameraiP7VehicleP3_cs
L_131968:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x4430u), BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x131910, 0x131968u);

TMB_WAITS(0x131910);
// ToggleAITheCameraFollows__7TheGame
TMB_ROUTINE(0x1319a0, "ToggleAITheCameraFollows__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1319dcu: goto L_1319dc;
    case 0x1319f8u: goto L_1319f8;
    default: break;
    }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1319f8; } }
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3de4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3dc0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x3de4u), BZ_W(3)); if (c) { goto L_1319dc; } }
    st<uint32_t>(call, (BZ_W(6) + 0x3de4u), BZ_W(0));
L_1319dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3de4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b8u))); call.jumpGuest(0x131910u); return; /* gameInitCamera__7TheGameii */
L_1319f8:;
    { return; }
}
TMB_RESUMES(0x1319a0, 0x1319dcu, 0x1319f8u);

TMB_WAITS(0x1319a0);
// GetCameraMaxHeight__7TheGameP8_fvector
TMB_ROUTINE(0x131a00, "GetCameraMaxHeight__7TheGameP8_fvector", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9090u));
    { return; }
}

// gameCheckNumFodder__7TheGame
TMB_ROUTINE(0x131a10, "gameCheckNumFodder__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131a58u: goto L_131a58;
    case 0x131a6cu: goto L_131a6c;
    case 0x131a84u: goto L_131a84;
    case 0x131aa0u: goto L_131aa0;
    case 0x131aacu: goto L_131aac;
    case 0x131ac8u: goto L_131ac8;
    case 0x131accu: goto L_131acc;
    case 0x131adcu: goto L_131adc;
    case 0x131ae0u: goto L_131ae0;
    case 0x131b0cu: goto L_131b0c;
    case 0x131b10u: goto L_131b10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dc8u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_131a84; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
L_131a58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1a3b98u, 0x131a6cu)) return; // vehicleEnable__7Vehicle12VehicleTypes
L_131a6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf14u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x131a58u)) return; goto L_131a58; } }
    BZ_D(2) = 0x1b0000ull; goto L_131ae0;
L_131a84:;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_131adc; } }
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
L_131aa0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28e8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1a3bf8u, 0x131aacu)) return; // vehicleDisable__7Vehicle
L_131aac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28e8u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x200cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc8u))); goto L_131acc; } }
     if (call.callGuest(8, 0x13a540u, 0x131ac8u)) return; // disable__13HighwayDriver
L_131ac8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc8u)));
L_131acc:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x131aa0u)) return; goto L_131aa0; } }
L_131adc:;
    BZ_D(2) = 0x1b0000ull;
L_131ae0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf14u))); if (c) { goto L_131b10; } }
    BZ_D(4) = 0x150000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28e8u)));
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf14u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x18cfa0u, 0x131b0cu)) return; // changeFodder__15TrafficDirectorP7Vehiclei
L_131b0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf14u)));
L_131b10:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(16) + 0x3dc8u), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x131a10, 0x131a58u, 0x131a6cu, 0x131a84u, 0x131aa0u, 0x131aacu, 0x131ac8u, 0x131accu, 0x131adcu, 0x131ae0u, 0x131b0cu, 0x131b10u);

TMB_WAITS(0x131a10);
// gameCameraOffsetCallback__FPv
TMB_ROUTINE(0x131b30, "gameCameraOffsetCallback__FPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131b48u: goto L_131b48;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf1cu)));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x131b60u, 0x131b48u)) return; // SetCameraOffsets__7TheGamei
L_131b48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf4cu)));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf50u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x131b30, 0x131b48u);

TMB_WAITS(0x131b30);
// SetCameraOffsets__7TheGamei
TMB_ROUTINE(0x131b60, "SetCameraOffsets__7TheGamei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131bb4u: goto L_131bb4;
    case 0x131bd4u: goto L_131bd4;
    default: break;
    }
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf48u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9094u));
    BZ_D(2) = 0x140000ull;
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_F(16) = bozo::fmul(ctx, BZ_F(16), BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf38u));
    BZ_F(16) = bozo::fdiv(ctx, BZ_F(16), BZ_F(1));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf3cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf40u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf44u));
    BZ_F(17) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x114ad0u, 0x131bb4u)) return; // SetCameraOffsets__6Cameraiffffff
L_131bb4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf20u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf24u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf34u));
    BZ_D(6) = BZ_D(0) < BZ_D(6) ? 1u : 0u;
    BZ_D(7) = BZ_D(0) < BZ_D(7) ? 1u : 0u; if (call.callGuest(8, 0x1135b0u, 0x131bd4u)) return; // CheckCameraCollisions__6Cameraibbf
L_131bd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf4cu)));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf54u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x4454u), BZ_W(2));
    BZ_D(3) = BZ_D(0) < BZ_D(3) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(17) + 0x4464u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x131b60, 0x131bb4u, 0x131bd4u);

TMB_WAITS(0x131b60);
// gameInitAIToCruiseZones__7TheGame
TMB_ROUTINE(0x131c10, "gameInitAIToCruiseZones__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131c60u: goto L_131c60;
    case 0x131c70u: goto L_131c70;
    case 0x131c78u: goto L_131c78;
    case 0x131c7cu: goto L_131c7c;
    case 0x131c80u: goto L_131c80;
    case 0x131c9cu: goto L_131c9c;
    case 0x131ca8u: goto L_131ca8;
    case 0x131cb0u: goto L_131cb0;
    case 0x131cd0u: goto L_131cd0;
    case 0x131ce4u: goto L_131ce4;
    case 0x131cf8u: goto L_131cf8;
    case 0x131d28u: goto L_131d28;
    case 0x131d50u: goto L_131d50;
    case 0x131d5cu: goto L_131d5c;
    case 0x131d7cu: goto L_131d7c;
    case 0x131d8cu: goto L_131d8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc0u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_131c78; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x131c60u)) return; // mathfRand__Fii
L_131c60:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x3fb4u), BZ_W(2)); if (c) { goto L_131c70; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_131c7c;
L_131c70:;
    st<uint32_t>(call, (BZ_W(16) + 0x3fb8u), BZ_W(0)); goto L_131c80;
L_131c78:;
    st<uint32_t>(call, (BZ_W(16) + 0x3fb4u), BZ_W(0));
L_131c7c:;
    st<uint32_t>(call, (BZ_W(16) + 0x3fb8u), BZ_W(2));
L_131c80:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_131c9c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x3fb8u), BZ_W(2));
L_131c9c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x132498u, 0x131ca8u)) return; // gameUpdateAIFlags__7TheGame
L_131ca8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1320f0u, 0x131cb0u)) return; // gameInitCruiseZones__7TheGame
L_131cb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = 0x1b0000ull; if (c) { goto L_131cf8; } }
    BZ_D(18) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x3fe0ull;
    BZ_D(20) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(18) = BZ_D(18) | 0x5290ull;
L_131cd0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xffffe8d0u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(18));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x108c60u, 0x131ce4u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_131ce4:;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x131cd0u)) return; goto L_131cd0; } }
L_131cf8:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_131d8c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(20) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_131d28:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    st<uint32_t>(call, (BZ_W(3) + 0x40cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(23)); if (call.callGuest(8, 0x131db8u, 0x131d50u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_131d50:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x100268u, 0x131d5cu)) return; // aiSetToStartPoint__7Vehicleb
L_131d5c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40cu)));
    { const bool c = BZ_D(4) != BZ_D(22); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3dc0u))); goto L_131d7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(3) + 0x41cu), BZ_W(21));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3dc0u)));
L_131d7c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x131d28u)) return; goto L_131d28; } }
L_131d8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x131c10, 0x131c60u, 0x131c70u, 0x131c78u, 0x131c7cu, 0x131c80u, 0x131c9cu, 0x131ca8u, 0x131cb0u, 0x131cd0u, 0x131ce4u, 0x131cf8u, 0x131d28u, 0x131d50u, 0x131d5cu, 0x131d7cu, 0x131d8cu);

TMB_WAITS(0x131c10);
// gamePickCruiseZone__7TheGameP7Vehiclei
TMB_ROUTINE(0x131db8, "gamePickCruiseZone__7TheGameP7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x131e78u: goto L_131e78;
    case 0x131e98u: goto L_131e98;
    case 0x131ee0u: goto L_131ee0;
    case 0x131ee4u: goto L_131ee4;
    case 0x131ee8u: goto L_131ee8;
    case 0x131f04u: goto L_131f04;
    case 0x131f20u: goto L_131f20;
    case 0x131f28u: goto L_131f28;
    case 0x131f30u: goto L_131f30;
    case 0x131f40u: goto L_131f40;
    case 0x131f98u: goto L_131f98;
    case 0x131facu: goto L_131fac;
    case 0x131fb8u: goto L_131fb8;
    case 0x131fd8u: goto L_131fd8;
    case 0x131fe8u: goto L_131fe8;
    case 0x131ff4u: goto L_131ff4;
    case 0x132038u: goto L_132038;
    case 0x13205cu: goto L_13205c;
    case 0x132074u: goto L_132074;
    case 0x1320b0u: goto L_1320b0;
    case 0x1320bcu: goto L_1320bc;
    case 0x1320c0u: goto L_1320c0;
    case 0x1320c4u: goto L_1320c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = BZ_D(4) + BZ_D(0); if (c) { goto L_1320bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1320c0; } }
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1320c4; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2008u)));
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1320c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1320c4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x618u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1320c4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x408u));
    BZ_F(12) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_131ee8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_131ee8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x131e78u)) return; // mathfRandf__Fff
L_131e78:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x408u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2008u))); goto L_131ee4; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1354f0u, 0x131e98u)) return; // gameGetNewSniperPoint__7TheGame
L_131e98:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(2) == BZ_D(3); st<uint32_t>(call, (BZ_W(7) + 0x20cu), BZ_W(2)); if (c) { goto L_131ee0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
    BZ_D(3) = 0x150000ull;
    BZ_D(3) = BZ_D(3) | 0x5290ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x46cu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20cu)));
    st<uint32_t>(call, (BZ_W(6) + 0x618u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1du))));
    st<uint32_t>(call, (BZ_W(7) + 0x210u), BZ_W(3)); goto L_1320bc;
L_131ee0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
L_131ee4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
L_131ee8:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9098u));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u))); if (c) { goto L_131f04; } }
    BZ_F(20) = BZ_W(0);
L_131f04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4b4u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(3) = BZ_SD(18) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = BZ_SD(18) < 9ll ? 1u : 0u; if (c) { goto L_131f28; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u); goto L_131f30;
L_131f20:;
    BZ_D(21) = BZ_D(16) + BZ_D(0); goto L_13205c;
L_131f28:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(3) == 0) BZ_D(18) = BZ_D(2);
L_131f30:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_131ff4; } }
    BZ_D(22) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(5) = 0x1b0000ull;
L_131f40:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(2) = 0x150000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(22));
    BZ_D(2) = BZ_D(2) | 0xbbd8ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3fe0u)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4040u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_131fe8; } }
    { const bool c = BZ_D(30) != BZ_D(0); BZ_D(4) = 0x150000ull; if (c) { goto L_131f98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x41cu)));
    { const bool c = BZ_D(16) == BZ_D(3); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_131fe8; } }
L_131f98:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (call.callGuest(8, 0x1097c8u, 0x131facu)) return; // attractGetCenterOfGroup__15AttractorPointsP8_fvectori
L_131fac:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x131fb8u)) return; // mathfManhatDist__FP8_fvectorT0
L_131fb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = BZ_D(2) != BZ_D(4);  if (c) { goto L_131fd8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
L_131fd8:;
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { goto L_131fe8; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(21) = BZ_D(16) + BZ_D(0);
L_131fe8:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x131f40u)) return; goto L_131f40; } }
L_131ff4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(21) != BZ_D(2); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1320b0; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(22) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x4040u);
    BZ_D(2) = 0x150000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(22));
    BZ_D(2) = BZ_D(2) | 0xbbd8ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3fe0u)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_132038:;
    BZ_D(16) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { if (call.checkpoint(32, 0x131f20u)) return; goto L_131f20; } }
    BZ_D(2) = BZ_SD(17) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { if (call.checkpoint(32, 0x132038u)) return; goto L_132038; } }
L_13205c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(21) != BZ_D(16); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1320b0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1dc248u, 0x132074u)) return; // mathfRand__Fii
L_132074:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(4) = BZ_D(4) | 0x3fe0ull;
    BZ_D(5) = 0x150000ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(5) = BZ_D(5) | 0xbbd8ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(21) = ld<uint8_t>(call, BZ_W(5));
    { const bool c = BZ_D(21) == BZ_D(16); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1320bc; } }
L_1320b0:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x132170u, 0x1320bcu)) return; // gameTakeCruiseZone__7TheGameP7Vehiclei
L_1320bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1320c0:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1320c4:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x131db8, 0x131e78u, 0x131e98u, 0x131ee0u, 0x131ee4u, 0x131ee8u, 0x131f04u, 0x131f20u, 0x131f28u, 0x131f30u, 0x131f40u, 0x131f98u, 0x131facu, 0x131fb8u, 0x131fd8u, 0x131fe8u, 0x131ff4u, 0x132038u, 0x13205cu, 0x132074u, 0x1320b0u, 0x1320bcu, 0x1320c0u, 0x1320c4u);

TMB_WAITS(0x131db8);
// gameInitCruiseZones__7TheGame
TMB_ROUTINE(0x1320f0, "gameInitCruiseZones__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x132100u: goto L_132100;
    case 0x132148u: goto L_132148;
    case 0x132168u: goto L_132168;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(2) = BZ_D(2) | 0x415cull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_132100:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x132100u)) return; goto L_132100; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_132168; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_132148:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x41cu), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3dc0u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x132148u)) return; goto L_132148; } }
L_132168:;
    { return; }
}
TMB_RESUMES(0x1320f0, 0x132100u, 0x132148u, 0x132168u);

TMB_WAITS(0x1320f0);
// gameTakeCruiseZone__7TheGameP7Vehiclei
TMB_ROUTINE(0x132170, "gameTakeCruiseZone__7TheGameP7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1321a8u: goto L_1321a8;
    case 0x1321bcu: goto L_1321bc;
    case 0x1321f4u: goto L_1321f4;
    case 0x132210u: goto L_132210;
    case 0x13224cu: goto L_13224c;
    case 0x132250u: goto L_132250;
    case 0x132280u: goto L_132280;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x41cu)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(18) = BZ_D(6) + BZ_D(0); if (c) { goto L_1321a8; } }
    st<uint32_t>(call, (BZ_W(3) + 0x41cu), BZ_W(4));
L_1321a8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x132298u, 0x1321bcu)) return; // gameClearCruiseZone__7TheGameP7Vehiclei
L_1321bc:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = BZ_D(2) | 0x4040ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x41cu), BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x109080u, 0x1321f4u)) return; // attractGetClosestPointInGroupWithPathToIt__15AttractorPointsP8_fvectori
L_1321f4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x20cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x41cu))); if (call.callGuest(8, 0x109080u, 0x132210u)) return; // attractGetClosestPointInGroupWithPathToIt__15AttractorPointsP8_fvectori
L_132210:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    st<uint32_t>(call, (BZ_W(3) + 0x20cu), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0x210u), BZ_W(18)); if (c) { goto L_13224c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1a0000ull; if (c) { goto L_132250; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1071a8u, 0x13224cu)) return; // aiStartTurnToNewCruisePoint__7Vehicle
L_13224c:;
    BZ_D(2) = 0x1a0000ull;
L_132250:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_132280; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x1082c0u); return; /* aiGetBestPointToBeDrivingNow__7Vehicle */
L_132280:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x132170, 0x1321a8u, 0x1321bcu, 0x1321f4u, 0x132210u, 0x13224cu, 0x132250u, 0x132280u);

TMB_WAITS(0x132170);
// gameClearCruiseZone__7TheGameP7Vehiclei
TMB_ROUTINE(0x132298, "gameClearCruiseZone__7TheGameP7Vehiclei", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u)));
    BZ_D(2) = BZ_D(2) | 0x4040ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(7) + 0x41cu), BZ_W(3));
    { st<uint32_t>(call, BZ_W(4), BZ_W(0)); return; }
}

TMB_WAITS(0x132298);
// gameCheckCruiseZones__7TheGame
TMB_ROUTINE(0x1322c0, "gameCheckCruiseZones__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x132318u: goto L_132318;
    case 0x132338u: goto L_132338;
    case 0x132348u: goto L_132348;
    case 0x132354u: goto L_132354;
    case 0x132378u: goto L_132378;
    case 0x132398u: goto L_132398;
    case 0x1323b0u: goto L_1323b0;
    case 0x1323bcu: goto L_1323bc;
    case 0x1323c0u: goto L_1323c0;
    case 0x1323d0u: goto L_1323d0;
    case 0x132404u: goto L_132404;
    case 0x132420u: goto L_132420;
    case 0x132454u: goto L_132454;
    case 0x13245cu: goto L_13245c;
    case 0x13246cu: goto L_13246c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_13246c; } }
    BZ_D(22) = 0x150000ull;
    BZ_D(20) = BZ_D(3) + BZ_D(0);
    BZ_D(23) = 0x1b0000ull;
    BZ_D(22) = BZ_D(22) | 0x5290ull;
    BZ_D(18) = bozo::sx32(BZ_W(19) << 2);
L_132318:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(18));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f20u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1e0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x132338u)) return; // mathfScaleVector__FP8_fvectorT0f
L_132338:;
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x132348u)) return; // mathfAddVector__FP8_fvectorT0T0
L_132348:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(22)); if (call.callGuest(8, 0x108e78u, 0x132354u)) return; // attractGetClosestGroupToTestPoint__15AttractorPointsP8_fvector
L_132354:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x3fe0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x3d84u)); goto L_132420; } }
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1320f0u, 0x132378u)) return; // gameInitCruiseZones__7TheGame
L_132378:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_132398; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3dccu)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1323b0; } }
L_132398:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3dc0u))); goto L_1323c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3dccu)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3dc0u))); goto L_1323c0; } }
L_1323b0:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x132e50u, 0x1323bcu)) return; // gameCheckNewAIToHuntPlayer__7TheGamei
L_1323bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3dc0u)));
L_1323c0:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_132454; } }
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(21) + BZ_W(23));
L_1323d0:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3d88u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_132404; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x131db8u, 0x132404u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_132404:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc0u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(21) + BZ_W(23)); if (c) { if (call.checkpoint(32, 0x1323d0u)) return; goto L_1323d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db8u))); goto L_13245c;
L_132420:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(20) + 0x3ff0u));
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x3d80u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_132454; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x133240u, 0x132454u)) return; // gameCheckNewAIToBaitPlayer__7TheGamei
L_132454:;
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db8u)));
L_13245c:;
    BZ_D(19) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(19) << 2); if (c) { if (call.checkpoint(32, 0x132318u)) return; goto L_132318; } }
L_13246c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1322c0, 0x132318u, 0x132338u, 0x132348u, 0x132354u, 0x132378u, 0x132398u, 0x1323b0u, 0x1323bcu, 0x1323c0u, 0x1323d0u, 0x132404u, 0x132420u, 0x132454u, 0x13245cu, 0x13246cu);

TMB_WAITS(0x1322c0);
// gameUpdateAIFlags__7TheGame
TMB_ROUTINE(0x132498, "gameUpdateAIFlags__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x132514u: goto L_132514;
    case 0x132570u: goto L_132570;
    case 0x13258cu: goto L_13258c;
    case 0x132594u: goto L_132594;
    case 0x1325acu: goto L_1325ac;
    case 0x1325b0u: goto L_1325b0;
    case 0x1325c4u: goto L_1325c4;
    case 0x132608u: goto L_132608;
    case 0x13260cu: goto L_13260c;
    case 0x132614u: goto L_132614;
    case 0x132640u: goto L_132640;
    case 0x132664u: goto L_132664;
    case 0x132670u: goto L_132670;
    case 0x1326b0u: goto L_1326b0;
    case 0x1326ecu: goto L_1326ec;
    case 0x132708u: goto L_132708;
    case 0x132730u: goto L_132730;
    case 0x13273cu: goto L_13273c;
    case 0x132740u: goto L_132740;
    case 0x132744u: goto L_132744;
    case 0x132760u: goto L_132760;
    case 0x1327e8u: goto L_1327e8;
    case 0x1327f0u: goto L_1327f0;
    case 0x1327f8u: goto L_1327f8;
    case 0x132814u: goto L_132814;
    case 0x132818u: goto L_132818;
    case 0x132844u: goto L_132844;
    case 0x132874u: goto L_132874;
    case 0x13287cu: goto L_13287c;
    case 0x132884u: goto L_132884;
    case 0x132888u: goto L_132888;
    case 0x132898u: goto L_132898;
    case 0x1328c0u: goto L_1328c0;
    case 0x132934u: goto L_132934;
    case 0x13294cu: goto L_13294c;
    case 0x132950u: goto L_132950;
    case 0x132964u: goto L_132964;
    case 0x13299cu: goto L_13299c;
    case 0x1329d8u: goto L_1329d8;
    case 0x1329f8u: goto L_1329f8;
    case 0x132a00u: goto L_132a00;
    case 0x132a20u: goto L_132a20;
    case 0x132a34u: goto L_132a34;
    case 0x132a58u: goto L_132a58;
    case 0x132a68u: goto L_132a68;
    case 0x132a88u: goto L_132a88;
    case 0x132a90u: goto L_132a90;
    case 0x132a98u: goto L_132a98;
    case 0x132aa8u: goto L_132aa8;
    case 0x132ac0u: goto L_132ac0;
    case 0x132ac8u: goto L_132ac8;
    case 0x132adcu: goto L_132adc;
    case 0x132aecu: goto L_132aec;
    case 0x132af4u: goto L_132af4;
    case 0x132b30u: goto L_132b30;
    case 0x132b70u: goto L_132b70;
    case 0x132b78u: goto L_132b78;
    case 0x132b9cu: goto L_132b9c;
    case 0x132bb4u: goto L_132bb4;
    case 0x132be0u: goto L_132be0;
    case 0x132c1cu: goto L_132c1c;
    case 0x132c20u: goto L_132c20;
    case 0x132c38u: goto L_132c38;
    case 0x132c70u: goto L_132c70;
    case 0x132cacu: goto L_132cac;
    case 0x132cccu: goto L_132ccc;
    case 0x132cd0u: goto L_132cd0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(22));
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dc0u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(20) = BZ_F(21); if (c) { goto L_132ccc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3fb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x620u);
    BZ_D(8) = 0x140000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(4) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(5) + 0x3fb0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x2f8cu), BZ_W(0)); if (c) { goto L_132514; } }
    st<uint32_t>(call, (BZ_W(5) + 0x3fb0u), BZ_W(0));
L_132514:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3fb0u)));
    BZ_D(2) = 0x150000ull;
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4030u)));
    BZ_D(9) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff909cu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4b0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    st<uint32_t>(call, (BZ_W(17) + 0x208cu), BZ_F(0));
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(2) + 0x2f8cu), BZ_W(4)); if (c) { goto L_1325c4; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    BZ_D(3) = BZ_D(3) | 0x370ull;
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(20) + BZ_W(3));
L_132570:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4b0u))); goto L_1325b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); if (c) { goto L_13258c; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
L_13258c:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x132594u)) return; // mathfManhatDist__FP8_fvectorT0
L_132594:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x208cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x208cu), BZ_F(1)); goto L_1325ac; } }
L_1325ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4b0u)));
L_1325b0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x132570u)) return; goto L_132570; } }
L_1325c4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x208cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90a0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_13260c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xeu));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_132608; } }
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_13260c; } }
L_132608:;
    st<uint32_t>(call, (BZ_W(17) + 0x2110u), BZ_W(2));
L_13260c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x104110u, 0x132614u)) return; // aiUpdateCarToPlayerInfo__7Vehicle
L_132614:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc4u)));
    { const bool c = BZ_SD(5) <= 0; st<uint32_t>(call, (BZ_W(3) + 0x3dd0u), BZ_W(0)); if (c) { goto L_132670; } }
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_F(1) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
L_132640:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_132664; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3dd0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x3dd0u), BZ_W(2));
L_132664:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x132640u)) return; goto L_132640; } }
    BZ_D(2) = 0x1b0000ull;
L_132670:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3dc0u)));
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(4) + 0x3dccu), BZ_W(0)); if (c) { goto L_132760; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = BZ_D(3) | 0x28c0ull;
    BZ_F(22) = BZ_W(0);
    BZ_D(22) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(21) = 0x1b0000ull;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1326b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x6650u))); goto L_1326ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x6650u))); goto L_1326ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3dccu)));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f0u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x3dccu), BZ_W(2)); goto L_132744;
L_1326ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(21)); if (c) { goto L_132708; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x3dccu), BZ_W(0)); goto L_132760; } }
L_132708:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3fb4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b4u)));
    { const bool c = BZ_D(6) == BZ_D(3); st<uint32_t>(call, (BZ_W(2) + 0x3fcu), BZ_W(0)); if (c) { goto L_132730; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3fb8u)));
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_132740; } }
L_132730:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x128520u, 0x13273cu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_13273c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_132740:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f0u));
L_132744:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3dc0u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x1326b0u)) return; goto L_1326b0; } }
L_132760:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_132964; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1a0000ull; if (c) { goto L_132950; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_132818; } }
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(21), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6654u)));
    st<uint32_t>(call, (BZ_W(5) + 0x403cu), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x3d80u), BZ_F(1)); if (c) { goto L_1327e8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90a4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1327f0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3d84u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1327f0; } }
L_1327e8:;
    st<uint32_t>(call, (BZ_W(5) + 0x403cu), BZ_W(0)); goto L_132814;
L_1327f0:;
     if (call.callGuest(8, 0x1f6b50u, 0x1327f8u)) return; // timerGetOverloadScale__Fv
L_1327f8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_132814; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x403cu), BZ_W(0));
L_132814:;
    BZ_D(2) = 0x1b0000ull;
L_132818:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dccu)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(3) = 0x1b0000ull; goto L_132898; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { goto L_132844; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd0u)));
    st<uint32_t>(call, (BZ_W(3) + 0x3dccu), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
L_132844:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = 0x1b0000ull; if (c) { goto L_132898; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_13287c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x15bb58u, 0x132874u)) return; // rtReturnToShell__F14RtReturnReasoni
L_132874:;
    BZ_D(2) = 0x1b0000ull; goto L_132888;
L_13287c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x15bb58u, 0x132884u)) return; // rtReturnToShell__F14RtReturnReasoni
L_132884:;
    BZ_D(2) = 0x1b0000ull;
L_132888:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4028u), BZ_W(3)); goto L_13294c;
L_132898:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_13294c; } }
    BZ_D(14) = BZ_D(3) + BZ_D(0);
    BZ_D(13) = bozo::sx32(BZ_W(14) + 0x3d88u);
    BZ_D(12) = bozo::sx32(BZ_W(14) + 0x28c0u);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_1328c0:;
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(10) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(12) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(11) + 0x3fcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3fcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(9) ^ BZ_D(8); if (c) { goto L_132934; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(3) = BZ_D(3) ^ BZ_D(2);
    st<uint32_t>(call, BZ_W(7), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x4b4u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(11) + 0x4b4u), BZ_W(10));
L_132934:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(14) + 0x3dc0u)));
    BZ_D(16) = BZ_D(10) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x1328c0u)) return; goto L_1328c0; } }
L_13294c:;
    BZ_D(2) = 0x1a0000ull;
L_132950:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf5cu))); if (c) { goto L_13299c; } }
L_132964:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); call.jumpGuest(0x134530u); return; /* gameAttractModeUpdate__7TheGame */
L_13299c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_132ccc; } }
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4034u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_132aec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3dc0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_132adc; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(18) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x28b0u);
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(2));
L_1329d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3fb4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b4u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u))); if (c) { goto L_1329f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3fb8u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_132a58; } }
L_1329f8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x128520u, 0x132a00u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_132a00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (c) { goto L_132a20; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3fb4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b4u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(19) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_132a20:;
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1282d0u, 0x132a34u)) return; // driverSetPlayerToHunt__6DriverP7Vehicle
L_132a34:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    st<uint32_t>(call, (BZ_W(2) + 0x5f4u), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(0)); goto L_132ac8;
L_132a58:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_132aa8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf5cu))); if (call.callGuest(8, 0x128520u, 0x132a68u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_132a68:;
    BZ_D(2) = BZ_D(19) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_132a90; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1282d0u, 0x132a88u)) return; // driverSetPlayerToHunt__6DriverP7Vehicle
L_132a88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3db8u))); goto L_132a98;
L_132a90:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3db8u)));
L_132a98:;
    BZ_D(3) = BZ_D(19) ^ 0x1ull;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(19) = BZ_D(3);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_132aa8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf5cu))); if (c) { goto L_132ac8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_W(0)); goto L_132ac0; } }
L_132ac0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x5f4u), BZ_W(0));
L_132ac8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc0u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x1329d8u)) return; goto L_1329d8; } }
L_132adc:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4034u), BZ_W(0)); goto L_132ccc;
L_132aec:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1322c0u, 0x132af4u)) return; // gameCheckCruiseZones__7TheGame
L_132af4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3dccu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_132c38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3fb4u)));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x28c0u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_132b30; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x132d00u, 0x132b30u)) return; // gameGetAiToHuntPlayer__7TheGamei
L_132b30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_132b70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3fb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_132b70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(18); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_132b70; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x132d00u, 0x132b70u)) return; // gameGetAiToHuntPlayer__7TheGamei
L_132b70:;
     if (call.callGuest(8, 0x1f6b50u, 0x132b78u)) return; // timerGetOverloadScale__Fv
L_132b78:;
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_132bb4; } }
     if (call.callGuest(8, 0x1f6b50u, 0x132b9cu)) return; // timerGetOverloadScale__Fv
L_132b9c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90acu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_132bb4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
L_132bb4:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_132ccc; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(18) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(19) = BZ_SD(4) < 0ll ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x5u);
L_132be0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3fb4u)));
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc0u))); goto L_132c20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3fb8u)));
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc0u))); goto L_132c20; } }
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc0u))); goto L_132c20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(20); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc0u))); goto L_132c20; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf5cu))); if (call.callGuest(8, 0x128520u, 0x132c1cu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_132c1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3dc0u)));
L_132c20:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x132be0u)) return; goto L_132be0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_132cd0;
L_132c38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3fb4u)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x28c0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_132c70; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4034u), BZ_W(16)); goto L_132ccc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2004u))); goto L_132cac;
L_132c70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_132cd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3fb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_132cd0; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4034u), BZ_W(16)); goto L_132cd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
L_132cac:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x45cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_132cd0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4034u), BZ_W(16));
L_132ccc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_132cd0:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x132498, 0x132514u, 0x132570u, 0x13258cu, 0x132594u, 0x1325acu, 0x1325b0u, 0x1325c4u, 0x132608u, 0x13260cu, 0x132614u, 0x132640u, 0x132664u, 0x132670u, 0x1326b0u, 0x1326ecu, 0x132708u, 0x132730u, 0x13273cu, 0x132740u, 0x132744u, 0x132760u, 0x1327e8u, 0x1327f0u, 0x1327f8u, 0x132814u, 0x132818u, 0x132844u, 0x132874u, 0x13287cu, 0x132884u, 0x132888u, 0x132898u, 0x1328c0u, 0x132934u, 0x13294cu, 0x132950u, 0x132964u, 0x13299cu, 0x1329d8u, 0x1329f8u, 0x132a00u, 0x132a20u, 0x132a34u, 0x132a58u, 0x132a68u, 0x132a88u, 0x132a90u, 0x132a98u, 0x132aa8u, 0x132ac0u, 0x132ac8u, 0x132adcu, 0x132aecu, 0x132af4u, 0x132b30u, 0x132b70u, 0x132b78u, 0x132b9cu, 0x132bb4u, 0x132be0u, 0x132c1cu, 0x132c20u, 0x132c38u, 0x132c70u, 0x132cacu, 0x132cccu, 0x132cd0u);

TMB_WAITS(0x132498);
// gameGetAiToHuntPlayer__7TheGamei
TMB_ROUTINE(0x132d00, "gameGetAiToHuntPlayer__7TheGamei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x132d50u: goto L_132d50;
    case 0x132da4u: goto L_132da4;
    case 0x132dacu: goto L_132dac;
    case 0x132db8u: goto L_132db8;
    case 0x132e00u: goto L_132e00;
    case 0x132e20u: goto L_132e20;
    case 0x132e3cu: goto L_132e3c;
    case 0x132e40u: goto L_132e40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = BZ_W(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3dc0u)));
    { const bool c = BZ_SD(6) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_132db8; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3fb4u);
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_132d50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_132dac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2004u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_132dac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3fcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_132dac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { BZ_D(16) = BZ_D(3) + BZ_D(0); goto L_132da4; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_132dac; } }
    BZ_D(16) = BZ_D(3) + BZ_D(0);
L_132da4:;
    BZ_F(1) = BZ_F(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
L_132dac:;
    BZ_D(2) = BZ_SD(7) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x132d50u)) return; goto L_132d50; } }
L_132db8:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_132e3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = 0x1b0000ull; if (c) { goto L_132e00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x45cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_132e40; } }
    BZ_D(2) = 0x1b0000ull;
L_132e00:;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = BZ_D(2) | 0x3fb4ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u)));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(6)); if (call.callGuest(8, 0x128520u, 0x132e20u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_132e20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    st<uint32_t>(call, (BZ_W(2) + 0x5f4u), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(0));
L_132e3c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_132e40:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x132d00, 0x132d50u, 0x132da4u, 0x132dacu, 0x132db8u, 0x132e00u, 0x132e20u, 0x132e3cu, 0x132e40u);

TMB_WAITS(0x132d00);
// gameCheckNewAIToHuntPlayer__7TheGamei
TMB_ROUTINE(0x132e50, "gameCheckNewAIToHuntPlayer__7TheGamei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x132eb8u: goto L_132eb8;
    case 0x132ef4u: goto L_132ef4;
    case 0x132f58u: goto L_132f58;
    case 0x132f60u: goto L_132f60;
    case 0x132f70u: goto L_132f70;
    case 0x132f74u: goto L_132f74;
    case 0x132f7cu: goto L_132f7c;
    case 0x132fccu: goto L_132fcc;
    case 0x133000u: goto L_133000;
    case 0x133030u: goto L_133030;
    case 0x1330f4u: goto L_1330f4;
    case 0x1330f8u: goto L_1330f8;
    case 0x13314cu: goto L_13314c;
    case 0x1331a0u: goto L_1331a0;
    case 0x1331a8u: goto L_1331a8;
    case 0x1331b8u: goto L_1331b8;
    case 0x1331e4u: goto L_1331e4;
    case 0x133210u: goto L_133210;
    case 0x13321cu: goto L_13321c;
    case 0x133220u: goto L_133220;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90b0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_F(3) = BZ_F(5); if (c) { goto L_132f7c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90b4u));
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90b8u));
    BZ_D(7) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_132eb8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_132f74; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(9); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u))); goto L_132ef4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u)));
    { const bool c = BZ_D(3) != BZ_D(20); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u))); goto L_132ef4; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(5) + 0x2074u)); goto L_132f70;
L_132ef4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x28u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_132f74; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_132f74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(8);  if (c) { goto L_132f60; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x45cu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_132f58; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_132f58:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
L_132f60:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_132f74; } }
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_F(3) = BZ_F(1);
L_132f70:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
L_132f74:;
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x132eb8u)) return; goto L_132eb8; } }
L_132f7c:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_133220; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1330f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90bcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_132fcc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1330f8; } }
L_132fcc:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x24u)); goto L_133000; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1330f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
L_133000:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_133030; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = BZ_D(0) + BZ_D(0); goto L_133030; } }
L_133030:;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1330f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1330f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = BZ_D(2) | 0x3fe0ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x214u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = 0x150000ull; if (c) { goto L_1330f4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0x5298ull;
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x140u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1330f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1330f8; } }
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(2) << 2); if (c) { goto L_1330f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xb0u))));
    BZ_D(2) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(18) = BZ_D(2) < 0x1ull ? 1u : 0u; goto L_1330f8;
L_1330f4:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_1330f8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_133220; } }
    { const bool c = BZ_D(17) == BZ_D(0);  if (c) { goto L_1331b8; } }
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_1331b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1331b8; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1331b8; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x13314cu)) return; // mathfRandf__Fff
L_13314c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1331b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1331a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x45cu));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1331b8; } }
L_1331a0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x128520u, 0x1331a8u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1331a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x5f4u), BZ_W(0));
L_1331b8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_13321c; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = BZ_D(2) | 0x3fb4ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, BZ_W(2), BZ_W(6)); if (call.callGuest(8, 0x128520u, 0x1331e4u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1331e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f4u));
    st<uint32_t>(call, (BZ_W(2) + 0x5f4u), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(0)); if (c) { goto L_13321c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x128520u, 0x133210u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_133210:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x5f4u), BZ_W(0));
L_13321c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_133220:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x132e50, 0x132eb8u, 0x132ef4u, 0x132f58u, 0x132f60u, 0x132f70u, 0x132f74u, 0x132f7cu, 0x132fccu, 0x133000u, 0x133030u, 0x1330f4u, 0x1330f8u, 0x13314cu, 0x1331a0u, 0x1331a8u, 0x1331b8u, 0x1331e4u, 0x133210u, 0x13321cu, 0x133220u);

TMB_WAITS(0x132e50);
// gameCheckNewAIToBaitPlayer__7TheGamei
TMB_ROUTINE(0x133240, "gameCheckNewAIToBaitPlayer__7TheGamei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x133280u: goto L_133280;
    case 0x1332e8u: goto L_1332e8;
    case 0x1332f4u: goto L_1332f4;
    case 0x13330cu: goto L_13330c;
    case 0x133314u: goto L_133314;
    case 0x133348u: goto L_133348;
    case 0x133354u: goto L_133354;
    case 0x133358u: goto L_133358;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90c0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_133314; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90c4u));
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5u);
L_133280:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_13330c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(9); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_13330c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x618u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_13330c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u)));
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_13330c; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu; if (c) { goto L_1332e8; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(5)); goto L_1332f4;
L_1332e8:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_1332f4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); if (c) { goto L_13330c; } }
    BZ_F(4) = BZ_F(1);
    BZ_D(16) = BZ_D(7) + BZ_D(0);
L_13330c:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x133280u)) return; goto L_133280; } }
L_133314:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_133354; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90c8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_133354; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_133358; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x128520u, 0x133348u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_133348:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_133354:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_133358:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x133240, 0x133280u, 0x1332e8u, 0x1332f4u, 0x13330cu, 0x133314u, 0x133348u, 0x133354u, 0x133358u);

TMB_WAITS(0x133240);
// gameCheckPlayerHealth__7TheGame
TMB_ROUTINE(0x133360, "gameCheckPlayerHealth__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1333b0u: goto L_1333b0;
    case 0x1333c8u: goto L_1333c8;
    case 0x1333d0u: goto L_1333d0;
    case 0x1333f0u: goto L_1333f0;
    case 0x133404u: goto L_133404;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(3) + 0x3d84u), BZ_F(0)); if (c) { goto L_133404; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(17) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_1333b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x478u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1333d0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu); if (call.callGuest(8, 0x15bb58u, 0x1333c8u)) return; // rtReturnToShell__F14RtReturnReasoni
L_1333c8:;
    st<uint32_t>(call, (BZ_W(17) + 0x4028u), BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_1333d0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x3d84u));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x3d84u), BZ_F(1)); goto L_1333f0; } }
L_1333f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3db8u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1333b0u)) return; goto L_1333b0; } }
L_133404:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x133360, 0x1333b0u, 0x1333c8u, 0x1333d0u, 0x1333f0u, 0x133404u);

TMB_WAITS(0x133360);
// gameUpdateFodderFlags__7TheGame
TMB_ROUTINE(0x133420, "gameUpdateFodderFlags__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x133478u: goto L_133478;
    case 0x1334a0u: goto L_1334a0;
    case 0x1334d8u: goto L_1334d8;
    case 0x1334fcu: goto L_1334fc;
    case 0x133504u: goto L_133504;
    case 0x13350cu: goto L_13350c;
    case 0x133524u: goto L_133524;
    case 0x133528u: goto L_133528;
    case 0x133540u: goto L_133540;
    case 0x133544u: goto L_133544;
    case 0x133588u: goto L_133588;
    case 0x13358cu: goto L_13358c;
    case 0x13359cu: goto L_13359c;
    case 0x1335a0u: goto L_1335a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3dc8u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1335a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3fc8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x3fc8u), BZ_W(2)); if (c) { goto L_133478; } }
    st<uint32_t>(call, (BZ_W(4) + 0x3fc8u), BZ_W(0));
L_133478:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_13359c; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x370u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_1334a0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(18) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_133588; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90ccu));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4b0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x208cu), BZ_F(0));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(16) + 0x2110u), BZ_W(0)); if (c) { goto L_133540; } }
    BZ_D(18) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_1334d8:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4b0u))); goto L_133528; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x28b0u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); if (c) { goto L_1334fc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_133504;
L_1334fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
L_133504:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x13350cu)) return; // mathfManhatDist__FP8_fvectorT0
L_13350c:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x208cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x208cu), BZ_F(1)); goto L_133524; } }
L_133524:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4b0u)));
L_133528:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1334d8u)) return; goto L_1334d8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x208cu)); goto L_133544;
L_133540:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x208cu));
L_133544:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90d0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u))); goto L_13358c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xeu));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2110u), BZ_W(23)); goto L_133588; } }
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u))); goto L_13358c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2110u), BZ_W(23));
L_133588:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u)));
L_13358c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x1334a0u)) return; goto L_1334a0; } }
L_13359c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1335a0:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x133420, 0x133478u, 0x1334a0u, 0x1334d8u, 0x1334fcu, 0x133504u, 0x13350cu, 0x133524u, 0x133528u, 0x133540u, 0x133544u, 0x133588u, 0x13358cu, 0x13359cu, 0x1335a0u);

TMB_WAITS(0x133420);
// gameResolveCollisions__7TheGame
TMB_ROUTINE(0x1335c8, "gameResolveCollisions__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x133610u: goto L_133610;
    case 0x133634u: goto L_133634;
    case 0x13363cu: goto L_13363c;
    case 0x133640u: goto L_133640;
    case 0x133650u: goto L_133650;
    case 0x133670u: goto L_133670;
    case 0x133694u: goto L_133694;
    case 0x13369cu: goto L_13369c;
    case 0x1336a0u: goto L_1336a0;
    case 0x1336b0u: goto L_1336b0;
    case 0x1336d0u: goto L_1336d0;
    case 0x1336f4u: goto L_1336f4;
    case 0x1336fcu: goto L_1336fc;
    case 0x133700u: goto L_133700;
    case 0x133710u: goto L_133710;
    case 0x133740u: goto L_133740;
    case 0x13376cu: goto L_13376c;
    case 0x133774u: goto L_133774;
    case 0x133778u: goto L_133778;
    case 0x133790u: goto L_133790;
    case 0x1337a0u: goto L_1337a0;
    case 0x1337b0u: goto L_1337b0;
    case 0x1337c0u: goto L_1337c0;
    case 0x1337c4u: goto L_1337c4;
    case 0x1337e4u: goto L_1337e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_133650; } }
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = BZ_D(22) + BZ_D(0);
L_133610:;
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_133640; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_133640; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1aacd0u, 0x133634u)) return; // vehicleUpdatePosition__7Vehicle
L_133634:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ab410u, 0x13363cu)) return; // vehicleUpdateDrift__7Vehicle
L_13363c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u)));
L_133640:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x133610u)) return; goto L_133610; } }
L_133650:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1336b0; } }
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = BZ_D(22) + BZ_D(0);
L_133670:;
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_1336a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_1336a0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1172e0u, 0x133694u)) return; // collisTestForCollisions__7Vehicle
L_133694:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x117c80u, 0x13369cu)) return; // collisResolveEnvironmentCollisions__7Vehicle
L_13369c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u)));
L_1336a0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x133670u)) return; goto L_133670; } }
L_1336b0:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_133710; } }
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = BZ_D(22) + BZ_D(0);
L_1336d0:;
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_133700; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_133700; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11a9b0u, 0x1336f4u)) return; // collisResolveCsToCsCollisions__7Vehicle
L_1336f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11a2f0u, 0x1336fcu)) return; // collisUpdateCollisionEffects__7Vehicle
L_1336fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u)));
L_133700:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x1336d0u)) return; goto L_1336d0; } }
L_133710:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1337e4; } }
    BZ_D(23) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = BZ_D(22) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(22) + 0x50u);
    BZ_D(20) = bozo::sx32(BZ_W(22) + 0x260u);
    BZ_D(19) = bozo::sx32(BZ_W(22) + 0x90u);
    BZ_D(18) = bozo::sx32(BZ_W(22) + 0x270u);
L_133740:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x3db4u))); goto L_1337c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x3db4u))); goto L_1337c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a68u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a58u))); goto L_133778; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ab250u, 0x13376cu)) return; // vehicleSetCsMat__7Vehicle
L_13376c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1177a0u, 0x133774u)) return; // collisCheckTires__7Vehicle
L_133774:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a58u)));
L_133778:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x3db4u))); goto L_1337c4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x510u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x133790u)) return; // mathfCopyVector__FP8_fvectorT0
L_133790:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6f0u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1337a0u)) return; // mathfCopyMatrix__FPA3_fT0
L_1337a0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x1db8u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1337b0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1337b0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x1fc8u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1337c0u)) return; // mathfCopyMatrix__FPA3_fT0
L_1337c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x3db4u)));
L_1337c4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x2d00u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x2d00u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2d00u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2d00u);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x133740u)) return; goto L_133740; } }
L_1337e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1335c8, 0x133610u, 0x133634u, 0x13363cu, 0x133640u, 0x133650u, 0x133670u, 0x133694u, 0x13369cu, 0x1336a0u, 0x1336b0u, 0x1336d0u, 0x1336f4u, 0x1336fcu, 0x133700u, 0x133710u, 0x133740u, 0x13376cu, 0x133774u, 0x133778u, 0x133790u, 0x1337a0u, 0x1337b0u, 0x1337c0u, 0x1337c4u, 0x1337e4u);

TMB_WAITS(0x1335c8);
// gameCheckTriggerTree__7TheGame
TMB_ROUTINE(0x133810, "gameCheckTriggerTree__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1338a8u: goto L_1338a8;
    case 0x1338e0u: goto L_1338e0;
    case 0x1338f4u: goto L_1338f4;
    case 0x133910u: goto L_133910;
    case 0x133944u: goto L_133944;
    case 0x133974u: goto L_133974;
    case 0x13397cu: goto L_13397c;
    case 0x13399cu: goto L_13399c;
    case 0x1339a4u: goto L_1339a4;
    case 0x1339b8u: goto L_1339b8;
    case 0x1339c0u: goto L_1339c0;
    case 0x1339d4u: goto L_1339d4;
    case 0x1339dcu: goto L_1339dc;
    case 0x133a14u: goto L_133a14;
    case 0x133a1cu: goto L_133a1c;
    case 0x133a3cu: goto L_133a3c;
    case 0x133a40u: goto L_133a40;
    case 0x133a58u: goto L_133a58;
    case 0x133a80u: goto L_133a80;
    case 0x133a88u: goto L_133a88;
    case 0x133a90u: goto L_133a90;
    case 0x133a98u: goto L_133a98;
    case 0x133a9cu: goto L_133a9c;
    case 0x133ac8u: goto L_133ac8;
    case 0x133ad0u: goto L_133ad0;
    case 0x133af0u: goto L_133af0;
    case 0x133af8u: goto L_133af8;
    case 0x133b24u: goto L_133b24;
    case 0x133b48u: goto L_133b48;
    case 0x133b84u: goto L_133b84;
    case 0x133ba0u: goto L_133ba0;
    case 0x133bb0u: goto L_133bb0;
    case 0x133bb8u: goto L_133bb8;
    case 0x133bc0u: goto L_133bc0;
    case 0x133bf4u: goto L_133bf4;
    case 0x133bfcu: goto L_133bfc;
    case 0x133c30u: goto L_133c30;
    case 0x133c38u: goto L_133c38;
    case 0x133c74u: goto L_133c74;
    case 0x133c8cu: goto L_133c8c;
    case 0x133c94u: goto L_133c94;
    case 0x133cacu: goto L_133cac;
    case 0x133cb4u: goto L_133cb4;
    case 0x133cc8u: goto L_133cc8;
    case 0x133cd0u: goto L_133cd0;
    case 0x133ce0u: goto L_133ce0;
    case 0x133ce8u: goto L_133ce8;
    case 0x133d18u: goto L_133d18;
    case 0x133d1cu: goto L_133d1c;
    case 0x133d40u: goto L_133d40;
    case 0x133d48u: goto L_133d48;
    case 0x133d60u: goto L_133d60;
    case 0x133d64u: goto L_133d64;
    case 0x133d6cu: goto L_133d6c;
    case 0x133d84u: goto L_133d84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_133d84; } }
    BZ_D(2) = 0x140000ull;
    BZ_D(3) = 0x190000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xe0c0ull;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4414u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_1338a8:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_133d64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u))); if (c) { goto L_1338e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_1338e0:;
    st<uint32_t>(call, (BZ_W(17) + 0x2b20u), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1eeb30u, 0x1338f4u)) return; // tdTest__FP8_fvectorP9_tdResult
L_1338f4:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2)); if (c) { goto L_133d60; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(16));
    BZ_D(20) = bozo::sx32(BZ_W(18) << 3);
L_133910:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12c6u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(20));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0x4u));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 4807ll ? 1u : 0u; if (c) { goto L_1339dc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12c4u); if (c) { goto L_133944; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 4805ll ? 1u : 0u; if (c) { goto L_1339a4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 4800ll ? 1u : 0u; if (c) { goto L_1339c0; } }
     goto L_13397c;
L_133944:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1327u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 4904ll ? 1u : 0u; if (c) { goto L_133a80; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(3) < 4811ll ? 1u : 0u; if (c) { goto L_133974; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1328u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x133eu); if (c) { goto L_133a90; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x470u)); goto L_133a58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c;
L_133974:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 4809ll ? 1u : 0u; if (c) { goto L_133a98; } }
L_13397c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c; } }
    BZ_D(4) = 0x160000ull;
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(20));
    BZ_D(4) = BZ_D(4) | 0x2c00ull;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4)); if (call.callGuest(8, 0x1291d8u, 0x13399cu)) return; // ElevatorTriggerHit__8ElevatorP9_tdResultP7Vehicle
L_13399c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c;
L_1339a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(2)); if (call.callGuest(8, 0x1379f8u, 0x1339b8u)) return; // handleTrigger__12HealthStandsP9_tdResultP7Vehicleb
L_1339b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c;
L_1339c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(3)); if (call.callGuest(8, 0x1379f8u, 0x1339d4u)) return; // handleTrigger__12HealthStandsP9_tdResultP7Vehicleb
L_1339d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c;
L_1339dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_133a1c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_133a3c; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x476u), static_cast<uint8_t>(BZ_W(3))); if (call.callGuest(8, 0x114ab8u, 0x133a14u)) return; // SetDeathPOV__6Camerai
L_133a14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); goto L_133a40;
L_133a1c:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x470u));
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 40;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); goto L_133a40; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x476u), static_cast<uint8_t>(BZ_W(2)));
L_133a3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
L_133a40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c20u);
    st<uint32_t>(call, (BZ_W(17) + 0x440u), BZ_W(2)); goto L_133a98;
L_133a58:;
    BZ_D(3) = 0xffffffffff000000ull;
    BZ_D(3) = BZ_D(3) | 0xff00ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x476u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x477u), static_cast<uint8_t>(BZ_W(3))); goto L_133a98;
L_133a80:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1446a8u, 0x133a88u)) return; // JunkyardTunnelDoorTrigger__Fi
L_133a88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133a9c;
L_133a90:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1446a8u, 0x133a98u)) return; // JunkyardTunnelDoorTrigger__Fi
L_133a98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
L_133a9c:;
    { const bool c = BZ_D(2) != BZ_D(30); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu))); goto L_133af8; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_133ad0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f8680u, 0x133ac8u)) return; // todSetPlightsActive__Fii
L_133ac8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_133ad0:;
    BZ_D(2) = BZ_D(2) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu))); goto L_133af8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 7);
    BZ_D(4) = BZ_D(4) & 0x7ffull; if (call.callGuest(8, 0x1e8d38u, 0x133af0u)) return; // particleRainShelter__Fii
L_133af0:;
    st<uint32_t>(call, (BZ_W(17) + 0x2b20u), BZ_W(30));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
L_133af8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(20)); if (c) { goto L_133b24; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u))); if (c) { goto L_133b24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(30));
L_133b24:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_133d40; } }
    BZ_D(23) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + BZ_W(5));
L_133b48:;
    BZ_D(18) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_D(3) < 0x1cull ? 1u : 0u; if (c) { goto L_133c74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au); if (c) { goto L_133b84; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_133ba0; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_133d1c;
L_133b84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1du); if (c) { goto L_133c94; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_133cb4; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_133d1c;
L_133ba0:;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x8u); if (call.callGuest(8, 0x1d9c30u, 0x133bb0u)) return; // setColor__FP16_hierlightvolumeP8_fvectorP14ColorUnionType
L_133bb0:;
     if (call.callGuest(8, 0x1c0100u, 0x133bb8u)) return; // contrast__7CsColorv
L_133bb8:;
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x1c0110u, 0x133bc0u)) return; // brightness__7CsColorv
L_133bc0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(22));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(21));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x80u), BZ_F(1)); if (call.callGuest(8, 0x1c0100u, 0x133bf4u)) return; // contrast__7CsColorv
L_133bf4:;
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x1c0110u, 0x133bfcu)) return; // brightness__7CsColorv
L_133bfc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x9u));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(22));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(21));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x84u), BZ_F(1)); if (call.callGuest(8, 0x1c0100u, 0x133c30u)) return; // contrast__7CsColorv
L_133c30:;
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x1c0110u, 0x133c38u)) return; // brightness__7CsColorv
L_133c38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xau));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(22));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(21));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x88u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(2) + 0x8cu), BZ_F(21)); goto L_133d18;
L_133c74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(30); if (c) { BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_133d1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da110u, 0x133c8cu)) return; // doFogVolume__FiP14_hierfogvolumeP8_fvector
L_133c8c:;
    BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_133d1c;
L_133c94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(30); if (c) { BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_133d1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da170u, 0x133cacu)) return; // doAmbientVolume__FiP18_hierambientvolumeP8_fvector
L_133cac:;
    BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_133d1c;
L_133cb4:;
    { const bool c = BZ_D(2) != BZ_D(30); if (c) { BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_133d1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da0b8u, 0x133cc8u)) return; // getLightVolWeight__FP16_hierlightvolumeP8_fvector
L_133cc8:;
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x219b38u, 0x133cd0u)) return; // fptodp
L_133cd0:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x5528u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x133ce0u)) return; // dpdiv
L_133ce0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x133ce8u)) return; // dptofp
L_133ce8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_F(12) = BZ_F(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(7) + 0x8u)); if (call.callGuest(8, 0x1818d0u, 0x133d18u)) return; // setReverbDepth__19AmbientSoundManagerffii
L_133d18:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
L_133d1c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(3) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x133b48u)) return; goto L_133b48; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_133d48;
L_133d40:;
    BZ_D(23) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_133d48:;
    BZ_D(18) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(18) << 3); if (c) { if (call.checkpoint(32, 0x133910u)) return; goto L_133910; } }
    BZ_D(3) = 0x1b0000ull; goto L_133d6c;
L_133d60:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_133d64:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(16));
    BZ_D(3) = 0x1b0000ull;
L_133d6c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x1338a8u)) return; goto L_1338a8; } }
L_133d84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x133810, 0x1338a8u, 0x1338e0u, 0x1338f4u, 0x133910u, 0x133944u, 0x133974u, 0x13397cu, 0x13399cu, 0x1339a4u, 0x1339b8u, 0x1339c0u, 0x1339d4u, 0x1339dcu, 0x133a14u, 0x133a1cu, 0x133a3cu, 0x133a40u, 0x133a58u, 0x133a80u, 0x133a88u, 0x133a90u, 0x133a98u, 0x133a9cu, 0x133ac8u, 0x133ad0u, 0x133af0u, 0x133af8u, 0x133b24u, 0x133b48u, 0x133b84u, 0x133ba0u, 0x133bb0u, 0x133bb8u, 0x133bc0u, 0x133bf4u, 0x133bfcu, 0x133c30u, 0x133c38u, 0x133c74u, 0x133c8cu, 0x133c94u, 0x133cacu, 0x133cb4u, 0x133cc8u, 0x133cd0u, 0x133ce0u, 0x133ce8u, 0x133d18u, 0x133d1cu, 0x133d40u, 0x133d48u, 0x133d60u, 0x133d64u, 0x133d6cu, 0x133d84u);

TMB_WAITS(0x133810);
// InitTakeHitInfo__7TheGame
TMB_ROUTINE(0x133dc0, "InitTakeHitInfo__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x133de8u: goto L_133de8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x560ull;
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x21d0b8u, 0x133de8u)) return;
L_133de8:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x133dc0, 0x133de8u);

// IsInteractiveAVehicle__7TheGameiPi
TMB_ROUTINE(0x133e00, "IsInteractiveAVehicle__7TheGameiPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x133e30u: goto L_133e30;
    case 0x133e5cu: goto L_133e5c;
    case 0x133e60u: goto L_133e60;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_133e60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3de8u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(3) = 0x1b0000ull; if (c) { goto L_133e30; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(0)); goto L_133e5c;
L_133e30:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) << 2); if (c) { goto L_133e60; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3de8u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(3) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x133e30u)) return; goto L_133e30; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(7));
L_133e5c:;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
L_133e60:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
}
TMB_RESUMES(0x133e00, 0x133e30u, 0x133e5cu, 0x133e60u);

// SetGravity__7TheGamef
TMB_ROUTINE(0x133e68, "SetGravity__7TheGamef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x133e88u: goto L_133e88;
    case 0x133ea4u: goto L_133ea4;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    { const bool c = BZ_SD(5) <= 0; st<uint32_t>(call, (BZ_W(2) + 0x3d7cu), BZ_F(12)); if (c) { goto L_133ea4; } }
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3d7cu));
L_133e88:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x3e0u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2d00u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3d7cu));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x133e88u)) return; goto L_133e88; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf30u), BZ_F(0));
L_133ea4:;
    { return; }
}
TMB_RESUMES(0x133e68, 0x133e88u, 0x133ea4u);

// RegisterFodderLock__7TheGameP8_fvector
TMB_ROUTINE(0x133eb0, "RegisterFodderLock__7TheGameP8_fvector", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3d70u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x3d70u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x3be0u), BZ_W(5)); return; }
}

// gameGetStartPoint__7TheGameP7Vehiclei
TMB_ROUTINE(0x133ed8, "gameGetStartPoint__7TheGameP7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x133f68u: goto L_133f68;
    case 0x133f70u: goto L_133f70;
    case 0x133f74u: goto L_133f74;
    case 0x133f80u: goto L_133f80;
    case 0x133f84u: goto L_133f84;
    case 0x133fa8u: goto L_133fa8;
    case 0x133fb0u: goto L_133fb0;
    case 0x133fd8u: goto L_133fd8;
    case 0x133ff0u: goto L_133ff0;
    case 0x133ff8u: goto L_133ff8;
    case 0x134018u: goto L_134018;
    case 0x134038u: goto L_134038;
    case 0x134040u: goto L_134040;
    case 0x134078u: goto L_134078;
    case 0x1340a0u: goto L_1340a0;
    case 0x1340a8u: goto L_1340a8;
    case 0x1340bcu: goto L_1340bc;
    case 0x1340d0u: goto L_1340d0;
    case 0x1340d8u: goto L_1340d8;
    case 0x1340f4u: goto L_1340f4;
    case 0x134100u: goto L_134100;
    case 0x134108u: goto L_134108;
    case 0x134110u: goto L_134110;
    case 0x134118u: goto L_134118;
    case 0x134120u: goto L_134120;
    case 0x134144u: goto L_134144;
    case 0x134168u: goto L_134168;
    case 0x134188u: goto L_134188;
    case 0x13419cu: goto L_13419c;
    case 0x1341acu: goto L_1341ac;
    case 0x1341b8u: goto L_1341b8;
    case 0x1341c4u: goto L_1341c4;
    case 0x1341d8u: goto L_1341d8;
    case 0x1341e0u: goto L_1341e0;
    case 0x1341f8u: goto L_1341f8;
    case 0x134214u: goto L_134214;
    case 0x13421cu: goto L_13421c;
    case 0x134220u: goto L_134220;
    case 0x13422cu: goto L_13422c;
    case 0x13423cu: goto L_13423c;
    case 0x134244u: goto L_134244;
    case 0x134274u: goto L_134274;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(19) = BZ_D(6) + BZ_D(0); if (c) { goto L_134110; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(19) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2100u), BZ_W(19)); goto L_133f84; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = 0x150000ull; goto L_133f74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_133f70; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = 0x150000ull; if (c) { goto L_133f74; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28b0u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (c) { goto L_133f74; } }
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (call.callGuest(8, 0x109518u, 0x133f68u)) return; // attractGetClosestStartPoint__15AttractorPointsP8_fvector
L_133f68:;
    st<uint32_t>(call, (BZ_W(16) + 0x2100u), BZ_W(2)); goto L_133f84;
L_133f70:;
    BZ_D(4) = 0x150000ull;
L_133f74:;
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (call.callGuest(8, 0x109430u, 0x133f80u)) return; // attractGetStartPoint__15AttractorPoints
L_133f80:;
    st<uint32_t>(call, (BZ_W(16) + 0x2100u), BZ_W(2));
L_133f84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2100u)));
    { const bool c = BZ_SD(5) < 0; BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1340d8; } }
    { const bool c = BZ_D(19) != BZ_D(21); BZ_D(2) = 0x150000ull; if (c) { goto L_133fb0; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x2100u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1342a0u, 0x133fa8u)) return; // gameCheckStartPoint__7TheGamePib
L_133fa8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2100u)));
    BZ_D(2) = 0x150000ull;
L_133fb0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(22) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x133fd8u)) return; // mathfCopyVector__FP8_fvectorT0
L_133fd8:;
    { const bool c = BZ_D(19) != BZ_D(21); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1eu)))); goto L_133ff8; } }
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1eu))));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x133ff0u)) return; // mathfRand__Fii
L_133ff0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0); goto L_134018;
L_133ff8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf64u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_134018; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf64u), BZ_W(0));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_134018:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2100u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = 0x150000ull; if (c) { goto L_134038; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x54d8u)));
    BZ_D(3) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(5) << 1); if (c) { goto L_134040; } }
L_134038:;
    st<uint32_t>(call, (BZ_W(16) + 0x2100u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 1);
L_134040:;
    BZ_D(2) = 0x150000ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_W(0)); if (call.callGuest(8, 0x1daf28u, 0x134078u)) return; // mathfSubVector__FP8_fvectorT0T0
L_134078:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_1340a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90d4u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
L_1340a0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x1340a8u)) return; // atan2f
L_1340a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1340bcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1340bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1a3c68u, 0x1340d0u)) return; // vehicleSetToPosition__7VehicleP8_fvectorf
L_1340d0:;
    st<uint32_t>(call, (BZ_W(16) + 0x2104u), BZ_W(0)); goto L_134100;
L_1340d8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(1) = 0x43480000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1340f4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1340f4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x2100u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2104u), BZ_W(0));
L_134100:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115b48u, 0x134108u)) return; // collisInitFirstFrame__7Vehicle
L_134108:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x260u); goto L_134118;
L_134110:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x260u);
L_134118:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x134120u)) return; // mathfCopyVector__FP8_fvectorT0
L_134120:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x268u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x270u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x268u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x134144u)) return; // mathfCopyVector__FP8_fvectorT0
L_134144:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x268u));
    BZ_D(4) = 0x500000ull;
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc430u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x268u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x134168u)) return; // mathfCopyVector__FP8_fvectorT0
L_134168:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1f0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2d4u), BZ_W(0));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x134188u)) return; // mathfSetFVector__FP8_fvectorfff
L_134188:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x13419cu)) return; // mathfSetFVector__FP8_fvectorfff
L_13419c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1341acu)) return; // mathfCopyMatrix__FPA3_fT0
L_1341ac:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1341b8u)) return; // mathfCopyMatrix__FPA3_fT0
L_1341b8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1341c4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1341c4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x220u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1341d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1341d8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x190u); if (call.callGuest(8, 0x1db098u, 0x1341e0u)) return; // mathfUnitMatrix__FPA3_f
L_1341e0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x280u);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1341f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1341f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_134220; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x134214u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_134214:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1040e8u, 0x13421cu)) return; // aiLoseBeads__7Vehicle
L_13421c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
L_134220:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x13422cu)) return; // mathfCopyVector__FP8_fvectorT0
L_13422c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x13423cu)) return; // mathfCopyMatrix__FPA3_fT0
L_13423c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.callGuest(8, 0x1c89e8u, 0x134244u)) return; // hdReparentCsGrid__FP3_cs
L_134244:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x150000ull; if (c) { goto L_134274; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(2) = BZ_D(2) | 0x4d4ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(6)); if (call.callGuest(8, 0x1d5028u, 0x134274u)) return; // hierSetCameraVehiclePos__FP8_fvectori
L_134274:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x133ed8, 0x133f68u, 0x133f70u, 0x133f74u, 0x133f80u, 0x133f84u, 0x133fa8u, 0x133fb0u, 0x133fd8u, 0x133ff0u, 0x133ff8u, 0x134018u, 0x134038u, 0x134040u, 0x134078u, 0x1340a0u, 0x1340a8u, 0x1340bcu, 0x1340d0u, 0x1340d8u, 0x1340f4u, 0x134100u, 0x134108u, 0x134110u, 0x134118u, 0x134120u, 0x134144u, 0x134168u, 0x134188u, 0x13419cu, 0x1341acu, 0x1341b8u, 0x1341c4u, 0x1341d8u, 0x1341e0u, 0x1341f8u, 0x134214u, 0x13421cu, 0x134220u, 0x13422cu, 0x13423cu, 0x134244u, 0x134274u);

TMB_WAITS(0x133ed8);
// gameCheckStartPoint__7TheGamePib
TMB_ROUTINE(0x1342a0, "gameCheckStartPoint__7TheGamePib", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134300u: goto L_134300;
    case 0x134310u: goto L_134310;
    case 0x134318u: goto L_134318;
    case 0x134320u: goto L_134320;
    case 0x134324u: goto L_134324;
    case 0x13433cu: goto L_13433c;
    case 0x134340u: goto L_134340;
    case 0x134350u: goto L_134350;
    case 0x134368u: goto L_134368;
    case 0x13436cu: goto L_13436c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = 0x150000ull;
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(21) = BZ_D(21) | 0x91b0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(20) = BZ_D(20) | 0x5290ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(30) = bozo::sx32(BZ_W(17) + BZ_W(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(23) = bozo::sx32(BZ_W(17) + BZ_W(20));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = BZ_D(0) + BZ_D(0); goto L_134324;
L_134300:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(21)); if (c) { goto L_134310; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_134318;
L_134310:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(20));
L_134318:;
     if (call.callGuest(8, 0x109a10u, 0x134320u)) return; // attractGetRandomTransPoint__15AttractorPointsi
L_134320:;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
L_134324:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_13436c; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (c) { goto L_13433c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(30))); goto L_134340;
L_13433c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
L_134340:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x134398u, 0x134350u)) return; // gameCheckStartPointDistFromVehicles__7TheGameP8_fvector
L_134350:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); if (c) { goto L_134368; } }
    BZ_D(2) = BZ_SD(22) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x134300u)) return; goto L_134300; } }
L_134368:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_13436c:;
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
TMB_RESUMES(0x1342a0, 0x134300u, 0x134310u, 0x134318u, 0x134320u, 0x134324u, 0x13433cu, 0x134340u, 0x134350u, 0x134368u, 0x13436cu);

TMB_WAITS(0x1342a0);
// gameCheckStartPointDistFromVehicles__7TheGameP8_fvector
TMB_ROUTINE(0x134398, "gameCheckStartPointDistFromVehicles__7TheGameP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1343e0u: goto L_1343e0;
    case 0x1343e4u: goto L_1343e4;
    case 0x1343e8u: goto L_1343e8;
    case 0x13440cu: goto L_13440c;
    case 0x134424u: goto L_134424;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31)); goto L_1343e8;
L_1343e0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u);
L_1343e4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1343e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_134424; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1343e0u)) return; goto L_1343e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13440cu)) return; // mathfManhatDist__FP8_fvectorT0
L_13440c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x1343e4u)) return; goto L_1343e4; } }
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_134424:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x134398, 0x1343e0u, 0x1343e4u, 0x1343e8u, 0x13440cu, 0x134424u);

TMB_WAITS(0x134398);
// gameAttractModeInit__7TheGame
TMB_ROUTINE(0x134448, "gameAttractModeInit__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13449cu: goto L_13449c;
    case 0x1344b8u: goto L_1344b8;
    case 0x1344d0u: goto L_1344d0;
    case 0x1344e8u: goto L_1344e8;
    case 0x13450cu: goto L_13450c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2328u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x3fccu), BZ_W(3));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28c0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x3fd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3fd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf5cu), BZ_W(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b8u))); if (call.callGuest(8, 0x131910u, 0x13449cu)) return; // gameInitCamera__7TheGameii
L_13449c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(16) + BZ_D(0); if (c) { goto L_13450c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x28c0u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
L_1344b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(16) = BZ_D(18) ^ 0x1ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2008u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x128520u, 0x1344d0u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1344d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1282d0u, 0x1344e8u)) return; // driverSetPlayerToHunt__6DriverP7Vehicle
L_1344e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3dc0u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(3) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x5f4u), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x1344b8u)) return; goto L_1344b8; } }
L_13450c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x134448, 0x13449cu, 0x1344b8u, 0x1344d0u, 0x1344e8u, 0x13450cu);

TMB_WAITS(0x134448);
// gameAttractModeUpdate__7TheGame
TMB_ROUTINE(0x134530, "gameAttractModeUpdate__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13454cu: goto L_13454c;
    case 0x134568u: goto L_134568;
    case 0x134578u: goto L_134578;
    case 0x1345a4u: goto L_1345a4;
    case 0x1345acu: goto L_1345ac;
    case 0x1345bcu: goto L_1345bc;
    case 0x1345c4u: goto L_1345c4;
    case 0x1345f0u: goto L_1345f0;
    case 0x134610u: goto L_134610;
    case 0x134618u: goto L_134618;
    case 0x134624u: goto L_134624;
    case 0x134648u: goto L_134648;
    case 0x13464cu: goto L_13464c;
    case 0x134654u: goto L_134654;
    case 0x134674u: goto L_134674;
    case 0x1346a4u: goto L_1346a4;
    case 0x1346a8u: goto L_1346a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (call.callGuest(8, 0x1f6a50u, 0x13454cu)) return; // timerGetFieldsLastFrame__Fv
L_13454c:;
    BZ_D(5) = 0x1b0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3fd0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x3fd0u), BZ_W(3)); if (call.callGuest(8, 0x1d8380u, 0x134568u)) return; // inputAnyKey__Fi
L_134568:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1345a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8380u, 0x134578u)) return; // inputAnyKey__Fi
L_134578:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1345a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3fd0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3fccu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1345a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dccu)));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_1345bc; } }
L_1345a4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x15bb58u, 0x1345acu)) return; // rtReturnToShell__F14RtReturnReasoni
L_1345ac:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4028u), BZ_W(3));
L_1345bc:;
     if (call.callGuest(8, 0x1f6a50u, 0x1345c4u)) return; // timerGetFieldsLastFrame__Fv
L_1345c4:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3fd4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = BZ_SD(4) < 421ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x3fd4u), BZ_W(4)); if (c) { goto L_1346a4; } }
    st<uint32_t>(call, (BZ_W(3) + 0x3fd4u), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1dc248u, 0x1345f0u)) return; // mathfRand__Fii
L_1345f0:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_134624; } }
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_134610:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1082c8u, 0x134618u)) return; // TogglePOV__7TheGamei
L_134618:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x134610u)) return; goto L_134610; } }
L_134624:;
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(18) != BZ_D(3); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_13464c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1082c8u, 0x134648u)) return; // TogglePOV__7TheGamei
L_134648:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_13464c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x134654u)) return; // mathfRand__Fii
L_134654:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1346a8; } }
    BZ_D(16) = 0x1b0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3dc0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x134674u)) return; // mathfRand__Fii
L_134674:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28c0u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b8u)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x131910u); return; /* gameInitCamera__7TheGameii */
L_1346a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1346a8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x134530, 0x13454cu, 0x134568u, 0x134578u, 0x1345a4u, 0x1345acu, 0x1345bcu, 0x1345c4u, 0x1345f0u, 0x134610u, 0x134618u, 0x134624u, 0x134648u, 0x13464cu, 0x134654u, 0x134674u, 0x1346a4u, 0x1346a8u);

TMB_WAITS(0x134530);
// gameOpenCityCorridor__7TheGamei
TMB_ROUTINE(0x1346c0, "gameOpenCityCorridor__7TheGamei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1346f8u: goto L_1346f8;
    case 0x134700u: goto L_134700;
    case 0x13471cu: goto L_13471c;
    case 0x134750u: goto L_134750;
    case 0x134788u: goto L_134788;
    case 0x1347d8u: goto L_1347d8;
    case 0x134810u: goto L_134810;
    case 0x134838u: goto L_134838;
    case 0x134870u: goto L_134870;
    case 0x134890u: goto L_134890;
    case 0x134898u: goto L_134898;
    case 0x1348a8u: goto L_1348a8;
    case 0x1348acu: goto L_1348ac;
    case 0x1348d0u: goto L_1348d0;
    case 0x1348f8u: goto L_1348f8;
    case 0x134930u: goto L_134930;
    case 0x134950u: goto L_134950;
    case 0x134958u: goto L_134958;
    case 0x134968u: goto L_134968;
    case 0x13496cu: goto L_13496c;
    case 0x1349a0u: goto L_1349a0;
    case 0x1349c8u: goto L_1349c8;
    case 0x1349f8u: goto L_1349f8;
    case 0x134a30u: goto L_134a30;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0xba50ull;
    BZ_D(3) = 0x150000ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x5290ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17a4u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (c) { goto L_134838; } }
    BZ_D(2) = BZ_SD(5) < 6053ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17a3u); if (c) { goto L_134700; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xe80u); if (c) { goto L_13471c; } }
L_1346f8:;
    { return; }
L_134700:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17a5u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17a6u); if (c) { goto L_1348f8; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xf60u); if (c) { goto L_1349c8; } }
    { return; }
L_13471c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x62u);
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(4) + 0x16u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x2ae0u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x2a5cu);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x2a50u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x2bc0u);
    BZ_D(9) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x61u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
L_134750:;
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(3));
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(10)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x134750u)) return; goto L_134750; } }
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x50u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
L_134788:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(3));
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(8)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 44ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x134788u)) return; goto L_134788; } }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0xb6u))));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(8) = bozo::sx32(BZ_W(7) + 0xb0u); if (c) { if (call.checkpoint(32, 0x1346f8u)) return; goto L_1346f8; } }
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x2cu);
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1bu);
L_1347d8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(9)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1347d8u)) return; goto L_1347d8; } }
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x50u);
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1bu);
L_134810:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 44ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x134810u)) return; goto L_134810; } }
    { return; }
L_134838:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xee0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x62u);
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(4) + 0x16u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x2c76u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x2be0u);
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x2c70u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x2becu);
L_134870:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffau);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(9))); goto L_134890; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(3) != BZ_D(6); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5)))); goto L_134898; } }
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(9)));
L_134890:;
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(11))); goto L_1348a8;
L_134898:;
    { const bool c = BZ_D(2) == BZ_D(10); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_1348ac; } }
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(9)));
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(6)));
L_1348a8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
L_1348ac:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { if (call.checkpoint(32, 0x134870u)) return; goto L_134870; } }
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x50u);
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
L_1348d0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 44ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1348d0u)) return; goto L_1348d0; } }
    { return; }
L_1348f8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xf00u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x66u);
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(4) + 0x16u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x2c76u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x2bc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x2c70u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x65u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x2becu);
L_134930:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff8u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(9))); goto L_134950; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(6); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5)))); goto L_134958; } }
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(9)));
L_134950:;
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(11))); goto L_134968;
L_134958:;
    { const bool c = BZ_D(2) == BZ_D(10); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_13496c; } }
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(9)));
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(6)));
L_134968:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
L_13496c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { if (call.checkpoint(32, 0x134930u)) return; goto L_134930; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0xd8u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(7) + 0x70u); if (c) { if (call.checkpoint(32, 0x1346f8u)) return; goto L_1346f8; } }
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x65u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
L_1349a0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 44ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1349a0u)) return; goto L_1349a0; } }
    { return; }
L_1349c8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x66u);
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x2e00u);
    st<uint16_t>(call, (BZ_W(4) + 0x16u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x2d7cu);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x2d70u);
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x68u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
L_1349f8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(9)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1349f8u)) return; goto L_1349f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x50u);
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x68u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
L_134a30:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(3) < 44ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x134a30u)) return; goto L_134a30; } }
    { return; }
}
TMB_RESUMES(0x1346c0, 0x1346f8u, 0x134700u, 0x13471cu, 0x134750u, 0x134788u, 0x1347d8u, 0x134810u, 0x134838u, 0x134870u, 0x134890u, 0x134898u, 0x1348a8u, 0x1348acu, 0x1348d0u, 0x1348f8u, 0x134930u, 0x134950u, 0x134958u, 0x134968u, 0x13496cu, 0x1349a0u, 0x1349c8u, 0x1349f8u, 0x134a30u);

// gameOpenAsylum__7TheGamei
TMB_ROUTINE(0x134a58, "gameOpenAsylum__7TheGamei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134a90u: goto L_134a90;
    case 0x134a98u: goto L_134a98;
    case 0x134ab4u: goto L_134ab4;
    case 0x134b0cu: goto L_134b0c;
    case 0x134b38u: goto L_134b38;
    case 0x134b90u: goto L_134b90;
    case 0x134ba8u: goto L_134ba8;
    case 0x134bc8u: goto L_134bc8;
    case 0x134be0u: goto L_134be0;
    case 0x134be4u: goto L_134be4;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0xba50ull;
    BZ_D(3) = 0x150000ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x5290ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1810u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (c) { goto L_134b38; } }
    BZ_D(2) = BZ_SD(5) < 6161ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180fu); if (c) { goto L_134a98; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2ca0u); if (c) { goto L_134ab4; } }
L_134a90:;
    { return; }
L_134a98:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1811u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1812u); if (c) { goto L_134ba8; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x600u); if (c) { goto L_134bc8; } }
    { return; }
L_134ab4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x3200u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x152u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x7au);
    st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x36b0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(4) + 0x2au), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x3520u);
    st<uint8_t>(call, (BZ_W(4) + 0xb5u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0xb5u))));
    { const bool c = BZ_D(2) == BZ_D(8); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7cu); if (c) { goto L_134b0c; } }
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(2)));
L_134b0c:;
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x960u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0xb5u))));
    { const bool c = BZ_D(2) == BZ_D(8); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u); if (c) { if (call.checkpoint(32, 0x134a90u)) return; goto L_134a90; } }
    st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(3)));
    { st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(7))); return; }
L_134b38:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2300u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x960u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x105u);
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x3200u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0xb5u))));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7au); if (c) { goto L_134b90; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x23u);
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x36b0u);
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(2)));
L_134b90:;
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x3390u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0xb5u))));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u); if (c) { if (call.checkpoint(32, 0x134a90u)) return; goto L_134a90; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); goto L_134be4;
L_134ba8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x3390u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x155u); goto L_134be0;
L_134bc8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x3520u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1du);
L_134be0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
L_134be4:;
    st<uint8_t>(call, (BZ_W(5) + 0xb5u), static_cast<uint8_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(5) + 0x2au), static_cast<uint16_t>(BZ_W(3)));
    { return; }
}
TMB_RESUMES(0x134a58, 0x134a90u, 0x134a98u, 0x134ab4u, 0x134b0cu, 0x134b38u, 0x134b90u, 0x134ba8u, 0x134bc8u, 0x134be0u, 0x134be4u);

// gameSpawnBurningMan__7TheGameP7Vehicle
TMB_ROUTINE(0x134bf8, "gameSpawnBurningMan__7TheGameP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134c08u: goto L_134c08;
    case 0x134c44u: goto L_134c44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_134c08:;
    BZ_D(2) = BZ_SD(6) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x50u); if (c) { goto L_134c44; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    BZ_D(4) = BZ_D(4) | 0xace0ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x134c08u)) return; goto L_134c08; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, 0x112378u, 0x134c44u)) return; // Spawn__7BurnManP7Vehicle
L_134c44:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x134bf8, 0x134c08u, 0x134c44u);

TMB_WAITS(0x134bf8);
// spawnBurningPed__7TheGameP7VehicleP8_fvector
TMB_ROUTINE(0x134c50, "spawnBurningPed__7TheGameP7VehicleP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134c60u: goto L_134c60;
    case 0x134c9cu: goto L_134c9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_134c60:;
    BZ_D(2) = BZ_SD(7) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(0) + 0x50u); if (c) { goto L_134c9c; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(8));
    BZ_D(4) = BZ_D(4) | 0xace0ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); if (call.checkpoint(32, 0x134c60u)) return; goto L_134c60; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(9) + BZ_W(4)); if (call.callGuest(8, 0x1125d0u, 0x134c9cu)) return; // SpawnLoc__7BurnManP7VehicleP8_fvector
L_134c9c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x134c50, 0x134c60u, 0x134c9cu);

TMB_WAITS(0x134c50);
// gameUpdateBurningMan__7TheGame
TMB_ROUTINE(0x134ca8, "gameUpdateBurningMan__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134cc8u: goto L_134cc8;
    case 0x134cdcu: goto L_134cdc;
    case 0x134ce0u: goto L_134ce0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xace0ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_134cc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_134ce0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x112750u, 0x134cdcu)) return; // Update__7BurnMan
L_134cdc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_134ce0:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x50u); if (c) { if (call.checkpoint(32, 0x134cc8u)) return; goto L_134cc8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x134ca8, 0x134cc8u, 0x134cdcu, 0x134ce0u);

TMB_WAITS(0x134ca8);
// gameTerminateAllBurningMen__7TheGame
TMB_ROUTINE(0x134d00, "gameTerminateAllBurningMen__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134d20u: goto L_134d20;
    case 0x134d34u: goto L_134d34;
    case 0x134d38u: goto L_134d38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xace0ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_134d20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_134d38; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x112dd8u, 0x134d34u)) return; // Terminate__7BurnMan
L_134d34:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_134d38:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x50u); if (c) { if (call.checkpoint(32, 0x134d20u)) return; goto L_134d20; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x134d00, 0x134d20u, 0x134d34u, 0x134d38u);

TMB_WAITS(0x134d00);
// SavePlayerState__7TheGame
TMB_ROUTINE(0x134d58, "SavePlayerState__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134d98u: goto L_134d98;
    case 0x134e18u: goto L_134e18;
    case 0x134e4cu: goto L_134e4c;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(14) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_134e4c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x2918ull;
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x28b0u);
    BZ_D(15) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(12) = 0x1b0000ull;
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(13));
L_134d98:;
    BZ_D(4) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(14));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x489u));
    st<uint8_t>(call, (BZ_W(5) + 0x28ecu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48au));
    st<uint8_t>(call, (BZ_W(5) + 0x28edu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48bu));
    st<uint8_t>(call, (BZ_W(5) + 0x28eeu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48cu));
    st<uint8_t>(call, (BZ_W(5) + 0x28efu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48du));
    st<uint8_t>(call, (BZ_W(5) + 0x28f0u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48eu));
    st<uint8_t>(call, (BZ_W(5) + 0x28f1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x2234u));
    st<uint8_t>(call, (BZ_W(5) + 0x28f2u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2238u);
L_134e18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8cu)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(6) + 0xffffffdcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    { const bool c = BZ_SD(7) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x134e18u)) return; goto L_134e18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x3db8u)));
    BZ_D(3) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(13)); if (c) { if (call.checkpoint(32, 0x134d98u)) return; goto L_134d98; } }
L_134e4c:;
    { return; }
}
TMB_RESUMES(0x134d58, 0x134d98u, 0x134e18u, 0x134e4cu);

// SavePlayerCodes__7TheGame
TMB_ROUTINE(0x134e58, "SavePlayerCodes__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134e80u: goto L_134e80;
    case 0x134eecu: goto L_134eec;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_134eec; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_134e80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x489u));
    st<uint8_t>(call, (BZ_W(5) + 0x28ecu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48au));
    st<uint8_t>(call, (BZ_W(5) + 0x28edu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48bu));
    st<uint8_t>(call, (BZ_W(5) + 0x28eeu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48cu));
    st<uint8_t>(call, (BZ_W(5) + 0x28efu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48du));
    st<uint8_t>(call, (BZ_W(5) + 0x28f0u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x48eu));
    st<uint8_t>(call, (BZ_W(5) + 0x28f1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x2234u));
    st<uint8_t>(call, (BZ_W(5) + 0x28f2u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x3db8u)));
    BZ_D(2) = BZ_SD(6) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x54u); if (c) { if (call.checkpoint(32, 0x134e80u)) return; goto L_134e80; } }
L_134eec:;
    { return; }
}
TMB_RESUMES(0x134e58, 0x134e80u, 0x134eecu);

// RestorePlayerState__7TheGame
TMB_ROUTINE(0x134ef8, "RestorePlayerState__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x134f60u: goto L_134f60;
    case 0x134fecu: goto L_134fec;
    case 0x135000u: goto L_135000;
    case 0x135034u: goto L_135034;
    case 0x135048u: goto L_135048;
    case 0x135088u: goto L_135088;
    case 0x1350a0u: goto L_1350a0;
    case 0x1350b8u: goto L_1350b8;
    case 0x1350bcu: goto L_1350bc;
    case 0x1350ccu: goto L_1350cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(14) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(14) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1350cc; } }
    BZ_D(13) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(11) = bozo::sx32(BZ_W(13) + 0x28b0u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = BZ_D(3) | 0x2918ull;
    BZ_D(15) = BZ_D(11) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(25) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(19) = 0x1b0000ull;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(10) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(18));
L_134f60:;
    BZ_D(8) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(11) + BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(14) + BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x28ecu));
    st<uint8_t>(call, (BZ_W(5) + 0x489u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0x28edu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint8_t>(call, (BZ_W(2) + 0x48au), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(3) + 0x28eeu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint8_t>(call, (BZ_W(2) + 0x48bu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0x28efu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint8_t>(call, (BZ_W(2) + 0x48cu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(3) + 0x28f0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint8_t>(call, (BZ_W(2) + 0x48du), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0x28f1u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint8_t>(call, (BZ_W(2) + 0x48eu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x28f2u))));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint32_t>(call, (BZ_W(5) + 0x2234u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(12); BZ_D(9) = bozo::sx32(BZ_W(7) + 0x1u); if (c) { goto L_1350b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(12); if (c) { BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(8)); goto L_134fec; } }
    { const bool c = BZ_D(2) != BZ_D(17); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x3db8u))); goto L_1350bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x1u);
L_134fec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(10) + BZ_W(25));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2238u);
L_135000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffffdcu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x8cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    { const bool c = BZ_SD(6) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x135000u)) return; goto L_135000; } }
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c8u)));
    { const bool c = BZ_SD(3) <= 0; if (c) { st<uint32_t>(call, (BZ_W(2) + 0x22c8u), BZ_W(12)); goto L_135034; } }
L_135034:;
    BZ_D(3) = bozo::sx32(BZ_W(15) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x22c8u);
L_135048:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x135048u)) return; goto L_135048; } }
    BZ_D(2) = BZ_SD(7) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(8)); if (c) { goto L_1350a0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x22ccu)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_135088; } }
    st<uint32_t>(call, (BZ_W(3) + 0x22ccu), BZ_W(24));
L_135088:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x22d0u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x22d0u), BZ_W(24)); goto L_1350b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x3db8u))); goto L_1350bc;
L_1350a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22ccu)));
    { const bool c = BZ_SD(3) <= 0; if (c) { st<uint32_t>(call, (BZ_W(2) + 0x22ccu), BZ_W(12)); goto L_1350b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x3db8u))); goto L_1350bc;
L_1350b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x3db8u)));
L_1350bc:;
    BZ_D(7) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(18)); if (c) { if (call.checkpoint(32, 0x134f60u)) return; goto L_134f60; } }
L_1350cc:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x134ef8, 0x134f60u, 0x134fecu, 0x135000u, 0x135034u, 0x135048u, 0x135088u, 0x1350a0u, 0x1350b8u, 0x1350bcu, 0x1350ccu);

// RestorePlayerCodes__7TheGame
TMB_ROUTINE(0x1350e8, "RestorePlayerCodes__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135110u: goto L_135110;
    case 0x13517cu: goto L_13517c;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_13517c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_135110:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0x28ecu));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0x489u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x28edu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0x48au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0x28eeu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0x48bu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x28efu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0x48cu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0x28f0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0x48du), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x28f1u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0x48eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x28f2u))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, (BZ_W(4) + 0x2234u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x3db8u)));
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x54u); if (c) { if (call.checkpoint(32, 0x135110u)) return; goto L_135110; } }
L_13517c:;
    { return; }
}
TMB_RESUMES(0x1350e8, 0x135110u, 0x13517cu);

// traversalCallback__7TheGameP3_csP11_hierobjectPA3_fP8_fvector
TMB_ROUTINE(0x135188, "traversalCallback__7TheGameP3_csP11_hierobjectPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1351bcu: goto L_1351bc;
    case 0x1351d8u: goto L_1351d8;
    case 0x1351e4u: goto L_1351e4;
    case 0x1351f0u: goto L_1351f0;
    case 0x135218u: goto L_135218;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5530u);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 18);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1351bcu)) return;
L_1351bc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2845u);
    { const bool c = BZ_D(16) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_135218; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(16) = 0x4e0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x5548u); if (call.callGuest(8, 0x219b38u, 0x1351d8u)) return; // fptodp
L_1351d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1351e4u)) return; // fptodp
L_1351e4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1351f0u)) return; // fptodp
L_1351f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.tailGuest(0x21d1c8u); return;
L_135218:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x135188, 0x1351bcu, 0x1351d8u, 0x1351e4u, 0x1351f0u, 0x135218u);

// gameSniperPointsInit__7TheGame
TMB_ROUTINE(0x135230, "gameSniperPointsInit__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135278u: goto L_135278;
    case 0x1352d4u: goto L_1352d4;
    case 0x135300u: goto L_135300;
    case 0x13532cu: goto L_13532c;
    case 0x135358u: goto L_135358;
    case 0x135384u: goto L_135384;
    case 0x1353acu: goto L_1353ac;
    case 0x1353d8u: goto L_1353d8;
    case 0x135428u: goto L_135428;
    case 0x135478u: goto L_135478;
    case 0x1354c0u: goto L_1354c0;
    case 0x1354dcu: goto L_1354dc;
    case 0x1354e4u: goto L_1354e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(13) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4020u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0xfull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x4024u), BZ_W(0)); if (c) { goto L_1354c0; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5560u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x135278u: goto L_135278; case 0x1352d4u: goto L_1352d4; case 0x135300u: goto L_135300; case 0x13532cu: goto L_13532c; case 0x135358u: goto L_135358; case 0x135384u: goto L_135384; case 0x1353d8u: goto L_1353d8; case 0x1354c0u: goto L_1354c0; case 0x135428u: goto L_135428; case 0x135478u: goto L_135478; default: break; } call.jumpGuest(target); return; }
L_135278:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x117u);
    BZ_D(3) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x62u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x15au);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15fu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x108u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7fu);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x163u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x13bu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint32_t>(call, (BZ_W(3) + 0x4020u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x3ff8u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x3ffcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x4000u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x4004u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(3) + 0x4008u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(3) + 0x400cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(3) + 0x4010u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(3) + 0x4014u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(3) + 0x4018u), BZ_W(11)); goto L_1354c0;
L_1352d4:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x89u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x56u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6du);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x69u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x18u); goto L_1353ac;
L_135300:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xb3u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2au);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xafu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9eu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x90u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8bu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x7u); goto L_1353ac;
L_13532c:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x65u);
    BZ_D(3) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x69u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x4020u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x3ff8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(3) + 0x3ffcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x4000u), BZ_W(5)); goto L_1354c0;
L_135358:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x34u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x58u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x78u); goto L_1353ac;
L_135384:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x65u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x20u);
L_1353ac:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(2) + 0x3ff8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4020u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3ffcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x4000u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x4004u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x4008u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x400cu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x4010u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x4014u), BZ_W(11)); goto L_1354c0;
L_1353d8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x36u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x34u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(2) + 0x4020u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3ff8u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x3ffcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4004u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x4008u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x400cu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x4010u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x4014u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x4000u), BZ_W(0)); goto L_1354c0;
L_135428:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(2) + 0x4020u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3ff8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4000u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x4004u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x4008u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x400cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x4010u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x4014u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x3ffcu), BZ_W(10)); goto L_1354c0;
L_135478:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x27u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x16u);
    st<uint32_t>(call, (BZ_W(2) + 0x4020u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x3ffcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4000u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4004u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x400cu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x4010u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x4014u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x3ff8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4008u), BZ_W(9));
L_1354c0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4020u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1354e4; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x1354dcu)) return; // mathfRand__Fii
L_1354dc:;
    st<uint32_t>(call, (BZ_W(16) + 0x4024u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1354e4:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x135230, 0x135278u, 0x1352d4u, 0x135300u, 0x13532cu, 0x135358u, 0x135384u, 0x1353acu, 0x1353d8u, 0x135428u, 0x135478u, 0x1354c0u, 0x1354dcu, 0x1354e4u);

TMB_WAITS(0x135230);
// gameGetNewSniperPoint__7TheGame
TMB_ROUTINE(0x1354f0, "gameGetNewSniperPoint__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135530u: goto L_135530;
    case 0x135548u: goto L_135548;
    case 0x13555cu: goto L_13555c;
    case 0x135568u: goto L_135568;
    case 0x13556cu: goto L_13556c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4020u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_135568; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4024u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3ff8u))); if (call.callGuest(8, 0x1dc248u, 0x135530u)) return; // mathfRand__Fii
L_135530:;
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(2) = BZ_D(17) + BZ_D(0); goto L_13556c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4020u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4024u)));
L_135548:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x4024u), BZ_W(2)); if (c) { goto L_13555c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x4024u), BZ_W(0));
L_13555c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4024u))); if (call.checkpoint(32, 0x135548u)) return; goto L_135548; } }
L_135568:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_13556c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1354f0, 0x135530u, 0x135548u, 0x13555cu, 0x135568u, 0x13556cu);

TMB_WAITS(0x1354f0);
// gameReestablishViews__7TheGame
TMB_ROUTINE(0x135580, "gameReestablishViews__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1355c8u: goto L_1355c8;
    case 0x1355d0u: goto L_1355d0;
    case 0x1355f0u: goto L_1355f0;
    case 0x1355fcu: goto L_1355fc;
    case 0x135618u: goto L_135618;
    case 0x135620u: goto L_135620;
    case 0x13563cu: goto L_13563c;
    case 0x135660u: goto L_135660;
    case 0x13566cu: goto L_13566c;
    case 0x135678u: goto L_135678;
    case 0x135684u: goto L_135684;
    case 0x1356a0u: goto L_1356a0;
    case 0x1356a8u: goto L_1356a8;
    case 0x1356c4u: goto L_1356c4;
    case 0x1356d0u: goto L_1356d0;
    case 0x1356ecu: goto L_1356ec;
    case 0x1356f4u: goto L_1356f4;
    case 0x135710u: goto L_135710;
    case 0x135718u: goto L_135718;
    case 0x135724u: goto L_135724;
    case 0x13572cu: goto L_13572c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(3) = BZ_D(4) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_135710; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x55a0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x135710u: goto L_135710; case 0x1355c8u: goto L_1355c8; case 0x13563cu: goto L_13563c; default: break; } call.jumpGuest(target); return; }
L_1355c8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fdb88u, 0x1355d0u)) return; // viewSetNumViews__Fi
L_1355d0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_1355f0; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_135618; } }
L_1355f0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1355fcu)) return; // viewCreate__F10_viewportsi
L_1355fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fca00u); return; /* viewCreate__F10_viewportsi */
L_135618:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x135620u)) return; // viewCreate__F10_viewportsi
L_135620:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fca00u); return; /* viewCreate__F10_viewportsi */
L_13563c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(17) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1356a0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1fdb88u, 0x135660u)) return; // viewSetNumViews__Fi
L_135660:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x13566cu)) return; // viewCreate__F10_viewportsi
L_13566c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x135678u)) return; // viewCreate__F10_viewportsi
L_135678:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fca00u, 0x135684u)) return; // viewCreate__F10_viewportsi
L_135684:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fca00u); return; /* viewCreate__F10_viewportsi */
L_1356a0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fdb88u, 0x1356a8u)) return; // viewSetNumViews__Fi
L_1356a8:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_1356c4; } }
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1356ec; } }
L_1356c4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1356d0u)) return; // viewCreate__F10_viewportsi
L_1356d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fca00u); return; /* viewCreate__F10_viewportsi */
L_1356ec:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1356f4u)) return; // viewCreate__F10_viewportsi
L_1356f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fca00u); return; /* viewCreate__F10_viewportsi */
L_135710:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fdb88u, 0x135718u)) return; // viewSetNumViews__Fi
L_135718:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x135724u)) return; // viewCreate__F10_viewportsi
L_135724:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fdb88u, 0x13572cu)) return; // viewSetNumViews__Fi
L_13572c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fca00u); return; /* viewCreate__F10_viewportsi */
    call.jumpGuest(0x135748u); return; // falls through
}
TMB_RESUMES(0x135580, 0x1355c8u, 0x1355d0u, 0x1355f0u, 0x1355fcu, 0x135618u, 0x135620u, 0x13563cu, 0x135660u, 0x13566cu, 0x135678u, 0x135684u, 0x1356a0u, 0x1356a8u, 0x1356c4u, 0x1356d0u, 0x1356ecu, 0x1356f4u, 0x135710u, 0x135718u, 0x135724u, 0x13572cu);

TMB_WAITS(0x135580);
// CleanUpForEndurance__7TheGame
TMB_ROUTINE(0x135748, "CleanUpForEndurance__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135798u: goto L_135798;
    case 0x1357c8u: goto L_1357c8;
    case 0x1357dcu: goto L_1357dc;
    case 0x1357e8u: goto L_1357e8;
    case 0x1357ecu: goto L_1357ec;
    case 0x135800u: goto L_135800;
    case 0x135804u: goto L_135804;
    case 0x135814u: goto L_135814;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_135814; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x100u);
L_135798:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3dc0u))); goto L_135804; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3dc0u))); goto L_135804; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1357c8u)) return; // hierSetCsDrawMe__FP3_csUc
L_1357c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1357ec; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1357dcu)) return; // hierSetCsDrawMe__FP3_csUc
L_1357dc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1357e8u)) return; // shadow2ndOnOff__7Vehiclei
L_1357e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_1357ec:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3dc0u))); goto L_135804; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x248cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x135800u)) return; // hierSetCsDrawMe__FP3_csUc
L_135800:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3dc0u)));
L_135804:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x135798u)) return; goto L_135798; } }
L_135814:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x135748, 0x135798u, 0x1357c8u, 0x1357dcu, 0x1357e8u, 0x1357ecu, 0x135800u, 0x135804u, 0x135814u);

TMB_WAITS(0x135748);
// CleanUpForLastMan__7TheGame
TMB_ROUTINE(0x135838, "CleanUpForLastMan__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135888u: goto L_135888;
    case 0x1358b8u: goto L_1358b8;
    case 0x1358ccu: goto L_1358cc;
    case 0x1358d8u: goto L_1358d8;
    case 0x1358dcu: goto L_1358dc;
    case 0x1358f0u: goto L_1358f0;
    case 0x1358f4u: goto L_1358f4;
    case 0x135904u: goto L_135904;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_135904; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x100u);
L_135888:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u))); goto L_1358f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u))); goto L_1358f4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1358b8u)) return; // hierSetCsDrawMe__FP3_csUc
L_1358b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1358dc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1358ccu)) return; // hierSetCsDrawMe__FP3_csUc
L_1358cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1358d8u)) return; // shadow2ndOnOff__7Vehiclei
L_1358d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_1358dc:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u))); goto L_1358f4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x248cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1358f0u)) return; // hierSetCsDrawMe__FP3_csUc
L_1358f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u)));
L_1358f4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x135888u)) return; goto L_135888; } }
L_135904:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x135838, 0x135888u, 0x1358b8u, 0x1358ccu, 0x1358d8u, 0x1358dcu, 0x1358f0u, 0x1358f4u, 0x135904u);

TMB_WAITS(0x135838);
// GetNumAIsHunting__7TheGame
TMB_ROUTINE(0x135928, "GetNumAIsHunting__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135950u: goto L_135950;
    case 0x135974u: goto L_135974;
    default: break;
    }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_135974; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_135950:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(2) ^ 0x5ull;
    { const bool c = BZ_D(8) != BZ_D(0); if (BZ_D(2) == 0) BZ_D(6) = BZ_D(5); if (c) { if (call.checkpoint(32, 0x135950u)) return; goto L_135950; } }
L_135974:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x135928, 0x135950u, 0x135974u);

// DecrementWeaponCount__7TheGameP7Vehiclei
TMB_ROUTINE(0x1515a8, "DecrementWeaponCount__7TheGameP7Vehiclei", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x1ba050u); return; /* DecrementWeaponCount__7WeaponsP7Vehiclei */
    call.jumpGuest(0x1515b8u); return; // falls through
}

TMB_PORT_ORIGINAL(0x1515a8);
TMB_WAITS(0x1515a8);
// CreateWeapon__7TheGameiP7VehicleT2P8_fvector
TMB_ROUTINE(0x1515b8, "CreateWeapon__7TheGameiP7VehicleT2P8_fvector", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x1b72f0u); return; /* CreateWeapon__7WeaponsiP7VehicleT2P8_fvector */
    call.jumpGuest(0x1515c8u); return; // falls through
}

TMB_WAITS(0x1515b8);
// SetCameraPOV__7TheGamei10_cameraPOV
TMB_ROUTINE(0x1515c8, "SetCameraPOV__7TheGamei10_cameraPOV", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x113180u); return; /* SetCameraPOV__6Camerai10_cameraPOV */
    call.jumpGuest(0x1515d8u); return; // falls through
}

TMB_WAITS(0x1515c8);
// HudUpdateHUDPosition__7TheGamei
TMB_ROUTINE(0x15bd20, "HudUpdateHUDPosition__7TheGamei", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5)); call.jumpGuest(0x13cc90u); return; /* updateHUDPosition__3Hud */
    call.jumpGuest(0x15bd3cu); return; // falls through
}

TMB_PORT_ORIGINAL(0x15bd20);
TMB_WAITS(0x15bd20);
// HudUpdate__7TheGamei
TMB_ROUTINE(0x15bd40, "HudUpdate__7TheGamei", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); call.jumpGuest(0x13d908u); return; /* Update__3Hudi */
    call.jumpGuest(0x15bd5cu); return; // falls through
}

TMB_PORT_ORIGINAL(0x15bd40);
TMB_WAITS(0x15bd40);
// cameraReset__7TheGamei
TMB_ROUTINE(0x15bd60, "cameraReset__7TheGamei", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x15bd70u); return; /* cameraReset__6Camerai */
    call.jumpGuest(0x15bd70u); return; // falls through
}

// SetDefaultGroundHeight__7TheGamef
TMB_ROUTINE(0x15ca08, "SetDefaultGroundHeight__7TheGamef", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x1b0000ull;
    BZ_F(0) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3d78u), BZ_F(0)); call.jumpGuest(0x1d0280u); return; /* hdSetDefaultHeight__Ff */
    call.jumpGuest(0x15ca1cu); return; // falls through
}

TMB_WAITS(0x15ca08);
// _$_7TheGame
TMB_ROUTINE(0x1631d8, "_$_7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x163208u: goto L_163208;
    case 0x163230u: goto L_163230;
    case 0x16323cu: goto L_16323c;
    case 0x163258u: goto L_163258;
    case 0x16325cu: goto L_16325c;
    case 0x16327cu: goto L_16327c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x2a50ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x163020u, 0x163208u)) return; // ___19AmbientSoundManager
L_163208:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x1a0000ull; if (c) { goto L_163258; } }
    BZ_D(2) = BZ_D(2) | 0xe650ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(16); BZ_D(17) = BZ_D(17) & 0x1ull; if (c) { goto L_16325c; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffff600u);
L_163230:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x142cb8u, 0x16323cu)) return; // ___3Hud
L_16323c:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffff600u); if (c) { if (call.checkpoint(32, 0x163230u)) return; goto L_163230; } }
     goto L_16325c;
L_163258:;
    BZ_D(17) = BZ_D(17) & 0x1ull;
L_16325c:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_16327c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_16327c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1631d8, 0x163208u, 0x163230u, 0x16323cu, 0x163258u, 0x16325cu, 0x16327cu);

TMB_WAITS(0x1631d8);
}
