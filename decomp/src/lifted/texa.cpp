// TMB decompilation: texa, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// texmActivateTextureAsm
TMB_ROUTINE(0x1fb9f0, "texmActivateTextureAsm", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    uint32_t innerDepth = 0;
    const uint32_t entryRa = BZ_W(31);
    switch (call.from)
    {
    case 0x1fba20u: goto L_1fba20;
    case 0x1fba28u: goto L_1fba28;
    case 0x1fba54u: goto L_1fba54;
    case 0x1fba84u: goto L_1fba84;
    case 0x1fba94u: goto L_1fba94;
    case 0x1fbab4u: goto L_1fbab4;
    case 0x1fbad4u: goto L_1fbad4;
    case 0x1fbb0cu: goto L_1fbb0c;
    case 0x1fbb3cu: goto L_1fbb3c;
    case 0x1fbb64u: goto L_1fbb64;
    case 0x1fbb8cu: goto L_1fbb8c;
    case 0x1fbba4u: goto L_1fbba4;
    case 0x1fbbecu: goto L_1fbbec;
    case 0x1fbc34u: goto L_1fbc34;
    case 0x1fbc4cu: goto L_1fbc4c;
    case 0x1fbc64u: goto L_1fbc64;
    case 0x1fbc6cu: goto L_1fbc6c;
    case 0x1fbcacu: goto L_1fbcac;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (c) { goto L_1fba28; } }
    BZ_D(10) = 0x3f00000ull;
    BZ_D(11) = 0x1b00000ull;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(12) = BZ_D(10) & BZ_D(13);
    { const bool c = BZ_D(11) == BZ_D(12); BZ_D(14) = 0x2c00000ull; if (c) { goto L_1fba20; } }
    { const bool c = BZ_D(14) == BZ_D(12); BZ_D(15) = 0x2400000ull; if (c) { goto L_1fba20; } }
    { const bool c = BZ_D(15) != BZ_D(12); BZ_D(9) = bozo::sx32(BZ_W(4) << 4); if (c) { goto L_1fba54; } }
L_1fba20:;
    { const uint32_t target = BZ_W(31);  if (innerDepth) switch (target) { case 0x1fba84u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fba84u)) return; goto L_1fba84; case 0x1fbad4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbad4u)) return; goto L_1fbad4; case 0x1fbba4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbba4u)) return; goto L_1fbba4; default: break; } if (recursed && target != 0x1fba84u && target != 0x1fbad4u && target != 0x1fbba4u && bozo_jump(rdram, ctx, rt, target)) return; return; }
L_1fba28:;
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffbbc4u); // displayBuffer
    BZ_D(2) = 0x28120000ull;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(10);
    BZ_D(9) = BZ_D(0) | 0x2ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    { const uint32_t target = BZ_W(31); st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(9)); if (innerDepth) switch (target) { case 0x1fba84u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fba84u)) return; goto L_1fba84; case 0x1fbad4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbad4u)) return; goto L_1fbad4; case 0x1fbba4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbba4u)) return; goto L_1fbba4; default: break; } if (recursed && target != 0x1fba84u && target != 0x1fbad4u && target != 0x1fbba4u && bozo_jump(rdram, ctx, rt, target)) return; return; }
L_1fba54:;
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(7));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x1u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u)));
    BZ_D(12) = bozo::sx32(BZ_W(11) >> 25);
    { const bool c = BZ_SD(11) >= 0; BZ_D(3) = BZ_D(11) & 0x3fffull; if (c) { goto L_1fbb8c; } }
    BZ_D(2) = BZ_D(13) & 0xc000ull;
    BZ_D(12) = BZ_D(12) & 0x7ull;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x8u)));
    BZ_D(25) = bozo::sx32(BZ_W(31) + BZ_W(0));
    BZ_D(31) = 0x1fba84ull; BZ_D(3) = BZ_D(2) | BZ_D(3); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x1fba84u); goto L_1fbb64;
L_1fba84:;
    { const bool c = BZ_D(12) != BZ_D(0); st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(3))); if (c) { goto L_1fba94; } }
    { const uint32_t target = BZ_W(25); st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(24)); if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; call.returnTo(target); return; }
L_1fba94:;
    st<uint64_t>(call, (BZ_W(16) + 0xc8u), BZ_D(25));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(24));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(15) = bozo::sx32(BZ_W(7) + BZ_W(11));
L_1fbab4:;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(15) + 0x4u)));
    BZ_D(3) = 0xf0000ull;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(15) + 0x8u)));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    { const bool c = BZ_SD(13) < 0; BZ_D(14) = BZ_D(13) & BZ_D(3); if (c) { goto L_1fbb3c; } }
    BZ_D(31) = 0x1fbad4ull; BZ_D(11) = bozo::sx32(BZ_W(13) >> 20); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x1fbad4u); goto L_1fbbec;
L_1fbad4:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(15)));
    BZ_D(25) = 0xf0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(25) = BZ_D(25) | 0xc000ull;
    BZ_D(14) = BZ_D(14) & BZ_D(25);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x10u);
    ld128(call, (BZ_W(16) + 0xf0u), &BZ_Q(25));
    st128(call, BZ_W(7), &BZ_Q(25));
    BZ_D(14) = BZ_D(14) | BZ_D(3);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(11));
    st<uint16_t>(call, (BZ_W(11) + 0x24u), static_cast<uint16_t>(BZ_W(14)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u);
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(7));
L_1fbb0c:;
    BZ_D(14) = BZ_D(14) << (BZ_W(2) & 63u);
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x10u);
    BZ_D(9) = BZ_D(9) | BZ_D(14);
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    { const bool c = BZ_SD(12) > 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x14u); if (c) { if (call.checkpoint(32, 0x1fbab4u)) return; goto L_1fbab4; } }
    BZ_D(31) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u)));
    BZ_D(2) = BZ_D(9) + BZ_D(0);
    { const uint32_t target = BZ_W(31); st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(2)); if (innerDepth) switch (target) { case 0x1fba84u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fba84u)) return; goto L_1fba84; case 0x1fbad4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbad4u)) return; goto L_1fbad4; case 0x1fbba4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbba4u)) return; goto L_1fbba4; default: break; } if (recursed && target != 0x1fba84u && target != 0x1fbad4u && target != 0x1fbba4u && bozo_jump(rdram, ctx, rt, target)) return; return; }
L_1fbb3c:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = bozo::sx32(BZ_W(13) >> 20);
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(3) = BZ_D(3) & 0x1full;
    BZ_D(25) = bozo::mult(ctx->hi, ctx->lo, BZ_W(25), BZ_W(3));
    BZ_D(10) = bozo::sx32(BZ_W(10) << 3);
    BZ_D(25) = bozo::sx32(BZ_W(25) + BZ_W(11));
    BZ_D(25) = bozo::sx32(BZ_W(25) + BZ_W(10));
    st<uint32_t>(call, BZ_W(25), BZ_W(24)); if (call.checkpoint(32, 0x1fbb0cu)) return; goto L_1fbb0c;
L_1fbb64:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(14) = bozo::sx32(BZ_W(11) >> 20);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(14) = BZ_D(14) & 0x1full;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(14));
    BZ_D(15) = bozo::sx32(BZ_W(15) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    { const uint32_t target = BZ_W(31); st<uint32_t>(call, BZ_W(2), BZ_W(24)); if (innerDepth) switch (target) { case 0x1fba84u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fba84u)) return; goto L_1fba84; case 0x1fbad4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbad4u)) return; goto L_1fbad4; case 0x1fbba4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbba4u)) return; goto L_1fbba4; default: break; } if (recursed && target != 0x1fba84u && target != 0x1fbad4u && target != 0x1fbba4u && bozo_jump(rdram, ctx, rt, target)) return; return; }
L_1fbb8c:;
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(24));
    BZ_D(11) = bozo::sx32(BZ_W(11) >> 20);
    st<uint64_t>(call, (BZ_W(16) + 0xc8u), BZ_D(31));
    BZ_D(15) = BZ_D(9) + BZ_D(0);
    BZ_D(31) = 0x1fbba4ull; BZ_D(14) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(5)))); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x1fbba4u); goto L_1fbbec;
L_1fbba4:;
    BZ_D(25) = ld<uint64_t>(call, (BZ_W(16) + 0xc8u));
    BZ_D(14) = BZ_D(14) & 0xc000ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(15)));
    BZ_D(14) = BZ_D(14) | BZ_D(3);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x10u);
    ld128(call, (BZ_W(16) + 0xf0u), &BZ_Q(24));
    st128(call, BZ_W(10), &BZ_Q(24));
    st<uint16_t>(call, (BZ_W(11) + 0x24u), static_cast<uint16_t>(BZ_W(14)));
    BZ_D(12) = BZ_D(12) & 0x7ull;
    st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(11));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x10u);
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(10));
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(14)));
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u))); if (c) { if (call.checkpoint(32, 0x1fba94u)) return; goto L_1fba94; } }
    { const uint32_t target = BZ_W(25);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; if (target == entryRa) { call.returnTo(target); return; } call.jumpGuest(target); return; }
L_1fbbec:;
    st<uint32_t>(call, (BZ_W(16) + 0xacu), BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x7cu)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(11) = BZ_D(11) & 0x1full;
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(11));
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(17));
    BZ_D(11) = bozo::sx32(BZ_W(11) << 3);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(11));
    BZ_D(25) = bozo::sx32(BZ_W(25) + BZ_W(7));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(25));
    BZ_D(24) = bozo::sx32(BZ_W(0) + BZ_W(0));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + BZ_W(0));
L_1fbc34:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(25)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) - BZ_W(3)); if (c) { goto L_1fbc4c; } }
    BZ_D(10) = bozo::sx32(BZ_W(24) + BZ_W(0)); goto L_1fbc6c;
L_1fbc4c:;
    BZ_D(3) = BZ_SD(7) < BZ_SD(18) ? 1u : 0u;
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x8u);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(24) = bozo::sx32(BZ_W(24) + 0x1u); if (c) { goto L_1fbc64; } }
    BZ_D(10) = bozo::sx32(BZ_W(24) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(BZ_W(18) + BZ_W(0));
L_1fbc64:;
    { const bool c = BZ_SD(19) > 0;  if (c) { if (call.checkpoint(32, 0x1fbc34u)) return; goto L_1fbc34; } }
L_1fbc6c:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc4u)));
    BZ_D(10) = bozo::sx32(BZ_W(10) << 3);
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(19) = bozo::sx32(BZ_W(10) + BZ_W(19));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(19) + 0x4u))));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x7fffu);
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, BZ_W(19), BZ_W(17)); if (c) { goto L_1fbcac; } }
    BZ_D(25) = 0x4d0000ull;
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x1930u); // texInfo
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(25));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x7fffu);
    BZ_D(17) = ld<uint16_t>(call, (BZ_W(7) + 0x6u));
    BZ_D(17) = BZ_D(17) & BZ_D(11);
    st<uint16_t>(call, (BZ_W(7) + 0x6u), static_cast<uint16_t>(BZ_W(17)));
L_1fbcac:;
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 3);
    st<uint32_t>(call, (BZ_W(15) + 0x8u), BZ_W(10));
    BZ_D(10) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(19) + 0x6u))));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3fffu);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(15) + 0x4u))));
    BZ_D(17) = BZ_D(17) & BZ_D(10);
    st<uint16_t>(call, (BZ_W(19) + 0x4u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(10) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(15) + 0x6u))));
    BZ_D(7) = BZ_D(7) & BZ_D(11);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(3) = BZ_D(17) | BZ_D(7);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint16_t>(call, (BZ_W(15) + 0x4u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(10) = BZ_D(10) | BZ_D(18);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa4u)));
    st<uint16_t>(call, (BZ_W(15) + 0x6u), static_cast<uint16_t>(BZ_W(10)));
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd0u)));
    { const uint32_t target = BZ_W(31); BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (innerDepth) switch (target) { case 0x1fba84u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fba84u)) return; goto L_1fba84; case 0x1fbad4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbad4u)) return; goto L_1fbad4; case 0x1fbba4u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1fbba4u)) return; goto L_1fbba4; default: break; } if (recursed && target != 0x1fba84u && target != 0x1fbad4u && target != 0x1fbba4u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1fb9f0, 0x1fba20u, 0x1fba28u, 0x1fba54u, 0x1fba84u, 0x1fba94u, 0x1fbab4u, 0x1fbad4u, 0x1fbb0cu, 0x1fbb3cu, 0x1fbb64u, 0x1fbb8cu, 0x1fbba4u, 0x1fbbecu, 0x1fbc34u, 0x1fbc4cu, 0x1fbc64u, 0x1fbc6cu, 0x1fbcacu);

TMB_WAITS(0x1fb9f0);
}
