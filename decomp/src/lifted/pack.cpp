// TMB decompilation: pack, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// _type2id
TMB_ROUTINE(0x2078e0, "_type2id", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20793cu: goto L_20793c;
    case 0x207944u: goto L_207944;
    case 0x207948u: goto L_207948;
    case 0x207950u: goto L_207950;
    case 0x20795cu: goto L_20795c;
    default: break;
    }
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(4) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_20795c; } }
    BZ_D(8) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1fe0u);
    BZ_D(4) = BZ_D(0) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 24;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_D(4) < BZ_D(3) ? 1u : 0u; if (c) { goto L_20793c; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_207948; } }
    BZ_D(2) = BZ_D(0) | 0xff00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1fe0u); if (c) { goto L_207944; } }
    BZ_D(4) = BZ_D(7) << (BZ_W(5) & 63u); goto L_207950;
L_20793c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u); goto L_207948;
L_207944:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u);
L_207948:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1fe0u);
    BZ_D(4) = BZ_D(7) << (BZ_W(5) & 63u);
L_207950:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
L_20795c:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2078e0, 0x20793cu, 0x207944u, 0x207948u, 0x207950u, 0x20795cu);

// _id2type
TMB_ROUTINE(0x207968, "_id2type", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x207a18u: goto L_207a18;
    case 0x207a38u: goto L_207a38;
    case 0x207a60u: goto L_207a60;
    case 0x207a94u: goto L_207a94;
    case 0x207aacu: goto L_207aac;
    case 0x207ab4u: goto L_207ab4;
    case 0x207ab8u: goto L_207ab8;
    case 0x207abcu: goto L_207abc;
    case 0x207accu: goto L_207acc;
    case 0x207ae8u: goto L_207ae8;
    case 0x207afcu: goto L_207afc;
    case 0x207b00u: goto L_207b00;
    case 0x207b0cu: goto L_207b0c;
    case 0x207b20u: goto L_207b20;
    case 0x207b24u: goto L_207b24;
    case 0x207b38u: goto L_207b38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(2) = BZ_D(6) & 0xffffull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(14) = BZ_D(6) >> 24;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(13) = BZ_D(6) >> 32;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(12) = BZ_D(2) << 32;
    BZ_D(12) = static_cast<uint64_t>(BZ_SD(12) >> 32);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1fe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(11) = BZ_D(0) | 0xffffull;
    BZ_D(11) = BZ_D(11) << 24;
    BZ_D(23) = BZ_D(0) | 0xff00ull;
    BZ_D(23) = BZ_D(23) << 24;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(22) = BZ_D(22) >> 24;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(21) = BZ_D(21) << 40;
    BZ_D(21) = BZ_D(21) >> 24;
    BZ_D(20) = BZ_D(0) | 0xbd20ull;
    BZ_D(20) = BZ_D(20) << 24;
    BZ_D(19) = BZ_D(0) | 0xbd80ull;
    BZ_D(19) = BZ_D(19) << 24;
    BZ_D(18) = BZ_D(0) | 0xbd90ull;
    BZ_D(18) = BZ_D(18) << 24;
    BZ_D(17) = BZ_D(0) | 0xbda0ull;
    BZ_D(17) = BZ_D(17) << 24;
    BZ_D(16) = BZ_D(0) | 0xffe0ull;
    BZ_D(16) = BZ_D(16) << 24;
    BZ_D(25) = BZ_D(0) | 0xfff8ull;
    BZ_D(25) = BZ_D(25) << 24;
    BZ_D(24) = BZ_D(0) | 0xf000ull;
    BZ_D(24) = BZ_D(24) << 24;
    BZ_D(15) = BZ_D(0) | 0xc000ull;
    BZ_D(15) = BZ_D(15) << 24;
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
L_207a18:;
    { const bool c = BZ_D(7) == BZ_D(11); BZ_D(2) = BZ_D(11) < BZ_D(7) ? 1u : 0u; if (c) { goto L_207a60; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_207a38; } }
    { const bool c = BZ_D(7) == BZ_D(23); if (c) { BZ_D(8) = ld<uint64_t>(call, BZ_W(3)); goto L_207acc; } }
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u); goto L_207b24;
L_207a38:;
    { const bool c = BZ_D(7) != BZ_D(22); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u); goto L_207b24; } }
    BZ_D(2) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(7) = BZ_D(6) & BZ_D(21);
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u); goto L_207b24; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(9));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(5), BZ_W(12)); goto L_207b20;
L_207a60:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(2) = BZ_D(0) | 0xbd88ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(8) == BZ_D(2); BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u; if (c) { goto L_207ab4; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_207a94; } }
    { const bool c = BZ_D(8) == BZ_D(20); BZ_D(7) = BZ_D(6) & BZ_D(16); if (c) { goto L_207aac; } }
    { const bool c = BZ_D(8) == BZ_D(19); BZ_D(7) = BZ_D(6) & BZ_D(11); if (c) { goto L_207ab4; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_207abc;
L_207a94:;
    { const bool c = BZ_D(8) == BZ_D(18); BZ_D(7) = BZ_D(6) & BZ_D(25); if (c) { goto L_207ab8; } }
    { const bool c = BZ_D(8) == BZ_D(17); BZ_D(7) = BZ_D(6) & BZ_D(11); if (c) { goto L_207ab4; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_207abc;
L_207aac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); goto L_207abc;
L_207ab4:;
    BZ_D(7) = BZ_D(6) & BZ_D(25);
L_207ab8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
L_207abc:;
    { const bool c = BZ_D(7) != BZ_D(8); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u); goto L_207b24; } }
    BZ_D(2) = BZ_D(14) & BZ_D(2); goto L_207b0c;
L_207acc:;
    BZ_D(2) = BZ_D(0) | 0xe000ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { goto L_207ae8; } }
    BZ_D(7) = BZ_D(6) & BZ_D(24);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); goto L_207b00;
L_207ae8:;
    { const bool c = BZ_D(8) != BZ_D(15); BZ_D(7) = BZ_D(6) & BZ_D(7); if (c) { goto L_207afc; } }
    BZ_D(7) = BZ_D(6) & BZ_D(2);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); goto L_207b00;
L_207afc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_207b00:;
    { const bool c = BZ_D(7) != BZ_D(8); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u); goto L_207b24; } }
    BZ_D(2) = BZ_D(13) & BZ_D(2);
L_207b0c:;
    st<uint32_t>(call, BZ_W(4), BZ_W(9));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
L_207b20:;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
L_207b24:;
    BZ_D(2) = BZ_D(9) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_207b38; } }
    { const bool c = BZ_D(10) == BZ_D(0); if (c) { BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u)); if (call.checkpoint(32, 0x207a18u)) return; goto L_207a18; } }
L_207b38:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = BZ_D(10) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x207968, 0x207a18u, 0x207a38u, 0x207a60u, 0x207a94u, 0x207aacu, 0x207ab4u, 0x207ab8u, 0x207abcu, 0x207accu, 0x207ae8u, 0x207afcu, 0x207b00u, 0x207b0cu, 0x207b20u, 0x207b24u, 0x207b38u);

// _pack_header
TMB_ROUTINE(0x207f70, "_pack_header", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x207fa8u: goto L_207fa8;
    case 0x207fb4u: goto L_207fb4;
    case 0x207fc0u: goto L_207fc0;
    case 0x207fccu: goto L_207fcc;
    case 0x207fd8u: goto L_207fd8;
    case 0x207fe4u: goto L_207fe4;
    case 0x207ff0u: goto L_207ff0;
    case 0x207ffcu: goto L_207ffc;
    case 0x20800cu: goto L_20800c;
    case 0x208018u: goto L_208018;
    case 0x208048u: goto L_208048;
    case 0x208050u: goto L_208050;
    case 0x208060u: goto L_208060;
    case 0x20806cu: goto L_20806c;
    case 0x20808cu: goto L_20808c;
    case 0x208094u: goto L_208094;
    case 0x208098u: goto L_208098;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(21) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20f188u, 0x207fa8u)) return; // _sysbitGet
L_207fa8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20f188u, 0x207fb4u)) return; // _sysbitGet
L_207fb4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x207fc0u)) return; // _sysbitMarker
L_207fc0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x20f188u, 0x207fccu)) return; // _sysbitGet
L_207fcc:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x207fd8u)) return; // _sysbitMarker
L_207fd8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x20f188u, 0x207fe4u)) return; // _sysbitGet
L_207fe4:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x207ff0u)) return; // _sysbitMarker
L_207ff0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x20f188u, 0x207ffcu)) return; // _sysbitGet
L_207ffc:;
    st<uint32_t>(call, BZ_W(22), BZ_W(2));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x20f188u, 0x20800cu)) return; // _sysbitGet
L_20800c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20f188u, 0x208018u)) return; // _sysbitGet
L_208018:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) << 15);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 30);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 2);
    BZ_D(2) = BZ_D(2) | BZ_D(17);
    BZ_D(16) = BZ_D(16) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(18);
    st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_W(16));
    { const bool c = BZ_D(20) == BZ_D(0); st<uint32_t>(call, (BZ_W(22) + 0x4u), BZ_W(2)); if (c) { goto L_208060; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_208048:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20f188u, 0x208050u)) return; // _sysbitGet
L_208050:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(2) = BZ_D(21) < BZ_D(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x208048u)) return; goto L_208048; } }
L_208060:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20f0d0u, 0x20806cu)) return; // _sysbitNext
L_20806c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1bbu);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(22) + 0xcu), BZ_W(0)); goto L_208094; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(22) + 0xcu), BZ_W(2));
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x2080c0u, 0x20808cu)) return; // _system_header
L_20808c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_208098;
L_208094:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_208098:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x207f70, 0x207fa8u, 0x207fb4u, 0x207fc0u, 0x207fccu, 0x207fd8u, 0x207fe4u, 0x207ff0u, 0x207ffcu, 0x20800cu, 0x208018u, 0x208048u, 0x208050u, 0x208060u, 0x20806cu, 0x20808cu, 0x208094u, 0x208098u);

// _system_header
TMB_ROUTINE(0x2080c0, "_system_header", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2080dcu: goto L_2080dc;
    case 0x2080ecu: goto L_2080ec;
    case 0x2080f8u: goto L_2080f8;
    case 0x208104u: goto L_208104;
    case 0x208108u: goto L_208108;
    case 0x208110u: goto L_208110;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x38u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x20f188u, 0x2080dcu)) return; // _sysbitGet
L_2080dc:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x20f188u, 0x2080ecu)) return; // _sysbitGet
L_2080ec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_208108;
L_2080f8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x20f188u, 0x208104u)) return; // _sysbitGet
L_208104:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_208108:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f0d0u, 0x208110u)) return; // _sysbitNext
L_208110:;
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { if (call.checkpoint(32, 0x2080f8u)) return; goto L_2080f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x2080c0, 0x2080dcu, 0x2080ecu, 0x2080f8u, 0x208104u, 0x208108u, 0x208110u);

}
