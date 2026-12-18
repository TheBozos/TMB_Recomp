// TMB decompilation: sf_sin, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// sinf
TMB_ROUTINE(0x213aa0, "sinf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213ad8u: goto L_213ad8;
    case 0x213ae0u: goto L_213ae0;
    case 0x213afcu: goto L_213afc;
    case 0x213b04u: goto L_213b04;
    case 0x213b2cu: goto L_213b2c;
    case 0x213b3cu: goto L_213b3c;
    case 0x213b48u: goto L_213b48;
    case 0x213b50u: goto L_213b50;
    case 0x213b5cu: goto L_213b5c;
    case 0x213b64u: goto L_213b64;
    case 0x213b70u: goto L_213b70;
    case 0x213b78u: goto L_213b78;
    case 0x213b80u: goto L_213b80;
    case 0x213b84u: goto L_213b84;
    case 0x213b88u: goto L_213b88;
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
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_213ae0; } }
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x216228u, 0x213ad8u)) return;
L_213ad8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_213b88;
L_213ae0:;
    BZ_D(2) = 0x7f7f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_213afc; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(12)); goto L_213b84;
L_213afc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x215268u, 0x213b04u)) return;
L_213b04:;
    BZ_D(3) = BZ_D(2) & 0x3ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_213b50; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_213b2c; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_213b3c; } }
     goto L_213b78;
L_213b2c:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_213b64; } }
     goto L_213b78;
L_213b3c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x216228u, 0x213b48u)) return;
L_213b48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_213b88;
L_213b50:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x215780u, 0x213b5cu)) return;
L_213b5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_213b88;
L_213b64:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x216228u, 0x213b70u)) return;
L_213b70:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u; goto L_213b84;
L_213b78:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x215780u, 0x213b80u)) return;
L_213b80:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
L_213b84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_213b88:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x213aa0, 0x213ad8u, 0x213ae0u, 0x213afcu, 0x213b04u, 0x213b2cu, 0x213b3cu, 0x213b48u, 0x213b50u, 0x213b5cu, 0x213b64u, 0x213b70u, 0x213b78u, 0x213b80u, 0x213b84u, 0x213b88u);

}
