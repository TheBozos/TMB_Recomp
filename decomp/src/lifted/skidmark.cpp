// TMB decompilation: skidmark, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// skidmarkInit__9SkidMarks
TMB_ROUTINE(0x168180, "skidmarkInit__9SkidMarks", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1681ccu: goto L_1681cc;
    case 0x1681f4u: goto L_1681f4;
    case 0x168208u: goto L_168208;
    case 0x16821cu: goto L_16821c;
    case 0x168244u: goto L_168244;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = 0x20000ull;
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x7700ull;
    BZ_D(6) = BZ_D(6) | 0xa7b8ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(6));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5dcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(20) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(19) = 0x20000ull; if (call.callGuest(8, 0x1d6a78u, 0x1681ccu)) return; // ilnkListInit__FP9_ilnklistiPi
L_1681cc:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = 0x10000ull;
    BZ_D(6) = 0x20000ull;
    BZ_D(4) = BZ_D(4) | 0xbd50ull;
    BZ_D(6) = BZ_D(6) | 0xa7bcull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5dcu);
    BZ_D(21) = 0x440000ull; if (call.callGuest(8, 0x1d6a78u, 0x1681f4u)) return; // ilnkListInit__FP9_ilnklistiPi
L_1681f4:;
    BZ_D(20) = BZ_D(20) | 0xbd50ull;
    BZ_D(2) = 0x20000ull;
    BZ_D(19) = BZ_D(19) | 0xa7bcull;
    BZ_D(2) = BZ_D(2) | 0x9048ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_168208:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(20));
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(19)); if (call.callGuest(8, 0x1d6af8u, 0x16821cu)) return; // ilnkListAdd__FP9_ilnklistiPi
L_16821c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < 1500ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x168208u)) return; goto L_168208; } }
    BZ_D(16) = 0x20000ull;
    BZ_D(17) = bozo::sx32(BZ_W(21) + 0x6770u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x3a0u), BZ_W(0)); if (call.callGuest(8, 0x1d4f48u, 0x168244u)) return; // hierInitCs__FP3_cs
L_168244:;
    BZ_D(2) = 0x440000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x3a4u), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6810u); // skidBuffer
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(21) + 0x6770u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1d4eb8u); return; /* hierCsAddToCsList__FP3_cs */
    call.jumpGuest(0x16827cu); return; // falls through
}
TMB_RESUMES(0x168180, 0x1681ccu, 0x1681f4u, 0x168208u, 0x16821cu, 0x168244u);

// skidmarkUpdate__9SkidMarks
TMB_ROUTINE(0x168280, "skidmarkUpdate__9SkidMarks", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1682f8u: goto L_1682f8;
    case 0x168300u: goto L_168300;
    case 0x168330u: goto L_168330;
    case 0x168340u: goto L_168340;
    case 0x168348u: goto L_168348;
    case 0x168354u: goto L_168354;
    case 0x16836cu: goto L_16836c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = 0x20000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x27b8u)));
    { const bool c = BZ_D(16) == BZ_D(3); st<uint32_t>(call, (BZ_W(2) + 0x27c0u), BZ_W(0)); if (c) { goto L_16836c; } }
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = 0x10000ull;
    BZ_D(22) = 0x20000ull;
    BZ_D(21) = 0x10000ull;
    BZ_D(20) = 0x20000ull;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1048u);
    BZ_D(18) = BZ_D(18) | 0x7700ull;
    BZ_D(22) = BZ_D(22) | 0xa7b8ull;
    BZ_D(21) = BZ_D(21) | 0xbd50ull;
    BZ_D(20) = BZ_D(20) | 0xa7bcull;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1682f8:;
     if (call.callGuest(8, 0x1f6a50u, 0x168300u)) return; // timerGetFieldsLastFrame__Fv
L_168300:;
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(23) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(3) = BZ_SD(3) < 481ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x27c0u))); goto L_168348; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(18));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(22)); if (call.callGuest(8, 0x1d6b48u, 0x168330u)) return; // ilnkListRem__FP9_ilnklistiPi
L_168330:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(21));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(20)); if (call.callGuest(8, 0x1d6af8u, 0x168340u)) return; // ilnkListAdd__FP9_ilnklistiPi
L_168340:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu); goto L_168354;
L_168348:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x27c0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
L_168354:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(16) != BZ_D(30);  if (c) { if (call.checkpoint(32, 0x1682f8u)) return; goto L_1682f8; } }
L_16836c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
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
TMB_RESUMES(0x168280, 0x1682f8u, 0x168300u, 0x168330u, 0x168340u, 0x168348u, 0x168354u, 0x16836cu);

// skidmarkUpdateVehicleSkidmarks__7Vehicle
TMB_ROUTINE(0x1683a0, "skidmarkUpdateVehicleSkidmarks__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1683e0u: goto L_1683e0;
    case 0x168430u: goto L_168430;
    case 0x16844cu: goto L_16844c;
    case 0x168458u: goto L_168458;
    case 0x168470u: goto L_168470;
    case 0x1684b8u: goto L_1684b8;
    case 0x1684dcu: goto L_1684dc;
    case 0x1684e4u: goto L_1684e4;
    case 0x1684e8u: goto L_1684e8;
    case 0x168508u: goto L_168508;
    case 0x168510u: goto L_168510;
    case 0x168528u: goto L_168528;
    case 0x168540u: goto L_168540;
    case 0x168548u: goto L_168548;
    case 0x16855cu: goto L_16855c;
    case 0x168564u: goto L_168564;
    case 0x168568u: goto L_168568;
    case 0x16856cu: goto L_16856c;
    case 0x168574u: goto L_168574;
    case 0x168588u: goto L_168588;
    case 0x1685a4u: goto L_1685a4;
    case 0x1685c4u: goto L_1685c4;
    case 0x1685d0u: goto L_1685d0;
    case 0x16860cu: goto L_16860c;
    case 0x168610u: goto L_168610;
    case 0x168624u: goto L_168624;
    case 0x16862cu: goto L_16862c;
    case 0x168660u: goto L_168660;
    case 0x168664u: goto L_168664;
    case 0x168668u: goto L_168668;
    case 0x168678u: goto L_168678;
    case 0x1686ccu: goto L_1686cc;
    case 0x1686d8u: goto L_1686d8;
    case 0x1686ecu: goto L_1686ec;
    case 0x168720u: goto L_168720;
    case 0x168728u: goto L_168728;
    case 0x168750u: goto L_168750;
    case 0x168784u: goto L_168784;
    case 0x168788u: goto L_168788;
    case 0x16878cu: goto L_16878c;
    case 0x1687a0u: goto L_1687a0;
    case 0x1687acu: goto L_1687ac;
    case 0x1687b4u: goto L_1687b4;
    case 0x1687d0u: goto L_1687d0;
    case 0x1687d4u: goto L_1687d4;
    case 0x1687dcu: goto L_1687dc;
    case 0x1687e0u: goto L_1687e0;
    case 0x1687e8u: goto L_1687e8;
    case 0x168804u: goto L_168804;
    case 0x16880cu: goto L_16880c;
    case 0x168810u: goto L_168810;
    case 0x168814u: goto L_168814;
    case 0x168818u: goto L_168818;
    case 0x168830u: goto L_168830;
    case 0x16884cu: goto L_16884c;
    case 0x168868u: goto L_168868;
    case 0x16886cu: goto L_16886c;
    case 0x168898u: goto L_168898;
    case 0x1688f4u: goto L_1688f4;
    case 0x1688fcu: goto L_1688fc;
    case 0x168930u: goto L_168930;
    case 0x168934u: goto L_168934;
    case 0x168938u: goto L_168938;
    case 0x168948u: goto L_168948;
    case 0x168958u: goto L_168958;
    case 0x16896cu: goto L_16896c;
    case 0x168978u: goto L_168978;
    case 0x168994u: goto L_168994;
    case 0x16899cu: goto L_16899c;
    case 0x1689a0u: goto L_1689a0;
    case 0x1689c0u: goto L_1689c0;
    case 0x1689e0u: goto L_1689e0;
    case 0x1689e4u: goto L_1689e4;
    case 0x1689f0u: goto L_1689f0;
    case 0x168a10u: goto L_168a10;
    case 0x168a1cu: goto L_168a1c;
    case 0x168a30u: goto L_168a30;
    case 0x168a44u: goto L_168a44;
    case 0x168a4cu: goto L_168a4c;
    case 0x168a5cu: goto L_168a5c;
    case 0x168a60u: goto L_168a60;
    case 0x168a68u: goto L_168a68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (call.callGuest(8, 0x21d0b8u, 0x1683e0u)) return;
L_1683e0:;
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1d18u))); goto L_168a30; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1d18u))); goto L_168a30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xeu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1c70u); if (c) { goto L_168994; } }
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(16));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x8u);
L_168430:;
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa2u))));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0xa0u)); if (c) { goto L_168458; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (call.callGuest(8, 0x1e70b0u, 0x16844cu)) return; // particleKillFx__Fi
L_16844c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0xa0u));
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(23));
    st<uint16_t>(call, (BZ_W(16) + 0xa2u), static_cast<uint16_t>(BZ_W(4)));
L_168458:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 16);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_D(3) == BZ_D(21); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_168470; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_16856c; } }
L_168470:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168568; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    { const bool c = BZ_D(3) != BZ_D(23); st<uint32_t>(call, BZ_W(20), BZ_W(2)); if (c) { goto L_168574; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3acu));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x394u)); if (call.callGuest(8, 0x1dc008u, 0x1684b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1684b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1684dc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); goto L_1684e4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u)))); goto L_1684e8;
L_1684dc:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
L_1684e4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
L_1684e8:;
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); if (c) { goto L_168528; } }
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(19) != BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_168508; } }
    BZ_D(2) = 0x440000ull;
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x65e0u); goto L_168510; // upAndBackLeft_795
L_168508:;
    BZ_D(2) = 0x440000ull;
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x6620u); // upAndBackRight_796
L_168510:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u); goto L_16855c;
L_168528:;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(19) != BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_168540; } }
    BZ_D(2) = 0x440000ull;
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x6660u); goto L_168548; // upAndBackLeftMud_797
L_168540:;
    BZ_D(2) = 0x440000ull;
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x66a0u); // upAndBackRightMud_798
L_168548:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x31u);
L_16855c:;
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x168564u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_168564:;
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
L_168568:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
L_16856c:;
    { const bool c = BZ_D(2) == BZ_D(23); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1685d0; } }
L_168574:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1685d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (call.callGuest(8, 0x1e7088u, 0x168588u)) return; // particleGetParticle__Fi
L_168588:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa068u));
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xa0u)); if (c) { goto L_1685a4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa06cu));
L_1685a4:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2d78u), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa070u));
    { const bool c = BZ_D(2) != BZ_D(21); BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u)); if (c) { goto L_1685c4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa074u));
L_1685c4:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2d7cu), BZ_F(0));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1685d0:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = BZ_SD(19) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x168430u)) return; goto L_168430; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x474u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x47cu)); if (c) { goto L_16860c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x47cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_168610; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x48fu))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_168814; } }
     goto L_168610;
L_16860c:;
    BZ_D(20) = BZ_D(0) + BZ_D(0);
L_168610:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168624; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x48fu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_16862c; } }
L_168624:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); goto L_168660;
L_16862c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa078u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_168668; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x280u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa07cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168664; } }
L_168660:;
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
L_168664:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
L_168668:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); if (c) { goto L_168814; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x168e78u, 0x168678u)) return; // skidmarkValidSkidMaterial__7VehicleP8_tireDat
L_168678:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)); goto L_168818; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); if (c) { goto L_168788; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x468u))); goto L_16878c; } }
    BZ_D(2) = 0x440000ull;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x6540u); // smc2fx
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(3))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_168788; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3acu));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x394u)); if (call.callGuest(8, 0x1dc008u, 0x1686ccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1686cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(19); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0)); goto L_1686d8; } }
L_1686d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_168728; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (call.callGuest(8, 0x1e70b0u, 0x1686ecu)) return; // particleKillFx__Fi
L_1686ec:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x168720u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_168720:;
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
L_168728:;
    { const bool c = BZ_D(3) == BZ_D(19); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_168788; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x468u))); goto L_16878c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1d60u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1e70b0u, 0x168750u)) return; // particleKillFx__Fi
L_168750:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x168784u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_168784:;
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
L_168788:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x468u)));
L_16878c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1687b4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x168a98u, 0x1687a0u)) return; // skidmarkAddSkidMark__7Vehiclei
L_1687a0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x168a98u, 0x1687acu)) return; // skidmarkAddSkidMark__7Vehiclei
L_1687ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_168810;
L_1687b4:;
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1687e0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_1687d4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x168a98u, 0x1687d0u)) return; // skidmarkAddSkidMark__7Vehiclei
L_1687d0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1687d4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x168a98u, 0x1687dcu)) return; // skidmarkAddSkidMark__7Vehiclei
L_1687dc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1687e0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x168a98u, 0x1687e8u)) return; // skidmarkAddSkidMark__7Vehiclei
L_1687e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_168804; } }
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168810; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_168804:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x168a98u, 0x16880cu)) return; // skidmarkAddSkidMark__7Vehiclei
L_16880c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_168810:;
    st<uint8_t>(call, (BZ_W(17) + 0x482u), static_cast<uint8_t>(BZ_W(2)));
L_168814:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u));
L_168818:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3a8u));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x394u)); if (call.callGuest(8, 0x1dc008u, 0x168830u)) return; // mathfSetFVector__FP8_fvectorfff
L_168830:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_16884c; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0)); goto L_168868;
L_16884c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_16886c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3acu));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
L_168868:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
L_16886c:;
    BZ_D(3) = BZ_SD(19) < 4ll ? 1u : 0u;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2)); if (c) { goto L_16899c; } }
    BZ_D(2) = 0x440000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6760u); // splashMatForTire_801
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(29));
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x8u);
L_168898:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168938; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168938; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168938; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
    { const bool c = BZ_D(3) != BZ_D(21); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1688fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1688f4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1688f4:;
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(0)); goto L_168934;
L_1688fc:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(0)); goto L_168934; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x55u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x168930u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_168930:;
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(0));
L_168934:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_168938:;
    { const bool c = BZ_D(19) != BZ_D(2);  if (c) { goto L_168948; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3acu));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
L_168948:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_168958; } }
    { const bool c = BZ_D(19) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_168978; } }
L_168958:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_16896c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u));
L_16896c:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_168978:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = BZ_SD(19) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x168898u)) return; goto L_168898; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); goto L_1689a0;
L_168994:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1c70u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(2));
L_16899c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
L_1689a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); if (c) { goto L_1689e4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x482u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a90u); if (c) { goto L_1689e0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3u);
L_1689c0:;
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0xd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd8u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u);
    { const bool c = BZ_SD(19) >= 0;  if (c) { if (call.checkpoint(32, 0x1689c0u)) return; goto L_1689c0; } }
    st<uint8_t>(call, (BZ_W(17) + 0x482u), static_cast<uint8_t>(BZ_W(0)));
L_1689e0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
L_1689e4:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x8u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_1689f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); goto L_168a1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); goto L_168a1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (call.callGuest(8, 0x1e70b0u, 0x168a10u)) return; // particleKillFx__Fi
L_168a10:;
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(18));
    st<uint16_t>(call, (BZ_W(16) + 0xa2u), static_cast<uint16_t>(BZ_W(18)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
L_168a1c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x1689f0u)) return; goto L_1689f0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_168a68;
L_168a30:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) == BZ_D(16); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e08u))); goto L_168a4c; } }
     if (call.callGuest(8, 0x1e70b0u, 0x168a44u)) return; // particleKillFx__Fi
L_168a44:;
    st<uint32_t>(call, (BZ_W(17) + 0x1d18u), BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e08u)));
L_168a4c:;
    { const bool c = BZ_D(4) == BZ_D(16); st<uint16_t>(call, (BZ_W(17) + 0x1d12u), static_cast<uint16_t>(BZ_W(16))); if (c) { goto L_168a60; } }
     if (call.callGuest(8, 0x1e70b0u, 0x168a5cu)) return; // particleKillFx__Fi
L_168a5c:;
    st<uint32_t>(call, (BZ_W(17) + 0x1e08u), BZ_W(16));
L_168a60:;
    st<uint16_t>(call, (BZ_W(17) + 0x1e02u), static_cast<uint16_t>(BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_168a68:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1683a0, 0x1683e0u, 0x168430u, 0x16844cu, 0x168458u, 0x168470u, 0x1684b8u, 0x1684dcu, 0x1684e4u, 0x1684e8u, 0x168508u, 0x168510u, 0x168528u, 0x168540u, 0x168548u, 0x16855cu, 0x168564u, 0x168568u, 0x16856cu, 0x168574u, 0x168588u, 0x1685a4u, 0x1685c4u, 0x1685d0u, 0x16860cu, 0x168610u, 0x168624u, 0x16862cu, 0x168660u, 0x168664u, 0x168668u, 0x168678u, 0x1686ccu, 0x1686d8u, 0x1686ecu, 0x168720u, 0x168728u, 0x168750u, 0x168784u, 0x168788u, 0x16878cu, 0x1687a0u, 0x1687acu, 0x1687b4u, 0x1687d0u, 0x1687d4u, 0x1687dcu, 0x1687e0u, 0x1687e8u, 0x168804u, 0x16880cu, 0x168810u, 0x168814u, 0x168818u, 0x168830u, 0x16884cu, 0x168868u, 0x16886cu, 0x168898u, 0x1688f4u, 0x1688fcu, 0x168930u, 0x168934u, 0x168938u, 0x168948u, 0x168958u, 0x16896cu, 0x168978u, 0x168994u, 0x16899cu, 0x1689a0u, 0x1689c0u, 0x1689e0u, 0x1689e4u, 0x1689f0u, 0x168a10u, 0x168a1cu, 0x168a30u, 0x168a44u, 0x168a4cu, 0x168a5cu, 0x168a60u, 0x168a68u);

// skidmarkAddSkidMark__7Vehiclei
TMB_ROUTINE(0x168a98, "skidmarkAddSkidMark__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x168aecu: goto L_168aec;
    case 0x168b08u: goto L_168b08;
    case 0x168b30u: goto L_168b30;
    case 0x168b44u: goto L_168b44;
    case 0x168b58u: goto L_168b58;
    case 0x168b5cu: goto L_168b5c;
    case 0x168ba8u: goto L_168ba8;
    case 0x168bd4u: goto L_168bd4;
    case 0x168c00u: goto L_168c00;
    case 0x168c18u: goto L_168c18;
    case 0x168c38u: goto L_168c38;
    case 0x168c60u: goto L_168c60;
    case 0x168c6cu: goto L_168c6c;
    case 0x168ca0u: goto L_168ca0;
    case 0x168ce4u: goto L_168ce4;
    case 0x168cfcu: goto L_168cfc;
    case 0x168d14u: goto L_168d14;
    case 0x168d2cu: goto L_168d2c;
    case 0x168d44u: goto L_168d44;
    case 0x168d64u: goto L_168d64;
    case 0x168d7cu: goto L_168d7c;
    case 0x168d94u: goto L_168d94;
    case 0x168dacu: goto L_168dac;
    case 0x168dbcu: goto L_168dbc;
    case 0x168e40u: goto L_168e40;
    case 0x168e44u: goto L_168e44;
    case 0x168e48u: goto L_168e48;
    case 0x168e4cu: goto L_168e4c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1a90u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2110u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(19) + BZ_W(5)); if (c) { goto L_168e40; } }
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x168e78u, 0x168aecu)) return; // skidmarkValidSkidMaterial__7VehicleP8_tireDat
L_168aec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_168e44; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_168e44; } }
     if (call.callGuest(8, 0x1f6b50u, 0x168b08u)) return; // timerGetOverloadScale__Fv
L_168b08:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa080u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(23) = bozo::sx32(BZ_W(22) + 0x30u); if (c) { goto L_168e40; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x20u);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x168b30u)) return;
L_168b30:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x168b44u)) return; // mathfAddVector__FP8_fvectorT0T0
L_168b44:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0xa4u)));
    { const bool c = BZ_SD(17) < 0; BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_168b5c; } }
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x168ef0u, 0x168b58u)) return; // skidmarkStretchOldSkidMark__7VehicleP8_tireDat
L_168b58:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_168b5c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_168e4c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x180000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5d2cu)));
    { const bool c = BZ_D(17) != BZ_D(3); BZ_D(9) = BZ_D(5) + BZ_D(0); if (c) { goto L_168c18; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5d28u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(3); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_168c00; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3c0u));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x190u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(21) = bozo::sx32(BZ_W(22) + 0x40u);
    BZ_D(2) = 0x180000ull;
L_168ba8:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = BZ_D(2) | 0xc5b8ull;
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); goto L_168bd4; } }
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
L_168bd4:;
    BZ_D(3) = 0x170000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xac70ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(17) != BZ_D(4); BZ_D(2) = 0x180000ull; if (c) { if (call.checkpoint(32, 0x168ba8u)) return; goto L_168ba8; } }
    BZ_D(17) = BZ_D(8) + BZ_D(0); goto L_168c6c;
L_168c00:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3c0u));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x190u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(21) = bozo::sx32(BZ_W(22) + 0x40u);
    BZ_D(17) = BZ_D(8) + BZ_D(0); goto L_168c6c;
L_168c18:;
    BZ_D(4) = 0x170000ull;
    BZ_D(6) = 0x180000ull;
    BZ_D(4) = BZ_D(4) | 0xf2c0ull;
    BZ_D(6) = BZ_D(6) | 0xdd2cull;
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d6b48u, 0x168c38u)) return; // ilnkListRem__FP9_ilnklistiPi
L_168c38:;
    BZ_D(21) = bozo::sx32(BZ_W(22) + 0x40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x170000ull;
    BZ_D(6) = 0x180000ull;
    BZ_D(4) = BZ_D(4) | 0xac70ull;
    BZ_D(6) = BZ_D(6) | 0xdd28ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d6af8u, 0x168c60u)) return; // ilnkListAdd__FP9_ilnklistiPi
L_168c60:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3c0u));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x190u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
L_168c6c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(30) = 0x180000ull;
    BZ_D(30) = BZ_D(30) | 0x8000ull;
    BZ_D(20) = bozo::sx32(BZ_W(17) << 2);
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x168ca0u)) return;
L_168ca0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(2) + 0x74a4u), BZ_W(0)); if (c) { goto L_168d44; } }
    BZ_D(2) = 0x160000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) << 6);
    BZ_D(2) = BZ_D(2) | 0x3570ull;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1daf28u, 0x168ce4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_168ce4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x168cfcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_168cfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x168d14u)) return; // mathfSubVector__FP8_fvectorT0T0
L_168d14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u); if (call.callGuest(8, 0x1daef0u, 0x168d2cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_168d2c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(2) + 0x5d34u), BZ_W(3)); goto L_168dbc;
L_168d44:;
    BZ_D(2) = 0x160000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) << 6);
    BZ_D(2) = BZ_D(2) | 0x3570ull;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1daf28u, 0x168d64u)) return; // mathfSubVector__FP8_fvectorT0T0
L_168d64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x168d7cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_168d7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x168d94u)) return; // mathfSubVector__FP8_fvectorT0T0
L_168d94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u); if (call.callGuest(8, 0x1daef0u, 0x168dacu)) return; // mathfAddVector__FP8_fvectorT0T0
L_168dac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(2) + 0x5d34u), BZ_W(0));
L_168dbc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = 0x180000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(6) = 0x180000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x3918u), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(22) + 0xa4u), BZ_W(17));
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(22) + 0xa0u))));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x5088u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(7) + 0x2e48u), BZ_W(2));
    BZ_D(4) = 0x440000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x6560u); // smcSkidColors
    st<uint32_t>(call, (BZ_W(5) + 0x45b8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(4) + 0x1u));
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(7) + 0x2u));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 8);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 16);
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(6) + 0x16d8u), BZ_W(3)); goto L_168e48;
L_168e40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_168e44:;
    st<uint32_t>(call, (BZ_W(22) + 0xa4u), BZ_W(2));
L_168e48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_168e4c:;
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
TMB_RESUMES(0x168a98, 0x168aecu, 0x168b08u, 0x168b30u, 0x168b44u, 0x168b58u, 0x168b5cu, 0x168ba8u, 0x168bd4u, 0x168c00u, 0x168c18u, 0x168c38u, 0x168c60u, 0x168c6cu, 0x168ca0u, 0x168ce4u, 0x168cfcu, 0x168d14u, 0x168d2cu, 0x168d44u, 0x168d64u, 0x168d7cu, 0x168d94u, 0x168dacu, 0x168dbcu, 0x168e40u, 0x168e44u, 0x168e48u, 0x168e4cu);

// skidmarkValidSkidMaterial__7VehicleP8_tireDat
TMB_ROUTINE(0x168e78, "skidmarkValidSkidMaterial__7VehicleP8_tireDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x168e98u: goto L_168e98;
    case 0x168ea0u: goto L_168ea0;
    case 0x168eb8u: goto L_168eb8;
    case 0x168ee8u: goto L_168ee8;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168e98; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0xa0u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffe3u);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u))); goto L_168ea0; } }
L_168e98:;
    BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_168ee8;
L_168ea0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(4) + 0x1b70u); if (c) { goto L_168ee8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x23bcu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
L_168eb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u);
    if (BZ_D(2) != 0) BZ_D(6) = BZ_D(0);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x168eb8u)) return; goto L_168eb8; } }
    { const bool c = BZ_D(7) == BZ_D(0);  if (c) { goto L_168ee8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2470u)));
    BZ_D(2) = BZ_D(2) ^ 0x2ull;
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(0);
L_168ee8:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x168e78, 0x168e98u, 0x168ea0u, 0x168eb8u, 0x168ee8u);

// skidmarkStretchOldSkidMark__7VehicleP8_tireDat
TMB_ROUTINE(0x168ef0, "skidmarkStretchOldSkidMark__7VehicleP8_tireDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x168f80u: goto L_168f80;
    case 0x168fc0u: goto L_168fc0;
    case 0x168fc8u: goto L_168fc8;
    case 0x168fecu: goto L_168fec;
    case 0x168ff0u: goto L_168ff0;
    case 0x168ff8u: goto L_168ff8;
    case 0x1690bcu: goto L_1690bc;
    case 0x1690fcu: goto L_1690fc;
    case 0x169130u: goto L_169130;
    case 0x169138u: goto L_169138;
    case 0x169160u: goto L_169160;
    case 0x169164u: goto L_169164;
    case 0x16916cu: goto L_16916c;
    case 0x1691b0u: goto L_1691b0;
    case 0x1691d0u: goto L_1691d0;
    case 0x1691d8u: goto L_1691d8;
    case 0x169228u: goto L_169228;
    case 0x16924cu: goto L_16924c;
    case 0x16925cu: goto L_16925c;
    case 0x169260u: goto L_169260;
    case 0x1692acu: goto L_1692ac;
    case 0x1692ccu: goto L_1692cc;
    case 0x1692d4u: goto L_1692d4;
    case 0x1692e4u: goto L_1692e4;
    case 0x1692f0u: goto L_1692f0;
    case 0x1692f4u: goto L_1692f4;
    case 0x169310u: goto L_169310;
    case 0x169314u: goto L_169314;
    case 0x169340u: goto L_169340;
    case 0x169350u: goto L_169350;
    case 0x169358u: goto L_169358;
    case 0x169378u: goto L_169378;
    case 0x1693b4u: goto L_1693b4;
    case 0x1693d8u: goto L_1693d8;
    case 0x1693e0u: goto L_1693e0;
    case 0x16940cu: goto L_16940c;
    case 0x169430u: goto L_169430;
    case 0x169434u: goto L_169434;
    case 0x169464u: goto L_169464;
    case 0x169468u: goto L_169468;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_F(1) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1690bc; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x180000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x74a4u)));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_169314; } }
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0xa0u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2e48u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(7) + 0x5d34u); if (c) { goto L_169314; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_168f80; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_168f80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_169314; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x160000ull; if (c) { goto L_168fc8; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(2) = BZ_D(2) | 0x3570ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1daf28u, 0x168fc0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_168fc0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_168ff0;
L_168fc8:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(2) = BZ_D(2) | 0x3570ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x168fecu)) return; // mathfSubVector__FP8_fvectorT0T0
L_168fec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_168ff0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x168ff8u)) return; // mathfManhatDist__FP8_fvectorT0
L_168ff8:;
    BZ_F(1) = BZ_F(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); goto L_169314; } }
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_169314; } }
    BZ_D(2) = 0x180000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x5088u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x68u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3918u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa084u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(3), BZ_F(1)); if (c) { goto L_169314; } }
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x67f8u));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x7f68u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_169314; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); goto L_169314;
L_1690bc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x180000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(2) = BZ_D(2) | 0xf4a4ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0xd4u), BZ_W(0)); goto L_169310; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xd4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1690fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xd8u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_169314; } }
L_1690fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xdcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x160000ull; if (c) { goto L_169138; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(2) = BZ_D(2) | 0x3570ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x169130u)) return; // mathfSubVector__FP8_fvectorT0T0
L_169130:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_169164;
L_169138:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(2) = BZ_D(2) | 0x3570ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x169160u)) return; // mathfSubVector__FP8_fvectorT0T0
L_169160:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_169164:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x16916cu)) return; // mathfManhatDist__FP8_fvectorT0
L_16916c:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_169314; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2018u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1da298u, 0x1691b0u)) return;
L_1691b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xdcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xd8u))); goto L_1691d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xd4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1691d8; } }
    BZ_D(2) = 0x180000ull; goto L_169260;
L_1691d0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_16925c; } }
L_1691d8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x180000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(2) = BZ_D(2) | 0x3918ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x530u));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x160000ull; if (c) { goto L_16924c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(16) = BZ_D(16) | 0x3570ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4)); if (call.callGuest(8, 0x1daf28u, 0x169228u)) return; // mathfSubVector__FP8_fvectorT0T0
L_169228:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); goto L_1692cc;
L_16924c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xd8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xd4u), BZ_W(2)); goto L_1692f0;
L_16925c:;
    BZ_D(2) = 0x180000ull;
L_169260:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(2) = BZ_D(2) | 0x3918ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x530u));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x160000ull; if (c) { goto L_1692e4; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(16) = BZ_D(16) | 0x3570ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x1692acu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1692ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u);
L_1692cc:;
     if (call.callGuest(8, 0x1daef0u, 0x1692d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1692d4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x530u)); goto L_1692f4;
L_1692e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xd4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xd8u), BZ_W(2));
L_1692f0:;
    if (BZ_D(3) == 0) BZ_D(21) = BZ_D(0);
L_1692f4:;
    BZ_D(2) = 0x180000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0x3918ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_F(1)); goto L_169314;
L_169310:;
    st<uint32_t>(call, (BZ_W(18) + 0xd8u), BZ_W(0));
L_169314:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(2) = BZ_D(21) + BZ_D(0); if (c) { goto L_169464; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x2c4u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_169468; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(20) + 0x3c0u)); if (call.callGuest(8, 0x219b38u, 0x169340u)) return; // fptodp
L_169340:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x169350u)) return; // dpmul
L_169350:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x169358u)) return; // dptofp
L_169358:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x190u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(20));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x169378u)) return;
L_169378:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x160000ull; if (c) { goto L_1693e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(16) = BZ_D(16) | 0x3570ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1693b4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1693b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1693d8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1693d8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2018u))); goto L_169434;
L_1693e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(16) = BZ_D(16) | 0x3570ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x16940cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_16940c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u); if (call.callGuest(8, 0x1daef0u, 0x169430u)) return; // mathfAddVector__FP8_fvectorT0T0
L_169430:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2018u)));
L_169434:;
    BZ_D(5) = 0x180000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x68u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x3918u), BZ_F(1));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x60u));
    st<uint32_t>(call, (BZ_W(2) + 0x67f8u), BZ_F(0));
    BZ_D(2) = BZ_D(21) + BZ_D(0);
L_169464:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_169468:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x168ef0, 0x168f80u, 0x168fc0u, 0x168fc8u, 0x168fecu, 0x168ff0u, 0x168ff8u, 0x1690bcu, 0x1690fcu, 0x169130u, 0x169138u, 0x169160u, 0x169164u, 0x16916cu, 0x1691b0u, 0x1691d0u, 0x1691d8u, 0x169228u, 0x16924cu, 0x16925cu, 0x169260u, 0x1692acu, 0x1692ccu, 0x1692d4u, 0x1692e4u, 0x1692f0u, 0x1692f4u, 0x169310u, 0x169314u, 0x169340u, 0x169350u, 0x169358u, 0x169378u, 0x1693b4u, 0x1693d8u, 0x1693e0u, 0x16940cu, 0x169430u, 0x169434u, 0x169464u, 0x169468u);

// draw__9SkidMarks
TMB_ROUTINE(0x169490, "draw__9SkidMarks", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1694f0u: goto L_1694f0;
    case 0x1694fcu: goto L_1694fc;
    case 0x169504u: goto L_169504;
    case 0x169514u: goto L_169514;
    case 0x169520u: goto L_169520;
    case 0x169528u: goto L_169528;
    case 0x1695b8u: goto L_1695b8;
    case 0x1695d0u: goto L_1695d0;
    case 0x1695d4u: goto L_1695d4;
    case 0x169628u: goto L_169628;
    case 0x169640u: goto L_169640;
    case 0x169690u: goto L_169690;
    case 0x1696e8u: goto L_1696e8;
    case 0x169750u: goto L_169750;
    case 0x1697b8u: goto L_1697b8;
    case 0x169850u: goto L_169850;
    case 0x1698bcu: goto L_1698bc;
    case 0x1698d0u: goto L_1698d0;
    case 0x1698e8u: goto L_1698e8;
    case 0x1698f8u: goto L_1698f8;
    case 0x169914u: goto L_169914;
    case 0x169930u: goto L_169930;
    case 0x169934u: goto L_169934;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x20000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(2) | 0x8000ull; if (c) { goto L_169930; } }
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x27c0u)));
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(2) = 0x440000ull; if (c) { goto L_169504; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x1694f0u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1694f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1694fcu)) return; // hierSetCsDrawMe__FP3_csUc
L_1694fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_169934;
L_169504:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x6810u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x169514u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_169514:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4f28u, 0x169520u)) return; // hierSetCsDrawMe__FP3_csUc
L_169520:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
L_169528:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3a0u)));
    BZ_D(3) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_SD(8) < 9ll ? 1u : 0u;
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { if (call.checkpoint(32, 0x169528u)) return; goto L_169528; } }
    BZ_D(3) = 0x440000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x6810u); // skidBuffer
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x42u);
    st<uint64_t>(call, (BZ_W(5) + 0x80u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(5) + 0x88u), BZ_D(3));
    BZ_D(21) = bozo::sx32(BZ_W(5) + 0x90u);
    BZ_D(3) = 0x440000ull;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x6810u), BZ_W(0)); // skidBuffer
    BZ_D(2) = 0x20000ull;
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(21));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x27b8u)));
    { const bool c = BZ_SD(18) <= 0; BZ_D(25) = BZ_D(20) + BZ_D(0); if (c) { goto L_1698e8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(9) = bozo::sx32(BZ_W(5) + 0x98u);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7708u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
L_1695b8:;
    BZ_D(2) = BZ_SD(18) < 48ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = BZ_D(18) + BZ_D(0); if (c) { goto L_1695d0; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffd1u); goto L_1695d4;
L_1695d0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1695d4:;
    BZ_D(2) = 0x68000000ull;
    BZ_D(4) = 0x60010000ull;
    BZ_D(2) = BZ_D(2) | 0x40b5ull;
    BZ_D(5) = bozo::sx32(BZ_W(19) << 18);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(4) = BZ_D(4) | 0xb4ull;
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(9), BZ_W(4));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x3u);
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(5));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(25) == BZ_D(2); BZ_D(9) = bozo::sx32(BZ_W(9) + 0xcu); if (c) { goto L_169690; } }
    { const bool c = BZ_SD(19) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_169690; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x7708u);
    BZ_D(2) = bozo::sx32(BZ_W(25) << 6);
L_169628:;
    BZ_D(3) = bozo::sx32(BZ_W(11) << 2);
    BZ_D(15) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_169640:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xcu);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x3u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0xcu); if (c) { if (call.checkpoint(32, 0x169640u)) return; goto L_169640; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(25), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(25) == BZ_D(4); BZ_D(8) = BZ_D(15) + BZ_D(0); if (c) { goto L_169690; } }
    BZ_D(2) = BZ_SD(8) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(25) << 6); if (c) { if (call.checkpoint(32, 0x169628u)) return; goto L_169628; } }
L_169690:;
    BZ_D(2) = 0x1000000ull;
    BZ_D(3) = 0x15000000ull;
    BZ_D(2) = BZ_D(2) | 0x103ull;
    BZ_D(5) = 0x11000000ull;
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x3u);
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(2));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(9), BZ_W(5));
    { const bool c = BZ_SD(19) <= 0; BZ_D(9) = bozo::sx32(BZ_W(9) + 0xcu); if (c) { goto L_1698bc; } }
    BZ_D(3) = 0x20000ull;
    BZ_D(2) = 0x20000ull;
    BZ_D(23) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(24) = 0x6c010000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x78d8u);
    BZ_D(2) = BZ_D(2) | 0x9048ull;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3));
    BZ_D(30) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(24) = BZ_D(24) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0x4u);
L_1696e8:;
    BZ_D(5) = 0x303e0000ull;
    BZ_D(5) = BZ_D(5) | 0x4000ull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = BZ_D(5) | 0x8004ull;
    BZ_D(6) = BZ_D(8) < 0x1ull ? 1u : 0u;
    st<uint64_t>(call, BZ_W(29), BZ_D(5));
    BZ_D(3) = 0x6e040000ull;
    st<uint32_t>(call, BZ_W(9), BZ_W(24));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x412u);
    BZ_D(3) = BZ_D(3) | 0xc001ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x6u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(15) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(11) << 2);
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(8) << 26);
    st<uint32_t>(call, (BZ_W(9) + 0x14u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x18u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x18u);
    BZ_D(4) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_169750:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = 0x1000000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    { const bool c = BZ_SD(8) >= 0; BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u); if (c) { if (call.checkpoint(32, 0x169750u)) return; goto L_169750; } }
    BZ_D(2) = 0x6e040000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x6168u);
    BZ_D(2) = BZ_D(2) | 0xc002ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    st<uint32_t>(call, (BZ_W(7) + 0xfffffffcu), BZ_W(2));
    BZ_D(14) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = 0x440000ull;
    BZ_D(3) = bozo::sx32(BZ_W(11) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6563u); // smcSkidColors+0x3
    BZ_D(13) = bozo::sx32(BZ_W(30) + BZ_W(4));
    BZ_D(10) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(12) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1e0u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_1697b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(13)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(14)));
    BZ_D(3) = bozo::sx32(BZ_W(16) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(5) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(5);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 24);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    st<uint32_t>(call, BZ_W(10), BZ_W(6));
    { const bool c = BZ_SD(8) >= 0; BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4u); if (c) { if (call.checkpoint(32, 0x1697b8u)) return; goto L_1697b8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = 0x75040000ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    ctx->lo = BZ_D(3);
    BZ_D(4) = BZ_D(4) | 0x8003ull;
    BZ_D(2) = bozo::madd(ctx->hi, ctx->lo, BZ_W(20), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(11) << 2);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(6) = 0x10000000ull;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(7) + 0xfffffffcu), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
L_169850:;
    BZ_D(3) = bozo::sx32(BZ_W(8) >> 31);
    BZ_D(2) = BZ_D(8) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(4) = BZ_D(10) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(4) = BZ_D(0);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(2) = BZ_D(4) | BZ_D(6);
    BZ_D(3) = BZ_SD(0) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(4) = BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint32_t>(call, BZ_W(5), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = BZ_SD(8) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u); if (c) { if (call.checkpoint(32, 0x169850u)) return; goto L_169850; } }
    BZ_D(2) = 0x17000000ull;
    BZ_D(5) = 0x11000000ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(8) = BZ_D(15) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(7) + 0xfffffffcu), BZ_W(5));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x2u);
    BZ_D(2) = BZ_SD(8) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x8u); if (c) { if (call.checkpoint(32, 0x1696e8u)) return; goto L_1696e8; } }
L_1698bc:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(2) = 0x10000000ull; if (c) { goto L_1698d0; } }
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
L_1698d0:;
    BZ_D(2) = 0x1000000ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x404ull;
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    { const bool c = BZ_SD(18) > 0; BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u); if (c) { if (call.checkpoint(32, 0x1695b8u)) return; goto L_1695b8; } }
L_1698e8:;
    BZ_D(2) = BZ_D(11) & 0x3ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(11) << 2); if (c) { goto L_169914; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(21));
L_1698f8:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = BZ_D(11) & 0x3ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1698f8u)) return; goto L_1698f8; } }
L_169914:;
    BZ_D(2) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    BZ_D(4) = 0x60000000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 2));
    BZ_D(5) = 0x440000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x6810u); // skidBuffer
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(3) + 0x90u), BZ_W(2));
L_169930:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_169934:;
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
TMB_RESUMES(0x169490, 0x1694f0u, 0x1694fcu, 0x169504u, 0x169514u, 0x169520u, 0x169528u, 0x1695b8u, 0x1695d0u, 0x1695d4u, 0x169628u, 0x169640u, 0x169690u, 0x1696e8u, 0x169750u, 0x1697b8u, 0x169850u, 0x1698bcu, 0x1698d0u, 0x1698e8u, 0x1698f8u, 0x169914u, 0x169930u, 0x169934u);

TMB_PORT_ORIGINAL(0x169490);
}
