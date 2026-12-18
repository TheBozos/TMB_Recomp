// TMB decompilation: 989snd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// snd_SendIOPCommandAndWait
TMB_ROUTINE(0x1bbfc0, "snd_SendIOPCommandAndWait", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc010u: goto L_1bc010;
    case 0x1bc03cu: goto L_1bc03c;
    case 0x1bc058u: goto L_1bc058;
    case 0x1bc060u: goto L_1bc060;
    case 0x1bc068u: goto L_1bc068;
    case 0x1bc06cu: goto L_1bc06c;
    case 0x1bc07cu: goto L_1bc07c;
    case 0x1bc088u: goto L_1bc088;
    case 0x1bc090u: goto L_1bc090;
    case 0x1bc098u: goto L_1bc098;
    case 0x1bc0a0u: goto L_1bc0a0;
    case 0x1bc0a8u: goto L_1bc0a8;
    case 0x1bc0e0u: goto L_1bc0e0;
    case 0x1bc0e8u: goto L_1bc0e8;
    case 0x1bc110u: goto L_1bc110;
    case 0x1bc118u: goto L_1bc118;
    case 0x1bc158u: goto L_1bc158;
    case 0x1bc15cu: goto L_1bc15c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    { const bool c = BZ_SD(16) <= 0; st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17)); if (c) { goto L_1bc03c; } }
    BZ_D(8) = 0x480000ull;
    BZ_D(17) = 0x480000ull;
    BZ_D(20) = 0x480000ull;
    BZ_D(18) = 0x500000ull;
    BZ_D(22) = 0x480000ull;
    BZ_D(21) = 0x480000ull;
L_1bc010:;
    BZ_D(2) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x7080u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = BZ_SD(7) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1bc010u)) return; goto L_1bc010; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x6fc0u))); goto L_1bc06c;
L_1bc03c:;
    BZ_D(17) = 0x480000ull;
    BZ_D(20) = 0x480000ull;
    BZ_D(18) = 0x500000ull;
    BZ_D(22) = 0x480000ull;
    BZ_D(21) = 0x480000ull; goto L_1bc068;
L_1bc058:;
     if (call.callGuest(8, 0x1bae00u, 0x1bc060u)) return; // snd_FlushSoundCommands
L_1bc060:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bc068u)) return;
L_1bc068:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x6fc0u)));
L_1bc06c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) + 0x7040u); if (c) { if (call.checkpoint(32, 0x1bc058u)) return; goto L_1bc058; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bb0c0u, 0x1bc07cu)) return; // snd_PrepareReturnBuffer
L_1bc07c:;
    BZ_D(17) = 0x4f0000ull; goto L_1bc0a0;
L_1bc088:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1da8u); if (call.callGuest(8, 0x21d1c8u, 0x1bc090u)) return;
L_1bc090:;
     if (call.callGuest(8, 0x1bae00u, 0x1bc098u)) return; // snd_FlushSoundCommands
L_1bc098:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bc0a0u)) return;
L_1bc0a0:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffe970u); if (call.callGuest(8, 0x2267d0u, 0x1bc0a8u)) return;
L_1bc0a8:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bc088u)) return; goto L_1bc088; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(7) = 0x480000ull; if (c) { goto L_1bc0e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffe970u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7080u);
    BZ_D(8) = bozo::sx32(BZ_W(16) << 2);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0x7040u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x1bc0e0u)) return;
L_1bc0e0:;
     goto L_1bc110;
L_1bc0e8:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffe970u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0x7040u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x1bc110u)) return;
L_1bc110:;
     if (call.callGuest(8, 0x1bb058u, 0x1bc118u)) return; // snd_GotReturns
L_1bc118:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x6ff8u))); if (c) { if (call.checkpoint(32, 0x1bc110u)) return; goto L_1bc110; } }
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6fe0u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x7040u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { goto L_1bc158; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ffcu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1bc15c; } }
     if (call.callGuest(8, 0x1bc448u, 0x1bc158u)) return; // snd_SendCurrentBatch
L_1bc158:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1bc15c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1bbfc0, 0x1bc010u, 0x1bc03cu, 0x1bc058u, 0x1bc060u, 0x1bc068u, 0x1bc06cu, 0x1bc07cu, 0x1bc088u, 0x1bc090u, 0x1bc098u, 0x1bc0a0u, 0x1bc0a8u, 0x1bc0e0u, 0x1bc0e8u, 0x1bc110u, 0x1bc118u, 0x1bc158u, 0x1bc15cu);

TMB_PORT_ORIGINAL(0x1bbfc0);
TMB_WAITS(0x1bbfc0);
}
