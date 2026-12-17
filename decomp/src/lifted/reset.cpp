// TMB decompilation: reset, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// __5reset11CREATOR_KEY
TMB_ROUTINE(0x15bd90, "__5reset11CREATOR_KEY", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15bda4u: goto L_15bda4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1ec748u, 0x15bda4u)) return; // __8resetcom11CREATOR_KEY
L_15bda4:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x78d8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(16) + 0x4094u), BZ_W(3));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x15bd90, 0x15bda4u);

TMB_WAITS(0x15bd90);
// writeKeys__5resetPc
TMB_ROUTINE(0x15bdc8, "writeKeys__5resetPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15bdfcu: goto L_15bdfc;
    case 0x15be28u: goto L_15be28;
    case 0x15be64u: goto L_15be64;
    case 0x15be6cu: goto L_15be6c;
    case 0x15be80u: goto L_15be80;
    case 0x15be84u: goto L_15be84;
    case 0x15beb8u: goto L_15beb8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(22) = 0x1b0000ull; if (call.callGuest(8, 0x1ec790u, 0x15bdfcu)) return; // writeKeys__8resetcomPc
L_15bdfc:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(20) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x590u);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(3));
    BZ_D(16) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x50u);
L_15be28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(2) + 0xd0u); if (c) { goto L_15be6c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1d0u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1dafa8u, 0x15be64u)) return; // mathfCopyMatrixNotAligned__FPA3_fT0
L_15be64:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_15be84;
L_15be6c:;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0)); if (call.callGuest(8, 0x1db098u, 0x15be80u)) return; // mathfUnitMatrix__FPA3_f
L_15be80:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_15be84:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(2) = BZ_SD(21) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); if (c) { if (call.checkpoint(32, 0x15be28u)) return; goto L_15be28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7d0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(18));
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x8u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5)); if (call.callGuest(8, 0x1c0170u, 0x15beb8u)) return; // save__7CsColorPQ27CsColor4Data
L_15beb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x150000ull;
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_D(11) = bozo::sx32(BZ_W(20) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d7cu));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x18u);
    BZ_D(7) = bozo::sx32(BZ_W(20) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xcu);
    BZ_D(8) = bozo::sx32(BZ_W(20) + BZ_W(18));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7d1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_F(0));
    BZ_D(3) = 0x150000ull;
    st<uint32_t>(call, (BZ_W(11) + 0x4u), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x5060ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1ecu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7d2u);
    st<uint32_t>(call, BZ_W(11), BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(0));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7d3u);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1ecu));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7d4u);
    st<uint32_t>(call, BZ_W(8), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(10));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_F(0));
    st<uint32_t>(call, BZ_W(5), BZ_W(9));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x15bdc8, 0x15bdfcu, 0x15be28u, 0x15be64u, 0x15be6cu, 0x15be80u, 0x15be84u, 0x15beb8u);

TMB_WAITS(0x15bdc8);
// readKey__5resetPc
TMB_ROUTINE(0x15bf88, "readKey__5resetPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15bfd8u: goto L_15bfd8;
    case 0x15c000u: goto L_15c000;
    case 0x15c010u: goto L_15c010;
    case 0x15c04cu: goto L_15c04c;
    case 0x15c068u: goto L_15c068;
    case 0x15c070u: goto L_15c070;
    case 0x15c078u: goto L_15c078;
    case 0x15c080u: goto L_15c080;
    case 0x15c088u: goto L_15c088;
    case 0x15c090u: goto L_15c090;
    case 0x15c09cu: goto L_15c09c;
    case 0x15c0a4u: goto L_15c0a4;
    case 0x15c0b8u: goto L_15c0b8;
    case 0x15c0d0u: goto L_15c0d0;
    case 0x15c0d8u: goto L_15c0d8;
    case 0x15c0e0u: goto L_15c0e0;
    case 0x15c0e4u: goto L_15c0e4;
    case 0x15c0e8u: goto L_15c0e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7d1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_15c078; } }
    BZ_D(2) = BZ_D(3) < 0x7d2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_15bfd8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7d0u); if (c) { goto L_15c000; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(BZ_W(17) + 0x8u); goto L_15c068; } }
     goto L_15c0d8;
L_15bfd8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7d3u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_D(3) < 0x7d3ull ? 1u : 0u; if (c) { goto L_15c090; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u)); goto L_15c080; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7d4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15c0a4; } }
     goto L_15c0d8;
L_15c000:;
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = 0x1b0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x50u);
L_15c010:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0xd0u); if (c) { goto L_15c04c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d8u), BZ_F(0)); if (call.callGuest(8, 0x1dafa8u, 0x15c04cu)) return; // mathfCopyMatrixNotAligned__FPA3_fT0
L_15c04c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { if (call.checkpoint(32, 0x15c010u)) return; goto L_15c010; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x590u); goto L_15c0e4;
L_15c068:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1c0120u, 0x15c070u)) return; // load__7CsColorPCQ27CsColor4Data
L_15c070:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_15c0e8;
L_15c078:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x18u); goto L_15c0e4;
L_15c080:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133e68u, 0x15c088u)) return; // SetGravity__7TheGamef
L_15c088:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_15c0e8;
L_15c090:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x15ca08u, 0x15c09cu)) return; // SetDefaultGroundHeight__7TheGamef
L_15c09c:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_15c0e8;
L_15c0a4:;
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18d768u, 0x15c0b8u)) return; // setTrafficDensity__15HighwayDirectorf
L_15c0b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x5060ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18d768u, 0x15c0d0u)) return; // setTrafficDensity__15HighwayDirectorf
L_15c0d0:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_15c0e8;
L_15c0d8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ec9e0u, 0x15c0e0u)) return; // readKey__8resetcomPc
L_15c0e0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_15c0e4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_15c0e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x15bf88, 0x15bfd8u, 0x15c000u, 0x15c010u, 0x15c04cu, 0x15c068u, 0x15c070u, 0x15c078u, 0x15c080u, 0x15c088u, 0x15c090u, 0x15c09cu, 0x15c0a4u, 0x15c0b8u, 0x15c0d0u, 0x15c0d8u, 0x15c0e0u, 0x15c0e4u, 0x15c0e8u);

TMB_WAITS(0x15bf88);
// oldStyleRead__5resetPc
TMB_ROUTINE(0x15c108, "oldStyleRead__5resetPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15c188u: goto L_15c188;
    case 0x15c1c4u: goto L_15c1c4;
    case 0x15c204u: goto L_15c204;
    case 0x15c224u: goto L_15c224;
    case 0x15c234u: goto L_15c234;
    case 0x15c240u: goto L_15c240;
    case 0x15c24cu: goto L_15c24c;
    case 0x15c250u: goto L_15c250;
    case 0x15c280u: goto L_15c280;
    case 0x15c2a4u: goto L_15c2a4;
    case 0x15c2bcu: goto L_15c2bc;
    case 0x15c2d0u: goto L_15c2d0;
    case 0x15c2d8u: goto L_15c2d8;
    case 0x15c330u: goto L_15c330;
    case 0x15c36cu: goto L_15c36c;
    case 0x15c3acu: goto L_15c3ac;
    case 0x15c3ccu: goto L_15c3cc;
    case 0x15c3dcu: goto L_15c3dc;
    case 0x15c3e8u: goto L_15c3e8;
    case 0x15c3f4u: goto L_15c3f4;
    case 0x15c3f8u: goto L_15c3f8;
    case 0x15c428u: goto L_15c428;
    case 0x15c43cu: goto L_15c43c;
    case 0x15c450u: goto L_15c450;
    case 0x15c458u: goto L_15c458;
    case 0x15c45cu: goto L_15c45c;
    case 0x15c498u: goto L_15c498;
    case 0x15c4e8u: goto L_15c4e8;
    case 0x15c524u: goto L_15c524;
    case 0x15c564u: goto L_15c564;
    case 0x15c584u: goto L_15c584;
    case 0x15c594u: goto L_15c594;
    case 0x15c5a0u: goto L_15c5a0;
    case 0x15c5acu: goto L_15c5ac;
    case 0x15c5b0u: goto L_15c5b0;
    case 0x15c5e0u: goto L_15c5e0;
    case 0x15c5f4u: goto L_15c5f4;
    case 0x15c608u: goto L_15c608;
    case 0x15c610u: goto L_15c610;
    case 0x15c614u: goto L_15c614;
    case 0x15c650u: goto L_15c650;
    case 0x15c6a0u: goto L_15c6a0;
    case 0x15c6dcu: goto L_15c6dc;
    case 0x15c718u: goto L_15c718;
    case 0x15c738u: goto L_15c738;
    case 0x15c748u: goto L_15c748;
    case 0x15c754u: goto L_15c754;
    case 0x15c760u: goto L_15c760;
    case 0x15c768u: goto L_15c768;
    case 0x15c798u: goto L_15c798;
    case 0x15c7acu: goto L_15c7ac;
    case 0x15c7c0u: goto L_15c7c0;
    case 0x15c7c8u: goto L_15c7c8;
    case 0x15c7ccu: goto L_15c7cc;
    case 0x15c808u: goto L_15c808;
    case 0x15c860u: goto L_15c860;
    case 0x15c89cu: goto L_15c89c;
    case 0x15c8d8u: goto L_15c8d8;
    case 0x15c8f8u: goto L_15c8f8;
    case 0x15c908u: goto L_15c908;
    case 0x15c914u: goto L_15c914;
    case 0x15c920u: goto L_15c920;
    case 0x15c928u: goto L_15c928;
    case 0x15c958u: goto L_15c958;
    case 0x15c96cu: goto L_15c96c;
    case 0x15c980u: goto L_15c980;
    case 0x15c988u: goto L_15c988;
    case 0x15c98cu: goto L_15c98c;
    case 0x15c9c8u: goto L_15c9c8;
    case 0x15c9d0u: goto L_15c9d0;
    case 0x15c9d4u: goto L_15c9d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(16) + 0x110u); if (c) { goto L_15c2d8; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x114u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x15cu);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(5));
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x118u);
    BZ_D(23) = bozo::sx32(BZ_W(16) + 0x11cu);
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x120u);
    BZ_D(21) = 0x1b0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
L_15c188:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0xd0u); if (c) { goto L_15c1c4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d8u), BZ_F(0)); if (call.callGuest(8, 0x1dafa8u, 0x15c1c4u)) return; // mathfCopyMatrixNotAligned__FPA3_fT0
L_15c1c4:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x15c188u)) return; goto L_15c188; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd0u)));
    BZ_D(22) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd4u)));
    BZ_D(21) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u)));
    BZ_D(20) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xdcu)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1fd950u, 0x15c204u)) return; // viewSetBgColor__FUlUlUlUl
L_15c204:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xe4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xe0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(15) = BZ_F(13);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xecu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf4u))); if (call.callGuest(8, 0x1c3bf0u, 0x15c224u)) return; // fogSetFogParms__Fffffiii
L_15c224:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x104u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x108u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x10cu)); if (call.callGuest(8, 0x1fdef8u, 0x15c234u)) return; // viewSetAmbient__Ffff
L_15c234:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xf8u)); if (call.callGuest(8, 0x133e68u, 0x15c240u)) return; // SetGravity__7TheGamef
L_15c240:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x100u)); if (call.callGuest(8, 0x15ca08u, 0x15c24cu)) return; // SetDefaultGroundHeight__7TheGamef
L_15c24c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
L_15c250:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x14u);
    BZ_F(15) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_F(16) = ld<uint32_t>(call, BZ_W(22));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x14u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x14u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x14u); if (call.callGuest(8, 0x1ebec0u, 0x15c280u)) return; // plightSetParaLight__Fifffff
L_15c280:;
    BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, BZ_W(17)); if (call.checkpoint(32, 0x15c250u)) return; goto L_15c250; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x14cu));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18d768u, 0x15c2a4u)) return; // setTrafficDensity__15HighwayDirectorf
L_15c2a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x5060ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x150u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18d768u, 0x15c2bcu)) return; // setTrafficDensity__15HighwayDirectorf
L_15c2bc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x158u));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x154u))); if (call.callGuest(8, 0x1fd168u, 0x15c2d0u)) return; // viewSetTOD__FifPvf
L_15c2d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15c9d4;
L_15c2d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa050u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(BZ_W(16) + 0x110u); if (c) { goto L_15c498; } }
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x114u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x15cu);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x430u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1770u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(6));
    st<uint32_t>(call, BZ_W(29), BZ_W(7));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x118u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4));
    BZ_D(23) = bozo::sx32(BZ_W(16) + 0x11cu);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(5));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x120u);
    BZ_D(21) = 0x1b0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
L_15c330:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0xd0u); if (c) { goto L_15c36c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d8u), BZ_F(0)); if (call.callGuest(8, 0x1dafa8u, 0x15c36cu)) return; // mathfCopyMatrixNotAligned__FPA3_fT0
L_15c36c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x15c330u)) return; goto L_15c330; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd0u)));
    BZ_D(22) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd4u)));
    BZ_D(21) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u)));
    BZ_D(20) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xdcu)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1fd950u, 0x15c3acu)) return; // viewSetBgColor__FUlUlUlUl
L_15c3ac:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xe4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xe0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(15) = BZ_F(13);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xecu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf4u))); if (call.callGuest(8, 0x1c3bf0u, 0x15c3ccu)) return; // fogSetFogParms__Fffffiii
L_15c3cc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x104u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x108u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x10cu)); if (call.callGuest(8, 0x1fdef8u, 0x15c3dcu)) return; // viewSetAmbient__Ffff
L_15c3dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xf8u)); if (call.callGuest(8, 0x133e68u, 0x15c3e8u)) return; // SetGravity__7TheGamef
L_15c3e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x100u)); if (call.callGuest(8, 0x15ca08u, 0x15c3f4u)) return; // SetDefaultGroundHeight__7TheGamef
L_15c3f4:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
L_15c3f8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x14u);
    BZ_F(15) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_F(16) = ld<uint32_t>(call, BZ_W(22));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x14u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x14u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x14u); if (call.callGuest(8, 0x1ebec0u, 0x15c428u)) return; // plightSetParaLight__Fifffff
L_15c428:;
    BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, BZ_W(17)); if (call.checkpoint(32, 0x15c3f8u)) return; goto L_15c3f8; } }
     if (call.callGuest(8, 0x1ebc00u, 0x15c43cu)) return; // plightUpdateParaLights__Fv
L_15c43c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x158u));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x154u))); if (call.callGuest(8, 0x1fd168u, 0x15c450u)) return; // viewSetTOD__FifPvf
L_15c450:;
     if (call.callGuest(8, 0x1d6198u, 0x15c458u)) return; // hoserGetHoserInfo__Fv
L_15c458:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_15c45c:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(6);  if (c) { if (call.checkpoint(32, 0x15c45cu)) return; goto L_15c45c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15c9d4;
L_15c498:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa054u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(7) = bozo::sx32(BZ_W(16) + 0x114u); if (c) { goto L_15c650; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x160u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x5b0u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x18f0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(7));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x118u);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(4));
    BZ_D(23) = bozo::sx32(BZ_W(16) + 0x11cu);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(5));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x120u);
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x124u);
    BZ_D(22) = 0x1b0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
L_15c4e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0xd0u); if (c) { goto L_15c524; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d8u), BZ_F(0)); if (call.callGuest(8, 0x1dafa8u, 0x15c524u)) return; // mathfCopyMatrixNotAligned__FPA3_fT0
L_15c524:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x15c4e8u)) return; goto L_15c4e8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd0u)));
    BZ_D(22) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd4u)));
    BZ_D(21) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u)));
    BZ_D(20) = BZ_D(23) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xdcu)));
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd950u, 0x15c564u)) return; // viewSetBgColor__FUlUlUlUl
L_15c564:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xe0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xe4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(16) + 0xecu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf8u))); if (call.callGuest(8, 0x1c3bf0u, 0x15c584u)) return; // fogSetFogParms__Fffffiii
L_15c584:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x108u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x10cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x110u)); if (call.callGuest(8, 0x1fdef8u, 0x15c594u)) return; // viewSetAmbient__Ffff
L_15c594:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xfcu)); if (call.callGuest(8, 0x133e68u, 0x15c5a0u)) return; // SetGravity__7TheGamef
L_15c5a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x104u)); if (call.callGuest(8, 0x15ca08u, 0x15c5acu)) return; // SetDefaultGroundHeight__7TheGamef
L_15c5ac:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
L_15c5b0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x14u);
    BZ_F(15) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_F(16) = ld<uint32_t>(call, BZ_W(22));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x14u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x14u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x14u); if (call.callGuest(8, 0x1ebec0u, 0x15c5e0u)) return; // plightSetParaLight__Fifffff
L_15c5e0:;
    BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, BZ_W(17)); if (call.checkpoint(32, 0x15c5b0u)) return; goto L_15c5b0; } }
     if (call.callGuest(8, 0x1ebc00u, 0x15c5f4u)) return; // plightUpdateParaLights__Fv
L_15c5f4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x15cu));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x158u))); if (call.callGuest(8, 0x1fd168u, 0x15c608u)) return; // viewSetTOD__FifPvf
L_15c608:;
     if (call.callGuest(8, 0x1d6198u, 0x15c610u)) return; // hoserGetHoserInfo__Fv
L_15c610:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
L_15c614:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(6);  if (c) { if (call.checkpoint(32, 0x15c614u)) return; goto L_15c614; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15c9d4;
L_15c650:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa058u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(7) = bozo::sx32(BZ_W(16) + 0x1d4u); if (c) { goto L_15c808; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x220u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x700u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1a40u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(7));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x1d8u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(4));
    BZ_D(23) = bozo::sx32(BZ_W(16) + 0x1dcu);
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(5));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x1e0u);
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x1e4u);
    BZ_D(22) = 0x1b0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
L_15c6a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0xd0u); if (c) { goto L_15c6dc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d8u), BZ_F(0)); if (call.callGuest(8, 0x1dafa8u, 0x15c6dcu)) return; // mathfCopyMatrixNotAligned__FPA3_fT0
L_15c6dc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x15c6a0u)) return; goto L_15c6a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x190u)));
    BZ_D(22) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x194u)));
    BZ_D(20) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x198u)));
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x19cu)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1fd950u, 0x15c718u)) return; // viewSetBgColor__FUlUlUlUl
L_15c718:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1a0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x1a4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(16) + 0x1acu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b8u))); if (call.callGuest(8, 0x1c3bf0u, 0x15c738u)) return; // fogSetFogParms__Fffffiii
L_15c738:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1c8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x1ccu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u)); if (call.callGuest(8, 0x1fdef8u, 0x15c748u)) return; // viewSetAmbient__Ffff
L_15c748:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1bcu)); if (call.callGuest(8, 0x133e68u, 0x15c754u)) return; // SetGravity__7TheGamef
L_15c754:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1c4u)); if (call.callGuest(8, 0x15ca08u, 0x15c760u)) return; // SetDefaultGroundHeight__7TheGamef
L_15c760:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
L_15c768:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x14u);
    BZ_F(15) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_F(16) = ld<uint32_t>(call, BZ_W(22));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x14u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x14u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x14u); if (call.callGuest(8, 0x1ebec0u, 0x15c798u)) return; // plightSetParaLight__Fifffff
L_15c798:;
    BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, BZ_W(17)); if (call.checkpoint(32, 0x15c768u)) return; goto L_15c768; } }
     if (call.callGuest(8, 0x1ebc00u, 0x15c7acu)) return; // plightUpdateParaLights__Fv
L_15c7ac:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x21cu));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x218u))); if (call.callGuest(8, 0x1fd168u, 0x15c7c0u)) return; // viewSetTOD__FifPvf
L_15c7c0:;
     if (call.callGuest(8, 0x1d6198u, 0x15c7c8u)) return; // hoserGetHoserInfo__Fv
L_15c7c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
L_15c7cc:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(6);  if (c) { if (call.checkpoint(32, 0x15c7ccu)) return; goto L_15c7cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15c9d4;
L_15c808:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa05cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(16) + 0x220u); if (c) { goto L_15c9d0; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1b60u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1b70u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x1d8u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(5));
    BZ_D(23) = bozo::sx32(BZ_W(16) + 0x1dcu);
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(6));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x1e0u);
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x1e4u);
    BZ_D(22) = 0x1b0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
L_15c860:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0xd0u); if (c) { goto L_15c89c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d8u), BZ_F(0)); if (call.callGuest(8, 0x1dafa8u, 0x15c89cu)) return; // mathfCopyMatrixNotAligned__FPA3_fT0
L_15c89c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x15c860u)) return; goto L_15c860; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x190u)));
    BZ_D(22) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x194u)));
    BZ_D(20) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x198u)));
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x19cu)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1fd950u, 0x15c8d8u)) return; // viewSetBgColor__FUlUlUlUl
L_15c8d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1a0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x1a4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(16) + 0x1acu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b8u))); if (call.callGuest(8, 0x1c3bf0u, 0x15c8f8u)) return; // fogSetFogParms__Fffffiii
L_15c8f8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1c8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x1ccu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u)); if (call.callGuest(8, 0x1fdef8u, 0x15c908u)) return; // viewSetAmbient__Ffff
L_15c908:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1bcu)); if (call.callGuest(8, 0x133e68u, 0x15c914u)) return; // SetGravity__7TheGamef
L_15c914:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1c4u)); if (call.callGuest(8, 0x15ca08u, 0x15c920u)) return; // SetDefaultGroundHeight__7TheGamef
L_15c920:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
L_15c928:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x14u);
    BZ_F(15) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_F(16) = ld<uint32_t>(call, BZ_W(22));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x14u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x14u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x14u); if (call.callGuest(8, 0x1ebec0u, 0x15c958u)) return; // plightSetParaLight__Fifffff
L_15c958:;
    BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, BZ_W(17)); if (call.checkpoint(32, 0x15c928u)) return; goto L_15c928; } }
     if (call.callGuest(8, 0x1ebc00u, 0x15c96cu)) return; // plightUpdateParaLights__Fv
L_15c96c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x21cu));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x218u))); if (call.callGuest(8, 0x1fd168u, 0x15c980u)) return; // viewSetTOD__FifPvf
L_15c980:;
     if (call.callGuest(8, 0x1d6198u, 0x15c988u)) return; // hoserGetHoserInfo__Fv
L_15c988:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
L_15c98c:;
    BZ_D(7) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(6));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(7);  if (c) { if (call.checkpoint(32, 0x15c98cu)) return; goto L_15c98c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1c0120u, 0x15c9c8u)) return; // load__7CsColorPCQ27CsColor4Data
L_15c9c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15c9d4;
L_15c9d0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_15c9d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x15c108, 0x15c188u, 0x15c1c4u, 0x15c204u, 0x15c224u, 0x15c234u, 0x15c240u, 0x15c24cu, 0x15c250u, 0x15c280u, 0x15c2a4u, 0x15c2bcu, 0x15c2d0u, 0x15c2d8u, 0x15c330u, 0x15c36cu, 0x15c3acu, 0x15c3ccu, 0x15c3dcu, 0x15c3e8u, 0x15c3f4u, 0x15c3f8u, 0x15c428u, 0x15c43cu, 0x15c450u, 0x15c458u, 0x15c45cu, 0x15c498u, 0x15c4e8u, 0x15c524u, 0x15c564u, 0x15c584u, 0x15c594u, 0x15c5a0u, 0x15c5acu, 0x15c5b0u, 0x15c5e0u, 0x15c5f4u, 0x15c608u, 0x15c610u, 0x15c614u, 0x15c650u, 0x15c6a0u, 0x15c6dcu, 0x15c718u, 0x15c738u, 0x15c748u, 0x15c754u, 0x15c760u, 0x15c768u, 0x15c798u, 0x15c7acu, 0x15c7c0u, 0x15c7c8u, 0x15c7ccu, 0x15c808u, 0x15c860u, 0x15c89cu, 0x15c8d8u, 0x15c8f8u, 0x15c908u, 0x15c914u, 0x15c920u, 0x15c928u, 0x15c958u, 0x15c96cu, 0x15c980u, 0x15c988u, 0x15c98cu, 0x15c9c8u, 0x15c9d0u, 0x15c9d4u);

TMB_WAITS(0x15c108);
// __tf5reset
TMB_ROUTINE(0x15ca20, "__tf5reset", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ca44u: goto L_15ca44;
    case 0x15ca58u: goto L_15ca58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a30u)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a30u);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_15ca58; } }
     if (call.callGuest(8, 0x1ecf20u, 0x15ca44u)) return; // __tf8resetcom
L_15ca44:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(28) + 0xffffd160u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffac60u); if (call.callGuest(8, 0x21ae90u, 0x15ca58u)) return; // __rtti_si
L_15ca58:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x15ca20, 0x15ca44u, 0x15ca58u);

}
