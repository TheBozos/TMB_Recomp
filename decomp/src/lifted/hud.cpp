// TMB decompilation: hud, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// __3Hud
TMB_ROUTINE(0x13aca0, "__3Hud", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    { st<uint32_t>(call, (BZ_W(4) + 0x7fcu), BZ_W(0)); return; }
}

// ParseHudElements__FiiP9_hierhead
TMB_ROUTINE(0x13acb0, "ParseHudElements__FiiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13ad0cu: goto L_13ad0c;
    case 0x13ad34u: goto L_13ad34;
    case 0x13ad3cu: goto L_13ad3c;
    case 0x13ad60u: goto L_13ad60;
    case 0x13ad78u: goto L_13ad78;
    case 0x13ada0u: goto L_13ada0;
    case 0x13ada8u: goto L_13ada8;
    case 0x13adccu: goto L_13adcc;
    case 0x13ade4u: goto L_13ade4;
    case 0x13ae00u: goto L_13ae00;
    case 0x13ae24u: goto L_13ae24;
    case 0x13ae3cu: goto L_13ae3c;
    case 0x13ae60u: goto L_13ae60;
    case 0x13ae84u: goto L_13ae84;
    case 0x13aea8u: goto L_13aea8;
    case 0x13aeccu: goto L_13aecc;
    case 0x13aef0u: goto L_13aef0;
    case 0x13af14u: goto L_13af14;
    case 0x13af38u: goto L_13af38;
    case 0x13af5cu: goto L_13af5c;
    case 0x13af80u: goto L_13af80;
    case 0x13afa4u: goto L_13afa4;
    case 0x13afc8u: goto L_13afc8;
    case 0x13afecu: goto L_13afec;
    case 0x13b010u: goto L_13b010;
    case 0x13b034u: goto L_13b034;
    case 0x13b058u: goto L_13b058;
    case 0x13b07cu: goto L_13b07c;
    case 0x13b0a0u: goto L_13b0a0;
    case 0x13b0c4u: goto L_13b0c4;
    case 0x13b0e8u: goto L_13b0e8;
    case 0x13b10cu: goto L_13b10c;
    case 0x13b130u: goto L_13b130;
    case 0x13b154u: goto L_13b154;
    case 0x13b178u: goto L_13b178;
    case 0x13b19cu: goto L_13b19c;
    case 0x13b1c0u: goto L_13b1c0;
    case 0x13b1e4u: goto L_13b1e4;
    case 0x13b208u: goto L_13b208;
    case 0x13b22cu: goto L_13b22c;
    case 0x13b250u: goto L_13b250;
    case 0x13b274u: goto L_13b274;
    case 0x13b298u: goto L_13b298;
    case 0x13b2bcu: goto L_13b2bc;
    case 0x13b2e0u: goto L_13b2e0;
    case 0x13b304u: goto L_13b304;
    case 0x13b328u: goto L_13b328;
    case 0x13b34cu: goto L_13b34c;
    case 0x13b370u: goto L_13b370;
    case 0x13b394u: goto L_13b394;
    case 0x13b3b8u: goto L_13b3b8;
    case 0x13b3dcu: goto L_13b3dc;
    case 0x13b400u: goto L_13b400;
    case 0x13b424u: goto L_13b424;
    case 0x13b448u: goto L_13b448;
    case 0x13b46cu: goto L_13b46c;
    case 0x13b490u: goto L_13b490;
    case 0x13b4b4u: goto L_13b4b4;
    case 0x13b4d8u: goto L_13b4d8;
    case 0x13b4fcu: goto L_13b4fc;
    case 0x13b520u: goto L_13b520;
    case 0x13b544u: goto L_13b544;
    case 0x13b568u: goto L_13b568;
    case 0x13b58cu: goto L_13b58c;
    case 0x13b5b0u: goto L_13b5b0;
    case 0x13b5d4u: goto L_13b5d4;
    case 0x13b5f8u: goto L_13b5f8;
    case 0x13b61cu: goto L_13b61c;
    case 0x13b650u: goto L_13b650;
    case 0x13b698u: goto L_13b698;
    case 0x13b6b0u: goto L_13b6b0;
    case 0x13b6e4u: goto L_13b6e4;
    case 0x13b72cu: goto L_13b72c;
    case 0x13b744u: goto L_13b744;
    case 0x13b778u: goto L_13b778;
    case 0x13b7c0u: goto L_13b7c0;
    case 0x13b7d8u: goto L_13b7d8;
    case 0x13b80cu: goto L_13b80c;
    case 0x13b854u: goto L_13b854;
    case 0x13b86cu: goto L_13b86c;
    case 0x13b870u: goto L_13b870;
    case 0x13b874u: goto L_13b874;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffe0bfu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
    BZ_D(2) = BZ_D(3) < 0xd8ull ? 1u : 0u;
    BZ_D(6) = BZ_SD(7) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (BZ_D(6) != 0) BZ_D(16) = BZ_D(5); if (c) { goto L_13b86c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6a30u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x13ad0cu: goto L_13ad0c; case 0x13ad78u: goto L_13ad78; case 0x13ade4u: goto L_13ade4; case 0x13b86cu: goto L_13b86c; case 0x13ae3cu: goto L_13ae3c; case 0x13ae84u: goto L_13ae84; case 0x13aea8u: goto L_13aea8; case 0x13ae60u: goto L_13ae60; case 0x13aeccu: goto L_13aecc; case 0x13aef0u: goto L_13aef0; case 0x13af14u: goto L_13af14; case 0x13af5cu: goto L_13af5c; case 0x13af38u: goto L_13af38; case 0x13af80u: goto L_13af80; case 0x13afc8u: goto L_13afc8; case 0x13afa4u: goto L_13afa4; case 0x13afecu: goto L_13afec; case 0x13b010u: goto L_13b010; case 0x13b034u: goto L_13b034; case 0x13b058u: goto L_13b058; case 0x13b07cu: goto L_13b07c; case 0x13b0a0u: goto L_13b0a0; case 0x13b0c4u: goto L_13b0c4; case 0x13b0e8u: goto L_13b0e8; case 0x13b10cu: goto L_13b10c; case 0x13b130u: goto L_13b130; case 0x13b22cu: goto L_13b22c; case 0x13b1e4u: goto L_13b1e4; case 0x13b208u: goto L_13b208; case 0x13b154u: goto L_13b154; case 0x13b178u: goto L_13b178; case 0x13b19cu: goto L_13b19c; case 0x13b298u: goto L_13b298; case 0x13b2bcu: goto L_13b2bc; case 0x13b2e0u: goto L_13b2e0; case 0x13b304u: goto L_13b304; case 0x13b328u: goto L_13b328; case 0x13b34cu: goto L_13b34c; case 0x13b1c0u: goto L_13b1c0; case 0x13b370u: goto L_13b370; case 0x13b394u: goto L_13b394; case 0x13b250u: goto L_13b250; case 0x13b274u: goto L_13b274; case 0x13b490u: goto L_13b490; case 0x13b4b4u: goto L_13b4b4; case 0x13b4d8u: goto L_13b4d8; case 0x13b544u: goto L_13b544; case 0x13b4fcu: goto L_13b4fc; case 0x13b568u: goto L_13b568; case 0x13b58cu: goto L_13b58c; case 0x13b520u: goto L_13b520; case 0x13b5b0u: goto L_13b5b0; case 0x13b5d4u: goto L_13b5d4; case 0x13b3b8u: goto L_13b3b8; case 0x13b3dcu: goto L_13b3dc; case 0x13b400u: goto L_13b400; case 0x13b424u: goto L_13b424; case 0x13b46cu: goto L_13b46c; case 0x13b448u: goto L_13b448; case 0x13b61cu: goto L_13b61c; case 0x13b7d8u: goto L_13b7d8; case 0x13b744u: goto L_13b744; case 0x13b6b0u: goto L_13b6b0; case 0x13b5f8u: goto L_13b5f8; default: break; } call.jumpGuest(target); return; }
L_13ad0c:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_13ad34; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_13b870; } }
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_13b874; } }
L_13ad34:;
    BZ_D(16) = bozo::sx32(BZ_W(16) << 2); if (call.callGuest(8, 0x1d4e58u, 0x13ad3cu)) return; // csCreate__Fv
L_13ad3c:;
    BZ_D(3) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc548u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1d4ed8u, 0x13ad60u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_13ad60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4eb8u); return; /* hierCsAddToCsList__FP3_cs */
L_13ad78:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_13ada0; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_13b870; } }
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_13b874; } }
L_13ada0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) << 2); if (call.callGuest(8, 0x1d4e58u, 0x13ada8u)) return; // csCreate__Fv
L_13ada8:;
    BZ_D(3) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc558u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1d4ed8u, 0x13adccu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_13adcc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4eb8u); return; /* hierCsAddToCsList__FP3_cs */
L_13ade4:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_13b870; } }
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_13b874; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) << 2); if (call.callGuest(8, 0x1d4e58u, 0x13ae00u)) return; // csCreate__Fv
L_13ae00:;
    BZ_D(3) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc558u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1d4ed8u, 0x13ae24u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_13ae24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4eb8u); return; /* hierCsAddToCsList__FP3_cs */
L_13ae3c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46a0u), BZ_W(17)); goto L_13b86c;
L_13ae60:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4728u), BZ_W(17)); goto L_13b86c;
L_13ae84:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46a4u), BZ_W(17)); goto L_13b86c;
L_13aea8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x472cu), BZ_W(17)); goto L_13b86c;
L_13aecc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46ccu), BZ_W(17)); goto L_13b86c;
L_13aef0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46d0u), BZ_W(17)); goto L_13b86c;
L_13af14:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46d4u), BZ_W(17)); goto L_13b86c;
L_13af38:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46e0u), BZ_W(17)); goto L_13b86c;
L_13af5c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46d8u), BZ_W(17)); goto L_13b86c;
L_13af80:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46e4u), BZ_W(17)); goto L_13b86c;
L_13afa4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46dcu), BZ_W(17)); goto L_13b86c;
L_13afc8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46e8u), BZ_W(17)); goto L_13b86c;
L_13afec:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4730u), BZ_W(17)); goto L_13b86c;
L_13b010:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4734u), BZ_W(17)); goto L_13b86c;
L_13b034:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4738u), BZ_W(17)); goto L_13b86c;
L_13b058:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x473cu), BZ_W(17)); goto L_13b86c;
L_13b07c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4740u), BZ_W(17)); goto L_13b86c;
L_13b0a0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4744u), BZ_W(17)); goto L_13b86c;
L_13b0c4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4748u), BZ_W(17)); goto L_13b86c;
L_13b0e8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x474cu), BZ_W(17)); goto L_13b86c;
L_13b10c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4750u), BZ_W(17)); goto L_13b86c;
L_13b130:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4754u), BZ_W(17)); goto L_13b86c;
L_13b154:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4758u), BZ_W(17)); goto L_13b86c;
L_13b178:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x475cu), BZ_W(17)); goto L_13b86c;
L_13b19c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4760u), BZ_W(17)); goto L_13b86c;
L_13b1c0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4764u), BZ_W(17)); goto L_13b86c;
L_13b1e4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4768u), BZ_W(17)); goto L_13b86c;
L_13b208:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x476cu), BZ_W(17)); goto L_13b86c;
L_13b22c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4770u), BZ_W(17)); goto L_13b86c;
L_13b250:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4774u), BZ_W(17)); goto L_13b86c;
L_13b274:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4778u), BZ_W(17)); goto L_13b86c;
L_13b298:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x477cu), BZ_W(17)); goto L_13b86c;
L_13b2bc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4780u), BZ_W(17)); goto L_13b86c;
L_13b2e0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4784u), BZ_W(17)); goto L_13b86c;
L_13b304:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4788u), BZ_W(17)); goto L_13b86c;
L_13b328:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x478cu), BZ_W(17)); goto L_13b86c;
L_13b34c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4790u), BZ_W(17)); goto L_13b86c;
L_13b370:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4794u), BZ_W(17)); goto L_13b86c;
L_13b394:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47a0u), BZ_W(17)); goto L_13b86c;
L_13b3b8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47d8u), BZ_W(17)); goto L_13b86c;
L_13b3dc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47d4u), BZ_W(17)); goto L_13b86c;
L_13b400:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47ecu), BZ_W(17)); goto L_13b86c;
L_13b424:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47f0u), BZ_W(17)); goto L_13b86c;
L_13b448:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47f4u), BZ_W(17)); goto L_13b86c;
L_13b46c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47f8u), BZ_W(17)); goto L_13b86c;
L_13b490:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47acu), BZ_W(17)); goto L_13b86c;
L_13b4b4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47b0u), BZ_W(17)); goto L_13b86c;
L_13b4d8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47b4u), BZ_W(17)); goto L_13b86c;
L_13b4fc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47b8u), BZ_W(17)); goto L_13b86c;
L_13b520:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47bcu), BZ_W(17)); goto L_13b86c;
L_13b544:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47c0u), BZ_W(17)); goto L_13b86c;
L_13b568:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47c4u), BZ_W(17)); goto L_13b86c;
L_13b58c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47c8u), BZ_W(17)); goto L_13b86c;
L_13b5b0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47ccu), BZ_W(17)); goto L_13b86c;
L_13b5d4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x47d0u), BZ_W(17)); goto L_13b86c;
L_13b5f8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46c8u), BZ_W(17)); goto L_13b86c;
L_13b61c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { goto L_13b650; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46b8u), BZ_W(17)); goto L_13b86c;
L_13b650:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_13b698; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x46a8u), BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x46ecu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x14u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x46f0u), BZ_F(0)); goto L_13b86c;
L_13b698:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x69a0u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x21d1c8u); return;
L_13b6b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { goto L_13b6e4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46bcu), BZ_W(17)); goto L_13b86c;
L_13b6e4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_13b72c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x46acu), BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x46f4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x46f8u), BZ_F(0)); goto L_13b86c;
L_13b72c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x69c0u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x21d1c8u); return;
L_13b744:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { goto L_13b778; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46c0u), BZ_W(17)); goto L_13b86c;
L_13b778:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_13b7c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x46b0u), BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x46fcu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x4700u), BZ_F(0)); goto L_13b86c;
L_13b7c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x69e0u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x21d1c8u); return;
L_13b7d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { goto L_13b80c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x46c4u), BZ_W(17)); goto L_13b86c;
L_13b80c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_13b854; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x46b4u), BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4704u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x4708u), BZ_F(0)); goto L_13b86c;
L_13b854:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6a00u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x21d1c8u); return;
L_13b86c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_13b870:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_13b874:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x13acb0, 0x13ad0cu, 0x13ad34u, 0x13ad3cu, 0x13ad60u, 0x13ad78u, 0x13ada0u, 0x13ada8u, 0x13adccu, 0x13ade4u, 0x13ae00u, 0x13ae24u, 0x13ae3cu, 0x13ae60u, 0x13ae84u, 0x13aea8u, 0x13aeccu, 0x13aef0u, 0x13af14u, 0x13af38u, 0x13af5cu, 0x13af80u, 0x13afa4u, 0x13afc8u, 0x13afecu, 0x13b010u, 0x13b034u, 0x13b058u, 0x13b07cu, 0x13b0a0u, 0x13b0c4u, 0x13b0e8u, 0x13b10cu, 0x13b130u, 0x13b154u, 0x13b178u, 0x13b19cu, 0x13b1c0u, 0x13b1e4u, 0x13b208u, 0x13b22cu, 0x13b250u, 0x13b274u, 0x13b298u, 0x13b2bcu, 0x13b2e0u, 0x13b304u, 0x13b328u, 0x13b34cu, 0x13b370u, 0x13b394u, 0x13b3b8u, 0x13b3dcu, 0x13b400u, 0x13b424u, 0x13b448u, 0x13b46cu, 0x13b490u, 0x13b4b4u, 0x13b4d8u, 0x13b4fcu, 0x13b520u, 0x13b544u, 0x13b568u, 0x13b58cu, 0x13b5b0u, 0x13b5d4u, 0x13b5f8u, 0x13b61cu, 0x13b650u, 0x13b698u, 0x13b6b0u, 0x13b6e4u, 0x13b72cu, 0x13b744u, 0x13b778u, 0x13b7c0u, 0x13b7d8u, 0x13b80cu, 0x13b854u, 0x13b86cu, 0x13b870u, 0x13b874u);

// updateCounters__3Hud
TMB_ROUTINE(0x13b880, "updateCounters__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13b8c8u: goto L_13b8c8;
    case 0x13b8d4u: goto L_13b8d4;
    case 0x13b904u: goto L_13b904;
    case 0x13b910u: goto L_13b910;
    case 0x13b91cu: goto L_13b91c;
    case 0x13b92cu: goto L_13b92c;
    case 0x13b934u: goto L_13b934;
    case 0x13b958u: goto L_13b958;
    case 0x13b960u: goto L_13b960;
    case 0x13b980u: goto L_13b980;
    case 0x13b98cu: goto L_13b98c;
    case 0x13b9b8u: goto L_13b9b8;
    case 0x13b9c4u: goto L_13b9c4;
    case 0x13b9d0u: goto L_13b9d0;
    case 0x13b9e0u: goto L_13b9e0;
    case 0x13b9e8u: goto L_13b9e8;
    case 0x13b9ecu: goto L_13b9ec;
    case 0x13b9f0u: goto L_13b9f0;
    case 0x13ba0cu: goto L_13ba0c;
    case 0x13ba1cu: goto L_13ba1c;
    case 0x13ba24u: goto L_13ba24;
    case 0x13ba44u: goto L_13ba44;
    case 0x13ba48u: goto L_13ba48;
    case 0x13ba70u: goto L_13ba70;
    case 0x13ba7cu: goto L_13ba7c;
    case 0x13baacu: goto L_13baac;
    case 0x13bad8u: goto L_13bad8;
    case 0x13bae4u: goto L_13bae4;
    case 0x13baf8u: goto L_13baf8;
    case 0x13bb00u: goto L_13bb00;
    case 0x13bb0cu: goto L_13bb0c;
    case 0x13bb50u: goto L_13bb50;
    case 0x13bb80u: goto L_13bb80;
    case 0x13bb90u: goto L_13bb90;
    case 0x13bb98u: goto L_13bb98;
    case 0x13bbbcu: goto L_13bbbc;
    case 0x13bbc4u: goto L_13bbc4;
    case 0x13bbdcu: goto L_13bbdc;
    case 0x13bbecu: goto L_13bbec;
    case 0x13bbf4u: goto L_13bbf4;
    case 0x13bbfcu: goto L_13bbfc;
    case 0x13bc18u: goto L_13bc18;
    case 0x13bc28u: goto L_13bc28;
    case 0x13bc30u: goto L_13bc30;
    case 0x13bc38u: goto L_13bc38;
    case 0x13bc78u: goto L_13bc78;
    case 0x13bc88u: goto L_13bc88;
    case 0x13bc98u: goto L_13bc98;
    case 0x13bca0u: goto L_13bca0;
    case 0x13bcb4u: goto L_13bcb4;
    case 0x13bcc8u: goto L_13bcc8;
    case 0x13bcd8u: goto L_13bcd8;
    case 0x13bce0u: goto L_13bce0;
    case 0x13bd0cu: goto L_13bd0c;
    case 0x13bd14u: goto L_13bd14;
    case 0x13bd28u: goto L_13bd28;
    case 0x13bd38u: goto L_13bd38;
    case 0x13bd40u: goto L_13bd40;
    case 0x13bd44u: goto L_13bd44;
    case 0x13bd48u: goto L_13bd48;
    case 0x13bd64u: goto L_13bd64;
    case 0x13bd74u: goto L_13bd74;
    case 0x13bd7cu: goto L_13bd7c;
    case 0x13bd9cu: goto L_13bd9c;
    case 0x13bda0u: goto L_13bda0;
    case 0x13bdbcu: goto L_13bdbc;
    case 0x13bdccu: goto L_13bdcc;
    case 0x13bdd4u: goto L_13bdd4;
    case 0x13bde8u: goto L_13bde8;
    case 0x13be24u: goto L_13be24;
    case 0x13be34u: goto L_13be34;
    case 0x13be44u: goto L_13be44;
    case 0x13be4cu: goto L_13be4c;
    case 0x13be60u: goto L_13be60;
    case 0x13be70u: goto L_13be70;
    case 0x13be78u: goto L_13be78;
    case 0x13be9cu: goto L_13be9c;
    case 0x13bea4u: goto L_13bea4;
    case 0x13beb8u: goto L_13beb8;
    case 0x13bec8u: goto L_13bec8;
    case 0x13bed0u: goto L_13bed0;
    case 0x13bed8u: goto L_13bed8;
    case 0x13bef4u: goto L_13bef4;
    case 0x13bf04u: goto L_13bf04;
    case 0x13bf0cu: goto L_13bf0c;
    case 0x13bf10u: goto L_13bf10;
    case 0x13bf1cu: goto L_13bf1c;
    case 0x13bf2cu: goto L_13bf2c;
    case 0x13bf34u: goto L_13bf34;
    case 0x13bf6cu: goto L_13bf6c;
    case 0x13bf7cu: goto L_13bf7c;
    case 0x13bf8cu: goto L_13bf8c;
    case 0x13bf94u: goto L_13bf94;
    case 0x13bfa4u: goto L_13bfa4;
    case 0x13bfb4u: goto L_13bfb4;
    case 0x13bfbcu: goto L_13bfbc;
    case 0x13bfe0u: goto L_13bfe0;
    case 0x13bfe8u: goto L_13bfe8;
    case 0x13bff8u: goto L_13bff8;
    case 0x13c008u: goto L_13c008;
    case 0x13c010u: goto L_13c010;
    case 0x13c018u: goto L_13c018;
    case 0x13c034u: goto L_13c034;
    case 0x13c044u: goto L_13c044;
    case 0x13c04cu: goto L_13c04c;
    case 0x13c06cu: goto L_13c06c;
    case 0x13c070u: goto L_13c070;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b4u))); if (c) { goto L_13b8c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2378u))); goto L_13b8d4;
L_13b8c8:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2370u)));
L_13b8d4:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9bcu)));
    BZ_D(2) = BZ_SD(9) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_13b960; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b4u))); if (c) { goto L_13b904; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2378u))); goto L_13b910;
L_13b904:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2370u)));
L_13b910:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2)); if (call.callGuest(8, 0x218590u, 0x13b91cu)) return; // litodp
L_13b91c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6d90u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13b92cu)) return; // dpmul
L_13b92c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13b934u)) return; // dptofp
L_13b934:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x87cu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c0u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8bcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13b958u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13b958:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c0u)); goto L_13b9f0;
L_13b960:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b4u))); if (c) { goto L_13b980; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2378u))); goto L_13b98c;
L_13b980:;
    BZ_D(2) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2370u)));
L_13b98c:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_13b9ec; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b4u))); if (c) { goto L_13b9b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2378u))); goto L_13b9c4;
L_13b9b8:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2370u)));
L_13b9c4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2)); if (call.callGuest(8, 0x218590u, 0x13b9d0u)) return; // litodp
L_13b9d0:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6d98u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13b9e0u)) return; // dpmul
L_13b9e0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13b9e8u)) return; // dptofp
L_13b9e8:;
    st<uint32_t>(call, (BZ_W(16) + 0x8bcu), BZ_F(0));
L_13b9ec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c0u));
L_13b9f0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8bcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_13ba48; } }
     if (call.callGuest(8, 0x219b38u, 0x13ba0cu)) return; // fptodp
L_13ba0c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6da0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13ba1cu)) return; // dpadd
L_13ba1c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13ba24u)) return; // dptofp
L_13ba24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x87cu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c0u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13ba44u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13ba44:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_13ba48:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b4u))); if (c) { goto L_13ba70; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2378u))); goto L_13ba7c;
L_13ba70:;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2370u)));
L_13ba7c:;
    BZ_D(2) = 0x10000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x9bcu), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_13baac; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_13baac; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_13bb00; } }
L_13baac:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(5) = BZ_D(2) + BZ_D(0); if (c) { goto L_13baf8; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    BZ_D(2) = BZ_D(2) | 0xa370ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(2));
L_13bad8:;
    { const bool c = BZ_D(7) != BZ_D(8); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); goto L_13bae4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2378u)));
L_13bae4:;
    BZ_D(2) = BZ_SD(0) < BZ_SD(2) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (c) { if (call.checkpoint(32, 0x13bad8u)) return; goto L_13bad8; } }
L_13baf8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); goto L_13bb0c;
L_13bb00:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd0u)));
L_13bb0c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    if (BZ_D(3) == 0) BZ_D(18) = BZ_D(17);
    BZ_D(2) = BZ_SD(18) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(18) < 8ll ? 1u : 0u; if (c) { goto L_13bc38; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x880u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92c0u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13bb50u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13bb50:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x890u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x894u)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x898u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9c0u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_13bbc4; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13bb80u)) return; // litodp
L_13bb80:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6da8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bb90u)) return; // dpmul
L_13bb90:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bb98u)) return; // dptofp
L_13bb98:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x884u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13bbbcu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13bbbc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13bbfc;
L_13bbc4:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13bbfc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13bbdcu)) return; // litodp
L_13bbdc:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6db0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bbecu)) return; // dpmul
L_13bbec:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bbf4u)) return; // dptofp
L_13bbf4:;
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u));
L_13bbfc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x9c0u), BZ_W(18)); goto L_13c070; } }
     if (call.callGuest(8, 0x219b38u, 0x13bc18u)) return; // fptodp
L_13bc18:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6db8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13bc28u)) return; // dpadd
L_13bc28:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bc30u)) return; // dptofp
L_13bc30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x884u))); goto L_13bf10;
L_13bc38:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u; if (c) { goto L_13bde8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x890u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x894u)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x898u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9c0u)));
    BZ_D(2) = BZ_SD(4) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(4) < BZ_SD(18) ? 1u : 0u; if (c) { goto L_13bcb4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92c4u));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0)); if (call.callGuest(8, 0x218590u, 0x13bc78u)) return; // litodp
L_13bc78:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6dc0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bc88u)) return; // dpmul
L_13bc88:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6dc8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13bc98u)) return; // dpadd
L_13bc98:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bca0u)) return; // dptofp
L_13bca0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92c8u));
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8d0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x8ccu), BZ_W(0)); goto L_13bd44;
L_13bcb4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u; if (c) { goto L_13bd14; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13bcc8u)) return; // litodp
L_13bcc8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6dd0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bcd8u)) return; // dpmul
L_13bcd8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bce0u)) return; // dptofp
L_13bce0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x88cu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8d0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8ccu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13bd0cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13bd0c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13bd48;
L_13bd14:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13bd48; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13bd28u)) return; // litodp
L_13bd28:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6dd8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bd38u)) return; // dpmul
L_13bd38:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bd40u)) return; // dptofp
L_13bd40:;
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
L_13bd44:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u));
L_13bd48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8d0u)); goto L_13bda0; } }
     if (call.callGuest(8, 0x219b38u, 0x13bd64u)) return; // fptodp
L_13bd64:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6de0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13bd74u)) return; // dpadd
L_13bd74:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bd7cu)) return; // dptofp
L_13bd7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x88cu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13bd9cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13bd9c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8d0u));
L_13bda0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8ccu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x9c0u), BZ_W(18)); goto L_13c070; } }
     if (call.callGuest(8, 0x219b38u, 0x13bdbcu)) return; // fptodp
L_13bdbc:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6de8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13bdccu)) return; // dpadd
L_13bdcc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bdd4u)) return; // dptofp
L_13bdd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x880u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8d0u), BZ_F(0)); goto L_13bf1c;
L_13bde8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x890u))); if (c) { goto L_13bf34; } }
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x894u)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x898u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9c0u)));
    BZ_D(2) = BZ_SD(4) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(4) < BZ_SD(18) ? 1u : 0u; if (c) { goto L_13be4c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92ccu));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0)); if (call.callGuest(8, 0x218590u, 0x13be24u)) return; // litodp
L_13be24:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6df0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13be34u)) return; // dpmul
L_13be34:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6df8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13be44u)) return; // dpadd
L_13be44:;
     goto L_13bec8;
L_13be4c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u; if (c) { goto L_13bea4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13be60u)) return; // litodp
L_13be60:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e00u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13be70u)) return; // dpmul
L_13be70:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13be78u)) return; // dptofp
L_13be78:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x888u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13be9cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13be9c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13bed8;
L_13bea4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13bed8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13beb8u)) return; // litodp
L_13beb8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e08u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bec8u)) return; // dpmul
L_13bec8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bed0u)) return; // dptofp
L_13bed0:;
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u));
L_13bed8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x9c0u), BZ_W(18)); goto L_13c070; } }
     if (call.callGuest(8, 0x219b38u, 0x13bef4u)) return; // fptodp
L_13bef4:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e10u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13bf04u)) return; // dpadd
L_13bf04:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bf0cu)) return; // dptofp
L_13bf0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x888u)));
L_13bf10:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0));
L_13bf1c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13bf2cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13bf2c:;
    st<uint32_t>(call, (BZ_W(16) + 0x9c0u), BZ_W(18)); goto L_13c070;
L_13bf34:;
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x894u)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x898u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9c0u)));
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u; if (c) { goto L_13bf94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92d0u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0)); if (call.callGuest(8, 0x218590u, 0x13bf6cu)) return; // litodp
L_13bf6c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e18u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bf7cu)) return; // dpmul
L_13bf7c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e20u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13bf8cu)) return; // dpadd
L_13bf8c:;
     goto L_13c008;
L_13bf94:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_13bfe8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13bfa4u)) return; // litodp
L_13bfa4:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e28u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13bfb4u)) return; // dpmul
L_13bfb4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13bfbcu)) return; // dptofp
L_13bfbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x884u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13bfe0u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13bfe0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13c018;
L_13bfe8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u)); goto L_13c018; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(18)); if (call.callGuest(8, 0x218590u, 0x13bff8u)) return; // litodp
L_13bff8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e30u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13c008u)) return; // dpmul
L_13c008:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13c010u)) return; // dptofp
L_13c010:;
    st<uint32_t>(call, (BZ_W(16) + 0x8c4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8c8u));
L_13c018:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x9c0u), BZ_W(18)); goto L_13c070; } }
     if (call.callGuest(8, 0x219b38u, 0x13c034u)) return; // fptodp
L_13c034:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e38u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x13c044u)) return; // dpadd
L_13c044:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13c04cu)) return; // dptofp
L_13c04c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x884u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8c8u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db4c0u, 0x13c06cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_13c06c:;
    st<uint32_t>(call, (BZ_W(16) + 0x9c0u), BZ_W(18));
L_13c070:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x13b880, 0x13b8c8u, 0x13b8d4u, 0x13b904u, 0x13b910u, 0x13b91cu, 0x13b92cu, 0x13b934u, 0x13b958u, 0x13b960u, 0x13b980u, 0x13b98cu, 0x13b9b8u, 0x13b9c4u, 0x13b9d0u, 0x13b9e0u, 0x13b9e8u, 0x13b9ecu, 0x13b9f0u, 0x13ba0cu, 0x13ba1cu, 0x13ba24u, 0x13ba44u, 0x13ba48u, 0x13ba70u, 0x13ba7cu, 0x13baacu, 0x13bad8u, 0x13bae4u, 0x13baf8u, 0x13bb00u, 0x13bb0cu, 0x13bb50u, 0x13bb80u, 0x13bb90u, 0x13bb98u, 0x13bbbcu, 0x13bbc4u, 0x13bbdcu, 0x13bbecu, 0x13bbf4u, 0x13bbfcu, 0x13bc18u, 0x13bc28u, 0x13bc30u, 0x13bc38u, 0x13bc78u, 0x13bc88u, 0x13bc98u, 0x13bca0u, 0x13bcb4u, 0x13bcc8u, 0x13bcd8u, 0x13bce0u, 0x13bd0cu, 0x13bd14u, 0x13bd28u, 0x13bd38u, 0x13bd40u, 0x13bd44u, 0x13bd48u, 0x13bd64u, 0x13bd74u, 0x13bd7cu, 0x13bd9cu, 0x13bda0u, 0x13bdbcu, 0x13bdccu, 0x13bdd4u, 0x13bde8u, 0x13be24u, 0x13be34u, 0x13be44u, 0x13be4cu, 0x13be60u, 0x13be70u, 0x13be78u, 0x13be9cu, 0x13bea4u, 0x13beb8u, 0x13bec8u, 0x13bed0u, 0x13bed8u, 0x13bef4u, 0x13bf04u, 0x13bf0cu, 0x13bf10u, 0x13bf1cu, 0x13bf2cu, 0x13bf34u, 0x13bf6cu, 0x13bf7cu, 0x13bf8cu, 0x13bf94u, 0x13bfa4u, 0x13bfb4u, 0x13bfbcu, 0x13bfe0u, 0x13bfe8u, 0x13bff8u, 0x13c008u, 0x13c010u, 0x13c018u, 0x13c034u, 0x13c044u, 0x13c04cu, 0x13c06cu, 0x13c070u);

// updateEnergyAndTurbo__3Hud
TMB_ROUTINE(0x13c088, "updateEnergyAndTurbo__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13c0d8u: goto L_13c0d8;
    case 0x13c104u: goto L_13c104;
    case 0x13c110u: goto L_13c110;
    case 0x13c114u: goto L_13c114;
    case 0x13c14cu: goto L_13c14c;
    case 0x13c178u: goto L_13c178;
    case 0x13c190u: goto L_13c190;
    case 0x13c194u: goto L_13c194;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x85cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x860u))); goto L_13c114; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x410u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_13c104; } }
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x86cu)));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0)); if (call.callGuest(8, 0x1d4ff8u, 0x13c0d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_13c0d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8a8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x8a4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x85cu)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(1)); goto L_13c110;
L_13c104:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x86cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x13c110u)) return; // hierSetSwitch__FP11_hierswitchi
L_13c110:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x860u)));
L_13c114:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_13c194; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2214u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_13c178; } }
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x870u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x2218u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0)); if (call.callGuest(8, 0x1d4ff8u, 0x13c14cu)) return; // hierSetSwitch__FP11_hierswitchi
L_13c14c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8b0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x860u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x8acu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(1)); goto L_13c190;
L_13c178:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x870u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_13c190:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_13c194:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x13c088, 0x13c0d8u, 0x13c104u, 0x13c110u, 0x13c114u, 0x13c14cu, 0x13c178u, 0x13c190u, 0x13c194u);

// updateHealthBar__3Hud
TMB_ROUTINE(0x13c1a8, "updateHealthBar__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13c1f0u: goto L_13c1f0;
    case 0x13c21cu: goto L_13c21c;
    case 0x13c268u: goto L_13c268;
    case 0x13c298u: goto L_13c298;
    case 0x13c2bcu: goto L_13c2bc;
    case 0x13c2d8u: goto L_13c2d8;
    case 0x13c2e0u: goto L_13c2e0;
    case 0x13c2e8u: goto L_13c2e8;
    case 0x13c304u: goto L_13c304;
    case 0x13c30cu: goto L_13c30c;
    case 0x13c314u: goto L_13c314;
    case 0x13c318u: goto L_13c318;
    case 0x13c3acu: goto L_13c3ac;
    case 0x13c3b0u: goto L_13c3b0;
    case 0x13c3b4u: goto L_13c3b4;
    case 0x13c3c0u: goto L_13c3c0;
    case 0x13c3e4u: goto L_13c3e4;
    case 0x13c430u: goto L_13c430;
    case 0x13c460u: goto L_13c460;
    case 0x13c474u: goto L_13c474;
    case 0x13c478u: goto L_13c478;
    case 0x13c494u: goto L_13c494;
    case 0x13c4b4u: goto L_13c4b4;
    case 0x13c4b8u: goto L_13c4b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x858u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u))); goto L_13c318; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_F(21) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x868u))); if (c) { goto L_13c30c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x13c1f0u)) return; // hierSetSwitch__FP11_hierswitchi
L_13c1f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3f0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8a0u)); goto L_13c21c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92d4u));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8a0u));
L_13c21c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x89cu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x858u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(1));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(1)); if (c) { goto L_13c268; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x858u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92d8u));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(21)); goto L_13c314;
L_13c268:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x858u))); if (c) { goto L_13c298; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92dcu));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(0)); goto L_13c314;
L_13c298:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92e0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(1));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(21)); if (c) { goto L_13c314; } }
     if (call.callGuest(8, 0x1f6a48u, 0x13c2bcu)) return; // timerGetFieldCount__Fv
L_13c2bc:;
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(2) = BZ_SD(2) < 32ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_13c2e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x868u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x13c2d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_13c2d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u))); goto L_13c318;
L_13c2e0:;
     if (call.callGuest(8, 0x1f6a48u, 0x13c2e8u)) return; // timerGetFieldCount__Fv
L_13c2e8:;
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x20u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u))); goto L_13c318; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7e4u); if (call.callGuest(8, 0x171ae0u, 0x13c304u)) return; // playLowHealthBeepSound__8HudSoundP7Vehicle
L_13c304:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u))); goto L_13c318;
L_13c30c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x13c314u)) return; // hierSetSwitch__FP11_hierswitchi
L_13c314:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u)));
L_13c318:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_13c4b8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8d4u)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_13c494; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x874u))); goto L_13c478; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x3f4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_13c474; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3f0u)); goto L_13c3b0; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3500u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13c3ac; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3f0u)); goto L_13c3b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x3438u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x343cu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); goto L_13c3b4;
L_13c3ac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3f0u));
L_13c3b0:;
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(3), BZ_F(0));
L_13c3b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x874u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x13c3c0u)) return; // hierSetSwitch__FP11_hierswitchi
L_13c3c0:;
    BZ_F(4) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8b8u)); goto L_13c3e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92e8u));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8b8u));
L_13c3e4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8b4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(1)); if (c) { goto L_13c430; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92ecu));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(4)); goto L_13c4b4;
L_13c430:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x864u))); if (c) { goto L_13c460; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92f0u));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(0)); goto L_13c4b4;
L_13c460:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92f4u));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(4)); goto L_13c4b4;
L_13c474:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x874u)));
L_13c478:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_13c494:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x874u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_13c4b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_13c4b8:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x13c1a8, 0x13c1f0u, 0x13c21cu, 0x13c268u, 0x13c298u, 0x13c2bcu, 0x13c2d8u, 0x13c2e0u, 0x13c2e8u, 0x13c304u, 0x13c30cu, 0x13c314u, 0x13c318u, 0x13c3acu, 0x13c3b0u, 0x13c3b4u, 0x13c3c0u, 0x13c3e4u, 0x13c430u, 0x13c460u, 0x13c474u, 0x13c478u, 0x13c494u, 0x13c4b4u, 0x13c4b8u);

TMB_WAITS(0x13c1a8);
// updateMachineGunOverheat__3Hud
TMB_ROUTINE(0x13c4d0, "updateMachineGunOverheat__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13c510u: goto L_13c510;
    case 0x13c518u: goto L_13c518;
    case 0x13c524u: goto L_13c524;
    case 0x13c534u: goto L_13c534;
    case 0x13c540u: goto L_13c540;
    case 0x13c550u: goto L_13c550;
    case 0x13c590u: goto L_13c590;
    case 0x13c5a4u: goto L_13c5a4;
    case 0x13c5a8u: goto L_13c5a8;
    case 0x13c5acu: goto L_13c5ac;
    case 0x13c5c4u: goto L_13c5c4;
    case 0x13c5d0u: goto L_13c5d0;
    case 0x13c5d4u: goto L_13c5d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfau);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbc98u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2228u)));
    { const bool c = BZ_D(2) != BZ_D(18);  if (c) { goto L_13c510; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8d8u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(18))); goto L_13c5d4;
L_13c510:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2220u))); if (call.callGuest(8, 0x218590u, 0x13c518u)) return; // litodp
L_13c518:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2224u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x13c524u)) return; // litodp
L_13c524:;
    BZ_D(5) = BZ_D(0) | 0xffa0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13c534u)) return; // dpmul
L_13c534:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x13c540u)) return; // dpcmp
L_13c540:;
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8d8u))); goto L_13c5d0; } }
     if (call.callGuest(8, 0x1f6a28u, 0x13c550u)) return; // timerGetCurTics__Fv
L_13c550:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9acu)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbc98u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(1) = 0x44100000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9b0u))); goto L_13c5ac; } }
     if (call.callGuest(8, 0x1f6a28u, 0x13c590u)) return; // timerGetCurTics__Fv
L_13c590:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9b0u)));
    { const bool c = BZ_D(3) != BZ_D(18); st<uint32_t>(call, (BZ_W(17) + 0x9acu), BZ_W(2)); if (c) { goto L_13c5a4; } }
    st<uint32_t>(call, (BZ_W(17) + 0x9b0u), BZ_W(0)); goto L_13c5a8;
L_13c5a4:;
    st<uint32_t>(call, (BZ_W(17) + 0x9b0u), BZ_W(18));
L_13c5a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9b0u)));
L_13c5ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8d8u))); goto L_13c5c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8d8u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3))); goto L_13c5d4;
L_13c5c4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_13c5d4;
L_13c5d0:;
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
L_13c5d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x13c4d0, 0x13c510u, 0x13c518u, 0x13c524u, 0x13c534u, 0x13c540u, 0x13c550u, 0x13c590u, 0x13c5a4u, 0x13c5a8u, 0x13c5acu, 0x13c5c4u, 0x13c5d0u, 0x13c5d4u);

// updateWeaponDisplay__3Hud
TMB_ROUTINE(0x13c5f0, "updateWeaponDisplay__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13c670u: goto L_13c670;
    case 0x13c6a8u: goto L_13c6a8;
    case 0x13c6b0u: goto L_13c6b0;
    case 0x13c6c4u: goto L_13c6c4;
    case 0x13c6c8u: goto L_13c6c8;
    case 0x13c6ecu: goto L_13c6ec;
    case 0x13c6f8u: goto L_13c6f8;
    case 0x13c778u: goto L_13c778;
    case 0x13c79cu: goto L_13c79c;
    case 0x13c7e0u: goto L_13c7e0;
    case 0x13c7f4u: goto L_13c7f4;
    case 0x13c7fcu: goto L_13c7fc;
    case 0x13c88cu: goto L_13c88c;
    case 0x13c890u: goto L_13c890;
    case 0x13c8d0u: goto L_13c8d0;
    case 0x13c8f0u: goto L_13c8f0;
    case 0x13c8fcu: goto L_13c8fc;
    case 0x13c930u: goto L_13c930;
    case 0x13c940u: goto L_13c940;
    case 0x13c980u: goto L_13c980;
    case 0x13c9dcu: goto L_13c9dc;
    case 0x13ca18u: goto L_13ca18;
    case 0x13ca2cu: goto L_13ca2c;
    case 0x13ca34u: goto L_13ca34;
    case 0x13ca48u: goto L_13ca48;
    case 0x13ca6cu: goto L_13ca6c;
    case 0x13ca78u: goto L_13ca78;
    case 0x13ca84u: goto L_13ca84;
    case 0x13ca94u: goto L_13ca94;
    case 0x13ca98u: goto L_13ca98;
    case 0x13cad0u: goto L_13cad0;
    case 0x13caf8u: goto L_13caf8;
    case 0x13cafcu: goto L_13cafc;
    case 0x13cb00u: goto L_13cb00;
    case 0x13cb30u: goto L_13cb30;
    case 0x13cb5cu: goto L_13cb5c;
    case 0x13cb60u: goto L_13cb60;
    case 0x13cba0u: goto L_13cba0;
    case 0x13cbb8u: goto L_13cbb8;
    case 0x13cbc4u: goto L_13cbc4;
    case 0x13cbd8u: goto L_13cbd8;
    case 0x13cbdcu: goto L_13cbdc;
    case 0x13cbe0u: goto L_13cbe0;
    case 0x13cbe4u: goto L_13cbe4;
    case 0x13cc24u: goto L_13cc24;
    case 0x13cc30u: goto L_13cc30;
    case 0x13cc3cu: goto L_13cc3c;
    case 0x13cc50u: goto L_13cc50;
    case 0x13cc54u: goto L_13cc54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(11) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x8e0u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(11) + 0x7fcu));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2140u)));
    st<uint8_t>(call, (BZ_W(4) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x7fcu)));
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u))); goto L_13c930; } }
    BZ_D(18) = bozo::sx32(BZ_W(11) + 0x8e8u);
    BZ_D(20) = bozo::sx32(BZ_W(11) + 0x8ecu);
    BZ_D(17) = bozo::sx32(BZ_W(11) + 0x8e4u);
    BZ_D(14) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(15) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(12) << 2);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
L_13c670:;
    BZ_D(13) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(13) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(3) = BZ_SD(7) < 100ll ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(7) = BZ_D(21);
    { const bool c = BZ_SD(7) <= 0; if (c) { BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(24)); goto L_13c778; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_13c6c4; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(7), BZ_W(9));
    { const bool c = BZ_D(9) == BZ_D(16); if (c) { ctx->pc = 0x13c6a4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_13c6a8; } }
L_13c6a8:;
    { const bool c = BZ_D(9) == BZ_D(16); if (c) { ctx->pc = 0x13c6acu; bozo_break(rdram, ctx, rt, 0x7u); goto L_13c6b0; } }
L_13c6b0:;
    BZ_D(3) = ctx->lo;
    BZ_D(2) = ctx->hi;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(3) + 0x1u); goto L_13c6c8;
L_13c6c4:;
    BZ_D(10) = BZ_D(0) + BZ_D(0);
L_13c6c8:;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(24));
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(10) == BZ_D(25); st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(6))); if (c) { goto L_13c6ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(10))); goto L_13c6f8;
L_13c6ec:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
L_13c6f8:;
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(24));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(14) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(25)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbb8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbc0u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(0));
    { const bool c = BZ_D(10) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(0)); if (c) { goto L_13c79c; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(10) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(0)); goto L_13c79c;
L_13c778:;
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(4));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
L_13c79c:;
    BZ_D(4) = BZ_D(13) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u))); if (call.checkpoint(32, 0x13c670u)) return; goto L_13c670; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x48cu))));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x22c4u)));
    BZ_D(2) = BZ_SD(7) < 100ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); if (BZ_D(2) == 0) BZ_D(7) = BZ_D(5); if (c) { goto L_13c7f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    bozo::div(ctx->hi, ctx->lo, BZ_W(7), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x13c7dcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_13c7e0; } }
L_13c7e0:;
    BZ_D(5) = ctx->lo;
    BZ_D(4) = ctx->hi;
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(5) + 0x1u); goto L_13c7fc;
L_13c7f4:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
L_13c7fc:;
    { const bool c = BZ_D(12) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x914u))); goto L_13c890; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(12) + 0xffffffffu); if (c) { goto L_13c88c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbacu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbb0u));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbb4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbbcu));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(3));
    { const bool c = BZ_D(10) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(1)); if (c) { goto L_13c88c; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(10) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(1));
L_13c88c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x914u)));
L_13c890:;
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x944u)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x950u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_13cc50; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x224cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13c8d0; } }
    BZ_D(3) = BZ_D(3) ^ 0xcull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(3) == 0) BZ_D(4) = BZ_D(2);
L_13c8d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(12) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbb8u)); if (c) { goto L_13c8f0; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbacu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbb0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbb4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbbcu)); goto L_13c8fc;
L_13c8f0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbbc0u));
    BZ_F(3) = BZ_F(0);
    BZ_F(2) = BZ_F(0);
L_13c8fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(2)); goto L_13cc50;
L_13c930:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(BZ_W(12) << 2);
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x13c93cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_13c940; } }
L_13c940:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(13) = bozo::sx32(BZ_W(11) + 0x95cu);
    BZ_D(2) = BZ_SD(7) < 100ll ? 1u : 0u;
    BZ_D(14) = bozo::sx32(BZ_W(12) + 0xffffffffu);
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(5);
    BZ_D(8) = BZ_D(13) + BZ_D(0);
    bozo::div(ctx->hi, ctx->lo, BZ_W(7), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(4) = ctx->lo;
    BZ_D(2) = ctx->hi;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(4) + 0x1u);
L_13c980:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    { const bool c = BZ_SD(9) >= 0;  if (c) { if (call.checkpoint(32, 0x13c980u)) return; goto L_13c980; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x984u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x988u)));
    { const bool c = BZ_D(12) == BZ_D(0); st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_13ca94; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_13ca98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x48cu))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13c9dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x984u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(10)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x988u)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_13c9dc:;
    { const bool c = BZ_D(12) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_13ca48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a8u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x968u))); goto L_13ca34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(11) + 0x10u), BZ_W(2)); if (c) { goto L_13ca18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0xcu)));
    st<uint32_t>(call, (BZ_W(11) + 0x10u), BZ_W(0));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint32_t>(call, (BZ_W(11) + 0xcu), BZ_W(2));
L_13ca18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x968u))); goto L_13ca2c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x968u))); goto L_13ca78;
L_13ca2c:;
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0))); goto L_13ca94;
L_13ca34:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(11) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(11) + 0xcu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_13ca94;
L_13ca48:;
    { const bool c = BZ_D(12) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(14) << 2); if (c) { goto L_13ca84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x224cu)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_13ca6c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x96cu))); goto L_13ca78;
L_13ca6c:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x980u))); goto L_13ca78; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x97cu)));
L_13ca78:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_13ca94;
L_13ca84:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(4)));
L_13ca94:;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
L_13ca98:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_SD(4) < 9ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    { const bool c = BZ_D(12) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_13caf8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x22c4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) > 0; if (c) { BZ_D(5) = BZ_D(4) + BZ_D(0); goto L_13cb00; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
L_13cad0:;
    BZ_D(2) = BZ_SD(4) < 9ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(7);
    { const bool c = BZ_D(12) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_13cafc; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x13cad0u)) return; goto L_13cad0; } }
    BZ_D(5) = BZ_D(4) + BZ_D(0); goto L_13cb00;
L_13caf8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
L_13cafc:;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
L_13cb00:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = BZ_D(14) + BZ_D(0);
    BZ_D(2) = BZ_SD(0) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    { const bool c = BZ_D(12) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_13cb5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    { const bool c = BZ_SD(3) > 0; BZ_D(7) = bozo::sx32(BZ_W(5) << 2); if (c) { goto L_13cb60; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_13cb30:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = BZ_SD(0) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    { const bool c = BZ_D(12) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_13cb60; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    { const bool c = BZ_SD(3) <= 0; if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (call.checkpoint(32, 0x13cb30u)) return; goto L_13cb30; } }
     goto L_13cb60;
L_13cb5c:;
    BZ_D(7) = bozo::sx32(BZ_W(5) << 2);
L_13cb60:;
    { const bool c = BZ_D(12) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7)); if (c) { goto L_13cbe0; } }
    { const bool c = BZ_D(4) == BZ_D(12); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x63u); goto L_13cbe4; } }
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_13cbdc; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_13cbc4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_13cba0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x96cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_13cbd8;
L_13cba0:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x980u))); goto L_13cbb8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x97cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_13cbd8;
L_13cbb8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_13cbd8;
L_13cbc4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(4)));
L_13cbd8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5e0u)));
L_13cbdc:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7));
L_13cbe0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x63u);
L_13cbe4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(3) = BZ_SD(7) < 100ll ? 1u : 0u;
    { const bool c = BZ_D(12) == BZ_D(0); if (BZ_D(3) == 0) BZ_D(7) = BZ_D(4); if (c) { goto L_13cc50; } }
    { const bool c = BZ_D(5) == BZ_D(12); BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_13cc54; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_13cc54; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_13cc3c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_13cc24; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x96cu))); goto L_13cc30;
L_13cc24:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x980u))); goto L_13cc30; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x97cu)));
L_13cc30:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_13cc50;
L_13cc3c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(4)));
L_13cc50:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_13cc54:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x13c5f0, 0x13c670u, 0x13c6a8u, 0x13c6b0u, 0x13c6c4u, 0x13c6c8u, 0x13c6ecu, 0x13c6f8u, 0x13c778u, 0x13c79cu, 0x13c7e0u, 0x13c7f4u, 0x13c7fcu, 0x13c88cu, 0x13c890u, 0x13c8d0u, 0x13c8f0u, 0x13c8fcu, 0x13c930u, 0x13c940u, 0x13c980u, 0x13c9dcu, 0x13ca18u, 0x13ca2cu, 0x13ca34u, 0x13ca48u, 0x13ca6cu, 0x13ca78u, 0x13ca84u, 0x13ca94u, 0x13ca98u, 0x13cad0u, 0x13caf8u, 0x13cafcu, 0x13cb00u, 0x13cb30u, 0x13cb5cu, 0x13cb60u, 0x13cba0u, 0x13cbb8u, 0x13cbc4u, 0x13cbd8u, 0x13cbdcu, 0x13cbe0u, 0x13cbe4u, 0x13cc24u, 0x13cc30u, 0x13cc3cu, 0x13cc50u, 0x13cc54u);

// toggleWeaponDisplay__3Hud
TMB_ROUTINE(0x13cc70, "toggleWeaponDisplay__3Hud", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13cc84u: goto L_13cc84;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7fcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13cc84; } }
    { st<uint32_t>(call, (BZ_W(4) + 0x7fcu), BZ_W(2)); return; }
L_13cc84:;
    { st<uint32_t>(call, (BZ_W(4) + 0x7fcu), BZ_W(0)); return; }
}
TMB_RESUMES(0x13cc70, 0x13cc84u);

// updateHUDPosition__3Hud
TMB_ROUTINE(0x13cc90, "updateHUDPosition__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13ccf0u: goto L_13ccf0;
    case 0x13ccf8u: goto L_13ccf8;
    case 0x13cd28u: goto L_13cd28;
    case 0x13cd58u: goto L_13cd58;
    case 0x13cda8u: goto L_13cda8;
    case 0x13cdb4u: goto L_13cdb4;
    case 0x13cdc0u: goto L_13cdc0;
    case 0x13ce18u: goto L_13ce18;
    case 0x13ce20u: goto L_13ce20;
    case 0x13ce60u: goto L_13ce60;
    case 0x13ce68u: goto L_13ce68;
    case 0x13ce74u: goto L_13ce74;
    case 0x13ceecu: goto L_13ceec;
    case 0x13cf28u: goto L_13cf28;
    case 0x13cf44u: goto L_13cf44;
    case 0x13cf6cu: goto L_13cf6c;
    case 0x13cf7cu: goto L_13cf7c;
    case 0x13cfe4u: goto L_13cfe4;
    case 0x13cfecu: goto L_13cfec;
    case 0x13d028u: goto L_13d028;
    case 0x13d030u: goto L_13d030;
    case 0x13d03cu: goto L_13d03c;
    case 0x13d078u: goto L_13d078;
    case 0x13d104u: goto L_13d104;
    case 0x13d110u: goto L_13d110;
    case 0x13d138u: goto L_13d138;
    case 0x13d148u: goto L_13d148;
    case 0x13d150u: goto L_13d150;
    case 0x13d158u: goto L_13d158;
    case 0x13d160u: goto L_13d160;
    case 0x13d168u: goto L_13d168;
    case 0x13d1e4u: goto L_13d1e4;
    case 0x13d1f4u: goto L_13d1f4;
    case 0x13d210u: goto L_13d210;
    case 0x13d25cu: goto L_13d25c;
    case 0x13d284u: goto L_13d284;
    case 0x13d2a0u: goto L_13d2a0;
    case 0x13d2c0u: goto L_13d2c0;
    case 0x13d2c8u: goto L_13d2c8;
    case 0x13d2d0u: goto L_13d2d0;
    case 0x13d2e8u: goto L_13d2e8;
    case 0x13d2ecu: goto L_13d2ec;
    case 0x13d33cu: goto L_13d33c;
    case 0x13d364u: goto L_13d364;
    case 0x13d374u: goto L_13d374;
    case 0x13d378u: goto L_13d378;
    case 0x13d3acu: goto L_13d3ac;
    case 0x13d3dcu: goto L_13d3dc;
    case 0x13d3ecu: goto L_13d3ec;
    case 0x13d408u: goto L_13d408;
    case 0x13d454u: goto L_13d454;
    case 0x13d47cu: goto L_13d47c;
    case 0x13d494u: goto L_13d494;
    case 0x13d49cu: goto L_13d49c;
    case 0x13d4a4u: goto L_13d4a4;
    case 0x13d4a8u: goto L_13d4a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(31));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(30));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_13d4a4; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u))); if (call.callGuest(8, 0x1fe510u, 0x13ccf0u)) return; // viewGetScreenDisplay__Fv
L_13ccf0:;
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(2)); if (call.callGuest(8, 0x1fd230u, 0x13ccf8u)) return; // viewGetCurView__Fv
L_13ccf8:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffc558u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffc548u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x13cd28u)) return; // viewIsRearView__Fi
L_13cd28:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x240000ull; if (c) { goto L_13cda8; } }
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffc558u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffc548u)));
    { const bool c = BZ_SD(21) <= 0; st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_13d4a4; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_13cd58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4424u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4428u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x442cu)));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x13cd58u)) return; goto L_13cd58; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u)); goto L_13d4a8;
L_13cda8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(23) + 0x20u); if (call.callGuest(8, 0x1fd190u, 0x13cdb4u)) return; // viewGetMat__Fi
L_13cdb4:;
    BZ_D(30) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x13cdc0u)) return; // viewGetTrans__Fi
L_13cdc0:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    ld128(call, BZ_W(30), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(18), &BZ_Q(2));
    st128(call, (BZ_W(18) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(30) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(18) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(18) + 0x30u), &BZ_Q(3));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x10u);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(21) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); if (c) { goto L_13ce18; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_13ce18; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x830u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x834u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x838u)); goto L_13ce68;
L_13ce18:;
     if (call.callGuest(8, 0x1fdc40u, 0x13ce20u)) return; // viewIsRearLargeActive__Fv
L_13ce20:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x810u)); goto L_13ce60; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x810u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92f8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x814u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x818u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92fcu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); goto L_13ce74;
L_13ce60:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x814u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x818u));
L_13ce68:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
L_13ce74:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce74u)) { ld128(call, BZ_W(18), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce78u)) { ld128(call, BZ_W(29), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce7cu)) { ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce80u)) { ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce84u)) { ld128(call, BZ_W(16), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce88u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce8cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce90u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce94u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce98u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9300u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9304u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9308u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ceb4u)) { ld128(call, BZ_W(18), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ceb8u)) { ld128(call, BZ_W(29), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cebcu)) { ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cec0u)) { ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cec4u)) { ld128(call, BZ_W(16), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cec8u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ceccu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ced0u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ced4u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ced8u)) { st128(call, BZ_W(29), &BZ_VF(16)); }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1dc3a8u, 0x13ceecu)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13ceec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_13cf28; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); goto L_13cf44;
L_13cf28:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
L_13cf44:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(19) + 0x800u), BZ_W(2)); if (c) { goto L_13cf6c; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_13cf7c;
L_13cf6c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_13cf7c:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x804u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x20u);
    ld128(call, BZ_W(30), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(17), &BZ_Q(2));
    st128(call, (BZ_W(17) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(30) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(17) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(17) + 0x30u), &BZ_Q(3));
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x10u);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(21) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); if (c) { goto L_13cfe4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_13cfe4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x840u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x844u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x848u)); goto L_13d030;
L_13cfe4:;
     if (call.callGuest(8, 0x1fdc40u, 0x13cfecu)) return; // viewIsRearLargeActive__Fv
L_13cfec:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x820u)); goto L_13d028; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x820u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff930cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x824u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x828u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9310u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9314u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); goto L_13d03c;
L_13d028:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x824u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x828u));
L_13d030:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
L_13d03c:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d03cu)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d040u)) { ld128(call, BZ_W(29), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d044u)) { ld128(call, (BZ_W(17) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d048u)) { ld128(call, (BZ_W(17) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d04cu)) { ld128(call, BZ_W(16), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d050u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d054u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d058u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d05cu)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d060u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    { const bool c = BZ_SD(21) <= 0; BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_13d104; } }
    BZ_D(22) = BZ_SD(21) < 3ll ? 1u : 0u;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x7e4u);
L_13d078:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffc548u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffc558u);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(7) = 0x1a0000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint8_t>(call, (BZ_W(5) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = BZ_D(7) | 0x8000ull;
    BZ_D(5) = BZ_SD(8) < BZ_SD(21) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4424u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4428u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x442cu)));
    { const bool c = BZ_D(5) != BZ_D(0); st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x13d078u)) return; goto L_13d078; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_13d110;
L_13d104:;
    BZ_D(22) = BZ_SD(21) < 3ll ? 1u : 0u;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x7e4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_13d110:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13d138; } }
    st<uint8_t>(call, (BZ_W(23) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(20) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_13d138; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d4u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
L_13d138:;
    { const bool c = BZ_D(22) == BZ_D(0);  if (c) { goto L_13d160; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c1a8u, 0x13d148u)) return; // updateHealthBar__3Hud
L_13d148:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13b880u, 0x13d150u)) return; // updateCounters__3Hud
L_13d150:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c088u, 0x13d158u)) return; // updateEnergyAndTurbo__3Hud
L_13d158:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c4d0u, 0x13d160u)) return; // updateMachineGunOverheat__3Hud
L_13d160:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c5f0u, 0x13d168u)) return; // updateWeaponDisplay__3Hud
L_13d168:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u))); goto L_13d378; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_13d374; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x224cu)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u))); goto L_13d378; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2350u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u))); goto L_13d378; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x235cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_13d284; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2434u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_13d284; } }
    BZ_D(18) = 0x150000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x13d1e4u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_13d1e4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x13d1f4u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_13d1f4:;
    BZ_F(12) = BZ_W(0);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d210u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d210:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d210u)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d214u)) { ld128(call, BZ_W(20), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d218u)) { ld128(call, (BZ_W(17) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d21cu)) { ld128(call, (BZ_W(17) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d220u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d224u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d228u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d22cu)) { st128(call, BZ_W(20), &BZ_VF(16)); }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x13d25cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_13d25c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x13d284u)) return; // mathfCopyMatrix__FPA3_fT0
L_13d284:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13d2a0; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0); goto L_13d2c0;
L_13d2a0:;
    { const bool c = BZ_D(21) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); if (c) { goto L_13d2d0; } }
    { const bool c = BZ_D(2) != BZ_D(21);  if (c) { goto L_13d2d0; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x41600000ull;
    BZ_F(13) = BZ_W(1);
L_13d2c0:;
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d2c8u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d2c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_13d2ec;
L_13d2d0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d2e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d2e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_13d2ec:;
    BZ_D(16) = 0x150000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d308u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d30cu)) { ld128(call, BZ_W(20), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d310u)) { ld128(call, (BZ_W(2) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d314u)) { ld128(call, (BZ_W(2) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d318u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d31cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d320u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d324u)) { st128(call, BZ_W(20), &BZ_VF(16)); }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x13d33cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_13d33c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x13d364u)) return; // mathfCopyMatrix__FPA3_fT0
L_13d364:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u)));
L_13d374:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u)));
L_13d378:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_13d49c; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13d3ac; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13d3ac; } }
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_13d49c; } }
L_13d3ac:;
    st<uint32_t>(call, (BZ_W(6) + 0x24b8u), BZ_W(0));
    BZ_D(18) = 0x150000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x13d3dcu)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_13d3dc:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x13d3ecu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_13d3ec:;
    BZ_F(12) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d408u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d408:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d408u)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d40cu)) { ld128(call, BZ_W(16), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d410u)) { ld128(call, (BZ_W(17) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d414u)) { ld128(call, (BZ_W(17) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d418u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d41cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d420u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d424u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x13d454u)) return; // mathfAddVector__FP8_fvectorT0T0
L_13d454:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x13d47cu)) return; // mathfCopyMatrix__FPA3_fT0
L_13d47c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u))); if (call.callGuest(8, 0x171b38u, 0x13d494u)) return; // activateSpectreLockedOnWarning__8HudSoundP7Vehicle
L_13d494:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u)); goto L_13d4a8;
L_13d49c:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x171c08u, 0x13d4a4u)) return; // terminateSpectreLockedOnWarning__8HudSound
L_13d4a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
L_13d4a8:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x13cc90, 0x13ccf0u, 0x13ccf8u, 0x13cd28u, 0x13cd58u, 0x13cda8u, 0x13cdb4u, 0x13cdc0u, 0x13ce18u, 0x13ce20u, 0x13ce60u, 0x13ce68u, 0x13ce74u, 0x13ceecu, 0x13cf28u, 0x13cf44u, 0x13cf6cu, 0x13cf7cu, 0x13cfe4u, 0x13cfecu, 0x13d028u, 0x13d030u, 0x13d03cu, 0x13d078u, 0x13d104u, 0x13d110u, 0x13d138u, 0x13d148u, 0x13d150u, 0x13d158u, 0x13d160u, 0x13d168u, 0x13d1e4u, 0x13d1f4u, 0x13d210u, 0x13d25cu, 0x13d284u, 0x13d2a0u, 0x13d2c0u, 0x13d2c8u, 0x13d2d0u, 0x13d2e8u, 0x13d2ecu, 0x13d33cu, 0x13d364u, 0x13d374u, 0x13d378u, 0x13d3acu, 0x13d3dcu, 0x13d3ecu, 0x13d408u, 0x13d454u, 0x13d47cu, 0x13d494u, 0x13d49cu, 0x13d4a4u, 0x13d4a8u);

TMB_WAITS(0x13cc90);
// InitBeforeDbLoad__3Hudi
TMB_ROUTINE(0x13d4d8, "InitBeforeDbLoad__3Hudi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13d50cu: goto L_13d50c;
    case 0x13d51cu: goto L_13d51c;
    case 0x13d570u: goto L_13d570;
    case 0x13d600u: goto L_13d600;
    case 0x13d630u: goto L_13d630;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x68u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x5e0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); if (call.callGuest(8, 0x1fd230u, 0x13d50cu)) return; // viewGetCurView__Fv
L_13d50c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x13d51cu)) return; // viewGetCenter__FiPiT1
L_13d51c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5c4u), BZ_W(2));
    BZ_D(12) = bozo::sx32(BZ_W(16) + 0x340u);
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_W(2));
    BZ_D(11) = bozo::sx32(BZ_W(16) + 0x3a4u);
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x408u);
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(16) + 0x46cu);
    st<uint32_t>(call, (BZ_W(16) + 0x5b0u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0x4d0u);
    st<uint32_t>(call, (BZ_W(16) + 0x5b4u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x1b0u);
    st<uint32_t>(call, (BZ_W(16) + 0x5bcu), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x5c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5d0u), BZ_W(0));
L_13d570:;
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(5));
    st<uint32_t>(call, BZ_W(7), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(5));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(5));
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(5));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(5));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = BZ_SD(5) < 100ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x13d570u)) return; goto L_13d570; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc548u);
    st<uint32_t>(call, (BZ_W(16) + 0x9e4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x5dcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xcu);
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint8_t>(call, (BZ_W(16) + 0x59au), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x59bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x598u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x599u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x9ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x9d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x9d8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x9dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5d8u), BZ_W(0));
L_13d600:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x13d600u)) return; goto L_13d600; } }
    BZ_D(2) = 0x240000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc558u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xcu);
L_13d630:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x13d630u)) return; goto L_13d630; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x13d4d8, 0x13d50cu, 0x13d51cu, 0x13d570u, 0x13d600u, 0x13d630u);

// InitAfterDbLoad__3Hud
TMB_ROUTINE(0x13d660, "InitAfterDbLoad__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13d6a4u: goto L_13d6a4;
    case 0x13d6c8u: goto L_13d6c8;
    case 0x13d744u: goto L_13d744;
    case 0x13d760u: goto L_13d760;
    case 0x13d778u: goto L_13d778;
    case 0x13d7e0u: goto L_13d7e0;
    case 0x13d808u: goto L_13d808;
    case 0x13d810u: goto L_13d810;
    case 0x13d824u: goto L_13d824;
    case 0x13d848u: goto L_13d848;
    case 0x13d850u: goto L_13d850;
    case 0x13d860u: goto L_13d860;
    case 0x13d878u: goto L_13d878;
    case 0x13d88cu: goto L_13d88c;
    case 0x13d894u: goto L_13d894;
    case 0x13d8a0u: goto L_13d8a0;
    case 0x13d8a8u: goto L_13d8a8;
    case 0x13d8b8u: goto L_13d8b8;
    case 0x13d8d0u: goto L_13d8d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(3) == BZ_D(4);  if (c) { goto L_13d6a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13d6c8; } }
L_13d6a4:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9318u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x68u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff931cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9320u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9324u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9328u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff932cu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2fu); goto L_13d760;
L_13d6c8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x38u); if (c) { goto L_13d744; } }
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9330u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9334u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9338u));
    BZ_D(1) = 0x3fe00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff933cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9340u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9344u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9348u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff934cu));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9350u));
    BZ_D(1) = 0x40600000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9354u));
    st<uint32_t>(call, (BZ_W(18) + 0x810u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(18) + 0x814u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(18) + 0x818u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x820u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x824u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(18) + 0x828u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(18) + 0x830u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(18) + 0x834u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(18) + 0x838u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(18) + 0x840u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(18) + 0x844u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(18) + 0x848u), BZ_F(9)); goto L_13d778;
L_13d744:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9358u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff935cu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9360u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9364u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9368u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff936cu));
L_13d760:;
    st<uint32_t>(call, (BZ_W(18) + 0x810u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(18) + 0x814u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(18) + 0x818u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x820u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x824u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(18) + 0x828u), BZ_F(3));
L_13d778:;
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    st<uint32_t>(call, (BZ_W(18) + 0x8bcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x8c0u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(18) + 0x7e4u);
    st<uint32_t>(call, (BZ_W(18) + 0x9bcu), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x9c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8c8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8ccu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0x8d0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x5e0u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x7dcu);
L_13d7e0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffff8u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x13d7e0u)) return; goto L_13d7e0; } }
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(16) = 0x190000ull; if (call.callGuest(8, 0x171960u, 0x13d808u)) return; // initHudSound__8HudSound
L_13d808:;
    BZ_D(16) = BZ_D(16) | 0xc20ull; if (call.callGuest(8, 0x1d4e58u, 0x13d810u)) return; // csCreate__Fv
L_13d810:;
    BZ_D(17) = BZ_D(0) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x5d4u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5d4u))); if (call.callGuest(8, 0x1d4eb8u, 0x13d824u)) return; // hierCsAddToCsList__FP3_cs
L_13d824:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2fc8u))); if (call.callGuest(8, 0x1d4ed8u, 0x13d848u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_13d848:;
     if (call.callGuest(8, 0x1d4e58u, 0x13d850u)) return; // csCreate__Fv
L_13d850:;
    st<uint32_t>(call, (BZ_W(18) + 0x5d8u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5d8u))); if (call.callGuest(8, 0x1d4eb8u, 0x13d860u)) return; // hierCsAddToCsList__FP3_cs
L_13d860:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5d8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2fd8u))); if (call.callGuest(8, 0x1d4ed8u, 0x13d878u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_13d878:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfddu); if (call.callGuest(8, 0x1bdc20u, 0x13d88cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13d88c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x13d894u)) return; // animationPause__FR11_animHandle
L_13d894:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x13d8a0u)) return; // animationSetToFrame__FR11_animHandlef
L_13d8a0:;
     if (call.callGuest(8, 0x1d4e58u, 0x13d8a8u)) return; // csCreate__Fv
L_13d8a8:;
    st<uint32_t>(call, (BZ_W(18) + 0x5dcu), BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5dcu))); if (call.callGuest(8, 0x1d4eb8u, 0x13d8b8u)) return; // hierCsAddToCsList__FP3_cs
L_13d8b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3030u))); if (call.callGuest(8, 0x1d4ed8u, 0x13d8d0u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_13d8d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x13d660, 0x13d6a4u, 0x13d6c8u, 0x13d744u, 0x13d760u, 0x13d778u, 0x13d7e0u, 0x13d808u, 0x13d810u, 0x13d824u, 0x13d848u, 0x13d850u, 0x13d860u, 0x13d878u, 0x13d88cu, 0x13d894u, 0x13d8a0u, 0x13d8a8u, 0x13d8b8u, 0x13d8d0u);

TMB_WAITS(0x13d660);
// InitForReplay__3Hud
TMB_ROUTINE(0x13d8e8, "InitForReplay__3Hud", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(4) + 0x9ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x9e4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x9d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x9d8u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x9dcu), BZ_W(0)); return; }
}

// Update__3Hudi
TMB_ROUTINE(0x13d908, "Update__3Hudi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13d96cu: goto L_13d96c;
    case 0x13d984u: goto L_13d984;
    case 0x13d98cu: goto L_13d98c;
    case 0x13d9a8u: goto L_13d9a8;
    case 0x13d9b4u: goto L_13d9b4;
    case 0x13d9c8u: goto L_13d9c8;
    case 0x13d9e0u: goto L_13d9e0;
    case 0x13d9e8u: goto L_13d9e8;
    case 0x13d9f0u: goto L_13d9f0;
    case 0x13d9f8u: goto L_13d9f8;
    case 0x13da0cu: goto L_13da0c;
    case 0x13da24u: goto L_13da24;
    case 0x13da68u: goto L_13da68;
    case 0x13da84u: goto L_13da84;
    case 0x13da8cu: goto L_13da8c;
    case 0x13da94u: goto L_13da94;
    case 0x13daccu: goto L_13dacc;
    case 0x13dae8u: goto L_13dae8;
    case 0x13db04u: goto L_13db04;
    case 0x13db20u: goto L_13db20;
    case 0x13db30u: goto L_13db30;
    case 0x13db50u: goto L_13db50;
    case 0x13db58u: goto L_13db58;
    case 0x13db74u: goto L_13db74;
    case 0x13db88u: goto L_13db88;
    case 0x13db90u: goto L_13db90;
    case 0x13dbbcu: goto L_13dbbc;
    case 0x13dbe8u: goto L_13dbe8;
    case 0x13dbf0u: goto L_13dbf0;
    case 0x13dc00u: goto L_13dc00;
    case 0x13dc04u: goto L_13dc04;
    case 0x13dc2cu: goto L_13dc2c;
    case 0x13dc40u: goto L_13dc40;
    case 0x13dc48u: goto L_13dc48;
    case 0x13dc50u: goto L_13dc50;
    case 0x13dc64u: goto L_13dc64;
    case 0x13dc80u: goto L_13dc80;
    case 0x13dc94u: goto L_13dc94;
    case 0x13dc98u: goto L_13dc98;
    case 0x13dcdcu: goto L_13dcdc;
    case 0x13dce4u: goto L_13dce4;
    case 0x13dce8u: goto L_13dce8;
    case 0x13dd08u: goto L_13dd08;
    case 0x13dd14u: goto L_13dd14;
    case 0x13dd2cu: goto L_13dd2c;
    case 0x13dd38u: goto L_13dd38;
    case 0x13dd3cu: goto L_13dd3c;
    case 0x13dd60u: goto L_13dd60;
    case 0x13dd68u: goto L_13dd68;
    case 0x13dd7cu: goto L_13dd7c;
    case 0x13dd94u: goto L_13dd94;
    case 0x13ddacu: goto L_13ddac;
    case 0x13ddb4u: goto L_13ddb4;
    case 0x13ddbcu: goto L_13ddbc;
    case 0x13ddc4u: goto L_13ddc4;
    case 0x13dde4u: goto L_13dde4;
    case 0x13ddf8u: goto L_13ddf8;
    case 0x13de00u: goto L_13de00;
    case 0x13de24u: goto L_13de24;
    case 0x13de38u: goto L_13de38;
    case 0x13de40u: goto L_13de40;
    case 0x13de64u: goto L_13de64;
    case 0x13de78u: goto L_13de78;
    case 0x13de80u: goto L_13de80;
    case 0x13dea4u: goto L_13dea4;
    case 0x13deb8u: goto L_13deb8;
    case 0x13dec0u: goto L_13dec0;
    case 0x13dee4u: goto L_13dee4;
    case 0x13def0u: goto L_13def0;
    case 0x13df04u: goto L_13df04;
    case 0x13df0cu: goto L_13df0c;
    case 0x13df10u: goto L_13df10;
    case 0x13df14u: goto L_13df14;
    case 0x13df54u: goto L_13df54;
    case 0x13df5cu: goto L_13df5c;
    case 0x13df7cu: goto L_13df7c;
    case 0x13df88u: goto L_13df88;
    case 0x13dfa0u: goto L_13dfa0;
    case 0x13dfacu: goto L_13dfac;
    case 0x13dfb0u: goto L_13dfb0;
    case 0x13dfd0u: goto L_13dfd0;
    case 0x13dfd4u: goto L_13dfd4;
    case 0x13dfdcu: goto L_13dfdc;
    case 0x13dff8u: goto L_13dff8;
    case 0x13dffcu: goto L_13dffc;
    case 0x13e000u: goto L_13e000;
    case 0x13e018u: goto L_13e018;
    case 0x13e020u: goto L_13e020;
    case 0x13e064u: goto L_13e064;
    case 0x13e06cu: goto L_13e06c;
    case 0x13e08cu: goto L_13e08c;
    case 0x13e0d4u: goto L_13e0d4;
    case 0x13e0e8u: goto L_13e0e8;
    case 0x13e0fcu: goto L_13e0fc;
    case 0x13e104u: goto L_13e104;
    case 0x13e118u: goto L_13e118;
    case 0x13e11cu: goto L_13e11c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(20) = BZ_D(5) + BZ_D(0); if (c) { goto L_13d9f0; } }
    BZ_D(2) = 0x240000ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc548u);
    st<uint32_t>(call, BZ_W(18), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); goto L_13d96c; } }
L_13d96c:;
    BZ_D(2) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc558u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); goto L_13d984; } }
L_13d984:;
     if (call.callGuest(8, 0x1f6a48u, 0x13d98cu)) return; // timerGetFieldCount__Fv
L_13d98c:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 64ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c4330u, 0x13d9a8u)) return; // fontSetSize__Fii
L_13d9a8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1c4400u, 0x13d9b4u)) return; // fontSetSpacing__Fii
L_13d9b4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13d9c8u)) return; // fontSetColor__Fiiii
L_13d9c8:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffab10u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x1c44d8u, 0x13d9e0u)) return;
L_13d9e0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4398u, 0x13d9e8u)) return; // fontSetDefaultSize__Fi
L_13d9e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_13e11c;
L_13d9f0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdc00u, 0x13d9f8u)) return; // viewIsRearViewSmall__Fi
L_13d9f8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = 0x500000ull; if (c) { goto L_13da0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
L_13da0c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffab18u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(21) = 0x500000ull; if (call.callGuest(8, 0x1c44a8u, 0x13da24u)) return;
L_13da24:;
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0xffffc630u);
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) | 0x8002ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(7) = 0x30000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x47u);
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(2));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(16) + 0x18u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(16) + 0x20u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(16) + 0x30u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(16) + 0x38u), BZ_D(8)); if (call.callGuest(8, 0x1fdc00u, 0x13da68u)) return; // viewIsRearViewSmall__Fi
L_13da68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13da8c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13e3e0u, 0x13da84u)) return;
L_13da84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc;
L_13da8c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x13da94u)) return; // viewIsRearView__Fi
L_13da94:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13dd68; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13eb40u, 0x13daccu)) return;
L_13dacc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x102u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x141338u, 0x13dae8u)) return;
L_13dae8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x102u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1418a8u, 0x13db04u)) return;
L_13db04:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x128u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1415a0u, 0x13db20u)) return;
L_13db20:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13e838u, 0x13db30u)) return;
L_13db30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13db90; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13db50u)) return; // fontSetColor__Fiiii
L_13db50:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c41e8u, 0x13db58u)) return; // fontDimColor__Fi
L_13db58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13db74u)) return;
L_13db74:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3eu); if (call.callGuest(8, 0x1c44a8u, 0x13db88u)) return;
L_13db88:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13db90u)) return; // fontSetDefaultSize__Fi
L_13db90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = 0x10000ull;
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x230cu)));
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_13dc48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u))); if (call.callGuest(8, 0x1c4398u, 0x13dbbcu)) return; // fontSetDefaultSize__Fi
L_13dbbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(19) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13dbf0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c4258u, 0x13dbe8u)) return; // fontSetColor__Fiiii
L_13dbe8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); goto L_13dc04;
L_13dbf0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x96u); if (call.callGuest(8, 0x1c4258u, 0x13dc00u)) return; // fontSetColor__Fiiii
L_13dc00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_13dc04:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa370ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab28u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x13dc2cu)) return;
L_13dc2c:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x122u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1c44a8u, 0x13dc40u)) return;
L_13dc40:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13dc98;
L_13dc48:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13dc50u)) return; // fontSetDefaultSize__Fi
L_13dc50:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13dc64u)) return; // fontSetColor__Fiiii
L_13dc64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(2) + 0x2108u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab28u); if (call.callGuest(8, 0x21d6f0u, 0x13dc80u)) return;
L_13dc80:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x122u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1c44a8u, 0x13dc94u)) return;
L_13dc94:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13dc98:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_13dce4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0)); goto L_13dce8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0)); goto L_13dce8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2350u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0)); goto L_13dce8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x141fc0u, 0x13dcdcu)) return; // BuildReticleStuff__3HudP6QwData
L_13dcdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13dd3c;
L_13dce4:;
    st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0));
L_13dce8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x235cu), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13dd08u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13dd08:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1bdf90u, 0x13dd14u)) return; // animationSetToFrame__FR11_animHandlef
L_13dd14:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13dd2cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13dd2c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x13dd38u)) return; // animationSetToFrame__FR11_animHandlef
L_13dd38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13dd3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24b4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x1425b8u, 0x13dd60u)) return;
L_13dd60:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc;
L_13dd68:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13eb40u, 0x13dd7cu)) return;
L_13dd7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2140u))); goto L_13df14; } }
     if (call.callGuest(8, 0x1fe510u, 0x13dd94u)) return; // viewGetScreenDisplay__Fv
L_13dd94:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13ddacu)) return; // fontSetColor__Fiiii
L_13ddac:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c41e8u, 0x13ddb4u)) return; // fontDimColor__Fi
L_13ddb4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13ddbcu)) return; // fontSetDefaultSize__Fi
L_13ddbc:;
     if (call.callGuest(8, 0x1fdc40u, 0x13ddc4u)) return; // viewIsRearLargeActive__Fv
L_13ddc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_13de00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13dde4u)) return;
L_13dde4:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x221u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u); if (call.callGuest(8, 0x1c44a8u, 0x13ddf8u)) return;
L_13ddf8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13de00:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13de40; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13de24u)) return;
L_13de24:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x219u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x96u); if (call.callGuest(8, 0x1c44a8u, 0x13de38u)) return;
L_13de38:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13de40:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13de80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13de64u)) return;
L_13de64:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x221u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2fu); if (call.callGuest(8, 0x1c44a8u, 0x13de78u)) return;
L_13de78:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13de80:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_13dec0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13dea4u)) return;
L_13dea4:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe6u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa2u); if (call.callGuest(8, 0x1c44a8u, 0x13deb8u)) return;
L_13deb8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13dec0:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13dee4u)) return;
L_13dee4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1c4330u, 0x13def0u)) return; // fontSetSize__Fii
L_13def0:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13bu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u); if (call.callGuest(8, 0x1c44a8u, 0x13df04u)) return;
L_13df04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13df0cu)) return; // fontSetDefaultSize__Fi
L_13df0c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13df10:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2140u)));
L_13df14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2350u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x141fc0u, 0x13df54u)) return; // BuildReticleStuff__3HudP6QwData
L_13df54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13dfb0;
L_13df5c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13df7cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13df7c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1bdf90u, 0x13df88u)) return; // animationSetToFrame__FR11_animHandlef
L_13df88:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13dfa0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13dfa0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x13dfacu)) return; // animationSetToFrame__FR11_animHandlef
L_13dfac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13dfb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24b4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_13dfd4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_13dfd4; } }
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x1425b8u, 0x13dfd0u)) return;
L_13dfd0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_13dfd4:;
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x13e140u, 0x13dfdcu)) return;
L_13dfdc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = BZ_SD(5) < 400ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x70000000ull; if (c) { goto L_13e000; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6e40u); if (call.callGuest(8, 0x21d1c8u, 0x13dff8u)) return;
L_13dff8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_13dffc:;
    BZ_D(2) = 0x70000000ull;
L_13e000:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(5) | BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0xffffc630u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(21) + 0xffffc630u), BZ_W(2)); if (call.callGuest(8, 0x203c18u, 0x13e018u)) return;
L_13e018:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x13e020u)) return;
L_13e020:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_13e064; } }
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e03cu)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e044u)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e054u)) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); }
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e060u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
L_13e064:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdc00u, 0x13e06cu)) return; // viewIsRearViewSmall__Fi
L_13e06c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_13e0fc; } }
    st<uint32_t>(call, (BZ_W(18) + 0x1cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(18) + 0x59au), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x59bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x598u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x599u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x142918u, 0x13e08cu)) return; // UpdateMessage__3Hud
L_13e08c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_13e0fc; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e38u)));
    { const bool c = BZ_SD(6) <= 0; BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_13e0fc; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6e60u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x13e0d4u)) return;
L_13e0d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbeu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13e0e8u)) return; // fontSetColor__Fiiii
L_13e0e8:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x226u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1c44d8u, 0x13e0fcu)) return;
L_13e0fc:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x13e104u)) return; // viewIsRearView__Fi
L_13e104:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x7e4u); if (call.callGuest(8, 0x171990u, 0x13e118u)) return; // updateHudSound__8HudSoundP7Vehicle
L_13e118:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_13e11c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x13d908, 0x13d96cu, 0x13d984u, 0x13d98cu, 0x13d9a8u, 0x13d9b4u, 0x13d9c8u, 0x13d9e0u, 0x13d9e8u, 0x13d9f0u, 0x13d9f8u, 0x13da0cu, 0x13da24u, 0x13da68u, 0x13da84u, 0x13da8cu, 0x13da94u, 0x13daccu, 0x13dae8u, 0x13db04u, 0x13db20u, 0x13db30u, 0x13db50u, 0x13db58u, 0x13db74u, 0x13db88u, 0x13db90u, 0x13dbbcu, 0x13dbe8u, 0x13dbf0u, 0x13dc00u, 0x13dc04u, 0x13dc2cu, 0x13dc40u, 0x13dc48u, 0x13dc50u, 0x13dc64u, 0x13dc80u, 0x13dc94u, 0x13dc98u, 0x13dcdcu, 0x13dce4u, 0x13dce8u, 0x13dd08u, 0x13dd14u, 0x13dd2cu, 0x13dd38u, 0x13dd3cu, 0x13dd60u, 0x13dd68u, 0x13dd7cu, 0x13dd94u, 0x13ddacu, 0x13ddb4u, 0x13ddbcu, 0x13ddc4u, 0x13dde4u, 0x13ddf8u, 0x13de00u, 0x13de24u, 0x13de38u, 0x13de40u, 0x13de64u, 0x13de78u, 0x13de80u, 0x13dea4u, 0x13deb8u, 0x13dec0u, 0x13dee4u, 0x13def0u, 0x13df04u, 0x13df0cu, 0x13df10u, 0x13df14u, 0x13df54u, 0x13df5cu, 0x13df7cu, 0x13df88u, 0x13dfa0u, 0x13dfacu, 0x13dfb0u, 0x13dfd0u, 0x13dfd4u, 0x13dfdcu, 0x13dff8u, 0x13dffcu, 0x13e000u, 0x13e018u, 0x13e020u, 0x13e064u, 0x13e06cu, 0x13e08cu, 0x13e0d4u, 0x13e0e8u, 0x13e0fcu, 0x13e104u, 0x13e118u, 0x13e11cu);

TMB_WAITS(0x13d908);
// BuildSeparator__3HudP6QwData
TMB_ROUTINE(0x13e140, "BuildSeparator__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13e178u: goto L_13e178;
    case 0x13e18cu: goto L_13e18c;
    case 0x13e1dcu: goto L_13e1dc;
    case 0x13e1ecu: goto L_13e1ec;
    case 0x13e1f4u: goto L_13e1f4;
    case 0x13e204u: goto L_13e204;
    case 0x13e268u: goto L_13e268;
    case 0x13e280u: goto L_13e280;
    case 0x13e284u: goto L_13e284;
    case 0x13e2a0u: goto L_13e2a0;
    case 0x13e2d0u: goto L_13e2d0;
    case 0x13e2d4u: goto L_13e2d4;
    case 0x13e33cu: goto L_13e33c;
    case 0x13e358u: goto L_13e358;
    case 0x13e364u: goto L_13e364;
    case 0x13e3bcu: goto L_13e3bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe510u, 0x13e178u)) return; // viewGetScreenDisplay__Fv
L_13e178:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_13e3bc; } }
     if (call.callGuest(8, 0x1fd230u, 0x13e18cu)) return; // viewGetCurView__Fv
L_13e18c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_13e3bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = 0x30030000ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fd230u, 0x13e1dcu)) return; // viewGetCurView__Fv
L_13e1dc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x13e1ecu)) return; // viewGetCenter__FiPiT1
L_13e1ec:;
     if (call.callGuest(8, 0x1fd230u, 0x13e1f4u)) return; // viewGetCurView__Fv
L_13e1f4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x13e204u)) return; // viewGetWH__FiPiT1
L_13e204:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    { const bool c = BZ_D(19) != BZ_D(21); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); if (c) { goto L_13e2a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(20) = bozo::sx32(BZ_W(3) - BZ_W(2)); if (call.callGuest(8, 0x1fdc40u, 0x13e268u)) return; // viewIsRearLargeActive__Fv
L_13e268:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_13e284; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(3) - BZ_W(2)); goto L_13e2d0;
    goto L_13e284;
L_13e280:;
    BZ_D(18) = bozo::sx32(BZ_W(3) - BZ_W(2));
L_13e284:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffffeu); goto L_13e2d4;
L_13e2a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_13e2d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(18) = bozo::sx32(BZ_W(4) - BZ_W(2)); goto L_13e2d4;
L_13e2d0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_13e2d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 1));
    BZ_Q(8) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(20) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    st128(call, BZ_W(2), &BZ_Q(8));
    BZ_D(5) = 0xff0000ull;
    BZ_D(5) = BZ_D(5) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); if (call.callGuest(8, 0x1fdc40u, 0x13e33cu)) return; // viewIsRearLargeActive__Fv
L_13e33c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_13e358; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x2u); goto L_13e364;
L_13e358:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_13e364:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(5) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = 0xff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(4) = BZ_D(4) | 0xff28ull;
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_13e3bc:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x13e140, 0x13e178u, 0x13e18cu, 0x13e1dcu, 0x13e1ecu, 0x13e1f4u, 0x13e204u, 0x13e268u, 0x13e280u, 0x13e284u, 0x13e2a0u, 0x13e2d0u, 0x13e2d4u, 0x13e33cu, 0x13e358u, 0x13e364u, 0x13e3bcu);

TMB_PORT_ORIGINAL(0x13e140);
TMB_WAITS(0x13e140);
// BuildRearViewEdge__3HudP6QwDatai
TMB_ROUTINE(0x13e3e0, "BuildRearViewEdge__3HudP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13e44cu: goto L_13e44c;
    case 0x13e45cu: goto L_13e45c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = 0x30030000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8004ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x551u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fddb0u, 0x13e44cu)) return; // viewGetCenter__FiPiT1
L_13e44c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x13e45cu)) return; // viewGetWH__FiPiT1
L_13e45c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(8) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffdu);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(9) >> 1));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(15) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(14) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(10) = bozo::sx32(BZ_W(7) << 4);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    BZ_D(12) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(12) = bozo::sx32(BZ_W(12) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(13) = bozo::sx32(BZ_W(6) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(13) = bozo::sx32(BZ_W(13) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(15));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(14));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(14));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(15));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(13));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(12));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x13e3e0, 0x13e44cu, 0x13e45cu);

TMB_PORT_ORIGINAL(0x13e3e0);
// Build4pSeparater__3HudP6QwDatai
TMB_ROUTINE(0x13e838, "Build4pSeparater__3HudP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13e8c8u: goto L_13e8c8;
    case 0x13e8d8u: goto L_13e8d8;
    case 0x13e904u: goto L_13e904;
    case 0x13ea18u: goto L_13ea18;
    case 0x13ea1cu: goto L_13ea1c;
    case 0x13eb20u: goto L_13eb20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(18) == BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19)); if (c) { goto L_13eb20; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    if (BZ_D(18) != 0) BZ_D(2) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = BZ_D(0) | 0xc00dull;
    BZ_D(6) = BZ_D(6) << 46;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5));
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    st<uint64_t>(call, BZ_W(4), BZ_D(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fddb0u, 0x13e8c8u)) return; // viewGetCenter__FiPiT1
L_13e8c8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x13e8d8u)) return; // viewGetWH__FiPiT1
L_13e8d8:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(14) >> 1));
    BZ_D(12) = bozo::sx32(BZ_W(5) - BZ_W(3));
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(13) = bozo::sx32(BZ_W(4) - BZ_W(2)); if (c) { goto L_13e904; } }
    { const bool c = BZ_D(18) != BZ_D(19); BZ_D(2) = BZ_D(18) < 0x2ull ? 1u : 0u; if (c) { goto L_13ea1c; } }
L_13e904:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(12) + BZ_W(11));
    BZ_D(10) = bozo::sx32(BZ_W(13) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(8) = 0xff0000ull;
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(6) = bozo::sx32(BZ_W(12) + BZ_W(11));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(14));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(10));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { const bool c = BZ_D(18) != BZ_D(19); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (c) { goto L_13ea18; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
L_13ea18:;
    BZ_D(2) = BZ_D(18) < 0x2ull ? 1u : 0u;
L_13ea1c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_13eb20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(12) + BZ_W(11));
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(14));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(8) = 0xff0000ull;
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(10) = bozo::sx32(BZ_W(12) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(13) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
L_13eb20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x13e838, 0x13e8c8u, 0x13e8d8u, 0x13e904u, 0x13ea18u, 0x13ea1cu, 0x13eb20u);

TMB_PORT_ORIGINAL(0x13e838);
// BuildRadarStuff__3HudP6QwDatai
TMB_ROUTINE(0x13eb40, "BuildRadarStuff__3HudP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13ebacu: goto L_13ebac;
    case 0x13ebc4u: goto L_13ebc4;
    case 0x13ebf0u: goto L_13ebf0;
    case 0x13ed88u: goto L_13ed88;
    case 0x13ef18u: goto L_13ef18;
    case 0x13f03cu: goto L_13f03c;
    case 0x13f1f8u: goto L_13f1f8;
    case 0x13f328u: goto L_13f328;
    case 0x13f32cu: goto L_13f32c;
    case 0x13f344u: goto L_13f344;
    case 0x13f350u: goto L_13f350;
    case 0x13f378u: goto L_13f378;
    case 0x13f3f4u: goto L_13f3f4;
    case 0x13f410u: goto L_13f410;
    case 0x13f47cu: goto L_13f47c;
    case 0x13f488u: goto L_13f488;
    case 0x13f48cu: goto L_13f48c;
    case 0x13f4a0u: goto L_13f4a0;
    case 0x13f4b8u: goto L_13f4b8;
    case 0x13f4dcu: goto L_13f4dc;
    case 0x13f500u: goto L_13f500;
    case 0x13f520u: goto L_13f520;
    case 0x13f544u: goto L_13f544;
    case 0x13f564u: goto L_13f564;
    case 0x13f584u: goto L_13f584;
    case 0x13f588u: goto L_13f588;
    case 0x13f5bcu: goto L_13f5bc;
    case 0x13f5dcu: goto L_13f5dc;
    case 0x13f5e0u: goto L_13f5e0;
    case 0x13f5f8u: goto L_13f5f8;
    case 0x13f624u: goto L_13f624;
    case 0x13f62cu: goto L_13f62c;
    case 0x13f634u: goto L_13f634;
    case 0x13f638u: goto L_13f638;
    case 0x13f660u: goto L_13f660;
    case 0x13f678u: goto L_13f678;
    case 0x13f688u: goto L_13f688;
    case 0x13f690u: goto L_13f690;
    case 0x13f6a0u: goto L_13f6a0;
    case 0x13f6c4u: goto L_13f6c4;
    case 0x13f6c8u: goto L_13f6c8;
    case 0x13f6f4u: goto L_13f6f4;
    case 0x13f6f8u: goto L_13f6f8;
    case 0x13f720u: goto L_13f720;
    case 0x13f7a4u: goto L_13f7a4;
    case 0x13f7a8u: goto L_13f7a8;
    case 0x13f7b0u: goto L_13f7b0;
    case 0x13f804u: goto L_13f804;
    case 0x13f814u: goto L_13f814;
    case 0x13f844u: goto L_13f844;
    case 0x13f848u: goto L_13f848;
    case 0x13f84cu: goto L_13f84c;
    case 0x13f8a8u: goto L_13f8a8;
    case 0x13f8b8u: goto L_13f8b8;
    case 0x13f8c8u: goto L_13f8c8;
    case 0x13f8d8u: goto L_13f8d8;
    case 0x13f8e0u: goto L_13f8e0;
    case 0x13f8e4u: goto L_13f8e4;
    case 0x13f8e8u: goto L_13f8e8;
    case 0x13fa6cu: goto L_13fa6c;
    case 0x13fa80u: goto L_13fa80;
    case 0x13faa0u: goto L_13faa0;
    case 0x13fab4u: goto L_13fab4;
    case 0x13fac8u: goto L_13fac8;
    case 0x13faccu: goto L_13facc;
    case 0x13fb10u: goto L_13fb10;
    case 0x13fb84u: goto L_13fb84;
    case 0x13fba0u: goto L_13fba0;
    case 0x13fbc8u: goto L_13fbc8;
    case 0x13fbd0u: goto L_13fbd0;
    case 0x13fbdcu: goto L_13fbdc;
    case 0x13fbe0u: goto L_13fbe0;
    case 0x13fc08u: goto L_13fc08;
    case 0x13fc20u: goto L_13fc20;
    case 0x13fc30u: goto L_13fc30;
    case 0x13fc38u: goto L_13fc38;
    case 0x13fc48u: goto L_13fc48;
    case 0x13fc78u: goto L_13fc78;
    case 0x13fc88u: goto L_13fc88;
    case 0x13fca8u: goto L_13fca8;
    case 0x13fcacu: goto L_13fcac;
    case 0x13fcd4u: goto L_13fcd4;
    case 0x13fd58u: goto L_13fd58;
    case 0x13fd5cu: goto L_13fd5c;
    case 0x13fde4u: goto L_13fde4;
    case 0x13fde8u: goto L_13fde8;
    case 0x13fdf8u: goto L_13fdf8;
    case 0x13fdfcu: goto L_13fdfc;
    case 0x13fe3cu: goto L_13fe3c;
    case 0x13fe48u: goto L_13fe48;
    case 0x13fe54u: goto L_13fe54;
    case 0x13fe84u: goto L_13fe84;
    case 0x13fe88u: goto L_13fe88;
    case 0x13fe8cu: goto L_13fe8c;
    case 0x13feacu: goto L_13feac;
    case 0x13feb8u: goto L_13feb8;
    case 0x13fef8u: goto L_13fef8;
    case 0x13ff2cu: goto L_13ff2c;
    case 0x13ff74u: goto L_13ff74;
    case 0x13ff7cu: goto L_13ff7c;
    case 0x13ffccu: goto L_13ffcc;
    case 0x13ffd0u: goto L_13ffd0;
    case 0x13ffe0u: goto L_13ffe0;
    case 0x140000u: goto L_140000;
    case 0x140020u: goto L_140020;
    case 0x140024u: goto L_140024;
    case 0x140028u: goto L_140028;
    case 0x14002cu: goto L_14002c;
    case 0x140038u: goto L_140038;
    case 0x140060u: goto L_140060;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x34u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(2)); if (call.callGuest(8, 0x1fddb0u, 0x13ebacu)) return; // viewGetCenter__FiPiT1
L_13ebac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fffu);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x38u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x3cu); if (call.callGuest(8, 0x1fddd8u, 0x13ebc4u)) return; // viewGetWH__FiPiT1
L_13ebc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x800u)));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x804u)));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(5) = bozo::sx32(BZ_W(17) + 0x534u); if (c) { goto L_13f344; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x774u);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_13ebf0:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_13f328; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5e4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13ed88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30230000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(13) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(11) = BZ_D(13) + BZ_D(0);
    BZ_D(14) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    BZ_D(12) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(5) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x340u));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(8) + 0x3a4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(9) + 0x408u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x20u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x1b0u)));
    st128(call, BZ_W(3), &BZ_Q(5));
    BZ_D(21) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xfffffff1u);
    BZ_D(20) = bozo::sx32(BZ_W(14) - BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0xfu);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0xfu);
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xfffffff1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13ed88:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13f03c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30000000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(6) = 0xff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(6) = BZ_D(6) | 0xff28ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(13) = 0xff0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(15) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = 0x30000000ull;
    BZ_D(16) = BZ_D(16) | 0xc000ull;
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = BZ_D(16) | 0x8001ull;
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(13) = BZ_D(13) | 0xff28ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x1b0u)));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(21) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffffffb0u);
    BZ_D(20) = bozo::sx32(BZ_W(11) - BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x60u);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(20) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(20) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13ef18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    if (BZ_D(15) == 0) BZ_D(5) = BZ_D(9);
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    if (BZ_D(15) == 0) BZ_D(6) = BZ_D(9);
    st<uint64_t>(call, BZ_W(2), BZ_D(16));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x1u);
    BZ_D(7) = BZ_SD(15) < 2ll ? 1u : 0u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(14));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, BZ_W(3), BZ_W(12));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(12));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(10));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(13));
    { const bool c = BZ_D(7) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x13ef18u)) return; goto L_13ef18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13f03c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_13f32c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30000000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x340u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(11) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x3a4u);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x408u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(19));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(9) = BZ_D(11) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(8));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(8) = 0xff0000ull;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(12) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(15) = 0xff0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(14) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(25) = 0x30000000ull;
    BZ_D(25) = BZ_D(25) | 0xc000ull;
    BZ_D(25) = BZ_D(25) << 32;
    BZ_D(25) = BZ_D(25) | 0x8001ull;
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(15) = BZ_D(15) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x20u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x1b0u)));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffffffb8u);
    BZ_D(20) = bozo::sx32(BZ_W(12) - BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x48u);
    BZ_D(10) = bozo::sx32(BZ_W(21) + 0x8u);
    BZ_D(12) = bozo::sx32(BZ_W(20) + 0xffffffdcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(20) + 0x24u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13f1f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    if (BZ_D(16) == 0) BZ_D(5) = BZ_D(9);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    if (BZ_D(16) != 0) BZ_D(6) = BZ_D(10);
    st<uint64_t>(call, BZ_W(2), BZ_D(25));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(7) = BZ_SD(16) < 2ll ? 1u : 0u;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(24));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(23));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(14));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(15));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(15));
    { const bool c = BZ_D(7) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x13f1f8u)) return; goto L_13f1f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13f328:;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
L_13f32c:;
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { if (call.checkpoint(32, 0x13ebf0u)) return; goto L_13ebf0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_13f350;
L_13f344:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x774u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_13f350:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_13fa80; } }
    BZ_D(3) = 0xff0000ull;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(3) = BZ_D(3) | 0xff28ull;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_13f378:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13f3f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13f3f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x59du);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x59eu);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x59fu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); if (call.callGuest(8, 0x140828u, 0x13f410u)) return; // GetIdColor__3HudiPUcT2T2
L_13f410:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_13f48c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x230cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_13f48c; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f47c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(4))); goto L_13f488;
L_13f47c:;
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(5)));
L_13f488:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
L_13f48c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = 0x190000ull; if (c) { goto L_13f4a0; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f4a0:;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3u);
L_13f4b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3bc8u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_13f500; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f4dcu)) return; // mathfManhatDist__FP8_fvectorT0
L_13f4dc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_13f500; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_13f500:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3c0cu)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_13f544; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f520u)) return; // mathfManhatDist__FP8_fvectorT0
L_13f520:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc708u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_13f544; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_13f544:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3c30u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_13f584; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f564u)) return; // mathfManhatDist__FP8_fvectorT0
L_13f564:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc85cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); goto L_13f588; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f584:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_13f588:;
    { const bool c = BZ_SD(21) >= 0; BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); if (c) { if (call.checkpoint(32, 0x13f4b8u)) return; goto L_13f4b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x120u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24bcu))); goto L_13f5e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_13f5dc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x13f5bcu)) return; // mathfManhatDist__FP8_fvectorT0
L_13f5bc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc8a0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f5dc; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f5dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24bcu)));
L_13f5e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f5f8; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x24bcu), BZ_W(0));
L_13f5f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_13f62c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x13f624u)) return; // mathfCopyVector__FP8_fvectorT0
L_13f624:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_13f638;
L_13f62c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x13f634u)) return; // mathfCopyVector__FP8_fvectorT0
L_13f634:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_13f638:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13f660; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13f660; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_13f688;
L_13f660:;
    { const bool c = BZ_D(3) != BZ_D(5); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13f678; } }
    BZ_D(1) = 0x42960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_13f688;
L_13f678:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_13f688:;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fd230u, 0x13f690u)) return; // viewGetCurView__Fv
L_13f690:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x13f6a0u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13f6a0:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_13f6c4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(20)); goto L_13f6c8;
L_13f6c4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(20));
L_13f6c8:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = BZ_F(3); if (c) { goto L_13f6f4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(20)); goto L_13f6f8;
L_13f6f4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(20));
L_13f6f8:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f720; } }
L_13f720:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u)))); goto L_13f7a8; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0)));
L_13f7a4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
L_13f7a8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7b0; } }
L_13f7b0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13fa6c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1d0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1d4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_13f804; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); goto L_13f84c;
L_13f804:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x13f814u)) return;
L_13f814:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(0); goto L_13f848; } }
     if (call.callGuest(8, 0x2142d0u, 0x13f844u)) return; // sqrtf
L_13f844:;
    BZ_F(12) = BZ_F(0);
L_13f848:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_13f84c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(13) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_13f8e4; } }
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_13f8e8; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(13) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_13f8e4; } }
     if (call.callGuest(8, 0x219b38u, 0x13f8a8u)) return; // fptodp
L_13f8a8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(1) + 0x6e70u));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x13f8b8u)) return; // dpsub
L_13f8b8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e78u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x13f8c8u)) return; // dpdiv
L_13f8c8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e80u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13f8d8u)) return; // dpmul
L_13f8d8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x13f8e0u)) return; // dptoli
L_13f8e0:;
    BZ_D(13) = bozo::sx32(BZ_W(2) + 0x1eu);
L_13f8e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_13f8e8:;
    BZ_D(3) = 0x40210000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5551u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xfffffff4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = bozo::sx32(BZ_W(20) + 0xfffffffau);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(21) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xcu);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x59du));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x59eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x59fu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13fa6c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x13f378u)) return; goto L_13f378; } }
L_13fa80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x778u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_13faa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u); goto L_13facc; } }
     if (call.callGuest(8, 0x1f6a48u, 0x13fab4u)) return; // timerGetFieldCount__Fv
L_13fab4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_13fac8; } }
L_13fac8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
L_13facc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u); if (c) { if (call.checkpoint(32, 0x13faa0u)) return; goto L_13faa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_140038; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(18) = 0x1a0000ull;
    BZ_D(22) = 0x10000ull;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(3));
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(22) = BZ_D(22) | 0x8000ull;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_13fb10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_140028; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13fb84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13fb84:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x59du);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x59eu);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x59fu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); if (call.callGuest(8, 0x140828u, 0x13fba0u)) return; // GetIdColor__3HudiPUcT2T2
L_13fba0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_13fbd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x13fbc8u)) return; // mathfCopyVector__FP8_fvectorT0
L_13fbc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_13fbe0;
L_13fbd0:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x13fbdcu)) return; // mathfCopyVector__FP8_fvectorT0
L_13fbdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_13fbe0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13fc08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13fc08; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_13fc30;
L_13fc08:;
    { const bool c = BZ_D(3) != BZ_D(4); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13fc20; } }
    BZ_D(1) = 0x42960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_13fc30;
L_13fc20:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_13fc30:;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fd230u, 0x13fc38u)) return; // viewGetCurView__Fv
L_13fc38:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x13fc48u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13fc48:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_13fc78; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); goto L_13fc88;
L_13fc78:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
L_13fc88:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = BZ_F(3); if (c) { goto L_13fca8; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(20)); goto L_13fcac;
L_13fca8:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(20));
L_13fcac:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fcd4; } }
L_13fcd4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu)))); goto L_13fd5c; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0)));
L_13fd58:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu))));
L_13fd5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13ff7c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(6) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_13fdf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13fdfc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18)); goto L_13fde8; } }
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13fde4; } }
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13fdfc; } }
L_13fde4:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
L_13fde8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_13fe3c; } }
L_13fdf8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_13fdfc:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); if (c) { goto L_13fe48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); goto L_13fe48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_13fe3c; } }
    { const bool c = BZ_D(2) != BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); if (c) { goto L_13fe48; } }
L_13fe3c:;
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_13fe8c;
L_13fe48:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x13fe54u)) return;
L_13fe54:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(0); goto L_13fe88; } }
     if (call.callGuest(8, 0x2142d0u, 0x13fe84u)) return; // sqrtf
L_13fe84:;
    BZ_F(12) = BZ_F(0);
L_13fe88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_13fe8c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u))); if (c) { goto L_13feac; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2)); goto L_13feb8;
L_13feac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_13feb8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4cu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_13fef8; } }
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_F(1));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x9f0u), BZ_W(2)); if (c) { goto L_13fef8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19));
L_13fef8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); goto L_13ff2c; } }
    { const bool c = BZ_D(3) != BZ_D(30); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
L_13ff2c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xfffffff4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2au);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x15u);
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(4));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(21) - BZ_W(6));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffc630u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x141af0u, 0x13ff74u)) return;
L_13ff74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_140028;
L_13ff7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(5) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18)); goto L_13ffd0; } }
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13ffcc; } }
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
L_13ffcc:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
L_13ffd0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_140020; } }
L_13ffe0:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_140028; } }
L_140000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19)); goto L_140024; } }
    { const bool c = BZ_D(2) != BZ_D(30); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
L_140020:;
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19));
L_140024:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_140028:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_14002c:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x13fb10u)) return; goto L_13fb10; } }
L_140038:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(4) = BZ_SD(4) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_140060; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8d4u))); if (call.callGuest(8, 0x140098u, 0x140060u)) return; // updateClosestEnemyInfo__3Hudi
L_140060:;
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
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x13eb40, 0x13ebacu, 0x13ebc4u, 0x13ebf0u, 0x13ed88u, 0x13ef18u, 0x13f03cu, 0x13f1f8u, 0x13f328u, 0x13f32cu, 0x13f344u, 0x13f350u, 0x13f378u, 0x13f3f4u, 0x13f410u, 0x13f47cu, 0x13f488u, 0x13f48cu, 0x13f4a0u, 0x13f4b8u, 0x13f4dcu, 0x13f500u, 0x13f520u, 0x13f544u, 0x13f564u, 0x13f584u, 0x13f588u, 0x13f5bcu, 0x13f5dcu, 0x13f5e0u, 0x13f5f8u, 0x13f624u, 0x13f62cu, 0x13f634u, 0x13f638u, 0x13f660u, 0x13f678u, 0x13f688u, 0x13f690u, 0x13f6a0u, 0x13f6c4u, 0x13f6c8u, 0x13f6f4u, 0x13f6f8u, 0x13f720u, 0x13f7a4u, 0x13f7a8u, 0x13f7b0u, 0x13f804u, 0x13f814u, 0x13f844u, 0x13f848u, 0x13f84cu, 0x13f8a8u, 0x13f8b8u, 0x13f8c8u, 0x13f8d8u, 0x13f8e0u, 0x13f8e4u, 0x13f8e8u, 0x13fa6cu, 0x13fa80u, 0x13faa0u, 0x13fab4u, 0x13fac8u, 0x13faccu, 0x13fb10u, 0x13fb84u, 0x13fba0u, 0x13fbc8u, 0x13fbd0u, 0x13fbdcu, 0x13fbe0u, 0x13fc08u, 0x13fc20u, 0x13fc30u, 0x13fc38u, 0x13fc48u, 0x13fc78u, 0x13fc88u, 0x13fca8u, 0x13fcacu, 0x13fcd4u, 0x13fd58u, 0x13fd5cu, 0x13fde4u, 0x13fde8u, 0x13fdf8u, 0x13fdfcu, 0x13fe3cu, 0x13fe48u, 0x13fe54u, 0x13fe84u, 0x13fe88u, 0x13fe8cu, 0x13feacu, 0x13feb8u, 0x13fef8u, 0x13ff2cu, 0x13ff74u, 0x13ff7cu, 0x13ffccu, 0x13ffd0u, 0x13ffe0u, 0x140000u, 0x140020u, 0x140024u, 0x140028u, 0x14002cu, 0x140038u, 0x140060u);

TMB_PORT_ORIGINAL(0x13eb40);
TMB_WAITS(0x13eb40);
// updateClosestEnemyInfo__3Hudi
TMB_ROUTINE(0x140098, "updateClosestEnemyInfo__3Hudi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1400b4u: goto L_1400b4;
    case 0x1400d8u: goto L_1400d8;
    case 0x1400dcu: goto L_1400dc;
    case 0x140124u: goto L_140124;
    case 0x14012cu: goto L_14012c;
    case 0x140174u: goto L_140174;
    case 0x140190u: goto L_140190;
    case 0x140194u: goto L_140194;
    case 0x1401b4u: goto L_1401b4;
    case 0x1401bcu: goto L_1401bc;
    case 0x1401d0u: goto L_1401d0;
    case 0x1401e0u: goto L_1401e0;
    case 0x1401f4u: goto L_1401f4;
    case 0x140204u: goto L_140204;
    case 0x140220u: goto L_140220;
    case 0x140228u: goto L_140228;
    case 0x14022cu: goto L_14022c;
    case 0x140230u: goto L_140230;
    case 0x140240u: goto L_140240;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (call.callGuest(8, 0x1fe510u, 0x1400b4u)) return; // viewGetScreenDisplay__Fv
L_1400b4:;
    { const bool c = BZ_SD(16) < 0; BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { goto L_1400d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    BZ_D(18) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 5)); goto L_1400dc;
L_1400d8:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1400dc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_14012c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_140124; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_14012c; } }
L_140124:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu); goto L_140190;
L_14012c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x240000ull; if (c) { goto L_140194; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_140174; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_140174; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x240000ull; if (c) { goto L_140194; } }
L_140174:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(3) = BZ_D(3) ^ 0x3ull;
    if (BZ_D(3) == 0) BZ_D(18) = BZ_D(4);
L_140190:;
    BZ_D(2) = 0x240000ull;
L_140194:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc530u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1c46c0u, 0x1401b4u)) return; // fontSetCharSizesInPixels__Fiiiii
L_1401b4:;
     if (call.callGuest(8, 0x1fdc40u, 0x1401bcu)) return; // viewIsRearLargeActive__Fv
L_1401bc:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1401d0; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x61u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3u); goto L_14022c;
L_1401d0:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1401e0; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x6cu); goto L_140228;
L_1401e0:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1401f4; } }
    BZ_D(5) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x57u); goto L_140204;
L_1401f4:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x64u); if (c) { goto L_140228; } }
    BZ_D(5) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x54u);
L_140204:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1c46c0u, 0x140220u)) return; // fontSetCharSizesInPixels__Fiiiii
L_140220:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_140230;
L_140228:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
L_14022c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
L_140230:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4258u, 0x140240u)) return; // fontSetColor__Fiiii
L_140240:;
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc4e8u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpOriginal(0x1c44d8u); return; /* fontSpritePrintCenteredXY__FiiiPc */
    call.jumpGuest(0x140278u); return; // falls through
}
TMB_RESUMES(0x140098, 0x1400b4u, 0x1400d8u, 0x1400dcu, 0x140124u, 0x14012cu, 0x140174u, 0x140190u, 0x140194u, 0x1401b4u, 0x1401bcu, 0x1401d0u, 0x1401e0u, 0x1401f4u, 0x140204u, 0x140220u, 0x140228u, 0x14022cu, 0x140230u, 0x140240u);

TMB_WAITS(0x140098);
// ResetDBElements__3Hud
TMB_ROUTINE(0x140278, "ResetDBElements__3Hud", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x99cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x9a0u)));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x9a4u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x9a8u)));
    { st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(5))); return; }
}

// AddRadarSignal__3HudiP8_fvector9_bliptypef
TMB_ROUTINE(0x1402a0, "AddRadarSignal__3HudiP8_fvector9_bliptypef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14033cu: goto L_14033c;
    case 0x140340u: goto L_140340;
    case 0x140344u: goto L_140344;
    case 0x14037cu: goto L_14037c;
    case 0x1403c8u: goto L_1403c8;
    case 0x1403d0u: goto L_1403d0;
    case 0x140420u: goto L_140420;
    case 0x140448u: goto L_140448;
    case 0x140474u: goto L_140474;
    case 0x140480u: goto L_140480;
    case 0x14048cu: goto L_14048c;
    case 0x140494u: goto L_140494;
    case 0x140498u: goto L_140498;
    case 0x1404b4u: goto L_1404b4;
    case 0x1404c4u: goto L_1404c4;
    case 0x1404d4u: goto L_1404d4;
    case 0x1404dcu: goto L_1404dc;
    case 0x1404ecu: goto L_1404ec;
    case 0x1404fcu: goto L_1404fc;
    case 0x14050cu: goto L_14050c;
    case 0x14051cu: goto L_14051c;
    case 0x140524u: goto L_140524;
    case 0x140534u: goto L_140534;
    case 0x140544u: goto L_140544;
    case 0x140554u: goto L_140554;
    case 0x140560u: goto L_140560;
    case 0x140568u: goto L_140568;
    case 0x14056cu: goto L_14056c;
    case 0x1405a0u: goto L_1405a0;
    case 0x1405b0u: goto L_1405b0;
    case 0x1405bcu: goto L_1405bc;
    case 0x1405e0u: goto L_1405e0;
    case 0x1405e4u: goto L_1405e4;
    case 0x1405e8u: goto L_1405e8;
    case 0x140650u: goto L_140650;
    case 0x14069cu: goto L_14069c;
    case 0x1406acu: goto L_1406ac;
    case 0x1406b8u: goto L_1406b8;
    case 0x1406c0u: goto L_1406c0;
    case 0x1406ecu: goto L_1406ec;
    case 0x1407acu: goto L_1407ac;
    case 0x1407b0u: goto L_1407b0;
    case 0x1407d0u: goto L_1407d0;
    case 0x1407d4u: goto L_1407d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(23));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(21) = bozo::ps2f::fromInt(BZ_F(21));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(23) = BZ_F(12); if (c) { goto L_1407d0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    { const bool c = BZ_D(21) != BZ_D(2); BZ_F(4) = ld<uint32_t>(call, BZ_W(18)); if (c) { goto L_14033c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); if (c) { goto L_140340; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1407d4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u)); goto L_140344;
L_14033c:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
L_140340:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
L_140344:;
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0xd0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(4), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x534u);
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1d8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2)); if (call.callGuest(8, 0x1da1e8u, 0x14037cu)) return;
L_14037c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_F(20) = bozo::fsqrt(ctx, BZ_F(12));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(2) + 0x5e4u), BZ_W(20)); if (c) { goto L_1403d0; } }
     if (call.callGuest(8, 0x2142d0u, 0x1403c8u)) return; // sqrtf
L_1403c8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_F(20) = BZ_F(0);
L_1403d0:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(4) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_140420; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(4), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(4), BZ_F(0));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2)); goto L_140568;
L_140420:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14056c; } }
    { const bool c = BZ_D(20) != BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_14056c; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x213ca0u, 0x140448u)) return; // atan2f
L_140448:;
    BZ_F(1) = BZ_W(0);
    BZ_F(21) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_140498; } }
    BZ_D(1) = 0x4e0000ull;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(1) + 0x6eb8u));
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x219b38u, 0x140474u)) return; // fptodp
L_140474:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x140480u)) return; // dpadd
L_140480:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x14048cu)) return; // dpadd
L_14048c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x140494u)) return; // dptofp
L_140494:;
    BZ_F(21) = BZ_F(0);
L_140498:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9370u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1404d4; } }
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x219b38u, 0x1404b4u)) return; // fptodp
L_1404b4:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6ec0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1404c4u)) return; // dpcmp
L_1404c4:;
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_1404d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9a4u))); goto L_140560;
L_1404d4:;
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x219b38u, 0x1404dcu)) return; // fptodp
L_1404dc:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6ec8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1404ecu)) return; // dpcmp
L_1404ec:;
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_14051c; } }
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x219b38u, 0x1404fcu)) return; // fptodp
L_1404fc:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6ed0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x14050cu)) return; // dpcmp
L_14050c:;
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_14051c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9a0u))); goto L_140560;
L_14051c:;
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x219b38u, 0x140524u)) return; // fptodp
L_140524:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6ed8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x140534u)) return; // dpcmp
L_140534:;
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x99cu))); goto L_140560; } }
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x219b38u, 0x140544u)) return; // fptodp
L_140544:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6ee0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x140554u)) return; // dpcmp
L_140554:;
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x99cu))); goto L_140560; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9a8u)));
L_140560:;
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_140568:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_14056c:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1405e8; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1405e0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (call.callGuest(8, 0x213ca0u, 0x1405a0u)) return; // atan2f
L_1405a0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9374u));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x213aa0u, 0x1405b0u)) return; // sinf
L_1405b0:;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x2138b0u, 0x1405bcu)) return; // cosf
L_1405bc:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); goto L_1405e4;
L_1405e0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_1405e4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
L_1405e8:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(1) = 0x41700000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_D(1) = 0x42480000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x1b0u), BZ_F(0));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_140650; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_1406ac;
L_140650:;
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x4d0u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(3))));
    BZ_D(2) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) + 0x46cu); if (c) { goto L_14069c; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(3) = BZ_D(3) ^ 0x1ull;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_14069c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(6)); if (c) { goto L_1406c0; } }
L_1406ac:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x140808u, 0x1406b8u)) return; // GetBlipColor__3Hudii
L_1406b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1406ec;
L_1406c0:;
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x340u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(3) + 0x3a4u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x408u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_1406ec:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); if (c) { goto L_1407ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_1407b0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x340u); if (c) { goto L_1407b0; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x3a4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x408u);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_1407ac:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u);
L_1407b0:;
    BZ_D(3) = BZ_SD(2) < 100ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(2)); if (c) { goto L_1407d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(4) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6e88u); if (call.callGuest(8, 0x21d1c8u, 0x1407d0u)) return;
L_1407d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1407d4:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1402a0, 0x14033cu, 0x140340u, 0x140344u, 0x14037cu, 0x1403c8u, 0x1403d0u, 0x140420u, 0x140448u, 0x140474u, 0x140480u, 0x14048cu, 0x140494u, 0x140498u, 0x1404b4u, 0x1404c4u, 0x1404d4u, 0x1404dcu, 0x1404ecu, 0x1404fcu, 0x14050cu, 0x14051cu, 0x140524u, 0x140534u, 0x140544u, 0x140554u, 0x140560u, 0x140568u, 0x14056cu, 0x1405a0u, 0x1405b0u, 0x1405bcu, 0x1405e0u, 0x1405e4u, 0x1405e8u, 0x140650u, 0x14069cu, 0x1406acu, 0x1406b8u, 0x1406c0u, 0x1406ecu, 0x1407acu, 0x1407b0u, 0x1407d0u, 0x1407d4u);

// GetBlipColor__3Hudii
TMB_ROUTINE(0x140808, "GetBlipColor__3Hudii", calls, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x408u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x340u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x3a4u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(4) + BZ_W(8)); call.jumpGuest(0x140828u); return; /* GetIdColor__3HudiPUcT2T2 */
    call.jumpGuest(0x140828u); return; // falls through
}

// GetIdColor__3HudiPUcT2T2
TMB_ROUTINE(0x140828, "GetIdColor__3HudiPUcT2T2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14086cu: goto L_14086c;
    case 0x140880u: goto L_140880;
    case 0x1408a4u: goto L_1408a4;
    case 0x1408c0u: goto L_1408c0;
    case 0x1408f4u: goto L_1408f4;
    case 0x140910u: goto L_140910;
    case 0x140934u: goto L_140934;
    case 0x140950u: goto L_140950;
    case 0x140960u: goto L_140960;
    case 0x14096cu: goto L_14096c;
    case 0x140980u: goto L_140980;
    case 0x140994u: goto L_140994;
    case 0x1409a8u: goto L_1409a8;
    case 0x1409bcu: goto L_1409bc;
    case 0x1409d0u: goto L_1409d0;
    case 0x1409e4u: goto L_1409e4;
    case 0x1409f8u: goto L_1409f8;
    case 0x140a00u: goto L_140a00;
    case 0x140a0cu: goto L_140a0c;
    case 0x140a20u: goto L_140a20;
    case 0x140a34u: goto L_140a34;
    case 0x140a48u: goto L_140a48;
    case 0x140a5cu: goto L_140a5c;
    case 0x140a70u: goto L_140a70;
    case 0x140a78u: goto L_140a78;
    case 0x140a88u: goto L_140a88;
    case 0x140a94u: goto L_140a94;
    case 0x140a9cu: goto L_140a9c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 289ll ? 1u : 0u; if (c) { goto L_1409f8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1408c0; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 129ll ? 1u : 0u; if (c) { goto L_140994; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_140880; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 65ll ? 1u : 0u; if (c) { goto L_14096c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_14086c; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140950; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_14086c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140980; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_140880:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 193ll ? 1u : 0u; if (c) { goto L_1409bc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1408a4; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_1409a8; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_1408a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1409d0; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_1409e4; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_1408c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 449ll ? 1u : 0u; if (c) { goto L_140a70; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_140910; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 353ll ? 1u : 0u; if (c) { goto L_140a34; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1408f4; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140a0c; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_1408f4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_140a48; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140a5c; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_140910:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 513ll ? 1u : 0u; if (c) { goto L_140a20; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_140934; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140a88; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_140934:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13e2u); if (c) { goto L_140a88; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140a94; } }
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2))); goto L_140a9c;
L_140950:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5bu);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_140960:;
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(4)));
    { st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(3))); return; }
L_14096c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xddu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbfu);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140980:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x34u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x42u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffu); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140994:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5fu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xaau);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbau); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_1409a8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x84u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x47u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1bu); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_1409bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xd0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8fu);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcdu); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_1409d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xccu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xb9u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xe1u); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_1409e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7au);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3du); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_1409f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x75u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3du);
L_140a00:;
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb4u); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140a0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa4u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x26u); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140a20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa4u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x26u); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140a34:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x44u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x99u); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140a48:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa1u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5cu); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140a5c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4bu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xe9u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x47u); if (call.checkpoint(32, 0x140960u)) return; goto L_140960;
L_140a70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x86u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5cu);
L_140a78:;
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(3)));
    { st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(0))); return; }
L_140a88:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x60u); if (call.checkpoint(32, 0x140a78u)) return; goto L_140a78;
L_140a94:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
L_140a9c:;
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(2)));
    { st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(2))); return; }
}
TMB_RESUMES(0x140828, 0x14086cu, 0x140880u, 0x1408a4u, 0x1408c0u, 0x1408f4u, 0x140910u, 0x140934u, 0x140950u, 0x140960u, 0x14096cu, 0x140980u, 0x140994u, 0x1409a8u, 0x1409bcu, 0x1409d0u, 0x1409e4u, 0x1409f8u, 0x140a00u, 0x140a0cu, 0x140a20u, 0x140a34u, 0x140a48u, 0x140a5cu, 0x140a70u, 0x140a78u, 0x140a88u, 0x140a94u, 0x140a9cu);

// BuildChargeUpBar__3HudP6QwData
TMB_ROUTINE(0x140aa8, "BuildChargeUpBar__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x140ae8u: goto L_140ae8;
    case 0x140b18u: goto L_140b18;
    case 0x140b48u: goto L_140b48;
    case 0x140b64u: goto L_140b64;
    case 0x140b8cu: goto L_140b8c;
    case 0x140ba0u: goto L_140ba0;
    case 0x140bc0u: goto L_140bc0;
    case 0x140be4u: goto L_140be4;
    case 0x140bfcu: goto L_140bfc;
    case 0x140c00u: goto L_140c00;
    case 0x140c08u: goto L_140c08;
    case 0x140c18u: goto L_140c18;
    case 0x140c20u: goto L_140c20;
    case 0x140c30u: goto L_140c30;
    case 0x140cc8u: goto L_140cc8;
    case 0x140d14u: goto L_140d14;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6cu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x220cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2210u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(4), BZ_W(7));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x140ae4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140ae8; } }
L_140ae8:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(4), BZ_W(2));
    BZ_D(5) = ctx->lo;
    BZ_D(18) = ctx->lo1;
    BZ_D(3) = BZ_SD(5) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140b18; } }
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(0)); goto L_140c00;
L_140b18:;
    BZ_D(2) = BZ_SD(5) < 75ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(5) < 85ll ? 1u : 0u; if (c) { goto L_140b64; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5a0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9378u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
     if (call.callGuest(8, 0x1ee1c8u, 0x140b48u)) return; // smoothEasyIn__Fffff
L_140b48:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(0)); goto L_140c00;
L_140b64:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140ba0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5a4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff937cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x140b8cu)) return; // smoothEasyIn__Fffff
L_140b8c:;
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(0)); goto L_140c00;
L_140ba0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5a4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9380u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x140bc0u)) return; // smoothEasyIn__Fffff
L_140bc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5acu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x140be0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140be4; } }
L_140be4:;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_SD(3) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_140bfc; } }
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(2)); goto L_140c00;
L_140bfc:;
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
L_140c00:;
     if (call.callGuest(8, 0x1fd230u, 0x140c08u)) return; // viewGetCurView__Fv
L_140c08:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x140c18u)) return; // viewGetCenter__FiPiT1
L_140c18:;
     if (call.callGuest(8, 0x1fd230u, 0x140c20u)) return; // viewGetCurView__Fv
L_140c20:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x140c30u)) return; // viewGetWH__FiPiT1
L_140c30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = 0x30230000ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5a8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_140cc8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); goto L_140d14;
L_140cc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5a4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
L_140d14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffcau);
    st128(call, BZ_W(2), &BZ_Q(4));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xfffffff2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffff6u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x140aa8, 0x140ae8u, 0x140b18u, 0x140b48u, 0x140b64u, 0x140b8cu, 0x140ba0u, 0x140bc0u, 0x140be4u, 0x140bfcu, 0x140c00u, 0x140c08u, 0x140c18u, 0x140c20u, 0x140c30u, 0x140cc8u, 0x140d14u);

TMB_PORT_ORIGINAL(0x140aa8);
// BuildOverheatBar__3HudP6QwData
TMB_ROUTINE(0x140df8, "BuildOverheatBar__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x140e34u: goto L_140e34;
    case 0x140e54u: goto L_140e54;
    case 0x140e88u: goto L_140e88;
    case 0x140ea4u: goto L_140ea4;
    case 0x140ed8u: goto L_140ed8;
    case 0x140eecu: goto L_140eec;
    case 0x140f1cu: goto L_140f1c;
    case 0x140f2cu: goto L_140f2c;
    case 0x140f44u: goto L_140f44;
    case 0x140f58u: goto L_140f58;
    case 0x140f78u: goto L_140f78;
    case 0x140f9cu: goto L_140f9c;
    case 0x140fb4u: goto L_140fb4;
    case 0x140fb8u: goto L_140fb8;
    case 0x141000u: goto L_141000;
    case 0x141010u: goto L_141010;
    case 0x141018u: goto L_141018;
    case 0x141028u: goto L_141028;
    case 0x1410a4u: goto L_1410a4;
    case 0x1410acu: goto L_1410ac;
    case 0x1410c8u: goto L_1410c8;
    case 0x1410ccu: goto L_1410cc;
    case 0x141208u: goto L_141208;
    case 0x141254u: goto L_141254;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20)); if (call.callGuest(8, 0x1fe510u, 0x140e34u)) return; // viewGetScreenDisplay__Fv
L_140e34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2220u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2224u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x140e50u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140e54; } }
L_140e54:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = ctx->lo;
    BZ_D(4) = BZ_SD(3) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 75ll ? 1u : 0u; if (c) { goto L_140ea4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9384u));
    BZ_F(13) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
     if (call.callGuest(8, 0x1ee1c8u, 0x140e88u)) return; // smoothEasyIn__Fffff
L_140e88:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b4u), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5bcu), BZ_W(0)); goto L_140fb8;
L_140ea4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 85ll ? 1u : 0u; if (c) { goto L_140eec; } }
    BZ_D(1) = 0x437f0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9388u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x140ed8u)) return; // smoothEasyIn__Fffff
L_140ed8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21); goto L_140f2c;
L_140eec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140f58; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff938cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x437f0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x140f1cu)) return; // smoothEasyIn__Fffff
L_140f1c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = BZ_W(0);
L_140f2c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b0u), BZ_F(1));
     if (call.callGuest(8, 0x1ee1c8u, 0x140f44u)) return; // smoothEasyIn__Fffff
L_140f44:;
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5bcu), BZ_W(0)); goto L_140fb8;
L_140f58:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9390u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x5b0u), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x140f78u)) return; // smoothEasyIn__Fffff
L_140f78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5bcu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b4u), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x5bcu), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x140f98u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140f9c; } }
L_140f9c:;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_SD(3) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_140fb4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(2)); goto L_140fb8;
L_140fb4:;
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(0));
L_140fb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = 0x30230000ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fd230u, 0x141000u)) return; // viewGetCurView__Fv
L_141000:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x141010u)) return; // viewGetCenter__FiPiT1
L_141010:;
     if (call.callGuest(8, 0x1fd230u, 0x141018u)) return; // viewGetCurView__Fv
L_141018:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141028u)) return; // viewGetWH__FiPiT1
L_141028:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); if (c) { goto L_1410ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1410a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0xffffffe2u);
    BZ_D(19) = bozo::sx32(BZ_W(4) + 0xfffffff6u); goto L_1410c8;
L_1410a4:;
    { const bool c = BZ_D(18) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_1410cc; } }
L_1410ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0xffffffe2u);
    BZ_D(19) = bozo::sx32(BZ_W(4) + 0x28u);
L_1410c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
L_1410cc:;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(8) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x7u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(9) = 0x30230000ull;
    BZ_D(9) = BZ_D(9) | 0x4000ull;
    BZ_D(9) = BZ_D(9) << 32;
    BZ_D(9) = BZ_D(9) | 0x8001ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint64_t>(call, BZ_W(3), BZ_D(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(10));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5b8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_141208; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); goto L_141254;
L_141208:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5b0u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5b4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
L_141254:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(8) = 0xff0000ull;
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0x12u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x6u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(5));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x140df8, 0x140e34u, 0x140e54u, 0x140e88u, 0x140ea4u, 0x140ed8u, 0x140eecu, 0x140f1cu, 0x140f2cu, 0x140f44u, 0x140f58u, 0x140f78u, 0x140f9cu, 0x140fb4u, 0x140fb8u, 0x141000u, 0x141010u, 0x141018u, 0x141028u, 0x1410a4u, 0x1410acu, 0x1410c8u, 0x1410ccu, 0x141208u, 0x141254u);

TMB_PORT_ORIGINAL(0x140df8);
// build4PTurboBar__3HudP6QwDataiiii
TMB_ROUTINE(0x141338, "build4PTurboBar__3HudP6QwDataiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1413ccu: goto L_1413cc;
    case 0x1413dcu: goto L_1413dc;
    case 0x1413ecu: goto L_1413ec;
    case 0x1413f4u: goto L_1413f4;
    case 0x141404u: goto L_141404;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(4) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0xfffffffcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_F(1) = BZ_W(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x410u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(1)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = !bozo::fcond(ctx); if (BZ_D(2) != 0) BZ_D(18) = BZ_D(3); if (c) { goto L_1413cc; } }
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1413cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1fd230u, 0x1413dcu)) return; // viewGetCurView__Fv
L_1413dc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x1413ecu)) return; // viewGetCenter__FiPiT1
L_1413ec:;
     if (call.callGuest(8, 0x1fd230u, 0x1413f4u)) return; // viewGetCurView__Fv
L_1413f4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141404u)) return; // viewGetWH__FiPiT1
L_141404:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = 0x30030000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x58u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(19) - BZ_W(18));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(20) + BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(9));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffeu);
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(21));
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(12));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x141338, 0x1413ccu, 0x1413dcu, 0x1413ecu, 0x1413f4u, 0x141404u);

TMB_PORT_ORIGINAL(0x141338);
// build4PHealthBar__3HudP6QwDataiiii
TMB_ROUTINE(0x1415a0, "build4PHealthBar__3HudP6QwDataiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14162cu: goto L_14162c;
    case 0x141638u: goto L_141638;
    case 0x141648u: goto L_141648;
    case 0x14165cu: goto L_14165c;
    case 0x141664u: goto L_141664;
    case 0x141674u: goto L_141674;
    case 0x14168cu: goto L_14168c;
    case 0x141694u: goto L_141694;
    case 0x1416b0u: goto L_1416b0;
    case 0x1416c0u: goto L_1416c0;
    case 0x1416c8u: goto L_1416c8;
    case 0x1416d8u: goto L_1416d8;
    case 0x141750u: goto L_141750;
    case 0x14178cu: goto L_14178c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xfffffffcu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_F(0) = BZ_W(9);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_F(20) = BZ_W(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x3f0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(20)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(9) < BZ_SD(18) ? 1u : 0u;
    { const bool c = !bozo::fcond(ctx); if (BZ_D(2) != 0) BZ_D(18) = BZ_D(9); if (c) { goto L_14162c; } }
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_14162c:;
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141638u)) return; // fptodp
L_141638:;
    BZ_D(5) = BZ_D(0) | 0xff40ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141648u)) return; // dpcmp
L_141648:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xccu); if (c) { goto L_14165c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x67u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x62u); goto L_141694;
L_14165c:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141664u)) return; // fptodp
L_141664:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141674u)) return; // dpcmp
L_141674:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4au); if (c) { goto L_14168c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb7u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu); goto L_141694;
L_14168c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbeu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x47u);
L_141694:;
    st<uint32_t>(call, (BZ_W(16) + 0x5c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x5c4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x5c8u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1fd230u, 0x1416b0u)) return; // viewGetCurView__Fv
L_1416b0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x1416c0u)) return; // viewGetCenter__FiPiT1
L_1416c0:;
     if (call.callGuest(8, 0x1fd230u, 0x1416c8u)) return; // viewGetCurView__Fv
L_1416c8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x1416d8u)) return; // viewGetWH__FiPiT1
L_1416d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = 0x30230000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(4));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu); if (c) { goto L_141750; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0)); goto L_14178c;
L_141750:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5c0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5c4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5c8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
L_14178c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(8) = bozo::sx32(BZ_W(19) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    st128(call, BZ_W(2), &BZ_Q(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1415a0, 0x14162cu, 0x141638u, 0x141648u, 0x14165cu, 0x141664u, 0x141674u, 0x14168cu, 0x141694u, 0x1416b0u, 0x1416c0u, 0x1416c8u, 0x1416d8u, 0x141750u, 0x14178cu);

TMB_PORT_ORIGINAL(0x1415a0);
// build4PEnergyBar__3HudP6QwDataiiii
TMB_ROUTINE(0x1418a8, "build4PEnergyBar__3HudP6QwDataiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x141904u: goto L_141904;
    case 0x141930u: goto L_141930;
    case 0x141940u: goto L_141940;
    case 0x141948u: goto L_141948;
    case 0x141958u: goto L_141958;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0xfffffffcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2214u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2218u)));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(4));
    { const bool c = BZ_D(3) == BZ_D(10); if (c) { ctx->pc = 0x141900u; bozo_break(rdram, ctx, rt, 0x7u); goto L_141904; } }
L_141904:;
    BZ_D(4) = BZ_SD(10) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(17) = ctx->lo;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(8) < BZ_SD(17) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(17) = BZ_D(8);
    if (BZ_D(4) == 0) BZ_D(17) = BZ_D(0); if (call.callGuest(8, 0x1fd230u, 0x141930u)) return; // viewGetCurView__Fv
L_141930:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x141940u)) return; // viewGetCenter__FiPiT1
L_141940:;
    BZ_D(19) = bozo::sx32(BZ_W(19) - BZ_W(17)); if (call.callGuest(8, 0x1fd230u, 0x141948u)) return; // viewGetCurView__Fv
L_141948:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141958u)) return; // viewGetWH__FiPiT1
L_141958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = 0x30030000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x89u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(19));
    BZ_D(8) = 0xff0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(9));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffeu);
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(21));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(12));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1418a8, 0x141904u, 0x141930u, 0x141940u, 0x141948u, 0x141958u);

TMB_PORT_ORIGINAL(0x1418a8);
// BuildHealthBar__3HudP6QwDataiiiiP7Vehicle
TMB_ROUTINE(0x141af0, "BuildHealthBar__3HudP6QwDataiiiiP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x141b9cu: goto L_141b9c;
    case 0x141bccu: goto L_141bcc;
    case 0x141bd0u: goto L_141bd0;
    case 0x141c20u: goto L_141c20;
    case 0x141c24u: goto L_141c24;
    case 0x141c2cu: goto L_141c2c;
    case 0x141c3cu: goto L_141c3c;
    case 0x141c50u: goto L_141c50;
    case 0x141c58u: goto L_141c58;
    case 0x141c68u: goto L_141c68;
    case 0x141c80u: goto L_141c80;
    case 0x141c88u: goto L_141c88;
    case 0x141cd0u: goto L_141cd0;
    case 0x141ce0u: goto L_141ce0;
    case 0x141ce8u: goto L_141ce8;
    case 0x141cf8u: goto L_141cf8;
    case 0x141e68u: goto L_141e68;
    case 0x141e88u: goto L_141e88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(30) = BZ_D(9) + BZ_D(0); if (c) { goto L_141bcc; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3500u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_141bcc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffffcu); if (c) { goto L_141bd0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x343cu)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xfffffffcu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3438u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = BZ_W(4);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(6); if (c) { ctx->pc = 0x141b98u; bozo_break(rdram, ctx, rt, 0x7u); goto L_141b9c; } }
L_141b9c:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = BZ_SD(6) < BZ_SD(4) ? 1u : 0u;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_D(3) = ctx->lo;
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(20) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(20) = BZ_D(5);
    if (BZ_D(4) == 0) BZ_D(20) = BZ_D(0); goto L_141c24;
L_141bcc:;
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffffcu);
L_141bd0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(10) + 0x3f4u));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(10) + 0x3f0u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(1)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(3) < BZ_SD(20) ? 1u : 0u;
    { const bool c = !bozo::fcond(ctx); if (BZ_D(2) != 0) BZ_D(20) = BZ_D(3); if (c) { goto L_141c20; } }
    BZ_D(20) = BZ_D(0) + BZ_D(0);
L_141c20:;
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(12), BZ_F(3));
L_141c24:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141c2cu)) return; // fptodp
L_141c2c:;
    BZ_D(5) = BZ_D(0) | 0xff40ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141c3cu)) return; // dpcmp
L_141c3c:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_141c50; } }
    st<uint32_t>(call, (BZ_W(18) + 0x5c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x5c0u), BZ_W(2)); goto L_141c88;
L_141c50:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141c58u)) return; // fptodp
L_141c58:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141c68u)) return; // dpcmp
L_141c68:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_141c80; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(18) + 0x5c4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x5c0u), BZ_W(2)); goto L_141c88;
L_141c80:;
    st<uint32_t>(call, (BZ_W(18) + 0x5c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x5c4u), BZ_W(2));
L_141c88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(16) = 0x30230000ull;
    BZ_D(16) = BZ_D(16) | 0x4000ull;
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = BZ_D(16) | 0x8001ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint64_t>(call, BZ_W(2), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fd230u, 0x141cd0u)) return; // viewGetCurView__Fv
L_141cd0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x141ce0u)) return; // viewGetCenter__FiPiT1
L_141ce0:;
     if (call.callGuest(8, 0x1fd230u, 0x141ce8u)) return; // viewGetCurView__Fv
L_141ce8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141cf8u)) return; // viewGetWH__FiPiT1
L_141cf8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(7) = 0xff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 1));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(12) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(13) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(2) - BZ_W(23));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(8) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(21));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint64_t>(call, BZ_W(3), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { goto L_141e68; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0)); goto L_141e88;
L_141e68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5c4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
L_141e88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(10));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 1));
    BZ_D(5) = bozo::sx32(BZ_W(21) - BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(12) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5));
    st128(call, BZ_W(2), &BZ_Q(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(13) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(20));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(7) = 0xff0000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) - BZ_W(23));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xfffffffeu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x141af0, 0x141b9cu, 0x141bccu, 0x141bd0u, 0x141c20u, 0x141c24u, 0x141c2cu, 0x141c3cu, 0x141c50u, 0x141c58u, 0x141c68u, 0x141c80u, 0x141c88u, 0x141cd0u, 0x141ce0u, 0x141ce8u, 0x141cf8u, 0x141e68u, 0x141e88u);

TMB_PORT_ORIGINAL(0x141af0);
// BuildReticleStuff__3HudP6QwData
TMB_ROUTINE(0x141fc0, "BuildReticleStuff__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x141fe0u: goto L_141fe0;
    case 0x141ffcu: goto L_141ffc;
    case 0x142018u: goto L_142018;
    case 0x142048u: goto L_142048;
    case 0x142058u: goto L_142058;
    case 0x14206cu: goto L_14206c;
    case 0x14207cu: goto L_14207c;
    case 0x142084u: goto L_142084;
    case 0x1420a0u: goto L_1420a0;
    case 0x1420a4u: goto L_1420a4;
    case 0x1420e4u: goto L_1420e4;
    case 0x142134u: goto L_142134;
    case 0x142144u: goto L_142144;
    case 0x1421dcu: goto L_1421dc;
    case 0x1421ecu: goto L_1421ec;
    case 0x142204u: goto L_142204;
    case 0x14220cu: goto L_14220c;
    case 0x142214u: goto L_142214;
    case 0x14221cu: goto L_14221c;
    case 0x142234u: goto L_142234;
    case 0x142240u: goto L_142240;
    case 0x142244u: goto L_142244;
    case 0x142270u: goto L_142270;
    case 0x14227cu: goto L_14227c;
    case 0x142284u: goto L_142284;
    case 0x1422a8u: goto L_1422a8;
    case 0x1422c4u: goto L_1422c4;
    case 0x1422d4u: goto L_1422d4;
    case 0x1422e0u: goto L_1422e0;
    case 0x1422f8u: goto L_1422f8;
    case 0x142300u: goto L_142300;
    case 0x142308u: goto L_142308;
    case 0x142310u: goto L_142310;
    case 0x142330u: goto L_142330;
    case 0x14234cu: goto L_14234c;
    case 0x14235cu: goto L_14235c;
    case 0x142368u: goto L_142368;
    case 0x142380u: goto L_142380;
    case 0x142388u: goto L_142388;
    case 0x142390u: goto L_142390;
    case 0x1423a0u: goto L_1423a0;
    case 0x1423a4u: goto L_1423a4;
    case 0x1423a8u: goto L_1423a8;
    case 0x1423e4u: goto L_1423e4;
    case 0x1423fcu: goto L_1423fc;
    case 0x14242cu: goto L_14242c;
    case 0x142438u: goto L_142438;
    case 0x142440u: goto L_142440;
    case 0x142444u: goto L_142444;
    case 0x142474u: goto L_142474;
    case 0x142488u: goto L_142488;
    case 0x14249cu: goto L_14249c;
    case 0x1424a4u: goto L_1424a4;
    case 0x1424c8u: goto L_1424c8;
    case 0x1424dcu: goto L_1424dc;
    case 0x1424f0u: goto L_1424f0;
    case 0x1424f8u: goto L_1424f8;
    case 0x14251cu: goto L_14251c;
    case 0x142530u: goto L_142530;
    case 0x142544u: goto L_142544;
    case 0x14254cu: goto L_14254c;
    case 0x14256cu: goto L_14256c;
    case 0x142580u: goto L_142580;
    case 0x142594u: goto L_142594;
    case 0x14259cu: goto L_14259c;
    case 0x1425a0u: goto L_1425a0;
    case 0x1425a4u: goto L_1425a4;
    case 0x1425a8u: goto L_1425a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17)); if (call.callGuest(8, 0x1fd230u, 0x141fe0u)) return; // viewGetCurView__Fv
L_141fe0:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(0));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x34u); if (call.callGuest(8, 0x1fddb0u, 0x141ffcu)) return; // viewGetCenter__FiPiT1
L_141ffc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x38u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x3cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffff6u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2)); if (call.callGuest(8, 0x1fddd8u, 0x142018u)) return; // viewGetWH__FiPiT1
L_142018:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(16) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_142048; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(1) = 0x41300000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u); goto L_14206c;
L_142048:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_142084; } }
     if (call.callGuest(8, 0x1fe510u, 0x142058u)) return; // viewGetScreenDisplay__Fv
L_142058:;
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); if (c) { goto L_142084; } }
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(1) = 0x41500000ull;
    BZ_F(12) = BZ_W(1);
L_14206c:;
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x44u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2140u); if (call.callGuest(8, 0x14ba40u, 0x14207cu)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14207c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_1420a4;
L_142084:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(1) = 0x418c0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x44u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2140u); if (call.callGuest(8, 0x14ba40u, 0x1420a0u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_1420a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_1420a4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x235cu), BZ_W(0)); if (c) { goto L_142310; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(17) = 0x150000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1420e4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1420e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9394u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1daef0u, 0x142134u)) return; // mathfAddVector__FP8_fvectorT0T0
L_142134:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x142144u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_142144:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffff62u);
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x9eu); if (c) { goto L_142284; } }
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (c) { goto L_142284; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffc0u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x40u); if (c) { goto L_142284; } }
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_142284; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    st<uint32_t>(call, (BZ_W(3) + 0x235cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x2434u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2354u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_14221c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x2360u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x1421dcu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1421dc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x1421ecu)) return; // animationSetSpeed__FR11_animHandlef
L_1421ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(3) != BZ_D(17); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_14220c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x142204u)) return; // animationStart__FR11_animHandleb
L_142204:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_142244;
L_14220c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x142214u)) return; // animationStart__FR11_animHandleb
L_142214:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_142244;
L_14221c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x142234u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_142234:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x142240u)) return; // animationSetToFrame__FR11_animHandlef
L_142240:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_142244:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2364u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1423a4; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(3));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x142270u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_142270:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14227cu)) return; // animationStart__FR11_animHandleb
L_14227c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_1423a4;
L_142284:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_142308; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(2)); if (c) { goto L_1422a8; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(0));
L_1422a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x1422c4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1422c4:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x1422d4u)) return; // animationSetSpeed__FR11_animHandlef
L_1422d4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1422e0u)) return; // animationStartReverse__FR11_animHandleb
L_1422e0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x1422f8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1422f8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x142300u)) return; // animationPause__FR11_animHandle
L_142300:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
L_142308:;
    st<uint32_t>(call, (BZ_W(4) + 0x2434u), BZ_W(2)); goto L_1423a0;
L_142310:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2434u))); goto L_142390; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(2)); if (c) { goto L_142330; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(0));
L_142330:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x14234cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14234c:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14235cu)) return; // animationSetSpeed__FR11_animHandlef
L_14235c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x142368u)) return; // animationStartReverse__FR11_animHandleb
L_142368:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x142380u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_142380:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x142388u)) return; // animationPause__FR11_animHandle
L_142388:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2434u)));
L_142390:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u))); goto L_1423a8; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2434u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24b8u), BZ_W(0));
L_1423a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_1423a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
L_1423a8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1425a0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1425a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1425a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2350u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1425a8; } }
     if (call.callGuest(8, 0x1fe510u, 0x1423e4u)) return; // viewGetScreenDisplay__Fv
L_1423e4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x1423fcu)) return; // fontSetColor__Fiiii
L_1423fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2358u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_142444; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12bu); if (c) { goto L_142440; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_142438; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x142428u; bozo_break(rdram, ctx, rt, 0x7u); goto L_14242c; } }
L_14242c:;
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_142444; } }
L_142438:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x7e4u); if (call.callGuest(8, 0x171a88u, 0x142440u)) return; // playOutOfReticleCountdownBeep__8HudSoundP7Vehicle
L_142440:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_142444:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_1424a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2358u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x142470u; bozo_break(rdram, ctx, rt, 0x7u); goto L_142474; } }
L_142474:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab30u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(6) = ctx->lo;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x142488u)) return;
L_142488:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcfu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x1c44a8u, 0x14249cu)) return;
L_14249c:;
     goto L_142594;
L_1424a4:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1424f8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2358u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1424c4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1424c8; } }
L_1424c8:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab30u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(6) = ctx->lo;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1424dcu)) return;
L_1424dc:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1a2u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x35u); if (call.callGuest(8, 0x1c44a8u, 0x1424f0u)) return;
L_1424f0:;
     goto L_142594;
L_1424f8:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14254c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2358u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x142518u; bozo_break(rdram, ctx, rt, 0x7u); goto L_14251c; } }
L_14251c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab30u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(6) = ctx->lo;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x142530u)) return;
L_142530:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17fu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x1c44a8u, 0x142544u)) return;
L_142544:;
     goto L_142594;
L_14254c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_142594; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2358u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x142568u; bozo_break(rdram, ctx, rt, 0x7u); goto L_14256c; } }
L_14256c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab30u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(6) = ctx->lo;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x142580u)) return;
L_142580:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3fu); if (call.callGuest(8, 0x1c44a8u, 0x142594u)) return;
L_142594:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4320u, 0x14259cu)) return; // fontSetDefaultColor__Fi
L_14259c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1425a0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1425a4:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1425a8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x141fc0, 0x141fe0u, 0x141ffcu, 0x142018u, 0x142048u, 0x142058u, 0x14206cu, 0x14207cu, 0x142084u, 0x1420a0u, 0x1420a4u, 0x1420e4u, 0x142134u, 0x142144u, 0x1421dcu, 0x1421ecu, 0x142204u, 0x14220cu, 0x142214u, 0x14221cu, 0x142234u, 0x142240u, 0x142244u, 0x142270u, 0x14227cu, 0x142284u, 0x1422a8u, 0x1422c4u, 0x1422d4u, 0x1422e0u, 0x1422f8u, 0x142300u, 0x142308u, 0x142310u, 0x142330u, 0x14234cu, 0x14235cu, 0x142368u, 0x142380u, 0x142388u, 0x142390u, 0x1423a0u, 0x1423a4u, 0x1423a8u, 0x1423e4u, 0x1423fcu, 0x14242cu, 0x142438u, 0x142440u, 0x142444u, 0x142474u, 0x142488u, 0x14249cu, 0x1424a4u, 0x1424c8u, 0x1424dcu, 0x1424f0u, 0x1424f8u, 0x14251cu, 0x142530u, 0x142544u, 0x14254cu, 0x14256cu, 0x142580u, 0x142594u, 0x14259cu, 0x1425a0u, 0x1425a4u, 0x1425a8u);

TMB_WAITS(0x141fc0);
// BuildLaserStuff__3HudP6QwData
TMB_ROUTINE(0x1425b8, "BuildLaserStuff__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1425e8u: goto L_1425e8;
    case 0x142640u: goto L_142640;
    case 0x142658u: goto L_142658;
    case 0x14269cu: goto L_14269c;
    case 0x1426a4u: goto L_1426a4;
    case 0x1426acu: goto L_1426ac;
    case 0x1426bcu: goto L_1426bc;
    case 0x1426ccu: goto L_1426cc;
    case 0x1426dcu: goto L_1426dc;
    case 0x1426ecu: goto L_1426ec;
    case 0x14271cu: goto L_14271c;
    case 0x142868u: goto L_142868;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(22));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16)); if (call.callGuest(8, 0x1fd230u, 0x1425e8u)) return; // viewGetCurView__Fv
L_1425e8:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x6f00u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x6ef0u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x6ef0u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x6f00u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2438u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_142868; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x142640u)) return;
L_142640:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x142658u)) return; // mathfAddVector__FP8_fvectorT0T0
L_142658:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x23d0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x64u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x23d4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x23d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14269cu)) return; // boundFAngle__FPf
L_14269c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u); if (call.callGuest(8, 0x1bffc8u, 0x1426a4u)) return; // boundFAngle__FPf
L_1426a4:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x28u); if (call.callGuest(8, 0x1bffc8u, 0x1426acu)) return; // boundFAngle__FPf
L_1426ac:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1426bcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1426bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1426ccu)) return;
L_1426cc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1426dcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1426dc:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x1426ecu)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_1426ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2438u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dc3a8u, 0x14271cu)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_14271c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(4) = 0x30200000ull;
    BZ_D(4) = BZ_D(4) | 0xc000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1au);
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(7) = 0xff0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, BZ_W(2), BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
L_142868:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1425b8, 0x1425e8u, 0x142640u, 0x142658u, 0x14269cu, 0x1426a4u, 0x1426acu, 0x1426bcu, 0x1426ccu, 0x1426dcu, 0x1426ecu, 0x14271cu, 0x142868u);

TMB_PORT_ORIGINAL(0x1425b8);
// AddMessage__3Hudiii
TMB_ROUTINE(0x142890, "AddMessage__3Hudiii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1428b8u: goto L_1428b8;
    case 0x1428d8u: goto L_1428d8;
    case 0x1428dcu: goto L_1428dc;
    case 0x1428fcu: goto L_1428fc;
    case 0x142904u: goto L_142904;
    case 0x14290cu: goto L_14290c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffff5cu);
    BZ_D(8) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbba8u))); if (c) { goto L_1428b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffbba8u), BZ_W(2)); if (c) { goto L_14290c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x9ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x9e8u), BZ_W(0));
L_1428b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x9d8u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x9e0u), BZ_W(7)); goto L_142904; } }
    { const bool c = BZ_D(8) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x9ccu), BZ_W(5)); if (c) { goto L_1428d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); goto L_1428dc;
L_1428d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb4u);
L_1428dc:;
    st<uint32_t>(call, (BZ_W(4) + 0x9d4u), BZ_W(2));
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x9d8u), BZ_W(6)); if (c) { goto L_1428fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x9e8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x9d0u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x9ecu), BZ_W(0)); return; }
L_1428fc:;
    { st<uint32_t>(call, (BZ_W(4) + 0x9d0u), BZ_W(0)); return; }
L_142904:;
    st<uint32_t>(call, (BZ_W(4) + 0x9dcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x9e4u), BZ_W(6));
L_14290c:;
    { return; }
}
TMB_RESUMES(0x142890, 0x1428b8u, 0x1428d8u, 0x1428dcu, 0x1428fcu, 0x142904u, 0x14290cu);

// UpdateMessage__3Hud
TMB_ROUTINE(0x142918, "UpdateMessage__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x142964u: goto L_142964;
    case 0x142968u: goto L_142968;
    case 0x142984u: goto L_142984;
    case 0x142990u: goto L_142990;
    case 0x1429b4u: goto L_1429b4;
    case 0x1429c4u: goto L_1429c4;
    case 0x1429d4u: goto L_1429d4;
    case 0x1429e4u: goto L_1429e4;
    case 0x1429ecu: goto L_1429ec;
    case 0x142a08u: goto L_142a08;
    case 0x142a40u: goto L_142a40;
    case 0x142a48u: goto L_142a48;
    case 0x142a5cu: goto L_142a5c;
    case 0x142a64u: goto L_142a64;
    case 0x142a74u: goto L_142a74;
    case 0x142aa4u: goto L_142aa4;
    case 0x142aacu: goto L_142aac;
    case 0x142ab4u: goto L_142ab4;
    case 0x142abcu: goto L_142abc;
    case 0x142b08u: goto L_142b08;
    case 0x142b10u: goto L_142b10;
    case 0x142b1cu: goto L_142b1c;
    case 0x142b48u: goto L_142b48;
    case 0x142b50u: goto L_142b50;
    case 0x142b60u: goto L_142b60;
    case 0x142b64u: goto L_142b64;
    case 0x142b94u: goto L_142b94;
    case 0x142b9cu: goto L_142b9c;
    case 0x142ba4u: goto L_142ba4;
    case 0x142bacu: goto L_142bac;
    case 0x142bb8u: goto L_142bb8;
    case 0x142becu: goto L_142bec;
    case 0x142bf4u: goto L_142bf4;
    case 0x142bf8u: goto L_142bf8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(16) + 0x9d4u), BZ_W(2)); if (c) { goto L_142984; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9dcu)));
    { const bool c = BZ_SD(4) <= 0; st<uint32_t>(call, (BZ_W(16) + 0x9d4u), BZ_W(0)); if (c) { goto L_142984; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9e0u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffff5cu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0x9ccu), BZ_W(4));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x9d0u), BZ_W(3)); if (c) { goto L_142964; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); goto L_142968;
L_142964:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb4u);
L_142968:;
    st<uint32_t>(call, (BZ_W(16) + 0x9d4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9e4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(16) + 0x9e4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x9d8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x9dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x9e0u), BZ_W(0));
L_142984:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9d4u))); goto L_1429c4; } }
L_142990:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9ecu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x9ecu), BZ_W(2)); if (c) { goto L_1429b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9e8u)));
    st<uint32_t>(call, (BZ_W(16) + 0x9ecu), BZ_W(0));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint32_t>(call, (BZ_W(16) + 0x9e8u), BZ_W(2));
L_1429b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9e8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_142bf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9d4u)));
L_1429c4:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_142bf8; } }
     if (call.callGuest(8, 0x1fd230u, 0x1429d4u)) return; // viewGetCurView__Fv
L_1429d4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddd8u, 0x1429e4u)) return; // viewGetWH__FiPiT1
L_1429e4:;
     if (call.callGuest(8, 0x1fe510u, 0x1429ecu)) return; // viewGetScreenDisplay__Fv
L_1429ec:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_142a40; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x1c4258u, 0x142a08u)) return; // fontSetColor__Fiiii
L_142a08:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9ccu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc140u);
    BZ_D(6) = bozo::sx32(BZ_W(5) >> 31);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2eu); goto L_142aa4;
L_142a40:;
     if (call.callGuest(8, 0x1fdb80u, 0x142a48u)) return; // viewGetNumViews__Fv
L_142a48:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_142a64; } }
     if (call.callGuest(8, 0x1fdc48u, 0x142a5cu)) return; // viewIsRearSmallActive__Fv
L_142a5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_142abc; } }
L_142a64:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x1c4258u, 0x142a74u)) return; // fontSetColor__Fiiii
L_142a74:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9ccu)));
    BZ_D(3) = 0x240000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) >> 31);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
L_142aa4:;
     if (call.callGuest(8, 0x1c44d8u, 0x142aacu)) return;
L_142aac:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4320u, 0x142ab4u)) return; // fontSetDefaultColor__Fi
L_142ab4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_142bf8;
L_142abc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffff34u);
    BZ_D(2) = BZ_D(2) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_142b08; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffff4bu);
    BZ_D(2) = BZ_D(2) < 0x7ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffff1eu); if (c) { goto L_142b08; } }
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2du); if (c) { goto L_142b08; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdeu); if (c) { goto L_142b08; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe8u); if (c) { goto L_142b08; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u); if (c) { goto L_142bac; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_142b08:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x19u); if (call.callGuest(8, 0x1c4330u, 0x142b10u)) return; // fontSetSize__Fii
L_142b10:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4400u, 0x142b1cu)) return; // fontSetSpacing__Fii
L_142b1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_142b50; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4258u, 0x142b48u)) return; // fontSetColor__Fiiii
L_142b48:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9ccu))); goto L_142b64;
L_142b50:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x1c4258u, 0x142b60u)) return; // fontSetColor__Fiiii
L_142b60:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9ccu)));
L_142b64:;
    BZ_D(3) = 0x240000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) >> 31);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1c44d8u, 0x142b94u)) return;
L_142b94:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4320u, 0x142b9cu)) return; // fontSetDefaultColor__Fi
L_142b9c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4398u, 0x142ba4u)) return; // fontSetDefaultSize__Fi
L_142ba4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_142bf8;
L_142bac:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x1c4258u, 0x142bb8u)) return; // fontSetColor__Fiiii
L_142bb8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9ccu)));
    BZ_D(3) = 0x240000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) >> 31);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1c44d8u, 0x142becu)) return;
L_142bec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4320u, 0x142bf4u)) return; // fontSetDefaultColor__Fi
L_142bf4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_142bf8:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x142918, 0x142964u, 0x142968u, 0x142984u, 0x142990u, 0x1429b4u, 0x1429c4u, 0x1429d4u, 0x1429e4u, 0x1429ecu, 0x142a08u, 0x142a40u, 0x142a48u, 0x142a5cu, 0x142a64u, 0x142a74u, 0x142aa4u, 0x142aacu, 0x142ab4u, 0x142abcu, 0x142b08u, 0x142b10u, 0x142b1cu, 0x142b48u, 0x142b50u, 0x142b60u, 0x142b64u, 0x142b94u, 0x142b9cu, 0x142ba4u, 0x142bacu, 0x142bb8u, 0x142becu, 0x142bf4u, 0x142bf8u);

TMB_WAITS(0x142918);
// _$_3Hud
TMB_ROUTINE(0x142cb8, "_$_3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x142cccu: goto L_142ccc;
    default: break;
    }
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_142ccc; } }
     call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_142ccc:;
    { return; }
}
TMB_RESUMES(0x142cb8, 0x142cccu);

TMB_WAITS(0x142cb8);
}
