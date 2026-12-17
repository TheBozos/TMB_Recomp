// TMB decompilation: sifrpc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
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
