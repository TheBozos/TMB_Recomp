// TMB decompilation: ef_atan2, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __ieee754_atan2f
TMB_ROUTINE(0x2146f0, "__ieee754_atan2f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x214738u: goto L_214738;
    case 0x214744u: goto L_214744;
    case 0x214754u: goto L_214754;
    case 0x21475cu: goto L_21475c;
    case 0x214790u: goto L_214790;
    case 0x214798u: goto L_214798;
    case 0x2147a0u: goto L_2147a0;
    case 0x2147c8u: goto L_2147c8;
    case 0x2147f8u: goto L_2147f8;
    case 0x214810u: goto L_214810;
    case 0x214824u: goto L_214824;
    case 0x214838u: goto L_214838;
    case 0x21484cu: goto L_21484c;
    case 0x214860u: goto L_214860;
    case 0x214880u: goto L_214880;
    case 0x214898u: goto L_214898;
    case 0x2148a4u: goto L_2148a4;
    case 0x2148b0u: goto L_2148b0;
    case 0x2148c4u: goto L_2148c4;
    case 0x2148d8u: goto L_2148d8;
    case 0x214900u: goto L_214900;
    case 0x214910u: goto L_214910;
    case 0x214928u: goto L_214928;
    case 0x214930u: goto L_214930;
    case 0x214934u: goto L_214934;
    case 0x214938u: goto L_214938;
    case 0x214958u: goto L_214958;
    case 0x214968u: goto L_214968;
    case 0x214970u: goto L_214970;
    case 0x21497cu: goto L_21497c;
    case 0x2149a4u: goto L_2149a4;
    case 0x2149c8u: goto L_2149c8;
    case 0x2149ccu: goto L_2149cc;
    case 0x2149d0u: goto L_2149d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = bozo::sx32(BZ_F(13));
    BZ_F(0) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(7) & BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = BZ_D(6) & BZ_D(2);
    BZ_D(3) = 0x7f800000ull;
    BZ_D(2) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_214738; } }
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x3f800000ull; if (c) { goto L_214744; } }
L_214738:;
    BZ_F(1) = BZ_W(8);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_2149c8;
L_214744:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 30)); if (c) { goto L_21475c; } }
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x213530u, 0x214754u)) return; // atanf
L_214754:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_21475c:;
    BZ_D(3) = bozo::sx32(BZ_W(6) >> 31);
    BZ_D(2) = BZ_D(2) & 0x2ull;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = BZ_D(3) | BZ_D(2); if (c) { goto L_214798; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 3ll ? 1u : 0u; if (c) { goto L_2148b0; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_214790; } }
    { const bool c = BZ_D(16) == BZ_D(2);  if (c) { goto L_2148c4; } }
     goto L_214798;
L_214790:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_2149cc; } }
L_214798:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = 0x7f800000ull; if (c) { goto L_2147c8; } }
L_2147a0:;
    BZ_D(1) = 0x3fc90000ull;
    BZ_D(1) = BZ_D(1) | 0xfdbull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_SD(6) >= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_2149cc; } }
    BZ_D(1) = 0xffffffffbfc90000ull;
    BZ_D(1) = BZ_D(1) | 0xfdbull;
    BZ_F(0) = BZ_W(1);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_2149d0;
L_2147c8:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = 0x7f800000ull; if (c) { goto L_2148d8; } }
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_214860; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_214824; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_2147f8; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = 0x7f800000ull; if (c) { goto L_214810; } }
     goto L_2148d8;
L_2147f8:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_214838; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = 0x7f800000ull; if (c) { goto L_21484c; } }
     goto L_2148d8;
L_214810:;
    BZ_D(1) = 0x3f490000ull;
    BZ_D(1) = BZ_D(1) | 0xfdbull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_214824:;
    BZ_D(1) = 0xffffffffbf490000ull;
    BZ_D(1) = BZ_D(1) | 0xfdbull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_214838:;
    BZ_D(1) = 0x40160000ull;
    BZ_D(1) = BZ_D(1) | 0xcbe4ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_21484c:;
    BZ_D(1) = 0xffffffffc0160000ull;
    BZ_D(1) = BZ_D(1) | 0xcbe4ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_214860:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_2148a4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_214880; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = 0x7f800000ull; if (c) { goto L_214898; } }
     goto L_2148d8;
L_214880:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_2148b0; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = 0x7f800000ull; if (c) { goto L_2148c4; } }
     goto L_2148d8;
L_214898:;
    BZ_F(0) = BZ_W(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_2148a4:;
    BZ_D(2) = 0x4f0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x58b8u)); goto L_2149c8;
L_2148b0:;
    BZ_D(1) = 0x40490000ull;
    BZ_D(1) = BZ_D(1) | 0xfdaull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_2148c4:;
    BZ_D(1) = 0xffffffffc0490000ull;
    BZ_D(1) = BZ_D(1) | 0xfdaull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_2148d8:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(5)); if (c) { if (call.checkpoint(32, 0x2147a0u)) return; goto L_2147a0; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 23));
    BZ_D(3) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_214900; } }
    BZ_D(3) = 0x3fc90000ull;
    BZ_D(3) = BZ_D(3) | 0xfdcull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_214938;
L_214900:;
    { const bool c = BZ_SD(7) >= 0; BZ_D(2) = BZ_SD(2) < -60ll ? 1u : 0u; if (c) { goto L_214910; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_214934; } }
L_214910:;
    BZ_F(2) = BZ_W(8);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
     if (call.callGuest(8, 0x213998u, 0x214928u)) return; // fabsf
L_214928:;
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x213530u, 0x214930u)) return; // atanf
L_214930:;
    BZ_D(3) = bozo::sx32(BZ_F(0));
L_214934:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_214938:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_214968; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_214958; } }
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_214970; } }
     goto L_2149a4;
L_214958:;
    { const bool c = BZ_D(16) == BZ_D(2);  if (c) { goto L_21497c; } }
     goto L_2149a4;
L_214968:;
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) ^ BZ_D(2);
L_214970:;
    BZ_F(0) = BZ_W(3);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2149cc;
L_21497c:;
    BZ_D(1) = 0x34220000ull;
    BZ_D(1) = BZ_D(1) | 0x2168ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = BZ_W(3);
    BZ_D(1) = 0x40490000ull;
    BZ_D(1) = BZ_D(1) | 0xfdaull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_2149c8;
L_2149a4:;
    BZ_D(1) = 0x34220000ull;
    BZ_D(1) = BZ_D(1) | 0x2168ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = BZ_W(3);
    BZ_D(1) = 0x40490000ull;
    BZ_D(1) = BZ_D(1) | 0xfdaull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
L_2149c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_2149cc:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_2149d0:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x2146f0, 0x214738u, 0x214744u, 0x214754u, 0x21475cu, 0x214790u, 0x214798u, 0x2147a0u, 0x2147c8u, 0x2147f8u, 0x214810u, 0x214824u, 0x214838u, 0x21484cu, 0x214860u, 0x214880u, 0x214898u, 0x2148a4u, 0x2148b0u, 0x2148c4u, 0x2148d8u, 0x214900u, 0x214910u, 0x214928u, 0x214930u, 0x214934u, 0x214938u, 0x214958u, 0x214968u, 0x214970u, 0x21497cu, 0x2149a4u, 0x2149c8u, 0x2149ccu, 0x2149d0u);

}
