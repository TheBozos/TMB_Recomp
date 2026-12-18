// TMB decompilation: memCard, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
}
