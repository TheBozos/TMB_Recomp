// TMB decompilation: mallocr, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// malloc_extend_top
TMB_ROUTINE(0x21c638, "malloc_extend_top", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c6d8u: goto L_21c6d8;
    case 0x21c6e4u: goto L_21c6e4;
    case 0x21c704u: goto L_21c704;
    case 0x21c734u: goto L_21c734;
    case 0x21c748u: goto L_21c748;
    case 0x21c750u: goto L_21c750;
    case 0x21c76cu: goto L_21c76c;
    case 0x21c770u: goto L_21c770;
    case 0x21c798u: goto L_21c798;
    case 0x21c7e8u: goto L_21c7e8;
    case 0x21c82cu: goto L_21c82c;
    case 0x21c848u: goto L_21c848;
    case 0x21c85cu: goto L_21c85c;
    case 0x21c860u: goto L_21c860;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x42a0u); // o__malloc_av_
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(6) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(5) = BZ_D(5) << 32;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(5) = BZ_D(5) >> 32;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(22) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = 0xffffffffffff0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(16) = BZ_D(16) | 0xffffull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x46b0u)); // o__malloc_top_pad
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = BZ_D(2) | 0xfffcull;
    BZ_D(5) = BZ_D(5) + BZ_D(3);
    BZ_D(19) = BZ_D(6) & BZ_D(2);
    BZ_D(5) = BZ_D(5) + 0x10ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x46b8u))); // o__malloc_sbrk_base
    BZ_D(18) = BZ_D(5) << 32;
    BZ_D(18) = static_cast<uint64_t>(BZ_SD(18) >> 32);
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(21) = bozo::sx32(BZ_W(20) + BZ_W(19)); if (c) { goto L_21c6d8; } }
    BZ_D(2) = BZ_D(18) << 32;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffff000u);
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(2) = BZ_D(2) + 0xfffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(18) = BZ_D(2) << 32;
    BZ_D(18) = static_cast<uint64_t>(BZ_SD(18) >> 32);
L_21c6d8:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d258u, 0x21c6e4u)) return; // _sbrk_r
L_21c6e4:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(16); BZ_D(2) = BZ_D(17) < BZ_D(21) ? 1u : 0u; if (c) { goto L_21c85c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_21c704; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x42a0u);
    { const bool c = BZ_D(20) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_21c860; } }
L_21c704:;
    BZ_D(30) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x46d0u))); // o__malloc_current_mallinfo
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    { const bool c = BZ_D(17) != BZ_D(21); st<uint32_t>(call, (BZ_W(30) + 0x46d0u), BZ_W(3)); if (c) { goto L_21c734; } } // o__malloc_current_mallinfo
    BZ_D(5) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x42a0u); // o__malloc_av_
    BZ_D(2) = BZ_D(2) | 0x1ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2)); goto L_21c82c;
L_21c734:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x46b8u)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(17) - BZ_W(21)); if (c) { goto L_21c748; } }
    st<uint32_t>(call, (BZ_W(22) + 0x46b8u), BZ_W(17)); goto L_21c750;
L_21c748:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(30) + 0x46d0u), BZ_W(2));
L_21c750:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(5) = BZ_D(2) & 0xfull;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_21c76c; } }
    BZ_D(16) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(16)); goto L_21c770;
L_21c76c:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
L_21c770:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(2) = BZ_D(2) & 0xfffull;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(3) = BZ_D(3) - BZ_D(2);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d258u, 0x21c798u)) return; // _sbrk_r
L_21c798:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(17)); if (c) { goto L_21c85c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x46d0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x42a0u); // o__malloc_av_
    BZ_D(2) = BZ_D(2) | 0x1ull;
    st<uint32_t>(call, (BZ_W(30) + 0x46d0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    { const bool c = BZ_D(20) == BZ_D(4); st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(17)); if (c) { goto L_21c82c; } }
    BZ_D(2) = BZ_D(19) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21c7e8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); goto L_21c85c;
L_21c7e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xfffffff4u);
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(19) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = BZ_D(3) & 0x1ull;
    BZ_D(3) = BZ_D(3) | BZ_D(19);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
    BZ_D(3) = BZ_D(19) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2)); if (c) { goto L_21c82c; } }
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x8u); if (call.callGuest(8, 0x221268u, 0x21c82cu)) return;
L_21c82c:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x46d0u)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x46c0u)); // o__malloc_max_sbrked_mem
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_21c848; } }
    st<uint64_t>(call, (BZ_W(5) + 0x46c0u), BZ_D(3)); // o__malloc_max_sbrked_mem
L_21c848:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x46c8u)); // o__malloc_max_total_mem
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint64_t>(call, (BZ_W(3) + 0x46c8u), BZ_D(4)); goto L_21c85c; } } // o__malloc_max_total_mem
L_21c85c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_21c860:;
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
TMB_RESUMES(0x21c638, 0x21c6d8u, 0x21c6e4u, 0x21c704u, 0x21c734u, 0x21c748u, 0x21c750u, 0x21c76cu, 0x21c770u, 0x21c798u, 0x21c7e8u, 0x21c82cu, 0x21c848u, 0x21c85cu, 0x21c860u);

// _malloc_trim_r
TMB_ROUTINE(0x221588, "_malloc_trim_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2215b0u: goto L_2215b0;
    case 0x2215ecu: goto L_2215ec;
    case 0x2215f8u: goto L_2215f8;
    case 0x221610u: goto L_221610;
    case 0x221638u: goto L_221638;
    case 0x221654u: goto L_221654;
    case 0x221690u: goto L_221690;
    case 0x221698u: goto L_221698;
    case 0x2216a0u: goto L_2216a0;
    case 0x2216d0u: goto L_2216d0;
    case 0x2216d4u: goto L_2216d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19)); if (call.callGuest(8, 0x21d178u, 0x2215b0u)) return; // __malloc_lock
L_2215b0:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x42a0u); // o__malloc_av_
    BZ_D(3) = BZ_D(3) | 0xfffcull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = BZ_D(16) >> 32;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(17) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(17) - BZ_D(16);
    BZ_D(4) = BZ_D(16) + 0xfefull; if (call.callGuest(8, 0x2297b8u, 0x2215ecu)) return; // __udivdi3
L_2215ec:;
    BZ_D(4) = BZ_D(2) + 0xffffffffffffffffull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1000u); if (call.callGuest(8, 0x217ae8u, 0x2215f8u)) return; // __muldi3
L_2215f8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < 4096ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_221690; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d258u, 0x221610u)) return; // _sbrk_r
L_221610:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(4) = BZ_D(17) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_221690; } }
    BZ_D(19) = BZ_D(16) << 32;
    BZ_D(19) = static_cast<uint64_t>(BZ_SD(19) >> 32);
    BZ_D(5) = bozo::sx32(BZ_W(0) - BZ_W(19)); if (call.callGuest(8, 0x21d258u, 0x221638u)) return; // _sbrk_r
L_221638:;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2216a0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d258u, 0x221654u)) return; // _sbrk_r
L_221654:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(5) - BZ_W(6));
    BZ_D(2) = BZ_SD(17) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_221690; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x46b8u)));
    BZ_D(2) = BZ_D(17) | BZ_D(2);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(5) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x46d0u), BZ_W(3)); // o__malloc_current_mallinfo
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
L_221690:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d180u, 0x221698u)) return; // __malloc_unlock
L_221698:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_2216d4;
L_2216a0:;
    BZ_D(2) = BZ_D(17) - BZ_D(16);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x46d0u))); // o__malloc_current_mallinfo
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x46d0u), BZ_W(2)); if (call.callGuest(8, 0x21d180u, 0x2216d0u)) return; // __malloc_unlock
L_2216d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_2216d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x221588, 0x2215b0u, 0x2215ecu, 0x2215f8u, 0x221610u, 0x221638u, 0x221654u, 0x221690u, 0x221698u, 0x2216a0u, 0x2216d0u, 0x2216d4u);

}
