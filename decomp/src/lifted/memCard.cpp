// TMB decompilation: memCard, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// printTestListing__10MemoryCardiPA31_c
TMB_ROUTINE(0x1dcdc8, "printTestListing__10MemoryCardiPA31_c", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dcdf8u: goto L_1dcdf8;
    case 0x1dce08u: goto L_1dce08;
    case 0x1dce18u: goto L_1dce18;
    case 0x1dce24u: goto L_1dce24;
    case 0x1dce4cu: goto L_1dce4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(4) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2d90u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (call.callGuest(8, 0x21d1c8u, 0x1dcdf8u)) return;
L_1dcdf8:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(18) = 0x500000ull; if (c) { goto L_1dce24; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) << 5);
L_1dce08:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffb908u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21d1c8u, 0x1dce18u)) return;
L_1dce18:;
    BZ_D(3) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) << 5); if (c) { if (call.checkpoint(32, 0x1dce08u)) return; goto L_1dce08; } }
L_1dce24:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1dce4c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2dd0u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.tailGuest(0x21d1c8u); return;
L_1dce4c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1dcdc8, 0x1dcdf8u, 0x1dce08u, 0x1dce18u, 0x1dce24u, 0x1dce4cu);

// __10MemoryCard
TMB_ROUTINE(0x1dce68, "__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dcec0u: goto L_1dcec0;
    case 0x1dcee0u: goto L_1dcee0;
    case 0x1dcef8u: goto L_1dcef8;
    case 0x1dcf08u: goto L_1dcf08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x4cu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x206fb8u, 0x1dcec0u)) return;
L_1dcec0:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0xcu);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x206e78u, 0x1dcee0u)) return;
L_1dcee0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x206fb8u, 0x1dcef8u)) return;
L_1dcef8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dcf08u)) return;
L_1dcf08:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1dce68, 0x1dcec0u, 0x1dcee0u, 0x1dcef8u, 0x1dcf08u);

TMB_WAITS(0x1dce68);
// initialize__10MemoryCardPcT1T1
TMB_ROUTINE(0x1dcf30, "initialize__10MemoryCardPcT1T1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dcf60u: goto L_1dcf60;
    case 0x1dcf74u: goto L_1dcf74;
    case 0x1dcf88u: goto L_1dcf88;
    case 0x1dcf9cu: goto L_1dcf9c;
    case 0x1dcfa4u: goto L_1dcfa4;
    case 0x1dcfb0u: goto L_1dcfb0;
    case 0x1dcfbcu: goto L_1dcfbc;
    case 0x1dcfc0u: goto L_1dcfc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1dcf60u)) return;
L_1dcf60:;
    BZ_D(2) = BZ_D(2) < 0xfull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1dcfc0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1dcf74u)) return;
L_1dcf74:;
    BZ_D(2) = BZ_D(2) < 0xfull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1dcfc0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1dcf88u)) return;
L_1dcf88:;
    BZ_D(2) = BZ_D(2) < 0xfull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1dcf9c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1dcfc0;
L_1dcf9c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xcu); if (call.callGuest(8, 0x21dcd0u, 0x1dcfa4u)) return;
L_1dcfa4:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1bu); if (call.callGuest(8, 0x21dcd0u, 0x1dcfb0u)) return;
L_1dcfb0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2au);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dcfbcu)) return;
L_1dcfbc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1dcfc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1dcf30, 0x1dcf60u, 0x1dcf74u, 0x1dcf88u, 0x1dcf9cu, 0x1dcfa4u, 0x1dcfb0u, 0x1dcfbcu, 0x1dcfc0u);

// getCardInfo__10MemoryCardPi
TMB_ROUTINE(0x1dcfe0, "getCardInfo__10MemoryCardPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd010u: goto L_1dd010;
    case 0x1dd024u: goto L_1dd024;
    case 0x1dd038u: goto L_1dd038;
    case 0x1dd05cu: goto L_1dd05c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(8) = BZ_D(29) | 0x4ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); if (call.callGuest(8, 0x206fb8u, 0x1dd010u)) return;
L_1dd010:;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dd024u)) return;
L_1dd024:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(3) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(17)); goto L_1dd038; } }
L_1dd038:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1dd05c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1dd05c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(17);
L_1dd05c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1dcfe0, 0x1dd010u, 0x1dd024u, 0x1dd038u, 0x1dd05cu);

TMB_WAITS(0x1dcfe0);
// createUserDirectory__10MemoryCardbb
TMB_ROUTINE(0x1dd070, "createUserDirectory__10MemoryCardbb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd08cu: goto L_1dd08c;
    case 0x1dd0b4u: goto L_1dd0b4;
    case 0x1dd0d0u: goto L_1dd0d0;
    case 0x1dd0e4u: goto L_1dd0e4;
    case 0x1dd0f0u: goto L_1dd0f0;
    case 0x1dd104u: goto L_1dd104;
    case 0x1dd114u: goto L_1dd114;
    case 0x1dd120u: goto L_1dd120;
    case 0x1dd12cu: goto L_1dd12c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18)); if (call.callGuest(8, 0x1de0d0u, 0x1dd08cu)) return; // checkMemoryCardStatus__10MemoryCard
L_1dd08c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_1dd12c; } }
    BZ_D(2) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x206a78u, 0x1dd0b4u)) return;
L_1dd0b4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dd0d0u)) return;
L_1dd0d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1dd12c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dd148u, 0x1dd0e4u)) return; // createIconFiles__10MemoryCard
L_1dd0e4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dd0f0u)) return;
L_1dd0f0:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb910u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1dd104u)) return;
L_1dd104:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1dd114u)) return;
L_1dd114:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dd8b0u, 0x1dd120u)) return; // createEmptyFile__10MemoryCardPCc
L_1dd120:;
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    if (BZ_D(2) != 0) BZ_D(17) = BZ_D(0);
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_1dd12c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1dd070, 0x1dd08cu, 0x1dd0b4u, 0x1dd0d0u, 0x1dd0e4u, 0x1dd0f0u, 0x1dd104u, 0x1dd114u, 0x1dd120u, 0x1dd12cu);

TMB_WAITS(0x1dd070);
// createIconFiles__10MemoryCard
TMB_ROUTINE(0x1dd148, "createIconFiles__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd1b0u: goto L_1dd1b0;
    case 0x1dd298u: goto L_1dd298;
    case 0x1dd2acu: goto L_1dd2ac;
    case 0x1dd2c0u: goto L_1dd2c0;
    case 0x1dd2dcu: goto L_1dd2dc;
    case 0x1dd2f4u: goto L_1dd2f4;
    case 0x1dd318u: goto L_1dd318;
    case 0x1dd3e4u: goto L_1dd3e4;
    case 0x1dd3f0u: goto L_1dd3f0;
    case 0x1dd3fcu: goto L_1dd3fc;
    case 0x1dd40cu: goto L_1dd40c;
    case 0x1dd420u: goto L_1dd420;
    case 0x1dd434u: goto L_1dd434;
    case 0x1dd444u: goto L_1dd444;
    case 0x1dd458u: goto L_1dd458;
    case 0x1dd464u: goto L_1dd464;
    case 0x1dd478u: goto L_1dd478;
    case 0x1dd498u: goto L_1dd498;
    case 0x1dd4acu: goto L_1dd4ac;
    case 0x1dd4c4u: goto L_1dd4c4;
    case 0x1dd4d0u: goto L_1dd4d0;
    case 0x1dd4d8u: goto L_1dd4d8;
    case 0x1dd4e0u: goto L_1dd4e0;
    case 0x1dd4ecu: goto L_1dd4ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffa50u);
    BZ_D(3) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x590u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x420u);
    st<uint64_t>(call, (BZ_W(29) + 0x580u), BZ_D(23));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x570u), BZ_D(22));
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4940u); // MemoryCard_m_directoryName
    st<uint64_t>(call, (BZ_W(29) + 0x560u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x550u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x540u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x530u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x520u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x510u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x5a0u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x504u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x2de8u);
    BZ_D(5) = ldl(call, (BZ_W(2) + 0x7u), BZ_D(5));
    BZ_D(5) = ldr(call, BZ_W(2), BZ_D(5));
    BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    sdl(call, (BZ_W(29) + 0x427u), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x420u), BZ_D(5));
    st<uint8_t>(call, (BZ_W(29) + 0x428u), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(19) = 0x4f0000ull; if (call.callGuest(8, 0x21dde4u, 0x1dd1b0u)) return;
L_1dd1b0:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x3f0u);
    st<uint32_t>(call, (BZ_W(29) + 0x500u), BZ_W(2));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(6) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x2e00u);
    BZ_D(9) = bozo::sx32(BZ_W(6) + 0x2e70u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(6) + 0x2e70u));
    BZ_D(5) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x508u), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x2e40u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x2ea0u);
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(2) + 0x38u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(2) + 0x30u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(4) + 0x2e00u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(5) + 0x2e40u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = 0x4c0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(15) = ld<uint64_t>(call, (BZ_W(3) + 0x20u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(3) + 0x28u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(9) + 0x10u));
    st<uint64_t>(call, (BZ_W(29) + 0x438u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x440u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x448u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x480u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x430u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x450u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x458u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x460u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x468u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x470u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x478u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(29) + 0x488u), BZ_D(14));
    st<uint64_t>(call, (BZ_W(29) + 0x490u), BZ_D(15));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    st<uint64_t>(call, (BZ_W(29) + 0x498u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x4a0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x4a8u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x4b0u), BZ_D(3));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x28u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(19) + 0x2ea0u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(23) + 0x8u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(9) + 0x18u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(9) + 0x20u));
    st<uint64_t>(call, (BZ_W(29) + 0x4b8u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x4c0u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x4c8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x4d0u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x4d8u), BZ_D(8)); if (call.callGuest(8, 0x21dcd0u, 0x1dd298u)) return;
L_1dd298:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2eb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1dd2acu)) return;
L_1dd2ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x203u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x1dd2c0u)) return; // mcOpen__10MemoryCardPcib
L_1dd2c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(16) = bozo::sx32(BZ_W(29) + 0x4e0u); if (c) { goto L_1dd4d0; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4960u); if (call.callGuest(8, 0x1deac8u, 0x1dd2dcu)) return; // AsciiString2Sjis__FPUcPUs
L_1dd2dc:;
    BZ_D(23) = bozo::sx32(BZ_W(30) + 0xcu);
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c4u); if (call.callGuest(8, 0x21d0b8u, 0x1dd2f4u)) return;
L_1dd2f4:;
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffb918u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffb918u)));
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xe0u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(6));
    st<uint8_t>(call, (BZ_W(29) + 0x24u), static_cast<uint8_t>(BZ_W(7))); if (call.callGuest(8, 0x21dcd0u, 0x1dd318u)) return;
L_1dd318:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x450u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(29) + 0x458u));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(29) + 0x460u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x124u);
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(29) + 0x468u));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(29) + 0x470u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x430u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x438u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x440u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x448u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(29) + 0x478u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(29) + 0x480u));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(29) + 0x488u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(29) + 0x490u));
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(29) + 0x498u));
    BZ_D(15) = ld<uint64_t>(call, (BZ_W(29) + 0x4a0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x4a8u));
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(9));
    st<uint16_t>(call, (BZ_W(29) + 0x26u), static_cast<uint16_t>(BZ_W(17)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(14));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(15));
    st<uint64_t>(call, (BZ_W(29) + 0xa8u), BZ_D(16));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x4b0u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x4b8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(29) + 0x4c0u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(29) + 0x4c8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(29) + 0x4d0u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(29) + 0x4d8u));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb8u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0xc8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0xd8u), BZ_D(9)); if (call.callGuest(8, 0x21dcd0u, 0x1dd3e4u)) return;
L_1dd3e4:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x164u);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dd3f0u)) return;
L_1dd3f0:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x1a4u);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dd3fcu)) return;
L_1dd3fc:;
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c4u); if (call.callGuest(8, 0x1dec70u, 0x1dd40cu)) return; // mcWrite__10MemoryCardPvi
L_1dd40c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1dd4ec; } }
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x1dd420u)) return; // mcClose__10MemoryCard
L_1dd420:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    { const bool c = BZ_SD(2) < 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x504u))); if (c) { goto L_1dd4d0; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dd434u)) return;
L_1dd434:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x21df20u, 0x1dd444u)) return;
L_1dd444:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb920u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x21df20u, 0x1dd458u)) return;
L_1dd458:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::memCardIconSpace)));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x1dd464u)) return;
L_1dd464:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    BZ_D(5) = 0x4c0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dd478u)) return;
L_1dd478:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x500u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(6));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.callGuest(8, 0x21dcd0u, 0x1dd498u)) return;
L_1dd498:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x508u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x203u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x1dd4acu)) return; // mcOpen__10MemoryCardPcib
L_1dd4ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::memCardIconSpace))); if (c) { goto L_1dd4d0; } }
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dec70u, 0x1dd4c4u)) return; // mcWrite__10MemoryCardPvi
L_1dd4c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    { const bool c = BZ_SD(3) >= 0;  if (c) { goto L_1dd4d8; } }
L_1dd4d0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1dd4ec;
L_1dd4d8:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x1dd4e0u)) return; // mcClose__10MemoryCard
L_1dd4e0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
L_1dd4ec:;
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
TMB_RESUMES(0x1dd148, 0x1dd1b0u, 0x1dd298u, 0x1dd2acu, 0x1dd2c0u, 0x1dd2dcu, 0x1dd2f4u, 0x1dd318u, 0x1dd3e4u, 0x1dd3f0u, 0x1dd3fcu, 0x1dd40cu, 0x1dd420u, 0x1dd434u, 0x1dd444u, 0x1dd458u, 0x1dd464u, 0x1dd478u, 0x1dd498u, 0x1dd4acu, 0x1dd4c4u, 0x1dd4d0u, 0x1dd4d8u, 0x1dd4e0u, 0x1dd4ecu);

TMB_WAITS(0x1dd148);
// scrambleIconFiles__10MemoryCard
TMB_ROUTINE(0x1dd520, "scrambleIconFiles__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd548u: goto L_1dd548;
    case 0x1dd55cu: goto L_1dd55c;
    case 0x1dd570u: goto L_1dd570;
    case 0x1dd594u: goto L_1dd594;
    case 0x1dd5a0u: goto L_1dd5a0;
    case 0x1dd5a8u: goto L_1dd5a8;
    case 0x1dd5b0u: goto L_1dd5b0;
    case 0x1dd5bcu: goto L_1dd5bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffbd0u);
    BZ_D(5) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x410u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); // MemoryCard_m_directoryName
    st<uint64_t>(call, (BZ_W(29) + 0x400u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x3d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x420u), BZ_D(31));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dd548u)) return;
L_1dd548:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2eb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1dd55cu)) return;
L_1dd55c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x1dd570u)) return; // mcOpen__10MemoryCardPcib
L_1dd570:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1dd5a0; } }
    st<uint8_t>(call, (BZ_W(29) + 0x104u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(29) + 0x144u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(29) + 0x184u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c4u); if (call.callGuest(8, 0x1dec70u, 0x1dd594u)) return; // mcWrite__10MemoryCardPvi
L_1dd594:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) >= 0;  if (c) { goto L_1dd5a8; } }
L_1dd5a0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1dd5bc;
L_1dd5a8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x1dd5b0u)) return; // mcClose__10MemoryCard
L_1dd5b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
L_1dd5bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x420u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x410u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x400u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x430u); return; }
}
TMB_RESUMES(0x1dd520, 0x1dd548u, 0x1dd55cu, 0x1dd570u, 0x1dd594u, 0x1dd5a0u, 0x1dd5a8u, 0x1dd5b0u, 0x1dd5bcu);

TMB_WAITS(0x1dd520);
// unscrambleIconFiles__10MemoryCard
TMB_ROUTINE(0x1dd5d0, "unscrambleIconFiles__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd614u: goto L_1dd614;
    case 0x1dd628u: goto L_1dd628;
    case 0x1dd63cu: goto L_1dd63c;
    case 0x1dd730u: goto L_1dd730;
    case 0x1dd740u: goto L_1dd740;
    case 0x1dd764u: goto L_1dd764;
    case 0x1dd830u: goto L_1dd830;
    case 0x1dd83cu: goto L_1dd83c;
    case 0x1dd848u: goto L_1dd848;
    case 0x1dd858u: goto L_1dd858;
    case 0x1dd864u: goto L_1dd864;
    case 0x1dd86cu: goto L_1dd86c;
    case 0x1dd874u: goto L_1dd874;
    case 0x1dd880u: goto L_1dd880;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffa80u);
    BZ_D(5) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x560u), BZ_D(30));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); // MemoryCard_m_directoryName
    st<uint64_t>(call, (BZ_W(29) + 0x4e0u), BZ_D(16));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x3d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x570u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x550u), BZ_D(23));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x540u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x530u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x520u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x510u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x500u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x4f0u), BZ_D(17)); if (call.callGuest(8, 0x21dcd0u, 0x1dd614u)) return;
L_1dd614:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2eb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1dd628u)) return;
L_1dd628:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x1dd63cu)) return; // mcOpen__10MemoryCardPcib
L_1dd63c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(6) = 0x4f0000ull; if (c) { goto L_1dd864; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(6) + 0x2e70u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(6) + 0x2e70u));
    BZ_D(6) = bozo::sx32(BZ_W(30) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x2e00u);
    BZ_D(5) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x4d0u), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x2e40u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(2) + 0x38u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(18) = 0x4f0000ull;
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(24) = bozo::sx32(BZ_W(18) + 0x2ea0u);
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x4b0u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(2) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(4) + 0x2e00u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(5) + 0x2e40u));
    BZ_D(4) = 0x4c0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4960u); // MemoryCard_m_gameName
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(3) + 0x28u));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(15) = ld<uint64_t>(call, (BZ_W(3) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(9) + 0x10u));
    st<uint64_t>(call, (BZ_W(29) + 0x400u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x418u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x420u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x428u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x438u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x440u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x450u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x470u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x408u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x410u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x430u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x448u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(29) + 0x458u), BZ_D(14));
    st<uint64_t>(call, (BZ_W(29) + 0x460u), BZ_D(15));
    st<uint64_t>(call, (BZ_W(29) + 0x468u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x478u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x480u), BZ_D(3));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(18) + 0x2ea0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x28u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(24) + 0x8u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(9) + 0x18u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(9) + 0x20u));
    st<uint64_t>(call, (BZ_W(29) + 0x488u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x490u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x498u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x4a0u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x4a8u), BZ_D(8)); if (call.callGuest(8, 0x1deac8u, 0x1dd730u)) return; // AsciiString2Sjis__FPUcPUs
L_1dd730:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c4u); if (call.callGuest(8, 0x21d0b8u, 0x1dd740u)) return;
L_1dd740:;
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffb918u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffb918u)));
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xc0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(6));
    st<uint8_t>(call, (BZ_W(29) + 0x4u), static_cast<uint8_t>(BZ_W(7))); if (call.callGuest(8, 0x21dcd0u, 0x1dd764u)) return;
L_1dd764:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x420u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(29) + 0x428u));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(29) + 0x430u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x104u);
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(29) + 0x438u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(29) + 0x440u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x400u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x408u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x410u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x418u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(29) + 0x448u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(29) + 0x450u));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(29) + 0x458u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(29) + 0x460u));
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(29) + 0x468u));
    BZ_D(15) = ld<uint64_t>(call, (BZ_W(29) + 0x470u));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(9));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x478u));
    st<uint16_t>(call, (BZ_W(29) + 0x6u), static_cast<uint16_t>(BZ_W(17)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(14));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4d0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(15));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(16));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x480u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x488u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(29) + 0x490u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(29) + 0x498u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(29) + 0x4a0u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(29) + 0x4a8u));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0xa8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0xb8u), BZ_D(9)); if (call.callGuest(8, 0x21dcd0u, 0x1dd830u)) return;
L_1dd830:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4d0u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x144u); if (call.callGuest(8, 0x21dcd0u, 0x1dd83cu)) return;
L_1dd83c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4d0u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x184u); if (call.callGuest(8, 0x21dcd0u, 0x1dd848u)) return;
L_1dd848:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c4u); if (call.callGuest(8, 0x1dec70u, 0x1dd858u)) return; // mcWrite__10MemoryCardPvi
L_1dd858:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    { const bool c = BZ_SD(3) >= 0;  if (c) { goto L_1dd86c; } }
L_1dd864:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1dd880;
L_1dd86c:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x1dd874u)) return; // mcClose__10MemoryCard
L_1dd874:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
L_1dd880:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x570u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x560u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x550u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x540u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x530u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x520u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x510u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x500u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x4f0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x4e0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x580u); return; }
}
TMB_RESUMES(0x1dd5d0, 0x1dd614u, 0x1dd628u, 0x1dd63cu, 0x1dd730u, 0x1dd740u, 0x1dd764u, 0x1dd830u, 0x1dd83cu, 0x1dd848u, 0x1dd858u, 0x1dd864u, 0x1dd86cu, 0x1dd874u, 0x1dd880u);

TMB_WAITS(0x1dd5d0);
// createEmptyFile__10MemoryCardPCc
TMB_ROUTINE(0x1dd8b0, "createEmptyFile__10MemoryCardPCc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd8ccu: goto L_1dd8cc;
    case 0x1dd8f0u: goto L_1dd8f0;
    case 0x1dd8fcu: goto L_1dd8fc;
    case 0x1dd904u: goto L_1dd904;
    case 0x1dd90cu: goto L_1dd90c;
    case 0x1dd918u: goto L_1dd918;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x203u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1debd8u, 0x1dd8ccu)) return; // mcOpen__10MemoryCardPcib
L_1dd8cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1dd8fc; } }
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1dec70u, 0x1dd8f0u)) return; // mcWrite__10MemoryCardPvi
L_1dd8f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(3) >= 0;  if (c) { goto L_1dd904; } }
L_1dd8fc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1dd918;
L_1dd904:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x1dd90cu)) return; // mcClose__10MemoryCard
L_1dd90c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
L_1dd918:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dd8b0, 0x1dd8ccu, 0x1dd8f0u, 0x1dd8fcu, 0x1dd904u, 0x1dd90cu, 0x1dd918u);

TMB_WAITS(0x1dd8b0);
// doesFileExist__10MemoryCardPc
TMB_ROUTINE(0x1dd928, "doesFileExist__10MemoryCardPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd954u: goto L_1dd954;
    case 0x1dd96cu: goto L_1dd96c;
    case 0x1dd97cu: goto L_1dd97c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); if (call.callGuest(8, 0x2070f0u, 0x1dd954u)) return;
L_1dd954:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dd96cu)) return;
L_1dd96c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = BZ_SD(0) < BZ_SD(2) ? 1u : 0u; if (c) { goto L_1dd97c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1dd97c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1dd928, 0x1dd954u, 0x1dd96cu, 0x1dd97cu);

TMB_WAITS(0x1dd928);
// getFileAttr__10MemoryCardPc
TMB_ROUTINE(0x1dd990, "getFileAttr__10MemoryCardPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dd9c4u: goto L_1dd9c4;
    case 0x1dd9d4u: goto L_1dd9d4;
    case 0x1dd9e8u: goto L_1dd9e8;
    case 0x1dd9ecu: goto L_1dd9ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2)); if (call.callGuest(8, 0x2070f0u, 0x1dd9c4u)) return;
L_1dd9c4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dd9d4u)) return;
L_1dd9d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(3) >= 0; BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1dd9e8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1dd9ec;
L_1dd9e8:;
    BZ_D(2) = BZ_D(2) & 0x80ull;
L_1dd9ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1dd990, 0x1dd9c4u, 0x1dd9d4u, 0x1dd9e8u, 0x1dd9ecu);

TMB_WAITS(0x1dd990);
// isFileClosed__10MemoryCardPc
TMB_ROUTINE(0x1dda00, "isFileClosed__10MemoryCardPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dda10u: goto L_1dda10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1dd990u, 0x1dda10u)) return; // getFileAttr__10MemoryCardPc
L_1dda10:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1dda00, 0x1dda10u);

TMB_WAITS(0x1dda00);
// deleteUserDirectory__10MemoryCardPc
TMB_ROUTINE(0x1dda20, "deleteUserDirectory__10MemoryCardPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dda50u: goto L_1dda50;
    case 0x1dda70u: goto L_1dda70;
    case 0x1dda88u: goto L_1dda88;
    case 0x1dda9cu: goto L_1dda9c;
    case 0x1ddaa4u: goto L_1ddaa4;
    case 0x1ddad8u: goto L_1ddad8;
    case 0x1ddaf8u: goto L_1ddaf8;
    case 0x1ddb0cu: goto L_1ddb0c;
    case 0x1ddb1cu: goto L_1ddb1c;
    case 0x1ddb2cu: goto L_1ddb2c;
    case 0x1ddb40u: goto L_1ddb40;
    case 0x1ddb50u: goto L_1ddb50;
    case 0x1ddb60u: goto L_1ddb60;
    case 0x1ddb6cu: goto L_1ddb6c;
    case 0x1ddb74u: goto L_1ddb74;
    case 0x1ddb80u: goto L_1ddb80;
    case 0x1ddb90u: goto L_1ddb90;
    case 0x1ddba4u: goto L_1ddba4;
    case 0x1ddba8u: goto L_1ddba8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20)); if (call.callGuest(8, 0x1de0d0u, 0x1dda50u)) return; // checkMemoryCardStatus__10MemoryCard
L_1dda50:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) != BZ_D(18); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1ddba8; } }
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1ddec8u, 0x1dda70u)) return; // getDirNameFromUserName__10MemoryCardPcT1
L_1dda70:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) != BZ_D(18); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1ddba8; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1dda88u)) return;
L_1dda88:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb910u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1dda9cu)) return;
L_1dda9c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1ddaa4u)) return;
L_1ddaa4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0x2ec0u);
    BZ_D(3) = ldl(call, (BZ_W(9) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(9), BZ_D(3));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(9) + 0x8u))));
    sdl(call, (BZ_W(17) + 0x7u), BZ_D(3));
    sdr(call, BZ_W(17), BZ_D(3));
    st<uint8_t>(call, (BZ_W(17) + 0x8u), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2073d8u, 0x1ddad8u)) return;
L_1ddad8:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x54u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1ddaf8u)) return;
L_1ddaf8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1ddb6c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xcu); if (call.callGuest(8, 0x21dcd0u, 0x1ddb0cu)) return;
L_1ddb0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); if (call.callGuest(8, 0x2073d8u, 0x1ddb1cu)) return;
L_1ddb1c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1ddb2cu)) return;
L_1ddb2c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1ddb6c; } }
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1ddb40u)) return;
L_1ddb40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); if (call.callGuest(8, 0x2073d8u, 0x1ddb50u)) return;
L_1ddb50:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1ddb60u)) return;
L_1ddb60:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    { const bool c = BZ_SD(3) >= 0; if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); goto L_1ddb74; } }
L_1ddb6c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1ddba4;
L_1ddb74:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u))); if (call.callGuest(8, 0x2073d8u, 0x1ddb80u)) return;
L_1ddb80:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1ddb90u)) return;
L_1ddb90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(19);
L_1ddba4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1ddba8:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1dda20, 0x1dda50u, 0x1dda70u, 0x1dda88u, 0x1dda9cu, 0x1ddaa4u, 0x1ddad8u, 0x1ddaf8u, 0x1ddb0cu, 0x1ddb1cu, 0x1ddb2cu, 0x1ddb40u, 0x1ddb50u, 0x1ddb60u, 0x1ddb6cu, 0x1ddb74u, 0x1ddb80u, 0x1ddb90u, 0x1ddba4u, 0x1ddba8u);

TMB_WAITS(0x1dda20);
// getUserDirectoryListing__10MemoryCardPA31_cPi
TMB_ROUTINE(0x1ddbc8, "getUserDirectoryListing__10MemoryCardPA31_cPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ddbf0u: goto L_1ddbf0;
    case 0x1ddc2cu: goto L_1ddc2c;
    case 0x1ddc44u: goto L_1ddc44;
    case 0x1ddc58u: goto L_1ddc58;
    case 0x1ddc68u: goto L_1ddc68;
    case 0x1ddc80u: goto L_1ddc80;
    case 0x1ddc90u: goto L_1ddc90;
    case 0x1ddc94u: goto L_1ddc94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(17), BZ_W(0)); if (call.callGuest(8, 0x1de0d0u, 0x1ddbf0u)) return; // checkMemoryCardStatus__10MemoryCard
L_1ddbf0:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_1ddc94; } }
    BZ_D(2) = 0x500000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xffffb928u));
    BZ_D(9) = 0x670000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4c0u);
    st<uint16_t>(call, BZ_W(29), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x32u); if (call.callGuest(8, 0x2070f0u, 0x1ddc2cu)) return;
L_1ddc2c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x14u); if (call.callGuest(8, 0x206e78u, 0x1ddc44u)) return;
L_1ddc44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    { const bool c = BZ_SD(2) >= 0; if (c) { st<uint32_t>(call, BZ_W(17), BZ_W(2)); goto L_1ddc58; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1ddc94;
L_1ddc58:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ddc90; } }
    BZ_D(17) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 6);
L_1ddc68:;
    BZ_D(4) = bozo::sx32(BZ_W(16) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x4e0u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21dcd0u, 0x1ddc80u)) return;
L_1ddc80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 6); if (c) { if (call.checkpoint(32, 0x1ddc68u)) return; goto L_1ddc68; } }
L_1ddc90:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1ddc94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ddbc8, 0x1ddbf0u, 0x1ddc2cu, 0x1ddc44u, 0x1ddc58u, 0x1ddc68u, 0x1ddc80u, 0x1ddc90u, 0x1ddc94u);

TMB_WAITS(0x1ddbc8);
// writeSaveDataSinglePlayer__10MemoryCardPiP14MemoryCardData
TMB_ROUTINE(0x1ddcb0, "writeSaveDataSinglePlayer__10MemoryCardPiP14MemoryCardData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ddcf8u: goto L_1ddcf8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(3) = ldl(call, (BZ_W(2) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(2), BZ_D(3));
    BZ_D(4) = ldl(call, (BZ_W(2) + 0xfu), BZ_D(4));
    BZ_D(4) = ldr(call, (BZ_W(2) + 0x8u), BZ_D(4));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(3));
    sdr(call, BZ_W(5), BZ_D(3));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(4));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(4));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2ed0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x21d1c8u, 0x1ddcf8u)) return;
L_1ddcf8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1ddcb0, 0x1ddcf8u);

TMB_WAITS(0x1ddcb0);
// readSaveDataSinglePlayer__10MemoryCardP14MemoryCardData
TMB_ROUTINE(0x1ddd08, "readSaveDataSinglePlayer__10MemoryCardP14MemoryCardData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ddd30u: goto L_1ddd30;
    case 0x1ddd40u: goto L_1ddd40;
    case 0x1ddd5cu: goto L_1ddd5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x1ddd30u)) return;
L_1ddd30:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1decb8u, 0x1ddd40u)) return; // mcRead__10MemoryCardPvi
L_1ddd40:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2f18u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); if (call.callGuest(8, 0x21d1c8u, 0x1ddd5cu)) return;
L_1ddd5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ddd08, 0x1ddd30u, 0x1ddd40u, 0x1ddd5cu);

TMB_WAITS(0x1ddd08);
// formatMemoryCard__10MemoryCard
TMB_ROUTINE(0x1ddd78, "formatMemoryCard__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ddd98u: goto L_1ddd98;
    case 0x1dddb4u: goto L_1dddb4;
    case 0x1dddc8u: goto L_1dddc8;
    case 0x1ddde0u: goto L_1ddde0;
    case 0x1dddf4u: goto L_1dddf4;
    case 0x1dde08u: goto L_1dde08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); if (call.callGuest(8, 0x207348u, 0x1ddd98u)) return;
L_1ddd98:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dddb4u)) return;
L_1dddb4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    { const bool c = BZ_SD(3) >= 0; if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); goto L_1dddc8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1dde08;
L_1dddc8:;
    BZ_D(6) = BZ_D(29) | 0x8ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(7) = BZ_D(29) | 0xcull;
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x206fb8u, 0x1ddde0u)) return;
L_1ddde0:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dddf4u)) return;
L_1dddf4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(16);
L_1dde08:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ddd78, 0x1ddd98u, 0x1dddb4u, 0x1dddc8u, 0x1ddde0u, 0x1dddf4u, 0x1dde08u);

TMB_WAITS(0x1ddd78);
// unformatMemoryCard__10MemoryCard
TMB_ROUTINE(0x1dde20, "unformatMemoryCard__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dde40u: goto L_1dde40;
    case 0x1dde5cu: goto L_1dde5c;
    case 0x1dde70u: goto L_1dde70;
    case 0x1dde88u: goto L_1dde88;
    case 0x1dde9cu: goto L_1dde9c;
    case 0x1ddeb0u: goto L_1ddeb0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); if (call.callGuest(8, 0x207798u, 0x1dde40u)) return;
L_1dde40:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dde5cu)) return;
L_1dde5c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    { const bool c = BZ_SD(3) >= 0; if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u))); goto L_1dde70; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1ddeb0;
L_1dde70:;
    BZ_D(6) = BZ_D(29) | 0x8ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(7) = BZ_D(29) | 0xcull;
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x206fb8u, 0x1dde88u)) return;
L_1dde88:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dde9cu)) return;
L_1dde9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(16);
L_1ddeb0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1dde20, 0x1dde40u, 0x1dde5cu, 0x1dde70u, 0x1dde88u, 0x1dde9cu, 0x1ddeb0u);

TMB_WAITS(0x1dde20);
// getDirNameFromUserName__10MemoryCardPcT1
TMB_ROUTINE(0x1ddec8, "getDirNameFromUserName__10MemoryCardPcT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ddf0cu: goto L_1ddf0c;
    case 0x1ddf30u: goto L_1ddf30;
    case 0x1ddf44u: goto L_1ddf44;
    case 0x1ddf64u: goto L_1ddf64;
    case 0x1ddf80u: goto L_1ddf80;
    case 0x1ddf8cu: goto L_1ddf8c;
    case 0x1ddf94u: goto L_1ddf94;
    case 0x1ddfa0u: goto L_1ddfa0;
    case 0x1ddfb0u: goto L_1ddfb0;
    case 0x1ddfc8u: goto L_1ddfc8;
    case 0x1ddfd8u: goto L_1ddfd8;
    case 0x1ddfecu: goto L_1ddfec;
    case 0x1de004u: goto L_1de004;
    case 0x1de018u: goto L_1de018;
    case 0x1de034u: goto L_1de034;
    case 0x1de048u: goto L_1de048;
    case 0x1de05cu: goto L_1de05c;
    case 0x1de068u: goto L_1de068;
    case 0x1de070u: goto L_1de070;
    case 0x1de088u: goto L_1de088;
    case 0x1de0a0u: goto L_1de0a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffb30u);
    st<uint64_t>(call, (BZ_W(29) + 0x450u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x4b0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x470u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x4c0u), BZ_D(31));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x4a0u), BZ_D(23));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x490u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x480u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x460u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x440u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x430u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x420u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x424u), BZ_W(6)); if (call.callGuest(8, 0x1de0d0u, 0x1ddf0cu)) return; // checkMemoryCardStatus__10MemoryCard
L_1ddf0c:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_1de0a0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x400u);
    BZ_D(5) = 0x4c0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1ddf30u)) return;
L_1ddf30:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb928u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x21df20u, 0x1ddf44u)) return;
L_1ddf44:;
    BZ_D(9) = 0x670000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x48u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1140u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2070f0u, 0x1ddf64u)) return;
L_1ddf64:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x410u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint32_t>(call, (BZ_W(29) + 0x410u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x414u); if (call.callGuest(8, 0x206e78u, 0x1ddf80u)) return;
L_1ddf80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x414u)));
    { const bool c = BZ_SD(3) >= 0; BZ_D(23) = 0x670000ull; if (c) { goto L_1ddf94; } }
L_1ddf8c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1de0a0;
L_1ddf94:;
    BZ_D(22) = 0x4f0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x418u); goto L_1ddfb0;
L_1ddfa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x414u)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1de0a0; } }
L_1ddfb0:;
    BZ_D(2) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x1160u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1ddfc8u)) return;
L_1ddfc8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x2eb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1ddfd8u)) return;
L_1ddfd8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x48u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x206990u, 0x1ddfecu)) return;
L_1ddfec:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x410u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x410u);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de004u)) return;
L_1de004:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x418u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { if (call.checkpoint(32, 0x1ddf8cu)) return; goto L_1ddf8c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3c4u); if (call.callGuest(8, 0x206c60u, 0x1de018u)) return;
L_1de018:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x41cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(29) + 0x410u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de034u)) return;
L_1de034:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x41cu)));
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x420u))); if (c) { if (call.checkpoint(32, 0x1ddf8cu)) return; goto L_1ddf8c; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xf0u); if (call.callGuest(8, 0x21db8cu, 0x1de048u)) return;
L_1de048:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x424u))); if (c) { goto L_1de068; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x21dcd0u, 0x1de05cu)) return;
L_1de05c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4cu); if (call.callGuest(8, 0x21dcd0u, 0x1de068u)) return;
L_1de068:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x418u))); if (call.callGuest(8, 0x206ab0u, 0x1de070u)) return;
L_1de070:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x410u), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de088u)) return;
L_1de088:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x41cu)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de0a0; } }
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { if (call.checkpoint(32, 0x1ddfa0u)) return; goto L_1ddfa0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1de0a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x4c0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x4b0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x4a0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x490u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x480u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x470u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x460u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x450u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x440u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x430u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x4d0u); return; }
}
TMB_RESUMES(0x1ddec8, 0x1ddf0cu, 0x1ddf30u, 0x1ddf44u, 0x1ddf64u, 0x1ddf80u, 0x1ddf8cu, 0x1ddf94u, 0x1ddfa0u, 0x1ddfb0u, 0x1ddfc8u, 0x1ddfd8u, 0x1ddfecu, 0x1de004u, 0x1de018u, 0x1de034u, 0x1de048u, 0x1de05cu, 0x1de068u, 0x1de070u, 0x1de088u, 0x1de0a0u);

TMB_WAITS(0x1ddec8);
// checkMemoryCardStatus__10MemoryCard
TMB_ROUTINE(0x1de0d0, "checkMemoryCardStatus__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de0f8u: goto L_1de0f8;
    case 0x1de10cu: goto L_1de10c;
    case 0x1de120u: goto L_1de120;
    case 0x1de14cu: goto L_1de14c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(7) = BZ_D(29) | 0x4ull;
    BZ_D(8) = BZ_D(29) | 0x8ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x48u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x44u))); if (call.callGuest(8, 0x206fb8u, 0x1de0f8u)) return;
L_1de0f8:;
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0xcull;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x206e78u, 0x1de10cu)) return;
L_1de10c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    { const bool c = BZ_SD(3) > 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_1de120; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1de14c;
L_1de120:;
    BZ_D(2) = BZ_SD(4) < -9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1de14c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1de14c; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = BZ_D(16) < BZ_D(3) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(16);
L_1de14c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1de0d0, 0x1de0f8u, 0x1de10cu, 0x1de120u, 0x1de14cu);

TMB_WAITS(0x1de0d0);
// returnAvailableSpace__10MemoryCard
TMB_ROUTINE(0x1de160, "returnAvailableSpace__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de180u: goto L_1de180;
    case 0x1de198u: goto L_1de198;
    case 0x1de1a8u: goto L_1de1a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(29) | 0x4ull;
    BZ_D(8) = BZ_D(29) | 0x8ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x48u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x44u))); if (call.callGuest(8, 0x206fb8u, 0x1de180u)) return;
L_1de180:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(3));
    BZ_D(5) = BZ_D(29) | 0xcull;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x206e78u, 0x1de198u)) return;
L_1de198:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de1a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_1de1a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1de160, 0x1de180u, 0x1de198u, 0x1de1a8u);

TMB_WAITS(0x1de160);
// returnUserDirectoryMemoryConsumption__10MemoryCardPcPi
TMB_ROUTINE(0x1de1b8, "returnUserDirectoryMemoryConsumption__10MemoryCardPcPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de1e8u: goto L_1de1e8;
    case 0x1de204u: goto L_1de204;
    case 0x1de218u: goto L_1de218;
    case 0x1de22cu: goto L_1de22c;
    case 0x1de23cu: goto L_1de23c;
    case 0x1de250u: goto L_1de250;
    case 0x1de26cu: goto L_1de26c;
    case 0x1de280u: goto L_1de280;
    case 0x1de29cu: goto L_1de29c;
    case 0x1de2b0u: goto L_1de2b0;
    case 0x1de2c8u: goto L_1de2c8;
    case 0x1de2d4u: goto L_1de2d4;
    case 0x1de2dcu: goto L_1de2dc;
    case 0x1de2ecu: goto L_1de2ec;
    case 0x1de2f0u: goto L_1de2f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1de0d0u, 0x1de1e8u)) return; // checkMemoryCardStatus__10MemoryCard
L_1de1e8:;
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1de2f0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ddec8u, 0x1de204u)) return; // getDirNameFromUserName__10MemoryCardPcT1
L_1de204:;
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1de2f0; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1de218u)) return;
L_1de218:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb910u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1de22cu)) return;
L_1de22c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1de23cu)) return;
L_1de23c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x48u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x206990u, 0x1de250u)) return;
L_1de250:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x64u); if (call.callGuest(8, 0x206e78u, 0x1de26cu)) return;
L_1de26c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_1de2d4; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x206c60u, 0x1de280u)) return;
L_1de280:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x68u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de29cu)) return;
L_1de29c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de2ec; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u))); if (call.callGuest(8, 0x206ab0u, 0x1de2b0u)) return;
L_1de2b0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de2c8u)) return;
L_1de2c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    { const bool c = BZ_SD(3) >= 0; if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3cu))); goto L_1de2dc; } }
L_1de2d4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1de2ec;
L_1de2dc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(20), BZ_W(3));
L_1de2ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1de2f0:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1de1b8, 0x1de1e8u, 0x1de204u, 0x1de218u, 0x1de22cu, 0x1de23cu, 0x1de250u, 0x1de26cu, 0x1de280u, 0x1de29cu, 0x1de2b0u, 0x1de2c8u, 0x1de2d4u, 0x1de2dcu, 0x1de2ecu, 0x1de2f0u);

TMB_WAITS(0x1de1b8);
// mcSeek__10MemoryCardii
TMB_ROUTINE(0x1de310, "mcSeek__10MemoryCardii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de328u: goto L_1de328;
    case 0x1de340u: goto L_1de340;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x206b40u, 0x1de328u)) return;
L_1de328:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de340u)) return;
L_1de340:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1de310, 0x1de328u, 0x1de340u);

TMB_WAITS(0x1de310);
// setSlot__10MemoryCardii
TMB_ROUTINE(0x1de350, "setSlot__10MemoryCardii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_W(6)); return; }
}

// listDirectory__10MemoryCardPc
TMB_ROUTINE(0x1de368, "listDirectory__10MemoryCardPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de388u: goto L_1de388;
    case 0x1de3a4u: goto L_1de3a4;
    case 0x1de3b4u: goto L_1de3b4;
    case 0x1de3d4u: goto L_1de3d4;
    case 0x1de3e4u: goto L_1de3e4;
    case 0x1de3f8u: goto L_1de3f8;
    case 0x1de408u: goto L_1de408;
    case 0x1de420u: goto L_1de420;
    case 0x1de430u: goto L_1de430;
    case 0x1de444u: goto L_1de444;
    case 0x1de448u: goto L_1de448;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18)); if (call.callGuest(8, 0x1de0d0u, 0x1de388u)) return; // checkMemoryCardStatus__10MemoryCard
L_1de388:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_1de448; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1de3a4u)) return;
L_1de3a4:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb930u); if (call.callGuest(8, 0x21d8d0u, 0x1de3b4u)) return; // strcat
L_1de3b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(9) = 0x670000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1dc0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2070f0u, 0x1de3d4u)) return;
L_1de3d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x206e78u, 0x1de3e4u)) return;
L_1de3e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    { const bool c = BZ_SD(3) >= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_1de3f8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1de448;
L_1de3f8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2f50u);
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1de408u)) return;
L_1de408:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = 0x4f0000ull; if (c) { goto L_1de444; } }
    BZ_D(17) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 6);
L_1de420:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1de0u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2f70u); if (call.callGuest(8, 0x21d1c8u, 0x1de430u)) return;
L_1de430:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 6); if (c) { if (call.checkpoint(32, 0x1de420u)) return; goto L_1de420; } }
L_1de444:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1de448:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1de368, 0x1de388u, 0x1de3a4u, 0x1de3b4u, 0x1de3d4u, 0x1de3e4u, 0x1de3f8u, 0x1de408u, 0x1de420u, 0x1de430u, 0x1de444u, 0x1de448u);

TMB_WAITS(0x1de368);
// saveFileToHost__10MemoryCardPc
TMB_ROUTINE(0x1de460, "saveFileToHost__10MemoryCardPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de49cu: goto L_1de49c;
    case 0x1de4b0u: goto L_1de4b0;
    case 0x1de4c4u: goto L_1de4c4;
    case 0x1de4d4u: goto L_1de4d4;
    case 0x1de4e8u: goto L_1de4e8;
    case 0x1de500u: goto L_1de500;
    case 0x1de504u: goto L_1de504;
    case 0x1de514u: goto L_1de514;
    case 0x1de52cu: goto L_1de52c;
    case 0x1de53cu: goto L_1de53c;
    case 0x1de544u: goto L_1de544;
    case 0x1de558u: goto L_1de558;
    case 0x1de564u: goto L_1de564;
    case 0x1de578u: goto L_1de578;
    case 0x1de58cu: goto L_1de58c;
    case 0x1de5a8u: goto L_1de5a8;
    case 0x1de5bcu: goto L_1de5bc;
    case 0x1de5d4u: goto L_1de5d4;
    case 0x1de5e4u: goto L_1de5e4;
    case 0x1de5ecu: goto L_1de5ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff740u);
    st<uint64_t>(call, (BZ_W(29) + 0x850u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x840u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x860u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x203u);
    st<uint64_t>(call, (BZ_W(29) + 0x8b0u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2f80u);
    st<uint64_t>(call, (BZ_W(29) + 0x8a0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x890u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x880u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x870u), BZ_D(19)); if (call.callGuest(8, 0x226f50u, 0x1de49cu)) return;
L_1de49c:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(18) < 0; BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1de53c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x1de4b0u)) return;
L_1de4b0:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb910u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1de4c4u)) return;
L_1de4c4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1de4d4u)) return;
L_1de4d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u))); goto L_1de504; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (call.callGuest(8, 0x206ab0u, 0x1de4e8u)) return;
L_1de4e8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x830u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x830u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de500u)) return;
L_1de500:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
L_1de504:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x48u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x206990u, 0x1de514u)) return;
L_1de514:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x834u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x834u);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x8u); if (call.callGuest(8, 0x206e78u, 0x1de52cu)) return;
L_1de52c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3)); if (c) { goto L_1de544; } }
L_1de53c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1de5ec;
L_1de544:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x838u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
L_1de558:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x800u); if (call.callGuest(8, 0x206c60u, 0x1de564u)) return;
L_1de564:;
    st<uint32_t>(call, (BZ_W(29) + 0x838u), BZ_W(22));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de578u)) return;
L_1de578:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x227598u, 0x1de58cu)) return;
L_1de58c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de5ec; } }
    { const bool c = BZ_D(16) == BZ_D(21); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (call.checkpoint(32, 0x1de558u)) return; goto L_1de558; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x227110u, 0x1de5a8u)) return;
L_1de5a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1de5e4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (call.callGuest(8, 0x206ab0u, 0x1de5bcu)) return;
L_1de5bc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x83cu), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x83cu);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de5d4u)) return;
L_1de5d4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1de5e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
L_1de5ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x8b0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x8a0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x890u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x880u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x870u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x860u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x850u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x840u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x8c0u); return; }
}
TMB_RESUMES(0x1de460, 0x1de49cu, 0x1de4b0u, 0x1de4c4u, 0x1de4d4u, 0x1de4e8u, 0x1de500u, 0x1de504u, 0x1de514u, 0x1de52cu, 0x1de53cu, 0x1de544u, 0x1de558u, 0x1de564u, 0x1de578u, 0x1de58cu, 0x1de5a8u, 0x1de5bcu, 0x1de5d4u, 0x1de5e4u, 0x1de5ecu);

TMB_WAITS(0x1de460);
// makeFillerFile__10MemoryCardi
TMB_ROUTINE(0x1de618, "makeFillerFile__10MemoryCardi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de640u: goto L_1de640;
    case 0x1de668u: goto L_1de668;
    case 0x1de684u: goto L_1de684;
    case 0x1de6b8u: goto L_1de6b8;
    case 0x1de6c8u: goto L_1de6c8;
    case 0x1de6dcu: goto L_1de6dc;
    case 0x1de6f4u: goto L_1de6f4;
    case 0x1de6f8u: goto L_1de6f8;
    case 0x1de708u: goto L_1de708;
    case 0x1de720u: goto L_1de720;
    case 0x1de744u: goto L_1de744;
    case 0x1de75cu: goto L_1de75c;
    case 0x1de774u: goto L_1de774;
    case 0x1de780u: goto L_1de780;
    case 0x1de788u: goto L_1de788;
    case 0x1de798u: goto L_1de798;
    case 0x1de7b0u: goto L_1de7b0;
    case 0x1de7c4u: goto L_1de7c4;
    case 0x1de7d0u: goto L_1de7d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17)); if (call.callGuest(8, 0x1de0d0u, 0x1de640u)) return; // checkMemoryCardStatus__10MemoryCard
L_1de640:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_1de7d0; } }
    BZ_D(19) = 0x500000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0xffffb938u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x206a78u, 0x1de668u)) return;
L_1de668:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de684u)) return;
L_1de684:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(3) < 0; BZ_D(5) = 0x500000ull; if (c) { goto L_1de780; } }
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x6u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb910u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xffffb938u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint16_t>(call, (BZ_W(29) + 0x4u), static_cast<uint16_t>(BZ_W(7)));
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint8_t>(call, (BZ_W(29) + 0x6u), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x21df20u, 0x1de6b8u)) return;
L_1de6b8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x1de6c8u)) return;
L_1de6c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u))); goto L_1de6f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x206ab0u, 0x1de6dcu)) return;
L_1de6dc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x44u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de6f4u)) return;
L_1de6f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
L_1de6f8:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x203u); if (call.callGuest(8, 0x206990u, 0x1de708u)) return;
L_1de708:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x48u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x8u); if (call.callGuest(8, 0x206e78u, 0x1de720u)) return;
L_1de720:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(18));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de7d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1de160u, 0x1de744u)) return; // returnAvailableSpace__10MemoryCard
L_1de744:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(20));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(2) << 10); if (call.callGuest(8, 0x206d38u, 0x1de75cu)) return;
L_1de75c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x4cu);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de774u)) return;
L_1de774:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(4) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_1de788; } }
L_1de780:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1de7d0;
L_1de788:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1de7c4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x206ab0u, 0x1de798u)) return;
L_1de798:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1de7b0u)) return;
L_1de7b0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1de7c4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(18);
L_1de7d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1de618, 0x1de640u, 0x1de668u, 0x1de684u, 0x1de6b8u, 0x1de6c8u, 0x1de6dcu, 0x1de6f4u, 0x1de6f8u, 0x1de708u, 0x1de720u, 0x1de744u, 0x1de75cu, 0x1de774u, 0x1de780u, 0x1de788u, 0x1de798u, 0x1de7b0u, 0x1de7c4u, 0x1de7d0u);

TMB_WAITS(0x1de618);
// Sjis2Ascii__FPUc
TMB_ROUTINE(0x1de7f0, "Sjis2Ascii__FPUc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de84cu: goto L_1de84c;
    case 0x1de858u: goto L_1de858;
    case 0x1de878u: goto L_1de878;
    case 0x1de87cu: goto L_1de87c;
    case 0x1de8a4u: goto L_1de8a4;
    case 0x1de8b0u: goto L_1de8b0;
    case 0x1de8b8u: goto L_1de8b8;
    default: break;
    }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x1u));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x7fu);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de8b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x82u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(8) = 0x4c0000ull; if (c) { goto L_1de858; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffb1u);
    BZ_D(2) = BZ_D(2) < 0xbull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffe1u); if (c) { goto L_1de84c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffa0u);
    BZ_D(2) = BZ_D(2) < 0x1bull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffe1u); if (c) { goto L_1de84c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7fu);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) < 0x1bull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffe0u); if (c) { goto L_1de8b0; } }
L_1de84c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24)); goto L_1de8b8;
L_1de858:;
    BZ_D(7) = BZ_D(3) & 0xffffull;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(8) + 0x4980u));
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x4980u);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de878; } }
    BZ_D(9) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x2u)))); goto L_1de8a4;
L_1de878:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
L_1de87c:;
    BZ_D(2) = BZ_SD(6) < 33ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(8) + 0x4980u); if (c) { goto L_1de8a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(7) != BZ_D(3); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x1de87cu)) return; goto L_1de87c; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(9) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x2u))));
L_1de8a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x21u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { goto L_1de8b8; } }
L_1de8b0:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1de8b8:;
    { BZ_D(2) = BZ_D(9) + BZ_D(0); return; }
}
TMB_RESUMES(0x1de7f0, 0x1de84cu, 0x1de858u, 0x1de878u, 0x1de87cu, 0x1de8a4u, 0x1de8b0u, 0x1de8b8u);

// Sjis2AsciiString__FPUcPc
TMB_ROUTINE(0x1de8c0, "Sjis2AsciiString__FPUcPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de8f0u: goto L_1de8f0;
    case 0x1de8f8u: goto L_1de8f8;
    case 0x1de904u: goto L_1de904;
    case 0x1de918u: goto L_1de918;
    case 0x1de940u: goto L_1de940;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1de8f0u)) return;
L_1de8f0:;
    BZ_D(19) = bozo::sx32(BZ_W(2) >> 1); goto L_1de904;
L_1de8f8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1de904:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(17)); if (c) { goto L_1de940; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1de7f0u, 0x1de918u)) return; // Sjis2Ascii__FPUc
L_1de918:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(17)); if (c) { if (call.checkpoint(32, 0x1de8f8u)) return; goto L_1de8f8; } }
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0xffffb940u);
    BZ_D(2) = ldl(call, (BZ_W(5) + 0x7u), BZ_D(2));
    BZ_D(2) = ldr(call, BZ_W(5), BZ_D(2));
    sdl(call, (BZ_W(18) + 0x7u), BZ_D(2));
    sdr(call, BZ_W(18), BZ_D(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(17));
L_1de940:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1de8c0, 0x1de8f0u, 0x1de8f8u, 0x1de904u, 0x1de918u, 0x1de940u);

// IsSjis__FPUc
TMB_ROUTINE(0x1de968, "IsSjis__FPUc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de990u: goto L_1de990;
    case 0x1de998u: goto L_1de998;
    default: break;
    }
    BZ_D(4) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x7fu);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x20u); if (c) { goto L_1de990; } }
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1de998; } }
L_1de990:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_1de998:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { if (BZ_D(3) == 0) BZ_D(2) = BZ_D(0); return; }
}
TMB_RESUMES(0x1de968, 0x1de990u, 0x1de998u);

// IsAscii__FPc
TMB_ROUTINE(0x1de9a8, "IsAscii__FPc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(2) >> 7;
    { BZ_D(2) = BZ_D(2) ^ 0x1ull; return; }
}

// Ascii2Sjis__FUc
TMB_ROUTINE(0x1de9b8, "Ascii2Sjis__FUc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1de9e0u: goto L_1de9e0;
    case 0x1de9f8u: goto L_1de9f8;
    case 0x1dea0cu: goto L_1dea0c;
    case 0x1dea20u: goto L_1dea20;
    case 0x1dea34u: goto L_1dea34;
    case 0x1dea48u: goto L_1dea48;
    case 0x1dea64u: goto L_1dea64;
    case 0x1dea6cu: goto L_1dea6c;
    case 0x1dea90u: goto L_1dea90;
    case 0x1deab8u: goto L_1deab8;
    default: break;
    }
    BZ_D(6) = BZ_D(4) & 0xffull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1de9e0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1dea6c;
L_1de9e0:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffd0u);
    BZ_D(2) = BZ_D(2) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffc6u); if (c) { goto L_1de9f8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1dea6c;
L_1de9f8:;
    BZ_D(2) = BZ_D(2) < 0x7ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffbfu); if (c) { goto L_1dea0c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbu); goto L_1dea6c;
L_1dea0c:;
    BZ_D(2) = BZ_D(2) < 0x1aull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffa5u); if (c) { goto L_1dea20; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1dea6c;
L_1dea20:;
    BZ_D(2) = BZ_D(2) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffff9fu); if (c) { goto L_1dea34; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x25u); goto L_1dea6c;
L_1dea34:;
    BZ_D(2) = BZ_D(2) < 0x1aull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffff85u); if (c) { goto L_1dea48; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1dea6c;
L_1dea48:;
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3fu); if (c) { goto L_1dea6c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2f98u); if (call.callGuest(8, 0x21d1c8u, 0x1dea64u)) return;
L_1dea64:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1deab8;
L_1dea6c:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1fu); if (c) { goto L_1dea90; } }
    BZ_D(3) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4980u); // ascii_special
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(2)); goto L_1deab8;
L_1dea90:;
    BZ_D(3) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4a08u); // ascii_table
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(5));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = BZ_D(2) & 0xffffull;
L_1deab8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1de9b8, 0x1de9e0u, 0x1de9f8u, 0x1dea0cu, 0x1dea20u, 0x1dea34u, 0x1dea48u, 0x1dea64u, 0x1dea6cu, 0x1dea90u, 0x1deab8u);

// AsciiString2Sjis__FPUcPUs
TMB_ROUTINE(0x1deac8, "AsciiString2Sjis__FPUcPUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1deaf4u: goto L_1deaf4;
    case 0x1deb00u: goto L_1deb00;
    case 0x1deb10u: goto L_1deb10;
    case 0x1deb34u: goto L_1deb34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (call.callGuest(8, 0x21dde4u, 0x1deaf4u)) return;
L_1deaf4:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(18) <= 0; BZ_D(17) = BZ_D(20) + BZ_D(0); if (c) { goto L_1deb34; } }
L_1deb00:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x1de9b8u, 0x1deb10u)) return; // Ascii2Sjis__FUc
L_1deb10:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(4) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(3) = BZ_D(3) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 8);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint16_t>(call, BZ_W(17), static_cast<uint16_t>(BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2u); if (c) { if (call.checkpoint(32, 0x1deb00u)) return; goto L_1deb00; } }
L_1deb34:;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1deac8, 0x1deaf4u, 0x1deb00u, 0x1deb10u, 0x1deb34u);

// SwapShort__FUs
TMB_ROUTINE(0x1deb60, "SwapShort__FUs", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = BZ_D(4) & 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 8);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    { BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16)); return; }
}

// mcClose__10MemoryCard
TMB_ROUTINE(0x1deb80, "mcClose__10MemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1deba4u: goto L_1deba4;
    case 0x1debbcu: goto L_1debbc;
    case 0x1debccu: goto L_1debcc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1debcc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x206ab0u, 0x1deba4u)) return;
L_1deba4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1debbcu)) return;
L_1debbc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1debcc:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1deb80, 0x1deba4u, 0x1debbcu, 0x1debccu);

TMB_WAITS(0x1deb80);
// mcOpen__10MemoryCardPcib
TMB_ROUTINE(0x1debd8, "mcOpen__10MemoryCardPcib", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dec08u: goto L_1dec08;
    case 0x1dec20u: goto L_1dec20;
    case 0x1dec34u: goto L_1dec34;
    case 0x1dec4cu: goto L_1dec4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1dec20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x206ab0u, 0x1dec08u)) return;
L_1dec08:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dec20u)) return;
L_1dec20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x206990u, 0x1dec34u)) return;
L_1dec34:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x206e78u, 0x1dec4cu)) return;
L_1dec4c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1debd8, 0x1dec08u, 0x1dec20u, 0x1dec34u, 0x1dec4cu);

TMB_WAITS(0x1debd8);
// mcWrite__10MemoryCardPvi
TMB_ROUTINE(0x1dec70, "mcWrite__10MemoryCardPvi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dec88u: goto L_1dec88;
    case 0x1deca0u: goto L_1deca0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x206d38u, 0x1dec88u)) return;
L_1dec88:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1deca0u)) return;
L_1deca0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dec70, 0x1dec88u, 0x1deca0u);

TMB_WAITS(0x1dec70);
// mcRead__10MemoryCardPvi
TMB_ROUTINE(0x1decb8, "mcRead__10MemoryCardPvi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1decd0u: goto L_1decd0;
    case 0x1dece8u: goto L_1dece8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x206c60u, 0x1decd0u)) return;
L_1decd0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x206e78u, 0x1dece8u)) return;
L_1dece8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1decb8, 0x1decd0u, 0x1dece8u);

TMB_WAITS(0x1decb8);
}
