// TMB decompilation: attracti, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// attractiReadPointsFromDisk__Fv
TMB_ROUTINE(0x109bb0, "attractiReadPointsFromDisk__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109c34u: goto L_109c34;
    case 0x109c44u: goto L_109c44;
    case 0x109c54u: goto L_109c54;
    case 0x109c64u: goto L_109c64;
    case 0x109c70u: goto L_109c70;
    case 0x109ca0u: goto L_109ca0;
    case 0x109cb0u: goto L_109cb0;
    case 0x109cd4u: goto L_109cd4;
    case 0x109cf0u: goto L_109cf0;
    case 0x109d08u: goto L_109d08;
    case 0x109d30u: goto L_109d30;
    case 0x109d40u: goto L_109d40;
    case 0x109d4cu: goto L_109d4c;
    case 0x109d64u: goto L_109d64;
    case 0x109d6cu: goto L_109d6c;
    case 0x109d74u: goto L_109d74;
    case 0x109d84u: goto L_109d84;
    case 0x109d90u: goto L_109d90;
    case 0x109da4u: goto L_109da4;
    case 0x109db0u: goto L_109db0;
    case 0x109ddcu: goto L_109ddc;
    case 0x109de8u: goto L_109de8;
    case 0x109df4u: goto L_109df4;
    case 0x109e18u: goto L_109e18;
    case 0x109e20u: goto L_109e20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = 0x150000ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(4) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(4) = BZ_D(4) | 0xba50ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(3) = BZ_D(3) | 0x91b0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(7) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(5) = 0x230000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4d88u);
    BZ_D(7) = BZ_D(7) | 0x5290ull;
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0x27e0u);
    BZ_D(2) = BZ_SD(8) < 22ll ? 1u : 0u;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(7));
    if (BZ_D(2) != 0) BZ_D(6) = BZ_D(8);
    BZ_D(19) = bozo::sx32(BZ_W(3) + 0x260u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 5);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x260u); if (call.callGuest(8, 0x21dcd0u, 0x109c34u)) return;
L_109c34:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x3e60u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = 0x900000ull; if (call.callGuest(8, 0x1c21d0u, 0x109c44u)) return;
L_109c44:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a30u); if (call.callGuest(8, 0x21d1c8u, 0x109c54u)) return;
L_109c54:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = 0x900000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c00u); if (call.callGuest(8, 0x21d008u, 0x109c64u)) return;
L_109c64:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x3e4cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1dfu);
L_109c70:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffe0u);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x109c70u)) return; goto L_109c70; } }
    BZ_D(5) = 0x900000ull;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0x3c00ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xc0u); if (call.callGuest(8, 0x21d008u, 0x109ca0u)) return;
L_109ca0:;
    BZ_D(16) = 0x900000ull;
    BZ_D(16) = BZ_D(16) | 0x6240ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xbeu);
L_109cb0:;
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x109cb0u)) return; goto L_109cb0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x109ff0u, 0x109cd4u)) return; // attractiCountStartPoints__FP10StartPoint
L_109cd4:;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(8) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_109d84; } }
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(9) = bozo::sx32(BZ_W(5) + 0x1u);
L_109cf0:;
    BZ_D(7) = BZ_SD(9) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(6) = BZ_D(9) + BZ_D(0); if (c) { goto L_109d74; } }
    BZ_D(10) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
L_109d08:;
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(4))));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(3))));
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_109d64; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_109d64; } }
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x1u);
L_109d30:;
    { const bool c = BZ_D(4) != BZ_D(12); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_109d40; } }
    st<uint16_t>(call, (BZ_W(18) + 0xbcu), static_cast<uint16_t>(BZ_W(11))); goto L_109d4c;
L_109d40:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(3)));
L_109d4c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(4) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x109d30u)) return; goto L_109d30; } }
    BZ_D(7) = BZ_SD(6) < BZ_SD(8) ? 1u : 0u; goto L_109d6c;
L_109d64:;
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(7) = BZ_SD(6) < BZ_SD(8) ? 1u : 0u;
L_109d6c:;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(6) << 2); if (c) { if (call.checkpoint(32, 0x109d08u)) return; goto L_109d08; } }
L_109d74:;
    BZ_D(5) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(5) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { if (call.checkpoint(32, 0x109cf0u)) return; goto L_109cf0; } }
L_109d84:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xc0u); if (call.callGuest(8, 0x109ff0u, 0x109d90u)) return; // attractiCountStartPoints__FP10StartPoint
L_109d90:;
    BZ_D(5) = 0x900000ull;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0x3cc0ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2580u); if (call.callGuest(8, 0x21d008u, 0x109da4u)) return;
L_109da4:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x256cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12bu);
L_109db0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffe0u);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x109db0u)) return; goto L_109db0; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xc0u); if (call.callGuest(8, 0x21d008u, 0x109ddcu)) return;
L_109ddc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_109de8:;
    BZ_D(2) = BZ_SD(5) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(3))); goto L_109df4; } }
L_109df4:;
    st<uint16_t>(call, (BZ_W(4) + 0x2u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 48ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x109de8u)) return; goto L_109de8; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7080u); if (call.callGuest(8, 0x21d008u, 0x109e18u)) return;
L_109e18:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x10a130u, 0x109e20u)) return; // attractiCheckGroups__FP8GroupDat
L_109e20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x109bb0, 0x109c34u, 0x109c44u, 0x109c54u, 0x109c64u, 0x109c70u, 0x109ca0u, 0x109cb0u, 0x109cd4u, 0x109cf0u, 0x109d08u, 0x109d30u, 0x109d40u, 0x109d4cu, 0x109d64u, 0x109d6cu, 0x109d74u, 0x109d84u, 0x109d90u, 0x109da4u, 0x109db0u, 0x109ddcu, 0x109de8u, 0x109df4u, 0x109e18u, 0x109e20u);

TMB_WAITS(0x109bb0);
// attractiWritePointsToDisk__Fv
TMB_ROUTINE(0x109e48, "attractiWritePointsToDisk__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109ec4u: goto L_109ec4;
    case 0x109ed8u: goto L_109ed8;
    case 0x109ee0u: goto L_109ee0;
    case 0x109f10u: goto L_109f10;
    case 0x109f28u: goto L_109f28;
    case 0x109f40u: goto L_109f40;
    case 0x109f70u: goto L_109f70;
    case 0x109f80u: goto L_109f80;
    case 0x109f98u: goto L_109f98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = 0x150000ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(4) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(4) = BZ_D(4) | 0xba50ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(3) = BZ_D(3) | 0x91b0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(7) = 0x150000ull;
    BZ_D(5) = 0x230000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(20) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4d88u);
    BZ_D(7) = BZ_D(7) | 0x5290ull;
    BZ_D(2) = BZ_SD(8) < 22ll ? 1u : 0u;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(7));
    if (BZ_D(2) != 0) BZ_D(6) = BZ_D(8);
    BZ_D(19) = bozo::sx32(BZ_W(3) + 0x27e0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 5);
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x260u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x109ec4u)) return;
L_109ec4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x3e60u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x260u);
    BZ_D(4) = 0x900000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c00u); if (call.callGuest(8, 0x21d008u, 0x109ed8u)) return;
L_109ed8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x3f1eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2fu);
L_109ee0:;
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x109ee0u)) return; goto L_109ee0; } }
    BZ_D(4) = 0x900000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x3c00ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xc0u); if (call.callGuest(8, 0x21d008u, 0x109f10u)) return;
L_109f10:;
    BZ_D(17) = 0x900000ull;
    BZ_D(4) = 0x900000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x3cc0ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2580u); if (call.callGuest(8, 0x21d008u, 0x109f28u)) return;
L_109f28:;
    BZ_D(16) = 0x900000ull;
    BZ_D(17) = BZ_D(17) | 0x6240ull;
    BZ_D(16) = BZ_D(16) | 0x6300ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xbeu);
L_109f40:;
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x109f40u)) return; goto L_109f40; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xc0u);
    BZ_D(17) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x109f70u)) return;
L_109f70:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7080u); if (call.callGuest(8, 0x21d008u, 0x109f80u)) return;
L_109f80:;
    BZ_D(6) = 0xffffffffff700000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0x7080ull;
    BZ_D(5) = 0x900000ull;
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(6)); if (call.callGuest(8, 0x1c2480u, 0x109f98u)) return; // fileWritef__FPcPvi
L_109f98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x109e48, 0x109ec4u, 0x109ed8u, 0x109ee0u, 0x109f10u, 0x109f28u, 0x109f40u, 0x109f70u, 0x109f80u, 0x109f98u);

TMB_WAITS(0x109e48);
// attractiCountPoints__FP12AttractPoint
TMB_ROUTINE(0x109fb8, "attractiCountPoints__FP12AttractPoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109fc8u: goto L_109fc8;
    case 0x109fe4u: goto L_109fe4;
    default: break;
    }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1cu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_109fe4; } }
L_109fc8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1cu))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x109fc8u)) return; goto L_109fc8; } }
L_109fe4:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x109fb8, 0x109fc8u, 0x109fe4u);

// attractiCountStartPoints__FP10StartPoint
TMB_ROUTINE(0x109ff0, "attractiCountStartPoints__FP10StartPoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10a000u: goto L_10a000;
    case 0x10a01cu: goto L_10a01c;
    default: break;
    }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(4))));
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_10a01c; } }
L_10a000:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(4))));
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x10a000u)) return; goto L_10a000; } }
L_10a01c:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x109ff0, 0x10a000u, 0x10a01cu);

// attractiInitLevelsGroups__FP8GroupDat
TMB_ROUTINE(0x10a028, "attractiInitLevelsGroups__FP8GroupDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10a068u: goto L_10a068;
    case 0x10a070u: goto L_10a070;
    case 0x10a078u: goto L_10a078;
    case 0x10a080u: goto L_10a080;
    case 0x10a088u: goto L_10a088;
    case 0x10a090u: goto L_10a090;
    case 0x10a098u: goto L_10a098;
    case 0x10a0a0u: goto L_10a0a0;
    case 0x10a0a8u: goto L_10a0a8;
    case 0x10a0b0u: goto L_10a0b0;
    case 0x10a0b8u: goto L_10a0b8;
    case 0x10a0c0u: goto L_10a0c0;
    case 0x10a0c8u: goto L_10a0c8;
    case 0x10a0d0u: goto L_10a0d0;
    case 0x10a0d8u: goto L_10a0d8;
    case 0x10a0e0u: goto L_10a0e0;
    case 0x10a0e8u: goto L_10a0e8;
    case 0x10a0f0u: goto L_10a0f0;
    case 0x10a0f8u: goto L_10a0f8;
    case 0x10a100u: goto L_10a100;
    case 0x10a108u: goto L_10a108;
    case 0x10a110u: goto L_10a110;
    case 0x10a118u: goto L_10a118;
    case 0x10a120u: goto L_10a120;
    case 0x10a124u: goto L_10a124;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_10a118; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4a70u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x10a068u: goto L_10a068; case 0x10a078u: goto L_10a078; case 0x10a088u: goto L_10a088; case 0x10a098u: goto L_10a098; case 0x10a0a8u: goto L_10a0a8; case 0x10a0b8u: goto L_10a0b8; case 0x10a0c8u: goto L_10a0c8; case 0x10a118u: goto L_10a118; case 0x10a0d8u: goto L_10a0d8; case 0x10a0e8u: goto L_10a0e8; case 0x10a0f8u: goto L_10a0f8; case 0x10a108u: goto L_10a108; default: break; } call.jumpGuest(target); return; }
L_10a068:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a568u, 0x10a070u)) return; // attractiInitSuburbGroups__FP8GroupDat
L_10a070:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a078:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a570u, 0x10a080u)) return; // attractiInitJunkyardGroups__FP8GroupDat
L_10a080:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a088:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a578u, 0x10a090u)) return; // attractiInitFreewayGroups__FP8GroupDat
L_10a090:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a098:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a580u, 0x10a0a0u)) return; // attractiInitPrisonGroups__FP8GroupDat
L_10a0a0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a0a8:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a590u, 0x10a0b0u)) return; // attractiInitRooftopGroups__FP8GroupDat
L_10a0b0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a0b8:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a598u, 0x10a0c0u)) return; // attractiInitCityGroups__FP8GroupDat
L_10a0c0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a0c8:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a5a0u, 0x10a0d0u)) return; // attractiInitLoopGroups__FP8GroupDat
L_10a0d0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a0d8:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a5a8u, 0x10a0e0u)) return; // attractiInitAlpineGroups__FP8GroupDat
L_10a0e0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a0e8:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a5b0u, 0x10a0f0u)) return; // attractiInitDriveInGroups__FP8GroupDat
L_10a0f0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a0f8:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a5b8u, 0x10a100u)) return; // attractiInitStadiumGroups__FP8GroupDat
L_10a100:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a108:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a588u, 0x10a110u)) return; // attractiInitRoofbossGroups__FP8GroupDat
L_10a110:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_10a124;
L_10a118:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x10a5c0u, 0x10a120u)) return; // attractiInitDefaultGroups__FP8GroupDat
L_10a120:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_10a124:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x10a028, 0x10a068u, 0x10a070u, 0x10a078u, 0x10a080u, 0x10a088u, 0x10a090u, 0x10a098u, 0x10a0a0u, 0x10a0a8u, 0x10a0b0u, 0x10a0b8u, 0x10a0c0u, 0x10a0c8u, 0x10a0d0u, 0x10a0d8u, 0x10a0e0u, 0x10a0e8u, 0x10a0f0u, 0x10a0f8u, 0x10a100u, 0x10a108u, 0x10a110u, 0x10a118u, 0x10a120u, 0x10a124u);

// attractiCheckGroups__FP8GroupDat
TMB_ROUTINE(0x10a130, "attractiCheckGroups__FP8GroupDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10a168u: goto L_10a168;
    case 0x10a1ccu: goto L_10a1cc;
    case 0x10a1d4u: goto L_10a1d4;
    case 0x10a240u: goto L_10a240;
    case 0x10a2acu: goto L_10a2ac;
    case 0x10a320u: goto L_10a320;
    case 0x10a38cu: goto L_10a38c;
    case 0x10a3f8u: goto L_10a3f8;
    case 0x10a46cu: goto L_10a46c;
    case 0x10a4e8u: goto L_10a4e8;
    case 0x10a55cu: goto L_10a55c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0xeull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_10a1cc; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4ad0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x10a168u: goto L_10a168; case 0x10a1d4u: goto L_10a1d4; case 0x10a240u: goto L_10a240; case 0x10a2acu: goto L_10a2ac; case 0x10a320u: goto L_10a320; case 0x10a38cu: goto L_10a38c; case 0x10a3f8u: goto L_10a3f8; case 0x10a55cu: goto L_10a55c; case 0x10a46cu: goto L_10a46c; case 0x10a4e8u: goto L_10a4e8; default: break; } call.jumpGuest(target); return; }
L_10a168:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff840cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8410u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
L_10a1cc:;
    { return; }
L_10a1d4:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8414u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(1) = 0xffffffffc3900000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8418u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { return; }
L_10a240:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff841cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8420u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x42f00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(1) = 0x43af0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { return; }
L_10a2ac:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(1) = 0xffffffffc2bc0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8424u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x43000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(1) = 0x433e0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { return; }
L_10a320:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8428u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff842cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x430c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(1) = 0x43870000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { return; }
L_10a38c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8430u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8434u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(1) = 0x44870000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { return; }
L_10a3f8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(1) = 0x44af0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(1) = 0xffffffffc4480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x43480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8438u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { return; }
L_10a46c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(1) = 0xffffffffc3c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x44020000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { return; }
L_10a4e8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(1) = 0xffffffffc4180000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(1) = 0x420c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10a55c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
L_10a55c:;
    { return; }
}
TMB_RESUMES(0x10a130, 0x10a168u, 0x10a1ccu, 0x10a1d4u, 0x10a240u, 0x10a2acu, 0x10a320u, 0x10a38cu, 0x10a3f8u, 0x10a46cu, 0x10a4e8u, 0x10a55cu);

// attractiInitSuburbGroups__FP8GroupDat
TMB_ROUTINE(0x10a568, "attractiInitSuburbGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3au); return; }
}

// attractiInitJunkyardGroups__FP8GroupDat
TMB_ROUTINE(0x10a570, "attractiInitJunkyardGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2eu); return; }
}

// attractiInitFreewayGroups__FP8GroupDat
TMB_ROUTINE(0x10a578, "attractiInitFreewayGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3eu); return; }
}

// attractiInitPrisonGroups__FP8GroupDat
TMB_ROUTINE(0x10a580, "attractiInitPrisonGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3du); return; }
}

// attractiInitRoofbossGroups__FP8GroupDat
TMB_ROUTINE(0x10a588, "attractiInitRoofbossGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); return; }
}

// attractiInitRooftopGroups__FP8GroupDat
TMB_ROUTINE(0x10a590, "attractiInitRooftopGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x26u); return; }
}

// attractiInitCityGroups__FP8GroupDat
TMB_ROUTINE(0x10a598, "attractiInitCityGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2du); return; }
}

// attractiInitLoopGroups__FP8GroupDat
TMB_ROUTINE(0x10a5a0, "attractiInitLoopGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u); return; }
}

// attractiInitAlpineGroups__FP8GroupDat
TMB_ROUTINE(0x10a5a8, "attractiInitAlpineGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); return; }
}

// attractiInitDriveInGroups__FP8GroupDat
TMB_ROUTINE(0x10a5b0, "attractiInitDriveInGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); return; }
}

// attractiInitStadiumGroups__FP8GroupDat
TMB_ROUTINE(0x10a5b8, "attractiInitStadiumGroups__FP8GroupDat", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1du); return; }
}

// attractiInitDefaultGroups__FP8GroupDat
TMB_ROUTINE(0x10a5c0, "attractiInitDefaultGroups__FP8GroupDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10a5d4u: goto L_10a5d4;
    case 0x10a5ecu: goto L_10a5ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x10a640u, 0x10a5d4u)) return; // attractiInitGroupInfo__FP8GroupDat
L_10a5d4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff843cu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0xffffffffc47a0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x10a5ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_10a5ec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8440u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0));
    st<uint8_t>(call, (BZ_W(16) + 0x18fu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(1));
    st<uint8_t>(call, (BZ_W(16) + 0x188u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x189u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x18au), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x18bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x18cu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x18du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x18eu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10a5c0, 0x10a5d4u, 0x10a5ecu);

// attractiInitGroupInfo__FP8GroupDat
TMB_ROUTINE(0x10a640, "attractiInitGroupInfo__FP8GroupDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10a658u: goto L_10a658;
    case 0x10a680u: goto L_10a680;
    case 0x10a6b4u: goto L_10a6b4;
    default: break;
    }
    BZ_D(14) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(13));
L_10a658:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(14));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(2) + 0xb0u);
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xf8u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x188u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x140u);
L_10a680:;
    st<uint16_t>(call, BZ_W(6), static_cast<uint16_t>(BZ_W(12)));
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(5));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(12)));
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(5));
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x2u);
    { const bool c = BZ_D(7) != BZ_D(5); st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_10a6b4; } }
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0x2ull;
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_10a6b4:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 72ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { if (call.checkpoint(32, 0x10a680u)) return; goto L_10a680; } }
    BZ_D(7) = BZ_D(11) + BZ_D(0);
    BZ_D(2) = BZ_SD(7) < 72ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(13)); if (c) { if (call.checkpoint(32, 0x10a658u)) return; goto L_10a658; } }
    { return; }
}
TMB_RESUMES(0x10a640, 0x10a658u, 0x10a680u, 0x10a6b4u);

// attractiInitGroupIndirection__FPii
TMB_ROUTINE(0x10a6e0, "attractiInitGroupIndirection__FPii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10a708u: goto L_10a708;
    case 0x10a754u: goto L_10a754;
    case 0x10a768u: goto L_10a768;
    case 0x10a77cu: goto L_10a77c;
    case 0x10a790u: goto L_10a790;
    case 0x10a7a4u: goto L_10a7a4;
    case 0x10a7b8u: goto L_10a7b8;
    case 0x10a7ccu: goto L_10a7cc;
    case 0x10a7e0u: goto L_10a7e0;
    case 0x10a7f4u: goto L_10a7f4;
    case 0x10a808u: goto L_10a808;
    case 0x10a81cu: goto L_10a81c;
    case 0x10a830u: goto L_10a830;
    case 0x10a844u: goto L_10a844;
    case 0x10a858u: goto L_10a858;
    case 0x10a86cu: goto L_10a86c;
    case 0x10a880u: goto L_10a880;
    case 0x10a894u: goto L_10a894;
    case 0x10a8b8u: goto L_10a8b8;
    case 0x10a8dcu: goto L_10a8dc;
    case 0x10a8f0u: goto L_10a8f0;
    case 0x10a904u: goto L_10a904;
    case 0x10a928u: goto L_10a928;
    case 0x10a93cu: goto L_10a93c;
    case 0x10a950u: goto L_10a950;
    case 0x10a964u: goto L_10a964;
    case 0x10a978u: goto L_10a978;
    case 0x10a98cu: goto L_10a98c;
    case 0x10a9a0u: goto L_10a9a0;
    case 0x10a9b4u: goto L_10a9b4;
    case 0x10a9d8u: goto L_10a9d8;
    case 0x10a9fcu: goto L_10a9fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x47u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x11cu);
L_10a708:;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x10a708u)) return; goto L_10a708; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0x7ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_10a9fc; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4b10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x10a754u: goto L_10a754; case 0x10a8b8u: goto L_10a8b8; case 0x10a9fcu: goto L_10a9fc; case 0x10a8dcu: goto L_10a8dc; case 0x10a928u: goto L_10a928; case 0x10a9d8u: goto L_10a9d8; default: break; } call.jumpGuest(target); return; }
L_10a754:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x10aa10u, 0x10a768u)) return; // attractiInsertIndirection__FPiiii
L_10a768:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x10aa10u, 0x10a77cu)) return; // attractiInsertIndirection__FPiiii
L_10a77c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x10aa10u, 0x10a790u)) return; // attractiInsertIndirection__FPiiii
L_10a790:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x10aa10u, 0x10a7a4u)) return; // attractiInsertIndirection__FPiiii
L_10a7a4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x10aa10u, 0x10a7b8u)) return; // attractiInsertIndirection__FPiiii
L_10a7b8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10aa10u, 0x10a7ccu)) return; // attractiInsertIndirection__FPiiii
L_10a7cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x10aa10u, 0x10a7e0u)) return; // attractiInsertIndirection__FPiiii
L_10a7e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xbu); if (call.callGuest(8, 0x10aa10u, 0x10a7f4u)) return; // attractiInsertIndirection__FPiiii
L_10a7f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xbu); if (call.callGuest(8, 0x10aa10u, 0x10a808u)) return; // attractiInsertIndirection__FPiiii
L_10a808:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x17u); if (call.callGuest(8, 0x10aa10u, 0x10a81cu)) return; // attractiInsertIndirection__FPiiii
L_10a81c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x10aa10u, 0x10a830u)) return; // attractiInsertIndirection__FPiiii
L_10a830:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x10aa10u, 0x10a844u)) return; // attractiInsertIndirection__FPiiii
L_10a844:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x10aa10u, 0x10a858u)) return; // attractiInsertIndirection__FPiiii
L_10a858:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x10aa10u, 0x10a86cu)) return; // attractiInsertIndirection__FPiiii
L_10a86c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x34u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x10aa10u, 0x10a880u)) return; // attractiInsertIndirection__FPiiii
L_10a880:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x10aa10u, 0x10a894u)) return; // attractiInsertIndirection__FPiiii
L_10a894:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x36u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x10aa10u); return; /* attractiInsertIndirection__FPiiii */
L_10a8b8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x10aa10u); return; /* attractiInsertIndirection__FPiiii */
L_10a8dc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x10aa10u, 0x10a8f0u)) return; // attractiInsertIndirection__FPiiii
L_10a8f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3au);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x25u); if (call.callGuest(8, 0x10aa10u, 0x10a904u)) return; // attractiInsertIndirection__FPiiii
L_10a904:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3bu);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x10aa10u); return; /* attractiInsertIndirection__FPiiii */
L_10a928:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x10aa10u, 0x10a93cu)) return; // attractiInsertIndirection__FPiiii
L_10a93c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x25u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x10aa10u, 0x10a950u)) return; // attractiInsertIndirection__FPiiii
L_10a950:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15u); if (call.callGuest(8, 0x10aa10u, 0x10a964u)) return; // attractiInsertIndirection__FPiiii
L_10a964:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x27u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15u); if (call.callGuest(8, 0x10aa10u, 0x10a978u)) return; // attractiInsertIndirection__FPiiii
L_10a978:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x10aa10u, 0x10a98cu)) return; // attractiInsertIndirection__FPiiii
L_10a98c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x29u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x10aa10u, 0x10a9a0u)) return; // attractiInsertIndirection__FPiiii
L_10a9a0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2au);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x10aa10u, 0x10a9b4u)) return; // attractiInsertIndirection__FPiiii
L_10a9b4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2bu);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x10aa10u); return; /* attractiInsertIndirection__FPiiii */
L_10a9d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x10aa10u); return; /* attractiInsertIndirection__FPiiii */
L_10a9fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10a6e0, 0x10a708u, 0x10a754u, 0x10a768u, 0x10a77cu, 0x10a790u, 0x10a7a4u, 0x10a7b8u, 0x10a7ccu, 0x10a7e0u, 0x10a7f4u, 0x10a808u, 0x10a81cu, 0x10a830u, 0x10a844u, 0x10a858u, 0x10a86cu, 0x10a880u, 0x10a894u, 0x10a8b8u, 0x10a8dcu, 0x10a8f0u, 0x10a904u, 0x10a928u, 0x10a93cu, 0x10a950u, 0x10a964u, 0x10a978u, 0x10a98cu, 0x10a9a0u, 0x10a9b4u, 0x10a9d8u, 0x10a9fcu);

// attractiInsertIndirection__FPiiii
TMB_ROUTINE(0x10aa10, "attractiInsertIndirection__FPiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10aa20u: goto L_10aa20;
    case 0x10aa60u: goto L_10aa60;
    case 0x10aa84u: goto L_10aa84;
    default: break;
    }
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
L_10aa20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(2) ^ BZ_D(7);
    BZ_D(2) = BZ_D(2) ^ BZ_D(6);
    if (BZ_D(3) == 0) BZ_D(9) = BZ_D(8);
    if (BZ_D(2) == 0) BZ_D(10) = BZ_D(8);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = BZ_SD(8) < 72ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x10aa20u)) return; goto L_10aa20; } }
    BZ_D(2) = BZ_SD(9) < BZ_SD(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(10) + BZ_D(0); if (c) { goto L_10aa84; } }
    BZ_D(7) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_10aa60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xfffffffcu)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(3) = BZ_SD(9) < BZ_SD(8) ? 1u : 0u;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffcu);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x10aa60u)) return; goto L_10aa60; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(4));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
L_10aa84:;
    { return; }
}
TMB_RESUMES(0x10aa10, 0x10aa20u, 0x10aa60u, 0x10aa84u);

// attractiInitLevelsFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10aa90, "attractiInitLevelsFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10aaccu: goto L_10aacc;
    case 0x10aad4u: goto L_10aad4;
    case 0x10aadcu: goto L_10aadc;
    case 0x10aae4u: goto L_10aae4;
    case 0x10aaecu: goto L_10aaec;
    case 0x10aaf4u: goto L_10aaf4;
    case 0x10aafcu: goto L_10aafc;
    case 0x10ab04u: goto L_10ab04;
    case 0x10ab0cu: goto L_10ab0c;
    case 0x10ab14u: goto L_10ab14;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(5) + 0x640u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0xeull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_10ab14; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4b30u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x10aaccu: goto L_10aacc; case 0x10aad4u: goto L_10aad4; case 0x10aadcu: goto L_10aadc; case 0x10aae4u: goto L_10aae4; case 0x10aaecu: goto L_10aaec; case 0x10aaf4u: goto L_10aaf4; case 0x10aafcu: goto L_10aafc; case 0x10ab14u: goto L_10ab14; case 0x10ab04u: goto L_10ab04; case 0x10ab0cu: goto L_10ab0c; default: break; } call.jumpGuest(target); return; }
L_10aacc:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10abb0u); return; /* attractiInitSuburbFleeSpots__FP12_fleeSpotDat */
L_10aad4:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10ac58u); return; /* attractiInitJunkyardFleeSpots__FP12_fleeSpotDat */
L_10aadc:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10ad08u); return; /* attractiInitFreewayFleeSpots__FP12_fleeSpotDat */
L_10aae4:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10ada8u); return; /* attractiInitPrisonFleeSpots__FP12_fleeSpotDat */
L_10aaec:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10ae58u); return; /* attractiInitRooftopFleeSpots__FP12_fleeSpotDat */
L_10aaf4:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10aee8u); return; /* attractiInitCityFleeSpots__FP12_fleeSpotDat */
L_10aafc:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10af78u); return; /* attractiInitLoopFleeSpots__FP12_fleeSpotDat */
L_10ab04:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10b000u); return; /* attractiInitAlpineFleeSpots__FP12_fleeSpotDat */
L_10ab0c:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10b090u); return; /* attractiInitDriveInFleeSpots__FP12_fleeSpotDat */
L_10ab14:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); call.jumpGuest(0x10b110u); return; /* attractiInitDefaultFleeSpots__FP12_fleeSpotDat */
    call.jumpGuest(0x10ab1cu); return; // falls through
}
TMB_RESUMES(0x10aa90, 0x10aaccu, 0x10aad4u, 0x10aadcu, 0x10aae4u, 0x10aaecu, 0x10aaf4u, 0x10aafcu, 0x10ab04u, 0x10ab0cu, 0x10ab14u);

// attractiInitFleeSpotInfo__FP12_fleeSpotDat
TMB_ROUTINE(0x10ab20, "attractiInitFleeSpotInfo__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ab30u: goto L_10ab30;
    case 0x10ab50u: goto L_10ab50;
    case 0x10ab78u: goto L_10ab78;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 5);
L_10ab30:;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x18u);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x14u);
L_10ab50:;
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x10ab50u)) return; goto L_10ab50; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_10ab78:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x10ab78u)) return; goto L_10ab78; } }
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 5); if (c) { if (call.checkpoint(32, 0x10ab30u)) return; goto L_10ab30; } }
    { return; }
}
TMB_RESUMES(0x10ab20, 0x10ab30u, 0x10ab50u, 0x10ab78u);

// attractiInitSuburbFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10abb0, "attractiInitSuburbFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10abccu: goto L_10abcc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(2)); if (call.callGuest(8, 0x10ab20u, 0x10abccu)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10abcc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(16) + 0x1c4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(16) + 0x164u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(16) + 0x184u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(16) + 0x1a4u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint8_t>(call, (BZ_W(16) + 0x18u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10abb0, 0x10abccu);

// attractiInitJunkyardFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10ac58, "attractiInitJunkyardFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ac74u: goto L_10ac74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(2)); if (call.callGuest(8, 0x10ab20u, 0x10ac74u)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10ac74:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(16) + 0x1c4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(16) + 0x164u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(16) + 0x184u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(16) + 0x1a4u), BZ_W(15));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint8_t>(call, (BZ_W(16) + 0x18u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10ac58, 0x10ac74u);

// attractiInitFreewayFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10ad08, "attractiInitFreewayFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ad28u: goto L_10ad28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(17)); if (call.callGuest(8, 0x10ab20u, 0x10ad28u)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10ad28:;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(17));
    st<uint8_t>(call, (BZ_W(16) + 0x18u), static_cast<uint8_t>(BZ_W(12)));
    st<uint32_t>(call, (BZ_W(16) + 0x164u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(11));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(12));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10ad08, 0x10ad28u);

// attractiInitPrisonFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10ada8, "attractiInitPrisonFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10adc4u: goto L_10adc4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(2)); if (call.callGuest(8, 0x10ab20u, 0x10adc4u)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10adc4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(16) + 0x1c4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(16) + 0x164u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(16) + 0x184u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(16) + 0x1a4u), BZ_W(15));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint8_t>(call, (BZ_W(16) + 0x18u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10ada8, 0x10adc4u);

// attractiInitRooftopFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10ae58, "attractiInitRooftopFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ae74u: goto L_10ae74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(2)); if (call.callGuest(8, 0x10ab20u, 0x10ae74u)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10ae74:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(11));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint8_t>(call, (BZ_W(16) + 0x18u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10ae58, 0x10ae74u);

// attractiInitCityFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10aee8, "attractiInitCityFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10af08u: goto L_10af08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(17)); if (call.callGuest(8, 0x10ab20u, 0x10af08u)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10af08:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x25u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(11));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10aee8, 0x10af08u);

// attractiInitLoopFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10af78, "attractiInitLoopFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10af98u: goto L_10af98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(17)); if (call.callGuest(8, 0x10ab20u, 0x10af98u)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10af98:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2bu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(10));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10af78, 0x10af98u);

// attractiInitAlpineFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10b000, "attractiInitAlpineFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b020u: goto L_10b020;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(17)); if (call.callGuest(8, 0x10ab20u, 0x10b020u)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10b020:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u);
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(11));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10b000, 0x10b020u);

// attractiInitDriveInFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10b090, "attractiInitDriveInFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b0acu: goto L_10b0ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x640u), BZ_W(2)); if (call.callGuest(8, 0x10ab20u, 0x10b0acu)) return; // attractiInitFleeSpotInfo__FP12_fleeSpotDat
L_10b0ac:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27u);
    st<uint32_t>(call, (BZ_W(16) + 0x124u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(11));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10b090, 0x10b0acu);

// attractiInitDefaultFleeSpots__FP12_fleeSpotDat
TMB_ROUTINE(0x10b110, "attractiInitDefaultFleeSpots__FP12_fleeSpotDat", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(4) + 0x640u), BZ_W(2)); call.jumpGuest(0x10ab20u); return; /* attractiInitFleeSpotInfo__FP12_fleeSpotDat */
    call.jumpGuest(0x10b11cu); return; // falls through
}

}
