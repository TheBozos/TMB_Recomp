// TMB decompilation: ResourcePool, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _GLOBAL_$I$_10Pedestrian$s_animConfig
TMB_ROUTINE(0x153698, "_GLOBAL_$I$_10Pedestrian$s_animConfig", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1536d0u: goto L_1536d0;
    case 0x1536e0u: goto L_1536e0;
    case 0x153720u: goto L_153720;
    case 0x15372cu: goto L_15372c;
    case 0x153740u: goto L_153740;
    case 0x153780u: goto L_153780;
    case 0x15378cu: goto L_15378c;
    case 0x1537a0u: goto L_1537a0;
    case 0x1537c8u: goto L_1537c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x240000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffd270u); // Pedestrian_s_animConfig
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x18u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ebcu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
L_1536d0:;
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x9u);
L_1536e0:;
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xcu);
    { const bool c = BZ_D(3) != BZ_D(6);  if (c) { if (call.checkpoint(32, 0x1536e0u)) return; goto L_1536e0; } }
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(2) = BZ_D(4) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1536d0u)) return; goto L_1536d0; } }
    BZ_D(2) = 0x240000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0xffffde30u); // CorpseStrategy_s_corpsePool
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = BZ_D(19) + BZ_D(0);
L_153720:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1ecf60u, 0x15372cu)) return; // __9RigidBody
L_15372c:;
    { const bool c = BZ_D(17) != BZ_D(18); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4e0u); if (c) { if (call.checkpoint(32, 0x153720u)) return; goto L_153720; } }
    BZ_D(2) = BZ_D(0) | 0x925dull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
L_153740:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x153740u)) return; goto L_153740; } }
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x7090u); // CorpseStrategy_s_accessoryPool
    st<uint8_t>(call, (BZ_W(3) + 0x125eu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x1e00u);
    BZ_D(17) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_153780:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (call.callGuest(8, 0x1ecf60u, 0x15378cu)) return; // __9RigidBody
L_15378c:;
    { const bool c = BZ_D(16) != BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x100u); if (c) { if (call.checkpoint(32, 0x153780u)) return; goto L_153780; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x1du);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1du);
L_1537a0:;
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x1537a0u)) return; goto L_1537a0; } }
    st<uint8_t>(call, (BZ_W(20) + 0x1e1eu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5fu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1537c8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x1537c8u)) return; goto L_1537c8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x153698, 0x1536d0u, 0x1536e0u, 0x153720u, 0x15372cu, 0x153740u, 0x153780u, 0x15378cu, 0x1537a0u, 0x1537c8u);

// __7TheGame
TMB_ROUTINE(0x1632c0, "__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1632f8u: goto L_1632f8;
    case 0x163324u: goto L_163324;
    case 0x163340u: goto L_163340;
    case 0x163380u: goto L_163380;
    case 0x1633a8u: goto L_1633a8;
    case 0x1633e0u: goto L_1633e0;
    case 0x1633e8u: goto L_1633e8;
    case 0x163418u: goto L_163418;
    case 0x163424u: goto L_163424;
    case 0x163440u: goto L_163440;
    case 0x16344cu: goto L_16344c;
    case 0x163464u: goto L_163464;
    case 0x163470u: goto L_163470;
    case 0x163474u: goto L_163474;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x57cull;
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1632f8:;
    st<uint32_t>(call, (BZ_W(2) + 0x2440u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(2) + 0x2444u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2448u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2454u);
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x1632f8u)) return; goto L_1632f8; } }
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3470ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1ecf60u, 0x163324u)) return; // __9RigidBody
L_163324:;
    BZ_D(2) = 0x190000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0xe2d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x10u);
L_163340:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(2) + 0x1u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x670u);
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x163340u)) return; goto L_163340; } }
    BZ_D(2) = BZ_D(0) | 0x80d0ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4bb8u); // o_vt_10AttractPed
    BZ_D(7) = bozo::sx32(BZ_W(5) + 0x3600u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5fu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_163380:;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x90u);
    { const bool c = BZ_D(4) != BZ_D(6);  if (c) { if (call.checkpoint(32, 0x163380u)) return; goto L_163380; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x5fu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5fu);
L_1633a8:;
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x1633a8u)) return; goto L_1633a8; } }
    BZ_D(3) = 0x1a0000ull;
    st<uint8_t>(call, (BZ_W(5) + 0x3660u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = BZ_D(3) | 0xace0ull;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7410u); // o_vt_14CorpseStrategy
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
L_1633e0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1633e8:;
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x50u);
    { const bool c = BZ_D(4) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x1633e8u)) return; goto L_1633e8; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_163418:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x13aca0u, 0x163424u)) return; // __3Hud
L_163424:;
    { const bool c = BZ_D(17) != BZ_D(19); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa00u); if (c) { if (call.checkpoint(32, 0x163418u)) return; goto L_163418; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = BZ_D(2) | 0x1e10ull;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_163440:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1ecf60u, 0x16344cu)) return; // __9RigidBody
L_16344c:;
    { const bool c = BZ_D(17) != BZ_D(19); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x110u); if (c) { if (call.checkpoint(32, 0x163440u)) return; goto L_163440; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1816f0u, 0x163464u)) return; // __19AmbientSoundManager
L_163464:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3950ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x176570u, 0x163474u)) return; // __10PhoneSound
    goto L_163474;
L_163470:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
L_163474:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1632c0, 0x1632f8u, 0x163324u, 0x163340u, 0x163380u, 0x1633a8u, 0x1633e0u, 0x1633e8u, 0x163418u, 0x163424u, 0x163440u, 0x16344cu, 0x163464u, 0x163470u, 0x163474u);

}
