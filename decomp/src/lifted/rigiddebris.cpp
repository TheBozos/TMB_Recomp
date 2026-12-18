// TMB decompilation: rigiddebris, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// initFromDestructible__11RigidDebrisP12Destructible
TMB_ROUTINE(0x159e90, "initFromDestructible__11RigidDebrisP12Destructible", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159f18u: goto L_159f18;
    case 0x159f48u: goto L_159f48;
    case 0x159f64u: goto L_159f64;
    case 0x159f94u: goto L_159f94;
    case 0x159fa4u: goto L_159fa4;
    case 0x159fb4u: goto L_159fb4;
    case 0x159fd4u: goto L_159fd4;
    case 0x159ff0u: goto L_159ff0;
    case 0x15a000u: goto L_15a000;
    case 0x15a010u: goto L_15a010;
    case 0x15a020u: goto L_15a020;
    case 0x15a028u: goto L_15a028;
    case 0x15a034u: goto L_15a034;
    case 0x15a050u: goto L_15a050;
    case 0x15a064u: goto L_15a064;
    case 0x15a070u: goto L_15a070;
    case 0x15a080u: goto L_15a080;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(9) = 0x30000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(16));
    BZ_D(5) = 0x30000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(9) = BZ_D(9) | 0xff80ull;
    st<uint8_t>(call, (BZ_W(7) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 18);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    st<uint32_t>(call, BZ_W(8), BZ_W(3));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(2) = BZ_D(2) & BZ_D(9);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(8), BZ_W(3)); if (call.callGuest(8, 0x15a400u, 0x159f18u)) return; // initCS__11RigidDebrisP9_hierheadP8_fvectorT2
L_159f18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1a91u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(2) >> 18);
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_D(4) < 0x1a92ull ? 1u : 0u; if (c) { goto L_159fb4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a90u); if (c) { goto L_159f48; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_159f64; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); goto L_15a070;
L_159f48:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a92u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a93u); if (c) { goto L_159fd4; } }
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_15a034; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); goto L_15a070;
L_159f64:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f88u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7860u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x7860u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f8cu));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x41000000ull;
    BZ_F(14) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(7)); if (call.callGuest(8, 0x15ab30u, 0x159f94u)) return; // configCylinder__11RigidDebrisfffP8_fvector
L_159f94:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f90u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f94u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a188u, 0x159fa4u)) return; // setFriction__11RigidDebrisff
L_159fa4:;
    BZ_F(12) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f98u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); goto L_15a020;
L_159fb4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f9cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fa0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fa4u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fa8u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9facu));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fb0u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_159ff0;
L_159fd4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fb4u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fb8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fbcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fc0u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fc4u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fc8u));
L_159ff0:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(18) = BZ_W(1);
     if (call.callGuest(8, 0x15a4c8u, 0x15a000u)) return; // configBox__11RigidDebrisfffffff
L_15a000:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fd0u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a188u, 0x15a010u)) return; // setFriction__11RigidDebrisff
L_15a010:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
L_15a020:;
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1ecfc8u, 0x15a028u)) return; // setCenterOfMass__9RigidBodyfff
L_15a028:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fd4u));
    st<uint32_t>(call, (BZ_W(17) + 0x70cu), BZ_F(0)); goto L_15a080;
L_15a034:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fd8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a8a0u, 0x15a050u)) return; // configPyramid__11RigidDebrisfff
L_15a050:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fdcu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a188u, 0x15a064u)) return; // setFriction__11RigidDebrisff
L_15a064:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fe0u));
    st<uint32_t>(call, (BZ_W(17) + 0x70cu), BZ_F(0)); goto L_15a080;
L_15a070:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7870u);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x21d1c8u, 0x15a080u)) return;
L_15a080:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x159e90, 0x159f18u, 0x159f48u, 0x159f64u, 0x159f94u, 0x159fa4u, 0x159fb4u, 0x159fd4u, 0x159ff0u, 0x15a000u, 0x15a010u, 0x15a020u, 0x15a028u, 0x15a034u, 0x15a050u, 0x15a064u, 0x15a070u, 0x15a080u);

// configCylinder__11RigidDebrisfffP8_fvector
TMB_ROUTINE(0x15ab30, "configCylinder__11RigidDebrisfffP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15aba8u: goto L_15aba8;
    case 0x15abb4u: goto L_15abb4;
    case 0x15abd8u: goto L_15abd8;
    case 0x15abecu: goto L_15abec;
    case 0x15abf4u: goto L_15abf4;
    case 0x15ac10u: goto L_15ac10;
    case 0x15ac24u: goto L_15ac24;
    case 0x15ac3cu: goto L_15ac3c;
    case 0x15ac54u: goto L_15ac54;
    case 0x15ac6cu: goto L_15ac6c;
    case 0x15ac84u: goto L_15ac84;
    case 0x15ac9cu: goto L_15ac9c;
    case 0x15acb4u: goto L_15acb4;
    case 0x15acc8u: goto L_15acc8;
    case 0x15acdcu: goto L_15acdc;
    case 0x15ace8u: goto L_15ace8;
    case 0x15ad00u: goto L_15ad00;
    case 0x15ad20u: goto L_15ad20;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa02cu));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa030u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(14), BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(23));
    BZ_F(25) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(26));
    BZ_F(23) = BZ_F(13);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_F(26) = BZ_F(25) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(18) + 0x708u), BZ_F(0)); if (call.callGuest(8, 0x1ed1b0u, 0x15aba8u)) return; // initCylindrical__9RigidBodyffif
L_15aba8:;
    BZ_F(24) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x15abb4u)) return; // reset__9RigidBody
L_15abb4:;
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(18) + 0x174u), BZ_W(2));
    BZ_F(12) = BZ_F(25);
    BZ_F(23) = bozo::fmul(ctx, BZ_F(23), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x1f0u); if (call.callGuest(8, 0x219b38u, 0x15abd8u)) return; // fptodp
L_15abd8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x78a0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(22) = BZ_F(23) ^ 0x80000000u; if (call.callGuest(8, 0x218018u, 0x15abecu)) return; // dpmul
L_15abec:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x15abf4u)) return; // dptofp
L_15abf4:;
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(21) = BZ_F(20) ^ 0x80000000u;
    BZ_F(14) = BZ_F(22);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x15ac10u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac10:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15ac24u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac24:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x200u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15ac3cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac3c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x210u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15ac54u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac54:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x220u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(26);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15ac6cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac6c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x230u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(26);
    BZ_F(12) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15ac84u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac84:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x240u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(25);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15ac9cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac9c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x250u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(25);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15acb4u)) return; // mathfSetFVector__FP8_fvectorfff
L_15acb4:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u))); if (c) { goto L_15ace8; } }
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(2) + BZ_D(0); if (c) { goto L_15ace8; } }
L_15acc8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (call.callGuest(8, 0x1daef0u, 0x15acdcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_15acdc:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x15acc8u)) return; goto L_15acc8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
L_15ace8:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ad20; } }
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x178u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1aau);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4));
L_15ad00:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (c) { if (call.checkpoint(32, 0x15ad00u)) return; goto L_15ad00; } }
L_15ad20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x15ab30, 0x15aba8u, 0x15abb4u, 0x15abd8u, 0x15abecu, 0x15abf4u, 0x15ac10u, 0x15ac24u, 0x15ac3cu, 0x15ac54u, 0x15ac6cu, 0x15ac84u, 0x15ac9cu, 0x15acb4u, 0x15acc8u, 0x15acdcu, 0x15ace8u, 0x15ad00u, 0x15ad20u);

// update__11RigidDebris
TMB_ROUTINE(0x15afe8, "update__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15b048u: goto L_15b048;
    case 0x15b054u: goto L_15b054;
    case 0x15b05cu: goto L_15b05c;
    case 0x15b07cu: goto L_15b07c;
    case 0x15b0a4u: goto L_15b0a4;
    case 0x15b0bcu: goto L_15b0bc;
    case 0x15b0d0u: goto L_15b0d0;
    case 0x15b118u: goto L_15b118;
    case 0x15b138u: goto L_15b138;
    case 0x15b158u: goto L_15b158;
    case 0x15b178u: goto L_15b178;
    case 0x15b184u: goto L_15b184;
    case 0x15b198u: goto L_15b198;
    case 0x15b19cu: goto L_15b19c;
    case 0x15b1b0u: goto L_15b1b0;
    case 0x15b1c8u: goto L_15b1c8;
    case 0x15b1d8u: goto L_15b1d8;
    case 0x15b1e8u: goto L_15b1e8;
    case 0x15b22cu: goto L_15b22c;
    case 0x15b238u: goto L_15b238;
    case 0x15b24cu: goto L_15b24c;
    case 0x15b25cu: goto L_15b25c;
    case 0x15b284u: goto L_15b284;
    case 0x15b294u: goto L_15b294;
    case 0x15b2b8u: goto L_15b2b8;
    case 0x15b2c8u: goto L_15b2c8;
    case 0x15b2d0u: goto L_15b2d0;
    case 0x15b2d8u: goto L_15b2d8;
    case 0x15b2ecu: goto L_15b2ec;
    case 0x15b2f0u: goto L_15b2f0;
    case 0x15b330u: goto L_15b330;
    case 0x15b35cu: goto L_15b35c;
    case 0x15b364u: goto L_15b364;
    case 0x15b37cu: goto L_15b37c;
    case 0x15b384u: goto L_15b384;
    case 0x15b390u: goto L_15b390;
    case 0x15b3a0u: goto L_15b3a0;
    case 0x15b3a8u: goto L_15b3a8;
    case 0x15b3b0u: goto L_15b3b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x500u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(30) = BZ_D(17) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x708u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15b048u)) return; // mathfSetFVector__FP8_fvectorfff
L_15b048:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed3d0u, 0x15b054u)) return; // applyWorldForce__9RigidBodyR8_fvector
L_15b054:;
     if (call.callGuest(8, 0x1f6a40u, 0x15b05cu)) return; // timerGetUpdateRate__Fv
L_15b05c:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1ede08u, 0x15b07cu)) return; // resolveForces__9RigidBodyf
L_15b07c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7830u); // RigidDebris_COLLIS_FUNK
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(5))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, target, 0x15b0a4u)) return; }
L_15b0a4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x15b0bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_15b0bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = bozo::sx32(BZ_W(18) + 0x120u); if (c) { goto L_15b198; } }
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x130u);
L_15b0d0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b184; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x31u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b184; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b184; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa044u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(12)); if (call.callGuest(8, 0x1daf60u, 0x15b118u)) return; // mathfScaleVector__FP8_fvectorT0f
L_15b118:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2)); goto L_15b138; } }
L_15b138:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2)); goto L_15b158; } }
L_15b158:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2)); goto L_15b178; } }
L_15b178:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_15b184:;
    BZ_D(2) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); if (c) { if (call.checkpoint(32, 0x15b0d0u)) return; goto L_15b0d0; } }
     goto L_15b19c;
L_15b198:;
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x130u);
L_15b19c:;
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u))); goto L_15b384; } }
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1ed088u, 0x15b1b0u)) return; // deltaTrans__9RigidBodyR8_fvector
L_15b1b0:;
    BZ_D(17) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x15b1c8u)) return; // mathfCopyVector__FP8_fvectorT0
L_15b1c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x15b1d8u)) return; // mathfCopyMatrix__FPA3_fT0
L_15b1d8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(21) = bozo::sx32(BZ_W(18) + 0xd0u); if (c) { goto L_15b2ec; } }
L_15b1e8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b2d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(12) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b2d8; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe570u);
    BZ_D(2) = BZ_D(2) < 0xc8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_15b294; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu)); if (call.callGuest(8, 0x142d88u, 0x15b22cu)) return; // GetInteractive__12Interactivesi
L_15b22c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(19) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x15a348u, 0x15b238u)) return; // getExistingInstance__11RigidDebrisUi
L_15b238:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { goto L_15b25c; } }
     if (call.callGuest(8, 0x15a2f8u, 0x15b24cu)) return; // createInstance__11RigidDebris
L_15b24c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x159e90u, 0x15b25cu)) return; // initFromDestructible__11RigidDebrisP12Destructible
L_15b25c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa048u));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1ed7a8u, 0x15b284u)) return; // resolveCollision__9RigidBodyR9RigidBodyR8_fvectorT2fff
L_15b284:;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); goto L_15b2d0;
L_15b294:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x700u)); goto L_15b2b8; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); goto L_15b2c8;
L_15b2b8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x704u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
L_15b2c8:;
     if (call.callGuest(8, 0x1ed9c8u, 0x15b2d0u)) return; // resolveCollision__9RigidBodyR8_fvectorT1fff
L_15b2d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_15b2d8:;
    BZ_D(2) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); if (c) { if (call.checkpoint(32, 0x15b1e8u)) return; goto L_15b1e8; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0xd0u)); goto L_15b2f0;
L_15b2ec:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0xd0u));
L_15b2f0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x4u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 18);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x186348u, 0x15b330u)) return; // playRigidDebrisSoundBounce__16RigidDebrisSoundP8_fvectorif
L_15b330:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa04cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); if (c) { goto L_15b364; } }
    BZ_D(2) = BZ_SD(3) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_15b35c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
L_15b35c:;
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); goto L_15b3a0;
L_15b364:;
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15b37c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); goto L_15b3a0;
L_15b37c:;
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); goto L_15b3a0;
L_15b384:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x15b390u)) return; // mathfCopyVector__FP8_fvectorT0
L_15b390:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x15b3a0u)) return; // mathfCopyMatrix__FPA3_fT0
L_15b3a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u))); if (call.callGuest(8, 0x1c89e8u, 0x15b3a8u)) return; // hdReparentCsGrid__FP3_cs
L_15b3a8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1ed380u, 0x15b3b0u)) return; // clearForces__9RigidBody
L_15b3b0:;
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
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x15afe8, 0x15b048u, 0x15b054u, 0x15b05cu, 0x15b07cu, 0x15b0a4u, 0x15b0bcu, 0x15b0d0u, 0x15b118u, 0x15b138u, 0x15b158u, 0x15b178u, 0x15b184u, 0x15b198u, 0x15b19cu, 0x15b1b0u, 0x15b1c8u, 0x15b1d8u, 0x15b1e8u, 0x15b22cu, 0x15b238u, 0x15b24cu, 0x15b25cu, 0x15b284u, 0x15b294u, 0x15b2b8u, 0x15b2c8u, 0x15b2d0u, 0x15b2d8u, 0x15b2ecu, 0x15b2f0u, 0x15b330u, 0x15b35cu, 0x15b364u, 0x15b37cu, 0x15b384u, 0x15b390u, 0x15b3a0u, 0x15b3a8u, 0x15b3b0u);

TMB_WAITS(0x15afe8);
}
