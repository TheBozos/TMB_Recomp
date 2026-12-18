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
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0xffffe970u);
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
// snd_StopSoundSystem
TMB_ROUTINE(0x1bafe8, "snd_StopSoundSystem", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb000u: goto L_1bb000;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bb000u)) return;
L_1bb000:;
    BZ_D(3) = 0x480000ull;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x6fc8u), BZ_W(0)); // gStreamingInited
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bafe8, 0x1bb000u);

TMB_WAITS(0x1bafe8);
// snd_GetTick
TMB_ROUTINE(0x1bb018, "snd_GetTick", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb030u: goto L_1bb030;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x41u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bb030u)) return;
L_1bb030:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bb018, 0x1bb030u);

TMB_WAITS(0x1bb018);
// snd_GetTick_CB
TMB_ROUTINE(0x1bb040, "snd_GetTick_CB", calls, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
    call.jumpGuest(0x1bb058u); return; // falls through
}

TMB_WAITS(0x1bb040);
// snd_GotReturns
TMB_ROUTINE(0x1bb058, "snd_GotReturns", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb068u: goto L_1bb068;
    case 0x1bb0b0u: goto L_1bb0b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bb068u)) return;
L_1bb068:;
    BZ_D(6) = 0x480000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6fc0u))); // gCommBusy
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1bb0b0; } }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bb0b0; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fc4u))); // gAwaitingInts
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bb0b0; } }
    st<uint32_t>(call, (BZ_W(6) + 0x6fc0u), BZ_W(0)); // gCommBusy
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bb0b0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bb058, 0x1bb068u, 0x1bb0b0u);

// snd_PrepareReturnBuffer
TMB_ROUTINE(0x1bb0c0, "snd_PrepareReturnBuffer", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, (BZ_W(3) + 0x6fc4u), BZ_W(5)); // gAwaitingInts
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x6fc0u), BZ_W(4)); // gCommBusy
    { st<uint32_t>(call, BZ_W(4), BZ_W(0)); return; }
}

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
// snd_BankLoad_CB
TMB_ROUTINE(0x1bb248, "snd_BankLoad_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb270u: goto L_1bb270;
    case 0x1bb2a0u: goto L_1bb2a0;
    case 0x1bb2bcu: goto L_1bb2bc;
    case 0x1bb2c8u: goto L_1bb2c8;
    case 0x1bb2ccu: goto L_1bb2cc;
    default: break;
    }
    BZ_D(11) = 0x480000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x7000u))); // gLoadCB
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(6) + BZ_D(0); if (c) { goto L_1bb270; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1bb2cc;
L_1bb270:;
    BZ_D(6) = 0x480000ull;
    BZ_D(5) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x70c0u); // gSyncStringBuffer
    st<uint32_t>(call, (BZ_W(5) + 0x7010u), BZ_W(2)); // gLoadCommand
    st<uint32_t>(call, (BZ_W(11) + 0x7000u), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    st<uint64_t>(call, (BZ_W(3) + 0x7008u), BZ_D(7)); // gLoadUserData
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x70c0u), BZ_W(9)); if (call.callGuest(8, 0x21dcd0u, 0x1bb2a0u)) return; // gSyncStringBuffer
L_1bb2a0:;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6fc0u))); // gCommBusy
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x480000ull; if (c) { goto L_1bb2bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x7014u), BZ_W(2)); goto L_1bb2cc;
L_1bb2bc:;
    BZ_D(2) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x7014u), BZ_W(0)); if (call.callGuest(8, 0x1bb378u, 0x1bb2c8u)) return; // snd_SendPendingLoadCommand
L_1bb2c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bb2cc:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bb248, 0x1bb270u, 0x1bb2a0u, 0x1bb2bcu, 0x1bb2c8u, 0x1bb2ccu);

TMB_WAITS(0x1bb248);
// snd_BankLoadByLoc
TMB_ROUTINE(0x1bb2d8, "snd_BankLoadByLoc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb2f8u: goto L_1bb2f8;
    case 0x1bb310u: goto L_1bb310;
    case 0x1bb318u: goto L_1bb318;
    case 0x1bb32cu: goto L_1bb32c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bca70u, 0x1bb2f8u)) return; // snd_StreamSafeCdSync
L_1bb2f8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(16)); goto L_1bb318; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1dc8u); if (call.callGuest(8, 0x21d1c8u, 0x1bb310u)) return;
L_1bb310:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1bb32c;
L_1bb318:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bb32cu)) return;
L_1bb32c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bb2d8, 0x1bb2f8u, 0x1bb310u, 0x1bb318u, 0x1bb32cu);

TMB_WAITS(0x1bb2d8);
// snd_BankLoadByLoc_CB
TMB_ROUTINE(0x1bb340, "snd_BankLoadByLoc_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb368u: goto L_1bb368;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb368u)) return; // snd_SendIOPCommandNoWait
L_1bb368:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb340, 0x1bb368u);

TMB_WAITS(0x1bb340);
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
// snd_MMDLoad_CB
TMB_ROUTINE(0x1bb588, "snd_MMDLoad_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb5b0u: goto L_1bb5b0;
    case 0x1bb5e0u: goto L_1bb5e0;
    case 0x1bb5fcu: goto L_1bb5fc;
    case 0x1bb608u: goto L_1bb608;
    case 0x1bb60cu: goto L_1bb60c;
    default: break;
    }
    BZ_D(11) = 0x480000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x7000u))); // gLoadCB
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(6) + BZ_D(0); if (c) { goto L_1bb5b0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1bb60c;
L_1bb5b0:;
    BZ_D(6) = 0x480000ull;
    BZ_D(5) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x70c0u); // gSyncStringBuffer
    st<uint32_t>(call, (BZ_W(5) + 0x7010u), BZ_W(2)); // gLoadCommand
    st<uint32_t>(call, (BZ_W(11) + 0x7000u), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    st<uint64_t>(call, (BZ_W(3) + 0x7008u), BZ_D(7)); // gLoadUserData
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x70c0u), BZ_W(9)); if (call.callGuest(8, 0x21dcd0u, 0x1bb5e0u)) return; // gSyncStringBuffer
L_1bb5e0:;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6fc0u))); // gCommBusy
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x480000ull; if (c) { goto L_1bb5fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x7014u), BZ_W(2)); goto L_1bb60c;
L_1bb5fc:;
    BZ_D(2) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x7014u), BZ_W(0)); if (call.callGuest(8, 0x1bb378u, 0x1bb608u)) return; // snd_SendPendingLoadCommand
L_1bb608:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bb60c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bb588, 0x1bb5b0u, 0x1bb5e0u, 0x1bb5fcu, 0x1bb608u, 0x1bb60cu);

TMB_WAITS(0x1bb588);
// snd_MMDLoadByLoc
TMB_ROUTINE(0x1bb618, "snd_MMDLoadByLoc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb638u: goto L_1bb638;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bbfc0u, 0x1bb638u)) return;
L_1bb638:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb618, 0x1bb638u);

TMB_WAITS(0x1bb618);
// snd_MMDLoadByLoc_CB
TMB_ROUTINE(0x1bb648, "snd_MMDLoadByLoc_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb670u: goto L_1bb670;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb670u)) return; // snd_SendIOPCommandNoWait
L_1bb670:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb648, 0x1bb670u);

TMB_WAITS(0x1bb648);
// snd_ResolveBankXREFS
TMB_ROUTINE(0x1bb680, "snd_ResolveBankXREFS", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
    call.jumpGuest(0x1bb698u); return; // falls through
}

TMB_WAITS(0x1bb680);
// snd_UnloadBank
TMB_ROUTINE(0x1bb698, "snd_UnloadBank", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb6bcu: goto L_1bb6bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb6bcu)) return; // snd_SendIOPCommandNoWait
L_1bb6bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb698, 0x1bb6bcu);

TMB_WAITS(0x1bb698);
// snd_UnloadBank_CB
TMB_ROUTINE(0x1bb6c8, "snd_UnloadBank_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb6ecu: goto L_1bb6ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb6ecu)) return; // snd_SendIOPCommandNoWait
L_1bb6ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb6c8, 0x1bb6ecu);

TMB_WAITS(0x1bb6c8);
// snd_UnloadMMD
TMB_ROUTINE(0x1bb6f8, "snd_UnloadMMD", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb71cu: goto L_1bb71c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb71cu)) return; // snd_SendIOPCommandNoWait
L_1bb71c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb6f8, 0x1bb71cu);

TMB_WAITS(0x1bb6f8);
// snd_UnloadMMD_CB
TMB_ROUTINE(0x1bb728, "snd_UnloadMMD_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb74cu: goto L_1bb74c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb74cu)) return; // snd_SendIOPCommandNoWait
L_1bb74c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb728, 0x1bb74cu);

TMB_WAITS(0x1bb728);
// snd_SetMasterVolume
TMB_ROUTINE(0x1bb758, "snd_SetMasterVolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb780u: goto L_1bb780;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb780u)) return; // snd_SendIOPCommandNoWait
L_1bb780:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb758, 0x1bb780u);

TMB_WAITS(0x1bb758);
// snd_GetMasterVolume
TMB_ROUTINE(0x1bb790, "snd_GetMasterVolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb7acu: goto L_1bb7ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1bbfc0u, 0x1bb7acu)) return;
L_1bb7ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb790, 0x1bb7acu);

TMB_WAITS(0x1bb790);
// snd_GetMasterVolume_CB
TMB_ROUTINE(0x1bb7b8, "snd_GetMasterVolume_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb7dcu: goto L_1bb7dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb7dcu)) return; // snd_SendIOPCommandNoWait
L_1bb7dc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb7b8, 0x1bb7dcu);

TMB_WAITS(0x1bb7b8);
// snd_SetPlaybackMode
TMB_ROUTINE(0x1bb7e8, "snd_SetPlaybackMode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb80cu: goto L_1bb80c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb80cu)) return; // snd_SendIOPCommandNoWait
L_1bb80c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb7e8, 0x1bb80cu);

TMB_WAITS(0x1bb7e8);
// snd_GetPlaybackMode
TMB_ROUTINE(0x1bb818, "snd_GetPlaybackMode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb830u: goto L_1bb830;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bb830u)) return;
L_1bb830:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bb818, 0x1bb830u);

TMB_WAITS(0x1bb818);
// snd_GetPlaybackMode_CB
TMB_ROUTINE(0x1bb840, "snd_GetPlaybackMode_CB", calls, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
    call.jumpGuest(0x1bb858u); return; // falls through
}

TMB_WAITS(0x1bb840);
// snd_SetMixerMode
TMB_ROUTINE(0x1bb858, "snd_SetMixerMode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb880u: goto L_1bb880;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb880u)) return; // snd_SendIOPCommandNoWait
L_1bb880:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb858, 0x1bb880u);

TMB_WAITS(0x1bb858);
// snd_PlaySoundVolPanPMPB
TMB_ROUTINE(0x1bb890, "snd_PlaySoundVolPanPMPB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb8c0u: goto L_1bb8c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(9)); if (call.callGuest(8, 0x1bbfc0u, 0x1bb8c0u)) return;
L_1bb8c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bb890, 0x1bb8c0u);

TMB_WAITS(0x1bb890);
// snd_PlaySoundVolPanPMPB_A
TMB_ROUTINE(0x1bb8d0, "snd_PlaySoundVolPanPMPB_A", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb908u: goto L_1bb908;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x12u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(9)); if (call.callGuest(8, 0x1bc188u, 0x1bb908u)) return; // snd_SendIOPCommandNoWait
L_1bb908:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bb8d0, 0x1bb908u);

TMB_WAITS(0x1bb8d0);
// snd_PlaySoundVolPanPMPB_CB
TMB_ROUTINE(0x1bb918, "snd_PlaySoundVolPanPMPB_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb954u: goto L_1bb954;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(7) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(8) = BZ_D(11) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(9)); if (call.callGuest(8, 0x1bc188u, 0x1bb954u)) return; // snd_SendIOPCommandNoWait
L_1bb954:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bb918, 0x1bb954u);

TMB_WAITS(0x1bb918);
// snd_StopSound
TMB_ROUTINE(0x1bb960, "snd_StopSound", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb984u: goto L_1bb984;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb984u)) return; // snd_SendIOPCommandNoWait
L_1bb984:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb960, 0x1bb984u);

TMB_WAITS(0x1bb960);
// snd_PauseSound
TMB_ROUTINE(0x1bb990, "snd_PauseSound", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb9b4u: goto L_1bb9b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb9b4u)) return; // snd_SendIOPCommandNoWait
L_1bb9b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb990, 0x1bb9b4u);

TMB_WAITS(0x1bb990);
// snd_ContinueSound
TMB_ROUTINE(0x1bb9c0, "snd_ContinueSound", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bb9e4u: goto L_1bb9e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bb9e4u)) return; // snd_SendIOPCommandNoWait
L_1bb9e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bb9c0, 0x1bb9e4u);

TMB_WAITS(0x1bb9c0);
// snd_StopAllSounds
TMB_ROUTINE(0x1bb9f0, "snd_StopAllSounds", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
    call.jumpGuest(0x1bba08u); return; // falls through
}

TMB_WAITS(0x1bb9f0);
// snd_PauseAllSoundsInGroup
TMB_ROUTINE(0x1bba08, "snd_PauseAllSoundsInGroup", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bba2cu: goto L_1bba2c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bba2cu)) return; // snd_SendIOPCommandNoWait
L_1bba2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bba08, 0x1bba2cu);

TMB_WAITS(0x1bba08);
// snd_ContinueAllSoundsInGroup
TMB_ROUTINE(0x1bba38, "snd_ContinueAllSoundsInGroup", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bba5cu: goto L_1bba5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bba5cu)) return; // snd_SendIOPCommandNoWait
L_1bba5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bba38, 0x1bba5cu);

TMB_WAITS(0x1bba38);
// snd_SoundIsStillPlaying
TMB_ROUTINE(0x1bba68, "snd_SoundIsStillPlaying", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bba84u: goto L_1bba84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x19u); if (call.callGuest(8, 0x1bbfc0u, 0x1bba84u)) return;
L_1bba84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bba68, 0x1bba84u);

TMB_WAITS(0x1bba68);
// snd_SoundIsStillPlaying_CB
TMB_ROUTINE(0x1bba90, "snd_SoundIsStillPlaying_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbab4u: goto L_1bbab4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbab4u)) return; // snd_SendIOPCommandNoWait
L_1bbab4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bba90, 0x1bbab4u);

TMB_WAITS(0x1bba90);
// snd_IsSoundALooper
TMB_ROUTINE(0x1bbac0, "snd_IsSoundALooper", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbae0u: goto L_1bbae0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1au);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bbfc0u, 0x1bbae0u)) return;
L_1bbae0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbac0, 0x1bbae0u);

TMB_WAITS(0x1bbac0);
// snd_IsSoundALooper_CB
TMB_ROUTINE(0x1bbaf0, "snd_IsSoundALooper_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbb18u: goto L_1bbb18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1au);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbb18u)) return; // snd_SendIOPCommandNoWait
L_1bbb18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbaf0, 0x1bbb18u);

TMB_WAITS(0x1bbaf0);
// snd_SetSoundVolPan
TMB_ROUTINE(0x1bbb28, "snd_SetSoundVolPan", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbb58u: goto L_1bbb58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1bu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbb58u)) return; // snd_SendIOPCommandNoWait
L_1bbb58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbb28, 0x1bbb58u);

TMB_WAITS(0x1bbb28);
// snd_GetSoundOriginalPitch
TMB_ROUTINE(0x1bbb68, "snd_GetSoundOriginalPitch", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbb88u: goto L_1bbb88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bbfc0u, 0x1bbb88u)) return;
L_1bbb88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbb68, 0x1bbb88u);

TMB_WAITS(0x1bbb68);
// snd_GetSoundOriginalPitch_CB
TMB_ROUTINE(0x1bbb98, "snd_GetSoundOriginalPitch_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbbc0u: goto L_1bbbc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbbc0u)) return; // snd_SendIOPCommandNoWait
L_1bbbc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbb98, 0x1bbbc0u);

TMB_WAITS(0x1bbb98);
// snd_GetSoundCurrentPitch
TMB_ROUTINE(0x1bbbd0, "snd_GetSoundCurrentPitch", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbbecu: goto L_1bbbec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1du); if (call.callGuest(8, 0x1bbfc0u, 0x1bbbecu)) return;
L_1bbbec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbbd0, 0x1bbbecu);

TMB_WAITS(0x1bbbd0);
// snd_GetSoundCurrentPitch_CB
TMB_ROUTINE(0x1bbbf8, "snd_GetSoundCurrentPitch_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbc1cu: goto L_1bbc1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbc1cu)) return; // snd_SendIOPCommandNoWait
L_1bbc1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbbf8, 0x1bbc1cu);

TMB_WAITS(0x1bbbf8);
// snd_SetSoundPitch
TMB_ROUTINE(0x1bbc28, "snd_SetSoundPitch", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbc50u: goto L_1bbc50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbc50u)) return; // snd_SendIOPCommandNoWait
L_1bbc50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbc28, 0x1bbc50u);

TMB_WAITS(0x1bbc28);
// snd_SetSoundPitchBend
TMB_ROUTINE(0x1bbc60, "snd_SetSoundPitchBend", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbc88u: goto L_1bbc88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbc88u)) return; // snd_SendIOPCommandNoWait
L_1bbc88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbc60, 0x1bbc88u);

TMB_WAITS(0x1bbc60);
// snd_SetSoundPitchModifier
TMB_ROUTINE(0x1bbc98, "snd_SetSoundPitchModifier", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbcc0u: goto L_1bbcc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbcc0u)) return; // snd_SendIOPCommandNoWait
L_1bbcc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbc98, 0x1bbcc0u);

TMB_WAITS(0x1bbc98);
// snd_SetSoundParams
TMB_ROUTINE(0x1bbcd0, "snd_SetSoundParams", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbd00u: goto L_1bbd00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(9)); if (call.callGuest(8, 0x1bbfc0u, 0x1bbd00u)) return;
L_1bbd00:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bbcd0, 0x1bbd00u);

TMB_WAITS(0x1bbcd0);
// snd_SetSoundParams_A
TMB_ROUTINE(0x1bbd10, "snd_SetSoundParams_A", calls, none)
{
    TMB_LIFTED;
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bbd20u); return; /* snd_SetSoundParams_CB */
    call.jumpGuest(0x1bbd1cu); return; // falls through
}

TMB_WAITS(0x1bbd10);
// snd_SetSoundParams_CB
TMB_ROUTINE(0x1bbd20, "snd_SetSoundParams_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbd5cu: goto L_1bbd5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(7) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(8) = BZ_D(11) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(9)); if (call.callGuest(8, 0x1bc188u, 0x1bbd5cu)) return; // snd_SendIOPCommandNoWait
L_1bbd5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bbd20, 0x1bbd5cu);

TMB_WAITS(0x1bbd20);
// snd_AutoVol
TMB_ROUTINE(0x1bbd68, "snd_AutoVol", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbd98u: goto L_1bbd98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbd98u)) return; // snd_SendIOPCommandNoWait
L_1bbd98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbd68, 0x1bbd98u);

TMB_WAITS(0x1bbd68);
// snd_AutoPan
TMB_ROUTINE(0x1bbda8, "snd_AutoPan", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbddcu: goto L_1bbddc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x23u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbddcu)) return; // snd_SendIOPCommandNoWait
L_1bbddc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bbda8, 0x1bbddcu);

TMB_WAITS(0x1bbda8);
// snd_AutoPitch
TMB_ROUTINE(0x1bbde8, "snd_AutoPitch", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbe18u: goto L_1bbe18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x24u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbe18u)) return; // snd_SendIOPCommandNoWait
L_1bbe18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbde8, 0x1bbe18u);

TMB_WAITS(0x1bbde8);
// snd_AutoPitchBend
TMB_ROUTINE(0x1bbe28, "snd_AutoPitchBend", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbe58u: goto L_1bbe58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x25u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbe58u)) return; // snd_SendIOPCommandNoWait
L_1bbe58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbe28, 0x1bbe58u);

TMB_WAITS(0x1bbe28);
// snd_SetMIDIRegister
TMB_ROUTINE(0x1bbe68, "snd_SetMIDIRegister", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbe90u: goto L_1bbe90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x29u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbe90u)) return; // snd_SendIOPCommandNoWait
L_1bbe90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbe68, 0x1bbe90u);

TMB_WAITS(0x1bbe68);
// snd_GetMIDIRegister
TMB_ROUTINE(0x1bbea0, "snd_GetMIDIRegister", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbebcu: goto L_1bbebc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1bbfc0u, 0x1bbebcu)) return;
L_1bbebc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbea0, 0x1bbebcu);

TMB_WAITS(0x1bbea0);
// snd_GetMIDIRegister_CB
TMB_ROUTINE(0x1bbec8, "snd_GetMIDIRegister_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbeecu: goto L_1bbeec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbeecu)) return; // snd_SendIOPCommandNoWait
L_1bbeec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbec8, 0x1bbeecu);

TMB_WAITS(0x1bbec8);
// snd_SetGlobalExcite
TMB_ROUTINE(0x1bbef8, "snd_SetGlobalExcite", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbf1cu: goto L_1bbf1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x27u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbf1cu)) return; // snd_SendIOPCommandNoWait
L_1bbf1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbef8, 0x1bbf1cu);

TMB_WAITS(0x1bbef8);
// snd_GetGlobalExcite
TMB_ROUTINE(0x1bbf28, "snd_GetGlobalExcite", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbf40u: goto L_1bbf40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x26u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bbf40u)) return;
L_1bbf40:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bbf28, 0x1bbf40u);

TMB_WAITS(0x1bbf28);
// snd_GetGlobalExcite_CB
TMB_ROUTINE(0x1bbf50, "snd_GetGlobalExcite_CB", calls, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
    call.jumpGuest(0x1bbf68u); return; // falls through
}

TMB_WAITS(0x1bbf50);
// snd_GetVoiceAllocation
TMB_ROUTINE(0x1bbf68, "snd_GetVoiceAllocation", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbf84u: goto L_1bbf84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x42u); if (call.callGuest(8, 0x1bbfc0u, 0x1bbf84u)) return;
L_1bbf84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbf68, 0x1bbf84u);

TMB_WAITS(0x1bbf68);
// snd_GetVoiceAllocation_CB
TMB_ROUTINE(0x1bbf90, "snd_GetVoiceAllocation_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bbfb4u: goto L_1bbfb4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bbfb4u)) return; // snd_SendIOPCommandNoWait
L_1bbfb4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bbf90, 0x1bbfb4u);

TMB_WAITS(0x1bbf90);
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
// snd_PostMessage
TMB_ROUTINE(0x1bc418, "snd_PostMessage", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x480000ull;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6ff8u))); // gCommandFillBuffer
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6fe0u); // gSndCommandBuffePtr
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); call.jumpGuest(0x1bae00u); return; /* snd_FlushSoundCommands */
    call.jumpGuest(0x1bc444u); return; // falls through
}

TMB_WAITS(0x1bc418);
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
// snd_StartCaching
TMB_ROUTINE(0x1bc558, "snd_StartCaching", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(3) + 0x6ffcu), BZ_W(2)); return; } // gCaching
}

TMB_WAITS(0x1bc558);
// snd_SendCache
TMB_ROUTINE(0x1bc568, "snd_SendCache", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x6ffcu), BZ_W(0)); call.jumpGuest(0x1bae00u); return; /* snd_FlushSoundCommands */ // gCaching
    call.jumpGuest(0x1bc574u); return; // falls through
}

TMB_WAITS(0x1bc568);
// snd_InitVAGStreamingEx
TMB_ROUTINE(0x1bc578, "snd_InitVAGStreamingEx", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc5b8u: goto L_1bc5b8;
    case 0x1bc5e0u: goto L_1bc5e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(20) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6fc8u))); // gStreamingInited
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(16); st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31)); if (c) { goto L_1bc5e0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bca70u, 0x1bc5b8u)) return; // snd_StreamSafeCdSync
L_1bc5b8:;
    st<uint32_t>(call, (BZ_W(20) + 0x6fc8u), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2au);
    st<uint32_t>(call, BZ_W(29), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(18));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(19));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc5e0u)) return; // snd_SendIOPCommandNoWait
L_1bc5e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bc578, 0x1bc5b8u, 0x1bc5e0u);

TMB_WAITS(0x1bc578);
// snd_StopVAGStream
TMB_ROUTINE(0x1bc600, "snd_StopVAGStream", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc624u: goto L_1bc624;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc624u)) return; // snd_SendIOPCommandNoWait
L_1bc624:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc600, 0x1bc624u);

TMB_WAITS(0x1bc600);
// snd_StopAllStreams
TMB_ROUTINE(0x1bc630, "snd_StopAllStreams", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x34u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
    call.jumpGuest(0x1bc648u); return; // falls through
}

TMB_WAITS(0x1bc630);
// snd_CloseVAGStreaming
TMB_ROUTINE(0x1bc648, "snd_CloseVAGStreaming", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc66cu: goto L_1bc66c;
    case 0x1bc694u: goto L_1bc694;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6fc8u))); // gStreamingInited
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1bc694; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bca70u, 0x1bc66cu)) return; // snd_StreamSafeCdSync
L_1bc66c:;
    st<uint32_t>(call, (BZ_W(16) + 0x6fc8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
L_1bc694:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc648, 0x1bc66cu, 0x1bc694u);

TMB_WAITS(0x1bc648);
// snd_PlayVAGStreamByLoc
TMB_ROUTINE(0x1bc6a0, "snd_PlayVAGStreamByLoc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc6f4u: goto L_1bc6f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(8) = bozo::sx32(BZ_W(8) << 16);
    BZ_D(6) = BZ_D(6) & 0xffffull;
    BZ_D(9) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(7) = BZ_D(7) & 0xffffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(8) = BZ_D(8) | BZ_D(6);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(9) = BZ_D(9) | BZ_D(7);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(8));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3)); if (call.callGuest(8, 0x1bbfc0u, 0x1bc6f4u)) return;
L_1bc6f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bc6a0, 0x1bc6f4u);

TMB_WAITS(0x1bc6a0);
// snd_PlayVAGStreamByLoc_A
TMB_ROUTINE(0x1bc700, "snd_PlayVAGStreamByLoc_A", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc71cu: goto L_1bc71c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(0)); if (call.callGuest(8, 0x1bc728u, 0x1bc71cu)) return; // snd_PlayVAGStreamByLoc_CB
L_1bc71c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bc700, 0x1bc71cu);

TMB_WAITS(0x1bc700);
// snd_PlayVAGStreamByLoc_CB
TMB_ROUTINE(0x1bc728, "snd_PlayVAGStreamByLoc_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc784u: goto L_1bc784;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(7) = BZ_D(7) & 0xffffull;
    BZ_D(9) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(2) = bozo::sx32(BZ_W(8) << 16);
    BZ_D(6) = BZ_D(6) & 0xffffull;
    BZ_D(9) = BZ_D(9) | BZ_D(7);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(12)); if (call.callGuest(8, 0x1bc188u, 0x1bc784u)) return; // snd_SendIOPCommandNoWait
L_1bc784:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bc728, 0x1bc784u);

TMB_WAITS(0x1bc728);
// snd_PauseVAGStream
TMB_ROUTINE(0x1bc790, "snd_PauseVAGStream", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc7b4u: goto L_1bc7b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc7b4u)) return; // snd_SendIOPCommandNoWait
L_1bc7b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc790, 0x1bc7b4u);

TMB_WAITS(0x1bc790);
// snd_ContinueVAGStream
TMB_ROUTINE(0x1bc7c0, "snd_ContinueVAGStream", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc7e4u: goto L_1bc7e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc7e4u)) return; // snd_SendIOPCommandNoWait
L_1bc7e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc7c0, 0x1bc7e4u);

TMB_WAITS(0x1bc7c0);
// snd_GetVAGStreamQueueCount
TMB_ROUTINE(0x1bc7f0, "snd_GetVAGStreamQueueCount", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc80cu: goto L_1bc80c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x1bbfc0u, 0x1bc80cu)) return;
L_1bc80c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc7f0, 0x1bc80cu);

TMB_WAITS(0x1bc7f0);
// snd_GetVAGStreamQueueCount_CB
TMB_ROUTINE(0x1bc818, "snd_GetVAGStreamQueueCount_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc83cu: goto L_1bc83c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc83cu)) return; // snd_SendIOPCommandNoWait
L_1bc83c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc818, 0x1bc83cu);

TMB_WAITS(0x1bc818);
// snd_GetVAGStreamLoc
TMB_ROUTINE(0x1bc848, "snd_GetVAGStreamLoc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc864u: goto L_1bc864;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x31u); if (call.callGuest(8, 0x1bbfc0u, 0x1bc864u)) return;
L_1bc864:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc848, 0x1bc864u);

TMB_WAITS(0x1bc848);
// snd_GetVAGStreamLoc_CB
TMB_ROUTINE(0x1bc870, "snd_GetVAGStreamLoc_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc894u: goto L_1bc894;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc894u)) return; // snd_SendIOPCommandNoWait
L_1bc894:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc870, 0x1bc894u);

TMB_WAITS(0x1bc870);
// snd_GetVAGStreamTimeRemaining
TMB_ROUTINE(0x1bc8a0, "snd_GetVAGStreamTimeRemaining", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc8bcu: goto L_1bc8bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x32u); if (call.callGuest(8, 0x1bbfc0u, 0x1bc8bcu)) return;
L_1bc8bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc8a0, 0x1bc8bcu);

TMB_WAITS(0x1bc8a0);
// snd_GetVAGStreamTimeRemaining_CB
TMB_ROUTINE(0x1bc8c8, "snd_GetVAGStreamTimeRemaining_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc8ecu: goto L_1bc8ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc8ecu)) return; // snd_SendIOPCommandNoWait
L_1bc8ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc8c8, 0x1bc8ecu);

TMB_WAITS(0x1bc8c8);
// snd_GetVAGStreamTotalTime
TMB_ROUTINE(0x1bc8f8, "snd_GetVAGStreamTotalTime", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc914u: goto L_1bc914;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x33u); if (call.callGuest(8, 0x1bbfc0u, 0x1bc914u)) return;
L_1bc914:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc8f8, 0x1bc914u);

TMB_WAITS(0x1bc8f8);
// snd_GetVAGStreamTotalTime_CB
TMB_ROUTINE(0x1bc920, "snd_GetVAGStreamTotalTime_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc944u: goto L_1bc944;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc944u)) return; // snd_SendIOPCommandNoWait
L_1bc944:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc920, 0x1bc944u);

TMB_WAITS(0x1bc920);
// snd_StreamSafeCheckCDIdle
TMB_ROUTINE(0x1bc950, "snd_StreamSafeCheckCDIdle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc96cu: goto L_1bc96c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1bbfc0u, 0x1bc96cu)) return;
L_1bc96c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc950, 0x1bc96cu);

TMB_WAITS(0x1bc950);
// snd_StreamSafeCheckCDIdle_CB
TMB_ROUTINE(0x1bc978, "snd_StreamSafeCheckCDIdle_CB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bc99cu: goto L_1bc99c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x36u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bc99cu)) return; // snd_SendIOPCommandNoWait
L_1bc99c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bc978, 0x1bc99cu);

TMB_WAITS(0x1bc978);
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
// snd_StreamSafeCdBreak
TMB_ROUTINE(0x1bcb10, "snd_StreamSafeCdBreak", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcb2cu: goto L_1bcb2c;
    case 0x1bcb34u: goto L_1bcb34;
    case 0x1bcb4cu: goto L_1bcb4c;
    case 0x1bcb54u: goto L_1bcb54;
    default: break;
    }
    BZ_D(2) = 0x480000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fc8u))); // gStreamingInited
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1bcb34; } }
     if (call.callGuest(8, 0x2126b0u, 0x1bcb2cu)) return;
L_1bcb2c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_1bcb54;
L_1bcb34:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bcb4cu)) return; // snd_SendIOPCommandNoWait
L_1bcb4c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1bcb54:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bcb10, 0x1bcb2cu, 0x1bcb34u, 0x1bcb4cu, 0x1bcb54u);

TMB_WAITS(0x1bcb10);
// snd_StreamSafeCdGetError
TMB_ROUTINE(0x1bcb60, "snd_StreamSafeCdGetError", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcb7cu: goto L_1bcb7c;
    case 0x1bcb84u: goto L_1bcb84;
    case 0x1bcb8cu: goto L_1bcb8c;
    case 0x1bcb90u: goto L_1bcb90;
    default: break;
    }
    BZ_D(2) = 0x480000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fc8u))); // gStreamingInited
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1bcb84; } }
     if (call.callGuest(8, 0x2128b8u, 0x1bcb7cu)) return;
L_1bcb7c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_1bcb90;
L_1bcb84:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x225650u, 0x1bcb8cu)) return;
L_1bcb8c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1bcb90:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bcb60, 0x1bcb7cu, 0x1bcb84u, 0x1bcb8cu, 0x1bcb90u);

// snd_StreamSafeCdCallback
TMB_ROUTINE(0x1bcb98, "snd_StreamSafeCdCallback", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcbb4u: goto L_1bcbb4;
    case 0x1bcbbcu: goto L_1bcbbc;
    case 0x1bcbccu: goto L_1bcbcc;
    default: break;
    }
    BZ_D(3) = 0x480000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6fc8u))); // gStreamingInited
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1bcbbc; } }
     if (call.callGuest(8, 0x210828u, 0x1bcbb4u)) return;
L_1bcbb4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_1bcbcc;
L_1bcbbc:;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6fccu))); // gCdCallback
    st<uint32_t>(call, (BZ_W(3) + 0x6fccu), BZ_W(4)); // gCdCallback
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1bcbcc:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bcb98, 0x1bcbb4u, 0x1bcbbcu, 0x1bcbccu);

// snd_SetReverbType
TMB_ROUTINE(0x1bcbd8, "snd_SetReverbType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcc00u: goto L_1bcc00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bcc00u)) return; // snd_SendIOPCommandNoWait
L_1bcc00:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcbd8, 0x1bcc00u);

TMB_WAITS(0x1bcbd8);
// snd_SetReverbDepth
TMB_ROUTINE(0x1bcc10, "snd_SetReverbDepth", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcc40u: goto L_1bcc40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bcc40u)) return; // snd_SendIOPCommandNoWait
L_1bcc40:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcc10, 0x1bcc40u);

TMB_WAITS(0x1bcc10);
// snd_AutoReverb
TMB_ROUTINE(0x1bcc50, "snd_AutoReverb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcc80u: goto L_1bcc80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bcc80u)) return; // snd_SendIOPCommandNoWait
L_1bcc80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcc50, 0x1bcc80u);

TMB_WAITS(0x1bcc50);
// snd_LockVoiceAllocator
TMB_ROUTINE(0x1bcc90, "snd_LockVoiceAllocator", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcca8u: goto L_1bcca8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x43u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bcca8u)) return;
L_1bcca8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bcc90, 0x1bcca8u);

TMB_WAITS(0x1bcc90);
// snd_ExternVoiceAlloc
TMB_ROUTINE(0x1bccb8, "snd_ExternVoiceAlloc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bccd8u: goto L_1bccd8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x44u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bbfc0u, 0x1bccd8u)) return;
L_1bccd8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bccb8, 0x1bccd8u);

TMB_WAITS(0x1bccb8);
// snd_ExternVoiceFree
TMB_ROUTINE(0x1bcce8, "snd_ExternVoiceFree", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcd0cu: goto L_1bcd0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bcd0cu)) return; // snd_SendIOPCommandNoWait
L_1bcd0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcce8, 0x1bcd0cu);

TMB_WAITS(0x1bcce8);
// snd_UnlockVoiceAllocator
TMB_ROUTINE(0x1bcd18, "snd_UnlockVoiceAllocator", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1bc188u); return; /* snd_SendIOPCommandNoWait */
    call.jumpGuest(0x1bcd30u); return; // falls through
}

TMB_WAITS(0x1bcd18);
// snd_SRAMMalloc
TMB_ROUTINE(0x1bcd30, "snd_SRAMMalloc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcd4cu: goto L_1bcd4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x47u); if (call.callGuest(8, 0x1bbfc0u, 0x1bcd4cu)) return;
L_1bcd4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcd30, 0x1bcd4cu);

TMB_WAITS(0x1bcd30);
// snd_SRAMMarkUsed
TMB_ROUTINE(0x1bcd58, "snd_SRAMMarkUsed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcd78u: goto L_1bcd78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bbfc0u, 0x1bcd78u)) return;
L_1bcd78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcd58, 0x1bcd78u);

TMB_WAITS(0x1bcd58);
// snd_SRAMFree
TMB_ROUTINE(0x1bcd88, "snd_SRAMFree", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcdb0u: goto L_1bcdb0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x49u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bc188u, 0x1bcdb0u)) return; // snd_SendIOPCommandNoWait
L_1bcdb0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcd88, 0x1bcdb0u);

TMB_WAITS(0x1bcd88);
// snd_InitMovieSound
TMB_ROUTINE(0x1bcdc0, "snd_InitMovieSound", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcde8u: goto L_1bcde8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3bu);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7)); if (call.callGuest(8, 0x1bbfc0u, 0x1bcde8u)) return;
L_1bcde8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bcdc0, 0x1bcde8u);

TMB_WAITS(0x1bcdc0);
// snd_ResetMovieSound
TMB_ROUTINE(0x1bcdf8, "snd_ResetMovieSound", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3du);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); call.jumpOriginal(0x1bbfc0u); return; /* snd_SendIOPCommandAndWait */
    call.jumpGuest(0x1bce08u); return; // falls through
}

TMB_WAITS(0x1bcdf8);
// snd_PauseMovieSound
TMB_ROUTINE(0x1bce08, "snd_PauseMovieSound", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bce20u: goto L_1bce20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3fu);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bce20u)) return;
L_1bce20:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bce08, 0x1bce20u);

TMB_WAITS(0x1bce08);
// snd_CloseMovieSound
TMB_ROUTINE(0x1bce30, "snd_CloseMovieSound", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); call.jumpOriginal(0x1bbfc0u); return; /* snd_SendIOPCommandAndWait */
    call.jumpGuest(0x1bce40u); return; // falls through
}

TMB_WAITS(0x1bce30);
// snd_StartMovieSound
TMB_ROUTINE(0x1bce40, "snd_StartMovieSound", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bce68u: goto L_1bce68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3eu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1bbfc0u, 0x1bce68u)) return;
L_1bce68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bce40, 0x1bce68u);

TMB_WAITS(0x1bce40);
// snd_GetTransStatus
TMB_ROUTINE(0x1bce78, "snd_GetTransStatus", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bce90u: goto L_1bce90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bbfc0u, 0x1bce90u)) return;
L_1bce90:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1bce78, 0x1bce90u);

TMB_WAITS(0x1bce78);
// snd_GetDopplerPitchMod
TMB_ROUTINE(0x1bcea0, "snd_GetDopplerPitchMod", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bceb4u: goto L_1bceb4;
    default: break;
    }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5f4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e5u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1bceb0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1bceb4; } }
L_1bceb4:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = ctx->lo;
    { return; }
}
TMB_RESUMES(0x1bcea0, 0x1bceb4u);

}
