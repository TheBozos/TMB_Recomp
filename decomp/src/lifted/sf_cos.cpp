// TMB decompilation: sf_cos, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// cosf
TMB_ROUTINE(0x2138b0, "cosf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2138e8u: goto L_2138e8;
    case 0x2138f0u: goto L_2138f0;
    case 0x21390cu: goto L_21390c;
    case 0x213914u: goto L_213914;
    case 0x21393cu: goto L_21393c;
    case 0x21394cu: goto L_21394c;
    case 0x213954u: goto L_213954;
    case 0x21395cu: goto L_21395c;
    case 0x21396cu: goto L_21396c;
    case 0x213974u: goto L_213974;
    case 0x21397cu: goto L_21397c;
    case 0x213984u: goto L_213984;
    case 0x21398cu: goto L_21398c;
    case 0x213990u: goto L_213990;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_F(12));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = 0x3f490000ull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0xfd8ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_2138f0; } }
    BZ_F(13) = BZ_W(0);
     if (call.callGuest(8, 0x215780u, 0x2138e8u)) return;
L_2138e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_213990;
L_2138f0:;
    BZ_D(2) = 0x7f7f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_21390c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(12)); goto L_21398c;
L_21390c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x215268u, 0x213914u)) return;
L_213914:;
    BZ_D(3) = BZ_D(2) & 0x3ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_21395c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_21393c; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_21394c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_213984;
L_21393c:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_213974; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_213984;
L_21394c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x215780u, 0x213954u)) return;
L_213954:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_213990;
L_21395c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x216228u, 0x21396cu)) return;
L_21396c:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u; goto L_21398c;
L_213974:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x215780u, 0x21397cu)) return;
L_21397c:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u; goto L_21398c;
L_213984:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x216228u, 0x21398cu)) return;
L_21398c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_213990:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x2138b0, 0x2138e8u, 0x2138f0u, 0x21390cu, 0x213914u, 0x21393cu, 0x21394cu, 0x213954u, 0x21395cu, 0x21396cu, 0x213974u, 0x21397cu, 0x213984u, 0x21398cu, 0x213990u);

}
