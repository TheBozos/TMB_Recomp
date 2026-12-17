// TMB decompilation: destruct, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// Init__13Destructibles
TMB_ROUTINE(0x121298, "Init__13Destructibles", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1212acu: goto L_1212ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x159ca8u, 0x1212acu)) return; // init__11RigidDebris
L_1212ac:;
    BZ_D(2) = 0x10000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x3d58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3d54u), BZ_W(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x121298, 0x1212acu);

TMB_WAITS(0x121298);
// AddDestruct__13DestructiblesiP9_hierheadP8_fvectorPA3_f
TMB_ROUTINE(0x1212d0, "AddDestruct__13DestructiblesiP9_hierheadP8_fvectorPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x121334u: goto L_121334;
    case 0x121360u: goto L_121360;
    case 0x1213ccu: goto L_1213cc;
    case 0x1213e4u: goto L_1213e4;
    case 0x121448u: goto L_121448;
    case 0x121464u: goto L_121464;
    case 0x121490u: goto L_121490;
    case 0x1214d0u: goto L_1214d0;
    case 0x1214fcu: goto L_1214fc;
    case 0x121518u: goto L_121518;
    case 0x121564u: goto L_121564;
    case 0x121580u: goto L_121580;
    case 0x1215b0u: goto L_1215b0;
    case 0x1215ecu: goto L_1215ec;
    case 0x121600u: goto L_121600;
    case 0x12162cu: goto L_12162c;
    case 0x121648u: goto L_121648;
    case 0x1216acu: goto L_1216ac;
    case 0x1216d8u: goto L_1216d8;
    case 0x1216f4u: goto L_1216f4;
    case 0x121720u: goto L_121720;
    case 0x12174cu: goto L_12174c;
    case 0x121768u: goto L_121768;
    case 0x1217a4u: goto L_1217a4;
    case 0x1217acu: goto L_1217ac;
    case 0x1217d0u: goto L_1217d0;
    case 0x12180cu: goto L_12180c;
    case 0x121820u: goto L_121820;
    case 0x121854u: goto L_121854;
    case 0x12185cu: goto L_12185c;
    case 0x121864u: goto L_121864;
    case 0x12186cu: goto L_12186c;
    case 0x121874u: goto L_121874;
    case 0x12187cu: goto L_12187c;
    case 0x121884u: goto L_121884;
    case 0x1218a8u: goto L_1218a8;
    case 0x1218d0u: goto L_1218d0;
    case 0x1218f8u: goto L_1218f8;
    case 0x121920u: goto L_121920;
    case 0x121948u: goto L_121948;
    case 0x121950u: goto L_121950;
    case 0x121978u: goto L_121978;
    case 0x1219a0u: goto L_1219a0;
    case 0x1219c8u: goto L_1219c8;
    case 0x1219f4u: goto L_1219f4;
    case 0x121a10u: goto L_121a10;
    case 0x121a2cu: goto L_121a2c;
    case 0x121a38u: goto L_121a38;
    case 0x121a58u: goto L_121a58;
    case 0x121a74u: goto L_121a74;
    case 0x121a80u: goto L_121a80;
    case 0x121aa0u: goto L_121aa0;
    case 0x121abcu: goto L_121abc;
    case 0x121ac8u: goto L_121ac8;
    case 0x121ae8u: goto L_121ae8;
    case 0x121af4u: goto L_121af4;
    case 0x121afcu: goto L_121afc;
    case 0x121b0cu: goto L_121b0c;
    case 0x121b14u: goto L_121b14;
    case 0x121b20u: goto L_121b20;
    case 0x121b28u: goto L_121b28;
    case 0x121b30u: goto L_121b30;
    case 0x121b38u: goto L_121b38;
    case 0x121b40u: goto L_121b40;
    case 0x121b48u: goto L_121b48;
    case 0x121b50u: goto L_121b50;
    case 0x121b54u: goto L_121b54;
    case 0x121b58u: goto L_121b58;
    case 0x121b94u: goto L_121b94;
    case 0x121ba0u: goto L_121ba0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(21) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3d54u)));
    BZ_D(2) = BZ_SD(4) < 1500ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_121ba0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(16) = ld<uint16_t>(call, (BZ_W(20) + 0xau)); goto L_121334; } }
L_121334:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0au);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(4) << 6); if (c) { goto L_121ba0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(20));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(19) = 0x10000ull; if (call.callGuest(8, 0x142d40u, 0x121360u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_121360:;
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(3) = BZ_D(3) | 0x7full;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(6) = BZ_D(6) & BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, BZ_W(20), BZ_W(6));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 7);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3d54u)));
    BZ_D(6) = BZ_D(6) & 0x7ffull;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3d54u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1da918u, 0x1213ccu)) return; // mathfTransposeMatrix__FPA3_fT0
L_1213cc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3d54u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1dbc60u, 0x1213e4u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_1213e4:;
    BZ_D(2) = BZ_SD(16) < 6055ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6048ll ? 1u : 0u; if (c) { goto L_121648; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1787u); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6024ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177au); if (c) { goto L_121518; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6011ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1774u); if (c) { goto L_121490; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6005ll ? 1u : 0u; if (c) { goto L_1217a4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1771u); if (c) { goto L_121464; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6002ll ? 1u : 0u; if (c) { goto L_121854; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u); if (c) { goto L_121448; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121448:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1773u); if (c) { goto L_12185c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121864; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121464:;
    BZ_D(2) = BZ_SD(16) < 6009ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6007ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1775u); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1776u); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121490:;
    BZ_D(2) = BZ_SD(16) < 6018ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6016ll ? 1u : 0u; if (c) { goto L_1214d0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177cu); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6012ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_121b54; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177du);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177eu); if (c) { goto L_121b54; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_1214d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1784u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6021ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1782u); if (c) { goto L_1214fc; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1783u); if (c) { goto L_1217a4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12185c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_1214fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1786u); if (c) { goto L_1217a4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121518:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1793u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6036ll ? 1u : 0u; if (c) { goto L_121920; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6031ll ? 1u : 0u; if (c) { goto L_1215b0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6029ll ? 1u : 0u; if (c) { goto L_121580; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178au); if (c) { goto L_121b48; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6027ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1788u); if (c) { goto L_121564; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1789u); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121564:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178bu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178cu); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121580:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1790u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6032ll ? 1u : 0u; if (c) { goto L_1218a8; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); goto L_121884; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1791u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1792u); if (c) { goto L_1218d0; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_1218f8; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_1215b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179au);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6043ll ? 1u : 0u; if (c) { goto L_12186c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6040ll ? 1u : 0u; if (c) { goto L_121600; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6038ll ? 1u : 0u; if (c) { goto L_1215ec; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1794u); if (c) { goto L_121864; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1795u); if (c) { goto L_121948; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121854; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_1215ec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1799u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121948; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121600:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179du);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6046ll ? 1u : 0u; if (c) { goto L_121978; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179bu); if (c) { goto L_12162c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179cu); if (c) { goto L_121874; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121950; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_12162c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179eu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179fu); if (c) { goto L_1219a0; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_1219c8; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121648:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17cau);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6091ll ? 1u : 0u; if (c) { goto L_1217a4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b7u); if (c) { goto L_121768; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6072ll ? 1u : 0u; if (c) { goto L_121b40; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b1u); if (c) { goto L_1216f4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6066ll ? 1u : 0u; if (c) { goto L_121a58; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6064ll ? 1u : 0u; if (c) { goto L_1216ac; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6061ll ? 1u : 0u; if (c) { goto L_121a10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6059ll ? 1u : 0u; if (c) { goto L_1219f4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_121b50; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28a5u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_121b0c;
L_1216ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b4u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6069ll ? 1u : 0u; if (c) { goto L_121af4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b2u); if (c) { goto L_1216d8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b3u); if (c) { goto L_121aa0; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121ae8; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_1216d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b5u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b6u); if (c) { goto L_121b28; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121b38; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_1216f4:;
    BZ_D(2) = BZ_SD(16) < 6084ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6076ll ? 1u : 0u; if (c) { goto L_121720; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6075ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6073ll ? 1u : 0u; if (c) { goto L_121b30; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x12cu); if (c) { goto L_121b48; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121720:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c6u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6087ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c4u); if (c) { goto L_12174c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c5u); if (c) { goto L_1217a4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_12174c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c7u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c8u); if (c) { goto L_12185c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121768:;
    BZ_D(2) = BZ_SD(16) < 6121ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6119ll ? 1u : 0u; if (c) { goto L_1217d0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dbu); if (c) { goto L_12185c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6108ll ? 1u : 0u; if (c) { goto L_12185c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17d9u); if (c) { goto L_1217ac; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6106ll ? 1u : 0u; if (c) { goto L_1217a4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6095ll ? 1u : 0u; if (c) { goto L_121854; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121b54; } }
L_1217a4:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u); goto L_121b54;
L_1217ac:;
    BZ_D(2) = BZ_SD(16) < 6117ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6112ll ? 1u : 0u; if (c) { goto L_121b38; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dcu); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121864; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_1217d0:;
    BZ_D(2) = BZ_SD(16) < 6163ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6159ll ? 1u : 0u; if (c) { goto L_121820; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6125ll ? 1u : 0u; if (c) { goto L_12187c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6123ll ? 1u : 0u; if (c) { goto L_12180c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e9u); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17eau); if (c) { goto L_12187c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_12180c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17edu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_12187c; } }
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121820:;
    BZ_D(2) = BZ_SD(16) < 6800ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121b54; } }
    BZ_D(2) = BZ_SD(16) < 6804ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x96u); if (c) { goto L_121b54; } }
    BZ_D(2) = BZ_SD(16) < 10473ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 10463ll ? 1u : 0u; if (c) { goto L_121b50; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_121b54; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_121b54;
L_121854:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u); goto L_121b54;
L_12185c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u); goto L_121b54;
L_121864:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); goto L_121b54;
L_12186c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x28u); goto L_121b54;
L_121874:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3cu); goto L_121b54;
L_12187c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_121b54;
L_121884:;
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2974u), BZ_W(2)); goto L_121b54;
L_1218a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2978u), BZ_W(2)); goto L_121b54;
L_1218d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x297cu), BZ_W(2)); goto L_121b54;
L_1218f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2980u), BZ_W(2)); goto L_121b54;
L_121920:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2984u), BZ_W(2)); goto L_121b54;
L_121948:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x19u); goto L_121b54;
L_121950:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2ac8u), BZ_W(2)); goto L_121b54;
L_121978:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2accu), BZ_W(2)); goto L_121b54;
L_1219a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2ad0u), BZ_W(2)); goto L_121b54;
L_1219c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2ad4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x2b08u), BZ_W(20)); goto L_121b54;
L_1219f4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17afu);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_121b54; } }
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3d54u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb14u), BZ_W(3)); goto L_121b54;
L_121a10:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2910u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1bdc20u, 0x121a2cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_121a2c:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x121a38u)) return; // animationSetToFrame__FR11_animHandlef
L_121a38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x29dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29d8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29d4u), BZ_W(0)); goto L_121b54;
L_121a58:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2911u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1bdc20u, 0x121a74u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_121a74:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x121a80u)) return; // animationSetToFrame__FR11_animHandlef
L_121a80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x29e8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29e4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29e0u), BZ_W(0)); goto L_121b54;
L_121aa0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2912u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1bdc20u, 0x121abcu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_121abc:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x121ac8u)) return; // animationSetToFrame__FR11_animHandlef
L_121ac8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x29f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29f0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29ecu), BZ_W(0)); goto L_121b54;
L_121ae8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2909u); goto L_121afc;
L_121af4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x290au);
L_121afc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau);
L_121b0c:;
     if (call.callGuest(8, 0x1bdc20u, 0x121b14u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_121b14:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x121b20u)) return; // animationSetToFrame__FR11_animHandlef
L_121b20:;
    BZ_D(3) = 0x10000ull; goto L_121b58;
L_121b28:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x708u); goto L_121b54;
L_121b30:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x64u); goto L_121b54;
L_121b38:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4bu); goto L_121b54;
L_121b40:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x96u); goto L_121b54;
L_121b48:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau); goto L_121b54;
L_121b50:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1eu);
L_121b54:;
    BZ_D(3) = 0x10000ull;
L_121b58:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3d54u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3d54u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { st<uint16_t>(call, (BZ_W(20) + 0xau), static_cast<uint16_t>(BZ_W(17))); goto L_121b94; } }
L_121b94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3d54u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x3d54u), BZ_W(2));
L_121ba0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1212d0, 0x121334u, 0x121360u, 0x1213ccu, 0x1213e4u, 0x121448u, 0x121464u, 0x121490u, 0x1214d0u, 0x1214fcu, 0x121518u, 0x121564u, 0x121580u, 0x1215b0u, 0x1215ecu, 0x121600u, 0x12162cu, 0x121648u, 0x1216acu, 0x1216d8u, 0x1216f4u, 0x121720u, 0x12174cu, 0x121768u, 0x1217a4u, 0x1217acu, 0x1217d0u, 0x12180cu, 0x121820u, 0x121854u, 0x12185cu, 0x121864u, 0x12186cu, 0x121874u, 0x12187cu, 0x121884u, 0x1218a8u, 0x1218d0u, 0x1218f8u, 0x121920u, 0x121948u, 0x121950u, 0x121978u, 0x1219a0u, 0x1219c8u, 0x1219f4u, 0x121a10u, 0x121a2cu, 0x121a38u, 0x121a58u, 0x121a74u, 0x121a80u, 0x121aa0u, 0x121abcu, 0x121ac8u, 0x121ae8u, 0x121af4u, 0x121afcu, 0x121b0cu, 0x121b14u, 0x121b20u, 0x121b28u, 0x121b30u, 0x121b38u, 0x121b40u, 0x121b48u, 0x121b50u, 0x121b54u, 0x121b58u, 0x121b94u, 0x121ba0u);

TMB_WAITS(0x1212d0);
// Update__13Destructibles
TMB_ROUTINE(0x121bc8, "Update__13Destructibles", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x15a3a0u); return; /* updateAll__11RigidDebris */
    call.jumpGuest(0x121bd0u); return; // falls through
}

TMB_WAITS(0x121bc8);
// TakeHit__12DestructibleP8_fvectorii
TMB_ROUTINE(0x121bd0, "TakeHit__12DestructibleP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x121c60u: goto L_121c60;
    case 0x121c68u: goto L_121c68;
    case 0x121cbcu: goto L_121cbc;
    case 0x121cc4u: goto L_121cc4;
    case 0x121cc8u: goto L_121cc8;
    case 0x121d04u: goto L_121d04;
    case 0x121d14u: goto L_121d14;
    case 0x121d34u: goto L_121d34;
    case 0x121d68u: goto L_121d68;
    case 0x121d70u: goto L_121d70;
    case 0x121d9cu: goto L_121d9c;
    case 0x121da0u: goto L_121da0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(2) = BZ_D(2) | 0x560ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(18) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(17));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(6) = BZ_D(9) + BZ_D(0); if (c) { goto L_121c68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(17)); if (c) { goto L_121d9c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x125028u, 0x121c60u)) return; // GenericTakeHit__12DestructibleP8_fvectoriiii
L_121c60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_121da0;
L_121c68:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_121cbc; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(9) + 0xbu));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_121da0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_SD(5) <= 0; BZ_D(2) = BZ_D(3) < 0x3ull ? 1u : 0u; if (c) { goto L_121da0; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); goto L_121cc8; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x14u)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(4) = 0x68280000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(21) = BZ_D(8) + BZ_D(0); if (c) { goto L_121cc4; } }
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u))); goto L_121cc4;
L_121cbc:;
    { const bool c = BZ_SD(5) <= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_121da0; } }
L_121cc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
L_121cc8:;
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = 0x5ed80000ull;
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x5edc0000ull; if (c) { goto L_121d04; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x5ee00000ull; if (c) { goto L_121d04; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x5ed40000ull; if (c) { goto L_121d04; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x5f940000ull; if (c) { goto L_121d04; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x5f980000ull; if (c) { goto L_121d04; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) - BZ_W(17)); if (c) { goto L_121d70; } }
L_121d04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x121d14u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_121d14:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_121d34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_121d34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(2)); goto L_121d9c;
L_121d34:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(9) >> 18); if (call.callGuest(8, 0x121dc0u, 0x121d68u)) return; // DoEffect__12DestructibleP8_fvectoriiP9_hierheadii
L_121d68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_121da0;
L_121d70:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(9) >> 18); if (call.callGuest(8, 0x121dc0u, 0x121d9cu)) return; // DoEffect__12DestructibleP8_fvectoriiP9_hierheadii
L_121d9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_121da0:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x121bd0, 0x121c60u, 0x121c68u, 0x121cbcu, 0x121cc4u, 0x121cc8u, 0x121d04u, 0x121d14u, 0x121d34u, 0x121d68u, 0x121d70u, 0x121d9cu, 0x121da0u);

TMB_WAITS(0x121bd0);
// DoEffect__12DestructibleP8_fvectoriiP9_hierheadii
TMB_ROUTINE(0x121dc0, "DoEffect__12DestructibleP8_fvectoriiP9_hierheadii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x121e48u: goto L_121e48;
    case 0x121ea0u: goto L_121ea0;
    case 0x121eb0u: goto L_121eb0;
    case 0x121eb8u: goto L_121eb8;
    case 0x121eecu: goto L_121eec;
    case 0x121ef4u: goto L_121ef4;
    case 0x121f0cu: goto L_121f0c;
    case 0x121f14u: goto L_121f14;
    case 0x121f18u: goto L_121f18;
    case 0x121f24u: goto L_121f24;
    case 0x121f28u: goto L_121f28;
    case 0x121f48u: goto L_121f48;
    case 0x121f64u: goto L_121f64;
    case 0x121fc8u: goto L_121fc8;
    case 0x121fe4u: goto L_121fe4;
    case 0x122010u: goto L_122010;
    case 0x122050u: goto L_122050;
    case 0x122080u: goto L_122080;
    case 0x1220bcu: goto L_1220bc;
    case 0x1220e8u: goto L_1220e8;
    case 0x122114u: goto L_122114;
    case 0x122134u: goto L_122134;
    case 0x12216cu: goto L_12216c;
    case 0x1221d8u: goto L_1221d8;
    case 0x1221e8u: goto L_1221e8;
    case 0x122214u: goto L_122214;
    case 0x122230u: goto L_122230;
    case 0x12226cu: goto L_12226c;
    case 0x122288u: goto L_122288;
    case 0x1222b8u: goto L_1222b8;
    case 0x1222fcu: goto L_1222fc;
    case 0x122324u: goto L_122324;
    case 0x122350u: goto L_122350;
    case 0x122374u: goto L_122374;
    case 0x122388u: goto L_122388;
    case 0x1223d4u: goto L_1223d4;
    case 0x122404u: goto L_122404;
    case 0x12241cu: goto L_12241c;
    case 0x122424u: goto L_122424;
    case 0x122444u: goto L_122444;
    case 0x12244cu: goto L_12244c;
    case 0x12245cu: goto L_12245c;
    case 0x122474u: goto L_122474;
    case 0x122478u: goto L_122478;
    case 0x122498u: goto L_122498;
    case 0x1224a0u: goto L_1224a0;
    case 0x1224b8u: goto L_1224b8;
    case 0x1224d8u: goto L_1224d8;
    case 0x1224e0u: goto L_1224e0;
    case 0x1224f4u: goto L_1224f4;
    case 0x1224fcu: goto L_1224fc;
    case 0x122514u: goto L_122514;
    case 0x122524u: goto L_122524;
    case 0x122530u: goto L_122530;
    case 0x12253cu: goto L_12253c;
    case 0x122548u: goto L_122548;
    case 0x122550u: goto L_122550;
    case 0x122564u: goto L_122564;
    case 0x122570u: goto L_122570;
    case 0x122588u: goto L_122588;
    case 0x12258cu: goto L_12258c;
    case 0x1225acu: goto L_1225ac;
    case 0x1225b4u: goto L_1225b4;
    case 0x1225d4u: goto L_1225d4;
    case 0x1225e0u: goto L_1225e0;
    case 0x122608u: goto L_122608;
    case 0x122618u: goto L_122618;
    case 0x122630u: goto L_122630;
    case 0x122644u: goto L_122644;
    case 0x122660u: goto L_122660;
    case 0x12266cu: goto L_12266c;
    case 0x122684u: goto L_122684;
    case 0x122688u: goto L_122688;
    case 0x12269cu: goto L_12269c;
    case 0x1226b8u: goto L_1226b8;
    case 0x1226bcu: goto L_1226bc;
    case 0x12270cu: goto L_12270c;
    case 0x12273cu: goto L_12273c;
    case 0x122754u: goto L_122754;
    case 0x12275cu: goto L_12275c;
    case 0x122780u: goto L_122780;
    case 0x122788u: goto L_122788;
    case 0x1227acu: goto L_1227ac;
    case 0x1227b8u: goto L_1227b8;
    case 0x1227d0u: goto L_1227d0;
    case 0x1227d8u: goto L_1227d8;
    case 0x1227f8u: goto L_1227f8;
    case 0x122804u: goto L_122804;
    case 0x12281cu: goto L_12281c;
    case 0x122834u: goto L_122834;
    case 0x122854u: goto L_122854;
    case 0x122868u: goto L_122868;
    case 0x12287cu: goto L_12287c;
    case 0x122884u: goto L_122884;
    case 0x1228a4u: goto L_1228a4;
    case 0x1228a8u: goto L_1228a8;
    case 0x1228c8u: goto L_1228c8;
    case 0x1228d0u: goto L_1228d0;
    case 0x1228d4u: goto L_1228d4;
    case 0x1228d8u: goto L_1228d8;
    case 0x1228e8u: goto L_1228e8;
    case 0x1228f0u: goto L_1228f0;
    case 0x12290cu: goto L_12290c;
    case 0x122914u: goto L_122914;
    case 0x122918u: goto L_122918;
    case 0x122968u: goto L_122968;
    case 0x122994u: goto L_122994;
    case 0x12299cu: goto L_12299c;
    case 0x1229b0u: goto L_1229b0;
    case 0x1229c8u: goto L_1229c8;
    case 0x1229d0u: goto L_1229d0;
    case 0x1229e4u: goto L_1229e4;
    case 0x1229fcu: goto L_1229fc;
    case 0x122a00u: goto L_122a00;
    case 0x122a14u: goto L_122a14;
    case 0x122a28u: goto L_122a28;
    case 0x122a38u: goto L_122a38;
    case 0x122a40u: goto L_122a40;
    case 0x122a90u: goto L_122a90;
    case 0x122ab0u: goto L_122ab0;
    case 0x122ab8u: goto L_122ab8;
    case 0x122ac8u: goto L_122ac8;
    case 0x122b20u: goto L_122b20;
    case 0x122b28u: goto L_122b28;
    case 0x122b2cu: goto L_122b2c;
    case 0x122b34u: goto L_122b34;
    case 0x122b44u: goto L_122b44;
    case 0x122b48u: goto L_122b48;
    case 0x122b68u: goto L_122b68;
    case 0x122b8cu: goto L_122b8c;
    case 0x122bb8u: goto L_122bb8;
    case 0x122bc0u: goto L_122bc0;
    case 0x122be0u: goto L_122be0;
    case 0x122bf8u: goto L_122bf8;
    case 0x122c00u: goto L_122c00;
    case 0x122c18u: goto L_122c18;
    case 0x122c30u: goto L_122c30;
    case 0x122c4cu: goto L_122c4c;
    case 0x122c54u: goto L_122c54;
    case 0x122c64u: goto L_122c64;
    case 0x122cacu: goto L_122cac;
    case 0x122cccu: goto L_122ccc;
    case 0x122ce4u: goto L_122ce4;
    case 0x122d00u: goto L_122d00;
    case 0x122d08u: goto L_122d08;
    case 0x122d0cu: goto L_122d0c;
    case 0x122d58u: goto L_122d58;
    case 0x122d7cu: goto L_122d7c;
    case 0x122d94u: goto L_122d94;
    case 0x122da8u: goto L_122da8;
    case 0x122db4u: goto L_122db4;
    case 0x122dbcu: goto L_122dbc;
    case 0x122dd8u: goto L_122dd8;
    case 0x122df0u: goto L_122df0;
    case 0x122df8u: goto L_122df8;
    case 0x122e0cu: goto L_122e0c;
    case 0x122e10u: goto L_122e10;
    case 0x122e30u: goto L_122e30;
    case 0x122e38u: goto L_122e38;
    case 0x122e84u: goto L_122e84;
    case 0x122ea0u: goto L_122ea0;
    case 0x122eacu: goto L_122eac;
    case 0x122eb4u: goto L_122eb4;
    case 0x122ec8u: goto L_122ec8;
    case 0x122f14u: goto L_122f14;
    case 0x122f30u: goto L_122f30;
    case 0x122f7cu: goto L_122f7c;
    case 0x122f98u: goto L_122f98;
    case 0x122fe0u: goto L_122fe0;
    case 0x123000u: goto L_123000;
    case 0x12301cu: goto L_12301c;
    case 0x123024u: goto L_123024;
    case 0x123070u: goto L_123070;
    case 0x123090u: goto L_123090;
    case 0x1230acu: goto L_1230ac;
    case 0x1230b4u: goto L_1230b4;
    case 0x1230dcu: goto L_1230dc;
    case 0x123100u: goto L_123100;
    case 0x123134u: goto L_123134;
    case 0x12313cu: goto L_12313c;
    case 0x123140u: goto L_123140;
    case 0x123154u: goto L_123154;
    case 0x123164u: goto L_123164;
    case 0x12318cu: goto L_12318c;
    case 0x1231b0u: goto L_1231b0;
    case 0x1231d8u: goto L_1231d8;
    case 0x1231fcu: goto L_1231fc;
    case 0x12320cu: goto L_12320c;
    case 0x123214u: goto L_123214;
    case 0x123234u: goto L_123234;
    case 0x123264u: goto L_123264;
    case 0x123284u: goto L_123284;
    case 0x1232a0u: goto L_1232a0;
    case 0x1232a8u: goto L_1232a8;
    case 0x1232b8u: goto L_1232b8;
    case 0x123304u: goto L_123304;
    case 0x12331cu: goto L_12331c;
    case 0x123320u: goto L_123320;
    case 0x123338u: goto L_123338;
    case 0x12336cu: goto L_12336c;
    case 0x123394u: goto L_123394;
    case 0x12339cu: goto L_12339c;
    case 0x1233b0u: goto L_1233b0;
    case 0x1233b4u: goto L_1233b4;
    case 0x1233ccu: goto L_1233cc;
    case 0x1233e4u: goto L_1233e4;
    case 0x1233f0u: goto L_1233f0;
    case 0x123400u: goto L_123400;
    case 0x123408u: goto L_123408;
    case 0x12342cu: goto L_12342c;
    case 0x123430u: goto L_123430;
    case 0x123448u: goto L_123448;
    case 0x123450u: goto L_123450;
    case 0x123480u: goto L_123480;
    case 0x1234c8u: goto L_1234c8;
    case 0x1234e8u: goto L_1234e8;
    case 0x123504u: goto L_123504;
    case 0x123510u: goto L_123510;
    case 0x123534u: goto L_123534;
    case 0x12357cu: goto L_12357c;
    case 0x1235a0u: goto L_1235a0;
    case 0x1235acu: goto L_1235ac;
    case 0x1235c4u: goto L_1235c4;
    case 0x1235dcu: goto L_1235dc;
    case 0x1235f4u: goto L_1235f4;
    case 0x123608u: goto L_123608;
    case 0x123618u: goto L_123618;
    case 0x123628u: goto L_123628;
    case 0x123634u: goto L_123634;
    case 0x12363cu: goto L_12363c;
    case 0x123644u: goto L_123644;
    case 0x123660u: goto L_123660;
    case 0x123664u: goto L_123664;
    case 0x12367cu: goto L_12367c;
    case 0x123684u: goto L_123684;
    case 0x1236d0u: goto L_1236d0;
    case 0x1236f0u: goto L_1236f0;
    case 0x1236f8u: goto L_1236f8;
    case 0x123744u: goto L_123744;
    case 0x123768u: goto L_123768;
    case 0x123784u: goto L_123784;
    case 0x12379cu: goto L_12379c;
    case 0x1237acu: goto L_1237ac;
    case 0x1237ecu: goto L_1237ec;
    case 0x12382cu: goto L_12382c;
    case 0x123840u: goto L_123840;
    case 0x12384cu: goto L_12384c;
    case 0x123864u: goto L_123864;
    case 0x12386cu: goto L_12386c;
    case 0x1238c8u: goto L_1238c8;
    case 0x1238f0u: goto L_1238f0;
    case 0x123904u: goto L_123904;
    case 0x123910u: goto L_123910;
    case 0x123918u: goto L_123918;
    case 0x12392cu: goto L_12392c;
    case 0x123988u: goto L_123988;
    case 0x1239b0u: goto L_1239b0;
    case 0x1239c4u: goto L_1239c4;
    case 0x1239d0u: goto L_1239d0;
    case 0x1239d8u: goto L_1239d8;
    case 0x1239ecu: goto L_1239ec;
    case 0x1239f8u: goto L_1239f8;
    case 0x123a20u: goto L_123a20;
    case 0x123a90u: goto L_123a90;
    case 0x123aacu: goto L_123aac;
    case 0x123ac4u: goto L_123ac4;
    case 0x123adcu: goto L_123adc;
    case 0x123aecu: goto L_123aec;
    case 0x123b20u: goto L_123b20;
    case 0x123b28u: goto L_123b28;
    case 0x123b2cu: goto L_123b2c;
    case 0x123b34u: goto L_123b34;
    case 0x123b38u: goto L_123b38;
    case 0x123b50u: goto L_123b50;
    case 0x123b58u: goto L_123b58;
    case 0x123bc0u: goto L_123bc0;
    case 0x123c0cu: goto L_123c0c;
    case 0x123c30u: goto L_123c30;
    case 0x123c50u: goto L_123c50;
    case 0x123c5cu: goto L_123c5c;
    case 0x123c6cu: goto L_123c6c;
    case 0x123ce4u: goto L_123ce4;
    case 0x123d0cu: goto L_123d0c;
    case 0x123d2cu: goto L_123d2c;
    case 0x123d50u: goto L_123d50;
    case 0x123d84u: goto L_123d84;
    case 0x123d8cu: goto L_123d8c;
    case 0x123dd0u: goto L_123dd0;
    case 0x123decu: goto L_123dec;
    case 0x123e04u: goto L_123e04;
    case 0x123e14u: goto L_123e14;
    case 0x123e44u: goto L_123e44;
    case 0x123e4cu: goto L_123e4c;
    case 0x123ed0u: goto L_123ed0;
    case 0x123ed8u: goto L_123ed8;
    case 0x123ee0u: goto L_123ee0;
    case 0x123efcu: goto L_123efc;
    case 0x123f24u: goto L_123f24;
    case 0x123f3cu: goto L_123f3c;
    case 0x123f70u: goto L_123f70;
    case 0x123f78u: goto L_123f78;
    case 0x123fb4u: goto L_123fb4;
    case 0x123fc0u: goto L_123fc0;
    case 0x123fe4u: goto L_123fe4;
    case 0x123fecu: goto L_123fec;
    case 0x124010u: goto L_124010;
    case 0x12401cu: goto L_12401c;
    case 0x124090u: goto L_124090;
    case 0x12409cu: goto L_12409c;
    case 0x1240b4u: goto L_1240b4;
    case 0x1240b8u: goto L_1240b8;
    case 0x1240d0u: goto L_1240d0;
    case 0x1240d8u: goto L_1240d8;
    case 0x1240e8u: goto L_1240e8;
    case 0x124130u: goto L_124130;
    case 0x12413cu: goto L_12413c;
    case 0x124144u: goto L_124144;
    case 0x124150u: goto L_124150;
    case 0x124198u: goto L_124198;
    case 0x1241a4u: goto L_1241a4;
    case 0x1241acu: goto L_1241ac;
    case 0x1241b8u: goto L_1241b8;
    case 0x124200u: goto L_124200;
    case 0x12420cu: goto L_12420c;
    case 0x124214u: goto L_124214;
    case 0x124220u: goto L_124220;
    case 0x124248u: goto L_124248;
    case 0x1242b4u: goto L_1242b4;
    case 0x1242ccu: goto L_1242cc;
    case 0x1242d8u: goto L_1242d8;
    case 0x1242f0u: goto L_1242f0;
    case 0x124300u: goto L_124300;
    case 0x124320u: goto L_124320;
    case 0x124340u: goto L_124340;
    case 0x12435cu: goto L_12435c;
    case 0x12437cu: goto L_12437c;
    case 0x124380u: goto L_124380;
    case 0x124398u: goto L_124398;
    case 0x1243a0u: goto L_1243a0;
    case 0x1243c8u: goto L_1243c8;
    case 0x124434u: goto L_124434;
    case 0x124458u: goto L_124458;
    case 0x124468u: goto L_124468;
    case 0x124480u: goto L_124480;
    case 0x1244a0u: goto L_1244a0;
    case 0x1244c0u: goto L_1244c0;
    case 0x1244dcu: goto L_1244dc;
    case 0x1244f4u: goto L_1244f4;
    case 0x124500u: goto L_124500;
    case 0x124518u: goto L_124518;
    case 0x124524u: goto L_124524;
    case 0x12453cu: goto L_12453c;
    case 0x124548u: goto L_124548;
    case 0x124564u: goto L_124564;
    case 0x124580u: goto L_124580;
    case 0x12458cu: goto L_12458c;
    case 0x1245ccu: goto L_1245cc;
    case 0x1245ecu: goto L_1245ec;
    case 0x124608u: goto L_124608;
    case 0x124610u: goto L_124610;
    case 0x12462cu: goto L_12462c;
    case 0x12465cu: goto L_12465c;
    case 0x124678u: goto L_124678;
    case 0x1246a0u: goto L_1246a0;
    case 0x1246b8u: goto L_1246b8;
    case 0x124710u: goto L_124710;
    case 0x124720u: goto L_124720;
    case 0x124734u: goto L_124734;
    case 0x124760u: goto L_124760;
    case 0x124764u: goto L_124764;
    case 0x12476cu: goto L_12476c;
    case 0x124770u: goto L_124770;
    case 0x124778u: goto L_124778;
    case 0x12479cu: goto L_12479c;
    case 0x1247a4u: goto L_1247a4;
    case 0x1247b4u: goto L_1247b4;
    case 0x1247ccu: goto L_1247cc;
    case 0x1247d4u: goto L_1247d4;
    case 0x124800u: goto L_124800;
    case 0x12481cu: goto L_12481c;
    case 0x124824u: goto L_124824;
    case 0x12482cu: goto L_12482c;
    case 0x12483cu: goto L_12483c;
    case 0x12487cu: goto L_12487c;
    case 0x1248acu: goto L_1248ac;
    case 0x1248c8u: goto L_1248c8;
    case 0x1248dcu: goto L_1248dc;
    case 0x1248f4u: goto L_1248f4;
    case 0x1248fcu: goto L_1248fc;
    case 0x12493cu: goto L_12493c;
    case 0x12496cu: goto L_12496c;
    case 0x124984u: goto L_124984;
    case 0x12499cu: goto L_12499c;
    case 0x1249a4u: goto L_1249a4;
    case 0x1249b4u: goto L_1249b4;
    case 0x1249f4u: goto L_1249f4;
    case 0x124a0cu: goto L_124a0c;
    case 0x124a4cu: goto L_124a4c;
    case 0x124a60u: goto L_124a60;
    case 0x124a6cu: goto L_124a6c;
    case 0x124a74u: goto L_124a74;
    case 0x124ad0u: goto L_124ad0;
    case 0x124adcu: goto L_124adc;
    case 0x124af0u: goto L_124af0;
    case 0x124af8u: goto L_124af8;
    case 0x124afcu: goto L_124afc;
    case 0x124b00u: goto L_124b00;
    case 0x124b08u: goto L_124b08;
    case 0x124b28u: goto L_124b28;
    case 0x124bacu: goto L_124bac;
    case 0x124bc0u: goto L_124bc0;
    case 0x124c0cu: goto L_124c0c;
    case 0x124c28u: goto L_124c28;
    case 0x124c30u: goto L_124c30;
    case 0x124c64u: goto L_124c64;
    case 0x124c68u: goto L_124c68;
    case 0x124c94u: goto L_124c94;
    case 0x124cacu: goto L_124cac;
    case 0x124cb8u: goto L_124cb8;
    case 0x124cd0u: goto L_124cd0;
    case 0x124d04u: goto L_124d04;
    case 0x124d24u: goto L_124d24;
    case 0x124d3cu: goto L_124d3c;
    case 0x124d58u: goto L_124d58;
    case 0x124d74u: goto L_124d74;
    case 0x124d78u: goto L_124d78;
    case 0x124d88u: goto L_124d88;
    case 0x124d90u: goto L_124d90;
    case 0x124da8u: goto L_124da8;
    case 0x124dc8u: goto L_124dc8;
    case 0x124de4u: goto L_124de4;
    case 0x124de8u: goto L_124de8;
    case 0x124df8u: goto L_124df8;
    case 0x124e00u: goto L_124e00;
    case 0x124e18u: goto L_124e18;
    case 0x124e38u: goto L_124e38;
    case 0x124e54u: goto L_124e54;
    case 0x124e58u: goto L_124e58;
    case 0x124e68u: goto L_124e68;
    case 0x124e7cu: goto L_124e7c;
    case 0x124e84u: goto L_124e84;
    case 0x124e88u: goto L_124e88;
    case 0x124eccu: goto L_124ecc;
    case 0x124ef0u: goto L_124ef0;
    case 0x124f3cu: goto L_124f3c;
    case 0x124f60u: goto L_124f60;
    case 0x124facu: goto L_124fac;
    case 0x124fccu: goto L_124fcc;
    case 0x124fe0u: goto L_124fe0;
    case 0x124fe4u: goto L_124fe4;
    case 0x124fe8u: goto L_124fe8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe80u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(30));
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(21));
    BZ_D(2) = BZ_D(2) | 0x560ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(19));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_W(7));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x90u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(20));
    BZ_D(23) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(16));
    BZ_D(20) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(31));
    BZ_D(16) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(22));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(18));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x170u), BZ_F(24));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x168u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x160u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x158u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x9cu), BZ_W(10));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_W(0)); if (call.callGuest(8, 0x133e00u, 0x121e48u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_121e48:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_121f14; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_121f18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_W(5));
    BZ_F(0) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_W(4));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_121eb8; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x220u); if (call.callGuest(8, 0x1daf88u, 0x121ea0u)) return; // mathfCopyVector__FP8_fvectorT0
L_121ea0:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x121eb0u)) return; // mathfCopyVector__FP8_fvectorT0
L_121eb0:;
    BZ_D(22) = BZ_D(29) + BZ_D(0); goto L_121f28;
L_121eb8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b54u));
    BZ_F(21) = BZ_F(21) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x220u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x224u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x228u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x121eecu)) return; // boundFAngle__FPf
L_121eec:;
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1bffc8u, 0x121ef4u)) return; // boundFAngle__FPf
L_121ef4:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x121f0cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_121f0c:;
    BZ_D(22) = BZ_D(29) + BZ_D(0); goto L_121f28;
L_121f14:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
L_121f18:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x121f24u)) return; // mathfCopyVector__FP8_fvectorT0
L_121f24:;
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_121f28:;
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0xffffe570u);
    BZ_D(2) = BZ_D(19) < 0xc8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(21); if (c) { goto L_121f64; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x159ce0u, 0x121f48u)) return; // takeHit__11RigidDebrisP12DestructiblefP8_fvectorP10TakeHitDat
L_121f48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = BZ_D(19) < 0x4ull ? 1u : 0u; if (c) { goto L_124fe0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124fe4; } }
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_121f64:;
    BZ_D(2) = BZ_SD(16) < 6055ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6051ll ? 1u : 0u; if (c) { goto L_12216c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u); if (c) { goto L_1226b8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6022ll ? 1u : 0u; if (c) { goto L_1232a8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177au); if (c) { goto L_122080; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6011ll ? 1u : 0u; if (c) { goto L_122f30; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1774u); if (c) { goto L_122010; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6005ll ? 1u : 0u; if (c) { goto L_122a40; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1771u); if (c) { goto L_121fe4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6002ll ? 1u : 0u; if (c) { goto L_1225b4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u); if (c) { goto L_121fc8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_122388; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_121fc8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1773u); if (c) { goto L_1226b8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_122914; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_121fe4:;
    BZ_D(2) = BZ_SD(16) < 6009ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6007ll ? 1u : 0u; if (c) { goto L_122ec8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1775u); if (c) { goto L_122d08; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1776u); if (c) { goto L_122b44; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_122e38; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_122010:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177fu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6016ll ? 1u : 0u; if (c) { goto L_122ab8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177cu); if (c) { goto L_122050; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6012ll ? 1u : 0u; if (c) { goto L_123024; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_122f98; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177du);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177eu); if (c) { goto L_1230b4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_123164; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_122050:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1782u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6018ll ? 1u : 0u; if (c) { goto L_1232a8; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_122d0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1783u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1784u); if (c) { goto L_1226b8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_123214; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_122080:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1794u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6037ll ? 1u : 0u; if (c) { goto L_123c5c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178cu); if (c) { goto L_1220e8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6029ll ? 1u : 0u; if (c) { goto L_1237ac; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1787u); if (c) { goto L_1220bc; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6024ll ? 1u : 0u; if (c) { goto L_123684; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_1236f8; } }
     goto L_123534;
L_1220bc:;
    BZ_D(2) = BZ_SD(16) < 6035ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6031ll ? 1u : 0u; if (c) { goto L_123b58; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178du); if (c) { goto L_1239f8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178eu); if (c) { goto L_12386c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_12392c; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_1220e8:;
    BZ_D(2) = BZ_SD(16) < 6044ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6041ll ? 1u : 0u; if (c) { goto L_122114; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1795u); if (c) { goto L_1232a8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6040ll ? 1u : 0u; if (c) { goto L_1225b4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124fe4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_122918;
L_122114:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179fu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6048ll ? 1u : 0u; if (c) { goto L_123e4c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_122388; } }
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (call.callGuest(8, 0x133e00u, 0x122134u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_122134:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u))); if (c) { goto L_124af8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(18) != BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_124afc; } }
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); goto L_123d8c;
L_12216c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c8u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6089ll ? 1u : 0u; if (c) { goto L_122d08; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b6u); if (c) { goto L_1222b8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6071ll ? 1u : 0u; if (c) { goto L_1248fc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b0u); if (c) { goto L_122230; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6065ll ? 1u : 0u; if (c) { goto L_1240e8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6059ll ? 1u : 0u; if (c) { goto L_1221e8; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_12401c; } }
    BZ_D(2) = BZ_SD(16) < 6061ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124fe4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1240d8; } }
    BZ_D(2) = 0x160000ull;
    BZ_D(5) = BZ_D(16) ^ 0x17aeull;
    BZ_D(2) = BZ_D(2) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = BZ_D(5) < 0x1ull ? 1u : 0u; if (call.callGuest(8, 0x159010u, 0x1221d8u)) return; // prisonTriggerCraneDestruct__6Prisonb
L_1221d8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_1240d8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); goto L_1240d8;
L_1221e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b3u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6068ll ? 1u : 0u; if (c) { goto L_124220; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b1u); if (c) { goto L_122214; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b2u); if (c) { goto L_124150; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_1241b8; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_122214:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b4u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b5u); if (c) { goto L_1243a0; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_12458c; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_122230:;
    BZ_D(2) = BZ_SD(16) < 6084ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6076ll ? 1u : 0u; if (c) { goto L_122288; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b9u); if (c) { goto L_122388; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6074ll ? 1u : 0u; if (c) { goto L_124a74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b7u); if (c) { goto L_12226c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b8u); if (c) { goto L_1249b4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124a0c; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_12226c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17bau);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17bbu); if (c) { goto L_124b08; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_12482c; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_122288:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c5u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6085ll ? 1u : 0u; if (c) { goto L_122e38; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_124610; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c6u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c7u); if (c) { goto L_122388; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_1226b8; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_1222b8:;
    BZ_D(2) = BZ_SD(16) < 6119ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6117ll ? 1u : 0u; if (c) { goto L_122324; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dau); if (c) { goto L_1248fc; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6107ll ? 1u : 0u; if (c) { goto L_1225b4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6105ll ? 1u : 0u; if (c) { goto L_1222fc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6095ll ? 1u : 0u; if (c) { goto L_124778; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17cau); if (c) { goto L_1247d4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_123450; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_1222fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dcu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6108ll ? 1u : 0u; if (c) { goto L_122914; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1226bc; } }
    BZ_D(2) = BZ_SD(16) < 6112ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124fe4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_123534;
L_122324:;
    BZ_D(2) = BZ_SD(16) < 6125ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6123ll ? 1u : 0u; if (c) { goto L_122350; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e9u); if (c) { goto L_122388; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 6122ll ? 1u : 0u; if (c) { goto L_122388; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); goto L_122b48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1226bc;
L_122350:;
    BZ_D(2) = BZ_SD(16) < 6163ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 6159ll ? 1u : 0u; if (c) { goto L_122374; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17edu); if (c) { goto L_1226b8; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_122b44; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_124fe8;
L_122374:;
    BZ_D(2) = BZ_SD(16) < 10473ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 10463ll ? 1u : 0u; if (c) { goto L_124fe0; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124fe4; } }
L_122388:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b58u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b5cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b60u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b64u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1223d4u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1223d4:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_12476c; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_122404; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_122424; } }
L_122404:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x38c4ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1768f0u, 0x12241cu)) return; // setACUnitDestroyed__19RooftopACUnitsSoundi
L_12241c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c6u); goto L_122478;
L_122424:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_12244c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ffcull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x176568u, 0x122444u)) return; // setACUnitDestroyed__16PrisonLevelSoundi
L_122444:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c6u); goto L_122478;
L_12244c:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_12245c; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c6u); if (c) { goto L_122478; } }
L_12245c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3950ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x176608u, 0x122474u)) return; // setPhoneDestroyed__10PhoneSoundi
L_122474:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c6u);
L_122478:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u); if (c) { goto L_1224a0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x122498u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122498:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u); goto L_12258c;
L_1224a0:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffd721u); if (c) { goto L_1224b8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u); goto L_12253c;
L_1224b8:;
    BZ_D(2) = BZ_D(2) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1224e0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xe1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x352u); if (call.callGuest(8, 0x185f90u, 0x1224d8u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1224d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u); goto L_12258c;
L_1224e0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e9u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17ebu); if (c) { goto L_1224fc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x186010u, 0x1224f4u)) return; // playCityLampDestroyedSound__FP8_fvector
L_1224f4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u); goto L_12258c;
L_1224fc:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17ecu); if (c) { goto L_122514; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u); goto L_122524;
L_122514:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_122550; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
L_122524:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122530u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122530:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
L_12253c:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122548u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122548:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u); goto L_12258c;
L_122550:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122564u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122564:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x122570u)) return; // mathfRand__Fii
L_122570:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122588u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122588:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u);
L_12258c:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_12476c; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1225acu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1225ac:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_1225b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1771u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dau); if (c) { goto L_1225d4; } }
    { const bool c = BZ_D(16) != BZ_D(2);  if (c) { goto L_1225e0; } }
L_1225d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
L_1225e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b68u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(19) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1795u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(13) = BZ_W(1);
    { const bool c = BZ_D(16) != BZ_D(17); BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(0)); if (c) { goto L_122608; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b6cu));
L_122608:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b70u));
    { const bool c = BZ_D(16) != BZ_D(17); BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (c) { goto L_122618; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b74u));
L_122618:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1c2u);
    BZ_D(2) = BZ_D(16) ^ 0x1795ull;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b78u));
    { const bool c = BZ_D(16) != BZ_D(17); if (BZ_D(2) == 0) BZ_D(9) = BZ_D(3); if (c) { goto L_122630; } }
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b7cu));
L_122630:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10de38u, 0x122644u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122644:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38; } }
    { const bool c = BZ_D(16) == BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dau); if (c) { goto L_122660; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_122688; } }
L_122660:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x12266cu)) return; // mathfRand__Fii
L_12266c:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x271u); if (call.callGuest(8, 0x185f90u, 0x122684u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122684:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_122688:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x7du);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2d5u); if (call.callGuest(8, 0x185f90u, 0x12269cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12269c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1771u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_123b34; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     goto L_122a28;
L_1226b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_1226bc:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b80u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(19) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b84u));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b88u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x12270cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12270c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1783u); if (c) { goto L_1228d0; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u); if (c) { goto L_12275c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x43u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xe1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x352u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffff74u); if (call.callGuest(8, 0x185f90u, 0x12273cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12273c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xe1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x352u); if (call.callGuest(8, 0x185f90u, 0x122754u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122754:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u); goto L_1228a8;
L_12275c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dbu); if (c) { goto L_122788; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xe1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x352u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffff63u); if (call.callGuest(8, 0x185f90u, 0x122780u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122780:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u); goto L_1228a8;
L_122788:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffe819u); if (c) { goto L_1227d8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xe1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x352u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffccu); if (call.callGuest(8, 0x185f90u, 0x1227acu)) return; // playDestructibleSound__FP8_fvectoriiii
L_1227ac:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x1227b8u)) return; // mathfRand__Fii
L_1227b8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xafu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2c6u); if (call.callGuest(8, 0x185f90u, 0x1227d0u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1227d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u); goto L_1228a8;
L_1227d8:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_122868; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3cfu); if (call.callGuest(8, 0x185f90u, 0x1227f8u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1227f8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x122804u)) return; // mathfRand__Fii
L_122804:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xafu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2c6u); if (call.callGuest(8, 0x185f90u, 0x12281cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12281c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xafu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2c6u); if (call.callGuest(8, 0x185f90u, 0x122834u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122834:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e7u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_122854; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffd8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3a70u), BZ_W(0)); goto L_1228a4;
L_122854:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xffffe7f1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3a50u), BZ_W(0)); goto L_1228a4;
L_122868:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c7u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0xffffe7f1u); if (c) { goto L_122884; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffb8u); if (call.callGuest(8, 0x17dbb0u, 0x12287cu)) return; // playRooftopRampySignSound__Fv
L_12287c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u); goto L_1228a8;
L_122884:;
    BZ_D(2) = BZ_D(17) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1228a4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3cfu); if (call.callGuest(8, 0x185f90u, 0x1228a4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1228a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1772u);
L_1228a8:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1228d4; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1228c8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1228c8:;
    BZ_D(2) = BZ_D(17) < 0x4ull ? 1u : 0u; goto L_1228d8;
L_1228d0:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xffffe7f1u);
L_1228d4:;
    BZ_D(2) = BZ_D(17) < 0x4ull ? 1u : 0u;
L_1228d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1228f0; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x134a58u, 0x1228e8u)) return; // gameOpenAsylum__7TheGamei
L_1228e8:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664;
L_1228f0:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffe85du);
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1346c0u, 0x12290cu)) return; // gameOpenCityCorridor__7TheGamei
L_12290c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664;
L_122914:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_122918:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b8cu));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(19) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b90u));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b94u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122968u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122968:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1796u); if (c) { goto L_123b34; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1797u); if (c) { goto L_12299c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3cfu); if (call.callGuest(8, 0x185f90u, 0x122994u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122994:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); goto L_122a00;
L_12299c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17dcu); if (c) { goto L_1229d0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x1229b0u)) return; // mathfRand__Fii
L_1229b0:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xafu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2c6u); if (call.callGuest(8, 0x185f90u, 0x1229c8u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1229c8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); goto L_122a00;
L_1229d0:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_122a00; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x1229e4u)) return; // mathfRand__Fii
L_1229e4:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x1229fcu)) return; // playDestructibleSound__FP8_fvectoriiii
L_1229fc:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_122a00:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3cfu); if (call.callGuest(8, 0x185f90u, 0x122a14u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122a14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1773u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_123b34; } }
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
L_122a28:;
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x122a38u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_122a38:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38;
L_122a40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b98u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b9cu));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ba0u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122a90u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122a90:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_123660; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x122ab0u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122ab0:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664;
L_122ab8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (call.callGuest(8, 0x133e00u, 0x122ac8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_122ac8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u))); if (c) { goto L_122b28; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_122b2c; } }
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = 0x1a0000ull; if (c) { goto L_122b34; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    st<uint32_t>(call, (BZ_W(2) + 0x2940u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2948u), BZ_W(17));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122b20u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122b20:;
     goto L_122b34;
L_122b28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_122b2c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_122b34:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_122b44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
L_122b48:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_122c54; } }
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = BZ_SD(21) < 3ll ? 1u : 0u; if (c) { goto L_122b68; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
L_122b68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x1e10ull;
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x189650u, 0x122b8cu)) return; // BlowDebris__16TimberDebrisPoolP12DestructiblefP8_fvectorP10TakeHitDat
L_122b8c:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17edu); if (c) { goto L_124770; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1775u); if (c) { goto L_122bc0; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1860b0u, 0x122bb8u)) return; // playExpodyLightPoleSound__FP8_fvector
L_122bb8:;
     goto L_122c30;
L_122bc0:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_122c00; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122be0u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122be0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122bf8u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122bf8:;
     goto L_122c30;
L_122c00:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x122c18u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122c18:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x122c30u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122c30:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x122c4cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_122c4c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_122c54:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = BZ_SD(21) < 3ll ? 1u : 0u; if (c) { goto L_122c64; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
L_122c64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ba4u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(20) = BZ_W(0);
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ba8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bacu));
    BZ_F(13) = BZ_F(20);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122cacu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122cac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12476c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122cccu)) return; // playDestructibleSound__FP8_fvectoriiii
L_122ccc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122ce4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122ce4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x122d00u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_122d00:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_122d08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_122d0c:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bb0u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(19) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bb4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bb8u));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bbcu));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122d58u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122d58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1778u); if (c) { goto L_12476c; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1777u); if (c) { goto L_122d7c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u); goto L_122da8;
L_122d7c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1781u); if (c) { goto L_122d94; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); goto L_122da8;
L_122d94:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c8u); if (c) { goto L_122dbc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u);
L_122da8:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122db4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122db4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1777u); goto L_122e10;
L_122dbc:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_122df8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x122dd8u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122dd8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x122df0u)) return; // playDestructibleSound__FP8_fvectoriiii
L_122df0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1777u); goto L_122e10;
L_122df8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122e0cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_122e0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1777u);
L_122e10:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_12476c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x122e30u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_122e30:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_122e38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bc0u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bc4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bc8u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bccu));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122e84u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122e84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1776u); if (c) { goto L_12476c; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_122eb4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x42u);
L_122ea0:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x122eacu)) return; // playDestructibleSound__FP8_fvectoriiii
L_122eac:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_122eb4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x44cu); goto L_124764;
L_122ec8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bd0u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bd4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bd8u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bdcu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122f14u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122f14:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12476c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u); goto L_124760;
L_122f30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8be0u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8be4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8be8u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8becu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122f7cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122f7c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12476c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u); goto L_124760;
L_122f98:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bf0u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bf4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bf8u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8bfcu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x122fe0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_122fe0:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12476c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x123000u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123000:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12301cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12301c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_123024:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c00u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c04u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c08u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c0cu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x123070u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123070:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12476c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x123090u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123090:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1230acu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1230ac:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770;
L_1230b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = BZ_SD(21) < 3ll ? 1u : 0u; if (c) { goto L_1230dc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12320c; } }
L_1230dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x1e10ull;
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x189650u, 0x123100u)) return; // BlowDebris__16TimberDebrisPoolP12DestructiblefP8_fvectorP10TakeHitDat
L_123100:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c10u));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_12313c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x123134u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_123134:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_123140;
L_12313c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_123140:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x123154u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123154:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x19u); if (call.checkpoint(32, 0x122ea0u)) return; goto L_122ea0;
L_123164:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = BZ_SD(21) < 3ll ? 1u : 0u; if (c) { goto L_12318c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12320c; } }
L_12318c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x1e10ull;
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x189650u, 0x1231b0u)) return; // BlowDebris__16TimberDebrisPoolP12DestructiblefP8_fvectorP10TakeHitDat
L_1231b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_1231d8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1231d8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1231d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c14u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1231fcu)) return; // playDestructibleSound__FP8_fvectoriiii
L_1231fc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x19u); if (call.checkpoint(32, 0x122ea0u)) return; goto L_122ea0;
L_12320c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(2)); goto L_12476c;
L_123214:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_1240b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1d4ff8u, 0x123234u)) return; // hierSetSwitch__FP11_hierswitchi
L_123234:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c18u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c1cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c20u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x123264u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123264:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1240b4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x123284u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123284:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1232a0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1232a0:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_1240b8;
L_1232a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (call.callGuest(8, 0x133e00u, 0x1232b8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1232b8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_123320; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_123320; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c24u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_123304; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); goto L_12331c;
L_123304:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
L_12331c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_123320:;
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124fe4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1d4ff8u, 0x123338u)) return; // hierSetSwitch__FP11_hierswitchi
L_123338:;
    BZ_D(19) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c28u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c2cu));
    BZ_F(13) = BZ_W(0);
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c30u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x12336cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12336c:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1782u); if (c) { goto L_12342c; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_12339c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x123394u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123394:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1799u); goto L_1233b4;
L_12339c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1233b0u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1233b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1799u);
L_1233b4:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179au); if (c) { goto L_1233cc; } }
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0); goto L_1233f0;
L_1233cc:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u); if (c) { goto L_1233e4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1782u); if (c) { goto L_1233e4; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179bu); if (c) { goto L_123408; } }
L_1233e4:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_1233f0:;
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x123400u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_123400:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123430;
L_123408:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123430; } }
    BZ_D(1) = 0x41400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12342cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12342c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0));
L_123430:;
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_124fe0; } }
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2b20u); if (call.callGuest(8, 0x170228u, 0x123448u)) return; // playVehicleHitPoofableCollisionSound__12VehicleSound
L_123448:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_124fe4;
L_123450:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(18) = 0x160000ull;
    BZ_D(18) = BZ_D(18) | 0x33e0ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x180u)));
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_124afc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1d4ff8u, 0x123480u)) return; // hierSetSwitch__FP11_hierswitchi
L_123480:;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c34u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c38u));
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c3cu));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0)); if (call.callGuest(8, 0x10de38u, 0x1234c8u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1234c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_123510; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1234e8u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1234e8:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x123504u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_123504:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x151f28u, 0x123510u)) return; // killBall__8LoopTank
L_123510:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x5bb0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(4) + 0x14u), static_cast<uint16_t>(BZ_W(5))); goto L_124fcc;
L_123534:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c40u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c44u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c48u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c4cu));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x12357cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12357c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_123660; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1235a0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1235a0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x1235acu)) return; // mathfRand__Fii
L_1235ac:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1235c4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1235c4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1235dcu)) return; // playDestructibleSound__FP8_fvectoriiii
L_1235dc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x43u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1235f4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1235f4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e0u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e3u); if (c) { goto L_123608; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e1u); if (c) { goto L_123618; } }
L_123608:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3a90ull; goto L_123634;
L_123618:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e4u); if (c) { goto L_123628; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e2u); if (c) { goto L_123644; } }
L_123628:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3ac0ull;
L_123634:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1793f8u, 0x12363cu)) return; // activateTimedFireSound__14TimedFireSound
L_12363c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664;
L_123644:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123664; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3af0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1793f8u, 0x123660u)) return; // activateTimedFireSound__14TimedFireSound
L_123660:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0));
L_123664:;
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_W(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa4u)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_124fe0; } }
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0x2b20u); if (call.callGuest(8, 0x170228u, 0x12367cu)) return; // playVehicleHitPoofableCollisionSound__12VehicleSound
L_12367c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_124fe4;
L_123684:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c50u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c54u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c58u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c5cu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1236d0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1236d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_123b34; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1236f0u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1236f0:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38;
L_1236f8:;
    { const bool c = BZ_SD(2) > 0; BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12379c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c60u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c64u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(14) = BZ_F(20);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x123744u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123744:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_F(13) = BZ_F(20); if (c) { goto L_12379c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x123768u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_123768:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe2d0ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x10dd88u, 0x123784u)) return; // handleDestruct__15PedWorldManagerUii
L_123784:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x12379cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12379c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_1237ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_124fe4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c68u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c6cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c70u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c74u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1237ecu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1237ec:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_124fe0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12382cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12382c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e8e88u, 0x123840u)) return; // particleCreateFadingFlame__FP8_fvectoriT0f
L_123840:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1dc248u, 0x12384cu)) return; // mathfRand__Fii
L_12384c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x123864u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123864:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_124fe4;
L_12386c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x160000ull;
    BZ_F(22) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2ee0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_1239ec; } }
    { const bool c = BZ_SD(2) > 0; BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_124fcc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c78u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c7cu));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c80u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c84u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1238c8u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1238c8:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_F(13) = BZ_F(22); if (c) { goto L_124fcc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1238f0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1238f0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e8e88u, 0x123904u)) return; // particleCreateFadingFlame__FP8_fvectoriT0f
L_123904:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x123910u)) return; // hierSetSwitch__FP11_hierswitchi
L_123910:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x125730u, 0x123918u)) return; // prisonGuardTowerDestroyed__7TheGame
L_123918:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u); goto L_124a60;
L_12392c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x160000ull;
    BZ_F(22) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2ee0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_1239ec; } }
    { const bool c = BZ_SD(2) > 0; BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_124fcc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c88u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c8cu));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c90u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c94u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x123988u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123988:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(22); if (c) { goto L_124fcc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1239b0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1239b0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e8e88u, 0x1239c4u)) return; // particleCreateFadingFlame__FP8_fvectoriT0f
L_1239c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1239d0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1239d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x125730u, 0x1239d8u)) return; // prisonGuardTowerDestroyed__7TheGame
L_1239d8:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u); goto L_124a60;
L_1239ec:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); goto L_124fe0;
L_1239f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(18) = 0x1a0000ull;
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2954u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x123a20u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_123a20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u))); if (c) { goto L_123b28; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(19) != BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_123b2c; } }
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c98u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(19)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8c9cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(13) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ca0u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29b0u)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x123a90u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123a90:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178fu);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1790u); if (c) { goto L_123aac; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x2964u), BZ_W(19)); goto L_123aec;
L_123aac:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1791u); if (c) { goto L_123ac4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x2968u), BZ_W(19)); goto L_123aec;
L_123ac4:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1792u); if (c) { goto L_123adc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x296cu), BZ_W(19)); goto L_123aec;
L_123adc:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_123aec; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x2970u), BZ_W(19));
L_123aec:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2958u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29b0u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1f4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x123b20u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123b20:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_123b38;
L_123b28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_123b2c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_123b34:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0));
L_123b38:;
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_124fe0; } }
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x2b20u); if (call.callGuest(8, 0x170228u, 0x123b50u)) return; // playVehicleHitPoofableCollisionSound__12VehicleSound
L_123b50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_124fe4;
L_123b58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(18) = 0x1a0000ull;
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2954u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_123c50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_123c50; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ca4u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ca8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cacu));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cb0u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29b0u)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x123bc0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123bc0:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4f40u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x4f40u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x29b0u)));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e67d0u, 0x123c0cu)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_123c0c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x29b0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x185f90u, 0x123c30u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123c30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1f4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29b0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1862b8u, 0x123c50u)) return; // playLevelSpecificSound__FP8_fvectoriii
L_123c50:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cb4u));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_123c5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (call.callGuest(8, 0x133e00u, 0x123c6cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_123c6c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u))); if (c) { goto L_124af8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(18) != BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_124afc; } }
    { const bool c = BZ_SD(2) > 0; BZ_D(16) = 0x1a0000ull; if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cb8u));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(18)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cbcu));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cc0u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a90u)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x123ce4u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123ce4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a90u)));
    st<uint32_t>(call, (BZ_W(2) + 0x2a04u), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x185f90u, 0x123d0cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_123d0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2bcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a90u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1862b8u, 0x123d2cu)) return; // playLevelSpecificSound__FP8_fvectoriii
L_123d2c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0x3130ull;
    st<uint32_t>(call, (BZ_W(2) + 0x3184u), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x184ca8u, 0x123d50u)) return; // setState__14StreamingSound18_ambientSoundState
L_123d50:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x4f50u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4f50u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1e6610u, 0x123d84u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_123d84:;
     goto L_124fcc;
L_123d8c:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(17) = 0x1a0000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cc4u));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(18)));
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cc8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cccu));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b04u)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x123dd0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123dd0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179cu);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179du); if (c) { goto L_123dec; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x2abcu), BZ_W(18)); goto L_123e14;
L_123dec:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179eu); if (c) { goto L_123e04; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x2ac0u), BZ_W(18)); goto L_123e14;
L_123e04:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_123e14; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x2ac4u), BZ_W(18));
L_123e14:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2ab8u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_124fcc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b04u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x384u); if (call.callGuest(8, 0x185f90u, 0x123e44u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123e44:;
     goto L_124fcc;
L_123e4c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    { const bool c = BZ_D(21) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_123f78; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4f60u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x4f60u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(4));
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(5));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint8_t>(call, (BZ_W(7) + 0x8u), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cd0u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cd4u));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cd8u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b04u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cdcu));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x123ed0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_123ed0:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(12) = BZ_F(21);
L_123ed8:;
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x123ee0u)) return; // mathfRandf__Fff
L_123ee0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x123efcu)) return; // mathfRandf__Fff
L_123efc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41700000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x123f24u)) return; // mathfRandf__Fff
L_123f24:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x123f3cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_123f3c:;
    { const bool c = BZ_SD(16) >= 0; BZ_F(12) = BZ_F(21); if (c) { if (call.checkpoint(32, 0x123ed8u)) return; goto L_123ed8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b04u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x708u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x185f90u, 0x123f70u)) return; // playDestructibleSound__FP8_fvectoriiii
L_123f70:;
     goto L_124010;
L_123f78:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = 0x1a0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2abcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2ac0u))); goto L_123fc0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2b04u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2ac8u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x142d98u, 0x123fb4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_123fb4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2ac0u)));
L_123fc0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (c) { goto L_123fec; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2b04u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2accu)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x142d98u, 0x123fe4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_123fe4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
L_123fec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2ac4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u); if (c) { goto L_124010; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2b04u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2ad0u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x142d98u, 0x124010u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_124010:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ce0u));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_12401c:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_1240b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(8) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x29c4u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_1240b8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ce4u));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0xffffe85au);
    BZ_D(1) = 0xffffffffc2e40000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(1) = 0x42a80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28a5u);
    st<uint32_t>(call, (BZ_W(8) + 0x29c0u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(8) + 0x29ccu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(8) + 0x29c4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(8) + 0x29c8u), BZ_W(0)); if (call.callGuest(8, 0x1bdc20u, 0x124090u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124090:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x12409cu)) return; // animationStart__FR11_animHandleb
L_12409c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x384u); if (call.callGuest(8, 0x185f90u, 0x1240b4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1240b4:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0));
L_1240b8:;
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_W(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa4u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_124fe0; } }
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x2b20u); if (call.callGuest(8, 0x170228u, 0x1240d0u)) return; // playVehicleHitPoofableCollisionSound__12VehicleSound
L_1240d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_124fe4;
L_1240d8:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_1240e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_124144; } }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x29d8u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_124144; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x29d4u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x29dcu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2910u);
    st<uint32_t>(call, (BZ_W(3) + 0x29d8u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x124130u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124130:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x12413cu)) return; // animationStart__FR11_animHandleb
L_12413c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x17dc30u, 0x124144u)) return; // playRooftopSatSound__Fi
L_124144:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ce8u));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_124150:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1241ac; } }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x29e4u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1241ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x29e0u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x29e8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2911u);
    st<uint32_t>(call, (BZ_W(3) + 0x29e4u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x124198u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124198:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1241a4u)) return; // animationStart__FR11_animHandleb
L_1241a4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x17dc30u, 0x1241acu)) return; // playRooftopSatSound__Fi
L_1241ac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cecu));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_1241b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_124214; } }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x29f0u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_124214; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x29ecu), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x29f4u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2912u);
    st<uint32_t>(call, (BZ_W(3) + 0x29f0u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x124200u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124200:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x12420cu)) return; // animationStart__FR11_animHandleb
L_12420c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x17dc30u, 0x124214u)) return; // playRooftopSatSound__Fi
L_124214:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cf0u));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_124220:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124380; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4f70u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x40u);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
L_124248:;
    BZ_D(9) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(8), BZ_D(9));
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(8) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(8) + 0x18u), BZ_D(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x124248u)) return; goto L_124248; } }
    BZ_D(9) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    st<uint64_t>(call, BZ_W(8), BZ_D(9));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(5));
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(4) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2909u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x1242b4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1242b4:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x432a0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1242ccu)) return; // animationStart__FR11_animHandleb
L_1242cc:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1242d8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1e6610u, 0x1242f0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1242f0:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x124300u)) return; // mathfRandf__Fff
L_124300:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, BZ_W(16), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x124320u)) return; // mathfRandf__Fff
L_124320:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41700000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x124340u)) return; // mathfRandf__Fff
L_124340:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x12435cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12435c:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1242d8u)) return; goto L_1242d8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5dcu); if (call.callGuest(8, 0x185f90u, 0x12437cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12437c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0));
L_124380:;
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_W(0));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa4u)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_124fe0; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x2b20u); if (call.callGuest(8, 0x170228u, 0x124398u)) return; // playVehicleHitPoofableCollisionSound__12VehicleSound
L_124398:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_124fe4;
L_1243a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = 0x4e0000ull; if (c) { goto L_124580; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4fc0u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x40u);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
L_1243c8:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(8), BZ_D(5));
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(8) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(8) + 0x18u), BZ_D(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1243c8u)) return; goto L_1243c8; } }
    BZ_D(5) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    st<uint64_t>(call, BZ_W(8), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(6));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint8_t>(call, (BZ_W(4) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x290au);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x124434u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124434:;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x40800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(17) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x124458u)) return; // animationStart__FR11_animHandleb
L_124458:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_124468:;
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x428c0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu); if (call.callGuest(8, 0x1dc1d0u, 0x124480u)) return; // mathfRandf__Fff
L_124480:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cf4u));
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1244a0u)) return; // mathfRandf__Fff
L_1244a0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cf8u));
    BZ_D(1) = 0xffffffffc2340000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x42340000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1244c0u)) return; // mathfRandf__Fff
L_1244c0:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1244dcu)) return; // mathfRandf__Fff
L_1244dc:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x1244f4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1244f4:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x124500u)) return; // mathfRandf__Fff
L_124500:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x124518u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_124518:;
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23); if (call.callGuest(8, 0x1dc1d0u, 0x124524u)) return; // mathfRandf__Fff
L_124524:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x12453cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12453c:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x124548u)) return; // mathfRandf__Fff
L_124548:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x124564u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_124564:;
    { const bool c = BZ_SD(19) >= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x124468u)) return; goto L_124468; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x124580u)) return; // playDestructibleSound__FP8_fvectoriiii
L_124580:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8cfcu));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0)); goto L_124fe0;
L_12458c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_124fcc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d00u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d04u));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d08u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1f4u); if (call.callGuest(8, 0x10de38u, 0x1245ccu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1245cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_124fcc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1245ecu)) return; // playDestructibleSound__FP8_fvectoriiii
L_1245ec:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x124608u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_124608:;
     goto L_124fcc;
L_124610:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = BZ_W(0);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1d4ff8u, 0x12462cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12462c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d0cu));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d10u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d14u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x12465cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12465c:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x124678u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_124678:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1246a0; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0)); goto L_124770; } }
L_1246a0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_1246b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x160ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1246b8u)) return; goto L_1246b8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_12476c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2849u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x160000ull; if (call.callGuest(8, 0x1bdc20u, 0x124710u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124710:;
    BZ_D(16) = BZ_D(16) | 0x3070ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x124720u)) return; // animationStart__FR11_animHandleb
L_124720:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_W(17)); if (call.callGuest(8, 0x1f6a48u, 0x124734u)) return; // timerGetFieldCount__Fv
L_124734:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = BZ_D(3) | 0x3bb0ull;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(17));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
L_124760:;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu);
L_124764:;
     if (call.callGuest(8, 0x185f90u, 0x12476cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12476c:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(0));
L_124770:;
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_W(0)); goto L_124fe0;
L_124778:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x3070ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1247a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x12df20u, 0x12479cu)) return; // bridgeDust__7Freewayb
L_12479c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_124afc;
L_1247a4:;
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_124fcc; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12df20u, 0x1247b4u)) return; // bridgeDust__7Freewayb
L_1247b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x12e160u, 0x1247ccu)) return; // startBridgeDestruct__7FreewayP11_hierswitchP8_fvectorT2
L_1247cc:;
     goto L_124fcc;
L_1247d4:;
    BZ_D(2) = BZ_SD(16) < 6100ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x160000ull; if (c) { goto L_124800; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d18u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0x30d0ull;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffe831u); goto L_12481c;
L_124800:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d1cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0x3250ull;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffe82cu);
L_12481c:;
    BZ_D(7) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x12e390u, 0x124824u)) return; // BlowUpCar__12FreewayTrainP9_hierheadifP8_fvector
L_124824:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_124fe4;
L_12482c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (call.callGuest(8, 0x133e00u, 0x12483cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_12483c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u))); if (c) { goto L_124af8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_124afc; } }
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_124fcc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1d4ff8u, 0x12487cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12487c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d20u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d24u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d28u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1248acu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1248ac:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1248c8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1248c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x125740u, 0x1248dcu)) return; // startShockingPed__6Prison
L_1248dc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x1248f4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1248f4:;
     goto L_124fcc;
L_1248fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_124fcc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d2cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d30u));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d34u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x12493cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12493c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffe81bu); if (c) { goto L_124fcc; } }
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1249a4; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x38a0u), BZ_W(0)); if (call.callGuest(8, 0x1dc248u, 0x12496cu)) return; // mathfRand__Fii
L_12496c:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x124984u)) return; // playDestructibleSound__FP8_fvectoriiii
L_124984:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x12499cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12499c:;
     goto L_124fcc;
L_1249a4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); goto L_124a60;
L_1249b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_124fcc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d38u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d3cu));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d40u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1249f4u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1249f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_124fcc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); goto L_124a60;
L_124a0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_124fcc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d44u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_W(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d48u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x124a4cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_124a4c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_124fcc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
L_124a60:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x124a6cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_124a6c:;
     goto L_124fcc;
L_124a74:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_124afc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_124af8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_124af8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_124af8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_124af8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_124afc; } }
    { const bool c = BZ_SD(2) > 0; BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_124fcc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x27e2u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x124ad0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124ad0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x124adcu)) return; // animationStart__FR11_animHandleb
L_124adc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ffcull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1764b0u, 0x124af0u)) return; // startSecretDoorSound__16PrisonLevelSound
L_124af0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); goto L_124b00;
L_124af8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_124afc:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
L_124b00:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); goto L_124fcc;
L_124b08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x94u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u))); if (call.callGuest(8, 0x133e00u, 0x124b28u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_124b28:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u))); if (c) { goto L_124f60; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(16); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_124ef0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    { const bool c = BZ_D(4) != BZ_D(16); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_124e88; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_124e84; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_124e84; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_124e84; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_124e84; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_124e84; } }
    { const bool c = BZ_D(19) != BZ_D(16); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_124bac; } }
    BZ_D(2) = 0x160000ull;
    BZ_D(2) = BZ_D(2) | 0x3070ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_124e88; } }
L_124bac:;
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_124fcc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x124bc0u)) return; // hierSetSwitch__FP11_hierswitchi
L_124bc0:;
    { const bool c = BZ_D(19) != BZ_D(16); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_124c30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(16) = 0x230000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d4cu));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x51d0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1cu)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d50u));
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d54u));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x124c0cu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_124c0c:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x124c28u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_124c28:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_124c68;
L_124c30:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d58u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(21), BZ_F(12));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d5cu));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d60u));
    BZ_D(8) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x124c64u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_124c64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_124c68:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x3bb0ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(17));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x124c94u)) return; // playDestructibleSound__FP8_fvectoriiii
L_124c94:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x27e3u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x124cacu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_124cac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x124cb8u)) return; // animationStart__FR11_animHandleb
L_124cb8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdeu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x124cd0u)) return; // AddMessage__7TheGameiiii
L_124cd0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_D(19) == BZ_D(17); st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(17)); if (c) { goto L_124df8; } }
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_124d04; } }
    { const bool c = BZ_D(19) == BZ_D(0);  if (c) { goto L_124d88; } }
     goto L_124fcc;
L_124d04:;
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_124e68; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_124fcc; } }
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x159910u, 0x124d24u)) return; // unlockCar__6Prison
L_124d24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xccu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x124d3cu)) return; // AddMessage__7TheGameiiii
L_124d3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1c0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_124d58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_124d78; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_124d74; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_124d74:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_124d78:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x124d58u)) return; goto L_124d58; } }
     goto L_124fcc;
L_124d88:;
     if (call.callGuest(8, 0x187500u, 0x124d90u)) return; // SuburbUnlockCar__Fv
L_124d90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcfu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x124da8u)) return; // AddMessage__7TheGameiiii
L_124da8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_124dc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_124de8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_124de4; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_124de4:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_124de8:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x124dc8u)) return; goto L_124dc8; } }
     goto L_124fcc;
L_124df8:;
     if (call.callGuest(8, 0x144fc0u, 0x124e00u)) return; // junkyardUnlockCar__Fv
L_124e00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xceu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x124e18u)) return; // AddMessage__7TheGameiiii
L_124e18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_124e38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_124e58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_124e54; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_124e54:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_124e58:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x124e38u)) return; goto L_124e38; } }
     goto L_124fcc;
L_124e68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3070ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x12e008u, 0x124e7cu)) return; // triggerCarUnlock__7Freeway
L_124e7c:;
     goto L_124fcc;
L_124e84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_124e88:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = 0x160000ull; if (c) { goto L_124fcc; } }
    BZ_D(2) = BZ_D(2) | 0x3070ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_124fcc; } }
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (call.callGuest(8, 0x133e00u, 0x124eccu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_124ecc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_124fcc; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x17d8u)));
    st<uint32_t>(call, (BZ_W(5) + 0x1a7cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x1a6cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x17d8u), BZ_W(2)); goto L_124fcc;
L_124ef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = 0x160000ull; if (c) { goto L_124fcc; } }
    BZ_D(2) = BZ_D(2) | 0x3070ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_124fcc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x124f3cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_124f3c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_124fcc; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x17d8u)));
    st<uint32_t>(call, (BZ_W(6) + 0x1a7cu), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x1a6cu), BZ_W(16));
    st<uint32_t>(call, (BZ_W(6) + 0x17d8u), BZ_W(2)); goto L_124fcc;
L_124f60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_124fcc; } }
    BZ_D(2) = 0x160000ull;
    BZ_D(2) = BZ_D(2) | 0x3070ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_124fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (c) { goto L_124fcc; } }
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x124facu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_124fac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_124fcc; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x17d8u)));
    st<uint32_t>(call, (BZ_W(7) + 0x1a7cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(7) + 0x1a6cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(7) + 0x17d8u), BZ_W(2));
L_124fcc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(23) + 0xcu), BZ_F(0));
L_124fe0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
L_124fe4:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
L_124fe8:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x170u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x168u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x160u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x158u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x150u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x180u); return; }
}
TMB_RESUMES(0x121dc0, 0x121e48u, 0x121ea0u, 0x121eb0u, 0x121eb8u, 0x121eecu, 0x121ef4u, 0x121f0cu, 0x121f14u, 0x121f18u, 0x121f24u, 0x121f28u, 0x121f48u, 0x121f64u, 0x121fc8u, 0x121fe4u, 0x122010u, 0x122050u, 0x122080u, 0x1220bcu, 0x1220e8u, 0x122114u, 0x122134u, 0x12216cu, 0x1221d8u, 0x1221e8u, 0x122214u, 0x122230u, 0x12226cu, 0x122288u, 0x1222b8u, 0x1222fcu, 0x122324u, 0x122350u, 0x122374u, 0x122388u, 0x1223d4u, 0x122404u, 0x12241cu, 0x122424u, 0x122444u, 0x12244cu, 0x12245cu, 0x122474u, 0x122478u, 0x122498u, 0x1224a0u, 0x1224b8u, 0x1224d8u, 0x1224e0u, 0x1224f4u, 0x1224fcu, 0x122514u, 0x122524u, 0x122530u, 0x12253cu, 0x122548u, 0x122550u, 0x122564u, 0x122570u, 0x122588u, 0x12258cu, 0x1225acu, 0x1225b4u, 0x1225d4u, 0x1225e0u, 0x122608u, 0x122618u, 0x122630u, 0x122644u, 0x122660u, 0x12266cu, 0x122684u, 0x122688u, 0x12269cu, 0x1226b8u, 0x1226bcu, 0x12270cu, 0x12273cu, 0x122754u, 0x12275cu, 0x122780u, 0x122788u, 0x1227acu, 0x1227b8u, 0x1227d0u, 0x1227d8u, 0x1227f8u, 0x122804u, 0x12281cu, 0x122834u, 0x122854u, 0x122868u, 0x12287cu, 0x122884u, 0x1228a4u, 0x1228a8u, 0x1228c8u, 0x1228d0u, 0x1228d4u, 0x1228d8u, 0x1228e8u, 0x1228f0u, 0x12290cu, 0x122914u, 0x122918u, 0x122968u, 0x122994u, 0x12299cu, 0x1229b0u, 0x1229c8u, 0x1229d0u, 0x1229e4u, 0x1229fcu, 0x122a00u, 0x122a14u, 0x122a28u, 0x122a38u, 0x122a40u, 0x122a90u, 0x122ab0u, 0x122ab8u, 0x122ac8u, 0x122b20u, 0x122b28u, 0x122b2cu, 0x122b34u, 0x122b44u, 0x122b48u, 0x122b68u, 0x122b8cu, 0x122bb8u, 0x122bc0u, 0x122be0u, 0x122bf8u, 0x122c00u, 0x122c18u, 0x122c30u, 0x122c4cu, 0x122c54u, 0x122c64u, 0x122cacu, 0x122cccu, 0x122ce4u, 0x122d00u, 0x122d08u, 0x122d0cu, 0x122d58u, 0x122d7cu, 0x122d94u, 0x122da8u, 0x122db4u, 0x122dbcu, 0x122dd8u, 0x122df0u, 0x122df8u, 0x122e0cu, 0x122e10u, 0x122e30u, 0x122e38u, 0x122e84u, 0x122ea0u, 0x122eacu, 0x122eb4u, 0x122ec8u, 0x122f14u, 0x122f30u, 0x122f7cu, 0x122f98u, 0x122fe0u, 0x123000u, 0x12301cu, 0x123024u, 0x123070u, 0x123090u, 0x1230acu, 0x1230b4u, 0x1230dcu, 0x123100u, 0x123134u, 0x12313cu, 0x123140u, 0x123154u, 0x123164u, 0x12318cu, 0x1231b0u, 0x1231d8u, 0x1231fcu, 0x12320cu, 0x123214u, 0x123234u, 0x123264u, 0x123284u, 0x1232a0u, 0x1232a8u, 0x1232b8u, 0x123304u, 0x12331cu, 0x123320u, 0x123338u, 0x12336cu, 0x123394u, 0x12339cu, 0x1233b0u, 0x1233b4u, 0x1233ccu, 0x1233e4u, 0x1233f0u, 0x123400u, 0x123408u, 0x12342cu, 0x123430u, 0x123448u, 0x123450u, 0x123480u, 0x1234c8u, 0x1234e8u, 0x123504u, 0x123510u, 0x123534u, 0x12357cu, 0x1235a0u, 0x1235acu, 0x1235c4u, 0x1235dcu, 0x1235f4u, 0x123608u, 0x123618u, 0x123628u, 0x123634u, 0x12363cu, 0x123644u, 0x123660u, 0x123664u, 0x12367cu, 0x123684u, 0x1236d0u, 0x1236f0u, 0x1236f8u, 0x123744u, 0x123768u, 0x123784u, 0x12379cu, 0x1237acu, 0x1237ecu, 0x12382cu, 0x123840u, 0x12384cu, 0x123864u, 0x12386cu, 0x1238c8u, 0x1238f0u, 0x123904u, 0x123910u, 0x123918u, 0x12392cu, 0x123988u, 0x1239b0u, 0x1239c4u, 0x1239d0u, 0x1239d8u, 0x1239ecu, 0x1239f8u, 0x123a20u, 0x123a90u, 0x123aacu, 0x123ac4u, 0x123adcu, 0x123aecu, 0x123b20u, 0x123b28u, 0x123b2cu, 0x123b34u, 0x123b38u, 0x123b50u, 0x123b58u, 0x123bc0u, 0x123c0cu, 0x123c30u, 0x123c50u, 0x123c5cu, 0x123c6cu, 0x123ce4u, 0x123d0cu, 0x123d2cu, 0x123d50u, 0x123d84u, 0x123d8cu, 0x123dd0u, 0x123decu, 0x123e04u, 0x123e14u, 0x123e44u, 0x123e4cu, 0x123ed0u, 0x123ed8u, 0x123ee0u, 0x123efcu, 0x123f24u, 0x123f3cu, 0x123f70u, 0x123f78u, 0x123fb4u, 0x123fc0u, 0x123fe4u, 0x123fecu, 0x124010u, 0x12401cu, 0x124090u, 0x12409cu, 0x1240b4u, 0x1240b8u, 0x1240d0u, 0x1240d8u, 0x1240e8u, 0x124130u, 0x12413cu, 0x124144u, 0x124150u, 0x124198u, 0x1241a4u, 0x1241acu, 0x1241b8u, 0x124200u, 0x12420cu, 0x124214u, 0x124220u, 0x124248u, 0x1242b4u, 0x1242ccu, 0x1242d8u, 0x1242f0u, 0x124300u, 0x124320u, 0x124340u, 0x12435cu, 0x12437cu, 0x124380u, 0x124398u, 0x1243a0u, 0x1243c8u, 0x124434u, 0x124458u, 0x124468u, 0x124480u, 0x1244a0u, 0x1244c0u, 0x1244dcu, 0x1244f4u, 0x124500u, 0x124518u, 0x124524u, 0x12453cu, 0x124548u, 0x124564u, 0x124580u, 0x12458cu, 0x1245ccu, 0x1245ecu, 0x124608u, 0x124610u, 0x12462cu, 0x12465cu, 0x124678u, 0x1246a0u, 0x1246b8u, 0x124710u, 0x124720u, 0x124734u, 0x124760u, 0x124764u, 0x12476cu, 0x124770u, 0x124778u, 0x12479cu, 0x1247a4u, 0x1247b4u, 0x1247ccu, 0x1247d4u, 0x124800u, 0x12481cu, 0x124824u, 0x12482cu, 0x12483cu, 0x12487cu, 0x1248acu, 0x1248c8u, 0x1248dcu, 0x1248f4u, 0x1248fcu, 0x12493cu, 0x12496cu, 0x124984u, 0x12499cu, 0x1249a4u, 0x1249b4u, 0x1249f4u, 0x124a0cu, 0x124a4cu, 0x124a60u, 0x124a6cu, 0x124a74u, 0x124ad0u, 0x124adcu, 0x124af0u, 0x124af8u, 0x124afcu, 0x124b00u, 0x124b08u, 0x124b28u, 0x124bacu, 0x124bc0u, 0x124c0cu, 0x124c28u, 0x124c30u, 0x124c64u, 0x124c68u, 0x124c94u, 0x124cacu, 0x124cb8u, 0x124cd0u, 0x124d04u, 0x124d24u, 0x124d3cu, 0x124d58u, 0x124d74u, 0x124d78u, 0x124d88u, 0x124d90u, 0x124da8u, 0x124dc8u, 0x124de4u, 0x124de8u, 0x124df8u, 0x124e00u, 0x124e18u, 0x124e38u, 0x124e54u, 0x124e58u, 0x124e68u, 0x124e7cu, 0x124e84u, 0x124e88u, 0x124eccu, 0x124ef0u, 0x124f3cu, 0x124f60u, 0x124facu, 0x124fccu, 0x124fe0u, 0x124fe4u, 0x124fe8u);

TMB_WAITS(0x121dc0);
// GenericTakeHit__12DestructibleP8_fvectoriiii
TMB_ROUTINE(0x125028, "GenericTakeHit__12DestructibleP8_fvectoriiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1250e8u: goto L_1250e8;
    case 0x1250f8u: goto L_1250f8;
    case 0x12514cu: goto L_12514c;
    case 0x125150u: goto L_125150;
    case 0x125154u: goto L_125154;
    case 0x12518cu: goto L_12518c;
    case 0x125198u: goto L_125198;
    case 0x1251bcu: goto L_1251bc;
    case 0x1251c0u: goto L_1251c0;
    case 0x1251fcu: goto L_1251fc;
    case 0x125220u: goto L_125220;
    case 0x125230u: goto L_125230;
    case 0x125240u: goto L_125240;
    case 0x125244u: goto L_125244;
    case 0x125254u: goto L_125254;
    case 0x12525cu: goto L_12525c;
    case 0x125264u: goto L_125264;
    case 0x125288u: goto L_125288;
    case 0x125298u: goto L_125298;
    case 0x1252e8u: goto L_1252e8;
    case 0x1252fcu: goto L_1252fc;
    case 0x125328u: goto L_125328;
    case 0x12532cu: goto L_12532c;
    case 0x125354u: goto L_125354;
    case 0x125360u: goto L_125360;
    case 0x125374u: goto L_125374;
    case 0x125380u: goto L_125380;
    case 0x1253a4u: goto L_1253a4;
    case 0x1253a8u: goto L_1253a8;
    case 0x1253b0u: goto L_1253b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    BZ_D(2) = BZ_D(2) | 0x560ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(20) = ld<uint16_t>(call, (BZ_W(18) + 0xau));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(18) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x9u));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(7));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(9));
    BZ_D(2) = BZ_SD(4) < BZ_SD(16) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(4);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(3));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(8));
    BZ_D(8) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(8) + 0x12u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_1250e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1782u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1799u); if (c) { goto L_1250e8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179au); if (c) { goto L_1250e8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179bu); if (c) { goto L_1250e8; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_125154; } }
L_1250e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); if (call.callGuest(8, 0x133e00u, 0x1250f8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1250f8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_125150; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_125154; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d64u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(0)); goto L_12514c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(3)); goto L_125220;
L_12514c:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
L_125150:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
L_125154:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(2) + 0x12u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffe84bu);
    BZ_D(3) = BZ_D(3) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_12518c; } }
    BZ_D(3) = BZ_D(2) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e5u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e6u); if (c) { goto L_12518c; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(17) << 16); if (c) { goto L_125230; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_12518c:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); if (call.callGuest(8, 0x133e00u, 0x125198u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_125198:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_1251bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1251c0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(3)); goto L_125220;
L_1251bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_1251c0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(17) << 16); if (c) { goto L_125230; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1251fc; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(17) << 16); if (c) { goto L_125230; } }
L_1251fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3500u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(17) << 16); if (c) { goto L_125230; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
L_125220:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(2)); goto L_1253b0;
L_125230:;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(2) - BZ_W(17));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
L_125240:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(18) + 0x8u));
L_125244:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { bozo::div(ctx->hi, ctx->lo, BZ_W(21), BZ_W(20)); goto L_125254; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_125264;
L_125254:;
    { const bool c = BZ_D(20) == BZ_D(0); if (c) { ctx->pc = 0x125258u; bozo_break(rdram, ctx, rt, 0x7u); goto L_12525c; } }
L_12525c:;
    BZ_D(2) = ctx->lo;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
L_125264:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x9u)); goto L_125288; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_125298;
L_125288:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(22) = BZ_D(23);
L_125298:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = BZ_SD(5) < BZ_SD(16) ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x125244u)) return; goto L_125244; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_125360; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x9u));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_125360; } }
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xcu);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1252fc; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(16) + 0xeu)); if (call.callGuest(8, 0x1bdc20u, 0x1252e8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1252e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1252fc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x1252fcu)) return; // animationStart__FR11_animHandleb
L_1252fc:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_125328; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(3) = 0x68280000ull;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u))); goto L_125328; } }
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(16) + 0x6u)); goto L_12532c;
L_125328:;
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(16) + 0x6u));
L_12532c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); if (call.callGuest(8, 0x121dc0u, 0x125354u)) return; // DoEffect__12DestructibleP8_fvectoriiP9_hierheadii
L_125354:;
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(17));
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(16))); goto L_125380;
L_125360:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u))); goto L_125374; } }
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(16))); goto L_125380;
L_125374:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_125380; } }
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(23));
L_125380:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(0)); if (c) { goto L_1253a4; } }
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(2) = BZ_D(2) ^ 0x1full;
    if (BZ_D(2) != 0) BZ_D(30) = BZ_D(23); goto L_1253a8;
L_1253a4:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
L_1253a8:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x125240u)) return; goto L_125240; } }
L_1253b0:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x125028, 0x1250e8u, 0x1250f8u, 0x12514cu, 0x125150u, 0x125154u, 0x12518cu, 0x125198u, 0x1251bcu, 0x1251c0u, 0x1251fcu, 0x125220u, 0x125230u, 0x125240u, 0x125244u, 0x125254u, 0x12525cu, 0x125264u, 0x125288u, 0x125298u, 0x1252e8u, 0x1252fcu, 0x125328u, 0x12532cu, 0x125354u, 0x125360u, 0x125374u, 0x125380u, 0x1253a4u, 0x1253a8u, 0x1253b0u);

TMB_WAITS(0x125028);
// AddVehicleDestruct__13DestructiblesP9_hierhead
TMB_ROUTINE(0x1253e0, "AddVehicleDestruct__13DestructiblesP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125424u: goto L_125424;
    default: break;
    }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3d54u)));
    BZ_D(2) = BZ_SD(3) < 1500ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 6); if (c) { goto L_125424; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3d54u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 6);
    st<uint32_t>(call, (BZ_W(6) + 0x3d54u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffc0u);
    { BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2)); return; }
L_125424:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1253e0, 0x125424u);

// VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1
TMB_ROUTINE(0x125430, "VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x30u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_F(1)); call.jumpGuest(0x125028u); return; /* GenericTakeHit__12DestructibleP8_fvectoriiii */
    call.jumpGuest(0x125470u); return; // falls through
}

TMB_WAITS(0x125430);
// ResetDestructs__13Destructibles
TMB_ROUTINE(0x125470, "ResetDestructs__13Destructibles", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125498u: goto L_125498;
    case 0x1254c8u: goto L_1254c8;
    case 0x1254ccu: goto L_1254cc;
    case 0x1254dcu: goto L_1254dc;
    default: break;
    }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3d54u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1254dc; } }
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x6u);
L_125498:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x3d54u))); goto L_1254cc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(9); if (c) { st<uint8_t>(call, (BZ_W(5) + 0x8u), static_cast<uint8_t>(BZ_W(0))); goto L_1254c8; } }
    { const bool c = BZ_D(3) != BZ_D(8); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x3d54u))); goto L_1254cc; } }
    st<uint8_t>(call, (BZ_W(5) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
L_1254c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x3d54u)));
L_1254cc:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(6) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u); if (c) { if (call.checkpoint(32, 0x125498u)) return; goto L_125498; } }
L_1254dc:;
    { return; }
}
TMB_RESUMES(0x125470, 0x125498u, 0x1254c8u, 0x1254ccu, 0x1254dcu);

// init__9CarUnlockfffii
TMB_ROUTINE(0x1254e8, "init__9CarUnlockfffii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125510u: goto L_125510;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x125510u)) return; // mathfSetFVector__FP8_fvectorfff
L_125510:;
    BZ_D(17) = BZ_D(17) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(17));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1254e8, 0x125510u);

// update__9CarUnlock
TMB_ROUTINE(0x125530, "update__9CarUnlock", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1255a0u: goto L_1255a0;
    case 0x1255b8u: goto L_1255b8;
    case 0x1255c4u: goto L_1255c4;
    case 0x1255c8u: goto L_1255c8;
    case 0x1255ecu: goto L_1255ec;
    case 0x1255f4u: goto L_1255f4;
    case 0x125604u: goto L_125604;
    case 0x125620u: goto L_125620;
    case 0x125640u: goto L_125640;
    case 0x125658u: goto L_125658;
    case 0x12565cu: goto L_12565c;
    case 0x125678u: goto L_125678;
    case 0x125688u: goto L_125688;
    case 0x1256a0u: goto L_1256a0;
    case 0x1256a4u: goto L_1256a4;
    case 0x1256b8u: goto L_1256b8;
    case 0x1256bcu: goto L_1256bc;
    case 0x1256c0u: goto L_1256c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1256bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1255f4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); if (c) { goto L_1255c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_1255c8; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1eb990u, 0x1255a0u)) return; // plightCreateWeapLight__FfffP3_cs
L_1255a0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1eb180u, 0x1255b8u)) return; // plightSetPosition__FP11_pointlightfff
L_1255b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1eb2d8u, 0x1255c4u)) return; // plightSetRange__FP11_pointlightf
L_1255c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_1255c8:;
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1256bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1256c0; } }
    BZ_D(1) = 0x43af0000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1eb2d8u, 0x1255ecu)) return; // plightSetRange__FP11_pointlightf
L_1255ec:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0)); goto L_1256b8;
L_1255f4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_12565c; } }
     if (call.callGuest(8, 0x1eb0f0u, 0x125604u)) return; // plightCreate__Fv
L_125604:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1eb2f8u, 0x125620u)) return; // plightSetColor__FP11_pointlightfff
L_125620:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_W(3)); if (call.callGuest(8, 0x1eb180u, 0x125640u)) return; // plightSetPosition__FP11_pointlightfff
L_125640:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1eb1a0u, 0x125658u)) return; // plightSetDirection__FP11_pointlightfff
L_125658:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_12565c:;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3)); if (c) { goto L_125678; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xau); goto L_1256a4;
L_125678:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x125684u; bozo_break(rdram, ctx, rt, 0x7u); goto L_125688; } }
L_125688:;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_SD(3) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); if (c) { goto L_1256a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffbu); goto L_1256a4;
L_1256a0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5u);
L_1256a4:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1eb2d8u, 0x1256b8u)) return; // plightSetRange__FP11_pointlightf
L_1256b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1256bc:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1256c0:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x125530, 0x1255a0u, 0x1255b8u, 0x1255c4u, 0x1255c8u, 0x1255ecu, 0x1255f4u, 0x125604u, 0x125620u, 0x125640u, 0x125658u, 0x12565cu, 0x125678u, 0x125688u, 0x1256a0u, 0x1256a4u, 0x1256b8u, 0x1256bcu, 0x1256c0u);

// startUnlock__9CarUnlock
TMB_ROUTINE(0x1256d0, "startUnlock__9CarUnlock", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2)); return; }
}

// cleanup__9CarUnlock
TMB_ROUTINE(0x1256e0, "cleanup__9CarUnlock", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1256f4u: goto L_1256f4;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1256f4; } }
     call.jumpGuest(0x1eb130u); return; /* plightDestroy__FP11_pointlight */
L_1256f4:;
    { return; }
}
TMB_RESUMES(0x1256e0, 0x1256f4u);

}
