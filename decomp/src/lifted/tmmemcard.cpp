// TMB decompilation: tmmemcard, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __17TwistedMemoryCard
TMB_ROUTINE(0x18bce8, "__17TwistedMemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18bcfcu: goto L_18bcfc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1dce68u, 0x18bcfcu)) return; // __10MemoryCard
L_18bcfc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x18bce8, 0x18bcfcu);

TMB_WAITS(0x18bce8);
// prep__17TwistedMemoryCard
TMB_ROUTINE(0x18bd20, "prep__17TwistedMemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18bd54u: goto L_18bd54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4f0000ull; if (c) { goto L_18bd54; } }
    BZ_D(6) = 0x4f0000ull;
    BZ_D(7) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffae30u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffae40u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffae50u);
    st<uint32_t>(call, (BZ_W(3) + 0x6cu), BZ_W(0)); if (call.callGuest(8, 0x1dcf30u, 0x18bd54u)) return; // initialize__10MemoryCardPcT1T1
L_18bd54:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x18bd20, 0x18bd54u);

// doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus
TMB_ROUTINE(0x18bd68, "doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18bd88u: goto L_18bd88;
    case 0x18bd9cu: goto L_18bd9c;
    case 0x18bdb0u: goto L_18bdb0;
    case 0x18bdc0u: goto L_18bdc0;
    case 0x18bdd4u: goto L_18bdd4;
    case 0x18bdf0u: goto L_18bdf0;
    case 0x18bdfcu: goto L_18bdfc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff970u);
    st<uint64_t>(call, (BZ_W(29) + 0x650u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x670u), BZ_D(18));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x660u), BZ_D(17)); if (call.callGuest(8, 0x18bd20u, 0x18bd88u)) return; // prep__17TwistedMemoryCard
L_18bd88:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (c) { goto L_18bd9c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18bdfc;
L_18bd9c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x640u);
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ddbc8u, 0x18bdb0u)) return; // getUserDirectoryListing__10MemoryCardPA31_cPi
L_18bdb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x640u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = 0x4f0000ull; if (c) { goto L_18bdf0; } }
L_18bdc0:;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xffffae60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffe0u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(4)); if (call.callGuest(8, 0x21db8cu, 0x18bdd4u)) return;
L_18bdd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x640u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(29) + 0x640u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x18bdc0u)) return; goto L_18bdc0; } }
L_18bdf0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(3));
L_18bdfc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x680u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x670u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x660u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x650u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x690u); return; }
}
TMB_RESUMES(0x18bd68, 0x18bd88u, 0x18bd9cu, 0x18bdb0u, 0x18bdc0u, 0x18bdd4u, 0x18bdf0u, 0x18bdfcu);

TMB_WAITS(0x18bd68);
// doesTwistedSaveExist__17TwistedMemoryCardR9_MCStatus
TMB_ROUTINE(0x18be18, "doesTwistedSaveExist__17TwistedMemoryCardR9_MCStatus", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18be34u: goto L_18be34;
    case 0x18be4cu: goto L_18be4c;
    case 0x18be60u: goto L_18be60;
    case 0x18be70u: goto L_18be70;
    case 0x18be80u: goto L_18be80;
    case 0x18be98u: goto L_18be98;
    case 0x18beb0u: goto L_18beb0;
    case 0x18bec4u: goto L_18bec4;
    case 0x18bed8u: goto L_18bed8;
    case 0x18bedcu: goto L_18bedc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x18bd68u, 0x18be34u)) return; // doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus
L_18be34:;
    BZ_D(16) = 0x4c0000ull;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x18be4cu)) return;
L_18be4c:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18be60u)) return;
L_18be60:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18be70u)) return;
L_18be70:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_18bed8; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dd928u, 0x18be80u)) return; // doesFileExist__10MemoryCardPc
L_18be80:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_18bed8; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18be98u)) return; // mcOpen__10MemoryCardPcib
L_18be98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_18bed8; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1decb8u, 0x18beb0u)) return; // mcRead__10MemoryCardPvi
L_18beb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18bedc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x18bec4u)) return; // mcClose__10MemoryCard
L_18bec4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (c) { goto L_18bed8; } }
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_18bedc;
L_18bed8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_18bedc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x18be18, 0x18be34u, 0x18be4cu, 0x18be60u, 0x18be70u, 0x18be80u, 0x18be98u, 0x18beb0u, 0x18bec4u, 0x18bed8u, 0x18bedcu);

TMB_WAITS(0x18be18);
// doesGlobalDataExist__17TwistedMemoryCard
TMB_ROUTINE(0x18bef8, "doesGlobalDataExist__17TwistedMemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18bf10u: goto L_18bf10;
    case 0x18bf24u: goto L_18bf24;
    case 0x18bf34u: goto L_18bf34;
    case 0x18bf3cu: goto L_18bf3c;
    case 0x18bf4cu: goto L_18bf4c;
    case 0x18bf60u: goto L_18bf60;
    case 0x18bf74u: goto L_18bf74;
    case 0x18bf80u: goto L_18bf80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x18bd20u, 0x18bf10u)) return; // prep__17TwistedMemoryCard
L_18bf10:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dcfe0u, 0x18bf24u)) return; // getCardInfo__10MemoryCardPi
L_18bf24:;
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_18bf3c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dcfe0u, 0x18bf34u)) return; // getCardInfo__10MemoryCardPi
L_18bf34:;
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18bf80; } }
L_18bf3c:;
    BZ_D(5) = 0x4c0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); if (call.callGuest(8, 0x21dcd0u, 0x18bf4cu)) return; // MemoryCard_m_directoryName
L_18bf4c:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18bf60u)) return;
L_18bf60:;
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6218u); // s_memCardGlobalSaveName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18bf74u)) return;
L_18bf74:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dd928u, 0x18bf80u)) return; // doesFileExist__10MemoryCardPc
L_18bf80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x18bef8, 0x18bf10u, 0x18bf24u, 0x18bf34u, 0x18bf3cu, 0x18bf4cu, 0x18bf60u, 0x18bf74u, 0x18bf80u);

TMB_WAITS(0x18bef8);
// doesCoopSaveExist__17TwistedMemoryCard
TMB_ROUTINE(0x18bf98, "doesCoopSaveExist__17TwistedMemoryCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18bfb0u: goto L_18bfb0;
    case 0x18bfc4u: goto L_18bfc4;
    case 0x18bfd4u: goto L_18bfd4;
    case 0x18bfdcu: goto L_18bfdc;
    case 0x18bfecu: goto L_18bfec;
    case 0x18c000u: goto L_18c000;
    case 0x18c014u: goto L_18c014;
    case 0x18c020u: goto L_18c020;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x18bd20u, 0x18bfb0u)) return; // prep__17TwistedMemoryCard
L_18bfb0:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dcfe0u, 0x18bfc4u)) return; // getCardInfo__10MemoryCardPi
L_18bfc4:;
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_18bfdc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dcfe0u, 0x18bfd4u)) return; // getCardInfo__10MemoryCardPi
L_18bfd4:;
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c020; } }
L_18bfdc:;
    BZ_D(5) = 0x4c0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); if (call.callGuest(8, 0x21dcd0u, 0x18bfecu)) return; // MemoryCard_m_directoryName
L_18bfec:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c000u)) return;
L_18c000:;
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6228u); // s_memCardCoopSaveName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c014u)) return;
L_18c014:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dd928u, 0x18c020u)) return; // doesFileExist__10MemoryCardPc
L_18c020:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x18bf98, 0x18bfb0u, 0x18bfc4u, 0x18bfd4u, 0x18bfdcu, 0x18bfecu, 0x18c000u, 0x18c014u, 0x18c020u);

TMB_WAITS(0x18bf98);
// saveGlobalData__17TwistedMemoryCardP19TmGlobalMemCardDatabb
TMB_ROUTINE(0x18c038, "saveGlobalData__17TwistedMemoryCardP19TmGlobalMemCardDatabb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18c06cu: goto L_18c06c;
    case 0x18c094u: goto L_18c094;
    case 0x18c0a4u: goto L_18c0a4;
    case 0x18c0bcu: goto L_18c0bc;
    case 0x18c0c4u: goto L_18c0c4;
    case 0x18c0ccu: goto L_18c0cc;
    case 0x18c0d0u: goto L_18c0d0;
    case 0x18c0d8u: goto L_18c0d8;
    case 0x18c0ecu: goto L_18c0ec;
    case 0x18c100u: goto L_18c100;
    case 0x18c13cu: goto L_18c13c;
    case 0x18c154u: goto L_18c154;
    case 0x18c1d8u: goto L_18c1d8;
    case 0x18c1f8u: goto L_18c1f8;
    case 0x18c270u: goto L_18c270;
    case 0x18c294u: goto L_18c294;
    case 0x18c2b8u: goto L_18c2b8;
    case 0x18c2dcu: goto L_18c2dc;
    case 0x18c304u: goto L_18c304;
    case 0x18c34cu: goto L_18c34c;
    case 0x18c360u: goto L_18c360;
    case 0x18c390u: goto L_18c390;
    case 0x18c3a0u: goto L_18c3a0;
    case 0x18c3b8u: goto L_18c3b8;
    case 0x18c3d0u: goto L_18c3d0;
    case 0x18c3f0u: goto L_18c3f0;
    case 0x18c408u: goto L_18c408;
    case 0x18c41cu: goto L_18c41c;
    case 0x18c428u: goto L_18c428;
    case 0x18c434u: goto L_18c434;
    case 0x18c448u: goto L_18c448;
    case 0x18c460u: goto L_18c460;
    case 0x18c46cu: goto L_18c46c;
    case 0x18c474u: goto L_18c474;
    case 0x18c480u: goto L_18c480;
    case 0x18c484u: goto L_18c484;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19)); if (call.callGuest(8, 0x1de0d0u, 0x18c06cu)) return; // checkMemoryCardStatus__10MemoryCard
L_18c06c:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c480; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x6cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c480; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u); if (call.callGuest(8, 0x18bd68u, 0x18c094u)) return; // doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus
L_18c094:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); if (c) { goto L_18c0a4; } }
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(19) = 0x4c0000ull; if (c) { goto L_18c0cc; } }
L_18c0a4:;
    BZ_D(19) = 0x4c0000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1dd070u, 0x18c0bcu)) return; // createUserDirectory__10MemoryCardbb
L_18c0bc:;
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(5) = bozo::sx32(BZ_W(19) + 0x4940u); if (c) { goto L_18c0d0; } }
L_18c0c4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18c480;
L_18c0cc:;
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x4940u);
L_18c0d0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x18c0d8u)) return;
L_18c0d8:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c0ecu)) return;
L_18c0ec:;
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6218u); // s_memCardGlobalSaveName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c100u)) return;
L_18c100:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x3ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(6) = 0x4b00000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(16), BZ_D(3)); if (call.callGuest(8, 0x1debd8u, 0x18c13cu)) return; // mcOpen__10MemoryCardPcib
L_18c13c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_18c360; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x48u); if (call.callGuest(8, 0x1decb8u, 0x18c154u)) return; // mcRead__10MemoryCardPvi
L_18c154:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(4) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(2) = BZ_D(5) << 31;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = BZ_D(3) & 0x1ull;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = BZ_D(20) | BZ_D(3);
    BZ_D(4) = BZ_D(4) & BZ_D(6);
    BZ_D(3) = BZ_D(3) & 0x1ull;
    BZ_D(2) = BZ_D(21) | BZ_D(2);
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 1;
    BZ_D(4) = BZ_D(4) & BZ_D(7);
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(5) = BZ_D(5) << 30;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(2) = BZ_D(4) << 30;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = BZ_D(5) & 0xffffull;
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(16), BZ_D(4)); if (c) { goto L_18c1d8; } }
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(2) | 0x3ull;
    BZ_D(3) = BZ_D(3) << 2;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, BZ_W(16), BZ_D(2));
L_18c1d8:;
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(15) = bozo::sx32(BZ_W(29) + 0x44u);
    BZ_D(14) = bozo::sx32(BZ_W(29) + 0x54u);
    BZ_D(13) = bozo::sx32(BZ_W(29) + 0x64u);
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x34u);
    BZ_D(9) = bozo::sx32(BZ_W(16) + 0x24u);
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0x14u);
L_18c1f8:;
    BZ_D(3) = bozo::sx32(BZ_W(15) + BZ_W(11));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(8));
    BZ_D(5) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(13) + BZ_W(11));
    BZ_D(6) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(7) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(3) = BZ_SD(11) < 16ll ? 1u : 0u;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(9));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    st<uint8_t>(call, BZ_W(9), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(10));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    st<uint8_t>(call, BZ_W(10), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(10) + 0x1u); if (c) { if (call.checkpoint(32, 0x18c1f8u)) return; goto L_18c1f8; } }
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(12) >> 32);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_18c270; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x40u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 17;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(2));
L_18c270:;
    BZ_D(2) = BZ_D(12) >> 33;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_18c294; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x40u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 18;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(2));
L_18c294:;
    BZ_D(2) = BZ_D(12) >> 34;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_18c2b8; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x40u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 19;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(2));
L_18c2b8:;
    BZ_D(2) = BZ_D(12) >> 35;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_18c2dc; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x40u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 20;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(2));
L_18c2dc:;
    BZ_D(2) = BZ_D(12) >> 36;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x40u)); goto L_18c304; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x40u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 21;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(2));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x40u));
L_18c304:;
    BZ_D(2) = BZ_D(12) >> 37;
    BZ_D(3) = 0x7f0000ull;
    BZ_D(6) = 0xfffffffff0000000ull;
    BZ_D(6) = BZ_D(6) | 0x1full;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(4) = BZ_D(5) >> 37;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(5) = BZ_D(5) & BZ_D(6);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(2) << 37;
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(5)); if (call.callGuest(8, 0x1deb80u, 0x18c34cu)) return; // mcClose__10MemoryCard
L_18c34c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_18c390; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18c480;
L_18c360:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(6) = BZ_D(20) & 0x1ull;
    BZ_D(3) = BZ_D(21) & 0x1ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(3) = BZ_D(3) << 1;
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, BZ_W(16), BZ_D(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_18c390:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x202u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18c3a0u)) return; // mcOpen__10MemoryCardPcib
L_18c3a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18c0c4u)) return; goto L_18c0c4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1dec70u, 0x18c3b8u)) return; // mcWrite__10MemoryCardPvi
L_18c3b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18c0c4u)) return; goto L_18c0c4; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1dec70u, 0x18c3d0u)) return; // mcWrite__10MemoryCardPvi
L_18c3d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c480; } }
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_18c41c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1dec70u, 0x18c3f0u)) return; // mcWrite__10MemoryCardPvi
L_18c3f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18c0c4u)) return; goto L_18c0c4; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1dec70u, 0x18c408u)) return; // mcWrite__10MemoryCardPvi
L_18c408:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) >= 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c434; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u)); goto L_18c484;
L_18c41c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1de310u, 0x18c428u)) return; // mcSeek__10MemoryCardii
L_18c428:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c480; } }
L_18c434:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_18c46c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x1dec70u, 0x18c448u)) return; // mcWrite__10MemoryCardPvi
L_18c448:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(5) = bozo::sx32(BZ_W(16) + 0x44u); if (c) { if (call.checkpoint(32, 0x18c0c4u)) return; goto L_18c0c4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1dec70u, 0x18c460u)) return; // mcWrite__10MemoryCardPvi
L_18c460:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c480; } }
L_18c46c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x18c474u)) return; // mcClose__10MemoryCard
L_18c474:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
L_18c480:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
L_18c484:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x18c038, 0x18c06cu, 0x18c094u, 0x18c0a4u, 0x18c0bcu, 0x18c0c4u, 0x18c0ccu, 0x18c0d0u, 0x18c0d8u, 0x18c0ecu, 0x18c100u, 0x18c13cu, 0x18c154u, 0x18c1d8u, 0x18c1f8u, 0x18c270u, 0x18c294u, 0x18c2b8u, 0x18c2dcu, 0x18c304u, 0x18c34cu, 0x18c360u, 0x18c390u, 0x18c3a0u, 0x18c3b8u, 0x18c3d0u, 0x18c3f0u, 0x18c408u, 0x18c41cu, 0x18c428u, 0x18c434u, 0x18c448u, 0x18c460u, 0x18c46cu, 0x18c474u, 0x18c480u, 0x18c484u);

TMB_WAITS(0x18c038);
// loadGlobalData__17TwistedMemoryCardP19TmGlobalMemCardData
TMB_ROUTINE(0x18c4a8, "loadGlobalData__17TwistedMemoryCardP19TmGlobalMemCardData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18c4c8u: goto L_18c4c8;
    case 0x18c4f4u: goto L_18c4f4;
    case 0x18c508u: goto L_18c508;
    case 0x18c51cu: goto L_18c51c;
    case 0x18c530u: goto L_18c530;
    case 0x18c548u: goto L_18c548;
    case 0x18c55cu: goto L_18c55c;
    case 0x18c568u: goto L_18c568;
    case 0x18c570u: goto L_18c570;
    case 0x18c58cu: goto L_18c58c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x1de0d0u, 0x18c4c8u)) return; // checkMemoryCardStatus__10MemoryCard
L_18c4c8:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c58c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c58c; } }
    BZ_D(5) = 0x4c0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); if (call.callGuest(8, 0x21dcd0u, 0x18c4f4u)) return; // MemoryCard_m_directoryName
L_18c4f4:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c508u)) return;
L_18c508:;
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6218u); // s_memCardGlobalSaveName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c51cu)) return;
L_18c51c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18c530u)) return; // mcOpen__10MemoryCardPcib
L_18c530:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_18c568; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x48u); if (call.callGuest(8, 0x1decb8u, 0x18c548u)) return; // mcRead__10MemoryCardPvi
L_18c548:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c58c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x18c55cu)) return; // mcClose__10MemoryCard
L_18c55c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(3) = ld<uint64_t>(call, BZ_W(17)); goto L_18c570; } }
L_18c568:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18c58c;
L_18c570:;
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = 0x4b00000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(3) = BZ_D(3) ^ BZ_D(4);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(18);
L_18c58c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x18c4a8, 0x18c4c8u, 0x18c4f4u, 0x18c508u, 0x18c51cu, 0x18c530u, 0x18c548u, 0x18c55cu, 0x18c568u, 0x18c570u, 0x18c58cu);

TMB_WAITS(0x18c4a8);
// spGetGameListing__17TwistedMemoryCardP15TmSpMemCardDataRUi
TMB_ROUTINE(0x18c5a8, "spGetGameListing__17TwistedMemoryCardP15TmSpMemCardDataRUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18c5b8u: goto L_18c5b8;
    case 0x18c5e0u: goto L_18c5e0;
    case 0x18c610u: goto L_18c610;
    case 0x18c624u: goto L_18c624;
    case 0x18c634u: goto L_18c634;
    case 0x18c648u: goto L_18c648;
    case 0x18c660u: goto L_18c660;
    case 0x18c68cu: goto L_18c68c;
    case 0x18c6a0u: goto L_18c6a0;
    case 0x18c6acu: goto L_18c6ac;
    case 0x18c6b4u: goto L_18c6b4;
    case 0x18c6d0u: goto L_18c6d0;
    case 0x18c6f4u: goto L_18c6f4;
    case 0x18c70cu: goto L_18c70c;
    case 0x18c710u: goto L_18c710;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
L_18c5b8:;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (call.callGuest(8, 0x1de0d0u, 0x18c5e0u)) return; // checkMemoryCardStatus__10MemoryCard
L_18c5e0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c710; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c710; } }
    BZ_D(16) = 0x4c0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x18c610u)) return;
L_18c610:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c624u)) return;
L_18c624:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c634u)) return;
L_18c634:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18c648u)) return; // mcOpen__10MemoryCardPcib
L_18c648:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18c6ac; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1decb8u, 0x18c660u)) return; // mcRead__10MemoryCardPvi
L_18c660:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c710; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(6) = ctx->lo;
    st<uint32_t>(call, BZ_W(22), BZ_W(2)); if (call.callGuest(8, 0x1decb8u, 0x18c68cu)) return; // mcRead__10MemoryCardPvi
L_18c68c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c710; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x18c6a0u)) return; // mcClose__10MemoryCard
L_18c6a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_18c6b4; } }
L_18c6ac:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18c710;
L_18c6b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c70c; } }
    BZ_D(21) = 0x30000ull;
    BZ_D(20) = 0xffffffffff000000ull;
    BZ_D(17) = BZ_D(23) + BZ_D(0);
    BZ_D(21) = BZ_D(21) | 0xffffull;
    BZ_D(20) = BZ_D(20) | 0x3full;
L_18c6d0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(16) & BZ_D(20);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 6);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(16) = BZ_D(16) & BZ_D(21); if (call.callGuest(8, 0x18cd28u, 0x18c6f4u)) return; // getChecksum__17TwistedMemoryCardPvi
L_18c6f4:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { if (call.checkpoint(32, 0x18c6acu)) return; goto L_18c6ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(2) = BZ_D(18) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x14u); if (c) { if (call.checkpoint(32, 0x18c6d0u)) return; goto L_18c6d0; } }
L_18c70c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_18c710:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x18c5a8, 0x18c5b8u, 0x18c5e0u, 0x18c610u, 0x18c624u, 0x18c634u, 0x18c648u, 0x18c660u, 0x18c68cu, 0x18c6a0u, 0x18c6acu, 0x18c6b4u, 0x18c6d0u, 0x18c6f4u, 0x18c70cu, 0x18c710u);

TMB_WAITS(0x18c5a8);
// spSaveGame__17TwistedMemoryCardUiP15TmSpMemCardData
TMB_ROUTINE(0x18c740, "spSaveGame__17TwistedMemoryCardUiP15TmSpMemCardData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18c770u: goto L_18c770;
    case 0x18c794u: goto L_18c794;
    case 0x18c7acu: goto L_18c7ac;
    case 0x18c7bcu: goto L_18c7bc;
    case 0x18c7d4u: goto L_18c7d4;
    case 0x18c7dcu: goto L_18c7dc;
    case 0x18c7e0u: goto L_18c7e0;
    case 0x18c7f0u: goto L_18c7f0;
    case 0x18c808u: goto L_18c808;
    case 0x18c81cu: goto L_18c81c;
    case 0x18c838u: goto L_18c838;
    case 0x18c86cu: goto L_18c86c;
    case 0x18c884u: goto L_18c884;
    case 0x18c89cu: goto L_18c89c;
    case 0x18c8c0u: goto L_18c8c0;
    case 0x18c8ccu: goto L_18c8cc;
    case 0x18c8ecu: goto L_18c8ec;
    case 0x18c904u: goto L_18c904;
    case 0x18c918u: goto L_18c918;
    case 0x18c924u: goto L_18c924;
    case 0x18c92cu: goto L_18c92c;
    case 0x18c934u: goto L_18c934;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16)); if (call.callGuest(8, 0x1de0d0u, 0x18c770u)) return; // checkMemoryCardStatus__10MemoryCard
L_18c770:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c934; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c934; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dd520u, 0x18c794u)) return; // scrambleIconFiles__10MemoryCard
L_18c794:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(17); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c934; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x18bd68u, 0x18c7acu)) return; // doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus
L_18c7ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_18c7bc; } }
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(18) = 0x4c0000ull; if (c) { goto L_18c7dc; } }
L_18c7bc:;
    BZ_D(18) = 0x4c0000ull;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1dd070u, 0x18c7d4u)) return; // createUserDirectory__10MemoryCardbb
L_18c7d4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); goto L_18c7e0;
L_18c7dc:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
L_18c7e0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4940u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x18c7f0u)) return;
L_18c7f0:;
    BZ_D(16) = 0xffffffffff000000ull;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c808u)) return;
L_18c808:;
    BZ_D(16) = BZ_D(16) | 0x3full;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c81cu)) return;
L_18c81c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(3) = BZ_D(3) & BZ_D(16);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x18cd28u, 0x18c838u)) return; // getChecksum__17TwistedMemoryCardPvi
L_18c838:;
    BZ_D(3) = 0x30000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(7) = BZ_D(7) & BZ_D(16);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(7));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18c86cu)) return; // mcOpen__10MemoryCardPcib
L_18c86c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_18c924; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1decb8u, 0x18c884u)) return; // mcRead__10MemoryCardPvi
L_18c884:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(3) < 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c924; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1de310u, 0x18c89cu)) return; // mcSeek__10MemoryCardii
L_18c89c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_18c924; } }
    BZ_D(2) = BZ_D(21) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18c8c0; } }
    BZ_D(21) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
L_18c8c0:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1dec70u, 0x18c8ccu)) return; // mcWrite__10MemoryCardPvi
L_18c8cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(3) < 0; BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_18c924; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1de310u, 0x18c8ecu)) return; // mcSeek__10MemoryCardii
L_18c8ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(2) < 0; BZ_D(5) = BZ_D(20) + BZ_D(0); if (c) { goto L_18c924; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1dec70u, 0x18c904u)) return; // mcWrite__10MemoryCardPvi
L_18c904:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18c934; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x18c918u)) return; // mcClose__10MemoryCard
L_18c918:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(2) >= 0;  if (c) { goto L_18c92c; } }
L_18c924:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18c934;
L_18c92c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dd5d0u, 0x18c934u)) return; // unscrambleIconFiles__10MemoryCard
L_18c934:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x18c740, 0x18c770u, 0x18c794u, 0x18c7acu, 0x18c7bcu, 0x18c7d4u, 0x18c7dcu, 0x18c7e0u, 0x18c7f0u, 0x18c808u, 0x18c81cu, 0x18c838u, 0x18c86cu, 0x18c884u, 0x18c89cu, 0x18c8c0u, 0x18c8ccu, 0x18c8ecu, 0x18c904u, 0x18c918u, 0x18c924u, 0x18c92cu, 0x18c934u);

TMB_WAITS(0x18c740);
// coopGetGameListing__17TwistedMemoryCardP17TmCoopMemCardDataRUi
TMB_ROUTINE(0x18c958, "coopGetGameListing__17TwistedMemoryCardP17TmCoopMemCardDataRUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18c98cu: goto L_18c98c;
    case 0x18c9b8u: goto L_18c9b8;
    case 0x18c9ccu: goto L_18c9cc;
    case 0x18c9e0u: goto L_18c9e0;
    case 0x18c9ecu: goto L_18c9ec;
    case 0x18c9fcu: goto L_18c9fc;
    case 0x18ca0cu: goto L_18ca0c;
    case 0x18ca24u: goto L_18ca24;
    case 0x18ca50u: goto L_18ca50;
    case 0x18ca64u: goto L_18ca64;
    case 0x18ca70u: goto L_18ca70;
    case 0x18ca78u: goto L_18ca78;
    case 0x18ca90u: goto L_18ca90;
    case 0x18cab4u: goto L_18cab4;
    case 0x18caccu: goto L_18cacc;
    case 0x18cad0u: goto L_18cad0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (call.callGuest(8, 0x1de0d0u, 0x18c98cu)) return; // checkMemoryCardStatus__10MemoryCard
L_18c98c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cad0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cad0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x4c0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x18c9b8u)) return;
L_18c9b8:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c9ccu)) return;
L_18c9cc:;
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6228u); // s_memCardCoopSaveName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18c9e0u)) return;
L_18c9e0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dd928u, 0x18c9ecu)) return; // doesFileExist__10MemoryCardPc
L_18c9ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_18c9fc; } }
    st<uint32_t>(call, BZ_W(22), BZ_W(0)); goto L_18cacc;
L_18c9fc:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18ca0cu)) return; // mcOpen__10MemoryCardPcib
L_18ca0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18ca70; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1decb8u, 0x18ca24u)) return; // mcRead__10MemoryCardPvi
L_18ca24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cad0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(6) = ctx->lo;
    st<uint32_t>(call, BZ_W(22), BZ_W(2)); if (call.callGuest(8, 0x1decb8u, 0x18ca50u)) return; // mcRead__10MemoryCardPvi
L_18ca50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cad0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x18ca64u)) return; // mcClose__10MemoryCard
L_18ca64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_18ca78; } }
L_18ca70:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18cad0;
L_18ca78:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cacc; } }
    BZ_D(21) = 0x30000ull;
    BZ_D(20) = 0xffffffffc0000000ull;
    BZ_D(21) = BZ_D(21) | 0xffffull;
    BZ_D(20) = BZ_D(20) | 0xfffull;
L_18ca90:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(2) = BZ_D(16) & BZ_D(20);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 12);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(16) = BZ_D(16) & BZ_D(21); if (call.callGuest(8, 0x18cd28u, 0x18cab4u)) return; // getChecksum__17TwistedMemoryCardPvi
L_18cab4:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { if (call.checkpoint(32, 0x18ca70u)) return; goto L_18ca70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(2) = BZ_D(18) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x24u); if (c) { if (call.checkpoint(32, 0x18ca90u)) return; goto L_18ca90; } }
L_18cacc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_18cad0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x18c958, 0x18c98cu, 0x18c9b8u, 0x18c9ccu, 0x18c9e0u, 0x18c9ecu, 0x18c9fcu, 0x18ca0cu, 0x18ca24u, 0x18ca50u, 0x18ca64u, 0x18ca70u, 0x18ca78u, 0x18ca90u, 0x18cab4u, 0x18caccu, 0x18cad0u);

TMB_WAITS(0x18c958);
// coopSaveGame__17TwistedMemoryCardUiP17TmCoopMemCardData
TMB_ROUTINE(0x18caf8, "coopSaveGame__17TwistedMemoryCardUiP17TmCoopMemCardData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18cb24u: goto L_18cb24;
    case 0x18cb4cu: goto L_18cb4c;
    case 0x18cb5cu: goto L_18cb5c;
    case 0x18cb74u: goto L_18cb74;
    case 0x18cb7cu: goto L_18cb7c;
    case 0x18cb80u: goto L_18cb80;
    case 0x18cb8cu: goto L_18cb8c;
    case 0x18cba0u: goto L_18cba0;
    case 0x18cbb4u: goto L_18cbb4;
    case 0x18cbc0u: goto L_18cbc0;
    case 0x18cbe4u: goto L_18cbe4;
    case 0x18cbecu: goto L_18cbec;
    case 0x18cc00u: goto L_18cc00;
    case 0x18cc18u: goto L_18cc18;
    case 0x18cc3cu: goto L_18cc3c;
    case 0x18cc48u: goto L_18cc48;
    case 0x18cc4cu: goto L_18cc4c;
    case 0x18cc54u: goto L_18cc54;
    case 0x18cc5cu: goto L_18cc5c;
    case 0x18cc7cu: goto L_18cc7c;
    case 0x18ccacu: goto L_18ccac;
    case 0x18ccccu: goto L_18cccc;
    case 0x18cce4u: goto L_18cce4;
    case 0x18ccf8u: goto L_18ccf8;
    case 0x18cd04u: goto L_18cd04;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18)); if (call.callGuest(8, 0x1de0d0u, 0x18cb24u)) return; // checkMemoryCardStatus__10MemoryCard
L_18cb24:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cd04; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x6cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cd04; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x18bd68u, 0x18cb4cu)) return; // doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus
L_18cb4c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_18cb5c; } }
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(18) = 0x4c0000ull; if (c) { goto L_18cb7c; } }
L_18cb5c:;
    BZ_D(18) = 0x4c0000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x4940u); // MemoryCard_m_directoryName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1dd070u, 0x18cb74u)) return; // createUserDirectory__10MemoryCardbb
L_18cb74:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); goto L_18cb80;
L_18cb7c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
L_18cb80:;
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x4940u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dcd0u, 0x18cb8cu)) return;
L_18cb8c:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffafb0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18cba0u)) return;
L_18cba0:;
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6228u); // s_memCardCoopSaveName
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x21df20u, 0x18cbb4u)) return;
L_18cbb4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dd928u, 0x18cbc0u)) return; // doesFileExist__10MemoryCardPc
L_18cbc0:;
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18cbec; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x203u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18cbe4u)) return; // mcOpen__10MemoryCardPcib
L_18cbe4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); goto L_18cc4c;
L_18cbec:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1debd8u, 0x18cc00u)) return; // mcOpen__10MemoryCardPcib
L_18cc00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_18cc54; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1decb8u, 0x18cc18u)) return; // mcRead__10MemoryCardPvi
L_18cc18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_18cc54; } }
    BZ_D(2) = BZ_D(20) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_18cc3c; } }
    BZ_D(20) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
L_18cc3c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1de310u, 0x18cc48u)) return; // mcSeek__10MemoryCardii
L_18cc48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_18cc4c:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u))); goto L_18cc5c; } }
L_18cc54:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_18cd04;
L_18cc5c:;
    BZ_D(16) = 0xffffffffc0000000ull;
    BZ_D(16) = BZ_D(16) | 0xfffull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(16);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u); if (call.callGuest(8, 0x18cd28u, 0x18cc7cu)) return; // getChecksum__17TwistedMemoryCardPvi
L_18cc7c:;
    BZ_D(3) = 0x30000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(7) = BZ_D(7) & BZ_D(16);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 12);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_W(7)); if (call.callGuest(8, 0x1dec70u, 0x18ccacu)) return; // mcWrite__10MemoryCardPvi
L_18ccac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(5) = bozo::sx32(BZ_W(0) + 0x24u); if (c) { if (call.checkpoint(32, 0x18cc54u)) return; goto L_18cc54; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1de310u, 0x18ccccu)) return; // mcSeek__10MemoryCardii
L_18cccc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(2) < 0; BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18cc54u)) return; goto L_18cc54; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u); if (call.callGuest(8, 0x1dec70u, 0x18cce4u)) return; // mcWrite__10MemoryCardPvi
L_18cce4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cd04; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1deb80u, 0x18ccf8u)) return; // mcClose__10MemoryCard
L_18ccf8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
L_18cd04:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x18caf8, 0x18cb24u, 0x18cb4cu, 0x18cb5cu, 0x18cb74u, 0x18cb7cu, 0x18cb80u, 0x18cb8cu, 0x18cba0u, 0x18cbb4u, 0x18cbc0u, 0x18cbe4u, 0x18cbecu, 0x18cc00u, 0x18cc18u, 0x18cc3cu, 0x18cc48u, 0x18cc4cu, 0x18cc54u, 0x18cc5cu, 0x18cc7cu, 0x18ccacu, 0x18ccccu, 0x18cce4u, 0x18ccf8u, 0x18cd04u);

TMB_WAITS(0x18caf8);
// getChecksum__17TwistedMemoryCardPvi
TMB_ROUTINE(0x18cd28, "getChecksum__17TwistedMemoryCardPvi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18cd38u: goto L_18cd38;
    case 0x18cd54u: goto L_18cd54;
    default: break;
    }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(6) <= 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_18cd54; } }
L_18cd38:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(4) < BZ_SD(6) ? 1u : 0u;
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(3));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x18cd38u)) return; goto L_18cd38; } }
L_18cd54:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { BZ_D(2) = BZ_D(7) & BZ_D(2); return; }
}
TMB_RESUMES(0x18cd28, 0x18cd38u, 0x18cd54u);

}
