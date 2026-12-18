// TMB decompilation: zip, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// zipCrc32__FUlPCUcl
TMB_ROUTINE(0x1fef78, "zipCrc32__FUlPCUcl", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fef8cu: goto L_1fef8c;
    case 0x1fefb0u: goto L_1fefb0;
    case 0x1ff108u: goto L_1ff108;
    case 0x1ff110u: goto L_1ff110;
    case 0x1ff144u: goto L_1ff144;
    default: break;
    }
    BZ_D(13) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(13) != BZ_D(0); BZ_D(14) = BZ_D(6) + BZ_D(0); if (c) { goto L_1fef8c; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1fef8c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) >> 32;
    BZ_D(15) = bozo::sx32(BZ_W(2) + 0x3998u); // crc_32_tab
    BZ_D(2) = BZ_SD(14) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(4) ^ BZ_D(3); if (c) { goto L_1ff108; } }
    BZ_D(24) = bozo::sx32(BZ_W(13) + 0x7u);
    BZ_D(12) = bozo::sx32(BZ_W(13) + 0x1u);
L_1fefb0:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(24) + 0xfffffff9u));
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(5) = ld<uint8_t>(call, BZ_W(12));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(12) + 0x1u));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(12) + 0x2u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(8) = ld<uint8_t>(call, (BZ_W(12) + 0x3u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(9) = ld<uint8_t>(call, (BZ_W(12) + 0x4u));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x8u);
    BZ_D(10) = ld<uint8_t>(call, (BZ_W(12) + 0x5u));
    BZ_D(14) = BZ_D(14) + 0xfffffffffffffff8ull;
    BZ_D(4) = BZ_D(3) ^ BZ_D(4);
    BZ_D(11) = ld<uint8_t>(call, BZ_W(24));
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x8u);
    BZ_D(2) = BZ_D(2) ^ BZ_D(5);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(12) = bozo::sx32(BZ_W(13) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(5) = BZ_SD(14) < 8ll ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) ^ BZ_D(4);
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) ^ BZ_D(6);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) ^ BZ_D(4);
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) ^ BZ_D(7);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) ^ BZ_D(4);
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) ^ BZ_D(8);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) ^ BZ_D(4);
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) ^ BZ_D(9);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) ^ BZ_D(4);
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) ^ BZ_D(10);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) ^ BZ_D(4);
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) ^ BZ_D(11);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(3) ^ BZ_D(4); if (c) { if (call.checkpoint(32, 0x1fefb0u)) return; goto L_1fefb0; } }
L_1ff108:;
    { const bool c = BZ_D(14) == BZ_D(0);  if (c) { goto L_1ff144; } }
L_1ff110:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(13));
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) >> 8;
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x1u);
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(14) = BZ_D(14) + 0xffffffffffffffffull;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    { const bool c = BZ_D(14) != BZ_D(0); BZ_D(4) = BZ_D(3) ^ BZ_D(4); if (c) { if (call.checkpoint(32, 0x1ff110u)) return; goto L_1ff110; } }
L_1ff144:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) >> 32;
    { BZ_D(2) = BZ_D(4) ^ BZ_D(2); return; }
}
TMB_RESUMES(0x1fef78, 0x1fef8cu, 0x1fefb0u, 0x1ff108u, 0x1ff110u, 0x1ff144u);

// zipFlush__FUl
TMB_ROUTINE(0x1ff158, "zipFlush__FUl", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ff178u: goto L_1ff178;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::G_crc32val));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fef78u, 0x1ff178u)) return; // zipCrc32__FUlPCUcl
L_1ff178:;
    BZ_D(3) = ld<uint64_t>(call, BZ_GP(sym::G_outSize));
    BZ_D(5) = BZ_D(16) << 32;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf)));
    BZ_D(3) = BZ_D(3) - BZ_D(16);
    st<uint64_t>(call, BZ_GP(sym::G_crc32val), BZ_D(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::outFileBuf), BZ_W(4));
    st<uint64_t>(call, BZ_GP(sym::G_outSize), BZ_D(3));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1ff158, 0x1ff178u);

// zipCheckHeader__FPUi
TMB_ROUTINE(0x1ff1b0, "zipCheckHeader__FPUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ff1c4u: goto L_1ff1c4;
    case 0x1ff1e8u: goto L_1ff1e8;
    case 0x1ff1f0u: goto L_1ff1f0;
    case 0x1ff264u: goto L_1ff264;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1d5068u, 0x1ff1c4u)) return; // hierGetBigBufAddr__Fv
L_1ff1c4:;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = 0x4030000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = BZ_D(2) | 0x4549ull;
    { const bool c = BZ_D(5) == BZ_D(2); st<uint32_t>(call, BZ_GP(sym::zipFileBuf), BZ_W(8)); if (c) { goto L_1ff1f0; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3630u); if (call.callGuest(8, 0x21d1c8u, 0x1ff1e8u)) return;
L_1ff1e8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1ff264;
L_1ff1f0:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x12u);
    BZ_D(7) = bozo::sx32(BZ_W(8) + 0x16u);
    st<uint32_t>(call, BZ_GP(sym::zipFileBuf), BZ_W(3));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(8) + 0x1au));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(3) + 0x1u));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0x3u));
    BZ_D(6) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 8);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(8) + 0x12u));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    st<uint32_t>(call, BZ_GP(sym::zipFileBuf), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1eu);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(7) + 0x1u));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(7) + 0x3u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(7) + 0x2u));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 8);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(8) + 0x16u));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    st<uint32_t>(call, BZ_GP(sym::zipFileBuf), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_1ff264:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1ff1b0, 0x1ff1c4u, 0x1ff1e8u, 0x1ff1f0u, 0x1ff264u);

// zipInflateCodes__FP4huftT0ii
TMB_ROUTINE(0x1ff278, "zipInflateCodes__FP4huftT0ii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ff2f0u: goto L_1ff2f0;
    case 0x1ff2f4u: goto L_1ff2f4;
    case 0x1ff300u: goto L_1ff300;
    case 0x1ff308u: goto L_1ff308;
    case 0x1ff328u: goto L_1ff328;
    case 0x1ff360u: goto L_1ff360;
    case 0x1ff380u: goto L_1ff380;
    case 0x1ff388u: goto L_1ff388;
    case 0x1ff3acu: goto L_1ff3ac;
    case 0x1ff3b4u: goto L_1ff3b4;
    case 0x1ff3e4u: goto L_1ff3e4;
    case 0x1ff418u: goto L_1ff418;
    case 0x1ff428u: goto L_1ff428;
    case 0x1ff440u: goto L_1ff440;
    case 0x1ff448u: goto L_1ff448;
    case 0x1ff46cu: goto L_1ff46c;
    case 0x1ff470u: goto L_1ff470;
    case 0x1ff4a8u: goto L_1ff4a8;
    case 0x1ff4b0u: goto L_1ff4b0;
    case 0x1ff4d0u: goto L_1ff4d0;
    case 0x1ff508u: goto L_1ff508;
    case 0x1ff510u: goto L_1ff510;
    case 0x1ff518u: goto L_1ff518;
    case 0x1ff530u: goto L_1ff530;
    case 0x1ff538u: goto L_1ff538;
    case 0x1ff55cu: goto L_1ff55c;
    case 0x1ff564u: goto L_1ff564;
    case 0x1ff594u: goto L_1ff594;
    case 0x1ff5a8u: goto L_1ff5a8;
    case 0x1ff5b0u: goto L_1ff5b0;
    case 0x1ff5d4u: goto L_1ff5d4;
    case 0x1ff5e0u: goto L_1ff5e0;
    case 0x1ff620u: goto L_1ff620;
    case 0x1ff638u: goto L_1ff638;
    case 0x1ff63cu: goto L_1ff63c;
    case 0x1ff67cu: goto L_1ff67c;
    case 0x1ff688u: goto L_1ff688;
    case 0x1ff68cu: goto L_1ff68c;
    case 0x1ff6b0u: goto L_1ff6b0;
    case 0x1ff6c0u: goto L_1ff6c0;
    case 0x1ff6ccu: goto L_1ff6cc;
    case 0x1ff6dcu: goto L_1ff6dc;
    case 0x1ff6f4u: goto L_1ff6f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3820u); // mask_bits
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 1);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(7) << 1);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = ld<uint16_t>(call, BZ_W(6));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(19) = ld<uint32_t>(call, BZ_GP(sym::G_bitBucket));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(0));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_bitCount)));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_windowPos)));
L_1ff2f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
L_1ff2f4:;
    BZ_D(2) = BZ_D(18) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_1ff328; } }
L_1ff300:;
     if (call.callGuest(8, 0x200b80u, 0x1ff308u)) return; // zipGetChar__Fv
L_1ff308:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(2) = BZ_D(2) << (BZ_W(18) & 63u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(2) = BZ_D(18) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1ff300u)) return; goto L_1ff300; } }
L_1ff328:;
    BZ_D(2) = BZ_D(19) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, BZ_W(20));
    BZ_D(2) = BZ_D(16) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(20) + 0x1u)); goto L_1ff3e4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(22) = bozo::sx32(BZ_W(4) + 0x3820u); // mask_bits
L_1ff360:;
    { const bool c = BZ_D(16) == BZ_D(23); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { goto L_1ff510; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x1u));
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(3));
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(19) >> (BZ_W(3) & 63u); if (c) { goto L_1ff3ac; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) << 1);
L_1ff380:;
     if (call.callGuest(8, 0x200b80u, 0x1ff388u)) return; // zipGetChar__Fv
L_1ff388:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(18) & 63u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(22)); if (c) { if (call.checkpoint(32, 0x1ff380u)) return; goto L_1ff380; } }
     goto L_1ff3b4;
L_1ff3ac:;
    BZ_D(17) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(22));
L_1ff3b4:;
    BZ_D(2) = BZ_D(19) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, BZ_W(20));
    BZ_D(2) = BZ_D(16) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ff360u)) return; goto L_1ff360; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(20) + 0x1u));
L_1ff3e4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(2));
    { const bool c = BZ_D(16) != BZ_D(3); BZ_D(19) = BZ_D(19) >> (BZ_W(2) & 63u); if (c) { goto L_1ff428; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf)));
    BZ_D(4) = 0x80000ull;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    { const bool c = BZ_D(21) != BZ_D(4); st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x1ff2f0u)) return; goto L_1ff2f0; } }
    BZ_D(4) = 0x80000ull; if (call.callGuest(8, 0x1ff158u, 0x1ff418u)) return; // zipFlush__FUl
L_1ff418:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2)); if (c) { goto L_1ff6f4; } }
    BZ_D(21) = BZ_D(0) + BZ_D(0); if (call.checkpoint(32, 0x1ff2f0u)) return; goto L_1ff2f0;
L_1ff428:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u; if (c) { goto L_1ff6dc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) << 1); if (c) { goto L_1ff46c; } }
L_1ff440:;
     if (call.callGuest(8, 0x200b80u, 0x1ff448u)) return; // zipGetChar__Fv
L_1ff448:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(18) & 63u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1ff440u)) return; goto L_1ff440; } }
     goto L_1ff470;
L_1ff46c:;
    BZ_D(7) = 0x4f0000ull;
L_1ff470:;
    BZ_D(2) = BZ_D(19) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x3820u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(20) + 0x4u));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(16));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(19) = BZ_D(19) >> (BZ_W(16) & 63u);
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = BZ_D(18) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (c) { goto L_1ff4d0; } }
L_1ff4a8:;
     if (call.callGuest(8, 0x200b80u, 0x1ff4b0u)) return; // zipGetChar__Fv
L_1ff4b0:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = BZ_D(2) << (BZ_W(18) & 63u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(2) = BZ_D(18) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ff4a8u)) return; goto L_1ff4a8; } }
L_1ff4d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = BZ_D(19) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, BZ_W(20));
    BZ_D(2) = BZ_D(16) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x1u)); goto L_1ff594; } }
    BZ_D(7) = 0x4f0000ull;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(23) = bozo::sx32(BZ_W(7) + 0x3820u); // mask_bits
L_1ff508:;
    { const bool c = BZ_D(16) != BZ_D(30); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x1u)); goto L_1ff518; } }
L_1ff510:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ff6f4;
L_1ff518:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(3));
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(19) >> (BZ_W(3) & 63u); if (c) { goto L_1ff55c; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) << 1);
L_1ff530:;
     if (call.callGuest(8, 0x200b80u, 0x1ff538u)) return; // zipGetChar__Fv
L_1ff538:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(18) & 63u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(23)); if (c) { if (call.checkpoint(32, 0x1ff530u)) return; goto L_1ff530; } }
     goto L_1ff564;
L_1ff55c:;
    BZ_D(17) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(23));
L_1ff564:;
    BZ_D(2) = BZ_D(19) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, BZ_W(20));
    BZ_D(2) = BZ_D(16) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ff508u)) return; goto L_1ff508; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x1u));
L_1ff594:;
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(3));
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(19) >> (BZ_W(3) & 63u); if (c) { goto L_1ff5d4; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) << 1);
L_1ff5a8:;
     if (call.callGuest(8, 0x200b80u, 0x1ff5b0u)) return; // zipGetChar__Fv
L_1ff5b0:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(18) & 63u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1ff5a8u)) return; goto L_1ff5a8; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(20) + 0x4u)); goto L_1ff5e0;
L_1ff5d4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(20) + 0x4u));
L_1ff5e0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3820u);
    BZ_D(20) = 0x70000ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(21) - BZ_W(4));
    BZ_D(5) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(2) = BZ_D(19) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(16));
    BZ_D(19) = BZ_D(19) >> (BZ_W(16) & 63u);
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(20) = BZ_D(20) | 0xffffull;
    BZ_D(17) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_D(30) = 0xfffffffffff80000ull;
    BZ_D(23) = 0x80000ull;
    BZ_D(17) = BZ_D(17) & BZ_D(20);
L_1ff620:;
    BZ_D(2) = BZ_D(17) < BZ_D(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf))); if (c) { goto L_1ff638; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(30));
    st<uint32_t>(call, BZ_GP(sym::outFileWindow), BZ_W(2)); goto L_1ff63c;
L_1ff638:;
    st<uint32_t>(call, BZ_GP(sym::outFileWindow), BZ_W(6));
L_1ff63c:;
    BZ_D(3) = BZ_D(21) < BZ_D(17) ? 1u : 0u;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(21);
    BZ_D(4) = bozo::sx32(BZ_W(21) - BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(23) - BZ_W(2));
    BZ_D(3) = BZ_D(22) < BZ_D(16) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(16) = BZ_D(22);
    BZ_D(4) = BZ_D(4) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) - BZ_W(16)); if (c) { goto L_1ff68c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileWindow)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(21) + BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (call.callGuest(8, 0x21d008u, 0x1ff67cu)) return;
L_1ff67c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(16)); goto L_1ff6b0;
L_1ff688:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf)));
L_1ff68c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileWindow)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(0); st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x1ff688u)) return; goto L_1ff688; } }
L_1ff6b0:;
    { const bool c = BZ_D(21) != BZ_D(23);  if (c) { goto L_1ff6cc; } }
    BZ_D(4) = 0x80000ull; if (call.callGuest(8, 0x1ff158u, 0x1ff6c0u)) return; // zipFlush__FUl
L_1ff6c0:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2)); if (c) { goto L_1ff6f4; } }
    BZ_D(21) = BZ_D(0) + BZ_D(0);
L_1ff6cc:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(17) = BZ_D(17) & BZ_D(20); if (c) { if (call.checkpoint(32, 0x1ff620u)) return; goto L_1ff620; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (call.checkpoint(32, 0x1ff2f4u)) return; goto L_1ff2f4;
L_1ff6dc:;
    BZ_D(2) = BZ_D(19) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, BZ_GP(sym::G_windowPos), BZ_W(21));
    st<uint32_t>(call, BZ_GP(sym::G_bitBucket), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    st<uint32_t>(call, BZ_GP(sym::G_bitCount), BZ_W(18));
L_1ff6f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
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
TMB_RESUMES(0x1ff278, 0x1ff2f0u, 0x1ff2f4u, 0x1ff300u, 0x1ff308u, 0x1ff328u, 0x1ff360u, 0x1ff380u, 0x1ff388u, 0x1ff3acu, 0x1ff3b4u, 0x1ff3e4u, 0x1ff418u, 0x1ff428u, 0x1ff440u, 0x1ff448u, 0x1ff46cu, 0x1ff470u, 0x1ff4a8u, 0x1ff4b0u, 0x1ff4d0u, 0x1ff508u, 0x1ff510u, 0x1ff518u, 0x1ff530u, 0x1ff538u, 0x1ff55cu, 0x1ff564u, 0x1ff594u, 0x1ff5a8u, 0x1ff5b0u, 0x1ff5d4u, 0x1ff5e0u, 0x1ff620u, 0x1ff638u, 0x1ff63cu, 0x1ff67cu, 0x1ff688u, 0x1ff68cu, 0x1ff6b0u, 0x1ff6c0u, 0x1ff6ccu, 0x1ff6dcu, 0x1ff6f4u);

TMB_WAITS(0x1ff278);
// zipFreeHuffmanTable__FP4huft
TMB_ROUTINE(0x1ff728, "zipFreeHuffmanTable__FP4huft", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ff740u: goto L_1ff740;
    case 0x1ff74cu: goto L_1ff74c;
    case 0x1ff754u: goto L_1ff754;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1ff754; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff8u);
L_1ff740:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); if (call.callGuest(8, 0x21c628u, 0x1ff74cu)) return;
L_1ff74c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff8u); if (c) { if (call.checkpoint(32, 0x1ff740u)) return; goto L_1ff740; } }
L_1ff754:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1ff728, 0x1ff740u, 0x1ff74cu, 0x1ff754u);

// zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi
TMB_ROUTINE(0x1ff768, "zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ff7ccu: goto L_1ff7cc;
    case 0x1ff7d8u: goto L_1ff7d8;
    case 0x1ff808u: goto L_1ff808;
    case 0x1ff82cu: goto L_1ff82c;
    case 0x1ff854u: goto L_1ff854;
    case 0x1ff85cu: goto L_1ff85c;
    case 0x1ff870u: goto L_1ff870;
    case 0x1ff898u: goto L_1ff898;
    case 0x1ff8a4u: goto L_1ff8a4;
    case 0x1ff8acu: goto L_1ff8ac;
    case 0x1ff8bcu: goto L_1ff8bc;
    case 0x1ff8d0u: goto L_1ff8d0;
    case 0x1ff8e4u: goto L_1ff8e4;
    case 0x1ff8f8u: goto L_1ff8f8;
    case 0x1ff910u: goto L_1ff910;
    case 0x1ff930u: goto L_1ff930;
    case 0x1ff964u: goto L_1ff964;
    case 0x1ff96cu: goto L_1ff96c;
    case 0x1ff9a0u: goto L_1ff9a0;
    case 0x1ff9c8u: goto L_1ff9c8;
    case 0x1ff9d8u: goto L_1ff9d8;
    case 0x1ff9e0u: goto L_1ff9e0;
    case 0x1ff9fcu: goto L_1ff9fc;
    case 0x1ffa00u: goto L_1ffa00;
    case 0x1ffa38u: goto L_1ffa38;
    case 0x1ffa64u: goto L_1ffa64;
    case 0x1ffa74u: goto L_1ffa74;
    case 0x1ffad0u: goto L_1ffad0;
    case 0x1ffaf0u: goto L_1ffaf0;
    case 0x1ffb08u: goto L_1ffb08;
    case 0x1ffb78u: goto L_1ffb78;
    case 0x1ffba8u: goto L_1ffba8;
    case 0x1ffbacu: goto L_1ffbac;
    case 0x1ffbb0u: goto L_1ffbb0;
    case 0x1ffbc8u: goto L_1ffbc8;
    case 0x1ffc04u: goto L_1ffc04;
    case 0x1ffc3cu: goto L_1ffc3c;
    case 0x1ffc4cu: goto L_1ffc4c;
    case 0x1ffc54u: goto L_1ffc54;
    case 0x1ffcdcu: goto L_1ffcdc;
    case 0x1ffcf8u: goto L_1ffcf8;
    case 0x1ffd00u: goto L_1ffd00;
    case 0x1ffd18u: goto L_1ffd18;
    case 0x1ffd38u: goto L_1ffd38;
    case 0x1ffd4cu: goto L_1ffd4c;
    case 0x1ffd88u: goto L_1ffd88;
    case 0x1ffda8u: goto L_1ffda8;
    case 0x1ffdd8u: goto L_1ffdd8;
    case 0x1ffde4u: goto L_1ffde4;
    case 0x1ffdf8u: goto L_1ffdf8;
    case 0x1ffe18u: goto L_1ffe18;
    case 0x1ffe48u: goto L_1ffe48;
    case 0x1ffe80u: goto L_1ffe80;
    case 0x1ffe94u: goto L_1ffe94;
    case 0x1ffea0u: goto L_1ffea0;
    case 0x1ffec0u: goto L_1ffec0;
    case 0x1ffec4u: goto L_1ffec4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff8e0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x54u);
    st<uint64_t>(call, (BZ_W(29) + 0x690u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x5d8u), BZ_W(2));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x710u), BZ_D(31));
    BZ_D(2) = BZ_D(5) < 0x101ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x700u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x6f0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x6e0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x6d0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x6c0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x6b0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x6a0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x5c0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x5c4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x5c8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x5ccu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(29) + 0x5d0u), BZ_W(10));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x5d4u), BZ_W(3)); if (c) { goto L_1ff7cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x400u)));
    st<uint32_t>(call, (BZ_W(29) + 0x5d4u), BZ_W(4));
L_1ff7cc:;
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(29) + BZ_D(0);
L_1ff7d8:;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_D(21) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ff7d8u)) return; goto L_1ff7d8; } }
    BZ_D(20) = BZ_D(17) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_1ff82c; } }
    BZ_D(6) = 0xffffffffffff0000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
L_1ff808:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    { const bool c = BZ_D(21) != BZ_D(6); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1ff808u)) return; goto L_1ff808; } }
L_1ff82c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_1ff85c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5ccu)));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3660u);
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d0u)));
    st<uint32_t>(call, BZ_W(6), BZ_W(0)); if (call.callGuest(8, 0x21d1c8u, 0x1ff854u)) return;
L_1ff854:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1ffec4;
L_1ff85c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ff898; } }
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
L_1ff870:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_D(16) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { goto L_1ff8a4; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(9) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1ff870u)) return; goto L_1ff870; } }
    BZ_D(2) = BZ_D(7) < BZ_D(9) ? 1u : 0u; goto L_1ff8ac;
L_1ff898:;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_1ff8a4:;
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = BZ_D(7) < BZ_D(9) ? 1u : 0u;
L_1ff8ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d0u))); if (c) { goto L_1ff8bc; } }
    BZ_D(7) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, BZ_W(23), BZ_W(9));
L_1ff8bc:;
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_1ff8e4; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_1ff8d0:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffcu); if (c) { goto L_1ff8e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); if (call.checkpoint(32, 0x1ff8d0u)) return; goto L_1ff8d0; } }
L_1ff8e4:;
    BZ_D(13) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = BZ_D(13) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d0u))); if (c) { goto L_1ff8f8; } }
    st<uint32_t>(call, BZ_W(2), BZ_W(13));
L_1ff8f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(16) < BZ_D(13) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(2) << (BZ_W(16) & 31u)); if (c) { goto L_1ff930; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(29));
L_1ff910:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(12) = bozo::sx32(BZ_W(12) - BZ_W(6));
    { const bool c = BZ_SD(12) < 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { goto L_1ff9c8; } }
    BZ_D(12) = bozo::sx32(BZ_W(12) << 1);
    BZ_D(2) = BZ_D(16) < BZ_D(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ff910u)) return; goto L_1ff910; } }
L_1ff930:;
    BZ_D(2) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(12) = bozo::sx32(BZ_W(12) - BZ_W(2));
    { const bool c = BZ_SD(12) >= 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(12)); goto L_1ff96c; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(4) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x36c8u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = BZ_D(12) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1ff964u)) return;
L_1ff964:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1ffec4;
L_1ff96c:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x574u), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(29) + 0x578u); if (c) { goto L_1ff9e0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d8u)));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xf0u);
    BZ_D(15) = bozo::sx32(BZ_W(29) + 0x570u);
    BZ_D(8) = bozo::sx32(BZ_W(13) << 2);
    BZ_D(11) = bozo::sx32(BZ_W(3) + 0xffff8000u);
    BZ_D(14) = BZ_SD(13) < BZ_SD(9) ? 1u : 0u;
L_1ff9a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, BZ_W(6), BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    { const bool c = BZ_D(21) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ff9a0u)) return; goto L_1ff9a0; } }
    BZ_D(21) = BZ_D(0) + BZ_D(0); goto L_1ff9fc;
L_1ff9c8:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(12) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3680u); if (call.callGuest(8, 0x21d1c8u, 0x1ff9d8u)) return;
L_1ff9d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1ffec4;
L_1ff9e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d8u)));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xf0u);
    BZ_D(15) = bozo::sx32(BZ_W(29) + 0x570u);
    BZ_D(8) = bozo::sx32(BZ_W(13) << 2);
    BZ_D(11) = bozo::sx32(BZ_W(4) + 0xffff8000u);
    BZ_D(14) = BZ_SD(13) < BZ_SD(9) ? 1u : 0u;
    BZ_D(21) = BZ_D(0) + BZ_D(0);
L_1ff9fc:;
    BZ_D(3) = BZ_D(7) + BZ_D(0);
L_1ffa00:;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_D(21) < 0x120ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ffa00u)) return; goto L_1ffa00; } }
    BZ_D(20) = BZ_D(17) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ffa74; } }
    BZ_D(10) = BZ_D(15) + BZ_D(0);
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
L_1ffa38:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u); if (c) { goto L_1ffa64; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    st<uint32_t>(call, BZ_W(3), BZ_W(21));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
L_1ffa64:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(2) = BZ_D(21) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); if (call.checkpoint(32, 0x1ffa38u)) return; goto L_1ffa38; } }
L_1ffa74:;
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(8));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x570u), BZ_W(0));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(11) + 0x7ffcu), BZ_W(0));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_W(0));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(14) != BZ_D(0); BZ_D(10) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ffea0; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d8u)));
    BZ_D(5) = 0xffffffffffff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x5e0u), BZ_W(5));
    BZ_D(25) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(5) = BZ_D(5) | 0xffffull;
    st<uint32_t>(call, (BZ_W(29) + 0x5dcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x5e0u), BZ_W(5));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(18) = bozo::sx32(BZ_W(6) + 0xfffffffcu);
L_1ffad0:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(25));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5e0u)));
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0xffffffffu);
    { const bool c = BZ_D(23) == BZ_D(11); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u); goto L_1ffe94; } }
    BZ_D(17) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1ffaf0:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(2) = BZ_SD(2) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(23) + 0x1u); if (c) { goto L_1ffcf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1ffb08:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d0u)));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x4u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(10) = bozo::sx32(BZ_W(13) - BZ_W(19));
    BZ_D(16) = bozo::sx32(BZ_W(9) - BZ_W(19));
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u);
    BZ_D(2) = BZ_SD(3) < BZ_SD(10) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(4) << (BZ_W(16) & 31u));
    if (BZ_D(2) != 0) BZ_D(10) = BZ_D(3);
    BZ_D(2) = BZ_D(11) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(16) + BZ_D(0); if (c) { goto L_1ffba8; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(2) - BZ_W(23));
    BZ_D(2) = BZ_D(16) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(25)); if (c) { goto L_1ffba8; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(4) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(30) << 2); if (c) { goto L_1ffba8; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1ffb78:;
    BZ_D(2) = BZ_D(16) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(4)); if (c) { goto L_1ffbac; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(4) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.checkpoint(32, 0x1ffb78u)) return; goto L_1ffb78; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d4u))); goto L_1ffbb0;
L_1ffba8:;
    BZ_D(17) = bozo::sx32(BZ_W(30) << 2);
L_1ffbac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d4u)));
L_1ffbb0:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(2) = BZ_D(5) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(19) < BZ_D(5) ? 1u : 0u; if (c) { goto L_1ffbc8; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) - BZ_W(19));
    if (BZ_D(3) != 0) BZ_D(16) = BZ_D(2);
L_1ffbc8:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(18), BZ_W(16));
    BZ_D(10) = bozo::sx32(BZ_W(22) << (BZ_W(16) & 31u));
    st128(call, (BZ_W(29) + 0x5f0u), &BZ_Q(7));
    BZ_D(4) = bozo::sx32(BZ_W(10) + 0x1u);
    st128(call, (BZ_W(29) + 0x600u), &BZ_Q(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    st128(call, (BZ_W(29) + 0x610u), &BZ_Q(10));
    st128(call, (BZ_W(29) + 0x620u), &BZ_Q(11));
    st128(call, (BZ_W(29) + 0x630u), &BZ_Q(12));
    st128(call, (BZ_W(29) + 0x640u), &BZ_Q(13));
    st128(call, (BZ_W(29) + 0x650u), &BZ_Q(14));
    st128(call, (BZ_W(29) + 0x660u), &BZ_Q(15));
    st128(call, (BZ_W(29) + 0x670u), &BZ_Q(25)); if (call.callGuest(8, 0x21c600u, 0x1ffc04u)) return;
L_1ffc04:;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    ld128(call, (BZ_W(29) + 0x5f0u), &BZ_Q(7));
    ld128(call, (BZ_W(29) + 0x600u), &BZ_Q(9));
    ld128(call, (BZ_W(29) + 0x610u), &BZ_Q(10));
    ld128(call, (BZ_W(29) + 0x620u), &BZ_Q(11));
    ld128(call, (BZ_W(29) + 0x630u), &BZ_Q(12));
    ld128(call, (BZ_W(29) + 0x640u), &BZ_Q(13));
    ld128(call, (BZ_W(29) + 0x650u), &BZ_Q(14));
    ld128(call, (BZ_W(29) + 0x660u), &BZ_Q(15));
    { const bool c = BZ_D(8) != BZ_D(0); ld128(call, (BZ_W(29) + 0x670u), &BZ_Q(25)); if (c) { goto L_1ffc54; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3710u); if (call.callGuest(8, 0x21d1c8u, 0x1ffc3cu)) return;
L_1ffc3c:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1ffec4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u))); if (call.callGuest(8, 0x1ff728u, 0x1ffc4cu)) return; // zipFreeHuffmanTable__FP4huft
L_1ffc4c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1ffec4;
L_1ffc54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xb0u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(17));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x5ccu), BZ_W(8));
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(30) == BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(8)); if (c) { goto L_1ffcdc; } }
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, BZ_W(2), BZ_W(21));
    BZ_D(4) = bozo::sx32(BZ_W(22) << (BZ_W(19) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0xfffffffcu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint8_t>(call, (BZ_W(29) + 0xa0u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(29) + 0xa1u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = BZ_D(21) & BZ_D(4);
    st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xfffffffcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(19) - BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(4) >> (BZ_W(3) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = ldl(call, (BZ_W(29) + 0xa7u), BZ_D(4));
    BZ_D(4) = ldr(call, (BZ_W(29) + 0xa0u), BZ_D(4));
    sdl(call, (BZ_W(2) + 0x7u), BZ_D(4));
    sdr(call, BZ_W(2), BZ_D(4));
L_1ffcdc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(2) = BZ_SD(2) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); if (call.checkpoint(32, 0x1ffb08u)) return; goto L_1ffb08; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5dcu))); goto L_1ffd00;
L_1ffcf8:;
    BZ_D(7) = bozo::sx32(BZ_W(9) - BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5dcu)));
L_1ffd00:;
    BZ_D(2) = BZ_D(20) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(29) + 0xa1u), static_cast<uint8_t>(BZ_W(7))); if (c) { goto L_1ffd18; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x63u);
    st<uint8_t>(call, (BZ_W(29) + 0xa0u), static_cast<uint8_t>(BZ_W(2))); goto L_1ffd88;
L_1ffd18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5c0u)));
    BZ_D(2) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) < 0x100ull ? 1u : 0u; if (c) { goto L_1ffd4c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_1ffd38; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
L_1ffd38:;
    st<uint8_t>(call, (BZ_W(29) + 0xa0u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(20));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint16_t>(call, (BZ_W(29) + 0xa4u), static_cast<uint16_t>(BZ_W(2))); goto L_1ffd88;
L_1ffd4c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5c0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5c4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    st<uint8_t>(call, (BZ_W(29) + 0xa0u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(11));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(2));
    st<uint16_t>(call, (BZ_W(29) + 0xa4u), static_cast<uint16_t>(BZ_W(3)));
L_1ffd88:;
    BZ_D(16) = bozo::sx32(BZ_W(21) >> (BZ_W(19) & 31u));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(16) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(22) << (BZ_W(7) & 31u)); if (c) { goto L_1ffdd8; } }
    BZ_D(7) = bozo::sx32(BZ_W(23) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0xffffffffu);
L_1ffda8:;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(5));
    BZ_D(3) = BZ_D(16) < BZ_D(10) ? 1u : 0u;
    BZ_D(23) = ldl(call, (BZ_W(29) + 0xa7u), BZ_D(23));
    BZ_D(23) = ldr(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    sdl(call, (BZ_W(2) + 0x7u), BZ_D(23));
    sdr(call, BZ_W(2), BZ_D(23));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ffda8u)) return; goto L_1ffda8; } }
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ffde4;
L_1ffdd8:;
    BZ_D(7) = bozo::sx32(BZ_W(23) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
L_1ffde4:;
    BZ_D(16) = bozo::sx32(BZ_W(23) << (BZ_W(4) & 31u));
    BZ_D(2) = BZ_D(21) & BZ_D(16);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ffe18; } }
L_1ffdf8:;
    BZ_D(21) = BZ_D(21) ^ BZ_D(16);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 1);
    BZ_D(2) = BZ_D(21) & BZ_D(16);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ffdf8u)) return; goto L_1ffdf8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_1ffe18:;
    BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(14));
    BZ_D(2) = bozo::sx32(BZ_W(3) << (BZ_W(19) & 31u));
    BZ_D(21) = BZ_D(21) ^ BZ_D(16);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(21) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d8u))); if (c) { goto L_1ffe80; } }
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(15));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(22));
L_1ffe48:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffcu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffcu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0xfffffffcu);
    BZ_D(19) = bozo::sx32(BZ_W(19) - BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xfffffffcu);
    BZ_D(2) = bozo::sx32(BZ_W(11) << (BZ_W(19) & 31u));
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(21) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(17) = BZ_D(6) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1ffe48u)) return; goto L_1ffe48; } }
L_1ffe80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5e0u)));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    { const bool c = BZ_D(23) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); if (call.checkpoint(32, 0x1ffaf0u)) return; goto L_1ffaf0; } }
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
L_1ffe94:;
    BZ_D(2) = BZ_SD(13) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(25) = bozo::sx32(BZ_W(25) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ffad0u)) return; goto L_1ffad0; } }
L_1ffea0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5d0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(12) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_1ffec0; } }
    BZ_D(2) = BZ_D(13) ^ 0x1ull;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_1ffec0:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
L_1ffec4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x710u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x700u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x6f0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x6e0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x6d0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x6c0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x6b0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x6a0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x690u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x680u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x720u); return; }
}
TMB_RESUMES(0x1ff768, 0x1ff7ccu, 0x1ff7d8u, 0x1ff808u, 0x1ff82cu, 0x1ff854u, 0x1ff85cu, 0x1ff870u, 0x1ff898u, 0x1ff8a4u, 0x1ff8acu, 0x1ff8bcu, 0x1ff8d0u, 0x1ff8e4u, 0x1ff8f8u, 0x1ff910u, 0x1ff930u, 0x1ff964u, 0x1ff96cu, 0x1ff9a0u, 0x1ff9c8u, 0x1ff9d8u, 0x1ff9e0u, 0x1ff9fcu, 0x1ffa00u, 0x1ffa38u, 0x1ffa64u, 0x1ffa74u, 0x1ffad0u, 0x1ffaf0u, 0x1ffb08u, 0x1ffb78u, 0x1ffba8u, 0x1ffbacu, 0x1ffbb0u, 0x1ffbc8u, 0x1ffc04u, 0x1ffc3cu, 0x1ffc4cu, 0x1ffc54u, 0x1ffcdcu, 0x1ffcf8u, 0x1ffd00u, 0x1ffd18u, 0x1ffd38u, 0x1ffd4cu, 0x1ffd88u, 0x1ffda8u, 0x1ffdd8u, 0x1ffde4u, 0x1ffdf8u, 0x1ffe18u, 0x1ffe48u, 0x1ffe80u, 0x1ffe94u, 0x1ffea0u, 0x1ffec0u, 0x1ffec4u);

// zipInflateBlockStored__Fv
TMB_ROUTINE(0x1ffef8, "zipInflateBlockStored__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fff50u: goto L_1fff50;
    case 0x1fff58u: goto L_1fff58;
    case 0x1fff74u: goto L_1fff74;
    case 0x1fff90u: goto L_1fff90;
    case 0x1fff98u: goto L_1fff98;
    case 0x1fffb4u: goto L_1fffb4;
    case 0x1fffd4u: goto L_1fffd4;
    case 0x1fffdcu: goto L_1fffdc;
    case 0x200000u: goto L_200000;
    case 0x200010u: goto L_200010;
    case 0x200018u: goto L_200018;
    case 0x20003cu: goto L_20003c;
    case 0x200044u: goto L_200044;
    case 0x20005cu: goto L_20005c;
    case 0x200068u: goto L_200068;
    case 0x200078u: goto L_200078;
    case 0x20008cu: goto L_20008c;
    case 0x200090u: goto L_200090;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_bitCount)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x3826u)); // mask_bits+0x6
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(16) & BZ_D(3);
    BZ_D(17) = ld<uint32_t>(call, BZ_GP(sym::G_bitBucket));
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(2) = BZ_D(16) < 0x10ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(17) = BZ_D(17) >> (BZ_W(19) & 63u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_windowPos))); if (c) { goto L_1fff74; } }
L_1fff50:;
     if (call.callGuest(8, 0x200b80u, 0x1fff58u)) return; // zipGetChar__Fv
L_1fff58:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fff50u)) return; goto L_1fff50; } }
L_1fff74:;
    BZ_D(2) = BZ_D(17) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(19) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_D(16) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(17) >> 16; if (c) { goto L_1fffb4; } }
L_1fff90:;
     if (call.callGuest(8, 0x200b80u, 0x1fff98u)) return; // zipGetChar__Fv
L_1fff98:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fff90u)) return; goto L_1fff90; } }
L_1fffb4:;
    BZ_D(2) = ~(BZ_D(0) | BZ_D(17));
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(4) = 0x4f0000ull; if (c) { goto L_1fffdc; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3740u); if (call.callGuest(8, 0x21d1c8u, 0x1fffd4u)) return;
L_1fffd4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_200090;
L_1fffdc:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(17) = BZ_D(17) >> 16;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { goto L_200078; } }
    BZ_D(21) = 0xffffffffffff0000ull;
    BZ_D(23) = 0x80000ull;
    BZ_D(21) = BZ_D(21) | 0xffffull;
L_200000:;
    BZ_D(2) = BZ_D(16) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_20003c; } }
L_200010:;
     if (call.callGuest(8, 0x200b80u, 0x200018u)) return; // zipGetChar__Fv
L_200018:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf))); if (c) { if (call.checkpoint(32, 0x200010u)) return; goto L_200010; } }
    BZ_D(3) = BZ_D(17) & 0xffull; goto L_200044;
L_20003c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf)));
    BZ_D(3) = BZ_D(17) & 0xffull;
L_200044:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(20) = BZ_D(18) + BZ_D(0);
    { const bool c = BZ_D(20) != BZ_D(23); st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_200068; } }
    BZ_D(4) = 0x80000ull; if (call.callGuest(8, 0x1ff158u, 0x20005cu)) return; // zipFlush__FUl
L_20005c:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_20008c; } }
L_200068:;
    BZ_D(17) = BZ_D(17) >> 8;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_D(19) != BZ_D(21); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff8u); if (c) { if (call.checkpoint(32, 0x200000u)) return; goto L_200000; } }
L_200078:;
    BZ_D(2) = BZ_D(17) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, BZ_GP(sym::G_windowPos), BZ_W(20));
    st<uint32_t>(call, BZ_GP(sym::G_bitBucket), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::G_bitCount), BZ_W(16));
L_20008c:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
L_200090:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1ffef8, 0x1fff50u, 0x1fff58u, 0x1fff74u, 0x1fff90u, 0x1fff98u, 0x1fffb4u, 0x1fffd4u, 0x1fffdcu, 0x200000u, 0x200010u, 0x200018u, 0x20003cu, 0x200044u, 0x20005cu, 0x200068u, 0x200078u, 0x20008cu, 0x200090u);

TMB_WAITS(0x1ffef8);
// zipInflateBlockFixed__Fv
TMB_ROUTINE(0x2000c0, "zipInflateBlockFixed__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2000e0u: goto L_2000e0;
    case 0x200108u: goto L_200108;
    case 0x200130u: goto L_200130;
    case 0x200160u: goto L_200160;
    case 0x20017cu: goto L_20017c;
    case 0x2001acu: goto L_2001ac;
    case 0x2001c0u: goto L_2001c0;
    case 0x2001c8u: goto L_2001c8;
    case 0x200214u: goto L_200214;
    case 0x20022cu: goto L_20022c;
    case 0x20023cu: goto L_20023c;
    case 0x200240u: goto L_200240;
    case 0x200250u: goto L_200250;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffb60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_fixedTlen)));
    st<uint64_t>(call, (BZ_W(29) + 0x490u), BZ_D(31));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x480u), BZ_D(16)); if (c) { goto L_20023c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x8fu);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x23cu);
L_2000e0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(16) >= 0;  if (c) { if (call.checkpoint(32, 0x2000e0u)) return; goto L_2000e0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x240u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x6fu);
L_200108:;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(16) >= 0;  if (c) { if (call.checkpoint(32, 0x200108u)) return; goto L_200108; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x400u);
L_200130:;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_SD(16) < 280ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x200130u)) return; goto L_200130; } }
    BZ_D(2) = BZ_SD(16) < 288ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { goto L_20017c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(29));
L_200160:;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_SD(16) < 288ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x200160u)) return; goto L_200160; } }
L_20017c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = 0x4f0000ull;
    BZ_D(8) = 0x4f0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x3898u); // c_plens
    st<uint32_t>(call, BZ_GP(sym::G_fixedBlen), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x38d8u); // c_plext
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x120u);
    BZ_D(9) = bozo::sx32(BZ_GP(sym::G_fixedTlen));
    BZ_D(10) = bozo::sx32(BZ_GP(sym::G_fixedBlen));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x101u); if (call.callGuest(8, 0x1ff768u, 0x2001acu)) return; // zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi
L_2001ac:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_2001c0; } }
    st<uint32_t>(call, BZ_GP(sym::G_fixedTlen), BZ_W(0)); goto L_200250;
L_2001c0:;
    BZ_D(3) = BZ_D(29) + BZ_D(0);
L_2001c8:;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_SD(16) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2001c8u)) return; goto L_2001c8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = 0x4f0000ull;
    BZ_D(8) = 0x4f0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x3918u); // c_pdist
    st<uint32_t>(call, BZ_GP(sym::G_fixedBdist), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x3958u); // c_pdext
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(9) = bozo::sx32(BZ_GP(sym::G_fixedTdist));
    BZ_D(10) = bozo::sx32(BZ_GP(sym::G_fixedBdist));
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ff768u, 0x200214u)) return; // zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi
L_200214:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_fixedTlen))); if (c) { goto L_200240; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_fixedTlen))); if (call.callGuest(8, 0x1ff728u, 0x20022cu)) return; // zipFreeHuffmanTable__FP4huft
L_20022c:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::G_fixedTlen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::G_fixedTdist), BZ_W(0)); goto L_200250;
L_20023c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_fixedTlen)));
L_200240:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_fixedTdist)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_fixedBlen)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_fixedBdist))); if (call.callGuest(8, 0x1ff278u, 0x200250u)) return; // zipInflateCodes__FP4huftT0ii
L_200250:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x490u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x480u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x4a0u); return; }
}
TMB_RESUMES(0x2000c0, 0x2000e0u, 0x200108u, 0x200130u, 0x200160u, 0x20017cu, 0x2001acu, 0x2001c0u, 0x2001c8u, 0x200214u, 0x20022cu, 0x20023cu, 0x200240u, 0x200250u);

TMB_WAITS(0x2000c0);
// zipInflateBlockDynamic__Fv
TMB_ROUTINE(0x200260, "zipInflateBlockDynamic__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2002a0u: goto L_2002a0;
    case 0x2002a8u: goto L_2002a8;
    case 0x2002ccu: goto L_2002cc;
    case 0x2002d8u: goto L_2002d8;
    case 0x200300u: goto L_200300;
    case 0x200308u: goto L_200308;
    case 0x20032cu: goto L_20032c;
    case 0x200338u: goto L_200338;
    case 0x200360u: goto L_200360;
    case 0x200368u: goto L_200368;
    case 0x200384u: goto L_200384;
    case 0x2003e0u: goto L_2003e0;
    case 0x2003f0u: goto L_2003f0;
    case 0x2003f8u: goto L_2003f8;
    case 0x20041cu: goto L_20041c;
    case 0x200428u: goto L_200428;
    case 0x200460u: goto L_200460;
    case 0x20047cu: goto L_20047c;
    case 0x200488u: goto L_200488;
    case 0x2004b4u: goto L_2004b4;
    case 0x2004d8u: goto L_2004d8;
    case 0x200500u: goto L_200500;
    case 0x200504u: goto L_200504;
    case 0x200510u: goto L_200510;
    case 0x200518u: goto L_200518;
    case 0x200548u: goto L_200548;
    case 0x200558u: goto L_200558;
    case 0x200560u: goto L_200560;
    case 0x200580u: goto L_200580;
    case 0x2005d0u: goto L_2005d0;
    case 0x2005e8u: goto L_2005e8;
    case 0x2005f0u: goto L_2005f0;
    case 0x20060cu: goto L_20060c;
    case 0x200650u: goto L_200650;
    case 0x200674u: goto L_200674;
    case 0x200688u: goto L_200688;
    case 0x200690u: goto L_200690;
    case 0x2006acu: goto L_2006ac;
    case 0x2006f0u: goto L_2006f0;
    case 0x200718u: goto L_200718;
    case 0x200720u: goto L_200720;
    case 0x200734u: goto L_200734;
    case 0x200780u: goto L_200780;
    case 0x2007a0u: goto L_2007a0;
    case 0x2007a4u: goto L_2007a4;
    case 0x2007acu: goto L_2007ac;
    case 0x2007bcu: goto L_2007bc;
    case 0x2007fcu: goto L_2007fc;
    case 0x20081cu: goto L_20081c;
    case 0x200824u: goto L_200824;
    case 0x200854u: goto L_200854;
    case 0x20086cu: goto L_20086c;
    case 0x200884u: goto L_200884;
    case 0x20088cu: goto L_20088c;
    case 0x200894u: goto L_200894;
    case 0x2008a0u: goto L_2008a0;
    case 0x2008acu: goto L_2008ac;
    case 0x2008b0u: goto L_2008b0;
    case 0x2008b8u: goto L_2008b8;
    case 0x2008bcu: goto L_2008bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffa50u);
    st<uint64_t>(call, (BZ_W(29) + 0x510u), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_bitCount)));
    st<uint64_t>(call, (BZ_W(29) + 0x520u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x5a0u), BZ_D(31));
    BZ_D(2) = BZ_D(16) < 0x5ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x590u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x580u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x570u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x560u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x550u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x540u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x530u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = ld<uint32_t>(call, BZ_GP(sym::G_bitBucket)); if (c) { goto L_2002cc; } }
    BZ_D(23) = 0x4f0000ull;
L_2002a0:;
     if (call.callGuest(8, 0x200b80u, 0x2002a8u)) return; // zipGetChar__Fv
L_2002a8:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(23) + 0x3820u); if (c) { if (call.checkpoint(32, 0x2002a0u)) return; goto L_2002a0; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffbu); goto L_2002d8;
L_2002cc:;
    BZ_D(23) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0x3820u); // mask_bits
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffbu);
L_2002d8:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xau));
    BZ_D(4) = BZ_D(16) < 0x5ull ? 1u : 0u;
    BZ_D(3) = BZ_D(17) & BZ_D(3);
    BZ_D(3) = BZ_D(3) + 0x101ull;
    BZ_D(30) = BZ_D(3) << 32;
    BZ_D(30) = static_cast<uint64_t>(BZ_SD(30) >> 32);
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = BZ_D(17) >> 5; if (c) { goto L_20032c; } }
    BZ_D(18) = BZ_D(30) < 0x11full ? 1u : 0u;
L_200300:;
     if (call.callGuest(8, 0x200b80u, 0x200308u)) return; // zipGetChar__Fv
L_200308:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(23) + 0x3820u); if (c) { if (call.checkpoint(32, 0x200300u)) return; goto L_200300; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffbu); goto L_200338;
L_20032c:;
    BZ_D(18) = BZ_D(30) < 0x11full ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0x3820u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffbu);
L_200338:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xau));
    BZ_D(4) = BZ_D(16) < 0x4ull ? 1u : 0u;
    BZ_D(3) = BZ_D(17) & BZ_D(3);
    BZ_D(3) = BZ_D(3) + 0x1ull;
    BZ_D(17) = BZ_D(17) >> 5;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x504u), BZ_W(3)); if (c) { goto L_200384; } }
L_200360:;
     if (call.callGuest(8, 0x200b80u, 0x200368u)) return; // zipGetChar__Fv
L_200368:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x200360u)) return; goto L_200360; } }
L_200384:;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x3820u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffcu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(2) = BZ_D(17) & BZ_D(2);
    BZ_D(2) = BZ_D(2) + 0x4ull;
    BZ_D(20) = BZ_D(2) << 32;
    BZ_D(20) = static_cast<uint64_t>(BZ_SD(20) >> 32);
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(17) = BZ_D(17) >> 4; if (c) { goto L_20088c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x504u)));
    BZ_D(2) = BZ_D(3) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2008bc; } }
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_200460; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x4f0u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x4f4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x504u)));
    BZ_D(22) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x508u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x50cu), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(30) + BZ_W(3));
L_2003e0:;
    BZ_D(2) = BZ_D(16) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_20041c; } }
    BZ_D(18) = bozo::sx32(BZ_W(6) << 2);
L_2003f0:;
     if (call.callGuest(8, 0x200b80u, 0x2003f8u)) return; // zipGetChar__Fv
L_2003f8:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x3848u); if (c) { if (call.checkpoint(32, 0x2003f0u)) return; goto L_2003f0; } }
    BZ_D(5) = BZ_D(17) & 0x7ull; goto L_200428;
L_20041c:;
    BZ_D(18) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x3848u);
    BZ_D(5) = BZ_D(17) & 0x7ull;
L_200428:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(17) = BZ_D(17) >> 3;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffdu);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = BZ_D(6) < BZ_D(20) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x2003e0u)) return; goto L_2003e0; } }
    BZ_D(2) = BZ_D(6) < 0x13ull ? 1u : 0u; goto L_20047c;
L_200460:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x4f0u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x4f4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x504u)));
    st<uint32_t>(call, (BZ_W(29) + 0x508u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x50cu), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(2) = BZ_D(6) < 0x13ull ? 1u : 0u;
L_20047c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_2004b4; } }
    BZ_D(22) = 0x4f0000ull;
L_200488:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x3848u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(6) < 0x13ull ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x200488u)) return; goto L_200488; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
L_2004b4:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50cu)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4f4u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ff768u, 0x2004d8u)) return; // zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi
L_2004d8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f4u)));
    BZ_D(18) = BZ_D(3) + BZ_D(0);
    if (BZ_D(4) != 0) BZ_D(18) = BZ_D(2);
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(23) + 0x3820u); goto L_200518; } }
    { const bool c = BZ_D(18) != BZ_D(3); if (c) { BZ_D(4) = 0x4f0000ull; goto L_200504; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f0u))); if (call.callGuest(8, 0x1ff728u, 0x200500u)) return; // zipFreeHuffmanTable__FP4huft
L_200500:;
    BZ_D(4) = 0x4f0000ull;
L_200504:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3770u); if (call.callGuest(8, 0x21d1c8u, 0x200510u)) return;
L_200510:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f4u)));
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x3820u);
L_200518:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = BZ_D(22) < BZ_D(21) ? 1u : 0u;
    { const bool c = BZ_D(20) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x500u), BZ_W(2)); if (c) { goto L_2007ac; } }
    BZ_D(23) = 0xffffffffffff0000ull;
    BZ_D(19) = BZ_D(29) + BZ_D(0);
    BZ_D(23) = BZ_D(23) | 0xffffull;
L_200548:;
    BZ_D(2) = BZ_D(16) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x500u))); if (c) { goto L_200580; } }
L_200558:;
     if (call.callGuest(8, 0x200b80u, 0x200560u)) return; // zipGetChar__Fv
L_200560:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f4u)));
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(3) = BZ_D(16) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(17) = BZ_D(17) | BZ_D(2); if (c) { if (call.checkpoint(32, 0x200558u)) return; goto L_200558; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x500u)));
L_200580:;
    BZ_D(2) = BZ_D(17) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f0u)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4f8u), BZ_W(3));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(3) + 0x1u));
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(6));
    BZ_D(17) = BZ_D(17) >> (BZ_W(6) & 63u);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(2) = BZ_D(6) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_2005d0; } }
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, BZ_W(19), BZ_W(22));
    BZ_D(20) = BZ_D(18) < BZ_D(21) ? 1u : 0u;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); goto L_2007a4;
L_2005d0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_200674; } }
    BZ_D(2) = BZ_D(16) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_20060c; } }
L_2005e8:;
     if (call.callGuest(8, 0x200b80u, 0x2005f0u)) return; // zipGetChar__Fv
L_2005f0:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x2005e8u)) return; goto L_2005e8; } }
L_20060c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3820u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(3) = BZ_D(17) & BZ_D(3);
    BZ_D(3) = BZ_D(3) + 0x3ull;
    BZ_D(6) = BZ_D(3) << 32;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(2) = BZ_D(21) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(17) >> 2; if (c) { goto L_20088c; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(23); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_2007a4; } }
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(3) = BZ_D(3) | 0xffffull;
L_200650:;
    st<uint32_t>(call, BZ_W(2), BZ_W(22));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x200650u)) return; goto L_200650; } }
    BZ_D(20) = BZ_D(18) < BZ_D(21) ? 1u : 0u; goto L_2007a4;
L_200674:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = BZ_D(16) < 0x7ull ? 1u : 0u; if (c) { goto L_200734; } }
    BZ_D(2) = BZ_D(16) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_2006ac; } }
L_200688:;
     if (call.callGuest(8, 0x200b80u, 0x200690u)) return; // zipGetChar__Fv
L_200690:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x200688u)) return; goto L_200688; } }
L_2006ac:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffdu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3820u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0x6u));
    BZ_D(3) = BZ_D(17) & BZ_D(3);
    BZ_D(3) = BZ_D(3) + 0x3ull;
    BZ_D(6) = BZ_D(3) << 32;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(2) = BZ_D(21) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(17) >> 3; if (c) { goto L_20088c; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(23); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_2007a0; } }
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(3) = BZ_D(3) | 0xffffull;
L_2006f0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x2006f0u)) return; goto L_2006f0; } }
    BZ_D(20) = BZ_D(18) < BZ_D(21) ? 1u : 0u; goto L_2007a0;
L_200718:;
     if (call.callGuest(8, 0x200b80u, 0x200720u)) return; // zipGetChar__Fv
L_200720:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x7ull ? 1u : 0u;
L_200734:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x200718u)) return; goto L_200718; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff9u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3820u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(3) = BZ_D(17) & BZ_D(3);
    BZ_D(3) = BZ_D(3) + 0xbull;
    BZ_D(6) = BZ_D(3) << 32;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(2) = BZ_D(21) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(17) >> 7; if (c) { goto L_20088c; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(23); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_2007a0; } }
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(3) = BZ_D(3) | 0xffffull;
L_200780:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x200780u)) return; goto L_200780; } }
    BZ_D(20) = BZ_D(18) < BZ_D(21) ? 1u : 0u;
L_2007a0:;
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_2007a4:;
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f4u))); if (c) { if (call.checkpoint(32, 0x200548u)) return; goto L_200548; } }
L_2007ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f0u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1ff728u, 0x2007bcu)) return; // zipFreeHuffmanTable__FP4huft
L_2007bc:;
    BZ_D(3) = BZ_D(17) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = 0x4f0000ull;
    BZ_D(8) = 0x4f0000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x3898u); // c_plens
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50cu)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x38d8u); // c_plext
    st<uint32_t>(call, BZ_GP(sym::G_bitBucket), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::G_bitCount), BZ_W(16));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4f4u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x101u); if (call.callGuest(8, 0x1ff768u, 0x2007fcu)) return; // zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi
L_2007fc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f4u)));
    if (BZ_D(3) != 0) BZ_D(18) = BZ_D(2);
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_200824; } }
    { const bool c = BZ_D(18) != BZ_D(19); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_2008bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f0u))); if (call.callGuest(8, 0x1ff728u, 0x20081cu)) return; // zipFreeHuffmanTable__FP4huft
L_20081c:;
    BZ_D(2) = BZ_D(18) + BZ_D(0); goto L_2008bc;
L_200824:;
    BZ_D(4) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(7) = 0x4f0000ull;
    BZ_D(8) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x504u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4fcu), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x3918u); // c_pdist
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x3958u); // c_pdext
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x4f8u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0x4fcu); if (call.callGuest(8, 0x1ff768u, 0x200854u)) return; // zipBuildHuffmanTable__FPCUiUiUiPCUsT3PP4huftPi
L_200854:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4fcu)));
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(18) = BZ_D(2) + BZ_D(0); if (c) { goto L_20086c; } }
    BZ_D(3) = BZ_D(30) < 0x102ull ? 1u : 0u;
    BZ_D(18) = BZ_D(19) + BZ_D(0);
    if (BZ_D(3) != 0) BZ_D(18) = BZ_D(2);
L_20086c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f0u))); if (c) { goto L_200894; } }
    { const bool c = BZ_D(18) != BZ_D(19);  if (c) { goto L_2008b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f8u))); if (call.callGuest(8, 0x1ff728u, 0x200884u)) return; // zipFreeHuffmanTable__FP4huft
L_200884:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f0u))); goto L_2008b0;
L_20088c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_2008bc;
L_200894:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f4u))); if (call.callGuest(8, 0x1ff278u, 0x2008a0u)) return; // zipInflateCodes__FP4huftT0ii
L_2008a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f0u)));
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1ff728u, 0x2008acu)) return; // zipFreeHuffmanTable__FP4huft
L_2008ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4f8u)));
L_2008b0:;
     if (call.callGuest(8, 0x1ff728u, 0x2008b8u)) return; // zipFreeHuffmanTable__FP4huft
L_2008b8:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_2008bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x5a0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x590u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x580u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x570u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x560u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x550u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x540u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x530u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x520u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x510u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x5b0u); return; }
}
TMB_RESUMES(0x200260, 0x2002a0u, 0x2002a8u, 0x2002ccu, 0x2002d8u, 0x200300u, 0x200308u, 0x20032cu, 0x200338u, 0x200360u, 0x200368u, 0x200384u, 0x2003e0u, 0x2003f0u, 0x2003f8u, 0x20041cu, 0x200428u, 0x200460u, 0x20047cu, 0x200488u, 0x2004b4u, 0x2004d8u, 0x200500u, 0x200504u, 0x200510u, 0x200518u, 0x200548u, 0x200558u, 0x200560u, 0x200580u, 0x2005d0u, 0x2005e8u, 0x2005f0u, 0x20060cu, 0x200650u, 0x200674u, 0x200688u, 0x200690u, 0x2006acu, 0x2006f0u, 0x200718u, 0x200720u, 0x200734u, 0x200780u, 0x2007a0u, 0x2007a4u, 0x2007acu, 0x2007bcu, 0x2007fcu, 0x20081cu, 0x200824u, 0x200854u, 0x20086cu, 0x200884u, 0x20088cu, 0x200894u, 0x2008a0u, 0x2008acu, 0x2008b0u, 0x2008b8u, 0x2008bcu);

TMB_WAITS(0x200260);
// zipInflateBlock__FPi
TMB_ROUTINE(0x2008f0, "zipInflateBlock__FPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200920u: goto L_200920;
    case 0x200928u: goto L_200928;
    case 0x200944u: goto L_200944;
    case 0x20094cu: goto L_20094c;
    case 0x200970u: goto L_200970;
    case 0x200978u: goto L_200978;
    case 0x200994u: goto L_200994;
    case 0x2009c8u: goto L_2009c8;
    case 0x2009d0u: goto L_2009d0;
    case 0x2009e4u: goto L_2009e4;
    case 0x2009ecu: goto L_2009ec;
    case 0x2009fcu: goto L_2009fc;
    case 0x200a04u: goto L_200a04;
    case 0x200a08u: goto L_200a08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_bitCount)));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = ld<uint32_t>(call, BZ_GP(sym::G_bitBucket)); if (c) { goto L_200944; } }
    BZ_D(19) = 0x4f0000ull;
L_200920:;
     if (call.callGuest(8, 0x200b80u, 0x200928u)) return; // zipGetChar__Fv
L_200928:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(17) = BZ_D(17) | BZ_D(2); if (c) { if (call.checkpoint(32, 0x200920u)) return; goto L_200920; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x3820u); goto L_20094c;
L_200944:;
    BZ_D(19) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x3820u); // mask_bits
L_20094c:;
    BZ_D(2) = BZ_D(17) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(17) = BZ_D(17) >> 1;
    BZ_D(3) = BZ_D(16) < 0x2ull ? 1u : 0u;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (c) { goto L_200994; } }
L_200970:;
     if (call.callGuest(8, 0x200b80u, 0x200978u)) return; // zipGetChar__Fv
L_200978:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) << (BZ_W(16) & 63u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(2) = BZ_D(16) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x200970u)) return; goto L_200970; } }
L_200994:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x3820u);
    BZ_D(4) = BZ_D(17) << 30;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(3) = BZ_D(17) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffeu);
    st<uint32_t>(call, BZ_GP(sym::G_bitBucket), BZ_W(4));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::G_bitCount), BZ_W(16)); if (c) { goto L_2009d0; } }
     if (call.callGuest(8, 0x1ffef8u, 0x2009c8u)) return; // zipInflateBlockStored__Fv
L_2009c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_200a08;
L_2009d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_2009ec; } }
     if (call.callGuest(8, 0x2000c0u, 0x2009e4u)) return; // zipInflateBlockFixed__Fv
L_2009e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_200a08;
L_2009ec:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_200a04; } }
     if (call.callGuest(8, 0x200260u, 0x2009fcu)) return; // zipInflateBlockDynamic__Fv
L_2009fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_200a08;
L_200a04:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_200a08:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x2008f0, 0x200920u, 0x200928u, 0x200944u, 0x20094cu, 0x200970u, 0x200978u, 0x200994u, 0x2009c8u, 0x2009d0u, 0x2009e4u, 0x2009ecu, 0x2009fcu, 0x200a04u, 0x200a08u);

TMB_WAITS(0x2008f0);
// zipInflateAll__FPcPv
TMB_ROUTINE(0x200a20, "zipInflateAll__FPcPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200a68u: goto L_200a68;
    case 0x200a84u: goto L_200a84;
    case 0x200a94u: goto L_200a94;
    case 0x200aa4u: goto L_200aa4;
    case 0x200aacu: goto L_200aac;
    case 0x200ab4u: goto L_200ab4;
    case 0x200accu: goto L_200acc;
    case 0x200ad4u: goto L_200ad4;
    case 0x200ae4u: goto L_200ae4;
    case 0x200aecu: goto L_200aec;
    case 0x200af8u: goto L_200af8;
    case 0x200b10u: goto L_200b10;
    case 0x200b18u: goto L_200b18;
    case 0x200b4cu: goto L_200b4c;
    case 0x200b60u: goto L_200b60;
    case 0x200b64u: goto L_200b64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint32_t>(call, BZ_GP(sym::outFileWindow), BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::G_FileName), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::G_FileAddr), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::G_bitBucket), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::G_bitCount), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::G_windowPos), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::whichHalfMeg), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::outFileBuf), BZ_W(5)); if (call.callGuest(8, 0x1d5068u, 0x200a68u)) return; // hierGetBigBufAddr__Fv
L_200a68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichHalfMeg)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::whichHalfMeg), BZ_W(3)); if (call.callGuest(8, 0x1c2318u, 0x200a84u)) return; // fileReads__FPcPvUi
L_200a84:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = 0x4f0000ull; if (c) { goto L_200aac; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x37a8u); if (call.callGuest(8, 0x1d5068u, 0x200a94u)) return; // hierGetBigBufAddr__Fv
L_200a94:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x200aa4u)) return;
L_200aa4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_200b64;
L_200aac:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ff1b0u, 0x200ab4u)) return; // zipCheckHeader__FPUi
L_200ab4:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_200aec; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x37d0u); if (call.callGuest(8, 0x21d1c8u, 0x200accu)) return;
L_200acc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_200b64;
L_200ad4:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::howManyBlocks)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3800u); if (call.callGuest(8, 0x21d1c8u, 0x200ae4u)) return;
L_200ae4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_200b64;
L_200aec:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4400u);
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x200af4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_200af8; } }
L_200af8:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x4u);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::howManyBlocks), BZ_W(0));
    BZ_D(2) = ctx->lo;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x1u);
L_200b10:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x2008f0u, 0x200b18u)) return; // zipInflateBlock__FPi
L_200b18:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::howManyBlocks))); if (c) { if (call.checkpoint(32, 0x200ad4u)) return; goto L_200ad4; } }
    BZ_F(0) = BZ_W(17);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    st<uint32_t>(call, BZ_GP(sym::howManyBlocks), BZ_W(2));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1fc8d0u, 0x200b4cu)) return;
L_200b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x200b10u)) return; goto L_200b10; } }
    BZ_D(4) = ld<uint32_t>(call, BZ_GP(sym::G_windowPos)); if (call.callGuest(8, 0x1ff158u, 0x200b60u)) return; // zipFlush__FUl
L_200b60:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_200b64:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x200a20, 0x200a68u, 0x200a84u, 0x200a94u, 0x200aa4u, 0x200aacu, 0x200ab4u, 0x200accu, 0x200ad4u, 0x200ae4u, 0x200aecu, 0x200af8u, 0x200b10u, 0x200b18u, 0x200b4cu, 0x200b60u, 0x200b64u);

TMB_PORT_ORIGINAL(0x200a20);
TMB_WAITS(0x200a20);
// zipGetChar__Fv
TMB_ROUTINE(0x200b80, "zipGetChar__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200b90u: goto L_200b90;
    case 0x200bb4u: goto L_200bb4;
    case 0x200bd0u: goto L_200bd0;
    case 0x200bd8u: goto L_200bd8;
    case 0x200be4u: goto L_200be4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1d5068u, 0x200b90u)) return; // hierGetBigBufAddr__Fv
L_200b90:;
    BZ_D(3) = 0x70000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::zipFileBuf)));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, BZ_W(4)); goto L_200be4; } }
     if (call.callGuest(8, 0x1d5068u, 0x200bb4u)) return; // hierGetBigBufAddr__Fv
L_200bb4:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::G_FileName)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichHalfMeg)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::whichHalfMeg), BZ_W(2)); if (call.callGuest(8, 0x1c2318u, 0x200bd0u)) return; // fileReads__FPcPvUi
L_200bd0:;
     if (call.callGuest(8, 0x1d5068u, 0x200bd8u)) return; // hierGetBigBufAddr__Fv
L_200bd8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::zipFileBuf), BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
L_200be4:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::zipFileBuf), BZ_W(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x200b80, 0x200b90u, 0x200bb4u, 0x200bd0u, 0x200bd8u, 0x200be4u);

TMB_WAITS(0x200b80);
// _GLOBAL_$I$whichHalfMeg
TMB_ROUTINE(0x200bf8, "_GLOBAL_$I$whichHalfMeg", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::outFileBuf)));
    { st<uint32_t>(call, BZ_GP(sym::outFileWindow), BZ_W(2)); return; }
}

}
