// TMB decompilation: 989snd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// snd_StartSoundSystem
TMB_ROUTINE(0x1baca0, "snd_StartSoundSystem", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bad38u: goto L_1bad38;
    case 0x1bad40u: goto L_1bad40;
    case 0x1bad50u: goto L_1bad50;
    case 0x1bad68u: goto L_1bad68;
    case 0x1bad84u: goto L_1bad84;
    case 0x1bad88u: goto L_1bad88;
    case 0x1badbcu: goto L_1badbc;
    case 0x1badc8u: goto L_1badc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(5) = 0x490000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(7) = 0x490000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(20) = 0x480000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = 0x480000ull;
    BZ_D(12) = 0x480000ull;
    BZ_D(13) = 0x480000ull;
    BZ_D(21) = 0x490000ull;
    BZ_D(6) = 0x490000ull;
    BZ_D(8) = 0x490000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa240u); // gActualReturnValues1
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff9208u); // gSndCommandReturnDef1
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x71c0u); // gSndCommandBuffer1
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x6fe0u); // gSndCommandBuffePtr
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa480u); // gActualReturnValues2
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffff9a08u); // gSndCommandReturnDef2
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(10) = bozo::sx32(BZ_W(12) + 0x6ff0u); // gReturnValuesPtr
    st<uint32_t>(call, (BZ_W(4) + 0x6fe0u), BZ_W(2)); // gSndCommandBuffePtr
    BZ_D(11) = bozo::sx32(BZ_W(13) + 0x6fe8u); // gSndCommandReturnDefPtr
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffff8200u); // gSndCommandBuffer2
    BZ_D(16) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(12) + 0x6ff0u), BZ_W(5)); // gReturnValuesPtr
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(13) + 0x6fe8u), BZ_W(7)); // gSndCommandReturnDefPtr
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0xffffe970u); // gSLClientData
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(6));
    BZ_D(18) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(11) + 0x4u), BZ_W(8));
    BZ_D(17) = 0x4f0000ull; if (call.callGuest(8, 0x225d80u, 0x1bad38u)) return;
L_1bad38:;
    BZ_D(5) = 0x120000ull;
L_1bad40:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffe970u);
    BZ_D(5) = BZ_D(5) | 0x3456ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x226410u, 0x1bad50u)) return;
L_1bad50:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2710u); if (c) { goto L_1bad84; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x1d70u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d98u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5fu); if (call.callGuest(8, 0x21d1c8u, 0x1bad68u)) return;
L_1bad68:;
     if (call.checkpoint(32, 0x1bad68u)) return; goto L_1bad68;
L_1bad84:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1bad88:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x1bad88u)) return; goto L_1bad88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x120000ull; if (c) { if (call.checkpoint(32, 0x1bad40u)) return; goto L_1bad40; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x225668u, 0x1badbcu)) return;
L_1badbc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x225668u, 0x1badc8u)) return;
L_1badc8:;
    st<uint32_t>(call, (BZ_W(20) + 0x71c0u), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(21) + 0xffff8200u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpOriginal(0x1bbfc0u); return; /* snd_SendIOPCommandAndWait */
    call.jumpGuest(0x1bae00u); return; // falls through
}
TMB_RESUMES(0x1baca0, 0x1bad38u, 0x1bad40u, 0x1bad50u, 0x1bad68u, 0x1bad84u, 0x1bad88u, 0x1badbcu, 0x1badc8u);

TMB_WAITS(0x1baca0);
// snd_FlushSoundCommands
TMB_ROUTINE(0x1bae00, "snd_FlushSoundCommands", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bae34u: goto L_1bae34;
    case 0x1bae64u: goto L_1bae64;
    case 0x1bae74u: goto L_1bae74;
    case 0x1baeb0u: goto L_1baeb0;
    case 0x1baef0u: goto L_1baef0;
    case 0x1baf18u: goto L_1baf18;
    case 0x1baf1cu: goto L_1baf1c;
    case 0x1baf20u: goto L_1baf20;
    case 0x1baf40u: goto L_1baf40;
    case 0x1baf48u: goto L_1baf48;
    case 0x1baf80u: goto L_1baf80;
    case 0x1baf84u: goto L_1baf84;
    case 0x1baf94u: goto L_1baf94;
    case 0x1bafbcu: goto L_1bafbc;
    case 0x1bafc0u: goto L_1bafc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6fc0u))); // gCommBusy
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1baf18; } }
     if (call.callGuest(8, 0x1bb058u, 0x1bae34u)) return; // snd_GotReturns
L_1bae34:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = 0x480000ull; if (c) { goto L_1baf18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x6fd8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x480000ull; if (c) { goto L_1bae74; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x7000u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { goto L_1bae64; } }
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7044u)));
    { const uint32_t target = BZ_W(6); BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x7008u)); if (call.callGuest(8, target, 0x1bae64u)) return; } // gLoadUserData
L_1bae64:;
    st<uint32_t>(call, (BZ_W(16) + 0x7000u), BZ_W(0));
    BZ_D(21) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x6fd8u), BZ_W(0)); goto L_1baf1c;
L_1bae74:;
    BZ_D(3) = 0x480000ull;
    BZ_D(19) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6ff8u))); // gCommandFillBuffer
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x6fe0u); // gSndCommandBuffePtr
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1baf18; } }
    BZ_D(18) = 0x480000ull;
    BZ_D(21) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x6fe8u); // gSndCommandReturnDefPtr
L_1baeb0:;
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { goto L_1baef0; } }
    BZ_D(6) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6ff0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    { const uint32_t target = BZ_W(7); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); if (call.callGuest(8, target, 0x1baef0u)) return; }
L_1baef0:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x6fe0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + 0x6fe8u); if (c) { if (call.checkpoint(32, 0x1baeb0u)) return; goto L_1baeb0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6fc0u))); goto L_1baf20;
L_1baf18:;
    BZ_D(21) = 0x480000ull;
L_1baf1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6fc0u)));
L_1baf20:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x6fd0u))); if (c) { goto L_1baf84; } }
    BZ_D(16) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x7014u))); // gLoadAwaits
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x480000ull; if (c) { goto L_1baf48; } }
     if (call.callGuest(8, 0x1bb378u, 0x1baf40u)) return; // snd_SendPendingLoadCommand
L_1baf40:;
    st<uint32_t>(call, (BZ_W(16) + 0x7014u), BZ_W(0)); goto L_1baf80;
L_1baf48:;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6ff8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6fe0u); // gSndCommandBuffePtr
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { goto L_1baf80; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ffcu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x6fd0u))); if (c) { goto L_1baf84; } }
     if (call.callGuest(8, 0x1bc448u, 0x1baf80u)) return; // snd_SendCurrentBatch
L_1baf80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x6fd0u)));
L_1baf84:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6fc0u))); if (c) { goto L_1bafc0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bca70u, 0x1baf94u)) return; // snd_StreamSafeCdSync
L_1baf94:;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6fd4u))); // gSSReadDone
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { goto L_1bafbc; } }
    st<uint32_t>(call, (BZ_W(21) + 0x6fd0u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fccu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x6fd4u), BZ_W(0)); if (c) { goto L_1bafbc; } } // gSSReadDone
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, target, 0x1bafbcu)) return; }
L_1bafbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6fc0u)));
L_1bafc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bae00, 0x1bae34u, 0x1bae64u, 0x1bae74u, 0x1baeb0u, 0x1baef0u, 0x1baf18u, 0x1baf1cu, 0x1baf20u, 0x1baf40u, 0x1baf48u, 0x1baf80u, 0x1baf84u, 0x1baf94u, 0x1bafbcu, 0x1bafc0u);

TMB_WAITS(0x1bae00);
// snd_BankLoad
TMB_ROUTINE(0x1bb0e8, "snd_BankLoad", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb12cu: goto L_1bb12c;
    case 0x1bb148u: goto L_1bb148;
    case 0x1bb150u: goto L_1bb150;
    case 0x1bb164u: goto L_1bb164;
    case 0x1bb174u: goto L_1bb174;
    case 0x1bb17cu: goto L_1bb17c;
    case 0x1bb188u: goto L_1bb188;
    case 0x1bb190u: goto L_1bb190;
    case 0x1bb198u: goto L_1bb198;
    case 0x1bb1a0u: goto L_1bb1a0;
    case 0x1bb1a8u: goto L_1bb1a8;
    case 0x1bb1b8u: goto L_1bb1b8;
    case 0x1bb1e0u: goto L_1bb1e0;
    case 0x1bb1e8u: goto L_1bb1e8;
    case 0x1bb21cu: goto L_1bb21c;
    case 0x1bb220u: goto L_1bb220;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(18) + 0x70c0u), BZ_W(5)); // gSyncStringBuffer
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x70c0u); // gSyncStringBuffer
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(16) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17)); if (call.callGuest(8, 0x21dcd0u, 0x1bb12cu)) return;
L_1bb12c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6fc0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = 0x480000ull; if (c) { goto L_1bb164; } }
    BZ_D(17) = 0x500000ull;
    BZ_D(22) = 0x480000ull;
    BZ_D(21) = 0x480000ull;
L_1bb148:;
     if (call.callGuest(8, 0x1bae00u, 0x1bb150u)) return; // snd_FlushSoundCommands
L_1bb150:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6fc0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) + 0x7040u); if (c) { if (call.checkpoint(32, 0x1bb148u)) return; goto L_1bb148; } }
     goto L_1bb174;
L_1bb164:;
    BZ_D(17) = 0x500000ull;
    BZ_D(22) = 0x480000ull;
    BZ_D(21) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x7040u);
L_1bb174:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bb0c0u, 0x1bb17cu)) return; // snd_PrepareReturnBuffer
L_1bb17c:;
    BZ_D(16) = 0x4f0000ull; goto L_1bb1a0;
L_1bb188:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1da8u); if (call.callGuest(8, 0x21d1c8u, 0x1bb190u)) return;
L_1bb190:;
     if (call.callGuest(8, 0x1bae00u, 0x1bb198u)) return; // snd_FlushSoundCommands
L_1bb198:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bb1a0u)) return;
L_1bb1a0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffe970u); if (call.callGuest(8, 0x2267d0u, 0x1bb1a8u)) return;
L_1bb1a8:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bb188u)) return; goto L_1bb188; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1bb1b8u)) return;
L_1bb1b8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffe970u);
    BZ_D(7) = bozo::sx32(BZ_W(18) + 0x70c0u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0x7040u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x1bb1e0u)) return;
L_1bb1e0:;
     if (call.callGuest(8, 0x1bb058u, 0x1bb1e8u)) return; // snd_GotReturns
L_1bb1e8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x6ff8u))); if (c) { if (call.checkpoint(32, 0x1bb1e0u)) return; goto L_1bb1e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6fe0u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x7040u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1bb220; } }
     if (call.callGuest(8, 0x1bc448u, 0x1bb21cu)) return; // snd_SendCurrentBatch
L_1bb21c:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1bb220:;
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
TMB_RESUMES(0x1bb0e8, 0x1bb12cu, 0x1bb148u, 0x1bb150u, 0x1bb164u, 0x1bb174u, 0x1bb17cu, 0x1bb188u, 0x1bb190u, 0x1bb198u, 0x1bb1a0u, 0x1bb1a8u, 0x1bb1b8u, 0x1bb1e0u, 0x1bb1e8u, 0x1bb21cu, 0x1bb220u);

TMB_WAITS(0x1bb0e8);
// snd_SendPendingLoadCommand
TMB_ROUTINE(0x1bb378, "snd_SendPendingLoadCommand", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb3b8u: goto L_1bb3b8;
    case 0x1bb3c8u: goto L_1bb3c8;
    case 0x1bb3d0u: goto L_1bb3d0;
    case 0x1bb3d8u: goto L_1bb3d8;
    case 0x1bb3e0u: goto L_1bb3e0;
    case 0x1bb3ecu: goto L_1bb3ec;
    case 0x1bb400u: goto L_1bb400;
    case 0x1bb428u: goto L_1bb428;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(5) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(3) = 0x480000ull;
    BZ_D(20) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x7040u); // gSyncBuffer
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(5) + 0x6fc0u), BZ_W(4)); // gCommBusy
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(3) + 0x6fd8u), BZ_W(2)); // gLoadingFromFS
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bb0c0u, 0x1bb3b8u)) return; // snd_PrepareReturnBuffer
L_1bb3b8:;
    BZ_D(16) = 0x500000ull;
    BZ_D(18) = 0x480000ull;
    BZ_D(19) = 0x480000ull; goto L_1bb3e0;
L_1bb3c8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1da8u); if (call.callGuest(8, 0x21d1c8u, 0x1bb3d0u)) return;
L_1bb3d0:;
     if (call.callGuest(8, 0x1bae00u, 0x1bb3d8u)) return; // snd_FlushSoundCommands
L_1bb3d8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bb3e0u)) return;
L_1bb3e0:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xffffe970u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x2267d0u, 0x1bb3ecu)) return;
L_1bb3ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1bb3c8u)) return; goto L_1bb3c8; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x70c4u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1bb400u)) return;
L_1bb400:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x7010u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0xfffffffcu);
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0x7040u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x1bb428u)) return;
L_1bb428:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bb378, 0x1bb3b8u, 0x1bb3c8u, 0x1bb3d0u, 0x1bb3d8u, 0x1bb3e0u, 0x1bb3ecu, 0x1bb400u, 0x1bb428u);

TMB_WAITS(0x1bb378);
// snd_MMDLoad
TMB_ROUTINE(0x1bb448, "snd_MMDLoad", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb484u: goto L_1bb484;
    case 0x1bb490u: goto L_1bb490;
    case 0x1bb4b4u: goto L_1bb4b4;
    case 0x1bb4c0u: goto L_1bb4c0;
    case 0x1bb4c8u: goto L_1bb4c8;
    case 0x1bb4d0u: goto L_1bb4d0;
    case 0x1bb4d8u: goto L_1bb4d8;
    case 0x1bb4e0u: goto L_1bb4e0;
    case 0x1bb4e8u: goto L_1bb4e8;
    case 0x1bb4f8u: goto L_1bb4f8;
    case 0x1bb520u: goto L_1bb520;
    case 0x1bb528u: goto L_1bb528;
    case 0x1bb564u: goto L_1bb564;
    case 0x1bb568u: goto L_1bb568;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(17) + 0x70c0u), BZ_W(5)); // gSyncStringBuffer
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x70c0u); // gSyncStringBuffer
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = 0x480000ull; if (call.callGuest(8, 0x21dcd0u, 0x1bb484u)) return;
L_1bb484:;
    BZ_D(16) = 0x500000ull;
    BZ_D(2) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fc0u))); // gCommBusy
L_1bb490:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bb490u)) return; goto L_1bb490; } }
    BZ_D(18) = 0x4f0000ull; if (call.callGuest(8, 0x1bae00u, 0x1bb4b4u)) return; // snd_FlushSoundCommands
L_1bb4b4:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x7040u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bb0c0u, 0x1bb4c0u)) return; // snd_PrepareReturnBuffer
L_1bb4c0:;
     goto L_1bb4e0;
L_1bb4c8:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x1da8u); if (call.callGuest(8, 0x21d1c8u, 0x1bb4d0u)) return;
L_1bb4d0:;
     if (call.callGuest(8, 0x1bae00u, 0x1bb4d8u)) return; // snd_FlushSoundCommands
L_1bb4d8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bb4e0u)) return;
L_1bb4e0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffe970u); if (call.callGuest(8, 0x2267d0u, 0x1bb4e8u)) return;
L_1bb4e8:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bb4c8u)) return; goto L_1bb4c8; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1bb4f8u)) return;
L_1bb4f8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffe970u);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x70c0u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(19) + 0x7040u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x1bb520u)) return;
L_1bb520:;
     if (call.callGuest(8, 0x1bb058u, 0x1bb528u)) return; // snd_GotReturns
L_1bb528:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { if (call.checkpoint(32, 0x1bb520u)) return; goto L_1bb520; } }
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ff8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6fe0u); // gSndCommandBuffePtr
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x7040u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1bb568; } }
     if (call.callGuest(8, 0x1bc448u, 0x1bb564u)) return; // snd_SendCurrentBatch
L_1bb564:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1bb568:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bb448, 0x1bb484u, 0x1bb490u, 0x1bb4b4u, 0x1bb4c0u, 0x1bb4c8u, 0x1bb4d0u, 0x1bb4d8u, 0x1bb4e0u, 0x1bb4e8u, 0x1bb4f8u, 0x1bb520u, 0x1bb528u, 0x1bb564u, 0x1bb568u);

TMB_WAITS(0x1bb448);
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
// snd_SendIOPCommandNoWait
TMB_ROUTINE(0x1bc188, "snd_SendIOPCommandNoWait", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc208u: goto L_1bc208;
    case 0x1bc210u: goto L_1bc210;
    case 0x1bc218u: goto L_1bc218;
    case 0x1bc220u: goto L_1bc220;
    case 0x1bc228u: goto L_1bc228;
    case 0x1bc230u: goto L_1bc230;
    case 0x1bc240u: goto L_1bc240;
    case 0x1bc244u: goto L_1bc244;
    case 0x1bc248u: goto L_1bc248;
    case 0x1bc24cu: goto L_1bc24c;
    case 0x1bc270u: goto L_1bc270;
    case 0x1bc284u: goto L_1bc284;
    case 0x1bc28cu: goto L_1bc28c;
    case 0x1bc2bcu: goto L_1bc2bc;
    case 0x1bc2c0u: goto L_1bc2c0;
    case 0x1bc2e8u: goto L_1bc2e8;
    case 0x1bc2ecu: goto L_1bc2ec;
    case 0x1bc300u: goto L_1bc300;
    case 0x1bc30cu: goto L_1bc30c;
    case 0x1bc340u: goto L_1bc340;
    case 0x1bc35cu: goto L_1bc35c;
    case 0x1bc3c4u: goto L_1bc3c4;
    case 0x1bc3e8u: goto L_1bc3e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(20) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(22) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6ffcu))); // gCaching
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(6));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(8)); if (c) { goto L_1bc240; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fc0u))); // gCommBusy
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = 0x480000ull; if (c) { goto L_1bc244; } }
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(17) = 0x480000ull; if (c) { goto L_1bc248; } }
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u))); if (c) { goto L_1bc24c; } }
    BZ_D(17) = 0x480000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x7040u); if (call.callGuest(8, 0x1bb0c0u, 0x1bc208u)) return; // snd_PrepareReturnBuffer
L_1bc208:;
    BZ_D(16) = 0x500000ull; goto L_1bc228;
L_1bc210:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1da8u); if (call.callGuest(8, 0x21d1c8u, 0x1bc218u)) return;
L_1bc218:;
     if (call.callGuest(8, 0x1bae00u, 0x1bc220u)) return; // snd_FlushSoundCommands
L_1bc220:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bc228u)) return;
L_1bc228:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffe970u); if (call.callGuest(8, 0x2267d0u, 0x1bc230u)) return;
L_1bc230:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1bc210u)) return; goto L_1bc210; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffe970u); goto L_1bc3c4;
L_1bc240:;
    BZ_D(18) = 0x480000ull;
L_1bc244:;
    BZ_D(17) = 0x480000ull;
L_1bc248:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u)));
L_1bc24c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6fe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bc2e8; } }
    BZ_D(30) = 0x480000ull;
L_1bc270:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6ffcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { goto L_1bc284; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x6ffcu), BZ_W(0));
L_1bc284:;
     if (call.callGuest(8, 0x1bae00u, 0x1bc28cu)) return; // snd_FlushSoundCommands
L_1bc28c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(3); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u))); if (c) { goto L_1bc2c0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x6fe0u);
    BZ_D(4) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1de8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d1c8u, 0x1bc2bcu)) return;
L_1bc2bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u)));
L_1bc2c0:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x6fe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { if (call.checkpoint(32, 0x1bc270u)) return; goto L_1bc270; } }
     goto L_1bc2ec;
L_1bc2e8:;
    BZ_D(30) = 0x480000ull;
L_1bc2ec:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_1bc300; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1e48u); if (call.callGuest(8, 0x21d1c8u, 0x1bc300u)) return;
L_1bc300:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1bc30c; } }
    st<uint32_t>(call, (BZ_W(20) + 0x6ffcu), BZ_W(2));
L_1bc30c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x6fe0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { const bool c = BZ_SD(19) <= 0; st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(23)); if (c) { goto L_1bc35c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
L_1bc340:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bc340u)) return; goto L_1bc340; } }
L_1bc35c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x6fe0u);
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0x6fe8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st<uint32_t>(call, BZ_W(2), BZ_W(22));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(3));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); call.jumpGuest(0x1bc418u); return; /* snd_PostMessage */
L_1bc3c4:;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x7040u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x1bc3e8u)) return;
L_1bc3e8:;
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
TMB_RESUMES(0x1bc188, 0x1bc208u, 0x1bc210u, 0x1bc218u, 0x1bc220u, 0x1bc228u, 0x1bc230u, 0x1bc240u, 0x1bc244u, 0x1bc248u, 0x1bc24cu, 0x1bc270u, 0x1bc284u, 0x1bc28cu, 0x1bc2bcu, 0x1bc2c0u, 0x1bc2e8u, 0x1bc2ecu, 0x1bc300u, 0x1bc30cu, 0x1bc340u, 0x1bc35cu, 0x1bc3c4u, 0x1bc3e8u);

TMB_WAITS(0x1bc188);
// snd_SendCurrentBatch
TMB_ROUTINE(0x1bc448, "snd_SendCurrentBatch", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc498u: goto L_1bc498;
    case 0x1bc4a0u: goto L_1bc4a0;
    case 0x1bc4a8u: goto L_1bc4a8;
    case 0x1bc4b0u: goto L_1bc4b0;
    case 0x1bc4b8u: goto L_1bc4b8;
    case 0x1bc4c4u: goto L_1bc4c4;
    case 0x1bc518u: goto L_1bc518;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(18) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u))); // gCommandFillBuffer
    BZ_D(20) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x6fe0u); // gSndCommandBuffePtr
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(19) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x6ff0u); // gReturnValuesPtr
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); if (call.callGuest(8, 0x1bb0c0u, 0x1bc498u)) return; // snd_PrepareReturnBuffer
L_1bc498:;
    BZ_D(16) = 0x500000ull; goto L_1bc4b8;
L_1bc4a0:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1da8u); if (call.callGuest(8, 0x21d1c8u, 0x1bc4a8u)) return;
L_1bc4a8:;
     if (call.callGuest(8, 0x1bae00u, 0x1bc4b0u)) return; // snd_FlushSoundCommands
L_1bc4b0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bc4b8u)) return;
L_1bc4b8:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xffffe970u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x2267d0u, 0x1bc4c4u)) return;
L_1bc4c4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1bc4a0u)) return; goto L_1bc4a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u)));
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x6fe0u);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x6ff0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4au);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(8) << 5);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x8u);
    BZ_D(8) = BZ_D(8) | 0x4ull; if (call.callGuest(8, 0x2265e0u, 0x1bc518u)) return;
L_1bc518:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6ff8u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(3) = BZ_D(3) ^ 0x1ull;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(3) = BZ_D(0) < BZ_D(3) ? 1u : 0u;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    st<uint32_t>(call, (BZ_W(18) + 0x6ff8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bc448, 0x1bc498u, 0x1bc4a0u, 0x1bc4a8u, 0x1bc4b0u, 0x1bc4b8u, 0x1bc4c4u, 0x1bc518u);

TMB_WAITS(0x1bc448);
// snd_StreamSafeCdRead
TMB_ROUTINE(0x1bc9a8, "snd_StreamSafeCdRead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc9e0u: goto L_1bc9e0;
    case 0x1bc9e8u: goto L_1bc9e8;
    case 0x1bc9f4u: goto L_1bc9f4;
    case 0x1bca04u: goto L_1bca04;
    case 0x1bca0cu: goto L_1bca0c;
    case 0x1bca18u: goto L_1bca18;
    case 0x1bca3cu: goto L_1bca3c;
    case 0x1bca50u: goto L_1bca50;
    case 0x1bca54u: goto L_1bca54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fc8u))); // gStreamingInited
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19)); if (c) { goto L_1bc9e8; } }
     if (call.callGuest(8, 0x2116d8u, 0x1bc9e0u)) return;
L_1bc9e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1bca54;
L_1bc9e8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bca70u, 0x1bc9f4u)) return; // snd_StreamSafeCdSync
L_1bc9f4:;
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1bca04; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1bca50;
L_1bca04:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x225668u, 0x1bca0cu)) return;
L_1bca0c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x225668u, 0x1bca18u)) return;
L_1bca18:;
    st<uint32_t>(call, BZ_W(29), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x38u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(18));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bca3cu)) return; // snd_SendIOPCommandNoWait
L_1bca3c:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x6fd0u), BZ_W(19)); // gSSRead
    st<uint32_t>(call, (BZ_W(3) + 0x6fd4u), BZ_W(0)); // gSSReadDone
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bca50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1bca54:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1bc9a8, 0x1bc9e0u, 0x1bc9e8u, 0x1bc9f4u, 0x1bca04u, 0x1bca0cu, 0x1bca18u, 0x1bca3cu, 0x1bca50u, 0x1bca54u);

TMB_WAITS(0x1bc9a8);
// snd_StreamSafeCdSync
TMB_ROUTINE(0x1bca70, "snd_StreamSafeCdSync", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bca98u: goto L_1bca98;
    case 0x1bcaa0u: goto L_1bcaa0;
    case 0x1bcaacu: goto L_1bcaac;
    case 0x1bcaccu: goto L_1bcacc;
    case 0x1bcad8u: goto L_1bcad8;
    case 0x1bcae0u: goto L_1bcae0;
    case 0x1bcaecu: goto L_1bcaec;
    case 0x1bcaf8u: goto L_1bcaf8;
    case 0x1bcafcu: goto L_1bcafc;
    case 0x1bcb00u: goto L_1bcb00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = 0x480000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6fc8u))); // gStreamingInited
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (c) { goto L_1bcaa0; } }
     if (call.callGuest(8, 0x211f50u, 0x1bca98u)) return;
L_1bca98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1bcb00;
L_1bcaa0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(17) = 0x480000ull; if (call.callGuest(8, 0x225650u, 0x1bcaacu)) return;
L_1bcaac:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); st<uint32_t>(call, (BZ_W(17) + 0x6fd4u), BZ_W(2)); if (c) { goto L_1bcaf8; } }
    { const bool c = BZ_D(16) != BZ_D(3);  if (c) { goto L_1bcacc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1bcafc;
L_1bcacc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bcafc; } }
    BZ_D(16) = BZ_D(17) + BZ_D(0);
L_1bcad8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x225650u, 0x1bcae0u)) return;
L_1bcae0:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0x6fd4u), BZ_W(2)); if (call.callGuest(8, 0x1bae00u, 0x1bcaecu)) return; // snd_FlushSoundCommands
L_1bcaec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6fd4u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bcad8u)) return; goto L_1bcad8; } }
L_1bcaf8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1bcafc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1bcb00:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bca70, 0x1bca98u, 0x1bcaa0u, 0x1bcaacu, 0x1bcaccu, 0x1bcad8u, 0x1bcae0u, 0x1bcaecu, 0x1bcaf8u, 0x1bcafcu, 0x1bcb00u);

TMB_WAITS(0x1bca70);
}
