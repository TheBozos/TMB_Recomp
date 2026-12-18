// TMB decompilation: e_sqrt, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __ieee754_sqrt
TMB_ROUTINE(0x2143e8, "__ieee754_sqrt", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x214434u: goto L_214434;
    case 0x214440u: goto L_214440;
    case 0x214448u: goto L_214448;
    case 0x214478u: goto L_214478;
    case 0x214484u: goto L_214484;
    case 0x21448cu: goto L_21448c;
    case 0x2144a0u: goto L_2144a0;
    case 0x2144c0u: goto L_2144c0;
    case 0x2144d0u: goto L_2144d0;
    case 0x2144f4u: goto L_2144f4;
    case 0x2144fcu: goto L_2144fc;
    case 0x214510u: goto L_214510;
    case 0x214540u: goto L_214540;
    case 0x214570u: goto L_214570;
    case 0x21458cu: goto L_21458c;
    case 0x2145a8u: goto L_2145a8;
    case 0x2145d4u: goto L_2145d4;
    case 0x2145dcu: goto L_2145dc;
    case 0x2145f4u: goto L_2145f4;
    case 0x214604u: goto L_214604;
    case 0x214608u: goto L_214608;
    case 0x21463cu: goto L_21463c;
    case 0x214660u: goto L_214660;
    case 0x214668u: goto L_214668;
    case 0x214688u: goto L_214688;
    case 0x214690u: goto L_214690;
    case 0x214694u: goto L_214694;
    case 0x2146c8u: goto L_2146c8;
    case 0x2146ccu: goto L_2146cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(19) = 0xffffffff80000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(7) = BZ_D(2) << 32;
    BZ_D(7) = static_cast<uint64_t>(BZ_SD(7) >> 32);
    BZ_D(3) = 0x7ff00000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(3); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17)); if (c) { goto L_214448; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x214434u)) return; // dpmul
L_214434:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x214440u)) return; // dpadd
L_214440:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_2146cc;
L_214448:;
    { const bool c = BZ_SD(6) > 0; BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 20)); if (c) { goto L_21448c; } }
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_2146c8; } }
    { const bool c = BZ_SD(6) >= 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_21448c; } }
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x214478u)) return; // dpsub
L_214478:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x214484u)) return; // dpdiv
L_214484:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_2146cc;
L_21448c:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = 0xf0000ull; if (c) { goto L_214510; } }
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(2) = 0x100000ull; if (c) { goto L_2144c0; } }
L_2144a0:;
    BZ_D(2) = bozo::sx32(BZ_W(7) >> 11);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffebu);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 21);
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2144a0u)) return; goto L_2144a0; } }
    BZ_D(2) = 0x100000ull;
L_2144c0:;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_2144f4; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x1u);
L_2144d0:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 1);
    BZ_D(2) = 0x100000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2144d0u)) return; goto L_2144d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(4)); goto L_2144fc;
L_2144f4:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(4));
L_2144fc:;
    BZ_D(5) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(7) >> (BZ_W(2) & 31u));
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(7) = bozo::sx32(BZ_W(7) << (BZ_W(4) & 31u));
    BZ_D(2) = 0xf0000ull;
L_214510:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffc01u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0x100000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(3) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(2) | BZ_D(4); if (c) { goto L_214540; } }
    BZ_D(2) = BZ_D(7) & BZ_D(19);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
L_214540:;
    BZ_D(2) = BZ_D(7) & BZ_D(19);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(21) = bozo::sx32(BZ_W(5) << 20);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = 0x200000ull;
L_214570:;
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(9));
    BZ_D(2) = BZ_SD(6) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(7) & BZ_D(19); if (c) { goto L_21458c; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(4));
    BZ_D(10) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(9));
L_21458c:;
    BZ_D(9) = bozo::sx32(BZ_W(9) >> 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x214570u)) return; goto L_214570; } }
    BZ_D(9) = 0xffffffff80000000ull;
L_2145a8:;
    BZ_D(4) = BZ_D(10) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(11) + BZ_W(9)); if (c) { goto L_2145d4; } }
    { const bool c = BZ_D(4) != BZ_D(6); BZ_D(2) = BZ_D(7) & BZ_D(19); if (c) { goto L_214604; } }
    BZ_D(8) = BZ_D(7) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(8) != BZ_D(0); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) >> 1); goto L_214608; } }
    BZ_D(11) = bozo::sx32(BZ_W(5) + BZ_W(9)); goto L_2145dc;
L_2145d4:;
    BZ_D(8) = BZ_D(7) < BZ_D(5) ? 1u : 0u;
    BZ_D(11) = bozo::sx32(BZ_W(5) + BZ_W(9));
L_2145dc:;
    BZ_D(2) = BZ_D(5) & BZ_D(19);
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(4)); if (c) { goto L_2145f4; } }
    BZ_D(3) = BZ_D(11) & BZ_D(19);
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(10) = BZ_D(2);
L_2145f4:;
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(8));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(9));
    BZ_D(2) = BZ_D(7) & BZ_D(19);
L_214604:;
    BZ_D(9) = bozo::sx32(BZ_W(9) >> 1);
L_214608:;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x2145a8u)) return; goto L_2145a8; } }
    BZ_D(2) = BZ_D(6) | BZ_D(7);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(17) >> 1); if (c) { goto L_214694; } }
    BZ_D(16) = BZ_D(0) | 0xffc0ull;
    BZ_D(16) = BZ_D(16) << 46;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21463cu)) return; // dpcmp
L_21463c:;
    { const bool c = BZ_SD(2) < 0; BZ_D(7) = bozo::sx32(BZ_W(17) >> 1); if (c) { goto L_214694; } }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_214660; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_214690;
L_214660:;
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x214668u)) return; // dpcmp
L_214668:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(3) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_214688; } }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffeull;
    BZ_D(2) = BZ_D(17) ^ BZ_D(2);
    if (BZ_D(2) == 0) BZ_D(18) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2u); goto L_214690;
L_214688:;
    BZ_D(2) = BZ_D(17) & 0x1ull;
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
L_214690:;
    BZ_D(7) = bozo::sx32(BZ_W(17) >> 1);
L_214694:;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(18) >> 1));
    BZ_D(2) = 0x3fe00000ull;
    BZ_D(5) = BZ_D(18) & 0x1ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(7) | BZ_D(19);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(21));
    if (BZ_D(5) != 0) BZ_D(7) = BZ_D(4);
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(20) = BZ_D(6) << 32;
    BZ_D(16) = BZ_D(20) | BZ_D(2);
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_2146c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_2146cc:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x2143e8, 0x214434u, 0x214440u, 0x214448u, 0x214478u, 0x214484u, 0x21448cu, 0x2144a0u, 0x2144c0u, 0x2144d0u, 0x2144f4u, 0x2144fcu, 0x214510u, 0x214540u, 0x214570u, 0x21458cu, 0x2145a8u, 0x2145d4u, 0x2145dcu, 0x2145f4u, 0x214604u, 0x214608u, 0x21463cu, 0x214660u, 0x214668u, 0x214688u, 0x214690u, 0x214694u, 0x2146c8u, 0x2146ccu);

}
