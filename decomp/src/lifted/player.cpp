// TMB decompilation: player, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// playerInit__7Vehicle
TMB_ROUTINE(0x1566f8, "playerInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15671cu: goto L_15671c;
    case 0x156734u: goto L_156734;
    case 0x156788u: goto L_156788;
    case 0x156798u: goto L_156798;
    case 0x1567a8u: goto L_1567a8;
    case 0x1567b4u: goto L_1567b4;
    case 0x1567bcu: goto L_1567bc;
    case 0x1567c0u: goto L_1567c0;
    case 0x1567d0u: goto L_1567d0;
    case 0x1567e0u: goto L_1567e0;
    case 0x1567ecu: goto L_1567ec;
    case 0x1567f8u: goto L_1567f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x580u), BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u))); if (call.callGuest(8, 0x1d8658u, 0x15671cu)) return; // inputGetPlayerPad__Fi
L_15671c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x2134u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x7b4u), BZ_W(2)); if (call.callGuest(8, 0x1a3ef8u, 0x156734u)) return; // vehicleInit__7Vehicle
L_156734:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(16); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1567c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1567bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_156798; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_156788; } }
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u)); goto L_1567a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1567c0;
L_156788:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u)); goto L_1567a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1567c0;
L_156798:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u)); goto L_1567b4;
L_1567a8:;
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(1) = BZ_W(1);
L_1567b4:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
L_1567bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
L_1567c0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f4u), BZ_F(0)); if (call.callGuest(8, 0x11c718u, 0x1567d0u)) return; // Init__5Comboi
L_1567d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x133ed8u, 0x1567e0u)) return; // gameGetStartPoint__7TheGameP7Vehiclei
L_1567e0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x260u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x1567ecu)) return; // mathfCopyVector__FP8_fvectorT0
L_1567ec:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x1567f8u)) return; // mathfCopyMatrix__FPA3_fT0
L_1567f8:;
    st<uint8_t>(call, (BZ_W(17) + 0x479u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1566f8, 0x15671cu, 0x156734u, 0x156788u, 0x156798u, 0x1567a8u, 0x1567b4u, 0x1567bcu, 0x1567c0u, 0x1567d0u, 0x1567e0u, 0x1567ecu, 0x1567f8u);

TMB_WAITS(0x1566f8);
// playerUpdateInputs__7Vehicle
TMB_ROUTINE(0x156810, "playerUpdateInputs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x156840u: goto L_156840;
    case 0x156858u: goto L_156858;
    case 0x156868u: goto L_156868;
    case 0x15687cu: goto L_15687c;
    case 0x156884u: goto L_156884;
    case 0x15688cu: goto L_15688c;
    case 0x1568b0u: goto L_1568b0;
    case 0x1568b8u: goto L_1568b8;
    case 0x1568c0u: goto L_1568c0;
    case 0x1568c4u: goto L_1568c4;
    case 0x1568ccu: goto L_1568cc;
    case 0x1568dcu: goto L_1568dc;
    case 0x1568ecu: goto L_1568ec;
    case 0x1568fcu: goto L_1568fc;
    case 0x15690cu: goto L_15690c;
    case 0x15691cu: goto L_15691c;
    case 0x156934u: goto L_156934;
    case 0x156948u: goto L_156948;
    case 0x156970u: goto L_156970;
    case 0x156984u: goto L_156984;
    case 0x15698cu: goto L_15698c;
    case 0x1569a4u: goto L_1569a4;
    case 0x1569acu: goto L_1569ac;
    case 0x1569b8u: goto L_1569b8;
    case 0x1569c0u: goto L_1569c0;
    case 0x1569d4u: goto L_1569d4;
    case 0x1569dcu: goto L_1569dc;
    case 0x156a04u: goto L_156a04;
    case 0x156a08u: goto L_156a08;
    case 0x156a48u: goto L_156a48;
    case 0x156aa4u: goto L_156aa4;
    case 0x156ab4u: goto L_156ab4;
    case 0x156ab8u: goto L_156ab8;
    case 0x156accu: goto L_156acc;
    case 0x156adcu: goto L_156adc;
    case 0x156b04u: goto L_156b04;
    case 0x156b24u: goto L_156b24;
    case 0x156b40u: goto L_156b40;
    case 0x156b58u: goto L_156b58;
    case 0x156b6cu: goto L_156b6c;
    case 0x156b80u: goto L_156b80;
    case 0x156b84u: goto L_156b84;
    case 0x156b88u: goto L_156b88;
    case 0x156ba0u: goto L_156ba0;
    case 0x156bb8u: goto L_156bb8;
    case 0x156bccu: goto L_156bcc;
    case 0x156be0u: goto L_156be0;
    case 0x156be4u: goto L_156be4;
    case 0x156be8u: goto L_156be8;
    case 0x156bf0u: goto L_156bf0;
    case 0x156c08u: goto L_156c08;
    case 0x156c10u: goto L_156c10;
    case 0x156c3cu: goto L_156c3c;
    case 0x156c48u: goto L_156c48;
    case 0x156c5cu: goto L_156c5c;
    case 0x156c80u: goto L_156c80;
    case 0x156ca4u: goto L_156ca4;
    case 0x156cb8u: goto L_156cb8;
    case 0x156cc0u: goto L_156cc0;
    case 0x156ce0u: goto L_156ce0;
    case 0x156d04u: goto L_156d04;
    case 0x156d18u: goto L_156d18;
    case 0x156d20u: goto L_156d20;
    case 0x156d24u: goto L_156d24;
    case 0x156d30u: goto L_156d30;
    case 0x156d38u: goto L_156d38;
    case 0x156d3cu: goto L_156d3c;
    case 0x156d40u: goto L_156d40;
    case 0x156d64u: goto L_156d64;
    case 0x156d74u: goto L_156d74;
    case 0x156d84u: goto L_156d84;
    case 0x156dacu: goto L_156dac;
    case 0x156dd0u: goto L_156dd0;
    case 0x156dd4u: goto L_156dd4;
    case 0x156dd8u: goto L_156dd8;
    case 0x156de0u: goto L_156de0;
    case 0x156decu: goto L_156dec;
    case 0x156e20u: goto L_156e20;
    case 0x156e28u: goto L_156e28;
    case 0x156e34u: goto L_156e34;
    case 0x156e5cu: goto L_156e5c;
    case 0x156e7cu: goto L_156e7c;
    case 0x156e94u: goto L_156e94;
    case 0x156eacu: goto L_156eac;
    case 0x156eecu: goto L_156eec;
    case 0x156f00u: goto L_156f00;
    case 0x156f18u: goto L_156f18;
    case 0x156f1cu: goto L_156f1c;
    case 0x156f30u: goto L_156f30;
    case 0x156f44u: goto L_156f44;
    case 0x156f54u: goto L_156f54;
    case 0x156f60u: goto L_156f60;
    case 0x156f64u: goto L_156f64;
    case 0x156f70u: goto L_156f70;
    case 0x156f7cu: goto L_156f7c;
    case 0x156fbcu: goto L_156fbc;
    case 0x156fc8u: goto L_156fc8;
    case 0x156fd0u: goto L_156fd0;
    case 0x156fd8u: goto L_156fd8;
    case 0x156fe8u: goto L_156fe8;
    case 0x156fecu: goto L_156fec;
    case 0x157028u: goto L_157028;
    case 0x15704cu: goto L_15704c;
    case 0x157050u: goto L_157050;
    case 0x157064u: goto L_157064;
    case 0x1570a4u: goto L_1570a4;
    case 0x1570a8u: goto L_1570a8;
    case 0x1570acu: goto L_1570ac;
    case 0x1570d0u: goto L_1570d0;
    case 0x1570d8u: goto L_1570d8;
    case 0x1570dcu: goto L_1570dc;
    case 0x1570e4u: goto L_1570e4;
    case 0x157110u: goto L_157110;
    case 0x157114u: goto L_157114;
    case 0x157124u: goto L_157124;
    case 0x15712cu: goto L_15712c;
    case 0x157134u: goto L_157134;
    case 0x15713cu: goto L_15713c;
    case 0x157164u: goto L_157164;
    case 0x157168u: goto L_157168;
    case 0x157188u: goto L_157188;
    case 0x1571acu: goto L_1571ac;
    case 0x1571c4u: goto L_1571c4;
    case 0x1571f4u: goto L_1571f4;
    case 0x157204u: goto L_157204;
    case 0x15720cu: goto L_15720c;
    case 0x157214u: goto L_157214;
    case 0x157220u: goto L_157220;
    case 0x157228u: goto L_157228;
    case 0x15724cu: goto L_15724c;
    case 0x157250u: goto L_157250;
    case 0x157290u: goto L_157290;
    case 0x1572b8u: goto L_1572b8;
    case 0x1572c0u: goto L_1572c0;
    case 0x1572c4u: goto L_1572c4;
    case 0x1572f4u: goto L_1572f4;
    case 0x1572fcu: goto L_1572fc;
    case 0x157304u: goto L_157304;
    case 0x157308u: goto L_157308;
    case 0x15733cu: goto L_15733c;
    case 0x157364u: goto L_157364;
    case 0x15739cu: goto L_15739c;
    case 0x1573a0u: goto L_1573a0;
    case 0x1573a4u: goto L_1573a4;
    case 0x1573c8u: goto L_1573c8;
    case 0x1573d0u: goto L_1573d0;
    case 0x1573e0u: goto L_1573e0;
    case 0x15740cu: goto L_15740c;
    case 0x157414u: goto L_157414;
    case 0x15744cu: goto L_15744c;
    case 0x157450u: goto L_157450;
    case 0x157470u: goto L_157470;
    case 0x1574b4u: goto L_1574b4;
    case 0x1574bcu: goto L_1574bc;
    case 0x1574c8u: goto L_1574c8;
    case 0x1574f0u: goto L_1574f0;
    case 0x1574f8u: goto L_1574f8;
    case 0x157500u: goto L_157500;
    case 0x157504u: goto L_157504;
    case 0x157520u: goto L_157520;
    case 0x157530u: goto L_157530;
    case 0x157540u: goto L_157540;
    case 0x157550u: goto L_157550;
    case 0x157558u: goto L_157558;
    case 0x157570u: goto L_157570;
    case 0x157594u: goto L_157594;
    case 0x157598u: goto L_157598;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u))); if (call.callGuest(8, 0x1d8658u, 0x156840u)) return; // inputGetPlayerPad__Fi
L_156840:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x7b4u), BZ_W(2)); if (call.callGuest(8, 0x1d8418u, 0x156858u)) return; // inputIsCtlAvailable__Fib
L_156858:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_156884; } }
     if (call.callGuest(8, 0x1f6a48u, 0x156868u)) return; // timerGetFieldCount__Fv
L_156868:;
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_156884; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15bb58u, 0x15687cu)) return; // rtReturnToShell__F14RtReturnReasoni
L_15687c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u))); if (call.callGuest(8, 0x168148u, 0x156884u)) return; // shellSetPlayerThatPaused__Fi
L_156884:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x15688cu)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_15688c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x480u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u))); if (c) { goto L_1568b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x464u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1568b8; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11c750u, 0x1568b0u)) return; // Update__5ComboP7Vehicle
L_1568b0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); goto L_1568c4;
L_1568b8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u))); if (call.callGuest(8, 0x11c718u, 0x1568c0u)) return; // Init__5Comboi
L_1568c0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
L_1568c4:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1568ccu)) return; // inputGetInput__Fii
L_1568cc:;
    st<uint8_t>(call, (BZ_W(16) + 0x584u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1568dcu)) return; // inputGetInput__Fii
L_1568dc:;
    st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1568ecu)) return; // inputGetInput__Fii
L_1568ec:;
    st<uint8_t>(call, (BZ_W(16) + 0x591u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1568fcu)) return; // inputGetInput__Fii
L_1568fc:;
    st<uint8_t>(call, (BZ_W(16) + 0x592u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x15690cu)) return; // inputGetInput__Fii
L_15690c:;
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x15691cu)) return; // inputGetInput__Fii
L_15691c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x593u));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x594u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156a04; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d9bb0u, 0x156934u)) return; // inputUsingTypeAWheel__Fi
L_156934:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x591u)); goto L_156a08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d9c00u, 0x156948u)) return; // inputGetLogitechCombo__Fi
L_156948:;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_156a04; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7740u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x156970u: goto L_156970; case 0x15698cu: goto L_15698c; case 0x1569acu: goto L_1569ac; case 0x1569b8u: goto L_1569b8; case 0x1569dcu: goto L_1569dc; default: break; } call.jumpGuest(target); return; }
L_156970:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x1d9c18u, 0x156984u)) return; // inputClearLogitechCombo__Fi
L_156984:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x591u)); goto L_156a08;
L_15698c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint8_t>(call, (BZ_W(16) + 0x5a5u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u))); if (call.callGuest(8, 0x1d9c18u, 0x1569a4u)) return; // inputClearLogitechCombo__Fi
L_1569a4:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x591u)); goto L_156a08;
L_1569ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u); goto L_1569c0;
L_1569b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
L_1569c0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    st<uint8_t>(call, (BZ_W(16) + 0x5a5u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d9c18u, 0x1569d4u)) return; // inputClearLogitechCombo__Fi
L_1569d4:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x591u)); goto L_156a08;
L_1569dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc77cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    st<uint8_t>(call, (BZ_W(16) + 0x5a5u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u))); if (call.callGuest(8, 0x1d9c18u, 0x156a04u)) return; // inputClearLogitechCombo__Fi
L_156a04:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x591u));
L_156a08:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47fu)))); goto L_156a48; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x592u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47fu)))); goto L_156a48; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47fu)))); goto L_156a48; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x594u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47fu)))); goto L_156a48; } }
    st<uint8_t>(call, (BZ_W(16) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(0))); goto L_157594;
L_156a48:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0xffull; if (c) { goto L_156ab4; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_156ab8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x592u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_156ab8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_156ab8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_156ab8; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x480u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_156ab8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2214u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc664u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_156ab4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1abd80u, 0x156aa4u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_156aa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2214u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc664u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2214u), BZ_W(2));
L_156ab4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u))));
L_156ab8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_156dd8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156accu)) return; // inputGetInput__Fii
L_156acc:;
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156adcu)) return; // inputGetInput__Fii
L_156adc:;
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 40;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x588u));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu)); goto L_156c5c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8da8u, 0x156b04u)) return; // inputFixAnalogValue__Fii
L_156b04:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 24);
    { const bool c = BZ_SD(2) >= 0; st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_156b24; } }
    BZ_D(2) = ~(BZ_D(0) | BZ_D(3));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
L_156b24:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(2) < 0x7full ? 1u : 0u; if (c) { goto L_156b84; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fu); if (c) { goto L_156b80; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8d70u, 0x156b40u)) return; // inputUsingUSB__Fi
L_156b40:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu)); goto L_156b6c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7fu);
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x156b54u; bozo_break(rdram, ctx, rt, 0x7u); goto L_156b58; } }
L_156b58:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(2));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(2), BZ_W(3));
    BZ_D(2) = ctx->lo1;
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
L_156b6c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0))); goto L_156b84; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du)); goto L_156b88;
L_156b80:;
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2)));
L_156b84:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
L_156b88:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(2) < 0x7full ? 1u : 0u; if (c) { goto L_156be4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fu); if (c) { goto L_156be0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8d70u, 0x156ba0u)) return; // inputUsingUSB__Fi
L_156ba0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58du)); goto L_156bcc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7fu);
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x156bb4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_156bb8; } }
L_156bb8:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(2));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(2), BZ_W(3));
    BZ_D(2) = ctx->lo1;
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
L_156bcc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0))); goto L_156be4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); goto L_156be8;
L_156be0:;
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
L_156be4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
L_156be8:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8da8u, 0x156bf0u)) return; // inputFixAnalogValue__Fii
L_156bf0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffcdu);
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) < 0x4cull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_156c08; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(2)));
L_156c08:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8d70u, 0x156c10u)) return; // inputUsingUSB__Fi
L_156c10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_156c3c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x358u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156d3c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(2))); goto L_156d3c;
L_156c3c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156c48u)) return; // inputGetInput__Fii
L_156c48:;
    BZ_D(3) = bozo::sx32(BZ_W(2) << 24);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156d3c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); goto L_156d30;
L_156c5c:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58du)); goto L_156cc0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2118u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_156cb8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7fu); if (call.callGuest(8, 0x1d9148u, 0x156c80u)) return; // inputScaleAnalogButton__Fiii
L_156c80:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    BZ_D(3) = BZ_D(3) < 0x7full ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156d20; } }
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7fu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x156ca0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_156ca4; } }
L_156ca4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2118u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = ctx->lo;
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2))); goto L_156d24;
L_156cb8:;
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2))); goto L_156d24;
L_156cc0:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2118u))); if (c) { goto L_156d24; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_156d18; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7fu); if (call.callGuest(8, 0x1d9148u, 0x156ce0u)) return; // inputScaleAnalogButton__Fiii
L_156ce0:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    BZ_D(3) = BZ_D(3) < 0x7full ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156d20; } }
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7fu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x156d00u; bozo_break(rdram, ctx, rt, 0x7u); goto L_156d04; } }
L_156d04:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2118u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = ctx->lo;
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2))); goto L_156d24;
L_156d18:;
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2))); goto L_156d24;
L_156d20:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2118u)));
L_156d24:;
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u)); goto L_156d40; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
L_156d30:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156d38u)) return; // inputGetInput__Fii
L_156d38:;
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2)));
L_156d3c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
L_156d40:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x58fu), static_cast<uint8_t>(BZ_W(0))); goto L_156dd0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156d64u)) return; // inputGetInput__Fii
L_156d64:;
    st<uint8_t>(call, (BZ_W(16) + 0x587u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156d74u)) return; // inputGetInput__Fii
L_156d74:;
    st<uint8_t>(call, (BZ_W(16) + 0x58fu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156d84u)) return; // inputGetInput__Fii
L_156d84:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58fu));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x590u), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_156dd4; } }
    BZ_D(2) = BZ_D(3) & 0xffull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_156dd8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8da8u, 0x156dacu)) return; // inputFixAnalogValue__Fii
L_156dac:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x590u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 24);
    { const bool c = BZ_SD(2) >= 0; st<uint8_t>(call, (BZ_W(16) + 0x58fu), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_156dd4; } }
    BZ_D(2) = ~(BZ_D(0) | BZ_D(3));
    st<uint8_t>(call, (BZ_W(16) + 0x58fu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x590u), static_cast<uint8_t>(BZ_W(2))); goto L_156dd4;
L_156dd0:;
    st<uint8_t>(call, (BZ_W(16) + 0x590u), static_cast<uint8_t>(BZ_W(0)));
L_156dd4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
L_156dd8:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156de0u)) return; // inputGetInput__Fii
L_156de0:;
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1575b8u, 0x156decu)) return; // playerCheckForBrakeDoubleTap__7Vehicle
L_156dec:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_156e34; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1572c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x211cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_156e28; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7fu); if (call.callGuest(8, 0x1d9148u, 0x156e20u)) return; // inputScaleAnalogButton__Fiii
L_156e20:;
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1572c4;
L_156e28:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1572c4;
L_156e34:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47bu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_156e5c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(0))); goto L_1572c4;
L_156e5c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9eccu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_156f30; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x157878u, 0x156e7cu)) return; // playerCheckForTurboDoubleTap__7Vehicle
L_156e7c:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156f7c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156e94u)) return; // inputGetInput__Fii
L_156e94:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156eec; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8da8u, 0x156eacu)) return; // inputFixAnalogValue__Fii
L_156eac:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_156f70; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(0))); goto L_156f70;
L_156eec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2124u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) | 0x8000ull; if (c) { goto L_156f70; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156f00u)) return; // inputGetInput__Fii
L_156f00:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_156f1c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156f18u)) return; // inputGetInput__Fii
L_156f18:;
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2)));
L_156f1c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f8u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); goto L_156f70;
L_156f30:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2b20u);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x156f44u)) return; // inputGetInput__Fii
L_156f44:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_156f60; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x157878u, 0x156f54u)) return; // playerCheckForTurboDoubleTap__7Vehicle
L_156f54:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_156f64; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_156f60:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_156f64:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x16aad8u, 0x156f70u)) return; // updateOutOfTurboSound__12VehicleSoundP7Vehiclei
L_156f70:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59du)); goto L_156fd8; } }
L_156f7c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x480u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59du)); goto L_156fd8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x464u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59du)); goto L_156fd8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ed0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47bu)))); goto L_156fbc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48eu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59du)); goto L_156fd8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47bu))));
L_156fbc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_156fc8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(20)));
L_156fc8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d9870u, 0x156fd0u)) return; // inputStartLgSmallActuatorEffect__Fi
L_156fd0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47bu)))); goto L_156fec;
L_156fd8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47bu)))); goto L_156fec; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d9900u, 0x156fe8u)) return; // inputStopLgSmallActuatorEffect__Fi
L_156fe8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47bu))));
L_156fec:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u)); goto L_15724c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_157050; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_157050; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157028u)) return; // inputGetInput__Fii
L_157028:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_15704c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15704c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2)));
L_15704c:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u));
L_157050:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1571f4; } }
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157064u)) return; // inputGetInput__Fii
L_157064:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1570a8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_1570ac; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_1570ac; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1570a4u)) return; // inputGetInput__Fii
L_1570a4:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_1570a8:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x588u));
L_1570ac:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58au)); goto L_1570e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2120u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1570d8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f8u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d9148u, 0x1570d0u)) return; // inputScaleAnalogButton__Fiii
L_1570d0:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2))); goto L_1570dc;
L_1570d8:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_1570dc:;
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58au));
L_1570e4:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_15713c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2124u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2118u))); goto L_157114; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f8u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_157110; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2)));
L_157110:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2118u)));
L_157114:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_15712c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7fu); if (call.callGuest(8, 0x1d9148u, 0x157124u)) return; // inputScaleAnalogButton__Fiii
L_157124:;
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(2))); goto L_157134;
L_15712c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(2)));
L_157134:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u));
L_15713c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u)); goto L_157168; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157164; } }
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2)));
L_157164:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u));
L_157168:;
    BZ_D(2) = 0xff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x58au)); goto L_157228; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8da8u, 0x157188u)) return; // inputFixAnalogValue__Fii
L_157188:;
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(2));
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 24);
    { const bool c = BZ_SD(2) >= 0; st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_157214; } }
    BZ_D(2) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1d8d70u, 0x1571acu)) return; // inputUsingUSB__Fi
L_1571ac:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x58au)); goto L_1571c4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58au));
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x58au));
L_1571c4:;
    { const bool c = BZ_D(5) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_15720c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15720c; } }
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2))); goto L_157228;
L_1571f4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_157220; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157204u)) return; // inputGetInput__Fii
L_157204:;
    st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
L_15720c:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u)); goto L_157228;
L_157214:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u));
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_157228;
L_157220:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x58au));
L_157228:;
    BZ_D(2) = BZ_D(0) | 0xff00ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xff00ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157250; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x588u)); goto L_157250;
L_15724c:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x58au));
L_157250:;
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = 0x1000000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_157290; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_157290; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x318u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157290; } }
    st<uint8_t>(call, (BZ_W(16) + 0x589u), static_cast<uint8_t>(BZ_W(2)));
L_157290:;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_1572c4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); if (c) { goto L_1572b8; } }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1572c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_1572b8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1572c4; } }
L_1572c0:;
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2)));
L_1572c4:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x46cu))); if (c) { goto L_1572fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x46cu), BZ_W(2)); if (c) { goto L_157304; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1d80b8u, 0x1572f4u)) return; // inputSetActuator__FiUcUci
L_1572f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2134u))); goto L_157308;
L_1572fc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x46cu), BZ_W(0)); goto L_157304; } }
L_157304:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2134u)));
L_157308:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_1573c8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58au));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_15733c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2138u), BZ_W(0)); goto L_1573a0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u));
L_15733c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x588u)); goto L_157364; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15739c; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x588u));
L_157364:;
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 40;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2138u))); goto L_1573a4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15739c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2138u), BZ_W(0)); goto L_1573a0;
L_15739c:;
    st<uint32_t>(call, (BZ_W(16) + 0x2138u), BZ_W(2));
L_1573a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2138u)));
L_1573a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_1573c8; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(3) = BZ_D(3) ^ BZ_D(2);
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2)));
L_1573c8:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1573d0u)) return; // inputGetInput__Fii
L_1573d0:;
    BZ_D(17) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1573e0u)) return; // inputGetInput__Fii
L_1573e0:;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x479u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_157414; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x585u)); if (c) { goto L_157450; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_157450; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u))); if (call.callGuest(8, 0x1082c8u, 0x15740cu)) return; // TogglePOV__7TheGamei
L_15740c:;
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(0))); goto L_15744c;
L_157414:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x585u)); goto L_157450; } }
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x585u)); goto L_157450; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15744c; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x585u));
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(2))); goto L_157450;
L_15744c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x585u));
L_157450:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_157500; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x597u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_157504; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157470u)) return; // inputGetInput__Fii
L_157470:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1574bc; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(3) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_157504; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_157504; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe348u, 0x1574b4u)) return; // viewToggleSplitScreen__Fbb
L_1574b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_157500;
L_1574bc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1574c8u)) return; // inputGetInput__Fii
L_1574c8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xa00u); if (c) { goto L_1574f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (call.callGuest(8, 0x13cc70u, 0x1574f0u)) return; // toggleWeaponDisplay__3Hud
L_1574f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_157500;
L_1574f8:;
    st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_157500:;
    BZ_D(2) = 0x1b0000ull;
L_157504:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (c) { goto L_157594; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157520u)) return; // inputGetInput__Fii
L_157520:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_157558; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157530u)) return; // inputGetInput__Fii
L_157530:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_157558; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157540u)) return; // inputGetInput__Fii
L_157540:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_157558; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x157550u)) return; // inputGetInput__Fii
L_157550:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_157598; } }
L_157558:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x480u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_157598; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (call.callGuest(8, 0x1d8770u, 0x157570u)) return; // inputGetInput__Fii
L_157570:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x595u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_157594; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x5a7u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_157598; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe348u, 0x157594u)) return; // viewToggleSplitScreen__Fbb
L_157594:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_157598:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x156810, 0x156840u, 0x156858u, 0x156868u, 0x15687cu, 0x156884u, 0x15688cu, 0x1568b0u, 0x1568b8u, 0x1568c0u, 0x1568c4u, 0x1568ccu, 0x1568dcu, 0x1568ecu, 0x1568fcu, 0x15690cu, 0x15691cu, 0x156934u, 0x156948u, 0x156970u, 0x156984u, 0x15698cu, 0x1569a4u, 0x1569acu, 0x1569b8u, 0x1569c0u, 0x1569d4u, 0x1569dcu, 0x156a04u, 0x156a08u, 0x156a48u, 0x156aa4u, 0x156ab4u, 0x156ab8u, 0x156accu, 0x156adcu, 0x156b04u, 0x156b24u, 0x156b40u, 0x156b58u, 0x156b6cu, 0x156b80u, 0x156b84u, 0x156b88u, 0x156ba0u, 0x156bb8u, 0x156bccu, 0x156be0u, 0x156be4u, 0x156be8u, 0x156bf0u, 0x156c08u, 0x156c10u, 0x156c3cu, 0x156c48u, 0x156c5cu, 0x156c80u, 0x156ca4u, 0x156cb8u, 0x156cc0u, 0x156ce0u, 0x156d04u, 0x156d18u, 0x156d20u, 0x156d24u, 0x156d30u, 0x156d38u, 0x156d3cu, 0x156d40u, 0x156d64u, 0x156d74u, 0x156d84u, 0x156dacu, 0x156dd0u, 0x156dd4u, 0x156dd8u, 0x156de0u, 0x156decu, 0x156e20u, 0x156e28u, 0x156e34u, 0x156e5cu, 0x156e7cu, 0x156e94u, 0x156eacu, 0x156eecu, 0x156f00u, 0x156f18u, 0x156f1cu, 0x156f30u, 0x156f44u, 0x156f54u, 0x156f60u, 0x156f64u, 0x156f70u, 0x156f7cu, 0x156fbcu, 0x156fc8u, 0x156fd0u, 0x156fd8u, 0x156fe8u, 0x156fecu, 0x157028u, 0x15704cu, 0x157050u, 0x157064u, 0x1570a4u, 0x1570a8u, 0x1570acu, 0x1570d0u, 0x1570d8u, 0x1570dcu, 0x1570e4u, 0x157110u, 0x157114u, 0x157124u, 0x15712cu, 0x157134u, 0x15713cu, 0x157164u, 0x157168u, 0x157188u, 0x1571acu, 0x1571c4u, 0x1571f4u, 0x157204u, 0x15720cu, 0x157214u, 0x157220u, 0x157228u, 0x15724cu, 0x157250u, 0x157290u, 0x1572b8u, 0x1572c0u, 0x1572c4u, 0x1572f4u, 0x1572fcu, 0x157304u, 0x157308u, 0x15733cu, 0x157364u, 0x15739cu, 0x1573a0u, 0x1573a4u, 0x1573c8u, 0x1573d0u, 0x1573e0u, 0x15740cu, 0x157414u, 0x15744cu, 0x157450u, 0x157470u, 0x1574b4u, 0x1574bcu, 0x1574c8u, 0x1574f0u, 0x1574f8u, 0x157500u, 0x157504u, 0x157520u, 0x157530u, 0x157540u, 0x157550u, 0x157558u, 0x157570u, 0x157594u, 0x157598u);

TMB_WAITS(0x156810);
// playerCheckForBrakeDoubleTap__7Vehicle
TMB_ROUTINE(0x1575b8, "playerCheckForBrakeDoubleTap__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1575e4u: goto L_1575e4;
    case 0x157600u: goto L_157600;
    case 0x15760cu: goto L_15760c;
    case 0x157610u: goto L_157610;
    case 0x157628u: goto L_157628;
    case 0x15763cu: goto L_15763c;
    case 0x157644u: goto L_157644;
    case 0x157660u: goto L_157660;
    case 0x157668u: goto L_157668;
    case 0x15768cu: goto L_15768c;
    case 0x1576a0u: goto L_1576a0;
    case 0x1576a4u: goto L_1576a4;
    case 0x1576ccu: goto L_1576cc;
    case 0x1576d0u: goto L_1576d0;
    case 0x1576e8u: goto L_1576e8;
    case 0x1576f0u: goto L_1576f0;
    case 0x157704u: goto L_157704;
    case 0x157734u: goto L_157734;
    case 0x157760u: goto L_157760;
    case 0x15777cu: goto L_15777c;
    case 0x157784u: goto L_157784;
    case 0x157788u: goto L_157788;
    case 0x15778cu: goto L_15778c;
    case 0x1577b0u: goto L_1577b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8a00u, 0x1575e4u)) return; // inputGetAnalogButton__Fii
L_1575e4:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_157600; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(17) = BZ_D(0); goto L_157610;
L_157600:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x15760cu)) return; // inputGetInput__Fii
L_15760c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_157610:;
    { const bool c = BZ_D(17) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_157644; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8da8u, 0x157628u)) return; // inputFixAnalogValue__Fii
L_157628:;
    BZ_D(2) = BZ_SD(2) < 106ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(0))); goto L_15763c; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_15763c:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_157668; } }
L_157644:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dcu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c0u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7c4u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7dbu); if (call.callGuest(8, 0x1577c8u, 0x157660u)) return; // playerTimeButtonPressed__7VehiclePiT1PcT3
L_157660:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_1576a4;
L_157668:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x7ddu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dcu); if (c) { goto L_15768c; } }
    st<uint8_t>(call, (BZ_W(7) + 0x7dcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    st<uint8_t>(call, (BZ_W(2) + 0x7ddu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dcu);
L_15768c:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c0u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7c4u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7dbu); if (call.callGuest(8, 0x157820u, 0x1576a0u)) return; // playerTimeButtonReleased__7VehiclePiT1PcT3
L_1576a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
L_1576a4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x7dcu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_157734; } }
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu)))); goto L_1576d0; } }
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1576cc; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x47cu));
    st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(2))); goto L_1576e8;
L_1576cc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu))));
L_1576d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x47cu)); if (c) { goto L_1576f0; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1576e8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(2)));
L_1576e8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1577b0; } }
L_1576f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x7ddu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u))); if (call.callGuest(8, 0x1d8470u, 0x157704u)) return; // inputGetPadType__Fi
L_157704:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu)))); goto L_15778c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu)))); goto L_15778c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); goto L_157788;
L_157734:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_157760; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59cu));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15777c; } }
    BZ_F(0) = BZ_W(0);
L_157760:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); goto L_157788; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59au));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157784; } }
L_15777c:;
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(2))); goto L_157788;
L_157784:;
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0)));
L_157788:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu))));
L_15778c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1577b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x308u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); goto L_1577b0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1577b0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1575b8, 0x1575e4u, 0x157600u, 0x15760cu, 0x157610u, 0x157628u, 0x15763cu, 0x157644u, 0x157660u, 0x157668u, 0x15768cu, 0x1576a0u, 0x1576a4u, 0x1576ccu, 0x1576d0u, 0x1576e8u, 0x1576f0u, 0x157704u, 0x157734u, 0x157760u, 0x15777cu, 0x157784u, 0x157788u, 0x15778cu, 0x1577b0u);

// playerTimeButtonPressed__7VehiclePiT1PcT3
TMB_ROUTINE(0x1577c8, "playerTimeButtonPressed__7VehiclePiT1PcT3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157808u: goto L_157808;
    case 0x157818u: goto L_157818;
    default: break;
    }
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(8)))); goto L_157808; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(7))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_157818; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(8))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157818; } }
    { st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(2))); return; }
L_157808:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_157818; } }
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(0)));
L_157818:;
    { return; }
}
TMB_RESUMES(0x1577c8, 0x157808u, 0x157818u);

// playerTimeButtonReleased__7VehiclePiT1PcT3
TMB_ROUTINE(0x157820, "playerTimeButtonReleased__7VehiclePiT1PcT3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157858u: goto L_157858;
    case 0x157860u: goto L_157860;
    case 0x157870u: goto L_157870;
    default: break;
    }
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(7)))); if (c) { goto L_157860; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0))); goto L_157858; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(8))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_157870; } }
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0)));
L_157858:;
    { st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(0))); return; }
L_157860:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157870; } }
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(2)));
L_157870:;
    { return; }
}
TMB_RESUMES(0x157820, 0x157858u, 0x157860u, 0x157870u);

// playerCheckForTurboDoubleTap__7Vehicle
TMB_ROUTINE(0x157878, "playerCheckForTurboDoubleTap__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15789cu: goto L_15789c;
    case 0x1578b8u: goto L_1578b8;
    case 0x1578c4u: goto L_1578c4;
    case 0x1578c8u: goto L_1578c8;
    case 0x1578e0u: goto L_1578e0;
    case 0x1578f4u: goto L_1578f4;
    case 0x15790cu: goto L_15790c;
    case 0x157914u: goto L_157914;
    case 0x157934u: goto L_157934;
    case 0x157948u: goto L_157948;
    case 0x15794cu: goto L_15794c;
    case 0x157968u: goto L_157968;
    case 0x15796cu: goto L_15796c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8a00u, 0x15789cu)) return; // inputGetAnalogButton__Fii
L_15789c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1578b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20f8u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(0); goto L_1578c8;
L_1578b8:;
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1578c4u)) return; // inputGetInput__Fii
L_1578c4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_1578c8:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1578f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8da8u, 0x1578e0u)) return; // inputFixAnalogValue__Fii
L_1578e0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 106ll ? 1u : 0u;
    BZ_D(16) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); if (c) { goto L_157914; } }
L_1578f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7d9u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7b8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7bcu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7d8u); if (call.callGuest(8, 0x1577c8u, 0x15790cu)) return; // playerTimeButtonPressed__7VehiclePiT1PcT3
L_15790c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_15794c;
L_157914:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x7dau))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7d9u); if (c) { goto L_157934; } }
    st<uint8_t>(call, (BZ_W(7) + 0x7d9u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    st<uint8_t>(call, (BZ_W(2) + 0x7dau), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7d9u);
L_157934:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7b8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7bcu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7d8u); if (call.callGuest(8, 0x157820u, 0x157948u)) return; // playerTimeButtonReleased__7VehiclePiT1PcT3
L_157948:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
L_15794c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x7d9u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) < BZ_D(16) ? 1u : 0u; if (c) { goto L_157968; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15796c; } }
    st<uint8_t>(call, (BZ_W(4) + 0x7dau), static_cast<uint8_t>(BZ_W(2))); goto L_15796c;
L_157968:;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_15796c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x157878, 0x15789cu, 0x1578b8u, 0x1578c4u, 0x1578c8u, 0x1578e0u, 0x1578f4u, 0x15790cu, 0x157914u, 0x157934u, 0x157948u, 0x15794cu, 0x157968u, 0x15796cu);

// playerCheckForXDoubleTap__7Vehicle
TMB_ROUTINE(0x157988, "playerCheckForXDoubleTap__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1579acu: goto L_1579ac;
    case 0x1579d0u: goto L_1579d0;
    case 0x1579d8u: goto L_1579d8;
    case 0x1579fcu: goto L_1579fc;
    case 0x157a10u: goto L_157a10;
    case 0x157a14u: goto L_157a14;
    case 0x157a30u: goto L_157a30;
    case 0x157a34u: goto L_157a34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1579acu)) return; // inputGetInput__Fii
L_1579ac:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1579d8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dfu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7ccu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7deu); if (call.callGuest(8, 0x1577c8u, 0x1579d0u)) return; // playerTimeButtonPressed__7VehiclePiT1PcT3
L_1579d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_157a14;
L_1579d8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x7e0u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dfu); if (c) { goto L_1579fc; } }
    st<uint8_t>(call, (BZ_W(7) + 0x7dfu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    st<uint8_t>(call, (BZ_W(2) + 0x7e0u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dfu);
L_1579fc:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7ccu);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7deu); if (call.callGuest(8, 0x157820u, 0x157a10u)) return; // playerTimeButtonReleased__7VehiclePiT1PcT3
L_157a10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
L_157a14:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x7dfu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) < BZ_D(17) ? 1u : 0u; if (c) { goto L_157a30; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157a34; } }
    st<uint8_t>(call, (BZ_W(4) + 0x7e0u), static_cast<uint8_t>(BZ_W(2))); goto L_157a34;
L_157a30:;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_157a34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x157988, 0x1579acu, 0x1579d0u, 0x1579d8u, 0x1579fcu, 0x157a10u, 0x157a14u, 0x157a30u, 0x157a34u);

}
