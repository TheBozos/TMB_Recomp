// TMB decompilation: tire, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// tireUpdateTires__7Vehicle
TMB_ROUTINE(0x189c90, "tireUpdateTires__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x189d68u: goto L_189d68;
    case 0x189dc0u: goto L_189dc0;
    case 0x189df4u: goto L_189df4;
    case 0x189e00u: goto L_189e00;
    case 0x189e0cu: goto L_189e0c;
    case 0x189e18u: goto L_189e18;
    case 0x189e3cu: goto L_189e3c;
    case 0x189e44u: goto L_189e44;
    case 0x189e4cu: goto L_189e4c;
    case 0x189e60u: goto L_189e60;
    case 0x189e84u: goto L_189e84;
    case 0x189e88u: goto L_189e88;
    case 0x189ef4u: goto L_189ef4;
    case 0x189efcu: goto L_189efc;
    case 0x189f0cu: goto L_189f0c;
    case 0x189f1cu: goto L_189f1c;
    case 0x189f38u: goto L_189f38;
    case 0x189f44u: goto L_189f44;
    case 0x189f48u: goto L_189f48;
    case 0x189f5cu: goto L_189f5c;
    case 0x189f6cu: goto L_189f6c;
    case 0x189f74u: goto L_189f74;
    case 0x189fd4u: goto L_189fd4;
    case 0x18a010u: goto L_18a010;
    case 0x18a058u: goto L_18a058;
    case 0x18a05cu: goto L_18a05c;
    case 0x18a06cu: goto L_18a06c;
    case 0x18a0a0u: goto L_18a0a0;
    case 0x18a0e8u: goto L_18a0e8;
    case 0x18a10cu: goto L_18a10c;
    case 0x18a110u: goto L_18a110;
    case 0x18a140u: goto L_18a140;
    case 0x18a144u: goto L_18a144;
    case 0x18a170u: goto L_18a170;
    case 0x18a184u: goto L_18a184;
    case 0x18a194u: goto L_18a194;
    case 0x18a1a0u: goto L_18a1a0;
    case 0x18a1acu: goto L_18a1ac;
    case 0x18a1b0u: goto L_18a1b0;
    case 0x18a1e0u: goto L_18a1e0;
    case 0x18a1ecu: goto L_18a1ec;
    case 0x18a204u: goto L_18a204;
    case 0x18a214u: goto L_18a214;
    case 0x18a220u: goto L_18a220;
    case 0x18a228u: goto L_18a228;
    case 0x18a254u: goto L_18a254;
    case 0x18a26cu: goto L_18a26c;
    case 0x18a270u: goto L_18a270;
    case 0x18a2c4u: goto L_18a2c4;
    case 0x18a2dcu: goto L_18a2dc;
    case 0x18a2e0u: goto L_18a2e0;
    case 0x18a334u: goto L_18a334;
    case 0x18a34cu: goto L_18a34c;
    case 0x18a368u: goto L_18a368;
    case 0x18a39cu: goto L_18a39c;
    case 0x18a3d4u: goto L_18a3d4;
    case 0x18a408u: goto L_18a408;
    case 0x18a42cu: goto L_18a42c;
    case 0x18a458u: goto L_18a458;
    case 0x18a474u: goto L_18a474;
    case 0x18a484u: goto L_18a484;
    case 0x18a4acu: goto L_18a4ac;
    case 0x18a4f0u: goto L_18a4f0;
    case 0x18a50cu: goto L_18a50c;
    case 0x18a510u: goto L_18a510;
    case 0x18a538u: goto L_18a538;
    case 0x18a554u: goto L_18a554;
    case 0x18a57cu: goto L_18a57c;
    case 0x18a598u: goto L_18a598;
    case 0x18a5b0u: goto L_18a5b0;
    case 0x18a5f8u: goto L_18a5f8;
    case 0x18a63cu: goto L_18a63c;
    case 0x18a658u: goto L_18a658;
    case 0x18a670u: goto L_18a670;
    case 0x18a674u: goto L_18a674;
    case 0x18a68cu: goto L_18a68c;
    case 0x18a6c4u: goto L_18a6c4;
    case 0x18a6e0u: goto L_18a6e0;
    case 0x18a704u: goto L_18a704;
    case 0x18a714u: goto L_18a714;
    case 0x18a724u: goto L_18a724;
    case 0x18a76cu: goto L_18a76c;
    case 0x18a780u: goto L_18a780;
    case 0x18a784u: goto L_18a784;
    case 0x18a79cu: goto L_18a79c;
    case 0x18a7c4u: goto L_18a7c4;
    case 0x18a7d4u: goto L_18a7d4;
    case 0x18a7e8u: goto L_18a7e8;
    case 0x18a818u: goto L_18a818;
    case 0x18a82cu: goto L_18a82c;
    case 0x18a840u: goto L_18a840;
    case 0x18a844u: goto L_18a844;
    case 0x18a884u: goto L_18a884;
    case 0x18a890u: goto L_18a890;
    case 0x18a8a8u: goto L_18a8a8;
    case 0x18a8b0u: goto L_18a8b0;
    case 0x18a8c0u: goto L_18a8c0;
    case 0x18a8c4u: goto L_18a8c4;
    case 0x18a8d8u: goto L_18a8d8;
    case 0x18a8ecu: goto L_18a8ec;
    case 0x18a920u: goto L_18a920;
    case 0x18a960u: goto L_18a960;
    case 0x18a96cu: goto L_18a96c;
    case 0x18a970u: goto L_18a970;
    case 0x18a9a8u: goto L_18a9a8;
    case 0x18a9d0u: goto L_18a9d0;
    case 0x18a9e0u: goto L_18a9e0;
    case 0x18a9e8u: goto L_18a9e8;
    case 0x18aa10u: goto L_18aa10;
    case 0x18aa18u: goto L_18aa18;
    case 0x18aa68u: goto L_18aa68;
    case 0x18aa98u: goto L_18aa98;
    case 0x18aaa8u: goto L_18aaa8;
    case 0x18aaacu: goto L_18aaac;
    case 0x18aabcu: goto L_18aabc;
    case 0x18aae4u: goto L_18aae4;
    case 0x18aaf4u: goto L_18aaf4;
    case 0x18ab04u: goto L_18ab04;
    case 0x18ab14u: goto L_18ab14;
    case 0x18ab30u: goto L_18ab30;
    case 0x18ab40u: goto L_18ab40;
    case 0x18ab50u: goto L_18ab50;
    case 0x18ab60u: goto L_18ab60;
    case 0x18ab68u: goto L_18ab68;
    case 0x18ab98u: goto L_18ab98;
    case 0x18aba0u: goto L_18aba0;
    case 0x18abacu: goto L_18abac;
    case 0x18abb0u: goto L_18abb0;
    case 0x18abd0u: goto L_18abd0;
    case 0x18abf0u: goto L_18abf0;
    case 0x18abf4u: goto L_18abf4;
    case 0x18ac10u: goto L_18ac10;
    case 0x18ac4cu: goto L_18ac4c;
    case 0x18ac54u: goto L_18ac54;
    case 0x18ac5cu: goto L_18ac5c;
    case 0x18ac88u: goto L_18ac88;
    case 0x18ac8cu: goto L_18ac8c;
    case 0x18ac90u: goto L_18ac90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffeb0u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_F(27));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(26));
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0xb20u);
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(25));
    BZ_D(22) = bozo::sx32(BZ_W(19) + 0xb10u);
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_F(22) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef8u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(26) = BZ_W(1);
    BZ_F(21) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x42700000ull;
    BZ_F(27) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ee0u)));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5a0u));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(3));
    BZ_D(1) = 0x45610000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(19) + 0x1ed8u));
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1ef8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x1ef4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1ee0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1edcu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(19) + 0x47eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(19) + 0x1efcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1eecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1ef0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1f0cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1f10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x1ed8u), BZ_F(22));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5a4u));
L_189d68:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u)));
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xccu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x34u))));
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0x2eu)); goto L_189e60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f08u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u); if (c) { goto L_189e4c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(26));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x189dc0u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_189dc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_F(20) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(20)); goto L_189e44; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x30u)); if (call.callGuest(8, 0x219b38u, 0x189df4u)) return; // fptodp
L_189df4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x189e00u)) return; // fptodp
L_189e00:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x189e0cu)) return; // fptodp
L_189e0c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x189e18u)) return; // fptodp
L_189e18:;
    BZ_D(10) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffad68u);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x189e3cu)) return;
L_189e3c:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_18a510;
L_189e44:;
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); goto L_18a50c;
L_189e4c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    st<uint32_t>(call, (BZ_W(19) + 0x1f0cu), BZ_W(23));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(26));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); goto L_18a50c;
L_189e60:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffec78u);
    BZ_D(2) = BZ_D(2) < 0x5aull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(5) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_189e84; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffff448u);
    BZ_D(2) = BZ_D(2) < 0x3e8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_189e88; } }
    st<uint8_t>(call, (BZ_W(5) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
L_189e84:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_189e88:;
    BZ_D(2) = 0x1b0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_189f38; } }
    st<uint32_t>(call, (BZ_W(19) + 0x1f10u), BZ_W(5));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(22) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, (BZ_W(22) + 0x30u)); if (c) { goto L_18a254; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x470u));
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 40;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_189f48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(4) = 0x150000ull; if (c) { goto L_189efc; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x189ef4u)) return; // AddMessage__7TheGameiiii
L_189ef4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x150000ull;
L_189efc:;
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1e70u);
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x108f70u, 0x189f0cu)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_189f0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x133ed8u, 0x189f1cu)) return; // gameGetStartPoint__7TheGameP7Vehiclei
L_189f1c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x1d8u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x1d8u), BZ_F(0)); goto L_18ac88;
L_189f38:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x1e70u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x189f44u)) return; // mathfCopyVector__FP8_fvectorT0
L_189f44:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(22) + 0x30u));
L_189f48:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = BZ_D(20) + BZ_D(0); if (c) { goto L_18a254; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x18b6b8u, 0x189f5cu)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_189f5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u); if (c) { goto L_189f74; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x189f6cu)) return; // mathfCopyVector__FP8_fvectorT0
L_189f6c:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); goto L_189fd4;
L_189f74:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x1eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffd88bu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); goto L_189fd4; } }
    st<uint32_t>(call, (BZ_W(19) + 0x1efcu), BZ_W(23));
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(23));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff0u));
    st<uint64_t>(call, (BZ_W(19) + 0x1e80u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff8u));
    st<uint64_t>(call, (BZ_W(19) + 0x1e88u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(20));
    st<uint64_t>(call, (BZ_W(19) + 0x1e90u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(20) + 0x8u));
    st<uint64_t>(call, (BZ_W(19) + 0x1e98u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(20) + 0x10u));
    st<uint64_t>(call, (BZ_W(19) + 0x1ea0u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(20) + 0x18u));
    st<uint64_t>(call, (BZ_W(19) + 0x1ea8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(20) + 0x20u));
    st<uint64_t>(call, (BZ_W(19) + 0x1eb0u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(20) + 0x28u));
    st<uint64_t>(call, (BZ_W(19) + 0x1eb8u), BZ_D(3));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
L_189fd4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x70u)); goto L_18a010; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(22), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x70u)); goto L_18a010; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
L_18a010:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f08u))); goto L_18a0a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u))); goto L_18a1b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_18a058; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1eecu)));
    { const bool c = BZ_D(2) != BZ_D(21); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18a05c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(4)); goto L_18a05c;
L_18a058:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_18a05c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(25)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = BZ_D(0) + BZ_D(0); goto L_18a06c; } }
L_18a06c:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u))); goto L_18a1b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5a8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); goto L_18a1ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u))); goto L_18a1b0;
L_18a0a0:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_18a0e8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3d8u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a0e8; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x1eu));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffed37u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x1a68u), BZ_W(23)); if (c) { goto L_18a1ac; } }
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(2)); goto L_18a1ac;
L_18a0e8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_18a110; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(22) = BZ_F(0); goto L_18a10c; } }
L_18a10c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
L_18a110:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(2)); if (c) { goto L_18a1ac; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_18a140; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u))); goto L_18a1b0; } }
    BZ_F(1) = BZ_F(1) ^ 0x80000000u; goto L_18a144;
L_18a140:;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
L_18a144:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_F(1)); if (c) { goto L_18a170; } }
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_F(2)); goto L_18a184;
L_18a170:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5acu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_F(0)); goto L_18a184; } }
L_18a184:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x78u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x188920u, 0x18a194u)) return; // suspSetBump__7Vehiclefi
L_18a194:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x18a1a0u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_18a1a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    st<uint32_t>(call, (BZ_W(16) + 0xb8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(2));
L_18a1ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u)));
L_18a1b0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_18a2e0; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x1eu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffe0u);
    BZ_D(2) = BZ_D(2) < 0xb98ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_F(0)); if (c) { goto L_18a1e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(5)); goto L_18a1ec;
L_18a1e0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(20) + 0x23u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
L_18a1ec:;
    st<uint16_t>(call, (BZ_W(16) + 0xa0u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2f4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(30) + BZ_D(0); if (c) { goto L_18a228; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x190u); if (call.callGuest(8, 0x1daff8u, 0x18a204u)) return; // mathfCopyMatrix__FPA3_fT0
L_18a204:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x18b570u, 0x18a214u)) return; // tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector
L_18a214:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1dbd98u, 0x18a220u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_18a220:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(16) + 0x9cu), BZ_F(0));
L_18a228:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(25));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_18a2e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ee0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x1ee0u), BZ_W(2)); goto L_18a2dc;
L_18a254:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u)); goto L_18a270; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x18a26cu)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_18a26c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u));
L_18a270:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(19) + 0x1ef4u), BZ_W(23)); if (c) { goto L_18a2c4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_18a2e0; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_18a2e0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_F(0)); goto L_18a2dc;
L_18a2c4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_F(0));
L_18a2dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
L_18a2e0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x6cu)); goto L_18a484; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1edcu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f04u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x1edcu), BZ_W(2)); if (c) { goto L_18a368; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f08u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu)); goto L_18a334; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu)); goto L_18a334; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu));
L_18a334:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(26), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_18a34c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
L_18a34c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc4u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(1)); goto L_18a42c;
L_18a368:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x6cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(6), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc4u))); if (c) { goto L_18a3d4; } }
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_18a39c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x220u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a3d4; } }
L_18a39c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f08u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(3), BZ_F(3));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(5), BZ_F(23));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(1)); goto L_18a408;
L_18a3d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f08u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(3), BZ_F(3));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(21));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(5), BZ_F(23));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
L_18a408:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(23));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(24));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(24));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(1));
L_18a42c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x38u)); if (c) { goto L_18a458; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_18a458; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x64u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
L_18a458:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a474; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(25));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0));
L_18a474:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(19) + 0x47eu), static_cast<uint8_t>(BZ_W(23))); goto L_18a4ac; } }
     goto L_18a4ac;
L_18a484:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    st<uint32_t>(call, (BZ_W(19) + 0x1ef8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5b0u));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f08u)));
L_18a4ac:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_18a510; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_18a510; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1eecu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1ac8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef0u))); goto L_18a4f0; } }
    st<uint32_t>(call, (BZ_W(19) + 0x1eecu), BZ_W(21)); goto L_18a50c;
L_18a4f0:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1ac8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x1ef0u), BZ_W(21)); goto L_18a50c; } }
L_18a50c:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_18a510:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x40u);
    BZ_D(2) = BZ_SD(21) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x40u); if (c) { if (call.checkpoint(32, 0x189d68u)) return; goto L_189d68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f08u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_18a5b0; } }
    st<uint32_t>(call, (BZ_W(19) + 0x1edcu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x1a90u);
L_18a538:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1eecu))); goto L_18a554; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1edcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x1edcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1eecu)));
L_18a554:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x38u));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1ac8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef0u))); goto L_18a57c; } }
    st<uint32_t>(call, (BZ_W(19) + 0x1eecu), BZ_W(21)); goto L_18a598;
L_18a57c:;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1ac8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x1ef0u), BZ_W(21)); goto L_18a598; } }
L_18a598:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(2) = BZ_SD(21) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18a538u)) return; goto L_18a538; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); goto L_18abf4;
L_18a5b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1edcu)));
    st<uint32_t>(call, (BZ_W(19) + 0x1ee8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef8u)));
    BZ_D(10) = BZ_D(7) + BZ_D(0);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5b4u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3e000000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5b8u));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5bcu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
L_18a5f8:;
    BZ_F(3) = BZ_W(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    { const bool c = BZ_D(10) != BZ_D(3); BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(2)); if (c) { goto L_18a68c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u)); goto L_18a784; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0xe8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(9), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a63c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(8)); goto L_18a674;
L_18a63c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a658; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5c0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu)); goto L_18a670;
L_18a658:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a674; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5c4u));
L_18a670:;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_18a674:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5c8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); goto L_18a714;
L_18a68c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_18a724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u)); goto L_18a784; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0xe8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(9), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a6c4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(5)); goto L_18a704;
L_18a6c4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a6e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(8)); goto L_18a704;
L_18a6e0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18a704; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu));
    BZ_D(1) = 0xffffffffbe000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_18a704:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
L_18a714:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(1)); goto L_18a780;
L_18a724:;
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); goto L_18a76c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u)); goto L_18a784; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(19) + 0x2ccu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(2)); goto L_18a780;
L_18a76c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x20c8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(0));
L_18a780:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u));
L_18a784:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(1)); goto L_18a79c; } }
L_18a79c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); goto L_18a82c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ee8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u)))); goto L_18a7c4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xa0u))));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x1ee8u), BZ_W(2)); goto L_18a840;
L_18a7c4:;
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_18a7d4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_18a840;
L_18a7d4:;
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { goto L_18a7e8; } }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18a840;
L_18a7e8:;
    { const bool c = BZ_D(4) != BZ_D(8);  if (c) { goto L_18a818; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_18a844; } }
    BZ_D(5) = BZ_D(5) ^ BZ_D(6);
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(6) = BZ_D(6) ^ BZ_D(5);
    st<uint32_t>(call, (BZ_W(19) + 0x1ee8u), BZ_W(4));
    BZ_D(5) = BZ_D(5) ^ BZ_D(6); goto L_18a840;
L_18a818:;
    { const bool c = BZ_D(4) != BZ_D(9); BZ_D(9) = BZ_D(4) + BZ_D(0); if (c) { goto L_18a840; } }
    BZ_D(9) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x1ee8u), BZ_W(4)); goto L_18a840;
L_18a82c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x1ed8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x1ed8u), BZ_F(1)); goto L_18a840; } }
L_18a840:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_18a844:;
    BZ_D(2) = BZ_SD(21) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18a5f8u)) return; goto L_18a5f8; } }
    { const bool c = BZ_D(11) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_18aa18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2f4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_18a970; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5ccu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_18a8c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1e0u); if (call.callGuest(8, 0x1da778u, 0x18a884u)) return; // mathfNormalize__FP8_fvectorT0
L_18a884:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x18a890u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_18a890:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x228u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x18a8a8u)) return; // boundFAngle__FPf
L_18a8a8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x50u)); if (call.callGuest(8, 0x2138b0u, 0x18a8b0u)) return; // cosf
L_18a8b0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1edcu)));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_18a8c4;
L_18a8c0:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5d0u));
L_18a8c4:;
    BZ_F(3) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x190u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x220u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x1a90u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3u);
L_18a8d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); if (c) { goto L_18a8ec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x9cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
L_18a8ec:;
    { const bool c = BZ_SD(21) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18a8d8u)) return; goto L_18a8d8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(21) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_18a920; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) - BZ_W(7));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(0));
L_18a920:;
    BZ_D(2) = bozo::sx32(BZ_W(21) - BZ_W(7));
    BZ_F(0) = BZ_W(7);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x220u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x18a960u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_18a960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x2f4u), BZ_W(0)); goto L_18a96c; } }
L_18a96c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_18a970:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0; } }
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(28)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(19) + 0x1a90u); if (c) { goto L_18a9e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3u);
L_18a9a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); if (c) { goto L_18a9d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x38u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_W(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(22));
    st<uint32_t>(call, (BZ_W(3) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x38u), BZ_F(1));
L_18a9d0:;
    { const bool c = BZ_SD(21) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18a9a8u)) return; goto L_18a9a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18a9e8;
L_18a9e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_18a9e8:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u); if (call.callGuest(8, 0x1d91f0u, 0x18aa10u)) return; // inputSetSpringSaturation__Fii
L_18aa10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0;
L_18aa18:;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_18aba0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_18aba0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x284u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18aa68; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_18aaac; } }
    BZ_D(20) = BZ_D(0) + BZ_D(0); goto L_18aa98;
L_18aa68:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5d8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x280u)); goto L_18aabc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_18aaa8; } }
L_18aa98:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3u); goto L_18aaf4;
L_18aaa8:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u);
L_18aaac:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18aaf4;
L_18aabc:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18aae4; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_18aaf4;
L_18aae4:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2u);
L_18aaf4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x18b960u, 0x18ab04u)) return; // tireCheckFallTimeAndDeltaZ__7Vehicleii
L_18ab04:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x18b960u, 0x18ab14u)) return; // tireCheckFallTimeAndDeltaZ__7Vehicleii
L_18ab14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18ab60; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x18b960u, 0x18ab30u)) return; // tireCheckFallTimeAndDeltaZ__7Vehicleii
L_18ab30:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18b960u, 0x18ab40u)) return; // tireCheckFallTimeAndDeltaZ__7Vehicleii
L_18ab40:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18b960u, 0x18ab50u)) return; // tireCheckFallTimeAndDeltaZ__7Vehicleii
L_18ab50:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18b960u, 0x18ab60u)) return; // tireCheckFallTimeAndDeltaZ__7Vehicleii
L_18ab60:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18bab0u, 0x18ab68u)) return; // tireCheckInitialDeltaZ__7Vehicle
L_18ab68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d91f0u, 0x18ab98u)) return; // inputSetSpringSaturation__Fii
L_18ab98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u))); goto L_18abb0;
L_18aba0:;
    { const bool c = BZ_D(11) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18abac; } }
    st<uint32_t>(call, (BZ_W(19) + 0x2f4u), BZ_W(2));
L_18abac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1f00u)));
L_18abb0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1790u))); goto L_18abd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1edcu)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x1f00u), BZ_W(0)); goto L_18abf0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); goto L_18abf4;
L_18abd0:;
    BZ_D(2) = BZ_SD(2) < 7ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { goto L_18abf4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1edcu)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18abf4; } }
    st<uint32_t>(call, (BZ_W(19) + 0x1f00u), BZ_W(2));
L_18abf0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_18abf4:;
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(19) + 0x47fu), static_cast<uint8_t>(BZ_W(0))); goto L_18ac4c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x480u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x47fu)))); goto L_18ac10; } }
    st<uint8_t>(call, (BZ_W(19) + 0x47fu), static_cast<uint8_t>(BZ_W(0))); goto L_18ac4c;
L_18ac10:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_18ac4c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x47eu))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_18ac4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef4u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_18ac4c; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x590u));
    BZ_D(3) = 0xff0000ull;
    BZ_D(3) = BZ_D(3) | 0xff00ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18ac4c; } }
    st<uint8_t>(call, (BZ_W(19) + 0x47fu), static_cast<uint8_t>(BZ_W(2)));
L_18ac4c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18adb8u, 0x18ac54u)) return; // tireUpdateCarRotation__7Vehicle
L_18ac54:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18b420u, 0x18ac5cu)) return; // tireUpdateCarHeight__7Vehicle
L_18ac5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u)); if (c) { goto L_18ac8c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); if (c) { goto L_18ac90; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18ac90; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x18bbe8u, 0x18ac88u)) return; // tireCalcLastRotChange__7Vehicleb
L_18ac88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
L_18ac8c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
L_18ac90:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x138u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x150u); return; }
}
TMB_RESUMES(0x189c90, 0x189d68u, 0x189dc0u, 0x189df4u, 0x189e00u, 0x189e0cu, 0x189e18u, 0x189e3cu, 0x189e44u, 0x189e4cu, 0x189e60u, 0x189e84u, 0x189e88u, 0x189ef4u, 0x189efcu, 0x189f0cu, 0x189f1cu, 0x189f38u, 0x189f44u, 0x189f48u, 0x189f5cu, 0x189f6cu, 0x189f74u, 0x189fd4u, 0x18a010u, 0x18a058u, 0x18a05cu, 0x18a06cu, 0x18a0a0u, 0x18a0e8u, 0x18a10cu, 0x18a110u, 0x18a140u, 0x18a144u, 0x18a170u, 0x18a184u, 0x18a194u, 0x18a1a0u, 0x18a1acu, 0x18a1b0u, 0x18a1e0u, 0x18a1ecu, 0x18a204u, 0x18a214u, 0x18a220u, 0x18a228u, 0x18a254u, 0x18a26cu, 0x18a270u, 0x18a2c4u, 0x18a2dcu, 0x18a2e0u, 0x18a334u, 0x18a34cu, 0x18a368u, 0x18a39cu, 0x18a3d4u, 0x18a408u, 0x18a42cu, 0x18a458u, 0x18a474u, 0x18a484u, 0x18a4acu, 0x18a4f0u, 0x18a50cu, 0x18a510u, 0x18a538u, 0x18a554u, 0x18a57cu, 0x18a598u, 0x18a5b0u, 0x18a5f8u, 0x18a63cu, 0x18a658u, 0x18a670u, 0x18a674u, 0x18a68cu, 0x18a6c4u, 0x18a6e0u, 0x18a704u, 0x18a714u, 0x18a724u, 0x18a76cu, 0x18a780u, 0x18a784u, 0x18a79cu, 0x18a7c4u, 0x18a7d4u, 0x18a7e8u, 0x18a818u, 0x18a82cu, 0x18a840u, 0x18a844u, 0x18a884u, 0x18a890u, 0x18a8a8u, 0x18a8b0u, 0x18a8c0u, 0x18a8c4u, 0x18a8d8u, 0x18a8ecu, 0x18a920u, 0x18a960u, 0x18a96cu, 0x18a970u, 0x18a9a8u, 0x18a9d0u, 0x18a9e0u, 0x18a9e8u, 0x18aa10u, 0x18aa18u, 0x18aa68u, 0x18aa98u, 0x18aaa8u, 0x18aaacu, 0x18aabcu, 0x18aae4u, 0x18aaf4u, 0x18ab04u, 0x18ab14u, 0x18ab30u, 0x18ab40u, 0x18ab50u, 0x18ab60u, 0x18ab68u, 0x18ab98u, 0x18aba0u, 0x18abacu, 0x18abb0u, 0x18abd0u, 0x18abf0u, 0x18abf4u, 0x18ac10u, 0x18ac4cu, 0x18ac54u, 0x18ac5cu, 0x18ac88u, 0x18ac8cu, 0x18ac90u);

TMB_WAITS(0x189c90);
// tireInitializeFreeFall__7VehicleP8_tireDat
TMB_ROUTINE(0x18ace0, "tireInitializeFreeFall__7VehicleP8_tireDat", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18ad30u: goto L_18ad30;
    case 0x18ad38u: goto L_18ad38;
    case 0x18ad50u: goto L_18ad50;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5dcu));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x17c4u)));
    st<uint32_t>(call, (BZ_W(5) + 0xbcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0xb8u), BZ_W(4));
    BZ_D(2) = BZ_SD(2) < 7ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(5) + 0x64u), BZ_F(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x60u), BZ_W(0)); if (c) { goto L_18ad30; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x1e8u)); goto L_18ad38; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5e0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x1e8u)); goto L_18ad38; } }
L_18ad30:;
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_W(0)); goto L_18ad50;
L_18ad38:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1ed0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(0)); goto L_18ad50; } }
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(1));
L_18ad50:;
    { st<uint32_t>(call, (BZ_W(5) + 0x6cu), BZ_W(0)); return; }
}
TMB_RESUMES(0x18ace0, 0x18ad30u, 0x18ad38u, 0x18ad50u);

// tireInitJump__7Vehicleif
TMB_ROUTINE(0x18ad58, "tireInitJump__7Vehicleif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18ad8cu: goto L_18ad8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1a90u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x18ad8cu)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_18ad8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x47eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x18ad58, 0x18ad8cu);

// tireUpdateCarRotation__7Vehicle
TMB_ROUTINE(0x18adb8, "tireUpdateCarRotation__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18ae08u: goto L_18ae08;
    case 0x18ae0cu: goto L_18ae0c;
    case 0x18ae1cu: goto L_18ae1c;
    case 0x18ae50u: goto L_18ae50;
    case 0x18ae84u: goto L_18ae84;
    case 0x18aee0u: goto L_18aee0;
    case 0x18aee8u: goto L_18aee8;
    case 0x18aef4u: goto L_18aef4;
    case 0x18aef8u: goto L_18aef8;
    case 0x18aefcu: goto L_18aefc;
    case 0x18af48u: goto L_18af48;
    case 0x18af68u: goto L_18af68;
    case 0x18af98u: goto L_18af98;
    case 0x18afacu: goto L_18afac;
    case 0x18afb8u: goto L_18afb8;
    case 0x18afc4u: goto L_18afc4;
    case 0x18afd0u: goto L_18afd0;
    case 0x18afd8u: goto L_18afd8;
    case 0x18afe8u: goto L_18afe8;
    case 0x18b000u: goto L_18b000;
    case 0x18b078u: goto L_18b078;
    case 0x18b080u: goto L_18b080;
    case 0x18b088u: goto L_18b088;
    case 0x18b0d0u: goto L_18b0d0;
    case 0x18b0d8u: goto L_18b0d8;
    case 0x18b0f8u: goto L_18b0f8;
    case 0x18b10cu: goto L_18b10c;
    case 0x18b110u: goto L_18b110;
    case 0x18b120u: goto L_18b120;
    case 0x18b128u: goto L_18b128;
    case 0x18b130u: goto L_18b130;
    case 0x18b164u: goto L_18b164;
    case 0x18b16cu: goto L_18b16c;
    case 0x18b188u: goto L_18b188;
    case 0x18b19cu: goto L_18b19c;
    case 0x18b1a0u: goto L_18b1a0;
    case 0x18b1b0u: goto L_18b1b0;
    case 0x18b1b4u: goto L_18b1b4;
    case 0x18b1b8u: goto L_18b1b8;
    case 0x18b1c4u: goto L_18b1c4;
    case 0x18b1d4u: goto L_18b1d4;
    case 0x18b228u: goto L_18b228;
    case 0x18b238u: goto L_18b238;
    case 0x18b244u: goto L_18b244;
    case 0x18b254u: goto L_18b254;
    case 0x18b260u: goto L_18b260;
    case 0x18b288u: goto L_18b288;
    case 0x18b2a0u: goto L_18b2a0;
    case 0x18b2acu: goto L_18b2ac;
    case 0x18b2c0u: goto L_18b2c0;
    case 0x18b2d4u: goto L_18b2d4;
    case 0x18b2e8u: goto L_18b2e8;
    case 0x18b2fcu: goto L_18b2fc;
    case 0x18b308u: goto L_18b308;
    case 0x18b314u: goto L_18b314;
    case 0x18b328u: goto L_18b328;
    case 0x18b338u: goto L_18b338;
    case 0x18b350u: goto L_18b350;
    case 0x18b35cu: goto L_18b35c;
    case 0x18b368u: goto L_18b368;
    case 0x18b37cu: goto L_18b37c;
    case 0x18b384u: goto L_18b384;
    case 0x18b388u: goto L_18b388;
    case 0x18b3dcu: goto L_18b3dc;
    case 0x18b3f0u: goto L_18b3f0;
    case 0x18b3f4u: goto L_18b3f4;
    case 0x18b3f8u: goto L_18b3f8;
    case 0x18b3fcu: goto L_18b3fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1798u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1790u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_18ae08; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(18) + 0xd0u); if (c) { goto L_18ae0c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x18bbe8u, 0x18ae08u)) return; // tireCalcLastRotChange__7Vehicleb
L_18ae08:;
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0xd0u);
L_18ae0c:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(30) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x18ae1cu)) return; // mathfCopyMatrix__FPA3_fT0
L_18ae1c:;
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_W(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_18aef8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1790u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_18ae50; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_18ae50; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_18ae50; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1ca0u); if (c) { goto L_18aefc; } }
L_18ae50:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x210u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x580u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x214u));
    st<uint32_t>(call, (BZ_W(18) + 0x1f0u), BZ_F(0));
    BZ_D(1) = 0x42700000ull;
    BZ_F(2) = BZ_W(1);
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(18) + 0x1f4u), BZ_F(1)); if (c) { goto L_18ae84; } }
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
L_18ae84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1ca0u); if (c) { goto L_18aefc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x438u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u))); if (c) { goto L_18aef8; } }
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x1f18u), BZ_W(2)); if (c) { goto L_18aef4; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18aee0; } }
    st<uint32_t>(call, (BZ_W(18) + 0x1f4u), BZ_F(2)); goto L_18aee8;
L_18aee0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5e8u));
    st<uint32_t>(call, (BZ_W(18) + 0x1f4u), BZ_F(0));
L_18aee8:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x110u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1f0u); if (call.callGuest(8, 0x1db230u, 0x18aef4u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_18aef4:;
    st<uint32_t>(call, (BZ_W(18) + 0x1f0u), BZ_W(0));
L_18aef8:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1ca0u);
L_18aefc:;
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x1ac0u);
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x1bb0u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1d90u);
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0xe0u);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(18) + 0xf0u); if (c) { goto L_18afd8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1f18u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(18) + 0x110u); if (c) { goto L_18afd8; } }
    BZ_F(3) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x1a90u);
    BZ_F(4) = BZ_F(3);
    BZ_F(2) = BZ_F(3);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
L_18af48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_18af68; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
L_18af68:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18af48u)) return; goto L_18af48; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x1f18u), BZ_W(0)); goto L_18afb8; } }
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x1a90u);
    BZ_F(4) = bozo::fdiv(ctx, BZ_F(4), BZ_F(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
L_18af98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_18afac; } }
    st<uint32_t>(call, (BZ_W(3) + 0x60u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_F(3));
L_18afac:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18af98u)) return; goto L_18af98; } }
    st<uint32_t>(call, (BZ_W(18) + 0x1f18u), BZ_W(0));
L_18afb8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x18afc4u)) return; // mathfMulMatrix__FPA3_fT0T0
L_18afc4:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x18afd0u)) return; // mathfCopyMatrix__FPA3_fT0
L_18afd0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); goto L_18b3f4;
L_18afd8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x18afe8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_18afe8:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x9cu), BZ_W(2)); if (call.callGuest(8, 0x1daf28u, 0x18b000u)) return; // mathfSubVector__FP8_fvectorT0T0
L_18b000:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x64u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, BZ_W(19), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(12));
    BZ_F(13) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18b080; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_18b080; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5ecu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5f0u));
     if (call.callGuest(8, 0x1ee1c8u, 0x18b078u)) return; // smoothEasyIn__Fffff
L_18b078:;
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(0));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_18b080:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x18b088u)) return; // mathfNormalize__FP8_fvectorT0
L_18b088:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1790u)));
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (c) { goto L_18b1b8; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x1e58u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x1e68u)); goto L_18b130; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u; if (c) { goto L_18b0d8; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x18b0d0u)) return; // mathfScaleVector__FP8_fvectorT0f
L_18b0d0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u); goto L_18b110;
L_18b0d8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x1e68u)); goto L_18b128; } }
    BZ_F(14) = BZ_F(12) ^ 0x80000000u;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x18b0f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_18b0f8:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x18b10cu)) return;
L_18b10c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
L_18b110:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x18b120u)) return; // mathfAddVector__FP8_fvectorT0T0
L_18b120:;
    BZ_D(21) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x1e68u));
L_18b128:;
    BZ_F(0) = BZ_W(0);
L_18b130:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u))); if (c) { goto L_18b1b8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1790u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_SD(3) < 6ll ? 1u : 0u; if (c) { goto L_18b16c; } }
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x18b164u)) return; // mathfScaleVector__FP8_fvectorT0f
L_18b164:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x80u); goto L_18b1a0;
L_18b16c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_18b1b4; } }
    BZ_F(14) = BZ_F(12) ^ 0x80000000u;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x18b188u)) return; // mathfSetFVector__FP8_fvectorfff
L_18b188:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x18b19cu)) return;
L_18b19c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x80u);
L_18b1a0:;
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x18b1b0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_18b1b0:;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
L_18b1b4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
L_18b1b8:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x18b1c4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_18b1c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u))); if (call.callGuest(8, 0x1daf28u, 0x18b1d4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_18b1d4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x64u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(20));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(5));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(20), BZ_F(3));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1da778u, 0x18b228u)) return; // mathfNormalize__FP8_fvectorT0
L_18b228:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x18b238u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b238:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x18b244u)) return; // mathfNormalize__FP8_fvectorT0
L_18b244:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x18b254u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b254:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x18b260u)) return; // mathfNormalize__FP8_fvectorT0
L_18b260:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18b37c; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x18b288u)) return; // mathfSetFVector__FP8_fvectorfff
L_18b288:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1790u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_18b2a0; } }
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_18b2ac; } }
L_18b2a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5f4u));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0)); goto L_18b308;
L_18b2ac:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_18b2c0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5f8u));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0)); goto L_18b308;
L_18b2c0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_18b2d4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa5fcu));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0)); goto L_18b308;
L_18b2d4:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_18b2e8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa600u));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(0)); goto L_18b308;
L_18b2e8:;
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_D(4) = 0x4f0000ull; goto L_18b2fc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa604u));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(0)); goto L_18b308;
L_18b2fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffada8u); if (call.callGuest(8, 0x21d1c8u, 0x18b308u)) return;
L_18b308:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x18b314u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_18b314:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da318u, 0x18b328u)) return; // mathfMulMatrix__FPA3_fT0T0
L_18b328:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x18b338u)) return; // mathfCopyMatrix__FPA3_fT0
L_18b338:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_18b368; } }
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x110u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x18b350u)) return; // mathfMulMatrix__FPA3_fT0T0
L_18b350:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x18b35cu)) return; // mathfCopyMatrix__FPA3_fT0
L_18b35c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x1f14u), BZ_W(2)); goto L_18b384;
L_18b368:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1f14u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x1f14u), BZ_W(0)); goto L_18b384; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x580u))); goto L_18b388;
L_18b37c:;
    st<uint32_t>(call, (BZ_W(18) + 0x1f14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x1f18u), BZ_W(2));
L_18b384:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x580u)));
L_18b388:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); if (c) { goto L_18b3f4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x120u)); if (c) { goto L_18b3f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x110u)); if (c) { goto L_18b3fc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0xd8u));
    BZ_D(1) = 0xffffffffc3340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_W(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2ccu)); goto L_18b3dc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa608u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2ccu));
L_18b3dc:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
     if (call.callGuest(8, 0x1d9370u, 0x18b3f0u)) return;
L_18b3f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
L_18b3f4:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
L_18b3f8:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
L_18b3fc:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x18adb8, 0x18ae08u, 0x18ae0cu, 0x18ae1cu, 0x18ae50u, 0x18ae84u, 0x18aee0u, 0x18aee8u, 0x18aef4u, 0x18aef8u, 0x18aefcu, 0x18af48u, 0x18af68u, 0x18af98u, 0x18afacu, 0x18afb8u, 0x18afc4u, 0x18afd0u, 0x18afd8u, 0x18afe8u, 0x18b000u, 0x18b078u, 0x18b080u, 0x18b088u, 0x18b0d0u, 0x18b0d8u, 0x18b0f8u, 0x18b10cu, 0x18b110u, 0x18b120u, 0x18b128u, 0x18b130u, 0x18b164u, 0x18b16cu, 0x18b188u, 0x18b19cu, 0x18b1a0u, 0x18b1b0u, 0x18b1b4u, 0x18b1b8u, 0x18b1c4u, 0x18b1d4u, 0x18b228u, 0x18b238u, 0x18b244u, 0x18b254u, 0x18b260u, 0x18b288u, 0x18b2a0u, 0x18b2acu, 0x18b2c0u, 0x18b2d4u, 0x18b2e8u, 0x18b2fcu, 0x18b308u, 0x18b314u, 0x18b328u, 0x18b338u, 0x18b350u, 0x18b35cu, 0x18b368u, 0x18b37cu, 0x18b384u, 0x18b388u, 0x18b3dcu, 0x18b3f0u, 0x18b3f4u, 0x18b3f8u, 0x18b3fcu);

// tireUpdateCarHeight__7Vehicle
TMB_ROUTINE(0x18b420, "tireUpdateCarHeight__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18b450u: goto L_18b450;
    case 0x18b468u: goto L_18b468;
    case 0x18b480u: goto L_18b480;
    case 0x18b4c0u: goto L_18b4c0;
    case 0x18b4d0u: goto L_18b4d0;
    case 0x18b4e0u: goto L_18b4e0;
    case 0x18b4f0u: goto L_18b4f0;
    case 0x18b500u: goto L_18b500;
    case 0x18b528u: goto L_18b528;
    case 0x18b530u: goto L_18b530;
    case 0x18b550u: goto L_18b550;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x240u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a90u); if (call.callGuest(8, 0x18b800u, 0x18b450u)) return; // tireGetPivotPointTire__7Vehicle
L_18b450:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x1b80u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1bb8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
L_18b468:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(16) = BZ_D(3) + BZ_D(0); goto L_18b480; } }
L_18b480:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { const bool c = BZ_SD(5) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18b468u)) return; goto L_18b468; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1da298u, 0x18b4c0u)) return;
L_18b4c0:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x18b4d0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_18b4d0:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x18b4e0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_18b4e0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x18b4f0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_18b4f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x18b500u)) return; // mathfCopyVector__FP8_fvectorT0
L_18b500:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x1e8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1ed0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18b530; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa60cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa610u));
     if (call.callGuest(8, 0x1ee1c8u, 0x18b528u)) return; // smoothEasyIn__Fffff
L_18b528:;
    st<uint32_t>(call, (BZ_W(17) + 0x1ed0u), BZ_F(0)); goto L_18b550;
L_18b530:;
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x1ed0u), BZ_F(0)); goto L_18b550; } }
    st<uint32_t>(call, (BZ_W(17) + 0x1ed0u), BZ_F(13));
L_18b550:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x18b420, 0x18b450u, 0x18b468u, 0x18b480u, 0x18b4c0u, 0x18b4d0u, 0x18b4e0u, 0x18b4f0u, 0x18b500u, 0x18b528u, 0x18b530u, 0x18b550u);

// tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector
TMB_ROUTINE(0x18b570, "tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18b5a4u: goto L_18b5a4;
    case 0x18b5b4u: goto L_18b5b4;
    case 0x18b5f8u: goto L_18b5f8;
    case 0x18b604u: goto L_18b604;
    case 0x18b614u: goto L_18b614;
    case 0x18b628u: goto L_18b628;
    case 0x18b638u: goto L_18b638;
    case 0x18b644u: goto L_18b644;
    case 0x18b64cu: goto L_18b64c;
    case 0x18b658u: goto L_18b658;
    case 0x18b668u: goto L_18b668;
    case 0x18b67cu: goto L_18b67c;
    case 0x18b68cu: goto L_18b68c;
    case 0x18b698u: goto L_18b698;
    case 0x18b69cu: goto L_18b69c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x18b5a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_18b5a4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x18b5b4u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b5b4:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa614u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_18b64c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u); if (call.callGuest(8, 0x1da6a8u, 0x18b5f8u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b5f8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x18b604u)) return; // mathfNormalize__FP8_fvectorT0
L_18b604:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x18b614u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b614:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x18b628u)) return; // mathfNormalize__FP8_fvectorT0
L_18b628:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x18b638u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b638:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x18b644u)) return; // mathfNormalize__FP8_fvectorT0
L_18b644:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_18b69c;
L_18b64c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x18b658u)) return; // mathfNormalize__FP8_fvectorT0
L_18b658:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x18b668u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b668:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x18b67cu)) return; // mathfNormalize__FP8_fvectorT0
L_18b67c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x18b68cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_18b68c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x18b698u)) return; // mathfNormalize__FP8_fvectorT0
L_18b698:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_18b69c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x18b570, 0x18b5a4u, 0x18b5b4u, 0x18b5f8u, 0x18b604u, 0x18b614u, 0x18b628u, 0x18b638u, 0x18b644u, 0x18b64cu, 0x18b658u, 0x18b668u, 0x18b67cu, 0x18b68cu, 0x18b698u, 0x18b69cu);

// tireIsDrivableSlope__7VehicleP8_fvector
TMB_ROUTINE(0x18b6b8, "tireIsDrivableSlope__7VehicleP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18b6e0u: goto L_18b6e0;
    case 0x18b740u: goto L_18b740;
    case 0x18b764u: goto L_18b764;
    case 0x18b76cu: goto L_18b76c;
    case 0x18b770u: goto L_18b770;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1daf88u, 0x18b6e0u)) return; // mathfCopyVector__FP8_fvectorT0
L_18b6e0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa618u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_18b770; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1e0u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_18b740; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1e4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_18b740; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1e8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_18b76c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
L_18b740:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_18b76c; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e0u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x18b764u)) return; // mathfDotProduct__FP8_fvectorT0
L_18b764:;
    BZ_D(2) = BZ_D(17) + BZ_D(0); goto L_18b770;
L_18b76c:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_18b770:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x18b6b8, 0x18b6e0u, 0x18b740u, 0x18b764u, 0x18b76cu, 0x18b770u);

// tireFixDrivableSlope__7VehicleP8_fvector
TMB_ROUTINE(0x18b788, "tireFixDrivableSlope__7VehicleP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18b7bcu: goto L_18b7bc;
    case 0x18b7ccu: goto L_18b7cc;
    case 0x18b7f0u: goto L_18b7f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_18b7f0; } }
     if (call.callGuest(8, 0x219b38u, 0x18b7bcu)) return; // fptodp
L_18b7bc:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0xffffadc8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x18b7ccu)) return; // dpcmp
L_18b7cc:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_18b7f0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(20));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1da778u); return; /* mathfNormalize__FP8_fvectorT0 */
L_18b7f0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x18b788, 0x18b7bcu, 0x18b7ccu, 0x18b7f0u);

// tireGetPivotPointTire__7Vehicle
TMB_ROUTINE(0x18b800, "tireGetPivotPointTire__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18b874u: goto L_18b874;
    case 0x18b8b0u: goto L_18b8b0;
    case 0x18b8e8u: goto L_18b8e8;
    case 0x18b8f4u: goto L_18b8f4;
    case 0x18b900u: goto L_18b900;
    case 0x18b91cu: goto L_18b91c;
    case 0x18b924u: goto L_18b924;
    case 0x18b934u: goto L_18b934;
    case 0x18b944u: goto L_18b944;
    case 0x18b950u: goto L_18b950;
    case 0x18b954u: goto L_18b954;
    default: break;
    }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1ee4u))); if (c) { goto L_18b950; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x1f0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1f4u));
    BZ_F(1) = BZ_F(3) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18b8b0; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18b874; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1d28u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); goto L_18b954; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e18u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); goto L_18b954; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1b48u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18b91c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1c38u)));
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(2); goto L_18b954;
L_18b874:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18b954; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1b48u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_18b954; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1c38u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18b954; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1d28u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); goto L_18b954; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e18u))); goto L_18b8f4;
L_18b8b0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18b900; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1c38u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18b954; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1d28u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1b48u))); goto L_18b8e8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); goto L_18b954;
L_18b8e8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_18b954; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e18u)));
L_18b8f4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(2); goto L_18b954;
L_18b900:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18b954; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1b48u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e18u))); goto L_18b924; } }
L_18b91c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_18b954;
L_18b924:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1c38u))); goto L_18b934; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); goto L_18b954;
L_18b934:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1d28u))); goto L_18b944; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18b954;
L_18b944:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(2); goto L_18b954;
L_18b950:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_18b954:;
    { st<uint32_t>(call, (BZ_W(4) + 0x1ee4u), BZ_W(5)); return; }
}
TMB_RESUMES(0x18b800, 0x18b874u, 0x18b8b0u, 0x18b8e8u, 0x18b8f4u, 0x18b900u, 0x18b91cu, 0x18b924u, 0x18b934u, 0x18b944u, 0x18b950u, 0x18b954u);

// tireCheckFallTimeAndDeltaZ__7Vehicleii
TMB_ROUTINE(0x18b960, "tireCheckFallTimeAndDeltaZ__7Vehicleii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18b9b8u: goto L_18b9b8;
    case 0x18b9d4u: goto L_18b9d4;
    case 0x18b9e0u: goto L_18b9e0;
    case 0x18b9f8u: goto L_18b9f8;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(6) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(6), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1a90u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1a90u);
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_18b9e0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa61cu));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1a0u)); if (c) { goto L_18b9b8; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa620u));
L_18b9b8:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(12), BZ_F(13)); if (call.callGuest(8, 0x1dc1d0u, 0x18b9d4u)) return; // mathfRandf__Fff
L_18b9d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(1));
L_18b9e0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x68u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(1)); goto L_18b9f8; } }
L_18b9f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x18b960, 0x18b9b8u, 0x18b9d4u, 0x18b9e0u, 0x18b9f8u);

// tirePlaneNormRotation__7VehicleP8_fvectorT1
TMB_ROUTINE(0x18ba10, "tirePlaneNormRotation__7VehicleP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18ba34u: goto L_18ba34;
    case 0x18ba4cu: goto L_18ba4c;
    case 0x18ba68u: goto L_18ba68;
    case 0x18ba70u: goto L_18ba70;
    case 0x18ba84u: goto L_18ba84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x18ba34u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_18ba34:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa624u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(16), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x18ba4cu)) return; // boundFAngle__FPf
L_18ba4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x18ba68u)) return; // boundFAngle__FPf
L_18ba68:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (call.callGuest(8, 0x2138b0u, 0x18ba70u)) return; // cosf
L_18ba70:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1)); if (call.callGuest(8, 0x213aa0u, 0x18ba84u)) return; // sinf
L_18ba84:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x18ba10, 0x18ba34u, 0x18ba4cu, 0x18ba68u, 0x18ba70u, 0x18ba84u);

// tireCheckInitialDeltaZ__7Vehicle
TMB_ROUTINE(0x18bab0, "tireCheckInitialDeltaZ__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18bae8u: goto L_18bae8;
    case 0x18bafcu: goto L_18bafc;
    case 0x18bb08u: goto L_18bb08;
    case 0x18bb14u: goto L_18bb14;
    case 0x18bb2cu: goto L_18bb2c;
    case 0x18bb34u: goto L_18bb34;
    case 0x18bb44u: goto L_18bb44;
    case 0x18bb54u: goto L_18bb54;
    case 0x18bb90u: goto L_18bb90;
    case 0x18bbacu: goto L_18bbac;
    case 0x18bbbcu: goto L_18bbbc;
    case 0x18bbccu: goto L_18bbcc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(1) = 0x447a0000ull;
    BZ_F(3) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(19) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x1a90u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(1) = 0xffffffffc47a0000ull;
    BZ_F(4) = BZ_W(1);
L_18bae8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u)); goto L_18bb34; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x1d0u)); if (call.callGuest(8, 0x219b38u, 0x18bafcu)) return; // fptodp
L_18bafc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x1d4u));
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x18bb08u)) return; // fptodp
L_18bb08:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x1d8u));
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x18bb14u)) return; // fptodp
L_18bb14:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xffffadd0u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x18bb2cu)) return;
L_18bb2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_18bbcc;
L_18bb34:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(0); goto L_18bb44; } }
L_18bb44:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(4) = BZ_F(0); goto L_18bb54; } }
L_18bb54:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18bae8u)) return; goto L_18bae8; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(4), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa628u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa62cu));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x1a90u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
L_18bb90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x68u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_18bbac; } }
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(3));
    BZ_F(0) = BZ_F(3);
L_18bbac:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(4)); goto L_18bbbc; } }
L_18bbbc:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { const bool c = BZ_SD(5) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0xf0u); if (c) { if (call.checkpoint(32, 0x18bb90u)) return; goto L_18bb90; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_18bbcc:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x18bab0, 0x18bae8u, 0x18bafcu, 0x18bb08u, 0x18bb14u, 0x18bb2cu, 0x18bb34u, 0x18bb44u, 0x18bb54u, 0x18bb90u, 0x18bbacu, 0x18bbbcu, 0x18bbccu);

// tireCalcLastRotChange__7Vehicleb
TMB_ROUTINE(0x18bbe8, "tireCalcLastRotChange__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18bc30u: goto L_18bc30;
    case 0x18bc4cu: goto L_18bc4c;
    case 0x18bc54u: goto L_18bc54;
    case 0x18bc70u: goto L_18bc70;
    case 0x18bc7cu: goto L_18bc7c;
    case 0x18bc8cu: goto L_18bc8c;
    case 0x18bc9cu: goto L_18bc9c;
    case 0x18bca8u: goto L_18bca8;
    case 0x18bcacu: goto L_18bcac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16)); if (c) { goto L_18bc54; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2d4u)); goto L_18bc30; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1790u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2d4u)); goto L_18bc30; } }
    st<uint8_t>(call, (BZ_W(19) + 0x490u), static_cast<uint8_t>(BZ_W(0))); goto L_18bca8;
L_18bc30:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa630u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18bca8; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x1a0u); if (call.callGuest(8, 0x1ac7e8u, 0x18bc4cu)) return; // vehicleInitRollOver__7VehicleP8_fvector
L_18bc4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_18bcac;
L_18bc54:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0xd0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x200u); if (call.callGuest(8, 0x1dab78u, 0x18bc70u)) return; // mathfMatricesToRotAxis__FP8_fvectorPA3_fT1
L_18bc70:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daa30u, 0x18bc7cu)) return; // mathfRotAxisToMatrix__FPA3_fP8_fvector
L_18bc7c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbc60u, 0x18bc8cu)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_18bc8c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x18bc9cu)) return;
L_18bc9c:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x210u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x18bca8u)) return; // mathfCopyVector__FP8_fvectorT0
L_18bca8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_18bcac:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x18bbe8, 0x18bc30u, 0x18bc4cu, 0x18bc54u, 0x18bc70u, 0x18bc7cu, 0x18bc8cu, 0x18bc9cu, 0x18bca8u, 0x18bcacu);

}
