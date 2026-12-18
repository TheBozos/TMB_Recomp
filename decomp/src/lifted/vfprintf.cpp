// TMB decompilation: vfprintf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __sprint
TMB_ROUTINE(0x21e290, "__sprint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21e2b4u: goto L_21e2b4;
    case 0x21e2bcu: goto L_21e2bc;
    case 0x21e2c4u: goto L_21e2c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21e2b4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0)); goto L_21e2c4;
L_21e2b4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2216f8u, 0x21e2bcu)) return; // __sfvwrite
L_21e2bc:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
L_21e2c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21e290, 0x21e2b4u, 0x21e2bcu, 0x21e2c4u);

// __sbprintf
TMB_ROUTINE(0x21e2d8, "__sbprintf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21e33cu: goto L_21e33c;
    case 0x21e350u: goto L_21e350;
    case 0x21e35cu: goto L_21e35c;
    case 0x21e378u: goto L_21e378;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffb70u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x400u);
    st<uint64_t>(call, (BZ_W(29) + 0x470u), BZ_D(17));
    BZ_D(11) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x460u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x480u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x54u)));
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(17) + 0xeu));
    BZ_D(2) = BZ_D(2) & 0xfffdull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x24u)));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(8));
    st<uint16_t>(call, (BZ_W(29) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(29) + 0xeu), static_cast<uint16_t>(BZ_W(9)));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(10));
    st<uint32_t>(call, BZ_W(29), BZ_W(11));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(0)); if (call.callGuest(8, 0x21e390u, 0x21e33cu)) return; // vfprintf
L_21e33c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(16) < 0; BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0xcu)); if (c) { goto L_21e35c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x221160u, 0x21e350u)) return; // fflush
L_21e350:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0xcu));
L_21e35c:;
    BZ_D(2) = BZ_D(2) & 0x40ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_21e378; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(2) = BZ_D(2) | 0x40ull;
    st<uint16_t>(call, (BZ_W(17) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_21e378:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x480u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x470u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x460u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x490u); return; }
}
TMB_RESUMES(0x21e2d8, 0x21e33cu, 0x21e350u, 0x21e35cu, 0x21e378u);

// vfprintf
TMB_ROUTINE(0x21e390, "vfprintf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21e3c8u: goto L_21e3c8;
    case 0x21e3dcu: goto L_21e3dc;
    case 0x21e3e0u: goto L_21e3e0;
    case 0x21e3f0u: goto L_21e3f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_21e3c8; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(3));
L_21e3c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u))); goto L_21e3e0; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0); if (call.callGuest(8, 0x21c4d8u, 0x21e3dcu)) return; // __sinit
L_21e3dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
L_21e3e0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21e408u, 0x21e3f0u)) return; // _vfprintf_r
L_21e3f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x21e390, 0x21e3c8u, 0x21e3dcu, 0x21e3e0u, 0x21e3f0u);

// _vfprintf_r
TMB_ROUTINE(0x21e408, "_vfprintf_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21e448u: goto L_21e448;
    case 0x21e474u: goto L_21e474;
    case 0x21e47cu: goto L_21e47c;
    case 0x21e490u: goto L_21e490;
    case 0x21e4b8u: goto L_21e4b8;
    case 0x21e4c0u: goto L_21e4c0;
    case 0x21e4e8u: goto L_21e4e8;
    case 0x21e4f0u: goto L_21e4f0;
    case 0x21e510u: goto L_21e510;
    case 0x21e534u: goto L_21e534;
    case 0x21e57cu: goto L_21e57c;
    case 0x21e584u: goto L_21e584;
    case 0x21e590u: goto L_21e590;
    case 0x21e5bcu: goto L_21e5bc;
    case 0x21e5c4u: goto L_21e5c4;
    case 0x21e5c8u: goto L_21e5c8;
    case 0x21e5ccu: goto L_21e5cc;
    case 0x21e5e0u: goto L_21e5e0;
    case 0x21e608u: goto L_21e608;
    case 0x21e620u: goto L_21e620;
    case 0x21e630u: goto L_21e630;
    case 0x21e648u: goto L_21e648;
    case 0x21e654u: goto L_21e654;
    case 0x21e65cu: goto L_21e65c;
    case 0x21e668u: goto L_21e668;
    case 0x21e6a0u: goto L_21e6a0;
    case 0x21e6b8u: goto L_21e6b8;
    case 0x21e6e0u: goto L_21e6e0;
    case 0x21e6f4u: goto L_21e6f4;
    case 0x21e700u: goto L_21e700;
    case 0x21e708u: goto L_21e708;
    case 0x21e738u: goto L_21e738;
    case 0x21e748u: goto L_21e748;
    case 0x21e758u: goto L_21e758;
    case 0x21e784u: goto L_21e784;
    case 0x21e78cu: goto L_21e78c;
    case 0x21e79cu: goto L_21e79c;
    case 0x21e7bcu: goto L_21e7bc;
    case 0x21e7c0u: goto L_21e7c0;
    case 0x21e7d8u: goto L_21e7d8;
    case 0x21e7e8u: goto L_21e7e8;
    case 0x21e7ecu: goto L_21e7ec;
    case 0x21e804u: goto L_21e804;
    case 0x21e818u: goto L_21e818;
    case 0x21e828u: goto L_21e828;
    case 0x21e830u: goto L_21e830;
    case 0x21e834u: goto L_21e834;
    case 0x21e848u: goto L_21e848;
    case 0x21e850u: goto L_21e850;
    case 0x21e858u: goto L_21e858;
    case 0x21e868u: goto L_21e868;
    case 0x21e87cu: goto L_21e87c;
    case 0x21e888u: goto L_21e888;
    case 0x21e890u: goto L_21e890;
    case 0x21e8a4u: goto L_21e8a4;
    case 0x21e8ccu: goto L_21e8cc;
    case 0x21e8e4u: goto L_21e8e4;
    case 0x21e900u: goto L_21e900;
    case 0x21e910u: goto L_21e910;
    case 0x21e930u: goto L_21e930;
    case 0x21e954u: goto L_21e954;
    case 0x21e95cu: goto L_21e95c;
    case 0x21e984u: goto L_21e984;
    case 0x21e990u: goto L_21e990;
    case 0x21e9a4u: goto L_21e9a4;
    case 0x21e9b4u: goto L_21e9b4;
    case 0x21e9b8u: goto L_21e9b8;
    case 0x21e9ccu: goto L_21e9cc;
    case 0x21e9e8u: goto L_21e9e8;
    case 0x21ea04u: goto L_21ea04;
    case 0x21ea18u: goto L_21ea18;
    case 0x21ea1cu: goto L_21ea1c;
    case 0x21ea34u: goto L_21ea34;
    case 0x21ea44u: goto L_21ea44;
    case 0x21ea48u: goto L_21ea48;
    case 0x21ea50u: goto L_21ea50;
    case 0x21ea74u: goto L_21ea74;
    case 0x21ea88u: goto L_21ea88;
    case 0x21ea9cu: goto L_21ea9c;
    case 0x21eab0u: goto L_21eab0;
    case 0x21eab8u: goto L_21eab8;
    case 0x21eac0u: goto L_21eac0;
    case 0x21eac8u: goto L_21eac8;
    case 0x21eaccu: goto L_21eacc;
    case 0x21eae4u: goto L_21eae4;
    case 0x21eaf4u: goto L_21eaf4;
    case 0x21eaf8u: goto L_21eaf8;
    case 0x21eb00u: goto L_21eb00;
    case 0x21eb0cu: goto L_21eb0c;
    case 0x21eb14u: goto L_21eb14;
    case 0x21eb30u: goto L_21eb30;
    case 0x21eb40u: goto L_21eb40;
    case 0x21eb44u: goto L_21eb44;
    case 0x21eb58u: goto L_21eb58;
    case 0x21eb5cu: goto L_21eb5c;
    case 0x21eb6cu: goto L_21eb6c;
    case 0x21eb80u: goto L_21eb80;
    case 0x21ebb0u: goto L_21ebb0;
    case 0x21ebb8u: goto L_21ebb8;
    case 0x21ebc8u: goto L_21ebc8;
    case 0x21ec04u: goto L_21ec04;
    case 0x21ec18u: goto L_21ec18;
    case 0x21ec24u: goto L_21ec24;
    case 0x21ec40u: goto L_21ec40;
    case 0x21ec58u: goto L_21ec58;
    case 0x21ec68u: goto L_21ec68;
    case 0x21ec74u: goto L_21ec74;
    case 0x21ec80u: goto L_21ec80;
    case 0x21ecb0u: goto L_21ecb0;
    case 0x21ecb8u: goto L_21ecb8;
    case 0x21ecbcu: goto L_21ecbc;
    case 0x21ecc4u: goto L_21ecc4;
    case 0x21ecd4u: goto L_21ecd4;
    case 0x21ecd8u: goto L_21ecd8;
    case 0x21ecdcu: goto L_21ecdc;
    case 0x21ece0u: goto L_21ece0;
    case 0x21ed10u: goto L_21ed10;
    case 0x21ed20u: goto L_21ed20;
    case 0x21ed48u: goto L_21ed48;
    case 0x21ed4cu: goto L_21ed4c;
    case 0x21ed8cu: goto L_21ed8c;
    case 0x21ed98u: goto L_21ed98;
    case 0x21eda8u: goto L_21eda8;
    case 0x21ede4u: goto L_21ede4;
    case 0x21edf8u: goto L_21edf8;
    case 0x21ee00u: goto L_21ee00;
    case 0x21ee40u: goto L_21ee40;
    case 0x21ee8cu: goto L_21ee8c;
    case 0x21ee94u: goto L_21ee94;
    case 0x21eea4u: goto L_21eea4;
    case 0x21eea8u: goto L_21eea8;
    case 0x21eed8u: goto L_21eed8;
    case 0x21eedcu: goto L_21eedc;
    case 0x21ef18u: goto L_21ef18;
    case 0x21ef20u: goto L_21ef20;
    case 0x21ef30u: goto L_21ef30;
    case 0x21ef6cu: goto L_21ef6c;
    case 0x21ef7cu: goto L_21ef7c;
    case 0x21ef80u: goto L_21ef80;
    case 0x21ef84u: goto L_21ef84;
    case 0x21efa0u: goto L_21efa0;
    case 0x21efa4u: goto L_21efa4;
    case 0x21efe0u: goto L_21efe0;
    case 0x21efe8u: goto L_21efe8;
    case 0x21eff8u: goto L_21eff8;
    case 0x21f034u: goto L_21f034;
    case 0x21f044u: goto L_21f044;
    case 0x21f048u: goto L_21f048;
    case 0x21f070u: goto L_21f070;
    case 0x21f084u: goto L_21f084;
    case 0x21f0d0u: goto L_21f0d0;
    case 0x21f0d8u: goto L_21f0d8;
    case 0x21f0fcu: goto L_21f0fc;
    case 0x21f134u: goto L_21f134;
    case 0x21f13cu: goto L_21f13c;
    case 0x21f158u: goto L_21f158;
    case 0x21f198u: goto L_21f198;
    case 0x21f1a0u: goto L_21f1a0;
    case 0x21f1b8u: goto L_21f1b8;
    case 0x21f1c0u: goto L_21f1c0;
    case 0x21f1e8u: goto L_21f1e8;
    case 0x21f234u: goto L_21f234;
    case 0x21f23cu: goto L_21f23c;
    case 0x21f278u: goto L_21f278;
    case 0x21f280u: goto L_21f280;
    case 0x21f298u: goto L_21f298;
    case 0x21f2d8u: goto L_21f2d8;
    case 0x21f2e0u: goto L_21f2e0;
    case 0x21f2f8u: goto L_21f2f8;
    case 0x21f300u: goto L_21f300;
    case 0x21f334u: goto L_21f334;
    case 0x21f33cu: goto L_21f33c;
    case 0x21f378u: goto L_21f378;
    case 0x21f3c0u: goto L_21f3c0;
    case 0x21f3ccu: goto L_21f3cc;
    case 0x21f3e8u: goto L_21f3e8;
    case 0x21f428u: goto L_21f428;
    case 0x21f430u: goto L_21f430;
    case 0x21f448u: goto L_21f448;
    case 0x21f450u: goto L_21f450;
    case 0x21f484u: goto L_21f484;
    case 0x21f48cu: goto L_21f48c;
    case 0x21f4ccu: goto L_21f4cc;
    case 0x21f504u: goto L_21f504;
    case 0x21f510u: goto L_21f510;
    case 0x21f558u: goto L_21f558;
    case 0x21f560u: goto L_21f560;
    case 0x21f5acu: goto L_21f5ac;
    case 0x21f5c0u: goto L_21f5c0;
    case 0x21f614u: goto L_21f614;
    case 0x21f61cu: goto L_21f61c;
    case 0x21f628u: goto L_21f628;
    case 0x21f670u: goto L_21f670;
    case 0x21f688u: goto L_21f688;
    case 0x21f6c8u: goto L_21f6c8;
    case 0x21f6d0u: goto L_21f6d0;
    case 0x21f6e8u: goto L_21f6e8;
    case 0x21f6f0u: goto L_21f6f0;
    case 0x21f718u: goto L_21f718;
    case 0x21f740u: goto L_21f740;
    case 0x21f74cu: goto L_21f74c;
    case 0x21f754u: goto L_21f754;
    case 0x21f75cu: goto L_21f75c;
    case 0x21f760u: goto L_21f760;
    case 0x21f778u: goto L_21f778;
    case 0x21f788u: goto L_21f788;
    case 0x21f794u: goto L_21f794;
    case 0x21f79cu: goto L_21f79c;
    case 0x21f7a4u: goto L_21f7a4;
    case 0x21f7a8u: goto L_21f7a8;
    case 0x21f7c8u: goto L_21f7c8;
    case 0x21f80cu: goto L_21f80c;
    case 0x21f818u: goto L_21f818;
    case 0x21f830u: goto L_21f830;
    case 0x21f838u: goto L_21f838;
    case 0x21f868u: goto L_21f868;
    case 0x21f870u: goto L_21f870;
    case 0x21f8a4u: goto L_21f8a4;
    case 0x21f8acu: goto L_21f8ac;
    case 0x21f8b8u: goto L_21f8b8;
    case 0x21f8ccu: goto L_21f8cc;
    case 0x21f8d4u: goto L_21f8d4;
    case 0x21f8d8u: goto L_21f8d8;
    case 0x21f8dcu: goto L_21f8dc;
    case 0x21f8f0u: goto L_21f8f0;
    case 0x21f8f4u: goto L_21f8f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffd30u);
    st<uint64_t>(call, (BZ_W(29) + 0x270u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x230u), BZ_D(16));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x1e8u), BZ_W(5));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x2c0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x2b0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x2a0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x290u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x280u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x260u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x250u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x240u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x1e4u), BZ_W(4)); if (call.callGuest(8, 0x221b98u, 0x21e448u)) return; // localeconv
L_21e448:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(29) + 0x1f8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x1d8u), BZ_W(0)); if (c) { goto L_21e474; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(3) & 0x1aull; if (c) { goto L_21e490; } }
L_21e474:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); if (call.callGuest(8, 0x21fc10u, 0x21e47cu)) return; // __swsetup
L_21e47c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_21f8f0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0xcu));
    BZ_D(3) = BZ_D(3) & 0x1aull;
L_21e490:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21e4c0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(6) + 0xeu))));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_21e4c0; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21e2d8u, 0x21e4b8u)) return; // __sbprintf
L_21e4b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x2c0u)); goto L_21f8f4;
L_21e4c0:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x1d4u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x1d8u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x1f0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x218u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x21cu), BZ_W(3));
L_21e4e8:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x25u);
L_21e4f0:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x429cu))); // o_impure_ptr
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x46f8u))); // o__mb_cur_max
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x218u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x21cu))); if (call.callGuest(8, 0x221d70u, 0x21e510u)) return; // _mbtowc_r
L_21e510:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(16) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu))); if (c) { goto L_21e534; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1d4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    { const bool c = BZ_D(2) != BZ_D(18); st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x21e4f0u)) return; goto L_21e4f0; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(3));
L_21e534:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(18) = bozo::sx32(BZ_W(4) - BZ_W(19));
    { const bool c = BZ_D(18) == BZ_D(0);  if (c) { goto L_21e590; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(18));
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(4) = BZ_SD(3) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3)); if (c) { goto L_21e584; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21e57cu)) return; // __sprint
L_21e57c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21e584:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(29) + 0x1f0u), BZ_W(5));
L_21e590:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu))); if (c) { goto L_21f8b8; } }
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20cu), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(6));
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(6)); goto L_21e5cc;
L_21e5bc:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(2)); goto L_21e5cc;
L_21e5c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
L_21e5c8:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(3));
L_21e5cc:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(23) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(4));
L_21e5e0:;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0xffffffe0u);
    BZ_D(2) = BZ_D(3) < 0x59ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ecc4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x63c0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x21e608u: goto L_21e608; case 0x21ecc4u: goto L_21ecc4; case 0x21e620u: goto L_21e620; case 0x21e630u: goto L_21e630; case 0x21e654u: goto L_21e654; case 0x21e648u: goto L_21e648; case 0x21e668u: goto L_21e668; case 0x21e6f4u: goto L_21e6f4; case 0x21e700u: goto L_21e700; case 0x21e7bcu: goto L_21e7bc; case 0x21e804u: goto L_21e804; case 0x21e738u: goto L_21e738; case 0x21ea18u: goto L_21ea18; case 0x21eac8u: goto L_21eac8; case 0x21eb00u: goto L_21eb00; case 0x21e79cu: goto L_21e79c; case 0x21e7c0u: goto L_21e7c0; case 0x21e748u: goto L_21e748; case 0x21e758u: goto L_21e758; case 0x21e9ccu: goto L_21e9cc; case 0x21ea1cu: goto L_21ea1c; case 0x21ea50u: goto L_21ea50; case 0x21e78cu: goto L_21e78c; case 0x21ea74u: goto L_21ea74; case 0x21eaccu: goto L_21eacc; case 0x21eb0cu: goto L_21eb0c; default: break; } call.jumpGuest(target); return; }
L_21e608:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x1d1u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu))); if (c) { if (call.checkpoint(32, 0x21e5bcu)) return; goto L_21e5bc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); goto L_21e65c;
L_21e620:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(30) = BZ_D(30) | 0x1ull;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(6)); if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e630:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u)));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(29) + 0x1f4u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x21e5c4u)) return; goto L_21e5c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x1f4u), BZ_W(2));
L_21e648:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(30) = BZ_D(30) | 0x4ull; if (call.checkpoint(32, 0x21e5c8u)) return; goto L_21e5c8;
L_21e654:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2bu);
L_21e65c:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(5));
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(2))); if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e668:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2au);
    BZ_D(23) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(6))));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    { const bool c = BZ_D(23) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(6)); if (c) { goto L_21e6a0; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(18) = BZ_D(16); if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e6a0:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xffffffd0u);
    BZ_D(2) = BZ_D(2) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_21e6e0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
L_21e6b8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffd0u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(23) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xffffffd0u);
    BZ_D(2) = BZ_D(2) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x21e6b8u)) return; goto L_21e6b8; } }
L_21e6e0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(18) = BZ_D(16); if (call.checkpoint(32, 0x21e5e0u)) return; goto L_21e5e0;
L_21e6f4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(30) = BZ_D(30) | 0x80ull; if (call.checkpoint(32, 0x21e5c8u)) return; goto L_21e5c8;
L_21e700:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
L_21e708:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffd0u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_D(23) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xffffffd0u);
    BZ_D(2) = BZ_D(2) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x21e708u)) return; goto L_21e708; } }
    st<uint32_t>(call, (BZ_W(29) + 0x1f4u), BZ_W(16)); if (call.checkpoint(32, 0x21e5e0u)) return; goto L_21e5e0;
L_21e738:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(30) = BZ_D(30) | 0x8ull;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(5)); if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e748:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(30) = BZ_D(30) | 0x40ull;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(6)); if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e758:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6cu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = ld<uint8_t>(call, BZ_W(5)); if (c) { goto L_21e784; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(30) = BZ_D(30) | 0x20ull;
    st<uint32_t>(call, (BZ_W(29) + 0x1ecu), BZ_W(5));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(5)); if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e784:;
    BZ_D(30) = BZ_D(30) | 0x10ull; if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e78c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ecu)));
    BZ_D(30) = BZ_D(30) | 0x20ull;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(6)); if (call.checkpoint(32, 0x21e5ccu)) return; goto L_21e5cc;
L_21e79c:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(20) + 0xfffffff8u));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
    st<uint8_t>(call, (BZ_W(29) + 0x60u), static_cast<uint8_t>(BZ_W(2))); goto L_21ecdc;
L_21e7bc:;
    BZ_D(30) = BZ_D(30) | 0x10ull;
L_21e7c0:;
    BZ_D(2) = BZ_D(30) & 0x10ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(30) & 0x40ull; if (c) { goto L_21e7d8; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff8u)); goto L_21e7ec;
L_21e7d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u); if (c) { goto L_21e7e8; } }
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(20) + 0xfffffff8u)))); goto L_21e7ec;
L_21e7e8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u)));
L_21e7ec:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21eb5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(16) = BZ_D(0) - BZ_D(16);
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(2))); goto L_21eb5c;
L_21e804:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x67u); if (c) { goto L_21e818; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x6u); goto L_21e830;
L_21e818:;
    { const bool c = BZ_D(23) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x47u); if (c) { goto L_21e828; } }
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(2) = BZ_D(30) & 0x8ull; if (c) { goto L_21e834; } }
L_21e828:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(18) == 0) BZ_D(18) = BZ_D(2);
L_21e830:;
    BZ_D(2) = BZ_D(30) & 0x8ull;
L_21e834:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u); if (c) { goto L_21e848; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff8u));
    st<uint64_t>(call, (BZ_W(29) + 0x200u), BZ_D(2)); goto L_21e850;
L_21e848:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff8u));
    st<uint64_t>(call, (BZ_W(29) + 0x200u), BZ_D(3));
L_21e850:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (call.callGuest(8, 0x223010u, 0x21e858u)) return; // isinf
L_21e858:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_21e888; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21e868u)) return; // dpcmp
L_21e868:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = 0x4f0000ull; if (c) { goto L_21e87c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2du);
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = 0x4f0000ull;
L_21e87c:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6340u); goto L_21ecd8;
L_21e888:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (call.callGuest(8, 0x216330u, 0x21e890u)) return; // isnan
L_21e890:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21e8a4; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6348u); goto L_21ecd8;
L_21e8a4:;
    BZ_D(30) = BZ_D(30) | 0x100ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e4u)));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(30) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x1d0u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x1dcu);
    BZ_D(10) = BZ_D(23) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(29) + 0x1e0u); if (call.callGuest(8, 0x21f920u, 0x21e8ccu)) return; // cvt
L_21e8cc:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x67u);
    { const bool c = BZ_D(23) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x47u); if (c) { goto L_21e8e4; } }
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu))); if (c) { goto L_21e910; } }
L_21e8e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
    BZ_D(2) = BZ_SD(5) < -3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(23) ^ 0x67ull; if (c) { goto L_21e900; } }
    BZ_D(2) = BZ_SD(18) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(23) = bozo::sx32(BZ_W(0) + 0x67u); goto L_21e910; } }
L_21e900:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x65u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(23) = BZ_D(2) + BZ_D(0);
    if (BZ_D(4) != 0) BZ_D(23) = BZ_D(3);
L_21e910:;
    BZ_D(2) = BZ_SD(23) < 102ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_21e95c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x1dcu), BZ_W(2));
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x21fad0u, 0x21e930u)) return; // exponent
L_21e930:;
    st<uint32_t>(call, (BZ_W(29) + 0x208u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x208u)));
    BZ_D(3) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_21e954; } }
    BZ_D(2) = BZ_D(30) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x1d0u)))); if (c) { goto L_21e9b8; } }
L_21e954:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_21e9b4;
L_21e95c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x66u);
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u))); if (c) { goto L_21e990; } }
    { const bool c = BZ_SD(5) <= 0; BZ_D(21) = bozo::sx32(BZ_W(18) + 0x2u); if (c) { goto L_21e9b4; } }
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(21) = BZ_D(5) + BZ_D(0); if (c) { goto L_21e984; } }
    BZ_D(2) = BZ_D(30) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x1d0u)))); if (c) { goto L_21e9b8; } }
L_21e984:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(2) + BZ_W(18)); goto L_21e9b4;
L_21e990:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(30) & 0x1ull; if (c) { goto L_21e9a4; } }
    BZ_D(21) = bozo::sx32(BZ_W(5) + BZ_W(2)); goto L_21e9b4;
L_21e9a4:;
    { const bool c = BZ_SD(5) > 0; BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_21e9b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(21) = bozo::sx32(BZ_W(2) - BZ_W(5));
L_21e9b4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x1d0u))));
L_21e9b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2du); if (c) { goto L_21ecd8; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(2))); goto L_21ecdc;
L_21e9cc:;
    BZ_D(2) = BZ_D(30) & 0x10ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f0u))); if (c) { goto L_21e9e8; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u)));
    st<uint64_t>(call, BZ_W(2), BZ_D(5)); if (call.checkpoint(32, 0x21e4e8u)) return; goto L_21e4e8;
L_21e9e8:;
    BZ_D(2) = BZ_D(30) & 0x40ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f0u))); if (c) { goto L_21ea04; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u)));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(6))); if (call.checkpoint(32, 0x21e4e8u)) return; goto L_21e4e8;
L_21ea04:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.checkpoint(32, 0x21e4e8u)) return; goto L_21e4e8;
L_21ea18:;
    BZ_D(30) = BZ_D(30) | 0x10ull;
L_21ea1c:;
    BZ_D(2) = BZ_D(30) & 0x10ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(30) & 0x40ull; if (c) { goto L_21ea34; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff8u)); goto L_21ea48;
L_21ea34:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u); if (c) { goto L_21ea44; } }
    BZ_D(16) = ld<uint16_t>(call, (BZ_W(20) + 0xfffffff8u)); goto L_21ea48;
L_21ea44:;
    BZ_D(16) = ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u));
L_21ea48:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_21eb58;
L_21ea50:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6350u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x214u), BZ_W(2));
    BZ_D(30) = BZ_D(30) | 0x2ull;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u))); goto L_21eb58;
L_21ea74:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u)));
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ea88; } }
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6368u);
L_21ea88:;
    { const bool c = BZ_SD(18) < 0; BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_21eab8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x221dacu, 0x21ea9cu)) return; // memchr
L_21ea9c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(2) - BZ_W(19)); if (c) { goto L_21eab0; } }
    BZ_D(2) = BZ_SD(18) < BZ_SD(21) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(21) = BZ_D(18); goto L_21ecd4;
L_21eab0:;
    BZ_D(21) = BZ_D(18) + BZ_D(0); goto L_21ecd4;
L_21eab8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x21eac0u)) return;
L_21eac0:;
    BZ_D(21) = BZ_D(2) + BZ_D(0); goto L_21ecd4;
L_21eac8:;
    BZ_D(30) = BZ_D(30) | 0x10ull;
L_21eacc:;
    BZ_D(2) = BZ_D(30) & 0x10ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(30) & 0x40ull; if (c) { goto L_21eae4; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff8u)); goto L_21eaf8;
L_21eae4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u); if (c) { goto L_21eaf4; } }
    BZ_D(16) = ld<uint16_t>(call, (BZ_W(20) + 0xfffffff8u)); goto L_21eaf8;
L_21eaf4:;
    BZ_D(16) = ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u));
L_21eaf8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_21eb58;
L_21eb00:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6370u); goto L_21eb14;
L_21eb0c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6350u);
L_21eb14:;
    st<uint32_t>(call, (BZ_W(29) + 0x214u), BZ_W(2));
    BZ_D(2) = BZ_D(30) & 0x10ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(30) & 0x40ull; if (c) { goto L_21eb30; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(20) + 0xfffffff8u)); goto L_21eb44;
L_21eb30:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u); if (c) { goto L_21eb40; } }
    BZ_D(16) = ld<uint16_t>(call, (BZ_W(20) + 0xfffffff8u)); goto L_21eb44;
L_21eb40:;
    BZ_D(16) = ld<uint32_t>(call, (BZ_W(20) + 0xfffffff8u));
L_21eb44:;
    BZ_D(3) = BZ_D(30) & 0x1ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_21eb58; } }
    BZ_D(2) = BZ_D(30) | 0x2ull;
    if (BZ_D(16) != 0) BZ_D(30) = BZ_D(2);
L_21eb58:;
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(0)));
L_21eb5c:;
    { const bool c = BZ_SD(18) < 0; st<uint32_t>(call, (BZ_W(29) + 0x20cu), BZ_W(18)); if (c) { goto L_21eb6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffff7fu);
    BZ_D(30) = BZ_D(30) & BZ_D(2);
L_21eb6c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x1bcu); if (c) { goto L_21eb80; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20cu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { goto L_21ecb0; } }
L_21eb80:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_D(16) < 0xaull ? 1u : 0u; if (c) { goto L_21ec04; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_21ebb8; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ec74; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6388u);
    BZ_D(22) = BZ_D(30) & 0x84ull;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x21ebb0u)) return;
L_21ebb0:;
    BZ_D(21) = BZ_D(2) + BZ_D(0); goto L_21ece0;
L_21ebb8:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(3) = BZ_D(30) & 0x1ull;
    BZ_D(22) = BZ_D(30) & 0x84ull;
L_21ebc8:;
    BZ_D(2) = BZ_D(16) & 0x7ull;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) + 0x30ull;
    BZ_D(16) = BZ_D(16) >> 3;
    BZ_D(2) = BZ_D(2) & 0xffull;
    st<uint8_t>(call, BZ_W(19), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x21ebc8u)) return; goto L_21ebc8; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_21ecb8; } }
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(19) + 0xfffffea4u); if (c) { goto L_21ecbc; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    st<uint8_t>(call, BZ_W(19), static_cast<uint8_t>(BZ_W(3))); goto L_21ecb8;
L_21ec04:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { goto L_21ec58; } }
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(22) = BZ_D(30) & 0x84ull;
L_21ec18:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x229d88u, 0x21ec24u)) return; // __umoddi3
L_21ec24:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) + 0x30ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint8_t>(call, BZ_W(19), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x2297b8u, 0x21ec40u)) return; // __udivdi3
L_21ec40:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(16) < 0xaull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(16) + 0x30ull; if (c) { if (call.checkpoint(32, 0x21ec18u)) return; goto L_21ec18; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu); goto L_21ec68;
L_21ec58:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(22) = BZ_D(30) & 0x84ull;
    BZ_D(2) = BZ_D(16) + 0x30ull;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
L_21ec68:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    st<uint8_t>(call, BZ_W(19), static_cast<uint8_t>(BZ_W(2))); goto L_21ecb8;
L_21ec74:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(22) = BZ_D(30) & 0x84ull;
L_21ec80:;
    BZ_D(2) = BZ_D(16) & 0xfull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x214u)));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(16) = BZ_D(16) >> 4;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(16) != BZ_D(0); st<uint8_t>(call, BZ_W(19), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x21ec80u)) return; goto L_21ec80; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xfffffea4u); goto L_21ecbc;
L_21ecb0:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(22) = BZ_D(30) & 0x84ull;
L_21ecb8:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xfffffea4u);
L_21ecbc:;
    BZ_D(21) = bozo::sx32(BZ_W(21) - BZ_W(2)); goto L_21ece0;
L_21ecc4:;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_21f8b8; } }
    st<uint8_t>(call, (BZ_W(29) + 0x60u), static_cast<uint8_t>(BZ_W(23)));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
L_21ecd4:;
    st<uint8_t>(call, (BZ_W(29) + 0x1d1u), static_cast<uint8_t>(BZ_W(0)));
L_21ecd8:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
L_21ecdc:;
    BZ_D(22) = BZ_D(30) & 0x84ull;
L_21ece0:;
    st<uint32_t>(call, (BZ_W(29) + 0x210u), BZ_W(21));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20cu)));
    BZ_D(2) = BZ_SD(21) < BZ_SD(4) ? 1u : 0u;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x1d1u))));
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(21);
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x1d1u));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x210u), BZ_W(5)); if (c) { goto L_21ed10; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x210u), BZ_W(5)); goto L_21ed20;
L_21ed10:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x210u)));
    BZ_D(2) = BZ_D(30) & 0x2ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x210u), BZ_W(6));
L_21ed20:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f4u))); if (c) { goto L_21ee00; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x210u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21ee00; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = 0x4f0000ull; if (c) { goto L_21eda8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); goto L_21ed4c;
L_21ed48:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
L_21ed4c:;
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x6320u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21ed98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    st128(call, (BZ_W(29) + 0x220u), &BZ_Q(6)); if (call.callGuest(8, 0x21e290u, 0x21ed8cu)) return; // __sprint
L_21ed8c:;
    { const bool c = BZ_D(2) != BZ_D(0); ld128(call, (BZ_W(29) + 0x220u), &BZ_Q(6)); if (c) { goto L_21f8d8; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
L_21ed98:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { if (call.checkpoint(32, 0x21ed48u)) return; goto L_21ed48; } }
L_21eda8:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x6320u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21edf8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21ede4u)) return; // __sprint
L_21ede4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x28u);
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x1d1u)); goto L_21ee00;
L_21edf8:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x1d1u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
L_21ee00:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21ee40; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x1d1u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21eea4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); goto L_21ee8c;
L_21ee40:;
    BZ_D(2) = BZ_D(30) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_21eea8; } }
    st<uint8_t>(call, (BZ_W(29) + 0x1c1u), static_cast<uint8_t>(BZ_W(23)));
    st<uint8_t>(call, (BZ_W(29) + 0x1c0u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x1c0u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    st<uint32_t>(call, BZ_W(17), BZ_W(3));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(4));
    BZ_D(3) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21eea4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
L_21ee8c:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21ee94u)) return; // __sprint
L_21ee94:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x28u); goto L_21eea8;
L_21eea4:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
L_21eea8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    { const bool c = BZ_D(22) != BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20cu))); if (c) { goto L_21ef84; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x210u)));
    BZ_D(16) = bozo::sx32(BZ_W(4) - BZ_W(5));
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21ef84; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = 0x4f0000ull; if (c) { goto L_21ef30; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); goto L_21eedc;
L_21eed8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
L_21eedc:;
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21ef20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21ef18u)) return; // __sprint
L_21ef18:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21ef20:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { if (call.checkpoint(32, 0x21eed8u)) return; goto L_21eed8; } }
L_21ef30:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21ef7c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21ef6cu)) return; // __sprint
L_21ef6c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x28u); goto L_21ef80;
L_21ef7c:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
L_21ef80:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20cu)));
L_21ef84:;
    BZ_D(16) = bozo::sx32(BZ_W(6) - BZ_W(21));
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21f048; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = 0x4f0000ull; if (c) { goto L_21eff8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); goto L_21efa4;
L_21efa0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
L_21efa4:;
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21efe8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21efe0u)) return; // __sprint
L_21efe0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21efe8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { if (call.checkpoint(32, 0x21efa0u)) return; goto L_21efa0; } }
L_21eff8:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f044; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f034u)) return; // __sprint
L_21f034:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x28u); goto L_21f048;
L_21f044:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
L_21f048:;
    BZ_D(2) = BZ_D(30) & 0x100ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_SD(23) < 102ll ? 1u : 0u; goto L_21f070; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(21));
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21)); goto L_21f778;
L_21f070:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u))); if (c) { goto L_21f5ac; } }
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21f084u)) return; // dpcmp
L_21f084:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu))); if (c) { goto L_21f1e8; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x63a8u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f0d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f0d0u)) return; // __sprint
L_21f0d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f0d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16)); goto L_21f0fc; } }
    BZ_D(2) = BZ_D(30) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(30) & 0x4ull; if (c) { goto L_21f7a8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
L_21f0fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f8u)));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(4) = BZ_SD(3) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3)); if (c) { goto L_21f13c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f134u)) return; // __sprint
L_21f134:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f13c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21f7a4; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = 0x4f0000ull; if (c) { goto L_21f1b8; } }
L_21f158:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f1a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f198u)) return; // __sprint
L_21f198:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f1a0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u); if (c) { if (call.checkpoint(32, 0x21f158u)) return; goto L_21f158; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16)); goto L_21f1c0;
L_21f1b8:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
L_21f1c0:;
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); goto L_21f788;
L_21f1e8:;
    { const bool c = BZ_SD(3) > 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u))); if (c) { goto L_21f378; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x63a8u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f23c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f234u)) return; // __sprint
L_21f234:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f23c:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f8u)));
    st<uint32_t>(call, BZ_W(17), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(4) = BZ_SD(3) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3)); if (c) { goto L_21f280; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f278u)) return; // __sprint
L_21f278:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f280:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
    BZ_D(16) = bozo::sx32(BZ_W(0) - BZ_W(2));
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21f33c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = 0x4f0000ull; if (c) { goto L_21f2f8; } }
L_21f298:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f2e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f2d8u)) return; // __sprint
L_21f2d8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f2e0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u); if (c) { if (call.checkpoint(32, 0x21f298u)) return; goto L_21f298; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16)); goto L_21f300;
L_21f2f8:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
L_21f300:;
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f33c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f334u)) return; // __sprint
L_21f334:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f33c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f7a4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); goto L_21f794;
L_21f378:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3)); goto L_21f4cc; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = BZ_SD(3) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3)); if (c) { goto L_21f3cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f3c0u)) return; // __sprint
L_21f3c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
L_21f3cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
    BZ_D(16) = bozo::sx32(BZ_W(2) - BZ_W(5));
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21f48c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = 0x4f0000ull; if (c) { goto L_21f448; } }
L_21f3e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f430; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f428u)) return; // __sprint
L_21f428:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f430:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u); if (c) { if (call.checkpoint(32, 0x21f3e8u)) return; goto L_21f3e8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16)); goto L_21f450;
L_21f448:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
L_21f450:;
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f48c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f484u)) return; // __sprint
L_21f484:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f48c:;
    BZ_D(2) = BZ_D(30) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21f7a4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x63b0u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); goto L_21f788;
L_21f4cc:;
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = BZ_SD(3) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3)); if (c) { goto L_21f510; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f504u)) return; // __sprint
L_21f504:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
L_21f510:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x63b0u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f560; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f558u)) return; // __sprint
L_21f558:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f560:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1dcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(4));
    BZ_D(3) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f7a4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); goto L_21f794;
L_21f5ac:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(30) & 0x1ull; if (c) { goto L_21f5c0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21f718; } }
L_21f5c0:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2eu);
    st<uint8_t>(call, (BZ_W(29) + 0x1c1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(29) + 0x1c0u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x1c0u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f61c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f614u)) return; // __sprint
L_21f614:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f61c:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21f628u)) return; // dpcmp
L_21f628:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u))); if (c) { goto L_21f670; } }
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = BZ_SD(3) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3)); if (c) { goto L_21f75c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); goto L_21f74c;
L_21f670:;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21f75c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = 0x4f0000ull; if (c) { goto L_21f6e8; } }
L_21f688:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f6d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f6c8u)) return; // __sprint
L_21f6c8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f6d0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u); if (c) { if (call.checkpoint(32, 0x21f688u)) return; goto L_21f688; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16)); goto L_21f6f0;
L_21f6e8:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6330u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
L_21f6f0:;
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); goto L_21f740;
L_21f718:;
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(4) = BZ_SD(3) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3));
L_21f740:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x208u))); if (c) { goto L_21f760; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
L_21f74c:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f754u)) return; // __sprint
L_21f754:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f75c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x208u)));
L_21f760:;
    st<uint32_t>(call, BZ_W(17), BZ_W(29));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_21f778:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(4) = BZ_SD(3) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3));
L_21f788:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = BZ_D(30) & 0x4ull; if (c) { goto L_21f7a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
L_21f794:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f79cu)) return; // __sprint
L_21f79c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21f8d8; } }
L_21f7a4:;
    BZ_D(2) = BZ_D(30) & 0x4ull;
L_21f7a8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f4u))); if (c) { goto L_21f870; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x210u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) - BZ_W(6));
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u; if (c) { goto L_21f870; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = 0x4f0000ull; if (c) { goto L_21f830; } }
L_21f7c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x6320u);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f818; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    st128(call, (BZ_W(29) + 0x220u), &BZ_Q(6)); if (call.callGuest(8, 0x21e290u, 0x21f80cu)) return; // __sprint
L_21f80c:;
    { const bool c = BZ_D(2) != BZ_D(0); ld128(call, (BZ_W(29) + 0x220u), &BZ_Q(6)); if (c) { goto L_21f8d8; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
L_21f818:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(16) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0x6320u); if (c) { if (call.checkpoint(32, 0x21f7c8u)) return; goto L_21f7c8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16)); goto L_21f838;
L_21f830:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x6320u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(16));
L_21f838:;
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_SD(2) < 8ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (c) { goto L_21f870; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f868u)) return; // __sprint
L_21f868:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); if (c) { goto L_21f8dc; } }
L_21f870:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x210u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x210u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f0u)));
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(5);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(4));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x1f0u), BZ_W(6)); if (c) { goto L_21f8ac; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f8a4u)) return; // __sprint
L_21f8a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); if (c) { goto L_21f8dc; } }
L_21f8ac:;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (call.checkpoint(32, 0x21e4e8u)) return; goto L_21e4e8;
L_21f8b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); if (c) { goto L_21f8d4; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x21e290u, 0x21f8ccu)) return; // __sprint
L_21f8cc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u))); if (c) { goto L_21f8dc; } }
L_21f8d4:;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0));
L_21f8d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1e8u)));
L_21f8dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1f0u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) & 0x40ull;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(4);
L_21f8f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x2c0u));
L_21f8f4:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x2b0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x2a0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x290u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x280u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x270u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x260u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x250u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x240u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x230u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x2d0u); return; }
}
TMB_RESUMES(0x21e408, 0x21e448u, 0x21e474u, 0x21e47cu, 0x21e490u, 0x21e4b8u, 0x21e4c0u, 0x21e4e8u, 0x21e4f0u, 0x21e510u, 0x21e534u, 0x21e57cu, 0x21e584u, 0x21e590u, 0x21e5bcu, 0x21e5c4u, 0x21e5c8u, 0x21e5ccu, 0x21e5e0u, 0x21e608u, 0x21e620u, 0x21e630u, 0x21e648u, 0x21e654u, 0x21e65cu, 0x21e668u, 0x21e6a0u, 0x21e6b8u, 0x21e6e0u, 0x21e6f4u, 0x21e700u, 0x21e708u, 0x21e738u, 0x21e748u, 0x21e758u, 0x21e784u, 0x21e78cu, 0x21e79cu, 0x21e7bcu, 0x21e7c0u, 0x21e7d8u, 0x21e7e8u, 0x21e7ecu, 0x21e804u, 0x21e818u, 0x21e828u, 0x21e830u, 0x21e834u, 0x21e848u, 0x21e850u, 0x21e858u, 0x21e868u, 0x21e87cu, 0x21e888u, 0x21e890u, 0x21e8a4u, 0x21e8ccu, 0x21e8e4u, 0x21e900u, 0x21e910u, 0x21e930u, 0x21e954u, 0x21e95cu, 0x21e984u, 0x21e990u, 0x21e9a4u, 0x21e9b4u, 0x21e9b8u, 0x21e9ccu, 0x21e9e8u, 0x21ea04u, 0x21ea18u, 0x21ea1cu, 0x21ea34u, 0x21ea44u, 0x21ea48u, 0x21ea50u, 0x21ea74u, 0x21ea88u, 0x21ea9cu, 0x21eab0u, 0x21eab8u, 0x21eac0u, 0x21eac8u, 0x21eaccu, 0x21eae4u, 0x21eaf4u, 0x21eaf8u, 0x21eb00u, 0x21eb0cu, 0x21eb14u, 0x21eb30u, 0x21eb40u, 0x21eb44u, 0x21eb58u, 0x21eb5cu, 0x21eb6cu, 0x21eb80u, 0x21ebb0u, 0x21ebb8u, 0x21ebc8u, 0x21ec04u, 0x21ec18u, 0x21ec24u, 0x21ec40u, 0x21ec58u, 0x21ec68u, 0x21ec74u, 0x21ec80u, 0x21ecb0u, 0x21ecb8u, 0x21ecbcu, 0x21ecc4u, 0x21ecd4u, 0x21ecd8u, 0x21ecdcu, 0x21ece0u, 0x21ed10u, 0x21ed20u, 0x21ed48u, 0x21ed4cu, 0x21ed8cu, 0x21ed98u, 0x21eda8u, 0x21ede4u, 0x21edf8u, 0x21ee00u, 0x21ee40u, 0x21ee8cu, 0x21ee94u, 0x21eea4u, 0x21eea8u, 0x21eed8u, 0x21eedcu, 0x21ef18u, 0x21ef20u, 0x21ef30u, 0x21ef6cu, 0x21ef7cu, 0x21ef80u, 0x21ef84u, 0x21efa0u, 0x21efa4u, 0x21efe0u, 0x21efe8u, 0x21eff8u, 0x21f034u, 0x21f044u, 0x21f048u, 0x21f070u, 0x21f084u, 0x21f0d0u, 0x21f0d8u, 0x21f0fcu, 0x21f134u, 0x21f13cu, 0x21f158u, 0x21f198u, 0x21f1a0u, 0x21f1b8u, 0x21f1c0u, 0x21f1e8u, 0x21f234u, 0x21f23cu, 0x21f278u, 0x21f280u, 0x21f298u, 0x21f2d8u, 0x21f2e0u, 0x21f2f8u, 0x21f300u, 0x21f334u, 0x21f33cu, 0x21f378u, 0x21f3c0u, 0x21f3ccu, 0x21f3e8u, 0x21f428u, 0x21f430u, 0x21f448u, 0x21f450u, 0x21f484u, 0x21f48cu, 0x21f4ccu, 0x21f504u, 0x21f510u, 0x21f558u, 0x21f560u, 0x21f5acu, 0x21f5c0u, 0x21f614u, 0x21f61cu, 0x21f628u, 0x21f670u, 0x21f688u, 0x21f6c8u, 0x21f6d0u, 0x21f6e8u, 0x21f6f0u, 0x21f718u, 0x21f740u, 0x21f74cu, 0x21f754u, 0x21f75cu, 0x21f760u, 0x21f778u, 0x21f788u, 0x21f794u, 0x21f79cu, 0x21f7a4u, 0x21f7a8u, 0x21f7c8u, 0x21f80cu, 0x21f818u, 0x21f830u, 0x21f838u, 0x21f868u, 0x21f870u, 0x21f8a4u, 0x21f8acu, 0x21f8b8u, 0x21f8ccu, 0x21f8d4u, 0x21f8d8u, 0x21f8dcu, 0x21f8f0u, 0x21f8f4u);

// cvt
TMB_ROUTINE(0x21f920, "cvt", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21f97cu: goto L_21f97c;
    case 0x21f990u: goto L_21f990;
    case 0x21f998u: goto L_21f998;
    case 0x21f9b4u: goto L_21f9b4;
    case 0x21f9c0u: goto L_21f9c0;
    case 0x21f9e0u: goto L_21f9e0;
    case 0x21f9f8u: goto L_21f9f8;
    case 0x21fa04u: goto L_21fa04;
    case 0x21fa28u: goto L_21fa28;
    case 0x21fa38u: goto L_21fa38;
    case 0x21fa3cu: goto L_21fa3c;
    case 0x21fa40u: goto L_21fa40;
    case 0x21fa4cu: goto L_21fa4c;
    case 0x21fa54u: goto L_21fa54;
    case 0x21fa68u: goto L_21fa68;
    case 0x21fa90u: goto L_21fa90;
    case 0x21fa94u: goto L_21fa94;
    case 0x21fa98u: goto L_21fa98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x66u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(30) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(8) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19)); if (c) { goto L_21f97c; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3u); goto L_21f998;
L_21f97c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x65u);
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x45u); if (c) { goto L_21f990; } }
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_21f998; } }
L_21f990:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
L_21f998:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    { const bool c = BZ_SD(2) >= 0; if (c) { st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(0))); goto L_21f9c0; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x21f9b4u)) return; // dpsub
L_21f9b4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(3)));
L_21f9c0:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x21ff90u, 0x21f9e0u)) return; // _dtoa_r
L_21f9e0:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x67u);
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x47u); if (c) { goto L_21f9f8; } }
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x66u); if (c) { goto L_21fa04; } }
L_21f9f8:;
    BZ_D(2) = BZ_D(23) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x66u); if (c) { goto L_21fa90; } }
L_21fa04:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(20)); if (c) { goto L_21fa40; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(19))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); goto L_21fa3c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21fa28u)) return; // dpcmp
L_21fa28:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(20)); if (c) { goto L_21fa38; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
L_21fa38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
L_21fa3c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
L_21fa40:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21fa4cu)) return; // dpcmp
L_21fa4c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16)); goto L_21fa54; } }
L_21fa54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(3) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_21fa94; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
L_21fa68:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(3) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x21fa68u)) return; goto L_21fa68; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(19)); goto L_21fa98;
L_21fa90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_21fa94:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(19));
L_21fa98:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(30), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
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
TMB_RESUMES(0x21f920, 0x21f97cu, 0x21f990u, 0x21f998u, 0x21f9b4u, 0x21f9c0u, 0x21f9e0u, 0x21f9f8u, 0x21fa04u, 0x21fa28u, 0x21fa38u, 0x21fa3cu, 0x21fa40u, 0x21fa4cu, 0x21fa54u, 0x21fa68u, 0x21fa90u, 0x21fa94u, 0x21fa98u);

// exponent
TMB_ROUTINE(0x21fad0, "exponent", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21faf0u: goto L_21faf0;
    case 0x21fafcu: goto L_21fafc;
    case 0x21fb18u: goto L_21fb18;
    case 0x21fb20u: goto L_21fb20;
    case 0x21fb44u: goto L_21fb44;
    case 0x21fb68u: goto L_21fb68;
    case 0x21fb8cu: goto L_21fb8c;
    case 0x21fba4u: goto L_21fba4;
    case 0x21fba8u: goto L_21fba8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    { const bool c = BZ_SD(5) >= 0; st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(6))); if (c) { goto L_21faf0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(5) = bozo::sx32(BZ_W(0) - BZ_W(5));
    st<uint8_t>(call, (BZ_W(4) + 0x1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0x2u); goto L_21fafc;
L_21faf0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2bu);
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0x2u);
    st<uint8_t>(call, (BZ_W(4) + 0x1u), static_cast<uint8_t>(BZ_W(2)));
L_21fafc:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x134u);
    BZ_D(2) = BZ_SD(5) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = BZ_D(6) + BZ_D(0); if (c) { goto L_21fb8c; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(7));
L_21fb18:;
    { const bool c = BZ_D(7) == BZ_D(9); if (c) { ctx->pc = 0x21fb1cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_21fb20; } }
L_21fb20:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = ctx->hi;
    BZ_D(3) = ctx->lo;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = BZ_SD(5) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(7) == BZ_D(9); if (c) { ctx->pc = 0x21fb40u; bozo_break(rdram, ctx, rt, 0x7u); goto L_21fb44; } }
L_21fb44:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(7)); if (call.checkpoint(32, 0x21fb18u)) return; goto L_21fb18; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_D(2) = BZ_D(6) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_21fba4; } }
    BZ_D(5) = BZ_D(10) + BZ_D(0);
L_21fb68:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = BZ_D(6) < BZ_D(5) ? 1u : 0u;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x21fb68u)) return; goto L_21fb68; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) - BZ_W(4)); goto L_21fba8;
L_21fb8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x30u);
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
L_21fba4:;
    BZ_D(2) = bozo::sx32(BZ_W(8) - BZ_W(4));
L_21fba8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x21fad0, 0x21faf0u, 0x21fafcu, 0x21fb18u, 0x21fb20u, 0x21fb44u, 0x21fb68u, 0x21fb8cu, 0x21fba4u, 0x21fba8u);

}
