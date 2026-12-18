// TMB decompilation: kprintf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// kputchar
TMB_ROUTINE(0x224be0, "kputchar", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x224be8u: goto L_224be8;
    default: break;
    }
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xf130ull;
L_224be8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & 0x8000ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x224be8u)) return; goto L_224be8; } }
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(3) | 0xf180ull;
    { st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(4))); return; }
}
TMB_RESUMES(0x224be0, 0x224be8u);

// deci2Putchar
TMB_ROUTINE(0x224c18, "deci2Putchar", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x224c58u: goto L_224c58;
    case 0x224c60u: goto L_224c60;
    case 0x224c64u: goto L_224c64;
    case 0x224ca0u: goto L_224ca0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x472cu))); // count_4e472c
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = BZ_SD(5) < 126ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (c) { goto L_224c60; } }
    BZ_D(18) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x472cu), BZ_W(0)); // count_4e472c
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffeb80u); // linebuf
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0x7fu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x228948u, 0x224c58u)) return; // kputs
L_224c58:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x472cu))); goto L_224c64;
L_224c60:;
    BZ_D(18) = 0x750000ull;
L_224c64:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffeb80u); if (c) { goto L_224ca0; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffeb80u);
    st<uint32_t>(call, (BZ_W(17) + 0x472cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, (BZ_W(3) + 0x1u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x228948u); return; /* kputs */
L_224ca0:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x472cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x224c18, 0x224c58u, 0x224c60u, 0x224c64u, 0x224ca0u);

// serialPutchar
TMB_ROUTINE(0x224cc8, "serialPutchar", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x224ce0u: goto L_224ce0;
    case 0x224cf0u: goto L_224cf0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_224cf0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu); if (call.callGuest(8, 0x224be0u, 0x224ce0u)) return; // kputchar
L_224ce0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x224be0u); return; /* kputchar */
L_224cf0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x224be0u); return; /* kputchar */
    call.jumpGuest(0x224cfcu); return; // falls through
}
TMB_RESUMES(0x224cc8, 0x224ce0u, 0x224cf0u);

// ftoi
TMB_ROUTINE(0x224d00, "ftoi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x224d24u: goto L_224d24;
    case 0x224d34u: goto L_224d34;
    case 0x224d78u: goto L_224d78;
    case 0x224d84u: goto L_224d84;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(5) << 1;
    BZ_D(6) = BZ_D(2) >> 53;
    BZ_D(6) = BZ_D(6) + 0xfffffffffffffbcdull;
    BZ_D(2) = BZ_SD(6) < -53ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 13ll ? 1u : 0u; if (c) { goto L_224d24; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_224d24:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(5) << 12; if (c) { goto L_224d34; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x270fu); return; }
L_224d34:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 37;
    BZ_D(5) = BZ_D(2) >> 12;
    { const bool c = BZ_SD(6) >= 0; BZ_D(5) = BZ_D(5) | BZ_D(3); if (c) { goto L_224d78; } }
    BZ_D(6) = BZ_D(0) - BZ_D(6);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = BZ_D(6) + 0xfffffffffffffffeull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(5) = BZ_D(5) >> (BZ_W(3) & 63u);
    BZ_D(4) = BZ_D(5) & 0x3ull;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(5) = BZ_D(5) >> 2; goto L_224d84; } }
    BZ_D(2) = BZ_D(5) >> 2;
    BZ_D(5) = BZ_D(2) + 0x1ull; goto L_224d84;
L_224d78:;
    BZ_D(2) = BZ_D(6) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(5) << (BZ_W(2) & 63u);
L_224d84:;
    BZ_D(2) = BZ_D(5) << 32;
    { BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32); return; }
}
TMB_RESUMES(0x224d00, 0x224d24u, 0x224d34u, 0x224d78u, 0x224d84u);

// itof
TMB_ROUTINE(0x224d90, "itof", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x224dacu: goto L_224dac;
    case 0x224dc0u: goto L_224dc0;
    case 0x224dd0u: goto L_224dd0;
    case 0x224df0u: goto L_224df0;
    case 0x224e10u: goto L_224e10;
    case 0x224e2cu: goto L_224e2c;
    case 0x224e34u: goto L_224e34;
    case 0x224e40u: goto L_224e40;
    case 0x224e4cu: goto L_224e4c;
    case 0x224e50u: goto L_224e50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_224dac; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_224e4c;
L_224dac:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_224dc0; } }
    BZ_D(3) = BZ_D(0) - BZ_D(4);
    BZ_D(6) = BZ_D(0) | 0x8000ull;
    BZ_D(6) = BZ_D(6) << 48;
L_224dc0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = BZ_SD(5) < 53ll ? 1u : 0u; goto L_224df0; } }
L_224dd0:;
    BZ_D(5) = BZ_D(5) + 0x1ull;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 1);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x224dd0u)) return; goto L_224dd0; } }
    BZ_D(2) = BZ_SD(5) < 53ll ? 1u : 0u;
L_224df0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(5) + 0x3ffull; if (c) { goto L_224e10; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(2) = BZ_D(2) - BZ_D(5);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) << (BZ_W(2) & 63u);
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 12);
L_224e10:;
    BZ_D(2) = BZ_D(3) << 52;
    BZ_D(2) = BZ_D(6) | BZ_D(2);
    BZ_D(4) = BZ_D(2) | BZ_D(4);
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_D(4) >> 1; if (c) { goto L_224e34; } }
     if (call.callGuest(8, 0x217970u, 0x224e2cu)) return; // __floatdidf
L_224e2c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_224e50;
L_224e34:;
    BZ_D(4) = BZ_D(4) & 0x1ull;
    BZ_D(4) = BZ_D(4) | BZ_D(2); if (call.callGuest(8, 0x217970u, 0x224e40u)) return; // __floatdidf
L_224e40:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x224e4cu)) return; // dpadd
L_224e4c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_224e50:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x224d90, 0x224dacu, 0x224dc0u, 0x224dd0u, 0x224df0u, 0x224e10u, 0x224e2cu, 0x224e34u, 0x224e40u, 0x224e4cu, 0x224e50u);

// printfloat
TMB_ROUTINE(0x224e58, "printfloat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x224e80u: goto L_224e80;
    case 0x224e90u: goto L_224e90;
    case 0x224ea4u: goto L_224ea4;
    case 0x224eb4u: goto L_224eb4;
    case 0x224ec8u: goto L_224ec8;
    case 0x224ed8u: goto L_224ed8;
    case 0x224edcu: goto L_224edc;
    case 0x224eecu: goto L_224eec;
    case 0x224efcu: goto L_224efc;
    case 0x224f0cu: goto L_224f0c;
    case 0x224f20u: goto L_224f20;
    case 0x224f30u: goto L_224f30;
    case 0x224f34u: goto L_224f34;
    case 0x224f44u: goto L_224f44;
    case 0x224f4cu: goto L_224f4c;
    case 0x224f5cu: goto L_224f5c;
    case 0x224f64u: goto L_224f64;
    case 0x224f6cu: goto L_224f6c;
    case 0x224f78u: goto L_224f78;
    case 0x224fa0u: goto L_224fa0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x224e80u)) return; // dpcmp
L_224e80:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_224ea4; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x224e90u)) return; // dpsub
L_224e90:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4730u))); // o_putchar
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du); if (call.callGuest(8, target, 0x224ea4u)) return; }
L_224ea4:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x67a8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x224eb4u)) return; // dpcmp
L_224eb4:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(18) = 0x4f0000ull; if (c) { goto L_224efc; } }
     goto L_224edc;
L_224ec8:;
    BZ_D(5) = BZ_D(0) | 0x8048ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x218018u, 0x224ed8u)) return; // dpmul
L_224ed8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_224edc:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x67b0u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x224eecu)) return; // dpcmp
L_224eec:;
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x224ec8u)) return; goto L_224ec8; } }
     goto L_224f4c;
L_224efc:;
    BZ_D(5) = BZ_D(0) | 0xffc0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x224f0cu)) return; // dpcmp
L_224f0c:;
    { const bool c = BZ_SD(2) < 0; BZ_D(18) = 0x4f0000ull; if (c) { goto L_224f4c; } }
     goto L_224f34;
L_224f20:;
    BZ_D(5) = BZ_D(0) | 0x8048ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x2182c0u, 0x224f30u)) return; // dpdiv
L_224f30:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_224f34:;
    BZ_D(5) = BZ_D(0) | 0xffc0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x224f44u)) return; // dpcmp
L_224f44:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x224f20u)) return; goto L_224f20; } }
L_224f4c:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x67b8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x224f5cu)) return; // dpmul
L_224f5c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x229060u, 0x224f64u)) return; // __fixunsdfdi
L_224f64:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x224d00u, 0x224f6cu)) return; // ftoi
L_224f6c:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6790u);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x225588u, 0x224f78u)) return; // kprintf
L_224f78:;
    { const bool c = BZ_SD(17) < 0; BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_224fa0; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6798u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x225588u); return; /* kprintf */
L_224fa0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x67a0u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x225588u); return; /* kprintf */
    call.jumpGuest(0x224fc0u); return; // falls through
}
TMB_RESUMES(0x224e58, 0x224e80u, 0x224e90u, 0x224ea4u, 0x224eb4u, 0x224ec8u, 0x224ed8u, 0x224edcu, 0x224eecu, 0x224efcu, 0x224f0cu, 0x224f20u, 0x224f30u, 0x224f34u, 0x224f44u, 0x224f4cu, 0x224f5cu, 0x224f64u, 0x224f6cu, 0x224f78u, 0x224fa0u);

// _printf
TMB_ROUTINE(0x224fc0, "_printf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x224ff0u: goto L_224ff0;
    case 0x225008u: goto L_225008;
    case 0x22500cu: goto L_22500c;
    case 0x225010u: goto L_225010;
    case 0x225044u: goto L_225044;
    case 0x22508cu: goto L_22508c;
    case 0x225090u: goto L_225090;
    case 0x2250a0u: goto L_2250a0;
    case 0x2250c8u: goto L_2250c8;
    case 0x2250ccu: goto L_2250cc;
    case 0x2250d4u: goto L_2250d4;
    case 0x2250dcu: goto L_2250dc;
    case 0x2250f4u: goto L_2250f4;
    case 0x225104u: goto L_225104;
    case 0x225108u: goto L_225108;
    case 0x225128u: goto L_225128;
    case 0x225130u: goto L_225130;
    case 0x225150u: goto L_225150;
    case 0x22515cu: goto L_22515c;
    case 0x225170u: goto L_225170;
    case 0x225184u: goto L_225184;
    case 0x225198u: goto L_225198;
    case 0x2251b0u: goto L_2251b0;
    case 0x2251c0u: goto L_2251c0;
    case 0x2251c4u: goto L_2251c4;
    case 0x2251e4u: goto L_2251e4;
    case 0x2251e8u: goto L_2251e8;
    case 0x2251fcu: goto L_2251fc;
    case 0x225210u: goto L_225210;
    case 0x22521cu: goto L_22521c;
    case 0x225230u: goto L_225230;
    case 0x225244u: goto L_225244;
    case 0x225258u: goto L_225258;
    case 0x225270u: goto L_225270;
    case 0x225280u: goto L_225280;
    case 0x225284u: goto L_225284;
    case 0x2252a0u: goto L_2252a0;
    case 0x2252b8u: goto L_2252b8;
    case 0x2252c8u: goto L_2252c8;
    case 0x2252d0u: goto L_2252d0;
    case 0x2252ecu: goto L_2252ec;
    case 0x225300u: goto L_225300;
    case 0x225304u: goto L_225304;
    case 0x225310u: goto L_225310;
    case 0x225320u: goto L_225320;
    case 0x225334u: goto L_225334;
    case 0x225348u: goto L_225348;
    case 0x225360u: goto L_225360;
    case 0x225370u: goto L_225370;
    case 0x225374u: goto L_225374;
    case 0x225394u: goto L_225394;
    case 0x2253a0u: goto L_2253a0;
    case 0x2253a8u: goto L_2253a8;
    case 0x2253c4u: goto L_2253c4;
    case 0x2253d0u: goto L_2253d0;
    case 0x2253dcu: goto L_2253dc;
    case 0x2253f0u: goto L_2253f0;
    case 0x225404u: goto L_225404;
    case 0x225418u: goto L_225418;
    case 0x225444u: goto L_225444;
    case 0x22544cu: goto L_22544c;
    case 0x225454u: goto L_225454;
    case 0x22545cu: goto L_22545c;
    case 0x225464u: goto L_225464;
    case 0x22548cu: goto L_22548c;
    case 0x225498u: goto L_225498;
    case 0x2254a4u: goto L_2254a4;
    case 0x2254b0u: goto L_2254b0;
    case 0x2254bcu: goto L_2254bc;
    case 0x2254c8u: goto L_2254c8;
    case 0x2254d0u: goto L_2254d0;
    case 0x2254e0u: goto L_2254e0;
    case 0x2254f4u: goto L_2254f4;
    case 0x225508u: goto L_225508;
    case 0x225528u: goto L_225528;
    case 0x225530u: goto L_225530;
    case 0x225540u: goto L_225540;
    case 0x225548u: goto L_225548;
    case 0x225550u: goto L_225550;
    case 0x225554u: goto L_225554;
    case 0x225558u: goto L_225558;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17)); goto L_225558;
L_224ff0:;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 24);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x25u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_225530; } }
L_225008:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1u);
L_22500c:;
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_225010:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(3) = BZ_D(4) < 0x49ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_225548; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x67c0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x225044u: goto L_225044; case 0x225550u: goto L_225550; case 0x225508u: goto L_225508; case 0x225258u: goto L_225258; case 0x225418u: goto L_225418; case 0x2250d4u: goto L_2250d4; case 0x2250c8u: goto L_2250c8; case 0x2250dcu: goto L_2250dc; case 0x225464u: goto L_225464; case 0x225348u: goto L_225348; case 0x225198u: goto L_225198; default: break; } call.jumpGuest(target); return; }
L_225044:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1u))));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffffd0u);
    BZ_D(2) = BZ_D(5) & 0xffull;
    BZ_D(2) = BZ_D(2) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x2u)))); if (c) { goto L_2250cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffd0u);
    BZ_D(2) = BZ_D(2) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_22508c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffd0u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = BZ_SD(5) < 32ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(4); goto L_225090;
L_22508c:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u);
L_225090:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x1fu);
    { const bool c = BZ_SD(5) <= 0; BZ_D(20) = bozo::sx32(BZ_W(2) - BZ_W(5)); if (c) { if (call.checkpoint(32, 0x225008u)) return; goto L_225008; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1u);
L_2250a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(4)));
    { const bool c = BZ_SD(5) > 0;  if (c) { if (call.checkpoint(32, 0x2250a0u)) return; goto L_2250a0; } }
    BZ_D(16) = BZ_D(18) + BZ_D(0); if (call.checkpoint(32, 0x225010u)) return; goto L_225010;
L_2250c8:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6cu);
L_2250cc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.checkpoint(32, 0x22500cu)) return; goto L_22500c;
L_2250d4:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x68u); if (call.checkpoint(32, 0x2250ccu)) return; goto L_2250cc;
L_2250dc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6cu);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x68u); if (c) { goto L_2250f4; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(19) + 0xfffffff8u)); goto L_225108;
L_2250f4:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u); if (c) { goto L_225104; } }
    BZ_D(17) = ld<uint16_t>(call, (BZ_W(19) + 0xfffffff8u)); goto L_225108;
L_225104:;
    BZ_D(17) = ld<uint32_t>(call, (BZ_W(19) + 0xfffffff8u));
L_225108:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1fu);
    { const bool c = BZ_D(17) != BZ_D(0); st<uint8_t>(call, (BZ_W(29) + 0x1fu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_225128; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1eu);
    st<uint8_t>(call, (BZ_W(29) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_225150;
L_225128:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_225130:;
    BZ_D(2) = BZ_D(17) & 0x7ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) + 0x30ull;
    BZ_D(17) = BZ_D(17) >> 3;
    BZ_D(2) = BZ_D(2) & 0xffull;
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(17) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x225130u)) return; goto L_225130; } }
L_225150:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = BZ_D(20) < BZ_D(16) ? 1u : 0u; if (c) { goto L_22515c; } }
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(20);
L_22515c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { goto L_225554; } }
    BZ_D(21) = 0x4e0000ull;
L_225170:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 24));
    { const uint32_t target = BZ_W(2); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, target, 0x225184u)) return; }
L_225184:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { if (call.checkpoint(32, 0x225170u)) return; goto L_225170; } }
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225198:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6cu);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x68u); if (c) { goto L_2251b0; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(19) + 0xfffffff8u)); goto L_2251c4;
L_2251b0:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u); if (c) { goto L_2251c0; } }
    BZ_D(17) = ld<uint16_t>(call, (BZ_W(19) + 0xfffffff8u)); goto L_2251c4;
L_2251c0:;
    BZ_D(17) = ld<uint32_t>(call, (BZ_W(19) + 0xfffffff8u));
L_2251c4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1fu);
    { const bool c = BZ_D(17) != BZ_D(0); st<uint8_t>(call, (BZ_W(29) + 0x1fu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_2251e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1eu);
    st<uint8_t>(call, (BZ_W(29) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_225210;
L_2251e4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_2251e8:;
    BZ_D(3) = BZ_D(17) & 0xfull;
    BZ_D(2) = BZ_D(3) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) + 0x30ull; if (c) { goto L_2251fc; } }
    BZ_D(2) = BZ_D(3) + 0x57ull;
L_2251fc:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(17) = BZ_D(17) >> 4;
    { const bool c = BZ_D(17) != BZ_D(0); st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(2))); if (c) { if (call.checkpoint(32, 0x2251e8u)) return; goto L_2251e8; } }
L_225210:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = BZ_D(20) < BZ_D(16) ? 1u : 0u; if (c) { goto L_22521c; } }
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(20);
L_22521c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { goto L_225554; } }
    BZ_D(21) = 0x4e0000ull;
L_225230:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 24));
    { const uint32_t target = BZ_W(2); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, target, 0x225244u)) return; }
L_225244:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { if (call.checkpoint(32, 0x225230u)) return; goto L_225230; } }
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225258:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6cu);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x68u); if (c) { goto L_225270; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(19) + 0xfffffff8u)); goto L_225284;
L_225270:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u); if (c) { goto L_225280; } }
    BZ_D(17) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(19) + 0xfffffff8u)))); goto L_225284;
L_225280:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xfffffff8u)));
L_225284:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1fu);
    { const bool c = BZ_D(17) != BZ_D(0); st<uint8_t>(call, (BZ_W(29) + 0x1fu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_2252a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1eu);
    st<uint8_t>(call, (BZ_W(29) + 0x1eu), static_cast<uint8_t>(BZ_W(2))); goto L_225300;
L_2252a0:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(21) = 0x4e0000ull; if (c) { goto L_2252b8; } }
    BZ_D(17) = BZ_D(0) - BZ_D(17);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du); if (call.callGuest(8, target, 0x2252b8u)) return; }
L_2252b8:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_225304; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_2252c8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x229150u, 0x2252d0u)) return; // __moddi3
L_2252d0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) + 0x30ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x228970u, 0x2252ecu)) return; // __divdi3
L_2252ec:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x2252c8u)) return; goto L_2252c8; } }
     goto L_225304;
L_225300:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_225304:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = BZ_D(20) < BZ_D(16) ? 1u : 0u; if (c) { goto L_225310; } }
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(20);
L_225310:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { goto L_225554; } }
    BZ_D(21) = 0x4e0000ull;
L_225320:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 24));
    { const uint32_t target = BZ_W(2); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, target, 0x225334u)) return; }
L_225334:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { if (call.checkpoint(32, 0x225320u)) return; goto L_225320; } }
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225348:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6cu);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x68u); if (c) { goto L_225360; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(19) + 0xfffffff8u)); goto L_225374;
L_225360:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u); if (c) { goto L_225370; } }
    BZ_D(17) = ld<uint16_t>(call, (BZ_W(19) + 0xfffffff8u)); goto L_225374;
L_225370:;
    BZ_D(17) = ld<uint32_t>(call, (BZ_W(19) + 0xfffffff8u));
L_225374:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1fu);
    { const bool c = BZ_D(17) != BZ_D(0); st<uint8_t>(call, (BZ_W(29) + 0x1fu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_225394; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x1eu);
    st<uint8_t>(call, (BZ_W(29) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_2253d0;
L_225394:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_2253a0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x229d88u, 0x2253a8u)) return; // __umoddi3
L_2253a8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) + 0x30ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x2297b8u, 0x2253c4u)) return; // __udivdi3
L_2253c4:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x2253a0u)) return; goto L_2253a0; } }
L_2253d0:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = BZ_D(20) < BZ_D(16) ? 1u : 0u; if (c) { goto L_2253dc; } }
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(20);
L_2253dc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { goto L_225554; } }
    BZ_D(21) = 0x4e0000ull;
L_2253f0:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 24));
    { const uint32_t target = BZ_W(2); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, target, 0x225404u)) return; }
L_225404:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(16)); if (c) { if (call.checkpoint(32, 0x2253f0u)) return; goto L_2253f0; } }
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225418:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_F(0) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0xfffffff8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(21) = 0x4e0000ull; if (c) { goto L_22544c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    { const uint32_t target = BZ_W(2); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, target, 0x225444u)) return; }
L_225444:;
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_22544c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x219b38u, 0x225454u)) return; // fptodp
L_225454:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x224e58u, 0x22545cu)) return; // printfloat
L_22545c:;
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225464:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xfffffff8u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(3))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = ld<uint8_t>(call, BZ_W(3)); if (c) { goto L_2254d0; } }
    BZ_D(21) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u))); // o_putchar
    { const uint32_t target = BZ_W(2); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, target, 0x22548cu)) return; }
L_22548c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6eu); if (call.callGuest(8, target, 0x225498u)) return; }
L_225498:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x75u); if (call.callGuest(8, target, 0x2254a4u)) return; }
L_2254a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6cu); if (call.callGuest(8, target, 0x2254b0u)) return; }
L_2254b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6cu); if (call.callGuest(8, target, 0x2254bcu)) return; }
L_2254bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x29u); if (call.callGuest(8, target, 0x2254c8u)) return; }
L_2254c8:;
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_2254d0:;
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(21) = 0x4e0000ull;
L_2254e0:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 24));
    { const uint32_t target = BZ_W(3); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, target, 0x2254f4u)) return; }
L_2254f4:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(16));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x2254e0u)) return; goto L_2254e0; } }
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225508:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(21) = 0x4e0000ull;
    BZ_D(17) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0xfffffff8u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4730u))); // o_putchar
    BZ_D(4) = BZ_D(17) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    { const uint32_t target = BZ_W(2); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, target, 0x225528u)) return; }
L_225528:;
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225530:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4730u))); // o_putchar
    { const uint32_t target = BZ_W(3); BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, target, 0x225540u)) return; }
L_225540:;
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_225558;
L_225548:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1u); goto L_225554;
L_225550:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_225554:;
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_225558:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint8_t>(call, BZ_W(16)); if (c) { if (call.checkpoint(32, 0x224ff0u)) return; goto L_224ff0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x224fc0, 0x224ff0u, 0x225008u, 0x22500cu, 0x225010u, 0x225044u, 0x22508cu, 0x225090u, 0x2250a0u, 0x2250c8u, 0x2250ccu, 0x2250d4u, 0x2250dcu, 0x2250f4u, 0x225104u, 0x225108u, 0x225128u, 0x225130u, 0x225150u, 0x22515cu, 0x225170u, 0x225184u, 0x225198u, 0x2251b0u, 0x2251c0u, 0x2251c4u, 0x2251e4u, 0x2251e8u, 0x2251fcu, 0x225210u, 0x22521cu, 0x225230u, 0x225244u, 0x225258u, 0x225270u, 0x225280u, 0x225284u, 0x2252a0u, 0x2252b8u, 0x2252c8u, 0x2252d0u, 0x2252ecu, 0x225300u, 0x225304u, 0x225310u, 0x225320u, 0x225334u, 0x225348u, 0x225360u, 0x225370u, 0x225374u, 0x225394u, 0x2253a0u, 0x2253a8u, 0x2253c4u, 0x2253d0u, 0x2253dcu, 0x2253f0u, 0x225404u, 0x225418u, 0x225444u, 0x22544cu, 0x225454u, 0x22545cu, 0x225464u, 0x22548cu, 0x225498u, 0x2254a4u, 0x2254b0u, 0x2254bcu, 0x2254c8u, 0x2254d0u, 0x2254e0u, 0x2254f4u, 0x225508u, 0x225528u, 0x225530u, 0x225540u, 0x225548u, 0x225550u, 0x225554u, 0x225558u);

// kprintf
TMB_ROUTINE(0x225588, "kprintf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2255b4u: goto L_2255b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(5));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x58u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(11)); if (call.callGuest(8, 0x224fc0u, 0x2255b4u)) return; // _printf
L_2255b4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x225588, 0x2255b4u);

}
