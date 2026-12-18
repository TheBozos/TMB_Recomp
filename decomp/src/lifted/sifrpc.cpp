// TMB decompilation: sifrpc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _sceRpcGetPacket
TMB_ROUTINE(0x225f68, "_sceRpcGetPacket", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x225f78u: goto L_225f78;
    case 0x225fa8u: goto L_225fa8;
    case 0x225fe0u: goto L_225fe0;
    case 0x225ff4u: goto L_225ff4;
    case 0x226000u: goto L_226000;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(5) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
L_225f78:;
    ctx->pc = 0x225f78u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x225f80u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x225f78u)) return; goto L_225f78; } }
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_226000; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
L_225fa8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_225ff4; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(2) = BZ_D(2) | 0x5ull;
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(7); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { goto L_225fe0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_225fe0:;
    st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(5));
    ctx->pc = 0x225fe8u; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
L_225ff4:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u); if (c) { if (call.checkpoint(32, 0x225fa8u)) return; goto L_225fa8; } }
L_226000:;
    ctx->pc = 0x226000u; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x225f68, 0x225f78u, 0x225fa8u, 0x225fe0u, 0x225ff4u, 0x226000u);

// _sceRpcFreePacket
TMB_ROUTINE(0x226010, "_sceRpcFreePacket", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffeull;
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(3)); return; }
}

// _sceRpcGetFPacket
TMB_ROUTINE(0x226030, "_sceRpcGetFPacket", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226044u: goto L_226044;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x226040u; bozo_break(rdram, ctx, rt, 0x7u); goto L_226044; } }
L_226044:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(2) = ctx->hi;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_W(3));
    { BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2)); return; }
}
TMB_RESUMES(0x226030, 0x226044u);

// _sceRpcGetFPacket2
TMB_ROUTINE(0x226060, "_sceRpcGetFPacket2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22607cu: goto L_22607c;
    case 0x226084u: goto L_226084;
    case 0x22608cu: goto L_22608c;
    case 0x226098u: goto L_226098;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    { const bool c = BZ_SD(5) < 0; st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_22607c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu))); goto L_22608c; } }
L_22607c:;
     if (call.callGuest(8, 0x226030u, 0x226084u)) return; // _sceRpcGetFPacket
L_226084:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_226098;
L_22608c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_226098:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x226060, 0x22607cu, 0x226084u, 0x22608cu, 0x226098u);

// _request_end
TMB_ROUTINE(0x2260a0, "_request_end", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2260e8u: goto L_2260e8;
    case 0x226100u: goto L_226100;
    case 0x226108u: goto L_226108;
    case 0x226120u: goto L_226120;
    case 0x226124u: goto L_226124;
    case 0x226134u: goto L_226134;
    case 0x22613cu: goto L_22613c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0xffffffff80000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xaull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u; if (c) { goto L_2260e8; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_226120; } }
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x9ull;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x24u))); goto L_226108; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_226120;
L_2260e8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_226124; } }
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); if (call.callGuest(8, target, 0x226100u)) return; }
L_226100:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_226120;
L_226108:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2));
L_226120:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_226124:;
    { const bool c = BZ_SD(4) < 0;  if (c) { goto L_226134; } }
     if (call.callGuest(8, 0x2235d0u, 0x226134u)) return;
L_226134:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x226010u, 0x22613cu)) return; // _sceRpcFreePacket
L_22613c:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x2260a0, 0x2260e8u, 0x226100u, 0x226108u, 0x226120u, 0x226124u, 0x226134u, 0x22613cu);

// _request_rdata
TMB_ROUTINE(0x226158, "_request_rdata", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226170u: goto L_226170;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x226030u, 0x226170u)) return; // _sceRpcGetFPacket
L_226170:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = 0xffffffff80000000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = BZ_D(3) | 0xcull;
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(4));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(3));
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = BZ_D(4) | 0x8ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x225b70u); return; /* isceSifSendCmd */
    call.tailGuest(0x2261b8u); return; // falls through
}
TMB_RESUMES(0x226158, 0x226170u);

// _search_svdata
TMB_ROUTINE(0x226310, "_search_svdata", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226320u: goto L_226320;
    case 0x226330u: goto L_226330;
    case 0x226340u: goto L_226340;
    case 0x22634cu: goto L_22634c;
    case 0x226354u: goto L_226354;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x28u)));
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_226354; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
L_226320:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u))); goto L_22634c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
L_226330:;
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u))); goto L_226340; } }
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
L_226340:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (call.checkpoint(32, 0x226330u)) return; goto L_226330; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
L_22634c:;
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u))); if (call.checkpoint(32, 0x226320u)) return; goto L_226320; } }
L_226354:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x226310, 0x226320u, 0x226330u, 0x226340u, 0x22634cu, 0x226354u);

// _request_bind
TMB_ROUTINE(0x226360, "_request_bind", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226384u: goto L_226384;
    case 0x2263b0u: goto L_2263b0;
    case 0x2263ccu: goto L_2263cc;
    case 0x2263dcu: goto L_2263dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x226030u, 0x226384u)) return; // _sceRpcGetFPacket
L_226384:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x9ull;
    st<uint32_t>(call, (BZ_W(18) + 0x1cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(3));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); if (call.callGuest(8, 0x226310u, 0x2263b0u)) return; // _search_svdata
L_2263b0:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(3)); goto L_2263cc; } }
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_W(0)); goto L_2263dc;
L_2263cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    st<uint32_t>(call, (BZ_W(18) + 0x28u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_W(3));
L_2263dc:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = BZ_D(4) | 0x8ull;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x225b70u); return; /* isceSifSendCmd */
    call.tailGuest(0x226410u); return; // falls through
}
TMB_RESUMES(0x226360, 0x226384u, 0x2263b0u, 0x2263ccu, 0x2263dcu);

// _request_call
TMB_ROUTINE(0x226550, "_request_call", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22656cu: goto L_22656c;
    case 0x226570u: goto L_226570;
    case 0x2265d4u: goto L_2265d4;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x34u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u))); goto L_22656c; } }
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(5)); goto L_226570;
L_22656c:;
    st<uint32_t>(call, (BZ_W(2) + 0x3cu), BZ_W(5));
L_226570:;
    st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu)));
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x1cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    st<uint32_t>(call, (BZ_W(5) + 0x24u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    st<uint32_t>(call, (BZ_W(5) + 0x28u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2cu)));
    st<uint32_t>(call, (BZ_W(5) + 0x2cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x30u)));
    st<uint32_t>(call, (BZ_W(5) + 0x30u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    st<uint32_t>(call, (BZ_W(5) + 0x34u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_SD(4) < 0;  if (c) { goto L_2265d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_2265d4; } }
     call.tailGuest(0x224510u); return;
L_2265d4:;
    { return; }
}
TMB_RESUMES(0x226550, 0x22656cu, 0x226570u, 0x2265d4u);

// sceSifSetRpcQueue
TMB_ROUTINE(0x226810, "sceSifSetRpcQueue", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226818u: goto L_226818;
    case 0x226864u: goto L_226864;
    case 0x226878u: goto L_226878;
    case 0x226898u: goto L_226898;
    default: break;
    }
    BZ_D(3) = 0x10000ull;
L_226818:;
    ctx->pc = 0x226818u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x226820u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x226818u)) return; goto L_226818; } }
    BZ_D(2) = 0x750000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x680u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28u)));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(0)); if (c) { goto L_226864; } }
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(4)); goto L_226898;
L_226864:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(4)); goto L_226898; } }
L_226878:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x226878u)) return; goto L_226878; } }
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(4));
L_226898:;
    { ctx->pc = 0x22689cu; bozo_set_interrupts(rdram, ctx, rt, true); return; }
}
TMB_RESUMES(0x226810, 0x226818u, 0x226864u, 0x226878u, 0x226898u);

// sceSifRegisterRpc
TMB_ROUTINE(0x2268a0, "sceSifRegisterRpc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2268a8u: goto L_2268a8;
    case 0x2268f4u: goto L_2268f4;
    case 0x226908u: goto L_226908;
    case 0x226928u: goto L_226928;
    default: break;
    }
    BZ_D(3) = 0x10000ull;
L_2268a8:;
    ctx->pc = 0x2268a8u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x2268b0u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2268a8u)) return; goto L_2268a8; } }
    st<uint32_t>(call, (BZ_W(4) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x8u)));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(9));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_W(10)); if (c) { goto L_2268f4; } }
    st<uint32_t>(call, (BZ_W(10) + 0x8u), BZ_W(4)); goto L_226928;
L_2268f4:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x38u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x38u), BZ_W(4)); goto L_226928; } }
L_226908:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x38u)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x226908u)) return; goto L_226908; } }
    st<uint32_t>(call, (BZ_W(5) + 0x38u), BZ_W(4));
L_226928:;
    { ctx->pc = 0x22692cu; bozo_set_interrupts(rdram, ctx, rt, true); return; }
}
TMB_RESUMES(0x2268a0, 0x2268a8u, 0x2268f4u, 0x226908u, 0x226928u);

// sceSifRemoveRpc
TMB_ROUTINE(0x226930, "sceSifRemoveRpc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226938u: goto L_226938;
    case 0x22696cu: goto L_22696c;
    case 0x226980u: goto L_226980;
    case 0x22699cu: goto L_22699c;
    case 0x2269a0u: goto L_2269a0;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(6) = 0x10000ull;
L_226938:;
    ctx->pc = 0x226938u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x226940u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x226938u)) return; goto L_226938; } }
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    { const bool c = BZ_D(6) != BZ_D(4);  if (c) { goto L_22696c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x38u)));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(2)); goto L_2269a0;
L_22696c:;
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { goto L_2269a0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x38u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x38u))); goto L_22699c; } }
L_226980:;
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { goto L_2269a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x38u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x226980u)) return; goto L_226980; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x38u)));
L_22699c:;
    st<uint32_t>(call, (BZ_W(6) + 0x38u), BZ_W(2));
L_2269a0:;
    ctx->pc = 0x2269a0u; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x226930, 0x226938u, 0x22696cu, 0x226980u, 0x22699cu, 0x2269a0u);

// sceSifRemoveRpcQueue
TMB_ROUTINE(0x2269b0, "sceSifRemoveRpcQueue", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2269b8u: goto L_2269b8;
    case 0x2269f4u: goto L_2269f4;
    case 0x226a08u: goto L_226a08;
    case 0x226a24u: goto L_226a24;
    case 0x226a28u: goto L_226a28;
    default: break;
    }
    BZ_D(3) = 0x10000ull;
L_2269b8:;
    ctx->pc = 0x2269b8u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x2269c0u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2269b8u)) return; goto L_2269b8; } }
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x680u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    { const bool c = BZ_D(5) != BZ_D(4);  if (c) { goto L_2269f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    st<uint32_t>(call, (BZ_W(3) + 0x28u), BZ_W(2)); goto L_226a28;
L_2269f4:;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_226a28; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u))); goto L_226a24; } }
L_226a08:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_226a28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x226a08u)) return; goto L_226a08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
L_226a24:;
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(2));
L_226a28:;
    ctx->pc = 0x226a28u; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x2269b0, 0x2269b8u, 0x2269f4u, 0x226a08u, 0x226a24u, 0x226a28u);

// sceSifGetNextRequest
TMB_ROUTINE(0x226a38, "sceSifGetNextRequest", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226a40u: goto L_226a40;
    case 0x226a6cu: goto L_226a6c;
    case 0x226a78u: goto L_226a78;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(3) = 0x10000ull;
L_226a40:;
    ctx->pc = 0x226a40u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x226a48u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x226a40u)) return; goto L_226a40; } }
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3cu))); goto L_226a6c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0)); goto L_226a78;
L_226a6c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(3));
L_226a78:;
    ctx->pc = 0x226a78u; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x226a38, 0x226a40u, 0x226a6cu, 0x226a78u);

// sceSifExecRequest
TMB_ROUTINE(0x226a88, "sceSifExecRequest", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226ac0u: goto L_226ac0;
    case 0x226accu: goto L_226acc;
    case 0x226ae0u: goto L_226ae0;
    case 0x226af0u: goto L_226af0;
    case 0x226b00u: goto L_226b00;
    case 0x226b34u: goto L_226b34;
    case 0x226b3cu: goto L_226b3c;
    case 0x226b44u: goto L_226b44;
    case 0x226b48u: goto L_226b48;
    case 0x226b70u: goto L_226b70;
    case 0x226b90u: goto L_226b90;
    case 0x226ba0u: goto L_226ba0;
    case 0x226bc4u: goto L_226bc4;
    case 0x226c08u: goto L_226c08;
    case 0x226c10u: goto L_226c10;
    case 0x226c20u: goto L_226c20;
    case 0x226c48u: goto L_226c48;
    case 0x226c4cu: goto L_226c4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x24u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const uint32_t target = BZ_W(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu))); if (call.callGuest(8, target, 0x226ac0u)) return; }
L_226ac0:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_226acc; } }
L_226acc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    { const bool c = BZ_SD(5) <= 0;  if (c) { goto L_226ae0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (call.callGuest(8, 0x225cd0u, 0x226ae0u)) return;
L_226ae0:;
    { const bool c = BZ_SD(20) <= 0; BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_226af0; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x225cd0u, 0x226af0u)) return;
L_226af0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x34u)));
    BZ_D(4) = 0x750000ull;
    BZ_D(3) = 0x10000ull;
L_226b00:;
    ctx->pc = 0x226b00u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x226b08u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x226b00u)) return; goto L_226b00; } }
    BZ_D(2) = BZ_D(5) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_226b3c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x680u);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 16); if (call.callGuest(8, 0x226060u, 0x226b34u)) return; // _sceRpcGetFPacket2
L_226b34:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); goto L_226b48;
L_226b3c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x680u); if (call.callGuest(8, 0x226030u, 0x226b44u)) return; // _sceRpcGetFPacket
L_226b44:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_226b48:;
    ctx->pc = 0x226b48u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(2) = BZ_D(2) | 0xaull;
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0)); goto L_226ba0; } }
L_226b70:;
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(4) = BZ_D(4) | 0x8ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x225b30u, 0x226b90u)) return; // sceSifSendCmd
L_226b90:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { if (call.checkpoint(32, 0x226b70u)) return; goto L_226b70; } }
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_226c4c;
L_226ba0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(20) <= 0; st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0)); if (c) { goto L_226bc4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(19));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0));
L_226bc4:;
    BZ_D(5) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0xcu);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_226c08:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x223960u, 0x226c10u)) return;
L_226c10:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_226c48; } }
    BZ_D(3) = 0x100000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_226c20:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x226c20u)) return; goto L_226c20; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.checkpoint(32, 0x226c08u)) return; goto L_226c08; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_226c48:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_226c4c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x226a88, 0x226ac0u, 0x226accu, 0x226ae0u, 0x226af0u, 0x226b00u, 0x226b34u, 0x226b3cu, 0x226b44u, 0x226b48u, 0x226b70u, 0x226b90u, 0x226ba0u, 0x226bc4u, 0x226c08u, 0x226c10u, 0x226c20u, 0x226c48u, 0x226c4cu);

// sceSifRpcLoop
TMB_ROUTINE(0x226c68, "sceSifRpcLoop", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226c80u: goto L_226c80;
    case 0x226c88u: goto L_226c88;
    case 0x226c90u: goto L_226c90;
    case 0x226ca0u: goto L_226ca0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); goto L_226c88;
L_226c80:;
     if (call.callGuest(8, 0x226a88u, 0x226c88u)) return; // sceSifExecRequest
L_226c88:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x226a38u, 0x226c90u)) return; // sceSifGetNextRequest
L_226c90:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x226c80u)) return; goto L_226c80; } }
     if (call.callGuest(8, 0x2234c0u, 0x226ca0u)) return;
L_226ca0:;
     if (call.checkpoint(32, 0x226c88u)) return; goto L_226c88;
    call.jumpGuest(0x226ca8u); return; // falls through
}
TMB_RESUMES(0x226c68, 0x226c80u, 0x226c88u, 0x226c90u, 0x226ca0u);

TMB_WAITS(0x226c68);
}
