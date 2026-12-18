// TMB decompilation: stdio, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __sread
TMB_ROUTINE(0x21d760, "__sread", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d788u: goto L_21d788;
    case 0x21d7a8u: goto L_21d7a8;
    case 0x21d7b0u: goto L_21d7b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xeu)))); if (call.callGuest(8, 0x222fb0u, 0x21d788u)) return; // _read_r
L_21d788:;
    BZ_D(3) = BZ_D(2) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu)); goto L_21d7a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(2)); goto L_21d7b0;
L_21d7a8:;
    BZ_D(2) = BZ_D(2) & 0xefffull;
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
L_21d7b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21d760, 0x21d788u, 0x21d7a8u, 0x21d7b0u);

// __swrite
TMB_ROUTINE(0x21d7c8, "__swrite", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d808u: goto L_21d808;
    case 0x21d828u: goto L_21d828;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_21d808; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xeu))));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x221bc0u, 0x21d808u)) return; // _lseek_r
L_21d808:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xeu))));
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & 0xefffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2))); if (call.callGuest(8, 0x21fbb0u, 0x21d828u)) return; // _write_r
L_21d828:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x21d7c8, 0x21d808u, 0x21d828u);

// __sseek
TMB_ROUTINE(0x21d848, "__sseek", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d870u: goto L_21d870;
    case 0x21d888u: goto L_21d888;
    case 0x21d898u: goto L_21d898;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xeu)))); if (call.callGuest(8, 0x221bc0u, 0x21d870u)) return; // _lseek_r
L_21d870:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu)); if (c) { goto L_21d888; } }
    BZ_D(2) = BZ_D(2) & 0xefffull; goto L_21d898;
L_21d888:;
    BZ_D(3) = BZ_D(4) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0x1000ull;
L_21d898:;
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21d848, 0x21d870u, 0x21d888u, 0x21d898u);

// __sclose
TMB_ROUTINE(0x21d8b0, "__sclose", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d8c4u: goto L_21d8c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0xeu))));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x54u))); if (call.callGuest(8, 0x21fd20u, 0x21d8c4u)) return; // _close_r
L_21d8c4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21d8b0, 0x21d8c4u);

}
