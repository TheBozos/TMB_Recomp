// TMB decompilation: tmmemcard, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
}
