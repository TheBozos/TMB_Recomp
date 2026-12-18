// TMB decompilation: makebuf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __smakebuf
TMB_ROUTINE(0x221c20, "__smakebuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221c5cu: goto L_221c5c;
    case 0x221c74u: goto L_221c74;
    case 0x221c84u: goto L_221c84;
    case 0x221c94u: goto L_221c94;
    case 0x221cd0u: goto L_221cd0;
    case 0x221cd4u: goto L_221cd4;
    case 0x221cd8u: goto L_221cd8;
    case 0x221cdcu: goto L_221cdc;
    case 0x221ce8u: goto L_221ce8;
    case 0x221d14u: goto L_221d14;
    case 0x221d44u: goto L_221d44;
    case 0x221d58u: goto L_221d58;
    case 0x221d5cu: goto L_221d5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_221c5c; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x43u);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(3));
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_221d58;
L_221c5c:;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xeu))));
    { const bool c = BZ_SD(5) < 0; BZ_D(2) = BZ_D(3) | 0x800ull; if (c) { goto L_221c84; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x223118u, 0x221c74u)) return; // _fstat_r
L_221c74:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_221c94; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = BZ_D(3) | 0x800ull;
L_221c84:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x400u); goto L_221cdc;
L_221c94:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(17) = BZ_D(2) & 0xf000ull;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = BZ_D(17) ^ 0x2000ull;
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(17) = BZ_D(3) < 0x1ull ? 1u : 0u; if (c) { goto L_221cd0; } }
    BZ_D(2) = 0x220000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffd848u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu)); if (c) { goto L_221cd4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(18));
    BZ_D(2) = BZ_D(2) | 0x400ull; goto L_221cd8;
L_221cd0:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
L_221cd4:;
    BZ_D(2) = BZ_D(2) | 0x800ull;
L_221cd8:;
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
L_221cdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x400u); if (call.callGuest(8, 0x21c890u, 0x221ce8u)) return;
L_221ce8:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu)); if (c) { goto L_221d14; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x43u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0x2ull;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3));
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, BZ_W(16), BZ_W(4)); goto L_221d58;
L_221d14:;
    BZ_D(3) = 0x220000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc4b8u);
    BZ_D(2) = BZ_D(2) | 0x80ull;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x3cu), BZ_W(3));
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(18));
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(5)); if (c) { goto L_221d58; } }
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xeu)))); if (call.callGuest(8, 0x223ca8u, 0x221d44u)) return; // isatty
L_221d44:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_221d5c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = BZ_D(2) | 0x1ull;
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
L_221d58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_221d5c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x221c20, 0x221c5cu, 0x221c74u, 0x221c84u, 0x221c94u, 0x221cd0u, 0x221cd4u, 0x221cd8u, 0x221cdcu, 0x221ce8u, 0x221d14u, 0x221d44u, 0x221d58u, 0x221d5cu);

}
