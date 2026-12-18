// TMB decompilation: susp. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Vehicle::suspUpdateSuspension(void): the suspension's checks in turn: suspCheckSMC, suspCheckLanding,
// suspCheckTireRotation, suspCheckPitchAndRoll, then suspCheckTireHeight (jumped to). s0 this.
TMB_ROUTINE(0x187530, "suspUpdateSuspension__7Vehicle", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCheckSMC = 0x187570, kCheckLanding = 0x187b68, kCheckTireRotation = 0x188180, kCheckPitchAndRoll = 0x187c70,
        kCheckTireHeight = 0x187db8, kSMC = 0x187544, kLanding = 0x18754c, kTireRotation = 0x187554,
        kPitchAndRoll = 0x18755c
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kCheckSMC, kSMC))
            return;
        [[fallthrough]];
    case kSMC:
        call.move(a0, s0);
        if (call.callGuest(8, kCheckLanding, kLanding))
            return;
        [[fallthrough]];
    case kLanding:
        call.move(a0, s0);
        if (call.callGuest(8, kCheckTireRotation, kTireRotation))
            return;
        [[fallthrough]];
    case kTireRotation:
        call.move(a0, s0);
        if (call.callGuest(8, kCheckPitchAndRoll, kPitchAndRoll))
            return;
        [[fallthrough]];
    case kPitchAndRoll:
        call.move(a0, s0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kCheckTireHeight);
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x187530, 0x187544u, 0x18754cu, 0x187554u, 0x18755cu);
TMB_WAITS(0x187530);
// void Vehicle::suspCheckSMC(void): applies the suspension setting chosen in +0x1ee8 (1 when not positive). When it
// equals the current one (+0x578) or is -1, only the scales are reset (below). Otherwise +0x578 = it (1 when past
// 31), and settings 1..24 pick an entry of the table at 0x4eac90 (5, 6, 13 and anything else take the default):
// each sets the bump values +0x388/+0x38c/+0x390 and the scales +0x560..+0x570 to its constants (the default: 0, 0,
// 1.0 and 1.0s). For a player car (+0x580 1) with a pad (+0x2000's +0x7b4 >= 0) the callee at 0x1d9b98 is given
// f12 = +0x568. Then +0x560..+0x570 = 1.0 in every case. s0 this.
TMB_ROUTINE(0x187570, "suspCheckSMC__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPadSpringCall = 0x1d9b98, kResetScales = 0x187b3c, kCase1875ec = 0x1875ec, kCase187610 = 0x187610, kCase187654 = 0x187654, kCase187690 = 0x187690, kCase187ae4 = 0x187ae4, kCase1876d8 = 0x1876d8, kCase187720 = 0x187720, kCase18776c = 0x18776c, kCase1877a4 = 0x1877a4, kCase1877e0 = 0x1877e0, kCase18780c = 0x18780c, kCase187848 = 0x187848, kCase187878 = 0x187878, kCase1878ac = 0x1878ac, kCase1878e0 = 0x1878e0, kCase187920 = 0x187920, kCase18795c = 0x18795c, kCase1879a0 = 0x1879a0, kCase1879e4 = 0x1879e4, kCase187a30 = 0x187a30, kCase187a68 = 0x187a68, kCase187a9c = 0x187a9c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCase1875ec:
        goto case1875ec;
    case kCase187610:
        goto case187610;
    case kCase187654:
        goto case187654;
    case kCase187690:
        goto case187690;
    case kCase1876d8:
        goto case1876d8;
    case kCase187720:
        goto case187720;
    case kCase18776c:
        goto case18776c;
    case kCase1877a4:
        goto case1877a4;
    case kCase1877e0:
        goto case1877e0;
    case kCase18780c:
        goto case18780c;
    case kCase187848:
        goto case187848;
    case kCase187878:
        goto case187878;
    case kCase1878ac:
        goto case1878ac;
    case kCase1878e0:
        goto case1878e0;
    case kCase187920:
        goto case187920;
    case kCase18795c:
        goto case18795c;
    case kCase1879a0:
        goto case1879a0;
    case kCase1879e4:
        goto case1879e4;
    case kCase187a30:
        goto case187a30;
    case kCase187a68:
        goto case187a68;
    case kCase187a9c:
        goto case187a9c;
    case kCase187ae4:
        goto case187ae4;
    case kResetScales:
        goto resetScales;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x1ee8));
    if (static_cast<int64_t>(call.reg64(v1)) > 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x578));
        goto checkSetting;
    }
    call.leave(v0, 1);
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s0) + 0x1ee8, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x578));
checkSetting:
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, 0xffffffff);
        if (c)
            goto resetScales;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, call.reg(v1) - 0x1);
        if (c)
            goto resetScales;
    }
    call.leave(v0, call.reg64(v0) < 0x1full);
    call.write<uint32_t>(call.reg(s0) + 0x578, call.reg(v1));
    if (call.reg64(v0) != 0)
        goto pickSetting;
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s0) + 0x578, call.reg(v0));
pickSetting:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x578));
    call.leave(a0, call.reg(v0) - 0x1);
    call.leave(v1, call.reg64(a0) < 0x18ull);
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto case187ae4;
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) - 0x5370); // the settings table, 0x4eac90
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1875ec: goto case1875ec; case 0x187610: goto case187610; case 0x187654: goto case187654; case 0x187690: goto case187690; case 0x187ae4: goto case187ae4; case 0x1876d8: goto case1876d8; case 0x187720: goto case187720; case 0x18776c: goto case18776c; case 0x1877a4: goto case1877a4; case 0x1877e0: goto case1877e0; case 0x18780c: goto case18780c; case 0x187848: goto case187848; case 0x187878: goto case187878; case 0x1878ac: goto case1878ac; case 0x1878e0: goto case1878e0; case 0x187920: goto case187920; case 0x18795c: goto case18795c; case 0x1879a0: goto case1879a0; case 0x1879e4: goto case1879e4; case 0x187a30: goto case187a30; case 0x187a68: goto case187a68; case 0x187a9c: goto case187a9c; default: break; }
        call.jumpGuest(target);
        return;
    }
case1875ec:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f91f0); // 0.03f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    goto store390;
case187610:
    f[6] = call.read<uint32_t>(0x4f91f4); // 0.85f
    call.leave(at, 0x41700000); // 15.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f91f8); // 0.05f
    call.leave(at, 0x3fc00000); // 1.5f
    f[2] = call.reg(at);
    f[3] = call.read<uint32_t>(0x4f91fc); // 0.6f
    f[4] = call.read<uint32_t>(0x4f9200); // 0.8f
    call.leave(at, 0x3f800000); // 1.0f
    f[5] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[6]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[4]);
    goto storeLast2;
case187654:
    f[0] = call.read<uint32_t>(0x4f9204); // 0.9f
    f[4] = call.read<uint32_t>(0x4f9208); // 0.85f
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f920c); // 0.05f
    f[3] = call.read<uint32_t>(0x4f9210); // 1.7f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[4]);
    goto checkPad;
case187690:
    f[4] = call.read<uint32_t>(0x4f9214); // 0.7f
    call.leave(at, 0x3f400000); // 0.75f
    f[5] = call.reg(at);
    call.leave(at, 0x42960000); // 75.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9218); // 0.11f
    f[2] = call.read<uint32_t>(0x4f921c); // 0.85f
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[5]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[5]);
    goto checkPad;
case1876d8:
    f[6] = call.read<uint32_t>(0x4f9220); // 0.8f
    call.leave(at, 0x41700000); // 15.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9224); // 0.09f
    f[2] = call.read<uint32_t>(0x4f9228); // 1.8f
    f[3] = call.read<uint32_t>(0x4f922c); // 0.7f
    f[4] = call.read<uint32_t>(0x4f9230); // 0.85f
    call.leave(at, 0x3f800000); // 1.0f
    f[5] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[6]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[5]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[6]);
    goto checkPad;
case187720:
    call.leave(at, 0x42960000); // 75.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9234); // 0.08f
    f[2] = call.read<uint32_t>(0x4f9238); // 0.7f
    f[3] = call.read<uint32_t>(0x4f923c); // 0.9f
    call.leave(at, 0x3f800000); // 1.0f
    f[4] = call.reg(at);
    f[5] = call.read<uint32_t>(0x4f9240); // 0.35f
    f[6] = call.read<uint32_t>(0x4f9244); // 0.85f
    f[7] = call.read<uint32_t>(0x4f9248); // 0.65f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[5]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[6]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[7]);
    goto checkPad;
case18776c:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f924c); // 0.21f
    f[3] = call.read<uint32_t>(0x4f9250); // 1.7f
    f[4] = call.read<uint32_t>(0x4f9254); // 0.9f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    goto store568;
case1877a4:
    f[0] = call.read<uint32_t>(0x4f9258); // 0.4f
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    call.leave(at, 0x3e800000); // 0.25f
    f[2] = call.reg(at);
    f[3] = call.read<uint32_t>(0x4f925c); // 0.85f
    call.write<uint32_t>(call.reg(s0) + 0x390, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x388, 0);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
    goto checkPad;
case1877e0:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9260); // 0.7f
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x388, 0);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
    goto store56c;
case18780c:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.leave(at, 0x41200000); // 10.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f9264); // 0.04f
    f[3] = call.read<uint32_t>(0x4f9268); // 1.7f
    f[4] = call.read<uint32_t>(0x4f926c); // 0.7f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
    goto store56c;
case187848:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9270); // 0.9f
    call.write<uint32_t>(call.reg(s0) + 0x568, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x388, 0);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[1]);
    goto checkPad;
case187878:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9274); // 0.85f
    f[2] = call.read<uint32_t>(0x4f9278); // 0.9f
    call.write<uint32_t>(call.reg(s0) + 0x564, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x388, 0);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[0]);
    goto checkPad;
case1878ac:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f927c); // 0.7f
    call.leave(at, 0x3f400000); // 0.75f
    f[1] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x388, 0);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[2]);
    goto store56c;
case1878e0:
    f[0] = call.read<uint32_t>(0x4f9280); // 0.9f
    call.leave(at, 0x3f800000); // 1.0f
    f[4] = call.reg(at);
    call.leave(at, 0x41600000); // 14.0f
    f[1] = call.reg(at);
    call.leave(at, 0x3e800000); // 0.25f
    f[2] = call.reg(at);
    f[3] = call.read<uint32_t>(0x4f9284); // 1.4f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
    goto store56c;
case187920:
    f[0] = call.read<uint32_t>(0x4f9288); // 0.9f
    call.leave(at, 0x3f800000); // 1.0f
    f[4] = call.reg(at);
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f928c); // 0.2f
    f[3] = call.read<uint32_t>(0x4f9290); // 1.4f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
    goto store56c;
case18795c:
    f[6] = call.read<uint32_t>(0x4f9294); // 0.85f
    call.leave(at, 0x41700000); // 15.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f9298); // 0.05f
    f[2] = call.read<uint32_t>(0x4f929c); // 1.7f
    call.leave(at, 0x3f400000); // 0.75f
    f[3] = call.reg(at);
    f[4] = call.read<uint32_t>(0x4f92a0); // 0.9f
    call.leave(at, 0x3f800000); // 1.0f
    f[5] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[6]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[4]);
    goto storeLast2;
case1879a0:
    f[4] = call.read<uint32_t>(0x4f92a4); // 0.85f
    f[5] = call.read<uint32_t>(0x4f92a8); // 0.9f
    call.leave(at, 0x41700000); // 15.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f92ac); // 0.08f
    f[2] = call.read<uint32_t>(0x4f92b0); // 1.8f
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[5]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[5]);
    goto checkPad;
case1879e4:
    f[6] = call.read<uint32_t>(0x4f92b4); // 0.85f
    call.leave(at, 0x41900000); // 18.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f92b8); // 0.07f
    call.leave(at, 0x3fc00000); // 1.5f
    f[2] = call.reg(at);
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = call.reg(at);
    f[4] = call.read<uint32_t>(0x4f92bc); // 0.9f
    f[5] = call.read<uint32_t>(0x4f92c0); // 0.8f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[5]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[6]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[6]);
    goto checkPad;
case187a30:
    f[0] = call.read<uint32_t>(0x4f92c4); // 0.9f
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f92c8); // 0.08f
    call.leave(at, 0x3fe00000); // 1.75f
    f[3] = call.reg(at);
    call.leave(at, 0x3f800000); // 1.0f
    f[4] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    goto store564;
case187a68:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[2] = call.read<uint32_t>(0x4f92cc); // 0.7f
    f[1] = call.read<uint32_t>(0x4f92d0); // 0.85f
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x388, 0);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[2]);
    goto checkPad;
case187a9c:
    call.leave(at, 0x3f400000); // 0.75f
    f[6] = call.reg(at);
    call.leave(at, 0x42a00000); // 80.0f
    f[0] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f92d4); // 0.2f
    f[2] = call.read<uint32_t>(0x4f92d8); // 0.6f
    f[3] = call.read<uint32_t>(0x4f92dc); // 0.8f
    f[4] = call.read<uint32_t>(0x4f92e0); // 0.55f
    f[5] = call.read<uint32_t>(0x4f92e4); // 0.9f
    call.write<uint32_t>(call.reg(s0) + 0x38c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x390, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[4]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[6]);
storeLast2:
    call.write<uint32_t>(call.reg(s0) + 0x570, f[5]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[6]);
    goto checkPad;
case187ae4:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x38c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x388, 0);
store390:
    call.write<uint32_t>(call.reg(s0) + 0x390, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
store564:
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
store568:
    call.write<uint32_t>(call.reg(s0) + 0x568, f[0]);
store56c:
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[0]);
checkPad:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
        goto resetScales;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2000));
    if (call.reg64(a0) == 0)
        goto resetScales;
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
        goto resetScales;
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x568);
    if (call.callGuest(8, kPadSpringCall, kResetScales)) return;
resetScales:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x570, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x560, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x564, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x568, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x56c, f[0]);
    return finish();
}
TMB_RESUMES(0x187570, 0x1875ecu, 0x187610u, 0x187654u, 0x187690u, 0x1876d8u, 0x187720u, 0x18776cu, 0x1877a4u, 0x1877e0u, 0x18780cu, 0x187848u, 0x187878u, 0x1878acu, 0x1878e0u, 0x187920u, 0x18795cu, 0x1879a0u, 0x1879e4u, 0x187a30u, 0x187a68u, 0x187a9cu, 0x187ae4u, 0x187b3cu);

// void Vehicle::suspCheckLanding(void): for each tire (0xf0 bytes from +0x1a90, s0; s2 3..0) whose height +0x60 is
// below its last +0x74: the landing speed d = +0x74 above 600 gives the full +0x2d4, above 0 +0x2d4 * d / 600, else
// 0; with +0x1790 under 3 it is scaled by |sinf(+0x280)|; vehicleSlowDown(this, that) and +0x74 = +0x60. Otherwise
// +0x74 = +0x60. s1 this, f20 the amount, f21 1/600, f22 0, f23 600 (f20..f23 saved at sp+0x40..0x58).
TMB_ROUTINE(0x187b68, "suspCheckLanding__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVehicleSlowDown = 0x1ae268, kSinf = 0x213aa0, kSine = 0x187c18, kSlowed = 0x187c2c, kTire = 0x187bb0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kSine:
        goto sine;
    case kSlowed:
        goto slowed;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.leave(s2, 3);
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x58, f[23]);
    call.leave(s0, call.reg(s1) + 0x1a90);
    call.write<uint32_t>(call.sp() + 0x50, f[22]);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave(at, 0x44160000); // 600.0f
    f[23] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1790));
    f[22] = 0;
    f[21] = call.read<uint32_t>(0x4f92e8); // 0.00166667f
tire:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x74);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x74, f[0]);
        goto nextTire;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[1]));
    if (!bozo::fcond(ctx))
        goto checkLanded;
    f[20] = call.read<uint32_t>(call.reg(s1) + 0x2d4);
    goto slowDown;
checkLanded:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[1]));
    if (!bozo::fcond(ctx))
        goto noSpeed;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2d4);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[20] = bozo::fmul(ctx, f[0], f[21]);
    goto slowDown;
noSpeed:
    f[20] = 0;
slowDown:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    f[12] = f[20];
    if (call.reg64(v0) == 0)
        goto callSlowDown;
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x280);
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    f[0] = f[0] & 0x7FFFFFFFu;
    f[20] = bozo::fmul(ctx, f[20], f[0]);
    f[12] = f[20];
callSlowDown:
    call.move(a0, s1);
    if (call.callGuest(8, kVehicleSlowDown, kSlowed)) return;
slowed:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1790));
    call.write<uint32_t>(call.reg(s0) + 0x74, f[0]);
nextTire:
    call.leave(s2, call.reg(s2) - 0x1);
    call.leave(s0, call.reg(s0) + 0xf0);
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[23] = call.read<uint32_t>(call.sp() + 0x58);
    f[22] = call.read<uint32_t>(call.sp() + 0x50);
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x187b68, 0x187bb0u, 0x187c18u, 0x187c2cu);

// void Vehicle::suspCheckPitchAndRoll(void): eases the body pitch +0x544 and roll +0x548 (smoothEasyIn, 0.04 and
// 0.001). When +0x1ef8 is set both ease to 0 (each only when not already 0). Otherwise pitch eases to +0x368 and the
// roll target is -(+0x2dc) * +0x374 (kind +0x20a8 0x140: negated and kept above -20 degrees), reduced by
// t * t * 0.5 * +0x2cc when +0x2cc is under 0.5, and limited to +-(+0x374). s0 this, f20 0 (saved at sp+0x20).
TMB_ROUTINE(0x187c70, "suspCheckPitchAndRoll__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kPitchLevelled = 0x187cb8, kPitchEased = 0x187cec, kRollEased = 0x187d9c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPitchLevelled:
        goto pitchLevelled;
    case kPitchEased:
        goto pitchEased;
    case kRollEased:
        goto rollEased;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x20, f[20]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1ef8));
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x544);
    if (call.reg64(v0) == 0)
        goto driving;
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
    if (bozo::fcond(ctx))
    {
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x548);
        goto levelRoll;
    }
    f[14] = call.read<uint32_t>(0x4f92ec); // 0.04f
    f[15] = call.read<uint32_t>(0x4f92f0); // 0.001f
    f[13] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kPitchLevelled)) return;
pitchLevelled:
    call.write<uint32_t>(call.reg(s0) + 0x544, f[0]);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x548);
levelRoll:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (bozo::fcond(ctx))
        goto done;
    f[14] = call.read<uint32_t>(0x4f92f4); // 0.04f
    f[13] = f[20];
    goto easeRoll;
driving:
    f[14] = call.read<uint32_t>(0x4f92f8); // 0.04f
    f[15] = call.read<uint32_t>(0x4f92fc); // 0.001f
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x368);
    if (call.callGuest(8, kSmoothEasyIn, kPitchEased)) return;
pitchEased:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2dc);
    call.leave(v0, 0x140);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x374);
    f[1] = f[1] ^ 0x80000000;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    f[3] = f[2];
    call.write<uint32_t>(call.reg(s0) + 0x544, f[0]);
    f[13] = bozo::fmul(ctx, f[2], f[1]);
    if (call.reg64(v1) != call.reg64(v0))
        goto slowRoll;
    f[13] = f[13] ^ 0x80000000;
    f[0] = call.read<uint32_t>(0x4f9300); // -0.349066f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[0]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[0];
        goto slowRoll;
    }
slowRoll:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2cc);
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = f[13] & 0x7FFFFFFFu;
        goto limitRoll;
    }
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    f[0] = bozo::fmul(ctx, f[13], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[13] = bozo::fsub(ctx, f[13], f[0]);
    f[0] = f[13] & 0x7FFFFFFFu;
limitRoll:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x548);
        goto rollRate;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[13]));
    f[13] = f[2];
    if (bozo::fcond(ctx))
        goto rollLimited;
    f[13] = f[13] ^ 0x80000000;
rollLimited:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x548);
rollRate:
    f[14] = call.read<uint32_t>(0x4f9304); // 0.04f
easeRoll:
    f[15] = call.read<uint32_t>(0x4f9308); // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kRollEased)) return;
rollEased:
    call.write<uint32_t>(call.reg(s0) + 0x548, f[0]);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
done:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x187c70, 0x187cb8u, 0x187cecu, 0x187d9cu);

// void Vehicle::suspCheckTireHeight(void): per tire (0xf0 bytes from +0x1a90, s0; s3 its index) with a hierarchy
// node (+0 and its +0x10 set): in states +0x1790 of 3 and up the travel +0x84 creeps back to 0 by 0.01. Grounded
// (+0xb8 set): the travel +0x84 eases (smoothEasyIn 0.12, 0.01) to +0x90 - +0x38 clamped to +-(+0x378), and the
// bounce +0x7c eases to 0 (0.09, 0.01). Airborne: near the ground (+0x38 - +0x70 under 0.01) with +0x388 set
// suspCheckRandomBump; a bump amplitude +0x78 gives +0x7c = sinf(+0x88) * +0x78 * +0x37c, +0x78 *= +0x8c (0 under
// 0.01), the phase +0x88 += +0x384 * +0x390 (boundFAngle), +0x8c -= +0x380 (not below 0), +0x7c limited to
// +-(+0x378); with no amplitude +0x7c halves (0 under 0.01). Then suspCreateSuspensionMat; the matrix +0x4e0 =
// RPH(+0x544, +0x548 - +0x530 / 2, +0x530) (mathfRotMatrixRPH from sp+0); for each tire with a node, in states
// under 3 and not grounded, +0x64 = the tire point's (+0x20) z offset after mulTransVec(+0x4e0) (into sp+0x10) plus
// +0x5c, limited to +-(+0x378) / 2; the node's +0x48 = +0x60 + +0x64. s1 this, s4 this + 0x4e0, s5 sp+0x10,
// s2 the tire, s0 its point; f21 0.01 then 0.5, f22 0 (f20..f22 saved at sp+0x90..0xa0).
TMB_ROUTINE(0x187db8, "suspCheckTireHeight__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSuspCreateSuspensionMat = 0x188738, kSuspCheckRandomBump = 0x188a50, kBoundFAngle = 0x1bffc8, kMulTransVec = 0x1da298, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyIn = 0x1ee1c8, kSinf = 0x213aa0, kTravelEased = 0x187ed8, kBounceEased = 0x187f00, kBumpChecked = 0x187f44, kBumpSine = 0x187f68, kPhaseBounded = 0x187fb8, kMatrixMade = 0x188064, kBodyMatrix = 0x1880a0, kPointTurned = 0x1880e0, kTire = 0x187e00, kNodeTire = 0x1880a8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kTravelEased:
        goto travelEased;
    case kBounceEased:
        goto bounceEased;
    case kBumpChecked:
        goto bumpChecked;
    case kBumpSine:
        goto bumpSine;
    case kPhaseBounded:
        goto phaseBounded;
    case kMatrixMade:
        goto matrixMade;
    case kBodyMatrix:
        goto bodyMatrix;
    case kNodeTire:
        goto nodeTire;
    case kPointTurned:
        goto pointTurned;
    default:
        return;
    }
    call.open64(0xb0, {{s1, 0x30}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {ra, 0x80}, {s2, 0x40}, {s0, 0x20}});
    call.write<uint32_t>(call.sp() + 0xa0, f[22]);
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x98, f[21]);
    call.leave(s5, call.sp() + 0x10);
    call.leave(s4, call.reg(s1) + 0x4e0);
    call.leave(s3, 0);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    f[21] = call.read<uint32_t>(0x4f930c); // 0.01f
    f[22] = 0;
    call.leave(v0, 0xf0);
tire:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(v0)));
    call.leave(v0, call.reg(v0) + 0x1a90);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) + 0x10);
        if (c)
            goto nextTire;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto loopTest;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1790));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
        goto checkGrounded;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x84);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto loopTest;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[0], f[21]);
        goto creepUp;
    }
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.write<uint32_t>(call.reg(s0) + 0x84, f[0]);
    goto creepClamp;
creepUp:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.write<uint32_t>(call.reg(s0) + 0x84, f[0]);
creepClamp:
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x84, f[1]);
        goto nextTire;
    }
    call.leave(s3, call.reg(s3) + 1);
    goto loopTest;
checkGrounded:
    if (call.reg64(v0) == 0)
    {
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
        goto airborne;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x38);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x90);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x378);
    f[13] = bozo::fsub(ctx, f[1], f[0]);
    f[0] = f[2] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[0]));
    if (!bozo::fcond(ctx))
        goto clampHigh;
    f[13] = f[0];
    goto easeTravel;
clampHigh:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[13]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[2];
        goto easeTravel;
    }
easeTravel:
    f[14] = call.read<uint32_t>(0x4f9310); // 0.12f
    f[15] = call.read<uint32_t>(0x4f9314); // 0.01f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x84);
    if (call.callGuest(8, kSmoothEasyIn, kTravelEased)) return;
travelEased:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x7c);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[22]));
    call.write<uint32_t>(call.reg(s0) + 0x84, f[0]);
    if (bozo::fcond(ctx))
        goto nextTire;
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f9318); // 0.09f
    f[15] = call.read<uint32_t>(0x4f931c); // 0.01f
     if (call.callGuest(8, kSmoothEasyIn, kBounceEased)) return;
bounceEased:
    call.write<uint32_t>(call.reg(s0) + 0x7c, f[0]);
    goto nextTire;
airborne:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[13] = bozo::fsub(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[21]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x78);
        goto checkAmplitude;
    }
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x388);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[22]));
    if (bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x78);
        goto checkAmplitude;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    call.move(a2, s0);
    if (call.callGuest(8, kSuspCheckRandomBump, kBumpChecked)) return;
bumpChecked:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x78);
checkAmplitude:
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[20]));
    if (bozo::fcond(ctx))
    {
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x7c);
        goto halveBounce;
    }
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x88);
    if (call.callGuest(8, kSinf, kBumpSine)) return;
bumpSine:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x78);
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x8c);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x37c);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[21]));
    call.write<uint32_t>(call.reg(s0) + 0x78, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x7c, f[0]);
    if (!bozo::fcond(ctx))
        goto advancePhase;
    call.write<uint32_t>(call.reg(s0) + 0x78, f[20]);
    goto decay;
advancePhase:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x384);
    call.leave(a0, call.reg(s0) + 0x88);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x390);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x88);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x88, f[1]);
    if (call.callGuest(8, kBoundFAngle, kPhaseBounded)) return;
phaseBounded:
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x8c);
decay:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x380);
    f[0] = bozo::fsub(ctx, f[3], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[22]));
    call.write<uint32_t>(call.reg(s0) + 0x8c, f[0]);
    if (!bozo::fcond(ctx))
        goto limitBounce;
    call.write<uint32_t>(call.reg(s0) + 0x8c, 0);
limitBounce:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x7c);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x378);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x7c, f[0]);
        goto nextTire;
    }
    f[0] = f[0] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto loopTest;
    }
    goto storeBounce;
    call.leave(s3, call.reg(s3) + 1);
storeBounce:
    call.write<uint32_t>(call.reg(s0) + 0x7c, f[0]);
    goto nextTire;
halveBounce:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave(s3, call.reg(s3) + 1);
        goto loopTest;
    }
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[1], f[0]);
    f[1] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[21]));
    call.write<uint32_t>(call.reg(s0) + 0x7c, f[0]);
    if (!bozo::fcond(ctx))
        goto nextTire;
    call.write<uint32_t>(call.reg(s0) + 0x7c, f[20]);
nextTire:
    call.leave(s3, call.reg(s3) + 1);
loopTest:
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xf0);
        if (c)
        {
            if (call.checkpoint(32, kTire)) return;
            goto tire;
        }
    }
    call.leave(at, 0x3f000000); // 0.5f
    f[20] = call.reg(at);
    call.move(a0, s1);
    if (call.callGuest(8, kSuspCreateSuspensionMat, kMatrixMade)) return;
matrixMade:
    call.leave(s0, call.reg(s1) + 0x1ab0);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x530);
    f[21] = f[20];
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x548);
    call.move(a0, s4);
    f[20] = bozo::fmul(ctx, f[2], f[20]);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x544);
    call.write<uint32_t>(call.sp() + 8, f[2]);
    call.move(a1, sp);
    call.write<uint32_t>(call.sp(), f[1]);
    call.leave(s2, call.reg(s1) + 0x1a90);
    f[0] = bozo::fsub(ctx, f[0], f[20]);
    call.leave(s3, 3);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kMathfRotMatrixRPH, kBodyMatrix)) return;
bodyMatrix:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1790));
nodeTire:
    call.leave(v1, call.read<uint32_t>(call.reg(s2)));
    call.leave(v0, call.reg(v1) + 0x10);
    if (call.reg64(v1) == 0)
        goto nextNodeTire;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
        if (c)
            goto nextNodeTire;
    }
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
        goto storeNode;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xb8));
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
        goto storeNode;
    }
    call.move(a0, s4);
    call.move(a1, s0);
    call.move(a2, s5);
    if (call.callGuest(8, kMulTransVec, kPointTurned)) return;
pointTurned:
    f[1] = call.read<uint32_t>(call.sp() + 0x18);
    f[0] = call.read<uint32_t>(call.reg(s0) + 8);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x5c);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x64, f[2]);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x378);
    f[0] = bozo::fmul(ctx, f[1], f[21]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x64, f[0]);
        goto loadNode;
    }
    f[0] = f[1] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) - 0x20));
        goto setNode;
    }
    call.write<uint32_t>(call.reg(s0) + 0x64, f[0]);
loadNode:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) - 0x20));
setNode:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1790));
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
storeNode:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x64);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(v1) + 0x48, f[0]);
nextNodeTire:
    call.leave(s0, call.reg(s0) + 0xf0);
    call.leave(s3, call.reg(s3) - 0x1);
    call.leave(s2, call.reg(s2) + 0xf0);
    if (static_cast<int64_t>(call.reg64(s3)) >= 0)
    {
        if (call.checkpoint(32, kNodeTire)) return;
        goto nodeTire;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[22] = call.read<uint32_t>(call.sp() + 0xa0);
    f[21] = call.read<uint32_t>(call.sp() + 0x98);
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x187db8, 0x187e00u, 0x187ed8u, 0x187f00u, 0x187f44u, 0x187f68u, 0x187fb8u, 0x188064u, 0x1880a0u, 0x1880a8u, 0x1880e0u);
TMB_WAITS(0x187db8);

// void Vehicle::suspCheckTireRotation(void): eases the steering +0x54c toward targets picked by the bytes +0x474,
// +0x48f, +0x490, +0x588, +0x58a and the state +0x1ef8 (from +0x284, +0x2c4, +0x3c8, +0x550; smoothEasyIn), and the
// spin +0x550. Kind +0x20a8 0x180 hands the rest to TankCarUpdateTrack. Otherwise per tire (0xf0 bytes from +0x1a90,
// s0; s4 0..3) with a node: its turn angle +0x10 -= the steering (front, index under 2) or spin, with kind 0x160
// (and +0x2470 2) and 0x140 special cases limited by +0x2dc and 0.349066, boundFAngle; its +0x18 eases (0.05) to the
// steering; mathfRotMatrixRPHNoTrans builds its node matrix from +0x10..+0x18, copied (mathfCopyMatrixNoTrans) to the
// nodes +0x1ec0 / +0x1ec4 for tires 2 and 3; the +0x1ec8 node gets +0x1ecc eased and an RPH from it
// (mathfSetFVector), then the body angles (0, +0x548 - +0x530 / 2, ...). s1 this, s5 +0x48f set, s6 0x140, s7 2,
// fp 0x160, f20 0, f21 0.05, f22 0.349066 (f20..f22 saved at sp+0xb0..0xc0).
TMB_ROUTINE(0x188180, "suspCheckTireRotation__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTankCarUpdateTrack = 0x188ca8, kBoundFAngle = 0x1bffc8, kMathfCopyMatrixNoTrans = 0x1db048, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSteerEased1 = 0x1881fc, kSteerEased2 = 0x188234, kSteerEased3 = 0x188278, kSteerEased4 = 0x1882a8, kSteerEased5 = 0x18832c, kSteerEased6 = 0x18836c, kSteerEased7 = 0x188398, kSpinEased = 0x1883b4, kTrackUpdated = 0x1883d0, kTurnBounded = 0x1884dc, kTireSteerEased = 0x188564, kTireMatrix = 0x188578, kCopiedTo1ec0 = 0x188598, kCopiedTo1ec4 = 0x1885c0, kAxleEased = 0x188670, kAxleAngles = 0x188688, kAxleMatrix = 0x188698, kBodyMatrix = 0x1886ec, kTire = 0x1883f8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSteerEased1:
        goto steerEased1;
    case kSteerEased2:
        goto steerEased2;
    case kSteerEased3:
        goto steerEased3;
    case kSteerEased4:
        goto steerEased4;
    case kSteerEased5:
        goto steerEased5;
    case kSteerEased6:
        goto steerEased6;
    case kSteerEased7:
        goto steerEased7;
    case kSpinEased:
        goto spinEased;
    case kTrackUpdated:
        goto trackUpdated;
    case kTire:
        goto tire;
    case kTurnBounded:
        goto turnBounded;
    case kTireSteerEased:
        goto tireSteerEased;
    case kTireMatrix:
        goto tireMatrix;
    case kCopiedTo1ec0:
        goto copiedTo1ec0;
    case kCopiedTo1ec4:
        goto copiedTo1ec4;
    case kAxleEased:
        goto axleEased;
    case kAxleAngles:
        goto axleAngles;
    case kAxleMatrix:
        goto axleMatrix;
    case kBodyMatrix:
        goto bodyMatrix;
    default:
        return;
    }
    call.open64(0xd0, {{s1, 0x20}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}});
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0xc0, f[22]);
    call.write<uint32_t>(call.sp() + 0xb8, f[21]);
    call.write<uint32_t>(call.sp() + 0xb0, f[20]);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x474))));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x588)));
        goto L1882d0;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x48f))));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x490))));
    call.leave(s5, 0 < call.reg64(v0));
    if (call.reg64(v1) == 0)
        goto L1882bc;
    call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x588)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x58a)));
        goto L188214;
    }
    f[20] = call.read<uint32_t>(0x4f9320); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x54c);
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f9324); // 0.01f
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased1)) return;
steerEased1:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x550);
    f[15] = f[20];
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3c8);
    f[14] = call.read<uint32_t>(0x4f9328); // 0.09f
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    goto L1883ac;
L188214:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x58c)));
        goto L188250;
    }
    f[20] = call.read<uint32_t>(0x4f932c); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x54c);
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f9330); // 0.01f
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased2)) return;
steerEased2:
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3c8);
    f[15] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x550);
    f[13] = f[13] ^ 0x80000000;
    f[14] = call.read<uint32_t>(0x4f9334); // 0.09f
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    goto L1883ac;
L188250:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x54c);
    if (call.reg64(v0) == 0)
        goto L18828c;
    f[20] = 0;
    call.leave(at, 0x3e800000); // 0.25f
    f[21] = call.reg(at);
    f[22] = call.read<uint32_t>(0x4f9338); // 0.001f
    f[13] = f[20];
    f[14] = f[21];
    f[15] = f[22];
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased3)) return;
steerEased3:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x550);
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    f[14] = f[21];
    goto L1883a8;
L18828c:
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4f933c); // 0.01f
    f[22] = call.read<uint32_t>(0x4f9340); // 0.001f
    f[13] = f[20];
    f[14] = f[21];
    f[15] = f[22];
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased4)) return;
steerEased4:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x550);
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    f[14] = f[21];
    goto L1883a8;
L1882bc:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x3c8);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    goto spinEased;
L1882d0:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x1ef8));
    if (call.reg64(v0) == 0)
        goto L1882fc;
    call.leave(s5, 1);
    if (call.reg64(v1) != 0)
        goto L1882fc;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x284);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x3c8);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    goto spinEased;
L1882fc:
    f[22] = call.read<uint32_t>(0x4f9344); // 0.04f
    call.leave(s5, 0);
    if (call.reg64(v1) == 0)
        goto L18830c;
    f[22] = call.read<uint32_t>(0x4f9348); // 0.01f
L18830c:
    call.leave64(v0, call.reg64(v0) & 0xffull);
    f[14] = f[22];
    if (call.reg64(v0) == 0)
        goto L188344;
    f[20] = call.read<uint32_t>(0x4f934c); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x54c);
    f[13] = 0;
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased5)) return;
steerEased5:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x550);
    f[15] = f[20];
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3c8);
    f[14] = call.read<uint32_t>(0x4f9350); // 0.09f
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    goto L1883ac;
L188344:
    call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x58c)));
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x54c);
    if (call.reg64(v0) == 0)
        goto L188384;
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4f9354); // 0.001f
    f[13] = f[20];
    call.leave(at, 0x3e800000); // 0.25f
    f[14] = call.reg(at);
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased6)) return;
steerEased6:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x550);
    f[13] = f[20];
    f[14] = call.read<uint32_t>(0x4f9358); // 0.24f
    f[15] = f[21];
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    goto L1883ac;
L188384:
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4f935c); // 0.001f
    f[13] = f[20];
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased7)) return;
steerEased7:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x550);
    f[13] = f[20];
    call.write<uint32_t>(call.reg(s1) + 0x54c, f[0]);
    f[14] = f[22];
L1883a8:
    f[15] = call.read<uint32_t>(0x4f9360); // 0.001f
L1883ac:
     if (call.callGuest(8, kSmoothEasyIn, kSpinEased)) return;
spinEased:
    call.write<uint32_t>(call.reg(s1) + 0x550, f[0]);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.leave(v0, 0x180);
    call.leave(s4, 0);
    if (call.reg64(v1) != call.reg64(v0))
        goto L1883d8;
    call.move(a0, s1);
    if (call.callGuest(8, kTankCarUpdateTrack, kTrackUpdated)) return;
trackUpdated:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    goto L188700;
L1883d8:
    f[21] = call.read<uint32_t>(0x4f9364); // 0.05f
    f[22] = call.read<uint32_t>(0x4f9368); // 0.349066f
    call.leave(fp, 0x160);
    f[20] = 0;
    call.leave(s7, 2);
    call.leave(s6, 0x140);
    call.leave(v0, 0xf0);
tire:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(v0)));
    call.leave(v0, call.reg(v0) + 0x1a90);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(s2, static_cast<int64_t>(call.reg64(s4)) < 2);
    if (call.reg64(v1) == 0)
        goto L1886a0;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x10);
    if (call.reg64(s2) == 0)
        goto L188420;
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x54c);
    goto L188424;
L188420:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x550);
L188424:
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x10, f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    if (call.reg64(v0) != call.reg64(fp))
        goto L188498;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2470));
    if (call.reg64(v0) != call.reg64(s7))
        goto L188460;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x10);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x54c);
    f[2] = call.read<uint32_t>(0x4f936c); // 0.541052f
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x10, f[0]);
    goto L188498;
L188460:
    call.leave(v0, 1);
    if (call.reg64(s4) != 0)
        goto L18847c;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2dc);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x10);
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    goto L188494;
L18847c:
    if (call.reg64(s4) != call.reg64(v0))
        goto L188498;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2dc);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x10);
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
L188494:
    call.write<uint32_t>(call.reg(s0) + 0x10, f[1]);
L188498:
    call.leave(s3, call.reg(s0) + 0x10);
    if (call.reg64(s5) == 0)
        goto L1884d4;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x494))));
    if (call.reg64(v0) == 0)
        goto L1884bc;
    if (call.reg64(s2) == 0)
        goto L1884d4;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x10);
    goto L1884c8;
L1884bc:
    call.leave(s3, call.reg(s0) + 0x10);
    if (call.reg64(s2) != 0)
        goto L1884d4;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x10);
L1884c8:
    f[0] = bozo::fsub(ctx, f[0], f[22]);
    call.write<uint32_t>(call.reg(s0) + 0x10, f[0]);
    call.leave(s3, call.reg(s0) + 0x10);
L1884d4:
    call.move(a0, s3);
    if (call.callGuest(8, kBoundFAngle, kTurnBounded)) return;
turnBounded:
    if (call.reg64(s2) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        goto L18856c;
    }
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x2dc);
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    f[0] = f[13] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    if (!bozo::fcond(ctx))
        goto L188520;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[13]));
    f[13] = call.read<uint32_t>(0x4f9370); // -0.872665f
    if (!bozo::fcond(ctx))
        goto L188528;
    f[13] = call.read<uint32_t>(0x4f9374); // 0.872665f
     goto L188528;
L188520:
    f[0] = call.read<uint32_t>(0x4f9378); // 0.872665f
    f[13] = bozo::fmul(ctx, f[13], f[0]);
L188528:
    if (call.reg64(v0) != call.reg64(fp))
    {
        f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
        goto L18853c;
    }
    f[0] = call.read<uint32_t>(0x4f937c); // 0.1f
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
L18853c:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[13] ^ 0x80000000;
        goto L18854c;
    }
L18854c:
    if (call.reg64(v0) == call.reg64(s6))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        goto L18856c;
    }
    f[14] = call.read<uint32_t>(0x4f9380); // 0.07f
    f[15] = call.read<uint32_t>(0x4f9384); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x18);
    if (call.callGuest(8, kSmoothEasyIn, kTireSteerEased)) return;
tireSteerEased:
    call.write<uint32_t>(call.reg(s0) + 0x18, f[0]);
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
L18856c:
    call.move(a1, s3);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTireMatrix)) return;
tireMatrix:
    call.leave(v0, 3);
    if (call.reg64(s4) != call.reg64(s7))
        goto L1885a0;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1ec0));
    {
        const bool c = call.reg64(a0) == 0;
        call.leave(a0, call.reg(a0) + 0x10);
        if (c)
            goto L1885a0;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyMatrixNoTrans, kCopiedTo1ec0)) return;
copiedTo1ec0:
     goto copiedTo1ec4;
L1885a0:
    if (call.reg64(s4) != call.reg64(v0))
        goto copiedTo1ec4;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1ec4));
    {
        const bool c = call.reg64(a0) == 0;
        call.leave(a0, call.reg(a0) + 0x10);
        if (c)
            goto copiedTo1ec4;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyMatrixNoTrans, kCopiedTo1ec4)) return;
copiedTo1ec4:
    if (call.reg64(s4) != 0)
    {
        call.leave(s4, call.reg(s4) + 1);
        goto L1886f0;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1ec8));
    if (call.reg64(v0) == 0)
    {
        call.leave(s4, call.reg(s4) + 1);
        goto L1886f0;
    }
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2dc);
    f[1] = call.read<uint32_t>(0x4f9388); // 0.04f
    f[0] = f[0] & 0x7FFFFFFFu;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x474))));
    f[14] = bozo::fmul(ctx, f[0], f[1]);
    if (call.reg64(v0) == 0)
        goto L1885f8;
    f[13] = 0;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    goto L188634;
L1885f8:
    call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x58e)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s1) + 0x58d)));
        goto L188610;
    }
    f[13] = call.read<uint32_t>(0x4f938c); // -0.261799f
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    goto L188634;
L188610:
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s1) + 0x2cc);
        goto L188624;
    }
    f[13] = call.read<uint32_t>(0x4f9390); // 0.261799f
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    goto L188634;
L188624:
    f[13] = 0;
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[14] = bozo::fadd(ctx, f[14], f[0]);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
L188634:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
        goto L188654;
    call.leave(at, 0xbf400000); // -0.75f
    f[0] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[13], f[0]);
L188654:
    f[15] = call.read<uint32_t>(0x4f9394); // 0.001f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[15], f[14]));
    if (!bozo::fcond(ctx))
        goto L188674;
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x1ecc);
    if (call.callGuest(8, kSmoothEasyIn, kAxleEased)) return;
axleEased:
    call.write<uint32_t>(call.reg(s1) + 0x1ecc, f[0]);
L188674:
    f[12] = 0;
    call.move(a0, sp);
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x1ecc);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kAxleAngles)) return;
axleAngles:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1ec8));
    call.move(a1, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kAxleMatrix)) return;
axleMatrix:
    call.leave(s4, call.reg(s4) + 1);
    goto L1886f0;
L1886a0:
    if (call.reg64(s4) != 0)
    {
        call.leave(s4, call.reg(s4) + 1);
        goto L1886f0;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    if (call.reg64(v0) != call.reg64(s6))
    {
        call.leave(s4, call.reg(s4) + 1);
        goto L1886f0;
    }
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x530);
    call.move(a1, sp);
    call.leave(at, 0x3f000000); // 0.5f
    f[1] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x548);
    f[2] = bozo::fmul(ctx, f[2], f[1]);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1ec8));
    call.write<uint32_t>(call.sp(), 0);
    call.leave(a0, call.reg(a0) + 0x10);
    call.write<uint32_t>(call.sp() + 8, 0);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kBodyMatrix)) return;
bodyMatrix:
    call.leave(s4, call.reg(s4) + 1);
L1886f0:
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xf0);
        if (c)
        {
            if (call.checkpoint(32, kTire)) return;
            goto tire;
        }
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
L188700:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[22] = call.read<uint32_t>(call.sp() + 0xc0);
    f[21] = call.read<uint32_t>(call.sp() + 0xb8);
    f[20] = call.read<uint32_t>(call.sp() + 0xb0);
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x188180, 0x1881fcu, 0x188234u, 0x188278u, 0x1882a8u, 0x18832cu, 0x18836cu, 0x188398u, 0x1883b4u, 0x1883d0u, 0x1883f8u, 0x1884dcu, 0x188564u, 0x188578u, 0x188598u, 0x1885c0u, 0x188670u, 0x188688u, 0x188698u, 0x1886ecu);
TMB_WAITS(0x188180);

// void Vehicle::suspCreateSuspensionMat(void): body angles from the four tire heights (+0x1b0c, +0x1bfc, +0x1cec,
// +0x1ddc, the tires' +0x7c). All 0: +0x554/+0x558 = 0 and +0x55c eases to 0 (smoothEasyIn 0.06, 0.001) when not 0.
// Otherwise +0x554 = atan2f(h, sqrt(+0x3bc^2 - h^2)) with h = ((t3 - t0) + (t2 - t1)) / 2 and +0x558 = atan2f(h,
// sqrt(+0x3b8^2 - h^2)) with h = ((t1 - t0) + (t2 - t3)) / 2 (a 0 root taken as 0.01; sqrtf called only for NaN).
// Then the matrix +0x4a0 = RPH(+0x554, +0x558, 0) (from sp+0), mulTransVec of +0x1d80 into sp+0, and +0x55c =
// +0x1d88 - its z - +0x1ddc. s1 this, s0 this + 0x4a0, f20 h, f21 0, f22 0.5 (saved at sp+0x40..0x50).
TMB_ROUTINE(0x188738, "suspCreateSuspensionMat__7Vehicle", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyIn = 0x1ee1c8, kAtan2f = 0x213ca0, kSqrtf = 0x2142d0, kPitchRoot = 0x1887f4, kPitchAngle = 0x188818, kRollRoot = 0x188868, kRollAngle = 0x188884, kHeightEased = 0x1888b0, kMatrixMade = 0x1888d8, kPointTurned = 0x1888e8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPitchRoot:
        goto pitchRoot;
    case kPitchAngle:
        goto pitchAngle;
    case kRollRoot:
        goto rollRoot;
    case kRollAngle:
        goto rollAngle;
    case kHeightEased:
        goto heightEased;
    case kMatrixMade:
        goto matrixMade;
    case kPointTurned:
        goto pointTurned;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
    f[13] = 0;
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x50, f[22]);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    f[3] = call.read<uint32_t>(call.reg(s1) + 0x1b0c);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[13]));
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x1bfc);
    if (!bozo::fcond(ctx))
        goto load1;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[13]));
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x1cec);
    if (!bozo::fcond(ctx))
        goto load2;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[13]));
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x1ddc);
    if (!bozo::fcond(ctx))
        goto frontDiff;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[13]));
    if (bozo::fcond(ctx))
    {
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x55c);
        goto level;
    }
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    goto angles;
load1:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x1cec);
load2:
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x1ddc);
frontDiff:
    f[1] = bozo::fsub(ctx, f[1], f[0]);
angles:
    call.leave(at, 0x3f000000); // 0.5f
    f[22] = call.reg(at);
    f[2] = bozo::fsub(ctx, f[2], f[3]);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3bc);
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    f[20] = bozo::fmul(ctx, f[2], f[22]);
    f[1] = bozo::fmul(ctx, f[20], f[20]);
    f[12] = bozo::fsub(ctx, f[0], f[1]);
    f[0] = bozo::fsqrt(ctx, f[12]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
    if (bozo::fcond(ctx))
        goto pitchRoot;
     if (call.callGuest(8, kSqrtf, kPitchRoot)) return;
pitchRoot:
    f[21] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[21]));
    f[12] = f[20];
    if (!bozo::fcond(ctx))
        goto pitchAtan;
    f[0] = call.read<uint32_t>(0x4f9398); // 0.01f
pitchAtan:
    f[13] = f[0];
    if (call.callGuest(8, kAtan2f, kPitchAngle)) return;
pitchAngle:
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x1bfc);
    f[4] = call.read<uint32_t>(call.reg(s1) + 0x1b0c);
    f[3] = call.read<uint32_t>(call.reg(s1) + 0x1cec);
    f[5] = call.read<uint32_t>(call.reg(s1) + 0x1ddc);
    f[2] = bozo::fsub(ctx, f[2], f[4]);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    f[3] = bozo::fsub(ctx, f[3], f[5]);
    call.write<uint32_t>(call.reg(s1) + 0x554, f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[3]);
    f[20] = bozo::fmul(ctx, f[2], f[22]);
    f[0] = bozo::fmul(ctx, f[20], f[20]);
    f[12] = bozo::fsub(ctx, f[1], f[0]);
    f[0] = bozo::fsqrt(ctx, f[12]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
    if (bozo::fcond(ctx))
        goto rollRoot;
     if (call.callGuest(8, kSqrtf, kRollRoot)) return;
rollRoot:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[21]));
    f[12] = f[20];
    if (!bozo::fcond(ctx))
        goto rollAtan;
    f[0] = call.read<uint32_t>(0x4f939c); // 0.01f
rollAtan:
    f[13] = f[0];
    if (call.callGuest(8, kAtan2f, kRollAngle)) return;
rollAngle:
    call.write<uint32_t>(call.reg(s1) + 0x558, f[0]);
    goto matrix;
level:
    call.write<uint32_t>(call.reg(s1) + 0x554, f[13]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[13]));
    call.write<uint32_t>(call.reg(s1) + 0x558, f[13]);
    if (bozo::fcond(ctx))
        goto matrix;
    f[14] = call.read<uint32_t>(0x4f93a0); // 0.06f
    f[15] = call.read<uint32_t>(0x4f93a4); // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kHeightEased)) return;
heightEased:
    call.write<uint32_t>(call.reg(s1) + 0x55c, f[0]);
matrix:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x554);
    call.leave(s0, call.reg(s1) + 0x4a0);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x558);
    call.move(a0, s0);
    call.write<uint32_t>(call.sp(), f[0]);
    call.move(a1, sp);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.write<uint32_t>(call.sp() + 8, 0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade)) return;
matrixMade:
    call.move(a0, s0);
    call.leave(a1, call.reg(s1) + 0x1d80);
    call.move(a2, sp);
    if (call.callGuest(8, kMulTransVec, kPointTurned)) return;
pointTurned:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x1d88);
    f[1] = call.read<uint32_t>(call.sp() + 8);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x1ddc);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[22] = call.read<uint32_t>(call.sp() + 0x50);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.write<uint32_t>(call.reg(s1) + 0x55c, f[0]);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x188738, 0x1887f4u, 0x188818u, 0x188868u, 0x188884u, 0x1888b0u, 0x1888d8u, 0x1888e8u);

// void Vehicle::suspSetBump(float amount, int tire): amount limited to +0x378. Tire 0..3: that tire's (0xf0 bytes
// from +0x1a90) +0x78 = amount; any other value sets +0x78 on all four and uses tire 0. The chosen tire's +0x88 = 0,
// +0x8c = 1.0. For a player car (+0x580 1) with a pad (+0x2000's +0x7b4 >= 0) and n = (int)(amount * 200) of 11
// or more: inputSetActuator(pad, 0, n & 0xff, 0x2d), then the tail inputSetActuator(pad, 1, 0, n / 15) (the divide
// trap kept). s1 this, s0 n, a1 the tire.
TMB_ROUTINE(0x188920, "suspSetBump__7Vehiclefi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputSetActuator = 0x1d80b8, kSmallMotor = 0x188a00, kAllTires = 0x188960
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAllTires:
        goto allTires;
    case kSmallMotor:
        goto smallMotor;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    call.move(s1, a0);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x378);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    if (bozo::fcond(ctx))
    {
        f[12] = f[0];
        goto pickTire;
    }
pickTire:
    call.leave(v0, call.reg64(a1) < 0x4ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xf0);
        if (c)
            goto oneTire;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave(v1, 3);
    call.leave(v0, call.reg(s1) + 0x1dd8);
allTires:
    call.write<uint32_t>(call.reg(v0), f[12]);
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, call.reg(v0) - 0xf0);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kAllTires)) return;
        goto allTires;
    }
    call.leave(a1, call.reg(s1) + 0x1d60);
    goto setPhase;
oneTire:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    call.leave(v0, call.reg(v0) + 0x1a90);
    call.leave(a1, call.reg(s1) + call.reg(v0));
    call.write<uint32_t>(call.reg(a1) + 0x78, f[12]);
setPhase:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(a1) + 0x88, 0);
    call.write<uint32_t>(call.reg(a1) + 0x8c, f[0]);
    if (call.reg64(a0) != call.reg64(v0))
        goto doneNotPlayer;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a0) == 0)
        goto doneNoPad;
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
    {
        call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
        goto done;
    }
    call.leave(at, 0x43480000); // 200.0f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[12], f[0]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s0, f[1]);
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 11);
    if (call.reg64(v0) != 0)
    {
        call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
        goto done;
    }
    call.leave64(a2, call.reg64(s0) & 0xffull);
    call.leave(a1, 0);
    call.leave(a3, 0x2d);
    if (call.callGuest(8, kInputSetActuator, kSmallMotor)) return;
smallMotor:
    call.leave(v0, 0xf);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2000));
    bozo::div(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x188a10;
        bozo_break(rdram, ctx, rt, 0x7);
        goto bigMotor;
    }
bigMotor:
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x7b4));
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave64(a3, ctx->lo);
    finish();
    call.jumpGuest(kInputSetActuator);
    return;
doneNotPlayer:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
doneNoPad:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
done:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x188920, 0x188960u, 0x188a00u);

// float Vehicle::suspCheckRandomBump(int index, tireDat *tire): the tire's bump timer +0x98 runs down by +0x2d4
// (when not 0). For front tires (index under 2): a run-out timer (below 0) starts a bump: +0x94 = +0x388 + 0.01 +
// mathfRandf(0, +0x388), the rear tire behind it (index 0 -> 3, 1 -> 2) gets +0x1b28 = +0x3bc and +0x1b24 = +0x94;
// a zero timer with +0x38c set restarts it at +0x38c + mathfRandf(0, +0x38c) (+1 when under +0x3bc). When the
// timer is below 0 the bump +0x94 is returned (f0) and +0x94/+0x98 cleared; else 0. s0 this, s2 index, s1 tire,
// f20 0 (saved at sp+0x40).
TMB_ROUTINE(0x188a50, "suspCheckRandomBump__7VehicleiP8_tireDat", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRandf = 0x1dc1d0, kBumpRandom = 0x188ac0, kTimerRandom = 0x188b30
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kBumpRandom:
        goto bumpRandom;
    case kTimerRandom:
        goto timerRandom;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.move(s2, a1);
    call.move(s1, a2);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    f[20] = 0;
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x98);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[20]));
    call.move(s0, a0);
    if (bozo::fcond(ctx))
        goto checkFront;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x2d4);
    f[0] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x98, f[0]);
    f[1] = f[0];
checkFront:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 2);
    if (call.reg64(v0) == 0)
        goto checkBump;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
        goto checkRestart;
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x388);
    f[12] = f[20];
    if (call.callGuest(8, kMathfRandf, kBumpRandom)) return;
bumpRandom:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x388);
    call.leave(v0, 3);
    f[2] = call.read<uint32_t>(0x4f93a8); // 0.01f
    call.leave(v1, 2);
    if (call.reg64(s2) == 0)
        call.leave64(v1, call.reg64(v0));
    call.leave(a0, 0xf0);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0)));
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.leave(v1, call.reg(v0) + call.reg(s0));
    call.write<uint32_t>(call.reg(s1) + 0x94, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x3bc);
    call.write<uint32_t>(call.reg(v1) + 0x1b28, f[0]);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x94);
    call.write<uint32_t>(call.reg(v1) + 0x1b24, f[1]);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x98);
    goto checkBump;
checkRestart:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[20]));
    if (!bozo::fcond(ctx))
        goto checkBump;
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x38c);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[20]));
    if (bozo::fcond(ctx))
        goto checkBump;
    f[12] = f[20];
    if (call.callGuest(8, kMathfRandf, kTimerRandom)) return;
timerRandom:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38c);
    f[0] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x98, f[0]);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x3bc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[1] = f[0];
        goto checkBump;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[1], f[0]);
    f[1] = f[0];
    call.write<uint32_t>(call.reg(s1) + 0x98, f[0]);
checkBump:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = f[20];
        goto done;
    }
    f[20] = call.read<uint32_t>(call.reg(s1) + 0x94);
    call.write<uint32_t>(call.reg(s1) + 0x98, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[0] = f[20];
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x188a50, 0x188ac0u, 0x188b30u);
