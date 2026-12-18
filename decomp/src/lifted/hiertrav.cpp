// TMB decompilation: hiertrav, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hierTraverseAsm
TMB_ROUTINE(0x1d51e0, "hierTraverseAsm", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    uint32_t innerDepth = 0;
    switch (call.from)
    {
    case 0x1d5270u: goto L_1d5270;
    case 0x1d5278u: goto L_1d5278;
    case 0x1d5318u: goto L_1d5318;
    case 0x1d5320u: goto L_1d5320;
    case 0x1d5358u: goto L_1d5358;
    case 0x1d5370u: goto L_1d5370;
    case 0x1d5378u: goto L_1d5378;
    case 0x1d5380u: goto L_1d5380;
    case 0x1d53ccu: goto L_1d53cc;
    case 0x1d53e4u: goto L_1d53e4;
    case 0x1d5418u: goto L_1d5418;
    case 0x1d5430u: goto L_1d5430;
    case 0x1d547cu: goto L_1d547c;
    case 0x1d549cu: goto L_1d549c;
    case 0x1d54bcu: goto L_1d54bc;
    case 0x1d54fcu: goto L_1d54fc;
    case 0x1d5508u: goto L_1d5508;
    case 0x1d551cu: goto L_1d551c;
    case 0x1d552cu: goto L_1d552c;
    case 0x1d553cu: goto L_1d553c;
    case 0x1d554cu: goto L_1d554c;
    case 0x1d5590u: goto L_1d5590;
    case 0x1d55a8u: goto L_1d55a8;
    case 0x1d55b0u: goto L_1d55b0;
    case 0x1d55d0u: goto L_1d55d0;
    case 0x1d55d8u: goto L_1d55d8;
    case 0x1d5608u: goto L_1d5608;
    case 0x1d5638u: goto L_1d5638;
    case 0x1d5644u: goto L_1d5644;
    case 0x1d5670u: goto L_1d5670;
    case 0x1d568cu: goto L_1d568c;
    case 0x1d56c8u: goto L_1d56c8;
    case 0x1d56d0u: goto L_1d56d0;
    case 0x1d5708u: goto L_1d5708;
    case 0x1d5728u: goto L_1d5728;
    case 0x1d5738u: goto L_1d5738;
    case 0x1d5750u: goto L_1d5750;
    case 0x1d5770u: goto L_1d5770;
    case 0x1d57c0u: goto L_1d57c0;
    case 0x1d5808u: goto L_1d5808;
    case 0x1d5834u: goto L_1d5834;
    case 0x1d5858u: goto L_1d5858;
    case 0x1d58c8u: goto L_1d58c8;
    case 0x1d58ecu: goto L_1d58ec;
    case 0x1d5914u: goto L_1d5914;
    case 0x1d593cu: goto L_1d593c;
    case 0x1d5988u: goto L_1d5988;
    case 0x1d59c4u: goto L_1d59c4;
    case 0x1d5a00u: goto L_1d5a00;
    case 0x1d5a44u: goto L_1d5a44;
    case 0x1d5a54u: goto L_1d5a54;
    case 0x1d5a5cu: goto L_1d5a5c;
    case 0x1d5a6cu: goto L_1d5a6c;
    case 0x1d5a74u: goto L_1d5a74;
    case 0x1d5a84u: goto L_1d5a84;
    case 0x1d5ad8u: goto L_1d5ad8;
    case 0x1d5b18u: goto L_1d5b18;
    case 0x1d5b20u: goto L_1d5b20;
    case 0x1d5b28u: goto L_1d5b28;
    case 0x1d5b30u: goto L_1d5b30;
    case 0x1d5b38u: goto L_1d5b38;
    case 0x1d5b40u: goto L_1d5b40;
    case 0x1d5b48u: goto L_1d5b48;
    case 0x1d5b84u: goto L_1d5b84;
    case 0x1d5b9cu: goto L_1d5b9c;
    case 0x1d5bc4u: goto L_1d5bc4;
    default: break;
    }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(8) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(8) + 0x3b0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(8) + 0x3b8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(8) + 0x3c0u), BZ_F(22));
    st<uint64_t>(call, (BZ_W(8) + 0x248u), BZ_D(21));
    BZ_F(21) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(8) + 0x220u), BZ_D(16));
    BZ_D(21) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(8) + 0x58u), BZ_W(5));
    BZ_D(16) = BZ_D(8) + BZ_D(0);
    BZ_D(10) = 0x3f800000ull;
    st<uint64_t>(call, (BZ_W(8) + 0x228u), BZ_D(17));
    BZ_F(22) = BZ_W(10);
    st<uint64_t>(call, (BZ_W(8) + 0x230u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(16) + 0x238u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(16) + 0x240u), BZ_D(20));
    st<uint32_t>(call, (BZ_W(16) + 0x210u), BZ_W(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2000u);
    BZ_D(9) = 0x9990000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(9));
    BZ_D(18) = bozo::sx32(BZ_W(0) + BZ_W(0));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + BZ_W(0));
    st<uint64_t>(call, (BZ_W(16) + 0x258u), BZ_D(23));
    BZ_F(20) = BZ_F(21);
    st<uint64_t>(call, (BZ_W(16) + 0x250u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + BZ_W(0));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(8) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(0)); if (c) { goto L_1d5270; } }
    BZ_D(9) = ld<uint8_t>(call, (BZ_W(8) + 0xfu));
L_1d5270:;
    st<uint8_t>(call, (BZ_W(16) + 0x60u), static_cast<uint8_t>(BZ_W(9)));
L_1d5278:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(6) = BZ_D(0) | 0x1ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(7) = BZ_D(8) & 0x3full;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(14) = bozo::sx32(BZ_W(8) >> 18); if (c) { goto L_1d5418; } }
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(2) = BZ_D(0) | 0x2ull; if (c) { goto L_1d5358; } }
    { const bool c = BZ_D(7) == BZ_D(2); BZ_D(6) = BZ_D(0) | 0x3ull; if (c) { goto L_1d5808; } }
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(2) = BZ_D(0) | 0x4ull; if (c) { goto L_1d5914; } }
    { const bool c = BZ_D(7) == BZ_D(2); BZ_D(6) = BZ_D(0) | 0x6ull; if (c) { goto L_1d5770; } }
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(2) = BZ_D(0) | 0x8ull; if (c) { goto L_1d5738; } }
    { const bool c = BZ_D(7) == BZ_D(2); BZ_D(6) = BZ_D(0) | 0x11ull; if (c) { goto L_1d5a5c; } }
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(2) = BZ_D(0) | 0xdull; if (c) { goto L_1d5a74; } }
    { const bool c = BZ_D(7) == BZ_D(2); BZ_D(6) = BZ_D(0) | 0x5ull; if (c) { goto L_1d59c4; } }
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(2) = BZ_D(0) | 0x1full; if (c) { goto L_1d5b18; } }
    { const bool c = BZ_D(7) == BZ_D(2); BZ_D(6) = BZ_D(0) | 0x19ull; if (c) { goto L_1d5750; } }
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(2) = BZ_D(0) | 0x16ull; if (c) { goto L_1d5988; } }
    { const bool c = BZ_D(7) == BZ_D(2); BZ_D(6) = BZ_D(0) | 0x1eull; if (c) { goto L_1d5b30; } }
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(2) = BZ_D(0) | 0x9ull; if (c) { goto L_1d5b84; } }
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(14) + 0xffffe2b4u); if (c) { goto L_1d5318; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = bozo::sx32(BZ_W(14) + 0xffffe295u); if (c) { goto L_1d5318; } }
    { const bool c = BZ_SD(2) >= 0;  if (c) { goto L_1d5318; } }
    BZ_D(5) = BZ_D(0) | BZ_D(21); if (call.callGuest(8, 0x1d4390u, 0x1d5318u)) return; // hierKillLocator
L_1d5318:;
     goto L_1d5a00;
L_1d5320:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(16) + 0x210u));
    BZ_D(2) = 0x70000000ull;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(16) + 0x228u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(16) + 0x230u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(16) + 0x238u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(16) + 0x240u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(16) + 0x248u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(2) + 0x250u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(2) + 0x220u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x3b0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(2) + 0x3b8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(2) + 0x3c0u));
    { const uint32_t target = BZ_W(31); BZ_D(23) = ld<uint64_t>(call, (BZ_W(2) + 0x258u)); if (innerDepth) switch (target) { case 0x1d5370u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1d5370u)) return; goto L_1d5370; case 0x1d5b20u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1d5b20u)) return; goto L_1d5b20; case 0x1d5b38u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1d5b38u)) return; goto L_1d5b38; default: break; } if (recursed && target != 0x1d5370u && target != 0x1d5b20u && target != 0x1d5b38u && bozo_jump(rdram, ctx, rt, target)) return; return; }
L_1d5358:;
    BZ_D(8) = bozo::sx32(BZ_W(8) >> 18);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xbcau);
    { const bool c = BZ_D(8) != BZ_D(14); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u))); if (c) { goto L_1d5380; } }
    BZ_D(31) = 0x1d5370ull; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u))); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x1d5370u); goto L_1d5b48;
L_1d5370:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(0)); if (call.callGuest(8, 0x1d4188u, 0x1d5378u)) return; // hierBurnManKludge
L_1d5378:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
L_1d5380:;
    BZ_D(11) = BZ_D(19) & 0xffffull;
    BZ_D(13) = BZ_D(0) | 0xcull;
    BZ_D(9) = bozo::sx32(BZ_W(8) >> 16);
    BZ_D(13) = bozo::mult(ctx->hi, ctx->lo, BZ_W(13), BZ_W(11));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5390u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(5)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5394u)) { ctx->vi[10] = BZ_W(13) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5398u)) { ctx->pc = 0x1d5398u; bozo_vu0_callms(rdram, ctx, rt, 0x278u); }
    BZ_D(10) = BZ_D(8) & 0xffffull;
    BZ_D(12) = BZ_D(9) & 0x1ull;
    { const bool c = BZ_D(10) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u))); if (c) { goto L_1d5a00; } }
    { const bool c = BZ_D(12) == BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(21) + 0x24u); if (c) { goto L_1d5a00; } }
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20u)));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffffffu);
    BZ_D(9) = BZ_D(9) & 0x4ull;
    BZ_D(13) = bozo::sx32(BZ_W(20) + BZ_W(0));
    { const bool c = BZ_D(8) != BZ_D(0); if (c) { BZ_D(13) = bozo::sx32(BZ_W(8) + BZ_W(0)); goto L_1d53cc; } }
L_1d53cc:;
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(25) = bozo::sx32(BZ_W(17) + 0x30u); if (c) { goto L_1d53e4; } }
    /* no caches, no pipeline to drain */
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d53d8u)) { BZ_D(24) = ctx->vi[2] & 0xFFFFu; }
    { const bool c = BZ_D(24) != BZ_D(0);  if (c) { goto L_1d5a00; } }
L_1d53e4:;
    { const bool c = BZ_SD(10) <= 0; BZ_D(20) = bozo::sx32(BZ_W(13) + BZ_W(0)); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    st<uint32_t>(call, (BZ_W(25) + 0x10u), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    st<uint32_t>(call, (BZ_W(25) + 0x18u), BZ_W(20));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(20));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5404u)) { st128(call, BZ_W(17), &BZ_VF(4)); }
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(11)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5418:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x64u)));
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, (BZ_W(16) + 0x260u), BZ_D(30)); if (c) { goto L_1d5430; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x68u))); if (call.callGuest(8, 0x2017b8u, 0x1d5430u)) return; // skeletonTraverse
L_1d5430:;
    BZ_D(8) = BZ_D(19) & 0xffffull;
    BZ_D(13) = BZ_D(0) | 0xcull;
    st<uint64_t>(call, (BZ_W(16) + 0x270u), BZ_D(29));
    BZ_D(13) = bozo::mult(ctx->hi, ctx->lo, BZ_W(13), BZ_W(8));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5440u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(5)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5444u)) { ctx->vi[10] = BZ_W(13) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5448u)) { ctx->pc = 0x1d5448u; bozo_vu0_callms(rdram, ctx, rt, 0x278u); }
    BZ_D(30) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0xcu))));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5450u)) { BZ_D(29) = bozo::sx32(BZ_W(0) + BZ_W(0)); }
    st<uint64_t>(call, (BZ_W(16) + 0x268u), BZ_D(28));
    BZ_D(2) = BZ_D(30) & 0xc000ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(28) = bozo::sx32(BZ_W(16) + 0x300u); if (c) { goto L_1d549c; } }
    { const bool c = BZ_SD(30) < 0; BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x68u))); if (c) { goto L_1d547c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1d549c; } }
L_1d547c:;
    BZ_D(29) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x298u)));
    BZ_D(2) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xa78u); // hierAlpList
    BZ_D(9) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(28) = bozo::sx32(BZ_W(16) + 0x290u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(29));
L_1d549c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u)));
    BZ_D(9) = BZ_D(0) | 0x1ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    BZ_D(9) = bozo::sx32(BZ_W(9) << (BZ_W(2) & 31u));
    { const bool c = BZ_D(11) == BZ_D(0); BZ_D(12) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0xeu)))); if (c) { goto L_1d54bc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(11) + 0xeu));
    BZ_D(9) = BZ_D(2) | BZ_D(9);
L_1d54bc:;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2b8u)));
    BZ_D(15) = bozo::sx32(BZ_W(21) + 0x50u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2b0u)));
    BZ_D(13) = bozo::sx32(BZ_W(13) + BZ_W(12));
    BZ_D(14) = ld<uint16_t>(call, (BZ_W(21) + 0x5au));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x70u);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(15))));
    BZ_D(6) = bozo::sx32(BZ_W(28) + BZ_W(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(24) = BZ_D(30) & 0x1ull;
    { const bool c = BZ_D(24) != BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1d54fc; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d54ecu)) { BZ_D(3) = ctx->vi[2] & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d54f0u)) { BZ_D(2) = ctx->vi[5] & 0xFFFFu; }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(2) + 0x1u); if (c) { goto L_1d5728; } }
L_1d54fc:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d54fcu)) { ctx->pc = 0x1d54fcu; bozo_vu0_callms(rdram, ctx, rt, 0x410u); }
    { const bool c = BZ_D(11) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(11) + 0xeu), static_cast<uint8_t>(BZ_W(9))); goto L_1d5508; } }
L_1d5508:;
    { const bool c = BZ_D(29) != BZ_D(0);  if (c) { goto L_1d551c; } }
    { const bool c = BZ_D(10) == BZ_D(20); if (c) { BZ_D(20) = bozo::sx32(BZ_W(0) + BZ_W(0)); goto L_1d551c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2b0u), BZ_W(20));
L_1d551c:;
    { const bool c = BZ_D(29) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2b8u), BZ_W(13)); if (c) { goto L_1d5638; } }
    BZ_D(8) = BZ_D(15) + BZ_D(0);
    BZ_D(28) = BZ_D(14) + BZ_D(0);
L_1d552c:;
    { const bool c = BZ_SD(28) <= 0; BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2u); if (c) { goto L_1d554c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x1fb9f0u, 0x1d553cu)) return; // texmActivateTextureAsm
L_1d553c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(8))));
    BZ_D(28) = bozo::sx32(BZ_GP(sym::fb0Packet + 0x4cfu)); if (call.checkpoint(32, 0x1d552cu)) return; goto L_1d552c;
L_1d554c:;
    BZ_D(16) = 0x70000000ull;
    BZ_D(9) = bozo::sx32(BZ_W(19) >> 16);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9cu)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(0));
    { const bool c = BZ_D(10) == BZ_D(0); BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6cu))); if (c) { goto L_1d5590; } }
    BZ_D(12) = 0x457a0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x1cu));
    BZ_F(1) = BZ_W(12);
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5578u)) { ctx->vi[14] = (ctx->vi[0] + 0u) & 0xFFFFu; }
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1d5590; } }
    { const bool c = BZ_D(13) == BZ_D(0);  if (c) { goto L_1d5590; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d558cu)) { ctx->pc = 0x1d558cu; bozo_vu0_callms(rdram, ctx, rt, 0x808u); }
L_1d5590:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    { const bool c = BZ_D(8) == BZ_D(9); if (c) { BZ_D(7) = bozo::sx32(BZ_W(0) + BZ_W(0)); goto L_1d55a8; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(9));
L_1d55a8:;
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(11)); if (call.callGuest(8, 0x1eaae8u, 0x1d55b0u)) return;
L_1d55b0:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(22) = 0x10000000ull;
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2bcu))); if (c) { goto L_1d5708; } }
    { const bool c = BZ_D(8) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2bcu), BZ_W(16)); if (c) { goto L_1d55d0; } }
    { const bool c = !(bozo_native_instruction(rdram, ctx, rt, 0x1d55c8u) || bozo_cop0_condition(ctx, rt));  if (c) { goto L_1d5708; } }
L_1d55d0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1d55d8u)) return;
L_1d55d8:;
    BZ_D(8) = BZ_D(0) | 0x9000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(0));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30cu)));
    BZ_D(8) = BZ_D(22) | BZ_D(8);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x300u)));
    BZ_D(12) = BZ_D(9) < 0x1ull ? 1u : 0u;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x304u)));
    BZ_D(13) = bozo::sx32(BZ_W(10) + BZ_W(0));
    { const bool c = BZ_D(9) == BZ_D(0); if (!bozo_native_instruction(rdram, ctx, rt, 0x1d55fcu)) { st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(0)); } if (c) { goto L_1d5608; } }
    BZ_D(10) = bozo::sx32(BZ_W(11) + BZ_W(0));
    BZ_D(11) = bozo::sx32(BZ_W(13) + BZ_W(0));
L_1d5608:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5608u)) { st<uint32_t>(call, (BZ_W(8) + 0x30u), BZ_W(10)); }
    BZ_D(15) = BZ_D(0) | 0xe000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x308u), BZ_W(11));
    BZ_D(15) = BZ_D(15) | BZ_D(22);
    st<uint32_t>(call, (BZ_W(16) + 0x30cu), BZ_W(12));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x2u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5620u)) { st<uint32_t>(call, (BZ_W(15) + 0x10u), BZ_W(24)); }
    BZ_D(25) = BZ_D(0) | 0x145ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5628u)) { st<uint32_t>(call, (BZ_W(15) + 0x20u), BZ_W(24)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5634u)) { st<uint32_t>(call, BZ_W(8), BZ_W(25)); } goto L_1d5708;
L_1d5638:;
    BZ_Q(8) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(8) = 0x10000000ull;
L_1d5644:;
    { const bool c = BZ_SD(14) <= 0; BZ_D(4) = bozo::sx32(BZ_W(4) << 4); if (c) { goto L_1d568c; } }
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    st128(call, BZ_W(9), &BZ_Q(8));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x10u);
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x2u);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 25);
    BZ_D(4) = ld<uint16_t>(call, BZ_W(15));
    BZ_D(10) = BZ_D(10) & 0x7ull;
L_1d5670:;
    { const bool c = BZ_D(10) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1d5644u)) return; goto L_1d5644; } }
    st128(call, BZ_W(9), &BZ_Q(8));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x10u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffffffu); if (call.checkpoint(32, 0x1d5670u)) return; goto L_1d5670;
L_1d568c:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9cu)));
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_D(10) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(9)); if (c) { goto L_1d56c8; } }
    BZ_D(12) = 0x457a0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x1cu));
    BZ_F(1) = BZ_W(12);
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d56b0u)) { ctx->vi[14] = (ctx->vi[0] + 0u) & 0xFFFFu; }
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1d56c8; } }
    { const bool c = BZ_D(13) == BZ_D(0);  if (c) { goto L_1d56c8; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d56c4u)) { ctx->pc = 0x1d56c4u; bozo_vu0_callms(rdram, ctx, rt, 0x808u); }
L_1d56c8:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1eaae8u, 0x1d56d0u)) return;
L_1d56d0:;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x68u)));
    BZ_D(8) = bozo::sx32(BZ_W(22) << 4);
    BZ_D(9) = 0x4c0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xa78u); // hierAlpList
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(9));
    st<uint32_t>(call, BZ_W(8), BZ_W(21));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
    st<uint32_t>(call, (BZ_W(8) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1eaf84u, 0x1d5708u)) return;
L_1d5708:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2b4u)));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(16) + 0x260u));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(28) = ld<uint64_t>(call, (BZ_W(16) + 0x268u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5718u)) { BZ_D(29) = ld<uint64_t>(call, (BZ_W(16) + 0x270u)); }
    st<uint32_t>(call, (BZ_W(16) + 0x2b4u), BZ_W(8)); goto L_1d5a00;
L_1d5728:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(16) + 0x260u));
    BZ_D(28) = ld<uint64_t>(call, (BZ_W(16) + 0x268u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5734u)) { BZ_D(29) = ld<uint64_t>(call, (BZ_W(16) + 0x270u)); } goto L_1d5a00;
L_1d5738:;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(21) + 0x8u))));
    BZ_D(10) = bozo::sx32(BZ_W(21) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(10));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5750:;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(21) + 0x8u))));
    BZ_D(8) = BZ_D(0) | 0x14ull;
    BZ_D(10) = bozo::sx32(BZ_W(21) + 0xcu);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(8));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(10));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5770:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
    BZ_D(11) = BZ_D(19) & 0xffffull;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(14) = BZ_D(0) | 0xcull; if (c) { goto L_1d5a00; } }
    BZ_D(15) = bozo::mult(ctx->hi, ctx->lo, BZ_W(14), BZ_W(11));
    BZ_D(12) = bozo::sx32(BZ_W(21) + 0x54u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5788u)) { ctx->vi[10] = BZ_W(15) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d578cu)) { ld128(call, (BZ_W(21) + 0x40u), &BZ_VF(5)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5790u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5794u)) { ld128(call, (BZ_W(21) + 0x20u), &BZ_VF(2)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5798u)) { ld128(call, (BZ_W(21) + 0x30u), &BZ_VF(3)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d579cu)) { ctx->pc = 0x1d579cu; bozo_vu0_callms(rdram, ctx, rt, 0x670u); }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(8) << 16); if (c) { goto L_1d57c0; } }
    BZ_D(20) = bozo::sx32(BZ_W(9) + BZ_W(0));
L_1d57c0:;
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(8));
    BZ_D(19) = BZ_D(10) | BZ_D(11);
    { const bool c = BZ_SD(5) <= 0; BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x50u))); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    st<uint32_t>(call, (BZ_W(17) + 0x48u), BZ_W(20));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(20));
    /* no caches, no pipeline to drain */
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d57f8u)) { std::memcpy(&BZ_Q(9), &BZ_VF(4), 16); }
    st128(call, BZ_W(17), &BZ_Q(9));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(12)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5808:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5808u)) { ld128(call, (BZ_W(16) + 0x60u), &BZ_VF(8)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d580cu)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5810u)) { ctx->pc = 0x1d5810u; bozo_vu0_callms(rdram, ctx, rt, 0x3a8u); }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
    BZ_D(8) = 0x3f000000ull;
    BZ_D(10) = 0x3f800000ull;
    BZ_F(4) = BZ_W(8);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(20) + BZ_W(0)); if (c) { goto L_1d5834; } }
    BZ_D(12) = bozo::sx32(BZ_W(5) + BZ_W(0));
L_1d5834:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(21) + 0x24u));
    { const bool c = BZ_SD(9) <= 0; BZ_F(5) = BZ_W(10); if (c) { goto L_1d5a00; } }
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x28u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x20u));
    BZ_D(10) = bozo::sx32(BZ_W(0) + BZ_W(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d584cu)) { std::memcpy(&BZ_Q(2), &BZ_VF(6), 16); }
    BZ_D(14) = bozo::sx32(BZ_W(21) + 0x20u);
    BZ_F(0) = BZ_W(2);
L_1d5858:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(21) = bozo::sx32(BZ_W(13) + BZ_W(0)); if (c) { goto L_1d58ec; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(21)));
    BZ_D(20) = bozo::sx32(BZ_W(12) + BZ_W(0));
    { const bool c = bozo::fcond(ctx); BZ_D(11) = bozo::sx32(BZ_W(10) + 0x1u); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    BZ_D(2) = BZ_SD(11) < BZ_SD(9) ? 1u : 0u;
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    BZ_F(9) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(7) = bozo::sx32(BZ_W(14) + 0x18u);
    BZ_F(10) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_D(15) = bozo::sx32(BZ_W(14) + 0x18u);
    BZ_F(10) = bozo::fdiv(ctx, BZ_F(9), BZ_F(10));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(5), BZ_F(10));
    { const bool c = BZ_D(2) == BZ_D(0); bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(4))); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(19)); if (c) { goto L_1d58c8; } }
    BZ_F(20) = bozo::fsub(ctx, BZ_F(5), BZ_F(20));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(15)));
    BZ_D(7) = bozo::sx32(BZ_W(14) + 0x8u);
L_1d58c8:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(20));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d58d0u)) { st128(call, BZ_W(17), &BZ_VF(4)); }
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(5));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(7)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d58ec:;
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(15) = BZ_SD(10) < BZ_SD(9) ? 1u : 0u;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(14));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(14) + 0x8u)));
    { const bool c = BZ_D(15) != BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(14) + 0x4u)); if (c) { if (call.checkpoint(32, 0x1d5858u)) return; goto L_1d5858; } }
     goto L_1d5a00;
L_1d5914:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
    BZ_D(11) = bozo::sx32(BZ_W(21) + 0x20u);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u))); if (c) { goto L_1d5a00; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5924u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5928u)) { bozo::vu0::add(ctx, BZ_VF(4), BZ_VF(1), BZ_VF(4), 14); }
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u); if (c) { goto L_1d593c; } }
    BZ_D(20) = bozo::sx32(BZ_W(9) + BZ_W(0));
L_1d593c:;
    BZ_D(10) = bozo::sx32(BZ_W(8) << 16);
    BZ_D(19) = BZ_D(19) & 0xffffull;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x1cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(19) = BZ_D(19) | BZ_D(10);
    BZ_D(12) = bozo::sx32(BZ_W(17) + 0x30u);
    { const bool c = BZ_SD(5) <= 0; st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(8)); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    st<uint32_t>(call, (BZ_W(12) + 0x18u), BZ_W(20));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(12) + 0x1cu), BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_W(12) + BZ_W(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d596cu)) { st128(call, BZ_W(17), &BZ_VF(4)); }
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(11)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5988:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x28u)));
    BZ_D(12) = bozo::sx32(BZ_W(21) + 0x2cu);
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_1d5a00; } }
    st<uint32_t>(call, (BZ_W(17) + 0x48u), BZ_W(20));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d59a8u)) { st128(call, BZ_W(17), &BZ_VF(4)); }
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(12)); goto L_1d5a00;
L_1d59c4:;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(11) = bozo::sx32(BZ_W(21) + 0xc0u);
    { const bool c = BZ_SD(9) <= 0; BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0xbcu))); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(20));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(20));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d59ecu)) { st128(call, BZ_W(17), &BZ_VF(4)); }
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(11)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5a00:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(10) = ld<uint64_t>(call, (BZ_W(17) + 0x18u)); if (c) { goto L_1d5a54; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5a08u)) { ld128(call, BZ_W(17), &BZ_VF(4)); }
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(11) = BZ_D(10) >> 32;
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(8) = BZ_D(19) >> 32;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x4u);
    { const bool c = BZ_SD(8) <= 0; BZ_F(20) = BZ_W(11); if (c) { goto L_1d5a44; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(12));
    BZ_D(20) = bozo::sx32(BZ_W(0) + BZ_W(10));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(8)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5a44:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(20) = bozo::sx32(BZ_W(0) + BZ_W(10));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffd0u); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5a54:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); if (call.checkpoint(32, 0x1d5320u)) return; goto L_1d5320;
L_1d5a5c:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5cu);
    BZ_D(6) = BZ_D(19) & 0xffffull; if (call.callGuest(8, 0x1d4ab8u, 0x1d5a6cu)) return; // hierCtrlNode
L_1d5a6c:;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu))); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5a74:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(23) + BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x98u); if (call.callGuest(8, 0x1d3ec8u, 0x1d5a84u)) return; // hierAnimTransNode
L_1d5a84:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x98u)));
    BZ_D(11) = BZ_D(19) & 0xffffull;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(14) = BZ_D(0) | 0xcull; if (c) { if (call.checkpoint(32, 0x1d5a00u)) return; goto L_1d5a00; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(15) = bozo::mult(ctx->hi, ctx->lo, BZ_W(14), BZ_W(11));
    BZ_D(12) = bozo::sx32(BZ_W(21) + 0xd0u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5aa0u)) { ctx->vi[10] = BZ_W(15) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5aa4u)) { ld128(call, (BZ_W(2) + 0x30u), &BZ_VF(5)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5aa8u)) { ld128(call, BZ_W(2), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5aacu)) { ld128(call, (BZ_W(2) + 0x10u), &BZ_VF(2)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5ab0u)) { ld128(call, (BZ_W(2) + 0x20u), &BZ_VF(3)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5ab4u)) { ctx->pc = 0x1d5ab4u; bozo_vu0_callms(rdram, ctx, rt, 0x670u); }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(8) << 16);
    { const bool c = BZ_D(9) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(9) + BZ_W(0)); goto L_1d5ad8; } }
L_1d5ad8:;
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(8));
    BZ_D(19) = BZ_D(10) | BZ_D(11);
    { const bool c = BZ_SD(5) <= 0; BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0xccu))); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    st<uint32_t>(call, (BZ_W(17) + 0x48u), BZ_W(20));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(23));
    /* no caches, no pipeline to drain */
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b08u)) { std::memcpy(&BZ_Q(9), &BZ_VF(4), 16); }
    st128(call, BZ_W(17), &BZ_Q(9));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(12)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
L_1d5b18:;
    BZ_D(31) = 0x1d5b20ull; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u))); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x1d5b20u); goto L_1d5b48;
L_1d5b20:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(0)); if (call.callGuest(8, 0x1d4210u, 0x1d5b28u)) return; // hierLightNode
L_1d5b28:;
     if (call.checkpoint(32, 0x1d5a00u)) return; goto L_1d5a00;
L_1d5b30:;
    BZ_D(31) = 0x1d5b38ull; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u))); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x1d5b38u); goto L_1d5b48;
L_1d5b38:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(0)); if (call.callGuest(8, 0x1d4498u, 0x1d5b40u)) return; // hierParticleNode
L_1d5b40:;
     if (call.checkpoint(32, 0x1d5a00u)) return; goto L_1d5a00;
L_1d5b48:;
    BZ_D(2) = BZ_D(19) & 0xffffull;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3bu);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b58u)) { ctx->vi[10] = BZ_W(2) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b5cu)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b60u)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b64u)) { bozo::vu0::lq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b68u)) { bozo::vu0::lq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b6cu)) { bozo::vu0::lq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b70u)) { st128(call, (BZ_W(16) + 0x2c0u), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b74u)) { st128(call, (BZ_W(16) + 0x2d0u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5b78u)) { st128(call, (BZ_W(16) + 0x2e0u), &BZ_VF(12)); }
    { const uint32_t target = BZ_W(31); BZ_D(6) = bozo::sx32(BZ_W(16) + 0x2c0u); if (innerDepth) switch (target) { case 0x1d5370u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1d5370u)) return; goto L_1d5370; case 0x1d5b20u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1d5b20u)) return; goto L_1d5b20; case 0x1d5b38u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x1d5b38u)) return; goto L_1d5b38; default: break; } if (recursed && target != 0x1d5370u && target != 0x1d5b20u && target != 0x1d5b38u && bozo_jump(rdram, ctx, rt, target)) return; return; }
L_1d5b84:;
    BZ_D(9) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x8u))));
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(0));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(5) = BZ_D(19) & 0xffffull; if (c) { if (call.checkpoint(32, 0x1d5a00u)) return; goto L_1d5a00; } }
     if (call.callGuest(8, 0x1d45c8u, 0x1d5b9cu)) return; // hierScaleNode
L_1d5b9c:;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x8u))));
    BZ_D(11) = BZ_D(19) & 0xffffull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    BZ_D(12) = bozo::sx32(BZ_W(21) + 0x30u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    { const bool c = BZ_D(9) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(9) + BZ_W(0)); goto L_1d5bc4; } }
L_1d5bc4:;
    BZ_D(10) = bozo::sx32(BZ_W(8) << 16);
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(8));
    BZ_D(19) = BZ_D(10) | BZ_D(11);
    { const bool c = BZ_SD(5) <= 0; BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2cu))); if (c) { if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278; } }
    st<uint32_t>(call, (BZ_W(17) + 0x48u), BZ_W(20));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(23));
    st128(call, BZ_W(17), &BZ_Q(9));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(12)); if (call.checkpoint(32, 0x1d5278u)) return; goto L_1d5278;
    call.jumpGuest(0x1d5c08u); return; // falls through
}
TMB_RESUMES(0x1d51e0, 0x1d5270u, 0x1d5278u, 0x1d5318u, 0x1d5320u, 0x1d5358u, 0x1d5370u, 0x1d5378u, 0x1d5380u, 0x1d53ccu, 0x1d53e4u, 0x1d5418u, 0x1d5430u, 0x1d547cu, 0x1d549cu, 0x1d54bcu, 0x1d54fcu, 0x1d5508u, 0x1d551cu, 0x1d552cu, 0x1d553cu, 0x1d554cu, 0x1d5590u, 0x1d55a8u, 0x1d55b0u, 0x1d55d0u, 0x1d55d8u, 0x1d5608u, 0x1d5638u, 0x1d5644u, 0x1d5670u, 0x1d568cu, 0x1d56c8u, 0x1d56d0u, 0x1d5708u, 0x1d5728u, 0x1d5738u, 0x1d5750u, 0x1d5770u, 0x1d57c0u, 0x1d5808u, 0x1d5834u, 0x1d5858u, 0x1d58c8u, 0x1d58ecu, 0x1d5914u, 0x1d593cu, 0x1d5988u, 0x1d59c4u, 0x1d5a00u, 0x1d5a44u, 0x1d5a54u, 0x1d5a5cu, 0x1d5a6cu, 0x1d5a74u, 0x1d5a84u, 0x1d5ad8u, 0x1d5b18u, 0x1d5b20u, 0x1d5b28u, 0x1d5b30u, 0x1d5b38u, 0x1d5b40u, 0x1d5b48u, 0x1d5b84u, 0x1d5b9cu, 0x1d5bc4u);

TMB_WAITS(0x1d51e0);
}
