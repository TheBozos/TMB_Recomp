// TMB decompilation: pkta, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// pktAddVu1ObjAsm
TMB_ROUTINE(0x1eaae8, "pktAddVu1ObjAsm", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eab38u: goto L_1eab38;
    case 0x1eab40u: goto L_1eab40;
    case 0x1eab8cu: goto L_1eab8c;
    case 0x1eab94u: goto L_1eab94;
    case 0x1eabc4u: goto L_1eabc4;
    case 0x1eabf8u: goto L_1eabf8;
    case 0x1eac38u: goto L_1eac38;
    case 0x1eac80u: goto L_1eac80;
    case 0x1eaca0u: goto L_1eaca0;
    case 0x1eaca8u: goto L_1eaca8;
    case 0x1eacd0u: goto L_1eacd0;
    case 0x1ead10u: goto L_1ead10;
    case 0x1ead28u: goto L_1ead28;
    case 0x1ead40u: goto L_1ead40;
    case 0x1ead58u: goto L_1ead58;
    case 0x1eada0u: goto L_1eada0;
    case 0x1eadb8u: goto L_1eadb8;
    case 0x1eadd0u: goto L_1eadd0;
    case 0x1eae08u: goto L_1eae08;
    case 0x1eae14u: goto L_1eae14;
    case 0x1eae34u: goto L_1eae34;
    case 0x1eae94u: goto L_1eae94;
    case 0x1eaeb4u: goto L_1eaeb4;
    case 0x1eaeecu: goto L_1eaeec;
    case 0x1eaf44u: goto L_1eaf44;
    case 0x1eaf64u: goto L_1eaf64;
    default: break;
    }
    BZ_Q(9) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(9) = 0x50000000ull;
    BZ_D(10) = 0x10000000ull;
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x64u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaafcu)) { st128(call, BZ_W(5), &BZ_Q(9)); }
    BZ_D(11) = 0x6c040000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x4u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab08u)) { st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(10)); }
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(12) == BZ_D(0); if (BZ_D(23) != 0) BZ_D(8) = BZ_D(3); if (c) { goto L_1eab38; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x68u)));
    BZ_D(14) = 0x6c030000ull;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x18u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(13));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); goto L_1eab40;
L_1eab38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(14) = 0x6c030000ull;
L_1eab40:;
    { const bool c = BZ_D(7) == BZ_D(0); if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab44u)) { st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2)); } if (c) { goto L_1eab8c; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab48u)) { st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab4cu)) { st128(call, (BZ_W(5) + 0x10u), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab50u)) { st128(call, (BZ_W(5) + 0x20u), &BZ_VF(2)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab54u)) { st128(call, (BZ_W(5) + 0x30u), &BZ_VF(3)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab58u)) { st128(call, (BZ_W(5) + 0x40u), &BZ_VF(6)); }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x50u);
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1eab94; } }
    ld128(call, (BZ_W(16) + 0x200u), &BZ_Q(15));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab74u)) { st128(call, BZ_W(5), &BZ_Q(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab78u)) { st128(call, (BZ_W(5) + 0x10u), &BZ_VF(7)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab7cu)) { st128(call, (BZ_W(5) + 0x20u), &BZ_VF(8)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eab80u)) { st128(call, (BZ_W(5) + 0x30u), &BZ_VF(9)); }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u); goto L_1eab94;
L_1eab8c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_1eab94:;
    BZ_D(9) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x5au))));
    BZ_D(10) = bozo::sx32(BZ_W(30) >> 10);
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(10) = BZ_D(10) & 0x1ull; if (c) { goto L_1eabf8; } }
    ld128(call, (BZ_W(16) + 0x100u), &BZ_Q(11));
    BZ_D(12) = bozo::sx32(BZ_W(0) + BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(14) = bozo::sx32(BZ_W(21) + 0x70u);
    BZ_D(13) = bozo::sx32(BZ_W(5) + BZ_W(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eabb8u)) { st128(call, BZ_W(5), &BZ_Q(11)); }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(5));
L_1eabc4:;
    ld128(call, BZ_W(14), &BZ_Q(15));
    ld128(call, (BZ_W(14) + 0x10u), &BZ_Q(24));
    ld128(call, (BZ_W(14) + 0x20u), &BZ_Q(25));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eabd0u)) { st128(call, BZ_W(5), &BZ_Q(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eabd4u)) { st128(call, (BZ_W(5) + 0x10u), &BZ_Q(24)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eabd8u)) { st128(call, (BZ_W(5) + 0x20u), &BZ_Q(25)); }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x3u);
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x3u);
    { const bool c = BZ_D(9) != BZ_D(0); if (c) { BZ_D(14) = bozo::sx32(BZ_W(14) + 0x30u); if (call.checkpoint(32, 0x1eabc4u)) return; goto L_1eabc4; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eabf4u)) { st<uint8_t>(call, (BZ_W(13) + 0xeu), static_cast<uint8_t>(BZ_W(12))); }
L_1eabf8:;
    { const bool c = BZ_D(10) == BZ_D(0); BZ_D(12) = ld<uint64_t>(call, (BZ_W(21) + 0x28u)); if (c) { goto L_1eac38; } }
    BZ_Q(11) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(11) = 0x60010000ull; if (c) { goto L_1eac38; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x3cu))));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(11) = BZ_D(11) | 0x1full;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eac2cu)) { st128(call, (BZ_W(5) + 0xfffffff0u), &BZ_Q(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eac30u)) { st<uint32_t>(call, (BZ_W(5) + 0xfffffff4u), BZ_W(3)); }
L_1eac38:;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(21) + 0x20u));
    BZ_D(11) = BZ_D(12) >> 32;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eac40u)) { st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(10)); }
    BZ_D(2) = bozo::sx32(BZ_W(30) >> 11);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eac48u)) { st<uint32_t>(call, (BZ_W(5) + 0x1cu), BZ_W(12)); }
    { const bool c = BZ_D(8) == BZ_D(0); if (!bozo_native_instruction(rdram, ctx, rt, 0x1eac54u)) { st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_W(11)); } if (c) { goto L_1eaca8; } }
    BZ_D(12) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x30u))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(11) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x32u)))); if (c) { goto L_1eaca8; } }
    { const bool c = BZ_SD(12) < 0; BZ_F(1) = BZ_W(0); if (c) { goto L_1eac80; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(12) = bozo::sx32(BZ_W(12) << 2);
    BZ_D(12) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(12));
L_1eac80:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eac80u)) { st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(1)); }
    BZ_D(12) = bozo::sx32(BZ_W(11) << 2);
    { const bool c = BZ_SD(11) < 0; BZ_F(1) = BZ_W(0); if (c) { goto L_1eaca0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(12) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(12));
L_1eaca0:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaca4u)) { st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_F(1)); }
L_1eaca8:;
    ld128(call, (BZ_W(16) + 0x110u), &BZ_Q(9));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_F(3) = BZ_F(22);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eacb4u)) { st128(call, BZ_W(5), &BZ_Q(9)); }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    { const bool c = !bozo::fcond(ctx); BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8cu))); if (c) { goto L_1eacd0; } }
    BZ_F(3) = BZ_F(20);
L_1eacd0:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(21) + 0x4cu));
    ld128(call, (BZ_W(21) + 0x40u), &BZ_Q(10));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x3u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eace4u)) { st128(call, (BZ_W(5) + 0x20u), &BZ_Q(10)); }
    { const bool c = BZ_D(8) == BZ_D(0); if (!bozo_native_instruction(rdram, ctx, rt, 0x1eacecu)) { st<uint32_t>(call, (BZ_W(5) + 0x2cu), BZ_F(5)); } if (c) { goto L_1ead58; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x34u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(13) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(10) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x36u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(13) = bozo::sx32(BZ_W(2) + BZ_W(13)); if (c) { goto L_1ead10; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(13));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead0cu)) { st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_F(1)); }
L_1ead10:;
    BZ_D(13) = bozo::sx32(BZ_W(10) << 2);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x38u))));
    { const bool c = BZ_SD(10) < 0; BZ_D(13) = bozo::sx32(BZ_W(2) + BZ_W(13)); if (c) { goto L_1ead28; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(13));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead24u)) { st<uint32_t>(call, (BZ_W(5) + 0x24u), BZ_F(1)); }
L_1ead28:;
    BZ_D(13) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(10) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(21) + 0x3au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(13) = bozo::sx32(BZ_W(2) + BZ_W(13)); if (c) { goto L_1ead40; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(13));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead3cu)) { st<uint32_t>(call, (BZ_W(5) + 0x28u), BZ_F(1)); }
L_1ead40:;
    { const bool c = BZ_SD(10) < 0; BZ_D(13) = bozo::sx32(BZ_W(10) << 2); if (c) { goto L_1ead58; } }
    BZ_D(13) = bozo::sx32(BZ_W(2) + BZ_W(13));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(13));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead54u)) { st<uint32_t>(call, (BZ_W(5) + 0x2cu), BZ_F(4)); }
L_1ead58:;
    { const bool c = BZ_D(11) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (c) { goto L_1eada0; } }
    { const bool c = BZ_D(12) == BZ_D(0); BZ_D(2) = BZ_D(30) & 0x10ull; if (c) { goto L_1eada0; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1eada0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(11) + 0x80u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead74u)) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0xfffffff0u)); }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(11) + 0x84u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead7cu)) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0xfffffff4u)); }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(11) + 0x88u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead8cu)) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0xfffffff8u)); }
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead94u)) { st<uint32_t>(call, (BZ_W(5) + 0xfffffff0u), BZ_F(0)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead98u)) { st<uint32_t>(call, (BZ_W(5) + 0xfffffff4u), BZ_F(2)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ead9cu)) { st<uint32_t>(call, (BZ_W(5) + 0xfffffff8u), BZ_F(1)); }
L_1eada0:;
    { const bool c = BZ_D(20) == BZ_D(0);  if (c) { goto L_1eadd0; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0xcu));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
L_1eadb8:;
    ld128(call, BZ_W(20), &BZ_Q(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eadc4u)) { st128(call, BZ_W(5), &BZ_Q(3)); }
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { if (call.checkpoint(32, 0x1eadb8u)) return; goto L_1eadb8; } }
L_1eadd0:;
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(30) >> 9); if (c) { goto L_1eae34; } }
    ld128(call, (BZ_W(16) + 0x1f0u), &BZ_Q(3));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    ld128(call, (BZ_W(16) + 0x180u), &BZ_Q(9));
    ld128(call, (BZ_W(16) + 0x190u), &BZ_Q(10));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1eae08; } }
    ld128(call, (BZ_W(16) + 0x120u), &BZ_Q(11));
    ld128(call, (BZ_W(16) + 0x130u), &BZ_Q(12));
    ld128(call, (BZ_W(16) + 0x140u), &BZ_Q(13));
     goto L_1eae14;
L_1eae08:;
    ld128(call, (BZ_W(16) + 0x150u), &BZ_Q(11));
    ld128(call, (BZ_W(16) + 0x160u), &BZ_Q(12));
    ld128(call, (BZ_W(16) + 0x170u), &BZ_Q(13));
L_1eae14:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae14u)) { st128(call, BZ_W(5), &BZ_Q(3)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae18u)) { st128(call, (BZ_W(5) + 0x10u), &BZ_Q(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae1cu)) { st128(call, (BZ_W(5) + 0x20u), &BZ_Q(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae20u)) { st128(call, (BZ_W(5) + 0x30u), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae24u)) { st128(call, (BZ_W(5) + 0x40u), &BZ_Q(9)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae28u)) { st128(call, (BZ_W(5) + 0x50u), &BZ_Q(13)); }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
L_1eae34:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9cu)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(24) = bozo::sx32(BZ_W(0) + BZ_W(0)); if (c) { goto L_1eae94; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae44u)) { BZ_D(11) = ctx->vi[14] & 0xFFFFu; }
    { const bool c = BZ_D(11) == BZ_D(0);  if (c) { goto L_1eae94; } }
    ld128(call, (BZ_W(16) + 0x3d0u), &BZ_Q(10));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae54u)) { st128(call, BZ_W(5), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae58u)) { st128(call, (BZ_W(5) + 0x10u), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae5cu)) { st128(call, (BZ_W(5) + 0x20u), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae60u)) { st128(call, (BZ_W(5) + 0x30u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae64u)) { st128(call, (BZ_W(5) + 0x40u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae68u)) { st128(call, (BZ_W(5) + 0x50u), &BZ_VF(14)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae6cu)) { st128(call, (BZ_W(5) + 0x60u), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae70u)) { st128(call, (BZ_W(5) + 0x70u), &BZ_VF(16)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae74u)) { st128(call, (BZ_W(5) + 0x80u), &BZ_VF(20)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae78u)) { st128(call, (BZ_W(5) + 0x90u), &BZ_VF(21)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae7cu)) { st128(call, (BZ_W(5) + 0xa0u), &BZ_VF(22)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eae80u)) { st128(call, (BZ_W(5) + 0xb0u), &BZ_VF(28)); }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc0u);
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
L_1eae94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(9) = BZ_D(30) & 0x1000ull;
    { const bool c = BZ_D(9) == BZ_D(0); if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaea0u)) { st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(6))); } if (c) { goto L_1eaeb4; } }
    BZ_Q(10) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaea8u)) { st128(call, BZ_W(5), &BZ_Q(10)); }
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x280u))); goto L_1eaf64;
L_1eaeb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x64u)));
    BZ_D(12) = bozo::sx32(BZ_W(30) >> 1);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(30) >> 5);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(14) = BZ_D(30) & 0x100ull; if (c) { goto L_1eaeec; } }
    ld128(call, (BZ_W(16) + 0x1e0u), &BZ_Q(9));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaed0u)) { st128(call, BZ_W(5), &BZ_Q(9)); }
    { const bool c = BZ_D(14) != BZ_D(0); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d8u))); if (c) { goto L_1eaf64; } }
    { const bool c = BZ_D(22) == BZ_D(10); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1dcu))); if (c) { goto L_1eaf64; } }
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u))); goto L_1eaf64;
L_1eaeec:;
    ld128(call, (BZ_W(16) + 0x1a0u), &BZ_Q(15));
    BZ_D(12) = BZ_D(12) & 0x7ull;
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(9) = bozo::sx32(BZ_W(30) >> 10);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaf00u)) { st128(call, BZ_W(5), &BZ_Q(15)); }
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d0u))); if (c) { goto L_1eaf64; } }
    { const bool c = BZ_D(10) == BZ_D(3); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b0u))); if (c) { goto L_1eaf64; } }
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b4u))); if (c) { goto L_1eaf64; } }
    BZ_D(9) = BZ_D(9) & 0x1ull;
    { const bool c = BZ_D(9) == BZ_D(0);  if (c) { goto L_1eaf44; } }
    { const bool c = BZ_D(14) != BZ_D(0); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b8u))); if (c) { goto L_1eaf64; } }
    { const bool c = BZ_D(22) == BZ_D(10); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1bcu))); if (c) { goto L_1eaf64; } }
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1c0u))); goto L_1eaf64;
L_1eaf44:;
    { const bool c = BZ_D(24) != BZ_D(0); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xdcu))); if (c) { goto L_1eaf64; } }
    { const bool c = BZ_D(14) != BZ_D(0); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1c4u))); if (c) { goto L_1eaf64; } }
    { const bool c = BZ_D(22) == BZ_D(10); BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1c8u))); if (c) { goto L_1eaf64; } }
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ccu)));
L_1eaf64:;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaf68u)) { st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(13)); }
    BZ_D(3) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x94u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaf78u)) { st128(call, BZ_W(5), &BZ_Q(3)); }
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5)); return; }
}
TMB_RESUMES(0x1eaae8, 0x1eab38u, 0x1eab40u, 0x1eab8cu, 0x1eab94u, 0x1eabc4u, 0x1eabf8u, 0x1eac38u, 0x1eac80u, 0x1eaca0u, 0x1eaca8u, 0x1eacd0u, 0x1ead10u, 0x1ead28u, 0x1ead40u, 0x1ead58u, 0x1eada0u, 0x1eadb8u, 0x1eadd0u, 0x1eae08u, 0x1eae14u, 0x1eae34u, 0x1eae94u, 0x1eaeb4u, 0x1eaeecu, 0x1eaf44u, 0x1eaf64u);

TMB_PORT_ORIGINAL(0x1eaae8);
// pktLinkAlphaObjAsm
TMB_ROUTINE(0x1eaf84, "pktLinkAlphaObjAsm", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eafc8u: goto L_1eafc8;
    case 0x1eaff4u: goto L_1eaff4;
    case 0x1eb000u: goto L_1eb000;
    default: break;
    }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1eaf84u)) { std::memcpy(&BZ_Q(8), &BZ_VF(30), 16); }
    BZ_F(3) = BZ_W(8);
    BZ_D(9) = 0x41000000ull;
    BZ_F(2) = BZ_W(9);
    BZ_D(10) = 0x44800000ull;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = !bozo::fcond(ctx); BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); if (c) { goto L_1eaff4; } }
    BZ_F(2) = BZ_W(10);
    BZ_D(8) = 0x447e0000ull;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    BZ_D(9) = 0x3e000000ull;
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1eafc8; } }
    BZ_F(3) = BZ_W(8);
L_1eafc8:;
    BZ_Q(10) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_F(4) = BZ_W(9);
    BZ_D(10) = 0x20000000ull;
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(11) = bozo::sx32(BZ_F(2));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u); goto L_1eb000;
L_1eaff4:;
    BZ_Q(10) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(10) = 0x20000000ull;
L_1eb000:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(11) = bozo::sx32(BZ_W(11) << 4);
    st128(call, BZ_W(12), &BZ_Q(10));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(12) + 0x10u);
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(12) + 0x4u), BZ_W(14));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2)); return; }
}
TMB_RESUMES(0x1eaf84, 0x1eafc8u, 0x1eaff4u, 0x1eb000u);

TMB_PORT_ORIGINAL(0x1eaf84);
}
