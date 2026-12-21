// TMB decompilation: susp. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/hierrotate.h"
using tmb::decomp::records::hierrotate;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Combo.h"
using tmb::decomp::records::Combo;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "frames/susp.h"
#include "records/Tire.h"
#include "records/TireDat.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::GameConst;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Tire;
using tmb::decomp::records::TireDat;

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
    const RegVar thisVehicle{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVehicle.setFull(call.reg64(a0));
        if (call.callGuest(8, kCheckSMC, kSMC))
            return;
        [[fallthrough]];
    case kSMC:
        if (call.callGuest(8, kCheckLanding, kLanding, {argIn64(a0, thisVehicle.full())}))
            return;
        [[fallthrough]];
    case kLanding:
        if (call.callGuest(8, kCheckTireRotation, kTireRotation, {argIn64(a0, thisVehicle.full())}))
            return;
        [[fallthrough]];
    case kTireRotation:
        if (call.callGuest(8, kCheckPitchAndRoll, kPitchAndRoll, {argIn64(a0, thisVehicle.full())}))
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
    uint32_t randomBumpSize;
    uint32_t brakeScale;
    uint32_t randomBumpSize2;
    uint32_t steerScale;
    uint32_t accelScale;
    uint32_t steerScale2;
    uint32_t accelScale2;
    uint32_t randomBumpSize3;
    uint32_t bumpFrequencyScale;
    uint32_t topSpeedScale;
    uint32_t randomBumpSize4;
    uint32_t speedCapScale;
    uint32_t accelScale3;
    uint32_t randomBumpSize5;
    uint32_t bumpFrequencyScale2;
    uint32_t speedCapScale2;
    uint32_t steerScale3;
    uint32_t randomBumpSize6;
    uint32_t bumpFrequencyScale3;
    uint32_t speedCapScale3;
    uint32_t steerScale4;
    uint32_t accelScale4;
    uint32_t topSpeedScale2;
    uint32_t randomBumpSize7;
    uint32_t bumpFrequencyScale4;
    uint32_t brakeScale2;
    uint32_t accelScale5;
    uint32_t topSpeedScale3;
    uint32_t steerScale5;
    uint32_t randomBumpSize8;
    uint32_t bumpFrequencyScale5;
    uint32_t steerScale6;
    uint32_t topSpeedScale4;
    uint32_t brakeScale3;
    uint32_t accelScale6;
    uint32_t brakeScale4;
    uint32_t topSpeedScale5;
    uint32_t bumpFrequencyScale6;
    uint32_t topSpeedScale6;
    uint32_t randomBumpSize9;
    uint32_t bumpFrequencyScale7;
    uint32_t brakeScale5;
    uint32_t randomBumpSize10;
    uint32_t bumpFrequencyScale8;
    uint32_t accelScale7;
    uint32_t accelScale8;
    uint32_t topSpeedScale7;
    uint32_t randomBumpSize11;
    uint32_t bumpFrequencyScale9;
    uint32_t topSpeedScale8;
    uint32_t randomBumpSize12;
    uint32_t brakeScale6;
    uint32_t steerScale7;
    uint32_t topSpeedScale9;
    uint32_t randomBumpSize13;
    uint32_t accelScale9;
    uint32_t steerScale8;
    uint32_t randomBumpSize14;
    uint32_t bumpFrequencyScale10;
    uint32_t brakeScale7;
    uint32_t steerScale9;
    uint32_t state;
    uint32_t controller;
    uint32_t padPort;
    uint32_t suspCheckSMCJumps;
    uint32_t suspSmcSetting;
    uint32_t settingInTable;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPadSpringCall = 0x1d9b98, kResetScales = 0x187b3c, kCase1875ec = 0x1875ec, kCase187610 = 0x187610, kCase187654 = 0x187654, kCase187690 = 0x187690, kCase187ae4 = 0x187ae4, kCase1876d8 = 0x1876d8, kCase187720 = 0x187720, kCase18776c = 0x18776c, kCase1877a4 = 0x1877a4, kCase1877e0 = 0x1877e0, kCase18780c = 0x18780c, kCase187848 = 0x187848, kCase187878 = 0x187878, kCase1878ac = 0x1878ac, kCase1878e0 = 0x1878e0, kCase187920 = 0x187920, kCase18795c = 0x18795c, kCase1879a0 = 0x1879a0, kCase1879e4 = 0x1879e4, kCase187a30 = 0x187a30, kCase187a68 = 0x187a68, kCase187a9c = 0x187a9c
    };
    const RegVar dataPage{call, v0}; // v0, role 6
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            suspSmcSetting = as<Vehicle>(static_cast<uint32_t>(vehicle))->suspSmcSetting;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v1, suspSmcSetting);
            call.leave64(s0, vehicleArg);
        }
    }
    if (static_cast<int64_t>(wide(suspSmcSetting)) > 0)
    {
        call.leave(v0, as<Vehicle>(self)->suspensionSetting);
    }
    else
    {
        as<Vehicle>(self)->suspSmcSetting = 1u;
        const uint32_t suspensionSetting = as<Vehicle>(self)->suspensionSetting;
        call.leave(v0, suspensionSetting);
        call.leave(v1, 1);
    }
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
    as<Vehicle>(self)->suspensionSetting = call.reg(v1);
    if (call.reg64(v0) == 0)
    {
        as<Vehicle>(self)->suspensionSetting = 1u;
    }
    {
        const uint32_t suspensionSetting2 = as<Vehicle>(self)->suspensionSetting;
        const uint32_t suspensionSetting2Minus1 = suspensionSetting2 - 0x1;
        settingInTable = wide(suspensionSetting2Minus1) < 0x18ull;
        dataPage = 0x4f0000;
        call.leave(v1, settingInTable);
        call.leave(a0, suspensionSetting2Minus1);
    }
    if (wide(settingInTable) == 0)
        goto case187ae4;
    {
        const uint32_t settingOffset = call.reg(a0) << 2;
        const uint32_t jumpTable = dataPage - 0x5370; // the settings table, 0x4eac90
        const uint32_t jumpAt = settingOffset + jumpTable;
        suspCheckSMCJumps = element<&GameConst::suspCheckSMCJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, suspCheckSMCJumps);
    }
    {
        const uint32_t target = suspCheckSMCJumps;
        switch (target) { case 0x1875ec: goto case1875ec; case 0x187610: goto case187610; case 0x187654: goto case187654; case 0x187690: goto case187690; case 0x187ae4: goto case187ae4; case 0x1876d8: goto case1876d8; case 0x187720: goto case187720; case 0x18776c: goto case18776c; case 0x1877a4: goto case1877a4; case 0x1877e0: goto case1877e0; case 0x18780c: goto case18780c; case 0x187848: goto case187848; case 0x187878: goto case187878; case 0x1878ac: goto case1878ac; case 0x1878e0: goto case1878e0; case 0x187920: goto case187920; case 0x18795c: goto case18795c; case 0x1879a0: goto case1879a0; case 0x1879e4: goto case1879e4; case 0x187a30: goto case187a30; case 0x187a68: goto case187a68; case 0x187a9c: goto case187a9c; default: break; }
        call.jumpGuest(target);
        return;
    }
case1875ec:
    {
        f[0] = 0x3f800000u;
        f[1] = 0x41700000u;
        randomBumpSize = 0x3cf5c28fu; // 0.03f
        f[2] = randomBumpSize;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize;
        as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
        call.leave(at, 0x41700000);
    }
    goto store390;
case187610:
    {
        brakeScale = 0x3f59999au; // 0.85f
        f[6] = brakeScale;
        f[0] = 0x41700000u;
        randomBumpSize2 = 0x3d4ccccdu; // 0.05f
        f[1] = randomBumpSize2;
        f[2] = 0x3fc00000u;
        steerScale = 0x3f19999au; // 0.6f
        f[3] = steerScale;
        accelScale = 0x3f4ccccdu; // 0.8f
        f[4] = accelScale;
        f[5] = 0x3f800000u;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize2;
        as<Vehicle>(self)->bumpFrequencyScale = 0x3fc00000u;
        as<Vehicle>(self)->brakeScale = brakeScale;
        as<Vehicle>(self)->steerScale = steerScale;
        as<Vehicle>(self)->accelScale = accelScale;
        call.leave(at, 0x3f800000);
    }
    goto storeLast2;
case187654:
    steerScale2 = 0x3f666666u; // 0.9f
    f[0] = steerScale2;
    accelScale2 = 0x3f59999au; // 0.85f
    f[4] = accelScale2;
    call.leave(at, 0x41700000); // 15.0f
    f[1] = 0x41700000u;
    randomBumpSize3 = 0x3d4ccccdu; // 0.05f
    f[2] = randomBumpSize3;
    bumpFrequencyScale = 0x3fd9999au; // 1.7f
    f[3] = bumpFrequencyScale;
    as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
    as<Vehicle>(self)->randomBumpSize = randomBumpSize3;
    as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale;
    as<Vehicle>(self)->accelScale = accelScale2;
    as<Vehicle>(self)->steerScale = steerScale2;
    as<Vehicle>(self)->speedCapScale = steerScale2;
    as<Vehicle>(self)->brakeScale = steerScale2;
    as<Vehicle>(self)->topSpeedScale = accelScale2;
    goto checkPad;
case187690:
    {
        topSpeedScale = 0x3f333333u; // 0.7f
        f[4] = topSpeedScale;
        f[5] = 0x3f400000u;
        f[0] = 0x42960000u;
        randomBumpSize4 = 0x3de147aeu; // 0.11f
        f[1] = randomBumpSize4;
        speedCapScale = 0x3f59999au; // 0.85f
        f[2] = speedCapScale;
        f[3] = 0x3f800000u;
        as<Vehicle>(self)->randomBumpInterval = 0x42960000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize4;
        as<Vehicle>(self)->speedCapScale = speedCapScale;
        as<Vehicle>(self)->brakeScale = 0x3f800000u;
        as<Vehicle>(self)->accelScale = 0x3f400000u;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale;
        as<Vehicle>(self)->bumpFrequencyScale = topSpeedScale;
        as<Vehicle>(self)->steerScale = 0x3f400000u;
        call.leave(at, 0x3f800000);
    }
    goto checkPad;
case1876d8:
    {
        accelScale3 = 0x3f4ccccdu; // 0.8f
        f[6] = accelScale3;
        f[0] = 0x41700000u;
        randomBumpSize5 = 0x3db851ecu; // 0.09f
        f[1] = randomBumpSize5;
        bumpFrequencyScale2 = 0x3fe66666u; // 1.8f
        f[2] = bumpFrequencyScale2;
        speedCapScale2 = 0x3f333333u; // 0.7f
        f[3] = speedCapScale2;
        steerScale3 = 0x3f59999au; // 0.85f
        f[4] = steerScale3;
        f[5] = 0x3f800000u;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize5;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale2;
        as<Vehicle>(self)->speedCapScale = speedCapScale2;
        as<Vehicle>(self)->steerScale = steerScale3;
        as<Vehicle>(self)->accelScale = accelScale3;
        as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
        as<Vehicle>(self)->brakeScale = accelScale3;
        call.leave(at, 0x3f800000);
    }
    goto checkPad;
case187720:
    {
        f[0] = 0x42960000u;
        randomBumpSize6 = 0x3da3d70au; // 0.08f
        f[1] = randomBumpSize6;
        bumpFrequencyScale3 = 0x3f333333u; // 0.7f
        f[2] = bumpFrequencyScale3;
        speedCapScale3 = 0x3f666666u; // 0.9f
        f[3] = speedCapScale3;
        f[4] = 0x3f800000u;
        steerScale4 = 0x3eb33333u; // 0.35f
        f[5] = steerScale4;
        accelScale4 = 0x3f59999au; // 0.85f
        f[6] = accelScale4;
        topSpeedScale2 = 0x3f266666u; // 0.65f
        f[7] = topSpeedScale2;
        as<Vehicle>(self)->randomBumpInterval = 0x42960000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize6;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale3;
        as<Vehicle>(self)->speedCapScale = speedCapScale3;
        as<Vehicle>(self)->brakeScale = 0x3f800000u;
        as<Vehicle>(self)->steerScale = steerScale4;
        as<Vehicle>(self)->accelScale = accelScale4;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale2;
        call.leave(at, 0x3f800000);
    }
    goto checkPad;
case18776c:
    {
        f[0] = 0x3f800000u;
        f[1] = 0x41700000u;
        randomBumpSize7 = 0x3e570a3du; // 0.21f
        f[2] = randomBumpSize7;
        bumpFrequencyScale4 = 0x3fd9999au; // 1.7f
        f[3] = bumpFrequencyScale4;
        brakeScale2 = 0x3f666666u; // 0.9f
        f[4] = brakeScale2;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize7;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale4;
        as<Vehicle>(self)->brakeScale = brakeScale2;
        as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
        as<Vehicle>(self)->speedCapScale = 0x3f800000u;
        call.leave(at, 0x41700000);
    }
    goto store568;
case1877a4:
    {
        accelScale5 = 0x3ecccccdu; // 0.4f
        f[0] = accelScale5;
        f[1] = 0x3f800000u;
        f[2] = 0x3e800000u;
        topSpeedScale3 = 0x3f59999au; // 0.85f
        f[3] = topSpeedScale3;
        as<Vehicle>(self)->bumpFrequencyScale = 0x3f800000u;
        as<Vehicle>(self)->steerScale = 0x3e800000u;
        as<Vehicle>(self)->accelScale = accelScale5;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale3;
        as<Vehicle>(self)->randomBumpInterval = 0;
        as<Vehicle>(self)->randomBumpSize = 0;
        as<Vehicle>(self)->speedCapScale = accelScale5;
        as<Vehicle>(self)->brakeScale = accelScale5;
        call.leave(at, 0x3e800000);
    }
    goto checkPad;
case1877e0:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    steerScale5 = 0x3f333333u; // 0.7f
    f[1] = steerScale5;
    as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
    as<Vehicle>(self)->steerScale = steerScale5;
    as<Vehicle>(self)->randomBumpInterval = 0;
    as<Vehicle>(self)->randomBumpSize = 0;
    as<Vehicle>(self)->bumpFrequencyScale = 0x3f800000u;
    as<Vehicle>(self)->speedCapScale = 0x3f800000u;
    as<Vehicle>(self)->brakeScale = 0x3f800000u;
    goto store56c;
case18780c:
    {
        f[0] = 0x3f800000u;
        f[1] = 0x41200000u;
        randomBumpSize8 = 0x3d23d70au; // 0.04f
        f[2] = randomBumpSize8;
        bumpFrequencyScale5 = 0x3fd9999au; // 1.7f
        f[3] = bumpFrequencyScale5;
        steerScale6 = 0x3f333333u; // 0.7f
        f[4] = steerScale6;
        as<Vehicle>(self)->randomBumpInterval = 0x41200000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize8;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale5;
        as<Vehicle>(self)->steerScale = steerScale6;
        as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
        as<Vehicle>(self)->speedCapScale = 0x3f800000u;
        as<Vehicle>(self)->brakeScale = 0x3f800000u;
        call.leave(at, 0x41200000);
    }
    goto store56c;
case187848:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    topSpeedScale4 = 0x3f666666u; // 0.9f
    f[1] = topSpeedScale4;
    as<Vehicle>(self)->steerScale = 0x3f800000u;
    as<Vehicle>(self)->topSpeedScale = topSpeedScale4;
    as<Vehicle>(self)->randomBumpInterval = 0;
    as<Vehicle>(self)->randomBumpSize = 0;
    as<Vehicle>(self)->bumpFrequencyScale = 0x3f800000u;
    as<Vehicle>(self)->speedCapScale = 0x3f800000u;
    as<Vehicle>(self)->brakeScale = topSpeedScale4;
    as<Vehicle>(self)->accelScale = topSpeedScale4;
    goto checkPad;
case187878:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    brakeScale3 = 0x3f59999au; // 0.85f
    f[1] = brakeScale3;
    accelScale6 = 0x3f666666u; // 0.9f
    f[2] = accelScale6;
    as<Vehicle>(self)->brakeScale = brakeScale3;
    as<Vehicle>(self)->accelScale = accelScale6;
    as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
    as<Vehicle>(self)->randomBumpInterval = 0;
    as<Vehicle>(self)->randomBumpSize = 0;
    as<Vehicle>(self)->bumpFrequencyScale = 0x3f800000u;
    as<Vehicle>(self)->speedCapScale = 0x3f800000u;
    as<Vehicle>(self)->steerScale = 0x3f800000u;
    goto checkPad;
case1878ac:
    {
        f[0] = 0x3f800000u;
        brakeScale4 = 0x3f333333u; // 0.7f
        f[2] = brakeScale4;
        f[1] = 0x3f400000u;
        as<Vehicle>(self)->brakeScale = brakeScale4;
        as<Vehicle>(self)->steerScale = 0x3f400000u;
        as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
        as<Vehicle>(self)->randomBumpInterval = 0;
        as<Vehicle>(self)->randomBumpSize = 0;
        as<Vehicle>(self)->bumpFrequencyScale = 0x3f800000u;
        as<Vehicle>(self)->speedCapScale = brakeScale4;
        call.leave(at, 0x3f400000);
    }
    goto store56c;
case1878e0:
    {
        topSpeedScale5 = 0x3f666666u; // 0.9f
        f[0] = topSpeedScale5;
        f[4] = 0x3f800000u;
        f[1] = 0x41600000u;
        f[2] = 0x3e800000u;
        bumpFrequencyScale6 = 0x3fb33333u; // 1.4f
        f[3] = bumpFrequencyScale6;
        as<Vehicle>(self)->randomBumpInterval = 0x41600000u;
        as<Vehicle>(self)->randomBumpSize = 0x3e800000u;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale6;
        as<Vehicle>(self)->steerScale = 0x3f800000u;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale5;
        as<Vehicle>(self)->speedCapScale = 0x3f800000u;
        as<Vehicle>(self)->brakeScale = topSpeedScale5;
        call.leave(at, 0x3e800000);
    }
    goto store56c;
case187920:
    {
        topSpeedScale6 = 0x3f666666u; // 0.9f
        f[0] = topSpeedScale6;
        f[4] = 0x3f800000u;
        f[1] = 0x41700000u;
        randomBumpSize9 = 0x3e4ccccdu; // 0.2f
        f[2] = randomBumpSize9;
        bumpFrequencyScale7 = 0x3fb33333u; // 1.4f
        f[3] = bumpFrequencyScale7;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize9;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale7;
        as<Vehicle>(self)->steerScale = 0x3f800000u;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale6;
        as<Vehicle>(self)->speedCapScale = 0x3f800000u;
        as<Vehicle>(self)->brakeScale = topSpeedScale6;
        call.leave(at, 0x41700000);
    }
    goto store56c;
case18795c:
    {
        brakeScale5 = 0x3f59999au; // 0.85f
        f[6] = brakeScale5;
        f[0] = 0x41700000u;
        randomBumpSize10 = 0x3d4ccccdu; // 0.05f
        f[1] = randomBumpSize10;
        bumpFrequencyScale8 = 0x3fd9999au; // 1.7f
        f[2] = bumpFrequencyScale8;
        f[3] = 0x3f400000u;
        accelScale7 = 0x3f666666u; // 0.9f
        f[4] = accelScale7;
        f[5] = 0x3f800000u;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize10;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale8;
        as<Vehicle>(self)->brakeScale = brakeScale5;
        as<Vehicle>(self)->steerScale = 0x3f400000u;
        as<Vehicle>(self)->accelScale = accelScale7;
        call.leave(at, 0x3f800000);
    }
    goto storeLast2;
case1879a0:
    {
        accelScale8 = 0x3f59999au; // 0.85f
        f[4] = accelScale8;
        topSpeedScale7 = 0x3f666666u; // 0.9f
        f[5] = topSpeedScale7;
        f[0] = 0x41700000u;
        randomBumpSize11 = 0x3da3d70au; // 0.08f
        f[1] = randomBumpSize11;
        bumpFrequencyScale9 = 0x3fe66666u; // 1.8f
        f[2] = bumpFrequencyScale9;
        f[3] = 0x3f800000u;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize11;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale9;
        as<Vehicle>(self)->speedCapScale = 0x3f800000u;
        as<Vehicle>(self)->accelScale = accelScale8;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale7;
        as<Vehicle>(self)->brakeScale = accelScale8;
        as<Vehicle>(self)->steerScale = topSpeedScale7;
        call.leave(at, 0x3f800000);
    }
    goto checkPad;
case1879e4:
    {
        topSpeedScale8 = 0x3f59999au; // 0.85f
        f[6] = topSpeedScale8;
        f[0] = 0x41900000u;
        randomBumpSize12 = 0x3d8f5c29u; // 0.07f
        f[1] = randomBumpSize12;
        f[2] = 0x3fc00000u;
        f[3] = 0x3f800000u;
        brakeScale6 = 0x3f666666u; // 0.9f
        f[4] = brakeScale6;
        steerScale7 = 0x3f4ccccdu; // 0.8f
        f[5] = steerScale7;
        as<Vehicle>(self)->randomBumpInterval = 0x41900000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize12;
        as<Vehicle>(self)->bumpFrequencyScale = 0x3fc00000u;
        as<Vehicle>(self)->speedCapScale = 0x3f800000u;
        as<Vehicle>(self)->brakeScale = brakeScale6;
        as<Vehicle>(self)->steerScale = steerScale7;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale8;
        as<Vehicle>(self)->accelScale = topSpeedScale8;
        call.leave(at, 0x3f800000);
    }
    goto checkPad;
case187a30:
    {
        topSpeedScale9 = 0x3f666666u; // 0.9f
        f[0] = topSpeedScale9;
        f[1] = 0x41700000u;
        randomBumpSize13 = 0x3da3d70au; // 0.08f
        f[2] = randomBumpSize13;
        f[3] = 0x3fe00000u;
        f[4] = 0x3f800000u;
        as<Vehicle>(self)->randomBumpInterval = 0x41700000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize13;
        as<Vehicle>(self)->bumpFrequencyScale = 0x3fe00000u;
        as<Vehicle>(self)->speedCapScale = 0x3f800000u;
        as<Vehicle>(self)->topSpeedScale = topSpeedScale9;
        call.leave(at, 0x3f800000);
    }
    goto store564;
case187a68:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    accelScale9 = 0x3f333333u; // 0.7f
    f[2] = accelScale9;
    steerScale8 = 0x3f59999au; // 0.85f
    f[1] = steerScale8;
    as<Vehicle>(self)->accelScale = accelScale9;
    as<Vehicle>(self)->steerScale = steerScale8;
    as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
    as<Vehicle>(self)->randomBumpInterval = 0;
    as<Vehicle>(self)->randomBumpSize = 0;
    as<Vehicle>(self)->bumpFrequencyScale = 0x3f800000u;
    as<Vehicle>(self)->speedCapScale = 0x3f800000u;
    as<Vehicle>(self)->brakeScale = accelScale9;
    goto checkPad;
case187a9c:
    {
        f[6] = 0x3f400000u;
        f[0] = 0x42a00000u;
        randomBumpSize14 = 0x3e4ccccdu; // 0.2f
        f[1] = randomBumpSize14;
        bumpFrequencyScale10 = 0x3f19999au; // 0.6f
        f[2] = bumpFrequencyScale10;
        brakeScale7 = 0x3f4ccccdu; // 0.8f
        f[3] = brakeScale7;
        steerScale9 = 0x3f0ccccdu; // 0.55f
        f[4] = steerScale9;
        f[5] = 0x3f666666u; // 0.9f
        as<Vehicle>(self)->randomBumpInterval = 0x42a00000u;
        as<Vehicle>(self)->randomBumpSize = randomBumpSize14;
        as<Vehicle>(self)->bumpFrequencyScale = bumpFrequencyScale10;
        as<Vehicle>(self)->brakeScale = brakeScale7;
        as<Vehicle>(self)->steerScale = steerScale9;
        as<Vehicle>(self)->accelScale = 0x3f400000u;
        call.leave(at, 0x42a00000);
    }
storeLast2:
    as<Vehicle>(self)->topSpeedScale = f[5];
    as<Vehicle>(self)->speedCapScale = f[6];
    goto checkPad;
case187ae4:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    as<Vehicle>(self)->randomBumpInterval = 0;
    as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
    as<Vehicle>(self)->randomBumpSize = 0;
store390:
    as<Vehicle>(self)->bumpFrequencyScale = f[0];
    as<Vehicle>(self)->speedCapScale = f[0];
store564:
    as<Vehicle>(self)->brakeScale = f[0];
store568:
    as<Vehicle>(self)->steerScale = f[0];
store56c:
    as<Vehicle>(self)->accelScale = f[0];
checkPad:
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    if (wide(state) == 1ull)
    {
        controller = as<Vehicle>(self)->controller;
        call.leave(a0, controller);
        if (wide(controller) == 0)
            goto resetScales;
        padPort = as<Combo>(call.reg(a0))->padPort;
        call.leave(a0, padPort);
        if (static_cast<int64_t>(wide(padPort)) < 0)
            goto resetScales;
        f[12] = as<Vehicle>(self)->steerScale;
        if (call.callGuest(8, kPadSpringCall, kResetScales)) return;
    }
resetScales:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    as<Vehicle>(self)->topSpeedScale = 0x3f800000u;
    as<Vehicle>(self)->speedCapScale = 0x3f800000u;
    as<Vehicle>(self)->brakeScale = 0x3f800000u;
    as<Vehicle>(self)->steerScale = 0x3f800000u;
    as<Vehicle>(self)->accelScale = 0x3f800000u;
    return finish();
}
TMB_RESUMES(0x187570, 0x1875ecu, 0x187610u, 0x187654u, 0x187690u, 0x1876d8u, 0x187720u, 0x18776cu, 0x1877a4u, 0x1877e0u, 0x18780cu, 0x187848u, 0x187878u, 0x1878acu, 0x1878e0u, 0x187920u, 0x18795cu, 0x1879a0u, 0x1879e4u, 0x187a30u, 0x187a68u, 0x187a9cu, 0x187ae4u, 0x187b3cu);

// void Vehicle::suspCheckLanding(void): for each tire (0xf0 bytes from +0x1a90, s0; s2 3..0) whose height +0x60 is
// below its last +0x74: the landing speed d = +0x74 above 600 gives the full +0x2d4, above 0 +0x2d4 * d / 600, else
// 0; with +0x1790 under 3 it is scaled by |sinf(+0x280)|; vehicleSlowDown(this, that) and +0x74 = +0x60. Otherwise
// +0x74 = +0x60. s1 this, f20 the amount, f21 1/600, f22 0, f23 600 (f20..f23 saved at sp+0x40..0x58).
TMB_ROUTINE(0x187b68, "suspCheckLanding__7Vehicle", calls, none)
{
    uint32_t lastFallTime;
    uint32_t fallTime;
    uint32_t fallTime2;
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVehicleSlowDown = 0x1ae268, kSinf = 0x213aa0, kSine = 0x187c18, kSlowed = 0x187c2c, kTire = 0x187bb0
    };
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar tiresLeft{call, s2}; // s2, role 1,2
    const RegVar tireRecord{call, s0}; // s0
    uint32_t tireCursor = tireRecord; // what s0 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &slideSine = f[0]; // f0, role 3
    uint32_t &slowAmount = f[20]; // f20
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
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleSuspCheckLandingFrame>(call.sp())->savedF23 = f[23];
        const uint32_t firstTire = static_cast<uint32_t>(vehicle) + 0x1a90;
        as<VehicleSuspCheckLandingFrame>(call.sp())->savedF22 = f[22];
        as<VehicleSuspCheckLandingFrame>(call.sp())->savedF21 = f[21];
        as<VehicleSuspCheckLandingFrame>(call.sp())->savedF20 = f[20];
        f[23] = 0x44160000u;
        const uint32_t contactMode = as<Vehicle>(static_cast<uint32_t>(vehicle))->contactMode;
        f[22] = 0;
        f[21] = 0x3ada740eu; // 0.00166667f
        call.leave(at, 0x44160000);
        call.leave(v0, contactMode);
        tireRecord = firstTire;
        tireCursor = tireRecord;
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        tiresLeft = 3;
    }
tire:
    lastFallTime = element<&Vehicle::tires>(tireCursor).lastFallTime;
    f[1] = lastFallTime;
    fallTime = element<&Vehicle::tires>(tireCursor).fallTime;
    f[0] = fallTime;
    bozo::fcompare(ctx, bozo::ps2f::lt(fallTime, lastFallTime));
    if (!bozo::fcond(ctx))
    {
        element<&Vehicle::tires>(tireCursor).lastFallTime = fallTime;
        goto nextTire;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[1]));
    if (bozo::fcond(ctx))
    {
        slowAmount = as<Vehicle>(vehicleSaved)->absSpeed;
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[1]));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
                const uint32_t scaledLanding = bozo::fmul(ctx, absSpeed, f[1]);
                const uint32_t partialSlow = bozo::fmul(ctx, scaledLanding, f[21]);
                f[0] = scaledLanding;
                slowAmount = partialSlow;
            }
            goto slowDown;
        }
        slowAmount = 0;
    }
slowDown:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    f[12] = slowAmount;
    if (call.reg64(v0) != 0)
    {
        f[12] = as<Vehicle>(vehicleSaved)->driftVectorX;
        if (call.callGuest(8, kSinf, kSine)) return;
    sine:
        {
            const uint32_t absSlideSine = slideSine & 0x7FFFFFFFu;
            const uint32_t slopedSlow = bozo::fmul(ctx, slowAmount, absSlideSine);
            f[0] = absSlideSine;
            f[12] = slopedSlow;
            slowAmount = slopedSlow;
        }
    }
    if (call.callGuest(8, kVehicleSlowDown, kSlowed, {argIn64(a0, thisVehicle.full())})) return;
slowed:
    fallTime2 = element<&Vehicle::tires>(tireCursor).fallTime;
    f[0] = fallTime2;
    call.leave(v0, as<Vehicle>(vehicleSaved)->contactMode);
    element<&Vehicle::tires>(tireCursor).lastFallTime = fallTime2;
nextTire:
    tiresLeft = tiresLeft - 0x1;
    tireRecord = tireCursor + 0xf0;
    tireCursor = tireRecord;
    if (static_cast<int64_t>(tiresLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave64(ra, as<VehicleSuspCheckLandingFrame>(call.sp())->savedRa);
    call.leave64(s2, as<VehicleSuspCheckLandingFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleSuspCheckLandingFrame>(call.sp())->savedS1);
    tireRecord.setFull(as<VehicleSuspCheckLandingFrame>(call.sp())->savedS0);
    f[23] = as<VehicleSuspCheckLandingFrame>(call.sp())->savedF23;
    f[22] = as<VehicleSuspCheckLandingFrame>(call.sp())->savedF22;
    f[21] = as<VehicleSuspCheckLandingFrame>(call.sp())->savedF21;
    f[20] = as<VehicleSuspCheckLandingFrame>(call.sp())->savedF20;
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
    uint32_t steerRatio;
    uint32_t maxBodyRoll;
    uint32_t rollTarget;
    uint32_t cminus0_349066;
    uint32_t speedRatio;
    uint32_t vehicleKind;
    uint32_t airborne;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kPitchLevelled = 0x187cb8, kPitchEased = 0x187cec, kRollEased = 0x187d9c
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedPitch = f[0]; // f0, role 1,2
    uint32_t &absTarget = f[0]; // f0, role 5
    uint32_t &easedRoll = f[0]; // f0, role 8
    uint32_t &negSteer = f[1]; // f1, role 3
    uint32_t &bodyAngle = f[12]; // f12
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeMinStep = f[15]; // f15
    uint32_t &zero = f[20]; // f20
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
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleSuspCheckPitchAndRollFrame>(call.sp())->savedF20 = f[20];
        airborne = as<Vehicle>(static_cast<uint32_t>(vehicle))->airborne;
        bodyAngle = as<Vehicle>(static_cast<uint32_t>(vehicle))->bodyPitch;
        call.leave(v0, airborne);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (wide(airborne) != 0)
    {
        zero = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(bodyAngle, 0u));
        if (bozo::fcond(ctx))
        {
            bodyAngle = as<Vehicle>(vehicleSaved)->bodyRoll;
        }
        else
        {
            easeRate = 0x3d23d70au; // 0.04f
            easeMinStep = 0x3a83126fu; // 0.001f
            easeTarget = 0u;
            if (call.callGuest(8, kSmoothEasyIn, kPitchLevelled)) return;
        pitchLevelled:
            as<Vehicle>(vehicleSaved)->bodyPitch = easedPitch;
            bodyAngle = as<Vehicle>(vehicleSaved)->bodyRoll;
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(bodyAngle, zero));
        call.leave64(ra, as<VehicleSuspCheckPitchAndRollFrame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto done;
        easeRate = 0x3d23d70au; // 0.04f
        easeTarget = zero;
    }
    else
    {
        easeRate = 0x3d23d70au; // 0.04f
        easeMinStep = 0x3a83126fu; // 0.001f
        easeTarget = as<Vehicle>(vehicleSaved)->pitchTarget;
        if (call.callGuest(8, kSmoothEasyIn, kPitchEased)) return;
    pitchEased:
        steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
        call.leave(v0, 0x140);
        maxBodyRoll = as<Vehicle>(vehicleSaved)->maxBodyRoll;
        f[2] = maxBodyRoll;
        negSteer = steerRatio ^ 0x80000000;
        vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
        call.leave(v1, vehicleKind);
        f[3] = maxBodyRoll;
        as<Vehicle>(vehicleSaved)->bodyPitch = easedPitch;
        rollTarget = bozo::fmul(ctx, maxBodyRoll, negSteer);
        easeTarget = rollTarget;
        if (wide(vehicleKind) == 0x140ull)
        {
            easeTarget = rollTarget ^ 0x80000000;
            cminus0_349066 = 0xbeb2b8c3u; // -0.349066f
            f[0] = cminus0_349066;
            bozo::fcompare(ctx, bozo::ps2f::lt(easeTarget, cminus0_349066));
            if (bozo::fcond(ctx))
            {
                easeTarget = cminus0_349066;
            }
        }
        speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
        f[1] = speedRatio;
        call.leave(at, 0x3f000000); // 0.5f
        f[0] = 0x3f000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(speedRatio, 0x3f000000u));
        if (!bozo::fcond(ctx))
        {
            absTarget = easeTarget & 0x7FFFFFFFu;
        }
        else
        {
            {
                const uint32_t rollScaled = bozo::fmul(ctx, easeTarget, absTarget);
                const uint32_t rollScaledSq = bozo::fmul(ctx, rollScaled, absTarget);
                const uint32_t rollReduction = bozo::fmul(ctx, rollScaledSq, speedRatio);
                const uint32_t reducedRoll = bozo::fsub(ctx, rollScaled, rollReduction);
                const uint32_t absReducedRoll = reducedRoll & 0x7FFFFFFFu;
                f[0] = absReducedRoll;
                easeTarget = reducedRoll;
            }
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(maxBodyRoll, f[0]));
        if (!bozo::fcond(ctx))
        {
            bodyAngle = as<Vehicle>(vehicleSaved)->bodyRoll;
        }
        else
        {
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, easeTarget));
            easeTarget = maxBodyRoll;
            if (!bozo::fcond(ctx))
            {
                easeTarget = maxBodyRoll ^ 0x80000000;
            }
            bodyAngle = as<Vehicle>(vehicleSaved)->bodyRoll;
        }
        easeRate = 0x3d23d70au; // 0.04f
    }
    easeMinStep = 0x3a83126fu; // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kRollEased)) return;
rollEased:
    as<Vehicle>(vehicleSaved)->bodyRoll = easedRoll;
    call.leave64(ra, as<VehicleSuspCheckPitchAndRollFrame>(call.sp())->savedRa);
done:
    call.leave64(s0, as<VehicleSuspCheckPitchAndRollFrame>(call.sp())->savedS0);
    f[20] = as<VehicleSuspCheckPitchAndRollFrame>(call.sp())->savedF20;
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
    uint32_t suspTravel2;
    uint32_t suspTravel3;
    uint32_t bounce2;
    uint32_t randomBumpSize;
    uint32_t bumpFrequency;
    uint32_t bounce3;
    uint32_t suspTravelMax3;
    uint32_t peelSway;
    uint32_t bodyRoll;
    uint32_t scaledPeelSway;
    uint32_t bodyPitch;
    uint32_t bodyRoll2;
    uint32_t negSuspTravelMax;
    uint32_t suspTravelMax;
    uint32_t suspTravelMax2;
    uint32_t inAir;
    uint32_t tireNode;
    uint32_t modeBelow3;
    uint32_t tireNode2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSuspCreateSuspensionMat = 0x188738, kSuspCheckRandomBump = 0x188a50, kBoundFAngle = 0x1bffc8, kMulTransVec = 0x1da298, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyIn = 0x1ee1c8, kSinf = 0x213aa0, kTravelEased = 0x187ed8, kBounceEased = 0x187f00, kBumpChecked = 0x187f44, kBumpSine = 0x187f68, kPhaseBounded = 0x187fb8, kMatrixMade = 0x188064, kBodyMatrix = 0x1880a0, kPointTurned = 0x1880e0, kTire = 0x187e00, kNodeTire = 0x1880a8
    };
    const RegVar tireOffset{call, v0}; // v0, role 2
    const RegVar tireAt{call, s0}; // s0, role 1
    const RegVar tirePoint{call, s0}; // s0, role 2,3
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar tireRecord{call, s2}; // s2
    const RegVar tireNumber{call, s3}; // s3
    uint32_t tireCursor = tireRecord; // what s2 holds (a resume re-enters here)
    uint32_t tireIndex = tireNumber; // what s3 holds (a resume re-enters here)
    uint32_t tireDat = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &negBounceLimit = f[0]; // f0, role 18
    uint32_t &easedTravel = f[0]; // f0, role 5
    uint32_t &easedBounce = f[0]; // f0, role 6
    uint32_t &amplitude = f[0]; // f0, role 12
    uint32_t &bumpWave = f[0]; // f0, role 13
    uint32_t &negTravelMax = f[0]; // f0, role 28
    uint32_t &baseZ = f[0]; // f0, role 29
    uint32_t &decay = f[3]; // f3, role 7
    uint32_t &tolerance = f[21]; // f21, role 1
    uint32_t &zero = f[22]; // f22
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
    {
        as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedF22 = f[22];
        const uint64_t vehicleArg = call.reg64(a0);
        as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedF21 = f[21];
        const uint32_t turnedPointAt = call.sp() + offsetof(VehicleSuspCheckTireHeightFrame, turnedPoint);
        const uint32_t suspMatrix = static_cast<uint32_t>(vehicleArg) + 0x4e0;
        as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedF20 = f[20];
        tolerance = 0x3c23d70au; // 0.01f
        zero = 0;
        call.leave(v0, 0xf0);
        thisVehicle.setFull(vehicleArg);
        self = thisVehicle;
        tireNumber = 0;
        tireIndex = tireNumber;
        call.leave(s4, suspMatrix);
        call.leave(s5, turnedPointAt);
    }
tire:
    tireOffset.setFull(bozo::mult(ctx->hi, ctx->lo, tireIndex, call.reg(v0)));
    {
        const uint32_t tiresOffset = tireOffset + 0x1a90;
        const uint32_t tireRecordAt = self + tiresOffset;
        tireNode = element<&Vehicle::tires>(tireRecordAt).node;
        tireAt = tireRecordAt;
        tireDat = tireAt;
    }
    {
        const bool c = wide(tireNode) == 0;
        call.leave(v0, tireNode + 0x10);
        if (c)
            goto nextTire;
    }
    if (call.reg64(v0) == 0)
    {
        tireNumber = tireIndex + 1;
        tireIndex = tireNumber;
        goto loopTest;
    }
    {
        const uint32_t contactMode = as<Vehicle>(self)->contactMode;
        modeBelow3 = static_cast<int64_t>(wide(contactMode)) < 3;
        call.leave(v0, modeBelow3);
    }
    if (wide(modeBelow3) != 0)
    {
        call.leave(v0, element<&Vehicle::tires>(tireDat).inAir);
        goto checkGrounded;
    }
    suspTravel2 = element<&Vehicle::tires>(tireDat).suspTravel;
    f[0] = suspTravel2;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(suspTravel2, 0u));
    if (bozo::fcond(ctx))
    {
        tireNumber = tireIndex + 1;
        tireIndex = tireNumber;
        goto loopTest;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[0], tolerance);
    }
    else
    {
        suspTravel3 = bozo::fsub(ctx, f[0], tolerance);
        f[0] = suspTravel3;
        bozo::fcompare(ctx, bozo::ps2f::lt(suspTravel3, f[1]));
        as<TireDat>(tireDat)->suspTravel = suspTravel3;
        goto creepClamp;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    element<&Vehicle::tires>(tireDat).suspTravel = f[0];
creepClamp:
    if (bozo::fcond(ctx))
    {
        element<&Vehicle::tires>(tireDat).suspTravel = f[1];
        goto nextTire;
    }
    tireNumber = tireIndex + 1;
    tireIndex = tireNumber;
    goto loopTest;
checkGrounded:
    if (call.reg64(v0) == 0)
    {
        f[1] = element<&Vehicle::tires>(tireDat).positionZ;
    }
    else
    {
        {
            const uint32_t positionZ = element<&Vehicle::tires>(tireDat).positionZ;
            const uint32_t groundZ = element<&Vehicle::tires>(tireDat).groundZ;
            suspTravelMax = as<Vehicle>(self)->suspTravelMax;
            const uint32_t travelTarget = bozo::fsub(ctx, groundZ, positionZ);
            negSuspTravelMax = suspTravelMax ^ 0x80000000;
            bozo::fcompare(ctx, bozo::ps2f::lt(travelTarget, negSuspTravelMax));
            f[0] = negSuspTravelMax;
            f[1] = groundZ;
            f[2] = suspTravelMax;
            f[13] = travelTarget;
        }
        if (bozo::fcond(ctx))
        {
            f[13] = negSuspTravelMax;
        }
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(suspTravelMax, f[13]));
            if (bozo::fcond(ctx))
            {
                f[13] = suspTravelMax;
            }
        }
        f[14] = 0x3df5c28fu; // 0.12f
        f[15] = 0x3c23d70au; // 0.01f
        f[12] = element<&Vehicle::tires>(tireDat).suspTravel;
        if (call.callGuest(8, kSmoothEasyIn, kTravelEased)) return;
    travelEased:
        bounce2 = element<&Vehicle::tires>(tireDat).bounce;
        f[12] = bounce2;
        bozo::fcompare(ctx, bozo::ps2f::eq(bounce2, zero));
        element<&Vehicle::tires>(tireDat).suspTravel = easedTravel;
        if (bozo::fcond(ctx))
            goto nextTire;
        f[13] = 0;
        f[14] = 0x3db851ecu; // 0.09f
        f[15] = 0x3c23d70au; // 0.01f
         if (call.callGuest(8, kSmoothEasyIn, kBounceEased)) return;
    bounceEased:
        element<&Vehicle::tires>(tireDat).bounce = easedBounce;
        goto nextTire;
    }
    {
        const uint32_t placedZ = element<&Vehicle::tires>(tireDat).placedZ;
        const uint32_t heightAboveGround = bozo::fsub(ctx, f[1], placedZ);
        bozo::fcompare(ctx, bozo::ps2f::lt(heightAboveGround, tolerance));
        f[0] = placedZ;
        f[13] = heightAboveGround;
    }
    if (!bozo::fcond(ctx))
    {
        f[0] = element<&Vehicle::tires>(tireDat).bumpAmplitude;
    }
    else
    {
        randomBumpSize = as<Vehicle>(self)->randomBumpSize;
        f[0] = randomBumpSize;
        bozo::fcompare(ctx, bozo::ps2f::eq(randomBumpSize, zero));
        if (bozo::fcond(ctx))
        {
            f[0] = element<&Vehicle::tires>(tireDat).bumpAmplitude;
            goto checkAmplitude;
        }
        if (call.callGuest(8, kSuspCheckRandomBump, kBumpChecked, {argIn64(a0, thisVehicle.full()), argIn64(a1, tireNumber.full()), argIn64(a2, tireAt.full())})) return;
    bumpChecked:
        amplitude = element<&Vehicle::tires>(tireDat).bumpAmplitude;
    }
checkAmplitude:
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(amplitude, 0u));
    if (bozo::fcond(ctx))
    {
        f[1] = element<&Vehicle::tires>(tireDat).bounce;
        goto halveBounce;
    }
    f[12] = element<&Vehicle::tires>(tireDat).bumpPhase;
    if (call.callGuest(8, kSinf, kBumpSine)) return;
bumpSine:
    {
        const uint32_t bumpAmplitude = element<&Vehicle::tires>(tireDat).bumpAmplitude;
        const uint32_t bumpDecay = element<&Vehicle::tires>(tireDat).bumpDecay;
        const uint32_t waveBump = bozo::fmul(ctx, bumpWave, bumpAmplitude);
        const uint32_t bumpScale = as<Vehicle>(self)->bumpScale;
        const uint32_t decayedAmplitude = bozo::fmul(ctx, bumpAmplitude, bumpDecay);
        const uint32_t newBounce = bozo::fmul(ctx, waveBump, bumpScale);
        bozo::fcompare(ctx, bozo::ps2f::lt(decayedAmplitude, tolerance));
        element<&Vehicle::tires>(tireDat).bumpAmplitude = decayedAmplitude;
        element<&Vehicle::tires>(tireDat).bounce = newBounce;
        f[0] = newBounce;
        f[1] = decayedAmplitude;
        f[2] = bumpScale;
        f[3] = bumpDecay;
    }
    if (bozo::fcond(ctx))
    {
        element<&Vehicle::tires>(tireDat).bumpAmplitude = f[20];
    }
    else
    {
        bumpFrequency = as<Vehicle>(self)->bumpFrequency;
        call.leave(a0, tireDat + 0x88);
        {
            const uint32_t bumpFrequencyScale = as<Vehicle>(self)->bumpFrequencyScale;
            const uint32_t bumpPhase = element<&Vehicle::tires>(tireDat).bumpPhase;
            const uint32_t phaseStep = bozo::fmul(ctx, bumpFrequency, bumpFrequencyScale);
            const uint32_t newPhase = bozo::fadd(ctx, bumpPhase, phaseStep);
            element<&Vehicle::tires>(tireDat).bumpPhase = newPhase;
            f[0] = phaseStep;
            f[1] = newPhase;
            f[2] = bumpFrequencyScale;
        }
        if (call.callGuest(8, kBoundFAngle, kPhaseBounded)) return;
    phaseBounded:
        decay = element<&Vehicle::tires>(tireDat).bumpDecay;
    }
    {
        const uint32_t bumpDecay2 = as<Vehicle>(self)->bumpDecay;
        const uint32_t newDecay = bozo::fsub(ctx, decay, bumpDecay2);
        bozo::fcompare(ctx, bozo::ps2f::lt(newDecay, zero));
        element<&Vehicle::tires>(tireDat).bumpDecay = newDecay;
        f[0] = newDecay;
    }
    if (bozo::fcond(ctx))
    {
        as<TireDat>(tireDat)->bumpDecay = 0;
    }
    bounce3 = element<&Vehicle::tires>(tireDat).bounce;
    f[1] = bounce3;
    suspTravelMax3 = as<Vehicle>(self)->suspTravelMax;
    f[0] = suspTravelMax3;
    bozo::fcompare(ctx, bozo::ps2f::lt(suspTravelMax3, bounce3));
    if (bozo::fcond(ctx))
    {
        element<&Vehicle::tires>(tireDat).bounce = suspTravelMax3;
        goto nextTire;
    }
    negBounceLimit = f[0] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], negBounceLimit));
    if (!bozo::fcond(ctx))
    {
        tireNumber = tireIndex + 1;
        tireIndex = tireNumber;
        goto loopTest;
    }
    goto storeBounce;
    tireNumber = tireIndex + 1;
    tireIndex = tireNumber;
storeBounce:
    as<TireDat>(tireDat)->bounce = negBounceLimit;
    goto nextTire;
halveBounce:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[20]));
    if (bozo::fcond(ctx))
    {
        tireNumber = tireIndex + 1;
        tireIndex = tireNumber;
        goto loopTest;
    }
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t halfBounce = bozo::fmul(ctx, f[1], 0x3f000000u);
        const uint32_t absHalfBounce = halfBounce & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absHalfBounce, tolerance));
        element<&Vehicle::tires>(tireDat).bounce = halfBounce;
        f[0] = halfBounce;
        f[1] = absHalfBounce;
    }
    if (bozo::fcond(ctx))
    {
        element<&Vehicle::tires>(tireDat).bounce = f[20];
    }
nextTire:
    tireNumber = tireIndex + 1;
    tireIndex = tireNumber;
loopTest:
    call.leave(v0, static_cast<int64_t>(tireNumber.full()) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xf0);
        if (c)
        {
            if (call.checkpoint(32, kTire)) return;
            goto tire;
        }
    }
    {
        f[20] = 0x3f000000u;
        const uint64_t vehicleArg2 = thisVehicle.full();
        call.leave(at, 0x3f000000);
        if (call.callGuest(8, kSuspCreateSuspensionMat, kMatrixMade, {argIn64(a0, vehicleArg2)})) return;
    }
matrixMade:
    tirePoint = self + 0x1ab0;
    tireDat = tirePoint;
    peelSway = as<Vehicle>(self)->peelSway;
    f[2] = peelSway;
    f[21] = f[20];
    bodyRoll = as<Vehicle>(self)->bodyRoll;
    call.move(a0, s4);
    scaledPeelSway = bozo::fmul(ctx, peelSway, f[20]);
    f[20] = scaledPeelSway;
    bodyPitch = as<Vehicle>(self)->bodyPitch;
    f[1] = bodyPitch;
    as<VehicleSuspCheckTireHeightFrame>(call.sp())->bodySway = peelSway;
    call.move(a1, sp);
    as<VehicleSuspCheckTireHeightFrame>(call.sp())->bodyPitch = bodyPitch;
    tireRecord = self + 0x1a90;
    tireCursor = tireRecord;
    bodyRoll2 = bozo::fsub(ctx, bodyRoll, scaledPeelSway);
    f[0] = bodyRoll2;
    tireNumber = 3;
    tireIndex = tireNumber;
    as<VehicleSuspCheckTireHeightFrame>(call.sp())->bodyRoll = bodyRoll2;
    if (call.callGuest(8, kMathfRotMatrixRPH, kBodyMatrix)) return;
bodyMatrix:
    call.leave(a0, as<Vehicle>(self)->contactMode);
nodeTire:
    {
        tireNode2 = element<&Vehicle::tires>(tireCursor).node;
        const uint32_t tirePointAt = tireNode2 + 0x10;
        call.leave(v0, tirePointAt);
        call.leave(v1, tireNode2);
    }
    if (wide(tireNode2) == 0)
        goto nextNodeTire;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
        if (c)
            goto nextNodeTire;
    }
    if (call.reg64(v0) == 0)
    {
        f[0] = as<Vehicle>(tireDat - 0x1ab0)->tires[0].nodeBaseZ;
        goto storeNode;
    }
    inAir = element<&Vehicle::tires>(tireCursor).inAir;
    call.leave(v0, inAir);
    if (wide(inAir) != 0)
    {
        f[0] = as<Vehicle>(tireDat - 0x1ab0)->tires[0].nodeBaseZ;
        goto storeNode;
    }
    if (call.callGuest(8, kMulTransVec, kPointTurned, {argIn64(a0, call.reg64(s4)), argIn64(a1, tirePoint.full()), argIn64(a2, call.reg64(s5))})) return;
pointTurned:
    {
        const uint32_t turnedPointZ = as<VehicleSuspCheckTireHeightFrame>(call.sp())->turnedPointZ;
        const uint32_t offsetZ = as<Vehicle>(tireDat - 0x1ab0)->tires[0].offsetZ;
        const uint32_t bounce = as<Vehicle>(tireDat - 0x1ab0)->tires[0].bounce;
        const uint32_t pointOffsetZ = bozo::fsub(ctx, offsetZ, turnedPointZ);
        const uint32_t newSuspTravel = bozo::fadd(ctx, bounce, pointOffsetZ);
        as<Vehicle>(tireDat - 0x1ab0)->tires[0].suspTravel = newSuspTravel;
        suspTravelMax2 = as<Vehicle>(self)->suspTravelMax;
        const uint32_t halfTravelMax = bozo::fmul(ctx, suspTravelMax2, f[21]);
        bozo::fcompare(ctx, bozo::ps2f::lt(halfTravelMax, newSuspTravel));
        f[0] = halfTravelMax;
        f[1] = suspTravelMax2;
        f[2] = newSuspTravel;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(tireDat - 0x1ab0)->tires[0].suspTravel = f[0];
    }
    else
    {
        negTravelMax = suspTravelMax2 ^ 0x80000000;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], negTravelMax));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, call.read<uint32_t>(tireDat - 0x20));
            goto setNode;
        }
        as<Vehicle>(tireDat - 0x1ab0)->tires[0].suspTravel = negTravelMax;
    }
    call.leave(v1, call.read<uint32_t>(tireDat - 0x20));
setNode:
    call.leave(a0, as<Vehicle>(self)->contactMode);
    baseZ = as<Vehicle>(tireDat - 0x1ab0)->tires[0].nodeBaseZ;
storeNode:
    {
        const uint32_t suspTravel = as<Vehicle>(tireDat - 0x1ab0)->tires[0].suspTravel;
        const uint32_t nodeZ = bozo::fadd(ctx, baseZ, suspTravel);
        as<hierrotate>(call.reg(v1))->translationZ = std::bit_cast<float>(static_cast<uint32_t>(nodeZ));
        f[0] = nodeZ;
        f[1] = suspTravel;
    }
nextNodeTire:
    tirePoint = tireDat + 0xf0;
    tireDat = tirePoint;
    tireNumber = tireIndex - 0x1;
    tireIndex = tireNumber;
    tireRecord = tireCursor + 0xf0;
    tireCursor = tireRecord;
    if (static_cast<int64_t>(tireNumber.full()) >= 0)
    {
        if (call.checkpoint(32, kNodeTire)) return;
        goto nodeTire;
    }
    call.leave64(ra, as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedRa);
    call.leave64(s5, as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedS4);
    tireNumber.setFull(as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedS3);
    tireRecord.setFull(as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedS0);
    f[22] = as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedF22;
    f[21] = as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedF21;
    f[20] = as<VehicleSuspCheckTireHeightFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x187db8, 0x187e00u, 0x187ed8u, 0x187f00u, 0x187f44u, 0x187f68u, 0x187fb8u, 0x188064u, 0x1880a0u, 0x1880a8u, 0x1880e0u);
TMB_WAITS(0x187db8);

// void Vehicle::suspCheckTireRotation(void): eases the steering +0x54c toward targets picked by the bytes +0x474,
// +0x48f, +0x490, +0x588, +0x58a and the state +0x1ef8 (from +0x284, +0x2c4, +0x3c8, +0x550; smoothEasyIn), and the
// spin +0x550. Kind +0x20a8 0x180 hands the rest to TankCarUpdateTrack. Otherwise per tire (0xf0 bytes from +0x1a90,
// s0; s4 0..3) with a node: its turn angle +0x10 -= the steering (front, index under 2) or spin, with kind 0x160 (and
// +0x2470 2) and 0x140 special cases limited by +0x2dc and 0.349066, boundFAngle; its +0x18 eases (0.05) to the
// steering; mathfRotMatrixRPHNoTrans builds its node matrix from +0x10..+0x18, copied (mathfCopyMatrixNoTrans) to the
// nodes +0x1ec0 / +0x1ec4 for tires 2 and 3; the +0x1ec8 node gets +0x1ecc eased and an RPH from it
// (mathfSetFVector), then the body angles (0, +0x548 - +0x530 / 2, ...). s1 this, s5 +0x48f set, s6 0x140, s7 2, fp
// 0x160, f20 0, f21 0.05, f22 0.349066 (f20..f22 saved at sp+0xb0..0xc0).
TMB_ROUTINE(0x188180, "suspCheckTireRotation__7Vehicle", calls, none)
{
    uint32_t c0_001;
    uint32_t c0_0012;
    uint32_t invTireRadius;
    uint32_t c0_0013;
    uint32_t c0_01;
    uint32_t c0_0014;
    uint32_t c0_0015;
    uint32_t c0_0016;
    uint32_t c0_0017;
    uint32_t newSpinAngle;
    uint32_t newSpinAngle2;
    uint32_t steerRatio3;
    uint32_t c0_872665;
    uint32_t c0_1;
    uint32_t steerRatio4;
    uint32_t c0_04;
    uint32_t spinStep;
    uint32_t c0_0018;
    uint32_t peelSway;
    uint32_t bodyRoll;
    uint32_t halfPeelSway;
    uint32_t padDriveByte;
    uint32_t airborne;
    uint32_t padDriveByte4;
    uint32_t vehicleKind;
    uint32_t vehicleKind2;
    uint32_t axleStance;
    uint64_t turnSelectedTiresOnly;
    uint32_t tire2ExtraNode;
    uint32_t tire3ExtraNode;
    uint32_t turretNode_1ec83;
    uint64_t drifting2;
    uint32_t padDriveByte6;
    uint32_t vehicleKind3;
    uint64_t vehicle;
    uint64_t drifting;
    uint64_t rolledOver;
    uint32_t tireNode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTankCarUpdateTrack = 0x188ca8, kBoundFAngle = 0x1bffc8, kMathfCopyMatrixNoTrans = 0x1db048, kMathfRotMatrixRPHNoTrans = 0x1db4c0, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSteerEased1 = 0x1881fc, kSteerEased2 = 0x188234, kSteerEased3 = 0x188278, kSteerEased4 = 0x1882a8, kSteerEased5 = 0x18832c, kSteerEased6 = 0x18836c, kSteerEased7 = 0x188398, kSpinEased = 0x1883b4, kTrackUpdated = 0x1883d0, kTurnBounded = 0x1884dc, kTireSteerEased = 0x188564, kTireMatrix = 0x188578, kCopiedTo1ec0 = 0x188598, kCopiedTo1ec4 = 0x1885c0, kAxleEased = 0x188670, kAxleAngles = 0x188688, kAxleMatrix = 0x188698, kBodyMatrix = 0x1886ec, kTire = 0x1883f8
    };
    const RegVar tireOffset{call, v0}; // v0, role 20
    const RegVar tireRecord{call, s0}; // s0, role 1
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar isFrontTire{call, s2}; // s2, role 1
    const RegVar turnAngleAt{call, s3}; // s3, role 1,2,3
    const RegVar tireIndex{call, s4}; // s4
    uint32_t index = tireIndex; // what s4 holds (a resume re-enters here)
    uint32_t tireRecordSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedSteer = f[0]; // f0, role 1,2,3,4,7,8,9
    uint32_t &newSpin = f[0]; // f0, role 10
    uint32_t &tireSpin = f[0]; // f0, role 12,18
    uint32_t &absSteer = f[0]; // f0, role 21,29
    uint32_t &carSpeed = f[0]; // f0, role 24,33,34
    uint32_t &easedTireSteer = f[0]; // f0, role 25
    uint32_t &easedTurret = f[0]; // f0, role 36
    uint32_t &currentSpin = f[1]; // f1, role 13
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
    {
        vehicle = call.reg64(a0);
        as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedF22 = f[22];
        as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedF21 = f[21];
        as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedF20 = f[20];
        drifting = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->drifting));
        call.leave64(v0, drifting);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (drifting != 0)
    {
        call.leave(v0, as<Vehicle>(static_cast<uint32_t>(vehicle))->padDriveByte);
    }
    else
    {
        {
            const uint64_t flags488Byte7 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte7));
            rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver));
            const uint32_t flagSet = 0 < flags488Byte7;
            call.leave64(v0, flags488Byte7);
            call.leave64(v1, rolledOver);
            call.leave(s5, flagSet);
        }
        if (rolledOver != 0)
        {
            padDriveByte = as<Vehicle>(vehicleSaved)->padDriveByte;
            call.leave(v0, padDriveByte);
            if (wide(padDriveByte) == 0)
            {
                call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte2);
            }
            else
            {
                c0_001 = 0x3a83126fu; // 0.001f
                f[20] = c0_001;
                f[12] = as<Vehicle>(vehicleSaved)->wheelSteer;
                f[13] = 0;
                f[14] = 0x3c23d70au; // 0.01f
                f[15] = c0_001;
                if (call.callGuest(8, kSmoothEasyIn, kSteerEased1)) return;
            steerEased1:
                f[12] = as<Vehicle>(vehicleSaved)->wheelSpin;
                f[15] = f[20];
                f[13] = as<Vehicle>(vehicleSaved)->invTireRadius;
                f[14] = 0x3db851ecu; // 0.09f
                as<Vehicle>(vehicleSaved)->wheelSteer = easedSteer;
                goto L1883ac;
            }
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte4);
            }
            else
            {
                c0_0012 = 0x3a83126fu; // 0.001f
                f[20] = c0_0012;
                f[12] = as<Vehicle>(vehicleSaved)->wheelSteer;
                f[13] = 0;
                f[14] = 0x3c23d70au; // 0.01f
                f[15] = c0_0012;
                if (call.callGuest(8, kSmoothEasyIn, kSteerEased2)) return;
            steerEased2:
                invTireRadius = as<Vehicle>(vehicleSaved)->invTireRadius;
                f[15] = f[20];
                f[12] = as<Vehicle>(vehicleSaved)->wheelSpin;
                f[13] = invTireRadius ^ 0x80000000;
                f[14] = 0x3db851ecu; // 0.09f
                as<Vehicle>(vehicleSaved)->wheelSteer = easedSteer;
                goto L1883ac;
            }
            f[12] = as<Vehicle>(vehicleSaved)->wheelSteer;
            if (call.reg64(v0) != 0)
            {
                f[20] = 0;
                call.leave(at, 0x3e800000); // 0.25f
                f[21] = 0x3e800000u;
                c0_0013 = 0x3a83126fu; // 0.001f
                f[22] = c0_0013;
                f[13] = 0u;
                f[14] = 0x3e800000u;
                f[15] = c0_0013;
                if (call.callGuest(8, kSmoothEasyIn, kSteerEased3)) return;
            steerEased3:
                f[12] = as<Vehicle>(vehicleSaved)->wheelSpin;
                f[13] = f[20];
                as<Vehicle>(vehicleSaved)->wheelSteer = easedSteer;
                f[14] = f[21];
                goto L1883a8;
            }
            f[20] = 0;
            c0_01 = 0x3c23d70au; // 0.01f
            f[21] = c0_01;
            c0_0014 = 0x3a83126fu; // 0.001f
            f[22] = c0_0014;
            f[13] = 0u;
            f[14] = c0_01;
            f[15] = c0_0014;
            if (call.callGuest(8, kSmoothEasyIn, kSteerEased4)) return;
        steerEased4:
            f[12] = as<Vehicle>(vehicleSaved)->wheelSpin;
            f[13] = f[20];
            as<Vehicle>(vehicleSaved)->wheelSteer = easedSteer;
            f[14] = f[21];
            goto L1883a8;
        }
        {
            const uint32_t speed = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t invTireRadius2 = as<Vehicle>(vehicleSaved)->invTireRadius;
            const uint32_t wheelSpinRate = bozo::fmul(ctx, speed, invTireRadius2);
            as<Vehicle>(vehicleSaved)->wheelSteer = wheelSpinRate;
            f[0] = wheelSpinRate;
            f[1] = invTireRadius2;
        }
        goto spinEased;
    }
    airborne = as<Vehicle>(vehicleSaved)->airborne;
    call.leave(v1, airborne);
    if (call.reg64(v0) != 0)
    {
        call.leave(s5, 1);
        if (wide(airborne) != 0)
            goto L1882fc;
        {
            const uint32_t driftVectorY = as<Vehicle>(vehicleSaved)->driftVectorY;
            const uint32_t speed2 = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t invTireRadius3 = as<Vehicle>(vehicleSaved)->invTireRadius;
            const uint32_t driftSpeedY = bozo::fmul(ctx, driftVectorY, speed2);
            const uint32_t driftSpinRate = bozo::fmul(ctx, driftSpeedY, invTireRadius3);
            as<Vehicle>(vehicleSaved)->wheelSteer = driftSpinRate;
            f[0] = driftSpinRate;
            f[1] = speed2;
            f[2] = invTireRadius3;
        }
        goto spinEased;
    }
L1882fc:
    f[22] = 0x3d23d70au; // 0.04f
    call.leave(s5, 0);
    if (call.reg64(v1) != 0)
    {
        f[22] = 0x3c23d70au; // 0.01f
    }
    call.leave64(v0, call.reg64(v0) & 0xffull);
    f[14] = f[22];
    if (call.reg64(v0) != 0)
    {
        c0_0015 = 0x3a83126fu; // 0.001f
        f[20] = c0_0015;
        f[12] = as<Vehicle>(vehicleSaved)->wheelSteer;
        f[13] = 0;
        f[15] = c0_0015;
        if (call.callGuest(8, kSmoothEasyIn, kSteerEased5)) return;
    steerEased5:
        f[12] = as<Vehicle>(vehicleSaved)->wheelSpin;
        f[15] = f[20];
        f[13] = as<Vehicle>(vehicleSaved)->invTireRadius;
        f[14] = 0x3db851ecu; // 0.09f
        as<Vehicle>(vehicleSaved)->wheelSteer = easedSteer;
        goto L1883ac;
    }
    padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
    call.leave(v0, padDriveByte4);
    f[12] = as<Vehicle>(vehicleSaved)->wheelSteer;
    if (wide(padDriveByte4) != 0)
    {
        f[20] = 0;
        c0_0016 = 0x3a83126fu; // 0.001f
        f[21] = c0_0016;
        f[13] = 0u;
        call.leave(at, 0x3e800000); // 0.25f
        f[14] = 0x3e800000u;
        f[15] = c0_0016;
        if (call.callGuest(8, kSmoothEasyIn, kSteerEased6)) return;
    steerEased6:
        f[12] = as<Vehicle>(vehicleSaved)->wheelSpin;
        f[13] = f[20];
        f[14] = 0x3e75c28fu; // 0.24f
        f[15] = f[21];
        as<Vehicle>(vehicleSaved)->wheelSteer = easedSteer;
        goto L1883ac;
    }
    f[20] = 0;
    c0_0017 = 0x3a83126fu; // 0.001f
    f[21] = c0_0017;
    f[13] = 0u;
    f[15] = c0_0017;
    if (call.callGuest(8, kSmoothEasyIn, kSteerEased7)) return;
steerEased7:
    f[12] = as<Vehicle>(vehicleSaved)->wheelSpin;
    f[13] = f[20];
    as<Vehicle>(vehicleSaved)->wheelSteer = easedSteer;
    f[14] = f[22];
L1883a8:
    f[15] = 0x3a83126fu; // 0.001f
L1883ac:
     if (call.callGuest(8, kSmoothEasyIn, kSpinEased)) return;
spinEased:
    as<Vehicle>(vehicleSaved)->wheelSpin = newSpin;
    vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(v1, vehicleKind);
    call.leave(v0, 0x180);
    tireIndex = 0;
    index = tireIndex;
    if (wide(vehicleKind) == 0x180ull)
    {
        if (call.callGuest(8, kTankCarUpdateTrack, kTrackUpdated, {argIn64(a0, thisVehicle.full())})) return;
    trackUpdated:
        call.leave64(ra, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedRa);
        goto L188700;
    }
    f[21] = 0x3d4ccccdu; // 0.05f
    f[22] = 0x3eb2b8c3u; // 0.349066f
    call.leave(fp, 0x160);
    f[20] = 0;
    call.leave(s7, 2);
    call.leave(s6, 0x140);
    call.leave(v0, 0xf0);
tire:
    tireOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, call.reg(v0)));
    {
        const uint32_t tiresOffset = tireOffset + 0x1a90;
        const uint32_t tireRecordAt = vehicleSaved + tiresOffset;
        tireNode = element<&Vehicle::tires>(tireRecordAt).node;
        const uint32_t isFront = static_cast<int64_t>(tireIndex.full()) < 2;
        call.leave(v0, tiresOffset);
        call.leave(v1, tireNode);
        tireRecord = tireRecordAt;
        tireRecordSaved = tireRecord;
        isFrontTire = isFront;
    }
    if (wide(tireNode) == 0)
        goto L1886a0;
    tireSpin = element<&Vehicle::tires>(tireRecordSaved).spinAngle;
    if (isFrontTire.full() != 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->wheelSteer;
    }
    else
    {
        currentSpin = as<Vehicle>(vehicleSaved)->wheelSpin;
    }
    newSpinAngle = bozo::fsub(ctx, tireSpin, currentSpin);
    f[0] = newSpinAngle;
    element<&Vehicle::tires>(tireRecordSaved).spinAngle = newSpinAngle;
    vehicleKind2 = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(v0, vehicleKind2);
    if (wide(vehicleKind2) == call.reg64(fp))
    {
        axleStance = as<Vehicle>(vehicleSaved)->axleStance;
        call.leave(v0, axleStance);
        if (wide(axleStance) == call.reg64(s7))
        {
            {
                const uint32_t tireTurnAngle = call.read<uint32_t>(tireRecordSaved + 0x10);
                const uint32_t wheelSteer = as<Vehicle>(vehicleSaved)->wheelSteer;
                const uint32_t c0_541052 = 0x3f0a8264u; // 0.541052f
                const uint32_t turnAngleBase = bozo::fadd(ctx, tireTurnAngle, wheelSteer);
                const uint32_t newTurnAngle = bozo::fadd(ctx, turnAngleBase, c0_541052);
                call.write<uint32_t>(tireRecordSaved + 0x10, newTurnAngle);
                f[0] = newTurnAngle;
                f[1] = wheelSteer;
                f[2] = c0_541052;
            }
            goto L188498;
        }
        call.leave(v0, 1);
        if (tireIndex.full() == 0)
        {
            {
                const uint32_t steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
                const uint32_t tireTurnAngle2 = call.read<uint32_t>(tireRecordSaved + 0x10);
                const uint32_t steerStep = bozo::fmul(ctx, steerRatio, f[21]);
                const uint32_t turnAnglePlus = bozo::fadd(ctx, tireTurnAngle2, steerStep);
                f[0] = steerStep;
                f[1] = turnAnglePlus;
            }
        }
        else
        {
            if (tireIndex.full() != 1ull)
                goto L188498;
            {
                const uint32_t steerRatio2 = as<Vehicle>(vehicleSaved)->steerRatio;
                const uint32_t tireTurnAngle3 = call.read<uint32_t>(tireRecordSaved + 0x10);
                const uint32_t steerStep2 = bozo::fmul(ctx, steerRatio2, f[21]);
                const uint32_t turnAngleMinus = bozo::fsub(ctx, tireTurnAngle3, steerStep2);
                f[0] = steerStep2;
                f[1] = turnAngleMinus;
            }
        }
        call.write<uint32_t>(tireRecordSaved + 0x10, f[1]);
    }
L188498:
    turnAngleAt = tireRecordSaved + 0x10;
    if (call.reg64(s5) != 0)
    {
        turnSelectedTiresOnly = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->turnSelectedTiresOnly));
        call.leave64(v0, turnSelectedTiresOnly);
        if (turnSelectedTiresOnly != 0)
        {
            if (isFrontTire.full() == 0)
                goto L1884d4;
            f[0] = call.read<uint32_t>(tireRecordSaved + 0x10);
        }
        else
        {
            turnAngleAt = tireRecordSaved + 0x10;
            if (isFrontTire.full() != 0)
                goto L1884d4;
            tireSpin = element<&Vehicle::tires>(tireRecordSaved).spinAngle;
        }
        newSpinAngle2 = bozo::fsub(ctx, tireSpin, f[22]);
        f[0] = newSpinAngle2;
        element<&Vehicle::tires>(tireRecordSaved).spinAngle = newSpinAngle2;
        turnAngleAt = tireRecordSaved + 0x10;
    }
L1884d4:
    if (call.callGuest(8, kBoundFAngle, kTurnBounded, {argIn64(a0, turnAngleAt.full())})) return;
turnBounded:
    if (isFrontTire.full() == 0)
    {
        call.leave(a0, element<&Vehicle::tires>(tireRecordSaved).node);
        goto L18856c;
    }
    steerRatio3 = as<Vehicle>(vehicleSaved)->steerRatio;
    f[13] = steerRatio3;
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = 0x3f800000u;
    absSteer = steerRatio3 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, absSteer));
    call.leave(v0, as<Vehicle>(vehicleSaved)->vehicleKind);
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], steerRatio3));
        f[13] = 0xbf5f66f3u; // -0.872665f
        if (!bozo::fcond(ctx))
            goto L188528;
        f[13] = 0x3f5f66f3u; // 0.872665f
         goto L188528;
    }
    c0_872665 = 0x3f5f66f3u; // 0.872665f
    f[0] = c0_872665;
    f[13] = bozo::fmul(ctx, f[13], c0_872665);
L188528:
    if (call.reg64(v0) != call.reg64(fp))
    {
        f[0] = as<Vehicle>(vehicleSaved)->speed;
    }
    else
    {
        c0_1 = 0x3dcccccdu; // 0.1f
        f[13] = bozo::fmul(ctx, f[13], c0_1);
        carSpeed = as<Vehicle>(vehicleSaved)->speed;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(carSpeed, f[20]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[13] ^ 0x80000000;
    }
    if (call.reg64(v0) == call.reg64(s6))
    {
        call.leave(a0, element<&Vehicle::tires>(tireRecordSaved).node);
    }
    else
    {
        f[14] = 0x3d8f5c29u; // 0.07f
        f[15] = 0x3a83126fu; // 0.001f
        f[12] = element<&Vehicle::tires>(tireRecordSaved).steerAngle;
        if (call.callGuest(8, kSmoothEasyIn, kTireSteerEased)) return;
    tireSteerEased:
        element<&Vehicle::tires>(tireRecordSaved).steerAngle = easedTireSteer;
        call.leave(a0, element<&Vehicle::tires>(tireRecordSaved).node);
    }
L18856c:
    if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kTireMatrix, {argIn64(a1, turnAngleAt.full()), argIn(a0, call.reg(a0) + 0x10)})) return;
tireMatrix:
    call.leave(v0, 3);
    if (tireIndex.full() == call.reg64(s7))
    {
        tire2ExtraNode = as<Vehicle>(vehicleSaved)->tire2ExtraNode;
        {
            const bool c = wide(tire2ExtraNode) == 0;
            call.leave(a0, tire2ExtraNode + 0x10);
            if (c)
                goto L1885a0;
        }
        {
            const uint32_t nodeAddr = call.read<uint32_t>(tireRecordSaved);
            const uint32_t src = nodeAddr + 0x10;
            if (call.callGuest(8, kMathfCopyMatrixNoTrans, kCopiedTo1ec0, {argIn(a1, src)})) return;
        }
    copiedTo1ec0:
         goto copiedTo1ec4;
    }
L1885a0:
    if (tireIndex.full() == call.reg64(v0))
    {
        tire3ExtraNode = as<Vehicle>(vehicleSaved)->tire3ExtraNode;
        {
            const bool c = wide(tire3ExtraNode) == 0;
            call.leave(a0, tire3ExtraNode + 0x10);
            if (c)
                goto copiedTo1ec4;
        }
        {
            const uint32_t nodeAddr2 = call.read<uint32_t>(tireRecordSaved);
            const uint32_t src2 = nodeAddr2 + 0x10;
            if (call.callGuest(8, kMathfCopyMatrixNoTrans, kCopiedTo1ec4, {argIn(a1, src2)})) return;
        }
    }
copiedTo1ec4:
    if (tireIndex.full() != 0)
    {
        tireIndex = index + 1;
        index = tireIndex;
        goto L1886f0;
    }
    turretNode_1ec83 = as<Vehicle>(vehicleSaved)->turretNode_1ec8;
    call.leave(v0, turretNode_1ec83);
    if (wide(turretNode_1ec83) == 0)
    {
        tireIndex = index + 1;
        index = tireIndex;
        goto L1886f0;
    }
    steerRatio4 = as<Vehicle>(vehicleSaved)->steerRatio;
    c0_04 = 0x3d23d70au; // 0.04f
    f[1] = c0_04;
    absSteer = steerRatio4 & 0x7FFFFFFFu;
    drifting2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->drifting));
    call.leave64(v0, drifting2);
    f[14] = bozo::fmul(ctx, absSteer, c0_04);
    if (drifting2 != 0)
    {
        f[13] = 0;
        f[0] = as<Vehicle>(vehicleSaved)->speed;
    }
    else
    {
        padDriveByte6 = as<Vehicle>(vehicleSaved)->padDriveByte6;
        call.leave(v0, padDriveByte6);
        if (wide(padDriveByte6) == 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte5);
        }
        else
        {
            f[13] = 0xbe860a92u; // -0.261799f
            f[0] = as<Vehicle>(vehicleSaved)->speed;
            goto L188634;
        }
        if (call.reg64(v0) == 0)
        {
            f[0] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        else
        {
            f[13] = 0x3e860a92u; // 0.261799f
            carSpeed = as<Vehicle>(vehicleSaved)->speed;
            goto L188634;
        }
        f[13] = 0;
        spinStep = bozo::fmul(ctx, carSpeed, f[21]);
        f[14] = bozo::fadd(ctx, f[14], spinStep);
        carSpeed = as<Vehicle>(vehicleSaved)->speed;
    }
L188634:
    bozo::fcompare(ctx, bozo::ps2f::lt(carSpeed, f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0xbf400000); // -0.75f
        f[0] = 0xbf400000u;
        f[13] = bozo::fmul(ctx, f[13], 0xbf400000u);
    }
    c0_0018 = 0x3a83126fu; // 0.001f
    f[15] = c0_0018;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_0018, f[14]));
    if (bozo::fcond(ctx))
    {
        f[12] = as<Vehicle>(vehicleSaved)->turretAngle;
        if (call.callGuest(8, kSmoothEasyIn, kAxleEased)) return;
    axleEased:
        as<Vehicle>(vehicleSaved)->turretAngle = easedTurret;
    }
    f[12] = 0;
    call.move(a0, sp);
    f[14] = as<Vehicle>(vehicleSaved)->turretAngle;
    f[13] = 0u;
    if (call.callGuest(8, kMathfSetFVector, kAxleAngles)) return;
axleAngles:
    {
        const uint32_t turretNode_1ec8 = as<Vehicle>(vehicleSaved)->turretNode_1ec8;
        const uint64_t angles3 = call.reg64(sp);
        const uint32_t angles = turretNode_1ec8 + 0x10;
        if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kAxleMatrix, {argIn(a0, angles), argIn64(a1, angles3)})) return;
    }
axleMatrix:
    tireIndex = index + 1;
    index = tireIndex;
    goto L1886f0;
L1886a0:
    if (tireIndex.full() != 0)
    {
        tireIndex = index + 1;
        index = tireIndex;
    }
    else
    {
        vehicleKind3 = as<Vehicle>(vehicleSaved)->vehicleKind;
        call.leave(v0, vehicleKind3);
        if (wide(vehicleKind3) != call.reg64(s6))
        {
            tireIndex = index + 1;
            index = tireIndex;
            goto L1886f0;
        }
        {
            peelSway = as<Vehicle>(vehicleSaved)->peelSway;
            const uint64_t angles4 = call.reg64(sp);
            f[1] = 0x3f000000u;
            bodyRoll = as<Vehicle>(vehicleSaved)->bodyRoll;
            halfPeelSway = bozo::fmul(ctx, peelSway, 0x3f000000u);
            f[2] = halfPeelSway;
            const uint32_t turretNode_1ec82 = as<Vehicle>(vehicleSaved)->turretNode_1ec8;
            as<VehicleSuspCheckTireRotationFrame>(call.sp())->turretPitch = 0;
            const uint32_t angles2 = turretNode_1ec82 + 0x10;
            {
                as<VehicleSuspCheckTireRotationFrame>(call.sp())->turretHeading = 0;
                const uint32_t swayedRoll = bozo::fsub(ctx, bodyRoll, halfPeelSway);
                const uint32_t turretRoll = swayedRoll ^ 0x80000000;
                as<VehicleSuspCheckTireRotationFrame>(call.sp())->turretRoll = turretRoll;
                f[0] = turretRoll;
            }
            call.leave(at, 0x3f000000);
            if (call.callGuest(8, kMathfRotMatrixRPHNoTrans, kBodyMatrix, {argIn(a0, angles2), argIn64(a1, angles4)})) return;
        }
    bodyMatrix:
        tireIndex = index + 1;
        index = tireIndex;
    }
L1886f0:
    call.leave(v0, static_cast<int64_t>(tireIndex.full()) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xf0);
        if (c)
        {
            if (call.checkpoint(32, kTire)) return;
            goto tire;
        }
    }
    call.leave64(ra, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedRa);
L188700:
    call.leave64(fp, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS5);
    tireIndex.setFull(as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedS0);
    f[22] = as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedF22;
    f[21] = as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedF21;
    f[20] = as<VehicleSuspCheckTireRotationFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x188180, 0x1881fcu, 0x188234u, 0x188278u, 0x1882a8u, 0x18832cu, 0x18836cu, 0x188398u, 0x1883b4u, 0x1883d0u, 0x1883f8u, 0x1884dcu, 0x188564u, 0x188578u, 0x188598u, 0x1885c0u, 0x188670u, 0x188688u, 0x188698u, 0x1886ecu);
TMB_WAITS(0x188180);

// void Vehicle::suspCreateSuspensionMat(void): body angles from the four tire heights (+0x1b0c, +0x1bfc, +0x1cec,
// +0x1ddc, the tires' +0x7c). All 0: +0x554/+0x558 = 0 and +0x55c eases to 0 (smoothEasyIn 0.06, 0.001) when not 0.
// Otherwise +0x554 = atan2f(h, sqrt(+0x3bc^2 - h^2)) with h = ((t3 - t0) + (t2 - t1)) / 2 and +0x558 = atan2f(h,
// sqrt(+0x3b8^2 - h^2)) with h = ((t1 - t0) + (t2 - t3)) / 2 (a 0 root taken as 0.01; sqrtf called only for NaN).
// Then the matrix +0x4a0 = RPH(+0x554, +0x558, 0) (from sp+0), mulTransVec of +0x1d80 into sp+0, and +0x55c = +0x1d88
// - its z - +0x1ddc. s1 this, s0 this + 0x4a0, f20 h, f21 0, f22 0.5 (saved at sp+0x40..0x50).
TMB_ROUTINE(0x188738, "suspCreateSuspensionMat__7Vehicle", calls, none)
{
    uint32_t bounce6;
    uint32_t bounce7;
    uint32_t suspPitch;
    uint32_t suspRoll;
    uint32_t suspHeight;
    uint32_t bounce5;
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyIn = 0x1ee1c8, kAtan2f = 0x213ca0, kSqrtf = 0x2142d0, kPitchRoot = 0x1887f4, kPitchAngle = 0x188818, kRollRoot = 0x188868, kRollAngle = 0x188884, kHeightEased = 0x1888b0, kMatrixMade = 0x1888d8, kPointTurned = 0x1888e8
    };
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pitchSqrt = f[0]; // f0, role 3
    uint32_t &pitchAtan = f[0]; // f0, role 5
    uint32_t &rollSqrt = f[0]; // f0, role 7
    uint32_t &rollAtan = f[0]; // f0, role 9
    uint32_t &easedHeight = f[0]; // f0, role 10
    uint32_t &tire2Bounce = f[1]; // f1, role 1,3
    uint32_t &tire3Bounce = f[2]; // f2, role 1,2
    uint32_t &heightDiff = f[20]; // f20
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
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedF22 = f[22];
    as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedF21 = f[21];
    as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedF20 = f[20];
    bounce6 = as<Vehicle>(self)->tires[0].bounce;
    f[3] = bounce6;
    bozo::fcompare(ctx, bozo::ps2f::eq(bounce6, 0u));
    bounce7 = as<Vehicle>(self)->tires[1].bounce;
    f[0] = bounce7;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(bounce7, 0u));
        tire2Bounce = as<Vehicle>(self)->tires[2].bounce;
        if (!bozo::fcond(ctx))
            goto load2;
        bozo::fcompare(ctx, bozo::ps2f::eq(tire2Bounce, f[13]));
        tire3Bounce = as<Vehicle>(self)->tires[3].bounce;
        if (!bozo::fcond(ctx))
            goto frontDiff;
        bozo::fcompare(ctx, bozo::ps2f::eq(tire3Bounce, f[13]));
        if (bozo::fcond(ctx))
        {
            f[12] = as<Vehicle>(self)->suspHeight;
            goto level;
        }
        f[1] = bozo::fsub(ctx, tire2Bounce, f[0]);
        goto angles;
    }
    tire2Bounce = as<Vehicle>(self)->tires[2].bounce;
load2:
    tire3Bounce = as<Vehicle>(self)->tires[3].bounce;
frontDiff:
    f[1] = bozo::fsub(ctx, tire2Bounce, f[0]);
angles:
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t pitchDiffA = bozo::fsub(ctx, tire3Bounce, f[3]);
        const uint32_t cornerLength = as<Vehicle>(self)->cornerLength;
        const uint32_t cornerLengthSq = bozo::fmul(ctx, cornerLength, cornerLength);
        const uint32_t pitchDiffSum = bozo::fadd(ctx, pitchDiffA, f[1]);
        const uint32_t pitchHeight = bozo::fmul(ctx, pitchDiffSum, 0x3f000000u);
        const uint32_t pitchHeightSq = bozo::fmul(ctx, pitchHeight, pitchHeight);
        const uint32_t pitchRootSq = bozo::fsub(ctx, cornerLengthSq, pitchHeightSq);
        const uint32_t root = bozo::fsqrt(ctx, pitchRootSq);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        f[0] = root;
        f[1] = pitchHeightSq;
        f[2] = pitchDiffSum;
        f[12] = pitchRootSq;
        heightDiff = pitchHeight;
        f[22] = 0x3f000000u;
    }
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kPitchRoot)) return;
    }
pitchRoot:
    f[21] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(pitchSqrt, 0u));
    f[12] = heightDiff;
    if (bozo::fcond(ctx))
    {
        f[0] = 0x3c23d70au; // 0.01f
    }
    f[13] = f[0];
    if (call.callGuest(8, kAtan2f, kPitchAngle)) return;
pitchAngle:
    {
        const uint32_t bounce = as<Vehicle>(self)->tires[1].bounce;
        const uint32_t bounce2 = as<Vehicle>(self)->tires[0].bounce;
        const uint32_t bounce3 = as<Vehicle>(self)->tires[2].bounce;
        const uint32_t bounce4 = as<Vehicle>(self)->tires[3].bounce;
        const uint32_t rollDiffA = bozo::fsub(ctx, bounce, bounce2);
        const uint32_t bodyWidth = as<Vehicle>(self)->bodyWidth;
        const uint32_t rollDiffB = bozo::fsub(ctx, bounce3, bounce4);
        as<Vehicle>(self)->suspPitch = pitchAtan;
        const uint32_t bodyWidthSq = bozo::fmul(ctx, bodyWidth, bodyWidth);
        const uint32_t rollDiffSum = bozo::fadd(ctx, rollDiffA, rollDiffB);
        const uint32_t rollHeight = bozo::fmul(ctx, rollDiffSum, f[22]);
        const uint32_t rollHeightSq = bozo::fmul(ctx, rollHeight, rollHeight);
        const uint32_t rollRootSq = bozo::fsub(ctx, bodyWidthSq, rollHeightSq);
        const uint32_t root2 = bozo::fsqrt(ctx, rollRootSq);
        bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
        f[0] = root2;
        f[1] = bodyWidthSq;
        f[2] = rollDiffSum;
        f[3] = rollDiffB;
        f[4] = bounce2;
        f[5] = bounce4;
        f[12] = rollRootSq;
        heightDiff = rollHeight;
    }
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kRollRoot)) return;
    }
rollRoot:
    bozo::fcompare(ctx, bozo::ps2f::eq(rollSqrt, f[21]));
    f[12] = heightDiff;
    if (bozo::fcond(ctx))
    {
        f[0] = 0x3c23d70au; // 0.01f
    }
    f[13] = f[0];
    if (call.callGuest(8, kAtan2f, kRollAngle)) return;
rollAngle:
    as<Vehicle>(self)->suspRoll = rollAtan;
    goto matrix;
level:
    as<Vehicle>(self)->suspPitch = f[13];
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[13]));
    as<Vehicle>(self)->suspRoll = f[13];
    if (!bozo::fcond(ctx))
    {
        f[14] = 0x3d75c28fu; // 0.06f
        f[15] = 0x3a83126fu; // 0.001f
         if (call.callGuest(8, kSmoothEasyIn, kHeightEased)) return;
    heightEased:
        as<Vehicle>(self)->suspHeight = easedHeight;
    }
matrix:
    suspPitch = as<Vehicle>(self)->suspPitch;
    f[0] = suspPitch;
    call.leave(s0, self + 0x4a0);
    suspRoll = as<Vehicle>(self)->suspRoll;
    f[1] = suspRoll;
    call.move(a0, s0);
    as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->pitchOrPointX = suspPitch;
    call.move(a1, sp);
    as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->rollOrPointY = suspRoll;
    as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->headingOrPointZ = 0;
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade)) return;
matrixMade:
    if (call.callGuest(8, kMulTransVec, kPointTurned, {argIn64(a0, call.reg64(s0)), argIn(a1, self + 0x1d80), argIn64(a2, call.reg64(sp))})) return;
pointTurned:
    {
        const uint32_t offsetZ = as<Vehicle>(self)->tires[3].offsetZ;
        const uint32_t headingOrPointZ = as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->headingOrPointZ;
        bounce5 = as<Vehicle>(self)->tires[3].bounce;
        const uint32_t turnedOffsetZ = bozo::fsub(ctx, offsetZ, headingOrPointZ);
        f[0] = turnedOffsetZ;
        f[1] = headingOrPointZ;
        f[2] = bounce5;
    }
    call.leave64(ra, as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedRa);
    call.leave64(s0, as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedS0);
    f[22] = as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedF22;
    suspHeight = bozo::fsub(ctx, f[0], bounce5);
    f[0] = suspHeight;
    f[21] = as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedF21;
    f[20] = as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedF20;
    as<Vehicle>(self)->suspHeight = suspHeight;
    call.leave64(s1, as<VehicleSuspCreateSuspensionMatFrame>(call.sp())->savedS1);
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
    uint32_t suspTravelMax;
    uint32_t rumbleInt;
    uint32_t controller;
    uint32_t padPort;
    uint32_t below11;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputSetActuator = 0x1d80b8, kSmallMotor = 0x188a00, kAllTires = 0x188960
    };
    const RegVar tireOffset{call, v0}; // v0, role 5
    const RegVar tiresLeft{call, v1}; // v1, role 1,2
    const RegVar padController{call, v1}; // v1, role 4
    const RegVar whichTire{call, a1}; // a1, role 0
    const RegVar rumbleLevel{call, s0}; // s0, role 2
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t rumbleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &amount = f[12]; // f12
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
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    suspTravelMax = as<Vehicle>(self)->suspTravelMax;
    f[0] = suspTravelMax;
    bozo::fcompare(ctx, bozo::ps2f::lt(suspTravelMax, amount));
    if (bozo::fcond(ctx))
    {
        amount = suspTravelMax;
    }
    call.leave(v0, whichTire.full() < 0x4ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xf0);
        if (c)
            goto oneTire;
    }
    call.leave(a0, as<Vehicle>(self)->state);
    tiresLeft = 3;
    call.leave(v0, self + 0x1dd8);
    while (true)
    {
allTires:
        as<Tire>(call.reg(v0) - 0x78)->bumpAmplitude = amount;
        tiresLeft = tiresLeft - 0x1;
        call.leave(v0, call.reg(v0) - 0xf0);
        if (static_cast<int64_t>(tiresLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kAllTires)) return;
    }
    call.leave(a1, self + 0x1d60);
    goto setPhase;
oneTire:
    call.leave(a0, as<Vehicle>(self)->state);
    tireOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    {
        const uint32_t tiresOffset = tireOffset + 0x1a90;
        const uint32_t bumpTireAt = self + tiresOffset;
        element<&Vehicle::tires>(bumpTireAt).bumpAmplitude = amount;
        call.leave(a1, bumpTireAt);
    }
setPhase:
    {
        f[0] = 0x3f800000u;
        as<Vehicle>(call.reg(a1) - 0x1a90)->tires[0].bumpPhase = 0;
        as<Vehicle>(call.reg(a1) - 0x1a90)->tires[0].bumpDecay = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(v0, 1);
    }
    if (call.reg64(a0) == 1ull)
    {
        controller = as<Vehicle>(self)->controller;
        call.leave(a0, controller);
        call.leave64(ra, as<VehicleSuspSetBumpFrame>(call.sp())->savedRa);
        if (wide(controller) == 0)
            goto doneNoPad;
        padPort = as<Combo>(call.reg(a0))->padPort;
        call.leave(a0, padPort);
        if (static_cast<int64_t>(wide(padPort)) < 0)
        {
            call.leave64(s1, as<VehicleSuspSetBumpFrame>(call.sp())->savedS1);
            call.leave64(s0, as<VehicleSuspSetBumpFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x30);
            return;
        }
        {
            {
                const uint32_t rumbleFloat = bozo::fmul(ctx, amount, 0x43480000u);
                rumbleInt = bozo::ps2f::toInt(rumbleFloat);
                f[0] = rumbleFloat;
                f[1] = rumbleInt;
            }
            const uint32_t rumble = rumbleInt;
            below11 = static_cast<int64_t>(wide(rumble)) < 11;
            call.leave(at, 0x43480000);
            call.leave(v0, below11);
            rumbleLevel = rumble;
            rumbleSaved = rumbleLevel;
        }
        if (wide(below11) != 0)
        {
            call.leave64(s1, as<VehicleSuspSetBumpFrame>(call.sp())->savedS1);
            call.leave64(s0, as<VehicleSuspSetBumpFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x30);
            return;
        }
        if (call.callGuest(8, kInputSetActuator, kSmallMotor, {argIn64(a2, call.reg64(s0) & 0xffull), argIn(a1, 0), argIn(a3, 0x2d)})) return;
    smallMotor:
        call.leave(v0, 0xf);
        padController = as<Vehicle>(self)->controller;
        bozo::div(ctx->hi, ctx->lo, rumbleSaved, 0xfu);
        if (0xfull == 0)
        {
            ctx->pc = 0x188a10;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a0, as<Combo>(padController)->padPort);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave64(a3, ctx->lo);
        finish();
        call.jumpGuest(kInputSetActuator);
        return;
    }
    call.leave64(ra, as<VehicleSuspSetBumpFrame>(call.sp())->savedRa);
doneNoPad:
    call.leave64(s1, as<VehicleSuspSetBumpFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleSuspSetBumpFrame>(call.sp())->savedS0);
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
    uint32_t randomBumpSize;
    uint32_t c0_01;
    uint32_t bumpSizeBase;
    uint32_t newBump;
    uint32_t cornerLength2;
    uint32_t randomBump;
    uint32_t randomBumpInterval2;
    uint32_t randomBump2;
    uint64_t tireIndex;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRandf = 0x1dc1d0, kBumpRandom = 0x188ac0, kTimerRandom = 0x188b30
    };
    const RegVar tireSlot{call, v1}; // v1, role 4
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar thisTire{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t tireSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &bumpExtra = f[0]; // f0, role 2
    uint32_t &timerExtra = f[0]; // f0, role 4
    uint32_t &bumpTimer = f[1]; // f1, role 1,5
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
    {
        tireIndex = call.reg64(a1);
        const uint64_t vehicle = call.reg64(a2);
        as<VehicleSuspCheckRandomBumpFrame>(call.sp())->savedF20 = f[20];
        f[20] = 0;
        bumpTimer = as<Vehicle>(static_cast<uint32_t>(vehicle) - 0x1a90)->tires[0].randomBumpTimer;
        thisTire.setFull(vehicle);
        tireSaved = thisTire;
        call.leave64(s2, tireIndex);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(bumpTimer, 0u));
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t absSpeed = as<Vehicle>(self)->absSpeed;
            const uint32_t newBumpTimer = bozo::fsub(ctx, bumpTimer, absSpeed);
            element<&Vehicle::tires>(tireSaved).randomBumpTimer = newBumpTimer;
            f[0] = newBumpTimer;
            f[1] = newBumpTimer;
        }
    }
    call.leave(v0, static_cast<int64_t>(tireIndex) < 2);
    if (call.reg64(v0) != 0)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0u));
        if (bozo::fcond(ctx))
        {
            f[13] = as<Vehicle>(self)->randomBumpSize;
            f[12] = 0u;
            if (call.callGuest(8, kMathfRandf, kBumpRandom)) return;
        bumpRandom:
            randomBumpSize = as<Vehicle>(self)->randomBumpSize;
            f[1] = randomBumpSize;
            call.leave(v0, 3);
            c0_01 = 0x3c23d70au; // 0.01f
            f[2] = c0_01;
            call.leave(v1, 2);
            if (call.reg64(s2) == 0)
                call.leave64(v1, 3ull);
            call.leave(a0, 0xf0);
            bumpSizeBase = bozo::fadd(ctx, randomBumpSize, c0_01);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xf0u));
            newBump = bozo::fadd(ctx, bumpSizeBase, bumpExtra);
            tireSlot = call.reg(v0) + self;
            element<&Vehicle::tires>(tireSaved).randomBump = newBump;
            cornerLength2 = as<Vehicle>(self)->cornerLength;
            f[0] = cornerLength2;
            as<Vehicle>(tireSlot - 0x1e0)->tires[2].randomBumpTimer = cornerLength2;
            randomBump = element<&Vehicle::tires>(tireSaved).randomBump;
            as<Vehicle>(tireSlot - 0x1e0)->tires[2].randomBump = randomBump;
            bumpTimer = element<&Vehicle::tires>(tireSaved).randomBumpTimer;
            goto checkBump;
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(bumpTimer, f[20]));
        if (!bozo::fcond(ctx))
            goto checkBump;
        randomBumpInterval2 = as<Vehicle>(self)->randomBumpInterval;
        f[13] = randomBumpInterval2;
        bozo::fcompare(ctx, bozo::ps2f::eq(randomBumpInterval2, f[20]));
        if (bozo::fcond(ctx))
            goto checkBump;
        f[12] = f[20];
        if (call.callGuest(8, kMathfRandf, kTimerRandom)) return;
    timerRandom:
        {
            const uint32_t randomBumpInterval = as<Vehicle>(self)->randomBumpInterval;
            const uint32_t newTimer = bozo::fadd(ctx, randomBumpInterval, timerExtra);
            element<&Vehicle::tires>(tireSaved).randomBumpTimer = newTimer;
            const uint32_t cornerLength = as<Vehicle>(self)->cornerLength;
            bozo::fcompare(ctx, bozo::ps2f::lt(newTimer, cornerLength));
            f[0] = newTimer;
            f[1] = cornerLength;
        }
        if (!bozo::fcond(ctx))
        {
            f[1] = f[0];
            goto checkBump;
        }
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t newTimerPlusOne = bozo::fadd(ctx, f[1], 0x3f800000u);
            element<&Vehicle::tires>(tireSaved).randomBumpTimer = newTimerPlusOne;
            f[0] = newTimerPlusOne;
            f[1] = newTimerPlusOne;
        }
    }
checkBump:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0u));
    if (!bozo::fcond(ctx))
    {
        f[0] = f[20];
    }
    else
    {
        randomBump2 = element<&Vehicle::tires>(tireSaved).randomBump;
        f[20] = randomBump2;
        element<&Vehicle::tires>(tireSaved).randomBumpTimer = f[0];
        element<&Vehicle::tires>(tireSaved).randomBump = f[0];
        f[0] = randomBump2;
    }
    call.leave64(ra, as<VehicleSuspCheckRandomBumpFrame>(call.sp())->savedRa);
    call.leave64(s2, as<VehicleSuspCheckRandomBumpFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleSuspCheckRandomBumpFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleSuspCheckRandomBumpFrame>(call.sp())->savedS0);
    f[20] = as<VehicleSuspCheckRandomBumpFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x188a50, 0x188ac0u, 0x188b30u);
