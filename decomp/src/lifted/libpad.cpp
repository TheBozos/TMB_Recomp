// TMB decompilation: libpad, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _send_to_iop
TMB_ROUTINE(0x204e80, "_send_to_iop", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x204ed8u: goto L_204ed8;
    case 0x204ef4u: goto L_204ef4;
    case 0x204efcu: goto L_204efc;
    case 0x204f28u: goto L_204f28;
    case 0x204f48u: goto L_204f48;
    case 0x204f6cu: goto L_204f6c;
    case 0x204f70u: goto L_204f70;
    case 0x204f8cu: goto L_204f8c;
    case 0x204f90u: goto L_204f90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe90u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x70u);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(20), BZ_W(2));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(18));
    BZ_D(21) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0xffffa310u); // PadInfo
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(17));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x223940u, 0x204ed8u)) return;
L_204ed8:;
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = 0x4e0000ull; if (c) { goto L_204efc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f84u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_204f8c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x46e0u); if (call.callGuest(8, 0x21d1c8u, 0x204ef4u)) return;
L_204ef4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x160u)); goto L_204f90;
L_204efc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(2) = BZ_D(3) & 0x1ull;
    st<uint32_t>(call, BZ_W(17), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (call.callGuest(8, 0x223e60u, 0x204f28u)) return;
L_204f28:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(17));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0)); if (call.callGuest(8, 0x223960u, 0x204f48u)) return;
L_204f48:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1cu); if (c) { goto L_204f70; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f84u))); // isWarning
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_204f6c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x46e0u); if (call.callGuest(8, 0x21d1c8u, 0x204f6cu)) return;
L_204f6c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1cu);
L_204f70:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(4) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(20), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xffffa310u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(16));
L_204f8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
L_204f90:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x170u); return; }
}
TMB_RESUMES(0x204e80, 0x204ed8u, 0x204ef4u, 0x204efcu, 0x204f28u, 0x204f48u, 0x204f6cu, 0x204f70u, 0x204f8cu, 0x204f90u);

// scePadGetButtonMask
TMB_ROUTINE(0x205d40, "scePadGetButtonMask", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x205d80u: goto L_205d80;
    case 0x205d9cu: goto L_205d9c;
    case 0x205de8u: goto L_205de8;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_D(3) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(6), BZ_W(3));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa310u); // PadInfo
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_205de8; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x2054b0u, 0x205d80u)) return;
L_205d80:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x72u));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x64u)); goto L_205d9c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_205de8;
L_205d9c:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_205de8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x66u));
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_205de8; } }
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(6) + 0x7au));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0x7cu));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x7bu));
    BZ_D(5) = BZ_D(5) << 8;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x79u));
    BZ_D(4) = BZ_D(4) << 24;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) + BZ_D(4);
    BZ_D(3) = BZ_D(3) + BZ_D(5);
    BZ_D(2) = BZ_D(2) + BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
L_205de8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x205d40, 0x205d80u, 0x205d9cu, 0x205de8u);

}
