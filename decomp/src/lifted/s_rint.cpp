// TMB decompilation: s_rint, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// rint
TMB_ROUTINE(0x216390, "rint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216454u: goto L_216454;
    case 0x216460u: goto L_216460;
    case 0x216488u: goto L_216488;
    case 0x2164c0u: goto L_2164c0;
    case 0x2164d4u: goto L_2164d4;
    case 0x2164f4u: goto L_2164f4;
    case 0x2164fcu: goto L_2164fc;
    case 0x216514u: goto L_216514;
    case 0x21651cu: goto L_21651c;
    case 0x216538u: goto L_216538;
    case 0x216564u: goto L_216564;
    case 0x216570u: goto L_216570;
    case 0x216574u: goto L_216574;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(7) = BZ_D(2) << 32;
    BZ_D(7) = static_cast<uint64_t>(BZ_SD(7) >> 32);
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 20));
    BZ_D(3) = BZ_D(2) & 0x7ffull;
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0xfffffc01u);
    BZ_D(2) = BZ_SD(8) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(6) >> 31); if (c) { goto L_2164d4; } }
    { const bool c = BZ_SD(8) >= 0; BZ_D(2) = 0xf0000ull; if (c) { goto L_216488; } }
    BZ_D(18) = 0x7fff0000ull;
    BZ_D(18) = BZ_D(18) | 0xffffull;
    BZ_D(2) = BZ_D(6) & BZ_D(18);
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0xf0000ull; if (c) { goto L_216514; } }
    BZ_D(3) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0x80000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(6) = BZ_D(6) & BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(7));
    BZ_D(2) = BZ_D(7) | BZ_D(2);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 12);
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = 0xffffffffffff0000ull;
    BZ_D(17) = BZ_D(17) >> 32;
    BZ_D(2) = BZ_D(6) << 32;
    BZ_D(3) = BZ_D(3) & BZ_D(17);
    BZ_D(5) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5da8u); // TWO52
    BZ_D(2) = bozo::sx32(BZ_W(19) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x216454u)) return; // dpadd
L_216454:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x216460u)) return; // dpsub
L_216460:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = BZ_D(6) & BZ_D(18);
    BZ_D(2) = bozo::sx32(BZ_W(19) << 31);
    BZ_D(4) = BZ_D(4) & BZ_D(17);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = BZ_D(4) + BZ_D(0); goto L_216570;
L_216488:;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(8) & 31u)));
    BZ_D(3) = BZ_D(6) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(7);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) >> 1); if (c) { goto L_216514; } }
    BZ_D(2) = BZ_D(6) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u); if (c) { goto L_216538; } }
    { const bool c = BZ_D(8) != BZ_D(2); BZ_D(3) = ~(BZ_D(0) | BZ_D(4)); if (c) { goto L_2164c0; } }
    BZ_D(7) = 0x40000000ull; goto L_216538;
L_2164c0:;
    BZ_D(2) = 0x20000ull;
    BZ_D(3) = BZ_D(6) & BZ_D(3);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(8) & 31u)));
    BZ_D(6) = BZ_D(3) | BZ_D(2); goto L_216538;
L_2164d4:;
    BZ_D(2) = BZ_SD(8) < 52ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(3) + 0xfffffbedu); goto L_2164fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x400u);
    { const bool c = BZ_D(8) != BZ_D(2); BZ_D(2) = BZ_D(5) + BZ_D(0); if (c) { goto L_216570; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2164f4u)) return; // dpadd
L_2164f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_216574;
L_2164fc:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(2) >> (BZ_W(8) & 31u));
    BZ_D(3) = BZ_D(7) & BZ_D(4);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) >> 1); if (c) { goto L_21651c; } }
L_216514:;
    BZ_D(2) = BZ_D(5) + BZ_D(0); goto L_216570;
L_21651c:;
    BZ_D(2) = BZ_D(7) & BZ_D(4);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ~(BZ_D(0) | BZ_D(4)); if (c) { goto L_216538; } }
    BZ_D(2) = 0x40000000ull;
    BZ_D(3) = BZ_D(7) & BZ_D(3);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(8) & 31u)));
    BZ_D(7) = BZ_D(3) | BZ_D(2);
L_216538:;
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(9) = BZ_D(6) << 32;
    BZ_D(5) = BZ_D(9) | BZ_D(2);
    BZ_D(3) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5da8u); // TWO52
    BZ_D(2) = bozo::sx32(BZ_W(19) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x216564u)) return; // dpadd
L_216564:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x216570u)) return; // dpsub
L_216570:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_216574:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x216390, 0x216454u, 0x216460u, 0x216488u, 0x2164c0u, 0x2164d4u, 0x2164f4u, 0x2164fcu, 0x216514u, 0x21651cu, 0x216538u, 0x216564u, 0x216570u, 0x216574u);

}
