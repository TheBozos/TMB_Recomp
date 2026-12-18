// TMB decompilation: pack, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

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
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1fe0u); // o_strmap
    BZ_D(4) = BZ_D(0) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 24;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_D(4) < BZ_D(3) ? 1u : 0u; if (c) { goto L_20793c; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_207948; } }
    BZ_D(2) = BZ_D(0) | 0xff00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1fe0u); if (c) { goto L_207944; } } // o_strmap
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
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1fe0u); // o_strmap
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

// sceMpegDemuxPss
TMB_ROUTINE(0x207e58, "sceMpegDemuxPss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x207e6cu: goto L_207e6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x207b68u, 0x207e6cu)) return;
L_207e6c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x207e58, 0x207e6cu);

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

// _PES_packet
TMB_ROUTINE(0x208130, "_PES_packet", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208140u: goto L_208140;
    case 0x208174u: goto L_208174;
    case 0x208180u: goto L_208180;
    case 0x208194u: goto L_208194;
    case 0x208234u: goto L_208234;
    case 0x208240u: goto L_208240;
    case 0x208250u: goto L_208250;
    case 0x20825cu: goto L_20825c;
    case 0x20826cu: goto L_20826c;
    case 0x20827cu: goto L_20827c;
    case 0x20828cu: goto L_20828c;
    case 0x20829cu: goto L_20829c;
    case 0x2082c4u: goto L_2082c4;
    case 0x2082d0u: goto L_2082d0;
    case 0x2082dcu: goto L_2082dc;
    case 0x2082e8u: goto L_2082e8;
    case 0x2082f4u: goto L_2082f4;
    case 0x208300u: goto L_208300;
    case 0x20830cu: goto L_20830c;
    case 0x20833cu: goto L_20833c;
    case 0x208350u: goto L_208350;
    case 0x20835cu: goto L_20835c;
    case 0x208368u: goto L_208368;
    case 0x208374u: goto L_208374;
    case 0x208380u: goto L_208380;
    case 0x20838cu: goto L_20838c;
    case 0x208398u: goto L_208398;
    case 0x2083c8u: goto L_2083c8;
    case 0x2083dcu: goto L_2083dc;
    case 0x2083f8u: goto L_2083f8;
    case 0x20840cu: goto L_20840c;
    case 0x20841cu: goto L_20841c;
    case 0x20842cu: goto L_20842c;
    case 0x20843cu: goto L_20843c;
    case 0x20844cu: goto L_20844c;
    case 0x208458u: goto L_208458;
    case 0x20846cu: goto L_20846c;
    case 0x208478u: goto L_208478;
    case 0x208484u: goto L_208484;
    case 0x208494u: goto L_208494;
    case 0x20849cu: goto L_20849c;
    case 0x2084acu: goto L_2084ac;
    case 0x2084bcu: goto L_2084bc;
    case 0x2084d0u: goto L_2084d0;
    case 0x2084dcu: goto L_2084dc;
    case 0x2084f0u: goto L_2084f0;
    case 0x2084f8u: goto L_2084f8;
    case 0x208510u: goto L_208510;
    case 0x208514u: goto L_208514;
    case 0x208538u: goto L_208538;
    case 0x20853cu: goto L_20853c;
    case 0x208570u: goto L_208570;
    case 0x208588u: goto L_208588;
    case 0x208598u: goto L_208598;
    case 0x2085a0u: goto L_2085a0;
    case 0x208610u: goto L_208610;
    case 0x208618u: goto L_208618;
    case 0x20862cu: goto L_20862c;
    case 0x208644u: goto L_208644;
    case 0x208658u: goto L_208658;
    case 0x208660u: goto L_208660;
    case 0x208684u: goto L_208684;
    case 0x208688u: goto L_208688;
    case 0x20868cu: goto L_20868c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
L_208140:;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x18u)));
    st<uint32_t>(call, (BZ_W(20) + 0x28u), BZ_W(2)); if (call.callGuest(8, 0x20f188u, 0x208174u)) return; // _sysbitGet
L_208174:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20f188u, 0x208180u)) return; // _sysbitGet
L_208180:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, BZ_W(20), BZ_D(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x20f188u, 0x208194u)) return; // _sysbitGet
L_208194:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(20));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(2));
    BZ_D(2) = BZ_D(0) | 0xbc00ull;
    BZ_D(2) = BZ_D(2) << 24;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(20) + 0x10u), BZ_D(3));
    { const bool c = BZ_D(4) == BZ_D(2); st<uint64_t>(call, (BZ_W(20) + 0x18u), BZ_D(3)); if (c) { goto L_208610; } }
    BZ_D(2) = BZ_D(0) | 0xbe00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_2085a0; } }
    BZ_D(2) = BZ_D(0) | 0xbf00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_2085a0; } }
    BZ_D(2) = BZ_D(0) | 0xf000ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_2085a0; } }
    BZ_D(2) = BZ_D(0) | 0xf100ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_2085a0; } }
    BZ_D(2) = BZ_D(0) | 0xff00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_2085a0; } }
    BZ_D(2) = BZ_D(0) | 0xf200ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_2085a0; } }
    BZ_D(2) = BZ_D(0) | 0xf800ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_2085a0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x20f188u, 0x208234u)) return; // _sysbitGet
L_208234:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x20f188u, 0x208240u)) return; // _sysbitGet
L_208240:;
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(2));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x20f188u, 0x208250u)) return; // _sysbitGet
L_208250:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x20f188u, 0x20825cu)) return; // _sysbitGet
L_20825c:;
    BZ_D(23) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f188u, 0x20826cu)) return; // _sysbitGet
L_20826c:;
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x20f188u, 0x20827cu)) return; // _sysbitGet
L_20827c:;
    BZ_D(30) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f188u, 0x20828cu)) return; // _sysbitGet
L_20828c:;
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20f188u, 0x20829cu)) return; // _sysbitGet
L_20829c:;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(3) = BZ_D(23) & 0x2ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x18u));
    BZ_D(22) = BZ_D(2) << 32;
    BZ_D(22) = static_cast<uint64_t>(BZ_SD(22) >> 32);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_20833c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x20f188u, 0x2082c4u)) return; // _sysbitGet
L_2082c4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20f188u, 0x2082d0u)) return; // _sysbitGet
L_2082d0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x2082dcu)) return; // _sysbitMarker
L_2082dc:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x20f188u, 0x2082e8u)) return; // _sysbitGet
L_2082e8:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x2082f4u)) return; // _sysbitMarker
L_2082f4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x20f188u, 0x208300u)) return; // _sysbitGet
L_208300:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x20830cu)) return; // _sysbitMarker
L_20830c:;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 30);
    BZ_D(17) = bozo::sx32(BZ_W(17) << 15);
    BZ_D(2) = BZ_D(2) | BZ_D(17);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 2);
    BZ_D(2) = BZ_D(2) | BZ_D(18);
    BZ_D(16) = BZ_D(16) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(20) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_20833c:;
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_2083c8; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x20f188u, 0x208350u)) return; // _sysbitGet
L_208350:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20f188u, 0x20835cu)) return; // _sysbitGet
L_20835c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x208368u)) return; // _sysbitMarker
L_208368:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x20f188u, 0x208374u)) return; // _sysbitGet
L_208374:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x208380u)) return; // _sysbitMarker
L_208380:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x20f188u, 0x20838cu)) return; // _sysbitGet
L_20838c:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x208398u)) return; // _sysbitMarker
L_208398:;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 30);
    BZ_D(17) = bozo::sx32(BZ_W(17) << 15);
    BZ_D(2) = BZ_D(2) | BZ_D(17);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 2);
    BZ_D(2) = BZ_D(2) | BZ_D(18);
    BZ_D(16) = BZ_D(16) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(20) + 0x18u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_2083c8:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_2083dc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x20f188u, 0x2083dcu)) return; // _sysbitGet
L_2083dc:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2083f8; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2080u);
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(5) = ld<uint8_t>(call, BZ_W(2)); if (call.callGuest(8, 0x20f188u, 0x2083f8u)) return; // _sysbitGet
L_2083f8:;
    { const bool c = BZ_D(21) != BZ_D(16); BZ_D(18) = BZ_D(22) + BZ_D(0); if (c) { goto L_208510; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f188u, 0x20840cu)) return; // _sysbitGet
L_20840c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f188u, 0x20841cu)) return; // _sysbitGet
L_20841c:;
    BZ_D(30) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f188u, 0x20842cu)) return; // _sysbitGet
L_20842c:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f188u, 0x20843cu)) return; // _sysbitGet
L_20843c:;
    BZ_D(23) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20f188u, 0x20844cu)) return; // _sysbitGet
L_20844c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f188u, 0x208458u)) return; // _sysbitGet
L_208458:;
    { const bool c = BZ_D(16) != BZ_D(21); BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { goto L_208484; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x20f188u, 0x20846cu)) return; // _sysbitGet
L_20846c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x20f188u, 0x208478u)) return; // _sysbitGet
L_208478:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20f188u, 0x208484u)) return; // _sysbitGet
L_208484:;
    { const bool c = BZ_D(30) != BZ_D(21); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20849c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x49c8u); if (call.callGuest(8, 0x209470u, 0x208494u)) return; // _Error
L_208494:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_208688;
L_20849c:;
    { const bool c = BZ_D(18) != BZ_D(21); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_2084ac; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x20f188u, 0x2084acu)) return; // _sysbitGet
L_2084ac:;
    { const bool c = BZ_D(23) != BZ_D(21); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_2084bc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x20f188u, 0x2084bcu)) return; // _sysbitGet
L_2084bc:;
    { const bool c = BZ_D(17) != BZ_D(21); BZ_D(18) = BZ_D(22) + BZ_D(0); if (c) { goto L_208510; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20f1d8u, 0x2084d0u)) return; // _sysbitMarker
L_2084d0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x20f188u, 0x2084dcu)) return; // _sysbitGet
L_2084dc:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(18) = BZ_D(22) + BZ_D(0); if (c) { goto L_208510; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_2084f0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20f188u, 0x2084f8u)) return; // _sysbitGet
L_2084f8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_D(16) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x2084f0u)) return; goto L_2084f0; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x18u)); goto L_208514;
L_208510:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x18u));
L_208514:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(2) - BZ_D(18);
    BZ_D(2) = BZ_D(2) << 29;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); goto L_20853c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f220u, 0x208538u)) return; // _sysbitJump
L_208538:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_20853c:;
    BZ_D(4) = BZ_D(0) | 0xbd00ull;
    BZ_D(4) = BZ_D(4) << 24;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(20));
    BZ_D(16) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xfffffffdu);
    st<uint32_t>(call, (BZ_W(20) + 0x24u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x18u)));
    { const bool c = BZ_D(3) != BZ_D(4); st<uint32_t>(call, (BZ_W(20) + 0x20u), BZ_W(2)); if (c) { goto L_208588; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20f188u, 0x208570u)) return; // _sysbitGet
L_208570:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(20));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xfffffff9u);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, BZ_W(20), BZ_D(3));
L_208588:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_208688; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f220u, 0x208598u)) return; // _sysbitJump
L_208598:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_208688;
L_2085a0:;
    BZ_D(2) = BZ_D(0) | 0xbc00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_208610; } }
    BZ_D(2) = BZ_D(0) | 0xbf00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_208618; } }
    BZ_D(2) = BZ_D(0) | 0xf000ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_208610; } }
    BZ_D(2) = BZ_D(0) | 0xf100ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_208610; } }
    BZ_D(2) = BZ_D(0) | 0xff00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_208610; } }
    BZ_D(2) = BZ_D(0) | 0xf200ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_208610; } }
    BZ_D(2) = BZ_D(0) | 0xf800ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_208660; } }
L_208610:;
    BZ_D(2) = BZ_D(0) | 0xbf00ull;
    BZ_D(2) = BZ_D(2) << 24;
L_208618:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u))); if (c) { goto L_208644; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20f188u, 0x20862cu)) return; // _sysbitGet
L_20862c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffcu);
    BZ_D(3) = ld<uint64_t>(call, BZ_W(20));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, BZ_W(20), BZ_D(3));
L_208644:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_208688; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x20f220u, 0x208658u)) return; // _sysbitJump
L_208658:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_208688;
L_208660:;
    BZ_D(2) = BZ_D(0) | 0xbe00ull;
    BZ_D(2) = BZ_D(2) << 24;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_208688; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_20868c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20f220u, 0x208684u)) return; // _sysbitJump
L_208684:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_208688:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_20868c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x208130, 0x208140u, 0x208174u, 0x208180u, 0x208194u, 0x208234u, 0x208240u, 0x208250u, 0x20825cu, 0x20826cu, 0x20827cu, 0x20828cu, 0x20829cu, 0x2082c4u, 0x2082d0u, 0x2082dcu, 0x2082e8u, 0x2082f4u, 0x208300u, 0x20830cu, 0x20833cu, 0x208350u, 0x20835cu, 0x208368u, 0x208374u, 0x208380u, 0x20838cu, 0x208398u, 0x2083c8u, 0x2083dcu, 0x2083f8u, 0x20840cu, 0x20841cu, 0x20842cu, 0x20843cu, 0x20844cu, 0x208458u, 0x20846cu, 0x208478u, 0x208484u, 0x208494u, 0x20849cu, 0x2084acu, 0x2084bcu, 0x2084d0u, 0x2084dcu, 0x2084f0u, 0x2084f8u, 0x208510u, 0x208514u, 0x208538u, 0x20853cu, 0x208570u, 0x208588u, 0x208598u, 0x2085a0u, 0x208610u, 0x208618u, 0x20862cu, 0x208644u, 0x208658u, 0x208660u, 0x208684u, 0x208688u, 0x20868cu);

}
