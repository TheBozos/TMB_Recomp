// TMB decompilation: glue, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// sceResetttyinit
TMB_ROUTINE(0x223a10, "sceResetttyinit", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x4720u), BZ_W(0)); call.tailGuest(0x224b20u); return;
}

// VSync
TMB_ROUTINE(0x223a20, "VSync", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223a30u: goto L_223a30;
    default: break;
    }
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0xf000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_223a30:;
    BZ_D(2) = 0x10010000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfffff000u)));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x223a30u)) return; goto L_223a30; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(1) = 0x10010000ull;
    { st<uint32_t>(call, (BZ_W(1) + 0xfffff000u), BZ_W(2)); return; }
}
TMB_RESUMES(0x223a20, 0x223a30u);

// VSync2
TMB_ROUTINE(0x223a60, "VSync2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223a74u: goto L_223a74;
    case 0x223a88u: goto L_223a88;
    case 0x223aa8u: goto L_223aa8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x223910u, 0x223a74u)) return;
L_223a74:;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0xf000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_223a88:;
    BZ_D(2) = 0x10010000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfffff000u)));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_223aa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { if (call.checkpoint(32, 0x223a88u)) return; goto L_223a88; } }
L_223aa8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(1) = 0x10010000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xfffff000u), BZ_W(2));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x223a60, 0x223a74u, 0x223a88u, 0x223aa8u);

// write
TMB_ROUTINE(0x223ac0, "write", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223b00u: goto L_223b00;
    case 0x223b10u: goto L_223b10;
    case 0x223b18u: goto L_223b18;
    case 0x223b20u: goto L_223b20;
    case 0x223b28u: goto L_223b28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = BZ_D(4) < 0x2ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_223b20; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4720u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_223b10; } }
     if (call.callGuest(8, 0x224b20u, 0x223b00u)) return;
L_223b00:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_223b20; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4720u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_223b10:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x224900u, 0x223b18u)) return;
L_223b18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_223b28;
L_223b20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_223b28:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x223ac0, 0x223b00u, 0x223b10u, 0x223b18u, 0x223b20u, 0x223b28u);

// read
TMB_ROUTINE(0x223b40, "read", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223b78u: goto L_223b78;
    case 0x223b88u: goto L_223b88;
    case 0x223b90u: goto L_223b90;
    case 0x223b98u: goto L_223b98;
    case 0x223ba0u: goto L_223ba0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(4) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_223b98; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4720u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_223b88; } }
     if (call.callGuest(8, 0x224b20u, 0x223b78u)) return;
L_223b78:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_223b98; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4720u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_223b88:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x224a50u, 0x223b90u)) return;
L_223b90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_223ba0;
L_223b98:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_223ba0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x223b40, 0x223b78u, 0x223b88u, 0x223b90u, 0x223b98u, 0x223ba0u);

// open
TMB_ROUTINE(0x223bb8, "open", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223bc8u: goto L_223bc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21c300u, 0x223bc8u)) return; // __errno
L_223bc8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x223bb8, 0x223bc8u);

// close
TMB_ROUTINE(0x223be0, "close", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}

// ioctl
TMB_ROUTINE(0x223be8, "ioctl", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}

// lseek
TMB_ROUTINE(0x223bf0, "lseek", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}

// sbrk
TMB_ROUTINE(0x223bf8, "sbrk", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223c20u: goto L_223c20;
    case 0x223c44u: goto L_223c44;
    case 0x223c48u: goto L_223c48;
    case 0x223c50u: goto L_223c50;
    case 0x223c64u: goto L_223c64;
    case 0x223c74u: goto L_223c74;
    case 0x223c80u: goto L_223c80;
    case 0x223c8cu: goto L_223c8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32((ctx->pc = 0x223c0cu, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = 0x10000ull;
    BZ_D(17) = BZ_D(17) & BZ_D(2);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(18) = 0x4e0000ull; if (c) { goto L_223c44; } }
L_223c20:;
    ctx->pc = 0x223c20u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x223c28u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x223c20u)) return; goto L_223c20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4724u))); goto L_223c48;
L_223c44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4724u)));
L_223c48:;
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x223580u, 0x223c50u)) return;
L_223c50:;
    BZ_D(2) = BZ_D(2) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4724u))); if (c) { goto L_223c80; } }
     if (call.callGuest(8, 0x21c300u, 0x223c64u)) return; // __errno
L_223c64:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (c) { goto L_223c74; } }
    ctx->pc = 0x223c70u; bozo_set_interrupts(rdram, ctx, rt, true);
L_223c74:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_223c8c;
L_223c80:;
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x4724u), BZ_W(16)); if (c) { goto L_223c8c; } }
    ctx->pc = 0x223c88u; bozo_set_interrupts(rdram, ctx, rt, true);
L_223c8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x223bf8, 0x223c20u, 0x223c44u, 0x223c48u, 0x223c50u, 0x223c64u, 0x223c74u, 0x223c80u, 0x223c8cu);

// isatty
TMB_ROUTINE(0x223ca8, "isatty", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}

// fstat
TMB_ROUTINE(0x223cb0, "fstat", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2000u);
    st<uint64_t>(call, (BZ_W(5) + 0x48u), BZ_D(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// getpid
TMB_ROUTINE(0x223cc8, "getpid", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}

// kill
TMB_ROUTINE(0x223cd0, "kill", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223ce8u: goto L_223ce8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_223ce8; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x2231c0u, 0x223ce8u)) return; // Exit
L_223ce8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x223cd0, 0x223ce8u);

// stat
TMB_ROUTINE(0x223cf8, "stat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223d08u: goto L_223d08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21c300u, 0x223d08u)) return; // __errno
L_223d08:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x223cf8, 0x223d08u);

// unlink
TMB_ROUTINE(0x223d20, "unlink", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223d30u: goto L_223d30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21c300u, 0x223d30u)) return; // __errno
L_223d30:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x223d20, 0x223d30u);

// putnum
TMB_ROUTINE(0x223d48, "putnum", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223d58u: goto L_223d58;
    case 0x223d74u: goto L_223d74;
    case 0x223d90u: goto L_223d90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
L_223d58:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) >> (BZ_W(2) & 31u));
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(3) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x57u); goto L_223d74; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
L_223d74:;
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_SD(6) >= 0; BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { if (call.checkpoint(32, 0x223d58u)) return; goto L_223d58; } }
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x223930u, 0x223d90u)) return; // print
L_223d90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x223d48, 0x223d58u, 0x223d74u, 0x223d90u);

// get_mem_info
TMB_ROUTINE(0x223da0, "get_mem_info", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x200000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0)); return; }
}

}
