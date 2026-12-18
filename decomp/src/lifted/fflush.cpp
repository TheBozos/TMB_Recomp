// TMB decompilation: fflush, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// fflush
TMB_ROUTINE(0x221160, "fflush", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221190u: goto L_221190;
    case 0x221198u: goto L_221198;
    case 0x2211b8u: goto L_2211b8;
    case 0x2211c8u: goto L_2211c8;
    case 0x2211ccu: goto L_2211cc;
    case 0x2211ecu: goto L_2211ec;
    case 0x221200u: goto L_221200;
    case 0x221218u: goto L_221218;
    case 0x221220u: goto L_221220;
    case 0x221234u: goto L_221234;
    case 0x221248u: goto L_221248;
    case 0x22124cu: goto L_22124c;
    case 0x221250u: goto L_221250;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(17) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_221198; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = 0x220000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1160u); if (call.callGuest(8, 0x21c568u, 0x221190u)) return; // _fwalk
L_221190:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_221250;
L_221198:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x54u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u))); goto L_2211b8; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u)));
L_2211b8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xcu)))); goto L_2211cc; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0); if (call.callGuest(8, 0x21c4d8u, 0x2211c8u)) return; // __sinit
L_2211c8:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xcu))));
L_2211cc:;
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_22124c; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(18) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_221200; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_221250;
L_2211ec:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) | 0x40ull;
    st<uint16_t>(call, (BZ_W(17) + 0xcu), static_cast<uint16_t>(BZ_W(3))); goto L_22124c;
L_221200:;
    BZ_D(3) = BZ_D(3) & 0x3ull;
    st<uint32_t>(call, BZ_W(17), BZ_W(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(2) - BZ_W(18)); if (c) { goto L_221218; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_221218:;
    { const bool c = BZ_SD(16) <= 0; st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4)); if (c) { goto L_221248; } }
L_221220:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x24u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const uint32_t target = BZ_W(2); BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, target, 0x221234u)) return; }
L_221234:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(3)); if (c) { if (call.checkpoint(32, 0x2211ecu)) return; goto L_2211ec; } }
    { const bool c = BZ_SD(16) > 0; BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(3)); if (c) { if (call.checkpoint(32, 0x221220u)) return; goto L_221220; } }
L_221248:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_22124c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_221250:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x221160, 0x221190u, 0x221198u, 0x2211b8u, 0x2211c8u, 0x2211ccu, 0x2211ecu, 0x221200u, 0x221218u, 0x221220u, 0x221234u, 0x221248u, 0x22124cu, 0x221250u);

}
