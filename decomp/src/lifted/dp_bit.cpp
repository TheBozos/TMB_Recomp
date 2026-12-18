// TMB decompilation: dp_bit, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __pack_d
TMB_ROUTINE(0x217b48, "__pack_d", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217b74u: goto L_217b74;
    case 0x217b94u: goto L_217b94;
    case 0x217bc4u: goto L_217bc4;
    case 0x217bd4u: goto L_217bd4;
    case 0x217bdcu: goto L_217bdc;
    case 0x217bf8u: goto L_217bf8;
    case 0x217c14u: goto L_217c14;
    case 0x217c18u: goto L_217c18;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = ld<uint64_t>(call, (BZ_W(4) + 0x10u)); if (c) { goto L_217b74; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 36;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x7ffu);
    BZ_D(5) = BZ_D(5) | BZ_D(2); goto L_217c18;
L_217b74:;
    BZ_D(2) = BZ_D(3) ^ 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(0) + 0x7ffu); goto L_217bd4; } }
    BZ_D(2) = BZ_D(3) ^ 0x2ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_217b94; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_217c18;
L_217b94:;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_217c18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = BZ_SD(3) < -1022ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffc02u); if (c) { goto L_217bc4; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(3) = BZ_SD(2) < 57ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = BZ_D(5) >> (BZ_W(2) & 63u); if (c) { goto L_217c14; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_217c14;
L_217bc4:;
    BZ_D(2) = BZ_SD(3) < 1024ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(3) + 0x3ffu); if (c) { goto L_217bdc; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x7ffu);
L_217bd4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_217c18;
L_217bdc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(3) = BZ_D(5) & 0xffull;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = BZ_D(5) + 0x7full; goto L_217bf8; } }
    BZ_D(3) = BZ_D(5) & 0x100ull;
    BZ_D(2) = BZ_D(5) + 0x80ull;
    if (BZ_D(3) != 0) BZ_D(5) = BZ_D(2);
L_217bf8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 3;
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = BZ_D(5) >> 8; goto L_217c18; } }
    BZ_D(5) = BZ_D(5) >> 1;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
L_217c14:;
    BZ_D(5) = BZ_D(5) >> 8;
L_217c18:;
    BZ_D(3) = BZ_D(0) | 0xfff0ull;
    BZ_D(3) = BZ_D(3) << 48;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 12;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    BZ_D(6) = BZ_D(6) & BZ_D(3);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(3) = BZ_D(7) & 0x7ffull;
    BZ_D(2) = 0xffffffff800f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 52;
    BZ_D(6) = BZ_D(6) & BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) >> 1;
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(2) = BZ_D(8) << 63;
    BZ_D(6) = BZ_D(6) & BZ_D(4);
    { BZ_D(2) = BZ_D(6) | BZ_D(2); return; }
}
TMB_RESUMES(0x217b48, 0x217b74u, 0x217b94u, 0x217bc4u, 0x217bd4u, 0x217bdcu, 0x217bf8u, 0x217c14u, 0x217c18u);

// __unpack_d
TMB_ROUTINE(0x217c78, "__unpack_d", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217cb0u: goto L_217cb0;
    case 0x217cc8u: goto L_217cc8;
    case 0x217ce4u: goto L_217ce4;
    case 0x217ce8u: goto L_217ce8;
    case 0x217cf0u: goto L_217cf0;
    default: break;
    }
    BZ_D(2) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) >> 12;
    BZ_D(4) = BZ_D(2) >> 63;
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) >> 52;
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(4));
    BZ_D(4) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7ffu); if (c) { goto L_217cb0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
L_217cb0:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = BZ_D(3) << 8; goto L_217cf0; } }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_217cc8; } }
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
L_217cc8:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 36;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_217ce4; } }
    st<uint32_t>(call, BZ_W(5), BZ_W(2)); goto L_217ce8;
L_217ce4:;
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
L_217ce8:;
    { st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(3)); return; }
L_217cf0:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 45;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffc01u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4));
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
}
TMB_RESUMES(0x217c78, 0x217cb0u, 0x217cc8u, 0x217ce4u, 0x217ce8u, 0x217cf0u);

// _fpadd_parts
TMB_ROUTINE(0x217d18, "_fpadd_parts", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217d2cu: goto L_217d2c;
    case 0x217d34u: goto L_217d34;
    case 0x217d40u: goto L_217d40;
    case 0x217d48u: goto L_217d48;
    case 0x217d70u: goto L_217d70;
    case 0x217db4u: goto L_217db4;
    case 0x217df8u: goto L_217df8;
    case 0x217e1cu: goto L_217e1c;
    case 0x217e24u: goto L_217e24;
    case 0x217e30u: goto L_217e30;
    case 0x217e54u: goto L_217e54;
    case 0x217e6cu: goto L_217e6c;
    case 0x217e78u: goto L_217e78;
    case 0x217e8cu: goto L_217e8c;
    case 0x217ea4u: goto L_217ea4;
    case 0x217eb4u: goto L_217eb4;
    case 0x217ee0u: goto L_217ee0;
    case 0x217f0cu: goto L_217f0c;
    case 0x217f1cu: goto L_217f1c;
    case 0x217f50u: goto L_217f50;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = BZ_D(4) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); goto L_217d34; } }
L_217d2c:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
L_217d34:;
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) ^ 0x4ull; if (c) { goto L_217d48; } }
L_217d40:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
L_217d48:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_217d70; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x217d2cu)) return; goto L_217d2c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = 0x750000ull; if (c) { if (call.checkpoint(32, 0x217d2cu)) return; goto L_217d2c; } }
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffdf68u); return; }
L_217d70:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { if (call.checkpoint(32, 0x217d40u)) return; goto L_217d40; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(4) ^ 0x2ull; if (c) { goto L_217db4; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(6) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x217d2cu)) return; goto L_217d2c; } }
    BZ_D(4) = ld<uint64_t>(call, BZ_W(8));
    st<uint64_t>(call, BZ_W(6), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    st<uint64_t>(call, (BZ_W(6) + 0x8u), BZ_D(3));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    st<uint64_t>(call, (BZ_W(6) + 0x10u), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    { st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(3)); return; }
L_217db4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x217d40u)) return; goto L_217d40; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(7) - BZ_W(9));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(3));
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(4);
    BZ_D(3) = BZ_SD(3) < 64ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(10) = ld<uint64_t>(call, (BZ_W(5) + 0x10u)); if (c) { goto L_217e54; } }
    BZ_D(2) = BZ_SD(9) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u))); if (c) { goto L_217e1c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_217df8:;
    BZ_D(2) = BZ_D(10) >> 1;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(3) = BZ_D(10) & 0x1ull;
    BZ_D(4) = BZ_SD(9) < BZ_SD(7) ? 1u : 0u;
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x217df8u)) return; goto L_217df8; } }
    BZ_D(2) = BZ_SD(7) < BZ_SD(9) ? 1u : 0u; goto L_217e24;
L_217e1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = BZ_SD(7) < BZ_SD(9) ? 1u : 0u;
L_217e24:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_217e78; } }
    BZ_D(7) = bozo::sx32(BZ_W(9) - BZ_W(7));
L_217e30:;
    BZ_D(3) = BZ_D(11) >> 1;
    BZ_D(2) = BZ_D(11) & 0x1ull;
    BZ_D(11) = BZ_D(2) | BZ_D(3);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_D(7) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x217e30u)) return; goto L_217e30; } }
    BZ_D(7) = BZ_D(9) + BZ_D(0); goto L_217e78;
L_217e54:;
    BZ_D(2) = BZ_SD(9) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u))); if (c) { goto L_217e6c; } }
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); goto L_217e78;
L_217e6c:;
    BZ_D(7) = BZ_D(9) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
L_217e78:;
    { const bool c = BZ_D(8) == BZ_D(5); BZ_D(2) = BZ_D(11) + BZ_D(10); if (c) { goto L_217f0c; } }
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = BZ_D(10) - BZ_D(11); if (c) { goto L_217e8c; } }
    BZ_D(2) = BZ_D(11) - BZ_D(10);
L_217e8c:;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = BZ_D(0) - BZ_D(2); if (c) { goto L_217ea4; } }
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(7));
    st<uint64_t>(call, (BZ_W(6) + 0x10u), BZ_D(2));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(0)); goto L_217eb4;
L_217ea4:;
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(6) + 0x10u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
L_217eb4:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) << 5;
    BZ_D(2) = BZ_D(2) >> 4;
    BZ_D(3) = BZ_D(5) + 0xffffffffffffffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { goto L_217f1c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = BZ_D(5) << 5;
    BZ_D(5) = BZ_D(5) >> 4;
L_217ee0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(4) = BZ_D(7) << 1;
    BZ_D(3) = BZ_D(4) + 0xffffffffffffffffull;
    st<uint64_t>(call, (BZ_W(6) + 0x10u), BZ_D(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(5) < BZ_D(3) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = BZ_D(4) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x217ee0u)) return; goto L_217ee0; } }
    BZ_D(5) = BZ_D(4) + BZ_D(0); goto L_217f1c;
L_217f0c:;
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(7));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(6) + 0x10u), BZ_D(2));
L_217f1c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 3;
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(6), BZ_W(3)); if (c) { goto L_217f50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(4) = BZ_D(5) >> 1;
    BZ_D(3) = BZ_D(5) & 0x1ull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint64_t>(call, (BZ_W(6) + 0x10u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(2));
L_217f50:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x217d18, 0x217d2cu, 0x217d34u, 0x217d40u, 0x217d48u, 0x217d70u, 0x217db4u, 0x217df8u, 0x217e1cu, 0x217e24u, 0x217e30u, 0x217e54u, 0x217e6cu, 0x217e78u, 0x217e8cu, 0x217ea4u, 0x217eb4u, 0x217ee0u, 0x217f0cu, 0x217f1cu, 0x217f50u);

// dpadd
TMB_ROUTINE(0x217f58, "dpadd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217f78u: goto L_217f78;
    case 0x217f88u: goto L_217f88;
    case 0x217f98u: goto L_217f98;
    case 0x217fa0u: goto L_217fa0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(5));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x217f78u)) return; // __unpack_d
L_217f78:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x68u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x217f88u)) return; // __unpack_d
L_217f88:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x217d18u, 0x217f98u)) return; // _fpadd_parts
L_217f98:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217b48u, 0x217fa0u)) return; // __pack_d
L_217fa0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x217f58, 0x217f78u, 0x217f88u, 0x217f98u, 0x217fa0u);

// dpsub
TMB_ROUTINE(0x217fb0, "dpsub", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217fd0u: goto L_217fd0;
    case 0x217fe0u: goto L_217fe0;
    case 0x217ffcu: goto L_217ffc;
    case 0x218004u: goto L_218004;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(5));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x217fd0u)) return; // __unpack_d
L_217fd0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x68u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x217fe0u)) return; // __unpack_d
L_217fe0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2)); if (call.callGuest(8, 0x217d18u, 0x217ffcu)) return; // _fpadd_parts
L_217ffc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217b48u, 0x218004u)) return; // __pack_d
L_218004:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x217fb0, 0x217fd0u, 0x217fe0u, 0x217ffcu, 0x218004u);

// dpmul
TMB_ROUTINE(0x218018, "dpmul", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218054u: goto L_218054;
    case 0x218064u: goto L_218064;
    case 0x2180a4u: goto L_2180a4;
    case 0x2180b4u: goto L_2180b4;
    case 0x2180c0u: goto L_2180c0;
    case 0x2180c8u: goto L_2180c8;
    case 0x2180d0u: goto L_2180d0;
    case 0x2180e4u: goto L_2180e4;
    case 0x2180f0u: goto L_2180f0;
    case 0x218108u: goto L_218108;
    case 0x218130u: goto L_218130;
    case 0x218140u: goto L_218140;
    case 0x218150u: goto L_218150;
    case 0x218160u: goto L_218160;
    case 0x2181d8u: goto L_2181d8;
    case 0x2181f0u: goto L_2181f0;
    case 0x218204u: goto L_218204;
    case 0x218230u: goto L_218230;
    case 0x218258u: goto L_218258;
    case 0x218278u: goto L_218278;
    case 0x21827cu: goto L_21827c;
    case 0x218280u: goto L_218280;
    case 0x21828cu: goto L_21828c;
    case 0x218294u: goto L_218294;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(5));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17)); if (call.callGuest(8, 0x217c78u, 0x218054u)) return; // __unpack_d
L_218054:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x68u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x218064u)) return; // __unpack_d
L_218064:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(4) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_2180c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); goto L_2180f0; } }
    BZ_D(2) = BZ_D(4) ^ 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_2180a4; } }
    BZ_D(2) = BZ_D(3) ^ 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_2180b4; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_2180d0;
L_2180a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(4) ^ 0x2ull; if (c) { goto L_2180c0; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_2180f0; } }
L_2180b4:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffdf68u); goto L_21828c;
L_2180c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { goto L_2180e4; } }
L_2180c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_2180d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); goto L_21828c;
L_2180e4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_218108; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
L_2180f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2)); goto L_21828c;
L_218108:;
    BZ_D(22) = 0xffffffffffff0000ull;
    BZ_D(22) = BZ_D(22) >> 32;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = BZ_D(19) & BZ_D(22);
    BZ_D(21) = BZ_D(18) & BZ_D(22);
    BZ_D(19) = BZ_D(19) >> 32;
    BZ_D(18) = BZ_D(18) >> 32;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x218130u)) return; // __muldi3
L_218130:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x218140u)) return; // __muldi3
L_218140:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x218150u)) return; // __muldi3
L_218150:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x218160u)) return; // __muldi3
L_218160:;
    BZ_D(16) = BZ_D(17) + BZ_D(16);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(16) << 32;
    BZ_D(17) = BZ_D(16) < BZ_D(17) ? 1u : 0u;
    BZ_D(4) = BZ_D(20) + BZ_D(4);
    BZ_D(16) = BZ_D(16) >> 32;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(16) = BZ_D(16) & BZ_D(22);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(17) = BZ_D(17) << 32;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(20) = BZ_D(4) < BZ_D(20) ? 1u : 0u;
    BZ_D(16) = BZ_D(16) + BZ_D(2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(3) = BZ_D(3) ^ BZ_D(6);
    BZ_D(17) = BZ_D(17) | BZ_D(20);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(17) = BZ_D(17) + BZ_D(16);
    BZ_D(3) = BZ_D(0) < BZ_D(3) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 3;
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(3));
    BZ_D(2) = BZ_D(2) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(5)); if (c) { goto L_218204; } }
    BZ_D(6) = BZ_D(0) | 0x8000ull;
    BZ_D(6) = BZ_D(6) << 48;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) >> 3;
    BZ_D(2) = BZ_D(17) & 0x1ull;
L_2181d8:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_2181f0; } }
    BZ_D(4) = BZ_D(4) >> 1;
    BZ_D(4) = BZ_D(4) | BZ_D(6);
L_2181f0:;
    BZ_D(17) = BZ_D(17) >> 1;
    BZ_D(2) = BZ_D(3) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(17) & 0x1ull; if (c) { if (call.checkpoint(32, 0x2181d8u)) return; goto L_2181d8; } }
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(5));
L_218204:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 4;
    BZ_D(2) = BZ_D(2) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(17) & 0xffull; if (c) { goto L_218258; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(8) = BZ_D(0) | 0x8000ull;
    BZ_D(8) = BZ_D(8) << 48;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) >> 4;
L_218230:;
    BZ_D(17) = BZ_D(17) << 1;
    BZ_D(3) = BZ_D(4) & BZ_D(8);
    BZ_D(2) = BZ_D(17) | BZ_D(7);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    if (BZ_D(3) != 0) BZ_D(17) = BZ_D(2);
    BZ_D(2) = BZ_D(6) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(4) << 1; if (c) { if (call.checkpoint(32, 0x218230u)) return; goto L_218230; } }
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(5));
    BZ_D(3) = BZ_D(17) & 0xffull;
L_218258:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17)); goto L_218280; } }
    BZ_D(2) = BZ_D(17) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(17) + 0x80ull; if (c) { goto L_218278; } }
    BZ_D(17) = BZ_D(17) + 0x80ull; goto L_21827c;
L_218278:;
    if (BZ_D(4) != 0) BZ_D(17) = BZ_D(2);
L_21827c:;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
L_218280:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_W(23), BZ_W(2));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
L_21828c:;
     if (call.callGuest(8, 0x217b48u, 0x218294u)) return; // __pack_d
L_218294:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x218018, 0x218054u, 0x218064u, 0x2180a4u, 0x2180b4u, 0x2180c0u, 0x2180c8u, 0x2180d0u, 0x2180e4u, 0x2180f0u, 0x218108u, 0x218130u, 0x218140u, 0x218150u, 0x218160u, 0x2181d8u, 0x2181f0u, 0x218204u, 0x218230u, 0x218258u, 0x218278u, 0x21827cu, 0x218280u, 0x21828cu, 0x218294u);

// dpdiv
TMB_ROUTINE(0x2182c0, "dpdiv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2182e0u: goto L_2182e0;
    case 0x2182f0u: goto L_2182f0;
    case 0x218308u: goto L_218308;
    case 0x21833cu: goto L_21833c;
    case 0x218350u: goto L_218350;
    case 0x218368u: goto L_218368;
    case 0x218380u: goto L_218380;
    case 0x2183acu: goto L_2183ac;
    case 0x2183c0u: goto L_2183c0;
    case 0x2183c4u: goto L_2183c4;
    case 0x2183d8u: goto L_2183d8;
    case 0x218404u: goto L_218404;
    case 0x218408u: goto L_218408;
    case 0x21840cu: goto L_21840c;
    case 0x218410u: goto L_218410;
    case 0x218418u: goto L_218418;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(5));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x2182e0u)) return; // __unpack_d
L_2182e0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x48u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x2182f0u)) return; // __unpack_d
L_2182f0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(7) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_218308; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_218410;
L_218308:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = BZ_D(6) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_218410; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(7) ^ 0x4ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (c) { goto L_21833c; } }
    BZ_D(2) = BZ_D(7) ^ 0x2ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(6) ^ 0x4ull; if (c) { goto L_218350; } }
L_21833c:;
    { const bool c = BZ_D(7) != BZ_D(6); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_218410; } }
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffdf68u); goto L_218410;
L_218350:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(6) ^ 0x2ull; if (c) { goto L_218368; } }
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); goto L_218410;
L_218368:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_218380; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); goto L_218410;
L_218380:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(6) = BZ_D(4) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2)); if (c) { goto L_2183ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) << 1;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(6) = BZ_D(4) < BZ_D(8) ? 1u : 0u;
L_2183ac:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 45;
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_2183c4;
L_2183c0:;
    BZ_D(6) = BZ_D(4) < BZ_D(8) ? 1u : 0u;
L_2183c4:;
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(2) = BZ_D(2) >> 1; goto L_2183d8; } }
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(4) = BZ_D(4) - BZ_D(8);
    BZ_D(2) = BZ_D(2) >> 1;
L_2183d8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(4) << 1; if (c) { if (call.checkpoint(32, 0x2183c0u)) return; goto L_2183c0; } }
    BZ_D(3) = BZ_D(7) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(7)); goto L_21840c; } }
    BZ_D(2) = BZ_D(7) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(7) + 0x80ull; if (c) { goto L_218404; } }
    BZ_D(7) = BZ_D(7) + 0x80ull; goto L_218408;
L_218404:;
    if (BZ_D(4) != 0) BZ_D(7) = BZ_D(2);
L_218408:;
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(7));
L_21840c:;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
L_218410:;
     if (call.callGuest(8, 0x217b48u, 0x218418u)) return; // __pack_d
L_218418:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x2182c0, 0x2182e0u, 0x2182f0u, 0x218308u, 0x21833cu, 0x218350u, 0x218368u, 0x218380u, 0x2183acu, 0x2183c0u, 0x2183c4u, 0x2183d8u, 0x218404u, 0x218408u, 0x21840cu, 0x218410u, 0x218418u);

// __fpcmp_parts_d
TMB_ROUTINE(0x218428, "__fpcmp_parts_d", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218448u: goto L_218448;
    case 0x218450u: goto L_218450;
    case 0x218470u: goto L_218470;
    case 0x218480u: goto L_218480;
    case 0x21849cu: goto L_21849c;
    case 0x2184b4u: goto L_2184b4;
    case 0x2184c4u: goto L_2184c4;
    case 0x2184e0u: goto L_2184e0;
    case 0x2184ecu: goto L_2184ec;
    case 0x21850cu: goto L_21850c;
    case 0x218518u: goto L_218518;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(6) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_218448; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(6) ^ 0x4ull; if (c) { goto L_218450; } }
L_218448:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_218450:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_218480; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_218470; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2)); return; }
L_218470:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { if (BZ_D(4) == 0) BZ_D(2) = BZ_D(3); return; }
L_218480:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_D(6) ^ 0x2ull; goto L_21849c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { if (BZ_D(4) == 0) BZ_D(2) = BZ_D(3); return; }
L_21849c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { goto L_2184c4; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); goto L_2184b4; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_2184b4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { if (BZ_D(4) != 0) BZ_D(2) = BZ_D(3); return; }
L_2184c4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (call.checkpoint(32, 0x218470u)) return; goto L_218470; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    { const bool c = BZ_D(7) == BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_2184ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_2184e0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { if (BZ_D(7) == 0) BZ_D(2) = BZ_D(3); return; }
L_2184ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x2184e0u)) return; goto L_2184e0; } }
    BZ_D(2) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x10u)); goto L_218518; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_21850c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { if (BZ_D(7) == 0) BZ_D(2) = BZ_D(3); return; }
L_218518:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(2) = BZ_D(4) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x2184e0u)) return; goto L_2184e0; } }
    BZ_D(2) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x21850cu)) return; goto L_21850c; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x218428, 0x218448u, 0x218450u, 0x218470u, 0x218480u, 0x21849cu, 0x2184b4u, 0x2184c4u, 0x2184e0u, 0x2184ecu, 0x21850cu, 0x218518u);

// dpcmp
TMB_ROUTINE(0x218540, "dpcmp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218560u: goto L_218560;
    case 0x218570u: goto L_218570;
    case 0x21857cu: goto L_21857c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(5));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x218560u)) return; // __unpack_d
L_218560:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x48u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217c78u, 0x218570u)) return; // __unpack_d
L_218570:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x218428u, 0x21857cu)) return; // __fpcmp_parts_d
L_21857c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x218540, 0x218560u, 0x218570u, 0x21857cu);

// litodp
TMB_ROUTINE(0x218590, "litodp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2185b8u: goto L_2185b8;
    case 0x2185e0u: goto L_2185e0;
    case 0x2185e8u: goto L_2185e8;
    case 0x2185ecu: goto L_2185ec;
    case 0x218610u: goto L_218610;
    case 0x218634u: goto L_218634;
    case 0x21863cu: goto L_21863c;
    case 0x218640u: goto L_218640;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 31);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3)); if (c) { goto L_2185b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); goto L_218634;
L_2185b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2)); if (c) { goto L_2185e8; } }
    BZ_D(2) = 0xffffffff80000000ull;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(4)); if (c) { goto L_2185e0; } }
    BZ_D(2) = BZ_D(0) | 0xc1e0ull;
    BZ_D(2) = BZ_D(2) << 48;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_218640;
L_2185e0:;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(2)); goto L_2185ec;
L_2185e8:;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(4));
L_2185ec:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) >> 4;
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_218634; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) >> 4;
L_218610:;
    BZ_D(3) = BZ_D(5) << 1;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(6) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x218610u)) return; goto L_218610; } }
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(3));
L_218634:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x217b48u, 0x21863cu)) return; // __pack_d
L_21863c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_218640:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x218590, 0x2185b8u, 0x2185e0u, 0x2185e8u, 0x2185ecu, 0x218610u, 0x218634u, 0x21863cu, 0x218640u);

// dptoli
TMB_ROUTINE(0x218648, "dptoli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218660u: goto L_218660;
    case 0x218678u: goto L_218678;
    case 0x218680u: goto L_218680;
    case 0x218698u: goto L_218698;
    case 0x2186b0u: goto L_2186b0;
    case 0x2186d0u: goto L_2186d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(4));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x217c78u, 0x218660u)) return; // __unpack_d
L_218660:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(3) ^ 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u; if (c) { goto L_218678; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_218680; } }
L_218678:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_2186d0;
L_218680:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_218698; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_SD(4) < 31ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x218678u)) return; goto L_218678; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_2186b0; } }
L_218698:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0xffffffff80000000ull;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(4); goto L_2186d0;
L_2186b0:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(2) = BZ_D(2) >> (BZ_W(3) & 63u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(2));
    if (BZ_D(4) != 0) BZ_D(2) = BZ_D(3);
L_2186d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x218648, 0x218660u, 0x218678u, 0x218680u, 0x218698u, 0x2186b0u, 0x2186d0u);

// dptoul
TMB_ROUTINE(0x2186e0, "dptoul", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2186f8u: goto L_2186f8;
    case 0x218710u: goto L_218710;
    case 0x218718u: goto L_218718;
    case 0x21873cu: goto L_21873c;
    case 0x218748u: goto L_218748;
    case 0x218760u: goto L_218760;
    case 0x21876cu: goto L_21876c;
    case 0x218774u: goto L_218774;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(4));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x217c78u, 0x2186f8u)) return; // __unpack_d
L_2186f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(3) ^ 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u; if (c) { goto L_218710; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_218718; } }
L_218710:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_218774;
L_218718:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_218774; } }
    BZ_D(2) = BZ_D(3) ^ 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_21873c; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_SD(4) < 32ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x218710u)) return; goto L_218710; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_SD(4) < 61ll ? 1u : 0u; goto L_218748; } }
L_21873c:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_218774;
L_218748:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_218760; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffc4u);
    BZ_D(2) = BZ_D(2) << (BZ_W(3) & 63u); goto L_21876c;
L_218760:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(2) = BZ_D(2) >> (BZ_W(3) & 63u);
L_21876c:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
L_218774:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x2186e0, 0x2186f8u, 0x218710u, 0x218718u, 0x21873cu, 0x218748u, 0x218760u, 0x21876cu, 0x218774u);

// __negdf2
TMB_ROUTINE(0x218780, "__negdf2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218798u: goto L_218798;
    case 0x2187acu: goto L_2187ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(4));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x217c78u, 0x218798u)) return; // __unpack_d
L_218798:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x217b48u, 0x2187acu)) return; // __pack_d
L_2187ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x218780, 0x218798u, 0x2187acu);

// __make_dp
TMB_ROUTINE(0x2187b8, "__make_dp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2187d8u: goto L_2187d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(7)); if (call.callGuest(8, 0x217b48u, 0x2187d8u)) return; // __pack_d
L_2187d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x2187b8, 0x2187d8u);

// dptofp
TMB_ROUTINE(0x2187e8, "dptofp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218800u: goto L_218800;
    case 0x218830u: goto L_218830;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(4));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x217c78u, 0x218800u)) return; // __unpack_d
L_218800:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = 0x3fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(8) = BZ_D(2) << 2;
    BZ_D(8) = static_cast<uint64_t>(BZ_SD(8) >> 32);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(7) = BZ_D(8) | 0x1ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(8); if (call.callGuest(8, 0x219b08u, 0x218830u)) return; // __make_fp
L_218830:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x2187e8, 0x218800u, 0x218830u);

}
