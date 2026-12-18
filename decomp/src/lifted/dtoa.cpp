// TMB decompilation: dtoa, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// quorem
TMB_ROUTINE(0x21fd78, "quorem", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21fdecu: goto L_21fdec;
    case 0x21fe08u: goto L_21fe08;
    case 0x21fe80u: goto L_21fe80;
    case 0x21fe84u: goto L_21fe84;
    case 0x21fea0u: goto L_21fea0;
    case 0x21fea4u: goto L_21fea4;
    case 0x21feacu: goto L_21feac;
    case 0x21fec8u: goto L_21fec8;
    case 0x21ff40u: goto L_21ff40;
    case 0x21ff44u: goto L_21ff44;
    case 0x21ff60u: goto L_21ff60;
    case 0x21ff64u: goto L_21ff64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(14) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(14) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x10u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21ff64; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(11) = bozo::sx32(BZ_W(14) + 0x14u);
    BZ_D(7) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_D(19) = bozo::sx32(BZ_W(11) + BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(10) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(13), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x21fde8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_21fdec; } }
L_21fdec:;
    BZ_D(21) = ctx->lo;
    BZ_D(18) = BZ_D(21) + BZ_D(0);
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(22) = BZ_D(11) + BZ_D(0); if (c) { goto L_21fea0; } }
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_21fe08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x4u);
    BZ_D(2) = BZ_D(4) & 0xffffull;
    BZ_D(7) = BZ_D(19) < BZ_D(11) ? 1u : 0u;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 16);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(5) = BZ_D(2) & 0xffffull;
    BZ_D(3) = BZ_D(6) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(9) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 16);
    BZ_D(2) = BZ_D(9) & 0xffffull;
    BZ_D(12) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 16));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(12));
    st<uint16_t>(call, BZ_W(10), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(10) + 0x2u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(9) >> 16);
    BZ_D(12) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4u); if (c) { if (call.checkpoint(32, 0x21fe08u)) return; goto L_21fe08; } }
    { const bool c = BZ_D(13) != BZ_D(0); BZ_D(5) = BZ_D(14) + BZ_D(0); if (c) { goto L_21fea4; } }
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xfffffffcu); goto L_21fe84;
L_21fe80:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
L_21fe84:;
    BZ_D(2) = BZ_D(17) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(20) + 0x10u), BZ_W(16)); goto L_21fea0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0xfffffffcu); if (c) { if (call.checkpoint(32, 0x21fe80u)) return; goto L_21fe80; } }
    st<uint32_t>(call, (BZ_W(20) + 0x10u), BZ_W(16));
L_21fea0:;
    BZ_D(5) = BZ_D(14) + BZ_D(0);
L_21fea4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x2228f0u, 0x21feacu)) return; // __mcmp
L_21feac:;
    { const bool c = BZ_SD(2) < 0; BZ_D(11) = BZ_D(22) + BZ_D(0); if (c) { goto L_21ff60; } }
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(16) << 2);
L_21fec8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x4u);
    BZ_D(2) = BZ_D(4) & 0xffffull;
    BZ_D(6) = bozo::sx32(BZ_W(4) >> 16);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(2) & 0xffffull;
    BZ_D(3) = BZ_D(5) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(9) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(2) = BZ_D(9) & 0xffffull;
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 16);
    BZ_D(12) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 16));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    st<uint16_t>(call, BZ_W(10), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(10) + 0x2u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(9) >> 16);
    BZ_D(12) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    BZ_D(2) = BZ_D(19) < BZ_D(11) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4u); if (c) { if (call.checkpoint(32, 0x21fec8u)) return; goto L_21fec8; } }
    BZ_D(8) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_21ff64; } }
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xfffffffcu); goto L_21ff44;
L_21ff40:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
L_21ff44:;
    BZ_D(2) = BZ_D(17) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(20) + 0x10u), BZ_W(16)); goto L_21ff60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xfffffffcu); if (call.checkpoint(32, 0x21ff40u)) return; goto L_21ff40; } }
    st<uint32_t>(call, (BZ_W(20) + 0x10u), BZ_W(16));
L_21ff60:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_21ff64:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x21fd78, 0x21fdecu, 0x21fe08u, 0x21fe80u, 0x21fe84u, 0x21fea0u, 0x21fea4u, 0x21feacu, 0x21fec8u, 0x21ff40u, 0x21ff44u, 0x21ff60u, 0x21ff64u);

// _dtoa_r
TMB_ROUTINE(0x21ff90, "_dtoa_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x220000u: goto L_220000;
    case 0x220004u: goto L_220004;
    case 0x220044u: goto L_220044;
    case 0x220084u: goto L_220084;
    case 0x22008cu: goto L_22008c;
    case 0x2200b0u: goto L_2200b0;
    case 0x2200b8u: goto L_2200b8;
    case 0x2200e8u: goto L_2200e8;
    case 0x2200f0u: goto L_2200f0;
    case 0x220100u: goto L_220100;
    case 0x220160u: goto L_220160;
    case 0x22019cu: goto L_22019c;
    case 0x2201a8u: goto L_2201a8;
    case 0x2201b0u: goto L_2201b0;
    case 0x2201c8u: goto L_2201c8;
    case 0x2201ccu: goto L_2201cc;
    case 0x2201f8u: goto L_2201f8;
    case 0x220208u: goto L_220208;
    case 0x220218u: goto L_220218;
    case 0x220228u: goto L_220228;
    case 0x220234u: goto L_220234;
    case 0x220244u: goto L_220244;
    case 0x220250u: goto L_220250;
    case 0x22025cu: goto L_22025c;
    case 0x22026cu: goto L_22026c;
    case 0x22027cu: goto L_22027c;
    case 0x220288u: goto L_220288;
    case 0x220294u: goto L_220294;
    case 0x2202c0u: goto L_2202c0;
    case 0x2202d0u: goto L_2202d0;
    case 0x2202ecu: goto L_2202ec;
    case 0x2202f4u: goto L_2202f4;
    case 0x220310u: goto L_220310;
    case 0x220328u: goto L_220328;
    case 0x220350u: goto L_220350;
    case 0x220380u: goto L_220380;
    case 0x22039cu: goto L_22039c;
    case 0x2203a0u: goto L_2203a0;
    case 0x2203c0u: goto L_2203c0;
    case 0x2203c4u: goto L_2203c4;
    case 0x2203e4u: goto L_2203e4;
    case 0x220400u: goto L_220400;
    case 0x220428u: goto L_220428;
    case 0x220434u: goto L_220434;
    case 0x22043cu: goto L_22043c;
    case 0x2204a4u: goto L_2204a4;
    case 0x2204a8u: goto L_2204a8;
    case 0x2204b8u: goto L_2204b8;
    case 0x2204d0u: goto L_2204d0;
    case 0x2204d4u: goto L_2204d4;
    case 0x2204e0u: goto L_2204e0;
    case 0x2204ecu: goto L_2204ec;
    case 0x2204f4u: goto L_2204f4;
    case 0x220520u: goto L_220520;
    case 0x220530u: goto L_220530;
    case 0x220548u: goto L_220548;
    case 0x22054cu: goto L_22054c;
    case 0x220558u: goto L_220558;
    case 0x220574u: goto L_220574;
    case 0x2205acu: goto L_2205ac;
    case 0x2205b0u: goto L_2205b0;
    case 0x2205b8u: goto L_2205b8;
    case 0x2205c4u: goto L_2205c4;
    case 0x2205d4u: goto L_2205d4;
    case 0x22061cu: goto L_22061c;
    case 0x22062cu: goto L_22062c;
    case 0x220640u: goto L_220640;
    case 0x22064cu: goto L_22064c;
    case 0x22065cu: goto L_22065c;
    case 0x22068cu: goto L_22068c;
    case 0x220698u: goto L_220698;
    case 0x2206a0u: goto L_2206a0;
    case 0x2206b0u: goto L_2206b0;
    case 0x2206c4u: goto L_2206c4;
    case 0x2206c8u: goto L_2206c8;
    case 0x2206d0u: goto L_2206d0;
    case 0x2206dcu: goto L_2206dc;
    case 0x2206e8u: goto L_2206e8;
    case 0x220704u: goto L_220704;
    case 0x22071cu: goto L_22071c;
    case 0x220728u: goto L_220728;
    case 0x220748u: goto L_220748;
    case 0x22076cu: goto L_22076c;
    case 0x220778u: goto L_220778;
    case 0x22078cu: goto L_22078c;
    case 0x220790u: goto L_220790;
    case 0x220798u: goto L_220798;
    case 0x2207a4u: goto L_2207a4;
    case 0x2207b0u: goto L_2207b0;
    case 0x2207d8u: goto L_2207d8;
    case 0x2207e4u: goto L_2207e4;
    case 0x2207fcu: goto L_2207fc;
    case 0x220808u: goto L_220808;
    case 0x220818u: goto L_220818;
    case 0x22083cu: goto L_22083c;
    case 0x220840u: goto L_220840;
    case 0x220844u: goto L_220844;
    case 0x220850u: goto L_220850;
    case 0x2208a4u: goto L_2208a4;
    case 0x2208b0u: goto L_2208b0;
    case 0x2208c0u: goto L_2208c0;
    case 0x2208c8u: goto L_2208c8;
    case 0x2208d0u: goto L_2208d0;
    case 0x2208e0u: goto L_2208e0;
    case 0x2208f0u: goto L_2208f0;
    case 0x2208f8u: goto L_2208f8;
    case 0x220904u: goto L_220904;
    case 0x22090cu: goto L_22090c;
    case 0x220918u: goto L_220918;
    case 0x220924u: goto L_220924;
    case 0x220930u: goto L_220930;
    case 0x220950u: goto L_220950;
    case 0x220960u: goto L_220960;
    case 0x220974u: goto L_220974;
    case 0x22098cu: goto L_22098c;
    case 0x220990u: goto L_220990;
    case 0x220994u: goto L_220994;
    case 0x220998u: goto L_220998;
    case 0x22099cu: goto L_22099c;
    case 0x2209c0u: goto L_2209c0;
    case 0x2209d0u: goto L_2209d0;
    case 0x220a10u: goto L_220a10;
    case 0x220a30u: goto L_220a30;
    case 0x220a4cu: goto L_220a4c;
    case 0x220a64u: goto L_220a64;
    case 0x220a68u: goto L_220a68;
    case 0x220a70u: goto L_220a70;
    case 0x220a90u: goto L_220a90;
    case 0x220a98u: goto L_220a98;
    case 0x220ac8u: goto L_220ac8;
    case 0x220af0u: goto L_220af0;
    case 0x220b04u: goto L_220b04;
    case 0x220b14u: goto L_220b14;
    case 0x220b30u: goto L_220b30;
    case 0x220b38u: goto L_220b38;
    case 0x220b44u: goto L_220b44;
    case 0x220b48u: goto L_220b48;
    case 0x220b54u: goto L_220b54;
    case 0x220b70u: goto L_220b70;
    case 0x220b74u: goto L_220b74;
    case 0x220bc4u: goto L_220bc4;
    case 0x220bc8u: goto L_220bc8;
    case 0x220bccu: goto L_220bcc;
    case 0x220becu: goto L_220bec;
    case 0x220bf8u: goto L_220bf8;
    case 0x220c00u: goto L_220c00;
    case 0x220c10u: goto L_220c10;
    case 0x220c40u: goto L_220c40;
    case 0x220c64u: goto L_220c64;
    case 0x220c7cu: goto L_220c7c;
    case 0x220c80u: goto L_220c80;
    case 0x220c98u: goto L_220c98;
    case 0x220c9cu: goto L_220c9c;
    case 0x220cb0u: goto L_220cb0;
    case 0x220cccu: goto L_220ccc;
    case 0x220cf0u: goto L_220cf0;
    case 0x220cf4u: goto L_220cf4;
    case 0x220cfcu: goto L_220cfc;
    case 0x220d00u: goto L_220d00;
    case 0x220d30u: goto L_220d30;
    case 0x220d40u: goto L_220d40;
    case 0x220d48u: goto L_220d48;
    case 0x220d58u: goto L_220d58;
    case 0x220d5cu: goto L_220d5c;
    case 0x220d6cu: goto L_220d6c;
    case 0x220d88u: goto L_220d88;
    case 0x220d8cu: goto L_220d8c;
    case 0x220da8u: goto L_220da8;
    case 0x220dccu: goto L_220dcc;
    case 0x220ddcu: goto L_220ddc;
    case 0x220de0u: goto L_220de0;
    case 0x220df0u: goto L_220df0;
    case 0x220e04u: goto L_220e04;
    case 0x220e28u: goto L_220e28;
    case 0x220e34u: goto L_220e34;
    case 0x220e48u: goto L_220e48;
    case 0x220e60u: goto L_220e60;
    case 0x220e64u: goto L_220e64;
    case 0x220e68u: goto L_220e68;
    case 0x220e74u: goto L_220e74;
    case 0x220e84u: goto L_220e84;
    case 0x220e98u: goto L_220e98;
    case 0x220eb4u: goto L_220eb4;
    case 0x220eb8u: goto L_220eb8;
    case 0x220ec4u: goto L_220ec4;
    case 0x220efcu: goto L_220efc;
    case 0x220f28u: goto L_220f28;
    case 0x220f3cu: goto L_220f3c;
    case 0x220f4cu: goto L_220f4c;
    case 0x220f70u: goto L_220f70;
    case 0x220f7cu: goto L_220f7c;
    case 0x220f84u: goto L_220f84;
    case 0x220f94u: goto L_220f94;
    case 0x220f98u: goto L_220f98;
    case 0x220fa4u: goto L_220fa4;
    case 0x220facu: goto L_220fac;
    case 0x220fc4u: goto L_220fc4;
    case 0x220fd0u: goto L_220fd0;
    case 0x220fe4u: goto L_220fe4;
    case 0x220fecu: goto L_220fec;
    case 0x220ff8u: goto L_220ff8;
    case 0x221014u: goto L_221014;
    case 0x221020u: goto L_221020;
    case 0x221030u: goto L_221030;
    case 0x221050u: goto L_221050;
    case 0x221054u: goto L_221054;
    case 0x221060u: goto L_221060;
    case 0x22106cu: goto L_22106c;
    case 0x221084u: goto L_221084;
    case 0x2210a0u: goto L_2210a0;
    case 0x2210a4u: goto L_2210a4;
    case 0x2210bcu: goto L_2210bc;
    case 0x2210c0u: goto L_2210c0;
    case 0x2210ccu: goto L_2210cc;
    case 0x2210f0u: goto L_2210f0;
    case 0x2210f4u: goto L_2210f4;
    case 0x2210fcu: goto L_2210fc;
    case 0x221104u: goto L_221104;
    case 0x221108u: goto L_221108;
    case 0x221110u: goto L_221110;
    case 0x221128u: goto L_221128;
    case 0x22112cu: goto L_22112c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x40u)));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    { const bool c = BZ_D(11) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(10)); if (c) { goto L_220004; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x44u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(11) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(11) + 0x4u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x44u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(2) & 31u));
    st<uint32_t>(call, (BZ_W(11) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x222038u, 0x220000u)) return; // _Bfree
L_220000:;
    st<uint32_t>(call, (BZ_W(30) + 0x40u), BZ_W(0));
L_220004:;
    BZ_D(2) = BZ_D(22) >> 32;
    BZ_D(4) = BZ_D(2) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    { const bool c = BZ_SD(4) >= 0; if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_220044; } }
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) >> 32;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(22) = BZ_D(22) & BZ_D(3);
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) << 32;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(22) = BZ_D(22) | BZ_D(2);
    BZ_D(2) = BZ_D(22) >> 32;
L_220044:;
    BZ_D(16) = BZ_D(2) << 32;
    BZ_D(16) = static_cast<uint64_t>(BZ_SD(16) >> 32);
    BZ_D(3) = 0x7ff00000ull;
    BZ_D(2) = BZ_D(16) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_2200b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x270fu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 12;
    BZ_D(2) = BZ_D(22) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { goto L_220084; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(2) + 0x6530u); goto L_22008c;
L_220084:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(2) + 0x6540u);
L_22008c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x8u); if (c) { goto L_2200e8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(21) + 0x3u))));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0x3u);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3)); goto L_2200e8;
L_2200b0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2200b8u)) return; // dpcmp
L_2200b8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(30) + BZ_D(0); if (c) { goto L_2200f0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = 0x4f0000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(3) + 0x6548u); if (c) { goto L_2200e8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_2200e8:;
    BZ_D(2) = BZ_D(21) + BZ_D(0); goto L_22112c;
L_2200f0:;
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x222d00u, 0x220100u)) return; // _d2b
L_220100:;
    BZ_D(3) = bozo::sx32(BZ_W(16) >> 20);
    BZ_D(20) = BZ_D(3) & 0x7ffull;
    { const bool c = BZ_D(20) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2)); if (c) { goto L_220160; } }
    BZ_D(23) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = 0xf0000ull;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(23) >> 32);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(5) = 0xffffffffffff0000ull;
    BZ_D(5) = BZ_D(5) >> 32;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(23) = BZ_D(23) & BZ_D(5);
    BZ_D(23) = BZ_D(23) | BZ_D(3);
    BZ_D(4) = 0x3ff00000ull;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(23) >> 32);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xfffffc01u);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(23) = BZ_D(23) & BZ_D(5);
    BZ_D(2) = BZ_D(2) << 32;
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(0));
    BZ_D(23) = BZ_D(23) | BZ_D(2);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); goto L_2201f8;
L_220160:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x432u);
    BZ_D(2) = BZ_SD(20) < 33ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(20)); if (c) { goto L_22019c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x412u);
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(20));
    BZ_D(2) = BZ_D(22) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(16) << (BZ_W(3) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> (BZ_W(4) & 31u));
    BZ_D(16) = BZ_D(3) | BZ_D(2); goto L_2201a8;
L_22019c:;
    BZ_D(3) = BZ_D(22) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(3) << (BZ_W(2) & 31u));
L_2201a8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x2201b0u)) return; // litodp
L_2201b0:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(23) = BZ_D(2) + BZ_D(0); if (c) { goto L_2201cc; } }
    BZ_D(5) = BZ_D(0) | 0x83e0ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2201c8u)) return; // dpadd
L_2201c8:;
    BZ_D(23) = BZ_D(2) + BZ_D(0);
L_2201cc:;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(23) >> 32);
    BZ_D(2) = 0xfffffffffe100000ull;
    BZ_D(23) = BZ_D(23) & BZ_D(4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(3) << 32;
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(4));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xfffffbcdu);
    BZ_D(23) = BZ_D(23) | BZ_D(3);
L_2201f8:;
    BZ_D(5) = BZ_D(0) | 0xffe0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x220208u)) return; // dpsub
L_220208:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6550u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x220218u)) return; // dpmul
L_220218:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6558u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x220228u)) return; // dpadd
L_220228:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x220234u)) return; // litodp
L_220234:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6560u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x220244u)) return; // dpmul
L_220244:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x220250u)) return; // dpadd
L_220250:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x22025cu)) return; // dptoli
L_22025c:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x22026cu)) return; // dpcmp
L_22026c:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_220294; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x22027cu)) return; // litodp
L_22027c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x220288u)) return; // dpcmp
L_220288:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_220294:;
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
    BZ_D(2) = BZ_D(19) < 0x17ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2202d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x65e0u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(0));
    BZ_D(5) = ld<uint64_t>(call, BZ_W(3)); if (call.callGuest(8, 0x218540u, 0x2202c0u)) return; // dpcmp
L_2202c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(19) = BZ_D(4);
L_2202d0:;
    BZ_D(2) = bozo::sx32(BZ_W(17) - BZ_W(20));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(16) < 0; if (c) { BZ_D(16) = bozo::sx32(BZ_W(0) - BZ_W(16)); goto L_2202ec; } }
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(0)); goto L_2202f4;
L_2202ec:;
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(16));
L_2202f4:;
    { const bool c = BZ_SD(19) < 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); if (c) { goto L_220310; } }
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(19));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(3)); goto L_220328;
L_220310:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(19));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(19));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(4));
L_220328:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(4) < 0xaull ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(4) = BZ_D(0);
    BZ_D(2) = BZ_SD(4) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4)); if (c) { goto L_220350; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
L_220350:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2));
    BZ_D(2) = BZ_D(3) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2203e4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6570u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x220380u: goto L_220380; case 0x22039cu: goto L_22039c; case 0x2203c0u: goto L_2203c0; case 0x2203a0u: goto L_2203a0; case 0x2203c4u: goto L_2203c4; default: break; } call.jumpGuest(target); return; }
L_220380:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(4));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x12u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0)); goto L_2203e4;
L_22039c:;
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(0));
L_2203a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_SD(0) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(20) = BZ_D(3);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(20)); goto L_2203e4;
L_2203c0:;
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(0));
L_2203c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(20));
    BZ_D(2) = BZ_SD(0) < BZ_SD(20) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(20) = BZ_D(3);
L_2203e4:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(20) < 0x18ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(30) + 0x44u), BZ_W(0)); if (c) { goto L_220428; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(17) = BZ_D(2) < 0xfull ? 1u : 0u;
L_220400:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x44u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_D(20) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(30) + 0x44u), BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x220400u)) return; goto L_220400; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x44u))); goto L_220434;
L_220428:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(17) = BZ_D(3) < 0xfull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x44u)));
L_220434:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x221f90u, 0x22043cu)) return; // _Balloc
L_22043c:;
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(30) + 0x40u), BZ_W(2));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_220850; } }
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_220850; } }
    BZ_D(23) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_SD(19) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(4)); if (c) { goto L_2204f4; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = BZ_D(19) & 0xfull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x65e0u); // o__mprec_tens
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(19) >> 4));
    BZ_D(2) = BZ_D(16) & 0x10ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = ld<uint64_t>(call, BZ_W(3)); if (c) { goto L_2204a8; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x66c8u)); // o__mprec_bigtens+0x20
    BZ_D(16) = BZ_D(16) & 0xfull;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x2182c0u, 0x2204a4u)) return; // dpdiv
L_2204a4:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
L_2204a8:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2204e0; } }
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x66a8u);
L_2204b8:;
    BZ_D(2) = BZ_D(16) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_2204d4; } }
    BZ_D(5) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x218018u, 0x2204d0u)) return; // dpmul
L_2204d0:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
L_2204d4:;
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 1));
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { if (call.checkpoint(32, 0x2204b8u)) return; goto L_2204b8; } }
L_2204e0:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x2204ecu)) return; // dpdiv
L_2204ec:;
    BZ_D(22) = BZ_D(2) + BZ_D(0); goto L_220558;
L_2204f4:;
    BZ_D(17) = bozo::sx32(BZ_W(0) - BZ_W(19));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_220558; } }
    BZ_D(2) = BZ_D(17) & 0xfull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x65e0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 4)); if (call.callGuest(8, 0x218018u, 0x220520u)) return; // dpmul
L_220520:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(22) = BZ_D(2) + BZ_D(0); if (c) { goto L_220558; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x66a8u); // o__mprec_bigtens
L_220530:;
    BZ_D(2) = BZ_D(16) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(22) + BZ_D(0); if (c) { goto L_22054c; } }
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x218018u, 0x220548u)) return; // dpmul
L_220548:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
L_22054c:;
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 1));
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { if (call.checkpoint(32, 0x220530u)) return; goto L_220530; } }
L_220558:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2205b0; } }
    BZ_D(5) = BZ_D(0) | 0xffc0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x220574u)) return; // dpcmp
L_220574:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_2205b0; } }
    { const bool c = BZ_SD(3) <= 0;  if (c) { goto L_2205b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_22083c; } }
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(0) | 0x8048ull;
    BZ_D(4) = BZ_D(4) << 47;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x218018u, 0x2205acu)) return; // dpmul
L_2205ac:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
L_2205b0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x2205b8u)) return; // litodp
L_2205b8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2205c4u)) return; // dpmul
L_2205c4:;
    BZ_D(5) = BZ_D(0) | 0x8038ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2205d4u)) return; // dpadd
L_2205d4:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(18) >> 32);
    BZ_D(2) = 0xfffffffffcc00000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(18) = BZ_D(18) & BZ_D(4);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(18) = BZ_D(18) | BZ_D(3);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); goto L_22065c; } }
    BZ_D(5) = BZ_D(0) | 0x8028ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(0)); if (call.callGuest(8, 0x217fb0u, 0x22061cu)) return; // dpsub
L_22061c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x22062cu)) return; // dpcmp
L_22062c:;
    { const bool c = BZ_SD(2) > 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_220d58; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x220640u)) return; // dpsub
L_220640:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x22064cu)) return; // dpcmp
L_22064c:;
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_220d48; } }
    BZ_D(22) = BZ_D(23) + BZ_D(0); goto L_220844;
L_22065c:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_220748; } }
    BZ_D(3) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x65e0u); // o__mprec_tens
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(4) = BZ_D(0) | 0xff80ull;
    BZ_D(4) = BZ_D(4) << 46;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = ld<uint64_t>(call, BZ_W(2)); if (call.callGuest(8, 0x2182c0u, 0x22068cu)) return; // dpdiv
L_22068c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x220698u)) return; // dpsub
L_220698:;
    BZ_D(18) = BZ_D(2) + BZ_D(0); goto L_2206c8;
L_2206a0:;
    BZ_D(4) = BZ_D(0) | 0x8048ull;
    BZ_D(4) = BZ_D(4) << 47;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2206b0u)) return; // dpmul
L_2206b0:;
    BZ_D(4) = BZ_D(0) | 0x8048ull;
    BZ_D(4) = BZ_D(4) << 47;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2206c4u)) return; // dpmul
L_2206c4:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
L_2206c8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x2206d0u)) return; // dptoli
L_2206d0:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x2206dcu)) return; // litodp
L_2206dc:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x2206e8u)) return; // dpsub
L_2206e8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (call.callGuest(8, 0x218540u, 0x220704u)) return; // dpcmp
L_220704:;
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); goto L_221104; } }
    BZ_D(4) = BZ_D(0) | 0xffc0ull;
    BZ_D(4) = BZ_D(4) << 46;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x22071cu)) return; // dpsub
L_22071c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x220728u)) return; // dpcmp
L_220728:;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_22098c; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2206a0u)) return; goto L_2206a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); goto L_220840;
L_220748:;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x65e0u); // o__mprec_tens
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(2)); if (call.callGuest(8, 0x218018u, 0x22076cu)) return; // dpmul
L_22076c:;
    BZ_D(18) = BZ_D(2) + BZ_D(0); goto L_220790;
L_220778:;
    BZ_D(4) = BZ_D(0) | 0x8048ull;
    BZ_D(4) = BZ_D(4) << 47;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x218018u, 0x22078cu)) return; // dpmul
L_22078c:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
L_220790:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x220798u)) return; // dptoli
L_220798:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x2207a4u)) return; // litodp
L_2207a4:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x2207b0u)) return; // dpsub
L_2207b0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x30u);
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (c) { if (call.checkpoint(32, 0x220778u)) return; goto L_220778; } }
    BZ_D(4) = BZ_D(0) | 0xff80ull;
    BZ_D(4) = BZ_D(4) << 46;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2207d8u)) return; // dpadd
L_2207d8:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2207e4u)) return; // dpcmp
L_2207e4:;
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); goto L_220990; } }
    BZ_D(4) = BZ_D(0) | 0xff80ull;
    BZ_D(4) = BZ_D(4) << 46;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x2207fcu)) return; // dpsub
L_2207fc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x220808u)) return; // dpcmp
L_220808:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_220840; } }
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u);
L_220818:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(21))));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { if (call.checkpoint(32, 0x220818u)) return; goto L_220818; } }
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_221104;
L_22083c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
L_220840:;
    BZ_D(22) = BZ_D(23) + BZ_D(0);
L_220844:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(4));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_220850:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_SD(19) < 15ll ? 1u : 0u; if (c) { goto L_2209d0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_2209d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x65e0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(18) = ld<uint64_t>(call, BZ_W(3)); if (c) { goto L_2208c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_SD(3) > 0; BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2208c8; } }
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(0));
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(0)); if (c) { goto L_220d48; } }
    BZ_D(5) = BZ_D(0) | 0x8028ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2208a4u)) return; // dpmul
L_2208a4:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2208b0u)) return; // dpcmp
L_2208b0:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_220d48; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x31u); goto L_220d5c;
L_2208c0:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
L_2208c8:;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); goto L_2208f8;
L_2208d0:;
    BZ_D(4) = BZ_D(0) | 0x8048ull;
    BZ_D(4) = BZ_D(4) << 47;
     if (call.callGuest(8, 0x218018u, 0x2208e0u)) return; // dpmul
L_2208e0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(22) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2208f0u)) return; // dpcmp
L_2208f0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_221104; } }
L_2208f8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x220904u)) return; // dpdiv
L_220904:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x22090cu)) return; // dptoli
L_22090c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x220918u)) return; // litodp
L_220918:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x220924u)) return; // dpmul
L_220924:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x220930u)) return; // dpsub
L_220930:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x30u);
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(20) != BZ_D(4); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (c) { if (call.checkpoint(32, 0x2208d0u)) return; goto L_2208d0; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x220950u)) return; // dpadd
L_220950:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x220960u)) return; // dpcmp
L_220960:;
    { const bool c = BZ_SD(2) > 0; BZ_D(5) = bozo::sx32(BZ_W(0) + 0x39u); if (c) { goto L_220994; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x220974u)) return; // dpcmp
L_220974:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(17) & 0x1ull; if (c) { goto L_221104; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x39u); if (c) { goto L_221104; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u); goto L_220998;
L_22098c:;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u);
L_220990:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x39u);
L_220994:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
L_220998:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_22099c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(21))));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(4) = ld<uint8_t>(call, BZ_W(21)); if (c) { goto L_2209c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    { const bool c = BZ_D(21) != BZ_D(2); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); if (call.checkpoint(32, 0x22099cu)) return; goto L_22099c; } }
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
L_2209c0:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_221104;
L_2209d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(0));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(0)); if (c) { goto L_220a90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(23) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u))); if (c) { goto L_220a10; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(3) + 0x433u); if (c) { goto L_220a64; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x36u);
    BZ_D(20) = bozo::sx32(BZ_W(2) - BZ_W(3)); goto L_220a64;
L_220a10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(3) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); if (c) { goto L_220a30; } }
    BZ_D(18) = bozo::sx32(BZ_W(3) - BZ_W(16)); goto L_220a4c;
L_220a30:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(2));
L_220a4c:;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_SD(20) >= 0; BZ_D(4) = BZ_D(30) + BZ_D(0); if (c) { goto L_220a68; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(17) = bozo::sx32(BZ_W(3) - BZ_W(20));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
L_220a64:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
L_220a68:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x222410u, 0x220a70u)) return; // _i2b
L_220a70:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2)); goto L_220a98;
L_220a90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(23) = BZ_SD(3) < 2ll ? 1u : 0u;
L_220a98:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); if (c) { goto L_220ac8; } }
    { const bool c = BZ_SD(4) <= 0; BZ_D(20) = BZ_D(4) + BZ_D(0); if (c) { goto L_220ac8; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(20) = BZ_D(17);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(17) - BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
L_220ac8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (c) { goto L_220b48; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_220b38; } }
    { const bool c = BZ_SD(18) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_220b14; } }
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x222678u, 0x220af0u)) return; // _pow5mult
L_220af0:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x222448u, 0x220b04u)) return; // _multiply
L_220b04:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2)); if (call.callGuest(8, 0x222038u, 0x220b14u)) return; // _Bfree
L_220b14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(16) = bozo::sx32(BZ_W(2) - BZ_W(18));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_220b48; } }
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222678u, 0x220b30u)) return; // _pow5mult
L_220b30:;
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2)); goto L_220b48;
L_220b38:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); if (call.callGuest(8, 0x222678u, 0x220b44u)) return; // _pow5mult
L_220b44:;
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
L_220b48:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x222410u, 0x220b54u)) return; // _i2b
L_220b54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(2)); if (c) { goto L_220b74; } }
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(3) + BZ_D(0); if (call.callGuest(8, 0x222678u, 0x220b70u)) return; // _pow5mult
L_220b70:;
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(2));
L_220b74:;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu))); if (c) { goto L_220bcc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 12;
    BZ_D(2) = BZ_D(22) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0)); goto L_220bc8; } }
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(22) >> 32);
    BZ_D(3) = 0x7ff00000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u))); if (c) { goto L_220bc4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(2)); goto L_220bc8;
L_220bc4:;
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0));
L_220bc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
L_220bcc:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_220bf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u))); if (call.callGuest(8, 0x2222c8u, 0x220becu)) return; // _hi0bits
L_220bec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(2)); goto L_220c00;
L_220bf8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
L_220c00:;
    BZ_D(20) = BZ_D(2) & 0x1full;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_220c10; } }
    BZ_D(20) = bozo::sx32(BZ_W(2) - BZ_W(20));
L_220c10:;
    BZ_D(2) = BZ_SD(20) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(20) < 4ll ? 1u : 0u; if (c) { goto L_220c40; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xfffffffcu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(20));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2)); goto L_220c64;
L_220c40:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); if (c) { goto L_220c64; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(20));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(4));
L_220c64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_220c80; } }
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222778u, 0x220c7cu)) return; // _lshift
L_220c7c:;
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
L_220c80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_220c9c; } }
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222778u, 0x220c98u)) return; // _lshift
L_220c98:;
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(2));
L_220c9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_220cfc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (call.callGuest(8, 0x2228f0u, 0x220cb0u)) return; // __mcmp
L_220cb0:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_220d00; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220cccu)) return; // _multadd
L_220ccc:;
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu); if (c) { goto L_220cf4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220cf0u)) return; // _multadd
L_220cf0:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
L_220cf4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(3));
L_220cfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
L_220d00:;
    { const bool c = BZ_SD(4) > 0; if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); goto L_220d6c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); goto L_220d6c; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_220d48; } }
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220d30u)) return; // _multadd
L_220d30:;
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2228f0u, 0x220d40u)) return; // __mcmp
L_220d40:;
    { const bool c = BZ_SD(2) > 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_220d58; } }
L_220d48:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(19) = ~(BZ_D(0) | BZ_D(4));
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); goto L_2210c0;
L_220d58:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x31u);
L_220d5c:;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x2u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u); goto L_2210c0;
L_220d6c:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_220fc4; } }
    { const bool c = BZ_SD(17) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_220d8c; } }
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222778u, 0x220d88u)) return; // _lshift
L_220d88:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
L_220d8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(2)); if (c) { goto L_220de0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x221f90u, 0x220da8u)) return; // _Balloc
L_220da8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xcu); if (call.callGuest(8, 0x21d008u, 0x220dccu)) return;
L_220dcc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x222778u, 0x220ddcu)) return; // _lshift
L_220ddc:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
L_220de0:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); goto L_220e68;
L_220df0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220e04u)) return; // _multadd
L_220e04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    { const bool c = BZ_D(3) != BZ_D(4); st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2)); if (c) { goto L_220e34; } }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220e28u)) return; // _multadd
L_220e28:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(2)); goto L_220e64;
L_220e34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220e48u)) return; // _multadd
L_220e48:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220e60u)) return; // _multadd
L_220e60:;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
L_220e64:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_220e68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (call.callGuest(8, 0x21fd78u, 0x220e74u)) return; // quorem
L_220e74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu))); if (call.callGuest(8, 0x2228f0u, 0x220e84u)) return; // __mcmp
L_220e84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222958u, 0x220e98u)) return; // __mdiff
L_220e98:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_220eb8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x2228f0u, 0x220eb4u)) return; // __mcmp
L_220eb4:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_220eb8:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x220ec4u)) return; // _Bfree
L_220ec4:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_220efc; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_220efc; } }
    BZ_D(2) = BZ_D(22) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x39u); if (c) { goto L_220efc; } }
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = BZ_SD(0) < BZ_SD(16) ? 1u : 0u; if (c) { goto L_220f94; } }
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(19))); goto L_2210bc;
L_220efc:;
    { const bool c = BZ_SD(16) < 0;  if (c) { goto L_220f28; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_220f84; } }
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_220f84; } }
    BZ_D(2) = BZ_D(22) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_220f84; } }
L_220f28:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_220f7c; } }
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x222778u, 0x220f3cu)) return; // _lshift
L_220f3c:;
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2228f0u, 0x220f4cu)) return; // __mcmp
L_220f4c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(17) > 0; if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_220f70; } }
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(19))); goto L_2210bc; } }
    BZ_D(2) = BZ_D(19) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(19))); goto L_2210bc; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_220f70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3au);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x39u); if (c) { goto L_220f98; } }
L_220f7c:;
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(19))); goto L_2210bc;
L_220f84:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x39u); if (c) { goto L_220fac; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_220fa4; } }
L_220f94:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x39u);
L_220f98:;
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_221050;
L_220fa4:;
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2))); goto L_2210bc;
L_220fac:;
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(19)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(20) != BZ_D(4); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (c) { if (call.checkpoint(32, 0x220df0u)) return; goto L_220df0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_221014;
L_220fc4:;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); goto L_220fec;
L_220fd0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x220fe4u)) return; // _multadd
L_220fe4:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
L_220fec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (call.callGuest(8, 0x21fd78u, 0x220ff8u)) return; // quorem
L_220ff8:;
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(19)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (c) { if (call.checkpoint(32, 0x220fd0u)) return; goto L_220fd0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_221014:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x222778u, 0x221020u)) return; // _lshift
L_221020:;
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2228f0u, 0x221030u)) return; // __mcmp
L_221030:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(16) > 0; if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); goto L_221054; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_2210a0; } }
    BZ_D(2) = BZ_D(19) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); goto L_2210a4; } }
L_221050:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_221054:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x39u); goto L_22106c;
L_221060:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    { const bool c = BZ_D(21) == BZ_D(4); BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); if (c) { goto L_221084; } }
L_22106c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(21))));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(4) = ld<uint8_t>(call, BZ_W(21)); if (c) { if (call.checkpoint(32, 0x221060u)) return; goto L_221060; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2))); goto L_2210bc;
L_221084:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2))); goto L_2210c0;
L_2210a0:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_2210a4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(21))));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { if (call.checkpoint(32, 0x2210a0u)) return; goto L_2210a0; } }
L_2210bc:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_2210c0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x2210ccu)) return; // _Bfree
L_2210cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu))); if (c) { goto L_221104; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_2210f4; } }
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(5) = BZ_D(2) + BZ_D(0); if (c) { goto L_2210f0; } }
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x2210f0u)) return; // _Bfree
L_2210f0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
L_2210f4:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x2210fcu)) return; // _Bfree
L_2210fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_221108;
L_221104:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_221108:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x221110u)) return; // _Bfree
L_221110:;
    st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(23));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(21)); goto L_221128; } }
L_221128:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_22112c:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x21ff90, 0x220000u, 0x220004u, 0x220044u, 0x220084u, 0x22008cu, 0x2200b0u, 0x2200b8u, 0x2200e8u, 0x2200f0u, 0x220100u, 0x220160u, 0x22019cu, 0x2201a8u, 0x2201b0u, 0x2201c8u, 0x2201ccu, 0x2201f8u, 0x220208u, 0x220218u, 0x220228u, 0x220234u, 0x220244u, 0x220250u, 0x22025cu, 0x22026cu, 0x22027cu, 0x220288u, 0x220294u, 0x2202c0u, 0x2202d0u, 0x2202ecu, 0x2202f4u, 0x220310u, 0x220328u, 0x220350u, 0x220380u, 0x22039cu, 0x2203a0u, 0x2203c0u, 0x2203c4u, 0x2203e4u, 0x220400u, 0x220428u, 0x220434u, 0x22043cu, 0x2204a4u, 0x2204a8u, 0x2204b8u, 0x2204d0u, 0x2204d4u, 0x2204e0u, 0x2204ecu, 0x2204f4u, 0x220520u, 0x220530u, 0x220548u, 0x22054cu, 0x220558u, 0x220574u, 0x2205acu, 0x2205b0u, 0x2205b8u, 0x2205c4u, 0x2205d4u, 0x22061cu, 0x22062cu, 0x220640u, 0x22064cu, 0x22065cu, 0x22068cu, 0x220698u, 0x2206a0u, 0x2206b0u, 0x2206c4u, 0x2206c8u, 0x2206d0u, 0x2206dcu, 0x2206e8u, 0x220704u, 0x22071cu, 0x220728u, 0x220748u, 0x22076cu, 0x220778u, 0x22078cu, 0x220790u, 0x220798u, 0x2207a4u, 0x2207b0u, 0x2207d8u, 0x2207e4u, 0x2207fcu, 0x220808u, 0x220818u, 0x22083cu, 0x220840u, 0x220844u, 0x220850u, 0x2208a4u, 0x2208b0u, 0x2208c0u, 0x2208c8u, 0x2208d0u, 0x2208e0u, 0x2208f0u, 0x2208f8u, 0x220904u, 0x22090cu, 0x220918u, 0x220924u, 0x220930u, 0x220950u, 0x220960u, 0x220974u, 0x22098cu, 0x220990u, 0x220994u, 0x220998u, 0x22099cu, 0x2209c0u, 0x2209d0u, 0x220a10u, 0x220a30u, 0x220a4cu, 0x220a64u, 0x220a68u, 0x220a70u, 0x220a90u, 0x220a98u, 0x220ac8u, 0x220af0u, 0x220b04u, 0x220b14u, 0x220b30u, 0x220b38u, 0x220b44u, 0x220b48u, 0x220b54u, 0x220b70u, 0x220b74u, 0x220bc4u, 0x220bc8u, 0x220bccu, 0x220becu, 0x220bf8u, 0x220c00u, 0x220c10u, 0x220c40u, 0x220c64u, 0x220c7cu, 0x220c80u, 0x220c98u, 0x220c9cu, 0x220cb0u, 0x220cccu, 0x220cf0u, 0x220cf4u, 0x220cfcu, 0x220d00u, 0x220d30u, 0x220d40u, 0x220d48u, 0x220d58u, 0x220d5cu, 0x220d6cu, 0x220d88u, 0x220d8cu, 0x220da8u, 0x220dccu, 0x220ddcu, 0x220de0u, 0x220df0u, 0x220e04u, 0x220e28u, 0x220e34u, 0x220e48u, 0x220e60u, 0x220e64u, 0x220e68u, 0x220e74u, 0x220e84u, 0x220e98u, 0x220eb4u, 0x220eb8u, 0x220ec4u, 0x220efcu, 0x220f28u, 0x220f3cu, 0x220f4cu, 0x220f70u, 0x220f7cu, 0x220f84u, 0x220f94u, 0x220f98u, 0x220fa4u, 0x220facu, 0x220fc4u, 0x220fd0u, 0x220fe4u, 0x220fecu, 0x220ff8u, 0x221014u, 0x221020u, 0x221030u, 0x221050u, 0x221054u, 0x221060u, 0x22106cu, 0x221084u, 0x2210a0u, 0x2210a4u, 0x2210bcu, 0x2210c0u, 0x2210ccu, 0x2210f0u, 0x2210f4u, 0x2210fcu, 0x221104u, 0x221108u, 0x221110u, 0x221128u, 0x22112cu);

}
