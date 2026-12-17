// TMB decompilation: db, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// dbInitDb__FP9_dbheader10_vramAddrs
TMB_ROUTINE(0x11f8e8, "dbInitDb__FP9_dbheader10_vramAddrs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11f91cu: goto L_11f91c;
    case 0x11f928u: goto L_11f928;
    case 0x11f930u: goto L_11f930;
    case 0x11f940u: goto L_11f940;
    case 0x11f958u: goto L_11f958;
    case 0x11f980u: goto L_11f980;
    case 0x11f984u: goto L_11f984;
    case 0x11f998u: goto L_11f998;
    case 0x11f9a0u: goto L_11f9a0;
    case 0x11f9b0u: goto L_11f9b0;
    case 0x11fa04u: goto L_11fa04;
    case 0x11fa0cu: goto L_11fa0c;
    case 0x11fa14u: goto L_11fa14;
    case 0x11fa18u: goto L_11fa18;
    case 0x11fa28u: goto L_11fa28;
    case 0x11fa30u: goto L_11fa30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c8780u, 0x11f91cu)) return; // hdSaveColGrid__FP18_HierCollisionGrid
L_11f91c:;
    BZ_D(21) = 0x120000ull; goto L_11fa28;
L_11f928:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2620u, 0x11f930u)) return; // getNgpAddr__Fi
L_11f930:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1c0c28u, 0x11f940u)) return; // dbsRelocateViaPtrListFile__Fi10_vramAddrs
L_11f940:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(8) <= 0; BZ_D(18) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { goto L_11f998; } }
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_11f958:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_11f984; } }
     if (call.callGuest(8, 0x1bfe50u, 0x11f980u)) return; // animationSetGlobal__FP9_hierheadi
L_11f980:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_11f984:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x11f958u)) return; goto L_11f958; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_11f9a0;
L_11f998:;
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
L_11f9a0:;
    { const bool c = BZ_SD(8) <= 0; if (c) { BZ_D(19) = BZ_D(20) + BZ_D(0); goto L_11fa28; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
L_11f9b0:;
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xfffffa68u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(6) = BZ_D(29) + BZ_D(0); if (c) { goto L_11fa0c; } }
    BZ_D(3) = 0x1b0000ull;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = BZ_D(7) + BZ_D(0); if (c) { goto L_11fa18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3fd8u))); if (call.callGuest(8, 0x1bfc50u, 0x11fa04u)) return; // animationSetInstance__FP8_animmgri
L_11fa04:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_11fa18;
L_11fa0c:;
     if (call.callGuest(8, 0x1c0300u, 0x11fa14u)) return; // dbsTraverse__FPP9_hierheadPFP9_hierheadP8_fvectorPA3_f_vP8_fvector
L_11fa14:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_11fa18:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x11f9b0u)) return; goto L_11f9b0; } }
    BZ_D(19) = BZ_D(20) + BZ_D(0);
L_11fa28:;
     if (call.callGuest(8, 0x1c25a0u, 0x11fa30u)) return; // getNgpFilesLoaded__Fv
L_11fa30:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x11f928u)) return; goto L_11f928; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x11f8e8, 0x11f91cu, 0x11f928u, 0x11f930u, 0x11f940u, 0x11f958u, 0x11f980u, 0x11f984u, 0x11f998u, 0x11f9a0u, 0x11f9b0u, 0x11fa04u, 0x11fa0cu, 0x11fa14u, 0x11fa18u, 0x11fa28u, 0x11fa30u);

TMB_WAITS(0x11f8e8);
// dbProcInteractive__FP9_hierheadP8_fvectorPA3_f
TMB_ROUTINE(0x11fa68, "dbProcInteractive__FP9_hierheadP8_fvectorPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11fabcu: goto L_11fabc;
    case 0x11fac0u: goto L_11fac0;
    case 0x11fb00u: goto L_11fb00;
    case 0x11fb20u: goto L_11fb20;
    case 0x11fb64u: goto L_11fb64;
    case 0x11fb88u: goto L_11fb88;
    case 0x11fbccu: goto L_11fbcc;
    case 0x11fbf0u: goto L_11fbf0;
    case 0x11fc34u: goto L_11fc34;
    case 0x11fc40u: goto L_11fc40;
    case 0x11fc58u: goto L_11fc58;
    case 0x11fc60u: goto L_11fc60;
    case 0x11fc74u: goto L_11fc74;
    case 0x11fc80u: goto L_11fc80;
    case 0x11fc8cu: goto L_11fc8c;
    case 0x11fc98u: goto L_11fc98;
    case 0x11fca0u: goto L_11fca0;
    case 0x11fcb0u: goto L_11fcb0;
    case 0x11fcc0u: goto L_11fcc0;
    case 0x11fcc8u: goto L_11fcc8;
    case 0x11fce0u: goto L_11fce0;
    case 0x11fce8u: goto L_11fce8;
    case 0x11fcfcu: goto L_11fcfc;
    case 0x11fd04u: goto L_11fd04;
    case 0x11fd14u: goto L_11fd14;
    case 0x11fd1cu: goto L_11fd1c;
    case 0x11fd3cu: goto L_11fd3c;
    case 0x11fd44u: goto L_11fd44;
    case 0x11fd68u: goto L_11fd68;
    case 0x11fd70u: goto L_11fd70;
    case 0x11fd9cu: goto L_11fd9c;
    case 0x11fda4u: goto L_11fda4;
    case 0x11fdb8u: goto L_11fdb8;
    case 0x11fdc0u: goto L_11fdc0;
    case 0x11fdd8u: goto L_11fdd8;
    case 0x11fde0u: goto L_11fde0;
    case 0x11fe0cu: goto L_11fe0c;
    case 0x11fe38u: goto L_11fe38;
    case 0x11fe3cu: goto L_11fe3c;
    case 0x11fe48u: goto L_11fe48;
    case 0x11fe64u: goto L_11fe64;
    case 0x11fe6cu: goto L_11fe6c;
    case 0x11fe84u: goto L_11fe84;
    case 0x11fe8cu: goto L_11fe8c;
    case 0x11fea8u: goto L_11fea8;
    case 0x11feb0u: goto L_11feb0;
    case 0x11fed4u: goto L_11fed4;
    case 0x11fedcu: goto L_11fedc;
    case 0x11ff00u: goto L_11ff00;
    case 0x11ff08u: goto L_11ff08;
    case 0x11ff1cu: goto L_11ff1c;
    case 0x11ff24u: goto L_11ff24;
    case 0x11ff38u: goto L_11ff38;
    case 0x11ff40u: goto L_11ff40;
    case 0x11ff60u: goto L_11ff60;
    case 0x11ff68u: goto L_11ff68;
    case 0x11ff94u: goto L_11ff94;
    case 0x11ffa8u: goto L_11ffa8;
    case 0x11ffacu: goto L_11ffac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = bozo::sx32(BZ_W(4) >> 18);
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(9) = BZ_D(4) + BZ_D(0); if (c) { goto L_11fabc; } }
    BZ_D(3) = BZ_D(4) & 0x3full;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_11fac0; } }
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1212d0u); return; /* AddDestruct__13DestructiblesiP9_hierheadP8_fvectorPA3_f */
L_11fabc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
L_11fac0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = BZ_SD(6) < 32ll ? 1u : 0u; if (c) { goto L_11fc40; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u)));
    { const bool c = BZ_D(5) == BZ_D(4); st<uint32_t>(call, (BZ_W(2) + 0x3e40u), BZ_W(16)); if (c) { goto L_11fb00; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_11fc34; } }
L_11fb00:;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11fb64; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_11fb20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x180ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x11fb20u)) return; goto L_11fb20; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_11fc34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_11fb64:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11fbcc; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_11fb88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x1c0ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x11fb88u)) return; goto L_11fb88; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_11fc34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_11fbcc:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_11fbf0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x40ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x11fbf0u)) return; goto L_11fbf0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_11fc34:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(2) = BZ_D(2) & BZ_D(3); goto L_11fe3c;
L_11fc40:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11fcc8; } }
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_11fc60; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fd268u, 0x11fc58u)) return; // viewSetWorldEpNode__FP9_hierhead
L_11fc58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fc60:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u); if (c) { goto L_11fca0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd318u, 0x11fc74u)) return; // viewSetSkyEntry__FP9_hierheadi
L_11fc74:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fd318u, 0x11fc80u)) return; // viewSetSkyEntry__FP9_hierheadi
L_11fc80:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fd318u, 0x11fc8cu)) return; // viewSetSkyEntry__FP9_hierheadi
L_11fc8c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1fd318u, 0x11fc98u)) return; // viewSetSkyEntry__FP9_hierheadi
L_11fc98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fca0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_11fcb0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffc0u); goto L_11fe38;
L_11fcb0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eeb28u, 0x11fcc0u)) return; // tdSetEpNode__FP9_hierhead
L_11fcc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fcc8:;
    BZ_D(2) = BZ_SD(6) < 1025ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 3000ll ? 1u : 0u; if (c) { goto L_11fce8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x130bc0u, 0x11fce0u)) return; // VehicleParse__7TheGameP9_hierhead
L_11fce0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fce8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 4000ll ? 1u : 0u; if (c) { goto L_11fd04; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x130fc8u, 0x11fcfcu)) return; // FodderParse__7TheGameP9_hierhead
L_11fcfc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fd04:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 4800ll ? 1u : 0u; if (c) { goto L_11fd1c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x153470u, 0x11fd14u)) return; // addPedEpNode__7PedPimpP9_hierhead
L_11fd14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fd1c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_11fd44; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba2e8u, 0x11fd3cu)) return; // AddWeaponEpNode__7WeaponsiP9_hierhead
L_11fd3c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fd44:;
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0xffffec78u);
    BZ_D(2) = BZ_D(5) < 0x5aull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_11fd70; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1556a0u, 0x11fd68u)) return; // AddPickupEpNode__7PickupsiP9_hierhead
L_11fd68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fd70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13e2u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = BZ_SD(6) < 7000ll ? 1u : 0u; if (c) { goto L_11fda4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(7) = BZ_D(8) + BZ_D(0); if (call.callGuest(8, 0x1372d0u, 0x11fd9cu)) return; // addStand__12HealthStandsP9_hierheadP8_fvectorPA3_f
L_11fd9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fda4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_11fdc0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb4u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1212d0u, 0x11fdb8u)) return; // AddDestruct__13DestructiblesiP9_hierheadP8_fvectorPA3_f
L_11fdb8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fdc0:;
    BZ_D(2) = BZ_SD(6) < 7200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 7400ll ? 1u : 0u; if (c) { goto L_11fde0; } }
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0xffffe4a8u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dfa68u, 0x11fdd8u)) return; // particleParseTexture__FiP9_hierhead
L_11fdd8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fde0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(2) = BZ_SD(6) < 7533ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x30000ull; if (c) { goto L_11fe0c; } }
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffc0u); if (c) { goto L_11ffac; } }
    BZ_D(2) = BZ_D(9) & BZ_D(2); goto L_11fe3c;
L_11fe0c:;
    BZ_D(2) = BZ_SD(6) < 8000ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eddu); if (c) { goto L_11fe48; } }
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x180000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x3910u), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_11fe38:;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
L_11fe3c:;
    BZ_D(2) = BZ_D(2) | 0x9ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); goto L_11ffa8;
L_11fe48:;
    BZ_D(2) = BZ_SD(6) < 9000ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) >> 7); if (c) { goto L_11fe6c; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = BZ_D(5) & 0x7ffull;
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13acb0u, 0x11fe64u)) return; // ParseHudElements__FiiP9_hierhead
L_11fe64:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fe6c:;
    BZ_D(2) = BZ_SD(6) < 10000ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(6) + 0xffffdcd8u); if (c) { goto L_11fe8c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1628d0u, 0x11fe84u)) return; // AddEpNode__5ShelliP9_hierhead
L_11fe84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fe8c:;
    BZ_D(2) = BZ_SD(6) < 16000ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 10099ll ? 1u : 0u; if (c) { goto L_11ffa8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_11feb0; } }
    BZ_D(5) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x144140u, 0x11fea8u)) return; // JunkyardInit__FP9_hierheadP8_fvector
L_11fea8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11feb0:;
    BZ_D(2) = BZ_SD(6) < 10111ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(2) = BZ_SD(6) < 10221ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_11fedc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x120010u, 0x11fed4u)) return; // prisonAddNode__7TheGameiP9_hierhead
L_11fed4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11fedc:;
    BZ_D(2) = BZ_SD(6) < 10400ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_11ff08; } }
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3070ull;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12e0c8u, 0x11ff00u)) return; // addNode__7FreewayiP9_hierhead
L_11ff00:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11ff08:;
    BZ_D(2) = BZ_SD(6) < 10450ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_11ff24; } }
    BZ_D(5) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x1870a0u, 0x11ff1cu)) return; // SuburbInit__FP9_hierheadP8_fvector
L_11ff1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11ff24:;
    BZ_D(2) = BZ_SD(6) < 10500ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 10620ll ? 1u : 0u; if (c) { goto L_11ff40; } }
    BZ_D(5) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x115110u, 0x11ff38u)) return; // CityInit__FP9_hierheadP8_fvector
L_11ff38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11ff40:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_11ff68; } }
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x33e0ull;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x142cf0u, 0x11ff60u)) return; // addNode__11HighwayLoopiP9_hierhead
L_11ff60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11ffac;
L_11ff68:;
    BZ_D(2) = BZ_SD(6) < 10631ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x297cu); if (c) { goto L_11ff94; } }
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2b00u), BZ_W(16)); goto L_11ffac;
L_11ff94:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2a30u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11ffac; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x159950u, 0x11ffa8u)) return; // prisonShipParseNode__FP9_hierhead
L_11ffa8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_11ffac:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x11fa68, 0x11fabcu, 0x11fac0u, 0x11fb00u, 0x11fb20u, 0x11fb64u, 0x11fb88u, 0x11fbccu, 0x11fbf0u, 0x11fc34u, 0x11fc40u, 0x11fc58u, 0x11fc60u, 0x11fc74u, 0x11fc80u, 0x11fc8cu, 0x11fc98u, 0x11fca0u, 0x11fcb0u, 0x11fcc0u, 0x11fcc8u, 0x11fce0u, 0x11fce8u, 0x11fcfcu, 0x11fd04u, 0x11fd14u, 0x11fd1cu, 0x11fd3cu, 0x11fd44u, 0x11fd68u, 0x11fd70u, 0x11fd9cu, 0x11fda4u, 0x11fdb8u, 0x11fdc0u, 0x11fdd8u, 0x11fde0u, 0x11fe0cu, 0x11fe38u, 0x11fe3cu, 0x11fe48u, 0x11fe64u, 0x11fe6cu, 0x11fe84u, 0x11fe8cu, 0x11fea8u, 0x11feb0u, 0x11fed4u, 0x11fedcu, 0x11ff00u, 0x11ff08u, 0x11ff1cu, 0x11ff24u, 0x11ff38u, 0x11ff40u, 0x11ff60u, 0x11ff68u, 0x11ff94u, 0x11ffa8u, 0x11ffacu);

TMB_WAITS(0x11fa68);
// dbGetCSForModel__FP9_hierhead
TMB_ROUTINE(0x11ffb8, "dbGetCSForModel__FP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11ffd0u: goto L_11ffd0;
    case 0x11ffecu: goto L_11ffec;
    case 0x11fff4u: goto L_11fff4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1d4e58u, 0x11ffd0u)) return; // csCreate__Fv
L_11ffd0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11fff4; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x11ffecu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_11ffec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x11fff4u)) return; // hierCsAddToCsList__FP3_cs
L_11fff4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x11ffb8, 0x11ffd0u, 0x11ffecu, 0x11fff4u);

}
