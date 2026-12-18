// TMB decompilation: file, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// fileReadf__FPcPv
TMB_ROUTINE(0x1c21d0, "fileReadf__FPcPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c221cu: goto L_1c221c;
    case 0x1c2238u: goto L_1c2238;
    case 0x1c2240u: goto L_1c2240;
    case 0x1c2248u: goto L_1c2248;
    case 0x1c2260u: goto L_1c2260;
    case 0x1c2278u: goto L_1c2278;
    case 0x1c2288u: goto L_1c2288;
    case 0x1c2290u: goto L_1c2290;
    case 0x1c22a0u: goto L_1c22a0;
    case 0x1c22acu: goto L_1c22ac;
    case 0x1c22b4u: goto L_1c22b4;
    case 0x1c22ccu: goto L_1c22cc;
    case 0x1c22d8u: goto L_1c22d8;
    case 0x1c22e0u: goto L_1c22e0;
    case 0x1c22ecu: goto L_1c22ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(29) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(29) + 0x18u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1c3148u, 0x1c221cu)) return; // fileCdSearchFile__FP10sceCdlFILEPCc
L_1c221c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_1c2240; } }
    BZ_D(6) = 0x490000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20d0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6c00u); if (call.callGuest(8, 0x21d1c8u, 0x1c2238u)) return; // cdFileSystemToc
L_1c2238:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c22ec;
L_1c2240:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x211f50u, 0x1c2248u)) return;
L_1c2248:;
    BZ_D(22) = 0x4f0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(20) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_1c2260:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = bozo::sx32(BZ_GP(sym::cdReadMode));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7ffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 11); if (call.callGuest(8, 0x2116d8u, 0x1c2278u)) return;
L_1c2278:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c22b4; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x211f50u, 0x1c2288u)) return;
L_1c2288:;
     if (call.callGuest(8, 0x2128b8u, 0x1c2290u)) return;
L_1c2290:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1c22e0; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2128b8u, 0x1c22a0u)) return;
L_1c22a0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x20f8u); if (call.callGuest(8, 0x21d1c8u, 0x1c22acu)) return;
L_1c22ac:;
     goto L_1c22e0;
L_1c22b4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    { const bool c = BZ_D(17) == BZ_D(21); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c22d8; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(17), BZ_W(18));
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { ctx->pc = 0x1c22c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1c22cc; } }
L_1c22cc:;
    BZ_D(2) = ctx->hi;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1c22e0; } }
L_1c22d8:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x2108u); if (call.callGuest(8, 0x21d1c8u, 0x1c22e0u)) return;
L_1c22e0:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { if (call.checkpoint(32, 0x1c2260u)) return; goto L_1c2260; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_1c22ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1c21d0, 0x1c221cu, 0x1c2238u, 0x1c2240u, 0x1c2248u, 0x1c2260u, 0x1c2278u, 0x1c2288u, 0x1c2290u, 0x1c22a0u, 0x1c22acu, 0x1c22b4u, 0x1c22ccu, 0x1c22d8u, 0x1c22e0u, 0x1c22ecu);

TMB_PORT_ORIGINAL(0x1c21d0);
TMB_WAITS(0x1c21d0);
// fileAddNgpFile__FPci
TMB_ROUTINE(0x1c28a0, "fileAddNgpFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2934u: goto L_1c2934;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u); // fileStatus
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x74u));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x3cu);
    BZ_D(3) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 22));
    st<uint8_t>(call, (BZ_W(6) + 0x74u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x74u))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x74u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(5) & 0x7full;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1c2934; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x74u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x80u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1c2934:;
    { return; }
}
TMB_RESUMES(0x1c28a0, 0x1c2934u);

TMB_PORT_ORIGINAL(0x1c28a0);
// fileAddTexFile__FPci
TMB_ROUTINE(0x1c2940, "fileAddTexFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c29d0u: goto L_1c29d0;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xfffff410u); // fileStatus
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x38u));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 22));
    st<uint8_t>(call, (BZ_W(6) + 0x38u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x38u))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x38u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(5) & 0x7full;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1c29d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x38u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1c29d0:;
    { return; }
}
TMB_RESUMES(0x1c2940, 0x1c29d0u);

TMB_PORT_ORIGINAL(0x1c2940);
// fileAddResFile__FPci
TMB_ROUTINE(0x1c29d8, "fileAddResFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2a6cu: goto L_1c2a6c;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u); // fileStatus
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0xb0u));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 22));
    st<uint8_t>(call, (BZ_W(6) + 0xb0u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(5) & 0x7full;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1c2a6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1c2a6c:;
    { return; }
}
TMB_RESUMES(0x1c29d8, 0x1c2a6cu);

TMB_PORT_ORIGINAL(0x1c29d8);
// fileOnlyNgpFile__FPci
TMB_ROUTINE(0x1c2b18, "fileOnlyNgpFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2b58u: goto L_1c2b58;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u); // fileStatus
    BZ_D(5) = BZ_D(3) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x3cu), BZ_W(4));
    st<uint8_t>(call, (BZ_W(6) + 0x74u), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x40u), BZ_W(3)); if (c) { goto L_1c2b58; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x80u);
    st<uint32_t>(call, (BZ_W(6) + 0x40u), BZ_W(2));
L_1c2b58:;
    { return; }
}
TMB_RESUMES(0x1c2b18, 0x1c2b58u);

TMB_PORT_ORIGINAL(0x1c2b18);
// fileOnlyTexFile__FPci
TMB_ROUTINE(0x1c2b60, "fileOnlyTexFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2ba0u: goto L_1c2ba0;
    default: break;
    }
    BZ_D(3) = 0x4a0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xfffff410u); // fileStatus
    st<uint32_t>(call, (BZ_W(3) + 0xfffff410u), BZ_W(4)); // fileStatus
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(5) & 0x7full;
    st<uint8_t>(call, (BZ_W(7) + 0x38u), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(5)); if (c) { goto L_1c2ba0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(2));
L_1c2ba0:;
    { return; }
}
TMB_RESUMES(0x1c2b60, 0x1c2ba0u);

TMB_PORT_ORIGINAL(0x1c2b60);
// fileOnlyResFile__FPci
TMB_ROUTINE(0x1c2ba8, "fileOnlyResFile__FPci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2be8u: goto L_1c2be8;
    default: break;
    }
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfffff410u); // fileStatus
    BZ_D(5) = BZ_D(3) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x78u), BZ_W(4));
    st<uint8_t>(call, (BZ_W(6) + 0xb0u), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x7cu), BZ_W(3)); if (c) { goto L_1c2be8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, (BZ_W(6) + 0x7cu), BZ_W(2));
L_1c2be8:;
    { return; }
}
TMB_RESUMES(0x1c2ba8, 0x1c2be8u);

TMB_PORT_ORIGINAL(0x1c2ba8);
// filePrintCdFiles__FP13_cdFileSystemi
TMB_ROUTINE(0x1c3420, "filePrintCdFiles__FP13_cdFileSystemi", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    switch (call.from)
    {
    case 0x1c3458u: goto L_1c3458;
    case 0x1c346cu: goto L_1c346c;
    case 0x1c3470u: goto L_1c3470;
    case 0x1c3480u: goto L_1c3480;
    case 0x1c3498u: goto L_1c3498;
    case 0x1c34a0u: goto L_1c34a0;
    case 0x1c34b4u: goto L_1c34b4;
    case 0x1c34c0u: goto L_1c34c0;
    case 0x1c34e0u: goto L_1c34e0;
    case 0x1c34ecu: goto L_1c34ec;
    case 0x1c34f8u: goto L_1c34f8;
    case 0x1c3500u: goto L_1c3500;
    case 0x1c3508u: goto L_1c3508;
    case 0x1c3530u: goto L_1c3530;
    case 0x1c3534u: goto L_1c3534;
    case 0x1c3544u: goto L_1c3544;
    default: break;
    }
L_1c3420:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(20) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1c3458; } }
    BZ_D(2) = 0x490000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x6c00u); // cdFileSystemToc
L_1c3458:;
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u)); goto L_1c3470; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7c8u); if (call.callGuest(8, 0x21d1c8u, 0x1c346cu)) return;
L_1c346c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u));
L_1c3470:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3544; } }
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0x1cu);
L_1c3480:;
    { const bool c = BZ_SD(19) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c34b4; } }
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(18) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffb7d0u);
L_1c3498:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21d1c8u, 0x1c34a0u)) return;
L_1c34a0:;
    BZ_D(3) = BZ_SD(16) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffb7d0u); if (c) { if (call.checkpoint(32, 0x1c3498u)) return; goto L_1c3498; } }
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(17)); goto L_1c34c0;
L_1c34b4:;
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(17));
L_1c34c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x14u));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = 0x500000ull; if (c) { goto L_1c3500; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7d8u); if (call.callGuest(8, 0x21d1c8u, 0x1c34e0u)) return;
L_1c34e0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x21f0u); if (call.callGuest(8, 0x21d1c8u, 0x1c34ecu)) return;
L_1c34ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u); recursed = true; if (call.callGuest(8, 0x1c3420u, 0x1c34f8u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1c34f8u); if (ctx->leaving) return; } // filePrintCdFiles__FP13_cdFileSystemi
L_1c34f8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u)); goto L_1c3534;
L_1c3500:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7e0u); if (call.callGuest(8, 0x21d1c8u, 0x1c3508u)) return;
L_1c3508:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2200u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x18u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x10u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 11);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 11); if (call.callGuest(8, 0x21d1c8u, 0x1c3530u)) return;
L_1c3530:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u));
L_1c3534:;
    BZ_D(3) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c3480u)) return; goto L_1c3480; } }
L_1c3544:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); if (recursed && target != 0x1c34f8u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1c3420, 0x1c3458u, 0x1c346cu, 0x1c3470u, 0x1c3480u, 0x1c3498u, 0x1c34a0u, 0x1c34b4u, 0x1c34c0u, 0x1c34e0u, 0x1c34ecu, 0x1c34f8u, 0x1c3500u, 0x1c3508u, 0x1c3530u, 0x1c3534u, 0x1c3544u);

TMB_WAITS(0x1c3420);
}
