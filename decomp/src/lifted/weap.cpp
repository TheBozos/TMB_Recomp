// TMB decompilation: weap, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitWeaponsBefore__7Weapons
TMB_ROUTINE(0x1b0d60, "InitWeaponsBefore__7Weapons", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b0d90u: goto L_1b0d90;
    case 0x1b0db8u: goto L_1b0db8;
    case 0x1b0de8u: goto L_1b0de8;
    case 0x1b0e3cu: goto L_1b0e3c;
    case 0x1b0e50u: goto L_1b0e50;
    case 0x1b0e80u: goto L_1b0e80;
    case 0x1b0ea8u: goto L_1b0ea8;
    case 0x1b0ed8u: goto L_1b0ed8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x8cu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x88u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
L_1b0d90:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x1b0d90u)) return; goto L_1b0d90; } }
    st<uint32_t>(call, (BZ_W(20) + 0x9cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xcu);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
L_1b0db8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x1b0db8u)) return; goto L_1b0db8; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x130u);
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0xa0u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x63u);
L_1b0de8:;
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(0));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1c0u);
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x5cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x130u), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1c0u); if (call.callGuest(8, 0x1dc008u, 0x1b0e3cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b0e3c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b0e50u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b0e50:;
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xffffffb0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0xffffffc0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0xffffffd0u), BZ_F(20));
    { const bool c = BZ_SD(18) >= 0; st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x1b0de8u)) return; goto L_1b0de8; } }
    BZ_D(2) = BZ_D(0) | 0xb060ull;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint32_t>(call, (BZ_W(16) + 0x3044u), BZ_W(0));
L_1b0e80:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x3048u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x3050u), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x3054u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x30u); if (call.callGuest(8, 0x1dc008u, 0x1b0ea8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b0ea8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0; if (c) { st<uint32_t>(call, (BZ_W(16) + 0x3044u), BZ_W(0)); if (call.checkpoint(32, 0x1b0e80u)) return; goto L_1b0e80; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = BZ_D(0) | 0xb020ull;
    st<uint32_t>(call, (BZ_W(2) + 0x300cu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2fa4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6f40u); // axleShockWaveScale
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
L_1b0ed8:;
    st<uint32_t>(call, (BZ_W(3) + 0xffffff88u), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(3) + 0xffffff98u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xffffffbcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xffffffccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xffffffdcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xfffffff0u), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(18) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1b0ed8u)) return; goto L_1b0ed8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1b0d60, 0x1b0d90u, 0x1b0db8u, 0x1b0de8u, 0x1b0e3cu, 0x1b0e50u, 0x1b0e80u, 0x1b0ea8u, 0x1b0ed8u);

// InitWeaponsAfter__7Weapons
TMB_ROUTINE(0x1b0f30, "InitWeaponsAfter__7Weapons", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b0f58u: goto L_1b0f58;
    case 0x1b0f60u: goto L_1b0f60;
    case 0x1b0f6cu: goto L_1b0f6c;
    case 0x1b0f80u: goto L_1b0f80;
    case 0x1b0f98u: goto L_1b0f98;
    case 0x1b0fa4u: goto L_1b0fa4;
    case 0x1b0fc8u: goto L_1b0fc8;
    case 0x1b0fd0u: goto L_1b0fd0;
    case 0x1b0fdcu: goto L_1b0fdc;
    case 0x1b0fecu: goto L_1b0fec;
    case 0x1b0ff8u: goto L_1b0ff8;
    case 0x1b1008u: goto L_1b1008;
    case 0x1b1014u: goto L_1b1014;
    case 0x1b1038u: goto L_1b1038;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = BZ_D(0) | 0xaf00ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
L_1b0f58:;
     if (call.callGuest(8, 0x1d4e58u, 0x1b0f60u)) return; // csCreate__Fv
L_1b0f60:;
    st<uint32_t>(call, (BZ_W(16) + 0x1d0u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1b0f6cu)) return; // hierCsAddToCsList__FP3_cs
L_1b0f6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d0u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1dcu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1c0u);
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x17d0a0u, 0x1b0f80u)) return; // initWeaponSound__11WeaponSound
L_1b0f80:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) | 0xb040ull; if (c) { if (call.checkpoint(32, 0x1b0f58u)) return; goto L_1b0f58; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_1b0f98:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x17a068u, 0x1b0fa4u)) return; // initFlameSound__10FlameSound
L_1b0fa4:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x30u); if (c) { if (call.checkpoint(32, 0x1b0f98u)) return; goto L_1b0f98; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = BZ_D(0) | 0xb010ull;
    BZ_D(19) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = 0x480000ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x6f58u); // axleShockWaveAnimHandle
L_1b0fc8:;
     if (call.callGuest(8, 0x1d4e58u, 0x1b0fd0u)) return; // csCreate__Fv
L_1b0fd0:;
    st<uint32_t>(call, (BZ_W(16) + 0xffffff98u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1b0fdcu)) return; // hierCsAddToCsList__FP3_cs
L_1b0fdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xffffff98u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2fa4u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (call.callGuest(8, 0x1d4e58u, 0x1b0fecu)) return; // csCreate__Fv
L_1b0fec:;
    st<uint32_t>(call, (BZ_W(16) + 0xffffffdcu), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1b0ff8u)) return; // hierCsAddToCsList__FP3_cs
L_1b0ff8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xffffffdcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xffffffccu)));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (call.callGuest(8, 0x1d4e58u, 0x1b1008u)) return; // csCreate__Fv
L_1b1008:;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1b1014u)) return; // hierCsAddToCsList__FP3_cs
L_1b1014:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x300cu)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfb0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x1b1038u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b1038:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0xcu); if (c) { if (call.checkpoint(32, 0x1b0fc8u)) return; goto L_1b0fc8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1b0f30, 0x1b0f58u, 0x1b0f60u, 0x1b0f6cu, 0x1b0f80u, 0x1b0f98u, 0x1b0fa4u, 0x1b0fc8u, 0x1b0fd0u, 0x1b0fdcu, 0x1b0fecu, 0x1b0ff8u, 0x1b1008u, 0x1b1014u, 0x1b1038u);

TMB_WAITS(0x1b0f30);
// InitWeaponsForReplay__7Weapons
TMB_ROUTINE(0x1b1068, "InitWeaponsForReplay__7Weapons", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b1090u: goto L_1b1090;
    case 0x1b109cu: goto L_1b109c;
    case 0x1b10a8u: goto L_1b10a8;
    case 0x1b10ecu: goto L_1b10ec;
    case 0x1b10f0u: goto L_1b10f0;
    case 0x1b10fcu: goto L_1b10fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1dcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x63u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xa0u);
L_1b1090:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1b9550u, 0x1b109cu)) return; // KillWeapon__6Weapon
L_1b109c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1c0u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x17d0a0u, 0x1b10a8u)) return; // initWeaponSound__11WeaponSound
L_1b10a8:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1c0u); if (c) { if (call.checkpoint(32, 0x1b1090u)) return; goto L_1b1090; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_F(12) = BZ_W(0);
    BZ_D(3) = BZ_D(0) | 0xb040ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = BZ_D(0) | 0xb060ull;
    st<uint32_t>(call, (BZ_W(2) + 0x3054u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x3044u), BZ_W(0));
    BZ_F(13) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(2) + 0x3048u), BZ_W(0));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(2) + 0x3050u), BZ_F(12));
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x1dc008u, 0x1b10ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b10ec:;
L_1b10f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x17a068u, 0x1b10fcu)) return; // initFlameSound__10FlameSound
L_1b10fc:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x30u); if (c) { if (call.checkpoint(32, 0x1b10f0u)) return; goto L_1b10f0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1b1068, 0x1b1090u, 0x1b109cu, 0x1b10a8u, 0x1b10ecu, 0x1b10f0u, 0x1b10fcu);

TMB_WAITS(0x1b1068);
// UpdateWeapons__7Weapons
TMB_ROUTINE(0x1b1120, "UpdateWeapons__7Weapons", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b1170u: goto L_1b1170;
    case 0x1b1194u: goto L_1b1194;
    case 0x1b11a0u: goto L_1b11a0;
    case 0x1b11c0u: goto L_1b11c0;
    case 0x1b11e4u: goto L_1b11e4;
    case 0x1b11f0u: goto L_1b11f0;
    case 0x1b1200u: goto L_1b1200;
    case 0x1b1234u: goto L_1b1234;
    case 0x1b1240u: goto L_1b1240;
    case 0x1b1248u: goto L_1b1248;
    case 0x1b1250u: goto L_1b1250;
    case 0x1b1258u: goto L_1b1258;
    case 0x1b1278u: goto L_1b1278;
    case 0x1b127cu: goto L_1b127c;
    case 0x1b12b4u: goto L_1b12b4;
    case 0x1b12bcu: goto L_1b12bc;
    case 0x1b12f0u: goto L_1b12f0;
    case 0x1b1320u: goto L_1b1320;
    case 0x1b133cu: goto L_1b133c;
    case 0x1b1344u: goto L_1b1344;
    case 0x1b1358u: goto L_1b1358;
    case 0x1b135cu: goto L_1b135c;
    case 0x1b1360u: goto L_1b1360;
    case 0x1b137cu: goto L_1b137c;
    case 0x1b1384u: goto L_1b1384;
    case 0x1b139cu: goto L_1b139c;
    case 0x1b13a0u: goto L_1b13a0;
    case 0x1b13c8u: goto L_1b13c8;
    case 0x1b13ecu: goto L_1b13ec;
    case 0x1b13f8u: goto L_1b13f8;
    case 0x1b1410u: goto L_1b1410;
    case 0x1b1434u: goto L_1b1434;
    case 0x1b1440u: goto L_1b1440;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b11a0; } }
    BZ_D(7) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
L_1b1170:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28c0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x487u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1b1194; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b1194:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { if (call.checkpoint(32, 0x1b1170u)) return; goto L_1b1170; } }
L_1b11a0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b11f0; } }
    BZ_D(7) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_1b11c0:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x487u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1b11e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(6)));
L_1b11e4:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x1b11c0u)) return; goto L_1b11c0; } }
L_1b11f0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = 0x150000ull;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
L_1b1200:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xa0u);
    BZ_D(17) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x13cu); if (c) { goto L_1b1358; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); if (call.callGuest(8, 0x170f78u, 0x1b1234u)) return; // updateProjectileSound__15ProjectileSoundP8_fvectoriP7Vehicleii
L_1b1234:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x17d0b0u, 0x1b1240u)) return; // updateWeaponSound__11WeaponSoundP7Vehicle
L_1b1240:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b1470u, 0x1b1248u)) return; // UpdateRotation__6Weapon
L_1b1248:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b25b8u, 0x1b1250u)) return; // UpdateTranslation__6Weapon
L_1b1250:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b45f0u, 0x1b1258u)) return; // WeaponHD__6Weapon
L_1b1258:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x194u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1b127c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x14u)); if (call.callGuest(8, 0x1eb180u, 0x1b1278u)) return; // plightSetPosition__FP11_pointlightfff
L_1b1278:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_1b127c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (c) { goto L_1b12bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_1b12b4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1b12b4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b12b4u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b12b4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b12bcu)) return; // KillWeapon__6Weapon
L_1b12bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1b1360; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4b0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(20) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_1b133c; } }
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
L_1b12f0:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x1402a0u, 0x1b1320u)) return; // AddRadarSignal__3HudiP8_fvector9_bliptypef
L_1b1320:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4b0u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { if (call.checkpoint(32, 0x1b12f0u)) return; goto L_1b12f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u))); goto L_1b1344;
L_1b133c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
L_1b1344:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_1b1360; } }
    st<uint32_t>(call, (BZ_W(2) + 0x24b8u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(2) + 0x24bcu), BZ_W(23)); goto L_1b135c;
L_1b1358:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1b135c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_1b1360:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_1b1384; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x13cu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x170c00u, 0x1b137cu)) return; // updateGrimSpecialSound__15ProjectileSoundP8_fvector
L_1b137c:;
    BZ_D(2) = BZ_SD(18) < 100ll ? 1u : 0u; goto L_1b13a0;
L_1b1384:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_SD(18) < 100ll ? 1u : 0u; if (c) { goto L_1b13a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2820u); if (call.callGuest(8, 0x170cb0u, 0x1b139cu)) return; // updateAxleShockWaveSound__13LauncherSoundP8_fvector
L_1b139c:;
    BZ_D(2) = BZ_SD(18) < 100ll ? 1u : 0u;
L_1b13a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u); if (c) { if (call.checkpoint(32, 0x1b1200u)) return; goto L_1b1200; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b13f8; } }
    BZ_D(6) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
L_1b13c8:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28c0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x487u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1b13ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b13ec:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { if (call.checkpoint(32, 0x1b13c8u)) return; goto L_1b13c8; } }
L_1b13f8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b1440; } }
    BZ_D(6) = 0x1b0000ull;
L_1b1410:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x487u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1b1434; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1b1434:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x1b1410u)) return; goto L_1b1410; } }
L_1b1440:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1ba7a0u); return; /* UpdateFlames__7Weapons */
    call.jumpGuest(0x1b1470u); return; // falls through
}
TMB_RESUMES(0x1b1120, 0x1b1170u, 0x1b1194u, 0x1b11a0u, 0x1b11c0u, 0x1b11e4u, 0x1b11f0u, 0x1b1200u, 0x1b1234u, 0x1b1240u, 0x1b1248u, 0x1b1250u, 0x1b1258u, 0x1b1278u, 0x1b127cu, 0x1b12b4u, 0x1b12bcu, 0x1b12f0u, 0x1b1320u, 0x1b133cu, 0x1b1344u, 0x1b1358u, 0x1b135cu, 0x1b1360u, 0x1b137cu, 0x1b1384u, 0x1b139cu, 0x1b13a0u, 0x1b13c8u, 0x1b13ecu, 0x1b13f8u, 0x1b1410u, 0x1b1434u, 0x1b1440u);

TMB_WAITS(0x1b1120);
// UpdateRotation__6Weapon
TMB_ROUTINE(0x1b1470, "UpdateRotation__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b14b4u: goto L_1b14b4;
    case 0x1b14ccu: goto L_1b14cc;
    case 0x1b14f4u: goto L_1b14f4;
    case 0x1b1518u: goto L_1b1518;
    case 0x1b153cu: goto L_1b153c;
    case 0x1b154cu: goto L_1b154c;
    case 0x1b1574u: goto L_1b1574;
    case 0x1b158cu: goto L_1b158c;
    case 0x1b1594u: goto L_1b1594;
    case 0x1b15d8u: goto L_1b15d8;
    case 0x1b15e8u: goto L_1b15e8;
    case 0x1b15f4u: goto L_1b15f4;
    case 0x1b1600u: goto L_1b1600;
    case 0x1b160cu: goto L_1b160c;
    case 0x1b1634u: goto L_1b1634;
    case 0x1b1654u: goto L_1b1654;
    case 0x1b1674u: goto L_1b1674;
    case 0x1b1690u: goto L_1b1690;
    case 0x1b1694u: goto L_1b1694;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_1b1634; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b14b4; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1b14cc; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1b1694;
L_1b14b4:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b1654; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1b1674; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1b1694;
L_1b14cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_1b154c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xau);
    BZ_D(3) = BZ_SD(2) < 360ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(2)); if (c) { goto L_1b14f4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
L_1b14f4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb480u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb484u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x2138b0u, 0x1b1518u)) return; // cosf
L_1b1518:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(21));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0)); if (call.callGuest(8, 0x213aa0u, 0x1b153cu)) return; // sinf
L_1b153c:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22)); goto L_1b158c;
L_1b154c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); goto L_1b1594; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb488u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb48cu));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1b1574u)) return; // smoothEasyIn__Fffff
L_1b1574:;
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = BZ_F(0);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1b158cu)) return; // smoothEasyIn__Fffff
L_1b158c:;
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u));
L_1b1594:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b15d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b15d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1b1690; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b15d8:;
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b15e8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b15e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1bffc8u, 0x1b15f4u)) return; // boundFAngle__FPf
L_1b15f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b1600u)) return; // boundFAngle__FPf
L_1b1600:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1b160cu)) return; // boundFAngle__FPf
L_1b160c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1db230u); return; /* mathfRotMatrixRPH__FPA3_fP8_fvector */
L_1b1634:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1b16a8u); return; /* UpdateLockOnVehicle__6Weapon */
L_1b1654:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1b1ae0u); return; /* UpdateLockAheadOfVehicle__6Weapon */
L_1b1674:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1b1f70u); return; /* UpdateLockOnFodder__6Weapon */
L_1b1690:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1b1694:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1b1470, 0x1b14b4u, 0x1b14ccu, 0x1b14f4u, 0x1b1518u, 0x1b153cu, 0x1b154cu, 0x1b1574u, 0x1b158cu, 0x1b1594u, 0x1b15d8u, 0x1b15e8u, 0x1b15f4u, 0x1b1600u, 0x1b160cu, 0x1b1634u, 0x1b1654u, 0x1b1674u, 0x1b1690u, 0x1b1694u);

TMB_WAITS(0x1b1470);
// UpdateLockOnVehicle__6Weapon
TMB_ROUTINE(0x1b16a8, "UpdateLockOnVehicle__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b1700u: goto L_1b1700;
    case 0x1b1718u: goto L_1b1718;
    case 0x1b1720u: goto L_1b1720;
    case 0x1b1730u: goto L_1b1730;
    case 0x1b1734u: goto L_1b1734;
    case 0x1b1740u: goto L_1b1740;
    case 0x1b1754u: goto L_1b1754;
    case 0x1b175cu: goto L_1b175c;
    case 0x1b176cu: goto L_1b176c;
    case 0x1b17a8u: goto L_1b17a8;
    case 0x1b17acu: goto L_1b17ac;
    case 0x1b17c8u: goto L_1b17c8;
    case 0x1b17d4u: goto L_1b17d4;
    case 0x1b17ecu: goto L_1b17ec;
    case 0x1b17f8u: goto L_1b17f8;
    case 0x1b1814u: goto L_1b1814;
    case 0x1b181cu: goto L_1b181c;
    case 0x1b182cu: goto L_1b182c;
    case 0x1b183cu: goto L_1b183c;
    case 0x1b1840u: goto L_1b1840;
    case 0x1b1848u: goto L_1b1848;
    case 0x1b1854u: goto L_1b1854;
    case 0x1b188cu: goto L_1b188c;
    case 0x1b189cu: goto L_1b189c;
    case 0x1b18b4u: goto L_1b18b4;
    case 0x1b18c4u: goto L_1b18c4;
    case 0x1b18c8u: goto L_1b18c8;
    case 0x1b18d4u: goto L_1b18d4;
    case 0x1b18f4u: goto L_1b18f4;
    case 0x1b1900u: goto L_1b1900;
    case 0x1b1914u: goto L_1b1914;
    case 0x1b191cu: goto L_1b191c;
    case 0x1b192cu: goto L_1b192c;
    case 0x1b1964u: goto L_1b1964;
    case 0x1b1974u: goto L_1b1974;
    case 0x1b1978u: goto L_1b1978;
    case 0x1b1990u: goto L_1b1990;
    case 0x1b1998u: goto L_1b1998;
    case 0x1b19acu: goto L_1b19ac;
    case 0x1b19b4u: goto L_1b19b4;
    case 0x1b19d8u: goto L_1b19d8;
    case 0x1b19dcu: goto L_1b19dc;
    case 0x1b19ecu: goto L_1b19ec;
    case 0x1b19fcu: goto L_1b19fc;
    case 0x1b1a10u: goto L_1b1a10;
    case 0x1b1a18u: goto L_1b1a18;
    case 0x1b1a5cu: goto L_1b1a5c;
    case 0x1b1a90u: goto L_1b1a90;
    case 0x1b1a9cu: goto L_1b1a9c;
    case 0x1b1aa8u: goto L_1b1aa8;
    case 0x1b1ab8u: goto L_1b1ab8;
    case 0x1b1abcu: goto L_1b1abc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); goto L_1b1a18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); goto L_1b1a18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0x120u); if (c) { goto L_1b1720; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b1700u)) return;
L_1b1700:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x1b1718u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b1718:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1734;
L_1b1720:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1b1730u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b1730:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b1734:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbe18u, 0x1b1740u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_1b1740:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(21) = BZ_F(0); if (c) { goto L_1b1754; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0xc8u)); goto L_1b175c;
L_1b1754:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
L_1b175c:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1bffc8u, 0x1b176cu)) return; // boundFAngle__FPf
L_1b176c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1b17a8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb490u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_1b17ac; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_F(2)); goto L_1b1964;
L_1b17a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b17ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(21); if (c) { goto L_1b17d4; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0xc8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb494u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee828u, 0x1b17c8u)) return; // smoothEasyInAngleTC__Fffff
L_1b17c8:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b17f8;
L_1b17d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb498u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee828u, 0x1b17ecu)) return; // smoothEasyInAngleTC__Fffff
L_1b17ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
L_1b17f8:;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b18f4; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x1b1814u)) return; // boundFAngle__FPf
L_1b1814:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x24u)); if (call.callGuest(8, 0x219b38u, 0x1b181cu)) return; // fptodp
L_1b181c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b182cu)) return; // dpcmp
L_1b182c:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1b1840; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1b183cu)) return; // dpsub
L_1b183c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_1b1840:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (call.callGuest(8, 0x219b38u, 0x1b1848u)) return; // fptodp
L_1b1848:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b1854u)) return; // dpcmp
L_1b1854:;
    { const bool c = BZ_SD(2) <= 0; BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u)); if (c) { goto L_1b18c4; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); if (c) { goto L_1b189c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_1b188c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b18c8;
L_1b188c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0)); goto L_1b18c8;
L_1b189c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_1b18b4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b18c8;
L_1b18b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0)); goto L_1b18c8;
L_1b18c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b18c8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1b18d4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b18d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x6cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b18f4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b18f4:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbe78u, 0x1b1900u)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_1b1900:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = BZ_F(0); if (c) { goto L_1b1914; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u)); goto L_1b191c;
L_1b1914:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_1b191c:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x28u); if (call.callGuest(8, 0x1bffc8u, 0x1b192cu)) return; // boundFAngle__FPf
L_1b192c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1b1974; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb49cu));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_1b1978; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(2));
L_1b1964:;
    st<uint32_t>(call, (BZ_W(16) + 0x114u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0)); goto L_1b1ab8;
L_1b1974:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b1978:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(20); if (c) { goto L_1b1998; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4a0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1b1990u)) return; // smoothEasyInAngleTC__Fffff
L_1b1990:;
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_F(0)); goto L_1b19b4;
L_1b1998:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4a4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1b19acu)) return; // smoothEasyInAngleTC__Fffff
L_1b19ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
L_1b19b4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b19dc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b2350u, 0x1b19d8u)) return; // UpdateErraticity__6Weapon
L_1b19d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b19dc:;
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b19ecu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b19ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b19fcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b19fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xc0u); if (c) { goto L_1b1ab8; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b1a10u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b1a10:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1b1abc;
L_1b1a18:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1a5c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1a5c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1b1abc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b1a5c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x1b1a90u)) return; // boundFAngle__FPf
L_1b1a90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b1a9cu)) return; // boundFAngle__FPf
L_1b1a9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1b1aa8u)) return; // boundFAngle__FPf
L_1b1aa8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b1ab8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b1ab8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1b1abc:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1b16a8, 0x1b1700u, 0x1b1718u, 0x1b1720u, 0x1b1730u, 0x1b1734u, 0x1b1740u, 0x1b1754u, 0x1b175cu, 0x1b176cu, 0x1b17a8u, 0x1b17acu, 0x1b17c8u, 0x1b17d4u, 0x1b17ecu, 0x1b17f8u, 0x1b1814u, 0x1b181cu, 0x1b182cu, 0x1b183cu, 0x1b1840u, 0x1b1848u, 0x1b1854u, 0x1b188cu, 0x1b189cu, 0x1b18b4u, 0x1b18c4u, 0x1b18c8u, 0x1b18d4u, 0x1b18f4u, 0x1b1900u, 0x1b1914u, 0x1b191cu, 0x1b192cu, 0x1b1964u, 0x1b1974u, 0x1b1978u, 0x1b1990u, 0x1b1998u, 0x1b19acu, 0x1b19b4u, 0x1b19d8u, 0x1b19dcu, 0x1b19ecu, 0x1b19fcu, 0x1b1a10u, 0x1b1a18u, 0x1b1a5cu, 0x1b1a90u, 0x1b1a9cu, 0x1b1aa8u, 0x1b1ab8u, 0x1b1abcu);

TMB_WAITS(0x1b16a8);
// UpdateLockAheadOfVehicle__6Weapon
TMB_ROUTINE(0x1b1ae0, "UpdateLockAheadOfVehicle__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b1b34u: goto L_1b1b34;
    case 0x1b1bbcu: goto L_1b1bbc;
    case 0x1b1bd0u: goto L_1b1bd0;
    case 0x1b1bd8u: goto L_1b1bd8;
    case 0x1b1be0u: goto L_1b1be0;
    case 0x1b1becu: goto L_1b1bec;
    case 0x1b1c00u: goto L_1b1c00;
    case 0x1b1c08u: goto L_1b1c08;
    case 0x1b1c18u: goto L_1b1c18;
    case 0x1b1c54u: goto L_1b1c54;
    case 0x1b1c58u: goto L_1b1c58;
    case 0x1b1c74u: goto L_1b1c74;
    case 0x1b1c80u: goto L_1b1c80;
    case 0x1b1c98u: goto L_1b1c98;
    case 0x1b1ca4u: goto L_1b1ca4;
    case 0x1b1cc0u: goto L_1b1cc0;
    case 0x1b1cc8u: goto L_1b1cc8;
    case 0x1b1cd8u: goto L_1b1cd8;
    case 0x1b1ce8u: goto L_1b1ce8;
    case 0x1b1cecu: goto L_1b1cec;
    case 0x1b1cf4u: goto L_1b1cf4;
    case 0x1b1d00u: goto L_1b1d00;
    case 0x1b1d38u: goto L_1b1d38;
    case 0x1b1d48u: goto L_1b1d48;
    case 0x1b1d60u: goto L_1b1d60;
    case 0x1b1d70u: goto L_1b1d70;
    case 0x1b1d74u: goto L_1b1d74;
    case 0x1b1d80u: goto L_1b1d80;
    case 0x1b1da0u: goto L_1b1da0;
    case 0x1b1dacu: goto L_1b1dac;
    case 0x1b1dc0u: goto L_1b1dc0;
    case 0x1b1dc8u: goto L_1b1dc8;
    case 0x1b1dd8u: goto L_1b1dd8;
    case 0x1b1e10u: goto L_1b1e10;
    case 0x1b1e20u: goto L_1b1e20;
    case 0x1b1e24u: goto L_1b1e24;
    case 0x1b1e3cu: goto L_1b1e3c;
    case 0x1b1e44u: goto L_1b1e44;
    case 0x1b1e58u: goto L_1b1e58;
    case 0x1b1e60u: goto L_1b1e60;
    case 0x1b1e84u: goto L_1b1e84;
    case 0x1b1e88u: goto L_1b1e88;
    case 0x1b1e98u: goto L_1b1e98;
    case 0x1b1ea8u: goto L_1b1ea8;
    case 0x1b1ebcu: goto L_1b1ebc;
    case 0x1b1ec4u: goto L_1b1ec4;
    case 0x1b1f08u: goto L_1b1f08;
    case 0x1b1f18u: goto L_1b1f18;
    case 0x1b1f24u: goto L_1b1f24;
    case 0x1b1f30u: goto L_1b1f30;
    case 0x1b1f3cu: goto L_1b1f3c;
    case 0x1b1f4cu: goto L_1b1f4c;
    case 0x1b1f50u: goto L_1b1f50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); goto L_1b1ec4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); goto L_1b1ec4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b1b34u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b1b34:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4a8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4acu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xe0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1d0u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xe4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1d4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xe8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1d8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2)); if (c) { goto L_1b1bd8; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x120u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b1bbcu)) return;
L_1b1bbc:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b1bd0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b1bd0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1be0;
L_1b1bd8:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b1be0:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbe18u, 0x1b1becu)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_1b1bec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(21) = BZ_F(0); if (c) { goto L_1b1c00; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xc8u)); goto L_1b1c08;
L_1b1c00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
L_1b1c08:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1bffc8u, 0x1b1c18u)) return; // boundFAngle__FPf
L_1b1c18:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1b1c54; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4b0u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_1b1c58; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_F(2)); goto L_1b1e10;
L_1b1c54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b1c58:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(21); if (c) { goto L_1b1c80; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0xc8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4b4u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee828u, 0x1b1c74u)) return; // smoothEasyInAngleTC__Fffff
L_1b1c74:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b1ca4;
L_1b1c80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4b8u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee828u, 0x1b1c98u)) return; // smoothEasyInAngleTC__Fffff
L_1b1c98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
L_1b1ca4:;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1da0; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x1b1cc0u)) return; // boundFAngle__FPf
L_1b1cc0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x24u)); if (call.callGuest(8, 0x219b38u, 0x1b1cc8u)) return; // fptodp
L_1b1cc8:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b1cd8u)) return; // dpcmp
L_1b1cd8:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1b1cec; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1b1ce8u)) return; // dpsub
L_1b1ce8:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_1b1cec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (call.callGuest(8, 0x219b38u, 0x1b1cf4u)) return; // fptodp
L_1b1cf4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b1d00u)) return; // dpcmp
L_1b1d00:;
    { const bool c = BZ_SD(2) <= 0; BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u)); if (c) { goto L_1b1d70; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); if (c) { goto L_1b1d48; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_1b1d38; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b1d74;
L_1b1d38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0)); goto L_1b1d74;
L_1b1d48:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_1b1d60; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b1d74;
L_1b1d60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0)); goto L_1b1d74;
L_1b1d70:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b1d74:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1b1d80u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b1d80:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x6cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1da0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b1da0:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbe78u, 0x1b1dacu)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_1b1dac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = BZ_F(0); if (c) { goto L_1b1dc0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u)); goto L_1b1dc8;
L_1b1dc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_1b1dc8:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x28u); if (call.callGuest(8, 0x1bffc8u, 0x1b1dd8u)) return; // boundFAngle__FPf
L_1b1dd8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1b1e20; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4bcu));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_1b1e24; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(2));
L_1b1e10:;
    st<uint32_t>(call, (BZ_W(16) + 0x114u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0)); goto L_1b1f4c;
L_1b1e20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b1e24:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(20); if (c) { goto L_1b1e44; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4c0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1b1e3cu)) return; // smoothEasyInAngleTC__Fffff
L_1b1e3c:;
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_F(0)); goto L_1b1e60;
L_1b1e44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4c4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1b1e58u)) return; // smoothEasyInAngleTC__Fffff
L_1b1e58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
L_1b1e60:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1e88; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b2350u, 0x1b1e84u)) return; // UpdateErraticity__6Weapon
L_1b1e84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b1e88:;
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b1e98u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b1e98:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b1ea8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b1ea8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xc0u); if (c) { goto L_1b1f4c; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b1ebcu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b1ebc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1b1f50;
L_1b1ec4:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1f08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b1f08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1b1f50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b1f08:;
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b1f18u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b1f18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1bffc8u, 0x1b1f24u)) return; // boundFAngle__FPf
L_1b1f24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b1f30u)) return; // boundFAngle__FPf
L_1b1f30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1b1f3cu)) return; // boundFAngle__FPf
L_1b1f3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b1f4cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b1f4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1b1f50:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1b1ae0, 0x1b1b34u, 0x1b1bbcu, 0x1b1bd0u, 0x1b1bd8u, 0x1b1be0u, 0x1b1becu, 0x1b1c00u, 0x1b1c08u, 0x1b1c18u, 0x1b1c54u, 0x1b1c58u, 0x1b1c74u, 0x1b1c80u, 0x1b1c98u, 0x1b1ca4u, 0x1b1cc0u, 0x1b1cc8u, 0x1b1cd8u, 0x1b1ce8u, 0x1b1cecu, 0x1b1cf4u, 0x1b1d00u, 0x1b1d38u, 0x1b1d48u, 0x1b1d60u, 0x1b1d70u, 0x1b1d74u, 0x1b1d80u, 0x1b1da0u, 0x1b1dacu, 0x1b1dc0u, 0x1b1dc8u, 0x1b1dd8u, 0x1b1e10u, 0x1b1e20u, 0x1b1e24u, 0x1b1e3cu, 0x1b1e44u, 0x1b1e58u, 0x1b1e60u, 0x1b1e84u, 0x1b1e88u, 0x1b1e98u, 0x1b1ea8u, 0x1b1ebcu, 0x1b1ec4u, 0x1b1f08u, 0x1b1f18u, 0x1b1f24u, 0x1b1f30u, 0x1b1f3cu, 0x1b1f4cu, 0x1b1f50u);

TMB_WAITS(0x1b1ae0);
// UpdateLockOnFodder__6Weapon
TMB_ROUTINE(0x1b1f70, "UpdateLockOnFodder__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b1fb8u: goto L_1b1fb8;
    case 0x1b1fccu: goto L_1b1fcc;
    case 0x1b1fd4u: goto L_1b1fd4;
    case 0x1b1fe4u: goto L_1b1fe4;
    case 0x1b2020u: goto L_1b2020;
    case 0x1b2024u: goto L_1b2024;
    case 0x1b2040u: goto L_1b2040;
    case 0x1b204cu: goto L_1b204c;
    case 0x1b2064u: goto L_1b2064;
    case 0x1b2070u: goto L_1b2070;
    case 0x1b208cu: goto L_1b208c;
    case 0x1b2094u: goto L_1b2094;
    case 0x1b20a4u: goto L_1b20a4;
    case 0x1b20b4u: goto L_1b20b4;
    case 0x1b20b8u: goto L_1b20b8;
    case 0x1b20c0u: goto L_1b20c0;
    case 0x1b20ccu: goto L_1b20cc;
    case 0x1b2104u: goto L_1b2104;
    case 0x1b2114u: goto L_1b2114;
    case 0x1b212cu: goto L_1b212c;
    case 0x1b213cu: goto L_1b213c;
    case 0x1b2140u: goto L_1b2140;
    case 0x1b214cu: goto L_1b214c;
    case 0x1b216cu: goto L_1b216c;
    case 0x1b2178u: goto L_1b2178;
    case 0x1b218cu: goto L_1b218c;
    case 0x1b2194u: goto L_1b2194;
    case 0x1b21a4u: goto L_1b21a4;
    case 0x1b21dcu: goto L_1b21dc;
    case 0x1b21ecu: goto L_1b21ec;
    case 0x1b21f0u: goto L_1b21f0;
    case 0x1b2208u: goto L_1b2208;
    case 0x1b2210u: goto L_1b2210;
    case 0x1b2224u: goto L_1b2224;
    case 0x1b222cu: goto L_1b222c;
    case 0x1b2250u: goto L_1b2250;
    case 0x1b2254u: goto L_1b2254;
    case 0x1b2264u: goto L_1b2264;
    case 0x1b2274u: goto L_1b2274;
    case 0x1b2288u: goto L_1b2288;
    case 0x1b2290u: goto L_1b2290;
    case 0x1b22d4u: goto L_1b22d4;
    case 0x1b2308u: goto L_1b2308;
    case 0x1b2314u: goto L_1b2314;
    case 0x1b2320u: goto L_1b2320;
    case 0x1b2330u: goto L_1b2330;
    case 0x1b2334u: goto L_1b2334;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x118u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); goto L_1b2290; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); goto L_1b2290; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbe18u, 0x1b1fb8u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_1b1fb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(21) = BZ_F(0); if (c) { goto L_1b1fcc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xc8u)); goto L_1b1fd4;
L_1b1fcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
L_1b1fd4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x1b1fe4u)) return; // boundFAngle__FPf
L_1b1fe4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_1b2020; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4c8u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_1b2024; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_F(2)); goto L_1b21dc;
L_1b2020:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b2024:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(21); if (c) { goto L_1b204c; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0xc8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4ccu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee828u, 0x1b2040u)) return; // smoothEasyInAngleTC__Fffff
L_1b2040:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b2070;
L_1b204c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4d0u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee828u, 0x1b2064u)) return; // smoothEasyInAngleTC__Fffff
L_1b2064:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
L_1b2070:;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b216c; } }
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x1b208cu)) return; // boundFAngle__FPf
L_1b208c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x219b38u, 0x1b2094u)) return; // fptodp
L_1b2094:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b20a4u)) return; // dpcmp
L_1b20a4:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1b20b8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1b20b4u)) return; // dpsub
L_1b20b4:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_1b20b8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (call.callGuest(8, 0x219b38u, 0x1b20c0u)) return; // fptodp
L_1b20c0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b20ccu)) return; // dpcmp
L_1b20cc:;
    { const bool c = BZ_SD(2) <= 0; BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1b213c; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); if (c) { goto L_1b2114; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_1b2104; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b2140;
L_1b2104:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0)); goto L_1b2140;
L_1b2114:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u)); if (c) { goto L_1b212c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_F(0)); goto L_1b2140;
L_1b212c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0)); goto L_1b2140;
L_1b213c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b2140:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x118u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b214cu)) return; // mathfManhatDist__FP8_fvectorT0
L_1b214c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x6cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b216c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b216c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x118u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbe78u, 0x1b2178u)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_1b2178:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = BZ_F(0); if (c) { goto L_1b218c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u)); goto L_1b2194;
L_1b218c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_1b2194:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1bffc8u, 0x1b21a4u)) return; // boundFAngle__FPf
L_1b21a4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1b21ec; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4d4u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_1b21f0; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(2));
L_1b21dc:;
    st<uint32_t>(call, (BZ_W(16) + 0x118u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0)); goto L_1b2330;
L_1b21ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b21f0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(20); if (c) { goto L_1b2210; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4d8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1b2208u)) return; // smoothEasyInAngleTC__Fffff
L_1b2208:;
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_F(0)); goto L_1b222c;
L_1b2210:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4dcu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1b2224u)) return; // smoothEasyInAngleTC__Fffff
L_1b2224:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
L_1b222c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b2254; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b2350u, 0x1b2250u)) return; // UpdateErraticity__6Weapon
L_1b2250:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b2254:;
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b2264u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b2264:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b2274u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b2274:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xc0u); if (c) { goto L_1b2330; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b2288u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b2288:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b2334;
L_1b2290:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b22d4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b22d4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1b2334; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b22d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x1b2308u)) return; // boundFAngle__FPf
L_1b2308:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b2314u)) return; // boundFAngle__FPf
L_1b2314:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1b2320u)) return; // boundFAngle__FPf
L_1b2320:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b2330u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b2330:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1b2334:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1b1f70, 0x1b1fb8u, 0x1b1fccu, 0x1b1fd4u, 0x1b1fe4u, 0x1b2020u, 0x1b2024u, 0x1b2040u, 0x1b204cu, 0x1b2064u, 0x1b2070u, 0x1b208cu, 0x1b2094u, 0x1b20a4u, 0x1b20b4u, 0x1b20b8u, 0x1b20c0u, 0x1b20ccu, 0x1b2104u, 0x1b2114u, 0x1b212cu, 0x1b213cu, 0x1b2140u, 0x1b214cu, 0x1b216cu, 0x1b2178u, 0x1b218cu, 0x1b2194u, 0x1b21a4u, 0x1b21dcu, 0x1b21ecu, 0x1b21f0u, 0x1b2208u, 0x1b2210u, 0x1b2224u, 0x1b222cu, 0x1b2250u, 0x1b2254u, 0x1b2264u, 0x1b2274u, 0x1b2288u, 0x1b2290u, 0x1b22d4u, 0x1b2308u, 0x1b2314u, 0x1b2320u, 0x1b2330u, 0x1b2334u);

TMB_WAITS(0x1b1f70);
// UpdateErraticity__6Weapon
TMB_ROUTINE(0x1b2350, "UpdateErraticity__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b2394u: goto L_1b2394;
    case 0x1b23acu: goto L_1b23ac;
    case 0x1b23b8u: goto L_1b23b8;
    case 0x1b23e0u: goto L_1b23e0;
    case 0x1b23e8u: goto L_1b23e8;
    case 0x1b2408u: goto L_1b2408;
    case 0x1b2410u: goto L_1b2410;
    case 0x1b241cu: goto L_1b241c;
    case 0x1b2444u: goto L_1b2444;
    case 0x1b244cu: goto L_1b244c;
    case 0x1b246cu: goto L_1b246c;
    case 0x1b2474u: goto L_1b2474;
    case 0x1b248cu: goto L_1b248c;
    case 0x1b2494u: goto L_1b2494;
    case 0x1b24a4u: goto L_1b24a4;
    case 0x1b24a8u: goto L_1b24a8;
    case 0x1b24e4u: goto L_1b24e4;
    case 0x1b2510u: goto L_1b2510;
    case 0x1b2518u: goto L_1b2518;
    case 0x1b2544u: goto L_1b2544;
    case 0x1b255cu: goto L_1b255c;
    case 0x1b2578u: goto L_1b2578;
    case 0x1b258cu: goto L_1b258c;
    case 0x1b2594u: goto L_1b2594;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(2)); if (c) { goto L_1b2474; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1dc248u, 0x1b2394u)) return; // mathfRand__Fii
L_1b2394:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x15u);
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(2)); if (c) { goto L_1b23ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x148u), BZ_W(2));
L_1b23ac:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x1b23b8u)) return; // mathfRand__Fii
L_1b23b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x54u)); if (c) { goto L_1b23e8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4e0u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1b23e0u)) return; // mathfRandf__Fff
L_1b23e0:;
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(0)); goto L_1b2410;
L_1b23e8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4e4u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1b2408u)) return; // mathfRandf__Fff
L_1b2408:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(0));
L_1b2410:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x1b241cu)) return; // mathfRand__Fii
L_1b241c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x54u)); if (c) { goto L_1b244c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4e8u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1b2444u)) return; // mathfRandf__Fff
L_1b2444:;
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_F(0)); goto L_1b2474;
L_1b244c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4ecu));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1b246cu)) return; // mathfRandf__Fff
L_1b246c:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_F(0));
L_1b2474:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (c) { goto L_1b2494; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b248cu)) return; // mathfManhatDist__FP8_fvectorT0
L_1b248c:;
    BZ_F(1) = BZ_F(0); goto L_1b24a8;
L_1b2494:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x118u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b24a4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b24a4:;
    BZ_F(1) = BZ_F(0);
L_1b24a8:;
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); if (c) { goto L_1b2518; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4f0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4f4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = BZ_W(0);
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x1b24e4u)) return; // smoothEasyIn__Fffff
L_1b24e4:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4f8u));
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1b2510u)) return; // smoothEasyIn__Fffff
L_1b2510:;
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
L_1b2518:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); if (c) { goto L_1b255c; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb4fcu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb500u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x5cu));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee258u, 0x1b2544u)) return; // smoothEasyInAngle__Fffff
L_1b2544:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x58u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0)); goto L_1b258c;
L_1b255c:;
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb504u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb508u));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee258u, 0x1b2578u)) return; // smoothEasyInAngle__Fffff
L_1b2578:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa8u));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22);
L_1b258c:;
     if (call.callGuest(8, 0x1ee258u, 0x1b2594u)) return; // smoothEasyInAngle__Fffff
L_1b2594:;
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1b2350, 0x1b2394u, 0x1b23acu, 0x1b23b8u, 0x1b23e0u, 0x1b23e8u, 0x1b2408u, 0x1b2410u, 0x1b241cu, 0x1b2444u, 0x1b244cu, 0x1b246cu, 0x1b2474u, 0x1b248cu, 0x1b2494u, 0x1b24a4u, 0x1b24a8u, 0x1b24e4u, 0x1b2510u, 0x1b2518u, 0x1b2544u, 0x1b255cu, 0x1b2578u, 0x1b258cu, 0x1b2594u);

// UpdateTranslation__6Weapon
TMB_ROUTINE(0x1b25b8, "UpdateTranslation__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b260cu: goto L_1b260c;
    case 0x1b2624u: goto L_1b2624;
    case 0x1b262cu: goto L_1b262c;
    case 0x1b2640u: goto L_1b2640;
    case 0x1b2648u: goto L_1b2648;
    case 0x1b2658u: goto L_1b2658;
    case 0x1b2660u: goto L_1b2660;
    case 0x1b2690u: goto L_1b2690;
    case 0x1b26c4u: goto L_1b26c4;
    case 0x1b26e8u: goto L_1b26e8;
    case 0x1b26f8u: goto L_1b26f8;
    case 0x1b2708u: goto L_1b2708;
    case 0x1b2718u: goto L_1b2718;
    case 0x1b2720u: goto L_1b2720;
    case 0x1b2730u: goto L_1b2730;
    case 0x1b2738u: goto L_1b2738;
    case 0x1b2748u: goto L_1b2748;
    case 0x1b2750u: goto L_1b2750;
    case 0x1b2760u: goto L_1b2760;
    case 0x1b2768u: goto L_1b2768;
    case 0x1b2778u: goto L_1b2778;
    case 0x1b2780u: goto L_1b2780;
    case 0x1b2790u: goto L_1b2790;
    case 0x1b2798u: goto L_1b2798;
    case 0x1b282cu: goto L_1b282c;
    case 0x1b2834u: goto L_1b2834;
    case 0x1b2850u: goto L_1b2850;
    case 0x1b285cu: goto L_1b285c;
    case 0x1b2864u: goto L_1b2864;
    case 0x1b2880u: goto L_1b2880;
    case 0x1b289cu: goto L_1b289c;
    case 0x1b28b0u: goto L_1b28b0;
    case 0x1b28bcu: goto L_1b28bc;
    case 0x1b28c0u: goto L_1b28c0;
    case 0x1b28ccu: goto L_1b28cc;
    case 0x1b28d4u: goto L_1b28d4;
    case 0x1b28e8u: goto L_1b28e8;
    case 0x1b28ecu: goto L_1b28ec;
    case 0x1b28f4u: goto L_1b28f4;
    case 0x1b28fcu: goto L_1b28fc;
    case 0x1b2900u: goto L_1b2900;
    case 0x1b2904u: goto L_1b2904;
    case 0x1b2918u: goto L_1b2918;
    case 0x1b2938u: goto L_1b2938;
    case 0x1b2968u: goto L_1b2968;
    case 0x1b29e0u: goto L_1b29e0;
    case 0x1b29fcu: goto L_1b29fc;
    case 0x1b2a00u: goto L_1b2a00;
    case 0x1b2a10u: goto L_1b2a10;
    case 0x1b2a3cu: goto L_1b2a3c;
    case 0x1b2a50u: goto L_1b2a50;
    case 0x1b2a54u: goto L_1b2a54;
    case 0x1b2a6cu: goto L_1b2a6c;
    case 0x1b2a84u: goto L_1b2a84;
    case 0x1b2aa8u: goto L_1b2aa8;
    case 0x1b2b00u: goto L_1b2b00;
    case 0x1b2b24u: goto L_1b2b24;
    case 0x1b2b2cu: goto L_1b2b2c;
    case 0x1b2b40u: goto L_1b2b40;
    case 0x1b2b4cu: goto L_1b2b4c;
    case 0x1b2b64u: goto L_1b2b64;
    case 0x1b2b6cu: goto L_1b2b6c;
    case 0x1b2b70u: goto L_1b2b70;
    case 0x1b2bc4u: goto L_1b2bc4;
    case 0x1b2becu: goto L_1b2bec;
    case 0x1b2bfcu: goto L_1b2bfc;
    case 0x1b2c20u: goto L_1b2c20;
    case 0x1b2c24u: goto L_1b2c24;
    case 0x1b2c28u: goto L_1b2c28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_F(1) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1b260c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b260cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b260c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_1b262c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b2c40u, 0x1b2624u)) return; // UpdateGasCanTrans__6Weapon
L_1b2624:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b262c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1b2648; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b2ee0u, 0x1b2640u)) return; // UpdateRicoTrans__6Weapon
L_1b2640:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2648:;
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_1b2660; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3350u, 0x1b2658u)) return; // UpdateSkillSatTrans__6Weapon
L_1b2658:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2660:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u); if (c) { goto L_1b2708; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x1b2690u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2690:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(20) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb50cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(12)); if (c) { goto L_1b26c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
L_1b26c4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(20)); goto L_1b26f8; } }
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb510u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb514u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(21)); if (call.callGuest(8, 0x1ee1c8u, 0x1b26e8u)) return; // smoothEasyIn__Fffff
L_1b26e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_1b2900;
L_1b26f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0)); goto L_1b2900;
L_1b2708:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_1b2720; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3778u, 0x1b2718u)) return; // UpdateHalTrans__6Weapon
L_1b2718:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2720:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u); if (c) { goto L_1b2738; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3c88u, 0x1b2730u)) return; // UpdateSawBladeTrans__6Weapon
L_1b2730:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2738:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu); if (c) { goto L_1b2750; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3d58u, 0x1b2748u)) return; // UpdateTaxiSpikeTrans__6Weapon
L_1b2748:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2750:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u); if (c) { goto L_1b2768; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3e28u, 0x1b2760u)) return; // UpdateRockTrans__6Weapon
L_1b2760:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2768:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_1b2780; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b4130u, 0x1b2778u)) return; // UpdatePlasmaBallTrans__6Weapon
L_1b2778:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2780:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_1b2798; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b41d0u, 0x1b2790u)) return; // UpdateShadowTrans__6Weapon
L_1b2790:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2798:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x70u)); goto L_1b2834; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b2904; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_INIT_RADIUS)); if (c) { goto L_1b2900; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_INIT_HEIGHT));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_FINAL_RADIUS));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_FINAL_HEIGHT));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(3));
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(6), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a4u)));
    BZ_D(4) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6f58u); // axleShockWaveAnimHandle
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1be078u, 0x1b282cu)) return; // animationSetToPercent__FR11_animHandlef
L_1b282c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2834:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb518u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb51cu));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b2850; } }
L_1b2850:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb520u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b285cu)) return; // smoothEasyIn__Fffff
L_1b285c:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2864u)) return; // timerGetFieldsLastFrame__Fv
L_1b2864:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2880u)) return; // timerGetFieldsLastFrame__Fv
L_1b2880:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b289cu)) return; // timerGetFieldsLastFrame__Fv
L_1b289c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b28b0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (c) { goto L_1b28d4; } }
L_1b28bc:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
L_1b28c0:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b28ccu)) return;
L_1b28cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b28ec;
L_1b28d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b28e8u)) return;
L_1b28e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b28ec:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_1b28f4:;
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b28fcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b28fc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b2900:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
L_1b2904:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u))); goto L_1b2a00; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb524u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
L_1b2918:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0)); if (c) { goto L_1b29fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x1b2938u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2938:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb528u));
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b2968; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b2968:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) | 0xb010ull; if (c) { goto L_1b29e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_1b29fc;
L_1b29e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = BZ_D(0) | 0xb010ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1b29fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
L_1b2a00:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b2c24; } }
     if (call.callGuest(8, 0x1f6b38u, 0x1b2a10u)) return; // timerGetFrameTime__Fv
L_1b2a10:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b2c20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x1b2a3cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2a3c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb52cu));
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b2a6c; } }
    goto L_1b2a54;
L_1b2a50:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b2a54:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b2a6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b2a84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b2aa8; } }
L_1b2a84:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u)); goto L_1b2b70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b2b4c;
L_1b2aa8:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u)); goto L_1b2b70; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); if (c) { goto L_1b2b4c; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb530u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb534u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(20));
    BZ_F(15) = BZ_F(22);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b00u)) return; // smoothEasyIn__Fffff
L_1b2b00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); if (c) { goto L_1b2b2c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = BZ_W(0);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b24u)) return; // smoothEasyIn__Fffff
L_1b2b24:;
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_F(0)); goto L_1b2b6c;
L_1b2b2c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = BZ_W(0);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b40u)) return; // smoothEasyIn__Fffff
L_1b2b40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); goto L_1b2b6c;
L_1b2b4c:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb538u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb53cu));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b64u)) return; // smoothEasyIn__Fffff
L_1b2b64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_1b2b6c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
L_1b2b70:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b2c24; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1b2c28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(2)); if (c) { goto L_1b2bec; } }
    BZ_D(1) = 0x42340000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b2bc4u)) return; // mathfRandf__Fff
L_1b2bc4:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb540u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_F(1)); goto L_1b2c20;
L_1b2bec:;
    BZ_D(1) = 0x42340000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b2bfcu)) return; // mathfRandf__Fff
L_1b2bfc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb544u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1));
L_1b2c20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1b2c24:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1b2c28:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1b25b8, 0x1b260cu, 0x1b2624u, 0x1b262cu, 0x1b2640u, 0x1b2648u, 0x1b2658u, 0x1b2660u, 0x1b2690u, 0x1b26c4u, 0x1b26e8u, 0x1b26f8u, 0x1b2708u, 0x1b2718u, 0x1b2720u, 0x1b2730u, 0x1b2738u, 0x1b2748u, 0x1b2750u, 0x1b2760u, 0x1b2768u, 0x1b2778u, 0x1b2780u, 0x1b2790u, 0x1b2798u, 0x1b282cu, 0x1b2834u, 0x1b2850u, 0x1b285cu, 0x1b2864u, 0x1b2880u, 0x1b289cu, 0x1b28b0u, 0x1b28bcu, 0x1b28c0u, 0x1b28ccu, 0x1b28d4u, 0x1b28e8u, 0x1b28ecu, 0x1b28f4u, 0x1b28fcu, 0x1b2900u, 0x1b2904u, 0x1b2918u, 0x1b2938u, 0x1b2968u, 0x1b29e0u, 0x1b29fcu, 0x1b2a00u, 0x1b2a10u, 0x1b2a3cu, 0x1b2a50u, 0x1b2a54u, 0x1b2a6cu, 0x1b2a84u, 0x1b2aa8u, 0x1b2b00u, 0x1b2b24u, 0x1b2b2cu, 0x1b2b40u, 0x1b2b4cu, 0x1b2b64u, 0x1b2b6cu, 0x1b2b70u, 0x1b2bc4u, 0x1b2becu, 0x1b2bfcu, 0x1b2c20u, 0x1b2c24u, 0x1b2c28u);

TMB_WAITS(0x1b25b8);
// UpdateGasCanTrans__6Weapon
TMB_ROUTINE(0x1b2c40, "UpdateGasCanTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b2c98u: goto L_1b2c98;
    case 0x1b2ca4u: goto L_1b2ca4;
    case 0x1b2cbcu: goto L_1b2cbc;
    case 0x1b2cd8u: goto L_1b2cd8;
    case 0x1b2cf4u: goto L_1b2cf4;
    case 0x1b2d1cu: goto L_1b2d1c;
    case 0x1b2d30u: goto L_1b2d30;
    case 0x1b2d38u: goto L_1b2d38;
    case 0x1b2d58u: goto L_1b2d58;
    case 0x1b2d70u: goto L_1b2d70;
    case 0x1b2d8cu: goto L_1b2d8c;
    case 0x1b2da4u: goto L_1b2da4;
    case 0x1b2dacu: goto L_1b2dac;
    case 0x1b2dd0u: goto L_1b2dd0;
    case 0x1b2e04u: goto L_1b2e04;
    case 0x1b2e08u: goto L_1b2e08;
    case 0x1b2e4cu: goto L_1b2e4c;
    case 0x1b2e58u: goto L_1b2e58;
    case 0x1b2e94u: goto L_1b2e94;
    case 0x1b2e98u: goto L_1b2e98;
    case 0x1b2ec4u: goto L_1b2ec4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = BZ_D(3) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1b2d38; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb548u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb54cu));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b2c98; } }
L_1b2c98:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb550u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b2ca4u)) return; // smoothEasyIn__Fffff
L_1b2ca4:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb554u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2cbcu)) return; // timerGetFieldsLastFrame__Fv
L_1b2cbc:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2cd8u)) return; // timerGetFieldsLastFrame__Fv
L_1b2cd8:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2cf4u)) return; // timerGetFieldsLastFrame__Fv
L_1b2cf4:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b2d1cu)) return;
L_1b2d1c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b2d30u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b2d30:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); goto L_1b2dac;
L_1b2d38:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb558u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb55cu));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b2d58u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b2d58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22);
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); if (call.callGuest(8, 0x1ee258u, 0x1b2d70u)) return; // smoothEasyInAngle__Fffff
L_1b2d70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb560u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); if (call.callGuest(8, 0x1ee258u, 0x1b2d8cu)) return; // smoothEasyInAngle__Fffff
L_1b2d8c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa4u));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0));
    BZ_F(14) = BZ_F(22);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee258u, 0x1b2da4u)) return; // smoothEasyInAngle__Fffff
L_1b2da4:;
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
L_1b2dac:;
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_1b2e58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b2e4c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x1b2dd0u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2dd0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb564u));
    BZ_F(3) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b2e04; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_1b2e08;
L_1b2e04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b2e08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(2) = BZ_D(0) | 0xafa8ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x14u));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
L_1b2e4c:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b2e98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
L_1b2e58:;
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b2e98; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_CHARGEUP_DAMAGE)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3)); if (c) { goto L_1b2e94; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x36u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b2e94u)) return; // AddMessage__7TheGameiiii
L_1b2e94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b2e98:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b2ec4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
L_1b2ec4:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1b2c40, 0x1b2c98u, 0x1b2ca4u, 0x1b2cbcu, 0x1b2cd8u, 0x1b2cf4u, 0x1b2d1cu, 0x1b2d30u, 0x1b2d38u, 0x1b2d58u, 0x1b2d70u, 0x1b2d8cu, 0x1b2da4u, 0x1b2dacu, 0x1b2dd0u, 0x1b2e04u, 0x1b2e08u, 0x1b2e4cu, 0x1b2e58u, 0x1b2e94u, 0x1b2e98u, 0x1b2ec4u);

TMB_WAITS(0x1b2c40);
// UpdateRicoTrans__6Weapon
TMB_ROUTINE(0x1b2ee0, "UpdateRicoTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b2f34u: goto L_1b2f34;
    case 0x1b2f40u: goto L_1b2f40;
    case 0x1b2f48u: goto L_1b2f48;
    case 0x1b2f50u: goto L_1b2f50;
    case 0x1b2f6cu: goto L_1b2f6c;
    case 0x1b2f88u: goto L_1b2f88;
    case 0x1b2fb0u: goto L_1b2fb0;
    case 0x1b2fc4u: goto L_1b2fc4;
    case 0x1b2fe4u: goto L_1b2fe4;
    case 0x1b2ff0u: goto L_1b2ff0;
    case 0x1b3018u: goto L_1b3018;
    case 0x1b3040u: goto L_1b3040;
    case 0x1b3064u: goto L_1b3064;
    case 0x1b3088u: goto L_1b3088;
    case 0x1b308cu: goto L_1b308c;
    case 0x1b3090u: goto L_1b3090;
    case 0x1b30d8u: goto L_1b30d8;
    case 0x1b30e0u: goto L_1b30e0;
    case 0x1b30e8u: goto L_1b30e8;
    case 0x1b30fcu: goto L_1b30fc;
    case 0x1b3118u: goto L_1b3118;
    case 0x1b312cu: goto L_1b312c;
    case 0x1b3130u: goto L_1b3130;
    case 0x1b3140u: goto L_1b3140;
    case 0x1b3180u: goto L_1b3180;
    case 0x1b3190u: goto L_1b3190;
    case 0x1b31b0u: goto L_1b31b0;
    case 0x1b31b8u: goto L_1b31b8;
    case 0x1b31e0u: goto L_1b31e0;
    case 0x1b320cu: goto L_1b320c;
    case 0x1b3214u: goto L_1b3214;
    case 0x1b3228u: goto L_1b3228;
    case 0x1b3238u: goto L_1b3238;
    case 0x1b3240u: goto L_1b3240;
    case 0x1b3250u: goto L_1b3250;
    case 0x1b329cu: goto L_1b329c;
    case 0x1b32c4u: goto L_1b32c4;
    case 0x1b32d0u: goto L_1b32d0;
    case 0x1b32f8u: goto L_1b32f8;
    case 0x1b3324u: goto L_1b3324;
    case 0x1b3328u: goto L_1b3328;
    case 0x1b332cu: goto L_1b332c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb568u));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x70u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb56cu));
    { const bool c = bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1b2f34; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x50u));
L_1b2f34:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb570u));
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0xd0u); if (call.callGuest(8, 0x1ee1c8u, 0x1b2f40u)) return; // smoothEasyIn__Fffff
L_1b2f40:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2f48u)) return; // timerGetFieldsLastFrame__Fv
L_1b2f48:;
    BZ_F(1) = BZ_W(2);
L_1b2f50:;
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x90u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2f6cu)) return; // timerGetFieldsLastFrame__Fv
L_1b2f6c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2f88u)) return; // timerGetFieldsLastFrame__Fv
L_1b2f88:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x98u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b2fb0u)) return;
L_1b2fb0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b2fc4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b2fc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x1b2fe4u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2fe4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_F(21) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb574u));
L_1b2ff0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(20));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(1)); if (c) { goto L_1b3018; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b3018:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_1b3064; } }
    BZ_D(1) = 0xffffffffc0a00000ull;
    BZ_F(0) = BZ_W(1);
L_1b3040:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(0)); goto L_1b308c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(0)); goto L_1b308c;
L_1b3064:;
    BZ_D(2) = BZ_SD(2) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1b3090; } }
    BZ_D(1) = 0xffffffffc0c00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb578u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb57cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x98u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b3088u)) return; // smoothEasyIn__Fffff
L_1b3088:;
    st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_F(0));
L_1b308c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
L_1b3090:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb580u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b3214; } }
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1b3214; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b7200u, 0x1b30d8u)) return; // ComputeReflection__7WeaponsP6WeaponP8_fvectorT2
L_1b30d8:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0xc0u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
L_1b30e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x1b30e8u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1b30e8:;
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0xc4u), BZ_W(0));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x1b30fcu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b30fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0xc8u));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x90u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b3118u)) return;
L_1b3118:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b312cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b312c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_1b3130:;
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_1b3140; } }
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
L_1b3140:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b3240; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1aa0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x1aa0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1b3180u)) return;
L_1b3180:;
    BZ_F(21) = BZ_W(0);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1b3190:;
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x134u)));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x6cu), BZ_F(20)); if (call.callGuest(8, 0x1e70b0u, 0x1b31b0u)) return; // particleKillFx__Fi
L_1b31b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x138u))); if (call.callGuest(8, 0x1e70b0u, 0x1b31b8u)) return; // particleKillFx__Fi
L_1b31b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_F(12) = BZ_F(20);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b31e0u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b31e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(18) + 0x134u), BZ_W(2));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b320cu)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b320c:;
    st<uint32_t>(call, (BZ_W(18) + 0x138u), BZ_W(2)); goto L_1b3238;
L_1b3214:;
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb584u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb588u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0xc0u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b3228u)) return; // smoothEasyIn__Fffff
L_1b3228:;
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_F(0));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xc0u); if (call.callGuest(8, 0x1db180u, 0x1b3238u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b3238:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1b3240:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1b332c; } }
     if (call.callGuest(8, 0x1f6a50u, 0x1b3250u)) return; // timerGetFieldsLastFrame__Fv
L_1b3250:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x24u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = BZ_SD(3) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(3)); if (c) { goto L_1b3328; } }
    BZ_D(2) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(0));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x1aa0u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1aa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x21d0b8u, 0x1b329cu)) return;
L_1b329c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x134u)));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x6cu), BZ_F(20)); if (call.callGuest(8, 0x1e70b0u, 0x1b32c4u)) return; // particleKillFx__Fi
L_1b32c4:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x138u))); if (call.callGuest(8, 0x1e70b0u, 0x1b32d0u)) return; // particleKillFx__Fi
L_1b32d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_F(12) = BZ_F(20);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b32f8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b32f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(18) + 0x134u), BZ_W(2));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b3324u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b3324:;
    st<uint32_t>(call, (BZ_W(18) + 0x138u), BZ_W(2));
L_1b3328:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1b332c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1b2ee0, 0x1b2f34u, 0x1b2f40u, 0x1b2f48u, 0x1b2f50u, 0x1b2f6cu, 0x1b2f88u, 0x1b2fb0u, 0x1b2fc4u, 0x1b2fe4u, 0x1b2ff0u, 0x1b3018u, 0x1b3040u, 0x1b3064u, 0x1b3088u, 0x1b308cu, 0x1b3090u, 0x1b30d8u, 0x1b30e0u, 0x1b30e8u, 0x1b30fcu, 0x1b3118u, 0x1b312cu, 0x1b3130u, 0x1b3140u, 0x1b3180u, 0x1b3190u, 0x1b31b0u, 0x1b31b8u, 0x1b31e0u, 0x1b320cu, 0x1b3214u, 0x1b3228u, 0x1b3238u, 0x1b3240u, 0x1b3250u, 0x1b329cu, 0x1b32c4u, 0x1b32d0u, 0x1b32f8u, 0x1b3324u, 0x1b3328u, 0x1b332cu);

TMB_WAITS(0x1b2ee0);
// UpdateSkillSatTrans__6Weapon
TMB_ROUTINE(0x1b3350, "UpdateSkillSatTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b339cu: goto L_1b339c;
    case 0x1b33b0u: goto L_1b33b0;
    case 0x1b33c8u: goto L_1b33c8;
    case 0x1b33dcu: goto L_1b33dc;
    case 0x1b3414u: goto L_1b3414;
    case 0x1b344cu: goto L_1b344c;
    case 0x1b3464u: goto L_1b3464;
    case 0x1b349cu: goto L_1b349c;
    case 0x1b34c0u: goto L_1b34c0;
    case 0x1b34c8u: goto L_1b34c8;
    case 0x1b3508u: goto L_1b3508;
    case 0x1b350cu: goto L_1b350c;
    case 0x1b3518u: goto L_1b3518;
    case 0x1b352cu: goto L_1b352c;
    case 0x1b3550u: goto L_1b3550;
    case 0x1b35a0u: goto L_1b35a0;
    case 0x1b35a4u: goto L_1b35a4;
    case 0x1b35b0u: goto L_1b35b0;
    case 0x1b35bcu: goto L_1b35bc;
    case 0x1b35c8u: goto L_1b35c8;
    case 0x1b35d0u: goto L_1b35d0;
    case 0x1b35ecu: goto L_1b35ec;
    case 0x1b3608u: goto L_1b3608;
    case 0x1b3634u: goto L_1b3634;
    case 0x1b3648u: goto L_1b3648;
    case 0x1b3650u: goto L_1b3650;
    case 0x1b3684u: goto L_1b3684;
    case 0x1b3688u: goto L_1b3688;
    case 0x1b3694u: goto L_1b3694;
    case 0x1b36b0u: goto L_1b36b0;
    case 0x1b36b8u: goto L_1b36b8;
    case 0x1b36d4u: goto L_1b36d4;
    case 0x1b36f0u: goto L_1b36f0;
    case 0x1b371cu: goto L_1b371c;
    case 0x1b3730u: goto L_1b3730;
    case 0x1b3734u: goto L_1b3734;
    case 0x1b3760u: goto L_1b3760;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b34c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb58cu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b339cu)) return;
L_1b339c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b33b0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b33b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb590u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb594u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb598u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee258u, 0x1b33c8u)) return; // smoothEasyInAngle__Fffff
L_1b33c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db180u, 0x1b33dcu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b33dc:;
    BZ_F(12) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b3730; } }
    BZ_D(1) = 0x43af0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b3414u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b3414:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x2378u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { goto L_1b344c; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x2370u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dbd58u, 0x1b344cu)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1b344c:;
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0xffffffffc1f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb59cu));
     if (call.callGuest(8, 0x1dc1d0u, 0x1b3464u)) return; // mathfRandf__Fff
L_1b3464:;
    BZ_D(1) = 0x43340000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(21));
    BZ_D(1) = 0x42200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1b349cu)) return; // mathfRandf__Fff
L_1b349c:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(21));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(1)); if (call.callGuest(8, 0x1db180u, 0x1b34c0u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b34c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_1b3734;
L_1b34c8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b352c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x2378u));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x2370u); if (c) { goto L_1b350c; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dbd58u, 0x1b3508u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1b3508:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b350c:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db180u, 0x1b3518u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b3518:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5a0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13)); goto L_1b35bc;
L_1b352c:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b3650; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(1) = 0x44960000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5a4u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5a8u));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2)); if (call.callGuest(8, 0x1dc1d0u, 0x1b3550u)) return; // mathfRandf__Fff
L_1b3550:;
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x2378u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x2370u); if (c) { goto L_1b35a4; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dbd58u, 0x1b35a0u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1b35a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b35a4:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db180u, 0x1b35b0u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b35b0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(20));
L_1b35bc:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5acu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b35c8u)) return; // smoothEasyIn__Fffff
L_1b35c8:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b35d0u)) return; // timerGetFieldsLastFrame__Fv
L_1b35d0:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b35ecu)) return; // timerGetFieldsLastFrame__Fv
L_1b35ec:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3608u)) return; // timerGetFieldsLastFrame__Fv
L_1b3608:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b3634u)) return;
L_1b3634:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3648u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3648:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_1b3734;
L_1b3650:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x2378u));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x2370u); if (c) { goto L_1b3688; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dbd58u, 0x1b3684u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1b3684:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b3688:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db180u, 0x1b3694u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b3694:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5b0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5b4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b36b0u)) return; // smoothEasyIn__Fffff
L_1b36b0:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b36b8u)) return; // timerGetFieldsLastFrame__Fv
L_1b36b8:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b36d4u)) return; // timerGetFieldsLastFrame__Fv
L_1b36d4:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b36f0u)) return; // timerGetFieldsLastFrame__Fv
L_1b36f0:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b371cu)) return;
L_1b371c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3730u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3730:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b3734:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b3760; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
L_1b3760:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1b3350, 0x1b339cu, 0x1b33b0u, 0x1b33c8u, 0x1b33dcu, 0x1b3414u, 0x1b344cu, 0x1b3464u, 0x1b349cu, 0x1b34c0u, 0x1b34c8u, 0x1b3508u, 0x1b350cu, 0x1b3518u, 0x1b352cu, 0x1b3550u, 0x1b35a0u, 0x1b35a4u, 0x1b35b0u, 0x1b35bcu, 0x1b35c8u, 0x1b35d0u, 0x1b35ecu, 0x1b3608u, 0x1b3634u, 0x1b3648u, 0x1b3650u, 0x1b3684u, 0x1b3688u, 0x1b3694u, 0x1b36b0u, 0x1b36b8u, 0x1b36d4u, 0x1b36f0u, 0x1b371cu, 0x1b3730u, 0x1b3734u, 0x1b3760u);

TMB_WAITS(0x1b3350);
// UpdateHalTrans__6Weapon
TMB_ROUTINE(0x1b3778, "UpdateHalTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b37b0u: goto L_1b37b0;
    case 0x1b37c0u: goto L_1b37c0;
    case 0x1b37e0u: goto L_1b37e0;
    case 0x1b37ecu: goto L_1b37ec;
    case 0x1b3804u: goto L_1b3804;
    case 0x1b380cu: goto L_1b380c;
    case 0x1b3814u: goto L_1b3814;
    case 0x1b3830u: goto L_1b3830;
    case 0x1b384cu: goto L_1b384c;
    case 0x1b3874u: goto L_1b3874;
    case 0x1b3888u: goto L_1b3888;
    case 0x1b3890u: goto L_1b3890;
    case 0x1b38b4u: goto L_1b38b4;
    case 0x1b38c4u: goto L_1b38c4;
    case 0x1b38d0u: goto L_1b38d0;
    case 0x1b38f0u: goto L_1b38f0;
    case 0x1b38f8u: goto L_1b38f8;
    case 0x1b3924u: goto L_1b3924;
    case 0x1b3938u: goto L_1b3938;
    case 0x1b3944u: goto L_1b3944;
    case 0x1b3950u: goto L_1b3950;
    case 0x1b3958u: goto L_1b3958;
    case 0x1b3960u: goto L_1b3960;
    case 0x1b3978u: goto L_1b3978;
    case 0x1b39a4u: goto L_1b39a4;
    case 0x1b39c4u: goto L_1b39c4;
    case 0x1b39dcu: goto L_1b39dc;
    case 0x1b39f8u: goto L_1b39f8;
    case 0x1b3a28u: goto L_1b3a28;
    case 0x1b3a54u: goto L_1b3a54;
    case 0x1b3a7cu: goto L_1b3a7c;
    case 0x1b3a84u: goto L_1b3a84;
    case 0x1b3a9cu: goto L_1b3a9c;
    case 0x1b3ab4u: goto L_1b3ab4;
    case 0x1b3abcu: goto L_1b3abc;
    case 0x1b3ac0u: goto L_1b3ac0;
    case 0x1b3ac8u: goto L_1b3ac8;
    case 0x1b3ad0u: goto L_1b3ad0;
    case 0x1b3adcu: goto L_1b3adc;
    case 0x1b3ae0u: goto L_1b3ae0;
    case 0x1b3af0u: goto L_1b3af0;
    case 0x1b3b00u: goto L_1b3b00;
    case 0x1b3b18u: goto L_1b3b18;
    case 0x1b3b30u: goto L_1b3b30;
    case 0x1b3b4cu: goto L_1b3b4c;
    case 0x1b3b80u: goto L_1b3b80;
    case 0x1b3ba0u: goto L_1b3ba0;
    case 0x1b3ba8u: goto L_1b3ba8;
    case 0x1b3bb0u: goto L_1b3bb0;
    case 0x1b3bccu: goto L_1b3bcc;
    case 0x1b3bd4u: goto L_1b3bd4;
    case 0x1b3be8u: goto L_1b3be8;
    case 0x1b3bf8u: goto L_1b3bf8;
    case 0x1b3c04u: goto L_1b3c04;
    case 0x1b3c10u: goto L_1b3c10;
    case 0x1b3c20u: goto L_1b3c20;
    case 0x1b3c28u: goto L_1b3c28;
    case 0x1b3c44u: goto L_1b3c44;
    case 0x1b3c54u: goto L_1b3c54;
    case 0x1b3c58u: goto L_1b3c58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
L_1b37b0:;
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1b3890; } }
L_1b37c0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5b8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5bcu));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b37e0; } }
L_1b37e0:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5c0u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b37ecu)) return; // smoothEasyIn__Fffff
L_1b37ec:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b380c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5c4u));
L_1b3804:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0));
L_1b380c:;
     if (call.callGuest(8, 0x1f6a50u, 0x1b3814u)) return; // timerGetFieldsLastFrame__Fv
L_1b3814:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3830u)) return; // timerGetFieldsLastFrame__Fv
L_1b3830:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b384cu)) return; // timerGetFieldsLastFrame__Fv
L_1b384c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b3874u)) return;
L_1b3874:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3888u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3888:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1b3c58;
L_1b3890:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b3c28; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1b3c58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(6); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(6)); goto L_1b38b4; } }
L_1b38b4:;
    BZ_D(2) = BZ_SD(2) < 91ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x484u)))); goto L_1b38d0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x475u))));
L_1b38c4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u))); goto L_1b3978; } }
    BZ_D(17) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x484u))));
L_1b38d0:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(18) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x48bu)))); if (c) { goto L_1b38f0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x48au))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b38f0; } }
    st<uint8_t>(call, (BZ_W(5) + 0x48bu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    st<uint8_t>(call, (BZ_W(2) + 0x484u), static_cast<uint8_t>(BZ_W(0)));
L_1b38f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b38f8u)) return; // InitTakeHitInfo__7TheGame
L_1b38f8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x80u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b3924u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b3924:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b0u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
L_1b3938:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b3944u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b3944:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_1b3950:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b3958u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b3958:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b3960u)) return; // KillWeapon__6Weapon
L_1b3960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    st<uint8_t>(call, (BZ_W(2) + 0x48bu), static_cast<uint8_t>(BZ_W(18)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    st<uint8_t>(call, (BZ_W(3) + 0x484u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
L_1b3978:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5c8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x64u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (c) { goto L_1b3a54; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2460u);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5ccu));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b39a4u)) return;
L_1b39a4:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5d0u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5d4u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5d8u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x1b39c4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b39c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b39dcu)) return; // smoothEasyIn__Fffff
L_1b39dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(15) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b39f8u)) return; // smoothEasyIn__Fffff
L_1b39f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(24)); if (call.callGuest(8, 0x1ee258u, 0x1b3a28u)) return; // smoothEasyInAngle__Fffff
L_1b3a28:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x64u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0)); goto L_1b3ba0;
L_1b3a54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1b3ad0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x243cu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b3a7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2450u); goto L_1b3ac0; } }
L_1b3a7c:;
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x2a50u); if (call.callGuest(8, 0x1be660u, 0x1b3a84u)) return; // animationIsRunning__FR11_animHandle
L_1b3a84:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); if (c) { goto L_1b3a9c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); goto L_1b3abc;
L_1b3a9c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5e0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5e4u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1b3ab4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b3ab4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u))); goto L_1b3ae0;
L_1b3abc:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2450u);
L_1b3ac0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1b3ac8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b3ac8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u))); goto L_1b3ae0;
L_1b3ad0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2450u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1b3adcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b3adc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
L_1b3ae0:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5e8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
L_1b3af0:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5ecu));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5f0u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b3b00u)) return;
L_1b3b00:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5f4u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x1b3b18u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3b18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b3b30u)) return; // smoothEasyIn__Fffff
L_1b3b30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(15) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b3b4cu)) return; // smoothEasyIn__Fffff
L_1b3b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5f8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1ee258u, 0x1b3b80u)) return; // smoothEasyInAngle__Fffff
L_1b3b80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x64u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
L_1b3ba0:;
     if (call.callGuest(8, 0x1ee258u, 0x1b3ba8u)) return; // smoothEasyInAngle__Fffff
L_1b3ba8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
L_1b3bb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x68u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x1b3bccu)) return; // smoothEasyInAngle__Fffff
L_1b3bcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
L_1b3bd4:;
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5fcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb600u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); if (call.callGuest(8, 0x1ee258u, 0x1b3be8u)) return; // smoothEasyInAngle__Fffff
L_1b3be8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1bffc8u, 0x1b3bf8u)) return; // boundFAngle__FPf
L_1b3bf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b3c04u)) return; // boundFAngle__FPf
L_1b3c04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1b3c10u)) return; // boundFAngle__FPf
L_1b3c10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db4c0u, 0x1b3c20u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_1b3c20:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0)); goto L_1b3c54;
L_1b3c28:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1b3c58; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3c44u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3c44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb604u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0));
L_1b3c54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1b3c58:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1b3778, 0x1b37b0u, 0x1b37c0u, 0x1b37e0u, 0x1b37ecu, 0x1b3804u, 0x1b380cu, 0x1b3814u, 0x1b3830u, 0x1b384cu, 0x1b3874u, 0x1b3888u, 0x1b3890u, 0x1b38b4u, 0x1b38c4u, 0x1b38d0u, 0x1b38f0u, 0x1b38f8u, 0x1b3924u, 0x1b3938u, 0x1b3944u, 0x1b3950u, 0x1b3958u, 0x1b3960u, 0x1b3978u, 0x1b39a4u, 0x1b39c4u, 0x1b39dcu, 0x1b39f8u, 0x1b3a28u, 0x1b3a54u, 0x1b3a7cu, 0x1b3a84u, 0x1b3a9cu, 0x1b3ab4u, 0x1b3abcu, 0x1b3ac0u, 0x1b3ac8u, 0x1b3ad0u, 0x1b3adcu, 0x1b3ae0u, 0x1b3af0u, 0x1b3b00u, 0x1b3b18u, 0x1b3b30u, 0x1b3b4cu, 0x1b3b80u, 0x1b3ba0u, 0x1b3ba8u, 0x1b3bb0u, 0x1b3bccu, 0x1b3bd4u, 0x1b3be8u, 0x1b3bf8u, 0x1b3c04u, 0x1b3c10u, 0x1b3c20u, 0x1b3c28u, 0x1b3c44u, 0x1b3c54u, 0x1b3c58u);

TMB_WAITS(0x1b3778);
// UpdateSawBladeTrans__6Weapon
TMB_ROUTINE(0x1b3c88, "UpdateSawBladeTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b3cb8u: goto L_1b3cb8;
    case 0x1b3cc4u: goto L_1b3cc4;
    case 0x1b3cccu: goto L_1b3ccc;
    case 0x1b3ce8u: goto L_1b3ce8;
    case 0x1b3d04u: goto L_1b3d04;
    case 0x1b3d30u: goto L_1b3d30;
    case 0x1b3d44u: goto L_1b3d44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb608u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb60cu));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b3cb8; } }
L_1b3cb8:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb610u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b3cc4u)) return; // smoothEasyIn__Fffff
L_1b3cc4:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3cccu)) return; // timerGetFieldsLastFrame__Fv
L_1b3ccc:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3ce8u)) return; // timerGetFieldsLastFrame__Fv
L_1b3ce8:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3d04u)) return; // timerGetFieldsLastFrame__Fv
L_1b3d04:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b3d30u)) return;
L_1b3d30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3d44u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3d44:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1b3c88, 0x1b3cb8u, 0x1b3cc4u, 0x1b3cccu, 0x1b3ce8u, 0x1b3d04u, 0x1b3d30u, 0x1b3d44u);

// UpdateTaxiSpikeTrans__6Weapon
TMB_ROUTINE(0x1b3d58, "UpdateTaxiSpikeTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b3d88u: goto L_1b3d88;
    case 0x1b3d94u: goto L_1b3d94;
    case 0x1b3d9cu: goto L_1b3d9c;
    case 0x1b3db8u: goto L_1b3db8;
    case 0x1b3dd4u: goto L_1b3dd4;
    case 0x1b3e00u: goto L_1b3e00;
    case 0x1b3e14u: goto L_1b3e14;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb614u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb618u));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b3d88; } }
L_1b3d88:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb61cu));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b3d94u)) return; // smoothEasyIn__Fffff
L_1b3d94:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3d9cu)) return; // timerGetFieldsLastFrame__Fv
L_1b3d9c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3db8u)) return; // timerGetFieldsLastFrame__Fv
L_1b3db8:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3dd4u)) return; // timerGetFieldsLastFrame__Fv
L_1b3dd4:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b3e00u)) return;
L_1b3e00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3e14u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3e14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1b3d58, 0x1b3d88u, 0x1b3d94u, 0x1b3d9cu, 0x1b3db8u, 0x1b3dd4u, 0x1b3e00u, 0x1b3e14u);

// UpdateRockTrans__6Weapon
TMB_ROUTINE(0x1b3e28, "UpdateRockTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b3e7cu: goto L_1b3e7c;
    case 0x1b3e88u: goto L_1b3e88;
    case 0x1b3e90u: goto L_1b3e90;
    case 0x1b3eb4u: goto L_1b3eb4;
    case 0x1b3ed0u: goto L_1b3ed0;
    case 0x1b3ef8u: goto L_1b3ef8;
    case 0x1b3f0cu: goto L_1b3f0c;
    case 0x1b3f2cu: goto L_1b3f2c;
    case 0x1b3f60u: goto L_1b3f60;
    case 0x1b3fa4u: goto L_1b3fa4;
    case 0x1b3fb4u: goto L_1b3fb4;
    case 0x1b3fc0u: goto L_1b3fc0;
    case 0x1b3fc4u: goto L_1b3fc4;
    case 0x1b3fe0u: goto L_1b3fe0;
    case 0x1b3ff0u: goto L_1b3ff0;
    case 0x1b3ff8u: goto L_1b3ff8;
    case 0x1b3ffcu: goto L_1b3ffc;
    case 0x1b401cu: goto L_1b401c;
    case 0x1b4024u: goto L_1b4024;
    case 0x1b4040u: goto L_1b4040;
    case 0x1b4050u: goto L_1b4050;
    case 0x1b405cu: goto L_1b405c;
    case 0x1b4060u: goto L_1b4060;
    case 0x1b4088u: goto L_1b4088;
    case 0x1b40a0u: goto L_1b40a0;
    case 0x1b40b8u: goto L_1b40b8;
    case 0x1b410cu: goto L_1b410c;
    case 0x1b4110u: goto L_1b4110;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb620u));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb624u));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1b3e7c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u));
L_1b3e7c:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb628u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b3e88u)) return; // smoothEasyIn__Fffff
L_1b3e88:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3e90u)) return; // timerGetFieldsLastFrame__Fv
L_1b3e90:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3eb4u)) return; // timerGetFieldsLastFrame__Fv
L_1b3eb4:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3ed0u)) return; // timerGetFieldsLastFrame__Fv
L_1b3ed0:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b3ef8u)) return;
L_1b3ef8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3f0cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3f0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x1b3f2cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b3f2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(23) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb62cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(23)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(20));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(1)); if (c) { goto L_1b3f60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(23) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b3f60:;
    BZ_D(1) = 0x41400000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u)); goto L_1b4024; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(23));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0)); if (c) { goto L_1b3fc0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb630u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b3fa4u)) return; // mathfRandf__Fff
L_1b3fa4:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ROCK_DELTA_Z));
    BZ_D(1) = 0x43160000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_1b3fb4:;
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(1)); goto L_1b3fc4;
L_1b3fc0:;
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(0));
L_1b3fc4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb634u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b3ffc; } }
    BZ_D(1) = 0x3f800000ull;
L_1b3fe0:;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b3ff0u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b3ff0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b3ff8u)) return; // KillWeapon__6Weapon
L_1b3ff8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b3ffc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); goto L_1b4060; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2820u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x17b8a8u, 0x1b401cu)) return; // playRockSound__13LauncherSoundP8_fvector
L_1b401c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); goto L_1b4060;
L_1b4024:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u)); goto L_1b4050; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(23)));
L_1b4040:;
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(1)); goto L_1b405c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
L_1b4050:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb638u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0));
L_1b405c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
L_1b4060:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b4110; } }
    BZ_F(22) = BZ_W(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb63cu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb640u));
    BZ_F(13) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x1b4088u)) return; // smoothEasyIn__Fffff
L_1b4088:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(13) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x1b40a0u)) return; // smoothEasyIn__Fffff
L_1b40a0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_F(0));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1b40b8u)) return; // smoothEasyIn__Fffff
L_1b40b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0)); if (c) { goto L_1b410c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb644u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b4110; } }
    BZ_D(1) = 0x41400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(23), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b4110; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_F(22));
L_1b410c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1b4110:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1b3e28, 0x1b3e7cu, 0x1b3e88u, 0x1b3e90u, 0x1b3eb4u, 0x1b3ed0u, 0x1b3ef8u, 0x1b3f0cu, 0x1b3f2cu, 0x1b3f60u, 0x1b3fa4u, 0x1b3fb4u, 0x1b3fc0u, 0x1b3fc4u, 0x1b3fe0u, 0x1b3ff0u, 0x1b3ff8u, 0x1b3ffcu, 0x1b401cu, 0x1b4024u, 0x1b4040u, 0x1b4050u, 0x1b405cu, 0x1b4060u, 0x1b4088u, 0x1b40a0u, 0x1b40b8u, 0x1b410cu, 0x1b4110u);

TMB_WAITS(0x1b3e28);
// UpdatePlasmaBallTrans__6Weapon
TMB_ROUTINE(0x1b4130, "UpdatePlasmaBallTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b415cu: goto L_1b415c;
    case 0x1b416cu: goto L_1b416c;
    case 0x1b418cu: goto L_1b418c;
    case 0x1b41acu: goto L_1b41ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb648u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(14) = BZ_F(21);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb64cu));
L_1b415c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x1b416cu)) return; // smoothEasyIn__Fffff
L_1b416c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(21);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x1d4u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b418cu)) return; // smoothEasyIn__Fffff
L_1b418c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(21);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x1d8u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b41acu)) return; // smoothEasyIn__Fffff
L_1b41ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1b4130, 0x1b415cu, 0x1b416cu, 0x1b418cu, 0x1b41acu);

// UpdateShadowTrans__6Weapon
TMB_ROUTINE(0x1b41d0, "UpdateShadowTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b4238u: goto L_1b4238;
    case 0x1b4244u: goto L_1b4244;
    case 0x1b424cu: goto L_1b424c;
    case 0x1b4280u: goto L_1b4280;
    case 0x1b429cu: goto L_1b429c;
    case 0x1b42c8u: goto L_1b42c8;
    case 0x1b42dcu: goto L_1b42dc;
    case 0x1b42f4u: goto L_1b42f4;
    case 0x1b430cu: goto L_1b430c;
    case 0x1b4324u: goto L_1b4324;
    case 0x1b4334u: goto L_1b4334;
    case 0x1b4360u: goto L_1b4360;
    case 0x1b4394u: goto L_1b4394;
    case 0x1b43a8u: goto L_1b43a8;
    case 0x1b43c0u: goto L_1b43c0;
    case 0x1b43d0u: goto L_1b43d0;
    case 0x1b43fcu: goto L_1b43fc;
    case 0x1b4420u: goto L_1b4420;
    case 0x1b4434u: goto L_1b4434;
    case 0x1b444cu: goto L_1b444c;
    case 0x1b445cu: goto L_1b445c;
    case 0x1b4488u: goto L_1b4488;
    case 0x1b44acu: goto L_1b44ac;
    case 0x1b44c0u: goto L_1b44c0;
    case 0x1b44d8u: goto L_1b44d8;
    case 0x1b44e8u: goto L_1b44e8;
    case 0x1b4514u: goto L_1b4514;
    case 0x1b4530u: goto L_1b4530;
    case 0x1b4544u: goto L_1b4544;
    case 0x1b455cu: goto L_1b455c;
    case 0x1b459cu: goto L_1b459c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb650u));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb654u));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b4238; } }
L_1b4238:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb658u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b4244u)) return; // smoothEasyIn__Fffff
L_1b4244:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b424cu)) return; // timerGetFieldsLastFrame__Fv
L_1b424c:;
    BZ_F(26) = BZ_W(0);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(28) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(25) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb65cu));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b4280u)) return; // timerGetFieldsLastFrame__Fv
L_1b4280:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b429cu)) return; // timerGetFieldsLastFrame__Fv
L_1b429c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b42c8u)) return;
L_1b42c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b42dcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b42dc:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = BZ_F(26);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(28);
    BZ_F(14) = BZ_F(25); if (call.callGuest(8, 0x1dc008u, 0x1b42f4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b42f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b430cu)) return;
L_1b430c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b4324u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b4324:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x1b4334u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b4334:;
    BZ_F(23) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b4360; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(23) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b4360:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(12) = BZ_F(26);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(23));
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(14) = BZ_F(25);
    BZ_F(13) = BZ_F(20);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b4394u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b4394:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b43a8u)) return;
L_1b43a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b43c0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b43c0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x1b43d0u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b43d0:;
    BZ_F(22) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b43fc; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(22) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b43fc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(26);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(22));
    BZ_F(14) = BZ_F(25);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b4420u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b4420:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b4434u)) return;
L_1b4434:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b444cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b444c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x1b445cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b445c:;
    BZ_F(21) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b4488; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b4488:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(28);
    BZ_F(13) = BZ_F(26);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    BZ_F(14) = BZ_F(25);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b44acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b44ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b44c0u)) return;
L_1b44c0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b44d8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b44d8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x1b44e8u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b44e8:;
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b4514; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b4514:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1dbe78u, 0x1b4530u)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_1b4530:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x1dbe78u, 0x1b4544u)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_1b4544:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x20u);
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(0)); if (call.callGuest(8, 0x1db180u, 0x1b455cu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b455c:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(23), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    BZ_D(1) = 0x41800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(12) = BZ_F(13);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb660u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb664u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(0));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(2)); if (call.callGuest(8, 0x1ee1c8u, 0x1b459cu)) return; // smoothEasyIn__Fffff
L_1b459c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x1b41d0, 0x1b4238u, 0x1b4244u, 0x1b424cu, 0x1b4280u, 0x1b429cu, 0x1b42c8u, 0x1b42dcu, 0x1b42f4u, 0x1b430cu, 0x1b4324u, 0x1b4334u, 0x1b4360u, 0x1b4394u, 0x1b43a8u, 0x1b43c0u, 0x1b43d0u, 0x1b43fcu, 0x1b4420u, 0x1b4434u, 0x1b444cu, 0x1b445cu, 0x1b4488u, 0x1b44acu, 0x1b44c0u, 0x1b44d8u, 0x1b44e8u, 0x1b4514u, 0x1b4530u, 0x1b4544u, 0x1b455cu, 0x1b459cu);

TMB_WAITS(0x1b41d0);
// WeaponHD__6Weapon
TMB_ROUTINE(0x1b45f0, "WeaponHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b4648u: goto L_1b4648;
    case 0x1b4650u: goto L_1b4650;
    case 0x1b4658u: goto L_1b4658;
    case 0x1b4660u: goto L_1b4660;
    case 0x1b4668u: goto L_1b4668;
    case 0x1b4670u: goto L_1b4670;
    case 0x1b4678u: goto L_1b4678;
    case 0x1b4680u: goto L_1b4680;
    case 0x1b4688u: goto L_1b4688;
    case 0x1b4690u: goto L_1b4690;
    case 0x1b4698u: goto L_1b4698;
    case 0x1b46a0u: goto L_1b46a0;
    case 0x1b46a8u: goto L_1b46a8;
    case 0x1b46b0u: goto L_1b46b0;
    case 0x1b46b8u: goto L_1b46b8;
    case 0x1b46c0u: goto L_1b46c0;
    case 0x1b46c8u: goto L_1b46c8;
    case 0x1b46d0u: goto L_1b46d0;
    case 0x1b46d8u: goto L_1b46d8;
    case 0x1b46e0u: goto L_1b46e0;
    case 0x1b46e8u: goto L_1b46e8;
    case 0x1b46f0u: goto L_1b46f0;
    case 0x1b46f8u: goto L_1b46f8;
    case 0x1b4700u: goto L_1b4700;
    case 0x1b4708u: goto L_1b4708;
    case 0x1b4710u: goto L_1b4710;
    case 0x1b4718u: goto L_1b4718;
    case 0x1b4720u: goto L_1b4720;
    case 0x1b4728u: goto L_1b4728;
    case 0x1b4730u: goto L_1b4730;
    case 0x1b4750u: goto L_1b4750;
    case 0x1b475cu: goto L_1b475c;
    case 0x1b479cu: goto L_1b479c;
    case 0x1b47a0u: goto L_1b47a0;
    case 0x1b47b0u: goto L_1b47b0;
    case 0x1b47d8u: goto L_1b47d8;
    case 0x1b47e8u: goto L_1b47e8;
    case 0x1b47fcu: goto L_1b47fc;
    case 0x1b480cu: goto L_1b480c;
    case 0x1b4844u: goto L_1b4844;
    case 0x1b4848u: goto L_1b4848;
    case 0x1b4860u: goto L_1b4860;
    case 0x1b4868u: goto L_1b4868;
    case 0x1b4890u: goto L_1b4890;
    case 0x1b4898u: goto L_1b4898;
    case 0x1b48b0u: goto L_1b48b0;
    case 0x1b48ccu: goto L_1b48cc;
    case 0x1b48d8u: goto L_1b48d8;
    case 0x1b48e4u: goto L_1b48e4;
    case 0x1b48ecu: goto L_1b48ec;
    case 0x1b48f4u: goto L_1b48f4;
    case 0x1b4904u: goto L_1b4904;
    case 0x1b490cu: goto L_1b490c;
    case 0x1b4910u: goto L_1b4910;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(3) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = BZ_D(3) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = BZ_D(5) < 0x1dull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1b4730; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1ab0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1b4648u: goto L_1b4648; case 0x1b4730u: goto L_1b4730; case 0x1b4658u: goto L_1b4658; case 0x1b4668u: goto L_1b4668; case 0x1b4678u: goto L_1b4678; case 0x1b4688u: goto L_1b4688; case 0x1b4698u: goto L_1b4698; case 0x1b46a8u: goto L_1b46a8; case 0x1b46b8u: goto L_1b46b8; case 0x1b46c8u: goto L_1b46c8; case 0x1b46e8u: goto L_1b46e8; case 0x1b46f8u: goto L_1b46f8; case 0x1b46d8u: goto L_1b46d8; case 0x1b4720u: goto L_1b4720; case 0x1b4718u: goto L_1b4718; case 0x1b490cu: goto L_1b490c; case 0x1b4708u: goto L_1b4708; default: break; } call.jumpGuest(target); return; }
L_1b4648:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b4930u, 0x1b4650u)) return; // MachineGunHD__6Weapon
L_1b4650:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4658:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b4b80u, 0x1b4660u)) return; // GasCanHD__6Weapon
L_1b4660:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4668:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b50f0u, 0x1b4670u)) return; // RicoHD__6Weapon
L_1b4670:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4678:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b5678u, 0x1b4680u)) return; // SkillHD__6Weapon
L_1b4680:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4688:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b5938u, 0x1b4690u)) return; // SatelliteHD__6Weapon
L_1b4690:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4698:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b5bc8u, 0x1b46a0u)) return; // FreezeHD__6Weapon
L_1b46a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b46a8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b5fb8u, 0x1b46b0u)) return; // DropMineHD__6Weapon
L_1b46b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b46b8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b61a8u, 0x1b46c0u)) return; // ChargerHD__6Weapon
L_1b46c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b46c8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6388u, 0x1b46d0u)) return; // SpikeHD__6Weapon
L_1b46d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b46d8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b65e0u, 0x1b46e0u)) return; // HalHD__6Weapon
L_1b46e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b46e8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6840u, 0x1b46f0u)) return; // CopHD__6Weapon
L_1b46f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b46f8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b69d8u, 0x1b4700u)) return; // SpectreHD__6Weapon
L_1b4700:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4708:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6bf0u, 0x1b4710u)) return; // RockHD__6Weapon
L_1b4710:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4718:;
    st<uint8_t>(call, (BZ_W(29) + 0x40u), static_cast<uint8_t>(BZ_W(0))); goto L_1b490c;
L_1b4720:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6eb8u, 0x1b4728u)) return; // WreckingBallHD__6Weapon
L_1b4728:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b4910;
L_1b4730:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b4750u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b4750:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b475cu)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b475c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u); if (c) { goto L_1b490c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b47a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = BZ_D(2) | 0x37b0ull;
    BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x43u))));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3eu)); if (call.callGuest(8, 0x17e690u, 0x1b479cu)) return; // playSUVMachineGunExplosion__14ExplosionSoundP8_fvectoriii
L_1b479c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
L_1b47a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b48b0; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b47b0u)) return; // InitTakeHitInfo__7TheGame
L_1b47b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(20));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b47d8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b47d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b47e8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
L_1b47e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b47fcu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b47fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b480cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b480c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b4890; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(20); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_1b4848; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b4844u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b4844:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_1b4848:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_1b4868; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1abd80u, 0x1b4860u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b4860:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu);
L_1b4868:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1b4898; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x480u));
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1b4898; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b0560u, 0x1b4890u)) return; // SetCarOnFire__7Vehicle
L_1b4890:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
L_1b4898:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1b48d8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1b48e4;
L_1b48b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_1b48cc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x88u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_1b48cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1b48f4; } }
L_1b48d8:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_1b48e4:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b48ecu)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b48ec:;
     goto L_1b4904;
L_1b48f4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b4904u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b4904:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b490cu)) return; // KillWeapon__6Weapon
L_1b490c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1b4910:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1b45f0, 0x1b4648u, 0x1b4650u, 0x1b4658u, 0x1b4660u, 0x1b4668u, 0x1b4670u, 0x1b4678u, 0x1b4680u, 0x1b4688u, 0x1b4690u, 0x1b4698u, 0x1b46a0u, 0x1b46a8u, 0x1b46b0u, 0x1b46b8u, 0x1b46c0u, 0x1b46c8u, 0x1b46d0u, 0x1b46d8u, 0x1b46e0u, 0x1b46e8u, 0x1b46f0u, 0x1b46f8u, 0x1b4700u, 0x1b4708u, 0x1b4710u, 0x1b4718u, 0x1b4720u, 0x1b4728u, 0x1b4730u, 0x1b4750u, 0x1b475cu, 0x1b479cu, 0x1b47a0u, 0x1b47b0u, 0x1b47d8u, 0x1b47e8u, 0x1b47fcu, 0x1b480cu, 0x1b4844u, 0x1b4848u, 0x1b4860u, 0x1b4868u, 0x1b4890u, 0x1b4898u, 0x1b48b0u, 0x1b48ccu, 0x1b48d8u, 0x1b48e4u, 0x1b48ecu, 0x1b48f4u, 0x1b4904u, 0x1b490cu, 0x1b4910u);

TMB_WAITS(0x1b45f0);
// MachineGunHD__6Weapon
TMB_ROUTINE(0x1b4930, "MachineGunHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b4980u: goto L_1b4980;
    case 0x1b498cu: goto L_1b498c;
    case 0x1b49a8u: goto L_1b49a8;
    case 0x1b49d0u: goto L_1b49d0;
    case 0x1b49f0u: goto L_1b49f0;
    case 0x1b49f8u: goto L_1b49f8;
    case 0x1b4a0cu: goto L_1b4a0c;
    case 0x1b4a10u: goto L_1b4a10;
    case 0x1b4a38u: goto L_1b4a38;
    case 0x1b4a60u: goto L_1b4a60;
    case 0x1b4a68u: goto L_1b4a68;
    case 0x1b4a84u: goto L_1b4a84;
    case 0x1b4a8cu: goto L_1b4a8c;
    case 0x1b4ab0u: goto L_1b4ab0;
    case 0x1b4ac4u: goto L_1b4ac4;
    case 0x1b4ad8u: goto L_1b4ad8;
    case 0x1b4aecu: goto L_1b4aec;
    case 0x1b4af8u: goto L_1b4af8;
    case 0x1b4b04u: goto L_1b4b04;
    case 0x1b4b40u: goto L_1b4b40;
    case 0x1b4b48u: goto L_1b4b48;
    case 0x1b4b50u: goto L_1b4b50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0x80u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    BZ_D(17) = BZ_D(23) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x130u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e20u, 0x1b4980u)) return; // hdPntTest__FP8_fvectorT0P9_hdResultUi
L_1b4980:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b498cu)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b498c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b4b50; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x110u))); goto L_1b4a10; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b49a8u)) return; // InitTakeHitInfo__7TheGame
L_1b49a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x130u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, BZ_W(2), BZ_W(23)); if (call.callGuest(8, 0x1daf28u, 0x1b49d0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b49d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b49f8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b49f0u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b49f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x110u))); goto L_1b4a10;
L_1b49f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b4a0cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b4a0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x110u)));
L_1b4a10:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b4a68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2234u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_1b4a68; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb668u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1b4a38u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b4a38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x130u)));
    BZ_D(2) = BZ_D(2) | 0x37b0ull;
    BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x43u))));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3eu)); if (call.callGuest(8, 0x17e768u, 0x1b4a60u)) return; // playMachineGunExplosion__14ExplosionSoundP8_fvectoriii
L_1b4a60:;
     goto L_1b4b48;
L_1b4a68:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1b4a84u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b4a84:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x1b4a8cu)) return; // particleGetParticle__Fi
L_1b4a8c:;
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1b4b48; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x130u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(21) + 0x2d10u); if (call.callGuest(8, 0x1daf28u, 0x1b4ab0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b4ab0:;
    BZ_D(19) = bozo::sx32(BZ_W(21) + 0x2cf0u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1b4ac4u)) return; // mathfDotProduct__FP8_fvectorT0
L_1b4ac4:;
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1b4ad8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1b4ad8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b4aecu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b4aec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1b4af8u)) return; // mathfNormalize__FP8_fvectorT0
L_1b4af8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1b4b04u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1b4b04:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(21) + 0x2d20u));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(21) + 0x2d30u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(21) + 0x2d30u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(21) + 0x2d24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x2d34u));
    st<uint32_t>(call, (BZ_W(21) + 0x2d34u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(21) + 0x2d28u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x2d38u));
    st<uint32_t>(call, (BZ_W(21) + 0x2d20u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(21) + 0x2d24u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(21) + 0x2d28u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x2d38u), BZ_F(3)); if (call.callGuest(8, 0x1daf88u, 0x1b4b40u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b4b40:;
    st<uint32_t>(call, (BZ_W(21) + 0x2d84u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(21) + 0x2d80u), BZ_W(19));
L_1b4b48:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b4b50u)) return; // KillWeapon__6Weapon
L_1b4b50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1b4930, 0x1b4980u, 0x1b498cu, 0x1b49a8u, 0x1b49d0u, 0x1b49f0u, 0x1b49f8u, 0x1b4a0cu, 0x1b4a10u, 0x1b4a38u, 0x1b4a60u, 0x1b4a68u, 0x1b4a84u, 0x1b4a8cu, 0x1b4ab0u, 0x1b4ac4u, 0x1b4ad8u, 0x1b4aecu, 0x1b4af8u, 0x1b4b04u, 0x1b4b40u, 0x1b4b48u, 0x1b4b50u);

TMB_WAITS(0x1b4930);
// GasCanHD__6Weapon
TMB_ROUTINE(0x1b4b80, "GasCanHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b4bd4u: goto L_1b4bd4;
    case 0x1b4bd8u: goto L_1b4bd8;
    case 0x1b4c00u: goto L_1b4c00;
    case 0x1b4c24u: goto L_1b4c24;
    case 0x1b4c2cu: goto L_1b4c2c;
    case 0x1b4c44u: goto L_1b4c44;
    case 0x1b4c48u: goto L_1b4c48;
    case 0x1b4c68u: goto L_1b4c68;
    case 0x1b4c70u: goto L_1b4c70;
    case 0x1b4cbcu: goto L_1b4cbc;
    case 0x1b4ce8u: goto L_1b4ce8;
    case 0x1b4d24u: goto L_1b4d24;
    case 0x1b4d34u: goto L_1b4d34;
    case 0x1b4d6cu: goto L_1b4d6c;
    case 0x1b4d70u: goto L_1b4d70;
    case 0x1b4dacu: goto L_1b4dac;
    case 0x1b4dd8u: goto L_1b4dd8;
    case 0x1b4ddcu: goto L_1b4ddc;
    case 0x1b4de0u: goto L_1b4de0;
    case 0x1b4df4u: goto L_1b4df4;
    case 0x1b4e04u: goto L_1b4e04;
    case 0x1b4e40u: goto L_1b4e40;
    case 0x1b4e4cu: goto L_1b4e4c;
    case 0x1b4e78u: goto L_1b4e78;
    case 0x1b4eb4u: goto L_1b4eb4;
    case 0x1b4ec4u: goto L_1b4ec4;
    case 0x1b4efcu: goto L_1b4efc;
    case 0x1b4f00u: goto L_1b4f00;
    case 0x1b4f38u: goto L_1b4f38;
    case 0x1b4f64u: goto L_1b4f64;
    case 0x1b4f68u: goto L_1b4f68;
    case 0x1b4f8cu: goto L_1b4f8c;
    case 0x1b4f90u: goto L_1b4f90;
    case 0x1b4f9cu: goto L_1b4f9c;
    case 0x1b4fd4u: goto L_1b4fd4;
    case 0x1b5014u: goto L_1b5014;
    case 0x1b501cu: goto L_1b501c;
    case 0x1b5038u: goto L_1b5038;
    case 0x1b5084u: goto L_1b5084;
    case 0x1b50a4u: goto L_1b50a4;
    case 0x1b50acu: goto L_1b50ac;
    case 0x1b50b8u: goto L_1b50b8;
    case 0x1b50c4u: goto L_1b50c4;
    case 0x1b50ccu: goto L_1b50cc;
    case 0x1b50d0u: goto L_1b50d0;
    case 0x1b50d4u: goto L_1b50d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(3) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = BZ_D(3) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1b4bd4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0)); goto L_1b4bd8;
L_1b4bd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b4bd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1b4c00; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x88u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_1b4c00:;
    BZ_D(2) = BZ_SD(2) < 120ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u); if (c) { goto L_1b4c2c; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b4c24u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b4c24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u))); goto L_1b4c48;
L_1b4c2c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b4c44u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b4c44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
L_1b4c48:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1b4c68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_1b4c68:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b4c70u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b4c70:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b50cc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1b0u); if (c) { goto L_1b4f9c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x10u);
    ld128(call, BZ_W(5), &BZ_Q(2));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3eu)); if (c) { goto L_1b4e40; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe890u);
    BZ_D(2) = BZ_D(2) < 0x3e8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1b4e04; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b4cbcu)) return; // InitTakeHitInfo__7TheGame
L_1b4cbc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b4ce8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b4ce8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb66cu));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x142d98u, 0x1b4d24u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b4d24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b4d34u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b4d34:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b4df4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u)))); goto L_1b4d70; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b0560u, 0x1b4d6cu)) return; // SetCarOnFire__7Vehicle
L_1b4d6c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
L_1b4d70:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b4ddc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(20);  if (c) { goto L_1b4ddc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_1b4de0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b4dacu)) return; // AddMessage__7TheGameiiii
L_1b4dac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u)));
    BZ_D(3) = BZ_D(3) | 0xbe50ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x1867c0u, 0x1b4dd8u)) return; // playUniversalYouDidGoodSound__8HudSoundP7Vehicle
L_1b4dd8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
L_1b4ddc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_1b4de0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1abd80u, 0x1b4df4u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b4df4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); goto L_1b50b8;
L_1b4e04:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); if (c) { goto L_1b50d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1b50d4; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b5014;
L_1b4e40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b4e4cu)) return; // InitTakeHitInfo__7TheGame
L_1b4e4c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b4e78u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b4e78:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb670u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x142d98u, 0x1b4eb4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b4eb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b4ec4u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b4ec4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b4f8c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u)))); goto L_1b4f00; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b0560u, 0x1b4efcu)) return; // SetCarOnFire__7Vehicle
L_1b4efc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
L_1b4f00:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_1b4f68; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(20); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); if (c) { goto L_1b4f68; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b4f90; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b4f38u)) return; // AddMessage__7TheGameiiii
L_1b4f38:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u)));
    BZ_D(3) = BZ_D(3) | 0xbe50ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x1867c0u, 0x1b4f64u)) return; // playUniversalYouDidGoodSound__8HudSoundP7Vehicle
L_1b4f64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_1b4f68:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b4f90; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1abd80u, 0x1b4f8cu)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b4f8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1b4f90:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); goto L_1b50b8;
L_1b4f9c:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x1b0u);
    ld128(call, BZ_W(16), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1b5038; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb674u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b50d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x134u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); if (call.callGuest(8, 0x1e70b0u, 0x1b4fd4u)) return; // particleKillFx__Fi
L_1b4fd4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); if (c) { goto L_1b50d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1b50d4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_1b5014:;
     if (call.callGuest(8, 0x1daf88u, 0x1b501cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b501c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_1b50d0;
L_1b5038:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); goto L_1b5084; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1b5084; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
L_1b5084:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb678u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1a0u); if (c) { goto L_1b50ac; } }
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1daf88u, 0x1b50a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b50a4:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE)); goto L_1b50b8;
L_1b50ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
L_1b50b8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9b68u, 0x1b50c4u)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_1b50c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b50d4;
L_1b50cc:;
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(0));
L_1b50d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1b50d4:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1b4b80, 0x1b4bd4u, 0x1b4bd8u, 0x1b4c00u, 0x1b4c24u, 0x1b4c2cu, 0x1b4c44u, 0x1b4c48u, 0x1b4c68u, 0x1b4c70u, 0x1b4cbcu, 0x1b4ce8u, 0x1b4d24u, 0x1b4d34u, 0x1b4d6cu, 0x1b4d70u, 0x1b4dacu, 0x1b4dd8u, 0x1b4ddcu, 0x1b4de0u, 0x1b4df4u, 0x1b4e04u, 0x1b4e40u, 0x1b4e4cu, 0x1b4e78u, 0x1b4eb4u, 0x1b4ec4u, 0x1b4efcu, 0x1b4f00u, 0x1b4f38u, 0x1b4f64u, 0x1b4f68u, 0x1b4f8cu, 0x1b4f90u, 0x1b4f9cu, 0x1b4fd4u, 0x1b5014u, 0x1b501cu, 0x1b5038u, 0x1b5084u, 0x1b50a4u, 0x1b50acu, 0x1b50b8u, 0x1b50c4u, 0x1b50ccu, 0x1b50d0u, 0x1b50d4u);

TMB_WAITS(0x1b4b80);
// RicoHD__6Weapon
TMB_ROUTINE(0x1b50f0, "RicoHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b5158u: goto L_1b5158;
    case 0x1b5168u: goto L_1b5168;
    case 0x1b517cu: goto L_1b517c;
    case 0x1b51a4u: goto L_1b51a4;
    case 0x1b51acu: goto L_1b51ac;
    case 0x1b51c4u: goto L_1b51c4;
    case 0x1b51c8u: goto L_1b51c8;
    case 0x1b51d0u: goto L_1b51d0;
    case 0x1b5238u: goto L_1b5238;
    case 0x1b5284u: goto L_1b5284;
    case 0x1b5290u: goto L_1b5290;
    case 0x1b52a4u: goto L_1b52a4;
    case 0x1b52c0u: goto L_1b52c0;
    case 0x1b52d4u: goto L_1b52d4;
    case 0x1b52e8u: goto L_1b52e8;
    case 0x1b5328u: goto L_1b5328;
    case 0x1b5358u: goto L_1b5358;
    case 0x1b5360u: goto L_1b5360;
    case 0x1b5388u: goto L_1b5388;
    case 0x1b53b4u: goto L_1b53b4;
    case 0x1b53bcu: goto L_1b53bc;
    case 0x1b53c8u: goto L_1b53c8;
    case 0x1b53d0u: goto L_1b53d0;
    case 0x1b53d8u: goto L_1b53d8;
    case 0x1b5400u: goto L_1b5400;
    case 0x1b5440u: goto L_1b5440;
    case 0x1b5460u: goto L_1b5460;
    case 0x1b5468u: goto L_1b5468;
    case 0x1b546cu: goto L_1b546c;
    case 0x1b5474u: goto L_1b5474;
    case 0x1b5478u: goto L_1b5478;
    case 0x1b5484u: goto L_1b5484;
    case 0x1b54c0u: goto L_1b54c0;
    case 0x1b54c4u: goto L_1b54c4;
    case 0x1b54d0u: goto L_1b54d0;
    case 0x1b54e4u: goto L_1b54e4;
    case 0x1b54f8u: goto L_1b54f8;
    case 0x1b5500u: goto L_1b5500;
    case 0x1b5518u: goto L_1b5518;
    case 0x1b5528u: goto L_1b5528;
    case 0x1b553cu: goto L_1b553c;
    case 0x1b555cu: goto L_1b555c;
    case 0x1b5564u: goto L_1b5564;
    case 0x1b5574u: goto L_1b5574;
    case 0x1b5578u: goto L_1b5578;
    case 0x1b5580u: goto L_1b5580;
    case 0x1b55dcu: goto L_1b55dc;
    case 0x1b55e0u: goto L_1b55e0;
    case 0x1b55f4u: goto L_1b55f4;
    case 0x1b5600u: goto L_1b5600;
    case 0x1b5614u: goto L_1b5614;
    case 0x1b5630u: goto L_1b5630;
    case 0x1b5644u: goto L_1b5644;
    case 0x1b5648u: goto L_1b5648;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffea0u);
    BZ_F(12) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(18));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(22));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(22) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(23));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(21));
    BZ_F(14) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(31));
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(20));
    BZ_D(23) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x158u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x1b5158u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b5158:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b5168u)) return;
L_1b5168:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b517cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b517c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(17) + 0x80u); if (c) { goto L_1b51ac; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b51a4u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b51a4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1b51c8;
L_1b51ac:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b51c4u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b51c4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1b51c8:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b51d0u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b51d0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x50u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b5500; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x4eu)); if (c) { goto L_1b5238; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1784u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b5u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b6u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b7u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b8u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1799u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179au); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179bu); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e6u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b53d0; } }
L_1b5238:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb67cu));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_1b5500; } }
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u); if (call.callGuest(8, 0x1b7200u, 0x1b5284u)) return; // ComputeReflection__7WeaponsP6WeaponP8_fvectorT2
L_1b5284:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x1b5290u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1b5290:;
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(0));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x1b52a4u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b52a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x90u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b52c0u)) return;
L_1b52c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b52d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b52d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_1b52e8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_1b52e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b53bc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1aa0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x1aa0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1b5328u)) return;
L_1b5328:;
    BZ_F(21) = BZ_W(0);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x134u)));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0xacu), BZ_F(20)); if (call.callGuest(8, 0x1e70b0u, 0x1b5358u)) return; // particleKillFx__Fi
L_1b5358:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x138u))); if (call.callGuest(8, 0x1e70b0u, 0x1b5360u)) return; // particleKillFx__Fi
L_1b5360:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_F(12) = BZ_F(20);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b5388u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b5388:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b53b4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b53b4:;
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b53bc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x13cu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x170b70u, 0x1b53c8u)) return; // updateRichochetBounce__15ProjectileSoundP8_fvector
L_1b53c8:;
     goto L_1b5500;
L_1b53d0:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b53d8u)) return; // InitTakeHitInfo__7TheGame
L_1b53d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(16));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x1daf28u, 0x1b5400u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b5400:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(4) != BZ_D(16); BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b546c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_BANKSHOT_DAMAGE)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); if (c) { goto L_1b5468; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b546c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(16) = bozo::sx32(BZ_W(29) + 0xb0u); if (c) { goto L_1b546c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b5440u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b5440:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x35u); if (c) { goto L_1b5474; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c0u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b5460u)) return; // AddMessage__7TheGameiiii
L_1b5460:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); goto L_1b5478;
L_1b5468:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu));
L_1b546c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xb0u); goto L_1b5478;
L_1b5474:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu));
L_1b5478:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b5484u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b5484:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u))); if (c) { goto L_1b54c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b54c4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b54c0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b54c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b54c4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b54d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
L_1b54d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (call.callGuest(8, 0x142d98u, 0x1b54e4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b54e4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b54f8u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b54f8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b5500u)) return; // KillWeapon__6Weapon
L_1b5500:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1b5518u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b5518:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b5528u)) return;
L_1b5528:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b553cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b553c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(20) + BZ_D(0); if (c) { goto L_1b5564; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b555cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b555c:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); goto L_1b5578;
L_1b5564:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b5574u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b5574:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
L_1b5578:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b5580u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b5580:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x50u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b5644; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x54u)))); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b55e0; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x4eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1784u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b5u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b6u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b7u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b8u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e6u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_1b5648; } }
L_1b55dc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b55e0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1b55f4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b55f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x1b5600u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1b5600:;
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(0));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x1b5614u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b5614:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x90u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b5630u)) return;
L_1b5630:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b5644u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b5644:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
L_1b5648:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x158u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x150u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x160u); return; }
}
TMB_RESUMES(0x1b50f0, 0x1b5158u, 0x1b5168u, 0x1b517cu, 0x1b51a4u, 0x1b51acu, 0x1b51c4u, 0x1b51c8u, 0x1b51d0u, 0x1b5238u, 0x1b5284u, 0x1b5290u, 0x1b52a4u, 0x1b52c0u, 0x1b52d4u, 0x1b52e8u, 0x1b5328u, 0x1b5358u, 0x1b5360u, 0x1b5388u, 0x1b53b4u, 0x1b53bcu, 0x1b53c8u, 0x1b53d0u, 0x1b53d8u, 0x1b5400u, 0x1b5440u, 0x1b5460u, 0x1b5468u, 0x1b546cu, 0x1b5474u, 0x1b5478u, 0x1b5484u, 0x1b54c0u, 0x1b54c4u, 0x1b54d0u, 0x1b54e4u, 0x1b54f8u, 0x1b5500u, 0x1b5518u, 0x1b5528u, 0x1b553cu, 0x1b555cu, 0x1b5564u, 0x1b5574u, 0x1b5578u, 0x1b5580u, 0x1b55dcu, 0x1b55e0u, 0x1b55f4u, 0x1b5600u, 0x1b5614u, 0x1b5630u, 0x1b5644u, 0x1b5648u);

TMB_WAITS(0x1b50f0);
// SkillHD__6Weapon
TMB_ROUTINE(0x1b5678, "SkillHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b56c8u: goto L_1b56c8;
    case 0x1b56d4u: goto L_1b56d4;
    case 0x1b56f8u: goto L_1b56f8;
    case 0x1b5734u: goto L_1b5734;
    case 0x1b5738u: goto L_1b5738;
    case 0x1b5740u: goto L_1b5740;
    case 0x1b5768u: goto L_1b5768;
    case 0x1b57c8u: goto L_1b57c8;
    case 0x1b57d0u: goto L_1b57d0;
    case 0x1b57e4u: goto L_1b57e4;
    case 0x1b57e8u: goto L_1b57e8;
    case 0x1b57fcu: goto L_1b57fc;
    case 0x1b5800u: goto L_1b5800;
    case 0x1b5838u: goto L_1b5838;
    case 0x1b583cu: goto L_1b583c;
    case 0x1b5884u: goto L_1b5884;
    case 0x1b588cu: goto L_1b588c;
    case 0x1b58a0u: goto L_1b58a0;
    case 0x1b58a4u: goto L_1b58a4;
    case 0x1b58acu: goto L_1b58ac;
    case 0x1b58bcu: goto L_1b58bc;
    case 0x1b58c0u: goto L_1b58c0;
    case 0x1b58d4u: goto L_1b58d4;
    case 0x1b58e0u: goto L_1b58e0;
    case 0x1b58e8u: goto L_1b58e8;
    case 0x1b58f0u: goto L_1b58f0;
    case 0x1b5910u: goto L_1b5910;
    case 0x1b5918u: goto L_1b5918;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b56c8u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b56c8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b56d4u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b56d4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b5918; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b58f0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u); if (call.callGuest(8, 0x133e00u, 0x1b56f8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b56f8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b5734; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { goto L_1b5738; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b5734u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b5734:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b5738:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b5740u)) return; // InitTakeHitInfo__7TheGame
L_1b5740:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(20));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b5768u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b5768:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); if (c) { goto L_1b583c; } }
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_1b58c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2504u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1b583c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2508u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(20); st<uint32_t>(call, (BZ_W(7) + 0x2508u), BZ_W(2)); if (c) { goto L_1b583c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b583c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20c0u))); if (c) { goto L_1b57d0; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5eu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b57c8u)) return; // AddMessage__7TheGameiiii
L_1b57c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_1b57e8;
L_1b57d0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3au);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b57e4u)) return; // AddMessage__7TheGameiiii
L_1b57e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_1b57e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b5800; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); if (call.callGuest(8, 0x16a040u, 0x1b57fcu)) return; // soundPlaySkillCountOneShot__FP7Vehicle
L_1b57fc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b5800:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2508u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { goto L_1b583c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20b4u)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(3) = BZ_D(3) | 0xbe50ull;
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x1867c0u, 0x1b5838u)) return; // playUniversalYouDidGoodSound__8HudSoundP7Vehicle
L_1b5838:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b583c:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_1b58bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2508u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20b0u))); goto L_1b58c0; } }
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_1b58d4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_1b5910; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20b0u))); if (c) { goto L_1b588c; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b5884u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b5884:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1b58a4;
L_1b588c:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b58a0u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b58a0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1b58a4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b58acu)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b58ac:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_1b58e0;
L_1b58bc:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_1b58c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b58d4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b58d4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_1b58e0:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b58e8u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b58e8:;
     goto L_1b5910;
L_1b58f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x88u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1ba510u, 0x1b5910u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b5910:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b5918u)) return; // KillWeapon__6Weapon
L_1b5918:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1b5678, 0x1b56c8u, 0x1b56d4u, 0x1b56f8u, 0x1b5734u, 0x1b5738u, 0x1b5740u, 0x1b5768u, 0x1b57c8u, 0x1b57d0u, 0x1b57e4u, 0x1b57e8u, 0x1b57fcu, 0x1b5800u, 0x1b5838u, 0x1b583cu, 0x1b5884u, 0x1b588cu, 0x1b58a0u, 0x1b58a4u, 0x1b58acu, 0x1b58bcu, 0x1b58c0u, 0x1b58d4u, 0x1b58e0u, 0x1b58e8u, 0x1b58f0u, 0x1b5910u, 0x1b5918u);

TMB_WAITS(0x1b5678);
// SatelliteHD__6Weapon
TMB_ROUTINE(0x1b5938, "SatelliteHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b598cu: goto L_1b598c;
    case 0x1b5998u: goto L_1b5998;
    case 0x1b59d4u: goto L_1b59d4;
    case 0x1b59f4u: goto L_1b59f4;
    case 0x1b59fcu: goto L_1b59fc;
    case 0x1b5a08u: goto L_1b5a08;
    case 0x1b5a30u: goto L_1b5a30;
    case 0x1b5a6cu: goto L_1b5a6c;
    case 0x1b5a7cu: goto L_1b5a7c;
    case 0x1b5accu: goto L_1b5acc;
    case 0x1b5aecu: goto L_1b5aec;
    case 0x1b5b08u: goto L_1b5b08;
    case 0x1b5b10u: goto L_1b5b10;
    case 0x1b5b1cu: goto L_1b5b1c;
    case 0x1b5b3cu: goto L_1b5b3c;
    case 0x1b5b40u: goto L_1b5b40;
    case 0x1b5b44u: goto L_1b5b44;
    case 0x1b5b5cu: goto L_1b5b5c;
    case 0x1b5b64u: goto L_1b5b64;
    case 0x1b5ba4u: goto L_1b5ba4;
    case 0x1b5ba8u: goto L_1b5ba8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(21) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x80u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b598cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b598c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b5998u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b5998:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1b5ba8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(4) < 55ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_GREEN_DAMAGE))); if (c) { goto L_1b59d4; } }
    BZ_D(2) = BZ_SD(4) < 110ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_YELLOW_DAMAGE))); if (c) { goto L_1b59d4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_RED_NO_TAP_DAMAGE))); if (c) { goto L_1b59d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_RED_DAMAGE)));
L_1b59d4:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 110ll ? 1u : 0u; if (c) { goto L_1b5b64; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_BULLS_EYE_DAMAGE))); if (c) { goto L_1b59f4; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1b59fc;
L_1b59f4:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_RED_BULLS_EYE_DAMAGE)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
L_1b59fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b5a08u)) return; // InitTakeHitInfo__7TheGame
L_1b5a08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(20));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b5a30u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b5a30:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb680u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x142d98u, 0x1b5a6cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b5a6c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b5a7cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b5a7c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b5b3c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x483u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); if (c) { goto L_1b5b40; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x2378u)); goto L_1b5b44; } }
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b5acc; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20c0u)));
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_1b5b08;
L_1b5acc:;
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b5aec; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20c0u)));
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_1b5b08;
L_1b5aec:;
    { const bool c = BZ_D(18) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u))); goto L_1b5b1c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20c0u)));
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x34u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
L_1b5b08:;
     if (call.callGuest(8, 0x112358u, 0x1b5b10u)) return; // AddMessage__7TheGameiiii
L_1b5b10:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u)));
L_1b5b1c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x1867c0u, 0x1b5b3cu)) return; // playUniversalYouDidGoodSound__8HudSoundP7Vehicle
L_1b5b3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b5b40:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x2378u));
L_1b5b44:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SAT_RANGE));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1b9b68u, 0x1b5b5cu)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_1b5b5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1b5ba8;
L_1b5b64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x2378u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SAT_RANGE)); if (c) { goto L_1b5ba4; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(2));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9b68u, 0x1b5ba4u)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_1b5ba4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1b5ba8:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1b5938, 0x1b598cu, 0x1b5998u, 0x1b59d4u, 0x1b59f4u, 0x1b59fcu, 0x1b5a08u, 0x1b5a30u, 0x1b5a6cu, 0x1b5a7cu, 0x1b5accu, 0x1b5aecu, 0x1b5b08u, 0x1b5b10u, 0x1b5b1cu, 0x1b5b3cu, 0x1b5b40u, 0x1b5b44u, 0x1b5b5cu, 0x1b5b64u, 0x1b5ba4u, 0x1b5ba8u);

TMB_WAITS(0x1b5938);
// FreezeHD__6Weapon
TMB_ROUTINE(0x1b5bc8, "FreezeHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b5c1cu: goto L_1b5c1c;
    case 0x1b5c28u: goto L_1b5c28;
    case 0x1b5c44u: goto L_1b5c44;
    case 0x1b5c70u: goto L_1b5c70;
    case 0x1b5c90u: goto L_1b5c90;
    case 0x1b5c98u: goto L_1b5c98;
    case 0x1b5cacu: goto L_1b5cac;
    case 0x1b5cb0u: goto L_1b5cb0;
    case 0x1b5cbcu: goto L_1b5cbc;
    case 0x1b5d04u: goto L_1b5d04;
    case 0x1b5d0cu: goto L_1b5d0c;
    case 0x1b5d28u: goto L_1b5d28;
    case 0x1b5d2cu: goto L_1b5d2c;
    case 0x1b5d5cu: goto L_1b5d5c;
    case 0x1b5d64u: goto L_1b5d64;
    case 0x1b5d78u: goto L_1b5d78;
    case 0x1b5d8cu: goto L_1b5d8c;
    case 0x1b5e00u: goto L_1b5e00;
    case 0x1b5e1cu: goto L_1b5e1c;
    case 0x1b5e28u: goto L_1b5e28;
    case 0x1b5e3cu: goto L_1b5e3c;
    case 0x1b5e54u: goto L_1b5e54;
    case 0x1b5e60u: goto L_1b5e60;
    case 0x1b5e64u: goto L_1b5e64;
    case 0x1b5e74u: goto L_1b5e74;
    case 0x1b5e8cu: goto L_1b5e8c;
    case 0x1b5eb4u: goto L_1b5eb4;
    case 0x1b5ebcu: goto L_1b5ebc;
    case 0x1b5ec0u: goto L_1b5ec0;
    case 0x1b5ed0u: goto L_1b5ed0;
    case 0x1b5edcu: goto L_1b5edc;
    case 0x1b5ef0u: goto L_1b5ef0;
    case 0x1b5f08u: goto L_1b5f08;
    case 0x1b5f14u: goto L_1b5f14;
    case 0x1b5f18u: goto L_1b5f18;
    case 0x1b5f30u: goto L_1b5f30;
    case 0x1b5f4cu: goto L_1b5f4c;
    case 0x1b5f50u: goto L_1b5f50;
    case 0x1b5f58u: goto L_1b5f58;
    case 0x1b5f60u: goto L_1b5f60;
    case 0x1b5f6cu: goto L_1b5f6c;
    case 0x1b5f80u: goto L_1b5f80;
    case 0x1b5f90u: goto L_1b5f90;
    case 0x1b5f94u: goto L_1b5f94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x80u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b5c1cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b5c1c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b5c28u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b5c28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b5f90; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b5f6c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b5c44u)) return; // InitTakeHitInfo__7TheGame
L_1b5c44:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b5c70u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b5c70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b5c98; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b5c90u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b5c90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_1b5cb0;
L_1b5c98:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b5cacu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b5cac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b5cb0:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b5cbcu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b5cbc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u))); if (c) { goto L_1b5f6c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b5d0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b5f6c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b5d04u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b5d04:;
     goto L_1b5f6c;
L_1b5d0c:;
    { const bool c = BZ_D(2) != BZ_D(19); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u)))); goto L_1b5d2c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b5d28u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b5d28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
L_1b5d2c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x484u)))); goto L_1b5d8c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(19); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u))); goto L_1b5d64; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa7u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b5d5cu)) return; // AddMessage__7TheGameiiii
L_1b5d5c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x130u)));
L_1b5d64:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dbd58u, 0x1b5d78u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1b5d78:;
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x110u), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_W(2)); goto L_1b5f6c;
L_1b5d8c:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b5f6c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_1b5f6c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b5e74; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b5e74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3f8u)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_1b5f6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3fcu)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_1b5f6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x400u)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_1b5f6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x404u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b5f6c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x483u), static_cast<uint8_t>(BZ_W(19)));
    st<uint8_t>(call, (BZ_W(16) + 0x486u), static_cast<uint8_t>(BZ_W(19)));
    st<uint32_t>(call, (BZ_W(16) + 0x450u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2044u))); if (call.callGuest(8, 0x1d4ff8u, 0x1b5e00u)) return; // hierSetSwitch__FP11_hierswitchi
L_1b5e00:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x1b5e1cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b5e1c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1b5e28u)) return; // animationStart__FR11_animHandleb
L_1b5e28:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2048u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu))); goto L_1b5e64; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1b5e3cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1b5e3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu); if (call.callGuest(8, 0x1bdc20u, 0x1b5e54u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b5e54:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1b5e60u)) return; // animationStart__FR11_animHandleb
L_1b5e60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu)));
L_1b5e64:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b5f6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x23c0u), BZ_W(19)); goto L_1b5f4c;
L_1b5e74:;
    st<uint32_t>(call, (BZ_W(16) + 0x450u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2044u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x486u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x483u), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x1b5e8cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1b5e8c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1b5ebc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_1b5ec0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2044u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x1b5eb4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1b5eb4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
L_1b5ebc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
L_1b5ec0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x1b5ed0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b5ed0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1b5edcu)) return; // animationStart__FR11_animHandleb
L_1b5edc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2048u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu))); goto L_1b5f18; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1b5ef0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1b5ef0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu); if (call.callGuest(8, 0x1bdc20u, 0x1b5f08u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b5f08:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1b5f14u)) return; // animationStart__FR11_animHandleb
L_1b5f14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu)));
L_1b5f18:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1b5f6c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b5f30; } }
    st<uint32_t>(call, (BZ_W(16) + 0x23c0u), BZ_W(2));
L_1b5f30:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x220cu), BZ_W(0)); goto L_1b5f50; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb684u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb688u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2a50u); if (call.callGuest(8, 0x1bd8a0u, 0x1b5f4cu)) return; // animationTransitionIntoAtPercent__FR11_animHandleff
L_1b5f4c:;
    st<uint32_t>(call, (BZ_W(16) + 0x220cu), BZ_W(0));
L_1b5f50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x27fcu))); if (call.callGuest(8, 0x1e70b0u, 0x1b5f58u)) return; // particleKillFx__Fi
L_1b5f58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2800u))); if (call.callGuest(8, 0x1e70b0u, 0x1b5f60u)) return; // particleKillFx__Fi
L_1b5f60:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x2800u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x27fcu), BZ_W(2));
L_1b5f6c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b5f80u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b5f80:;
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_1b5f94; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b5f90u)) return; // KillWeapon__6Weapon
L_1b5f90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_1b5f94:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1b5bc8, 0x1b5c1cu, 0x1b5c28u, 0x1b5c44u, 0x1b5c70u, 0x1b5c90u, 0x1b5c98u, 0x1b5cacu, 0x1b5cb0u, 0x1b5cbcu, 0x1b5d04u, 0x1b5d0cu, 0x1b5d28u, 0x1b5d2cu, 0x1b5d5cu, 0x1b5d64u, 0x1b5d78u, 0x1b5d8cu, 0x1b5e00u, 0x1b5e1cu, 0x1b5e28u, 0x1b5e3cu, 0x1b5e54u, 0x1b5e60u, 0x1b5e64u, 0x1b5e74u, 0x1b5e8cu, 0x1b5eb4u, 0x1b5ebcu, 0x1b5ec0u, 0x1b5ed0u, 0x1b5edcu, 0x1b5ef0u, 0x1b5f08u, 0x1b5f14u, 0x1b5f18u, 0x1b5f30u, 0x1b5f4cu, 0x1b5f50u, 0x1b5f58u, 0x1b5f60u, 0x1b5f6cu, 0x1b5f80u, 0x1b5f90u, 0x1b5f94u);

TMB_WAITS(0x1b5bc8);
// DropMineHD__6Weapon
TMB_ROUTINE(0x1b5fb8, "DropMineHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b6038u: goto L_1b6038;
    case 0x1b6040u: goto L_1b6040;
    case 0x1b605cu: goto L_1b605c;
    case 0x1b6060u: goto L_1b6060;
    case 0x1b6080u: goto L_1b6080;
    case 0x1b609cu: goto L_1b609c;
    case 0x1b60c8u: goto L_1b60c8;
    case 0x1b60e4u: goto L_1b60e4;
    case 0x1b60f4u: goto L_1b60f4;
    case 0x1b6124u: goto L_1b6124;
    case 0x1b612cu: goto L_1b612c;
    case 0x1b6144u: goto L_1b6144;
    case 0x1b6148u: goto L_1b6148;
    case 0x1b6168u: goto L_1b6168;
    case 0x1b6170u: goto L_1b6170;
    case 0x1b6180u: goto L_1b6180;
    case 0x1b6188u: goto L_1b6188;
    case 0x1b618cu: goto L_1b618c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(1) = 0x40400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(3) = BZ_SD(3) < 120ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_F(0)); if (c) { goto L_1b6040; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b6038u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b6038:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b6060;
L_1b6040:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b605cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b605c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b6060:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1b6fe0u, 0x1b6080u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b6080:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b6188; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1b618c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b609cu)) return; // InitTakeHitInfo__7TheGame
L_1b609c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b60c8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b60c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b60e4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b60e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b60f4u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b60f4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DROP_MINE_DAMAGE))); if (c) { goto L_1b6144; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_1b612c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1abd80u, 0x1b6124u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b6124:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_1b6148;
L_1b612c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1abd80u, 0x1b6144u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b6144:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_1b6148:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DROP_MINE_DAMAGE)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1b6170; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6168u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6168:;
     goto L_1b6180;
L_1b6170:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6180u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6180:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b6188u)) return; // KillWeapon__6Weapon
L_1b6188:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1b618c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1b5fb8, 0x1b6038u, 0x1b6040u, 0x1b605cu, 0x1b6060u, 0x1b6080u, 0x1b609cu, 0x1b60c8u, 0x1b60e4u, 0x1b60f4u, 0x1b6124u, 0x1b612cu, 0x1b6144u, 0x1b6148u, 0x1b6168u, 0x1b6170u, 0x1b6180u, 0x1b6188u, 0x1b618cu);

TMB_WAITS(0x1b5fb8);
// ChargerHD__6Weapon
TMB_ROUTINE(0x1b61a8, "ChargerHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b61f8u: goto L_1b61f8;
    case 0x1b6204u: goto L_1b6204;
    case 0x1b6220u: goto L_1b6220;
    case 0x1b6248u: goto L_1b6248;
    case 0x1b6258u: goto L_1b6258;
    case 0x1b626cu: goto L_1b626c;
    case 0x1b627cu: goto L_1b627c;
    case 0x1b62b8u: goto L_1b62b8;
    case 0x1b62bcu: goto L_1b62bc;
    case 0x1b62c4u: goto L_1b62c4;
    case 0x1b6328u: goto L_1b6328;
    case 0x1b6330u: goto L_1b6330;
    case 0x1b6348u: goto L_1b6348;
    case 0x1b635cu: goto L_1b635c;
    case 0x1b6364u: goto L_1b6364;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b61f8u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b61f8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b6204u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b6204:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b6364; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b6330; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b6220u)) return; // InitTakeHitInfo__7TheGame
L_1b6220:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(19));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b6248u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b6248:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b6258; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
L_1b6258:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b626cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b626c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b627cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b627c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b6348; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1b62bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b62b8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b62b8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1b62bc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1abd80u, 0x1b62c4u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b62c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1b6348; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2504u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1b6348; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2508u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(19); st<uint32_t>(call, (BZ_W(4) + 0x2508u), BZ_W(5)); if (c) { goto L_1b6348; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_1b6348; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1b6348; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa1u); if (c) { goto L_1b6348; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b6328u)) return; // AddMessage__7TheGameiiii
L_1b6328:;
     goto L_1b6348;
L_1b6330:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b6348; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x88u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_1b6348:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b635cu)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b635c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b6364u)) return; // KillWeapon__6Weapon
L_1b6364:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1b61a8, 0x1b61f8u, 0x1b6204u, 0x1b6220u, 0x1b6248u, 0x1b6258u, 0x1b626cu, 0x1b627cu, 0x1b62b8u, 0x1b62bcu, 0x1b62c4u, 0x1b6328u, 0x1b6330u, 0x1b6348u, 0x1b635cu, 0x1b6364u);

TMB_WAITS(0x1b61a8);
// SpikeHD__6Weapon
TMB_ROUTINE(0x1b6388, "SpikeHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b63dcu: goto L_1b63dc;
    case 0x1b63e8u: goto L_1b63e8;
    case 0x1b6418u: goto L_1b6418;
    case 0x1b642cu: goto L_1b642c;
    case 0x1b6444u: goto L_1b6444;
    case 0x1b644cu: goto L_1b644c;
    case 0x1b6454u: goto L_1b6454;
    case 0x1b6470u: goto L_1b6470;
    case 0x1b64a8u: goto L_1b64a8;
    case 0x1b64c0u: goto L_1b64c0;
    case 0x1b64ecu: goto L_1b64ec;
    case 0x1b6500u: goto L_1b6500;
    case 0x1b6518u: goto L_1b6518;
    case 0x1b652cu: goto L_1b652c;
    case 0x1b6544u: goto L_1b6544;
    case 0x1b654cu: goto L_1b654c;
    case 0x1b6554u: goto L_1b6554;
    case 0x1b6580u: goto L_1b6580;
    case 0x1b659cu: goto L_1b659c;
    case 0x1b65b0u: goto L_1b65b0;
    case 0x1b65b8u: goto L_1b65b8;
    case 0x1b65bcu: goto L_1b65bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b63dcu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b63dc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b63e8u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b63e8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b65b8; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u))); goto L_1b6454; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x90u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b6418u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b6418:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b642cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b642c:;
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(20));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6444u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6444:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b644cu)) return; // KillWeapon__6Weapon
L_1b644c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b65bc;
L_1b6454:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(19); BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1b65b8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(19));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b6470u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b6470:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b654c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(19); st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(4)); if (c) { goto L_1b64a8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b64a8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b64a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2508u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1b65bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b64c0u)) return; // InitTakeHitInfo__7TheGame
L_1b64c0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b64ecu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b64ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2280u)));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(19)); goto L_1b6500; } }
L_1b6500:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b6518u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b6518:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b652cu)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b652c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2508u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2508u), BZ_W(2)); if (call.callGuest(8, 0x1b9550u, 0x1b6544u)) return; // KillWeapon__6Weapon
L_1b6544:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b65bc;
L_1b654c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b6554u)) return; // InitTakeHitInfo__7TheGame
L_1b6554:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b6580u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b6580:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b659cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b659c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b65b0u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b65b0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b65b8u)) return; // KillWeapon__6Weapon
L_1b65b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1b65bc:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1b6388, 0x1b63dcu, 0x1b63e8u, 0x1b6418u, 0x1b642cu, 0x1b6444u, 0x1b644cu, 0x1b6454u, 0x1b6470u, 0x1b64a8u, 0x1b64c0u, 0x1b64ecu, 0x1b6500u, 0x1b6518u, 0x1b652cu, 0x1b6544u, 0x1b654cu, 0x1b6554u, 0x1b6580u, 0x1b659cu, 0x1b65b0u, 0x1b65b8u, 0x1b65bcu);

TMB_WAITS(0x1b6388);
// HalHD__6Weapon
TMB_ROUTINE(0x1b65e0, "HalHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b662cu: goto L_1b662c;
    case 0x1b6638u: goto L_1b6638;
    case 0x1b6658u: goto L_1b6658;
    case 0x1b6688u: goto L_1b6688;
    case 0x1b66c4u: goto L_1b66c4;
    case 0x1b66ecu: goto L_1b66ec;
    case 0x1b6718u: goto L_1b6718;
    case 0x1b6734u: goto L_1b6734;
    case 0x1b673cu: goto L_1b673c;
    case 0x1b6754u: goto L_1b6754;
    case 0x1b6760u: goto L_1b6760;
    case 0x1b678cu: goto L_1b678c;
    case 0x1b6790u: goto L_1b6790;
    case 0x1b6798u: goto L_1b6798;
    case 0x1b67c8u: goto L_1b67c8;
    case 0x1b67e4u: goto L_1b67e4;
    case 0x1b67f8u: goto L_1b67f8;
    case 0x1b6800u: goto L_1b6800;
    case 0x1b6808u: goto L_1b6808;
    case 0x1b681cu: goto L_1b681c;
    case 0x1b6824u: goto L_1b6824;
    case 0x1b6828u: goto L_1b6828;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b662cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b662c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b6638u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b6638:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b6824; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_1b6808; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b6658u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b6658:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u))); if (c) { goto L_1b678c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u))); goto L_1b6688; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0); goto L_1b6790;
L_1b6688:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1b6828; } }
    st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x484u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) + 0xc0u); if (c) { goto L_1b66ec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb68cu));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_F(0)); if (call.callGuest(8, 0x1db180u, 0x1b66c4u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b66c4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb690u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb694u));
    BZ_D(1) = 0x41c80000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xa0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); goto L_1b6824;
L_1b66ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_F(13) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(4) + 0x23c0u), BZ_W(3));
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x90u); if (call.callGuest(8, 0x1dc008u, 0x1b6718u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b6718:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a4u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x1b6734u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b6734:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x1b673cu)) return; // animationPause__FR11_animHandle
L_1b673c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a4u))); if (call.callGuest(8, 0x1bdc20u, 0x1b6754u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b6754:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1b6760u)) return; // animationStart__FR11_animHandleb
L_1b6760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(2)); goto L_1b6824;
L_1b678c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b6790:;
     if (call.callGuest(8, 0x133dc0u, 0x1b6798u)) return; // InitTakeHitInfo__7TheGame
L_1b6798:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(7) + 0x10u), BZ_W(4));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(7), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b67c8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b67c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b67e4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b67e4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b67f8u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b67f8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b6800u)) return; // KillWeapon__6Weapon
L_1b6800:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b6828;
L_1b6808:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b681cu)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b681c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b6824u)) return; // KillWeapon__6Weapon
L_1b6824:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1b6828:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1b65e0, 0x1b662cu, 0x1b6638u, 0x1b6658u, 0x1b6688u, 0x1b66c4u, 0x1b66ecu, 0x1b6718u, 0x1b6734u, 0x1b673cu, 0x1b6754u, 0x1b6760u, 0x1b678cu, 0x1b6790u, 0x1b6798u, 0x1b67c8u, 0x1b67e4u, 0x1b67f8u, 0x1b6800u, 0x1b6808u, 0x1b681cu, 0x1b6824u, 0x1b6828u);

TMB_WAITS(0x1b65e0);
// CopHD__6Weapon
TMB_ROUTINE(0x1b6840, "CopHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b688cu: goto L_1b688c;
    case 0x1b6898u: goto L_1b6898;
    case 0x1b68b8u: goto L_1b68b8;
    case 0x1b68e0u: goto L_1b68e0;
    case 0x1b68f0u: goto L_1b68f0;
    case 0x1b6928u: goto L_1b6928;
    case 0x1b692cu: goto L_1b692c;
    case 0x1b6968u: goto L_1b6968;
    case 0x1b696cu: goto L_1b696c;
    case 0x1b6970u: goto L_1b6970;
    case 0x1b6984u: goto L_1b6984;
    case 0x1b6998u: goto L_1b6998;
    case 0x1b69a0u: goto L_1b69a0;
    case 0x1b69b0u: goto L_1b69b0;
    case 0x1b69b8u: goto L_1b69b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b688cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b688c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b6898u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b6898:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b69b8; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(19) + BZ_D(0); goto L_1b69a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b68b8u)) return; // InitTakeHitInfo__7TheGame
L_1b68b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(16));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b68e0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b68e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b68f0u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b68f0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b6968; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(16); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b692c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b6928u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b6928:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b692c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2504u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b0u))); goto L_1b6970; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2508u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(16); st<uint32_t>(call, (BZ_W(4) + 0x2508u), BZ_W(2)); if (c) { goto L_1b696c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3au);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b6968u)) return; // AddMessage__7TheGameiiii
L_1b6968:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b696c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b0u)));
L_1b6970:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b6984u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b6984:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6998u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6998:;
     goto L_1b69b0;
L_1b69a0:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b69b0u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b69b0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b69b8u)) return; // KillWeapon__6Weapon
L_1b69b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1b6840, 0x1b688cu, 0x1b6898u, 0x1b68b8u, 0x1b68e0u, 0x1b68f0u, 0x1b6928u, 0x1b692cu, 0x1b6968u, 0x1b696cu, 0x1b6970u, 0x1b6984u, 0x1b6998u, 0x1b69a0u, 0x1b69b0u, 0x1b69b8u);

TMB_WAITS(0x1b6840);
// SpectreHD__6Weapon
TMB_ROUTINE(0x1b69d8, "SpectreHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b6a28u: goto L_1b6a28;
    case 0x1b6a90u: goto L_1b6a90;
    case 0x1b6aa8u: goto L_1b6aa8;
    case 0x1b6abcu: goto L_1b6abc;
    case 0x1b6ac4u: goto L_1b6ac4;
    case 0x1b6accu: goto L_1b6acc;
    case 0x1b6ad0u: goto L_1b6ad0;
    case 0x1b6ad4u: goto L_1b6ad4;
    case 0x1b6adcu: goto L_1b6adc;
    case 0x1b6afcu: goto L_1b6afc;
    case 0x1b6b24u: goto L_1b6b24;
    case 0x1b6b34u: goto L_1b6b34;
    case 0x1b6b48u: goto L_1b6b48;
    case 0x1b6b58u: goto L_1b6b58;
    case 0x1b6b90u: goto L_1b6b90;
    case 0x1b6b94u: goto L_1b6b94;
    case 0x1b6b9cu: goto L_1b6b9c;
    case 0x1b6bb0u: goto L_1b6bb0;
    case 0x1b6bb8u: goto L_1b6bb8;
    case 0x1b6bc8u: goto L_1b6bc8;
    case 0x1b6bd0u: goto L_1b6bd0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b6a28u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b6a28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x41u)))); if (c) { goto L_1b6acc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1b6ad4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b6ad4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(29) + 0x40u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1b6ad4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(29) + 0x43u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(3) = BZ_D(4) < 0x1cull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1b6ad4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1b30u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1b6a90u: goto L_1b6a90; case 0x1b6aa8u: goto L_1b6aa8; case 0x1b6ad0u: goto L_1b6ad0; default: break; } call.jumpGuest(target); return; }
L_1b6a90:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4du); goto L_1b6abc;
L_1b6aa8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4eu);
L_1b6abc:;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1b6ac4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b6ac4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b6ad4;
L_1b6acc:;
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(0));
L_1b6ad0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_1b6ad4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b6adcu)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b6adc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b6bd0; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(20) + BZ_D(0); goto L_1b6bb8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b6afcu)) return; // InitTakeHitInfo__7TheGame
L_1b6afc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(19));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b6b24u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b6b24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b6b34; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
L_1b6b34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b6b48u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b6b48:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b6b58u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b6b58:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b6b9c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(19); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1b6b94; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b6b90u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b6b90:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1b6b94:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1abd80u, 0x1b6b9cu)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b6b9c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6bb0u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6bb0:;
     goto L_1b6bc8;
L_1b6bb8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6bc8u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6bc8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b6bd0u)) return; // KillWeapon__6Weapon
L_1b6bd0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1b69d8, 0x1b6a28u, 0x1b6a90u, 0x1b6aa8u, 0x1b6abcu, 0x1b6ac4u, 0x1b6accu, 0x1b6ad0u, 0x1b6ad4u, 0x1b6adcu, 0x1b6afcu, 0x1b6b24u, 0x1b6b34u, 0x1b6b48u, 0x1b6b58u, 0x1b6b90u, 0x1b6b94u, 0x1b6b9cu, 0x1b6bb0u, 0x1b6bb8u, 0x1b6bc8u, 0x1b6bd0u);

TMB_WAITS(0x1b69d8);
// RockHD__6Weapon
TMB_ROUTINE(0x1b6bf0, "RockHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b6c58u: goto L_1b6c58;
    case 0x1b6c9cu: goto L_1b6c9c;
    case 0x1b6cb0u: goto L_1b6cb0;
    case 0x1b6cc8u: goto L_1b6cc8;
    case 0x1b6cd8u: goto L_1b6cd8;
    case 0x1b6cecu: goto L_1b6cec;
    case 0x1b6d04u: goto L_1b6d04;
    case 0x1b6d0cu: goto L_1b6d0c;
    case 0x1b6d2cu: goto L_1b6d2c;
    case 0x1b6d3cu: goto L_1b6d3c;
    case 0x1b6d50u: goto L_1b6d50;
    case 0x1b6d68u: goto L_1b6d68;
    case 0x1b6d6cu: goto L_1b6d6c;
    case 0x1b6d74u: goto L_1b6d74;
    case 0x1b6db0u: goto L_1b6db0;
    case 0x1b6db8u: goto L_1b6db8;
    case 0x1b6dc0u: goto L_1b6dc0;
    case 0x1b6de0u: goto L_1b6de0;
    case 0x1b6dfcu: goto L_1b6dfc;
    case 0x1b6e30u: goto L_1b6e30;
    case 0x1b6e5cu: goto L_1b6e5c;
    case 0x1b6e78u: goto L_1b6e78;
    case 0x1b6e8cu: goto L_1b6e8c;
    case 0x1b6e94u: goto L_1b6e94;
    case 0x1b6e98u: goto L_1b6e98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(3) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(3) = BZ_D(3) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1b6d0c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x88u)); goto L_1b6c58; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(12) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b6cb0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x88u));
L_1b6c58:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1c4e70u, 0x1b6c9cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b6c9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_1b6d68;
L_1b6cb0:;
    BZ_D(1) = 0x40f00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x80u); if (call.callGuest(8, 0x1dc008u, 0x1b6cc8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b6cc8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b6cd8u)) return;
L_1b6cd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b6cecu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b6cec:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b6d04u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b6d04:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); goto L_1b6d6c;
L_1b6d0c:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x80u); if (call.callGuest(8, 0x1dc008u, 0x1b6d2cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b6d2c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b6d3cu)) return;
L_1b6d3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b6d50u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b6d50:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b6d68u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b6d68:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
L_1b6d6c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b6d74u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b6d74:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b6e94; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u))); goto L_1b6dfc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb698u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1b6dc0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6db0u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6db0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b6db8u)) return; // KillWeapon__6Weapon
L_1b6db8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1b6e98;
L_1b6dc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1b6e98; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb69cu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b6de0u)) return; // mathfRandf__Fff
L_1b6de0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ROCK_DELTA_Z));
    BZ_D(1) = 0x43160000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(1)); goto L_1b6e94;
L_1b6dfc:;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1b6e78; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2504u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b6e78; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2508u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2508u), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b6e78; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b6e30u)) return; // InitTakeHitInfo__7TheGame
L_1b6e30:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b6e5cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b6e5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x142d98u, 0x1b6e78u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b6e78:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b6e8cu)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b6e8c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b6e94u)) return; // KillWeapon__6Weapon
L_1b6e94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1b6e98:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1b6bf0, 0x1b6c58u, 0x1b6c9cu, 0x1b6cb0u, 0x1b6cc8u, 0x1b6cd8u, 0x1b6cecu, 0x1b6d04u, 0x1b6d0cu, 0x1b6d2cu, 0x1b6d3cu, 0x1b6d50u, 0x1b6d68u, 0x1b6d6cu, 0x1b6d74u, 0x1b6db0u, 0x1b6db8u, 0x1b6dc0u, 0x1b6de0u, 0x1b6dfcu, 0x1b6e30u, 0x1b6e5cu, 0x1b6e78u, 0x1b6e8cu, 0x1b6e94u, 0x1b6e98u);

TMB_WAITS(0x1b6bf0);
// WreckingBallHD__6Weapon
TMB_ROUTINE(0x1b6eb8, "WreckingBallHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b6ef4u: goto L_1b6ef4;
    case 0x1b6f00u: goto L_1b6f00;
    case 0x1b6f20u: goto L_1b6f20;
    case 0x1b6f40u: goto L_1b6f40;
    case 0x1b6f8cu: goto L_1b6f8c;
    case 0x1b6f90u: goto L_1b6f90;
    case 0x1b6f98u: goto L_1b6f98;
    case 0x1b6fa0u: goto L_1b6fa0;
    case 0x1b6fd0u: goto L_1b6fd0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1c4e70u, 0x1b6ef4u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b6ef4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b6f00u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b6f00:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x2cu)); if (c) { goto L_1b6fa0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_1b6f40; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b6f20u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b6f20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_1b6f40; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1abd80u, 0x1b6f40u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b6f40:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_RANGE)); if (c) { goto L_1b6f8c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1b6f90; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_RANGE));
L_1b6f8c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1b6f90:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9b68u, 0x1b6f98u)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_1b6f98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    st<uint32_t>(call, (BZ_W(2) + 0x21d4u), BZ_W(0));
L_1b6fa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1b6fd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
L_1b6fd0:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1b6eb8, 0x1b6ef4u, 0x1b6f00u, 0x1b6f20u, 0x1b6f40u, 0x1b6f8cu, 0x1b6f90u, 0x1b6f98u, 0x1b6fa0u, 0x1b6fd0u);

TMB_WAITS(0x1b6eb8);
// CheckIgnoreHit__6WeaponP9_hdResult
TMB_ROUTINE(0x1b6fe0, "CheckIgnoreHit__6WeaponP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b701cu: goto L_1b701c;
    case 0x1b7034u: goto L_1b7034;
    case 0x1b703cu: goto L_1b703c;
    case 0x1b70d4u: goto L_1b70d4;
    case 0x1b70dcu: goto L_1b70dc;
    case 0x1b7108u: goto L_1b7108;
    case 0x1b7128u: goto L_1b7128;
    case 0x1b7130u: goto L_1b7130;
    case 0x1b7144u: goto L_1b7144;
    case 0x1b7148u: goto L_1b7148;
    case 0x1b7150u: goto L_1b7150;
    case 0x1b7160u: goto L_1b7160;
    case 0x1b7190u: goto L_1b7190;
    case 0x1b71b0u: goto L_1b71b0;
    case 0x1b71b8u: goto L_1b71b8;
    case 0x1b71ccu: goto L_1b71cc;
    case 0x1b71d0u: goto L_1b71d0;
    case 0x1b71e4u: goto L_1b71e4;
    case 0x1b71e8u: goto L_1b71e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_1b71e4; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffec78u);
    BZ_D(2) = BZ_D(2) < 0x5aull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_1b701c; } }
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
L_1b701c:;
    BZ_D(3) = BZ_D(4) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2914u); if (c) { goto L_1b7034; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffff448u); if (c) { goto L_1b703c; } }
L_1b7034:;
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffff448u);
L_1b703c:;
    BZ_D(2) = BZ_D(2) < 0x3e8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(4) & 0xffffull; if (c) { goto L_1b70d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1770u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1771u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1775u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1776u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1779u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x177au); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1783u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1796u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c5u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c6u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a91u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a92u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a93u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e9u); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17ebu); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17ecu); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17eau); if (c) { goto L_1b70d4; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1964u); if (c) { goto L_1b7150; } }
L_1b70d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b70dcu)) return; // InitTakeHitInfo__7TheGame
L_1b70dc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x80u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b7108u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b7108:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b7130; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x142d98u, 0x1b7128u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b7128:;
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1b7148;
L_1b7130:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x142d98u, 0x1b7144u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b7144:;
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
L_1b7148:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1964u);
L_1b7150:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1b71e8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b7160u)) return; // InitTakeHitInfo__7TheGame
L_1b7160:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b7190u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b7190:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b71b8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x142d98u, 0x1b71b0u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b71b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u))); goto L_1b71d0;
L_1b71b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x142d98u, 0x1b71ccu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b71cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
L_1b71d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1b71e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1b71e8; } }
L_1b71e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1b71e8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1b6fe0, 0x1b701cu, 0x1b7034u, 0x1b703cu, 0x1b70d4u, 0x1b70dcu, 0x1b7108u, 0x1b7128u, 0x1b7130u, 0x1b7144u, 0x1b7148u, 0x1b7150u, 0x1b7160u, 0x1b7190u, 0x1b71b0u, 0x1b71b8u, 0x1b71ccu, 0x1b71d0u, 0x1b71e4u, 0x1b71e8u);

TMB_WAITS(0x1b6fe0);
// ComputeReflection__7WeaponsP6WeaponP8_fvectorT2
TMB_ROUTINE(0x1b7200, "ComputeReflection__7WeaponsP6WeaponP8_fvectorT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b722cu: goto L_1b722c;
    case 0x1b7270u: goto L_1b7270;
    case 0x1b7274u: goto L_1b7274;
    case 0x1b727cu: goto L_1b727c;
    case 0x1b7288u: goto L_1b7288;
    case 0x1b72ccu: goto L_1b72cc;
    case 0x1b72d8u: goto L_1b72d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1b722cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b722c:;
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1b7270; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1b7270; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b7274; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6a0u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); goto L_1b727c;
L_1b7270:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_1b7274:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1b727cu)) return; // mathfNormalize__FP8_fvectorT0
L_1b727c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1b7288u)) return; // mathfDotProduct__FP8_fvectorT0
L_1b7288:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1daef0u, 0x1b72ccu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b72cc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1b72d8u)) return; // mathfNormalize__FP8_fvectorT0
L_1b72d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1b7200, 0x1b722cu, 0x1b7270u, 0x1b7274u, 0x1b727cu, 0x1b7288u, 0x1b72ccu, 0x1b72d8u);

// CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
TMB_ROUTINE(0x1b72f0, "CreateWeapon__7WeaponsiP7VehicleT2P8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b7350u: goto L_1b7350;
    case 0x1b7384u: goto L_1b7384;
    case 0x1b7398u: goto L_1b7398;
    case 0x1b739cu: goto L_1b739c;
    case 0x1b73fcu: goto L_1b73fc;
    case 0x1b740cu: goto L_1b740c;
    case 0x1b7418u: goto L_1b7418;
    case 0x1b7458u: goto L_1b7458;
    case 0x1b7460u: goto L_1b7460;
    case 0x1b7470u: goto L_1b7470;
    case 0x1b7474u: goto L_1b7474;
    case 0x1b7480u: goto L_1b7480;
    case 0x1b749cu: goto L_1b749c;
    case 0x1b74b0u: goto L_1b74b0;
    case 0x1b74c4u: goto L_1b74c4;
    case 0x1b74d0u: goto L_1b74d0;
    case 0x1b74dcu: goto L_1b74dc;
    case 0x1b74f0u: goto L_1b74f0;
    case 0x1b7510u: goto L_1b7510;
    case 0x1b754cu: goto L_1b754c;
    case 0x1b7564u: goto L_1b7564;
    case 0x1b7568u: goto L_1b7568;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(2) = BZ_D(20) < 0x24ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20)); if (c) { goto L_1b7564; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x2238u);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x2760u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
L_1b7350:;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1b74d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xa0u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, BZ_W(16), BZ_W(21));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x110u), BZ_W(17)); if (c) { goto L_1b7384; } }
    st<uint32_t>(call, (BZ_W(16) + 0x114u), BZ_W(7)); goto L_1b7398;
L_1b7384:;
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x114u), BZ_W(0)); goto L_1b7398; } }
    st<uint32_t>(call, (BZ_W(16) + 0x118u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x114u), BZ_W(0)); goto L_1b739c;
L_1b7398:;
    st<uint32_t>(call, (BZ_W(16) + 0x118u), BZ_W(0));
L_1b739c:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(20));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x120u);
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2810u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2804u)));
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x1b73fcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b73fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b740cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b740c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u); if (call.callGuest(8, 0x1daf88u, 0x1b7418u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b7418:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2144u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b7460; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6a4u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x68u);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x64u));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1b7458u)) return; // boundFAngle__FPf
L_1b7458:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b7474;
L_1b7460:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x1b7470u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b7470:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b7474:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b7480u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b7480:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(21)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b749cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b749c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b74b0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b74b0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1b74c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b74c4:;
    st<uint32_t>(call, (BZ_W(16) + 0x138u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(16) + 0x134u), BZ_W(22)); goto L_1b74dc;
L_1b74d0:;
    BZ_D(2) = BZ_SD(19) < 100ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u); if (c) { if (call.checkpoint(32, 0x1b7350u)) return; goto L_1b7350; } }
L_1b74dc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1b7568; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b77d0u, 0x1b74f0u)) return; // InitWeapon__6Weapon
L_1b74f0:;
    BZ_F(2) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(2)); if (c) { goto L_1b7510; } }
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
L_1b7510:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58au));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b754c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b754c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b754c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b754c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x13cu);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(8) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x17d0b8u, 0x1b7564u)) return; // activateWeaponSound__11WeaponSoundP7VehicleP8_fvectoriPUi
L_1b7564:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1b7568:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1b72f0, 0x1b7350u, 0x1b7384u, 0x1b7398u, 0x1b739cu, 0x1b73fcu, 0x1b740cu, 0x1b7418u, 0x1b7458u, 0x1b7460u, 0x1b7470u, 0x1b7474u, 0x1b7480u, 0x1b749cu, 0x1b74b0u, 0x1b74c4u, 0x1b74d0u, 0x1b74dcu, 0x1b74f0u, 0x1b7510u, 0x1b754cu, 0x1b7564u, 0x1b7568u);

TMB_WAITS(0x1b72f0);
// CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
TMB_ROUTINE(0x1b7590, "CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b75f8u: goto L_1b75f8;
    case 0x1b762cu: goto L_1b762c;
    case 0x1b7630u: goto L_1b7630;
    case 0x1b764cu: goto L_1b764c;
    case 0x1b7650u: goto L_1b7650;
    case 0x1b7698u: goto L_1b7698;
    case 0x1b76a4u: goto L_1b76a4;
    case 0x1b76b4u: goto L_1b76b4;
    case 0x1b76c4u: goto L_1b76c4;
    case 0x1b76e0u: goto L_1b76e0;
    case 0x1b76f4u: goto L_1b76f4;
    case 0x1b7708u: goto L_1b7708;
    case 0x1b7714u: goto L_1b7714;
    case 0x1b7720u: goto L_1b7720;
    case 0x1b7734u: goto L_1b7734;
    case 0x1b7758u: goto L_1b7758;
    case 0x1b77a0u: goto L_1b77a0;
    case 0x1b77a4u: goto L_1b77a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(23) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(2) = BZ_D(20) < 0x24ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20)); if (c) { goto L_1b77a0; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x2238u);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
L_1b75f8:;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1b7714; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xa0u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, BZ_W(16), BZ_W(21));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x110u), BZ_W(19)); if (c) { goto L_1b762c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x114u), BZ_W(7)); goto L_1b7630;
L_1b762c:;
    st<uint32_t>(call, (BZ_W(16) + 0x114u), BZ_W(0));
L_1b7630:;
    st<uint32_t>(call, (BZ_W(16) + 0x118u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    { const bool c = BZ_D(19) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(20)); if (c) { goto L_1b764c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); goto L_1b7650;
L_1b764c:;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
L_1b7650:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(10)); if (call.callGuest(8, 0x1daf88u, 0x1b7698u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b7698:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u); if (call.callGuest(8, 0x1daf88u, 0x1b76a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b76a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x1b76b4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b76b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b76c4u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b76c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(21)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b76e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b76e0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b76f4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b76f4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1b7708u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7708:;
    st<uint32_t>(call, (BZ_W(16) + 0x138u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(16) + 0x134u), BZ_W(22)); goto L_1b7720;
L_1b7714:;
    BZ_D(2) = BZ_SD(17) < 100ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u); if (c) { if (call.checkpoint(32, 0x1b75f8u)) return; goto L_1b75f8; } }
L_1b7720:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1b77a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b77d0u, 0x1b7734u)) return; // InitWeapon__6Weapon
L_1b7734:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(2)); if (c) { goto L_1b7758; } }
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
L_1b7758:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x13cu);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); call.jumpGuest(0x17d0b8u); return; /* activateWeaponSound__11WeaponSoundP7VehicleP8_fvectoriPUi */
L_1b77a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1b77a4:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1b7590, 0x1b75f8u, 0x1b762cu, 0x1b7630u, 0x1b764cu, 0x1b7650u, 0x1b7698u, 0x1b76a4u, 0x1b76b4u, 0x1b76c4u, 0x1b76e0u, 0x1b76f4u, 0x1b7708u, 0x1b7714u, 0x1b7720u, 0x1b7734u, 0x1b7758u, 0x1b77a0u, 0x1b77a4u);

TMB_WAITS(0x1b7590);
// InitWeapon__6Weapon
TMB_ROUTINE(0x1b77d0, "InitWeapon__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b7834u: goto L_1b7834;
    case 0x1b7868u: goto L_1b7868;
    case 0x1b789cu: goto L_1b789c;
    case 0x1b78d8u: goto L_1b78d8;
    case 0x1b78f4u: goto L_1b78f4;
    case 0x1b7900u: goto L_1b7900;
    case 0x1b7904u: goto L_1b7904;
    case 0x1b7908u: goto L_1b7908;
    case 0x1b7970u: goto L_1b7970;
    case 0x1b799cu: goto L_1b799c;
    case 0x1b79b0u: goto L_1b79b0;
    case 0x1b79dcu: goto L_1b79dc;
    case 0x1b79f8u: goto L_1b79f8;
    case 0x1b7a04u: goto L_1b7a04;
    case 0x1b7a14u: goto L_1b7a14;
    case 0x1b7a20u: goto L_1b7a20;
    case 0x1b7a34u: goto L_1b7a34;
    case 0x1b7a3cu: goto L_1b7a3c;
    case 0x1b7a80u: goto L_1b7a80;
    case 0x1b7aa8u: goto L_1b7aa8;
    case 0x1b7ab0u: goto L_1b7ab0;
    case 0x1b7ab8u: goto L_1b7ab8;
    case 0x1b7ac0u: goto L_1b7ac0;
    case 0x1b7ac8u: goto L_1b7ac8;
    case 0x1b7ad0u: goto L_1b7ad0;
    case 0x1b7b14u: goto L_1b7b14;
    case 0x1b7b1cu: goto L_1b7b1c;
    case 0x1b7b3cu: goto L_1b7b3c;
    case 0x1b7b40u: goto L_1b7b40;
    case 0x1b7bb0u: goto L_1b7bb0;
    case 0x1b7bc4u: goto L_1b7bc4;
    case 0x1b7bd4u: goto L_1b7bd4;
    case 0x1b7bd8u: goto L_1b7bd8;
    case 0x1b7be4u: goto L_1b7be4;
    case 0x1b7c10u: goto L_1b7c10;
    case 0x1b7c44u: goto L_1b7c44;
    case 0x1b7c54u: goto L_1b7c54;
    case 0x1b7ca8u: goto L_1b7ca8;
    case 0x1b7cbcu: goto L_1b7cbc;
    case 0x1b7cc0u: goto L_1b7cc0;
    case 0x1b7cccu: goto L_1b7ccc;
    case 0x1b7cf8u: goto L_1b7cf8;
    case 0x1b7d30u: goto L_1b7d30;
    case 0x1b7d70u: goto L_1b7d70;
    case 0x1b7da8u: goto L_1b7da8;
    case 0x1b7dd4u: goto L_1b7dd4;
    case 0x1b7df8u: goto L_1b7df8;
    case 0x1b7e00u: goto L_1b7e00;
    case 0x1b7e08u: goto L_1b7e08;
    case 0x1b7e54u: goto L_1b7e54;
    case 0x1b7e68u: goto L_1b7e68;
    case 0x1b7e84u: goto L_1b7e84;
    case 0x1b7ea0u: goto L_1b7ea0;
    case 0x1b7eb4u: goto L_1b7eb4;
    case 0x1b7ec0u: goto L_1b7ec0;
    case 0x1b7edcu: goto L_1b7edc;
    case 0x1b7ee4u: goto L_1b7ee4;
    case 0x1b7ef8u: goto L_1b7ef8;
    case 0x1b7efcu: goto L_1b7efc;
    case 0x1b7f04u: goto L_1b7f04;
    case 0x1b7f2cu: goto L_1b7f2c;
    case 0x1b7f34u: goto L_1b7f34;
    case 0x1b7f5cu: goto L_1b7f5c;
    case 0x1b7f64u: goto L_1b7f64;
    case 0x1b7facu: goto L_1b7fac;
    case 0x1b7fc0u: goto L_1b7fc0;
    case 0x1b7fc8u: goto L_1b7fc8;
    case 0x1b8048u: goto L_1b8048;
    case 0x1b8078u: goto L_1b8078;
    case 0x1b80a8u: goto L_1b80a8;
    case 0x1b80b4u: goto L_1b80b4;
    case 0x1b80bcu: goto L_1b80bc;
    case 0x1b80f0u: goto L_1b80f0;
    case 0x1b8114u: goto L_1b8114;
    case 0x1b8138u: goto L_1b8138;
    case 0x1b814cu: goto L_1b814c;
    case 0x1b816cu: goto L_1b816c;
    case 0x1b819cu: goto L_1b819c;
    case 0x1b81b0u: goto L_1b81b0;
    case 0x1b81e0u: goto L_1b81e0;
    case 0x1b81ecu: goto L_1b81ec;
    case 0x1b81f4u: goto L_1b81f4;
    case 0x1b8228u: goto L_1b8228;
    case 0x1b824cu: goto L_1b824c;
    case 0x1b8270u: goto L_1b8270;
    case 0x1b8284u: goto L_1b8284;
    case 0x1b82a4u: goto L_1b82a4;
    case 0x1b82dcu: goto L_1b82dc;
    case 0x1b82f8u: goto L_1b82f8;
    case 0x1b8310u: goto L_1b8310;
    case 0x1b8328u: goto L_1b8328;
    case 0x1b8330u: goto L_1b8330;
    case 0x1b8340u: goto L_1b8340;
    case 0x1b8344u: goto L_1b8344;
    case 0x1b834cu: goto L_1b834c;
    case 0x1b835cu: goto L_1b835c;
    case 0x1b8380u: goto L_1b8380;
    case 0x1b839cu: goto L_1b839c;
    case 0x1b843cu: goto L_1b843c;
    case 0x1b8448u: goto L_1b8448;
    case 0x1b8468u: goto L_1b8468;
    case 0x1b8488u: goto L_1b8488;
    case 0x1b84b0u: goto L_1b84b0;
    case 0x1b84c0u: goto L_1b84c0;
    case 0x1b84f4u: goto L_1b84f4;
    case 0x1b850cu: goto L_1b850c;
    case 0x1b8514u: goto L_1b8514;
    case 0x1b8524u: goto L_1b8524;
    case 0x1b8534u: goto L_1b8534;
    case 0x1b856cu: goto L_1b856c;
    case 0x1b8598u: goto L_1b8598;
    case 0x1b85acu: goto L_1b85ac;
    case 0x1b85c0u: goto L_1b85c0;
    case 0x1b85c4u: goto L_1b85c4;
    case 0x1b85e0u: goto L_1b85e0;
    case 0x1b8614u: goto L_1b8614;
    case 0x1b862cu: goto L_1b862c;
    case 0x1b8634u: goto L_1b8634;
    case 0x1b8650u: goto L_1b8650;
    case 0x1b8660u: goto L_1b8660;
    case 0x1b86c4u: goto L_1b86c4;
    case 0x1b86dcu: goto L_1b86dc;
    case 0x1b86ecu: goto L_1b86ec;
    case 0x1b8700u: goto L_1b8700;
    case 0x1b8710u: goto L_1b8710;
    case 0x1b871cu: goto L_1b871c;
    case 0x1b8720u: goto L_1b8720;
    case 0x1b8738u: goto L_1b8738;
    case 0x1b8744u: goto L_1b8744;
    case 0x1b8760u: goto L_1b8760;
    case 0x1b8774u: goto L_1b8774;
    case 0x1b878cu: goto L_1b878c;
    case 0x1b879cu: goto L_1b879c;
    case 0x1b87f0u: goto L_1b87f0;
    case 0x1b8804u: goto L_1b8804;
    case 0x1b8814u: goto L_1b8814;
    case 0x1b8818u: goto L_1b8818;
    case 0x1b8824u: goto L_1b8824;
    case 0x1b882cu: goto L_1b882c;
    case 0x1b8850u: goto L_1b8850;
    case 0x1b8858u: goto L_1b8858;
    case 0x1b888cu: goto L_1b888c;
    case 0x1b8898u: goto L_1b8898;
    case 0x1b88a0u: goto L_1b88a0;
    case 0x1b88ecu: goto L_1b88ec;
    case 0x1b88f8u: goto L_1b88f8;
    case 0x1b88fcu: goto L_1b88fc;
    case 0x1b8908u: goto L_1b8908;
    case 0x1b891cu: goto L_1b891c;
    case 0x1b8984u: goto L_1b8984;
    case 0x1b89acu: goto L_1b89ac;
    case 0x1b89b4u: goto L_1b89b4;
    case 0x1b89d0u: goto L_1b89d0;
    case 0x1b89f4u: goto L_1b89f4;
    case 0x1b8a1cu: goto L_1b8a1c;
    case 0x1b8a24u: goto L_1b8a24;
    case 0x1b8a2cu: goto L_1b8a2c;
    case 0x1b8a38u: goto L_1b8a38;
    case 0x1b8a4cu: goto L_1b8a4c;
    case 0x1b8a70u: goto L_1b8a70;
    case 0x1b8a78u: goto L_1b8a78;
    case 0x1b8ae4u: goto L_1b8ae4;
    case 0x1b8b14u: goto L_1b8b14;
    case 0x1b8b40u: goto L_1b8b40;
    case 0x1b8b68u: goto L_1b8b68;
    case 0x1b8b74u: goto L_1b8b74;
    case 0x1b8b90u: goto L_1b8b90;
    case 0x1b8bbcu: goto L_1b8bbc;
    case 0x1b8be4u: goto L_1b8be4;
    case 0x1b8bf0u: goto L_1b8bf0;
    case 0x1b8bfcu: goto L_1b8bfc;
    case 0x1b8c10u: goto L_1b8c10;
    case 0x1b8c2cu: goto L_1b8c2c;
    case 0x1b8c34u: goto L_1b8c34;
    case 0x1b8c80u: goto L_1b8c80;
    case 0x1b8c8cu: goto L_1b8c8c;
    case 0x1b8c98u: goto L_1b8c98;
    case 0x1b8cf4u: goto L_1b8cf4;
    case 0x1b8d00u: goto L_1b8d00;
    case 0x1b8d2cu: goto L_1b8d2c;
    case 0x1b8d34u: goto L_1b8d34;
    case 0x1b8d3cu: goto L_1b8d3c;
    case 0x1b8d7cu: goto L_1b8d7c;
    case 0x1b8d8cu: goto L_1b8d8c;
    case 0x1b8da4u: goto L_1b8da4;
    case 0x1b8dc4u: goto L_1b8dc4;
    case 0x1b8de8u: goto L_1b8de8;
    case 0x1b8df0u: goto L_1b8df0;
    case 0x1b8e64u: goto L_1b8e64;
    case 0x1b8e68u: goto L_1b8e68;
    case 0x1b8ec4u: goto L_1b8ec4;
    case 0x1b8eccu: goto L_1b8ecc;
    case 0x1b8edcu: goto L_1b8edc;
    case 0x1b8ee4u: goto L_1b8ee4;
    case 0x1b8f14u: goto L_1b8f14;
    case 0x1b8f1cu: goto L_1b8f1c;
    case 0x1b8f34u: goto L_1b8f34;
    case 0x1b8f4cu: goto L_1b8f4c;
    case 0x1b8f84u: goto L_1b8f84;
    case 0x1b8fa0u: goto L_1b8fa0;
    case 0x1b8fbcu: goto L_1b8fbc;
    case 0x1b8fc4u: goto L_1b8fc4;
    case 0x1b8fd4u: goto L_1b8fd4;
    case 0x1b8fdcu: goto L_1b8fdc;
    case 0x1b8fe4u: goto L_1b8fe4;
    case 0x1b8fecu: goto L_1b8fec;
    case 0x1b904cu: goto L_1b904c;
    case 0x1b905cu: goto L_1b905c;
    case 0x1b9070u: goto L_1b9070;
    case 0x1b9078u: goto L_1b9078;
    case 0x1b90d4u: goto L_1b90d4;
    case 0x1b90fcu: goto L_1b90fc;
    case 0x1b9100u: goto L_1b9100;
    case 0x1b9158u: goto L_1b9158;
    case 0x1b9178u: goto L_1b9178;
    case 0x1b918cu: goto L_1b918c;
    case 0x1b919cu: goto L_1b919c;
    case 0x1b91acu: goto L_1b91ac;
    case 0x1b91b0u: goto L_1b91b0;
    case 0x1b91b8u: goto L_1b91b8;
    case 0x1b91c8u: goto L_1b91c8;
    case 0x1b91d0u: goto L_1b91d0;
    case 0x1b91d4u: goto L_1b91d4;
    case 0x1b91e4u: goto L_1b91e4;
    case 0x1b91ecu: goto L_1b91ec;
    case 0x1b923cu: goto L_1b923c;
    case 0x1b9240u: goto L_1b9240;
    case 0x1b9260u: goto L_1b9260;
    case 0x1b926cu: goto L_1b926c;
    case 0x1b9270u: goto L_1b9270;
    case 0x1b9284u: goto L_1b9284;
    case 0x1b92b0u: goto L_1b92b0;
    case 0x1b92d8u: goto L_1b92d8;
    case 0x1b9338u: goto L_1b9338;
    case 0x1b9350u: goto L_1b9350;
    case 0x1b9360u: goto L_1b9360;
    case 0x1b9368u: goto L_1b9368;
    case 0x1b9370u: goto L_1b9370;
    case 0x1b93b8u: goto L_1b93b8;
    case 0x1b93d0u: goto L_1b93d0;
    case 0x1b93d4u: goto L_1b93d4;
    case 0x1b93e0u: goto L_1b93e0;
    case 0x1b93e8u: goto L_1b93e8;
    case 0x1b9410u: goto L_1b9410;
    case 0x1b9468u: goto L_1b9468;
    case 0x1b947cu: goto L_1b947c;
    case 0x1b9480u: goto L_1b9480;
    case 0x1b9488u: goto L_1b9488;
    case 0x1b94b4u: goto L_1b94b4;
    case 0x1b94f4u: goto L_1b94f4;
    case 0x1b9518u: goto L_1b9518;
    case 0x1b9520u: goto L_1b9520;
    case 0x1b9524u: goto L_1b9524;
    case 0x1b9528u: goto L_1b9528;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(3) = BZ_D(4) < 0x23ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { goto L_1b9524; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1bd0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1b7834u: goto L_1b7834; case 0x1b9524u: goto L_1b9524; case 0x1b7b1cu: goto L_1b7b1c; case 0x1b7c44u: goto L_1b7c44; case 0x1b7e08u: goto L_1b7e08; case 0x1b7d30u: goto L_1b7d30; case 0x1b7f34u: goto L_1b7f34; case 0x1b7ad0u: goto L_1b7ad0; case 0x1b7fc8u: goto L_1b7fc8; case 0x1b839cu: goto L_1b839c; case 0x1b8488u: goto L_1b8488; case 0x1b91ecu: goto L_1b91ec; case 0x1b92d8u: goto L_1b92d8; case 0x1b8660u: goto L_1b8660; case 0x1b8774u: goto L_1b8774; case 0x1b882cu: goto L_1b882c; case 0x1b88a0u: goto L_1b88a0; case 0x1b891cu: goto L_1b891c; case 0x1b8a4cu: goto L_1b8a4c; case 0x1b8a78u: goto L_1b8a78; case 0x1b8c34u: goto L_1b8c34; case 0x1b8fecu: goto L_1b8fec; case 0x1b8c98u: goto L_1b8c98; case 0x1b8d3cu: goto L_1b8d3c; case 0x1b8df0u: goto L_1b8df0; case 0x1b9078u: goto L_1b9078; case 0x1b9370u: goto L_1b9370; case 0x1b93e8u: goto L_1b93e8; default: break; } call.jumpGuest(target); return; }
L_1b7834:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION))); if (c) { goto L_1b7a3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2234u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u))); goto L_1b7908; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u))); goto L_1b7908; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1b7868u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1b7868:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b7904; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbe78u, 0x1b789cu)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_1b789c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(2) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); if (c) { goto L_1b78d8; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(2)); goto L_1b78f4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0)); goto L_1b78f4;
L_1b78d8:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6acu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(2)); goto L_1b78f4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
L_1b78f4:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db180u, 0x1b7900u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b7900:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b7904:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
L_1b7908:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION))); if (c) { goto L_1b79b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION))); if (c) { goto L_1b79b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2234u))); goto L_1b7970; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(5) + 0x22c4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2234u)));
L_1b7970:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_HOMING_FACTOR)); if (c) { goto L_1b79dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0)); if (c) { goto L_1b799c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b79dc;
L_1b799c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b79dc; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b79dc;
L_1b79b0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(0));
L_1b79dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2230u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b7a04; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2510u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b79f8u)) return;
L_1b79f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(2) + 0x2230u), BZ_W(0)); goto L_1b7a20;
L_1b7a04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2520u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b7a14u)) return;
L_1b7a14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2230u), BZ_W(2));
L_1b7a20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b7a34u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b7a34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b7a80;
L_1b7a3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (c) { goto L_1b7a80; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6b0u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
L_1b7a80:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b7ac0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b7ab0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_1b7ac0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7aa8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7aa8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7ab0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x1b7ab8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7ab8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7ac0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7ac8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7ac8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7ad0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_HOMING_FACTOR));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 1);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24u)));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0)); if (call.callGuest(8, 0x1d4ed8u, 0x1b7b14u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7b14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7b1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1b7b3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DAMAGE)));
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_1b7b40;
L_1b7b3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DAMAGE)));
L_1b7b40:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(6) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_TRANS_FACTOR));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_HOMING_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_MPH));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_MAX_HOMING_CHANGE_OR));
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_MAX_HOMING_CHANGE_IR));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_HOMING_RADIUS));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(4));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(4)); if (c) { goto L_1b7bb0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
L_1b7bb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u))); goto L_1b7bc4; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(4)); goto L_1b7bd8;
L_1b7bc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b7bd4; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b7bd8;
L_1b7bd4:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b7bd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7be4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7be4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b7c10u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7c10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); if (c) { goto L_1b9524; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1b9528; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); goto L_1b7df8;
L_1b7c44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_DAMAGE))); if (c) { goto L_1b7c54; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1b7c54:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_TRANS_FACTOR));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_MPH));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(4)); if (c) { goto L_1b7ca8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b7cc0;
L_1b7ca8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b7cbc; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b7cc0;
L_1b7cbc:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b7cc0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7cccu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7ccc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b7cf8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7cf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); if (c) { goto L_1b9524; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1b9528; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); goto L_1b7df8;
L_1b7d30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_DAMAGE)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_TRANS_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_MPH));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x18u)));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(7)); if (call.callGuest(8, 0x1d4ed8u, 0x1b7d70u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7d70:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e67d0u, 0x1b7da8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7da8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b7dd4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7dd4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(14) = BZ_F(13);
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(2));
L_1b7df8:;
     if (call.callGuest(8, 0x1eb990u, 0x1b7e00u)) return; // plightCreateWeapLight__FfffP3_cs
L_1b7e00:;
    st<uint32_t>(call, (BZ_W(17) + 0x194u), BZ_W(2)); goto L_1b9524;
L_1b7e08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DAMAGE)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x23b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DURATION))); if (c) { goto L_1b7e54; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6b4u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6b8u));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x23b0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1)); goto L_1b7e84;
L_1b7e54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba948u, 0x1b7e68u)) return; // GetGasCanReticle__7WeaponsP6Weapon
L_1b7e68:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_TRANS_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_MPH));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6bcu));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
L_1b7e84:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa0u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b7ea0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7ea0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); if (call.callGuest(8, 0x219b38u, 0x1b7eb4u)) return; // fptodp
L_1b7eb4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b7ec0u)) return; // dpcmp
L_1b7ec0:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u); if (c) { goto L_1b7ee4; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1b7edcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7edc:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_1b7efc;
L_1b7ee4:;
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1b7ef8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7ef8:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_1b7efc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b7f04u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b7f04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6c0u));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10u)));
    st<uint32_t>(call, (BZ_W(2) + 0x23acu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x23a8u), BZ_W(6)); if (call.callGuest(8, 0x1d4ed8u, 0x1b7f2cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7f2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7f34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_DAMAGE)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_DURATION))); if (c) { goto L_1b7f5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb4u); goto L_1b7f64;
L_1b7f5c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
L_1b7f64:;
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_TRANS_FACTOR));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_MPH));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6c4u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x1b7facu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7fac:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b7fc0u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b7fc0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); goto L_1b9480;
L_1b7fc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RETICLE_DURATION)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RETICLE_DAMAGE)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_TRANS_FACTOR));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_HOMING_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2504u)));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); if (c) { goto L_1b816c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_ERRATICITY));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x1b8048u)) return; // mathfRand__Fii
L_1b8048:;
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2140u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b834c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b8078u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b8078:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b80a8; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(13) = BZ_W(1);
     goto L_1b80b4;
L_1b80a8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41700000ull;
    BZ_F(13) = BZ_W(1);
L_1b80b4:;
     if (call.callGuest(8, 0x1dc1d0u, 0x1b80bcu)) return; // mathfRandf__Fff
L_1b80bc:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6c8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x43340000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1)); if (call.callGuest(8, 0x21d228u, 0x1b80f0u)) return;
L_1b80f0:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b8138; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b8114u)) return; // mathfRandf__Fff
L_1b8114:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6ccu));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1b8344;
L_1b8138:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b814cu)) return; // mathfRandf__Fff
L_1b814c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6d0u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2)); goto L_1b8340;
L_1b816c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_ERRATICITY)); if (c) { goto L_1b82a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x1b819cu)) return; // mathfRand__Fii
L_1b819c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b81b0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b81b0:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b81e0; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(13) = BZ_W(1);
     goto L_1b81ec;
L_1b81e0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41700000ull;
    BZ_F(13) = BZ_W(1);
L_1b81ec:;
     if (call.callGuest(8, 0x1dc1d0u, 0x1b81f4u)) return; // mathfRandf__Fff
L_1b81f4:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6d4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x43340000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1)); if (call.callGuest(8, 0x21d228u, 0x1b8228u)) return;
L_1b8228:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b8270; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b824cu)) return; // mathfRandf__Fff
L_1b824c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6d8u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1b8344;
L_1b8270:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b8284u)) return; // mathfRandf__Fff
L_1b8284:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6dcu));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2)); goto L_1b8340;
L_1b82a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b834c; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6e0u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1b82dcu)) return; // mathfRandf__Fff
L_1b82dc:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1)); if (call.callGuest(8, 0x21d228u, 0x1b82f8u)) return;
L_1b82f8:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_1b8328; } }
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1b8310u)) return; // mathfRandf__Fff
L_1b8310:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1b8344;
L_1b8328:;
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1b8330u)) return; // mathfRandf__Fff
L_1b8330:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(23));
L_1b8340:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_1b8344:;
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1b834c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1d4ed8u, 0x1b835cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b835c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8380; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x25u); goto L_1b91c8;
L_1b8380:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u); goto L_1b91d0;
L_1b839c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_DURATION)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_GREEN_DAMAGE)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6e4u));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2384u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::SAT_TRANS_FACTOR));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::SAT_HOMING_FACTOR));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SAT_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x90u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6e8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b843cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b843c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x1b8448u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8448:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2384u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2388u), BZ_W(17)); if (call.callGuest(8, 0x1d4ed8u, 0x1b8468u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8468:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_1b91d4;
L_1b8488:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2)); if (c) { goto L_1b84c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_DAMAGE))); if (c) { goto L_1b84b0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b84c0;
L_1b84b0:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b84c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_TRANS_FACTOR));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MPH));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (call.callGuest(8, 0x1dc248u, 0x1b84f4u)) return; // mathfRand__Fii
L_1b84f4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b850c; } }
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1b8514;
L_1b850c:;
    BZ_D(1) = 0xffffffffbe000000ull;
    BZ_F(0) = BZ_W(1);
L_1b8514:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6ecu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6f0u));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8524u)) return; // mathfRandf__Fff
L_1b8524:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b8534u)) return; // boundFAngle__FPf
L_1b8534:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MAX_HOMING_CHANGE_OR));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MAX_HOMING_CHANGE_IR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_HOMING_RADIUS));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2)); if (c) { goto L_1b856c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); goto L_1b8598;
L_1b856c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MPH));
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6f4u));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b8598:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b85ac; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b85c4;
L_1b85ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b85c0; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b85c4;
L_1b85c0:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b85c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b8614; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1dc248u, 0x1b85e0u)) return; // mathfRand__Fii
L_1b85e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x70u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6f8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_1b8614:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x34u))); goto L_1b862c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x34u)));
L_1b862c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8634u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8634:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8650; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b91c8;
L_1b8650:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x11u); goto L_1b91c8;
L_1b8660:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_DAMAGE)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_TRANS_FACTOR));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_HOMING_FACTOR));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_MPH));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_MAX_HOMING_CHANGE_OR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_MAX_HOMING_CHANGE_IR));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_HOMING_RADIUS));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(3)); if (call.callGuest(8, 0x1dc248u, 0x1b86c4u)) return; // mathfRand__Fii
L_1b86c4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b86dc; } }
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); goto L_1b86ec;
L_1b86dc:;
    BZ_D(1) = 0xffffffffbe000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0));
L_1b86ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8700; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b8710;
L_1b8700:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b871c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_1b8710:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3)); goto L_1b8720;
L_1b871c:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b8720:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (c) { goto L_1b8738; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
L_1b8738:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x44u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8744u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8744:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x52u); if (c) { goto L_1b8760; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b91c8;
L_1b8760:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b91c8;
L_1b8774:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2280u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1b878c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_DAMAGE))); goto L_1b879c;
L_1b878c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_TURBO_DAMAGE))); if (c) { goto L_1b879c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_RAM_DAMAGE)));
L_1b879c:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SPIKE_TRANS_FACTOR));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SPIKE_HOMING_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SPIKE_MPH));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(4)); if (c) { goto L_1b87f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
L_1b87f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u))); goto L_1b8804; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(4)); goto L_1b8818;
L_1b8804:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b8814; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b8818;
L_1b8814:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b8818:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x48u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8824u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8824:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b882c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_1b8858; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TRACER_DAMAGE))); if (c) { goto L_1b8850; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b8858;
L_1b8850:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b8858:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TRACER_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::TRACER_TRANS_FACTOR));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::TRACER_MPH));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(0)); if (c) { goto L_1b888c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
L_1b888c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4cu))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8898u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8898:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b88a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_DAMAGE)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_TRANS_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_HOMING_FACTOR));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2504u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); if (c) { goto L_1b88ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1b88f8;
L_1b88ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b88fc; } }
L_1b88f8:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b88fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x50u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8908u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8908:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4au); goto L_1b91c8;
L_1b891c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_HOMING_FACTOR));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_DAMAGE)));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(1)); if (c) { goto L_1b89d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_ERRATICITY));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b8984u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b8984:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b89ac; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6fcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_1b89b4;
L_1b89ac:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb700u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_1b89b4:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x24b8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x24bcu), BZ_W(2)); goto L_1b8a2c;
L_1b89d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_ERRATICITY)); if (c) { goto L_1b8a2c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b89f4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b89f4:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8a1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb704u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_1b8a24;
L_1b8a1c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb708u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_1b8a24:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
L_1b8a2c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x54u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8a38u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8a38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b91c8;
L_1b8a4c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x58u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2)); if (call.callGuest(8, 0x1d4ed8u, 0x1b8a70u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8a70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8a78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HAL_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::HAL_TRANS_FACTOR));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::HAL_HOMING_FACTOR));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::HAL_MPH));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::HAL_MAX_HOMING_CHANGE_OR));
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::HAL_MAX_HOMING_CHANGE_IR));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::HAL_HOMING_RADIUS));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HAL_DAMAGE)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(6)); if (call.callGuest(8, 0x1daf88u, 0x1b8ae4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b8ae4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb70cu));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xa0u), BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(0)); if (c) { goto L_1b8b74; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1b8b14u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1b8b14:;
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8b40; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb710u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8b40:;
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8b68; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb714u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8b68:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb718u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8b74:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b8bf0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1b8b90u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1b8b90:;
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8bbc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb71cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8bbc:;
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8be4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb720u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8be4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb724u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8bf0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb728u));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
L_1b8bfc:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_F(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b8c10u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8c10:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8cu))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8c2cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8c2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8c34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_TRANS_FACTOR));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_HOMING_FACTOR));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_MPH));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_DAMAGE)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb72cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb730u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(1)); if (call.callGuest(8, 0x1bab50u, 0x1b8c80u)) return; // GetWreckingBallReticle__7WeaponsP6Weapon
L_1b8c80:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x80u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8c8cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8c8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(2) + 0x24b0u), BZ_W(17)); goto L_1b9524;
L_1b8c98:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SCYTHE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SCYTHE_TRANS_FACTOR));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SCYTHE_MPH));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb734u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SCYTHE_DAMAGE)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(6)); if (call.callGuest(8, 0x1dc008u, 0x1b8cf4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b8cf4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b8d00u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8d00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2144u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b8d2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb738u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b8d2c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x68u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8d34u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8d34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8d3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(16) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x6f40u); // axleShockWaveScale
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1b9528; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8d8c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_DAMAGE))); if (c) { goto L_1b8d7c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b8d8c;
L_1b8d7c:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b8d8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_DURATION_IN_FRAMES)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_RANGE));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2)); if (call.callGuest(8, 0x1b9b68u, 0x1b8da4u)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_1b8da4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6f40u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8dc4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8dc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = 0x480000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6f58u); // axleShockWaveAnimHandle
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1bde30u, 0x1b8de8u)) return; // animationStart__FR11_animHandleb
L_1b8de8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8df0:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x1ba0u);
    BZ_D(3) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(7), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(6));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x27u), BZ_D(6));
    sdr(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(3) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(3));
    BZ_D(3) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0x27u), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x20u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x2fu), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x28u), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x37u), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x30u), BZ_D(5));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8e68; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1b8e64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROCK_DAMAGE)));
L_1b8e64:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b8e68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROCK_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ROCK_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2144u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8f1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb73cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb740u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8ec4u)) return; // mathfRandf__Fff
L_1b8ec4:;
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x219b38u, 0x1b8eccu)) return; // fptodp
L_1b8ecc:;
    BZ_D(5) = BZ_D(0) | 0x809cull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x1b8edcu)) return; // dpadd
L_1b8edc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1b8ee4u)) return; // dptofp
L_1b8ee4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_F(13) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(14), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b8f14u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b8f14:;
     goto L_1b8f84;
L_1b8f1c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb744u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb748u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb74cu));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8f34u)) return; // mathfRandf__Fff
L_1b8f34:;
    BZ_D(1) = 0xffffffffc1f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8f4cu)) return; // mathfRandf__Fff
L_1b8f4c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ROCK_MPH));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(13) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b8f84u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b8f84:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb750u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(2));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xa0u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b8fa0u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8fa0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 7ll ? 1u : 0u; if (c) { goto L_1b8fc4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x70u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8fbcu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8fbc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8fc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8fdc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x74u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8fd4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8fd4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8fdc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x78u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8fe4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8fe4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8fec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SHADOW_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_TRANS_FACTOR));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_HOMING_FACTOR));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_MPH));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_MAX_HOMING_CHANGE_OR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_MAX_HOMING_CHANGE_IR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_HOMING_RADIUS));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SHADOW_DAMAGE)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(5)); if (c) { goto L_1b904c; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(5)); goto L_1b905c;
L_1b904c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b905c; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b905c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x64u)));
    st<uint32_t>(call, (BZ_W(2) + 0x24d0u), BZ_W(17)); if (call.callGuest(8, 0x1d4ed8u, 0x1b9070u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9070:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b9078:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_DAMAGE)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1e0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_TRANS_FACTOR));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_MPH));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (c) { goto L_1b90fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_HOMING_FACTOR)); if (c) { goto L_1b9100; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb754u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0)); if (c) { goto L_1b90d4; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3));
L_1b90d4:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x7cu))); goto L_1b91b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b91ac;
L_1b90fc:;
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_HOMING_FACTOR));
L_1b9100:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb758u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(16));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b9158u)) return; // mathfRandf__Fff
L_1b9158:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(1)); if (c) { goto L_1b9178; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(16)); goto L_1b91ac;
L_1b9178:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b918c; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b91ac;
L_1b918c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb75cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb760u));
     if (call.callGuest(8, 0x1dc1d0u, 0x1b919cu)) return; // mathfRandf__Fff
L_1b919c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(1));
L_1b91ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x7cu)));
L_1b91b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b91b8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b91b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
L_1b91c8:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
L_1b91d0:;
    BZ_F(13) = BZ_W(0);
L_1b91d4:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b91e4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b91e4:;
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); goto L_1b9524;
L_1b91ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_DAMAGE)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_TRANS_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_HOMING_FACTOR));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1)); if (c) { goto L_1b923c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2270u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_MPH)); if (c) { goto L_1b9240; } }
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_1b9240;
L_1b923c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_MPH));
L_1b9240:;
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); if (c) { goto L_1b9260; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1b926c;
L_1b9260:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b9270; } }
L_1b926c:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b9270:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x38u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9284u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9284:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_F(12) = BZ_F(20);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b92b0u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b92b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x29u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_1b9518;
L_1b92d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DROP_MINE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DROP_MINE_DAMAGE)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb764u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb768u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1ef8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_W(0)); if (c) { goto L_1b9338; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b9338u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b9338:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b9360; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x40u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9350u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9350:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b9524;
L_1b9360:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3cu))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9368u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9368:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b9370:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_DAMAGE)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (c) { goto L_1b93b8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
L_1b93b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b93d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b93d4; } }
L_1b93d0:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b93d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x84u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b93e0u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b93e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b93e8:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_DAMAGE))); if (c) { goto L_1b9410; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
L_1b9410:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_TRANS_FACTOR));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_MPH));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb76cu));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(5)); if (call.callGuest(8, 0x1dc008u, 0x1b9468u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b9468:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b947cu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b947c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x88u)));
L_1b9480:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9488u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9488:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1aa0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x1aa0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1b94b4u)) return;
L_1b94b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(20));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_F(20));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b94f4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b94f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x10u);
L_1b9518:;
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b9520u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b9520:;
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(2));
L_1b9524:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1b9528:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1b77d0, 0x1b7834u, 0x1b7868u, 0x1b789cu, 0x1b78d8u, 0x1b78f4u, 0x1b7900u, 0x1b7904u, 0x1b7908u, 0x1b7970u, 0x1b799cu, 0x1b79b0u, 0x1b79dcu, 0x1b79f8u, 0x1b7a04u, 0x1b7a14u, 0x1b7a20u, 0x1b7a34u, 0x1b7a3cu, 0x1b7a80u, 0x1b7aa8u, 0x1b7ab0u, 0x1b7ab8u, 0x1b7ac0u, 0x1b7ac8u, 0x1b7ad0u, 0x1b7b14u, 0x1b7b1cu, 0x1b7b3cu, 0x1b7b40u, 0x1b7bb0u, 0x1b7bc4u, 0x1b7bd4u, 0x1b7bd8u, 0x1b7be4u, 0x1b7c10u, 0x1b7c44u, 0x1b7c54u, 0x1b7ca8u, 0x1b7cbcu, 0x1b7cc0u, 0x1b7cccu, 0x1b7cf8u, 0x1b7d30u, 0x1b7d70u, 0x1b7da8u, 0x1b7dd4u, 0x1b7df8u, 0x1b7e00u, 0x1b7e08u, 0x1b7e54u, 0x1b7e68u, 0x1b7e84u, 0x1b7ea0u, 0x1b7eb4u, 0x1b7ec0u, 0x1b7edcu, 0x1b7ee4u, 0x1b7ef8u, 0x1b7efcu, 0x1b7f04u, 0x1b7f2cu, 0x1b7f34u, 0x1b7f5cu, 0x1b7f64u, 0x1b7facu, 0x1b7fc0u, 0x1b7fc8u, 0x1b8048u, 0x1b8078u, 0x1b80a8u, 0x1b80b4u, 0x1b80bcu, 0x1b80f0u, 0x1b8114u, 0x1b8138u, 0x1b814cu, 0x1b816cu, 0x1b819cu, 0x1b81b0u, 0x1b81e0u, 0x1b81ecu, 0x1b81f4u, 0x1b8228u, 0x1b824cu, 0x1b8270u, 0x1b8284u, 0x1b82a4u, 0x1b82dcu, 0x1b82f8u, 0x1b8310u, 0x1b8328u, 0x1b8330u, 0x1b8340u, 0x1b8344u, 0x1b834cu, 0x1b835cu, 0x1b8380u, 0x1b839cu, 0x1b843cu, 0x1b8448u, 0x1b8468u, 0x1b8488u, 0x1b84b0u, 0x1b84c0u, 0x1b84f4u, 0x1b850cu, 0x1b8514u, 0x1b8524u, 0x1b8534u, 0x1b856cu, 0x1b8598u, 0x1b85acu, 0x1b85c0u, 0x1b85c4u, 0x1b85e0u, 0x1b8614u, 0x1b862cu, 0x1b8634u, 0x1b8650u, 0x1b8660u, 0x1b86c4u, 0x1b86dcu, 0x1b86ecu, 0x1b8700u, 0x1b8710u, 0x1b871cu, 0x1b8720u, 0x1b8738u, 0x1b8744u, 0x1b8760u, 0x1b8774u, 0x1b878cu, 0x1b879cu, 0x1b87f0u, 0x1b8804u, 0x1b8814u, 0x1b8818u, 0x1b8824u, 0x1b882cu, 0x1b8850u, 0x1b8858u, 0x1b888cu, 0x1b8898u, 0x1b88a0u, 0x1b88ecu, 0x1b88f8u, 0x1b88fcu, 0x1b8908u, 0x1b891cu, 0x1b8984u, 0x1b89acu, 0x1b89b4u, 0x1b89d0u, 0x1b89f4u, 0x1b8a1cu, 0x1b8a24u, 0x1b8a2cu, 0x1b8a38u, 0x1b8a4cu, 0x1b8a70u, 0x1b8a78u, 0x1b8ae4u, 0x1b8b14u, 0x1b8b40u, 0x1b8b68u, 0x1b8b74u, 0x1b8b90u, 0x1b8bbcu, 0x1b8be4u, 0x1b8bf0u, 0x1b8bfcu, 0x1b8c10u, 0x1b8c2cu, 0x1b8c34u, 0x1b8c80u, 0x1b8c8cu, 0x1b8c98u, 0x1b8cf4u, 0x1b8d00u, 0x1b8d2cu, 0x1b8d34u, 0x1b8d3cu, 0x1b8d7cu, 0x1b8d8cu, 0x1b8da4u, 0x1b8dc4u, 0x1b8de8u, 0x1b8df0u, 0x1b8e64u, 0x1b8e68u, 0x1b8ec4u, 0x1b8eccu, 0x1b8edcu, 0x1b8ee4u, 0x1b8f14u, 0x1b8f1cu, 0x1b8f34u, 0x1b8f4cu, 0x1b8f84u, 0x1b8fa0u, 0x1b8fbcu, 0x1b8fc4u, 0x1b8fd4u, 0x1b8fdcu, 0x1b8fe4u, 0x1b8fecu, 0x1b904cu, 0x1b905cu, 0x1b9070u, 0x1b9078u, 0x1b90d4u, 0x1b90fcu, 0x1b9100u, 0x1b9158u, 0x1b9178u, 0x1b918cu, 0x1b919cu, 0x1b91acu, 0x1b91b0u, 0x1b91b8u, 0x1b91c8u, 0x1b91d0u, 0x1b91d4u, 0x1b91e4u, 0x1b91ecu, 0x1b923cu, 0x1b9240u, 0x1b9260u, 0x1b926cu, 0x1b9270u, 0x1b9284u, 0x1b92b0u, 0x1b92d8u, 0x1b9338u, 0x1b9350u, 0x1b9360u, 0x1b9368u, 0x1b9370u, 0x1b93b8u, 0x1b93d0u, 0x1b93d4u, 0x1b93e0u, 0x1b93e8u, 0x1b9410u, 0x1b9468u, 0x1b947cu, 0x1b9480u, 0x1b9488u, 0x1b94b4u, 0x1b94f4u, 0x1b9518u, 0x1b9520u, 0x1b9524u, 0x1b9528u);

TMB_WAITS(0x1b77d0);
// KillWeapon__6Weapon
TMB_ROUTINE(0x1b9550, "KillWeapon__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b9598u: goto L_1b9598;
    case 0x1b95ccu: goto L_1b95cc;
    case 0x1b95d0u: goto L_1b95d0;
    case 0x1b95e4u: goto L_1b95e4;
    case 0x1b95f4u: goto L_1b95f4;
    case 0x1b95f8u: goto L_1b95f8;
    case 0x1b9620u: goto L_1b9620;
    case 0x1b962cu: goto L_1b962c;
    case 0x1b9654u: goto L_1b9654;
    case 0x1b9660u: goto L_1b9660;
    case 0x1b9678u: goto L_1b9678;
    case 0x1b9680u: goto L_1b9680;
    case 0x1b9684u: goto L_1b9684;
    case 0x1b9688u: goto L_1b9688;
    case 0x1b968cu: goto L_1b968c;
    case 0x1b96b4u: goto L_1b96b4;
    case 0x1b96c4u: goto L_1b96c4;
    case 0x1b96ccu: goto L_1b96cc;
    case 0x1b96f0u: goto L_1b96f0;
    case 0x1b96f8u: goto L_1b96f8;
    case 0x1b9714u: goto L_1b9714;
    case 0x1b9724u: goto L_1b9724;
    case 0x1b973cu: goto L_1b973c;
    case 0x1b9744u: goto L_1b9744;
    case 0x1b974cu: goto L_1b974c;
    case 0x1b9754u: goto L_1b9754;
    case 0x1b976cu: goto L_1b976c;
    case 0x1b9780u: goto L_1b9780;
    case 0x1b9788u: goto L_1b9788;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    { const bool c = BZ_D(16) != BZ_D(2); st<uint32_t>(call, BZ_W(17), BZ_W(0)); if (c) { goto L_1b95f8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = 0x190000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    st<uint32_t>(call, (BZ_W(3) + 0x23acu), BZ_W(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x23a8u), BZ_W(0)); if (call.callGuest(8, 0x1baa08u, 0x1b9598u)) return; // ClearGasCanReticle__7WeaponsP6Weapon
L_1b9598:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x22d4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_1b95d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(16); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_1b95d0; } }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x14c1f8u, 0x1b95ccu)) return; // StartAnimation__8LauncherP7Vehicleif
L_1b95cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_1b95d0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b95e4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x29a8u); if (call.callGuest(8, 0x1bdee0u, 0x1b95e4u)) return; // animationStartReverse__FR11_animHandleb
L_1b95e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); if (call.callGuest(8, 0x1515a8u, 0x1b95f4u)) return;
L_1b95f4:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_1b95f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b968c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2384u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_1b9680; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1515a8u, 0x1b9620u)) return;
L_1b9620:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2820u); if (call.callGuest(8, 0x17bca8u, 0x1b962cu)) return; // terminateSkillIncomingSound__13LauncherSound
L_1b962c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2394u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b9684; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x1bdc20u, 0x1b9654u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b9654:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x1b9660u)) return; // animationSetToFrame__FR11_animHandlef
L_1b9660:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1bab00u, 0x1b9678u)) return; // ClearSatelliteReticle__7WeaponsP7Vehicle
L_1b9678:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_1b9688;
L_1b9680:;
    st<uint32_t>(call, (BZ_W(5) + 0x2384u), BZ_W(2));
L_1b9684:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_1b9688:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
L_1b968c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_1b96cc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = 0x190000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    st<uint32_t>(call, (BZ_W(2) + 0x24b0u), BZ_W(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1bac10u, 0x1b96b4u)) return; // ClearWreckingBallReticle__7WeaponsP6Weapon
L_1b96b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); if (call.callGuest(8, 0x1515a8u, 0x1b96c4u)) return;
L_1b96c4:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u);
L_1b96cc:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u); if (c) { goto L_1b96f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x24ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24d0u), BZ_W(0)); if (call.callGuest(8, 0x1515a8u, 0x1b96f0u)) return;
L_1b96f0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u);
L_1b96f8:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u); if (c) { goto L_1b9714; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x23c0u), BZ_W(2));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u);
L_1b9714:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_1b9724; } }
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b973c; } }
L_1b9724:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b973c; } }
    st<uint32_t>(call, (BZ_W(2) + 0x24b8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24bcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b973c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); goto L_1b9744; } }
L_1b9744:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x134u))); if (call.callGuest(8, 0x1e70b0u, 0x1b974cu)) return; // particleKillFx__Fi
L_1b974c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x138u))); if (call.callGuest(8, 0x1e70b0u, 0x1b9754u)) return; // particleKillFx__Fi
L_1b9754:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x13cu);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); if (call.callGuest(8, 0x170ac8u, 0x1b976cu)) return; // terminateProjectileSound__15ProjectileSoundi
L_1b976c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x194u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b9788; } }
     if (call.callGuest(8, 0x1eb130u, 0x1b9780u)) return; // plightDestroy__FP11_pointlight
L_1b9780:;
    st<uint32_t>(call, (BZ_W(17) + 0x194u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1b9788:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1b9550, 0x1b9598u, 0x1b95ccu, 0x1b95d0u, 0x1b95e4u, 0x1b95f4u, 0x1b95f8u, 0x1b9620u, 0x1b962cu, 0x1b9654u, 0x1b9660u, 0x1b9678u, 0x1b9680u, 0x1b9684u, 0x1b9688u, 0x1b968cu, 0x1b96b4u, 0x1b96c4u, 0x1b96ccu, 0x1b96f0u, 0x1b96f8u, 0x1b9714u, 0x1b9724u, 0x1b973cu, 0x1b9744u, 0x1b974cu, 0x1b9754u, 0x1b976cu, 0x1b9780u, 0x1b9788u);

TMB_WAITS(0x1b9550);
// DetonateAtReticle__7WeaponsP6Weaponf
TMB_ROUTINE(0x1b9798, "DetonateAtReticle__7WeaponsP6Weaponf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b9804u: goto L_1b9804;
    case 0x1b9828u: goto L_1b9828;
    case 0x1b983cu: goto L_1b983c;
    case 0x1b9858u: goto L_1b9858;
    case 0x1b9860u: goto L_1b9860;
    case 0x1b9870u: goto L_1b9870;
    case 0x1b9888u: goto L_1b9888;
    case 0x1b988cu: goto L_1b988c;
    case 0x1b98a8u: goto L_1b98a8;
    case 0x1b98f0u: goto L_1b98f0;
    case 0x1b990cu: goto L_1b990c;
    case 0x1b9928u: goto L_1b9928;
    case 0x1b994cu: goto L_1b994c;
    case 0x1b9968u: goto L_1b9968;
    case 0x1b9988u: goto L_1b9988;
    case 0x1b9994u: goto L_1b9994;
    case 0x1b99b0u: goto L_1b99b0;
    case 0x1b99b4u: goto L_1b99b4;
    case 0x1b99b8u: goto L_1b99b8;
    case 0x1b99c4u: goto L_1b99c4;
    case 0x1b99e0u: goto L_1b99e0;
    case 0x1b9a2cu: goto L_1b9a2c;
    case 0x1b9a48u: goto L_1b9a48;
    case 0x1b9a64u: goto L_1b9a64;
    case 0x1b9a88u: goto L_1b9a88;
    case 0x1b9aa4u: goto L_1b9aa4;
    case 0x1b9ac4u: goto L_1b9ac4;
    case 0x1b9ad0u: goto L_1b9ad0;
    case 0x1b9aecu: goto L_1b9aec;
    case 0x1b9af0u: goto L_1b9af0;
    case 0x1b9afcu: goto L_1b9afc;
    case 0x1b9b34u: goto L_1b9b34;
    case 0x1b9b38u: goto L_1b9b38;
    case 0x1b9b3cu: goto L_1b9b3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_F(20) = BZ_F(12); if (c) { goto L_1b9b34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1b9b38; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1b9804; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x48u)));
    BZ_D(3) = BZ_D(0) | 0xafa8ull; goto L_1b9870;
L_1b9804:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b9860; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(3) < 55ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(6) + 0x2370u); if (c) { goto L_1b9828; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_GREEN_DAMAGE)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b988c;
L_1b9828:;
    BZ_D(2) = BZ_SD(3) < 110ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_YELLOW_DAMAGE))); if (c) { goto L_1b983c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b988c;
L_1b983c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_RED_NO_TAP_DAMAGE))); if (c) { goto L_1b9858; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_RED_DAMAGE)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b988c;
L_1b9858:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b988c;
L_1b9860:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b9888; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x48u)));
    BZ_D(3) = BZ_D(0) | 0xb010ull;
L_1b9870:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x10u); goto L_1b988c;
L_1b9888:;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x10u);
L_1b988c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_SD(21) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b99c4; } }
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
L_1b98a8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = BZ_D(2) | 0x28c0ull;
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b0u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1b99b8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1b99b8; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1b98f0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b98f0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b99b4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b990cu)) return; // InitTakeHitInfo__7TheGame
L_1b990c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(20));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(23)); if (call.callGuest(8, 0x1daf88u, 0x1b9928u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b9928:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1b994cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b994c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u))); if (call.callGuest(8, 0x142d98u, 0x1b9968u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9968:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1b9988; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b9988; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b99b4; } }
L_1b9988:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9994u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9994:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb770u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1b99b0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b99b0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b99b4:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1b99b8:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); if (call.checkpoint(32, 0x1b98a8u)) return; goto L_1b98a8; } }
L_1b99c4:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(21) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b9afc; } }
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
L_1b99e0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1b9af0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1b9af0; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1b9a2cu)) return; // mathfManhatDist__FP8_fvectorT0
L_1b9a2c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1b9af0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b9a48u)) return; // InitTakeHitInfo__7TheGame
L_1b9a48:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(20));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(23)); if (call.callGuest(8, 0x1daf88u, 0x1b9a64u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b9a64:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1b9a88u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b9a88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u))); if (call.callGuest(8, 0x142d98u, 0x1b9aa4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9aa4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1b9ac4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b9ac4; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1b9af0; } }
L_1b9ac4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9ad0u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9ad0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb774u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1b9aecu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b9aec:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1b9af0:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x1b99e0u)) return; goto L_1b99e0; } }
L_1b9afc:;
    BZ_D(2) = BZ_SD(22) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1b9b38; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1b9b3c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x38u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b9b34u)) return; // AddMessage__7TheGameiiii
L_1b9b34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1b9b38:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1b9b3c:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1b9798, 0x1b9804u, 0x1b9828u, 0x1b983cu, 0x1b9858u, 0x1b9860u, 0x1b9870u, 0x1b9888u, 0x1b988cu, 0x1b98a8u, 0x1b98f0u, 0x1b990cu, 0x1b9928u, 0x1b994cu, 0x1b9968u, 0x1b9988u, 0x1b9994u, 0x1b99b0u, 0x1b99b4u, 0x1b99b8u, 0x1b99c4u, 0x1b99e0u, 0x1b9a2cu, 0x1b9a48u, 0x1b9a64u, 0x1b9a88u, 0x1b9aa4u, 0x1b9ac4u, 0x1b9ad0u, 0x1b9aecu, 0x1b9af0u, 0x1b9afcu, 0x1b9b34u, 0x1b9b38u, 0x1b9b3cu);

TMB_WAITS(0x1b9798);
// DetonateWeapon__7WeaponsP6Weaponf
TMB_ROUTINE(0x1b9b68, "DetonateWeapon__7WeaponsP6Weaponf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b9bf0u: goto L_1b9bf0;
    case 0x1b9bf4u: goto L_1b9bf4;
    case 0x1b9bf8u: goto L_1b9bf8;
    case 0x1b9c28u: goto L_1b9c28;
    case 0x1b9c4cu: goto L_1b9c4c;
    case 0x1b9c50u: goto L_1b9c50;
    case 0x1b9c6cu: goto L_1b9c6c;
    case 0x1b9c9cu: goto L_1b9c9c;
    case 0x1b9cc4u: goto L_1b9cc4;
    case 0x1b9cdcu: goto L_1b9cdc;
    case 0x1b9d08u: goto L_1b9d08;
    case 0x1b9d2cu: goto L_1b9d2c;
    case 0x1b9d68u: goto L_1b9d68;
    case 0x1b9d6cu: goto L_1b9d6c;
    case 0x1b9d80u: goto L_1b9d80;
    case 0x1b9d88u: goto L_1b9d88;
    case 0x1b9da4u: goto L_1b9da4;
    case 0x1b9dacu: goto L_1b9dac;
    case 0x1b9dc4u: goto L_1b9dc4;
    case 0x1b9de4u: goto L_1b9de4;
    case 0x1b9df0u: goto L_1b9df0;
    case 0x1b9e00u: goto L_1b9e00;
    case 0x1b9e04u: goto L_1b9e04;
    case 0x1b9e18u: goto L_1b9e18;
    case 0x1b9e34u: goto L_1b9e34;
    case 0x1b9e50u: goto L_1b9e50;
    case 0x1b9e54u: goto L_1b9e54;
    case 0x1b9e58u: goto L_1b9e58;
    case 0x1b9e6cu: goto L_1b9e6c;
    case 0x1b9e98u: goto L_1b9e98;
    case 0x1b9ea0u: goto L_1b9ea0;
    case 0x1b9eb0u: goto L_1b9eb0;
    case 0x1b9eb4u: goto L_1b9eb4;
    case 0x1b9ef0u: goto L_1b9ef0;
    case 0x1b9ef8u: goto L_1b9ef8;
    case 0x1b9f24u: goto L_1b9f24;
    case 0x1b9f2cu: goto L_1b9f2c;
    case 0x1b9f48u: goto L_1b9f48;
    case 0x1b9f74u: goto L_1b9f74;
    case 0x1b9f94u: goto L_1b9f94;
    case 0x1b9fa8u: goto L_1b9fa8;
    case 0x1b9fc8u: goto L_1b9fc8;
    case 0x1b9fd4u: goto L_1b9fd4;
    case 0x1b9fdcu: goto L_1b9fdc;
    case 0x1b9fe0u: goto L_1b9fe0;
    case 0x1b9fe4u: goto L_1b9fe4;
    case 0x1ba000u: goto L_1ba000;
    case 0x1ba010u: goto L_1ba010;
    case 0x1ba014u: goto L_1ba014;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b9bf4; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b9bf0; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9bf8; } }
L_1b9bf0:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(20));
L_1b9bf4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
L_1b9bf8:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9e6c; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_F(21) = BZ_W(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
L_1b9c28:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_1b9c4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    { const bool c = BZ_D(2) != BZ_D(20); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (c) { goto L_1b9c50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(2) != BZ_D(23); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u))); goto L_1b9e58; } }
    BZ_D(17) = bozo::sx32(BZ_W(20) << 2);
L_1b9c4c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
L_1b9c50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b9e54; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b9c6cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b9c6c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1b9c9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u))); goto L_1b9e58; } }
L_1b9c9c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u))); goto L_1b9e58; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b9cc4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b9cc4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b9cdcu)) return; // InitTakeHitInfo__7TheGame
L_1b9cdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffe960u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(17)); if (call.callGuest(8, 0x1daf88u, 0x1b9d08u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b9d08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1b9d2cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b9d2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u))); goto L_1b9dac; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b9d88; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9d6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b9d68u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9d68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9d6c:;
    { const bool c = BZ_D(2) != BZ_D(22); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9d80u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9d80:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); goto L_1b9e54;
L_1b9d88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b9da4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9da4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); goto L_1b9e54;
L_1b9dac:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b9dc4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9dc4:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(23); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b9df0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9de4u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9de4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1b9df0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1b9e04; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9e00u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9e00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9e04:;
    { const bool c = BZ_D(3) != BZ_D(22); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9e18u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9e18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_F(12) = BZ_F(22);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1b9e34u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b9e34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_F(12) = BZ_F(22);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1b9e50u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b9e50:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
L_1b9e54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u)));
L_1b9e58:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u))); if (call.checkpoint(32, 0x1b9c28u)) return; goto L_1b9c28; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9e6c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b9f2c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_CHARGEUP_DAMAGE)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1b9ea0; } }
    BZ_D(1) = 0x41000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b9e98u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b9e98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_1b9eb4;
L_1b9ea0:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b9eb0u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b9eb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_1b9eb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DAMAGE)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(16) + 0x1a0u); if (c) { goto L_1b9ef8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1b0u);
    BZ_D(1) = 0x42200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(13) = BZ_W(1);
    if (BZ_D(3) != 0) BZ_D(7) = BZ_D(0); if (call.callGuest(8, 0x1ba6c8u, 0x1b9ef0u)) return; // CreateFire__7WeaponsP8_fvectorfiT1f
L_1b9ef0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9fe0;
L_1b9ef8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1b0u);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    if (BZ_D(3) != 0) BZ_D(7) = BZ_D(0); if (call.callGuest(8, 0x1ba6c8u, 0x1b9f24u)) return; // CreateFire__7WeaponsP8_fvectorfiT1f
L_1b9f24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9fe0;
L_1b9f2c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1b9f48; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b9fd4;
L_1b9f48:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_1b9fa8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_YELLOW_DAMAGE)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1b9f74; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b9fd4;
L_1b9f74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_RED_DAMAGE)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1b9f94; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1b9fd4;
L_1b9f94:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
     goto L_1b9fd4;
L_1b9fa8:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u))); goto L_1b9fe4; } }
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1b9fc8; } }
    BZ_D(1) = 0x40e00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b9fd4;
L_1b9fc8:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_1b9fd4:;
     if (call.callGuest(8, 0x1ba510u, 0x1b9fdcu)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b9fdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9fe0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
L_1b9fe4:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_1ba000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_1ba000; } }
    st<uint32_t>(call, (BZ_W(4) + 0x21d4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1ba000:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1ba014; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1ba010u)) return; // KillWeapon__6Weapon
L_1ba010:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1ba014:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1b9b68, 0x1b9bf0u, 0x1b9bf4u, 0x1b9bf8u, 0x1b9c28u, 0x1b9c4cu, 0x1b9c50u, 0x1b9c6cu, 0x1b9c9cu, 0x1b9cc4u, 0x1b9cdcu, 0x1b9d08u, 0x1b9d2cu, 0x1b9d68u, 0x1b9d6cu, 0x1b9d80u, 0x1b9d88u, 0x1b9da4u, 0x1b9dacu, 0x1b9dc4u, 0x1b9de4u, 0x1b9df0u, 0x1b9e00u, 0x1b9e04u, 0x1b9e18u, 0x1b9e34u, 0x1b9e50u, 0x1b9e54u, 0x1b9e58u, 0x1b9e6cu, 0x1b9e98u, 0x1b9ea0u, 0x1b9eb0u, 0x1b9eb4u, 0x1b9ef0u, 0x1b9ef8u, 0x1b9f24u, 0x1b9f2cu, 0x1b9f48u, 0x1b9f74u, 0x1b9f94u, 0x1b9fa8u, 0x1b9fc8u, 0x1b9fd4u, 0x1b9fdcu, 0x1b9fe0u, 0x1b9fe4u, 0x1ba000u, 0x1ba010u, 0x1ba014u);

TMB_WAITS(0x1b9b68);
// DecrementWeaponCount__7WeaponsP7Vehiclei
TMB_ROUTINE(0x1ba050, "DecrementWeaponCount__7WeaponsP7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ba0b0u: goto L_1ba0b0;
    case 0x1ba0d8u: goto L_1ba0d8;
    case 0x1ba0f4u: goto L_1ba0f4;
    case 0x1ba100u: goto L_1ba100;
    case 0x1ba10cu: goto L_1ba10c;
    case 0x1ba118u: goto L_1ba118;
    case 0x1ba14cu: goto L_1ba14c;
    case 0x1ba150u: goto L_1ba150;
    case 0x1ba16cu: goto L_1ba16c;
    case 0x1ba198u: goto L_1ba198;
    case 0x1ba1a8u: goto L_1ba1a8;
    case 0x1ba1d0u: goto L_1ba1d0;
    case 0x1ba224u: goto L_1ba224;
    case 0x1ba23cu: goto L_1ba23c;
    case 0x1ba254u: goto L_1ba254;
    case 0x1ba25cu: goto L_1ba25c;
    case 0x1ba264u: goto L_1ba264;
    case 0x1ba270u: goto L_1ba270;
    case 0x1ba2b0u: goto L_1ba2b0;
    case 0x1ba2b8u: goto L_1ba2b8;
    case 0x1ba2ccu: goto L_1ba2cc;
    case 0x1ba2d0u: goto L_1ba2d0;
    case 0x1ba2d4u: goto L_1ba2d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(2) = BZ_SD(3) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(6) + BZ_D(0); if (c) { goto L_1ba2cc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1ba1d0; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_1ba270; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x22c4u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (c) { goto L_1ba0b0; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1ba0b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) > 0; BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2140u); if (c) { goto L_1ba270; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x1ba0d8u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_1ba0d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u))); if (c) { goto L_1ba150; } }
    { const bool c = BZ_D(5) != BZ_D(19); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2820u); if (c) { goto L_1ba150; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x17beb8u, 0x1ba0f4u)) return; // triggerSweettoothFoldingInOuttaAmmoSound__13LauncherSoundP7Vehicle
L_1ba0f4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2a50u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1ba100u)) return; // animationStartReverse__FR11_animHandleb
L_1ba100:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2a68u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1ba10cu)) return; // animationStartReverse__FR11_animHandleb
L_1ba10c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2a74u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1ba118u)) return; // animationStartReverse__FR11_animHandleb
L_1ba118:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    st<uint32_t>(call, (BZ_W(16) + 0x243cu), BZ_W(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2440u), BZ_W(19)); if (c) { goto L_1ba14c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x140000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1515c8u, 0x1ba14cu)) return; // SetCameraPOV__7TheGamei10_cameraPOV
L_1ba14c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
L_1ba150:;
    { const bool c = BZ_D(17) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { goto L_1ba270; } }
    BZ_D(3) = BZ_SD(2) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2140u), BZ_W(2)); if (c) { goto L_1ba16c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x2140u), BZ_W(2));
L_1ba16c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) > 0;  if (c) { goto L_1ba270; } }
    { const bool c = BZ_D(5) == BZ_D(17); BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { goto L_1ba270; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
L_1ba198:;
    BZ_D(3) = BZ_SD(2) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2140u), BZ_W(2)); if (c) { goto L_1ba1a8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2140u), BZ_W(7));
L_1ba1a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) > 0; BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_1ba270; } }
    { const bool c = BZ_D(4) != BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { if (call.checkpoint(32, 0x1ba198u)) return; goto L_1ba198; } }
     goto L_1ba270;
L_1ba1d0:;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1ba270; } }
    { const bool c = BZ_D(17) != BZ_D(3);  if (c) { goto L_1ba270; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x224cu), BZ_W(2)); if (c) { goto L_1ba224; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x224cu), BZ_W(2));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x2354u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x235cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2360u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2358u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x2364u), BZ_W(3));
L_1ba224:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_1ba23c; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x29b4u); if (c) { goto L_1ba25c; } }
L_1ba23c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2140u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x14c1f8u, 0x1ba254u)) return; // StartAnimation__8LauncherP7Vehicleif
L_1ba254:;
     goto L_1ba270;
L_1ba25c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1ba264u)) return; // animationStartReverse__FR11_animHandleb
L_1ba264:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x278cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ba270u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ba270:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1ba2d0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    { const bool c = BZ_SD(3) <= 0; if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ba2d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ba2b8; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_1ba2d0; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x14c1e0u, 0x1ba2b0u)) return; // RequestAnimation__8Launcherii
L_1ba2b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1ba2d0;
L_1ba2b8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2140u); if (call.callGuest(8, 0x14c1f8u, 0x1ba2ccu)) return; // StartAnimation__8LauncherP7Vehicleif
L_1ba2cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1ba2d0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1ba2d4:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ba050, 0x1ba0b0u, 0x1ba0d8u, 0x1ba0f4u, 0x1ba100u, 0x1ba10cu, 0x1ba118u, 0x1ba14cu, 0x1ba150u, 0x1ba16cu, 0x1ba198u, 0x1ba1a8u, 0x1ba1d0u, 0x1ba224u, 0x1ba23cu, 0x1ba254u, 0x1ba25cu, 0x1ba264u, 0x1ba270u, 0x1ba2b0u, 0x1ba2b8u, 0x1ba2ccu, 0x1ba2d0u, 0x1ba2d4u);

TMB_WAITS(0x1ba050);
// AddWeaponEpNode__7WeaponsiP9_hierhead
TMB_ROUTINE(0x1ba2e8, "AddWeaponEpNode__7WeaponsiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ba314u: goto L_1ba314;
    case 0x1ba31cu: goto L_1ba31c;
    case 0x1ba324u: goto L_1ba324;
    case 0x1ba32cu: goto L_1ba32c;
    case 0x1ba338u: goto L_1ba338;
    case 0x1ba340u: goto L_1ba340;
    case 0x1ba348u: goto L_1ba348;
    case 0x1ba350u: goto L_1ba350;
    case 0x1ba358u: goto L_1ba358;
    case 0x1ba360u: goto L_1ba360;
    case 0x1ba368u: goto L_1ba368;
    case 0x1ba384u: goto L_1ba384;
    case 0x1ba38cu: goto L_1ba38c;
    case 0x1ba394u: goto L_1ba394;
    case 0x1ba39cu: goto L_1ba39c;
    case 0x1ba3a4u: goto L_1ba3a4;
    case 0x1ba3c4u: goto L_1ba3c4;
    case 0x1ba3ccu: goto L_1ba3cc;
    case 0x1ba3d4u: goto L_1ba3d4;
    case 0x1ba3dcu: goto L_1ba3dc;
    case 0x1ba3e4u: goto L_1ba3e4;
    case 0x1ba3ecu: goto L_1ba3ec;
    case 0x1ba3f4u: goto L_1ba3f4;
    case 0x1ba3fcu: goto L_1ba3fc;
    case 0x1ba404u: goto L_1ba404;
    case 0x1ba40cu: goto L_1ba40c;
    case 0x1ba414u: goto L_1ba414;
    case 0x1ba424u: goto L_1ba424;
    case 0x1ba42cu: goto L_1ba42c;
    case 0x1ba434u: goto L_1ba434;
    case 0x1ba43cu: goto L_1ba43c;
    case 0x1ba444u: goto L_1ba444;
    case 0x1ba44cu: goto L_1ba44c;
    case 0x1ba45cu: goto L_1ba45c;
    case 0x1ba46cu: goto L_1ba46c;
    case 0x1ba47cu: goto L_1ba47c;
    case 0x1ba48cu: goto L_1ba48c;
    case 0x1ba49cu: goto L_1ba49c;
    case 0x1ba4acu: goto L_1ba4ac;
    case 0x1ba4bcu: goto L_1ba4bc;
    case 0x1ba4ccu: goto L_1ba4cc;
    case 0x1ba4dcu: goto L_1ba4dc;
    case 0x1ba4ecu: goto L_1ba4ec;
    case 0x1ba4fcu: goto L_1ba4fc;
    case 0x1ba508u: goto L_1ba508;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xfffff060u);
    BZ_D(2) = BZ_D(3) < 0x3eull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(4) + BZ_D(0); if (c) { goto L_1ba508; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1c60u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1ba314u: goto L_1ba314; case 0x1ba31cu: goto L_1ba31c; case 0x1ba324u: goto L_1ba324; case 0x1ba32cu: goto L_1ba32c; case 0x1ba338u: goto L_1ba338; case 0x1ba340u: goto L_1ba340; case 0x1ba348u: goto L_1ba348; case 0x1ba350u: goto L_1ba350; case 0x1ba42cu: goto L_1ba42c; case 0x1ba358u: goto L_1ba358; case 0x1ba360u: goto L_1ba360; case 0x1ba368u: goto L_1ba368; case 0x1ba384u: goto L_1ba384; case 0x1ba38cu: goto L_1ba38c; case 0x1ba394u: goto L_1ba394; case 0x1ba39cu: goto L_1ba39c; case 0x1ba3a4u: goto L_1ba3a4; case 0x1ba3c4u: goto L_1ba3c4; case 0x1ba3d4u: goto L_1ba3d4; case 0x1ba3dcu: goto L_1ba3dc; case 0x1ba3e4u: goto L_1ba3e4; case 0x1ba3ecu: goto L_1ba3ec; case 0x1ba3f4u: goto L_1ba3f4; case 0x1ba3fcu: goto L_1ba3fc; case 0x1ba404u: goto L_1ba404; case 0x1ba40cu: goto L_1ba40c; case 0x1ba414u: goto L_1ba414; case 0x1ba424u: goto L_1ba424; case 0x1ba434u: goto L_1ba434; case 0x1ba3ccu: goto L_1ba3cc; case 0x1ba43cu: goto L_1ba43c; case 0x1ba444u: goto L_1ba444; case 0x1ba508u: goto L_1ba508; case 0x1ba48cu: goto L_1ba48c; case 0x1ba49cu: goto L_1ba49c; case 0x1ba4acu: goto L_1ba4ac; case 0x1ba4bcu: goto L_1ba4bc; case 0x1ba44cu: goto L_1ba44c; case 0x1ba45cu: goto L_1ba45c; case 0x1ba46cu: goto L_1ba46c; case 0x1ba47cu: goto L_1ba47c; case 0x1ba4ccu: goto L_1ba4cc; case 0x1ba4dcu: goto L_1ba4dc; case 0x1ba4fcu: goto L_1ba4fc; case 0x1ba4ecu: goto L_1ba4ec; default: break; } call.jumpGuest(target); return; }
L_1ba314:;
    { st<uint32_t>(call, BZ_W(7), BZ_W(6)); return; }
L_1ba31c:;
    { st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(6)); return; }
L_1ba324:;
    { st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(6)); return; }
L_1ba32c:;
    st<uint32_t>(call, (BZ_W(7) + 0x34u), BZ_W(6));
    { st<uint32_t>(call, (BZ_W(7) + 0x2cu), BZ_W(6)); return; }
L_1ba338:;
    { st<uint32_t>(call, (BZ_W(7) + 0x10u), BZ_W(6)); return; }
L_1ba340:;
    { st<uint32_t>(call, (BZ_W(7) + 0x1cu), BZ_W(6)); return; }
L_1ba348:;
    { st<uint32_t>(call, (BZ_W(7) + 0x18u), BZ_W(6)); return; }
L_1ba350:;
    { st<uint32_t>(call, (BZ_W(7) + 0x30u), BZ_W(6)); return; }
L_1ba358:;
    { st<uint32_t>(call, (BZ_W(7) + 0x38u), BZ_W(6)); return; }
L_1ba360:;
    { st<uint32_t>(call, (BZ_W(7) + 0x3cu), BZ_W(6)); return; }
L_1ba368:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x9cu)));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(7) + 0x9cu), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x8cu), BZ_W(6)); return; }
L_1ba384:;
    { st<uint32_t>(call, (BZ_W(7) + 0x48u), BZ_W(6)); return; }
L_1ba38c:;
    { st<uint32_t>(call, (BZ_W(7) + 0x44u), BZ_W(6)); return; }
L_1ba394:;
    { st<uint32_t>(call, (BZ_W(7) + 0x64u), BZ_W(6)); return; }
L_1ba39c:;
    { st<uint32_t>(call, (BZ_W(7) + 0x4cu), BZ_W(6)); return; }
L_1ba3a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6f40u); // axleShockWaveScale
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_D(2) = BZ_D(2) & 0x1ffcull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { st<uint32_t>(call, BZ_W(2), BZ_W(6)); return; }
L_1ba3c4:;
    { st<uint32_t>(call, (BZ_W(7) + 0x60u), BZ_W(6)); return; }
L_1ba3cc:;
    { st<uint32_t>(call, (BZ_W(7) + 0x80u), BZ_W(6)); return; }
L_1ba3d4:;
    { st<uint32_t>(call, (BZ_W(7) + 0x40u), BZ_W(6)); return; }
L_1ba3dc:;
    { st<uint32_t>(call, (BZ_W(7) + 0x24u), BZ_W(6)); return; }
L_1ba3e4:;
    { st<uint32_t>(call, (BZ_W(7) + 0x70u), BZ_W(6)); return; }
L_1ba3ec:;
    { st<uint32_t>(call, (BZ_W(7) + 0x74u), BZ_W(6)); return; }
L_1ba3f4:;
    { st<uint32_t>(call, (BZ_W(7) + 0x78u), BZ_W(6)); return; }
L_1ba3fc:;
    { st<uint32_t>(call, (BZ_W(7) + 0x68u), BZ_W(6)); return; }
L_1ba404:;
    { st<uint32_t>(call, (BZ_W(7) + 0x58u), BZ_W(6)); return; }
L_1ba40c:;
    { st<uint32_t>(call, (BZ_W(7) + 0x28u), BZ_W(6)); return; }
L_1ba414:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fa0u), BZ_W(6)); return; }
L_1ba424:;
    { st<uint32_t>(call, (BZ_W(7) + 0x50u), BZ_W(6)); return; }
L_1ba42c:;
    { st<uint32_t>(call, (BZ_W(7) + 0x7cu), BZ_W(6)); return; }
L_1ba434:;
    { st<uint32_t>(call, (BZ_W(7) + 0x54u), BZ_W(6)); return; }
L_1ba43c:;
    { st<uint32_t>(call, (BZ_W(7) + 0x84u), BZ_W(6)); return; }
L_1ba444:;
    { st<uint32_t>(call, (BZ_W(7) + 0x88u), BZ_W(6)); return; }
L_1ba44c:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fdcu), BZ_W(6)); return; }
L_1ba45c:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fe0u), BZ_W(6)); return; }
L_1ba46c:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fe4u), BZ_W(6)); return; }
L_1ba47c:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fe8u), BZ_W(6)); return; }
L_1ba48c:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fc8u), BZ_W(6)); return; }
L_1ba49c:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fccu), BZ_W(6)); return; }
L_1ba4ac:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fd0u), BZ_W(6)); return; }
L_1ba4bc:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fd4u), BZ_W(6)); return; }
L_1ba4cc:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x300cu), BZ_W(6)); return; }
L_1ba4dc:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fa4u), BZ_W(6)); return; }
L_1ba4ec:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2fd8u), BZ_W(6)); return; }
L_1ba4fc:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3030u), BZ_W(6));
L_1ba508:;
    { return; }
}
TMB_RESUMES(0x1ba2e8, 0x1ba314u, 0x1ba31cu, 0x1ba324u, 0x1ba32cu, 0x1ba338u, 0x1ba340u, 0x1ba348u, 0x1ba350u, 0x1ba358u, 0x1ba360u, 0x1ba368u, 0x1ba384u, 0x1ba38cu, 0x1ba394u, 0x1ba39cu, 0x1ba3a4u, 0x1ba3c4u, 0x1ba3ccu, 0x1ba3d4u, 0x1ba3dcu, 0x1ba3e4u, 0x1ba3ecu, 0x1ba3f4u, 0x1ba3fcu, 0x1ba404u, 0x1ba40cu, 0x1ba414u, 0x1ba424u, 0x1ba42cu, 0x1ba434u, 0x1ba43cu, 0x1ba444u, 0x1ba44cu, 0x1ba45cu, 0x1ba46cu, 0x1ba47cu, 0x1ba48cu, 0x1ba49cu, 0x1ba4acu, 0x1ba4bcu, 0x1ba4ccu, 0x1ba4dcu, 0x1ba4ecu, 0x1ba4fcu, 0x1ba508u);

TMB_WAITS(0x1ba2e8);
// CreateWeaponFx__7WeaponsP6Weaponf
TMB_ROUTINE(0x1ba510, "CreateWeaponFx__7WeaponsP6Weaponf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ba558u: goto L_1ba558;
    case 0x1ba58cu: goto L_1ba58c;
    case 0x1ba5a0u: goto L_1ba5a0;
    case 0x1ba5d0u: goto L_1ba5d0;
    case 0x1ba5f4u: goto L_1ba5f4;
    case 0x1ba5fcu: goto L_1ba5fc;
    case 0x1ba610u: goto L_1ba610;
    case 0x1ba61cu: goto L_1ba61c;
    case 0x1ba620u: goto L_1ba620;
    case 0x1ba624u: goto L_1ba624;
    case 0x1ba634u: goto L_1ba634;
    case 0x1ba69cu: goto L_1ba69c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x58u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f6b38u, 0x1ba558u)) return; // timerGetFrameTime__Fv
L_1ba558:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = BZ_D(4) | 0x37b0ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x185558u, 0x1ba58cu)) return; // playWeaponExplosion__14ExplosionSoundP8_fvectoriP7Vehiclei
L_1ba58c:;
    BZ_D(2) = 0x480000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x6d10u); // fxToPlay_922
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_1ba5a0:;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(5) == BZ_D(20); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u); goto L_1ba634; } }
    { const bool c = BZ_SD(17) <= 0;  if (c) { goto L_1ba5d0; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1ba624; } }
L_1ba5d0:;
    { const bool c = BZ_D(5) != BZ_D(19); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1ba5fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e8db0u, 0x1ba5f4u)) return; // particleCreateFlyingFrags__FP8_fvectorfii
L_1ba5f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1ba620;
L_1ba5fc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_1ba610; } }
    BZ_F(12) = BZ_F(21);
L_1ba610:;
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1ba61cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ba61c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1ba620:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1ba624:;
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1ba5a0u)) return; goto L_1ba5a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u);
L_1ba634:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1ba69c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2fa0u)));
    BZ_F(12) = BZ_W(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb778u));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb77cu));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb780u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x10de38u); return; /* BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif */
L_1ba69c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1ba510, 0x1ba558u, 0x1ba58cu, 0x1ba5a0u, 0x1ba5d0u, 0x1ba5f4u, 0x1ba5fcu, 0x1ba610u, 0x1ba61cu, 0x1ba620u, 0x1ba624u, 0x1ba634u, 0x1ba69cu);

TMB_WAITS(0x1ba510);
// CreateFire__7WeaponsP8_fvectorfiT1f
TMB_ROUTINE(0x1ba6c8, "CreateFire__7WeaponsP8_fvectorfiT1f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ba710u: goto L_1ba710;
    case 0x1ba728u: goto L_1ba728;
    case 0x1ba778u: goto L_1ba778;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    BZ_F(20) = BZ_F(13);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3044u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ba728; } }
    BZ_D(2) = BZ_D(0) | 0xb044ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
L_1ba710:;
    BZ_D(2) = BZ_SD(6) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x30u); if (c) { goto L_1ba728; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x1ba710u)) return; goto L_1ba710; } }
L_1ba728:;
    BZ_D(2) = BZ_D(6) ^ 0xaull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(0);
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(4));
    BZ_D(3) = BZ_D(0) | 0xb040ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3050u), BZ_F(12));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(2) + 0x3044u), BZ_W(6));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x304cu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x3048u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x1ba778u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ba778:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1e8e88u); return; /* particleCreateFadingFlame__FP8_fvectoriT0f */
    call.jumpGuest(0x1ba7a0u); return; // falls through
}
TMB_RESUMES(0x1ba6c8, 0x1ba710u, 0x1ba728u, 0x1ba778u);

TMB_WAITS(0x1ba6c8);
// UpdateFlames__7Weapons
TMB_ROUTINE(0x1ba7a0, "UpdateFlames__7Weapons", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ba7f0u: goto L_1ba7f0;
    case 0x1ba824u: goto L_1ba824;
    case 0x1ba848u: goto L_1ba848;
    case 0x1ba858u: goto L_1ba858;
    case 0x1ba868u: goto L_1ba868;
    case 0x1ba8b8u: goto L_1ba8b8;
    case 0x1ba8ecu: goto L_1ba8ec;
    case 0x1ba8f0u: goto L_1ba8f0;
    case 0x1ba900u: goto L_1ba900;
    case 0x1ba908u: goto L_1ba908;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(30) = BZ_D(0) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(23) = BZ_D(0) | 0xb040ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
L_1ba7f0:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3044u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(23)); if (c) { goto L_1ba900; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3048u)));
    BZ_D(17) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x3048u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x17a078u, 0x1ba824u)) return; // updateFlameSound__10FlameSoundP8_fvector
L_1ba824:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3048u)));
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1ba858; } }
    st<uint32_t>(call, (BZ_W(16) + 0x3044u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3048u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x304cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3054u))); if (call.callGuest(8, 0x1e70b0u, 0x1ba848u)) return; // particleKillFx__Fi
L_1ba848:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x3054u), BZ_W(2)); if (call.callGuest(8, 0x17a070u, 0x1ba858u)) return; // terminateFlameSound__10FlameSound
L_1ba858:;
    { const bool c = BZ_SD(22) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ba900; } }
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_1ba868:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(2) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(18), BZ_W(2));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1ba8ec; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(23));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x304cu)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (c) { goto L_1ba8ec; } }
     if (call.callGuest(8, 0x1dbb28u, 0x1ba8b8u)) return; // mathfManhatDist__FP8_fvectorT0
L_1ba8b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3050u));
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_SD(18) < BZ_SD(22) ? 1u : 0u; if (c) { goto L_1ba8f0; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1ba8ec; } }
     if (call.callGuest(8, 0x1b0560u, 0x1ba8ecu)) return; // SetCarOnFire__7Vehicle
L_1ba8ec:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(22) ? 1u : 0u;
L_1ba8f0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x1ba868u)) return; goto L_1ba868; } }
    BZ_D(20) = BZ_D(19) + BZ_D(0); goto L_1ba908;
L_1ba900:;
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(20) = BZ_D(19) + BZ_D(0);
L_1ba908:;
    BZ_D(2) = BZ_SD(20) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u); if (call.checkpoint(32, 0x1ba7f0u)) return; goto L_1ba7f0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1ba7a0, 0x1ba7f0u, 0x1ba824u, 0x1ba848u, 0x1ba858u, 0x1ba868u, 0x1ba8b8u, 0x1ba8ecu, 0x1ba8f0u, 0x1ba900u, 0x1ba908u);

TMB_WAITS(0x1ba7a0);
// GetGasCanReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1ba948, "GetGasCanReticle__7WeaponsP6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ba960u: goto L_1ba960;
    case 0x1ba98cu: goto L_1ba98c;
    case 0x1ba9d0u: goto L_1ba9d0;
    case 0x1ba9e8u: goto L_1ba9e8;
    case 0x1ba9f0u: goto L_1ba9f0;
    case 0x1baa00u: goto L_1baa00;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xafb8ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u);
L_1ba960:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xfffffff0u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1ba98c; } }
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(9); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(0)); goto L_1ba9e8; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_1ba9e8;
L_1ba98c:;
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ba960u)) return; goto L_1ba960; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1baa00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1baa00; } }
    BZ_D(2) = BZ_D(0) | 0xafb8ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
L_1ba9d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1ba9f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xfffffff0u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, BZ_W(4), BZ_W(7));
L_1ba9e8:;
    { st<uint32_t>(call, (BZ_W(5) + 0x48u), BZ_W(6)); return; }
L_1ba9f0:;
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ba9d0u)) return; goto L_1ba9d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1baa00:;
    { st<uint32_t>(call, (BZ_W(5) + 0x48u), BZ_W(2)); return; }
}
TMB_RESUMES(0x1ba948, 0x1ba960u, 0x1ba98cu, 0x1ba9d0u, 0x1ba9e8u, 0x1ba9f0u, 0x1baa00u);

// ClearGasCanReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1baa08, "ClearGasCanReticle__7WeaponsP6Weapon", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1baa3cu: goto L_1baa3c;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x48u)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(4) + BZ_D(0); if (c) { goto L_1baa3c; } }
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x2fb8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x48u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2fa8u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1baa3c:;
    { return; }
}
TMB_RESUMES(0x1baa08, 0x1baa3cu);

// GetSatelliteReticle__7WeaponsP7Vehicle
TMB_ROUTINE(0x1baa48, "GetSatelliteReticle__7WeaponsP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1baa60u: goto L_1baa60;
    case 0x1baa84u: goto L_1baa84;
    case 0x1baa90u: goto L_1baa90;
    case 0x1baac8u: goto L_1baac8;
    case 0x1baaecu: goto L_1baaec;
    case 0x1baaf8u: goto L_1baaf8;
    default: break;
    }
    BZ_D(2) = BZ_D(0) | 0xafecull;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u);
L_1baa60:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_1baa90; } }
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(8)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(9); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_W(0)); goto L_1baa84; } }
    st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_W(2));
L_1baa84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { st<uint32_t>(call, (BZ_W(5) + 0x2394u), BZ_W(2)); return; }
L_1baa90:;
    BZ_D(2) = BZ_SD(7) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x1baa60u)) return; goto L_1baa60; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1baaf8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(0) | 0xafecull; if (c) { goto L_1baaf8; } }
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_1baac8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); if (c) { goto L_1baaec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { st<uint32_t>(call, (BZ_W(5) + 0x2394u), BZ_W(2)); return; }
L_1baaec:;
    BZ_D(2) = BZ_SD(7) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1baac8u)) return; goto L_1baac8; } }
L_1baaf8:;
    { st<uint32_t>(call, (BZ_W(5) + 0x2394u), BZ_W(0)); return; }
}
TMB_RESUMES(0x1baa48, 0x1baa60u, 0x1baa84u, 0x1baa90u, 0x1baac8u, 0x1baaecu, 0x1baaf8u);

// ClearSatelliteReticle__7WeaponsP7Vehicle
TMB_ROUTINE(0x1bab00, "ClearSatelliteReticle__7WeaponsP7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bab48u: goto L_1bab48;
    default: break;
    }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2394u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = BZ_D(0) | 0x8000ull; if (c) { goto L_1bab48; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff02eu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2fecu)));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x2ffcu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(5) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(6) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x2394u), BZ_W(0));
L_1bab48:;
    { return; }
}
TMB_RESUMES(0x1bab00, 0x1bab48u);

// GetWreckingBallReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1bab50, "GetWreckingBallReticle__7WeaponsP6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bab68u: goto L_1bab68;
    case 0x1bab94u: goto L_1bab94;
    case 0x1babd8u: goto L_1babd8;
    case 0x1babf0u: goto L_1babf0;
    case 0x1babf8u: goto L_1babf8;
    case 0x1bac08u: goto L_1bac08;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xb020ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bab68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xfffffff0u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1bab94; } }
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(9); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(0)); goto L_1babf0; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_1babf0;
L_1bab94:;
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1bab68u)) return; goto L_1bab68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1bac08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1bac08; } }
    BZ_D(2) = BZ_D(0) | 0xb020ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
L_1babd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1babf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xfffffff0u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, BZ_W(4), BZ_W(7));
L_1babf0:;
    { st<uint32_t>(call, (BZ_W(5) + 0x48u), BZ_W(6)); return; }
L_1babf8:;
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1babd8u)) return; goto L_1babd8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1bac08:;
    { st<uint32_t>(call, (BZ_W(5) + 0x48u), BZ_W(2)); return; }
}
TMB_RESUMES(0x1bab50, 0x1bab68u, 0x1bab94u, 0x1babd8u, 0x1babf0u, 0x1babf8u, 0x1bac08u);

// ClearWreckingBallReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1bac10, "ClearWreckingBallReticle__7WeaponsP6Weapon", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bac44u: goto L_1bac44;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x48u)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(4) + BZ_D(0); if (c) { goto L_1bac44; } }
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x3020u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x48u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3010u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1bac44:;
    { return; }
}
TMB_RESUMES(0x1bac10, 0x1bac44u);

}
